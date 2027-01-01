#include "game.hpp"
// function 19934
Value w218(const Call& c) { (void)c;     Value h4_10186 = c[0]; Value v_10187 = c[1]; 
return Value((less(v_10187, Value(35.0), 1) || (std::fabs(num(h4_10186)) > (less(v_10187, Value(14.0), 1) ? 50.0 : 95.0))));
}
// function 23479
Value w247(const Call& c) { (void)c;     Value q2_10423 = c[0]; 
return get(q2_10423, NM(186), SITE(1786));
}
// bend4 23554
Value f255(Value s2_10486, double g_10487) { 
return (truthy(get(s2_10486, NM(336), SITE(1823))) ? ({ Value t3525 = get(s2_10486, NM(336), SITE(1820)); f253(s2_10486, t3525, ({ Value t3524 = get(s2_10486, NM(58), SITE(1821)); add(t3524, Value((g_10487 * num(get(s2_10486, NM(337), SITE(1822)))))); })); }) : null);
}
// sweep2 24224
Value f320(Value q2_10894, double w_10895, double al_10896, double d2_10897, Value lit8_10780, Value ctx_10745, double u_10771, Value topL_10776, Value footL_10777, Value lum2_10766, Value fill_10765, Value d_10752, Value base11_10773) { 
for (Walk t4563(lit8_10780); t4563.next();) { Value l_10898 = t4563.now();
{
if (truthy(({ const Value t4564 = element(l_10898, 5.0); !truthy(t4564) ? t4564 : Value(less(element(l_10898, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t4565 = ctx_10745; invoke(t4565, NM(35), SITE(2593), nullptr, uint32_t(0)); });
(void)({ const Value t4566 = ctx_10745; ({ const Value t4567[] = {Value(((num(element(l_10898, 0.0)) * d2_10897) / u_10771)), Value(((num(element(l_10898, 1.0)) * d2_10897) / u_10771))}; invoke(t4566, NM(187), SITE(2594), t4567, uint32_t(2)); }); });
(void)({ const Value t4568 = f307(l_10898, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_10745, topL_10776, footL_10777, lum2_10766, fill_10765, d_10752); set(ctx_10745, NM(289), t4568, SITE(2595)); t4568; });
(void)f303(Value(w_10895), Value(({ double t4569 = (al_10896 * num(element(l_10898, 2.0))); (t4569 * (truthy(element(l_10898, 5.0)) ? 0.55 : 1.0)); })), u_10771, ctx_10745, base11_10773);
(void)({ const Value t4570 = ctx_10745; ({ const Value t4571[] = {q2_10894}; invoke(t4570, NM(291), SITE(2596), t4571, uint32_t(1)); }); });
(void)({ const Value t4572 = ctx_10745; invoke(t4572, NM(40), SITE(2597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grade 24494
Value f333(double r0_10966, double r12_10967, Value L5_10968, Value ctx_10745, Value tone3_10763) { 
Value g_10969 = ({ const Value t4918 = ctx_10745; ({ const Value t4919[] = {Value(0.0), Value(0.0), Value(r0_10966), Value(0.0), Value(0.0), Value(r12_10967)}; invoke(t4918, NM(44), SITE(2893), t4919, uint32_t(6)); }); });
for (Walk t4920(L5_10968); t4920.next();) { const Value t4921 = listOf(t4920.now()); Value t_10970 = element(t4921, 0.0); Value h4_10971 = element(t4921, 1.0);
(void)({ const Value t4922 = g_10969; ({ const Value t4923[] = {t_10970, ({ const Value t4924[] = {h4_10971}; call(tone3_10763, undefined, t4924, uint32_t(1)); })}; invoke(t4922, NM(45), SITE(2894), t4923, uint32_t(2)); }); });
}
return g_10969;
}
// of4 37980
Value f402(Value l_11441, double e_11442, Value h4_11432, Value n3_11429, Value land2_11428) { 
return element(l_11441, double(i32(({ Value t6114 = f401(Value(e_11442), n3_11429, land2_11428); (num(t6114) * num(lengthOf(l_11441, SITE(3770)))); })) | i32(0.0)));
}
// function 38080
Value w409(const Call& c) { (void)c;   const double x_11494 = num(c.fn->held_()[0]); const double y_11495 = num(c.fn->held_()[1]);  Value __11496 = c[0]; Value i_11497 = c[1]; 
double u_11498 = ((num(i_11497) / 12.0) * M_PI);
return listed({Value((x_11494 - (std::cos(u_11498) * 0.6))), Value((y_11495 + (std::sin(u_11498) * 0.28)))});
}
// lamp 39764
Value w500(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11911 = c.fn->held_()[0]; const Value css12_11909 = c.fn->held_()[1]; const Value c2_11908 = c.fn->held_()[2]; const Value X_11919 = c.fn->held_()[3]; const Value Y_11920 = c.fn->held_()[4]; const Value x_11915 = c.fn->held_()[5]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11913 = num(c.fn->held_()[7]); const Value dir_11914 = c.fn->held_()[8]; const double y_11916 = num(c.fn->held_()[9]);  Value a2_12048 = c[0]; Value b_12049 = c[1]; Value t6905 = c[2]; if (t6905.undef()) t6905 = Value(1.5); Value r4_12050 = t6905; Value t6906 = c[3]; if (t6906.undef()) t6906 = G.WARM4_1157; Value q2_12051 = t6906; Value t6907 = c[4]; if (t6907.undef()) t6907 = Value(0.9); Value al_12052 = t6907; Value t6908 = c[5]; if (t6908.undef()) t6908 = Value(0.4); Value p_12053 = t6908; 
double v_12054 = (num(({ const Value t6909 = L5_11911; ({ const Value t6910[] = {p_12053, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6909, NM(220), SITE(4303), t6910, uint32_t(4)); }); })) * num(al_12052));
if ((v_12054 < 0.02)) {
return undefined;
}
(void)({ const Value t6912 = ({ const Value t6911[] = {q2_12051, Value(v_12054)}; call(css12_11909, undefined, t6911, uint32_t(2)); }); set(c2_11908, NM(27), t6912, SITE(4304)); t6912; });
(void)({ const Value t6913 = c2_11908; ({ const Value t6914[] = {Value(({ Value t6915 = f478(a2_12048, x_11915, ox_11925, m3_11913, dir_11914); (num(t6915) - (num(r4_12050) / 2.0)); })), Value(({ double t6916 = f479(b_12049, y_11916, m3_11913); (t6916 - (num(r4_12050) / 2.0)); })), r4_12050, r4_12050}; invoke(t6913, NM(46), SITE(4305), t6914, uint32_t(4)); }); });
return undefined;
}
// function 41517
Value w569(const Call& c) { (void)c;     Value __12728 = c[0]; Value e_12729 = c[1]; 
return listed({Value((38.0 + (num(e_12729) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// function 48876
Value w714(const Call& c) { (void)c;   const Value high4_13556 = c.fn->held_()[0]; const Value e_13777 = c.fn->held_()[1]; const Value humps_13554 = c.fn->held_()[2]; const double m3_13545 = num(c.fn->held_()[3]); const Value X_13543 = c.fn->held_()[4]; const Value E2_13551 = c.fn->held_()[5]; const Value H7_13549 = c.fn->held_()[6]; const Value G23_13550 = c.fn->held_()[7];  Value u_13779 = c[0]; 
return Value(std::fabs(num(element(f684(add(e_13777, u_13779), humps_13554, m3_13545, X_13543, E2_13551, H7_13549, G23_13550), 1.0))));
}
// regionOf 49076
Value f794(Value s2_14032, Box* REG_13459, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { 
return element(REG_13459->v, get(f783(s2_14032, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492), NM(199), SITE(6887)));
}
Value w794(const Call& c) { (void)c; Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f794(c[0], REG_13459, find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); }
// straw3 57330
Value f966(Value a2_15379, Value b_15380, Value S44_15358, Value tint4_15353, Value c2_15350, Value w_15351, Value line10_15354) { Globals& G = *now_; 
Value p_15381 = listed({add(element(S44_15358, 0.0), Value(0.13)), add(element(S44_15358, 1.0), Value(0.1))}); Value d_15382 = ({ const Value t13848[] = {Value((num(element(p_15381, 0.0)) - num(a2_15379))), Value((num(element(p_15381, 1.0)) - num(b_15380)))}; call(G.hypot2_1848, undefined, t13848, uint32_t(2)); });
if (less(d_15382, Value(0.36), 1)) {
{
(void)({ Value t13850 = listed({listed({a2_15379, b_15380}), listed({add(a2_15379, Value(0.02)), add(b_15380, Value(0.1))})}); f964(t13850, 0.014, ({ const Value t13849[] = {TX(798)}; call(tint4_15353, undefined, t13849, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
}
(void)({ const Value t13852 = ({ const Value t13851[] = {TX(798)}; call(tint4_15353, undefined, t13851, uint32_t(1)); }); set(c2_15350, NM(289), t13852, SITE(9072)); t13852; });
(void)({ const Value t13854 = ({ const Value t13853[] = {Value(0.014), Value((0.9 * num(w_15351)))}; call(G.max3_1845, undefined, t13853, uint32_t(2)); }); set(c2_15350, NM(290), t13854, SITE(9073)); t13854; });
(void)({ const Value t13855 = c2_15350; invoke(t13855, NM(119), SITE(9074), nullptr, uint32_t(0)); });
(void)({ const Value t13856 = c2_15350; ({ const Value t13857[] = {a2_15379, b_15380}; invoke(t13856, NM(326), SITE(9075), t13857, uint32_t(2)); }); });
(void)({ const Value t13858 = c2_15350; ({ const Value t13859[] = {add(a2_15379, Value(0.01)), add(b_15380, Value(0.09)), element(p_15381, 0.0), element(p_15381, 1.0)}; invoke(t13858, NM(327), SITE(9076), t13859, uint32_t(4)); }); });
(void)({ const Value t13860 = c2_15350; invoke(t13860, NM(291), SITE(9077), nullptr, uint32_t(0)); });
return undefined;
}
// binoc 57438
Value w986(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
return ({ double t13979 = (num(y_15362) - 0.02); f963(x_15361, Value(t13979), 0.12, 0.06, ({ const Value t13978[] = {TX(514)}; call(tint4_15353, undefined, t13978, uint32_t(1)); }), undefined, area6_15356); });
}
// put7 59789
Value f1123(Value l_16084, Box* c2_16012) { 
for (Walk t16919(l_16084); t16919.next();) { const Value t16920 = listOf(t16919.now()); Value p_16085 = element(t16920, 0.0); Value w_16086 = element(t16920, 1.0);
(void)f1060(c2_16012->v, p_16085, w_16086);
}
return undefined;
}
// wear4 61522
Value f1184(Value id_16562, Value o_16563) { Globals& G = *now_; if (missing(o_16563)) o_16563 = Value(object()); 
bool kid3_16564 = less(({ const Value t18250 = get(o_16563, NM(152), SITE(11565)); truthy(t18250) ? t18250 : Value(1.0); }), Value(0.8), 0); double cut3_16565 = std::floor((num(({ const Value t18251[] = {id_16562, Value(8101.0)}; call(G.hash_268, undefined, t18251, uint32_t(2)); })) * 6.0)); Value top3_16566 = (equal(get(o_16563, NM(83), SITE(11567)), TX(1083)) ? TX(1082) : ({ const Value t18253 = get(o_16563, NM(13), SITE(11566)); truthy(t18253) ? t18253 : ({ const Value t18252[] = {(kid3_16564 ? G.KIDS_2049 : G.TOPS_2047), id_16562, Value(8102.0)}; call(G.q_2052, undefined, t18252, uint32_t(3)); }); })); Value legs_16567 = ((kid3_16564 && less(({ const Value t18255[] = {id_16562, Value(8103.0)}; call(G.hash_268, undefined, t18255, uint32_t(2)); }), Value(0.5), 0)) ? top3_16566 : ((cut3_16565 == 0.0) ? top3_16566 : ({ const Value t18254[] = {G.LEGS4_2048, id_16562, Value(8104.0)}; call(G.q_2052, undefined, t18254, uint32_t(3)); })));
return made(SHAPE(169), {top3_16566, legs_16567, ({ const Value t18256[] = {G.BOOTS_2050, id_16562, Value(8105.0)}; call(G.q_2052, undefined, t18256, uint32_t(3)); }), ({ const Value t18257[] = {G.PACKS_2051, id_16562, Value(8106.0)}; call(G.q_2052, undefined, t18257, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t18258 = get(o_16563, NM(138), SITE(11568)); truthy(t18258) ? t18258 : ((cut3_16565 == 1.0) ? TX(1084) : Value(0.0)); }), ({ const Value t18259 = get(o_16563, NM(893), SITE(11569)); truthy(t18259) ? t18259 : Value(0.0); }), get(o_16563, NM(509), SITE(11570)), Value((truthy(({ const Value t18262 = get(o_16563, NM(454), SITE(11571)); !truthy(t18262) ? t18262 : Value(less(({ const Value t18261[] = {id_16562, Value(8107.0)}; call(G.hash_268, undefined, t18261, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t18260[] = {id_16562, Value(8108.0)}; call(G.hash_268, undefined, t18260, uint32_t(2)); })))) : 0.0)), ({ const Value t18263[] = {(kid3_16564 ? G.KIDS_2049 : G.TOPS_2047), id_16562, Value(8109.0)}; call(G.q_2052, undefined, t18263, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t18265 = ({ const Value t18264 = get(o_16563, NM(515), SITE(11572)); truthy(t18264) ? t18264 : get(o_16563, NM(394), SITE(11573)); }); truthy(t18265) ? t18265 : Value(0.0); }), ({ const Value t18266 = get(o_16563, NM(282), SITE(11574)); truthy(t18266) ? t18266 : Value(0.0); }), made(SHAPE(170), {(less(({ const Value t18268[] = {id_16562, Value(8110.0)}; call(G.hash_268, undefined, t18268, uint32_t(2)); }), Value(0.5), 0) ? legs_16567 : ({ const Value t18267[] = {G.BOOTS_2050, id_16562, Value(8111.0)}; call(G.q_2052, undefined, t18267, uint32_t(3)); })), (((cut3_16565 == 2.0) || kid3_16564) ? ({ const Value t18269[] = {listed({TX(1085), TX(1086), TX(820), TX(1087)}), id_16562, Value(8112.0)}; call(G.q_2052, undefined, t18269, uint32_t(3)); }) : Value(0.0)), ((cut3_16565 == 3.0) ? ({ const Value t18270[] = {G.TOPS_2047, id_16562, Value(8113.0)}; call(G.q_2052, undefined, t18270, uint32_t(3)); }) : Value(0.0)), Value((((cut3_16565 == 1.0) || (cut3_16565 == 4.0)) || (cut3_16565 == 5.0))), Value((cut3_16565 == 4.0))})});
}
// function 64621
static Sleeper g1440(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17647 = c[0]; 
Value a2_17648 = ({ const Value t21710 = S44_17647; ({ const Value t21711[] = {({ Obj* t21712 = object(5); copyInto(t21712, ({ const Value t21713 = S44_17647; ({ const Value t21714[] = {TX(53)}; invoke(t21713, NM(425), SITE(13728), t21714, uint32_t(1)); }); })); t21712->put(NM(297), Value(2.0)); t21712->put(NM(469), TX(486)); t21712->put(NM(506), Value(2.0)); t21712->put(NM(84), ({ 0.0; undefined; })); Value{t21712}; }), TX(13)}; invoke(t21710, NM(1133), SITE(13729), t21711, uint32_t(2)); }); });
(void)({ const Value t21715 = listed({TX(1471), Value((-0.06)), Value(1.42), TX(1277)}); set(a2_17648, NM(220), t21715, SITE(13730)); t21715; });
(void)(co_await Each{({ const Value t21716 = a2_17648; ({ const Value t21717[] = {get(S44_17647, NM(7), SITE(13731)), get(S44_17647, NM(493), SITE(13732))}; invoke(t21716, NM(1131), SITE(13733), t21717, uint32_t(2)); }); })});
(void)({ const Value t21718 = S44_17647; ({ const Value t21719[] = {TX(1472), Value((-12.0)), a2_17648}; invoke(t21718, NM(1117), SITE(13734), t21719, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21720 = a2_17648; ({ const Value t21721[] = {TX(1179), Value(2.5)}; invoke(t21720, NM(1135), SITE(13735), t21721, uint32_t(2)); }); })});
Value k_17649 = ({ const Value t21722 = S44_17647; ({ const Value t21723[] = {TX(1399), TX(9)}; invoke(t21722, NM(1133), SITE(13736), t21723, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21724 = k_17649; ({ const Value t21725[] = {add(get(S44_17647, NM(7), SITE(13737)), Value(1.0)), get(S44_17647, NM(493), SITE(13738))}; invoke(t21724, NM(1131), SITE(13739), t21725, uint32_t(2)); }); })});
(void)({ const double t21726 = 1.0; set(a2_17648, NM(370), Value(t21726), SITE(13740)); t21726; });
(void)(co_await Each{({ const Value t21727 = k_17649; ({ const Value t21728[] = {TX(925), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21727, NM(1135), SITE(13741), t21728, uint32_t(3)); }); })});
(void)({ const Value t21729 = S44_17647; ({ const Value t21730[] = {TX(1472), Value((-12.0)), a2_17648}; invoke(t21729, NM(1117), SITE(13742), t21730, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21731 = S44_17647; ({ const Value t21732[] = {({ const Value t21733 = k_17649; ({ const Value t21734[] = {TX(1404), Value(2.5)}; invoke(t21733, NM(1135), SITE(13743), t21734, uint32_t(2)); }); }), ({ const Value t21735 = a2_17648; ({ const Value t21736[] = {TX(1375), Value(2.5), made(SHAPE(182), {TX(1123)})}; invoke(t21735, NM(1135), SITE(13744), t21736, uint32_t(3)); }); })}; invoke(t21731, NM(292), SITE(13745), t21732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21737 = S44_17647; ({ const Value t21738[] = {({ const Value t21739 = a2_17648; ({ const Value t21740[] = {Value((-1.0))}; invoke(t21739, NM(143), SITE(13746), t21740, uint32_t(1)); }); }), ({ const Value t21741 = k_17649; ({ const Value t21742[] = {Value(1.0)}; invoke(t21741, NM(143), SITE(13747), t21742, uint32_t(1)); }); })}; invoke(t21737, NM(292), SITE(13748), t21738, uint32_t(2)); }); })});
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65617
Value w1592(const Call& c) { (void)c;   const Value S44_17974 = c.fn->held_()[0];  Value r4_17983 = c[0]; 
return Value(({ const double t23976 = (truthy(({ const Value t23974 = S44_17974; ({ const Value t23975[] = {Value(0.8)}; invoke(t23974, NM(124), SITE(15260), t23975, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r4_17983, NM(990), Value(t23976), SITE(15261)); t23976; }));
}
// function 65676
Value w1607(const Call& c) { (void)c;   const Value S44_17987 = c.fn->held_()[0]; const Value D11_17989 = c.fn->held_()[1];  Value a2_18011 = c[0]; Value i_18012 = c[1]; 
return ({ const Value t24194 = Value(function(w1608, "", 0, {S44_17987, i_18012, a2_18011, D11_17989}, 0)); call(t24194, undefined, nullptr, uint32_t(0)); });
}
// function 65724
Value w1614(const Call& c) { (void)c;     Value a2_18020 = c[0]; 
(void)({ const double t24219 = 1.0; set(a2_18020, NM(370), Value(t24219), SITE(15431)); t24219; });
(void)({ const Value t24221 = ({ const Value t24220 = TX(286); set(a2_18020, NM(723), t24220, SITE(15432)); t24220; }); set(a2_18020, NM(361), t24221, SITE(15433)); t24221; });
(void)({ const Value t24222 = ({ 0.0; undefined; }); set(a2_18020, NM(84), t24222, SITE(15434)); t24222; });
return undefined;
}
// function 65991
Value w1627(const Call& c) { (void)c;     Value a2_18067 = c[0]; 
(void)({ const Value t24772 = TX(597); set(a2_18067, NM(84), t24772, SITE(15802)); t24772; });
(void)({ const Value t24773 = TX(840); set(a2_18067, NM(512), t24773, SITE(15803)); t24773; });
return undefined;
}
// function 66644
Value w1703(const Call& c) { (void)c;   const Value S44_18236 = c.fn->held_()[0];  Value __18239 = c[0]; Value i_18240 = c[1]; 
Value a2_18241 = ({ const Value t25959 = S44_18236; ({ const Value t25960[] = {({ const Value t25961 = S44_18236; ({ const Value t25962[] = {TX(1342), TX(1118), TX(1168), TX(1342), TX(1165)}; invoke(t25961, NM(1132), SITE(16603), t25962, uint32_t(5)); }); }), TX(13)}; invoke(t25959, NM(1133), SITE(16604), t25960, uint32_t(2)); }); });
(void)({ const Value t25963 = a2_18241; const Value t25965 = get(t25963, NM(7), SITE(16605)); const double t25966 = (num(t25965) - num(i_18240)); set(t25963, NM(7), Value(t25966), SITE(16606)); t25966; });
return a2_18241;
}
// function 66700
Value w1713(const Call& c) { (void)c;   const Value S44_18253 = c.fn->held_()[0];  Value a2_18262 = c[0]; Value k_18263 = c[1]; 
return ({ const Value t26085 = a2_18262; ({ const Value t26086[] = {({ const Value t26087 = S44_18253; ({ const Value t26088[] = {TX(1129), TX(925), TX(1209), TX(1381)}; invoke(t26087, NM(1132), SITE(16682), t26088, uint32_t(4)); }); }), ({ const Value t26089 = S44_18253; ({ const Value t26090[] = {Value(3.0), Value(6.0)}; invoke(t26089, NM(126), SITE(16683), t26090, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(k_18263) ? ({ 0.0; undefined; }) : ({ const Value t26091 = S44_18253; ({ const Value t26092[] = {({ 0.0; undefined; }), TX(1663)}; invoke(t26091, NM(1132), SITE(16684), t26092, uint32_t(2)); }); }))})}; invoke(t26085, NM(1135), SITE(16685), t26086, uint32_t(3)); }); });
}
// function 69163
Value w1868(const Call& c) { (void)c;     Value a2_18756 = c[0]; 
return Value(({ const double t29187 = 1.0; set(a2_18756, NM(370), Value(t29187), SITE(18695)); t29187; }));
}
// small11 74053
double f1997(double a2_19946, double b_19947, Value seed2_19930, Value r4_19931, double i_19932, Box* n3_19937) { 
return (a2_19946 / (1.0 - (f1996(0.0, Value(1.0), seed2_19930, r4_19931, i_19932, n3_19937) * (1.0 - (a2_19946 / b_19947)))));
}
// function 75010
Value w2025(const Call& c) { (void)c;   const double k_20335 = num(c.fn->held_()[0]);  Value v_20336 = c[0]; Value j_20337 = c[1]; 
return ((Jmod(num(j_20337), 4.0) < 2.0) ? v_20336 : Value((num(v_20336) * k_20335)));
}
// drawOut 78964
Value f2071(Value x_20583, Value place9_20584, Value X_20585, Value Y_20586, Value k_20587, Value o_20588) { Globals& G = *now_; if (missing(o_20588)) o_20588 = Value(object()); 
Value q2_20589 = element(G.OUT2_2504, place9_20584);
if (!truthy(q2_20589)) {
return undefined;
}
if (!truthy(G.W3_2506)) {
{
(void)call(G.fetchOut_2508, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_20590 = element(G.ART2_708, place9_20584);
(void)({ const Value t33229 = x_20583; invoke(t33229, NM(35), SITE(21405), nullptr, uint32_t(0)); });
if (less(get(o_20588, NM(370), SITE(21406)), Value(0.0), 0)) {
{
(void)({ const Value t33230 = x_20583; ({ const Value t33231[] = {X_20585, Value(0.0)}; invoke(t33230, NM(187), SITE(21407), t33231, uint32_t(2)); }); });
(void)({ const Value t33232 = x_20583; ({ const Value t33233[] = {Value((-1.0)), Value(1.0)}; invoke(t33232, NM(188), SITE(21408), t33233, uint32_t(2)); }); });
(void)({ const Value t33234 = x_20583; ({ const Value t33235[] = {Value((-num(X_20585))), Value(0.0)}; invoke(t33234, NM(187), SITE(21409), t33235, uint32_t(2)); }); });
}
}
(void)({ const Value t33238 = ({ const Value t33236 = G.W3_2506; ({ const Value t33237[] = {x_20583, k_20587}; invoke(t33236, NM(1397), SITE(21410), t33237, uint32_t(2)); }); }); ({ const Value t33239[] = {X_20585, Y_20586, Value(function(w2072, "", 1, {q2_20589, A3_20590, o_20588}, 2))}; invoke(t33238, NM(81), SITE(21411), t33239, uint32_t(3)); }); });
(void)({ const Value t33240 = x_20583; invoke(t33240, NM(40), SITE(21412), nullptr, uint32_t(0)); });
return undefined;
}
// function 79162
Value w2084(const Call& c) { Globals& G = *now_; (void)c;   const double v_20691 = num(c.fn->held_()[0]); const Value sd_20666 = c.fn->held_()[1]; const Value m3_20656 = c.fn->held_()[2];  Value p_20692 = c[0]; 
return Value(({ Value t33614 = element(p_20692, 1.0); (num(t33614) - ((v_20691 + (0.5 * num(({ const Value t33613[] = {sd_20666, Value(1010.0), Value((num(element(p_20692, 3.0)) / 13.0))}; call(G.noise_269, undefined, t33613, uint32_t(3)); })))) * num(m3_20656))); }));
}
// list5 79261
Value f2100(double gap3_20776, double k_20777, double share9_20778, Value fn_20779, Value a2_20657, Value b_20658, Value sd_20666, Value top3_20659, Value q2_20643) { Globals& G = *now_; 
{ double i_20780 = std::floor((num(a2_20657) / gap3_20776));
for (; ({ double t33665 = i_20780; (t33665 < (num(b_20658) / gap3_20776)); }); (i_20780 = (i_20780 + 1.0))) {
if (less(({ const Value t33666[] = {sd_20666, Value(k_20777), Value(i_20780)}; call(G.hash_268, undefined, t33666, uint32_t(3)); }), Value(share9_20778), 0)) {
{
double X_20781 = (num(({ double t33668 = i_20780; add(Value(t33668), ({ const Value t33667[] = {sd_20666, Value((k_20777 + 1.0)), Value(i_20780)}; call(G.hash_268, undefined, t33667, uint32_t(3)); })); })) * gap3_20776); Value t_20782 = ({ const Value t33669[] = {Value(X_20781)}; call(top3_20659, undefined, t33669, uint32_t(1)); });
if (((less(Value(X_20781), add(get(q2_20643, NM(60), SITE(21609)), Value(1.0)), 1) && (X_20781 < (num(get(q2_20643, NM(129), SITE(21610))) - 1.0))) && less(t_20782, Value(1.0), 1))) {
(void)({ const Value t33670[] = {Value(X_20781), t_20782, Value(i_20780)}; call(fn_20779, undefined, t33670, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// hornOn 82024
Value f2273(Value w_22110, double dark5_22111) { Globals& G = *now_; if (missing(dark5_22111)) dark5_22111 = 0.0; 
Value l_22112 = ({ const Value t35853[] = {w_22110}; call(G.landOf_2679, undefined, t35853, uint32_t(1)); }); Value t_22113 = ({ const Value t35854 = get(get(l_22112, NM(827), SITE(22841)), NM(502), SITE(22842)); !t35854.none() ? t35854 : Value(0.0); });
(void)({ const Value t35855 = get(get(l_22112, NM(827), SITE(22843)), NM(1450), SITE(22844)); invoke(t35855, NM(1012), SITE(22845), nullptr, uint32_t(0)); });
if (((num(t_22113) - num(({ const Value t35856 = get(l_22112, NM(1451), SITE(22846)); !t35856.none() ? t35856 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t35857 = t_22113; set(l_22112, NM(1451), t35857, SITE(22847)); t35857; });
if ((dark5_22111 < 0.4)) {
(void)({ const Value t35858 = get(l_22112, NM(756), SITE(22848)); invoke(t35858, NM(1452), SITE(22849), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t35863 = ({ const Value t35860 = ({ const Value t35859 = get(l_22112, NM(461), SITE(22850)); truthy(t35859) ? t35859 : Value(array()); }); ({ const Value t35861[] = {Value(function(w2274, "", 1, {l_22112}, 2))}; invoke(t35860, NM(73), SITE(22851), t35861, uint32_t(1)); }); }); !truthy(t35863) ? t35863 : Value(less(({ const Value t35862[] = {get(w_22110, NM(492), SITE(22852)), Value(990.0), Value(double(i32(num(t_22113)) | i32(0.0)))}; call(G.hash_268, undefined, t35862, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t35864 = get(l_22112, NM(1453), SITE(22853)); ({ const Value t35865[] = {made(SHAPE(423), {TX(966), Value(60.0), Value((num(({ const Value t35866[] = {Value(double(i32(num(t_22113)) | i32(0.0)))}; call(G.hash_268, undefined, t35866, uint32_t(1)); })) - 0.5))})}; invoke(t35864, NM(2), SITE(22854), t35865, uint32_t(1)); }); });
}
return undefined;
}
// ocean 82565
bool f2292(Value world_22127, Box* s2_22148, Box* L5_22183, Box* here3_22153, Box* c2_22125, Box* yh_22158, Box* bot_22159, Value box11_22126, Box* w_22130, Box* sunEl_22165, Box* right2_22160, Box* k_22145, Box* pale2_22221, Box* view10_22163, Box* f3_22146, Value st6_22128, Box* sky3_22164, Box* PX_22161, Box* PY_22162, Box* dz_22138, Box* time_22140, Box* WX_22184, Box* H0_22155, Box* carX_22156) { Globals& G = *now_; 
const Value t37573 = listOf(({ const Value t37571 = world_22127; ({ const Value t37572[] = {s2_22148->v}; invoke(t37571, NM(684), SITE(24054), t37572, uint32_t(1)); }); })); Value a2_22551 = element(t37573, 0.0); Value b_22552 = element(t37573, 1.0); Value t_22553 = element(t37573, 2.0);
Value W_2_22554 = get(get(world_22127, NM(104), SITE(24055)), NM(615), SITE(24056));
Value deep5_22555 = ({ const Value t37574[] = {get(L5_22183->v, NM(104), SITE(24057)), (truthy(W_2_22554) ? ({ const Value t37575[] = {({ const Value t37577 = ({ const Value t37576 = element(W_2_22554, a2_22551); truthy(t37576) ? t37576 : element(W_2_22554, b_22552); }); truthy(t37577) ? t37577 : element(W_2_22554, TX(2)); }), ({ const Value t37579 = ({ const Value t37578 = element(W_2_22554, b_22552); truthy(t37578) ? t37578 : element(W_2_22554, a2_22551); }); truthy(t37579) ? t37579 : element(W_2_22554, TX(2)); }), t_22553}; call(G.mixc3_2567, undefined, t37575, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t37580 = get(L5_22183->v, NM(576), SITE(24058)); (num(t37580) * (0.9 - (0.45 * num(get(here3_22153->v, NM(533), SITE(24059)))))); }))}; call(G.mixc3_2567, undefined, t37574, uint32_t(3)); });
{
Value a__22563 = ({ Value t37582; t37582 = ({ const Value t37584 = get(({ const Value t37583[] = {world_22127}; call(G.heavenOf_2347, undefined, t37583, uint32_t(1)); }), NM(329), SITE(24060)); if (t37584.none()) goto L37581; get(t37584, NM(60), SITE(24061)); }); L37581: t37582; }); double shut3_22564 = (truthy(a__22563) ? ({ Value t37587 = ({ const Value t37585[] = {get(here3_22153->v, NM(533), SITE(24062)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37585, uint32_t(3)); }); (num(t37587) * (1.0 - num(({ const Value t37586[] = {a__22563}; call(G.openOf_2311, undefined, t37586, uint32_t(1)); })))); }) : 0.0);
if ((shut3_22564 > 0.02)) {
(void)(deep5_22555 = ({ const Value t37588[] = {deep5_22555, ({ const Value t37589[] = {get(L5_22183->v, NM(104), SITE(24063)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L5_22183->v, NM(576), SITE(24064)))))}; call(G.mixc3_2567, undefined, t37589, uint32_t(3)); }), Value((0.72 * shut3_22564))}; call(G.mixc3_2567, undefined, t37588, uint32_t(3)); }));
}
}
Value g_22556 = ({ const Value t37590 = c2_22125->v; ({ const Value t37591[] = {Value(0.0), yh_22158->v, Value(0.0), bot_22159->v}; invoke(t37590, NM(301), SITE(24065), t37591, uint32_t(4)); }); });
(void)({ const Value t37592 = g_22556; ({ const Value t37593[] = {Value(0.0), ({ const Value t37594[] = {({ const Value t37595[] = {({ const Value t37596[] = {get(L5_22183->v, NM(579), SITE(24066)), get(L5_22183->v, NM(13), SITE(24067)), Value(0.3)}; call(G.mixc3_2567, undefined, t37596, uint32_t(3)); }), deep5_22555, Value((0.3 * num(get(L5_22183->v, NM(576), SITE(24068)))))}; call(G.mixc3_2567, undefined, t37595, uint32_t(3)); })}; call(G.css2_2566, undefined, t37594, uint32_t(1)); })}; invoke(t37592, NM(45), SITE(24069), t37593, uint32_t(2)); }); });
(void)({ const Value t37597 = g_22556; ({ const Value t37598[] = {Value(0.3), ({ const Value t37599[] = {({ const Value t37600[] = {get(L5_22183->v, NM(13), SITE(24070)), deep5_22555, Value((0.35 + (0.5 * num(get(L5_22183->v, NM(576), SITE(24071))))))}; call(G.mixc3_2567, undefined, t37600, uint32_t(3)); })}; call(G.css2_2566, undefined, t37599, uint32_t(1)); })}; invoke(t37597, NM(45), SITE(24072), t37598, uint32_t(2)); }); });
(void)({ const Value t37601 = g_22556; ({ const Value t37602[] = {Value(1.0), ({ const Value t37603[] = {({ const Value t37604[] = {({ const Value t37605[] = {get(L5_22183->v, NM(104), SITE(24073)), deep5_22555, get(L5_22183->v, NM(576), SITE(24074))}; call(G.mixc3_2567, undefined, t37605, uint32_t(3)); }), get(L5_22183->v, NM(104), SITE(24075)), Value(0.35)}; call(G.mixc3_2567, undefined, t37604, uint32_t(3)); })}; call(G.css2_2566, undefined, t37603, uint32_t(1)); })}; invoke(t37601, NM(45), SITE(24076), t37602, uint32_t(2)); }); });
(void)({ const Value t37606 = g_22556; set(c2_22125->v, NM(27), t37606, SITE(24077)); t37606; });
(void)({ const Value t37607 = c2_22125->v; ({ const Value t37608[] = {get(box11_22126, NM(7), SITE(24078)), yh_22158->v, w_22130->v, Value((num(bot_22159->v) - num(yh_22158->v)))}; invoke(t37607, NM(46), SITE(24079), t37608, uint32_t(4)); }); });
{
double q2_22565 = (0.74 * (1.0 - (0.6 * num(({ const Value t37609[] = {sunEl_22165->v, Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t37609, uint32_t(3)); }))))); Value g2_22566 = ({ const Value t37610 = c2_22125->v; ({ const Value t37611[] = {get(box11_22126, NM(7), SITE(24080)), Value(0.0), right2_22160->v, Value(0.0)}; invoke(t37610, NM(301), SITE(24081), t37611, uint32_t(4)); }); });
{ double i_22568 = 0.0;
for (; (i_22568 <= 4.0); (i_22568 = (i_22568 + 1.0))) {
(void)({ const Value t37613 = g2_22566; ({ const Value t37614[] = {Value((i_22568 / 4.0)), ({ const Value t37615[] = {({ const Value t37616[] = {({ const Value t37617 = L5_22183->v; ({ const Value t37618[] = {Value((i_22568 / 4.0))}; invoke(t37617, NM(626), SITE(24082), t37618, uint32_t(1)); }); }), get(L5_22183->v, NM(104), SITE(24083)), Value((0.3 - (0.16 * num(get(L5_22183->v, NM(863), SITE(24084))))))}; call(G.mixc3_2567, undefined, t37616, uint32_t(3)); }), Value((q2_22565 + (0.2 * num(get(L5_22183->v, NM(863), SITE(24085))))))}; call(G.css2_2566, undefined, t37615, uint32_t(2)); })}; invoke(t37613, NM(45), SITE(24086), t37614, uint32_t(2)); }); });
} }
(void)({ const Value t37619 = g2_22566; set(c2_22125->v, NM(27), t37619, SITE(24087)); t37619; });
double deepY_22567 = Jmin(num(bot_22159->v), num(add(yh_22158->v, Value(((26.0 * num(k_22145->v)) / 14.0)))));
(void)({ const double t37620 = 0.127; set(c2_22125->v, NM(30), Value(t37620), SITE(24088)); t37620; });
{ double e_22569 = 1.0;
for (; (e_22569 < 13.0); (e_22569 = (e_22569 + 1.0))) {
(void)({ const Value t37622 = c2_22125->v; ({ const Value t37623[] = {get(box11_22126, NM(7), SITE(24089)), yh_22158->v, w_22130->v, Value(((({ double t37624 = (deepY_22567 - num(yh_22158->v)); (t37624 * e_22569); }) / 12.0) * 1.15))}; invoke(t37622, NM(46), SITE(24090), t37623, uint32_t(4)); }); });
} }
(void)({ const double t37625 = 1.0; set(c2_22125->v, NM(30), Value(t37625), SITE(24091)); t37625; });
}
(void)({ Value t37628 = c2_22125->v; ({ const Value t37627 = ({ const Value t37626[] = {pale2_22221->v, Value(0.5)}; call(G.css2_2566, undefined, t37626, uint32_t(2)); }); set(t37628, NM(27), t37627, SITE(24092)); t37627; }); });
(void)({ const Value t37629 = c2_22125->v; ({ const Value t37630[] = {get(box11_22126, NM(7), SITE(24093)), Value((num(yh_22158->v) - 0.4)), w_22130->v, Value(0.8)}; invoke(t37629, NM(46), SITE(24094), t37630, uint32_t(4)); }); });
const Value t37633 = listOf(({ Value t37632 = get(sky3_22164->v, NM(575), SITE(24095)); f2293(t37632, (0.8 * num(({ const Value t37631[] = {sunEl_22165->v, Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t37631, uint32_t(3)); }))), view10_22163, box11_22126, w_22130, f3_22146, st6_22128, here3_22153); })); Value gx_22558 = element(t37633, 0.0); Value on14_22559 = element(t37633, 1.0); const Value t37638 = listOf(({ Value t37637 = get(sky3_22164->v, NM(606), SITE(24096)); f2293(t37637, ({ double t37636 = ({ Value t37634 = get(get(sky3_22164->v, NM(606), SITE(24097)), NM(66), SITE(24098)); (num(t37634) * num(get(L5_22183->v, NM(607), SITE(24099)))); }); (t37636 * num(({ const Value t37635[] = {get(get(sky3_22164->v, NM(606), SITE(24100)), NM(605), SITE(24101)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t37635, uint32_t(3)); }))); }), view10_22163, box11_22126, w_22130, f3_22146, st6_22128, here3_22153); })); Value gm_22560 = element(t37638, 0.0); Value om_22561 = element(t37638, 1.0); Value wave2_22562 = ({ const Value t37639[] = {get(L5_22183->v, NM(49), SITE(24102)), G.WHITE10_2643, Value((0.25 + (0.3 * num(get(L5_22183->v, NM(576), SITE(24103))))))}; call(G.mixc3_2567, undefined, t37639, uint32_t(3)); });
if (((num(on14_22559) * num(get(L5_22183->v, NM(863), SITE(24104)))) > 0.02)) {
{
double R6_22573 = (num(w_22130->v) * 0.16); Value g3_22574 = ({ const Value t37640 = c2_22125->v; ({ const Value t37641[] = {Value((num(gx_22558) - R6_22573)), Value(0.0), add(gx_22558, Value(R6_22573)), Value(0.0)}; invoke(t37640, NM(301), SITE(24105), t37641, uint32_t(4)); }); });
for (Walk t37642(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t37642.next();) { const Value t37643 = listOf(t37642.now()); Value u_22575 = element(t37643, 0.0); Value q2_22576 = element(t37643, 1.0);
(void)({ const Value t37644 = g3_22574; ({ const Value t37645[] = {u_22575, ({ const Value t37646[] = {({ const Value t37647[] = {get(L5_22183->v, NM(349), SITE(24106)), G.WHITE10_2643, Value(0.2)}; call(G.mixc3_2567, undefined, t37647, uint32_t(3)); }), Value(({ double t37648 = ((0.55 * num(q2_22576)) * num(on14_22559)); (t37648 * num(get(L5_22183->v, NM(863), SITE(24107)))); }))}; call(G.css2_2566, undefined, t37646, uint32_t(2)); })}; invoke(t37644, NM(45), SITE(24108), t37645, uint32_t(2)); }); });
}
(void)({ const Value t37649 = g3_22574; set(c2_22125->v, NM(27), t37649, SITE(24109)); t37649; });
(void)({ const Value t37650 = c2_22125->v; ({ const Value t37651[] = {Value((num(gx_22558) - R6_22573)), yh_22158->v, Value((2.0 * R6_22573)), Value((num(bot_22159->v) - num(yh_22158->v)))}; invoke(t37650, NM(46), SITE(24110), t37651, uint32_t(4)); }); });
}
}
(void)({ Value t37653 = made(SHAPE(458), {c2_22125->v, box11_22126, right2_22160->v, yh_22158->v}); f1992(t37653, ({ const Value t37652[] = {world_22127}; call(G.heavenOf_2347, undefined, t37652, uint32_t(1)); }), bot_22159->v); });
{
Value K2_22577 = made(SHAPE(459), {c2_22125->v, G.css2_2566, G.mixc3_2567, L5_22183->v, PX_22161->v, PY_22162->v, box11_22126, right2_22160->v, s2_22148->v, f3_22146->v, dz_22138->v, time_22140->v, here3_22153->v, st6_22128, sky3_22164->v, view10_22163->v, sunEl_22165->v, world_22127}); double r4_22578 = Jmax(0.14, num(({ const Value t37654[] = {K2_22577}; call(G.roughOf_1183, undefined, t37654, uint32_t(1)); })));
(void)({ const Value t37655 = c2_22125->v; invoke(t37655, NM(119), SITE(24111), nullptr, uint32_t(0)); });
(void)({ const Value t37656 = c2_22125->v; ({ const Value t37657[] = {get(box11_22126, NM(7), SITE(24112)), yh_22158->v, w_22130->v, Value((num(bot_22159->v) - num(yh_22158->v)))}; invoke(t37656, NM(120), SITE(24113), t37657, uint32_t(4)); }); });
(void)f524(K2_22577, 0.8);
(void)({ const Value t37658[] = {K2_22577, made(SHAPE(460), {(truthy(WX_22184->v) ? ({ const Value t37659 = get(WX_22184->v, NM(654), SITE(24114)); truthy(t37659) ? t37659 : Value(0.0); }) : Value(0.0)), ({ const Value t37660[] = {Value(({ double t37661 = (num(H0_22155->v) * num(f3_22146->v)); (t37661 / Jmax(4.0, (num(bot_22159->v) - num(yh_22158->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_264, undefined, t37660, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r4_22578), (truthy(W_2_22554) ? ({ const Value t37664 = ({ const Value t37663 = ({ const Value t37662 = element(W_2_22554, a2_22551); truthy(t37662) ? t37662 : element(W_2_22554, b_22552); }); truthy(t37663) ? t37663 : element(W_2_22554, TX(2)); }); truthy(t37664) ? t37664 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_7366, undefined, t37658, uint32_t(2)); });
}
if ((less(get(L5_22183->v, NM(65), SITE(24115)), Value(0.95), 0) && less(get(here3_22153->v, NM(533), SITE(24116)), Value(0.97), 0))) {
{ double i_22579 = 0.0;
for (; (i_22579 < 2.0); (i_22579 = (i_22579 + 1.0))) {
{
double z_22580 = (900.0 + (1500.0 * num(({ const Value t37666[] = {get(world_22127, NM(492), SITE(24117)), Value(870.0), Value(i_22579)}; call(G.hash_268, undefined, t37666, uint32_t(3)); })))); double gap3_22581 = (z_22580 * 1.9); double sway2_22582 = (60.0 + (0.35 * gap3_22581));
{ double n3_22583 = std::floor((((num(s2_22148->v) - (({ double t37668 = ((num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(24118)))) + 30.0); (t37668 * num(add(Value(z_22580), dz_22138->v))); }) / num(f3_22146->v))) - sway2_22582) / gap3_22581));
for (; ({ double t37670 = n3_22583; (t37670 <= std::ceil((num(add(add(s2_22148->v, Value((({ double t37669 = ((num(right2_22160->v) - num(carX_22156->v)) + 30.0); (t37669 * num(add(Value(z_22580), dz_22138->v))); }) / num(f3_22146->v)))), Value(sway2_22582))) / gap3_22581))); }); (n3_22583 = (n3_22583 + 1.0))) {
{
Value X_22584 = f2588(Value(({ double t37674 = (({ double t37672 = n3_22583; (t37672 + ((num(({ const Value t37671[] = {get(world_22127, NM(492), SITE(24119)), Value((871.0 + i_22579)), Value(n3_22583)}; call(G.hash_268, undefined, t37671, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_22581); (t37674 + (std::sin(({ double t37673 = (num(time_22140->v) * 0.02); (t37673 + i_22579); })) * 60.0)); })), Value(z_22580), carX_22156, s2_22148, f3_22146, dz_22138); double y_22585 = num(add(yh_22158->v, Value(({ double t37675 = (num(H0_22155->v) * num(f3_22146->v)); (t37675 / num(add(Value(z_22580), dz_22138->v))); })))); double q2_22586 = Jmax(4.5, ({ double t37676 = (11.0 * num(f3_22146->v)); (t37676 / num(add(Value(z_22580), dz_22138->v))); }));
if ((less(({ const Value t37677[] = {get(world_22127, NM(492), SITE(24120)), Value((873.0 + i_22579)), Value(n3_22583)}; call(G.hash_268, undefined, t37677, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_22585), bot_22159->v, 1))) {
continue;
}
double sail2_22587 = ({ double t37680 = (0.9 * (1.0 - num(({ const Value t37678[] = {get(L5_22183->v, NM(65), SITE(24121)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37678, uint32_t(3)); })))); (t37680 * (1.0 - num(({ const Value t37679[] = {get(here3_22153->v, NM(533), SITE(24122)), Value(0.85), Value(0.97)}; call(G.ease_267, undefined, t37679, uint32_t(3)); })))); });
(void)({ Value t37686 = c2_22125->v; ({ const Value t37685 = ({ const Value t37681[] = {({ const Value t37682[] = {({ const Value t37683 = L5_22183->v; ({ const Value t37684[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t37683, NM(66), SITE(24123), t37684, uint32_t(1)); }); }), G.WHITE10_2643, Value((0.3 * num(get(L5_22183->v, NM(576), SITE(24124)))))}; call(G.mixc3_2567, undefined, t37682, uint32_t(3)); }), Value(sail2_22587)}; call(G.css2_2566, undefined, t37681, uint32_t(2)); }); set(t37686, NM(27), t37685, SITE(24125)); t37685; }); });
(void)({ const Value t37687 = c2_22125->v; invoke(t37687, NM(119), SITE(24126), nullptr, uint32_t(0)); });
(void)({ const Value t37688 = c2_22125->v; ({ const Value t37689[] = {X_22584, Value((y_22585 - 1.0))}; invoke(t37688, NM(326), SITE(24127), t37689, uint32_t(2)); }); });
(void)({ const Value t37690 = c2_22125->v; ({ const Value t37691[] = {X_22584, Value((y_22585 - (q2_22586 * 1.5)))}; invoke(t37690, NM(276), SITE(24128), t37691, uint32_t(2)); }); });
(void)({ const Value t37692 = c2_22125->v; ({ const Value t37693[] = {add(X_22584, Value((q2_22586 * 0.62))), Value((y_22585 - 1.0))}; invoke(t37692, NM(276), SITE(24129), t37693, uint32_t(2)); }); });
(void)({ const Value t37694 = c2_22125->v; ({ const Value t37695[] = {Value((num(X_22584) - 0.8)), Value((y_22585 - 1.0))}; invoke(t37694, NM(326), SITE(24130), t37695, uint32_t(2)); }); });
(void)({ const Value t37696 = c2_22125->v; ({ const Value t37697[] = {Value((num(X_22584) - 0.8)), Value((y_22585 - (q2_22586 * 1.2)))}; invoke(t37696, NM(276), SITE(24131), t37697, uint32_t(2)); }); });
(void)({ const Value t37698 = c2_22125->v; ({ const Value t37699[] = {Value((num(X_22584) - (q2_22586 * 0.4))), Value((y_22585 - 1.0))}; invoke(t37698, NM(276), SITE(24132), t37699, uint32_t(2)); }); });
(void)({ const Value t37700 = c2_22125->v; invoke(t37700, NM(204), SITE(24133), nullptr, uint32_t(0)); });
(void)({ Value t37703 = c2_22125->v; ({ const Value t37702 = ({ const Value t37701[] = {get(L5_22183->v, NM(104), SITE(24134)), Value((sail2_22587 / 0.9))}; call(G.css2_2566, undefined, t37701, uint32_t(2)); }); set(t37703, NM(27), t37702, SITE(24135)); t37702; }); });
(void)({ const Value t37704 = c2_22125->v; ({ const Value t37705[] = {Value((num(X_22584) - (q2_22586 * 0.5))), Value((y_22585 - 1.0)), Value((q2_22586 * 1.15)), Value(1.3)}; invoke(t37704, NM(46), SITE(24136), t37705, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// up6 83101
Value f2305(Value i_22643, Value k2_22644, Box* PX_22161, Box* X0_22261, double dX_22260, Value za_22633, Box* PY_22162, double m3_22635, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Value P15_22264, Value V5_22265, Box* yh_22158, Box* H0_22155, Value way4_22628, Value world_22127) { if (missing(k2_22644)) k2_22644 = Value(0.0); 
return listed({f2588(add(X0_22261->v, Value((num(i_22643) * dX_22260))), za_22633, carX_22156, s2_22148, f3_22146, dz_22138), Value(({ double t37880 = (f2589(Value(f2303(i_22643, P15_22264, V5_22265)), za_22633, yh_22158, H0_22155, f3_22146, dz_22138) - 1.0); (t37880 - ({ double t37879 = ((m3_22635 * num(k2_22644)) * 0.6); (t37879 * f2304(i_22643, way4_22628, X0_22261, dX_22260, world_22127, P15_22264, V5_22265)); })); }))});
}
// cliffsides 83155
Value f2313(double n3_22699, Value z_22700, double dx_22701, double i0_22702, double N8_22703, Value x02_22704, Value Y2_22705, Value world_22127, Box* land2_22143, Value FRONT5_22275, Box* f3_22146, Box* tone3_22226, Box* frost_22216, Box* L5_22183, Box* c2_22125, Box* SP_22228, Box* dz_22138, Box* PX_22161, Box* PY_22162, Value box11_22126, Box* right2_22160, Box* sunD_22166, Box* bot_22159, Box* ground8_22219, Box* rock3_22220, Box* snowy7_22215, Box* white2_22177, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; 
(void)({ const double t37908 = n3_22699; set(G.ROCK_2638, NM(126), Value(t37908), SITE(24272)); t37908; });
(void)({ Value t37910 = G.ROCK_2638; ({ const Value t37909 = Value(array()); set(t37910, NM(117), t37909, SITE(24273)); t37909; }); });
Value id_22706 = get(get(world_22127, NM(104), SITE(24274)), NM(80), SITE(24275)); bool dry7_22707 = equal(id_22706, TX(48)); Value from4_22708 = ({ const Value t37911 = element(G.STEEP__2634, id_22706); truthy(t37911) ? t37911 : Value(0.84); }); Value R6_22709 = element(get(land2_22143->v, NM(855), SITE(24276)), n3_22699); double gap3_22710 = Jmax(1.0, Jround((15.0 / dx_22701))); bool wet__22711 = (equal(id_22706, TX(509)) || equal(id_22706, TX(560))); Value warm__22712 = f2301(id_22706, rock3_22220, ground8_22219);
for (Walk t37912(get(land2_22143->v, NM(1499), SITE(24277))); t37912.next();) { Value b_22713 = t37912.now();
{
if (truthy(({ const Value t37913 = get(b_22713, NM(137), SITE(24278)); truthy(t37913) ? t37913 : Value(less(get(b_22713, NM(718), SITE(24279)), Value((dry7_22707 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_22714 = Jmax(1.0, (std::ceil((({ double t37914 = (num(get(b_22713, NM(103), SITE(24280))) - 60.0); (t37914 - (num(z_22700) * 0.16)); }) / dx_22701)) - i0_22702)); double e_22715 = Jmin((N8_22703 - 2.0), (std::floor((num(({ Value t37915 = add(get(b_22713, NM(101), SITE(24281)), Value(60.0)); add(t37915, Value((num(z_22700) * 0.16))); })) / dx_22701)) - i0_22702));
if ((e_22715 <= a2_22714)) {
continue;
}
Value z2_22716 = (less(Value((n3_22699 + 1.0)), lengthOf(G.Z3_2636, SITE(24282)), 0) ? element(G.Z3_2636, (n3_22699 + 1.0)) : FRONT5_22275); double dx2_22717 = ((G.STEP7_2637 * num(z2_22716)) / num(f3_22146->v)); Value R22_22718 = (less(Value((n3_22699 + 1.0)), lengthOf(G.Z3_2636, SITE(24284)), 0) ? element(get(land2_22143->v, NM(855), SITE(24283)), (n3_22699 + 1.0)) : null);
if ((equal(id_22706, TX(56)) && less(get(b_22713, NM(718), SITE(24285)), Value(18.0), 1))) {
{
Value scrub3_22721 = ({ const Value t37916[] = {f2609(z_22700, f2605(({ const Value t37917 = L5_22183->v; ({ const Value t37918[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t37917, NM(193), SITE(24286), t37918, uint32_t(1)); }); }), Value(0.7), snowy7_22215, white2_22177), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153)}; call(G.css2_2566, undefined, t37916, uint32_t(1)); });
double from__22722 = (-1.0);
{ double i_22723 = a2_22714;
for (; (i_22723 <= (e_22715 + 1.0)); (i_22723 = (i_22723 + 1.0))) {
{
bool in__22724 = ((i_22723 <= e_22715) && less(({ const Value t37920 = land2_22143->v; ({ const Value t37921[] = {Value(((i0_22702 + i_22723) * dx_22701)), z_22700}; invoke(t37920, NM(599), SITE(24287), t37921, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__22724 && (from__22722 < 0.0))) {
(void)(from__22722 = i_22723);
}
if ((!in__22724 && (from__22722 >= 0.0))) {
{
if ((({ double t37922 = i_22723; (t37922 - from__22722); }) > 1.0)) {
{
(void)({ const Value t37923 = c2_22125->v; invoke(t37923, NM(119), SITE(24288), nullptr, uint32_t(0)); });
{ double j_22725 = from__22722;
for (; ({ double t37925 = j_22725; (t37925 < i_22723); }); (j_22725 = (j_22725 + 1.0))) {
{
double X_22726 = ((i0_22702 + j_22725) * dx_22701);
(void)({ const Value t37926 = c2_22125->v; ({ const Value t37927[] = {add(x02_22704, Value(({ double t37928 = j_22725; (t37928 * num(SP_22228->v)); }))), Value(({ Value t37938 = element(Y2_22705, j_22725); (num(t37938) - (less(z_22700, Value(700.0), 0) ? ({ double t37937 = ({ double t37933 = (num(f3_22146->v) / num(add(z_22700, dz_22138->v))); (t37933 * num(({ const Value t37929[] = {Value((({ double t37932 = ({ double t37930 = j_22725; (t37930 - from__22722); }); Jmin(t37932, ({ double t37931 = (i_22723 - 1.0); (t37931 - j_22725); })); }) * dx_22701)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t37929, uint32_t(3)); }))); }); (t37937 * Jmax(0.0, ({ double t37936 = (1.3 + (2.2 * num(({ const Value t37934[] = {get(world_22127, NM(492), SITE(24289)), Value((1754.0 + n3_22699)), Value((X_22726 / 6.5))}; call(G.noise_269, undefined, t37934, uint32_t(3)); })))); (t37936 + (1.1 * num(({ const Value t37935[] = {get(world_22127, NM(492), SITE(24290)), Value((1755.0 + n3_22699)), Value((X_22726 / 1.7))}; call(G.noise_269, undefined, t37935, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t37926, NM(276), SITE(24291), t37927, uint32_t(2)); }); });
}
} }
{ double j_22727 = (i_22723 - 1.0);
for (; ({ double t37940 = j_22727; (t37940 >= from__22722); }); (j_22727 = (j_22727 - 1.0))) {
{
double X_22728 = ((i0_22702 + j_22727) * dx_22701);
(void)({ const Value t37941 = c2_22125->v; ({ const Value t37942[] = {f2588(Value(X_22728), z2_22716, carX_22156, s2_22148, f3_22146, dz_22138), Value((({ Value t37943 = element(Y2_22705, j_22727); Jmax(num(t37943), f2589(f2314(X_22728, R22_22718, land2_22143, n3_22699, f3_22146, dx2_22717, world_22127), z2_22716, yh_22158, H0_22155, f3_22146, dz_22138)); }) + 1.0))}; invoke(t37941, NM(276), SITE(24292), t37942, uint32_t(2)); }); });
}
} }
(void)({ const Value t37944 = c2_22125->v; invoke(t37944, NM(277), SITE(24293), nullptr, uint32_t(0)); });
(void)({ const Value t37945 = scrub3_22721; set(c2_22125->v, NM(27), t37945, SITE(24294)); t37945; });
(void)({ const Value t37946 = c2_22125->v; invoke(t37946, NM(204), SITE(24295), nullptr, uint32_t(0)); });
}
}
(void)(from__22722 = (-1.0));
}
}
}
} }
}
}
if (((less(z_22700, Value(300.0), 0) && (equal(id_22706, TX(56)) || equal(id_22706, TX(49)))) && less(get(b_22713, NM(718), SITE(24296)), Value(18.0), 1))) {
{
double G23_22729 = 3.2; double m3_22730 = (num(f3_22146->v) / num(add(z_22700, dz_22138->v))); Value bushes2_22731 = Value(array()); Value blocks4_22732 = Value(array());
{ Box* q2_22734 = box(Value(std::floor((((i0_22702 + a2_22714) * dx_22701) / G23_22729))));
for (bool t37947 = false;; t37947 = true) { if (t37947) { q2_22734 = box(q2_22734->v); (q2_22734->v = Value((num(q2_22734->v) + 1.0)));
 } if (!((num(q2_22734->v) * G23_22729) < ((i0_22702 + e_22715) * dx_22701))) break;
{ Box* k2_22735 = box(Value(0.0));
for (bool t37948 = false;; t37948 = true) { if (t37948) { k2_22735 = box(k2_22735->v); (k2_22735->v = Value((num(k2_22735->v) + 1.0)));
 } if (!less(k2_22735->v, Value(2.0), 0)) break;
{
Value h5_22736 = Value(function(w2315, "h5", 1, {world_22127, Value(n3_22699), Value(reinterpret_cast<uint64_t>(k2_22735), 0), Value(reinterpret_cast<uint64_t>(q2_22734), 0)}, 2)); double X_22737 = (num(({ Value t37949 = q2_22734->v; add(t37949, f2315(Value(0.0), world_22127, n3_22699, k2_22735, q2_22734)); })) * G23_22729); Value r4_22738 = f2315(Value(1.0), world_22127, n3_22699, k2_22735, q2_22734);
if ((less(r4_22738, Value(0.62), 1) || ({ Value t37952 = ({ const Value t37950 = land2_22143->v; ({ const Value t37951[] = {Value(X_22737), z_22700}; invoke(t37950, NM(599), SITE(24297), t37951, uint32_t(2)); }); }); less(t37952, Value((num(get(b_22713, NM(718), SITE(24298))) * 0.6)), 0); }))) {
continue;
}
double y12_22739 = f2589(({ Value t37955 = get(R6_22709, NM(140), SITE(24299)); element(t37955, ({ const Value t37953 = land2_22143->v; ({ const Value t37954[] = {Value(n3_22699), f3_22146->v, Value(Jround((X_22737 / dx_22701)))}; invoke(t37953, NM(1498), SITE(24300), t37954, uint32_t(3)); }); })); }), z_22700, yh_22158, H0_22155, f3_22146, dz_22138); double y2_22740 = f2589(f2314(X_22737, R22_22718, land2_22143, n3_22699, f3_22146, dx2_22717, world_22127), z2_22716, yh_22158, H0_22155, f3_22146, dz_22138); Value u_22741 = (truthy(k2_22735->v) ? f2315(Value(2.0), world_22127, n3_22699, k2_22735, q2_22734) : Value((0.1 * num(f2315(Value(2.0), world_22127, n3_22699, k2_22735, q2_22734))))); Value x_22742 = ({ const Value t37956[] = {f2588(Value(X_22737), z_22700, carX_22156, s2_22148, f3_22146, dz_22138), f2588(Value(X_22737), z2_22716, carX_22156, s2_22148, f3_22146, dz_22138), u_22741}; call(G.mix3_265, undefined, t37956, uint32_t(3)); }); Value y_22743 = ({ const Value t37957[] = {Value(y12_22739), Value(Jmax(y12_22739, y2_22740)), u_22741}; call(G.mix3_265, undefined, t37957, uint32_t(3)); }); Value M8_22744 = ({ const Value t37958[] = {Value(m3_22730), Value((num(f3_22146->v) / num(add(z2_22716, dz_22138->v)))), u_22741}; call(G.mix3_265, undefined, t37958, uint32_t(3)); });
if (((({ double t37962 = (y12_22739 - f2589(({ Value t37961 = get(R6_22709, NM(140), SITE(24301)); element(t37961, ({ const Value t37959 = land2_22143->v; ({ const Value t37960[] = {Value(n3_22699), f3_22146->v, Value(Jround(((X_22737 + 5.0) / dx_22701)))}; invoke(t37959, NM(1498), SITE(24302), t37960, uint32_t(3)); }); })); }), z_22700, yh_22158, H0_22155, f3_22146, dz_22138)); (t37962 > (6.0 * num(M8_22744))); }) || less(x_22742, Value((num(get(box11_22126, NM(7), SITE(24303))) - 20.0)), 0)) || less(x_22742, add(right2_22160->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t37963 = (less(r4_22738, Value(0.44), 0) ? bushes2_22731 : blocks4_22732); ({ const Value t37964[] = {listed({x_22742, y_22743, Value(((less(r4_22738, Value(0.44), 0) ? (0.7 + (1.1 * num(f2315(Value(3.0), world_22127, n3_22699, k2_22735, q2_22734)))) : (0.4 + ({ double t37965 = (0.9 * num(f2315(Value(3.0), world_22127, n3_22699, k2_22735, q2_22734))); (t37965 * num(f2315(Value(3.0), world_22127, n3_22699, k2_22735, q2_22734))); }))) * num(M8_22744))), h5_22736})}; invoke(t37963, NM(2), SITE(24304), t37964, uint32_t(1)); }); });
}
} }
} }

(void)f2316(bushes2_22731, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_22125, tone3_22226, z_22700, frost_22216, L5_22183, snowy7_22215, white2_22177, ground8_22219, airy2_22224, st6_22128, here3_22153);
(void)f2316(blocks4_22732, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_22125, tone3_22226, z_22700, frost_22216, L5_22183, snowy7_22215, white2_22177, ground8_22219, airy2_22224, st6_22128, here3_22153);
}
}
for (Walk t37966(listed({Value((-1.0)), Value(1.0)})); t37966.next();) { Value way4_22753 = t37966.now();
{
Value runs5_22754 = Value(array());
double run9_22756 = (-1.0); double last4_22757 = (-1.0);
{ double i_22776 = a2_22714;
for (; (i_22776 <= (e_22715 + 1.0)); (i_22776 = (i_22776 + 1.0))) {
{
double X_22777 = ((i0_22702 + i_22776) * dx_22701); double k2_22778 = ((i_22776 > e_22715) ? 0.0 : f2317(X_22777, Value(i_22776), way4_22753, R6_22709, land2_22143, n3_22699, f3_22146, i0_22702, dx_22701, z_22700, z2_22716, R22_22718, dx2_22717, world_22127));
if ((((i_22776 <= e_22715) && less(Value(k2_22778), add(from4_22708, Value((0.3 * num(({ const Value t37968[] = {get(world_22127, NM(492), SITE(24305)), Value((1744.0 + n3_22699)), Value((X_22777 / 9.0))}; call(G.noise_269, undefined, t37968, uint32_t(3)); }))))), 1)) && (less(({ const Value t37969 = land2_22143->v; ({ const Value t37970[] = {Value(X_22777), z_22700}; invoke(t37969, NM(599), SITE(24306), t37970, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t37971 = land2_22143->v; ({ const Value t37972[] = {Value(X_22777), z2_22716}; invoke(t37971, NM(599), SITE(24307), t37972, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_22756 < 0.0)) {
(void)(run9_22756 = i_22776);
}
(void)(last4_22757 = i_22776);
}
} else {
if (((run9_22756 >= 0.0) && ((i_22776 > e_22715) || (({ double t37973 = i_22776; (t37973 - last4_22757); }) > gap3_22710)))) {
{
if (({ double t37975 = (({ double t37974 = last4_22757; (t37974 - run9_22756); }) * dx_22701); (t37975 > (equal(id_22706, TX(56)) ? 4.0 : 14.0)); })) {
(void)({ const Value t37976 = runs5_22754; ({ const Value t37977[] = {listed({Value(run9_22756), Value(last4_22757)})}; invoke(t37976, NM(2), SITE(24308), t37977, uint32_t(1)); }); });
}
(void)(run9_22756 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22754, SITE(24309)))) {
continue;
}
double lit8_22758 = (0.955 - ({ double t37979 = (0.095 * num(way4_22753)); (t37979 * num(({ const Value t37978[] = {Value(std::sin(num(sunD_22166->v)))}; call(G.sunLean_1152, undefined, t37978, uint32_t(1)); }))); }));
double G23_22760 = 6.0;
double M_2_22763 = (num(f3_22146->v) / num(add(z_22700, dz_22138->v))); bool rough_22764 = (less(z_22700, Value(300.0), 0) && (equal(id_22706, TX(56)) || equal(id_22706, TX(49))));

Value thin4_22767 = Value(array());
Box* some2_22768 = box(Value(array()));
for (Walk t37980(runs5_22754); t37980.next();) { Value r4_22816 = t37980.now();
{
const Value t37981 = listOf(r4_22816); Value p_22817 = element(t37981, 0.0); Value q2_22818 = element(t37981, 1.0); Value o_22819 = Value(array());
double wide4_22820 = 0.0; double len__22821 = 0.0; Value P_4_22822 = null;
{ Value j_22824 = p_22817;
for (; less(j_22824, q2_22818, 2); (j_22824 = Value((num(j_22824) + 1.0)))) {
{
Value A4_22825 = listed({add(x02_22704, Value(({ Value t37983 = j_22824; (num(t37983) * num(SP_22228->v)); }))), element(Y2_22705, j_22824)}); Value B15_22826 = f2320(j_22824, 1.0, i0_22702, dx_22701, way4_22753, from4_22708, world_22127, n3_22699, x02_22704, SP_22228, PX_22161, z2_22716, Y2_22705, PY_22162, R6_22709, land2_22143, f3_22146, z_22700, R22_22718, dx2_22717, G23_22760, carX_22156, s2_22148, dz_22138, yh_22158, H0_22155);
(void)({ const Value t37984 = o_22819; ({ const Value t37985[] = {Value((num(j_22824) - num(p_22817))), Value(0.0), A4_22825}; invoke(t37984, NM(526), SITE(24310), t37985, uint32_t(3)); }); });
(void)({ const Value t37986 = o_22819; ({ const Value t37987[] = {Value(({ Value t37988 = lengthOf(o_22819, SITE(24311)); (num(t37988) - (num(j_22824) - num(p_22817))); })), Value(0.0), B15_22826}; invoke(t37986, NM(526), SITE(24312), t37987, uint32_t(3)); }); });
if (truthy(P_4_22822)) {
{
const Value t37989 = listOf(P_4_22822); Value C7_22827 = element(t37989, 0.0); Value D11_22828 = element(t37989, 1.0);
(void)(wide4_22820 = ({ double t37997 = wide4_22820; (t37997 + std::fabs(({ double t37996 = ({ double t37992 = ({ Value t37990 = element(B15_22826, 0.0); (num(t37990) - num(element(C7_22827, 0.0))); }); (t37992 * ({ Value t37991 = element(A4_22825, 1.0); (num(t37991) - num(element(D11_22828, 1.0))); })); }); (t37996 - ({ double t37995 = ({ Value t37993 = element(A4_22825, 0.0); (num(t37993) - num(element(D11_22828, 0.0))); }); (t37995 * ({ Value t37994 = element(B15_22826, 1.0); (num(t37994) - num(element(C7_22827, 1.0))); })); })); }))); }));
(void)(len__22821 = ({ double t38005 = len__22821; (t38005 + ({ double t38004 = ({ double t38000 = ({ Value t37998 = element(A4_22825, 0.0); (num(t37998) - num(element(C7_22827, 0.0))); }); Jhypot(t38000, ({ Value t37999 = element(A4_22825, 1.0); (num(t37999) - num(element(C7_22827, 1.0))); })); }); (t38004 + ({ double t38003 = ({ Value t38001 = element(B15_22826, 0.0); (num(t38001) - num(element(D11_22828, 0.0))); }); Jhypot(t38003, ({ Value t38002 = element(B15_22826, 1.0); (num(t38002) - num(element(D11_22828, 1.0))); })); })); })); }));
}
} else {
(void)(len__22821 = ({ double t38009 = len__22821; (t38009 + ({ double t38008 = ({ Value t38006 = element(A4_22825, 0.0); (num(t38006) - num(element(B15_22826, 0.0))); }); Jhypot(t38008, ({ Value t38007 = element(A4_22825, 1.0); (num(t38007) - num(element(B15_22826, 1.0))); })); })); }));
}
if (equal(j_22824, q2_22818)) {
(void)(len__22821 = ({ double t38013 = len__22821; (t38013 + ({ double t38012 = ({ Value t38010 = element(A4_22825, 0.0); (num(t38010) - num(element(B15_22826, 0.0))); }); Jhypot(t38012, ({ Value t38011 = element(A4_22825, 1.0); (num(t38011) - num(element(B15_22826, 1.0))); })); })); }));
}
(void)(P_4_22822 = listed({A4_22825, B15_22826}));
}
} }
Value al_22823 = ({ const Value t38014[] = {Value(((({ double t38016 = wide4_22820; (t38016 / ({ const double t38015 = len__22821; truthy(t38015) ? t38015 : 1.0; })); }) - 3.0) / 3.0))}; call(G.clamp4_264, undefined, t38014, uint32_t(1)); });
if (less(al_22823, Value(0.0), 2)) {
continue;
}
(void)({ const Value t38017 = get(G.ROCK_2638, NM(117), SITE(24313)); ({ const Value t38018[] = {o_22819}; invoke(t38017, NM(2), SITE(24314), t38018, uint32_t(1)); }); });
if (less(al_22823, Value(1.0), 0)) {
(void)({ const Value t38019 = thin4_22767; ({ const Value t38020[] = {listed({r4_22816, al_22823})}; invoke(t38019, NM(2), SITE(24315), t38020, uint32_t(1)); }); });
} else {
(void)({ const Value t38021 = some2_22768->v; ({ const Value t38022[] = {r4_22816}; invoke(t38021, NM(2), SITE(24316), t38022, uint32_t(1)); }); });
}
}
}
Value solid3_22769 = some2_22768->v; Value al0_22770 = get(c2_22125->v, NM(30), SITE(24317));
{ double t__22829 = (-1.0);
for (; ({ double t38024 = t__22829; less(Value(t38024), lengthOf(thin4_22767, SITE(24318)), 0); }); (t__22829 = (t__22829 + 1.0))) {
{
(void)(some2_22768->v = ((t__22829 < 0.0) ? solid3_22769 : listed({element(element(thin4_22767, t__22829), 0.0)})));
if (!truthy(lengthOf(some2_22768->v, SITE(24319)))) {
continue;
}
(void)({ Value t38026 = c2_22125->v; ({ const double t38025 = (num(al0_22770) * num(((t__22829 < 0.0) ? Value(1.0) : element(element(thin4_22767, t__22829), 1.0)))); set(t38026, NM(30), Value(t38025), SITE(24320)); t38025; }); });
double lip_22830 = ((n3_22699 == (num(lengthOf(G.Z3_2636, SITE(24321))) - 1.0)) ? 0.05 : 0.0);
if (rough_22764) {
{
(void)f2322(lip_22830, 1.03, 2.2, c2_22125, some2_22768, x02_22704, SP_22228, Y2_22705, land2_22143, i0_22702, dx_22701, z_22700, M_2_22763, world_22127, n3_22699, way4_22753, from4_22708, PX_22161, z2_22716, PY_22162, R6_22709, f3_22146, R22_22718, dx2_22717, G23_22760, carX_22156, s2_22148, dz_22138, yh_22158, H0_22155, bot_22159);
(void)({ Value t38033 = c2_22125->v; ({ const Value t38032 = ({ const Value t38027[] = {f2609(z_22700, ({ const Value t38030 = ({ const Value t38028[] = {({ const Value t38029[] = {warm__22712, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2567, undefined, t38029, uint32_t(3)); }), ground8_22219->v, Value(0.25)}; call(G.mixc3_2567, undefined, t38028, uint32_t(3)); }); ({ const Value t38031[] = {Value(function(w2324, "", 1, {Value(lit8_22758)}, 2))}; invoke(t38030, NM(16), SITE(24322), t38031, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153)}; call(G.css2_2566, undefined, t38027, uint32_t(1)); }); set(t38033, NM(27), t38032, SITE(24323)); t38032; }); });
(void)({ const Value t38034 = c2_22125->v; invoke(t38034, NM(204), SITE(24324), nullptr, uint32_t(0)); });
}
}
(void)f2322(lip_22830, 1.0, (rough_22764 ? 0.8 : 0.0), c2_22125, some2_22768, x02_22704, SP_22228, Y2_22705, land2_22143, i0_22702, dx_22701, z_22700, M_2_22763, world_22127, n3_22699, way4_22753, from4_22708, PX_22161, z2_22716, PY_22162, R6_22709, f3_22146, R22_22718, dx2_22717, G23_22760, carX_22156, s2_22148, dz_22138, yh_22158, H0_22155, bot_22159);
(void)({ Value t38039 = c2_22125->v; ({ const Value t38038 = ({ const Value t38035[] = {f2609(z_22700, ({ const Value t38036 = warm__22712; ({ const Value t38037[] = {Value(function(w2325, "", 1, {Value(lit8_22758)}, 2))}; invoke(t38036, NM(16), SITE(24325), t38037, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153)}; call(G.css2_2566, undefined, t38035, uint32_t(1)); }); set(t38039, NM(27), t38038, SITE(24326)); t38038; }); });
(void)({ const Value t38040 = c2_22125->v; invoke(t38040, NM(204), SITE(24327), nullptr, uint32_t(0)); });
(void)f2322(0.74, 1.12, MISSING, c2_22125, some2_22768, x02_22704, SP_22228, Y2_22705, land2_22143, i0_22702, dx_22701, z_22700, M_2_22763, world_22127, n3_22699, way4_22753, from4_22708, PX_22161, z2_22716, PY_22162, R6_22709, f3_22146, R22_22718, dx2_22717, G23_22760, carX_22156, s2_22148, dz_22138, yh_22158, H0_22155, bot_22159);
(void)({ Value t38046 = c2_22125->v; ({ const Value t38045 = ({ const Value t38041[] = {f2609(z_22700, ({ const Value t38043 = ({ const Value t38042[] = {warm__22712, (wet__22711 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground8_22219->v), Value((wet__22711 ? 0.5 : 0.3))}; call(G.mixc3_2567, undefined, t38042, uint32_t(3)); }); ({ const Value t38044[] = {Value(function(w2326, "", 2, {Value(lit8_22758), Value(wet__22711)}, 2))}; invoke(t38043, NM(16), SITE(24328), t38044, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), Value(0.7)}; call(G.css2_2566, undefined, t38041, uint32_t(2)); }); set(t38046, NM(27), t38045, SITE(24329)); t38045; }); });
if (!rough_22764) {
(void)({ const Value t38047 = c2_22125->v; invoke(t38047, NM(204), SITE(24330), nullptr, uint32_t(0)); });
}
if (less(z_22700, Value(600.0), 0)) {
{
(void)({ const Value t38048 = c2_22125->v; invoke(t38048, NM(119), SITE(24331), nullptr, uint32_t(0)); });
for (Walk t38049(some2_22768->v); t38049.next();) { const Value t38050 = listOf(t38049.now()); Value p_22835 = element(t38050, 0.0); Value q2_22836 = element(t38050, 1.0);
{ Value j_22837 = p_22835;
for (; less(j_22837, q2_22836, 2); (j_22837 = Value((num(j_22837) + 1.0)))) {
{
Value h5_22838 = ({ const Value t38052[] = {get(world_22127, NM(492), SITE(24332)), Value((1746.0 + n3_22699)), add(Value(i0_22702), j_22837)}; call(G.hash_268, undefined, t38052, uint32_t(3)); });
if (less(h5_22838, Value(0.16), 1)) {
continue;
}
Value x_22839 = add(x02_22704, Value(({ Value t38053 = j_22837; (num(t38053) * num(SP_22228->v)); }))); Value y_22840 = ({ Value t38054 = element(Y2_22705, j_22837); add(t38054, Value((60.0 * num(h5_22838)))); }); Value foot_2_22841 = f2320(j_22837, 0.9, i0_22702, dx_22701, way4_22753, from4_22708, world_22127, n3_22699, x02_22704, SP_22228, PX_22161, z2_22716, Y2_22705, PY_22162, R6_22709, land2_22143, f3_22146, z_22700, R22_22718, dx2_22717, G23_22760, carX_22156, s2_22148, dz_22138, yh_22158, H0_22155); double t_22842 = ({ double t38055 = (14.0 + (260.0 * num(h5_22838))); Jmin(t38055, (num(element(foot_2_22841, 1.0)) - num(y_22840))); });
if (((t_22842 < 12.0) || (((num(way4_22753) * (num(element(foot_2_22841, 0.0)) - num(x_22839))) < 0.0) && (std::fabs((num(element(foot_2_22841, 0.0)) - num(x_22839))) > t_22842)))) {
continue;
}
(void)({ const Value t38056 = c2_22125->v; ({ const Value t38057[] = {x_22839, y_22840}; invoke(t38056, NM(326), SITE(24333), t38057, uint32_t(2)); }); });
(void)({ const Value t38058 = c2_22125->v; ({ const Value t38059[] = {({ Value t38060 = add(x_22839, Value(((num(way4_22753) * t_22842) * 0.1))); add(t38060, Value(f2318(j_22837, world_22127, n3_22699))); }), add(y_22840, Value((t_22842 * 0.55)))}; invoke(t38058, NM(276), SITE(24334), t38059, uint32_t(2)); }); });
(void)({ const Value t38061 = c2_22125->v; ({ const Value t38062[] = {add(x_22839, Value(((num(way4_22753) * t_22842) * 0.16))), add(y_22840, Value(t_22842))}; invoke(t38061, NM(276), SITE(24335), t38062, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38067 = c2_22125->v; ({ const Value t38066 = ({ const Value t38063[] = {f2609(z_22700, ({ const Value t38064 = warm__22712; ({ const Value t38065[] = {Value(function(w2327, "", 1, {Value(lit8_22758)}, 2))}; invoke(t38064, NM(16), SITE(24336), t38065, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), Value(0.7)}; call(G.css2_2566, undefined, t38063, uint32_t(2)); }); set(t38067, NM(289), t38066, SITE(24337)); t38066; }); });
(void)({ const double t38068 = 1.0; set(c2_22125->v, NM(290), Value(t38068), SITE(24338)); t38068; });
(void)({ const Value t38069 = c2_22125->v; invoke(t38069, NM(291), SITE(24339), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t38070 = al0_22770; set(c2_22125->v, NM(30), t38070, SITE(24340)); t38070; });
}
}
}
}
return undefined;
}
// glareLow 83335
Value f2328(double q2_22844, Box* inTunnel_22243, Box* L5_22183, Box* w_22130, Box* yh_22158, Box* here3_22153, Box* sunX_22167, Value box11_22126, Box* c2_22125, Box* bot_22159) { Globals& G = *now_; 
if (truthy(({ const Value t38186 = inTunnel_22243->v; truthy(t38186) ? t38186 : Value(less(get(L5_22183->v, NM(1443), SITE(24383)), Value(0.02), 0)); }))) {
return undefined;
}
double R6_22845 = (num(w_22130->v) * 0.74); double Y0_22846 = (num(yh_22158->v) - 6.0); double A4_22847 = ({ double t38190 = ({ double t38187 = ((0.3 * q2_22844) * num(get(L5_22183->v, NM(1443), SITE(24384)))); (t38187 * (1.0 - (0.5 * num(get(here3_22153->v, NM(533), SITE(24385)))))); }); (t38190 * (1.0 - num(({ const Value t38188[] = {Value(std::fabs(({ double t38189 = (num(sunX_22167->v) - num(get(box11_22126, NM(7), SITE(24386)))); (t38189 - (num(w_22130->v) / 2.0)); }))), Value((num(w_22130->v) * 0.5)), Value((num(w_22130->v) * 1.1))}; call(G.ease_267, undefined, t38188, uint32_t(3)); })))); });
if ((A4_22847 < 0.006)) {
return undefined;
}
Value g_22848 = ({ const Value t38191 = c2_22125->v; ({ const Value t38192[] = {sunX_22167->v, Value(Y0_22846), Value(0.0), sunX_22167->v, Value(Y0_22846), Value(R6_22845)}; invoke(t38191, NM(44), SITE(24387), t38192, uint32_t(6)); }); });
for (Walk t38193(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t38193.next();) { const Value t38194 = listOf(t38193.now()); Value u_22850 = element(t38194, 0.0); Value e_22851 = element(t38194, 1.0);
(void)({ const Value t38195 = g_22848; ({ const Value t38196[] = {u_22850, ({ const Value t38197[] = {get(L5_22183->v, NM(349), SITE(24388)), Value((A4_22847 * num(e_22851)))}; call(G.css2_2566, undefined, t38197, uint32_t(2)); })}; invoke(t38195, NM(45), SITE(24389), t38196, uint32_t(2)); }); });
}
(void)({ const Value t38198 = g_22848; set(c2_22125->v, NM(27), t38198, SITE(24390)); t38198; });
double y02_22849 = Jmax(num(get(box11_22126, NM(8), SITE(24391))), (Y0_22846 - R6_22845));
(void)({ const Value t38199 = c2_22125->v; ({ const Value t38200[] = {get(box11_22126, NM(7), SITE(24392)), Value(y02_22849), w_22130->v, Value((Jmin(num(bot_22159->v), (Y0_22846 + R6_22845)) - y02_22849))}; invoke(t38199, NM(46), SITE(24393), t38200, uint32_t(4)); }); });
return undefined;
}
// step5 84255
double f2412(double i_23484, Value l_23466) { 
return Jmin(5.0, std::ceil(((num(element(l_23466, (i_23484 + 3.0))) - 28.0) / 4.4)));
}
// done2 84428
Value f2437(Box* c2_22125) { 
(void)({ const Value t40553 = c2_22125->v; invoke(t40553, NM(204), SITE(25717), nullptr, uint32_t(0)); });
(void)({ const Value t40554 = c2_22125->v; invoke(t40554, NM(291), SITE(25718), nullptr, uint32_t(0)); });
return undefined;
}
Value w2437(const Call& c) { (void)c; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2437(c2_22125)); }
// function 84938
Value w2450(const Call& c) { (void)c;     Value q2_23798 = c[0]; 
return Value(equal(get(q2_23798, NM(83), SITE(25814)), TX(492)));
}
// laneTxt 85966
Value f2529(Value t_24312, Value x_24313, Value y_24314, Value col_24315, Value size2_24316, Value w2_24317, Box* c2_22125) { Globals& G = *now_; 
(void)({ Value t42049 = c2_22125->v; ({ const Value t42048 = ({ const Value t42047[] = {size2_24316, w2_24317}; call(G.F_31, undefined, t42047, uint32_t(2)); }); set(t42049, NM(26), t42048, SITE(26565)); t42048; }); });
(void)({ const Value t42050 = TX(11); set(c2_22125->v, NM(31), t42050, SITE(26566)); t42050; });
(void)({ const Value t42051 = col_24315; set(c2_22125->v, NM(27), t42051, SITE(26567)); t42051; });
(void)({ const Value t42052 = c2_22125->v; ({ const Value t42053[] = {t_24312, x_24313, y_24314}; invoke(t42052, NM(33), SITE(26568), t42053, uint32_t(3)); }); });
(void)({ const Value t42054 = TX(13); set(c2_22125->v, NM(31), t42054, SITE(26569)); t42054; });
return undefined;
}
Value w2529(const Call& c) { (void)c; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2529(c[0], c[1], c[2], c[3], c[4], c[5], c2_22125)); }
// sign4 85973
Value f2530(Value i_24318, Value hot4_24319, Value world_22127, Box* f3_22146, Box* dz_22138, Box* PX_22161, Value box11_22126, Box* right2_22160, Box* L5_22183, Box* c2_22125, Box* near14_22277, Box* board10_22383, Value st6_22128, Box* PY_22162, Box* line10_22222, Box* pale2_22221, Box* smear_22227, Box* RG_22139, Box* land2_22143, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* v_22135, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* clearOf_22284, Box* kit__22233) { Globals& G = *now_; 
bool US3_24320 = equal(get(get(world_22127, NM(104), SITE(26570)), NM(1431), SITE(26571)), TX(758));
Value z_24321 = f2634(get(i_24318, NM(103), SITE(26572)), world_22127, land2_22143); double K2_24322 = (num(f3_22146->v) / num(add(z_24321, dz_22138->v))); Value txt_24325 = Value(function(w2533, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2));
if (equal(get(i_24318, NM(83), SITE(26573)), TX(54))) {
for (Walk t42055(({ const Value t42056[] = {get(world_22127, NM(104), SITE(26574))}; call(G.boardsOf_1484, undefined, t42056, uint32_t(1)); })); t42055.next();) { Value d_24337 = t42055.now();
{
Box* X_24338 = box(Value((({ Value t42057 = get(i_24318, NM(103), SITE(26575)); (num(t42057) - num(get(G.STOP_1480, NM(123), SITE(26576)))); }) - num(d_24337))));
if (truthy(({ const Value t42058 = near14_22277->v; ({ const Value t42059[] = {Value(function(w2534, "", 1, {Value(reinterpret_cast<uint64_t>(X_24338), 0)}, 2))}; invoke(t42058, NM(73), SITE(26577), t42059, uint32_t(1)); }); }))) {
(void)(X_24338->v = Value((num(X_24338->v) - 26.0)));
}
if (!f2531(X_24338->v, MISSING, PX_22161, z_24321, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138)) {
continue;
}
Value a2_24339 = f2532(X_24338->v, L5_22183, hot4_24319); bool last4_24340 = (equal(d_24337, Value(300.0)) && !truthy(({ const Value t42060[] = {get(world_22127, NM(104), SITE(26578))}; call(G.countsDown_1483, undefined, t42060, uint32_t(1)); }))); double W9_24341 = (less(d_24337, Value(300.0), 1) ? 44.0 : (last4_24340 ? (US3_24320 ? 58.0 : 34.0) : 13.0)); const Value t42066 = listOf(({ Value t42064 = X_24338->v; Value t42065 = ({ const Value t42061[] = {({ const Value t42062[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_24339}; call(G.mixc3_2567, undefined, t42062, uint32_t(3)); })}; call(G.css2_2566, undefined, t42061, uint32_t(1)); }); f2528(t42064, z_24321, Value(1.5), Value(W9_24341), Value(((last4_24340 && US3_24320) ? 26.0 : 17.0)), t42065, ({ const Value t42063[] = {G.WHITE10_2643, Value((0.8 * num(a2_24339)))}; call(G.css2_2566, undefined, t42063, uint32_t(2)); }), undefined, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, smear_22227, line10_22222, c2_22125, carX_22156, s2_22148, yh_22158, H0_22155); })); Value x_24342 = element(t42066, 0.0); Value y_24343 = element(t42066, 1.0);
if (less(d_24337, Value(300.0), 1)) {
{
(void)f2537((num(x_24342) - 15.0), y_24343, a2_24339, c2_22125);
(void)({ Value t42068 = (equal(get(st6_22128, NM(1082), SITE(26579)), TX(1106)) ? add((equal(d_24337, Value(2000.0)) ? TX(2033) : TX(2034)), TX(2035)) : add(Value((num(d_24337) / 1000.0)), TX(2036))); Value t42069 = add(x_24342, Value(7.0)); Value t42070 = add(y_24343, Value(4.0)); f2533(t42068, t42069, t42070, ({ const Value t42067[] = {G.WHITE10_2643, a2_24339}; call(G.css2_2566, undefined, t42067, uint32_t(2)); }), Value(10.5), undefined, c2_22125); });
}
} else {
if (last4_24340) {
{
double h5_24345 = (US3_24320 ? (-5.0) : 0.0); Value q2_24346 = add(x_24342, Value((US3_24320 ? 10.0 : 7.0)));
(void)({ double t42071 = (US3_24320 ? (num(x_24342) - 9.0) : (num(x_24342) - 8.0)); f2537(t42071, add(y_24343, Value(h5_24345)), a2_24339, c2_22125); });
(void)({ Value t42074 = c2_22125->v; ({ const Value t42073 = ({ const Value t42072[] = {G.WHITE10_2643, a2_24339}; call(G.css2_2566, undefined, t42072, uint32_t(2)); }); set(t42074, NM(289), t42073, SITE(26580)); t42073; }); });
(void)({ const double t42075 = 1.8; set(c2_22125->v, NM(290), Value(t42075), SITE(26581)); t42075; });
(void)({ const Value t42076 = c2_22125->v; invoke(t42076, NM(119), SITE(26582), nullptr, uint32_t(0)); });
(void)({ const Value t42077 = c2_22125->v; ({ const Value t42078[] = {Value((num(q2_24346) - 4.0)), add(add(y_24343, Value(h5_24345)), Value(4.0))}; invoke(t42077, NM(326), SITE(26583), t42078, uint32_t(2)); }); });
(void)({ const Value t42079 = c2_22125->v; ({ const Value t42080[] = {add(q2_24346, Value(4.0)), Value((num(add(y_24343, Value(h5_24345))) - 4.0))}; invoke(t42079, NM(276), SITE(26584), t42080, uint32_t(2)); }); });
(void)({ const Value t42081 = c2_22125->v; ({ const Value t42082[] = {Value((num(q2_24346) - 1.5)), Value((num(add(y_24343, Value(h5_24345))) - 4.0))}; invoke(t42081, NM(326), SITE(26585), t42082, uint32_t(2)); }); });
(void)({ const Value t42083 = c2_22125->v; ({ const Value t42084[] = {add(q2_24346, Value(4.0)), Value((num(add(y_24343, Value(h5_24345))) - 4.0))}; invoke(t42083, NM(276), SITE(26586), t42084, uint32_t(2)); }); });
(void)({ const Value t42085 = c2_22125->v; ({ const Value t42086[] = {add(q2_24346, Value(4.0)), add(add(y_24343, Value(h5_24345)), Value(1.5))}; invoke(t42085, NM(276), SITE(26587), t42086, uint32_t(2)); }); });
(void)({ const Value t42087 = c2_22125->v; invoke(t42087, NM(291), SITE(26588), nullptr, uint32_t(0)); });
if (US3_24320) {
(void)({ Value t42089 = add(y_24343, Value(9.5)); f2533(TX(2037), x_24342, t42089, ({ const Value t42088[] = {G.WHITE10_2643, a2_24339}; call(G.css2_2566, undefined, t42088, uint32_t(2)); }), Value(9.5), undefined, c2_22125); });
}
}
} else {
{
(void)({ Value t42092 = c2_22125->v; ({ const Value t42091 = ({ const Value t42090[] = {G.WHITE10_2643, a2_24339}; call(G.css2_2566, undefined, t42090, uint32_t(2)); }); set(t42092, NM(289), t42091, SITE(26589)); t42091; }); });
(void)({ const double t42093 = 1.5; set(c2_22125->v, NM(290), Value(t42093), SITE(26590)); t42093; });
(void)({ const Value t42094 = c2_22125->v; invoke(t42094, NM(119), SITE(26591), nullptr, uint32_t(0)); });
{ double e_24347 = 0.0;
for (; ({ double t42096 = e_24347; (t42096 < (num(d_24337) / 100.0)); }); (e_24347 = (e_24347 + 1.0))) {
{
(void)({ const Value t42097 = c2_22125->v; ({ const Value t42098[] = {Value((num(x_24342) - 3.5)), Value(({ Value t42099 = add(y_24343, Value(5.0)); (num(t42099) - (e_24347 * 4.4)); }))}; invoke(t42097, NM(326), SITE(26592), t42098, uint32_t(2)); }); });
(void)({ const Value t42100 = c2_22125->v; ({ const Value t42101[] = {add(x_24342, Value(3.5)), Value(({ Value t42102 = add(y_24343, Value(2.0)); (num(t42102) - (e_24347 * 4.4)); }))}; invoke(t42100, NM(276), SITE(26593), t42101, uint32_t(2)); }); });
}
} }
(void)({ const Value t42103 = c2_22125->v; invoke(t42103, NM(291), SITE(26594), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t42104 = 1.0; set(c2_22125->v, NM(30), Value(t42104), SITE(26595)); t42104; });
}
}
}
if ((equal(get(i_24318, NM(83), SITE(26596)), TX(642)) && US3_24320)) {
{
if (!f2531(get(i_24318, NM(103), SITE(26597)), MISSING, PX_22161, z_24321, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138)) {
return undefined;
}
Value a2_24348 = f2532(get(i_24318, NM(103), SITE(26598)), L5_22183, hot4_24319); Value n3_24349 = (equal(get(st6_22128, NM(1082), SITE(26601)), TX(1106)) ? Value((Jround(((num(get(i_24318, NM(296), SITE(26599))) / 1.609) / 5.0)) * 5.0)) : get(i_24318, NM(296), SITE(26600))); const Value t42108 = listOf(({ Value t42107 = get(i_24318, NM(103), SITE(26602)); f2528(t42107, z_24321, Value(1.9), Value(19.0), Value(24.0), ({ const Value t42105[] = {({ const Value t42106[] = {get(L5_22183->v, NM(104), SITE(26603)), G.WHITE10_2643, Value((0.82 * num(a2_24348)))}; call(G.mixc3_2567, undefined, t42106, uint32_t(3)); })}; call(G.css2_2566, undefined, t42105, uint32_t(1)); }), TX(2038), undefined, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, smear_22227, line10_22222, c2_22125, carX_22156, s2_22148, yh_22158, H0_22155); })); Value x_24350 = element(t42108, 0.0); Value y_24351 = element(t42108, 1.0);
(void)f2533(TX(2039), x_24350, Value((num(y_24351) - 5.4)), TX(2038), Value(5.0), Value(700.0), c2_22125);
(void)f2533(TX(2040), x_24350, Value((num(y_24351) - 0.6)), TX(2038), Value(5.0), Value(700.0), c2_22125);
(void)({ Value t42109 = add(y_24351, Value(9.4)); f2533(n3_24349, x_24350, t42109, TX(2038), Value((less(n3_24349, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_22125); });
(void)({ const double t42110 = 1.0; set(c2_22125->v, NM(30), Value(t42110), SITE(26604)); t42110; });
return undefined;
}
}
if ((equal(get(i_24318, NM(83), SITE(26605)), TX(642)) && f2531(get(i_24318, NM(103), SITE(26606)), MISSING, PX_22161, z_24321, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138))) {
{
Value a2_24352 = f2532(get(i_24318, NM(103), SITE(26607)), L5_22183, hot4_24319); Value x_24353 = f2588(get(i_24318, NM(103), SITE(26608)), z_24321, carX_22156, s2_22148, f3_22146, dz_22138); double y_24354 = f2589(({ const Value t42111 = world_22127; ({ const Value t42112[] = {get(i_24318, NM(103), SITE(26609))}; invoke(t42111, NM(42), SITE(26610), t42112, uint32_t(1)); }); }), z_24321, yh_22158, H0_22155, f3_22146, dz_22138); double yy_24355 = (y_24354 - (2.5 * K2_24322)); double R6_24356 = 8.6;
(void)({ Value t42116 = c2_22125->v; ({ const Value t42115 = ({ const Value t42113[] = {({ const Value t42114[] = {line10_22222->v, pale2_22221->v, Value(0.45)}; call(G.mixc3_2567, undefined, t42114, uint32_t(3)); }), Value(0.9)}; call(G.css2_2566, undefined, t42113, uint32_t(2)); }); set(t42116, NM(289), t42115, SITE(26611)); t42115; }); });
(void)({ const double t42117 = Jmax(1.4, (0.07 * K2_24322)); set(c2_22125->v, NM(290), Value(t42117), SITE(26612)); t42117; });
(void)({ const Value t42118 = c2_22125->v; invoke(t42118, NM(119), SITE(26613), nullptr, uint32_t(0)); });
(void)({ const Value t42119 = c2_22125->v; ({ const Value t42120[] = {x_24353, Value(y_24354)}; invoke(t42119, NM(326), SITE(26614), t42120, uint32_t(2)); }); });
(void)({ const Value t42121 = c2_22125->v; ({ const Value t42122[] = {x_24353, Value((yy_24355 + R6_24356))}; invoke(t42121, NM(276), SITE(26615), t42122, uint32_t(2)); }); });
(void)({ const Value t42123 = c2_22125->v; invoke(t42123, NM(291), SITE(26616), nullptr, uint32_t(0)); });
(void)({ Value t42126 = c2_22125->v; ({ const double t42125 = (1.0 - (0.5 * num(({ const Value t42124[] = {Value(((num(smear_22227->v) * K2_24322) / 30.0))}; call(G.clamp4_264, undefined, t42124, uint32_t(1)); })))); set(t42126, NM(30), Value(t42125), SITE(26617)); t42125; }); });
(void)({ const Value t42127 = c2_22125->v; invoke(t42127, NM(119), SITE(26618), nullptr, uint32_t(0)); });
(void)({ const Value t42128 = c2_22125->v; ({ const Value t42129[] = {x_24353, Value(yy_24355), Value(R6_24356), Value(0.0), Value(G.TAU35_2629)}; invoke(t42128, NM(275), SITE(26619), t42129, uint32_t(5)); }); });
(void)({ Value t42133 = c2_22125->v; ({ const Value t42132 = ({ const Value t42130[] = {({ const Value t42131[] = {get(L5_22183->v, NM(104), SITE(26620)), G.WHITE10_2643, Value((0.82 * num(a2_24352)))}; call(G.mixc3_2567, undefined, t42131, uint32_t(3)); })}; call(G.css2_2566, undefined, t42130, uint32_t(1)); }); set(t42133, NM(27), t42132, SITE(26621)); t42132; }); });
(void)({ const Value t42134 = c2_22125->v; invoke(t42134, NM(204), SITE(26622), nullptr, uint32_t(0)); });
if (truthy(get(i_24318, NM(296), SITE(26623)))) {
{
(void)({ Value t42138 = c2_22125->v; ({ const Value t42137 = ({ const Value t42135[] = {({ const Value t42136[] = {get(L5_22183->v, NM(104), SITE(26624)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_24352}; call(G.mixc3_2567, undefined, t42136, uint32_t(3)); })}; call(G.css2_2566, undefined, t42135, uint32_t(1)); }); set(t42138, NM(289), t42137, SITE(26625)); t42137; }); });
(void)({ const double t42139 = 2.2; set(c2_22125->v, NM(290), Value(t42139), SITE(26626)); t42139; });
(void)({ const Value t42140 = c2_22125->v; invoke(t42140, NM(119), SITE(26627), nullptr, uint32_t(0)); });
(void)({ const Value t42141 = c2_22125->v; ({ const Value t42142[] = {x_24353, Value(yy_24355), Value((R6_24356 - 1.2)), Value(0.0), Value(G.TAU35_2629)}; invoke(t42141, NM(275), SITE(26628), t42142, uint32_t(5)); }); });
(void)({ const Value t42143 = c2_22125->v; invoke(t42143, NM(291), SITE(26629), nullptr, uint32_t(0)); });
(void)({ Value t42146 = (equal(get(st6_22128, NM(1082), SITE(26632)), TX(1106)) ? Value((Jround(((num(get(i_24318, NM(296), SITE(26630))) / 1.609) / 5.0)) * 5.0)) : get(i_24318, NM(296), SITE(26631))); Value t42147 = ({ const Value t42144[] = {({ const Value t42145[] = {world_22127, get(i_24318, NM(103), SITE(26633))}; call(G.figureAt_1670, undefined, t42145, uint32_t(2)); })}; call(G.css2_2566, undefined, t42144, uint32_t(1)); }); f2533(t42146, x_24353, Value((yy_24355 + 3.8)), t42147, Value((less(get(i_24318, NM(296), SITE(26634)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_22125); });
}
} else {
{
(void)({ const Value t42148 = TX(792); set(c2_22125->v, NM(289), t42148, SITE(26635)); t42148; });
(void)({ const double t42149 = 1.0; set(c2_22125->v, NM(290), Value(t42149), SITE(26636)); t42149; });
(void)({ const Value t42150 = c2_22125->v; invoke(t42150, NM(119), SITE(26637), nullptr, uint32_t(0)); });
for (Walk t42151(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t42151.next();) { Value q2_24357 = t42151.now();
{
(void)({ const Value t42152 = c2_22125->v; ({ const Value t42153[] = {add(Value((num(x_24353) - 5.0)), q2_24357), Value(((yy_24355 + 5.0) + (num(q2_24357) * 0.5)))}; invoke(t42152, NM(326), SITE(26638), t42153, uint32_t(2)); }); });
(void)({ const Value t42154 = c2_22125->v; ({ const Value t42155[] = {add(add(x_24353, Value(5.0)), q2_24357), Value(((yy_24355 - 5.0) + (num(q2_24357) * 0.5)))}; invoke(t42154, NM(276), SITE(26639), t42155, uint32_t(2)); }); });
}
}
(void)({ const Value t42156 = c2_22125->v; invoke(t42156, NM(291), SITE(26640), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42157 = 1.0; set(c2_22125->v, NM(30), Value(t42157), SITE(26641)); t42157; });
}
}
if (equal(get(i_24318, NM(83), SITE(26642)), TX(762))) {
{
if (f2531(get(i_24318, NM(103), SITE(26643)), MISSING, PX_22161, z_24321, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138)) {
(void)({ Value t42160 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value t42161 = f2588(get(i_24318, NM(103), SITE(26644)), z_24321, carX_22156, s2_22148, f3_22146, dz_22138); double t42162 = f2589(({ const Value t42158 = world_22127; ({ const Value t42159[] = {get(i_24318, NM(103), SITE(26645))}; invoke(t42158, NM(42), SITE(26646), t42159, uint32_t(1)); }); }), z_24321, yh_22158, H0_22155, f3_22146, dz_22138); Value t42163 = get(i_24318, NM(126), SITE(26647)); f1970(t42160, t42161, t42162, K2_24322, t42163, f2532(get(i_24318, NM(103), SITE(26648)), L5_22183, hot4_24319), txt_24325); });
}
return undefined;
}
}

if (equal(get(i_24318, NM(83), SITE(26649)), TX(622))) {
(void)({ Value t42168 = get(i_24318, NM(103), SITE(26650)); Value t42169 = get(i_24318, NM(91), SITE(26651)); f2535(t42168, t42169, (equal(get(st6_22128, NM(1082), SITE(26656)), TX(1106)) ? add(({ const Value t42164 = Value(Jround((num(get(i_24318, NM(42), SITE(26652))) * 3.281))); ({ const Value t42165[] = {TX(2041)}; invoke(t42164, NM(1581), SITE(26653), t42165, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t42166 = get(i_24318, NM(42), SITE(26654)); ({ const Value t42167[] = {TX(2041)}; invoke(t42166, NM(1581), SITE(26655), t42167, uint32_t(1)); }); }), TX(1964))), undefined, undefined, US3_24320, world_22127, c2_22125, board10_22383, z_24321, L5_22183, txt_24325, PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138, hot4_24319, PY_22162, smear_22227, line10_22222, yh_22158, H0_22155); });
}
if (equal(get(i_24318, NM(83), SITE(26657)), TX(492))) {
(void)({ Value t42170 = get(i_24318, NM(103), SITE(26658)); f2535(t42170, get(i_24318, NM(91), SITE(26659)), null, Value(true), undefined, US3_24320, world_22127, c2_22125, board10_22383, z_24321, L5_22183, txt_24325, PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138, hot4_24319, PY_22162, smear_22227, line10_22222, yh_22158, H0_22155); });
}
if (equal(get(i_24318, NM(83), SITE(26660)), TX(369))) {
(void)({ Value t42175 = get(i_24318, NM(103), SITE(26661)); Value t42176 = Value(toStr(get(i_24318, NM(126), SITE(26662)))); f2535(t42175, t42176, (equal(get(st6_22128, NM(1082), SITE(26667)), TX(1106)) ? add(({ const Value t42171 = Value(Jround((num(get(i_24318, NM(42), SITE(26663))) * 3.281))); ({ const Value t42172[] = {TX(2041)}; invoke(t42171, NM(1581), SITE(26664), t42172, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t42173 = get(i_24318, NM(42), SITE(26665)); ({ const Value t42174[] = {TX(2041)}; invoke(t42173, NM(1581), SITE(26666), t42174, uint32_t(1)); }); }), TX(1964))), Value(false), Value(true), US3_24320, world_22127, c2_22125, board10_22383, z_24321, L5_22183, txt_24325, PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138, hot4_24319, PY_22162, smear_22227, line10_22222, yh_22158, H0_22155); });
}
if (equal(get(i_24318, NM(83), SITE(26668)), TX(495))) {
(void)({ double t42177 = (num(get(i_24318, NM(103), SITE(26669))) - 45.0); f2535(Value(t42177), get(i_24318, NM(91), SITE(26670)), undefined, undefined, undefined, US3_24320, world_22127, c2_22125, board10_22383, z_24321, L5_22183, txt_24325, PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138, hot4_24319, PY_22162, smear_22227, line10_22222, yh_22158, H0_22155); });
}
if (equal(get(i_24318, NM(83), SITE(26671)), TX(61))) {
(void)({ double t42182 = (num(get(i_24318, NM(103), SITE(26672))) - 130.0); Value t42183 = get(i_24318, NM(91), SITE(26673)); f2535(Value(t42182), t42183, (equal(get(st6_22128, NM(1082), SITE(26680)), TX(1106)) ? add(({ const Value t42178 = Value((num(get(i_24318, NM(85), SITE(26674))) / 1609.0)); ({ const Value t42179[] = {Value(1.0)}; invoke(t42178, NM(437), SITE(26675), t42179, uint32_t(1)); }); }), TX(2035)) : (less(get(i_24318, NM(85), SITE(26679)), Value(950.0), 1) ? add(({ const Value t42180 = Value((num(get(i_24318, NM(85), SITE(26676))) / 1000.0)); ({ const Value t42181[] = {Value(1.0)}; invoke(t42180, NM(437), SITE(26677), t42181, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(get(i_24318, NM(85), SITE(26678))) / 10.0)) * 10.0)), TX(1964)))), undefined, undefined, US3_24320, world_22127, c2_22125, board10_22383, z_24321, L5_22183, txt_24325, PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138, hot4_24319, PY_22162, smear_22227, line10_22222, yh_22158, H0_22155); });
}
if (equal(get(i_24318, NM(83), SITE(26681)), TX(55))) {
for (Walk t42184(listed({Value(1000.0), Value(300.0)})); t42184.next();) { Value e_24372 = t42184.now();
{
double X_24373 = (({ Value t42185 = get(i_24318, NM(103), SITE(26682)); (num(t42185) - num(get(G.STOP_1480, NM(123), SITE(26683)))); }) - num(e_24372));
if (!f2531(Value(X_24373), 90.0, PX_22161, z_24321, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138)) {
continue;
}
Value q2_24374 = f2532(Value(X_24373), L5_22183, hot4_24319); Value t_24375 = (equal(e_24372, Value(1000.0)) ? (equal(get(st6_22128, NM(1082), SITE(26684)), TX(1106)) ? TX(2043) : TX(2044)) : (equal(get(st6_22128, NM(1082), SITE(26685)), TX(1106)) ? TX(2045) : TX(2046))); const Value t42190 = listOf(({ Value t42189 = ({ const Value t42186[] = {({ const Value t42187[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_24374}; call(G.mixc3_2567, undefined, t42187, uint32_t(3)); })}; call(G.css2_2566, undefined, t42186, uint32_t(1)); }); f2528(Value(X_24373), z_24321, Value(1.6), Value((US3_24320 ? 66.0 : 56.0)), Value((US3_24320 ? 26.0 : 17.0)), t42189, ({ const Value t42188[] = {G.WHITE10_2643, Value((0.7 * num(q2_24374)))}; call(G.css2_2566, undefined, t42188, uint32_t(2)); }), undefined, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, smear_22227, line10_22222, c2_22125, carX_22156, s2_22148, yh_22158, H0_22155); })); Value x_24376 = element(t42190, 0.0); Value y_24377 = element(t42190, 1.0);
if (US3_24320) {
{
(void)({ double t42192 = (num(y_24377) - 1.0); f2533(TX(2047), x_24376, Value(t42192), ({ const Value t42191[] = {G.WHITE10_2643, q2_24374}; call(G.css2_2566, undefined, t42191, uint32_t(2)); }), Value(10.5), undefined, c2_22125); });
(void)({ Value t42194 = add(y_24377, Value(9.5)); f2533(t_24375, x_24376, t42194, ({ const Value t42193[] = {G.WHITE10_2643, q2_24374}; call(G.css2_2566, undefined, t42193, uint32_t(2)); }), Value(9.5), undefined, c2_22125); });
}
} else {
{
(void)({ double t42196 = (num(x_24376) - 20.0); Value t42197 = add(y_24377, Value(4.8)); f2533(TX(304), Value(t42196), t42197, ({ const Value t42195[] = {G.WHITE10_2643, q2_24374}; call(G.css2_2566, undefined, t42195, uint32_t(2)); }), Value(13.0), Value(700.0), c2_22125); });
(void)f2536((num(x_24376) - 6.0), y_24377, q2_24374, c2_22125);
(void)({ Value t42199 = add(x_24376, Value(14.0)); Value t42200 = add(y_24377, Value(4.0)); f2533(t_24375, t42199, t42200, ({ const Value t42198[] = {G.WHITE10_2643, q2_24374}; call(G.css2_2566, undefined, t42198, uint32_t(2)); }), Value(10.0), undefined, c2_22125); });
}
}
(void)({ const double t42201 = 1.0; set(c2_22125->v, NM(30), Value(t42201), SITE(26686)); t42201; });
}
}
}
if ((((equal(get(i_24318, NM(83), SITE(26687)), TX(55)) || equal(get(i_24318, NM(83), SITE(26688)), TX(623))) && f2531(Value((num(get(i_24318, NM(103), SITE(26689))) - 20.0)), MISSING, PX_22161, z_24321, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138)) && !truthy(get(element(RG_22139->v, get(({ const Value t42202 = world_22127; ({ const Value t42203[] = {get(i_24318, NM(103), SITE(26690))}; invoke(t42202, NM(480), SITE(26691), t42203, uint32_t(1)); }); }), NM(199), SITE(26692))), NM(64), SITE(26693))))) {
{
bool wide4_24378 = (US3_24320 && equal(get(i_24318, NM(83), SITE(26694)), TX(55))); const Value t42210 = listOf(({ double t42207 = (num(get(i_24318, NM(103), SITE(26695))) - 20.0); double t42208 = (equal(get(i_24318, NM(83), SITE(26696)), TX(55)) ? 2.9 : 1.5); Value t42209 = ({ const Value t42204[] = {({ const Value t42205[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2532(get(i_24318, NM(103), SITE(26697)), L5_22183, hot4_24319)}; call(G.mixc3_2567, undefined, t42205, uint32_t(3)); })}; call(G.css2_2566, undefined, t42204, uint32_t(1)); }); f2528(Value(t42207), z_24321, Value(t42208), Value((wide4_24378 ? 54.0 : 15.0)), Value(15.0), t42209, ({ const Value t42206[] = {G.WHITE10_2643, Value(0.7)}; call(G.css2_2566, undefined, t42206, uint32_t(2)); }), undefined, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, smear_22227, line10_22222, c2_22125, carX_22156, s2_22148, yh_22158, H0_22155); })); Value x_24379 = element(t42210, 0.0); Value y_24380 = element(t42210, 1.0);
if (equal(get(i_24318, NM(83), SITE(26698)), TX(55))) {
(void)({ Value t42212 = add(y_24380, Value((wide4_24378 ? 3.8 : 4.6))); f2533((wide4_24378 ? TX(2047) : TX(304)), x_24379, t42212, ({ const Value t42211[] = {G.WHITE10_2643, Value(0.95)}; call(G.css2_2566, undefined, t42211, uint32_t(2)); }), Value((wide4_24378 ? 10.5 : 13.0)), undefined, c2_22125); });
} else {
{
(void)({ Value t42215 = c2_22125->v; ({ const Value t42214 = ({ const Value t42213[] = {G.WHITE10_2643, Value(0.95)}; call(G.css2_2566, undefined, t42213, uint32_t(2)); }); set(t42215, NM(289), t42214, SITE(26699)); t42214; }); });
(void)({ const double t42216 = 1.1; set(c2_22125->v, NM(290), Value(t42216), SITE(26700)); t42216; });
(void)({ const Value t42217 = c2_22125->v; invoke(t42217, NM(119), SITE(26701), nullptr, uint32_t(0)); });
(void)({ const Value t42218 = c2_22125->v; ({ const Value t42219[] = {Value((num(x_24379) - 5.0)), add(y_24380, Value(3.5))}; invoke(t42218, NM(326), SITE(26702), t42219, uint32_t(2)); }); });
(void)({ const Value t42220 = c2_22125->v; ({ const Value t42221[] = {Value((num(x_24379) - 1.5)), Value((num(y_24380) - 2.5))}; invoke(t42220, NM(276), SITE(26703), t42221, uint32_t(2)); }); });
(void)({ const Value t42222 = c2_22125->v; ({ const Value t42223[] = {add(x_24379, Value(1.0)), add(y_24380, Value(1.0))}; invoke(t42222, NM(276), SITE(26704), t42223, uint32_t(2)); }); });
(void)({ const Value t42224 = c2_22125->v; ({ const Value t42225[] = {add(x_24379, Value(2.8)), Value((num(y_24380) - 1.0))}; invoke(t42224, NM(276), SITE(26705), t42225, uint32_t(2)); }); });
(void)({ const Value t42226 = c2_22125->v; ({ const Value t42227[] = {add(x_24379, Value(5.4)), add(y_24380, Value(3.5))}; invoke(t42226, NM(276), SITE(26706), t42227, uint32_t(2)); }); });
(void)({ const Value t42228 = c2_22125->v; invoke(t42228, NM(291), SITE(26707), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42229 = 1.0; set(c2_22125->v, NM(30), Value(t42229), SITE(26708)); t42229; });
}
}
return undefined;
}
Value w2530(const Call& c) { (void)c; const Value world_22127 = c.fn->held_()[0]; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22126 = c.fn->held_()[4]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_22383 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22128 = c.fn->held_()[10]; Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2530(c[0], c[1], world_22127, f3_22146, dz_22138, PX_22161, box11_22126, right2_22160, L5_22183, c2_22125, near14_22277, board10_22383, st6_22128, PY_22162, line10_22222, pale2_22221, smear_22227, RG_22139, land2_22143, carX_22156, s2_22148, yh_22158, H0_22155, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233)); }
// zOf2 86447
double f2573(double e_24593, double z0_24571) { 
return ((e_24593 < 5.0) ? (z0_24571 - (e_24593 * 1.45)) : ((z0_24571 - 5.8) * Jpow(0.88, (e_24593 - 4.0))));
}
// top3 86614
double f2582(Value X_24712, Value world_22127, Value q2_24554, Value A4_24696, Value B15_24697) { Globals& G = *now_; 
Value k2_24713 = f2581(X_24712, A4_24696, B15_24697, world_22127); double i_24714 = std::floor((num(X_24712) / 0.62));
return (less(k2_24713, Value(0.04), 0) ? 0.0 : ({ double t43174 = (num(k2_24713) * (0.66 + (0.12 * num(({ const Value t43170[] = {get(world_22127, NM(492), SITE(27268)), Value(743.0), Value((num(X_24712) / 5.0))}; call(G.noise_269, undefined, t43170, uint32_t(3)); }))))); (t43174 + ({ double t43173 = (0.03 + ({ double t43172 = (0.1 * (1.0 - num(q2_24554))); (t43172 * num(({ const Value t43171[] = {get(world_22127, NM(492), SITE(27269)), Value(746.0), Value(i_24714)}; call(G.hash_268, undefined, t43171, uint32_t(3)); }))); })); (t43173 * Jmin(1.0, (num(k2_24713) * 4.0))); })); }));
}
// back6 85338
Value f2679(Value z_25104, Value up6_25105, double M7_22263, Box* c2_22125, Box* PX_22161, Box* X0_22261, double dX_22260, Box* PY_22162, Value P15_22264, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { if (missing(up6_25105)) up6_25105 = Value(0.0); 
{ double i_25106 = M7_22263;
for (; (i_25106 >= 0.0); (i_25106 = (i_25106 - 1.0))) {
{
Value q2_25107 = f2677(i_25106, z_25104);
(void)({ const Value t43610 = c2_22125->v; ({ const Value t43611[] = {f2588(add(X0_22261->v, Value((i_25106 * dX_22260))), q2_25107, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(add(element(P15_22264, i_25106), up6_25105), q2_25107, yh_22158, H0_22155, f3_22146, dz_22138))}; invoke(t43610, NM(276), SITE(27536), t43611, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2679(const Call& c) { (void)c; const double M7_22263 = num(c.fn->held_()[0]); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_22260 = num(c.fn->held_()[4]); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22264 = c.fn->held_()[6]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2679(c[0], c[1], M7_22263, c2_22125, PX_22161, X0_22261, dX_22260, PY_22162, P15_22264, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); }
// function 85519
Value w2690(const Call& c) { (void)c;   const double M7_22263 = num(c.fn->held_()[0]); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22260 = num(c.fn->held_()[2]); const Value A3_22266 = c.fn->held_()[3]; Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22264 = c.fn->held_()[6]; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22126 = c.fn->held_()[10]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_25178 = 0.0;
for (; (i_25178 <= M7_22263); (i_25178 = (i_25178 + 1.0))) {
{
double X_25179 = num(add(X0_22261->v, Value((i_25178 * dX_22260)))); Value z_25180 = add(element(A3_22266, i_25178), Value(4.6)); Value x_25181 = f2588(Value(X_25179), z_25180, carX_22156, s2_22148, f3_22146, dz_22138); double y_25182 = f2589(element(P15_22264, i_25178), z_25180, yh_22158, H0_22155, f3_22146, dz_22138);
if (truthy(i_25178)) { (void)({ const Value t43633 = c2_22125->v; ({ const Value t43634[] = {x_25181, Value(y_25182)}; invoke(t43633, NM(276), SITE(27543), t43634, uint32_t(2)); }); });
 } else { (void)({ const Value t43635 = c2_22125->v; ({ const Value t43636[] = {x_25181, Value(y_25182)}; invoke(t43635, NM(326), SITE(27544), t43636, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t43637 = c2_22125->v; ({ const Value t43638[] = {add(right2_22160->v, Value(20.0)), add(bot_22159->v, Value(2.0))}; invoke(t43637, NM(276), SITE(27545), t43638, uint32_t(2)); }); });
(void)({ const Value t43639 = c2_22125->v; ({ const Value t43640[] = {Value((num(get(box11_22126, NM(7), SITE(27546))) - 20.0)), add(bot_22159->v, Value(2.0))}; invoke(t43639, NM(276), SITE(27547), t43640, uint32_t(2)); }); });
(void)({ const Value t43641 = c2_22125->v; invoke(t43641, NM(277), SITE(27548), nullptr, uint32_t(0)); });
return undefined;
}
// function 88005
Value w2747(const Call& c) { (void)c;   const Value c2_25442 = c.fn->held_()[0];  Value p_25462 = c[0]; Value n3_25463 = c[1]; 
return ({ const Value t44311 = c2_25442; const Value t44312 = element(t44311, (truthy(n3_25463) ? TX(257) : TX(258))); ({ Arr* t44313 = array(1); spread(t44313, p_25462); const Value t44313r = call(t44312, t44311, t44313->a, uint32_t(t44313->n)); keep(t44313); t44313r; }); });
}
// h4 91421
Value f2824(double n3_25946, Value sd_25940, double b_25941) { Globals& G = *now_; 
return ({ const Value t45213[] = {sd_25940, Value(1902.0), Value(((b_25941 * 40.0) + n3_25946))}; call(G.hash_268, undefined, t45213, uint32_t(3)); });
}
// podium 92287
Value f2897(Value K2_26471, Value P15_26472, Value W9_26473, Value H7_26474, double s2_26475) { Globals& G = *now_; 
double k_26476 = Jmod(s2_26475, 5.0); Value wall6_26477 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_26476);
(void)({ const Value t46227 = P15_26472; ({ const Value t46228[] = {Value(0.0), Value((-8.0)), W9_26473, add(H7_26474, Value(8.0)), wall6_26477}; invoke(t46227, NM(476), SITE(29279), t46228, uint32_t(5)); }); });
if ((k_26476 == 0.0)) {
{
{ double a3_26480 = 2.0;
for (; ({ double t46230 = a3_26480; (t46230 < (num(W9_26473) - 1.0)); }); (void)(a3_26480 = (a3_26480 + 4.6))) {
{
(void)({ const Value t46231 = P15_26472; ({ const Value t46232[] = {Value(a3_26480), Value(0.0), Value(1.3), Value((num(H7_26474) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t46231, NM(476), SITE(29280), t46232, uint32_t(6)); }); });
(void)({ const Value t46233 = P15_26472; ({ const Value t46234[] = {Value((a3_26480 + 0.9)), Value(0.0), Value(0.4), Value((num(H7_26474) - 2.6)), Value(0.2)}; invoke(t46233, NM(566), SITE(29281), t46234, uint32_t(5)); }); });
}
} }
(void)({ const Value t46235 = P15_26472; ({ const Value t46236[] = {Value((-1.0)), Value((num(H7_26474) - 2.6)), add(W9_26473, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46235, NM(476), SITE(29282), t46236, uint32_t(5)); }); });
(void)({ const Value t46237 = P15_26472; ({ const Value t46238[] = {listed({listed({Value((num(W9_26473) * 0.3)), H7_26474}), listed({Value((num(W9_26473) * 0.5)), add(H7_26474, Value(4.6))}), listed({Value((num(W9_26473) * 0.7)), H7_26474})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46237, NM(562), SITE(29283), t46238, uint32_t(2)); }); });
(void)({ const Value t46239 = P15_26472; ({ const Value t46240[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H7_26474}), listed({W9_26473, H7_26474}), listed({W9_26473, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t46239, NM(567), SITE(29284), t46240, uint32_t(3)); }); });
}
} else {
if (((k_26476 == 1.0) || (k_26476 == 3.0))) {
(void)({ const Value t46241[] = {K2_26471, P15_26472, Value(function(w2898, "", 2, {W9_26473, H7_26474, Value(s2_26475)}, 2))}; call(G.alive_2620, undefined, t46241, uint32_t(3)); });
} else {
{
(void)({ const Value t46242 = P15_26472; ({ const Value t46243[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_26473) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H7_26474) * 0.5)), Value(s2_26475), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t46242, NM(569), SITE(29285), t46243, uint32_t(10)); }); });
(void)({ const Value t46244 = P15_26472; ({ const Value t46245[] = {Value((-0.6)), Value((num(H7_26474) - 1.4)), add(W9_26473, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t46244, NM(476), SITE(29286), t46245, uint32_t(5)); }); });
(void)({ const Value t46246[] = {K2_26471, P15_26472, listed({listed({listed({Value(0.0), H7_26474}), listed({W9_26473, H7_26474})}), listed({listed({Value(0.0), Value((num(H7_26474) - 1.6))}), listed({W9_26473, Value((num(H7_26474) - 1.6))})})}), ({ Value t46247 = G.NEON2_2834; element(t46247, element(G.COLS2_2869, Jmod(s2_26475, 6.0))); })}; call(G.lightLine_2925, undefined, t46246, uint32_t(4)); });
}
}
}
double a2_26478 = (num(W9_26473) * 0.68); double w_26479 = (num(W9_26473) * 0.3);
(void)({ const Value t46248 = P15_26472; ({ const Value t46249[] = {Value(a2_26478), Value(4.6), Value(w_26479), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t46248, NM(476), SITE(29287), t46249, uint32_t(5)); }); });
for (Walk t46250(listed({Value(0.06), Value(0.94)})); t46250.next();) { Value u_26497 = t46250.now();
(void)({ const Value t46251 = P15_26472; ({ const Value t46252[] = {Value(((a2_26478 + (w_26479 * num(u_26497))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t46251, NM(476), SITE(29288), t46252, uint32_t(6)); }); });
}
if (less(get(get(K2_26471, NM(207), SITE(29289)), NM(65), SITE(29290)), Value(0.02), 1)) {
(void)({ const Value t46253[] = {K2_26471, P15_26472, Value(function(w2899, "", 2, {Value(a2_26478), Value(w_26479)}, 2))}; call(G.alive_2620, undefined, t46253, uint32_t(3)); });
}
return undefined;
}
// stucco 92472
Value f2913(Value P15_26558, double w_26559, double s2_26560, bool big4_26561) { Globals& G = *now_; 
Value q2_26563 = ({ Value t46529 = G.STUCCO_2944; element(t46529, double(i32((num(f2914(1.0, s2_26560)) * 5.0)) | i32(0.0))); }); Value t_26564 = ({ Value t46530 = G.ROOFS3_2945; element(t46530, double(i32((num(f2914(2.0, s2_26560)) * 4.0)) | i32(0.0))); }); bool two11_26565 = (big4_26561 || less(f2914(3.0, s2_26560), Value(0.5), 0)); double H7_26566 = (two11_26565 ? 6.0 : 3.1); double g_26567 = 5.6;
(void)({ const Value t46531 = P15_26558; ({ const Value t46532[] = {Value(0.0), Value((-0.3)), Value((w_26559 - g_26567)), Value((H7_26566 + 0.3)), q2_26563}; invoke(t46531, NM(476), SITE(29432), t46532, uint32_t(5)); }); });
(void)f2915(0.0, H7_26566, (w_26559 - g_26567), 1.5, 2.0, P15_26558, t_26564);
(void)({ const Value t46533 = P15_26558; ({ const Value t46534[] = {Value((w_26559 - g_26567)), Value((-0.3)), Value(g_26567), Value(3.2), q2_26563}; invoke(t46533, NM(476), SITE(29433), t46534, uint32_t(5)); }); });
(void)f2915(((w_26559 - g_26567) - 0.2), 2.9, (g_26567 + 0.2), 1.2, 1.5, P15_26558, t_26564);
(void)({ const Value t46535 = P15_26558; ({ const Value t46536[] = {Value(((w_26559 - g_26567) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t46535, NM(476), SITE(29434), t46536, uint32_t(5)); }); });
(void)({ const Value t46537 = P15_26558; ({ const Value t46538[] = {({ const Value t46539 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t46540[] = {Value(function(w2918, "", 1, {Value(w_26559), Value(g_26567)}, 2))}; invoke(t46539, NM(16), SITE(29435), t46540, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t46537, NM(210), SITE(29436), t46538, uint32_t(3)); }); });
(void)({ const Value t46541 = P15_26558; ({ const Value t46542[] = {Value((w_26559 - 0.4)), Value(2.4), Value(2.0)}; invoke(t46541, NM(133), SITE(29437), t46542, uint32_t(3)); }); });
double n3_26569 = Jmax(1.0, double(i32((((w_26559 - g_26567) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_26580 = 0.0;
for (; (f3_26580 < (two11_26565 ? 2.0 : 1.0)); (f3_26580 = (f3_26580 + 1.0))) {
(void)({ const Value t46544 = P15_26558; ({ const Value t46545[] = {Value((0.9 + (truthy(f3_26580) ? 0.0 : 2.2))), Value((0.9 + (f3_26580 * 2.9))), Value((truthy(f3_26580) ? (n3_26569 + 1.0) : n3_26569)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_26560 * 3.0) + f3_26580)), made(SHAPE(81), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t46544, NM(569), SITE(29438), t46545, uint32_t(10)); }); });
} }
(void)({ const Value t46546 = P15_26558; ({ const Value t46547[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t46548 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t46548, double(i32((num(f2914(5.0, s2_26560)) * 2.0)) | i32(0.0))); })}; invoke(t46546, NM(562), SITE(29439), t46547, uint32_t(2)); }); });
if (less(f2914(6.0, s2_26560), Value(0.4), 0)) {
(void)({ const Value t46549 = P15_26558; ({ const Value t46550[] = {listed({listed({listed({Value(((w_26559 - g_26567) - 1.2)), Value((H7_26566 + 1.4))}), listed({Value(((w_26559 - g_26567) - 1.2)), Value((H7_26566 + 2.0))})})}), get(P15_26558, NM(190), SITE(29440)), Value(1.0)}; invoke(t46549, NM(210), SITE(29441), t46550, uint32_t(3)); }); });
}
return undefined;
}
// function 93230
Value w2933(const Call& c) { (void)c;   const Value c2_26624 = c.fn->held_()[0];  Value p_26718 = c[0]; Value i_26719 = c[1]; 
return ({ const Value t46919 = c2_26624; const Value t46920 = element(t46919, (truthy(i_26719) ? TX(257) : TX(258))); ({ const Value t46921[] = {element(p_26718, 0.0), element(p_26718, 1.0)}; call(t46920, t46919, t46921, uint32_t(2)); }); });
}
// function 103936
Value w3207(const Call& c) { (void)c;   const double X_28867 = num(c.fn->held_()[0]); const Value wide4_28862 = c.fn->held_()[1];  Value q2_28871 = c[0]; 
return Value(((equal(get(q2_28871, NM(83), SITE(32347)), TX(616)) && less(get(q2_28871, NM(493), SITE(32348)), Value(90.0), 0)) && ({ double t51511 = std::fabs(((X_28867 + 3.2) - num(get(q2_28871, NM(103), SITE(32349))))); less(Value(t51511), ({ const Value t51510 = element(wide4_28862, get(q2_28871, NM(478), SITE(32350))); truthy(t51510) ? t51510 : Value(11.0); }), 0); })));
}
// function 115309
Value w3394(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(34686)), nullptr, uint32_t(0));
}
// folk2 119694
Value f3683(Value q2_32656, double i_32657) { 
(void)({ const Value t60023 = q2_32656; Value t60022 = get(t60023, NM(505), SITE(37369)); if (!truthy(t60022)) { t60022 = Value(array()); set(t60023, NM(505), t60022, SITE(37370)); } t60022; });
return ({ const Value t60025 = get(q2_32656, NM(505), SITE(37371)); const Value t60026 = Value(i_32657); Value t60024 = element(t60025, t60026); if (!truthy(t60024)) { t60024 = ({ const Value t60027 = Value(function(w3684, "", 0, {q2_32656, Value(i_32657)}, 2)); call(t60027, undefined, nullptr, uint32_t(0)); }); put(t60025, t60026, t60024); } t60024; });
}
// deck2 123649
Value f3884(Value K2_34130, Value on14_34131, double Zn_34132, double Zf_34133, double H7_34134) { Globals& G = *now_; if (missing(Zn_34132)) Zn_34132 = 37.5; if (missing(Zf_34133)) Zf_34133 = 46.5; if (missing(H7_34134)) H7_34134 = 13.0; 
const Value t63316 = K2_34130; needObject(t63316); Value c2_34135 = get(t63316, NM(186), SITE(39221)); Value L5_34136 = get(t63316, NM(207), SITE(39222)); Value css12_34137 = get(t63316, NM(555), SITE(39223)); Value mixc18_34138 = get(t63316, NM(556), SITE(39224)); Value world_34139 = get(t63316, NM(500), SITE(39225)); Value PX_34140 = get(t63316, NM(592), SITE(39226)); Value PY_34141 = get(t63316, NM(593), SITE(39227)); Value f3_34142 = get(t63316, NM(116), SITE(39228)); Value dz_34143 = get(t63316, NM(587), SITE(39229)); double S44_34144 = 34.0; double x02_34145 = (num(get(K2_34130, NM(498), SITE(39230))) - 40.0); Value x12_34146 = add(get(K2_34130, NM(499), SITE(39231)), Value(60.0)); double m3_34147 = (num(f3_34142) / num(add(Value(Zn_34132), dz_34143))); Value con_34148 = ({ const Value t63318 = ({ const Value t63317[] = {K2_34130}; call(G.near6_3183, undefined, t63317, uint32_t(1)); }); ({ const Value t63319[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t63318, undefined, t63319, uint32_t(1)); }); }); Value dk_34149 = ({ const Value t63321 = ({ const Value t63320[] = {K2_34130}; call(G.near6_3183, undefined, t63320, uint32_t(1)); }); ({ const Value t63322[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t63321, undefined, t63322, uint32_t(1)); }); }); Value under13_34150 = ({ const Value t63323[] = {({ const Value t63324[] = {({ const Value t63325 = L5_34136; ({ const Value t63326[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t63325, NM(193), SITE(39232), t63326, uint32_t(1)); }); }), get(L5_34136, NM(104), SITE(39233)), Value(0.3)}; call(mixc18_34138, undefined, t63324, uint32_t(3)); })}; call(css12_34137, undefined, t63323, uint32_t(1)); }); Value runs5_34151 = Value(array()); double far8_34152 = 476.0; double end2_34153 = (std::ceil((num(add(x12_34146, Value(far8_34152))) / S44_34144)) * S44_34144);
Value a2_34154 = null;
{ double X_34155 = (std::floor(((x02_34145 - far8_34152) / S44_34144)) * S44_34144);
for (; (X_34155 <= end2_34153); (void)(X_34155 = (X_34155 + S44_34144))) {
{
Value q2_34156 = ({ const bool t63329 = (X_34155 < end2_34153); !t63329 ? Value(t63329) : ({ const Value t63328[] = {Value((X_34155 + (S44_34144 / 2.0)))}; call(on14_34131, undefined, t63328, uint32_t(1)); }); });
if (truthy(({ const Value t63330 = q2_34156; !truthy(t63330) ? t63330 : Value(equal(a2_34154, null)); }))) {
(void)(a2_34154 = Value(X_34155));
}
if ((!truthy(q2_34156) && !equal(a2_34154, null))) {
{
if ((((({ double t63331 = X_34155; (t63331 - num(a2_34154)); }) > 400.0) && (X_34155 > x02_34145)) && less(a2_34154, x12_34146, 0))) {
(void)({ const Value t63332 = runs5_34151; ({ const Value t63333[] = {listed({a2_34154, Value(X_34155)})}; invoke(t63332, NM(2), SITE(39234), t63333, uint32_t(1)); }); });
}
(void)(a2_34154 = null);
}
}
}
} }
for (Walk t63334(runs5_34151); t63334.next();) { const Value t63335 = listOf(t63334.now()); Value a0_34157 = element(t63335, 0.0); Value b0_34158 = element(t63335, 1.0);
{
Value zn_34160 = Value(function(w3886, "zn", 1, {Value(Zn_34132), Value(H7_34134), a0_34157, b0_34158}, 2)); Value wall6_34162 = Value(function(w3888, "wall6", 1, {Value(H7_34134), a0_34157, b0_34158}, 2)); Value l_34163 = Value(array()); double v0_34164 = Jmax(num(a0_34157), (std::floor((x02_34145 / S44_34144)) * S44_34144)); double v1_34165 = Jmin(num(b0_34158), num(x12_34146));
{ double X_34175 = v0_34164;
for (; (X_34175 < v1_34165); (void)(X_34175 = (X_34175 + 8.5))) {
(void)({ const Value t63337 = l_34163; ({ const Value t63338[] = {Value(X_34175)}; invoke(t63337, NM(2), SITE(39235), t63338, uint32_t(1)); }); });
} }
(void)({ const Value t63339 = l_34163; ({ const Value t63340[] = {Value(v1_34165)}; invoke(t63339, NM(2), SITE(39236), t63340, uint32_t(1)); }); });
if (less(lengthOf(l_34163, SITE(39237)), Value(2.0), 0)) {
continue;
}
{ double X_34176 = (v0_34164 + (S44_34144 / 2.0));
for (; (X_34176 < v1_34165); (void)(X_34176 = (X_34176 + S44_34144))) {
{
double h4_34177 = f3885(Value(X_34176), H7_34134, a0_34157, b0_34158);
if ((h4_34177 < 5.4)) {
continue;
}
Value P15_34178 = ({ const Value t63342[] = {K2_34130, ({ const Value t63343[] = {Value(X_34176), Value((Zf_34133 - 1.0))}; call(PX_34140, undefined, t63343, uint32_t(2)); }), ({ const Value t63344[] = {({ const Value t63345 = world_34139; ({ const Value t63346[] = {Value(X_34176)}; invoke(t63345, NM(42), SITE(39238), t63346, uint32_t(1)); }); }), Value((Zf_34133 - 1.0))}; call(PY_34141, undefined, t63344, uint32_t(2)); }), Value((num(f3_34142) / num(add(Value((Zf_34133 - 1.0)), dz_34143))))}; call(G.pen6_3907, undefined, t63342, uint32_t(4)); }); double w_34179 = ((h4_34177 < (H7_34134 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t63347 = P15_34178; ({ const Value t63348[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_34177 - 3.0))}), listed({Value((-w_34179)), Value((h4_34177 - 0.8))}), listed({Value(w_34179), Value((h4_34177 - 0.8))}), listed({Value(1.0), Value((h4_34177 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_34148}; invoke(t63347, NM(562), SITE(39239), t63348, uint32_t(2)); }); });
(void)({ const Value t63349 = P15_34178; ({ const Value t63350[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t63352 = ({ const Value t63351[] = {K2_34130}; call(G.near6_3183, undefined, t63351, uint32_t(1)); }); ({ const Value t63353[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t63352, undefined, t63353, uint32_t(1)); }); })}; invoke(t63349, NM(476), SITE(39240), t63350, uint32_t(5)); }); });
(void)({ const Value t63354 = P15_34178; ({ const Value t63355[] = {({ const Value t63356 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63357[] = {Value(function(w3889, "", 1, {}, 2))}; invoke(t63356, NM(16), SITE(39241), t63357, uint32_t(1)); }); }), ({ const Value t63359 = ({ const Value t63358[] = {K2_34130}; call(G.near6_3183, undefined, t63358, uint32_t(1)); }); ({ const Value t63360[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t63359, undefined, t63360, uint32_t(1)); }); }), Value(2.0)}; invoke(t63354, NM(210), SITE(39242), t63355, uint32_t(3)); }); });
}
} }
Value back6_34167 = Value(function(w3892, "back6", 0, {Value(Zf_34133)}, 2));
(void)f3890(zn_34160, wall6_34162, back6_34167, wall6_34162, under13_34150, c2_34135, l_34163, PX_34140, PY_34141, world_34139);
(void)({ const Value t63361 = c2_34135; invoke(t63361, NM(119), SITE(39243), nullptr, uint32_t(0)); });
{ double X_34191 = v0_34164;
for (; (X_34191 < v1_34165); (void)(X_34191 = (X_34191 + (S44_34144 / 4.0)))) {
if (truthy(f3888(Value(X_34191), H7_34134, a0_34157, b0_34158))) {
{
(void)({ const Value t63363 = c2_34135; ({ const Value t63364[] = {({ const Value t63365[] = {Value(X_34191), Value(f3886(Value(X_34191), Zn_34132, H7_34134, a0_34157, b0_34158))}; call(PX_34140, undefined, t63365, uint32_t(2)); }), ({ double t63366 = X_34191; double t63367 = f3886(Value(X_34191), Zn_34132, H7_34134, a0_34157, b0_34158); f3887(Value(t63366), Value(t63367), Value(f3888(Value(X_34191), H7_34134, a0_34157, b0_34158)), PY_34141, world_34139); })}; invoke(t63363, NM(326), SITE(39244), t63364, uint32_t(2)); }); });
(void)({ const Value t63368 = c2_34135; ({ const Value t63369[] = {({ const Value t63370[] = {Value(X_34191), Value(Zf_34133)}; call(PX_34140, undefined, t63370, uint32_t(2)); }), ({ double t63371 = X_34191; f3887(Value(t63371), Value(Zf_34133), Value(f3888(Value(X_34191), H7_34134, a0_34157, b0_34158)), PY_34141, world_34139); })}; invoke(t63368, NM(276), SITE(39245), t63369, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t63373 = ({ const Value t63372[] = {G.BLACK21_3899, Value(0.22)}; call(css12_34137, undefined, t63372, uint32_t(2)); }); set(c2_34135, NM(289), t63373, SITE(39246)); t63373; });
(void)({ const double t63374 = 1.0; set(c2_34135, NM(290), Value(t63374), SITE(39247)); t63374; });
(void)({ const Value t63375 = c2_34135; invoke(t63375, NM(291), SITE(39248), nullptr, uint32_t(0)); });
if (truthy(({ const Value t63376 = l_34163; ({ const Value t63377[] = {Value(function(w3895, "", 1, {Value(H7_34134), a0_34157, b0_34158}, 2))}; invoke(t63376, NM(73), SITE(39249), t63377, uint32_t(1)); }); }))) {
{
(void)({ Value t63378 = f3893(1.0, H7_34134, a0_34157, b0_34158); f3890(back6_34167, t63378, back6_34167, f3893((-0.2), H7_34134, a0_34157, b0_34158), dk_34149, c2_34135, l_34163, PX_34140, PY_34141, world_34139); });
(void)({ Value t63382 = f3893(0.0, H7_34134, a0_34157, b0_34158); Value t63383 = f3893(0.0, H7_34134, a0_34157, b0_34158); f3890(zn_34160, t63382, back6_34167, t63383, ({ const Value t63380 = ({ const Value t63379[] = {K2_34130}; call(G.near6_3183, undefined, t63379, uint32_t(1)); }); ({ const Value t63381[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t63380, undefined, t63381, uint32_t(1)); }); }), c2_34135, l_34163, PX_34140, PY_34141, world_34139); });
}
}
{ double e_34193 = 0.0;
for (; (e_34193 < 12.0); (e_34193 = (e_34193 + 1.0))) {
{
double way4_34194 = 520.0; double v_34195 = (truthy(double(i32(e_34193) & i32(1.0))) ? 15.5 : (-14.5)); Value X_34196 = ({ double t63389 = (std::floor((num(get(K2_34130, NM(103), SITE(39250))) / way4_34194)) * way4_34194); add(Value(t63389), ({ const Value t63385[] = {Value(({ double t63388 = ({ double t63386 = (num(get(K2_34130, NM(502), SITE(39251))) * v_34195); (t63386 + ((e_34193 * way4_34194) / 12.0)); }); (t63388 + (23.0 * num(({ const Value t63387[] = {Value(5.0), Value(e_34193)}; call(G.hash_268, undefined, t63387, uint32_t(2)); })))); })), Value(way4_34194)}; call(G.mod2_3970, undefined, t63385, uint32_t(2)); })); }); Value q2_34197 = (less(X_34196, Value((num(get(K2_34130, NM(103), SITE(39253))) - (way4_34194 / 2.0))), 0) ? add(X_34196, Value(way4_34194)) : (less(X_34196, add(get(K2_34130, NM(103), SITE(39252)), Value((way4_34194 / 2.0))), 1) ? Value((num(X_34196) - way4_34194)) : X_34196)); Value seen4_34198 = ({ const Value t63390[] = {Value(({ double t63391 = (num(q2_34197) - num(a0_34157)); Jmin(t63391, (num(b0_34158) - num(q2_34197))); })), Value(8.0), Value(34.0)}; call(G.ease_267, undefined, t63390, uint32_t(3)); });
if (((less(q2_34197, Value(v0_34164), 0) || less(q2_34197, Value(v1_34165), 1)) || less(seen4_34198, Value(0.02), 0))) {
continue;
}
double z_34199 = ({ double t63392 = (truthy(double(i32(e_34193) & i32(1.0))) ? 40.0 : 44.0); Jmax(t63392, (f3886(q2_34197, Zn_34132, H7_34134, a0_34157, b0_34158) + 1.4)); }); bool big4_34200 = less(({ const Value t63393[] = {Value(6.0), Value(e_34193)}; call(G.hash_268, undefined, t63393, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t63394 = c2_34135; invoke(t63394, NM(35), SITE(39254), nullptr, uint32_t(0)); });
(void)({ const Value t63395 = c2_34135; const Value t63397 = get(t63395, NM(30), SITE(39255)); const double t63398 = (num(t63397) * num(seen4_34198)); set(t63395, NM(30), Value(t63398), SITE(39256)); t63398; });
(void)({ const Value t63399 = c2_34135; ({ const Value t63400[] = {({ const Value t63401[] = {q2_34197, Value(z_34199)}; call(PX_34140, undefined, t63401, uint32_t(2)); }), f3887(q2_34197, Value(z_34199), Value(f3885(q2_34197, H7_34134, a0_34157, b0_34158)), PY_34141, world_34139)}; invoke(t63399, NM(187), SITE(39257), t63400, uint32_t(2)); }); });
(void)({ const Value t63402 = c2_34135; ({ const Value t63403[] = {Value((-std::atan((({ double t63404 = f3885(add(q2_34197, Value(2.0)), H7_34134, a0_34157, b0_34158); (t63404 - f3885(Value((num(q2_34197) - 2.0)), H7_34134, a0_34157, b0_34158)); }) / 4.0))))}; invoke(t63402, NM(279), SITE(39258), t63403, uint32_t(1)); }); });
Value P15_34201 = ({ const Value t63405[] = {K2_34130, Value(0.0), Value(0.0), Value((num(f3_34142) / num(add(Value(z_34199), dz_34143))))}; call(G.pen6_3907, undefined, t63405, uint32_t(4)); });
(void)({ const Value t63406 = P15_34201; ({ const Value t63407[] = {Value((-3.0)), Value(0.0), Value((big4_34200 ? 7.0 : 4.2)), Value((big4_34200 ? 3.2 : 1.7)), ({ const Value t63409 = ({ const Value t63408[] = {K2_34130}; call(G.near6_3183, undefined, t63408, uint32_t(1)); }); ({ const Value t63410[] = {(big4_34200 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t63412 = G.BAND_3903; element(t63412, double(i32((num(({ const Value t63411[] = {Value(7.0), Value(e_34193)}; call(G.hash_268, undefined, t63411, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t63409, undefined, t63410, uint32_t(1)); }); })}; invoke(t63406, NM(476), SITE(39259), t63407, uint32_t(5)); }); });
if (less(({ const Value t63413[] = {K2_34130}; call(G.eve3_3916, undefined, t63413, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63414[] = {K2_34130, ({ const Value t63415 = P15_34201; ({ const Value t63416[] = {Value(((v_34195 > 0.0) ? (big4_34200 ? 4.0 : 1.2) : (-3.0)))}; invoke(t63415, NM(477), SITE(39260), t63416, uint32_t(1)); }); }), ({ const Value t63417 = P15_34201; ({ const Value t63418[] = {Value(1.0)}; invoke(t63417, NM(560), SITE(39261), t63418, uint32_t(1)); }); }), Value((2.6 * num(get(P15_34201, NM(302), SITE(39262))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t63419[] = {K2_34130}; call(G.eve3_3916, undefined, t63419, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t63414, uint32_t(6)); });
}
(void)({ const Value t63420 = c2_34135; invoke(t63420, NM(40), SITE(39263), nullptr, uint32_t(0)); });
}
} }
(void)f3890(zn_34160, f3893(1.0, H7_34134, a0_34157, b0_34158), zn_34160, wall6_34162, con_34148, c2_34135, l_34163, PX_34140, PY_34141, world_34139);
(void)({ const Value t63421 = c2_34135; invoke(t63421, NM(119), SITE(39264), nullptr, uint32_t(0)); });
(void)({ const Value t63422 = l_34163; ({ const Value t63423[] = {Value(function(w3896, "", 2, {c2_34135, PX_34140, zn_34160, Value(Zn_34132), Value(H7_34134), a0_34157, b0_34158, PY_34141, world_34139}, 2))}; invoke(t63422, NM(21), SITE(39265), t63423, uint32_t(1)); }); });
(void)({ const Value t63425 = ({ const Value t63424[] = {G.BLACK21_3899, Value(0.28)}; call(css12_34137, undefined, t63424, uint32_t(2)); }); set(c2_34135, NM(289), t63425, SITE(39266)); t63425; });
(void)({ const double t63426 = 1.0; set(c2_34135, NM(290), Value(t63426), SITE(39267)); t63426; });
(void)({ const Value t63427 = c2_34135; invoke(t63427, NM(291), SITE(39268), nullptr, uint32_t(0)); });
(void)({ Value t63428 = f3893(1.1, H7_34134, a0_34157, b0_34158); f3890(zn_34160, t63428, zn_34160, f3893(1.0, H7_34134, a0_34157, b0_34158), dk_34149, c2_34135, l_34163, PX_34140, PY_34141, world_34139); });
(void)({ const Value t63429 = c2_34135; invoke(t63429, NM(119), SITE(39269), nullptr, uint32_t(0)); });
{ double X_34204 = v0_34164;
for (; (X_34204 < v1_34165); (void)(X_34204 = (X_34204 + 8.5))) {
{
(void)({ const Value t63431 = c2_34135; ({ const Value t63432[] = {({ const Value t63433[] = {Value(X_34204), Value(f3886(Value(X_34204), Zn_34132, H7_34134, a0_34157, b0_34158))}; call(PX_34140, undefined, t63433, uint32_t(2)); }), ({ double t63434 = X_34204; double t63435 = f3886(Value(X_34204), Zn_34132, H7_34134, a0_34157, b0_34158); f3887(Value(t63434), Value(t63435), Value((f3885(Value(X_34204), H7_34134, a0_34157, b0_34158) + 1.0)), PY_34141, world_34139); })}; invoke(t63431, NM(326), SITE(39270), t63432, uint32_t(2)); }); });
(void)({ const Value t63436 = c2_34135; ({ const Value t63437[] = {({ const Value t63438[] = {Value(X_34204), Value(f3886(Value(X_34204), Zn_34132, H7_34134, a0_34157, b0_34158))}; call(PX_34140, undefined, t63438, uint32_t(2)); }), ({ double t63439 = X_34204; double t63440 = f3886(Value(X_34204), Zn_34132, H7_34134, a0_34157, b0_34158); f3887(Value(t63439), Value(t63440), Value(f3888(Value(X_34204), H7_34134, a0_34157, b0_34158)), PY_34141, world_34139); })}; invoke(t63436, NM(276), SITE(39271), t63437, uint32_t(2)); }); });
}
} }
(void)({ const Value t63442 = ({ const Value t63441[] = {G.BLACK21_3899, Value(0.12)}; call(css12_34137, undefined, t63441, uint32_t(2)); }); set(c2_34135, NM(289), t63442, SITE(39272)); t63442; });
(void)({ const Value t63443 = c2_34135; invoke(t63443, NM(291), SITE(39273), nullptr, uint32_t(0)); });
if (less(({ const Value t63444[] = {K2_34130}; call(G.eve3_3916, undefined, t63444, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_34205 = (std::ceil((v0_34164 / 34.0)) * 34.0);
for (; (X_34205 < v1_34165); (void)(X_34205 = (X_34205 + 34.0))) {
{
double z_34206 = f3886(Value(X_34205), Zn_34132, H7_34134, a0_34157, b0_34158); Value x_34207 = ({ const Value t63446[] = {Value(X_34205), Value(z_34206)}; call(PX_34140, undefined, t63446, uint32_t(2)); }); Value y_34208 = ({ double t63447 = X_34205; f3887(Value(t63447), Value(z_34206), Value((f3885(Value(X_34205), H7_34134, a0_34157, b0_34158) + 8.0)), PY_34141, world_34139); });
(void)({ const Value t63448 = c2_34135; invoke(t63448, NM(119), SITE(39274), nullptr, uint32_t(0)); });
(void)({ const Value t63449 = c2_34135; ({ const Value t63450[] = {x_34207, ({ double t63451 = X_34205; f3887(Value(t63451), Value(z_34206), Value((f3885(Value(X_34205), H7_34134, a0_34157, b0_34158) + 1.0)), PY_34141, world_34139); })}; invoke(t63449, NM(326), SITE(39275), t63450, uint32_t(2)); }); });
(void)({ const Value t63452 = c2_34135; ({ const Value t63453[] = {x_34207, y_34208}; invoke(t63452, NM(276), SITE(39276), t63453, uint32_t(2)); }); });
(void)({ const Value t63454 = c2_34135; ({ const Value t63455[] = {add(x_34207, Value((1.6 * m3_34147))), Value((num(y_34208) - (0.3 * m3_34147)))}; invoke(t63454, NM(276), SITE(39277), t63455, uint32_t(2)); }); });
(void)({ const Value t63456 = dk_34149; set(c2_34135, NM(289), t63456, SITE(39278)); t63456; });
(void)({ const double t63457 = 1.4; set(c2_34135, NM(290), Value(t63457), SITE(39279)); t63457; });
(void)({ const Value t63458 = c2_34135; invoke(t63458, NM(291), SITE(39280), nullptr, uint32_t(0)); });
(void)({ const Value t63459[] = {K2_34130, add(x_34207, Value((1.6 * m3_34147))), y_34208, Value((3.4 * m3_34147)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t63460[] = {K2_34130}; call(G.eve3_3916, undefined, t63460, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t63459, uint32_t(6)); });
}
} }
}
{ double X_34209 = ((std::ceil((v0_34164 / 238.0)) * 238.0) - 178.0);
for (; (X_34209 < v1_34165); (void)(X_34209 = (X_34209 + 238.0))) {
{
if ((((X_34209 < v0_34164) || (f3885(Value((X_34209 - 4.0)), H7_34134, a0_34157, b0_34158) < (H7_34134 - 0.1))) || (f3885(Value((X_34209 + 8.0)), H7_34134, a0_34157, b0_34158) < (H7_34134 - 0.1)))) {
continue;
}
Value P15_34210 = ({ const Value t63462[] = {K2_34130, ({ const Value t63463[] = {Value(X_34209), Value(Zn_34132)}; call(PX_34140, undefined, t63463, uint32_t(2)); }), f3887(Value(X_34209), Value(Zn_34132), Value(H7_34134), PY_34141, world_34139), Value(m3_34147)}; call(G.pen6_3907, undefined, t63462, uint32_t(4)); });
(void)({ const Value t63464 = P15_34210; ({ const Value t63465[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_34149, Value(1.8)}; invoke(t63464, NM(210), SITE(39281), t63465, uint32_t(3)); }); });
(void)f3897(K2_34130, P15_34210, (-1.6), 3.4, 6.8, 3.0, X_34209, undefined);
}
} }
}
}
return undefined;
}
// up6 123680
Value f3893(double d_34189, double H7_34134, Value a0_34157, Value b0_34158) { 
return Value(function(w3894, "", 1, {Value(d_34189), Value(H7_34134), a0_34157, b0_34158}, 2));
}
// function 124341
Value w3957(const Call& c) { (void)c;     Value K3_34630 = c[0]; Value P15_34631 = c[1]; Value r4_34632 = c[2]; Value i_34633 = c[3]; Value G23_34634 = c[4]; Value X_34635 = c[5]; 
double n3_34636 = std::fabs(num(i_34633));
if (less(({ const Value t64550[] = {Value(1.0)}; call(r4_34632, undefined, t64550, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3958(K3_34630, P15_34631, (num(G23_34634) / 2.0), 10.0, Value(n3_34636));
}
} else {
if (less(({ const Value t64551[] = {Value(1.0)}; call(r4_34632, undefined, t64551, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3949(K3_34630, P15_34631, 0.2, (num(G23_34634) * 0.48), (n3_34636 * 2.0), X_34635);
(void)({ double t64552 = (num(G23_34634) * 0.52); f3949(K3_34630, P15_34631, t64552, (num(G23_34634) * 0.46), ((n3_34636 * 2.0) + 1.0), X_34635); });
}
} else {
(void)f3951(K3_34630, P15_34631, 0.3, (num(G23_34634) - 0.8), n3_34636, X_34635);
}
}
return undefined;
}
// R6 129598
Value f4094(Value p_35832, Value o_35833, Value y_35834, Value at__35820) { 
return ({ const Value t67372[] = {p_35832, o_35833, add(get(p_35832, NM(542), SITE(41288)), y_35834)}; call(at__35820, undefined, t67372, uint32_t(3)); });
}
Value w4094(const Call& c) { (void)c; const Value at__35820 = c.fn->held_()[0]; return Value(f4094(c[0], c[1], c[2], at__35820)); }
// wide4 129913
Value f4133(Value A3_36166, Value N8_36078) { 
return ({ const Value t67965 = A3_36166; ({ const Value t67966[] = {Value(function(w4134, "", 2, {A3_36166, N8_36078}, 2))}; invoke(t67965, NM(16), SITE(41707), t67966, uint32_t(1)); }); });
}
// function 130098
Value w4201(const Call& c) { (void)c;     Value e_36365 = c[0]; 
return ({ const Value t68275 = get(e_36365, NM(58), SITE(42099)); truthy(t68275) ? t68275 : Value(!equal(get(e_36365, NM(754), SITE(42100)), null)); });
}
// function 130411
Value w4240(const Call& c) { (void)c;   const Value r4_36743 = c.fn->held_()[0]; Box* m3_36765 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36729 = c.fn->held_()[2]; Box* i_36742 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36738 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36740 = c.fn->held_()[5];  Value e_36770 = c[0]; 
return f4235(add(e_36770, Value((60.0 * num(m3_36765->v)))), sd_36729, i_36742, j_36738, side8_36740);
}
// riverside 130537
Value f4277(Value sc_37008, Value out10_37009, Value S03_37010, Value S110_37011, Value all6_37012, Value bri_37013) { 
Value w_37014 = get(sc_37008, NM(4), SITE(42774)); Value land2_37015 = get(sc_37008, NM(104), SITE(42775)); Value look7_37016 = ({ const Value t69312 = get(get(sc_37008, NM(268), SITE(42776)), NM(1464), SITE(42777)); truthy(t69312) ? t69312 : TX(2); });
for (Walk t69313(bri_37013); t69313.next();) { Value b_37017 = t69313.now();
{
if (truthy(({ const Value t69316 = ({ const Value t69315 = ({ const Value t69314 = get(b_37017, NM(137), SITE(42778)); truthy(t69314) ? t69314 : Value(less(get(b_37017, NM(718), SITE(42779)), Value(7.0), 0)); }); truthy(t69315) ? t69315 : Value(less(S110_37011, Value((num(get(b_37017, NM(103), SITE(42780))) - 260.0)), 0)); }); truthy(t69316) ? t69316 : Value(less(S03_37010, add(get(b_37017, NM(101), SITE(42781)), Value(260.0)), 1)); }))) {
continue;
}
for (Walk t69317(listed({Value((-1.0)), Value(1.0)})); t69317.next();) { Value side8_37018 = t69317.now();
{ Box* j_37019 = box(Value(0.0)); double d_37020 = 4.0;
for (bool t69319 = false;; t69319 = true) { if (t69319) { j_37019 = box(j_37019->v); (j_37019->v = Value((num(j_37019->v) + 1.0)));
(void)(d_37020 = ({ double t69318 = d_37020; (t69318 + (3.0 + (d_37020 * 0.03))); }));
 } if (!(d_37020 < 420.0)) break;
for (Walk t69320(listed({Value((-1.0)), Value(1.0)})); t69320.next();) { Value bank7_37021 = t69320.now();
{ Box* m3_37022 = box(Value(0.0));
for (bool t69321 = false;; t69321 = true) { if (t69321) { m3_37022 = box(m3_37022->v); (m3_37022->v = Value((num(m3_37022->v) + 1.0)));
 } if (!less(m3_37022->v, Value(2.0), 0)) break;
{
double z_37024 = ({ double t69322 = (less(side8_37018, Value(0.0), 0) ? 36.0 : 49.0); (t69322 + d_37020); }); Value at19_37025 = ({ const Value t69327 = f4105(land2_37015, b_37017, z_37024, side8_37018); !t69327.none() ? t69327 : ({ double t69326 = (num(({ Value t69323 = get(b_37017, NM(103), SITE(42782)); add(t69323, get(b_37017, NM(101), SITE(42783))); })) / 2.0); add(Value(t69326), ({ const Value t69324 = land2_37015; ({ const Value t69325[] = {b_37017, Value(z_37024), side8_37018}; invoke(t69324, NM(245), SITE(42784), t69325, uint32_t(3)); }); })); }); }); Value X_37026 = add(at19_37025, Value((num(bank7_37021) * (truthy(m3_37022->v) ? (7.0 + (3.0 * num(f4278(Value(1.0), b_37017, j_37019, bank7_37021, m3_37022, side8_37018)))) : (12.0 + (13.0 * num(f4278(Value(1.0), b_37017, j_37019, bank7_37021, m3_37022, side8_37018))))))));
if (((((less(X_37026, S03_37010, 0) || less(X_37026, S110_37011, 3)) || (((d_37020 < 12.0) && less(X_37026, Value((num(get(b_37017, NM(103), SITE(42785))) - 3.0)), 1)) && less(X_37026, add(get(b_37017, NM(101), SITE(42786)), Value(3.0)), 0))) || less(f4278(Value(0.0), b_37017, j_37019, bank7_37021, m3_37022, side8_37018), Value(0.86), 1)) || less(({ const Value t69328 = get(out10_37009, NM(1808), SITE(42787)); truthy(t69328) ? t69328 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
Value p_37027 = ({ const Value t69329 = sc_37008; ({ const Value t69330[] = {X_37026, out10_37009}; invoke(t69329, NM(178), SITE(42788), t69330, uint32_t(2)); }); }); Value o_37028 = ({ Value t69331 = (less(side8_37018, Value(0.0), 0) ? get(p_37027, NM(1070), SITE(42789)) : get(p_37027, NM(1788), SITE(42790))); add(t69331, Value(d_37020)); }); Value h4_37029 = ({ const Value t69332 = sc_37008; ({ const Value t69333[] = {p_37027, side8_37018, o_37028, X_37026}; invoke(t69332, NM(1268), SITE(42791), t69333, uint32_t(4)); }); });
if ((({ double t69334 = (num(get(p_37027, NM(542), SITE(42792))) - num(h4_37029)); (t69334 < (num(get(b_37017, NM(718), SITE(42793))) * 0.55)); }) || !equal(({ const Value t69335 = sc_37008; ({ const Value t69336[] = {X_37026, ({ const Value t69337 = sc_37008; ({ const Value t69338[] = {p_37027, Value((num(side8_37018) * num(o_37028)))}; invoke(t69337, NM(1809), SITE(42794), t69338, uint32_t(2)); }); }), h4_37029}; invoke(t69335, NM(1597), SITE(42795), t69336, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37030 = (num(({ const Value t69339 = sc_37008; ({ const Value t69340[] = {({ const Value t69341 = sc_37008; ({ const Value t69342[] = {add(X_37026, Value(3.0)), out10_37009}; invoke(t69341, NM(178), SITE(42796), t69342, uint32_t(2)); }); }), side8_37018, o_37028, add(X_37026, Value(3.0))}; invoke(t69339, NM(1268), SITE(42797), t69340, uint32_t(4)); }); })) - num(h4_37029)); double hd_37031 = (num(({ const Value t69343 = sc_37008; ({ const Value t69344[] = {p_37027, side8_37018, add(o_37028, Value(3.0)), X_37026}; invoke(t69343, NM(1268), SITE(42798), t69344, uint32_t(4)); }); })) - num(h4_37029));
if ((Jhypot(hx7_37030, hd_37031) > 2.6)) {
continue;
}
Value u_37032 = f4278(Value(2.0), b_37017, j_37019, bank7_37021, m3_37022, side8_37018); Value name_37033 = (truthy(m3_37022->v) ? TX(2568) : (less(u_37032, Value(0.45), 0) ? TX(1980) : (less(u_37032, Value(0.8), 0) ? TX(1981) : TX(2569))));
(void)({ Value t69346 = get(sc_37008, NM(268), SITE(42799)); double t69347 = (truthy(m3_37022->v) ? (1.6 + (1.2 * num(f4278(Value(3.0), b_37017, j_37019, bank7_37021, m3_37022, side8_37018)))) : (equal(name_37033, TX(2569)) ? (3.0 + (2.0 * num(f4278(Value(3.0), b_37017, j_37019, bank7_37021, m3_37022, side8_37018)))) : ({ double t69345 = (num(get(b_37017, NM(718), SITE(42800))) * 0.85); Jmin(t69345, (7.0 + (5.0 * num(f4278(Value(3.0), b_37017, j_37019, bank7_37021, m3_37022, side8_37018))))); }))); Value t69348 = Value(function(w4279, "", 1, {b_37017, Value(reinterpret_cast<uint64_t>(j_37019), 0), bank7_37021, Value(reinterpret_cast<uint64_t>(m3_37022), 0), side8_37018}, 2)); f4245(out10_37009, all6_37012, t69346, p_37027, side8_37018, o_37028, X_37026, h4_37029, hx7_37030, hd_37031, name_37033, Value(t69347), Value(0.05), t69348, num(j_37019->v), look7_37016, Value(0.0), Value(false), undefined); });
}
} }
}
} }
}
}
}
return undefined;
}
// q2 130667
Value f4290(Value v_37169, Box* e_37167, double l_37165, Value B14_37148, Value to2_37166) { 
Value u_37170 = add(Value(((num(add(e_37167->v, Value(0.5))) * l_37165) / 7.0)), v_37169);
return listed({({ Value t69560 = element(B14_37148, 0.0); add(t69560, Value((num(element(to2_37166, 0.0)) * num(u_37170)))); }), ({ Value t69561 = element(B14_37148, 1.0); add(t69561, Value((num(element(to2_37166, 1.0)) * num(u_37170)))); }), ({ Value t69562 = element(B14_37148, 2.0); add(t69562, Value((num(element(to2_37166, 2.0)) * num(u_37170)))); })});
}
Value w4290(const Call& c) { (void)c; Box* e_37167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double l_37165 = num(c.fn->held_()[1]); const Value B14_37148 = c.fn->held_()[2]; const Value to2_37166 = c.fn->held_()[3]; return Value(f4290(c[0], e_37167, l_37165, B14_37148, to2_37166)); }
// roof5 131334
bool f4352(Value T6_37601, Value sc_37602, Value L5_37603, Value i_37604, Value out10_37605, Value acc_37606) { Globals& G = *now_; 
Value k_37607 = ({ const Value t70234[] = {get(get(get(sc_37602, NM(4), SITE(43386)), NM(104), SITE(43387)), NM(80), SITE(43388)), i_37604}; call(G.kindOf2_1303, undefined, t70234, uint32_t(2)); }); Value S44_37608 = element(G.SLABS_1268, k_37607); Value f3_37609 = (truthy(S44_37608) ? Value(function(w4353, "", 0, {T6_37601, sc_37602, L5_37603, i_37604, S44_37608}, 2)) : element(G.BUILD2_4297, k_37607));
(void)({ Value t70236; t70236 = ({ const Value t70237 = G.BESIDE3_4300; const Value t70238 = element(t70237, k_37607); if (t70238.none()) goto L70235; ({ const Value t70239[] = {T6_37601, sc_37602, L5_37603, i_37604}; call(t70238, t70237, t70239, uint32_t(4)); }); }); L70235: t70236; });
if (equal(k_37607, TX(176))) {
{ Value s2_37613 = add(get(i_37604, NM(103), SITE(43389)), Value(17.0));
for (; ({ Value t70241 = s2_37613; less(t70241, add(get(i_37604, NM(103), SITE(43390)), Value(80.0)), 0); }); (void)(s2_37613 = add(s2_37613, Value(7.875)))) {
{ double o_37614 = 28.5;
for (; (o_37614 < 50.0); (void)(o_37614 = (o_37614 + 5.5))) {
{

(void)({ const Value t70243 = L5_37603; ({ const Value t70244[] = {({ Value t70245 = s2_37613; f4354(t70245, o_37614, T6_37601); }), ({ Value t70246 = s2_37613; f4354(t70246, (o_37614 + 5.5), T6_37601); }), ({ Value t70247 = add(s2_37613, Value(7.875)); f4354(t70247, (o_37614 + 5.5), T6_37601); }), ({ Value t70248 = add(s2_37613, Value(7.875)); f4354(t70248, o_37614, T6_37601); }), ({ const Value t70249 = sc_37602; ({ const Value t70250[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t70249, NM(584), SITE(43391), t70250, uint32_t(1)); }); }), Value(3.0)}; invoke(t70243, NM(1069), SITE(43392), t70244, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_37609)) {
return false;
}
Value y_37610 = ({ const Value t70251[] = {T6_37601, sc_37602, L5_37603, i_37604, acc_37606}; call(f3_37609, undefined, t70251, uint32_t(5)); }); const Value t70252 = T6_37601; needObject(t70252); Value a2_37611 = get(t70252, NM(60), SITE(43393)); Value m3_37612 = get(i_37604, NM(103), SITE(43394));
for (Walk t70253((truthy(S44_37608) ? listed({add(get(S44_37608, NM(60), SITE(43395)), Value(2.0)), Value((num(get(S44_37608, NM(129), SITE(43396))) - 2.0))}) : (equal(k_37607, TX(563)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_37607, TX(554)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_37607, TX(562)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t70253.next();) { Value s2_37618 = t70253.now();
for (Walk t70254((truthy(S44_37608) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t70254.next();) { Value o_37619 = t70254.now();
{
if ((equal(k_37607, TX(558)) && !truthy(s2_37618))) {
continue;
}
double h4_37620 = (num((truthy(S44_37608) ? ({ const Value t70255 = S44_37608; ({ const Value t70256[] = {o_37619}; invoke(t70255, NM(140), SITE(43397), t70256, uint32_t(1)); }); }) : (equal(k_37607, TX(563)) ? ({ const Value t70257 = G.FLYING_1288; ({ const Value t70258[] = {o_37619}; invoke(t70257, NM(140), SITE(43398), t70258, uint32_t(1)); }); }) : (equal(k_37607, TX(562)) ? ({ const Value t70259 = G.FAMILY_1290; ({ const Value t70260[] = {o_37619}; invoke(t70259, NM(140), SITE(43399), t70260, uint32_t(1)); }); }) : ({ const Value t70263 = y_37610; !t70263.none() ? t70263 : ({ const Value t70261 = G.SWEPT_1304; ({ const Value t70262[] = {s2_37618, o_37619}; invoke(t70261, NM(140), SITE(43400), t70262, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_37607, TX(559))) {
(void)({ const Value t70264[] = {L5_37603, listed({({ const Value t70265[] = {add(add(m3_37612, s2_37618), Value(0.8)), Value((num(o_37619) - 0.3)), Value(h4_37620)}; call(a2_37611, undefined, t70265, uint32_t(3)); }), ({ const Value t70266[] = {add(add(m3_37612, s2_37618), Value(0.8)), add(o_37619, Value(0.3)), Value(h4_37620)}; call(a2_37611, undefined, t70266, uint32_t(3)); }), ({ const Value t70267[] = {Value((num(add(m3_37612, s2_37618)) - 0.8)), add(o_37619, Value(0.3)), Value(h4_37620)}; call(a2_37611, undefined, t70267, uint32_t(3)); }), ({ const Value t70268[] = {Value((num(add(m3_37612, s2_37618)) - 0.8)), Value((num(o_37619) - 0.3)), Value(h4_37620)}; call(a2_37611, undefined, t70268, uint32_t(3)); })})}; call(G.pane8_4295, undefined, t70264, uint32_t(2)); });
}
(void)({ const Value t70269 = get(out10_37605, NM(197), SITE(43401)); ({ const Value t70270[] = {made(SHAPE(675), {({ const Value t70271[] = {add(m3_37612, s2_37618), o_37619, Value((h4_37620 - 0.08))}; call(a2_37611, undefined, t70271, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t70272[] = {add(m3_37612, s2_37618), o_37619, Value(0.06)}; call(a2_37611, undefined, t70272, uint32_t(3)); })})}; invoke(t70269, NM(2), SITE(43402), t70270, uint32_t(1)); }); });
}
}
}
return true;
}
// function 131394
Value w4360(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_37648 = c.fn->held_()[0];   
Value z_37655 = ({ const Value t70352[] = {S44_37648}; call(G.wordSize_2088, undefined, t70352, uint32_t(1)); }); Value d_37656 = (truthy(get(S44_37648, NM(654), SITE(43492))) ? add(get(S44_37648, NM(174), SITE(43490)), Value(0.12)) : Value((num(get(S44_37648, NM(174), SITE(43491))) - 0.02))); double O2_37657 = (num(({ Value t70353 = get(S44_37648, NM(1090), SITE(43493)); add(t70353, get(S44_37648, NM(1091), SITE(43494))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S44_37648, NM(60), SITE(43495))) - 0.04)), Value(O2_37657), ({ Value t70356 = ({ const Value t70354 = S44_37648; ({ const Value t70355[] = {Value(O2_37657)}; invoke(t70354, NM(140), SITE(43496), t70355, uint32_t(1)); }); }); add(t70356, (truthy(get(S44_37648, NM(654), SITE(43498))) ? get(S44_37648, NM(174), SITE(43497)) : d_37656)); }), z_37655}), listed({Value(1.0), Value((num(({ Value t70357 = get(S44_37648, NM(60), SITE(43499)); add(t70357, get(S44_37648, NM(129), SITE(43500))); })) / 2.0)), Value((num(get(S44_37648, NM(1090), SITE(43501))) - 0.04)), add(({ const Value t70358 = S44_37648; ({ const Value t70359[] = {get(S44_37648, NM(1090), SITE(43502))}; invoke(t70358, NM(140), SITE(43503), t70359, uint32_t(1)); }); }), d_37656), z_37655})});
}
// canyon 135223
Value f4526(Value sc_38974, Value L5_38975, double S03_38976, Value len3_38977, Value line10_38978, Value at19_38979) { Globals& G = *now_; 
Value w_38980 = get(sc_38974, NM(4), SITE(44357));
if (truthy(({ const Value t72372 = ({ const Value t72364 = get(w_38980, NM(482), SITE(44358)); truthy(t72364) ? t72364 : Value(!equal(get(get(w_38980, NM(104), SITE(44359)), NM(80), SITE(44360)), TX(48))); }); truthy(t72372) ? t72372 : Value((({ Value t72369 = ({ const Value t72365[] = {w_38980, Value((S03_38976 - 1500.0))}; call(G.rimAt_4434, undefined, t72365, uint32_t(2)); }); Value t72370 = ({ const Value t72366[] = {w_38980, Value(S03_38976)}; call(G.rimAt_4434, undefined, t72366, uint32_t(2)); }); Value t72371 = ({ const Value t72367[] = {w_38980, Value((S03_38976 + (num(len3_38977) / 2.0)))}; call(G.rimAt_4434, undefined, t72367, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t72369), num(t72370)), num(t72371)), num(({ const Value t72368[] = {w_38980, add(add(Value(S03_38976), len3_38977), Value(1500.0))}; call(G.rimAt_4434, undefined, t72368, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_38981 = get(w_38980, NM(492), SITE(44361)); double N8_38982 = (less(len3_38977, Value(100.0), 1) ? Jround((num(len3_38977) / 80.0)) : 2.0); double STEP20_38983 = (num(len3_38977) / N8_38982); Value P15_38984 = Value(array());
{ double i_38985 = (-1.0);
for (; (i_38985 <= (N8_38982 + 1.0)); (i_38985 = (i_38985 + 1.0))) {
(void)({ const Value t72374 = P15_38984; ({ const Value t72375[] = {({ const Value t72376[] = {Value((S03_38976 + (i_38985 * STEP20_38983)))}; call(line10_38978, undefined, t72376, uint32_t(1)); })}; invoke(t72374, NM(2), SITE(44362), t72375, uint32_t(1)); }); });
} }
for (Walk t72377(listed({Value((-1.0)), Value(1.0)})); t72377.next();) { Value side8_38986 = t72377.now();
{

Value cols3_38988 = ({ const Value t72378 = P15_38984; ({ const Value t72379[] = {Value(function(w4528, "", 1, {side8_38986, sd_38981, sc_38974, w_38980, at19_38979}, 2))}; invoke(t72378, NM(16), SITE(44363), t72379, uint32_t(1)); }); });
{ double i_39023 = 1.0;
for (; (i_39023 <= N8_38982); (i_39023 = (i_39023 + 1.0))) {
{
Value a2_39024 = element(cols3_38988, i_39023); Value b_39025 = element(cols3_38988, (i_39023 + 1.0));
if ((less(get(a2_39024, NM(145), SITE(44364)), Value(0.02), 0) && less(get(b_39025, NM(145), SITE(44365)), Value(0.02), 0))) {
continue;
}
{ Box* j_39026 = box(Value(0.0));
for (bool t72381 = false;; t72381 = true) { if (t72381) { j_39026 = box(j_39026->v); (j_39026->v = Value((num(j_39026->v) + 1.0)));
 } if (!({ Value t72382 = add(j_39026->v, Value(1.0)); less(t72382, lengthOf(G.BEDS_4430, SITE(44366)), 0); })) break;
{
Value q2_39028 = listed({listed({get(a2_39024, NM(117), SITE(44367)), Value(0.0)}), listed({get(b_39025, NM(117), SITE(44368)), Value(0.0)}), listed({get(b_39025, NM(117), SITE(44369)), Value(1.0)}), listed({get(a2_39024, NM(117), SITE(44370)), Value(0.0)}), listed({get(b_39025, NM(117), SITE(44371)), Value(1.0)}), listed({get(a2_39024, NM(117), SITE(44372)), Value(1.0)})});
for (Walk t72383((less(side8_38986, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t72383.next();) { Value n3_39034 = t72383.now();
{
const Value t72384 = listOf(element(q2_39028, n3_39034)); Value l_39035 = element(t72384, 0.0); Value last4_39036 = element(t72384, 1.0); Value c2_39037 = f4531(l_39035, last4_39036, j_39026);
(void)({ const Value t72385 = L5_38975; ({ Arr* t72386 = array(6); t72386->push(get(element(l_39035, add(j_39026->v, last4_39036)), NM(124), SITE(44373))); t72386->push(c2_39037); t72386->push(Value(0.0)); spread(t72386, get(element(l_39035, add(j_39026->v, last4_39036)), NM(4), SITE(44374))); t72386->push(c2_39037); t72386->push(Value(1.0)); const Value t72386r = invoke(t72385, NM(716), SITE(44375), t72386->a, uint32_t(t72386->n)); keep(t72386); t72386r; }); });
}
}
}
} }
}
} }
}
}
(void)f4533(sc_38974, L5_38975, S03_38976, len3_38977, line10_38978, at19_38979);
return undefined;
}
// P15 135326
Value f4543(Value q2_39167, double x_39168, double y_39169, Value at19_39150, Value p_39149) { 
return ({ const Value t72601[] = {q2_39167, Value(x_39168), add(get(p_39149, NM(542), SITE(44499)), Value(y_39169))}; call(at19_39150, undefined, t72601, uint32_t(3)); });
}
// deep4 138095
double f4702(Value p_40117, Value q2_40118) { 
return ({ double t74507 = f4701(p_40117, q2_40118); (t74507 + ({ double t74505 = (-f4701(p_40117, q2_40118)); double t74506 = ({ Value t74502 = f4700(p_40117, (num(({ Value t74501 = element(get(q2_40118, NM(7), SITE(46142)), 1.0); add(t74501, element(get(q2_40118, NM(7), SITE(46143)), 3.0)); })) / 2.0), q2_40118); (num(t74502) - num(f4698(q2_40118))); }); Jmax(Jmax(t74505, t74506), ({ Value t74504 = f4700(q2_40118, (num(({ Value t74503 = element(get(p_40117, NM(7), SITE(46144)), 1.0); add(t74503, element(get(p_40117, NM(7), SITE(46145)), 3.0)); })) / 2.0), p_40117); (num(t74504) - num(f4698(p_40117))); })); })); });
}
// sheet 138446
Value w4743(const Call& c) { (void)c;   const Value at19_40396 = c.fn->held_()[0]; const Value ex_40394 = c.fn->held_()[1]; const Value eb_40395 = c.fn->held_()[2];  Value x_40401 = c[0]; Value b_40402 = c[1]; 
return f4741(x_40401, Value(0.0), b_40402, ex_40394, eb_40395);
}
// line10 140219
Value f4893(Value p_41366, Value X_41354, Value k_41358, Value b_41355, Value e_41353) { 
double d_41367 = 0.006; Value w_41368 = listed({Value((num(element(X_41354, 0.0)) * d_41367)), Value(0.0), Value((num(element(X_41354, 2.0)) * d_41367))});
for (Walk t76804(listed({listed({element(k_41358, 0.0), Value((-1.0))}), listed({element(k_41358, 0.0), Value(1.0)}), listed({p_41366, Value(1.0)}), listed({element(k_41358, 0.0), Value((-1.0))}), listed({p_41366, Value(1.0)}), listed({p_41366, Value((-1.0))})})); t76804.next();) { const Value t76805 = listOf(t76804.now()); Value o_41372 = element(t76805, 0.0); Value g_41373 = element(t76805, 1.0);
(void)f4891(f4894(o_41372, g_41373, w_41368), 0.012, 0.012, b_41355, e_41353);
}
return undefined;
}
// F6 140565
double f4938(Value p_41699) { Globals& G = *now_; 
return ({ double t77277 = (-num(get(p_41699, NM(1070), SITE(48061)))); (t77277 - G.ARCH_4658); });
}
Value w4938(const Call& c) { (void)c;  return Value(f4938(c[0])); }
// seg2 140566
Value f4940(Value a2_41701, Value b_41702, Value col_41703, Value x_41704, Value y02_41705, double z0_41706, Value y12_41707, double z1_41708, Value L5_41674, Value at19_41675) { 
Value oa_41709 = ({ const Value t77279[] = {a2_41701}; call(x_41704, undefined, t77279, uint32_t(1)); }); Value ob_41710 = ({ const Value t77280[] = {b_41702}; call(x_41704, undefined, t77280, uint32_t(1)); });
(void)({ const Value t77281 = L5_41674; ({ const Value t77282[] = {({ const Value t77283[] = {a2_41701, add(oa_41709, Value(z0_41706)), add(get(a2_41701, NM(542), SITE(48062)), y02_41705)}; call(at19_41675, undefined, t77283, uint32_t(3)); }), ({ const Value t77284[] = {b_41702, add(ob_41710, Value(z0_41706)), add(get(b_41702, NM(542), SITE(48063)), y02_41705)}; call(at19_41675, undefined, t77284, uint32_t(3)); }), ({ const Value t77285[] = {b_41702, add(ob_41710, Value(z1_41708)), add(get(b_41702, NM(542), SITE(48064)), y12_41707)}; call(at19_41675, undefined, t77285, uint32_t(3)); }), ({ const Value t77286[] = {a2_41701, add(oa_41709, Value(z1_41708)), add(get(a2_41701, NM(542), SITE(48065)), y12_41707)}; call(at19_41675, undefined, t77286, uint32_t(3)); }), col_41703, Value(3.0)}; invoke(t77281, NM(1069), SITE(48066), t77282, uint32_t(6)); }); });
return undefined;
}
// function 144047
Value w5033(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_42231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have3_42226 = c.fn->held_()[1]; const Value l_42224 = c.fn->held_()[2]; const Value e_42230 = c.fn->held_()[3];  Value v_42232 = c[0]; Value i_42233 = c[1]; 
while ((({ Value t78007 = h4_42231->v; less(t78007, Value((num(lengthOf(have3_42226, SITE(48439))) - 1.0)), 0); }) && less(element(have3_42226, add(h4_42231->v, Value(1.0))), i_42233, 2))) {
(h4_42231->v = Value((num(h4_42231->v) + 1.0)));
}
Value a2_42234 = element(have3_42226, h4_42231->v); Value b_42235 = element(have3_42226, ({ double t78008 = (num(lengthOf(have3_42226, SITE(48440))) - 1.0); Jmin(t78008, num(add(h4_42231->v, Value(1.0)))); }));
return ((less(i_42233, a2_42234, 2) || equal(a2_42234, b_42235)) ? element(element(l_42224, a2_42234), e_42230) : ({ const Value t78009[] = {element(element(l_42224, a2_42234), e_42230), element(element(l_42224, b_42235), e_42230), Value(({ double t78010 = (num(i_42233) - num(a2_42234)); (t78010 / (num(b_42235) - num(a2_42234))); }))}; call(G.mix3_265, undefined, t78009, uint32_t(3)); }));
}
// function 144248
Value w5071(const Call& c) { Globals& G = *now_; (void)c;   const double k_42435 = num(c.fn->held_()[0]); const double kS_42432 = num(c.fn->held_()[1]); const double S44_42431 = num(c.fn->held_()[2]);  Value __42445 = c[0]; Value x_42446 = c[1]; 
return ({ const Value t78208[] = {Value(std::floor(((3.0 + ((num(x_42446) - 3.5) / k_42435)) * kS_42432))), Value(0.0), Value((S44_42431 - 1.0))}; call(G.clamp4_264, undefined, t78208, uint32_t(3)); });
}
// function 144670
Value w5139(const Call& c) { (void)c;   const Value tub_42757 = c.fn->held_()[0];  Value p_42874 = c[0]; 
return Value((std::fabs(({ Value t79489 = element(p_42874, 1.0); (num(t79489) - num(get(tub_42757, NM(8), SITE(49324)))); })) < 0.1));
}
// function 144768
Value w5166(const Call& c) { (void)c;   const Value skin4_42777 = c.fn->held_()[0];  Value p_42951 = c[0]; 
return Value(({ Value t79600 = ({ const Value t79598 = skin4_42777; ({ const Value t79599[] = {element(p_42951, 1.0)}; invoke(t79598, NM(149), SITE(49390), t79599, uint32_t(1)); }); }); (num(t79600) - num(element(p_42951, 2.0))); }));
}
// function 144839
Value w5187(const Call& c) { (void)c;   const Value q2_43022 = c.fn->held_()[0]; const Value nor_42768 = c.fn->held_()[1];  const Value t79658 = listOf(c[0]); Value a2_43031 = element(t79658, 0.0); Value b_43032 = element(t79658, 1.0); 
return ({ const Value t79659[] = {element(element(nor_42768, a2_43031), b_43032)}; call(q2_43022, undefined, t79659, uint32_t(1)); });
}
// function 145183
Value w5262(const Call& c) { (void)c;     Value q2_43545 = c[0]; 
return Value((equal(get(q2_43545, NM(83), SITE(49503)), TX(60)) || equal(get(q2_43545, NM(83), SITE(49504)), TX(279))));
}
// at19 145436
Value w5272(const Call& c) { (void)c;   const Value x_43579 = c.fn->held_()[0]; const Value d_43580 = c.fn->held_()[1];  Value a2_43584 = c[0]; Value b_43585 = c[1]; Value t79990 = c[2]; if (t79990.undef()) t79990 = Value(1.0); Value k_43586 = t79990; 
return listed({Value((num(add(x_43579, Value(((num(d_43580) * ({ double t79991 = (num(a2_43584) * 0.87); (t79991 + (num(b_43585) * 0.5)); })) * 0.76)))) * num(k_43586))), Value((((-7.4) + (({ double t79992 = (num(b_43585) * 0.87); (t79992 - (num(a2_43584) * 0.5)); }) * 0.76)) * num(k_43586)))});
}
// add11 145468
Value f5278(Value side8_43616, Value ends4_43617, Value body4_43618, Value trim2_43619, Value o_43620, double mid6_43621, Value n3_43622, Value gl_43607, Value q2_43608, Value out10_43609) { Globals& G = *now_; 
Value sh4_43623 = ({ const Value t80023[] = {gl_43607, made(SHAPE(780), {side8_43616, ends4_43617, body4_43618, trim2_43619, get(q2_43608, NM(34), SITE(49576)), o_43620})}; call(G.shape10_8166, undefined, t80023, uint32_t(2)); });
(void)eraseName(sh4_43623, NM(735));
(void)({ const Value t80025 = ({ const Value t80024 = get(get(sh4_43623, NM(1890), SITE(49577)), NM(80), SITE(49578)); !t80024.none() ? t80024 : get(sh4_43623, NM(1890), SITE(49579)); }); set(sh4_43623, NM(1890), t80025, SITE(49580)); t80025; });
(void)({ const Value t80027 = ({ const Value t80026 = get(get(sh4_43623, NM(1438), SITE(49581)), NM(80), SITE(49582)); !t80026.none() ? t80026 : get(sh4_43623, NM(1438), SITE(49583)); }); set(sh4_43623, NM(1438), t80027, SITE(49584)); t80027; });
(void)({ const double t80028 = mid6_43621; set(sh4_43623, NM(58), Value(t80028), SITE(49585)); t80028; });
(void)({ const Value t80029 = n3_43622; set(sh4_43623, NM(126), t80029, SITE(49586)); t80029; });
(void)({ const Value t80030 = get(ends4_43617, NM(146), SITE(49587)); set(sh4_43623, NM(146), t80030, SITE(49588)); t80030; });
(void)({ const Value t80031 = out10_43609; ({ const Value t80032[] = {sh4_43623}; invoke(t80031, NM(2), SITE(49589), t80032, uint32_t(1)); }); });
return undefined;
}
// verdict 158488
Value f5456(Value won_45087, Value why_45088, Value margin_45089, Value who3_45090) { Globals& G = *now_; 
Value s2_45091 = ({ const Value t83003 = margin_45089; ({ const Value t83004[] = {Value(3.0)}; invoke(t83003, NM(437), SITE(51695), t83004, uint32_t(1)); }); });
if (equal(why_45088, Value(G.LINE3_5313))) {
return listed({(equal(won_45087, Value(0.0)) ? glue({TX(2879), s2_45091, TX(2837)}) : glue({who3_45090, TX(2880), s2_45091, TX(2837)})), TX(2)});
}
if (equal(why_45088, Value(G.RED20_5314))) {
return (equal(won_45087, Value(0.0)) ? listed({TX(2881), glue({TX(2882), who3_45090, TX(2883)})}) : listed({TX(2884), glue({who3_45090, TX(2885)})}));
}
if (equal(why_45088, Value(G.BOTHRED_5315))) {
return listed({(equal(won_45087, Value(0.0)) ? TX(2881) : glue({who3_45090, TX(2886)})), TX(2887)});
}
if (equal(why_45088, Value(G.BROKE_5316))) {
return (equal(won_45087, Value(0.0)) ? listed({TX(2881), glue({who3_45090, TX(2888)})}) : (equal(won_45087, Value(1.0)) ? listed({glue({who3_45090, TX(2886)}), TX(2889)}) : listed({TX(2890), TX(2)})));
}
return listed({TX(2891), TX(2)});
}
// function 164898
Value w5476(const Call& c) { (void)c;   Box* m3_45177 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_45186 = c[0]; 
return Value(({ Value t83200 = get(m3_45177->v, NM(2073), SITE(51823)); less(t83200, element(q2_45186, 0.0), 0); }));
}
// trace4 165339
Value f5515(Value c2_45410, double n3_45411) { if (missing(n3_45411)) n3_45411 = 72.0; 
double d_45412 = (num(get(c2_45410, NM(85), SITE(52229))) / n3_45411); Value P15_45413 = listed({listed({Value(0.0), Value(0.0)})});
double a2_45414 = 0.0; double X_45415 = 0.0; double Y_45416 = 0.0;
{ double i_45422 = 0.0;
for (; (i_45422 < n3_45411); (i_45422 = (i_45422 + 1.0))) {
{
{ double k_45423 = 0.0;
for (; (k_45423 < 4.0); (k_45423 = (k_45423 + 1.0))) {
{
(void)(a2_45414 = ({ double t83614 = a2_45414; (t83614 + ((num(get(({ const Value t83610 = c2_45410; ({ const Value t83611[] = {({ Value t83613 = get(c2_45410, NM(103), SITE(52230)); add(t83613, Value((({ double t83612 = i_45422; (t83612 + ((k_45423 + 0.5) / 4.0)); }) * d_45412))); })}; invoke(t83610, NM(81), SITE(52231), t83611, uint32_t(1)); }); }), NM(747), SITE(52232))) * d_45412) / 4.0)); }));
(void)(X_45415 = ({ double t83615 = X_45415; (t83615 + ((std::sin(a2_45414) * d_45412) / 4.0)); }));
(void)(Y_45416 = ({ double t83616 = Y_45416; (t83616 - ((std::cos(a2_45414) * d_45412) / 4.0)); }));
}
} }
(void)({ const Value t83617 = P15_45413; ({ const Value t83618[] = {listed({Value(X_45415), Value(Y_45416)})}; invoke(t83617, NM(2), SITE(52233), t83618, uint32_t(1)); }); });
}
} }
Value best2_45417 = null;
{ double k_45424 = 0.0;
for (; (k_45424 < 12.0); (k_45424 = (k_45424 + 1.0))) {
{
double u_45425 = ((k_45424 * M_PI) / 12.0); double cs2_45426 = std::cos(u_45425); double sn_45427 = std::sin(u_45425); Value Q6_45428 = ({ const Value t83620 = P15_45413; ({ const Value t83621[] = {Value(function(w5516, "", 1, {Value(cs2_45426), Value(sn_45427)}, 2))}; invoke(t83620, NM(16), SITE(52234), t83621, uint32_t(1)); }); }); Value xs_45429 = ({ const Value t83622 = Q6_45428; ({ const Value t83623[] = {Value(function(w5517, "", 1, {}, 2))}; invoke(t83622, NM(16), SITE(52235), t83623, uint32_t(1)); }); }); Value ys_45430 = ({ const Value t83624 = Q6_45428; ({ const Value t83625[] = {Value(function(w5518, "", 1, {}, 2))}; invoke(t83624, NM(16), SITE(52236), t83625, uint32_t(1)); }); }); double w_45431 = ({ Value t83630 = ({ const Value t83626 = global(NM(14), SITE(52237)); ({ Arr* t83627 = array(1); spread(t83627, xs_45429); const Value t83627r = invoke(t83626, NM(130), SITE(52238), t83627->a, uint32_t(t83627->n)); keep(t83627); t83627r; }); }); (num(t83630) - num(({ const Value t83628 = global(NM(14), SITE(52239)); ({ Arr* t83629 = array(1); spread(t83629, xs_45429); const Value t83629r = invoke(t83628, NM(134), SITE(52240), t83629->a, uint32_t(t83629->n)); keep(t83629); t83629r; }); }))); }); double h4_45432 = ({ Value t83635 = ({ const Value t83631 = global(NM(14), SITE(52241)); ({ Arr* t83632 = array(1); spread(t83632, ys_45430); const Value t83632r = invoke(t83631, NM(130), SITE(52242), t83632->a, uint32_t(t83632->n)); keep(t83632); t83632r; }); }); (num(t83635) - num(({ const Value t83633 = global(NM(14), SITE(52243)); ({ Arr* t83634 = array(1); spread(t83634, ys_45430); const Value t83634r = invoke(t83633, NM(134), SITE(52244), t83634->a, uint32_t(t83634->n)); keep(t83634); t83634r; }); }))); }); double f3_45433 = Jmin((92.0 / Jmax(w_45431, 1.0)), (40.0 / Jmax(h4_45432, 1.0)));
if ((!truthy(best2_45417) || less(Value(f3_45433), get(best2_45417, NM(116), SITE(52245)), 1))) {
(void)(best2_45417 = made(SHAPE(823), {Value(f3_45433), Q6_45428, ({ const Value t83636 = global(NM(14), SITE(52246)); ({ Arr* t83637 = array(1); spread(t83637, xs_45429); const Value t83637r = invoke(t83636, NM(134), SITE(52247), t83637->a, uint32_t(t83637->n)); keep(t83637); t83637r; }); }), ({ const Value t83638 = global(NM(14), SITE(52248)); ({ Arr* t83639 = array(1); spread(t83639, ys_45430); const Value t83639r = invoke(t83638, NM(134), SITE(52249), t83639->a, uint32_t(t83639->n)); keep(t83639); t83639r; }); }), Value(w_45431), Value(h4_45432)}));
}
}
} }
Value b_45418 = best2_45417; double flip4_45419 = (({ Value t83640 = element(element(get(b_45418, NM(1257), SITE(52250)), 0.0), 0.0); less(t83640, element(element(get(b_45418, NM(1257), SITE(52251)), n3_45411), 0.0), 1); }) ? (-1.0) : 1.0); Value pts3_45420 = ({ const Value t83641 = get(b_45418, NM(1257), SITE(52252)); ({ const Value t83642[] = {Value(function(w5519, "", 1, {Value(flip4_45419), b_45418}, 2))}; invoke(t83641, NM(16), SITE(52253), t83642, uint32_t(1)); }); }); Value H7_45421 = ({ const Value t83643 = global(NM(122), SITE(52254)); ({ const Value t83644[] = {({ const Value t83645 = get(c2_45410, NM(500), SITE(52255)); ({ const Value t83646[] = {get(c2_45410, NM(103), SITE(52256)), ({ Value t83647 = get(c2_45410, NM(103), SITE(52257)); add(t83647, get(c2_45410, NM(85), SITE(52258))); }), Value(48.0)}; invoke(t83645, NM(683), SITE(52259), t83646, uint32_t(3)); }); })}; invoke(t83643, NM(123), SITE(52260), t83644, uint32_t(1)); }); });
return made(SHAPE(824), {pts3_45420, H7_45421});
}
// function 165659
Value w5529(const Call& c) { (void)c;   const Value s2_45474 = c.fn->held_()[0];  Value h5_45479 = c[0]; 
return Value((less(s2_45474, get(h5_45479, NM(60), SITE(52347)), 3) && less(s2_45474, get(h5_45479, NM(129), SITE(52348)), 2)));
}
// function 171654
Value w5580(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45784 = c.fn->held_()[0];  Value k_45790 = c[0]; 
return Value(({ Value t84366 = get(element(G.KITS_130, k_45790), NM(6), SITE(52981)); equal(t84366, get(c2_45784, NM(495), SITE(52982))); }));
}
// function 171337
Value w5624(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45897 = c.fn->held_()[0]; const Value s2_45895 = c.fn->held_()[1];  Value k2_45899 = c[0]; 
return Value(((({ Value t84605 = get(element(G.KITS_130, k2_45899), NM(6), SITE(53252)); equal(t84605, get(c2_45897, NM(495), SITE(53253))); }) && !truthy(element(f5603(s2_45895), k2_45899))) && f5604(s2_45895, k2_45899)));
}
// stepOf 171698
Value w5669(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46007 = c[0]; 
return ({ const Value t84960 = get(c2_46007, NM(717), SITE(53558)); !truthy(t84960) ? t84960 : ({ const Value t84958 = get(({ Value t84957 = G.KITS_130; element(t84957, get(get(c2_46007, NM(717), SITE(53559)), NM(152), SITE(53560))); }), NM(869), SITE(53561)); ({ const Value t84959[] = {Value(function(w5670, "", 1, {c2_46007}, 2))}; invoke(t84958, NM(208), SITE(53562), t84959, uint32_t(1)); }); }); });
}
// home 173053
Value w5745(const Call& c) { Globals& G = *now_; (void)c;   const Value note2_46166 = c.fn->held_()[0]; const Value money2_46170 = c.fn->held_()[1];  Value s2_46308 = c[0]; 
Value e_46309 = get(s2_46308, NM(2254), SITE(54180));
if (equal(get(e_46309, NM(1913), SITE(54181)), TX(2396))) {
{
(void)({ const Value t85572[] = {s2_46308, glue({TX(3321), get(e_46309, NM(91), SITE(54182)), TX(3322), ({ const Value t85573[] = {get(e_46309, NM(2248), SITE(54183))}; call(money2_46170, undefined, t85573, uint32_t(1)); }), TX(3323), get(({ Value t85574 = G.CIRCLES_5705; element(t85574, get(e_46309, NM(104), SITE(54184))); }), NM(91), SITE(54185)), TX(2883)})}; call(note2_46166, undefined, t85572, uint32_t(2)); });
(void)({ const Value t85575 = null; set(get(s2_46308, NM(2089), SITE(54186)), NM(219), t85575, SITE(54187)); t85575; });
}
}
(void)({ const Value t85576 = null; set(s2_46308, NM(2254), t85576, SITE(54188)); t85576; });
return undefined;
}
// function 173568
Value w5787(const Call& c) { (void)c;     Value l_46468 = c[0]; 
return get(l_46468, NM(126), SITE(54600));
}
// pjob 173725
Value w5809(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46510 = c.fn->held_()[0];   
return (equal(get(get(q2_46510, NM(632), SITE(54736)), NM(152), SITE(54737)), TX(2743)) ? glue({get(get(q2_46510, NM(632), SITE(54723)), NM(425), SITE(54724)), TX(3411), ({ const Value t86233[] = {get(get(q2_46510, NM(632), SITE(54725)), NM(495), SITE(54726))}; call(G.a_5757, undefined, t86233, uint32_t(1)); }), TX(3412), ({ const Value t86234[] = {get(get(q2_46510, NM(632), SITE(54727)), NM(1080), SITE(54728))}; call(G.money_5728, undefined, t86234, uint32_t(1)); }), TX(3413)}) : glue({get(({ Value t86235 = G.RIVALS_5792; element(t86235, get(get(q2_46510, NM(632), SITE(54729)), NM(1914), SITE(54730))); }), NM(126), SITE(54731)), TX(3414), get(get(q2_46510, NM(632), SITE(54732)), NM(478), SITE(54733)), TX(3415), ({ const Value t86236[] = {get(get(q2_46510, NM(632), SITE(54734)), NM(1080), SITE(54735))}; call(G.money_5728, undefined, t86236, uint32_t(1)); }), TX(2883)}));
}
// function 175148
Value w5881(const Call& c) { (void)c;     Value x_46781 = c[0]; 
return element(x_46781, 1.0);
}
// moveLine 176363
Value f6007(Value s2_47184) { Globals& G = *now_; 
if (truthy(({ const bool t88969 = !truthy(get(s2_47184, NM(2211), SITE(57457))); t88969 ? Value(t88969) : get(get(s2_47184, NM(2211), SITE(57458)), NM(49), SITE(57459)); }))) {
return undefined;
}
(void)({ Value t88972 = get(s2_47184, NM(2211), SITE(57460)); ({ const Value t88971 = ({ const Value t88970[] = {s2_47184}; call(G.stamp2_5842, undefined, t88970, uint32_t(1)); }); set(t88972, NM(49), t88971, SITE(57461)); t88971; }); });

for (Walk t88973(({ Arr* t88974 = array(3); spread(t88974, get(s2_47184, NM(1512), SITE(57462))); t88974->push(get(s2_47184, NM(2102), SITE(57463))); spread(t88974, ({ const Value t88975 = get(s2_47184, NM(1314), SITE(57464)); ({ const Value t88976[] = {Value(function(w6009, "", 1, {}, 2))}; invoke(t88975, NM(16), SITE(57465), t88976, uint32_t(1)); }); })); Value{t88974}; })); t88973.next();) { Value c2_47188 = t88973.now();
if (truthy(c2_47188)) {
{
(void)({ const double t88977 = 1.0; set(c2_47188, NM(282), Value(t88977), SITE(57466)); t88977; });
for (Walk t88978(get(c2_47188, NM(2103), SITE(57467))); t88978.next();) { Value l_47189 = t88978.now();
if (equal(get(l_47189, NM(550), SITE(57468)), Value(2.0))) {
{
if (equal(get(l_47189, NM(127), SITE(57469)), TX(3991))) {
(void)eraseName(l_47189, NM(127));
} else {
if (!truthy(get(l_47189, NM(127), SITE(57470)))) {
(void)({ const Value t88981 = ({ const Value t88979[] = {({ Value t88980 = get(l_47189, NM(2104), SITE(57471)); add(t88980, Value(f6008(get(c2_47188, NM(495), SITE(57472))))); })}; call(G.r3_5726, undefined, t88979, uint32_t(1)); }); set(l_47189, NM(2104), t88981, SITE(57473)); t88981; });
}
}
}
}
}
}
}
}
for (Keys t88982(get(s2_47184, NM(610), SITE(57474))); t88982.next();) { Value i_47190 = t88982.now();
(void)({ Value t88986 = get(s2_47184, NM(610), SITE(57476)); ({ const Value t88985 = ({ const Value t88983[] = {({ Value t88984 = element(get(s2_47184, NM(610), SITE(57475)), i_47190); add(t88984, Value(f6008(i_47190))); })}; call(G.r3_5726, undefined, t88983, uint32_t(1)); }); put(t88986, i_47190, t88985); t88985; }); });
}
(void)({ Value t88989 = get(s2_47184, NM(2103), SITE(57479)); ({ const Value t88988 = ({ Obj* t88987 = object(1); copyInto(t88987, get(get(s2_47184, NM(2103), SITE(57477)), NM(2085), SITE(57478))); Value{t88987}; }); set(t88989, NM(343), t88988, SITE(57480)); t88988; }); });
(void)({ Value t88991 = get(s2_47184, NM(2103), SITE(57481)); ({ const Value t88990 = Value(object()); set(t88991, NM(2085), t88990, SITE(57482)); t88990; }); });
return undefined;
}
Value w6007(const Call& c) { (void)c;  return Value(f6007(c[0])); }
// under13 176843
Value f6017(Value p2_47209, double x02_47203, double W9_47201, double g_47212, Value A3_47199, double S44_47200) { 
return ({ const Value t89173 = p2_47209; ({ const Value t89174[] = {Value((x02_47203 + (W9_47201 / 2.0))), Value(g_47212), Value(((num(lengthOf(A3_47199, SITE(57594))) * S44_47200) * 0.52)), Value(0.008), TX(4078), Value(0.0)}; invoke(t89173, NM(549), SITE(57595), t89174, uint32_t(6)); }); });
}
// function 176900
Value w6019(const Call& c) { (void)c;   const Value i_47196 = c.fn->held_()[0]; const Value A3_47199 = c.fn->held_()[1]; const double S44_47200 = num(c.fn->held_()[2]); const Value coat3_47197 = c.fn->held_()[3];  Value p3_47243 = c[0]; 
return ({ const Value t89179 = p3_47243; ({ const Value t89180[] = {i_47196, Value(((-num(get(({ const Value t89181 = get(A3_47199, NM(236), SITE(57598)); ({ const Value t89182[] = {Value((-1.0))}; invoke(t89181, NM(81), SITE(57599), t89182, uint32_t(1)); }); }), NM(7), SITE(57600)))) * S44_47200)), Value(((-num(get(({ const Value t89183 = get(A3_47199, NM(236), SITE(57601)); ({ const Value t89184[] = {Value((-1.0))}; invoke(t89183, NM(81), SITE(57602), t89184, uint32_t(1)); }); }), NM(61), SITE(57603)))) * S44_47200)), Value(S44_47200), made(SHAPE(989), {coat3_47197, Value((num(lengthOf(get(A3_47199, NM(236), SITE(57604)), SITE(57605))) - 1.0))})}; invoke(t89179, NM(1141), SITE(57606), t89180, uint32_t(5)); }); });
}
// function 179038
Value w6217(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47947 = c.fn->held_()[0];  Value p2_47955 = c[0]; 
return ({ const Value t90709[] = {p2_47955, y_47947}; call(G.boxjack_2445, undefined, t90709, uint32_t(2)); });
}
// function 179040
Value w6219(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47944 = truthy(c.fn->held_()[0]); const bool fresh5_47950 = truthy(c.fn->held_()[1]);  Value p2_47957 = c[0]; 
return (clu_47944 ? ({ const Value t90711[] = {p2_47957, made(SHAPE(1008), {Value(fresh5_47950)})}; call(G.clutch_2439, undefined, t90711, uint32_t(2)); }) : ({ const Value t90712[] = {p2_47957}; call(G.gears_2476, undefined, t90712, uint32_t(1)); }));
}
// function 180286
Value w6310(const Call& c) { (void)c;   const double L5_48275 = num(c.fn->held_()[0]);  Value p3_48278 = c[0]; 
return ({ const Value t91843 = p3_48278; ({ const Value t91844[] = {Value(0.16), Value(function(w6311, "", 0, {p3_48278, Value(L5_48275)}, 2))}; invoke(t91843, NM(1195), SITE(59078), t91844, uint32_t(2)); }); });
}
// function 180305
Value w6315(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_48283 = c.fn->held_()[0];  Value p3_48284 = c[0]; 
return ({ const Value t91858[] = {p3_48284, L5_48283}; call(G.spanner_2451, undefined, t91858, uint32_t(2)); });
}
// view 181549
Value w6405(const Call& c) { Globals& G = *now_; (void)c;   const double x02_48530 = num(c.fn->held_()[0]); const double mid6_48532 = num(c.fn->held_()[1]);  Value t_48533 = c[0]; 
return (truthy(({ const Value t92562[] = {t_48533, Value(7.4), Value(10.6)}; call(G.on7_6215, undefined, t92562, uint32_t(3)); })) ? listed({Value((x02_48530 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t92558[] = {Value((mid6_48532 - 0.45)), Value(mid6_48532), ({ const Value t92559[] = {t_48533, Value(4.0), Value(5.4)}; call(G.S37_6214, undefined, t92559, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92558, uint32_t(3)); }), Value(1.15), ({ const Value t92560[] = {Value(1.12), Value(1.3), ({ const Value t92561[] = {t_48533, Value(4.0), Value(5.4)}; call(G.S37_6214, undefined, t92561, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92560, uint32_t(3)); })}));
}
// function 182073
Value w6549(const Call& c) { (void)c;   const Value wx_49025 = c.fn->held_()[0];  Value p3_49043 = c[0]; 
(void)({ const Value t93435 = p3_49043; ({ const Value t93436[] = {wx_49025, Value(1.12), Value(0.8), Value(0.82), ({ const Value t93437 = p3_49043; ({ const Value t93438[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4796)}), listed({Value(1.0), TX(4797)})}; invoke(t93437, NM(127), SITE(60092), t93438, uint32_t(6)); }); }), Value(0.0)}; invoke(t93435, NM(61), SITE(60093), t93436, uint32_t(6)); }); });
return undefined;
}
// function 185199
Value w6752(const Call& c) { Globals& G = *now_; (void)c;   const Value table11_49849 = c.fn->held_()[0]; const Value t_49852 = c.fn->held_()[1]; const double B14_49848 = num(c.fn->held_()[2]); const Value d_49841 = c.fn->held_()[3]; const Value pour_49853 = c.fn->held_()[4]; const bool late3_49854 = truthy(c.fn->held_()[5]);  Value p_49869 = c[0]; 
(void)({ const Value t94826 = p_49869; ({ const Value t94827[] = {table11_49849, Value(0.0), Value(function(w6753, "", 1, {t_49852, Value(B14_49848), d_49841}, 2))}; invoke(t94826, NM(664), SITE(61003), t94827, uint32_t(3)); }); });
Value q2_49870 = (truthy(pour_49853) ? listed({add(table11_49849, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_49854 ? null : listed({add(table11_49849, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_49870)) {
(void)({ const Value t94828 = p_49869; ({ const Value t94829[] = {element(q2_49870, 0.0), element(q2_49870, 1.0), Value(function(w6756, "", 1, {}, 2)), element(q2_49870, 2.0)}; invoke(t94828, NM(664), SITE(61004), t94829, uint32_t(4)); }); });
}
if (truthy(({ const Value t94830[] = {t_49852, Value((B14_49848 + 0.9)), Value((B14_49848 + 3.0))}; call(G.on12_6385, undefined, t94830, uint32_t(3)); }))) {
(void)({ const Value t94831 = p_49869; ({ const Value t94832[] = {listed({listed({add(table11_49849, Value(0.06)), Value(1.33)}), listed({add(table11_49849, Value(0.03)), Value(1.12)}), listed({add(table11_49849, Value(0.02)), Value(0.95)})}), TX(4915), Value(0.012)}; invoke(t94831, NM(117), SITE(61005), t94832, uint32_t(3)); }); });
}
return undefined;
}
// say4 194372
Value w6840(const Call& c) { Globals& G = *now_; (void)c;     Value text2_50194 = c[0]; Value t95798 = c[1]; if (t95798.undef()) t95798 = TX(2); Value cls_50195 = t95798; Value t95799 = c[2]; if (t95799.undef()) t95799 = Value(0.0); Value hold4_50196 = t95799; 
Value p_50197 = ({ const Value t95800[] = {TX(5057)}; call(G.__6755, undefined, t95800, uint32_t(1)); });
if ((!truthy(hold4_50196) && ({ Value t95802 = ({ const Value t95801 = global(NM(218), SITE(61926)); invoke(t95801, NM(219), SITE(61927), nullptr, uint32_t(0)); }); less(t95802, G.sayT_6820, 0); }))) {
return undefined;
}
if (truthy(({ const Value t95805 = text2_50194; !truthy(t95805) ? t95805 : ({ const Value t95803 = get(G.body2_6756, NM(18), SITE(61928)); ({ const Value t95804[] = {TX(5058)}; invoke(t95803, NM(2096), SITE(61929), t95804, uint32_t(1)); }); }); }))) {
(void)(text2_50194 = ({ const Value t95806[] = {text2_50194}; call(G.spoken_7174, undefined, t95806, uint32_t(1)); }));
}
if (({ Value t95807 = get(p_50197, NM(109), SITE(61930)); !equal(t95807, text2_50194); })) {
{
Value l_50198 = ({ const Value t95808 = text2_50194; ({ const Value t95809[] = {regex(TX(5059), "")}; invoke(t95808, NM(20), SITE(61931), t95809, uint32_t(1)); }); });
(void)({ const Value t95810 = TX(2); set(p_50197, NM(109), t95810, SITE(61932)); t95810; });
if (less(lengthOf(l_50198, SITE(61933)), Value(1.0), 1)) {
for (Walk t95811(l_50198); t95811.next();) { Value q2_50199 = t95811.now();
{
Value e_50200 = ({ const Value t95812 = global(NM(5), SITE(61934)); ({ const Value t95813[] = {TX(5060)}; invoke(t95812, NM(41), SITE(61935), t95813, uint32_t(1)); }); });
(void)({ const Value t95814 = q2_50199; set(e_50200, NM(109), t95814, SITE(61936)); t95814; });
(void)({ const Value t95815 = p_50197; ({ const Value t95816[] = {e_50200}; invoke(t95815, NM(2564), SITE(61937), t95816, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t95817 = text2_50194; set(p_50197, NM(109), t95817, SITE(61938)); t95817; });
}
}
}
(void)({ const Value t95818[] = {p_50197, cls_50195}; call(G.fitted_6819, undefined, t95818, uint32_t(2)); });
(void)({ const Value t95819 = cls_50195; set(p_50197, NM(2565), t95819, SITE(61939)); t95819; });
(void)(G.sayT_6820 = (truthy(hold4_50196) ? add(({ const Value t95820 = global(NM(218), SITE(61940)); invoke(t95820, NM(219), SITE(61941), nullptr, uint32_t(0)); }), hold4_50196) : Value(0.0)));
return undefined;
}
// ask 198310
Value w6923(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t97842 = G.tilt_7004; invoke(t97842, NM(2664), SITE(64142), nullptr, uint32_t(0)); });
return ({ const Value t97843 = G.tilt_7004; ({ const Value t97844[] = {Value(true)}; invoke(t97843, NM(76), SITE(64143), t97844, uint32_t(1)); }); });
}
// clamp 155
Value w6968(const Call& c) { (void)c;     Value x_50572 = c[0]; Value t97976 = c[1]; if (t97976.undef()) t97976 = Value(0.0); Value a2_50573 = t97976; Value t97977 = c[2]; if (t97977.undef()) t97977 = Value(1.0); Value b_50574 = t97977; 
return (less(x_50572, a2_50573, 0) ? a2_50573 : (less(x_50572, b_50574, 1) ? b_50574 : x_50572));
}
// bigSpeed 765
Value w7042(const Call& c) { Globals& G = *now_; (void)c;     Value x_50802 = c[0]; Value t_50803 = c[1]; Value l_50804 = c[2]; Value y_50805 = c[3]; Value small11_50806 = c[4]; Value gear_50807 = c[5]; 
Value X_50808 = l_50804;
if (truthy(gear_50807)) {
{
(void)({ Value t98672 = (equal(get(t_50803, NM(38), SITE(64963)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50803, NM(38), SITE(64962))) ? TX(18) : get(t_50803, NM(38), SITE(64961)))); Value t98673 = add(X_50808, Value(7.0)); Value t98674 = ({ const Value t98671[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t98671, uint32_t(2)); }); f4(x_50802, t98672, t98673, y_50805, t98674, get(G.C_30, NM(211), SITE(64964)), TX(11)); });
(void)(X_50808 = add(X_50808, Value(21.0)));
}
}
(void)({ const Value t98676 = ({ const Value t98675[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t98675, uint32_t(2)); }); set(x_50802, NM(26), t98676, SITE(64965)); t98676; });
Value W9_50809 = get(({ const Value t98677 = x_50802; ({ const Value t98678[] = {TX(5439)}; invoke(t98677, NM(28), SITE(64966), t98678, uint32_t(1)); }); }), NM(29), SITE(64967));
(void)({ const Value t98679 = TX(9); set(x_50802, NM(31), t98679, SITE(64968)); t98679; });
(void)({ const Value t98680 = get(G.C_30, NM(39), SITE(64969)); set(x_50802, NM(27), t98680, SITE(64970)); t98680; });
(void)({ const Value t98681 = x_50802; ({ const Value t98682[] = {Value(toStr(Value(Jround(({ double t98684 = std::fabs(num(({ const Value t98683 = get(t_50803, NM(1992), SITE(64971)); truthy(t98683) ? t98683 : Value(0.0); }))); (t98684 * num(get(G.U_21, NM(152), SITE(64972)))); }))))), add(X_50808, W9_50809), y_50805}; invoke(t98681, NM(33), SITE(64973), t98682, uint32_t(3)); }); });
(void)({ const Value t98685 = TX(13); set(x_50802, NM(31), t98685, SITE(64974)); t98685; });
(void)({ const Value t98687 = ({ const Value t98686[] = {Value((truthy(small11_50806) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t98686, uint32_t(2)); }); set(x_50802, NM(26), t98687, SITE(64975)); t98687; });
(void)({ const Value t98688 = get(G.C_30, NM(211), SITE(64976)); set(x_50802, NM(27), t98688, SITE(64977)); t98688; });
(void)({ const Value t98689 = x_50802; ({ const Value t98690[] = {get(G.U_21, NM(126), SITE(64978)), add(add(X_50808, W9_50809), Value(4.0)), y_50805}; invoke(t98689, NM(33), SITE(64979), t98690, uint32_t(3)); }); });
return ({ Value t98693 = add(add(X_50808, W9_50809), Value(4.0)); add(t98693, get(({ const Value t98691 = x_50802; ({ const Value t98692[] = {get(G.U_21, NM(126), SITE(64980))}; invoke(t98691, NM(28), SITE(64981), t98692, uint32_t(1)); }); }), NM(29), SITE(64982))); });
}
// draw 1320
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51229 = c[0]; Value trace5_51230 = c[1]; 
Value x_51231 = ({ const Value t99548 = get(self, NM(103), SITE(65762)); invoke(t99548, NM(1289), SITE(65763), nullptr, uint32_t(0)); });
if (!truthy(x_51231)) {
return undefined;
}
const Value t99549 = get(self, NM(103), SITE(65764)); needObject(t99549); Value w_51232 = get(t99549, NM(4), SITE(65765)); Value h4_51233 = get(t99549, NM(140), SITE(65766)); bool two11_51234 = equal(({ Value t99551; t99551 = ({ const Value t99552 = get(self, NM(1141), SITE(65767)); if (t99552.none()) goto L99550; get(t99552, NM(83), SITE(65768)); }); L99550: t99551; }), TX(763)); double a2_51235 = (two11_51234 ? 60.0 : 0.0); double b_51236 = (two11_51234 ? 180.0 : 240.0); double base11_51237 = (num(h4_51233) - 20.0); double H7_51238 = (base11_51237 - 18.0);
Value pk_51239 = Value(0.0); double at19_51240 = 0.0;
{ double i_51244 = a2_51235;
for (; (i_51244 < b_51236); (i_51244 = (i_51244 + 1.0))) {
if (({ Value t99554 = element(trace5_51230, i_51244); less(t99554, pk_51239, 1); })) {
{
(void)(pk_51239 = element(trace5_51230, i_51244));
(void)(at19_51240 = i_51244);
}
}
} }
(void)({ const Value t99555 = self; const Value t99557 = get(t99555, NM(13), SITE(65769)); const Value t99558 = add(t99557, Value((({ double t99559 = Jmax(20.0, (num(pk_51239) * 1.12)); (t99559 - num(get(self, NM(13), SITE(65770)))); }) * 0.08))); set(t99555, NM(13), t99558, SITE(65771)); t99558; });
(void)({ const Value t99560 = get(self, NM(103), SITE(65772)); ({ const Value t99561[] = {Value(function(w7131, "", 1, {Value(base11_51237), w_51232, Value(two11_51234), h4_51233}, 2))}; invoke(t99560, NM(1964), SITE(65773), t99561, uint32_t(1)); }); });
Value Y_51242 = Value(function(w7134, "Y", 1, {Value(base11_51237), Value(H7_51238), self}, 2));
(void)({ const Value t99562 = x_51231; invoke(t99562, NM(119), SITE(65774), nullptr, uint32_t(0)); });
(void)({ const Value t99563 = x_51231; ({ const Value t99564[] = {Value(0.0), Value(base11_51237)}; invoke(t99563, NM(326), SITE(65775), t99564, uint32_t(2)); }); });
{ double i_51253 = a2_51235;
for (; (i_51253 < b_51236); (i_51253 = (i_51253 + 1.0))) {
(void)({ const Value t99566 = x_51231; ({ const Value t99567[] = {Value(f7133(i_51253, a2_51235, b_51236, w_51232)), ({ const Value t99568[] = {element(trace5_51230, i_51253)}; call(Y_51242, undefined, t99568, uint32_t(1)); })}; invoke(t99566, NM(276), SITE(65776), t99567, uint32_t(2)); }); });
} }
(void)({ const Value t99569 = x_51231; ({ const Value t99570[] = {w_51232, Value(base11_51237)}; invoke(t99569, NM(276), SITE(65777), t99570, uint32_t(2)); }); });
(void)({ const Value t99571 = TX(5471); set(x_51231, NM(27), t99571, SITE(65778)); t99571; });
(void)({ const Value t99572 = x_51231; invoke(t99572, NM(204), SITE(65779), nullptr, uint32_t(0)); });
(void)({ const Value t99573 = x_51231; invoke(t99573, NM(119), SITE(65780), nullptr, uint32_t(0)); });
{ double i_51254 = a2_51235;
for (; (i_51254 < b_51236); (i_51254 = (i_51254 + 1.0))) {
if ((i_51254 == a2_51235)) { (void)({ const Value t99575 = x_51231; ({ const Value t99576[] = {Value(f7133(i_51254, a2_51235, b_51236, w_51232)), ({ const Value t99577[] = {element(trace5_51230, i_51254)}; call(Y_51242, undefined, t99577, uint32_t(1)); })}; invoke(t99575, NM(326), SITE(65781), t99576, uint32_t(2)); }); });
 } else { (void)({ const Value t99578 = x_51231; ({ const Value t99579[] = {Value(f7133(i_51254, a2_51235, b_51236, w_51232)), ({ const Value t99580[] = {element(trace5_51230, i_51254)}; call(Y_51242, undefined, t99580, uint32_t(1)); })}; invoke(t99578, NM(276), SITE(65782), t99579, uint32_t(2)); }); });
 }
} }
(void)({ const Value t99581 = get(G.C_30, NM(1632), SITE(65783)); set(x_51231, NM(289), t99581, SITE(65784)); t99581; });
(void)({ const double t99582 = 1.6; set(x_51231, NM(290), Value(t99582), SITE(65785)); t99582; });
(void)({ const Value t99583 = x_51231; invoke(t99583, NM(291), SITE(65786), nullptr, uint32_t(0)); });
(void)({ const Value t99584[] = {x_51231, TX(5472), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_60, undefined, t99584, uint32_t(5)); });
Value n3_51243 = ({ Value t99604 = ({ const Value t99585[] = {({ const Value t99586 = get(self, NM(989), SITE(65787)); ({ const Value t99587[] = {TX(5473), ({ const Value t99588 = G.U_21; ({ const Value t99589[] = {TX(5387), pk_51239}; invoke(t99588, NM(267), SITE(65788), t99589, uint32_t(2)); }); }), ({ const Value t99590 = G.U_21; ({ const Value t99591[] = {TX(5387), get(self, NM(13), SITE(65789))}; invoke(t99590, NM(267), SITE(65790), t99591, uint32_t(2)); }); }), ({ const Value t99592 = G.U_21; ({ const Value t99593[] = {TX(5387)}; invoke(t99592, NM(2679), SITE(65791), t99593, uint32_t(1)); }); })}; invoke(t99586, NM(81), SITE(65792), t99587, uint32_t(4)); }); }), ({ const Value t99594 = G.U_21; ({ const Value t99595[] = {TX(5387)}; invoke(t99594, NM(2679), SITE(65793), t99595, uint32_t(1)); }); })}; call(G.fix_32, undefined, t99585, uint32_t(2)); }); double t99605 = ({ double t99602 = (num(w_51232) - 7.0); (t99602 - num(({ ({ const Value t99597 = ({ const Value t99596[] = {Value(11.0)}; call(G.F_31, undefined, t99596, uint32_t(1)); }); set(x_51231, NM(26), t99597, SITE(65794)); t99597; }); (get(({ const Value t99598 = x_51231; ({ const Value t99599[] = {({ const Value t99600 = G.U_21; ({ const Value t99601[] = {TX(5387)}; invoke(t99600, NM(91), SITE(65795), t99601, uint32_t(1)); }); })}; invoke(t99598, NM(28), SITE(65796), t99599, uint32_t(1)); }); }), NM(29), SITE(65797))); }))); }); Value t99606 = ({ const Value t99603[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t99603, uint32_t(2)); }); f4(x_51231, t99604, Value(t99605), Value(15.0), t99606, get(G.C_30, NM(39), SITE(65798)), undefined); });
(void)({ const Value t99607[] = {x_51231, ({ const Value t99608 = G.U_21; ({ const Value t99609[] = {TX(5387)}; invoke(t99608, NM(91), SITE(65799), t99609, uint32_t(1)); }); }), Value((num(w_51232) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(215), SITE(65800)), TX(9)}; call(G.label_60, undefined, t99607, uint32_t(7)); });
(void)({ const Value t99610 = get(G.C_30, NM(39), SITE(65801)); set(x_51231, NM(27), t99610, SITE(65802)); t99610; });
(void)({ const Value t99611 = x_51231; invoke(t99611, NM(119), SITE(65803), nullptr, uint32_t(0)); });
(void)({ const Value t99612 = x_51231; ({ const Value t99613[] = {Value(f7133(at19_51240, a2_51235, b_51236, w_51232)), ({ const Value t99614[] = {pk_51239}; call(Y_51242, undefined, t99614, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t99612, NM(275), SITE(65804), t99613, uint32_t(5)); }); });
(void)({ const Value t99615 = x_51231; invoke(t99615, NM(204), SITE(65805), nullptr, uint32_t(0)); });
return undefined;
}
// function 1432
Value w7150(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H7_51270 = num(c.fn->held_()[0]); const Value w_51267 = c.fn->held_()[1]; const Value X_51271 = c.fn->held_()[2]; const Value t_51265 = c.fn->held_()[3]; const Value x_51266 = c.fn->held_()[4];  Value v_51309 = c[0]; Value k_51310 = c[1]; 
double y02_51311 = (H7_51270 * num(add(k_51310, Value(1.0)))); double py2_51312 = (y02_51311 - (num(({ const Value t99743[] = {Value((num(v_51309) / num(element(get(self, NM(13), SITE(65923)), k_51310))))}; call(G.clamp_34, undefined, t99743, uint32_t(1)); })) * (H7_51270 - 20.0))); double px3_51313 = Jmin(num(w_51267), num(({ const Value t99744[] = {get(t_51265, NM(0), SITE(65924))}; call(X_51271, undefined, t99744, uint32_t(1)); })));
(void)({ const Value t99745 = TX(2620); set(x_51266, NM(289), t99745, SITE(65925)); t99745; });
(void)({ const double t99746 = 1.0; set(x_51266, NM(290), Value(t99746), SITE(65926)); t99746; });
(void)({ const Value t99747 = x_51266; invoke(t99747, NM(119), SITE(65927), nullptr, uint32_t(0)); });
(void)({ const Value t99748 = x_51266; ({ const Value t99749[] = {Value(px3_51313), Value(y02_51311)}; invoke(t99748, NM(326), SITE(65928), t99749, uint32_t(2)); }); });
(void)({ const Value t99750 = x_51266; ({ const Value t99751[] = {Value(px3_51313), Value(py2_51312)}; invoke(t99750, NM(276), SITE(65929), t99751, uint32_t(2)); }); });
(void)({ const Value t99752 = x_51266; invoke(t99752, NM(291), SITE(65930), nullptr, uint32_t(0)); });
(void)({ const Value t99753 = get(G.C_30, NM(39), SITE(65931)); set(x_51266, NM(27), t99753, SITE(65932)); t99753; });
(void)({ const Value t99754 = x_51266; invoke(t99754, NM(119), SITE(65933), nullptr, uint32_t(0)); });
(void)({ const Value t99755 = x_51266; ({ const Value t99756[] = {Value(px3_51313), Value(py2_51312), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t99755, NM(275), SITE(65934), t99756, uint32_t(5)); }); });
(void)({ const Value t99757 = x_51266; invoke(t99757, NM(204), SITE(65935), nullptr, uint32_t(0)); });
return undefined;
}
// clear2 1540
Value f7168(Value l2_51431, double H7_51414, Value clk2_51342, Value mix40_51343, Value a0_51398, Value a1_51399, double n3_51413, Value x_51394, Value r4_51396, Value q2_51404, Value y_51395, Value st6_51403, Value fit5_51408) { 
return ({ const Value t99868 = l2_51431; ({ const Value t99869[] = {Value(function(w7169, "", 2, {l2_51431, Value(H7_51414), clk2_51342, mix40_51343, a0_51398, a1_51399, Value(n3_51413), x_51394, r4_51396, q2_51404, y_51395, st6_51403, fit5_51408}, 2))}; invoke(t99868, NM(597), SITE(66018), t99869, uint32_t(1)); }); });
}
// back 1930
Value w7200(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51356 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4]; const Value figured_51372 = c.fn->held_()[5]; const Value LEAN0_51362 = c.fn->held_()[6];  Value p_51615 = c[0]; Value S44_51616 = c[1]; Value D11_51617 = c[2]; 
Value W9_51618 = TX(5694); Value dim15_51619 = TX(5695);
(void)({ const Value t100446 = p_51615; ({ const Value t100447[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5696), TX(5697), Value(1.4)}; invoke(t100446, NM(581), SITE(66353), t100447, uint32_t(5)); }); });
(void)({ const Value t100448 = p_51615; ({ const Value t100449[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5698), TX(5699)}; invoke(t100448, NM(476), SITE(66354), t100449, uint32_t(7)); }); });
for (Walk t100450(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t100450.next();) { const Value t100451 = listOf(t100450.now()); Value x_51621 = element(t100451, 0.0); Value r4_51622 = element(t100451, 1.0);
{
(void)({ const Value t100452 = p_51615; ({ const Value t100453[] = {x_51621, Value((-38.0)), r4_51622, TX(5700)}; invoke(t100452, NM(349), SITE(66355), t100453, uint32_t(4)); }); });
(void)({ const Value t100454 = p_51615; ({ const Value t100455[] = {x_51621, Value((-38.0)), Value((num(r4_51622) - 1.4)), TX(5701), TX(5702)}; invoke(t100454, NM(914), SITE(66356), t100455, uint32_t(5)); }); });
}
}
(void)({ const Value t100456 = p_51615; ({ const Value t100457[] = {S44_51616, Value(51.0), made(SHAPE(1297), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_51618, W9_51618, W9_51618}), TX(5703)})}; invoke(t100456, NM(2747), SITE(66357), t100457, uint32_t(3)); }); });
(void)({ const Value t100458 = p_51615; ({ const Value t100459[] = {S44_51616, get(S44_51616, NM(24), SITE(66358)), get(S44_51616, NM(130), SITE(66359)), Value(49.0), Value(4.6), TX(5704)}; invoke(t100458, NM(1116), SITE(66360), t100459, uint32_t(6)); }); });
(void)({ const Value t100460 = p_51615; ({ const Value t100461[] = {S44_51616, Value(35.0), Value(12.0), W9_51618, made(SHAPE(1313), {SANS3_51356})}; invoke(t100460, NM(2748), SITE(66361), t100461, uint32_t(5)); }); });
(void)({ const Value t100462 = p_51615; ({ const Value t100463[] = {add(TX(5533), get(S44_51616, NM(2749), SITE(66362))), Value(97.0), Value((-55.0)), Value(7.0), dim15_51619, made(SHAPE(1311), {Value(5.4), Value(26.0)})}; invoke(t100462, NM(440), SITE(66363), t100463, uint32_t(6)); }); });
(void)({ Value t100464 = f7159(D11_51617, TOP17_51364, bodyOf3_51354); f7170(p_51615, (-11.0), (-38.0), 54.0, t100464, made(SHAPE(1309), {Value(20.0), W9_51618, Value((-124.0)), Value(124.0)}), figured_51372, LEAN0_51362, U2_51353); });
(void)({ const Value t100465 = p_51615; ({ const Value t100466[] = {get(U2_51353, NM(126), SITE(66364)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_51619}; invoke(t100465, NM(440), SITE(66365), t100466, uint32_t(5)); }); });

(void)f7201((-90.0), TX(5493), 4.0, clk2_51342, p_51615, W9_51618, dim15_51619);
(void)f7201(0.0, TX(5490), 0.0, clk2_51342, p_51615, W9_51618, dim15_51619);
(void)f7201(90.0, TX(4146), 4.0, clk2_51342, p_51615, W9_51618, dim15_51619);
(void)({ const Value t100467 = p_51615; ({ const Value t100468[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5596), TX(4417), Value(1.3)}; invoke(t100467, NM(476), SITE(66366), t100468, uint32_t(8)); }); });
for (Walk t100469(get(self, NM(1199), SITE(66367))); t100469.next();) { const Value t100470 = listOf(t100469.now()); Value x_51631 = element(t100470, 0.0); Value n3_51632 = element(t100470, 1.0);
{
(void)({ const Value t100471 = p_51615; ({ const Value t100472[] = {x_51631, Value(65.0), Value(29.0), TX(5516)}; invoke(t100471, NM(349), SITE(66368), t100472, uint32_t(4)); }); });
(void)({ const Value t100473 = p_51615; ({ const Value t100474[] = {x_51631, Value(65.0), Value(28.0), Value(1.6), TX(5705)}; invoke(t100473, NM(48), SITE(66369), t100474, uint32_t(5)); }); });
(void)({ const Value t100475 = p_51615; ({ const Value t100476[] = {x_51631, Value(65.0), Value(26.0), Value((truthy(x_51631) ? (-120.0) : 0.0)), Value((truthy(x_51631) ? 120.0 : 360.0)), made(SHAPE(1299), {Value((truthy(x_51631) ? 6.0 : 12.0)), n3_51632, TX(5706), Value(1.2), W9_51618, Value(6.8), Value(0.5), (less(x_51631, Value(0.0), 0) ? TX(5703) : null)})}; invoke(t100475, NM(461), SITE(66370), t100476, uint32_t(6)); }); });
}
}
for (Walk t100477(listed({Value((-132.0)), Value(132.0)})); t100477.next();) { Value x_51633 = t100477.now();
(void)({ const Value t100478 = p_51615; ({ const Value t100479[] = {Value((num(x_51633) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5596), TX(5685), Value(1.0)}; invoke(t100478, NM(476), SITE(66371), t100479, uint32_t(8)); }); });
}
return undefined;
}
// back 2766
Value w7264(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51356 = c.fn->held_()[0]; const Value figured_51372 = c.fn->held_()[1]; const Value U2_51353 = c.fn->held_()[2]; const Value clk2_51342 = c.fn->held_()[3];  Value p_52082 = c[0]; Value S44_52083 = c[1]; Value D11_52084 = c[2]; 
Value W9_52085 = TX(5527); Value G23_52086 = TX(5936); Value x_52087 = get(p_52082, NM(7), SITE(67061));
(void)({ const Value t101657 = p_52082; ({ const Value t101658[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t101659 = p_52082; ({ const Value t101660[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5822), TX(5789)}; invoke(t101659, NM(335), SITE(67062), t101660, uint32_t(6)); }); })}; invoke(t101657, NM(476), SITE(67063), t101658, uint32_t(6)); }); });
(void)({ const Value t101661 = x_52087; invoke(t101661, NM(35), SITE(67064), nullptr, uint32_t(0)); });
(void)({ const Value t101662 = x_52087; invoke(t101662, NM(119), SITE(67065), nullptr, uint32_t(0)); });
(void)({ const Value t101663 = x_52087; ({ const Value t101664[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t101663, NM(120), SITE(67066), t101664, uint32_t(4)); }); });
(void)({ const Value t101665 = x_52087; invoke(t101665, NM(121), SITE(67067), nullptr, uint32_t(0)); });
{ double i_52094 = 0.0;
for (; (i_52094 < 62.0); (i_52094 = (i_52094 + 1.0))) {
(void)({ const Value t101667 = p_52082; ({ const Value t101668[] = {(truthy(Jmod(i_52094, 2.0)) ? TX(2621) : TX(352)), Value(1.6), Value(((-178.0) + (i_52094 * 5.8))), Value(70.0), Value((((-178.0) + (i_52094 * 5.8)) + 13.0)), Value(98.0)}; invoke(t101667, NM(49), SITE(67068), t101668, uint32_t(6)); }); });
} }
{ double i_52095 = 0.0;
for (; (i_52095 < 62.0); (i_52095 = (i_52095 + 1.0))) {
(void)({ const Value t101670 = p_52082; ({ const Value t101671[] = {TX(4420), Value(1.2), Value(((-165.0) + (i_52095 * 5.8))), Value(70.0), Value(((-178.0) + (i_52095 * 5.8))), Value(98.0)}; invoke(t101670, NM(49), SITE(67069), t101671, uint32_t(6)); }); });
} }
(void)({ const Value t101672 = x_52087; invoke(t101672, NM(40), SITE(67070), nullptr, uint32_t(0)); });
(void)({ const Value t101673 = p_52082; ({ const Value t101674[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5937)}; invoke(t101673, NM(120), SITE(67071), t101674, uint32_t(5)); }); });
(void)({ const Value t101675 = p_52082; ({ const Value t101676[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t101677 = p_52082; ({ const Value t101678[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5938), TX(5723), TX(408)}; invoke(t101677, NM(335), SITE(67072), t101678, uint32_t(7)); }); }), TX(5526), Value(1.4)}; invoke(t101675, NM(581), SITE(67073), t101676, uint32_t(5)); }); });
(void)({ const Value t101679 = p_52082; ({ const Value t101680[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5521), TX(5516), Value(1.2)}; invoke(t101679, NM(581), SITE(67074), t101680, uint32_t(5)); }); });
for (Walk t101681(listed({get(self, NM(207), SITE(67075)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(329), SITE(67076))})); t101681.next();) { const Value t101682 = listOf(t101681.now()); Value X_52096 = element(t101682, 0.0); Value y_52097 = element(t101682, 1.0); Value r5_52098 = element(t101682, 2.0);
{
(void)({ const Value t101683 = p_52082; ({ const Value t101684[] = {X_52096, y_52097, add(r5_52098, Value(7.0)), TX(5516)}; invoke(t101683, NM(349), SITE(67077), t101684, uint32_t(4)); }); });
(void)({ const Value t101685 = p_52082; ({ const Value t101686[] = {X_52096, y_52097, add(r5_52098, Value(6.0)), Value(1.2), TX(5689)}; invoke(t101685, NM(48), SITE(67078), t101686, uint32_t(5)); }); });
(void)({ const Value t101687 = p_52082; ({ const Value t101688[] = {X_52096, y_52097, add(r5_52098, Value(2.0)), TX(5644), TX(5846)}; invoke(t101687, NM(914), SITE(67079), t101688, uint32_t(5)); }); });
}
}
(void)({ const Value t101689 = p_52082; ({ const Value t101690[] = {S44_52083, Value(72.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_52085, W9_52085, G23_52086}), TX(5838)})}; invoke(t101689, NM(2747), SITE(67080), t101690, uint32_t(3)); }); });
(void)({ const Value t101691 = p_52082; ({ const Value t101692[] = {S44_52083, get(S44_52083, NM(24), SITE(67081)), get(S44_52083, NM(130), SITE(67082)), Value(72.5), Value(4.6), TX(5939)}; invoke(t101691, NM(1116), SITE(67083), t101692, uint32_t(6)); }); });
(void)({ const Value t101693 = p_52082; ({ const Value t101694[] = {S44_52083, Value(51.0), Value(13.0), W9_52085, made(SHAPE(1298), {SANS3_51356, TX(5869)})}; invoke(t101693, NM(2748), SITE(67084), t101694, uint32_t(5)); }); });
(void)({ const Value t101695 = p_52082; ({ const Value t101696[] = {TX(5940), Value(0.0), Value(36.0), Value(7.4), W9_52085, made(SHAPE(1301), {Value(40.0)})}; invoke(t101695, NM(440), SITE(67085), t101696, uint32_t(6)); }); });
(void)({ const Value t101697 = p_52082; ({ const Value t101698[] = {add(TX(5533), get(S44_52083, NM(2749), SITE(67086))), Value(0.0), Value(45.0), Value(6.8), W9_52085, made(SHAPE(1301), {Value(40.0)})}; invoke(t101697, NM(440), SITE(67087), t101698, uint32_t(6)); }); });
const Value t101699 = listOf(get(self, NM(329), SITE(67088))); Value a2_52088 = element(t101699, 0.0); Value b_52089 = element(t101699, 1.0); Value r4_52090 = element(t101699, 2.0);
(void)({ const Value t101700[] = {p_52082, a2_52088, b_52089, add(r4_52090, Value(1.0)), Value(200.0), made(SHAPE(1329), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_51356, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_51372, undefined, t101700, uint32_t(6)); });
(void)({ const Value t101701 = p_52082; ({ const Value t101702[] = {get(U2_51353, NM(126), SITE(67089)), a2_52088, Value((num(b_52089) - 16.0)), Value(6.8), W9_52085, made(SHAPE(1301), {Value(34.0)})}; invoke(t101701, NM(440), SITE(67090), t101702, uint32_t(6)); }); });
const Value t101703 = listOf(get(self, NM(207), SITE(67091))); Value l_52091 = element(t101703, 0.0); Value m3_52092 = element(t101703, 1.0); Value q2_52093 = element(t101703, 2.0);
{ double k_52099 = 0.0;
for (; (k_52099 <= 8.0); (k_52099 = (k_52099 + 1.0))) {
{
Value w_52100 = ({ const Value t101705[] = {Value((218.0 - (9.5 * k_52099)))}; call(clk2_51342, undefined, t101705, uint32_t(1)); }); double c2_52101 = std::cos(num(w_52100)); double s2_52102 = std::sin(num(w_52100)); bool e_52103 = (Jmod(k_52099, 4.0) == 0.0);
(void)({ const Value t101706 = p_52082; ({ const Value t101707[] = {((k_52099 < 1.0) ? TX(5838) : W9_52085), Value((e_52103 ? 2.6 : 1.3)), add(l_52091, Value((c2_52101 * num(q2_52093)))), add(m3_52092, Value((s2_52102 * num(q2_52093)))), add(l_52091, Value((c2_52101 * (num(q2_52093) - (e_52103 ? 9.0 : 6.0))))), add(m3_52092, Value((s2_52102 * (num(q2_52093) - (e_52103 ? 9.0 : 6.0)))))}; invoke(t101706, NM(49), SITE(67092), t101707, uint32_t(6)); }); });
if ((k_52099 == 0.0)) {
(void)({ const Value t101708 = p_52082; ({ const Value t101709[] = {TX(17), add(l_52091, Value((c2_52101 * (num(q2_52093) - 16.0)))), add(m3_52092, Value((s2_52102 * (num(q2_52093) - 16.0)))), Value(7.6), TX(5869), SANS3_51356}; invoke(t101708, NM(2746), SITE(67093), t101709, uint32_t(6)); }); });
}
if ((k_52099 == 8.0)) {
(void)({ const Value t101710 = p_52082; ({ const Value t101711[] = {TX(5941), add(l_52091, Value((c2_52101 * (num(q2_52093) - 17.0)))), add(m3_52092, Value((s2_52102 * (num(q2_52093) - 17.0)))), Value(7.2), W9_52085}; invoke(t101710, NM(440), SITE(67094), t101711, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t101712 = p_52082; ({ const Value t101713[] = {TX(5942), l_52091, add(m3_52092, Value(17.0)), Value(6.8), W9_52085, made(SHAPE(1301), {Value(34.0)})}; invoke(t101712, NM(440), SITE(67095), t101713, uint32_t(6)); }); });
(void)({ const Value t101714 = p_52082; ({ const Value t101715[] = {Value((num(l_52091) - 25.0)), Value((num(m3_52092) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5543), TX(5685), Value(1.0)}; invoke(t101714, NM(476), SITE(67096), t101715, uint32_t(8)); }); });
return undefined;
}
// live 2802
Value w7265(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51342 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1]; const Value fuel2_51348 = c.fn->held_()[2]; const Value SOFT11_51360 = c.fn->held_()[3]; const Value U2_51353 = c.fn->held_()[4];  Value p_52104 = c[0]; Value S44_52105 = c[1]; Value D11_52106 = c[2]; Value v_52107 = c[3]; 
Value t_52108 = get(v_52107, NM(174), SITE(67097)); Value O2_52109 = TX(5943); const Value t101716 = listOf(get(self, NM(207), SITE(67098))); Value l_52110 = element(t101716, 0.0); Value m3_52111 = element(t101716, 1.0); Value q2_52112 = element(t101716, 2.0); const Value t101717 = listOf(get(self, NM(329), SITE(67099))); Value a2_52113 = element(t101717, 0.0); Value b_52114 = element(t101717, 1.0); Value r4_52115 = element(t101717, 2.0);
(void)({ const Value t101723 = listed({listed({TX(5832), ({ const Value t101718 = get(v_52107, NM(220), SITE(67100)); !truthy(t101718) ? t101718 : Value(!truthy(get(t_52108, NM(2542), SITE(67101)))); })}), listed({TX(5832), ({ const Value t101721 = ({ const Value t101719 = get(v_52107, NM(220), SITE(67102)); !truthy(t101719) ? t101719 : get(t_52108, NM(2542), SITE(67103)); }); !truthy(t101721) ? t101721 : Value(less(({ const Value t101720 = get(t_52108, NM(2710), SITE(67104)); truthy(t101720) ? t101720 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t101722 = get(v_52107, NM(220), SITE(67105)); !truthy(t101722) ? t101722 : Value(!!truthy(get(t_52108, NM(2711), SITE(67106)))); })})}); ({ const Value t101724[] = {Value(function(w7266, "", 2, {p_52104, l_52110, m3_52111}, 2))}; invoke(t101723, NM(21), SITE(67107), t101724, uint32_t(1)); }); });
(void)({ Value t101725 = get(v_52107, NM(1114), SITE(67108)); double t101726 = (num(a2_52113) - 1.0); f7158(p_52104, t101725, Value(t101726), add(b_52114, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT11_51360); });
(void)({ Value t101729 = get(v_52107, NM(38), SITE(67109)); f7158(p_52104, t101729, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t101727 = v_52107; ({ const Value t101728[] = {TX(5514), TX(5944)}; invoke(t101727, NM(190), SITE(67110), t101728, uint32_t(2)); }); }), undefined, SOFT11_51360); });
(void)({ const Value t101730 = p_52104; ({ const Value t101731[] = {l_52110, m3_52111, ({ const Value t101732[] = {Value((218.0 - (76.0 * num(({ const Value t101733[] = {({ const Value t101734[] = {t_52108, D11_52106}; call(fuel2_51348, undefined, t101734, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t101733, uint32_t(3)); })))))}; call(clk2_51342, undefined, t101732, uint32_t(1)); }), TX(5536), Value((num(q2_52112) - 5.0)), Value(3.4), O2_52109, Value(10.0)}; invoke(t101730, NM(1516), SITE(67111), t101731, uint32_t(8)); }); });
(void)({ const Value t101735 = p_52104; ({ const Value t101736[] = {l_52110, m3_52111, Value(6.4), TX(5945)}; invoke(t101735, NM(349), SITE(67112), t101736, uint32_t(4)); }); });
(void)({ const Value t101737 = p_52104; ({ const Value t101738[] = {l_52110, m3_52111, Value(6.4), Value(0.8), TX(5946)}; invoke(t101737, NM(48), SITE(67113), t101738, uint32_t(5)); }); });
for (Walk t101739(listed({listed({a2_52113, b_52114, ({ const Value t101741[] = {Value(((-162.0) + (290.0 * num(f7163(v_52107, Value(200.0), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t101741, uint32_t(1)); }), Value((num(r4_52115) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t101742 = p_52104; ({ const Value t101743[] = {S44_52105, get(v_52107, NM(0), SITE(67114))}; invoke(t101742, NM(1506), SITE(67115), t101743, uint32_t(2)); }); }), Value(66.0)})})); t101739.next();) { const Value t101740 = listOf(t101739.now()); Value X_52119 = element(t101740, 0.0); Value y_52120 = element(t101740, 1.0); Value w_52121 = element(t101740, 2.0); Value n3_52122 = element(t101740, 3.0);
{
(void)({ const Value t101744 = p_52104; ({ const Value t101745[] = {X_52119, y_52120, w_52121, TX(5536), n3_52122, Value(4.6), O2_52109, Value(16.0)}; invoke(t101744, NM(1516), SITE(67116), t101745, uint32_t(8)); }); });
(void)({ const Value t101746 = p_52104; ({ const Value t101747[] = {X_52119, y_52120, Value(8.4), TX(5945)}; invoke(t101746, NM(349), SITE(67117), t101747, uint32_t(4)); }); });
(void)({ const Value t101748 = p_52104; ({ const Value t101749[] = {X_52119, y_52120, Value(8.4), Value(1.0), TX(5946)}; invoke(t101748, NM(48), SITE(67118), t101749, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3130
Value w7294(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 3252
Value w7306(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_52403 = c[0]; Value S44_52404 = c[1]; Value D11_52405 = c[2]; 
Value W9_52406 = TX(6046); Value st6_52407 = made(SHAPE(1271), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t102422 = p_52403; ({ const Value t102423[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t102424 = p_52403; ({ const Value t102425[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5836), TX(5987), TX(5984)}; invoke(t102424, NM(335), SITE(67497), t102425, uint32_t(7)); }); }), TX(5543), Value(1.4)}; invoke(t102422, NM(581), SITE(67498), t102423, uint32_t(5)); }); });
(void)({ const Value t102426 = p_52403; ({ const Value t102427[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5698), TX(5516), Value(1.2)}; invoke(t102426, NM(581), SITE(67499), t102427, uint32_t(5)); }); });
for (Walk t102428(listed({Value((-1.0)), Value(1.0)})); t102428.next();) { Value s2_52408 = t102428.now();
{
double X_52409 = (num(s2_52408) * 147.0);
(void)({ const Value t102429 = p_52403; ({ const Value t102430[] = {Value((X_52409 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t102431 = p_52403; ({ const Value t102432[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(6020), TX(6047), TX(6048)}; invoke(t102431, NM(335), SITE(67500), t102432, uint32_t(7)); }); }), TX(1913), Value(1.0)}; invoke(t102429, NM(476), SITE(67501), t102430, uint32_t(8)); }); });
(void)({ const Value t102433 = p_52403; ({ const Value t102434[] = {Value(X_52409), Value((-32.0)), Value(18.6), TX(5526)}; invoke(t102433, NM(349), SITE(67502), t102434, uint32_t(4)); }); });
(void)({ const Value t102435 = p_52403; ({ const Value t102436[] = {Value(X_52409), Value((-32.0)), Value(17.6), Value(1.4), TX(6049)}; invoke(t102435, NM(48), SITE(67503), t102436, uint32_t(5)); }); });
{ double k_52410 = (-2.0);
for (; (k_52410 <= 2.0); (k_52410 = (k_52410 + 1.0))) {
{
double h4_52411 = std::sqrt((256.0 - (({ double t102438 = k_52410; (t102438 * k_52410); }) * 36.0)));
(void)({ const Value t102439 = p_52403; ({ const Value t102440[] = {TX(6023), Value(2.0), Value((X_52409 - (h4_52411 * 0.96))), Value((((-32.0) + (k_52410 * 6.0)) - 3.0)), Value((X_52409 + (h4_52411 * 0.96))), Value((((-32.0) + (k_52410 * 6.0)) + 3.0))}; invoke(t102439, NM(49), SITE(67504), t102440, uint32_t(6)); }); });
}
} }
(void)({ const Value t102441 = p_52403; ({ const Value t102442[] = {Value(X_52409), Value(36.0), Value(20.0), TX(5596)}; invoke(t102441, NM(349), SITE(67505), t102442, uint32_t(4)); }); });
(void)({ const Value t102443 = p_52403; ({ const Value t102444[] = {Value(X_52409), Value(36.0), Value(19.4), Value(1.0), TX(6050)}; invoke(t102443, NM(48), SITE(67506), t102444, uint32_t(5)); }); });
(void)({ const Value t102445 = p_52403; ({ const Value t102446[] = {Value((X_52409 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t102447 = p_52403; ({ const Value t102448[] = {Value((X_52409 - 5.0)), Value(0.0), Value((X_52409 + 5.0)), Value(0.0), TX(6051), TX(6052)}; invoke(t102447, NM(335), SITE(67507), t102448, uint32_t(6)); }); })}; invoke(t102445, NM(476), SITE(67508), t102446, uint32_t(6)); }); });
(void)({ const Value t102449 = p_52403; ({ const Value t102450[] = {TX(6053), Value(1.8), Value(X_52409), Value(20.0), Value(X_52409), Value(28.0)}; invoke(t102449, NM(49), SITE(67509), t102450, uint32_t(6)); }); });
(void)({ const Value t102451 = p_52403; ({ const Value t102452[] = {(less(s2_52408, Value(0.0), 0) ? TX(6054) : TX(6055)), Value(X_52409), Value(66.0), Value(6.0), TX(6056), made(SHAPE(1301), {Value(34.0)})}; invoke(t102451, NM(440), SITE(67510), t102452, uint32_t(6)); }); });
}
}
(void)({ const Value t102453[] = {p_52403, Value((-54.0)), Value(12.0), Value(52.0), f7159(D11_52405, TOP17_51364, bodyOf3_51354), made(SHAPE(1325), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st6_52407, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_51372, undefined, t102453, uint32_t(6)); });
(void)({ const Value t102454 = p_52403; ({ const Value t102455[] = {get(U2_51353, NM(126), SITE(67511)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(6057)}; invoke(t102454, NM(440), SITE(67512), t102455, uint32_t(5)); }); });
(void)({ const Value t102456 = p_52403; ({ const Value t102457[] = {S44_52404, get(S44_52404, NM(24), SITE(67513)), get(S44_52404, NM(130), SITE(67514)), Value(47.6), Value(4.6), TX(6058)}; invoke(t102456, NM(1116), SITE(67515), t102457, uint32_t(6)); }); });
(void)({ const Value t102458 = p_52403; ({ const Value t102459[] = {S44_52404, Value(52.0), made(SHAPE(1297), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_52406, W9_52406, W9_52406}), TX(6059)})}; invoke(t102458, NM(2747), SITE(67516), t102459, uint32_t(3)); }); });
(void)({ const Value t102460 = p_52403; ({ const Value t102461[] = {S44_52404, Value(34.6), Value(11.0), W9_52406, made(SHAPE(1298), {st6_52407, TX(6060)})}; invoke(t102460, NM(2748), SITE(67517), t102461, uint32_t(5)); }); });
(void)({ const Value t102462 = p_52403; ({ const Value t102463[] = {add(add(TX(5533), get(S44_52404, NM(2749), SITE(67518))), TX(2828)), Value(54.0), Value((-8.0)), Value(6.0), TX(6057), made(SHAPE(1301), {Value(44.0)})}; invoke(t102462, NM(440), SITE(67519), t102463, uint32_t(6)); }); });
(void)({ const Value t102464 = get(self, NM(1257), SITE(67520)); ({ const Value t102465[] = {Value(function(w7307, "", 2, {clk2_51342, p_52403, W9_52406}, 2))}; invoke(t102464, NM(21), SITE(67521), t102465, uint32_t(1)); }); });
(void)({ const Value t102466 = p_52403; ({ const Value t102467[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5596), TX(5700), Value(0.8)}; invoke(t102466, NM(476), SITE(67522), t102467, uint32_t(8)); }); });
return undefined;
}
// live 3340
Value w7314(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51348 = c.fn->held_()[0]; const Value water5_51347 = c.fn->held_()[1]; const Value oilP2_51345 = c.fn->held_()[2]; const Value clk2_51342 = c.fn->held_()[3]; const Value clamp65_51344 = c.fn->held_()[4]; const Value SANS3_51356 = c.fn->held_()[5]; const Value SOFT11_51360 = c.fn->held_()[6]; const Value TOP17_51364 = c.fn->held_()[7]; const Value bodyOf3_51354 = c.fn->held_()[8]; const Value U2_51353 = c.fn->held_()[9];  Value p_52456 = c[0]; Value S44_52457 = c[1]; Value D11_52458 = c[2]; Value v_52459 = c[3]; 
Value t_52460 = get(v_52459, NM(174), SITE(67576)); Value N8_52461 = TX(6067); Value hub2_52462 = TX(5542);
(void)({ const Value t102563 = listed({({ const Value t102560[] = {t_52460, D11_52458}; call(fuel2_51348, undefined, t102560, uint32_t(2)); }), ({ const Value t102561[] = {t_52460}; call(water5_51347, undefined, t102561, uint32_t(1)); }), ({ const Value t102562[] = {t_52460}; call(oilP2_51345, undefined, t102562, uint32_t(1)); })}); ({ const Value t102564[] = {Value(function(w7315, "", 2, {p_52456, clk2_51342, clamp65_51344, N8_52461, hub2_52462, self}, 2))}; invoke(t102563, NM(21), SITE(67577), t102564, uint32_t(1)); }); });
(void)({ const Value t102568 = listed({listed({TX(5832), ({ const Value t102566 = get(v_52459, NM(220), SITE(67578)); !truthy(t102566) ? t102566 : Value((!truthy(get(t_52460, NM(2542), SITE(67579))) || less(({ const Value t102565 = get(t_52460, NM(2710), SITE(67580)); truthy(t102565) ? t102565 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5556), ({ const Value t102567 = get(v_52459, NM(220), SITE(67581)); !truthy(t102567) ? t102567 : Value(!!truthy(get(t_52460, NM(2711), SITE(67582)))); })}), listed({TX(5832), Value(!!truthy(get(t_52460, NM(1516), SITE(67583))))})}); ({ const Value t102569[] = {Value(function(w7316, "", 2, {p_52456}, 2))}; invoke(t102568, NM(21), SITE(67584), t102569, uint32_t(1)); }); });
(void)f7158(p_52456, get(v_52459, NM(1114), SITE(67585)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ const Value t102570 = p_52456; ({ const Value t102571[] = {get(v_52459, NM(38), SITE(67586)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t102572 = v_52459; ({ const Value t102573[] = {TX(6063), TX(5843)}; invoke(t102572, NM(190), SITE(67587), t102573, uint32_t(2)); }); }), ({ Obj* t102574 = object(2); copyInto(t102574, SANS3_51356); t102574->put(NM(1961), Value(14.0)); Value{t102574}; })}; invoke(t102570, NM(2746), SITE(67588), t102571, uint32_t(6)); }); });
for (Walk t102575(listed({listed({Value((-60.0)), ({ const Value t102577 = p_52456; ({ const Value t102578[] = {S44_52457, get(v_52459, NM(0), SITE(67589))}; invoke(t102577, NM(1506), SITE(67590), t102578, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t102579[] = {Value(((-140.0) + (280.0 * num(f7163(v_52459, f7159(D11_52458, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t102579, uint32_t(1)); })})})); t102575.next();) { const Value t102576 = listOf(t102575.now()); Value X_52470 = element(t102576, 0.0); Value w_52471 = element(t102576, 1.0);
{
(void)({ const Value t102580 = p_52456; ({ const Value t102581[] = {X_52470, Value(8.0), w_52471, TX(5565), Value(50.0), Value(3.0), N8_52461, Value(15.0)}; invoke(t102580, NM(1516), SITE(67591), t102581, uint32_t(8)); }); });
(void)({ const Value t102582 = p_52456; ({ const Value t102583[] = {X_52470, Value(8.0), Value(11.0), hub2_52462}; invoke(t102582, NM(349), SITE(67592), t102583, uint32_t(4)); }); });
(void)({ const Value t102584 = p_52456; ({ const Value t102585[] = {X_52470, Value(8.0), Value(11.0), Value(0.9), TX(5956)}; invoke(t102584, NM(48), SITE(67593), t102585, uint32_t(5)); }); });
}
}
return undefined;
}
// pump 4345
Value w7358(const Call& c) { (void)c;     Value p_52706 = c[0]; Value x_52707 = c[1]; Value y_52708 = c[2]; Value h4_52709 = c[3]; Value c2_52710 = c[4]; Value w_52711 = c[5]; 
double q2_52712 = (num(h4_52709) / 2.0);
(void)({ const Value t103167 = p_52706; ({ const Value t103168[] = {c2_52710, w_52711, Value((num(x_52707) - (q2_52712 * 0.62))), add(y_52708, Value(q2_52712)), add(x_52707, Value((q2_52712 * 0.3))), add(y_52708, Value(q2_52712))}; invoke(t103167, NM(49), SITE(67938), t103168, uint32_t(6)); }); });
(void)({ const Value t103169 = get(p_52706, NM(7), SITE(67939)); ({ const Value t103170[] = {Value((num(x_52707) - (q2_52712 * 0.5))), Value((num(y_52708) - q2_52712)), Value((q2_52712 * 0.68)), Value((q2_52712 * 2.0))}; invoke(t103169, NM(637), SITE(67940), t103170, uint32_t(4)); }); });
(void)({ const Value t103171 = p_52706; ({ const Value t103172[] = {c2_52710, w_52711, Value((num(x_52707) - (q2_52712 * 0.5))), Value((num(y_52708) - (q2_52712 * 0.2))), add(x_52707, Value((q2_52712 * 0.18))), Value((num(y_52708) - (q2_52712 * 0.2)))}; invoke(t103171, NM(49), SITE(67941), t103172, uint32_t(6)); }); });
(void)({ const Value t103173 = p_52706; ({ const Value t103174[] = {c2_52710, w_52711, add(x_52707, Value((q2_52712 * 0.18))), Value((num(y_52708) - (q2_52712 * 0.1))), add(x_52707, Value((q2_52712 * 0.5))), y_52708, add(x_52707, Value((q2_52712 * 0.5))), add(y_52708, Value((q2_52712 * 0.6))), add(x_52707, Value((q2_52712 * 0.82))), add(y_52708, Value((q2_52712 * 0.6))), add(x_52707, Value((q2_52712 * 0.82))), Value((num(y_52708) - (q2_52712 * 0.45))), add(x_52707, Value((q2_52712 * 0.45))), Value((num(y_52708) - (q2_52712 * 0.85)))}; invoke(t103173, NM(49), SITE(67942), t103174, uint32_t(14)); }); });
return undefined;
}
// steel 4701
Value w7395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52981 = c[0]; Value py2_52982 = c[1]; Value r4_52983 = c[2]; 
if (truthy(get(self, NM(607), SITE(68227)))) {
return TX(5797);
}
Value g_52984 = ({ const Value t103590 = get(self, NM(7), SITE(68228)); ({ const Value t103591[] = {px3_52981, Value((num(py2_52982) - num(r4_52983))), px3_52981, add(py2_52982, r4_52983)}; invoke(t103590, NM(301), SITE(68229), t103591, uint32_t(4)); }); });
(void)({ const Value t103592 = listed({listed({Value(0.0), TX(5739)}), listed({Value(0.5), TX(659)}), listed({Value(1.0), TX(4417)})}); ({ const Value t103593[] = {Value(function(w7396, "", 1, {g_52984}, 2))}; invoke(t103592, NM(21), SITE(68230), t103593, uint32_t(1)); }); });
return g_52984;
}
// ring 4945
Value w7429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53180 = c[0]; Value py2_53181 = c[1]; Value r4_53182 = c[2]; Value w_53183 = c[3]; Value c2_53184 = c[4]; Value t103956 = c[5]; if (t103956.undef()) t103956 = Value(0.0); Value a2_53185 = t103956; Value t103957 = c[6]; if (t103957.undef()) t103957 = Value(G.TAU2_135); Value b_53186 = t103957; 
if ((equal(Value(kindOf(c2_53184)), TX(523)) && (less(get(({ const Value t103958[] = {c2_53184}; call(G.hue_149, undefined, t103958, uint32_t(1)); }), NM(103), SITE(68475)), Value(0.4), 1) || (((num(b_53186) - num(a2_53185)) < 6.2) && less(get(({ const Value t103959[] = {c2_53184}; call(G.hue_149, undefined, t103959, uint32_t(1)); }), NM(117), SITE(68476)), Value(0.4), 1))))) {
(void)({ const Value t103960[] = {px3_53180, py2_53181, r4_53182, w_53183, c2_53184, a2_53185, b_53186}; call(superGet(HOMECLASS, NM(48), false, self), self, t103960, uint32_t(7)); });
}
return undefined;
}
// crackle 4999
Value w7440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 6334
Value w7552(const Call& c) { Globals& G = *now_; (void)c;     Value p_53799 = c[0]; Value S44_53800 = c[1]; Value D11_53801 = c[2]; Value v_53802 = c[3]; 
Value t_53803 = get(v_53802, NM(174), SITE(69790));
(void)({ const Value t106035 = listed({({ const Value t106030[] = {t_53803, D11_53801}; call(G.press_158, undefined, t106030, uint32_t(2)); }), ({ const Value t106031[] = {t_53803}; call(G.oilP_154, undefined, t106031, uint32_t(1)); }), ({ const Value t106032[] = {t_53803}; call(G.volt_159, undefined, t106032, uint32_t(1)); }), ({ const Value t106033[] = {t_53803}; call(G.water_156, undefined, t106033, uint32_t(1)); }), ({ const Value t106034[] = {t_53803, D11_53801}; call(G.fuel_157, undefined, t106034, uint32_t(2)); })}); ({ const Value t106036[] = {Value(function(w7553, "", 2, {p_53799}, 2))}; invoke(t106035, NM(21), SITE(69791), t106036, uint32_t(1)); }); });
(void)({ const Value t106037 = p_53799; ({ const Value t106038[] = {get(v_53802, NM(38), SITE(69792)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t106039 = v_53802; ({ const Value t106040[] = {TX(6016), TX(6396)}; invoke(t106039, NM(190), SITE(69793), t106040, uint32_t(2)); }); }), ({ Obj* t106041 = object(2); copyInto(t106041, G.SANS_166); t106041->put(NM(1961), Value(15.0)); Value{t106041}; })}; invoke(t106037, NM(2746), SITE(69794), t106038, uint32_t(6)); }); });
(void)({ const Value t106042 = p_53799; ({ const Value t106043[] = {get(v_53802, NM(1114), SITE(69795)), Value(1.0), Value(68.8), Value(10.5), TX(6016), ({ Obj* t106044 = object(2); copyInto(t106044, G.SANS_166); t106044->put(NM(1961), Value(21.0)); Value{t106044}; })}; invoke(t106042, NM(2746), SITE(69796), t106043, uint32_t(6)); }); });
(void)({ const Value t106045 = p_53799; ({ const Value t106046[] = {get(v_53802, NM(2754), SITE(69797)), Value(24.0), Value(69.2), Value(6.0), TX(6394), made(SHAPE(1301), {Value(19.0)})}; invoke(t106045, NM(39), SITE(69798), t106046, uint32_t(6)); }); });
(void)({ const Value t106047 = p_53799; ({ const Value t106048[] = {Value(0.0), Value(4.0), ({ const Value t106049 = p_53799; ({ const Value t106050[] = {S44_53800, get(v_53802, NM(0), SITE(69799))}; invoke(t106049, NM(1506), SITE(69800), t106050, uint32_t(2)); }); }), TX(5536), Value(47.0), Value(4.4), TX(5561), Value(9.0)}; invoke(t106047, NM(1516), SITE(69801), t106048, uint32_t(8)); }); });
(void)({ const Value t106051 = p_53799; ({ const Value t106052[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t106053 = p_53799; ({ const Value t106054[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t106053, NM(312), SITE(69802), t106054, uint32_t(3)); }); })}; invoke(t106051, NM(349), SITE(69803), t106052, uint32_t(4)); }); });
return undefined;
}
// spoken 7280
Value w7650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54276 = c[0]; Value L5_54277 = c[1]; Value v_54278 = c[2]; 
double y_54279 = (num(get(L5_54277, NM(2095), SITE(70967))) - 21.0); const Value t107404 = listOf(get(self, NM(2767), SITE(70968))); Value g_54280 = element(t107404, 0.0); Value s2_54281 = element(t107404, 1.0); const Value t107405 = listOf(get(L5_54277, NM(2780), SITE(70969))); Value a2_54282 = element(t107405, 0.0); Value b_54283 = element(t107405, 1.0);
(void)({ const Value t107406 = TX(2629); set(x_54276, NM(1897), t107406, SITE(70970)); t107406; });
if (truthy(({ const Value t107407 = g_54280; !truthy(t107407) ? t107407 : b_54283; }))) {
{
(void)({ const Value t107410 = ({ const Value t107408[] = {({ const Value t107409[] = {Value((num(get(a2_54282, NM(61), SITE(70971))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_136, undefined, t107409, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t107408, uint32_t(2)); }); set(x_54276, NM(26), t107410, SITE(70972)); t107410; });
(void)({ const Value t107411 = get(G.C_30, NM(211), SITE(70973)); set(x_54276, NM(27), t107411, SITE(70974)); t107411; });
(void)({ const Value t107412 = TX(11); set(x_54276, NM(31), t107412, SITE(70975)); t107412; });
(void)({ const Value t107413 = x_54276; ({ const Value t107414[] = {Value(toStr(get(v_54278, NM(38), SITE(70976)))), Value((num(({ Value t107415 = get(a2_54282, NM(302), SITE(70977)); add(t107415, get(b_54283, NM(302), SITE(70978))); })) / 2.0)), Value((y_54279 + 4.0))}; invoke(t107413, NM(33), SITE(70979), t107414, uint32_t(3)); }); });
}
} else {
if (truthy(g_54280)) {
{
(void)({ const Value t107417 = ({ const Value t107416[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t107416, uint32_t(2)); }); set(x_54276, NM(26), t107417, SITE(70980)); t107417; });
(void)({ const Value t107418 = get(G.C_30, NM(211), SITE(70981)); set(x_54276, NM(27), t107418, SITE(70982)); t107418; });
(void)({ const Value t107419 = TX(13); set(x_54276, NM(31), t107419, SITE(70983)); t107419; });
(void)({ const Value t107420 = x_54276; ({ const Value t107421[] = {Value(toStr(get(v_54278, NM(38), SITE(70984)))), Value((({ Value t107422 = get(L5_54277, NM(331), SITE(70985)); (num(t107422) - num(get(L5_54277, NM(295), SITE(70986)))); }) + 2.0)), Value(y_54279)}; invoke(t107420, NM(33), SITE(70987), t107421, uint32_t(3)); }); });
}
}
}
Value tight2_54284 = ({ const Value t107423 = get(G.EYE_113, NM(680), SITE(70988)); !truthy(t107423) ? t107423 : Value(less(global(NM(9), SITE(70989)), Value(380.0), 0)); }); double e_54285 = (truthy(tight2_54284) ? 8.0 : 0.0);
if (truthy(({ const Value t107427 = s2_54281; !truthy(t107427) ? t107427 : Value(!truthy(({ const Value t107426 = tight2_54284; !truthy(t107426) ? t107426 : Value(!truthy(({ const Value t107424 = get(get(global(NM(5), SITE(70990)), NM(6), SITE(70991)), NM(18), SITE(70992)); ({ const Value t107425[] = {TX(1949)}; invoke(t107424, NM(2096), SITE(70993), t107425, uint32_t(1)); }); }))); }))); }))) {
{
(void)({ const Value t107429 = ({ const Value t107428[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t107428, uint32_t(2)); }); set(x_54276, NM(26), t107429, SITE(70994)); t107429; });
(void)({ const Value t107430 = get(G.C_30, NM(215), SITE(70995)); set(x_54276, NM(27), t107430, SITE(70996)); t107430; });
(void)({ const Value t107431 = TX(9); set(x_54276, NM(31), t107431, SITE(70997)); t107431; });
double X_54286 = ({ Value t107433 = ({ Value t107432 = get(L5_54277, NM(331), SITE(70998)); add(t107432, get(L5_54277, NM(295), SITE(70999))); }); (num(t107433) - (truthy(get(self, NM(34), SITE(71000))) ? 0.0 : 7.0)); });
(void)({ const Value t107434 = x_54276; ({ const Value t107435[] = {get(v_54278, NM(2754), SITE(71001)), Value(X_54286), Value((y_54279 + e_54285))}; invoke(t107434, NM(33), SITE(71002), t107435, uint32_t(3)); }); });
(void)({ Value t107437 = get(v_54278, NM(1114), SITE(71003)); Value t107438 = ({ const Value t107436[] = {Value((truthy(e_54285) ? 17.0 : 22.0)), Value(600.0)}; call(G.F_31, undefined, t107436, uint32_t(2)); }); f4(x_54276, t107437, Value(X_54286), Value(((y_54279 - 11.0) + e_54285)), t107438, get(G.C_30, NM(39), SITE(71004)), undefined); });
}
}
(void)({ const Value t107439 = TX(13); set(x_54276, NM(31), t107439, SITE(71005)); t107439; });
return undefined;
}
// function 7854
Value w7718(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54572 = c.fn->held_()[0];  const Value t107948 = listOf(c[0]); Value k_54584 = element(t107948, 0.0); Value f3_54585 = element(t107948, 1.0); Value hot3_54586 = element(t107948, 2.0); Value m3_54587 = element(t107948, 3.0); 
double x_54588 = (num(m3_54587) * 13.6);
(void)({ const Value t107949 = p_54572; ({ const Value t107950[] = {k_54584, Value(x_54588), Value(6.6), Value(1.5), (truthy(hot3_54586) ? TX(6716) : TX(1868))}; invoke(t107949, NM(1627), SITE(71478), t107950, uint32_t(5)); }); });
(void)({ const Value t107951 = p_54572; ({ const Value t107952[] = {Value((x_54588 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2783)}; invoke(t107951, NM(120), SITE(71479), t107952, uint32_t(5)); }); });
(void)({ const Value t107953 = p_54572; ({ const Value t107954[] = {Value((x_54588 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t107955[] = {f3_54585}; call(G.clamp3_188, undefined, t107955, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t107956[] = {f3_54585}; call(G.clamp3_188, undefined, t107956, uint32_t(1)); })))), (truthy(hot3_54586) ? TX(6716) : TX(4068))}; invoke(t107953, NM(120), SITE(71480), t107954, uint32_t(5)); }); });
return undefined;
}
// whirlUp 10016
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55554 = c[0]; Value X_55555 = c[1]; Value v_55556 = c[2]; Value rate_55557 = c[3]; Value z_55558 = c[4]; Value wide4_55559 = c[5]; 
if ((less(lengthOf(get(self, NM(117), SITE(73538)), SITE(73539)), Value(44.0), 1) || !truthy(get(self, NM(1584), SITE(73540))))) {
return undefined;
}
Value R6_55560 = ({ Value t110274 = get(K2_55554, NM(646), SITE(73541)); element(t110274, get(K2_55554, NM(647), SITE(73542))); }); double many4_55561 = ({ double t110281 = ({ double t110279 = ({ Value t110278 = ({ const Value t110275 = get(R6_55560, NM(552), SITE(73543)); truthy(t110275) ? t110275 : Value(0.0); }); (num(t110278) * num(({ const Value t110276[] = {Value(({ double t110277 = (num(get(K2_55554, NM(583), SITE(73544))) * 1.6); (t110277 + (0.16 * (1.0 - num(get(K2_55554, NM(294), SITE(73545)))))); }))}; call(G.clamp4_264, undefined, t110276, uint32_t(1)); }))); }); (t110279 * (1.0 - num(get(K2_55554, NM(613), SITE(73546))))); }); (t110281 * (1.0 - num(({ const Value t110280[] = {Value((num(get(get(K2_55554, NM(501), SITE(73547)), NM(754), SITE(73548))) * 2.0))}; call(G.clamp4_264, undefined, t110280, uint32_t(1)); })))); });
if (truthy(({ const Value t110286 = ({ const bool t110282 = (many4_55561 < 0.04); t110282 ? Value(t110282) : get(get(K2_55554, NM(501), SITE(73549)), NM(720), SITE(73550)); }); truthy(t110286) ? t110286 : Value(({ Value t110285 = call(G.rnd_341, undefined, nullptr, uint32_t(0)); less(t110285, Value(({ double t110284 = ((num(rate_55557) * many4_55561) * 0.016); (t110284 * num(({ const Value t110283[] = {Value((std::fabs(num(v_55556)) / 30.0))}; call(G.clamp4_264, undefined, t110283, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t110287 = get(self, NM(117), SITE(73551)); ({ const Value t110288[] = {made(SHAPE(1414), {X_55555, Value((0.1 + (0.35 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), add(z_55558, Value((((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_55559)))), Value((num(v_55556) * (0.25 + (0.4 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t110290 = (2.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))); (t110290 * num(({ const Value t110289[] = {Value((std::fabs(num(v_55556)) / 30.0))}; call(G.clamp4_264, undefined, t110289, uint32_t(1)); }))); }))), Value((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t110287, NM(2), SITE(73552), t110288, uint32_t(1)); }); });
return undefined;
}
// rear 11160
Value w8055(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56181 = c[0]; 
Value g_56182 = ({ const Value t111287[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111287, uint32_t(4)); });
(void)({ const Value t111288 = P15_56181; ({ const Value t111289[] = {g_56182, G.GREEN__427}; invoke(t111288, NM(116), SITE(74080), t111289, uint32_t(2)); }); });
(void)({ const Value t111290[] = {P15_56181, g_56182, Value(34.0), Value(92.0)}; call(G.shade_440, undefined, t111290, uint32_t(4)); });
(void)({ const Value t111291 = P15_56181; ({ const Value t111292[] = {({ const Value t111293[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111293, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t111291, NM(116), SITE(74081), t111292, uint32_t(3)); }); });
{ double y_56184 = 43.0;
for (; (y_56184 < 74.0); (void)(y_56184 = (y_56184 + 5.0))) {
(void)({ const Value t111295 = P15_56181; ({ const Value t111296[] = {glue({TX(6923), Value(y_56184), TX(6924), Value(y_56184)}), Value(1.6), TX(129), Value(0.9)}; invoke(t111295, NM(117), SITE(74082), t111296, uint32_t(4)); }); });
} }
(void)({ const Value t111297 = P15_56181; ({ const Value t111298[] = {({ const Value t111299[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111299, uint32_t(4)); }), Value(1.0), TX(70), Value(0.8)}; invoke(t111297, NM(117), SITE(74083), t111298, uint32_t(4)); }); });
(void)({ const Value t111300 = P15_56181; ({ const Value t111301[] = {({ const Value t111302[] = {Value((-64.0)), Value(86.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111302, uint32_t(4)); }), TX(119)}; invoke(t111300, NM(116), SITE(74084), t111301, uint32_t(2)); }); });
(void)({ const Value t111303[] = {P15_56181, Value(48.0), Value(56.0), Value(11.0), Value(24.0)}; call(G.lamps_438, undefined, t111303, uint32_t(5)); });
(void)({ const Value t111304 = P15_56181; ({ const Value t111305[] = {Value(0.0), Value(80.0), Value(32.0), Value(10.0)}; invoke(t111304, NM(136), SITE(74085), t111305, uint32_t(4)); }); });
(void)({ const Value t111306 = P15_56181; ({ const Value t111307[] = {({ const Value t111308[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111308, uint32_t(4)); }), G.YELLOW__428}; invoke(t111306, NM(116), SITE(74086), t111307, uint32_t(2)); }); });
(void)({ const Value t111309 = P15_56181; ({ const Value t111310[] = {({ const Value t111311[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111311, uint32_t(4)); }), Value(92.0), Value(172.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111309, NM(127), SITE(74087), t111310, uint32_t(4)); }); });
Value w_56183 = ({ const Value t111312[] = {Value((-26.0)), Value(120.0), Value(26.0), Value(142.0)}; call(G.bx2_415, undefined, t111312, uint32_t(4)); });
(void)({ const Value t111313 = P15_56181; ({ const Value t111314[] = {w_56183, TX(70)}; invoke(t111313, NM(116), SITE(74088), t111314, uint32_t(2)); }); });
(void)({ const Value t111315 = P15_56181; ({ const Value t111316[] = {w_56183, Value(2.0), TX(119), Value(1.0)}; invoke(t111315, NM(117), SITE(74089), t111316, uint32_t(4)); }); });
(void)({ const Value t111317 = P15_56181; ({ const Value t111318[] = {TX(6925), Value(0.9), TX(70), Value(0.5)}; invoke(t111317, NM(117), SITE(74090), t111318, uint32_t(4)); }); });
return undefined;
}
// back 12933
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56580 = c[0]; 
(void)({ const Value t113100 = P15_56580; ({ const Value t113101[] = {({ const Value t113102[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t113102, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t113100, NM(117), SITE(74604), t113101, uint32_t(4)); }); });
(void)({ const Value t113103 = P15_56580; ({ const Value t113104[] = {({ const Value t113105[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx3_445, undefined, t113105, uint32_t(5)); }), TX(119)}; invoke(t113103, NM(129), SITE(74605), t113104, uint32_t(2)); }); });
(void)({ const Value t113106[] = {P15_56580, Value(20.0), Value(104.0), Value(36.0), TX(129)}; call(G.spare_491, undefined, t113106, uint32_t(5)); });
(void)({ const Value t113107[] = {P15_56580, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(7039), Value(true), Value(1.2), TX(119)}; call(G.lam_7253, undefined, t113107, uint32_t(6)); });
(void)({ const Value t113108 = P15_56580; ({ const Value t113109[] = {({ const Value t113110[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t113110, uint32_t(5)); }), TX(119)}; invoke(t113108, NM(116), SITE(74606), t113109, uint32_t(2)); }); });
(void)({ const Value t113111[] = {P15_56580, Value(92.0), TX(121), Value((-46.0))}; call(G.plate_7257, undefined, t113111, uint32_t(4)); });
(void)({ const Value t113112 = P15_56580; ({ const Value t113113[] = {({ const Value t113114[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t113114, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t113112, NM(116), SITE(74607), t113113, uint32_t(3)); }); });
(void)({ const Value t113115 = P15_56580; ({ const Value t113116[] = {TX(7048), Value(2.6), TX(119), Value(1.0)}; invoke(t113115, NM(117), SITE(74608), t113116, uint32_t(4)); }); });
(void)({ const Value t113117[] = {P15_56580, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe_460, undefined, t113117, uint32_t(4)); });
return undefined;
}
// rear 15144
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57002 = c[0]; 
(void)({ const Value t115514 = P15_57002; ({ const Value t115515[] = {TX(7179), Value(2.4), TX(119), Value(1.0)}; invoke(t115514, NM(117), SITE(75369), t115515, uint32_t(4)); }); });
if (truthy(get(get(P15_57002, NM(171), SITE(75370)), NM(172), SITE(75371)))) {
(void)({ const Value t115516 = P15_57002; ({ const Value t115517[] = {TX(7180), Value(3.0), TX(165), Value(1.0)}; invoke(t115516, NM(117), SITE(75372), t115517, uint32_t(4)); }); });
}
(void)({ const Value t115518[] = {P15_57002, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115518, uint32_t(4)); });
(void)({ const Value t115519 = P15_57002; ({ const Value t115520[] = {TX(7181), Value(1.8), TX(165), Value(1.0)}; invoke(t115519, NM(128), SITE(75373), t115520, uint32_t(4)); }); });
(void)({ const Value t115521 = P15_57002; ({ const Value t115522[] = {({ const Value t115523[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t115523, uint32_t(5)); }), TX(128)}; invoke(t115521, NM(129), SITE(75374), t115522, uint32_t(2)); }); });
Value sk_57003 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t115524 = P15_57002; ({ const Value t115525[] = {({ const Value t115526[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx3_445, undefined, t115526, uint32_t(5)); }), TX(119)}; invoke(t115524, NM(116), SITE(75375), t115525, uint32_t(2)); }); });
(void)({ const Value t115527 = P15_57002; ({ const Value t115528[] = {({ const Value t115529[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx3_445, undefined, t115529, uint32_t(5)); }), TX(119)}; invoke(t115527, NM(116), SITE(75376), t115528, uint32_t(2)); }); });
if (!truthy(({ const Value t115530 = P15_57002; invoke(t115530, NM(200), SITE(75377), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t115531 = P15_57002; ({ const Value t115532[] = {TX(7182), Value(10.4), sk_57003, Value(1.0)}; invoke(t115531, NM(117), SITE(75378), t115532, uint32_t(4)); }); });
(void)({ const Value t115533 = P15_57002; ({ const Value t115534[] = {TX(7183), Value(10.4), sk_57003, Value(1.0)}; invoke(t115533, NM(117), SITE(75379), t115534, uint32_t(4)); }); });
(void)({ const Value t115535 = P15_57002; ({ const Value t115536[] = {TX(7184), Value(3.0), TX(70), Value(0.16)}; invoke(t115535, NM(117), SITE(75380), t115536, uint32_t(4)); }); });
(void)({ const Value t115537 = P15_57002; ({ const Value t115538[] = {TX(7185), Value(3.0), TX(70), Value(0.16)}; invoke(t115537, NM(117), SITE(75381), t115538, uint32_t(4)); }); });
(void)({ const Value t115539 = P15_57002; ({ const Value t115540[] = {({ const Value t115541[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx3_445, undefined, t115541, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115539, NM(116), SITE(75382), t115540, uint32_t(2)); }); });
(void)({ const Value t115542 = P15_57002; ({ const Value t115543[] = {({ const Value t115544[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115544, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115542, NM(116), SITE(75383), t115543, uint32_t(2)); }); });
Value h4_57004 = ({ const Value t115545[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_444, undefined, t115545, uint32_t(4)); });
(void)({ const Value t115546 = P15_57002; ({ const Value t115547[] = {h4_57004, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t115546, NM(116), SITE(75384), t115547, uint32_t(2)); }); });
(void)({ const Value t115548 = P15_57002; ({ const Value t115549[] = {TX(7186), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115548, NM(128), SITE(75385), t115549, uint32_t(4)); }); });
}
}
(void)({ const Value t115550 = P15_57002; ({ const Value t115551[] = {({ const Value t115552[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx3_445, undefined, t115552, uint32_t(5)); }), TX(119)}; invoke(t115550, NM(116), SITE(75386), t115551, uint32_t(2)); }); });
(void)({ const Value t115553[] = {P15_57002, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(120), Value(7.6), sk_57003}; call(G.arm_550, undefined, t115553, uint32_t(7)); });
(void)({ const Value t115554[] = {P15_57002, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115554, uint32_t(6)); });
if (!truthy(get(get(P15_57002, NM(171), SITE(75387)), NM(172), SITE(75388)))) {
{
(void)({ const Value t115555 = P15_57002; ({ const Value t115556[] = {({ const Value t115557[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115557, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t115555, NM(116), SITE(75389), t115556, uint32_t(3)); }); });
(void)({ const Value t115558 = P15_57002; ({ const Value t115559[] = {TX(7187), Value(0.6), TX(70), Value(0.4)}; invoke(t115558, NM(117), SITE(75390), t115559, uint32_t(4)); }); });
}
}
(void)({ const Value t115560 = P15_57002; ({ const Value t115561[] = {TX(287), ({ const Value t115562[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx3_445, undefined, t115562, uint32_t(5)); })}; invoke(t115560, NM(133), SITE(75391), t115561, uint32_t(2)); }); });
if (!truthy(get(get(P15_57002, NM(171), SITE(75392)), NM(172), SITE(75393)))) {
(void)({ const Value t115563 = P15_57002; ({ const Value t115564[] = {({ const Value t115565[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t115565, uint32_t(5)); }), sk_57003}; invoke(t115563, NM(116), SITE(75394), t115564, uint32_t(2)); }); });
}
(void)f141(P15_57002, 157.0, 0.0);
return undefined;
}
// function 16038
Value w8436(const Call& c) { (void)c;   const Value P15_57172 = c.fn->held_()[0];   
return f132(P15_57172, 134.0, 144.0, 70.0);
}
// bezierCurveTo 18515
Value w8539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57771 = c[0]; Value b_57772 = c[1]; Value c2_57773 = c[2]; Value d_57774 = c[3]; Value x_57775 = c[4]; Value y_57776 = c[5]; 
const Value t121172 = listOf(get(self, NM(81), SITE(77337))); Value X_57777 = element(t121172, 0.0); Value Y_57778 = element(t121172, 1.0);
{ double e_57779 = 1.0;
for (; (e_57779 <= 16.0); (e_57779 = (e_57779 + 1.0))) {
{
double t_57780 = (e_57779 / 16.0); double u_57781 = (1.0 - t_57780);
(void)({ const Value t121174 = get(self, NM(806), SITE(77338)); ({ const Value t121175[] = {listed({Value(({ double t121178 = ({ double t121177 = ({ double t121176 = (((u_57781 * u_57781) * u_57781) * num(X_57777)); (t121176 + ((((3.0 * u_57781) * u_57781) * t_57780) * num(a2_57771))); }); (t121177 + ((((3.0 * u_57781) * t_57780) * t_57780) * num(c2_57773))); }); (t121178 + (((t_57780 * t_57780) * t_57780) * num(x_57775))); })), Value(({ double t121181 = ({ double t121180 = ({ double t121179 = (((u_57781 * u_57781) * u_57781) * num(Y_57778)); (t121179 + ((((3.0 * u_57781) * u_57781) * t_57780) * num(b_57772))); }); (t121180 + ((((3.0 * u_57781) * t_57780) * t_57780) * num(d_57774))); }); (t121181 + (((t_57780 * t_57780) * t_57780) * num(y_57776))); }))})}; invoke(t121174, NM(2), SITE(77339), t121175, uint32_t(1)); }); });
}
} }
return undefined;
}
// t 25440
Value f8718(Value m3_58314, Value n3_58315, Value o_58316, Value c2_58317, Value q2_58304, Value p_58303, double l_58308) { 
return (truthy(c2_58317) ? listed({Value(({ Value t122225 = element(q2_58304, 0.0); (num(t122225) - num(element(p_58303, 0.0))); })), Value(({ Value t122226 = element(q2_58304, 1.0); (num(t122226) - num(element(p_58303, 1.0))); }))}) : listed({Value((({ double t122229 = ({ Value t122227 = element(o_58316, 0.0); (num(t122227) - num(element(m3_58314, 0.0))); }); (t122229 / ({ double t122228 = f8717(m3_58314, n3_58315); (t122228 + f8717(n3_58315, o_58316)); })); }) * l_58308)), Value((({ double t122232 = ({ Value t122230 = element(o_58316, 1.0); (num(t122230) - num(element(m3_58314, 1.0))); }); (t122232 / ({ double t122231 = f8717(m3_58314, n3_58315); (t122231 + f8717(n3_58315, o_58316)); })); }) * l_58308))}));
}
// front 26085
Value w8747(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58497 = c[0]; 
(void)({ const Value t123550 = P15_58497; ({ const Value t123551[] = {({ const Value t123552[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123552, uint32_t(4)); }), TX(70)}; invoke(t123550, NM(116), SITE(78342), t123551, uint32_t(2)); }); });
(void)({ const Value t123553 = P15_58497; ({ const Value t123554[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t123553, NM(150), SITE(78343), t123554, uint32_t(3)); }); });
(void)({ const Value t123555 = P15_58497; ({ const Value t123556[] = {({ const Value t123557[] = {G.E56f_762}; call(G.half_737, undefined, t123557, uint32_t(1)); }), TX(120)}; invoke(t123555, NM(116), SITE(78344), t123556, uint32_t(2)); }); });
(void)({ const Value t123558[] = {P15_58497, ({ const Value t123559[] = {TX(8404)}; call(G.half_737, undefined, t123559, uint32_t(1)); }), ({ const Value t123560[] = {TX(8405)}; call(G.half_737, undefined, t123560, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane2_746, undefined, t123558, uint32_t(5)); });
(void)({ const Value t123561 = P15_58497; ({ const Value t123562[] = {({ const Value t123563[] = {TX(8406)}; call(G.shut_739, undefined, t123563, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t123561, NM(129), SITE(78345), t123562, uint32_t(3)); }); });
(void)({ const Value t123564 = P15_58497; ({ const Value t123565[] = {({ const Value t123566[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box4_742, undefined, t123566, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t123564, NM(116), SITE(78346), t123565, uint32_t(3)); }); });
Value b_58498 = ({ const Value t123567[] = {TX(8407)}; call(G.half_737, undefined, t123567, uint32_t(1)); });
(void)({ const Value t123568 = P15_58497; ({ const Value t123569[] = {b_58498}; invoke(t123568, NM(116), SITE(78347), t123569, uint32_t(1)); }); });
(void)({ const Value t123570 = P15_58497; ({ const Value t123571[] = {b_58498, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.18), TX(1971), Value(0.42)}), listed({Value(0.4), TX(1971), Value(0.04)}), listed({Value(0.62), TX(113), Value(0.05)}), listed({Value(0.66), TX(113), Value(0.4)}), listed({Value(0.86), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123570, NM(127), SITE(78348), t123571, uint32_t(4)); }); });
(void)({ const Value t123572 = P15_58497; ({ const Value t123573[] = {b_58498, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.09), TX(1971), Value(0.2)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.91), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t123572, NM(131), SITE(78349), t123573, uint32_t(4)); }); });
(void)({ const Value t123574 = P15_58497; ({ const Value t123575[] = {({ const Value t123576[] = {TX(8408)}; call(G.half_737, undefined, t123576, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123574, NM(116), SITE(78350), t123575, uint32_t(3)); }); });
(void)({ const Value t123577 = P15_58497; ({ const Value t123578[] = {({ const Value t123579[] = {TX(8409)}; call(G.run2_740, undefined, t123579, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t123577, NM(128), SITE(78351), t123578, uint32_t(4)); }); });
(void)({ const Value t123580 = P15_58497; ({ const Value t123581[] = {({ const Value t123582[] = {TX(8410)}; call(G.arch_738, undefined, t123582, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123580, NM(117), SITE(78352), t123581, uint32_t(4)); }); });
(void)({ const Value t123583 = P15_58497; ({ const Value t123584[] = {({ const Value t123585[] = {TX(8411)}; call(G.run2_740, undefined, t123585, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t123583, NM(128), SITE(78353), t123584, uint32_t(4)); }); });
(void)({ const Value t123586 = P15_58497; ({ const Value t123587[] = {({ const Value t123588[] = {TX(8412)}; call(G.run2_740, undefined, t123588, uint32_t(1)); }), Value(0.4), TX(123), Value(0.28)}; invoke(t123586, NM(128), SITE(78354), t123587, uint32_t(4)); }); });
(void)({ const Value t123589 = P15_58497; ({ const Value t123590[] = {({ const Value t123591[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov4_741, undefined, t123591, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123589, NM(127), SITE(78355), t123590, uint32_t(4)); }); });
Value lid6_58499 = ({ const Value t123592[] = {TX(8413)}; call(G.shut_739, undefined, t123592, uint32_t(1)); });
(void)({ const Value t123593 = P15_58497; ({ const Value t123594[] = {lid6_58499, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123593, NM(135), SITE(78356), t123594, uint32_t(4)); }); });
(void)({ const Value t123595 = P15_58497; ({ const Value t123596[] = {lid6_58499, Value(0.5), TX(123), Value(0.75)}; invoke(t123595, NM(128), SITE(78357), t123596, uint32_t(4)); }); });
if (truthy(({ const Value t123597[] = {P15_58497}; call(G.LIT2_752, undefined, t123597, uint32_t(1)); }))) {
{
(void)({ const Value t123598 = P15_58497; ({ const Value t123599[] = {({ const Value t123600[] = {TX(8414)}; call(G.shut_739, undefined, t123600, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123598, NM(135), SITE(78358), t123599, uint32_t(4)); }); });
(void)({ const Value t123601 = P15_58497; ({ const Value t123602[] = {({ const Value t123603[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov4_741, undefined, t123603, uint32_t(3)); }), TX(70)}; invoke(t123601, NM(129), SITE(78359), t123602, uint32_t(2)); }); });
(void)({ const Value t123604 = P15_58497; ({ const Value t123605[] = {TX(117), ({ const Value t123606[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov4_741, undefined, t123606, uint32_t(3)); })}; invoke(t123604, NM(133), SITE(78360), t123605, uint32_t(2)); }); });
}
} else {
(void)({ Value t123608; t123608 = ({ const Value t123609 = get(get(P15_58497, NM(171), SITE(78361)), NM(742), SITE(78362)); if (t123609.none()) goto L123607; ({ const Value t123610[] = {made(SHAPE(1463), {TX(117), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t123609, NM(2), SITE(78363), t123610, uint32_t(1)); }); }); L123607: t123608; });
}
(void)({ const Value t123611 = P15_58497; ({ const Value t123612[] = {({ const Value t123613[] = {TX(8415)}; call(G.arch_738, undefined, t123613, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t123611, NM(117), SITE(78364), t123612, uint32_t(4)); }); });
(void)({ const Value t123614 = P15_58497; ({ const Value t123615[] = {({ const Value t123616[] = {TX(8416)}; call(G.half_737, undefined, t123616, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123614, NM(127), SITE(78365), t123615, uint32_t(4)); }); });
Value lamp8_58500 = TX(8417);
(void)({ const Value t123617 = P15_58497; ({ const Value t123618[] = {({ const Value t123619[] = {TX(8418)}; call(G.shut_739, undefined, t123619, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123617, NM(129), SITE(78366), t123618, uint32_t(3)); }); });
(void)({ const Value t123620 = P15_58497; ({ const Value t123621[] = {TX(143), ({ const Value t123622[] = {lamp8_58500}; call(G.shut_739, undefined, t123622, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t123620, NM(133), SITE(78367), t123621, uint32_t(3)); }); });
(void)({ const Value t123623 = P15_58497; ({ const Value t123624[] = {TX(7019), ({ const Value t123625[] = {TX(8419)}; call(G.shut_739, undefined, t123625, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t123623, NM(133), SITE(78368), t123624, uint32_t(3)); }); });
for (Walk t123626(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t123626.next();) { Value x_58501 = t123626.now();
(void)({ const Value t123627 = P15_58497; ({ const Value t123628[] = {glue({TX(89), x_58501, TX(8420)}), Value(0.3), TX(129), Value(0.5)}; invoke(t123627, NM(128), SITE(78369), t123628, uint32_t(4)); }); });
}
(void)({ const Value t123629 = P15_58497; ({ const Value t123630[] = {({ const Value t123631[] = {TX(8421)}; call(G.half_737, undefined, t123631, uint32_t(1)); }), TX(70)}; invoke(t123629, NM(116), SITE(78370), t123630, uint32_t(2)); }); });
(void)({ const Value t123632 = P15_58497; ({ const Value t123633[] = {({ const Value t123634[] = {TX(8422)}; call(G.half_737, undefined, t123634, uint32_t(1)); }), TX(119)}; invoke(t123632, NM(116), SITE(78371), t123633, uint32_t(2)); }); });
(void)({ const Value t123635 = P15_58497; ({ const Value t123636[] = {({ const Value t123637[] = {TX(8423)}; call(G.arch_738, undefined, t123637, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123635, NM(117), SITE(78372), t123636, uint32_t(4)); }); });
(void)({ const Value t123638 = P15_58497; ({ const Value t123639[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t123638, NM(136), SITE(78373), t123639, uint32_t(4)); }); });
(void)({ const Value t123640 = P15_58497; ({ const Value t123641[] = {({ const Value t123642[] = {TX(8424)}; call(G.shut_739, undefined, t123642, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t123640, NM(129), SITE(78374), t123641, uint32_t(2)); }); });
(void)({ const Value t123643 = P15_58497; ({ const Value t123644[] = {({ const Value t123645[] = {TX(8425)}; call(G.run2_740, undefined, t123645, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123643, NM(128), SITE(78375), t123644, uint32_t(4)); }); });
return undefined;
}
// dash 26417
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58542 = c[0]; 
(void)({ const Value t124283 = P15_58542; ({ const Value t124284[] = {({ const Value t124285[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box4_742, undefined, t124285, uint32_t(5)); }), TX(70)}; invoke(t124283, NM(116), SITE(78584), t124284, uint32_t(2)); }); });
(void)({ const Value t124286 = P15_58542; ({ const Value t124287[] = {({ const Value t124288[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t124288, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124286, NM(127), SITE(78585), t124287, uint32_t(4)); }); });
(void)({ const Value t124289 = P15_58542; ({ const Value t124290[] = {({ const Value t124291[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124291, uint32_t(4)); }), TX(70)}; invoke(t124289, NM(116), SITE(78586), t124290, uint32_t(2)); }); });
Value d_58543 = ({ const Value t124292[] = {TX(8573)}; call(G.shut_739, undefined, t124292, uint32_t(1)); });
(void)({ const Value t124293 = P15_58542; ({ const Value t124294[] = {d_58543, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t124293, NM(116), SITE(78587), t124294, uint32_t(2)); }); });
(void)({ const Value t124295 = P15_58542; ({ const Value t124296[] = {d_58543, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t124295, NM(127), SITE(78588), t124296, uint32_t(4)); }); });
(void)({ const Value t124297 = P15_58542; ({ const Value t124298[] = {({ const Value t124299[] = {TX(8574)}; call(G.shut_739, undefined, t124299, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t124297, NM(127), SITE(78589), t124298, uint32_t(4)); }); });
(void)({ const Value t124300 = P15_58542; ({ const Value t124301[] = {({ const Value t124302[] = {TX(8575)}; call(G.run2_740, undefined, t124302, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124300, NM(117), SITE(78590), t124301, uint32_t(4)); }); });
(void)({ const Value t124303 = P15_58542; ({ const Value t124304[] = {({ const Value t124305[] = {TX(8576)}; call(G.run2_740, undefined, t124305, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124303, NM(117), SITE(78591), t124304, uint32_t(4)); }); });
(void)({ const Value t124306 = P15_58542; ({ const Value t124307[] = {({ const Value t124308[] = {TX(8577)}; call(G.shut_739, undefined, t124308, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t124306, NM(127), SITE(78592), t124307, uint32_t(4)); }); });
(void)({ const Value t124309 = P15_58542; ({ const Value t124310[] = {({ const Value t124311[] = {TX(8578)}; call(G.shut_739, undefined, t124311, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t124309, NM(116), SITE(78593), t124310, uint32_t(2)); }); });
(void)({ const Value t124312 = P15_58542; ({ const Value t124313[] = {({ const Value t124314[] = {TX(8579)}; call(G.run2_740, undefined, t124314, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t124312, NM(117), SITE(78594), t124313, uint32_t(4)); }); });
(void)({ const Value t124315 = P15_58542; ({ const Value t124316[] = {({ const Value t124317[] = {TX(8580)}; call(G.shut_739, undefined, t124317, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t124315, NM(127), SITE(78595), t124316, uint32_t(4)); }); });
(void)({ const Value t124318[] = {P15_58542, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124318, uint32_t(7)); });
(void)({ const Value t124319[] = {P15_58542, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124319, uint32_t(7)); });
for (Walk t124320(listed({Value(39.0), Value(51.4)})); t124320.next();) { Value x_58544 = t124320.now();
{
(void)({ const Value t124321 = P15_58542; ({ const Value t124322[] = {({ const Value t124323[] = {x_58544, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124323, uint32_t(3)); }), TX(70)}; invoke(t124321, NM(116), SITE(78596), t124322, uint32_t(2)); }); });
(void)({ const Value t124324 = P15_58542; ({ const Value t124325[] = {({ const Value t124326[] = {x_58544, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124326, uint32_t(3)); }), Value(0.4), TX(129), Value(0.7)}; invoke(t124324, NM(117), SITE(78597), t124325, uint32_t(4)); }); });
(void)({ const Value t124327 = P15_58542; ({ const Value t124328[] = {glue({TX(89), Value((num(x_58544) - 2.0)), TX(8581)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t124327, NM(117), SITE(78598), t124328, uint32_t(4)); }); });
}
}
(void)({ const Value t124329 = P15_58542; ({ const Value t124330[] = {({ const Value t124331[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box4_742, undefined, t124331, uint32_t(5)); }), TX(70)}; invoke(t124329, NM(116), SITE(78599), t124330, uint32_t(2)); }); });
for (Walk t124332(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t124332.next();) { Value x_58545 = t124332.now();
(void)({ const Value t124333 = P15_58542; ({ const Value t124334[] = {({ const Value t124335[] = {x_58545, Value((-44.2)), Value(1.5)}; call(G.ov4_741, undefined, t124335, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t124333, NM(116), SITE(78600), t124334, uint32_t(2)); }); });
}
(void)({ const Value t124336 = P15_58542; ({ const Value t124337[] = {({ const Value t124338[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box4_742, undefined, t124338, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124336, NM(116), SITE(78601), t124337, uint32_t(2)); }); });
(void)({ const Value t124339[] = {P15_58542, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124339, uint32_t(7)); });
return undefined;
}
// draw 26598
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58570 = c[0]; 
Value c2_58571 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t124664 = P15_58570; ({ const Value t124665[] = {({ const Value t124666[] = {TX(8649)}; call(G.half_737, undefined, t124666, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124664, NM(127), SITE(78705), t124665, uint32_t(4)); }); });
(void)({ const Value t124667 = P15_58570; ({ const Value t124668[] = {({ const Value t124669[] = {TX(8650)}; call(G.run2_740, undefined, t124669, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124667, NM(128), SITE(78706), t124668, uint32_t(4)); }); });
for (Walk t124670(listed({Value((-1.0)), Value(1.0)})); t124670.next();) { Value k_58572 = t124670.now();
{
Value q2_58573 = ({ const Value t124671[] = {Value(((num(k_58572) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t124671, uint32_t(5)); });
(void)({ const Value t124672 = P15_58570; ({ const Value t124673[] = {q2_58573, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124672, NM(116), SITE(78707), t124673, uint32_t(2)); }); });
(void)({ const Value t124674 = P15_58570; ({ const Value t124675[] = {q2_58573, Value(0.3), TX(129), Value(0.5)}; invoke(t124674, NM(117), SITE(78708), t124675, uint32_t(4)); }); });
(void)({ const Value t124676 = P15_58570; ({ const Value t124677[] = {({ const Value t124678[] = {Value((num(k_58572) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov4_741, undefined, t124678, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124676, NM(116), SITE(78709), t124677, uint32_t(2)); }); });
(void)({ const Value t124679 = P15_58570; ({ const Value t124680[] = {({ const Value t124681[] = {Value((num(k_58572) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov4_741, undefined, t124681, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124679, NM(116), SITE(78710), t124680, uint32_t(2)); }); });
}
}
(void)({ const Value t124682[] = {P15_58570, Value(19.0), Value(2.9), c2_58571}; call(G.rim_748, undefined, t124682, uint32_t(4)); });
(void)({ const Value t124683 = P15_58570; ({ const Value t124684[] = {({ const Value t124685[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov4_741, undefined, t124685, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t124683, NM(117), SITE(78711), t124684, uint32_t(4)); }); });
(void)({ const Value t124686 = P15_58570; ({ const Value t124687[] = {({ const Value t124688[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov4_741, undefined, t124688, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t124686, NM(127), SITE(78712), t124687, uint32_t(4)); }); });
return undefined;
}
// bonnet 28404
Value w8865(const Call& c) { (void)c;     Value P15_58998 = c[0]; 
(void)({ const Value t127097 = P15_58998; ({ const Value t127098[] = {TX(9027), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127097, NM(127), SITE(79574), t127098, uint32_t(4)); }); });
return undefined;
}
// rear 33715
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60340 = c[0]; 
(void)({ const Value t136268 = P15_60340; ({ const Value t136269[] = {({ const Value t136270[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box4_742, undefined, t136270, uint32_t(4)); }), TX(70)}; invoke(t136268, NM(116), SITE(83142), t136269, uint32_t(2)); }); });
(void)({ const Value t136271 = P15_60340; ({ const Value t136272[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t136271, NM(150), SITE(83143), t136272, uint32_t(3)); }); });
(void)({ const Value t136273[] = {P15_60340, ({ const Value t136274[] = {G.E48r_902}; call(G.half_737, undefined, t136274, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136273, uint32_t(6)); });
(void)({ const Value t136275[] = {P15_60340, ({ const Value t136276[] = {TX(10873)}; call(G.half_737, undefined, t136276, uint32_t(1)); }), ({ const Value t136277[] = {TX(10874)}; call(G.half_737, undefined, t136277, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane2_746, undefined, t136275, uint32_t(5)); });
for (Walk t136278(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t136278.next();) { Value y_60344 = t136278.now();
(void)({ const Value t136279 = P15_60340; ({ const Value t136280[] = {({ const Value t136281[] = {glue({TX(8484), add(y_60344, Value(0.5)), TX(67), Value((64.0 - ((num(y_60344) - 97.0) * 0.6))), TX(1), y_60344})}; call(G.arch_738, undefined, t136281, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136279, NM(117), SITE(83144), t136280, uint32_t(4)); }); });
}
(void)({ const Value t136282 = P15_60340; ({ const Value t136283[] = {({ const Value t136284[] = {TX(10875)}; call(G.run2_740, undefined, t136284, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136282, NM(117), SITE(83145), t136283, uint32_t(4)); }); });
(void)({ const Value t136285 = P15_60340; ({ const Value t136286[] = {({ const Value t136287[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136287, uint32_t(4)); }), TX(70)}; invoke(t136285, NM(116), SITE(83146), t136286, uint32_t(2)); }); });
Value B14_60341 = ({ const Value t136288[] = {TX(10876)}; call(G.half_737, undefined, t136288, uint32_t(1)); });
(void)({ const Value t136289 = P15_60340; ({ const Value t136290[] = {B14_60341, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136289, NM(116), SITE(83147), t136290, uint32_t(2)); }); });
(void)({ const Value t136291 = P15_60340; ({ const Value t136292[] = {B14_60341, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t136291, NM(127), SITE(83148), t136292, uint32_t(4)); }); });
(void)({ const Value t136293 = P15_60340; ({ const Value t136294[] = {({ const Value t136295[] = {TX(10877)}; call(G.arch_738, undefined, t136295, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136293, NM(117), SITE(83149), t136294, uint32_t(4)); }); });
(void)({ const Value t136296 = P15_60340; ({ const Value t136297[] = {({ const Value t136298[] = {TX(10878)}; call(G.half_737, undefined, t136298, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136296, NM(127), SITE(83150), t136297, uint32_t(4)); }); });
(void)({ const Value t136299 = P15_60340; ({ const Value t136300[] = {({ const Value t136301[] = {TX(10879)}; call(G.arch_738, undefined, t136301, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136299, NM(117), SITE(83151), t136300, uint32_t(4)); }); });
(void)({ const Value t136302 = P15_60340; ({ const Value t136303[] = {TX(10880), Value(0.4), TX(123), Value(0.7)}; invoke(t136302, NM(128), SITE(83152), t136303, uint32_t(4)); }); });
(void)({ const Value t136304 = P15_60340; ({ const Value t136305[] = {({ const Value t136306[] = {TX(10881)}; call(G.run2_740, undefined, t136306, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t136304, NM(128), SITE(83153), t136305, uint32_t(4)); }); });
(void)({ const Value t136307 = P15_60340; ({ const Value t136308[] = {({ const Value t136309[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov4_741, undefined, t136309, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136307, NM(116), SITE(83154), t136308, uint32_t(3)); }); });
Value L5_60342 = ({ const Value t136310[] = {TX(10882)}; call(G.shut_739, undefined, t136310, uint32_t(1)); });
(void)({ const Value t136311 = P15_60340; ({ const Value t136312[] = {L5_60342, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t136311, NM(129), SITE(83155), t136312, uint32_t(2)); }); });
(void)({ const Value t136313 = P15_60340; ({ const Value t136314[] = {TX(279), ({ const Value t136315[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box4_742, undefined, t136315, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136313, NM(133), SITE(83156), t136314, uint32_t(3)); }); });
(void)({ const Value t136316 = P15_60340; ({ const Value t136317[] = {TX(144), ({ const Value t136318[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box4_742, undefined, t136318, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t136316, NM(133), SITE(83157), t136317, uint32_t(3)); }); });
(void)({ const Value t136319 = P15_60340; ({ const Value t136320[] = {TX(143), ({ const Value t136321[] = {TX(10883)}; call(G.shut_739, undefined, t136321, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t136319, NM(133), SITE(83158), t136320, uint32_t(3)); }); });
(void)({ const Value t136322 = P15_60340; ({ const Value t136323[] = {TX(60), ({ const Value t136324[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box4_742, undefined, t136324, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136322, NM(133), SITE(83159), t136323, uint32_t(3)); }); });
(void)({ const Value t136325 = P15_60340; ({ const Value t136326[] = {TX(60), ({ const Value t136327[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box4_742, undefined, t136327, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136325, NM(133), SITE(83160), t136326, uint32_t(3)); }); });
(void)({ const Value t136328 = P15_60340; ({ const Value t136329[] = {TX(279), ({ const Value t136330[] = {TX(10884)}; call(G.shut_739, undefined, t136330, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136328, NM(133), SITE(83161), t136329, uint32_t(3)); }); });
(void)({ const Value t136331 = P15_60340; ({ const Value t136332[] = {L5_60342, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t136331, NM(135), SITE(83162), t136332, uint32_t(4)); }); });
{ double y_60345 = 61.6;
for (; (y_60345 < 75.0); (void)(y_60345 = (y_60345 + 1.7))) {
(void)({ const Value t136334 = P15_60340; ({ const Value t136335[] = {glue({TX(10504), Value(y_60345), TX(10885)}), Value(0.18), TX(70), Value(0.35)}; invoke(t136334, NM(128), SITE(83163), t136335, uint32_t(4)); }); });
} }
(void)({ const Value t136336 = P15_60340; ({ const Value t136337[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t136336, NM(136), SITE(83164), t136337, uint32_t(4)); }); });
for (Walk t136338(listed({Value(51.4), Value(53.4), Value(55.4)})); t136338.next();) { Value y_60346 = t136338.now();
(void)({ const Value t136339 = P15_60340; ({ const Value t136340[] = {({ const Value t136341[] = {glue({TX(8484), y_60346, TX(10886), y_60346})}; call(G.arch_738, undefined, t136341, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136339, NM(117), SITE(83165), t136340, uint32_t(4)); }); });
}
(void)({ const Value t136342 = P15_60340; ({ const Value t136343[] = {({ const Value t136344[] = {TX(10887)}; call(G.half_737, undefined, t136344, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t136342, NM(127), SITE(83166), t136343, uint32_t(4)); }); });
Value R6_60343 = ({ const Value t136345[] = {TX(10888)}; call(G.half_737, undefined, t136345, uint32_t(1)); });
(void)({ const Value t136346 = P15_60340; ({ const Value t136347[] = {R6_60343, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136346, NM(116), SITE(83167), t136347, uint32_t(2)); }); });
(void)({ const Value t136348 = P15_60340; ({ const Value t136349[] = {R6_60343, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t136348, NM(127), SITE(83168), t136349, uint32_t(4)); }); });
(void)({ const Value t136350 = P15_60340; ({ const Value t136351[] = {({ const Value t136352[] = {TX(10889)}; call(G.half_737, undefined, t136352, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t136350, NM(127), SITE(83169), t136351, uint32_t(4)); }); });
(void)({ const Value t136353 = P15_60340; ({ const Value t136354[] = {({ const Value t136355[] = {TX(10890)}; call(G.half_737, undefined, t136355, uint32_t(1)); }), TX(70)}; invoke(t136353, NM(116), SITE(83170), t136354, uint32_t(2)); }); });
(void)({ const Value t136356 = P15_60340; ({ const Value t136357[] = {({ const Value t136358[] = {TX(10891)}; call(G.half_737, undefined, t136358, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136356, NM(127), SITE(83171), t136357, uint32_t(4)); }); });
(void)({ const Value t136359 = P15_60340; ({ const Value t136360[] = {({ const Value t136361[] = {TX(10892)}; call(G.run2_740, undefined, t136361, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136359, NM(128), SITE(83172), t136360, uint32_t(4)); }); });
(void)({ const Value t136362 = P15_60340; ({ const Value t136363[] = {({ const Value t136364[] = {TX(10893)}; call(G.shut_739, undefined, t136364, uint32_t(1)); }), TX(70)}; invoke(t136362, NM(116), SITE(83173), t136363, uint32_t(2)); }); });
(void)({ const Value t136365 = P15_60340; ({ const Value t136366[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t136365, NM(153), SITE(83174), t136366, uint32_t(5)); }); });
(void)({ const Value t136367 = P15_60340; ({ const Value t136368[] = {({ const Value t136369[] = {TX(10894)}; call(G.run2_740, undefined, t136369, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136367, NM(128), SITE(83175), t136368, uint32_t(4)); }); });
return undefined;
}
// dash 33993
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60401 = c[0]; 
(void)({ const Value t136847 = P15_60401; ({ const Value t136848[] = {({ const Value t136849[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box4_742, undefined, t136849, uint32_t(5)); }), TX(70)}; invoke(t136847, NM(116), SITE(83334), t136848, uint32_t(2)); }); });
(void)({ const Value t136850 = P15_60401; ({ const Value t136851[] = {({ const Value t136852[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box4_742, undefined, t136852, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136850, NM(127), SITE(83335), t136851, uint32_t(4)); }); });
(void)({ const Value t136853 = P15_60401; ({ const Value t136854[] = {({ const Value t136855[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136855, uint32_t(4)); }), TX(70)}; invoke(t136853, NM(116), SITE(83336), t136854, uint32_t(2)); }); });
Value F6_60402 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_60403 = ({ const Value t136856[] = {TX(10981)}; call(G.shut_739, undefined, t136856, uint32_t(1)); });
(void)({ const Value t136857 = P15_60401; ({ const Value t136858[] = {d_60403, F6_60402}; invoke(t136857, NM(116), SITE(83337), t136858, uint32_t(2)); }); });
(void)({ const Value t136859 = P15_60401; ({ const Value t136860[] = {d_60403, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t136859, NM(127), SITE(83338), t136860, uint32_t(4)); }); });
Value H7_60404 = ({ const Value t136861[] = {TX(10982)}; call(G.shut_739, undefined, t136861, uint32_t(1)); });
(void)({ const Value t136862 = P15_60401; ({ const Value t136863[] = {H7_60404, F6_60402}; invoke(t136862, NM(116), SITE(83339), t136863, uint32_t(2)); }); });
(void)({ const Value t136864 = P15_60401; ({ const Value t136865[] = {H7_60404, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t136864, NM(127), SITE(83340), t136865, uint32_t(4)); }); });
(void)({ const Value t136866 = P15_60401; ({ const Value t136867[] = {({ const Value t136868[] = {TX(10983)}; call(G.run2_740, undefined, t136868, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t136866, NM(117), SITE(83341), t136867, uint32_t(4)); }); });
(void)({ const Value t136869 = P15_60401; ({ const Value t136870[] = {({ const Value t136871[] = {TX(10984)}; call(G.shut_739, undefined, t136871, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136869, NM(116), SITE(83342), t136870, uint32_t(2)); }); });
(void)({ const Value t136872 = P15_60401; ({ const Value t136873[] = {({ const Value t136874[] = {TX(10985)}; call(G.shut_739, undefined, t136874, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t136872, NM(116), SITE(83343), t136873, uint32_t(2)); }); });
(void)({ const Value t136875 = P15_60401; ({ const Value t136876[] = {({ const Value t136877[] = {TX(10986)}; call(G.run2_740, undefined, t136877, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136875, NM(117), SITE(83344), t136876, uint32_t(4)); }); });
(void)({ const Value t136878 = P15_60401; ({ const Value t136879[] = {({ const Value t136880[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov4_741, undefined, t136880, uint32_t(3)); }), TX(70)}; invoke(t136878, NM(116), SITE(83345), t136879, uint32_t(2)); }); });
(void)({ const Value t136881 = P15_60401; ({ const Value t136882[] = {({ const Value t136883[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov4_741, undefined, t136883, uint32_t(3)); }), TX(116)}; invoke(t136881, NM(116), SITE(83346), t136882, uint32_t(2)); }); });
(void)({ const Value t136884 = P15_60401; ({ const Value t136885[] = {({ const Value t136886[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov4_741, undefined, t136886, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t136884, NM(116), SITE(83347), t136885, uint32_t(2)); }); });
for (Walk t136887(listed({Value(45.0), Value(55.4), Value(65.8)})); t136887.next();) { Value x_60406 = t136887.now();
(void)({ const Value t136888 = P15_60401; ({ const Value t136889[] = {({ const Value t136890[] = {x_60406, Value((-34.0)), Value(5.0)}; call(G.ov4_741, undefined, t136890, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t136888, NM(116), SITE(83348), t136889, uint32_t(2)); }); });
}
for (Walk t136891(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t136891.next();) { const Value t136892 = listOf(t136891.now()); Value x_60407 = element(t136892, 0.0); Value c2_60408 = element(t136892, 1.0);
{
(void)({ const Value t136893 = P15_60401; ({ const Value t136894[] = {({ const Value t136895[] = {Value((num(x_60407) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136895, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t136893, NM(116), SITE(83349), t136894, uint32_t(2)); }); });
(void)({ const Value t136896 = P15_60401; ({ const Value t136897[] = {({ const Value t136898[] = {x_60407, Value((-43.8)), Value(1.9)}; call(G.ov4_741, undefined, t136898, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136896, NM(116), SITE(83350), t136897, uint32_t(2)); }); });
(void)({ const Value t136899 = P15_60401; ({ const Value t136900[] = {glue({TX(89), Value((num(x_60407) - 2.1)), TX(10987), Value((num(x_60407) - 0.6)), TX(10988)}), Value(0.5), c2_60408, Value(1.0)}; invoke(t136899, NM(117), SITE(83351), t136900, uint32_t(4)); }); });
}
}
(void)({ const Value t136901 = P15_60401; ({ const Value t136902[] = {({ const Value t136903[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov4_741, undefined, t136903, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t136901, NM(116), SITE(83352), t136902, uint32_t(2)); }); });
Value G23_60405 = ({ const Value t136904[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box4_742, undefined, t136904, uint32_t(5)); });
(void)({ const Value t136905 = P15_60401; ({ const Value t136906[] = {G23_60405, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t136905, NM(116), SITE(83353), t136906, uint32_t(2)); }); });
(void)({ const Value t136907 = P15_60401; ({ const Value t136908[] = {G23_60405, Value(0.5), TX(70), Value(0.75)}; invoke(t136907, NM(117), SITE(83354), t136908, uint32_t(4)); }); });
for (Walk t136909(listed({Value(78.0), Value(120.0)})); t136909.next();) { Value x_60409 = t136909.now();
for (Walk t136910(listed({Value((-44.6)), Value((-31.4))})); t136910.next();) { Value y_60410 = t136910.now();
(void)({ const Value t136911 = P15_60401; ({ const Value t136912[] = {({ const Value t136913[] = {x_60409, y_60410, Value(0.7)}; call(G.ov4_741, undefined, t136913, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136911, NM(116), SITE(83355), t136912, uint32_t(2)); }); });
}
}
for (Walk t136914(listed({Value(66.0), Value(96.0)})); t136914.next();) { Value x_60411 = t136914.now();
{
(void)({ const Value t136915 = P15_60401; ({ const Value t136916[] = {({ const Value t136917[] = {x_60411, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136917, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t136915, NM(116), SITE(83356), t136916, uint32_t(2)); }); });
(void)({ const Value t136918 = P15_60401; ({ const Value t136919[] = {({ const Value t136920[] = {x_60411, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136920, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t136918, NM(117), SITE(83357), t136919, uint32_t(4)); }); });
}
}
for (Walk t136921(listed({Value(45.0), Value(54.6), Value(64.2)})); t136921.next();) { Value x_60412 = t136921.now();
{
(void)({ const Value t136922 = P15_60401; ({ const Value t136923[] = {({ const Value t136924[] = {x_60412, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136924, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t136922, NM(116), SITE(83358), t136923, uint32_t(2)); }); });
(void)({ const Value t136925 = P15_60401; ({ const Value t136926[] = {({ const Value t136927[] = {x_60412, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136927, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t136925, NM(117), SITE(83359), t136926, uint32_t(4)); }); });
(void)({ const Value t136928 = P15_60401; ({ const Value t136929[] = {({ const Value t136930[] = {x_60412, Value((-55.0)), Value(3.2)}; call(G.ov4_741, undefined, t136930, uint32_t(3)); }), TX(70)}; invoke(t136928, NM(116), SITE(83360), t136929, uint32_t(2)); }); });
for (Walk t136931(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t136931.next();) { Value y_60413 = t136931.now();
(void)({ const Value t136932 = P15_60401; ({ const Value t136933[] = {glue({TX(89), Value((num(x_60412) - 2.6)), TX(1), y_60413, TX(7340), add(x_60412, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t136932, NM(117), SITE(83361), t136933, uint32_t(4)); }); });
}
}
}
(void)({ const Value t136934 = P15_60401; ({ const Value t136935[] = {({ const Value t136936[] = {TX(10989)}; call(G.shut_739, undefined, t136936, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t136934, NM(127), SITE(83362), t136935, uint32_t(4)); }); });
(void)({ const Value t136937 = P15_60401; ({ const Value t136938[] = {({ const Value t136939[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box4_742, undefined, t136939, uint32_t(5)); }), TX(128)}; invoke(t136937, NM(116), SITE(83363), t136938, uint32_t(2)); }); });
for (Walk t136940(listed({Value(40.0), Value(43.4), Value(46.8)})); t136940.next();) { Value x_60414 = t136940.now();
(void)({ const Value t136941 = P15_60401; ({ const Value t136942[] = {glue({TX(89), x_60414, TX(10990)}), Value(1.0), TX(70), Value(1.0)}; invoke(t136941, NM(117), SITE(83364), t136942, uint32_t(4)); }); });
}
(void)({ const Value t136943 = P15_60401; ({ const Value t136944[] = {TX(10991), Value(1.0), TX(116), Value(1.0)}; invoke(t136943, NM(117), SITE(83365), t136944, uint32_t(4)); }); });
(void)({ const Value t136945 = P15_60401; ({ const Value t136946[] = {({ const Value t136947[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov4_741, undefined, t136947, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t136945, NM(127), SITE(83366), t136946, uint32_t(4)); }); });
(void)({ const Value t136948 = P15_60401; ({ const Value t136949[] = {({ const Value t136950[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box4_742, undefined, t136950, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136948, NM(116), SITE(83367), t136949, uint32_t(2)); }); });
{ double k_60415 = 0.0;
for (; (k_60415 < 4.0); (k_60415 = (k_60415 + 1.0))) {
(void)({ const Value t136952 = P15_60401; ({ const Value t136953[] = {({ const Value t136954[] = {Value(((-46.4) + (k_60415 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t136954, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t136952, NM(116), SITE(83368), t136953, uint32_t(2)); }); });
} }
return undefined;
}
// front 34704
Value w9122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60579 = c[0]; 
(void)({ const Value t138204 = P15_60579; ({ const Value t138205[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t138204, NM(150), SITE(83814), t138205, uint32_t(3)); }); });
if (!truthy(get(get(P15_60579, NM(171), SITE(83815)), NM(1189), SITE(83816)))) {
{
Value W9_60588 = TX(11220);
(void)({ const Value t138206 = P15_60579; ({ const Value t138207[] = {W9_60588, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t138206, NM(116), SITE(83817), t138207, uint32_t(2)); }); });
(void)({ const Value t138208 = P15_60579; ({ const Value t138209[] = {W9_60588, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t138208, NM(127), SITE(83818), t138209, uint32_t(4)); }); });
(void)({ const Value t138210 = P15_60579; ({ const Value t138211[] = {TX(11219), TX(120)}; invoke(t138210, NM(129), SITE(83819), t138211, uint32_t(2)); }); });
}
}
Value H7_60580 = ({ const Value t138212[] = {TX(11221)}; call(G.half_737, undefined, t138212, uint32_t(1)); });
(void)({ const Value t138213 = P15_60579; ({ const Value t138214[] = {H7_60580, TX(120)}; invoke(t138213, NM(116), SITE(83820), t138214, uint32_t(2)); }); });
(void)({ const Value t138215 = P15_60579; ({ const Value t138216[] = {H7_60580, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138215, NM(127), SITE(83821), t138216, uint32_t(4)); }); });
Value B14_60581 = ({ const Value t138217[] = {TX(11222)}; call(G.half_737, undefined, t138217, uint32_t(1)); });
(void)({ const Value t138218 = P15_60579; ({ const Value t138219[] = {B14_60581, TX(120)}; invoke(t138218, NM(116), SITE(83822), t138219, uint32_t(2)); }); });
(void)({ const Value t138220 = P15_60579; ({ const Value t138221[] = {B14_60581, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.14), TX(70), Value(0.08)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.46), TX(92), Value(0.02)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(0.64), TX(70), Value(0.1)}), listed({Value(0.8), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138220, NM(127), SITE(83823), t138221, uint32_t(4)); }); });
(void)({ const Value t138222 = P15_60579; ({ const Value t138223[] = {B14_60581, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.06), TX(70), Value(0.06)}), listed({Value(0.16), TX(92), Value(0.16)}), listed({Value(0.27), TX(70), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(0.73), TX(70), Value(0.1)}), listed({Value(0.84), TX(92), Value(0.16)}), listed({Value(0.94), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.32)})})}; invoke(t138222, NM(131), SITE(83824), t138223, uint32_t(4)); }); });
for (Walk t138224(listed({Value(1.0), Value((-1.0))})); t138224.next();) { Value s2_60589 = t138224.now();
(void)({ const Value t138225 = P15_60579; ({ const Value t138226[] = {({ const Value t138227[] = {glue({Value((num(s2_60589) * 58.0)), TX(11223), Value((num(s2_60589) * 64.0)), TX(11224), Value((num(s2_60589) * 58.0)), TX(11225), Value((num(s2_60589) * 50.0)), TX(11226), Value((num(s2_60589) * 43.0)), TX(11226), Value((num(s2_60589) * 48.0)), TX(11160)})}; call(G.shut_739, undefined, t138227, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.13)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t138225, NM(127), SITE(83825), t138226, uint32_t(4)); }); });
}
(void)({ const Value t138228 = P15_60579; ({ const Value t138229[] = {({ const Value t138230[] = {TX(11227)}; call(G.run2_740, undefined, t138230, uint32_t(1)); }), Value(0.45), TX(70), Value(0.45)}; invoke(t138228, NM(117), SITE(83826), t138229, uint32_t(4)); }); });
Value n3_60582 = ({ const Value t138231[] = {TX(11228)}; call(G.shut_739, undefined, t138231, uint32_t(1)); });
(void)({ const Value t138232 = P15_60579; ({ const Value t138233[] = {n3_60582, TX(281)}; invoke(t138232, NM(116), SITE(83827), t138233, uint32_t(2)); }); });
(void)({ const Value t138234 = P15_60579; ({ const Value t138235[] = {n3_60582, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.4), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t138234, NM(127), SITE(83828), t138235, uint32_t(4)); }); });
Value F6_60583 = ({ const Value t138236[] = {TX(11229)}; call(G.half_737, undefined, t138236, uint32_t(1)); }); Value g_60584 = ({ const Value t138237[] = {TX(11230)}; call(G.half_737, undefined, t138237, uint32_t(1)); });
(void)({ const Value t138238[] = {P15_60579, F6_60583, g_60584, Value(66.0), Value(96.0)}; call(G.pane2_746, undefined, t138238, uint32_t(5)); });
(void)({ const Value t138239 = P15_60579; ({ const Value t138240[] = {({ const Value t138241[] = {TX(11231)}; call(G.shut_739, undefined, t138241, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t138239, NM(127), SITE(83829), t138240, uint32_t(4)); }); });
(void)({ const Value t138242 = P15_60579; ({ const Value t138243[] = {({ const Value t138244[] = {TX(11232)}; call(G.run2_740, undefined, t138244, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t138242, NM(117), SITE(83830), t138243, uint32_t(4)); }); });
(void)({ const Value t138245 = P15_60579; ({ const Value t138246[] = {({ const Value t138247[] = {TX(11233)}; call(G.run2_740, undefined, t138247, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t138245, NM(117), SITE(83831), t138246, uint32_t(4)); }); });
{ double i_60590 = 0.0;
for (; (i_60590 < 5.0); (i_60590 = (i_60590 + 1.0))) {
{
double y_60591 = (57.6 + (i_60590 * 1.75)); double a2_60592 = (66.0 + (i_60590 * 0.6)); double b_60593 = (92.0 - (i_60590 * 1.7));
(void)({ const Value t138249 = P15_60579; ({ const Value t138250[] = {glue({TX(89), Value(a2_60592), TX(1), Value(y_60591), TX(69), Value(b_60593), TX(1), Value((y_60591 - 0.5))}), Value(0.8), TX(70), Value(0.62)}; invoke(t138249, NM(128), SITE(83832), t138250, uint32_t(4)); }); });
(void)({ const Value t138251 = P15_60579; ({ const Value t138252[] = {glue({TX(89), Value(a2_60592), TX(1), Value((y_60591 + 0.55)), TX(69), Value(b_60593), TX(1), Value((y_60591 + 0.05))}), Value(0.3), TX(92), Value(0.45)}; invoke(t138251, NM(128), SITE(83833), t138252, uint32_t(4)); }); });
}
} }
Value L5_60585 = ({ const Value t138253[] = {TX(11234)}; call(G.shut_739, undefined, t138253, uint32_t(1)); });
(void)({ const Value t138254 = P15_60579; ({ const Value t138255[] = {L5_60585, TX(120)}; invoke(t138254, NM(129), SITE(83834), t138255, uint32_t(2)); }); });
(void)({ const Value t138256 = P15_60579; ({ const Value t138257[] = {L5_60585, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(0.5), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t138256, NM(135), SITE(83835), t138257, uint32_t(4)); }); });
(void)({ const Value t138258 = P15_60579; ({ const Value t138259[] = {({ const Value t138260[] = {TX(11235)}; call(G.shut_739, undefined, t138260, uint32_t(1)); }), TX(70), Value(0.16)}; invoke(t138258, NM(129), SITE(83836), t138259, uint32_t(3)); }); });
for (Walk t138261(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t138261.next();) { const Value t138262 = listOf(t138261.now()); Value r4_60594 = element(t138262, 0.0); Value c2_60595 = element(t138262, 1.0);
(void)({ const Value t138263 = P15_60579; ({ const Value t138264[] = {({ const Value t138265[] = {Value(86.0), Value(43.0), r4_60594}; call(G.ov4_741, undefined, t138265, uint32_t(3)); }), c2_60595}; invoke(t138263, NM(129), SITE(83837), t138264, uint32_t(2)); }); });
}
(void)({ const Value t138266 = P15_60579; ({ const Value t138267[] = {TX(117), ({ const Value t138268[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138268, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t138266, NM(133), SITE(83838), t138267, uint32_t(3)); }); });
(void)({ const Value t138269 = P15_60579; ({ const Value t138270[] = {({ const Value t138271[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138271, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t138269, NM(135), SITE(83839), t138270, uint32_t(4)); }); });
(void)({ const Value t138272 = P15_60579; ({ const Value t138273[] = {TX(11236), Value(0.25), TX(129), Value(0.5)}; invoke(t138272, NM(128), SITE(83840), t138273, uint32_t(4)); }); });
(void)({ const Value t138274 = P15_60579; ({ const Value t138275[] = {TX(143), ({ const Value t138276[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov4_741, undefined, t138276, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t138274, NM(133), SITE(83841), t138275, uint32_t(3)); }); });
(void)({ const Value t138277 = P15_60579; ({ const Value t138278[] = {({ const Value t138279[] = {TX(11237)}; call(G.shut_739, undefined, t138279, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138277, NM(135), SITE(83842), t138278, uint32_t(4)); }); });
(void)({ const Value t138280 = P15_60579; ({ const Value t138281[] = {({ const Value t138282[] = {TX(11238)}; call(G.shut_739, undefined, t138282, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138280, NM(135), SITE(83843), t138281, uint32_t(4)); }); });
(void)({ const Value t138283 = P15_60579; ({ const Value t138284[] = {L5_60585, Value(0.5), TX(70), Value(0.7)}; invoke(t138283, NM(128), SITE(83844), t138284, uint32_t(4)); }); });
for (Walk t138285(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t138285.next();) { const Value t138286 = listOf(t138285.now()); Value x_60596 = element(t138286, 0.0); Value y_60597 = element(t138286, 1.0);
(void)({ const Value t138287 = P15_60579; ({ const Value t138288[] = {({ const Value t138289[] = {x_60596, y_60597, Value(0.5)}; call(G.ov4_741, undefined, t138289, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t138287, NM(129), SITE(83845), t138288, uint32_t(3)); }); });
}
Value M7_60586 = ({ const Value t138290[] = {TX(11239)}; call(G.half_737, undefined, t138290, uint32_t(1)); });
(void)({ const Value t138291 = P15_60579; ({ const Value t138292[] = {M7_60586, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t138291, NM(116), SITE(83846), t138292, uint32_t(2)); }); });
(void)({ const Value t138293 = P15_60579; ({ const Value t138294[] = {M7_60586, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t138293, NM(127), SITE(83847), t138294, uint32_t(4)); }); });
(void)({ const Value t138295 = P15_60579; ({ const Value t138296[] = {TX(11240), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t138295, NM(128), SITE(83848), t138296, uint32_t(4)); }); });
(void)({ const Value t138297 = P15_60579; ({ const Value t138298[] = {({ const Value t138299[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138299, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138297, NM(116), SITE(83849), t138298, uint32_t(2)); }); });
(void)({ const Value t138300 = P15_60579; ({ const Value t138301[] = {({ const Value t138302[] = {TX(11241)}; call(G.half_737, undefined, t138302, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t138300, NM(117), SITE(83850), t138301, uint32_t(4)); }); });
Value S44_60587 = ({ const Value t138303[] = {TX(11242)}; call(G.half_737, undefined, t138303, uint32_t(1)); });
(void)({ const Value t138304 = P15_60579; ({ const Value t138305[] = {S44_60587, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138304, NM(116), SITE(83851), t138305, uint32_t(2)); }); });
(void)({ const Value t138306 = P15_60579; ({ const Value t138307[] = {S44_60587, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138306, NM(127), SITE(83852), t138307, uint32_t(4)); }); });
return undefined;
}
// cut3 35084
Value f9142(double y_60736, Value pts3_60723) { 
Value c2_60737 = Value(array());
{ double i_60738 = 0.0;
for (; ({ double t138935 = i_60738; less(Value(t138935), lengthOf(pts3_60723, SITE(84089)), 0); }); (i_60738 = (i_60738 + 1.0))) {
{
Value a2_60739 = element(pts3_60723, i_60738); Value b_60740 = element(pts3_60723, ({ double t138936 = (i_60738 + 1.0); Jmod(t138936, num(lengthOf(pts3_60723, SITE(84090)))); }));
if (({ bool t138937 = less(element(a2_60739, 1.0), Value(y_60736), 2); !(t138937 == less(element(b_60740, 1.0), Value(y_60736), 2)); })) {
(void)({ const Value t138938 = c2_60737; ({ const Value t138939[] = {({ Value t138944 = element(a2_60739, 0.0); add(t138944, Value(({ double t138943 = ({ double t138941 = ({ Value t138940 = element(b_60740, 0.0); (num(t138940) - num(element(a2_60739, 0.0))); }); (t138941 * (y_60736 - num(element(a2_60739, 1.0)))); }); (t138943 / ({ Value t138942 = element(b_60740, 1.0); (num(t138942) - num(element(a2_60739, 1.0))); })); }))); })}; invoke(t138938, NM(2), SITE(84091), t138939, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_60737, SITE(84096)), Value(2.0), 0) ? null : listed({({ const Value t138945 = global(NM(14), SITE(84092)); ({ Arr* t138946 = array(1); spread(t138946, c2_60737); const Value t138946r = invoke(t138945, NM(134), SITE(84093), t138946->a, uint32_t(t138946->n)); keep(t138946); t138946r; }); }), ({ const Value t138947 = global(NM(14), SITE(84094)); ({ Arr* t138948 = array(1); spread(t138948, c2_60737); const Value t138948r = invoke(t138947, NM(130), SITE(84095), t138948->a, uint32_t(t138948->n)); keep(t138948); t138948r; }); })}));
}
// gap 35733
Value w9246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t140018 = c[0]; if (t140018.undef()) t140018 = Value(0.5); Value deep4_61269 = t140018; Value t140019 = c[1]; if (t140019.undef()) t140019 = Value(0.9); Value w_61270 = t140019; 
Value e_61271 = ({ const Value t140020[] = {get(self, NM(993), SITE(84309))}; call(G.list2_948, undefined, t140020, uint32_t(1)); }); Value n3_61272 = lengthOf(e_61271, SITE(84310)); Value q2_61273 = ({ Arr* t140021 = array(2); spread(t140021, e_61271); spread(t140021, ({ const Value t140024 = ({ const Value t140023 = ({ Arr* t140022 = array(1); spread(t140022, e_61271); Value{t140022}; }); invoke(t140023, NM(59), SITE(84311), nullptr, uint32_t(0)); }); ({ const Value t140025[] = {Value(function(w9247, "", 1, {}, 2))}; invoke(t140024, NM(16), SITE(84312), t140025, uint32_t(1)); }); })); Value{t140021}; });
(void)({ const Value t140026 = get(self, NM(876), SITE(84313)); ({ const Value t140027[] = {({ const Value t140028 = self; ({ const Value t140029[] = {q2_61273}; invoke(t140028, NM(124), SITE(84314), t140029, uint32_t(1)); }); }), Value(({ Value t140030 = get(self, NM(103), SITE(84315)); (num(t140030) * (num(element(element(e_61271, 0.0), 0.0)) - 5.0)); })), Value(({ Value t140031 = get(self, NM(103), SITE(84316)); (num(t140031) * num(add(element(element(e_61271, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), deep4_61269})})}; invoke(t140026, NM(131), SITE(84317), t140027, uint32_t(4)); }); });
(void)({ const Value t140032 = get(self, NM(876), SITE(84318)); ({ const Value t140033[] = {({ const Value t140034 = self; ({ const Value t140035[] = {e_61271, Value(false)}; invoke(t140034, NM(124), SITE(84319), t140035, uint32_t(2)); }); }), w_61270, TX(70), Value(0.95)}; invoke(t140032, NM(117), SITE(84320), t140033, uint32_t(4)); }); });
(void)({ const Value t140036 = get(self, NM(876), SITE(84321)); ({ const Value t140037[] = {({ const Value t140038 = self; ({ const Value t140039[] = {({ const Value t140040 = e_61271; ({ const Value t140041[] = {Value(function(w9248, "", 1, {w_61270}, 2))}; invoke(t140040, NM(16), SITE(84322), t140041, uint32_t(1)); }); }), Value(false)}; invoke(t140038, NM(124), SITE(84323), t140039, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t140036, NM(117), SITE(84324), t140037, uint32_t(4)); }); });
(void)({ n3_61272; undefined; });
return undefined;
}
// function 35802
Value w9265(const Call& c) { (void)c;   const double low9_61376 = num(c.fn->held_()[0]);  Value p_61387 = c[0]; 
return Value(less(element(p_61387, 1.0), Value(low9_61376), 0));
}
// door 37264
Value w9351(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61657 = c[0]; 
(void)({ const Value t142009 = D11_61657; ({ const Value t142010[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t142009, NM(117), SITE(85293), t142010, uint32_t(4)); }); });
Value I2_61658 = TX(11586);
(void)({ const Value t142011 = D11_61657; ({ const Value t142012[] = {I2_61658, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t142011, NM(116), SITE(85294), t142012, uint32_t(2)); }); });
{ double h4_61659 = 10.0;
for (; (h4_61659 < 40.0); (void)(h4_61659 = (h4_61659 + 2.4))) {
(void)({ const Value t142014 = D11_61657; ({ const Value t142015[] = {listed({listed({Value(5.0), Value(h4_61659)}), listed({Value(60.0), Value(h4_61659)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t142014, NM(117), SITE(85295), t142015, uint32_t(4)); }); });
} }
(void)({ const Value t142016 = D11_61657; ({ const Value t142017[] = {I2_61658, Value(0.4), TX(70), Value(0.8)}; invoke(t142016, NM(48), SITE(85296), t142017, uint32_t(4)); }); });
(void)({ const Value t142018 = D11_61657; ({ const Value t142019[] = {({ const Value t142020 = D11_61657; ({ const Value t142021[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t142020, NM(476), SITE(85297), t142021, uint32_t(5)); }); }), TX(152), Value(0.9), Value(1.2)}; invoke(t142018, NM(116), SITE(85298), t142019, uint32_t(4)); }); });
(void)({ const Value t142022 = D11_61657; ({ const Value t142023[] = {({ const Value t142024 = D11_61657; ({ const Value t142025[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t142024, NM(476), SITE(85299), t142025, uint32_t(5)); }); }), TX(116), Value(0.95), Value(1.0)}; invoke(t142022, NM(116), SITE(85300), t142023, uint32_t(4)); }); });
(void)({ const Value t142026 = D11_61657; ({ const Value t142027[] = {({ const Value t142028 = D11_61657; ({ const Value t142029[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t142028, NM(476), SITE(85301), t142029, uint32_t(5)); }); }), TX(70), Value(0.8), Value(1.0)}; invoke(t142026, NM(116), SITE(85302), t142027, uint32_t(4)); }); });
(void)({ const Value t142030 = D11_61657; ({ const Value t142031[] = {TX(11587), Value(1.0), TX(116), Value(1.0), Value(2.4)}; invoke(t142030, NM(117), SITE(85303), t142031, uint32_t(5)); }); });
(void)({ const Value t142032 = D11_61657; ({ const Value t142033[] = {TX(11588), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t142032, NM(117), SITE(85304), t142033, uint32_t(5)); }); });
(void)({ const Value t142034 = D11_61657; ({ const Value t142035[] = {TX(11589), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t142034, NM(117), SITE(85305), t142035, uint32_t(5)); }); });
(void)({ const Value t142036[] = {D11_61657, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_968, undefined, t142036, uint32_t(4)); });
(void)({ const Value t142037[] = {D11_61657, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_969, undefined, t142037, uint32_t(5)); });
return undefined;
}
// plot 38587
Value w9470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62041 = c[0]; 
Value keep4_62042 = ({ const Value t142658 = get(get(self, NM(1199), SITE(85779)), NM(104), SITE(85780)); Value t142657 = get(t142658, NM(2918), SITE(85777)); if (!truthy(t142657)) { t142657 = construct(global(NM(679), SITE(85781)), nullptr, uint32_t(0)); set(t142658, NM(2918), t142657, SITE(85778)); } t142657; });
Value p_62043 = ({ const Value t142659 = keep4_62042; ({ const Value t142660[] = {i_62041}; invoke(t142659, NM(75), SITE(85782), t142660, uint32_t(1)); }); });
if (({ Value t142661 = p_62043; !equal(t142661, ({ 0.0; undefined; })); })) {
return p_62043;
}
Value h4_62044 = Value(function(w9471, "h4", 1, {i_62041, self}, 2)); Value edge8_62045 = Value(function(w9472, "edge8", 1, {self}, 2));
Box* a2_62046 = box(({ const Value t142662[] = {i_62041}; call(edge8_62045, undefined, t142662, uint32_t(1)); })); Box* b_62047 = box(({ const Value t142663[] = {add(i_62041, Value(1.0))}; call(edge8_62045, undefined, t142663, uint32_t(1)); }));
double mid6_62048 = (num(({ Value t142664 = a2_62046->v; add(t142664, b_62047->v); })) / 2.0); Value r4_62049 = ({ const Value t142665 = get(self, NM(329), SITE(85783)); ({ const Value t142666[] = {Value(function(w9473, "", 1, {Value(reinterpret_cast<uint64_t>(b_62047), 0), Value(reinterpret_cast<uint64_t>(a2_62046), 0)}, 2))}; invoke(t142665, NM(208), SITE(85784), t142666, uint32_t(1)); }); });
if (truthy(r4_62049)) {
{
(void)(a2_62046->v = Value(({ Value t142667 = a2_62046->v; Jmax(num(t142667), num(add(element(r4_62049, 0.0), Value(0.3)))); })));
(void)(b_62047->v = Value(({ Value t142668 = b_62047->v; Jmin(num(t142668), (num(element(r4_62049, 1.0)) - 0.3)); })));
for (Walk t142669(get(self, NM(98), SITE(85785))); t142669.next();) { Value s2_62054 = t142669.now();
if ((({ Value t142670 = add(s2_62054, Value(5.4)); less(t142670, a2_62046->v, 1); }) && ({ double t142671 = (num(s2_62054) - 5.4); less(Value(t142671), b_62047->v, 0); }))) {
{
if (less(s2_62054, Value((num(({ Value t142672 = a2_62046->v; add(t142672, b_62047->v); })) / 2.0)), 1)) {
(void)(b_62047->v = Value(({ Value t142673 = b_62047->v; Jmin(num(t142673), (num(s2_62054) - 5.4)); })));
} else {
(void)(a2_62046->v = Value(({ Value t142674 = a2_62046->v; Jmax(num(t142674), num(add(s2_62054, Value(5.4)))); })));
}
}
}
}
for (Walk t142675(get(self, NM(1287), SITE(85786))); t142675.next();) { Value q2_62055 = t142675.now();
if ((({ Value t142676 = b_62047->v; less(t142676, element(q2_62055, 0.0), 1); }) && ({ Value t142677 = a2_62046->v; less(t142677, element(q2_62055, 1.0), 0); }))) {
(void)(b_62047->v = a2_62046->v);
}
}
}
}
if ((!truthy(r4_62049) || (({ Value t142678 = b_62047->v; (num(t142678) - num(a2_62046->v)); }) < 3.0))) {
(void)(p_62043 = null);
} else {
{
Value K2_62056 = get(self, NM(1199), SITE(85787)); const Value t142679 = K2_62056; needObject(t142679); Value world_62057 = get(t142679, NM(500), SITE(85788)); Value type_62058 = get(({ const Value t142680 = world_62057; ({ const Value t142681[] = {Value(mid6_62048), Value(12.0)}; invoke(t142680, NM(81), SITE(85789), t142681, uint32_t(2)); }); }), NM(650), SITE(85790)); Value L5_62059 = get(self, NM(256), SITE(85791)); double big4_62060 = (truthy(({ const Value t142682 = G.CITY3_1097; ({ const Value t142683[] = {type_62058}; invoke(t142682, NM(84), SITE(85792), t142683, uint32_t(1)); }); })) ? 0.45 : 1.0); Value u_62061 = ({ const Value t142684[] = {Value(0.0)}; call(h4_62044, undefined, t142684, uint32_t(1)); }); Value kind3_62062 = (less(u_62061, Value((num(get(L5_62059, NM(1104), SITE(85795))) * big4_62060)), 0) ? TX(11595) : (less(u_62061, ({ double t142685 = (num(get(L5_62059, NM(1104), SITE(85793))) * big4_62060); add(Value(t142685), get(L5_62059, NM(819), SITE(85794))); }), 0) ? TX(11596) : TX(11597))); Value l_62063 = Value(array()); double W9_62064 = ({ Value t142686 = b_62047->v; (num(t142686) - num(a2_62046->v)); });
(void)(p_62043 = made(SHAPE(1512), {i_62041, a2_62046->v, b_62047->v, kind3_62062, l_62063, (less(({ const Value t142689[] = {Value(2.0)}; call(h4_62044, undefined, t142689, uint32_t(1)); }), Value(0.55), 0) ? ({ Value t142688 = a2_62046->v; add(t142688, Value(((0.25 + (0.5 * num(({ const Value t142687[] = {Value(3.0)}; call(h4_62044, undefined, t142687, uint32_t(1)); })))) * W9_62064))); }) : null)}));
{ Value X_62072 = add(a2_62046->v, Value(0.9)); double n3_62073 = 0.0;
for (; ({ Value t142693 = X_62072; less(t142693, Value((num(b_62047->v) - 0.8)), 0); }); (void)(X_62072 = ({ Value t142691 = X_62072; add(t142691, Value((1.1 + (1.5 * num(({ const Value t142690[] = {Value(4.0), Value(n3_62073)}; call(h4_62044, undefined, t142690, uint32_t(2)); })))))); })), (n3_62073 = (n3_62073 + 1.0))) {
if ((({ Value t142695 = ({ const Value t142694[] = {Value(5.0), Value(n3_62073)}; call(h4_62044, undefined, t142694, uint32_t(2)); }); less(t142695, Value((equal(kind3_62062, TX(11597)) ? 0.5 : 0.62)), 0); }) && !truthy(({ const Value t142697 = get(p_62043, NM(1933), SITE(85796)); !truthy(t142697) ? t142697 : Value((std::fabs(({ Value t142696 = X_62072; (num(t142696) - num(get(p_62043, NM(1933), SITE(85797)))); })) < 1.5)); })))) {
(void)({ Value t142703 = (less(({ const Value t142698[] = {Value(6.0), Value(n3_62073)}; call(h4_62044, undefined, t142698, uint32_t(2)); }), Value(0.24), 0) ? TX(11598) : TX(24)); Value t142704 = X_62072; double t142705 = ({ double t142700 = (G.WALK_1090 + 0.9); (t142700 + (0.9 * num(({ const Value t142699[] = {Value(7.0), Value(n3_62073)}; call(h4_62044, undefined, t142699, uint32_t(2)); })))); }); double t142706 = (0.34 + (0.34 * num(({ const Value t142701[] = {Value(8.0), Value(n3_62073)}; call(h4_62044, undefined, t142701, uint32_t(2)); })))); f9474(t142703, t142704, t142705, t142706, (0.45 + (0.4 * num(({ const Value t142702[] = {Value(9.0), Value(n3_62073)}; call(h4_62044, undefined, t142702, uint32_t(2)); })))), undefined, l_62063, h4_62044); });
}
} }
if (equal(kind3_62062, TX(11595))) {
{
if (truthy(({ const Value t142708 = get(L5_62059, NM(2919), SITE(85798)); !truthy(t142708) ? t142708 : Value(less(({ const Value t142707[] = {Value(10.0)}; call(h4_62044, undefined, t142707, uint32_t(1)); }), Value(0.8), 0)); }))) {
{
for (Walk t142709((truthy(get(p_62043, NM(1933), SITE(85801))) ? listed({listed({add(a2_62046->v, Value(0.3)), Value((num(get(p_62043, NM(1933), SITE(85799))) - 0.9))}), listed({add(get(p_62043, NM(1933), SITE(85800)), Value(0.9)), Value((num(b_62047->v) - 0.3))})}) : listed({listed({add(a2_62046->v, Value(0.3)), Value((num(b_62047->v) - 0.3))})}))); t142709.next();) { const Value t142710 = listOf(t142709.now()); Value x_62074 = element(t142710, 0.0); Value y_62075 = element(t142710, 1.0);
if (((num(y_62075) - num(x_62074)) > 1.0)) {
(void)({ double t142712 = (G.STRIP_1091 + 0.1); double t142713 = (num(y_62075) - num(x_62074)); f9474(TX(1188), x_62074, t142712, t142713, (0.46 + (0.24 * num(({ const Value t142711[] = {Value(11.0)}; call(h4_62044, undefined, t142711, uint32_t(1)); })))), Value(0.7), l_62063, h4_62044); });
}
}
}
}
{ double n3_62076 = 0.0;
for (; (n3_62076 < 4.0); (n3_62076 = (n3_62076 + 1.0))) {
{
bool tree6_62077 = less(({ const Value t142715[] = {Value(12.0), Value(n3_62076)}; call(h4_62044, undefined, t142715, uint32_t(2)); }), Value(0.4), 0); double d_62078 = (10.0 + (7.0 * num(({ const Value t142716[] = {Value(13.0), Value(n3_62076)}; call(h4_62044, undefined, t142716, uint32_t(2)); }))));
(void)({ Value t142724 = (tree6_62077 ? TX(11594) : (less(({ const Value t142717[] = {Value(12.0), Value(n3_62076)}; call(h4_62044, undefined, t142717, uint32_t(2)); }), Value(0.8), 1) ? TX(11598) : TX(24))); Value t142725 = ({ Value t142720 = a2_62046->v; add(t142720, Value(((W9_62064 * ({ double t142719 = (n3_62076 + 0.2); (t142719 + (0.6 * num(({ const Value t142718[] = {Value(14.0), Value(n3_62076)}; call(h4_62044, undefined, t142718, uint32_t(2)); })))); })) / 4.0))); }); double t142726 = (tree6_62077 ? (0.9 + (0.5 * num(({ const Value t142721[] = {Value(15.0), Value(n3_62076)}; call(h4_62044, undefined, t142721, uint32_t(2)); })))) : (0.4 + (0.5 * num(({ const Value t142722[] = {Value(15.0), Value(n3_62076)}; call(h4_62044, undefined, t142722, uint32_t(2)); }))))); f9474(t142724, t142725, d_62078, t142726, (tree6_62077 ? 2.4 : (0.5 + (0.5 * num(({ const Value t142723[] = {Value(16.0), Value(n3_62076)}; call(h4_62044, undefined, t142723, uint32_t(2)); }))))), undefined, l_62063, h4_62044); });
}
} }
}
}
if (equal(kind3_62062, TX(11596))) {
{ double n3_62079 = 0.0; double d_62080 = (G.STRIP_1091 + 1.0);
for (; (d_62080 < 18.0); (void)(d_62080 = ({ double t142728 = d_62080; (t142728 + (1.5 + (0.5 * num(({ const Value t142727[] = {Value(17.0), Value(n3_62079)}; call(h4_62044, undefined, t142727, uint32_t(2)); }))))); })), (n3_62079 = (n3_62079 + 1.0))) {
{ Value X_62081 = ({ Value t142735 = add(a2_62046->v, Value(0.9)); add(t142735, Value((1.1 * num(({ const Value t142734[] = {Value(18.0), Value(n3_62079)}; call(h4_62044, undefined, t142734, uint32_t(2)); }))))); }); double j_62082 = 0.0;
for (; ({ Value t142736 = X_62081; less(t142736, Value((num(b_62047->v) - 0.8)), 0); }); (void)(X_62081 = ({ Value t142732 = X_62081; add(t142732, Value((1.5 + (1.5 * num(({ const Value t142730[] = {Value(19.0), Value(({ double t142731 = (n3_62079 * 16.0); (t142731 + j_62082); }))}; call(h4_62044, undefined, t142730, uint32_t(2)); })))))); })), (j_62082 = (j_62082 + 1.0))) {
{
Value q2_62083 = ({ const Value t142737[] = {Value(20.0), Value(({ double t142738 = (n3_62079 * 16.0); (t142738 + j_62082); }))}; call(h4_62044, undefined, t142737, uint32_t(2)); });
if (truthy(({ const bool t142741 = less(q2_62083, Value(0.24), 0); t142741 ? Value(t142741) : ({ const Value t142740 = get(p_62043, NM(1933), SITE(85802)); !truthy(t142740) ? t142740 : Value((std::fabs(({ Value t142739 = X_62081; (num(t142739) - num(get(p_62043, NM(1933), SITE(85803)))); })) < 1.3)); }); }))) {
continue;
}
(void)({ Value t142750 = (less(q2_62083, Value(0.78), 1) ? TX(11598) : (truthy(({ const Value t142742 = get(L5_62059, NM(2920), SITE(85804)); !truthy(t142742) ? t142742 : Value(less(q2_62083, Value(0.4), 0)); })) ? TX(25) : TX(24))); Value t142751 = X_62081; double t142752 = ({ double t142745 = d_62080; (t142745 + (0.7 * num(({ const Value t142743[] = {Value(21.0), Value(({ double t142744 = (n3_62079 * 16.0); (t142744 + j_62082); }))}; call(h4_62044, undefined, t142743, uint32_t(2)); })))); }); double t142753 = (0.36 + (0.5 * Jpow(num(({ const Value t142746[] = {Value(22.0), Value(({ double t142747 = (n3_62079 * 16.0); (t142747 + j_62082); }))}; call(h4_62044, undefined, t142746, uint32_t(2)); })), 1.5))); f9474(t142750, t142751, t142752, t142753, (0.4 + (0.7 * num(({ const Value t142748[] = {Value(23.0), Value(({ double t142749 = (n3_62079 * 16.0); (t142749 + j_62082); }))}; call(h4_62044, undefined, t142748, uint32_t(2)); })))), undefined, l_62063, h4_62044); });
}
} }
} }
}
if (equal(kind3_62062, TX(11597))) {
{
double n3_62084 = Jmax(1.0, Jround((W9_62064 / 5.0)));
{ double j_62085 = 0.0;
for (; (j_62085 < n3_62084); (j_62085 = (j_62085 + 1.0))) {
{
Value X_62086 = ({ Value t142757 = a2_62046->v; add(t142757, Value(((W9_62064 * ({ double t142756 = (j_62085 + 0.5); (t142756 + (0.3 * (num(({ const Value t142755[] = {Value(24.0), Value(j_62085)}; call(h4_62044, undefined, t142755, uint32_t(2)); })) - 0.5))); })) / n3_62084))); }); double d_62087 = (9.0 + (5.5 * num(({ const Value t142758[] = {Value(25.0), Value(j_62085)}; call(h4_62044, undefined, t142758, uint32_t(2)); })))); Value q2_62088 = ({ const Value t142759[] = {Value(26.0), Value(j_62085)}; call(h4_62044, undefined, t142759, uint32_t(2)); });
if (less(q2_62088, Value(0.42), 0)) {
{
(void)f9474(TX(178), Value((num(X_62086) - 0.9)), d_62087, 1.8, 0.5, Value(0.8), l_62063, h4_62044);
(void)({ Value t142760 = (less(q2_62088, Value(0.2), 0) ? TX(11598) : TX(24)); f9474(t142760, Value((num(X_62086) - 0.4)), (d_62087 + 0.35), 0.46, 1.0, undefined, l_62063, h4_62044); });
(void)f9474(TX(24), add(X_62086, Value(0.42)), (d_62087 + 0.42), 0.42, 0.95, undefined, l_62063, h4_62044);
}
} else {
if (less(q2_62088, Value(0.72), 0)) {
{
(void)f9474(TX(2764), Value((num(X_62086) - 0.75)), (d_62087 + 2.0), 1.5, 0.06, Value(1.5), l_62063, h4_62044);
(void)f9474(TX(11594), X_62086, (d_62087 + 2.75), (0.9 + (0.4 * num(({ const Value t142761[] = {Value(27.0), Value(j_62085)}; call(h4_62044, undefined, t142761, uint32_t(2)); })))), 2.4, undefined, l_62063, h4_62044);
}
} else {
(void)f9474(TX(2018), Value((num(X_62086) - 0.9)), d_62087, 1.8, 0.46, Value(0.5), l_62063, h4_62044);
}
}
}
} }
}
}
if (less(({ const Value t142762[] = {Value(28.0)}; call(h4_62044, undefined, t142762, uint32_t(1)); }), Value(0.6), 0)) {
{ double d_62089 = (G.STRIP_1091 + 0.9); double n3_62090 = 0.0;
for (; (d_62089 < 18.0); (void)(d_62089 = (d_62089 + 3.4)), (n3_62090 = (n3_62090 + 1.0))) {
{
(void)({ Value t142766 = (truthy(({ const Value t142765 = get(L5_62059, NM(2919), SITE(85805)); !truthy(t142765) ? t142765 : Value(less(({ const Value t142764[] = {Value(29.0)}; call(h4_62044, undefined, t142764, uint32_t(1)); }), Value(0.6), 0)); })) ? TX(1188) : TX(1531)); double t142767 = (num(a2_62046->v) - 0.05); f9474(t142766, Value(t142767), d_62089, 0.5, 0.8, Value(3.42), l_62063, h4_62044); });
Value o_62091 = ({ const Value t142768 = l_62063; ({ const Value t142769[] = {Value((-1.0))}; invoke(t142768, NM(81), SITE(85806), t142769, uint32_t(1)); }); });
(void)({ const double t142770 = n3_62090; set(o_62091, NM(617), Value(t142770), SITE(85807)); t142770; });
(void)({ const bool t142771 = ((d_62089 + 3.4) >= 18.0); set(o_62091, NM(1290), Value(t142771), SITE(85808)); t142771; });
}
} }
}
(void)({ const Value t142772 = l_62063; ({ const Value t142773[] = {Value(function(w9475, "", 2, {}, 2))}; invoke(t142772, NM(78), SITE(85809), t142773, uint32_t(1)); }); });
}
}
if (less(get(keep4_62042, NM(111), SITE(85810)), Value(90.0), 1)) {
(void)({ const Value t142774 = keep4_62042; invoke(t142774, NM(530), SITE(85811), nullptr, uint32_t(0)); });
}
(void)({ const Value t142775 = keep4_62042; ({ const Value t142776[] = {i_62041, p_62043}; invoke(t142775, NM(76), SITE(85812), t142776, uint32_t(2)); }); });
return p_62043;
}
// function 38739
Value w9493(const Call& c) { (void)c;   const Value band7_62131 = c.fn->held_()[0]; const Value X0_62124 = c.fn->held_()[1]; const Value Xe_62125 = c.fn->held_()[2]; const Value c2_62113 = c.fn->held_()[3]; const Value zb_62106 = c.fn->held_()[4]; const Value edge8_62120 = c.fn->held_()[5]; const Value PX_62118 = c.fn->held_()[6]; const Value PY_62119 = c.fn->held_()[7]; const Value high4_62121 = c.fn->held_()[8]; const Value dX_62122 = c.fn->held_()[9]; const Value O2_62123 = c.fn->held_()[10];  Value a2_62194 = c[0]; Value b_62195 = c[1]; Value d0_62196 = c[2]; Value d1_62197 = c[3]; 
return ({ double t142946 = (num(a2_62194) - 0.12); f9487(Value(t142946), add(b_62195, Value(0.12)), d0_62196, d1_62197, undefined, undefined, X0_62124, Xe_62125, c2_62113, zb_62106, edge8_62120, PX_62118, PY_62119, high4_62121, dX_62122, O2_62123); });
}
// run3 39874
Value w9554(const Call& c) { (void)c;     Value K2_62455 = c[0]; Value way4_62456 = c[1]; Value v_62457 = c[2]; Value ph_62458 = c[3]; Value dir_62459 = c[4]; 
return Value((num(dir_62459) * ({ double t143324 = Jmod(num(add(Value(Jmod(({ double t143323 = (num(get(K2_62455, NM(502), SITE(86249))) * num(v_62457)); (t143323 + (num(ph_62458) * num(way4_62456))); }), num(way4_62456))), way4_62456)), num(way4_62456)); (t143324 - (num(way4_62456) / 2.0)); })));
}
// flat3 42049
Value w9728(const Call& c) { (void)c;     Value y_63519 = c[0]; 
return Value(function(w9729, "", 0, {y_63519}, 2));
}
// far 42133
Value w9750(const Call& c) { Globals& G = *now_; (void)c;     Value x_63553 = c[0]; 
return (less(x_63553, Value((-10.4)), 0) ? ({ const Value t146012[] = {Value(5.7), Value(19.4), Value((num(add(x_63553, Value(19.0))) / 8.6))}; call(G.mix3_265, undefined, t146012, uint32_t(3)); }) : Value(19.4));
}
// function 42156
Value w9763(const Call& c) { (void)c;      
return Value(5.75);
}
// side8 44635
Value f9961(double d_64739, Value l_64733, Value a2_64728, Value w_64729) { 
return ({ const Value t149532 = l_64733; ({ const Value t149533[] = {Value(function(w9962, "", 1, {a2_64728, Value(d_64739), w_64729}, 2))}; invoke(t149532, NM(16), SITE(90527), t149533, uint32_t(1)); }); });
}
// port 45895
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65479 = c[0]; Value X_65480 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t151855[] = {sd_65479, Value(1421.0), Value((num(X_65480) / 2200.0))}; call(G.noise_269, undefined, t151855, uint32_t(3)); })))));
}
// inside4 47269
Value w10165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66018 = c[0]; Value K2_66019 = c[1]; Value a2_66020 = c[2]; Value b_66021 = c[3]; Value w_66022 = c[4]; Value h4_66023 = c[5]; Value i_66024 = c[6]; 

{ double r4_66028 = 0.0;
for (; (r4_66028 < 2.0); (r4_66028 = (r4_66028 + 1.0))) {
{
Value y_66029 = add(b_66021, Value((num(h4_66023) * (0.38 + (0.32 * r4_66028)))));
(void)({ const Value t152840 = P15_66018; ({ const Value t152841[] = {add(a2_66020, Value(0.1)), y_66029, Value((num(w_66022) - 0.2)), Value(0.05), f10166(listed({Value(104.0), Value(92.0), Value(80.0)}), K2_66019), Value(false)}; invoke(t152840, NM(476), SITE(92539), t152841, uint32_t(6)); }); });
{ double e_66030 = 0.0;
for (; ({ double t152843 = e_66030; (t152843 < ((num(w_66022) / 0.26) - 1.0)); }); (e_66030 = (e_66030 + 1.0))) {
if (less(({ const Value t152844[] = {i_66024, Value(r4_66028), Value(e_66030)}; call(G.hash_268, undefined, t152844, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t152845 = P15_66018; ({ const Value t152846[] = {({ Value t152847 = add(a2_66020, Value(0.16)); add(t152847, Value((e_66030 * 0.26))); }), add(y_66029, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t152848[] = {i_66024, Value(e_66030), Value((r4_66028 + 3.0))}; call(G.hash_268, undefined, t152848, uint32_t(3)); }))))), Value((num(h4_66023) * (0.1 + (0.12 * num(({ const Value t152849[] = {i_66024, Value(e_66030), Value((r4_66028 + 5.0))}; call(G.hash_268, undefined, t152849, uint32_t(3)); })))))), f10166(({ Value t152851 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t152851, double(i32((num(({ const Value t152850[] = {i_66024, Value(e_66030), Value((r4_66028 + 7.0))}; call(G.hash_268, undefined, t152850, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K2_66019), Value(false)}; invoke(t152845, NM(476), SITE(92540), t152846, uint32_t(6)); }); });
}
} }
}
} }
Value X_66026 = add(a2_66020, Value((num(w_66022) * (0.3 + (0.4 * num(({ const Value t152852[] = {i_66024, Value(9.0)}; call(G.hash_268, undefined, t152852, uint32_t(2)); })))))));
(void)({ const Value t152853 = P15_66018; ({ const Value t152854[] = {listed({listed({Value((num(X_66026) - 0.27)), b_66021}), listed({Value((num(X_66026) - 0.24)), add(b_66021, Value((num(h4_66023) * 0.42)))}), listed({Value((num(X_66026) - 0.08)), add(b_66021, Value((num(h4_66023) * 0.52)))}), listed({add(X_66026, Value(0.08)), add(b_66021, Value((num(h4_66023) * 0.52)))}), listed({add(X_66026, Value(0.24)), add(b_66021, Value((num(h4_66023) * 0.42)))}), listed({add(X_66026, Value(0.27)), b_66021})}), f10166(listed({Value(214.0), Value(210.0), Value(200.0)}), K2_66019), Value(false)}; invoke(t152853, NM(562), SITE(92541), t152854, uint32_t(3)); }); });
(void)({ const Value t152855 = P15_66018; ({ const Value t152856[] = {X_66026, add(add(b_66021, Value((num(h4_66023) * 0.52))), Value(0.13)), Value(0.13), f10166(listed({Value(176.0), Value(134.0), Value(110.0)}), K2_66019), Value(false)}; invoke(t152855, NM(349), SITE(92542), t152856, uint32_t(5)); }); });
return undefined;
}
// snowAt 49206
Value w10258(const Call& c) { (void)c;     Value land2_66530 = c[0]; Value day17_66531 = c[1]; 
return (truthy(get(land2_66530, NM(561), SITE(93379))) ? ({ const Value t154226 = land2_66530; ({ const Value t154227[] = {day17_66531}; invoke(t154226, NM(561), SITE(93378), t154227, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_66531) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// hexOf 50397
Value w10350(const Call& c) { (void)c;     Value h4_66805 = c[0]; 
return ({ const Value t154670 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t154671[] = {Value(function(w10351, "", 1, {h4_66805}, 2))}; invoke(t154670, NM(16), SITE(93581), t154671, uint32_t(1)); }); });
}
// function 50397
Value w10351(const Call& c) { (void)c;   const Value h4_66805 = c.fn->held_()[0];  Value n3_66806 = c[0]; 
return ({ const Value t154672[] = {({ const Value t154673 = h4_66805; ({ const Value t154674[] = {n3_66806, add(n3_66806, Value(2.0))}; invoke(t154673, NM(74), SITE(93583), t154674, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(93582)), undefined, t154672, uint32_t(2)); });
}
// in 51276
Value w10399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66959 = c[0]; Value b_66960 = c[1]; 
return add(a2_66959, Value(({ double t155083 = (num(b_66960) - num(a2_66959)); (t155083 * num(({ const Value t155082 = self; invoke(t155082, NM(1387), SITE(94025), nullptr, uint32_t(0)); }))); })));
}
// function 51583
Value w10433(const Call& c) { (void)c;   const Value T6_67129 = c.fn->held_()[0];  Value a2_67141 = c[0]; Value b_67142 = c[1]; 
return Value(({ double t155644 = ({ double t155642 = ({ double t155641 = (truthy(get(a2_67141, NM(822), SITE(94588))) ? 0.0 : 10000.0); (t155641 + std::fabs(({ Value t155640 = get(a2_67141, NM(103), SITE(94589)); (num(t155640) - num(get(T6_67129, NM(103), SITE(94590)))); }))); }); (t155642 - (truthy(get(b_67142, NM(822), SITE(94591))) ? 0.0 : 10000.0)); }); (t155644 - std::fabs(({ Value t155643 = get(b_67142, NM(103), SITE(94592)); (num(t155643) - num(get(T6_67129, NM(103), SITE(94593)))); }))); }));
}
// function 53325
Value w10592(const Call& c) { (void)c;   const Value o_68045 = c.fn->held_()[0]; const Value a2_68050 = c.fn->held_()[1]; const Value z_68051 = c.fn->held_()[2]; const Value h4_68049 = c.fn->held_()[3];  Value e2_68058 = c[0]; 
return Value(((({ Value t157923 = get(get(e2_68058, NM(806), SITE(96915)), NM(370), SITE(96916)); !equal(t157923, get(o_68045, NM(370), SITE(96917))); }) && !(({ double t157924 = (Jmin(num(a2_68050), num(z_68051)) - num(h4_68049)); less(Value(t157924), add(get(e2_68058, NM(129), SITE(96918)), Value(0.05)), 1); }) || ({ Value t157925 = add(Value(Jmax(num(a2_68050), num(z_68051))), h4_68049); less(t157925, Value((num(get(e2_68058, NM(60), SITE(96919))) - 0.05)), 0); }))) && !(({ double t157926 = (num(a2_68050) - num(h4_68049)); less(Value(t157926), get(e2_68058, NM(129), SITE(96920)), 1); }) || ({ Value t157927 = add(a2_68050, h4_68049); less(t157927, get(e2_68058, NM(60), SITE(96921)), 0); }))));
}
// function 56180
Value w10788(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69119 = c.fn->held_()[0];  Value X_69146 = c[0]; 
return Value(({ Value t161515 = ({ const Value t161512[] = {({ const Value t161513 = w_69119; ({ const Value t161514[] = {X_69146}; invoke(t161513, NM(497), SITE(100997), t161514, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t161512, uint32_t(1)); }); (num(t161515) - G.OURS_289); }));
}
// smoke 56611
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value t_69628 = c[0]; 
Value u_69629 = ({ const Value t162361[] = {t_69628, Value(6.5), Value(0.9)}; call(G.tog_1853, undefined, t162361, uint32_t(3)); });
return made(SHAPE(714), {({ const Value t162362[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_69629}; call(G.mid2_1854, undefined, t162362, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// punch 56719
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value t_69698 = c[0]; 
Value u_69699 = ({ const Value t162484[] = {Value(0.0), ({ const Value t162485[] = {Value((num(t_69698) * 7.0))}; call(G.sin3_1842, undefined, t162485, uint32_t(1)); })}; call(G.max3_1845, undefined, t162484, uint32_t(2)); });
return made(SHAPE(1720), {listed({Value((0.24 + (0.3 * num(u_69699)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t162486[] = {Value(0.0), Value((-num(({ const Value t162487[] = {Value((num(t_69698) * 7.0))}; call(G.sin3_1842, undefined, t162487, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162486, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t162488[] = {Value((num(t_69698) * 7.0))}; call(G.sin3_1842, undefined, t162488, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// wipe 56729
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value t_69702 = c[0]; 
return made(SHAPE(714), {listed({Value((0.44 + (0.08 * num(({ const Value t162490[] = {Value((num(t_69702) * 4.0))}; call(G.sin3_1842, undefined, t162490, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t162491[] = {Value((num(t_69702) * 2.6))}; call(G.sin3_1842, undefined, t162491, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// function 61127
Value w11107(const Call& c) { (void)c;     Value q2_70246 = c[0]; 
return ({ Arr* t163477 = array(3); t163477->push(element(q2_70246, 0.0)); t163477->push(Value((num(element(q2_70246, 1.0)) * 0.06))); spread(t163477, ({ const Value t163478 = q2_70246; ({ const Value t163479[] = {Value(2.0)}; invoke(t163478, NM(74), SITE(101822), t163479, uint32_t(1)); }); })); Value{t163477}; });
}
// opens 61421
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value x_70381 = c[0]; Value len3_70382 = c[1]; Value mid6_70383 = c[2]; Value things21_70384 = c[3]; 
return Value(!truthy(get(({ Value t163772 = made(SHAPE(1748), {x_70381, get(G.YARD_2012, NM(1506), SITE(102015)), Value(0.0), len3_70382, Value(0.0), Value(1.8)}); Value t163773 = get(G.YARD_2012, NM(1079), SITE(102016)); f1181(t163772, t163773, mid6_70383, ({ Arr* t163769 = array(2); spread(t163769, things21_70384); t163769->push(made(SHAPE(1747), {({ const Value t163770[] = {add(({ Value t163771 = add(x_70381, Value((num(len3_70382) / 2.0))); add(t163771, Value(G.KEEP6_2014)); }), Value(2.25)), get(G.YARD_2012, NM(1506), SITE(102017)), Value(4.5), Value(1.8)}; call(G.box8_2028, undefined, t163770, uint32_t(4)); })})); Value{t163769}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(1075), SITE(102018))));
}
// part3 62261
Value f11222(double a2_70662, double b_70663, double y02_70664, double y12_70665, Value c2_70666, Value B14_70634, Value x_70656, double w_70650, Value P15_70636, double t_70651, Value n3_70658) { 
return ({ const Value t164694 = B14_70634; ({ const Value t164695[] = {listed({listed({add(x_70656, Value((w_70650 * a2_70662))), Value((y02_70664 + f11221(a2_70662, t_70651, n3_70658)))}), listed({add(x_70656, Value((w_70650 * b_70663))), Value((y02_70664 + f11221(b_70663, t_70651, n3_70658)))}), listed({add(x_70656, Value((w_70650 * b_70663))), Value((y12_70665 + f11221(b_70663, t_70651, n3_70658)))}), listed({add(x_70656, Value((w_70650 * a2_70662))), Value((y12_70665 + f11221(a2_70662, t_70651, n3_70658)))})}), ({ const Value t164696[] = {c2_70666}; call(P15_70636, undefined, t164696, uint32_t(1)); }), Value(false)}; invoke(t164694, NM(581), SITE(102713), t164695, uint32_t(3)); }); });
}
// function 62370
Value w11231(const Call& c) { (void)c;   const Value B14_70717 = c.fn->held_()[0]; const Value P15_70719 = c.fn->held_()[1];  Value q2_70729 = c[0]; Value e_70730 = c[1]; 
{ double g_70731 = 0.0;
for (; (g_70731 < 3.0); (g_70731 = (g_70731 + 1.0))) {
(void)({ const Value t164924 = B14_70717; ({ const Value t164925[] = {Value(({ double t164926 = ((-6.0) + (num(e_70730) * 1.05)); (t164926 + (g_70731 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_70731) & i32(1.0))))), Value(0.15), ({ const Value t164927[] = {q2_70729}; call(P15_70719, undefined, t164927, uint32_t(1)); })}; invoke(t164924, NM(349), SITE(102813), t164925, uint32_t(4)); }); });
} }
return undefined;
}
// others 63097
Value w11277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(495), SITE(103218))) ? ({ const Value t165631 = get(self, NM(117), SITE(103216)); ({ const Value t165632[] = {Value(function(w11278, "", 1, {}, 2))}; invoke(t165631, NM(70), SITE(103217), t165632, uint32_t(1)); }); }) : Value(array()));
}
// function 63133
Value w11289(const Call& c) { (void)c;   const Value lane3_70965 = c.fn->held_()[0]; const Value us_70972 = c.fn->held_()[1]; const Value ahead3_70967 = c.fn->held_()[2];  Value q2_70986 = c[0]; 
return (equal(lane3_70965, TX(11861)) ? Value(true) : ({ const bool t165751 = (less(q2_70986, add(us_70972, Value(1.0)), 2) && !(equal(q2_70986, us_70972) && less(us_70972, Value(0.0), 1))); t165751 ? Value(t165751) : ahead3_70967; }));
}
// function 63137
Value w11294(const Call& c) { (void)c;   Box* x_70992 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t165761 = listOf(c[0]); Value s2_70996 = element(t165761, 0.0); 
return Value(less(s2_70996, x_70992->v, 0));
}
// function 68427
Value w11427(const Call& c) { (void)c;   const Value S44_71450 = c.fn->held_()[0];  Value a2_71452 = c[0]; Value i_71453 = c[1]; 
return ({ const Value t168073 = a2_71452; ({ const Value t168074[] = {Value(({ double t168075 = (num(get(S44_71450, NM(7), SITE(105252))) - 0.8); (t168075 + (num(i_71453) * 1.6)); })), get(S44_71450, NM(493), SITE(105253))}; invoke(t168073, NM(1131), SITE(105254), t168074, uint32_t(2)); }); });
}
// side 70092
Value w11548(const Call& c) { Globals& G = *now_; (void)c;   const Value g_71828 = c.fn->held_()[0]; const bool near14_71831 = truthy(c.fn->held_()[1]);   
double w_71832 = ((num(({ const Value t169805[] = {g_71828}; call(G.width_2027, undefined, t169805, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t169808 = f11545(g_71828); add(Value(t169808), (near14_71831 ? Value((-num(({ const Value t169806[] = {Value(1.35), Value(w_71832)}; call(G.max9_2201, undefined, t169806, uint32_t(2)); })))) : ({ const Value t169807[] = {Value(1.45), Value(w_71832)}; call(G.max9_2201, undefined, t169807, uint32_t(2)); }))); });
}
// Pen 72779
Value w11808(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_2417;
}
// skin2 73048
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     const Value t172690 = c[0]; needObject(t172690); Value S44_73110 = get(t172690, NM(846), SITE(108863)); Value Z7_73111 = get(t172690, NM(867), SITE(108864)); Value C7_73112 = get(t172690, NM(794), SITE(108865)); Value seed2_73113 = c[1]; Value ph_73114 = c[2]; const Value t172691 = c[3]; needObject(t172691); Value t172692 = get(t172691, NM(191), SITE(108866)); if (t172692.undef()) t172692 = Value(0.06); Value foot8_73115 = t172692; Value t172693 = get(t172691, NM(1402), SITE(108867)); if (t172693.undef()) t172693 = Value(1.0); Value crisp_73116 = t172693; Value t172694 = get(t172691, NM(2053), SITE(108868)); if (t172694.undef()) t172694 = Value(0.0); Value torn_73117 = t172694; Value t172695 = get(t172691, NM(65), SITE(108869)); if (t172695.undef()) t172695 = Value(0.5); Value dark5_73118 = t172695; Value t172696 = get(t172691, NM(227), SITE(108870)); if (t172696.undef()) t172696 = Value(0.5); Value high4_73119 = t172696; Value t172697 = get(t172691, NM(481), SITE(108871)); if (t172697.undef()) t172697 = Value(0.024); Value base11_73120 = t172697; Value t172698 = get(t172691, NM(755), SITE(108872)); if (t172698.undef()) t172698 = Value(0.0); Value hazy2_73121 = t172698; Value t172699 = get(t172691, NM(589), SITE(108873)); if (t172699.undef()) t172699 = Value(0.0); Value airy2_73122 = t172699; 
Value ox_73123 = ({ const Value t172700[] = {seed2_73113, Value(1.0)}; call(G.hash_268, undefined, t172700, uint32_t(2)); }); Value oy_73124 = ({ Value t172702 = ({ const Value t172701[] = {seed2_73113, Value(2.0)}; call(G.hash_268, undefined, t172701, uint32_t(2)); }); add(t172702, Value((num(ph_73114) * 0.012))); });
return Value(function(w11878, "", 3, {S44_73110, ox_73123, oy_73124, foot8_73115, torn_73117, crisp_73116, base11_73120, hazy2_73121, airy2_73122, Z7_73111, dark5_73118, high4_73119, C7_73112}, 2));
}
// len 73292
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73327 = c[0]; Value seed2_73328 = c[1]; Value ph_73329 = c[2]; 
Value r4_73330 = ({ const Value t173100[] = {seed2_73328, Value(16.0)}; call(G.dice3_2282, undefined, t173100, uint32_t(2)); }); Value s2_73331 = ({ const Value t173101[] = {seed2_73328, Value(3.0)}; call(G.hash_268, undefined, t173101, uint32_t(2)); }); Value tilt2_73332 = ({ const Value t173102[] = {Value((-0.07)), Value(0.07)}; call(r4_73330, undefined, t173102, uint32_t(2)); }); Value lay5_73333 = ({ const Value t173103[] = {Value(5.0), Value(8.0)}; call(r4_73330, undefined, t173103, uint32_t(2)); }); bool cap5_73334 = less(call(r4_73330, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_73335 = (num(W9_73327) * num(({ const Value t173104[] = {Value(0.46), Value(0.54)}; call(r4_73330, undefined, t173104, uint32_t(2)); }))); double rx_73336 = (num(W9_73327) * num(({ const Value t173105[] = {Value(0.38), Value(0.43)}; call(r4_73330, undefined, t173105, uint32_t(2)); }))); Value hi_73337 = ({ const Value t173106[] = {Value(0.24), Value(0.32)}; call(r4_73330, undefined, t173106, uint32_t(2)); }); Value lo_73338 = ({ const Value t173107[] = {Value(0.13), Value(0.2)}; call(r4_73330, undefined, t173107, uint32_t(2)); }); double off3_73339 = (num(({ const Value t173108[] = {Value((-0.1)), Value(0.1)}; call(r4_73330, undefined, t173108, uint32_t(2)); })) * num(W9_73327));
return Value(function(w11897, "", 2, {s2_73331, ph_73329, Value(cx_73335), Value(rx_73336), tilt2_73332, hi_73337, lo_73338, lay5_73333, Value(cap5_73334), Value(off3_73339)}, 2));
}
// con 73390
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73478 = c[0]; Value seed2_73479 = c[1]; Value ph_73480 = c[2]; 
Value r4_73481 = ({ const Value t173277[] = {seed2_73479, Value(22.0)}; call(G.dice3_2282, undefined, t173277, uint32_t(2)); }); Value a2_73482 = ({ const Value t173278[] = {Value((-0.13)), Value(0.13)}; call(r4_73481, undefined, t173278, uint32_t(2)); }); Value w_73483 = ({ const Value t173279[] = {Value(0.05), Value(0.13)}; call(r4_73481, undefined, t173279, uint32_t(2)); }); Value s2_73484 = ({ const Value t173280[] = {Value(0.0), Value(9.0)}; call(r4_73481, undefined, t173280, uint32_t(2)); }); Value old3_73485 = ({ const Value t173281[] = {Value(0.3), Value(1.0)}; call(r4_73481, undefined, t173281, uint32_t(2)); });
return Value(function(w11907, "", 2, {W9_73478, a2_73482, s2_73484, w_73483, ph_73480, old3_73485}, 2));
}
// function 74014
Value w11940(const Call& c) { (void)c;     const Value t173557 = listOf(c[0]); Value z_73721 = element(t173557, 0.0); Value gap3_73722 = element(t173557, 1.0); Value w_73723 = element(t173557, 2.0); 
return made(SHAPE(1836), {TX(12028), z_73721, gap3_73722, w_73723, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// formed 74333
Value w11962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73841 = c[0]; Value form2_73842 = c[1]; 
return (less(form2_73842, Value(G.FORMS3_2343), 0) ? ({ Obj* t173910 = object(2); copyInto(t173910, get(q2_73841, NM(124), SITE(109298))); t173910->put(NM(1050), Value((num(form2_73842) / G.FORMS3_2343))); Value{t173910}; }) : (less(form2_73842, Value(G.FORMS3_2343), 1) ? ({ Obj* t173911 = object(3); copyInto(t173911, get(q2_73841, NM(124), SITE(109299))); t173911->put(NM(1240), Value(1.9)); t173911->put(NM(456), Value(1.0)); Value{t173911}; }) : get(q2_73841, NM(124), SITE(109300))));
}
// blows 75395
Value w12008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74058 = c[0]; Value way4_74059 = c[1]; 
Value q2_74060 = get(self, NM(502), SITE(110234)); Value S44_74061 = get(self, NM(492), SITE(110235)); Value W9_74062 = get(self, NM(96), SITE(110236)); Value d_74063 = add(dt_74058, Value(({ double t174810 = (num(((std::fabs(num(way4_74059)) < 30.0) ? way4_74059 : Value(0.0))) * std::cos(num(get(self, NM(123), SITE(110237))))); (t174810 / num(get(self, NM(617), SITE(110238)))); })));
{ double i_74064 = 0.0;
for (; (i_74064 < 2.0); (i_74064 = (i_74064 + 1.0))) {
(void)({ double t174815 = i_74064; ({ const double t174814 = Jmod(num(({ Value t174813 = element(W9_74062, i_74064); add(t174813, Value((num(({ Value t174812 = G.GUSTS_2362; element(t174812, i_74064); })) * num(d_74063)))); })), (2.0 * M_PI)); put(W9_74062, Value(t174815), Value(t174814)); t174814; }); });
} }
(void)({ Value t174818 = get(self, NM(1539), SITE(110239)); ({ const double t174817 = (0.45 + (0.2 * num(({ const Value t174816[] = {S44_74061, Value(97.0), Value((num(q2_74060) / 41.0))}; call(G.noise_269, undefined, t174816, uint32_t(3)); })))); put(t174818, Value(0.0), Value(t174817)); t174817; }); });
(void)({ Value t174821 = get(self, NM(1539), SITE(110240)); ({ const double t174820 = (0.35 + (0.15 * num(({ const Value t174819[] = {S44_74061, Value(98.0), Value((num(q2_74060) / 27.0))}; call(G.noise_269, undefined, t174819, uint32_t(3)); })))); put(t174821, Value(1.0), Value(t174820)); t174820; }); });
(void)({ const double t174826 = ({ double t174825 = (0.62 * num(({ const Value t174822 = self; ({ const Value t174823[] = {Value(0.0)}; invoke(t174822, NM(3211), SITE(110241), t174823, uint32_t(1)); }); }))); (t174825 + (0.18 * num(({ const Value t174824[] = {S44_74061, Value(99.0), Value((num(q2_74060) / 0.85))}; call(G.noise_269, undefined, t174824, uint32_t(3)); })))); }); set(self, NM(127), Value(t174826), SITE(110242)); t174826; });
return undefined;
}
// under 75590
Value w12022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74173 = c[0]; Value t175185 = c[1]; if (t175185.undef()) t175185 = Value(0.0); Value side8_74174 = t175185; 
Value o_74175 = ({ const Value t175186 = get(self, NM(1290), SITE(110554)); truthy(t175186) ? t175186 : Value(object()); });
(void)({ const double t175188 = ({ const double t175187 = 0.0; set(self, NM(3217), Value(t175187), SITE(110555)); t175187; }); set(self, NM(432), Value(t175188), SITE(110556)); t175188; });
if (truthy(get(o_74175, NM(720), SITE(110557)))) {
return Value(0.0);
}
double film2_74176 = ({ double t175190 = G.DEEP_2371; Jmin(t175190, num(({ const Value t175189 = get(o_74175, NM(2018), SITE(110558)); truthy(t175189) ? t175189 : Value(0.0); }))); });
double mm_74177 = film2_74176; double n3_74178 = 0.0; double deep4_74179 = 0.0;
for (Walk t175191(({ const Value t175192 = self; ({ const Value t175193[] = {Value(((num(s2_74173) - G.AXLE_2369) - 0.2)), add(add(s2_74173, Value(G.AXLE_2369)), Value(0.2))}; invoke(t175192, NM(1978), SITE(110559), t175193, uint32_t(2)); }); })); t175191.next();) { Value p_74180 = t175191.now();
for (Walk t175194(listed({Value((-G.AXLE_2369)), Value(G.AXLE_2369)})); t175194.next();) { Value y_74181 = t175194.now();
if (({ double t175196 = std::fabs(({ Value t175195 = add(s2_74173, y_74181); (num(t175195) - num(get(p_74180, NM(103), SITE(110560)))); })); less(Value(t175196), get(p_74180, NM(85), SITE(110561)), 0); })) {
{
for (Walk t175197(listed({Value((-G.WHEEL2_2368)), Value(G.WHEEL2_2368)})); t175197.next();) { Value e_74182 = t175197.now();
if (truthy(({ const bool t175202 = ({ double t175199 = std::fabs(({ Value t175198 = add(side8_74174, e_74182); (num(t175198) - num(get(p_74180, NM(7), SITE(110562)))); })); less(Value(t175199), add(get(p_74180, NM(4), SITE(110563)), Value(0.1)), 0); }); !t175202 ? Value(t175202) : ({ const Value t175200 = G.TREAD2_2370; ({ const Value t175201[] = {Value(function(w12023, "", 1, {p_74180, side8_74174, e_74182, s2_74173, y_74181}, 2))}; invoke(t175200, NM(73), SITE(110564), t175201, uint32_t(1)); }); }); }))) {
{
(n3_74178 = (n3_74178 + 1.0));
(void)(deep4_74179 = ({ double t175203 = deep4_74179; Jmax(t175203, num(get(p_74180, NM(64), SITE(110565)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t175205 = n3_74178; !truthy(t175205) ? Value(t175205) : Value(({ double t175204 = deep4_74179; (t175204 > mm_74177); })); }))) {
{
(void)(mm_74177 = deep4_74179);
(void)({ const double t175206 = (1.0 - (n3_74178 / 4.0)); set(self, NM(432), Value(t175206), SITE(110566)); t175206; });
(void)({ const double t175207 = ((n3_74178 > 3.0) ? 0.0 : film2_74176); set(self, NM(3217), Value(t175207), SITE(110567)); t175207; });
}
}
for (Walk t175208(({ const Value t175209 = self; ({ const Value t175210[] = {Value((num(s2_74173) - 3.0)), add(s2_74173, Value(3.0))}; invoke(t175209, NM(1979), SITE(110568), t175210, uint32_t(2)); }); })); t175208.next();) { Value f3_74184 = t175208.now();
if (((less(s2_74173, get(f3_74184, NM(123), SITE(110569)), 1) && less(s2_74173, get(f3_74184, NM(428), SITE(110570)), 0)) && ({ double t175214 = (({ Value t175213 = get(f3_74184, NM(13), SITE(110571)); (num(t175213) - num(({ const Value t175211 = get(self, NM(500), SITE(110572)); ({ const Value t175212[] = {s2_74173}; invoke(t175211, NM(42), SITE(110573), t175212, uint32_t(1)); }); }))); }) * 1000.0); (t175214 > mm_74177); }))) {
{
(void)(mm_74177 = (({ Value t175217 = get(f3_74184, NM(13), SITE(110574)); (num(t175217) - num(({ const Value t175215 = get(self, NM(500), SITE(110575)); ({ const Value t175216[] = {s2_74173}; invoke(t175215, NM(42), SITE(110576), t175216, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t175219 = ({ const double t175218 = 0.0; set(self, NM(3217), Value(t175218), SITE(110577)); t175218; }); set(self, NM(432), Value(t175219), SITE(110578)); t175219; });
}
}
}
return Value(mm_74177);
}
// state 75821
Value w12045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74227 = c[0]; 
const Value t175343 = o_74227; needObject(t175343); Value t175344 = get(t175343, NM(1282), SITE(110679)); if (t175344.undef()) t175344 = Value(0.0); Value storm_74228 = t175344; Value t175345 = get(t175343, NM(1462), SITE(110680)); if (t175345.undef()) t175345 = Value(0.0); Value twister_74229 = t175345; Value t175346 = get(t175343, NM(489), SITE(110681)); if (t175346.undef()) t175346 = Value(0.0); Value rain2_74230 = t175346; Value t175347 = get(t175343, NM(1106), SITE(110682)); if (t175347.undef()) t175347 = Value(0.0); Value snowy7_74231 = t175347;
return made(SHAPE(1859), {({ const Value t175348[] = {Value(Jmax(num(storm_74228), (0.95 * num(({ const Value t175349[] = {twister_74229, Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t175349, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t175348, uint32_t(1)); }), Value((num(rain2_74230) * (1.0 - num(snowy7_74231)))), Value((num(rain2_74230) * num(snowy7_74231))), Value(less(get(o_74227, NM(490), SITE(110683)), Value(3.0), 0))});
}
// fly 75870
Value w12050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74267 = c[0]; Value e_74268 = c[1]; 
Value R6_74269 = ({ Value t175434 = G.RATES2_2393; element(t175434, get(e_74268, NM(152), SITE(110787))); }); const Value t175435 = K2_74267; needObject(t175435); Value c2_74270 = get(t175435, NM(186), SITE(110788)); double m3_74271 = ({ Value t175437 = get(K2_74267, NM(116), SITE(110789)); (num(t175437) / num(({ Value t175436 = get(e_74268, NM(493), SITE(110790)); add(t175436, get(K2_74267, NM(587), SITE(110791))); }))); }); Value t_74272 = get(e_74268, NM(174), SITE(110792)); Value x_74273 = ({ const Value t175438 = K2_74267; ({ const Value t175439[] = {get(e_74268, NM(477), SITE(110793)), get(e_74268, NM(493), SITE(110794))}; invoke(t175438, NM(592), SITE(110795), t175439, uint32_t(2)); }); }); double hop2_74274 = (truthy(get(R6_74269, NM(1038), SITE(110801))) ? ({ double t175441 = std::fabs(std::sin(num(({ double t175440 = (num(t_74272) * 2.6); add(Value(t175440), get(e_74268, NM(80), SITE(110796))); })))); (t175441 * num(get(R6_74269, NM(1038), SITE(110797)))); }) : ({ double t175445 = ({ Value t175443 = get(e_74268, NM(140), SITE(110798)); (num(t175443) * (0.8 + (0.35 * num(({ const Value t175442[] = {get(e_74268, NM(80), SITE(110799)), Value(5.0), Value((num(t_74272) * 0.5))}; call(G.noise_269, undefined, t175442, uint32_t(3)); }))))); }); (t175445 + (0.5 * std::sin(num(({ double t175444 = (num(t_74272) * 1.4); add(Value(t175444), get(e_74268, NM(80), SITE(110800))); }))))); }));
if ((less(x_74273, Value((num(get(get(K2_74267, NM(476), SITE(110802)), NM(7), SITE(110803))) - (6.0 * m3_74271))), 0) || less(x_74273, add(get(K2_74267, NM(595), SITE(110804)), Value((6.0 * m3_74271))), 1))) {
return undefined;
}
Value y_74275 = ({ const Value t175446 = K2_74267; ({ const Value t175447[] = {add(({ const Value t175448 = self; ({ const Value t175449[] = {K2_74267, get(e_74268, NM(477), SITE(110805)), get(e_74268, NM(493), SITE(110806))}; invoke(t175448, NM(640), SITE(110807), t175449, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_74274))), get(e_74268, NM(493), SITE(110808))}; invoke(t175446, NM(593), SITE(110809), t175447, uint32_t(2)); }); }); Value P15_74276 = Value(function(w12051, "P15", 1, {K2_74267, e_74268, self}, 2)); Value ink2_74277 = get(K2_74267, NM(190), SITE(110810));
if (equal(get(e_74268, NM(152), SITE(110811)), TX(999))) {
{
(void)({ const Value t175451 = ({ const Value t175450[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_74276, undefined, t175450, uint32_t(1)); }); set(c2_74270, NM(289), t175451, SITE(110812)); t175451; });
(void)({ const double t175452 = 1.5; set(c2_74270, NM(290), Value(t175452), SITE(110813)); t175452; });
(void)({ const Value t175453 = c2_74270; invoke(t175453, NM(119), SITE(110814), nullptr, uint32_t(0)); });
(void)({ const Value t175454 = K2_74267; ({ const Value t175455[] = {c2_74270, x_74273, y_74275, Value(Jmax(4.0, (0.7 * m3_74271))), Value((num(t_74272) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_74272) * 3.0)))), Value(1.0)}; invoke(t175454, NM(1609), SITE(110815), t175455, uint32_t(8)); }); });
(void)({ const Value t175456 = c2_74270; invoke(t175456, NM(291), SITE(110816), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_74268, NM(152), SITE(110817)), TX(906))) {
{
(void)({ const Value t175457 = c2_74270; invoke(t175457, NM(35), SITE(110818), nullptr, uint32_t(0)); });
(void)({ const Value t175458 = c2_74270; ({ const Value t175459[] = {x_74273, y_74275}; invoke(t175458, NM(187), SITE(110819), t175459, uint32_t(2)); }); });
(void)({ const Value t175460 = c2_74270; ({ const Value t175461[] = {Value(({ double t175463 = (0.22 * std::sin(num(({ double t175462 = (num(t_74272) * 0.7); add(Value(t175462), get(e_74268, NM(80), SITE(110820))); })))); (t175463 + (0.1 * std::sin((num(t_74272) * 1.9)))); }))}; invoke(t175460, NM(279), SITE(110821), t175461, uint32_t(1)); }); });
(void)({ const Value t175464 = K2_74267; ({ const Value t175465[] = {c2_74270, TX(906), Value(0.0), Value((1.0 * m3_74271)), Value(m3_74271), made(SHAPE(1861), {Value((-num(get(e_74268, NM(169), SITE(110822))))), Value((std::sin((num(t_74272) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_74272) * 7.5))))), ({ const Value t175466[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_74276, undefined, t175466, uint32_t(1)); }), ({ const Value t175467[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_74276, undefined, t175467, uint32_t(1)); }), ({ const Value t175468[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_74276, undefined, t175468, uint32_t(1)); }), ({ const Value t175469[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_74276, undefined, t175469, uint32_t(1)); }), ({ const Value t175470[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_74276, undefined, t175470, uint32_t(1)); }), ink2_74277, Value((num(t_74272) * 1.6)), Value(0.8)})}; invoke(t175464, NM(1610), SITE(110823), t175465, uint32_t(6)); }); });
(void)({ const Value t175471 = c2_74270; invoke(t175471, NM(40), SITE(110824), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t175472 = c2_74270; invoke(t175472, NM(35), SITE(110825), nullptr, uint32_t(0)); });
(void)({ const Value t175473 = c2_74270; ({ const Value t175474[] = {x_74273, y_74275}; invoke(t175473, NM(187), SITE(110826), t175474, uint32_t(2)); }); });
{
Value b_74279 = ({ const Value t175476 = ({ Value t175475 = G.BIG3_2394; element(t175475, get(e_74268, NM(152), SITE(110827))); }); truthy(t175476) ? t175476 : Value(1.0); }); double M7_74280 = (m3_74271 * num(b_74279));
(void)({ const Value t175477 = c2_74270; ({ const Value t175478[] = {Value(M7_74280), Value((-M7_74280))}; invoke(t175477, NM(188), SITE(110828), t175478, uint32_t(2)); }); });
(void)({ const double t175479 = (Jmin(1.0, (M7_74280 / 22.0)) / M7_74280); set(c2_74270, NM(290), Value(t175479), SITE(110829)); t175479; });
}
(void)({ const Value t175481 = ({ const Value t175480 = TX(225); set(c2_74270, NM(325), t175480, SITE(110830)); t175480; }); set(c2_74270, NM(303), t175481, SITE(110831)); t175481; });
(void)({ const Value t175482 = ink2_74277; set(c2_74270, NM(289), t175482, SITE(110832)); t175482; });
(void)({ const Value t175483 = self; const Value t175484 = element(t175483, get(e_74268, NM(152), SITE(110833))); ({ const Value t175485[] = {K2_74267, e_74268, c2_74270, P15_74276, t_74272, Value(m3_74271)}; call(t175484, t175483, t175485, uint32_t(6)); }); });
(void)({ const Value t175486 = c2_74270; invoke(t175486, NM(40), SITE(110834), nullptr, uint32_t(0)); });
if (truthy(({ const Value t175487 = get(R6_74269, NM(2982), SITE(110835)); !truthy(t175487) ? t175487 : Value(less(get(e_74268, NM(493), SITE(110836)), Value(37.0), 1)); }))) {
(void)({ const Value t175488 = K2_74267; ({ const Value t175489[] = {Value(({ Value t175492 = get(e_74268, NM(477), SITE(110837)); (num(t175492) - ({ double t175491 = Jsign(num(({ const Value t175490 = get(e_74268, NM(3223), SITE(110838)); truthy(t175490) ? t175490 : Value(1.0); }))); (t175491 * (2.2 + (0.7 * std::sin((num(t_74272) * 0.8))))); })); })), get(e_74268, NM(493), SITE(110839)), ({ Obj* t175493 = object(5); copyInto(t175493, ({ const Value t175494 = K2_74267; ({ const Value t175495[] = {get(e_74268, NM(80), SITE(110840))}; invoke(t175494, NM(631), SITE(110841), t175495, uint32_t(1)); }); })); t175493->put(NM(496), Value((num(t_74272) * 9.5))); t175493->put(NM(617), Value(true)); t175493->put(NM(370), Value(Jsign(num(({ const Value t175496 = get(e_74268, NM(3223), SITE(110842)); truthy(t175496) ? t175496 : Value(1.0); }))))); t175493->put(NM(214), Value(true)); Value{t175493}; })}; invoke(t175488, NM(505), SITE(110843), t175489, uint32_t(3)); }); });
}
return undefined;
}
// lay5 77085
Value f12147(Value z0_74883, Value z1_74884, Value k_74885, Value c2_74842, Value K2_74840, Value dX_74880, Value n3_74879, Value PX_74849, Value PY_74850, Value world_74851) { Globals& G = *now_; 
bool on14_74886 = false;
(void)({ const Value t177276 = c2_74842; invoke(t177276, NM(119), SITE(112262), nullptr, uint32_t(0)); });
{ double X_74887 = (std::floor((num(get(K2_74840, NM(498), SITE(112263))) / 10.0)) * 10.0);
for (; ({ double t177278 = X_74887; less(Value(t177278), get(K2_74840, NM(499), SITE(112264)), 0); }); (void)(X_74887 = (X_74887 + 10.0))) {
{
Value q3_74888 = ({ const Value t177279[] = {Value((X_74887 + 5.0))}; call(k_74885, undefined, t177279, uint32_t(1)); });
if (less(q3_74888, Value(0.3), 0)) {
continue;
}
(void)(on14_74886 = true);
Value i0_74889 = ({ const Value t177280[] = {Value(Jround((({ double t177281 = X_74887; (t177281 - num(get(K2_74840, NM(498), SITE(112265)))); }) / num(dX_74880)))), Value(0.0), n3_74879}; call(G.clamp4_264, undefined, t177280, uint32_t(3)); }); Value i1_74890 = ({ const Value t177282[] = {Value(Jround((({ double t177283 = (X_74887 + 10.0); (t177283 - num(get(K2_74840, NM(498), SITE(112266)))); }) / num(dX_74880)))), Value(0.0), n3_74879}; call(G.clamp4_264, undefined, t177282, uint32_t(3)); }); Value a2_74891 = ({ Value t177284 = get(K2_74840, NM(498), SITE(112267)); add(t177284, Value((num(i0_74889) * num(dX_74880)))); }); Value b_74892 = ({ Value t177285 = get(K2_74840, NM(498), SITE(112268)); add(t177285, Value((num(i1_74890) * num(dX_74880)))); });
(void)({ const Value t177286 = c2_74842; ({ const Value t177287[] = {({ const Value t177288[] = {a2_74891, ({ const Value t177289[] = {i0_74889}; call(z0_74883, undefined, t177289, uint32_t(1)); })}; call(PX_74849, undefined, t177288, uint32_t(2)); }), ({ const Value t177290[] = {({ const Value t177291 = world_74851; ({ const Value t177292[] = {a2_74891}; invoke(t177291, NM(42), SITE(112269), t177292, uint32_t(1)); }); }), ({ const Value t177293[] = {i0_74889}; call(z0_74883, undefined, t177293, uint32_t(1)); })}; call(PY_74850, undefined, t177290, uint32_t(2)); })}; invoke(t177286, NM(326), SITE(112270), t177287, uint32_t(2)); }); });
(void)({ const Value t177294 = c2_74842; ({ const Value t177295[] = {({ const Value t177296[] = {b_74892, ({ const Value t177297[] = {i1_74890}; call(z0_74883, undefined, t177297, uint32_t(1)); })}; call(PX_74849, undefined, t177296, uint32_t(2)); }), ({ const Value t177298[] = {({ const Value t177299 = world_74851; ({ const Value t177300[] = {b_74892}; invoke(t177299, NM(42), SITE(112271), t177300, uint32_t(1)); }); }), ({ const Value t177301[] = {i1_74890}; call(z0_74883, undefined, t177301, uint32_t(1)); })}; call(PY_74850, undefined, t177298, uint32_t(2)); })}; invoke(t177294, NM(276), SITE(112272), t177295, uint32_t(2)); }); });
(void)({ const Value t177302 = c2_74842; ({ const Value t177303[] = {({ const Value t177304[] = {b_74892, ({ const Value t177305[] = {i1_74890}; call(z1_74884, undefined, t177305, uint32_t(1)); })}; call(PX_74849, undefined, t177304, uint32_t(2)); }), ({ const Value t177306[] = {({ const Value t177307 = world_74851; ({ const Value t177308[] = {b_74892}; invoke(t177307, NM(42), SITE(112273), t177308, uint32_t(1)); }); }), ({ const Value t177309[] = {i1_74890}; call(z1_74884, undefined, t177309, uint32_t(1)); })}; call(PY_74850, undefined, t177306, uint32_t(2)); })}; invoke(t177302, NM(276), SITE(112274), t177303, uint32_t(2)); }); });
(void)({ const Value t177310 = c2_74842; ({ const Value t177311[] = {({ const Value t177312[] = {a2_74891, ({ const Value t177313[] = {i0_74889}; call(z1_74884, undefined, t177313, uint32_t(1)); })}; call(PX_74849, undefined, t177312, uint32_t(2)); }), ({ const Value t177314[] = {({ const Value t177315 = world_74851; ({ const Value t177316[] = {a2_74891}; invoke(t177315, NM(42), SITE(112275), t177316, uint32_t(1)); }); }), ({ const Value t177317[] = {i0_74889}; call(z1_74884, undefined, t177317, uint32_t(1)); })}; call(PY_74850, undefined, t177314, uint32_t(2)); })}; invoke(t177310, NM(276), SITE(112276), t177311, uint32_t(2)); }); });
}
} }
if (on14_74886) {
(void)({ const Value t177318 = c2_74842; invoke(t177318, NM(204), SITE(112277), nullptr, uint32_t(0)); });
}
return undefined;
}
// wrap2 77447
double f12173(double v_75240, double from5_75241, double n3_75242) { 
return (from5_75241 + Jmod((Jmod((v_75240 - from5_75241), n3_75242) + n3_75242), n3_75242));
}
// stand2 77977
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value p_75702 = c[0]; Value t178595 = c[1]; if (t178595.undef()) t178595 = Value(0.36); Value h4_75703 = t178595; 
(void)({ const Value t178596 = p_75702; ({ const Value t178597[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(12076)}; invoke(t178596, NM(124), SITE(113324), t178597, uint32_t(2)); }); });
(void)({ const Value t178598 = p_75702; ({ const Value t178599[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(12077), Value(0.0)}; invoke(t178598, NM(124), SITE(113325), t178599, uint32_t(3)); }); });
(void)({ const Value t178600 = p_75702; ({ const Value t178601[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_75703) - 0.2))), G.STEEL4_2418}; invoke(t178600, NM(61), SITE(113326), t178601, uint32_t(5)); }); });
(void)({ const Value t178602 = p_75702; ({ const Value t178603[] = {glue({TX(12088), h4_75703, TX(12089), Value((num(h4_75703) - 0.035)), TX(12090), h4_75703, TX(12091), Value((num(h4_75703) - 0.012)), TX(12092)}), TX(1840)}; invoke(t178602, NM(550), SITE(113327), t178603, uint32_t(2)); }); });
return undefined;
}
// p 88126
Value f12658(double u_77966, Value K2_77953, Value i_77954, double d_77956) { 
return listed({({ const Value t183989 = K2_77953; ({ const Value t183990[] = {f12656(u_77966, i_77954, d_77956), Value(f12655(u_77966))}; invoke(t183989, NM(592), SITE(116564), t183990, uint32_t(2)); }); }), ({ const Value t183991 = K2_77953; ({ const Value t183992[] = {f12657(u_77966, K2_77953, i_77954, d_77956), Value(f12655(u_77966))}; invoke(t183991, NM(593), SITE(116565), t183992, uint32_t(2)); }); })});
}
// glacier 88308
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value X_78085 = c[0]; Value z_78086 = c[1]; Value base11_78087 = c[2]; Value k_78088 = c[3]; Value sd_78089 = c[4]; 
double off3_78090 = Jmax(0.0, (num(z_78086) - 36.0)); Value R6_78091 = ({ const Value t184181[] = {sd_78089, add(Value(1430.0), k_78088), Value((num(X_78085) / ((num(z_78086) * 0.8) + 260.0)))}; call(G.noise_269, undefined, t184181, uint32_t(3)); }); Value q2_78092 = ({ const Value t184182[] = {sd_78089, add(Value(1440.0), k_78088), Value((num(X_78085) / ((num(z_78086) * 0.12) + 40.0)))}; call(G.noise_269, undefined, t184182, uint32_t(3)); });
if (less(z_78086, Value(620.0), 0)) {
return Value(({ Value t184185 = ({ Value t184183 = add(base11_78087, Value((off3_78090 * (0.02 + (0.05 * num(R6_78091)))))); add(t184183, Value(((1.0 + (off3_78090 * 0.012)) * num(q2_78092)))); }); (num(t184185) - (2.0 * num(({ const Value t184184[] = {Value(off3_78090), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t184184, uint32_t(3)); })))); }));
}
return ({ Value t184186 = add(base11_78087, Value((less(z_78086, Value(1200.0), 0) ? (40.0 + (46.0 * num(R6_78091))) : (96.0 + (84.0 * num(R6_78091)))))); add(t184186, Value((9.0 * num(q2_78092)))); });
}
// lookOf4 88499
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value w_78213 = c[0]; Value X_78214 = c[1]; 
Value c2_78215 = ({ const Value t184414 = w_78213; ({ const Value t184415[] = {X_78214}; invoke(t184414, NM(480), SITE(116804), t184415, uint32_t(1)); }); });
if (truthy(({ Value t184416 = G.LOOK7_2774; element(t184416, get(c2_78215, NM(199), SITE(116805))); }))) {
return ({ Value t184417 = G.LOOK7_2774; element(t184417, get(c2_78215, NM(199), SITE(116806))); });
}
Value a2_78216 = get(({ const Value t184420 = ({ const Value t184418 = w_78213; ({ const Value t184419[] = {Value((num(get(c2_78215, NM(486), SITE(116807))) - 1.0))}; invoke(t184418, NM(480), SITE(116808), t184419, uint32_t(1)); }); }); truthy(t184420) ? t184420 : Value(object()); }), NM(199), SITE(116809)); Value b_78217 = get(({ const Value t184423 = ({ const Value t184421 = w_78213; ({ const Value t184422[] = {add(get(c2_78215, NM(101), SITE(116810)), Value(1.0))}; invoke(t184421, NM(480), SITE(116811), t184422, uint32_t(1)); }); }); truthy(t184423) ? t184423 : Value(object()); }), NM(199), SITE(116812));
return ({ const Value t184425 = ({ const Value t184424 = element(G.BESIDE2_2775, a2_78216); truthy(t184424) ? t184424 : element(G.BESIDE2_2775, b_78217); }); truthy(t184425) ? t184425 : TX(2078); });
}
// function 88896
Value w12750(const Call& c) { (void)c;     Value e_78323 = c[0]; 
return Value(less(get(e_78323, NM(613), SITE(116959)), Value(0.5), 1));
}
// function 90957
Value w12930(const Call& c) { (void)c;   const Value a2_79243 = c.fn->held_()[0]; const Value k_79244 = c.fn->held_()[1];  Value b_79245 = c[0]; 
return listed({listed({Value((num(a2_79243) - (3.3 * num(k_79244)))), Value((num(b_79245) * num(k_79244)))}), listed({add(a2_79243, Value((3.3 * num(k_79244)))), Value((num(b_79245) * num(k_79244)))})});
}
// at8 91063
Value w12939(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79307 = c[0]; Value q2_79308 = c[1]; Value T6_79309 = c[2]; 
return ({ const Value t187194[] = {K2_79307, get(T6_79309, NM(7), SITE(118489)), get(T6_79309, NM(8), SITE(118490)), get(T6_79309, NM(302), SITE(118491)), get(T6_79309, NM(190), SITE(118492)), Value((less(({ const Value t187195 = T6_79309; ({ const Value t187196[] = {Value(41.0)}; invoke(t187195, NM(61), SITE(118493), t187196, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2837, undefined, t187194, uint32_t(6)); });
}
// mat5 91584
Value f12997(Value q2_79630, Value K2_79620, Value T6_79623) { 
return ({ const Value t188058 = K2_79620; ({ const Value t188059[] = {({ const Value t188060 = T6_79623; ({ const Value t188061[] = {q2_79630}; invoke(t188060, NM(876), SITE(119101), t188061, uint32_t(1)); }); })}; invoke(t188058, NM(555), SITE(119102), t188059, uint32_t(1)); }); });
}
// function 91727
Value w13027(const Call& c) { (void)c;   const Value k_79761 = c.fn->held_()[0];  Value R6_79763 = c[0]; 
return Value((truthy(element(R6_79763, k_79761)) ? 1.0 : 0.0));
}
// function 92354
Value w13073(const Call& c) { (void)c;   const Value f3_79929 = c.fn->held_()[0]; const Value r4_79939 = c.fn->held_()[1]; Box* i_79936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_79937 = num(c.fn->held_()[3]); const Value on14_79942 = c.fn->held_()[4];  Value K3_79945 = c[0]; Value P15_79946 = c[1]; 
return ({ const Value t188569[] = {P15_79946, r4_79939, i_79936->v, Value(X_79937), get(P15_79946, NM(1257), SITE(119372)), K3_79945, on14_79942}; call(f3_79929, undefined, t188569, uint32_t(7)); });
}
// function 92560
Value w13091(const Call& c) { (void)c;   const Value k_79980 = c.fn->held_()[0];  Value q2_79981 = c[0]; 
return ({ const Value t188639 = k_79980; ({ const Value t188640[] = {element(q2_79981, 0.0)}; invoke(t188639, NM(443), SITE(119434), t188640, uint32_t(1)); }); });
}
// species 92818
Value w13100(const Call& c) { (void)c;     Value r4_79990 = c[0]; Value d_79991 = c[1]; Value H7_79992 = c[2]; 
return (less(r4_79990, Value(0.66), 0) ? listed({TX(12812), Value(9.0), Value(19.0)}) : (less(r4_79990, Value(0.84), 0) ? listed({TX(537), Value(9.0), Value(20.0)}) : (less(r4_79990, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(542), Value(0.7), Value(2.6)}))));
}
// duster 93586
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value t_80081 = c[0]; 
double V5_80082 = 46.0; double L5_80083 = 190.0; double R6_80084 = 85.0; const Value t188747 = listOf(({ const Value t188746[] = {t_80081, Value(V5_80082), Value(L5_80083), Value(R6_80084)}; call(G.lap_2984, undefined, t188746, uint32_t(4)); })); Value x_80085 = element(t188747, 0.0); Value off3_80086 = element(t188747, 1.0); Value h4_80087 = element(t188747, 2.0); double up6_80089 = f13132(x_80085, L5_80083, R6_80084); double dir_80090 = (less(h4_80087, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1948), {x_80085, off3_80086, h4_80087, Value(up6_80089), Value((std::atan((f13132(add(x_80085, Value(dir_80090)), L5_80083, R6_80084) - up6_80089)) * std::fabs(num(h4_80087)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_80085))) / 14.0))))});
}
// slotgate 93950
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80378 = c[0]; Value i_80379 = c[1]; Value T6_80380 = c[2]; 
Value P15_80381 = ({ const Value t189413[] = {K2_80378, T6_80380, made(SHAPE(273), {Value((less(({ const Value t189414 = T6_80380; ({ const Value t189415[] = {Value(1.0)}; invoke(t189414, NM(61), SITE(119830), t189415, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t189413, uint32_t(3)); }); Value s2_80382 = get(i_80379, NM(492), SITE(119831)); Value top3_80383 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_80384 = 0.0;
for (; (e_80384 <= 26.0); (e_80384 = (e_80384 + 1.0))) {
{
double u_80385 = (e_80384 / 26.0);
(void)({ const Value t189417 = top3_80383; ({ const Value t189418[] = {listed({Value(((-62.0) + (124.0 * u_80385))), Value(({ double t189425 = ({ double t189423 = ({ double t189421 = ({ double t189419 = (11.0 + (3.0 * std::sin(num(add(Value((u_80385 * 7.0)), s2_80382))))); (t189419 + (2.4 * std::sin(((u_80385 * 17.0) + (num(s2_80382) * 2.0))))); }); (t189421 * num(({ const Value t189420[] = {Value(u_80385), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t189420, uint32_t(3)); }))); }); (t189423 * (1.0 - num(({ const Value t189422[] = {Value(u_80385), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t189422, uint32_t(3)); })))); }); (t189425 + (1.1 * num(({ const Value t189424[] = {s2_80382, Value(e_80384)}; call(G.hash_268, undefined, t189424, uint32_t(2)); })))); }))})}; invoke(t189417, NM(2), SITE(119832), t189418, uint32_t(1)); }); });
}
} }
(void)({ const Value t189426 = top3_80383; ({ const Value t189427[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t189426, NM(2), SITE(119833), t189427, uint32_t(1)); }); });
(void)({ const Value t189428[] = {K2_80378, P15_80381, top3_80383, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_3002, undefined, t189428, uint32_t(6)); });
(void)({ const Value t189429 = get(K2_80378, NM(186), SITE(119834)); invoke(t189429, NM(35), SITE(119835), nullptr, uint32_t(0)); });
(void)({ const Value t189430 = P15_80381; ({ const Value t189431[] = {({ const Value t189432 = top3_80383; ({ const Value t189433[] = {Value(function(w13180, "", 1, {}, 2))}; invoke(t189432, NM(16), SITE(119836), t189433, uint32_t(1)); }); })}; invoke(t189430, NM(314), SITE(119837), t189431, uint32_t(1)); }); });
(void)({ const Value t189434 = get(K2_80378, NM(186), SITE(119838)); invoke(t189434, NM(121), SITE(119839), nullptr, uint32_t(0)); });
(void)({ const Value t189435 = P15_80381; ({ const Value t189436[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t189435, NM(562), SITE(119840), t189436, uint32_t(3)); }); });
(void)({ const Value t189437 = P15_80381; ({ const Value t189438[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t189439 = K2_80378; ({ const Value t189440[] = {({ const Value t189441 = get(K2_80378, NM(207), SITE(119841)); ({ const Value t189442[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t189441, NM(193), SITE(119842), t189442, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K2_80378, NM(207), SITE(119843)), NM(576), SITE(119844))))))}; invoke(t189439, NM(555), SITE(119845), t189440, uint32_t(2)); }); }), Value(false)}; invoke(t189437, NM(562), SITE(119846), t189438, uint32_t(3)); }); });
(void)({ const Value t189443 = get(K2_80378, NM(186), SITE(119847)); invoke(t189443, NM(40), SITE(119848), nullptr, uint32_t(0)); });
(void)({ const Value t189444[] = {K2_80378, i_80379, Value((num(get(i_80379, NM(493), SITE(119849))) - 1.0)), listed({listed({Value((-17.0)), TX(1735), TX(12601)}), listed({Value((-24.0)), TX(1735), TX(12601)}), listed({Value(16.0), TX(11711), TX(12838)})})}; call(G.cars2_2997, undefined, t189444, uint32_t(4)); });
(void)({ const Value t189445[] = {K2_80378, i_80379, Value((num(get(i_80379, NM(493), SITE(119850))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(299), {TX(1075), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1950), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(277), {Value(1.0), TX(511)})}), listed({Value(2.6), made(SHAPE(1949), {TX(1413), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(273), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1951), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2996, undefined, t189445, uint32_t(4)); });
(void)({ const Value t189446 = P15_80381; ({ const Value t189447[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t189446, NM(476), SITE(119851), t189447, uint32_t(5)); }); });
(void)({ const Value t189448 = P15_80381; ({ const Value t189449[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t189448, NM(476), SITE(119852), t189449, uint32_t(5)); }); });
(void)({ const Value t189450 = P15_80381; ({ const Value t189451[] = {TX(12839), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t189450, NM(39), SITE(119853), t189451, uint32_t(4)); }); });
return undefined;
}
// stripmall 94165
Value w13198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80511 = c[0]; Value i_80512 = c[1]; Value T6_80513 = c[2]; 
Value P15_80514 = ({ const Value t189798[] = {K2_80511, T6_80513}; call(G.kit3_2990, undefined, t189798, uint32_t(2)); }); Value Q6_80515 = ({ const Value t189799[] = {K2_80511, get(T6_80513, NM(477), SITE(120065)), get(T6_80513, NM(8), SITE(120066)), get(T6_80513, NM(302), SITE(120067)), get(T6_80513, NM(49), SITE(120068))}; call(G.pen4_2837, undefined, t189799, uint32_t(5)); }); Value W9_80516 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_80517 = listed({TX(12844), TX(12845), TX(12846), TX(2153), TX(12847), TX(12848), TX(12132), TX(12849), TX(12850), TX(12851)});
(void)({ const Value t189800 = P15_80514; ({ const Value t189801[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_80516}; invoke(t189800, NM(476), SITE(120069), t189801, uint32_t(5)); }); });
(void)({ const Value t189802 = P15_80514; ({ const Value t189803[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t189802, NM(562), SITE(120070), t189803, uint32_t(2)); }); });
(void)({ const Value t189804 = P15_80514; ({ const Value t189805[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_80516}; invoke(t189804, NM(562), SITE(120071), t189805, uint32_t(2)); }); });
{ double e_80518 = 0.0;
for (; (e_80518 < 6.0); (e_80518 = (e_80518 + 1.0))) {
{
double a2_80519 = ((-23.4) + (e_80518 * 8.0)); Value w_80520 = element(n3_80517, Jmod(num(({ Value t189807 = get(i_80512, NM(492), SITE(120072)); add(t189807, Value((e_80518 * 3.0))); })), 10.0));
(void)({ const Value t189808 = P15_80514; ({ const Value t189809[] = {Value(a2_80519), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t189810 = get(i_80512, NM(492), SITE(120073)); add(t189810, Value(e_80518)); }), made(SHAPE(519), {Value(0.85)})}; invoke(t189808, NM(569), SITE(120074), t189809, uint32_t(10)); }); });
(void)({ const Value t189811 = P15_80514; ({ const Value t189812[] = {Value((a2_80519 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t189811, NM(476), SITE(120075), t189812, uint32_t(5)); }); });
(void)({ const Value t189813[] = {K2_80511, Q6_80515, w_80520, Value((a2_80519 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_80520, SITE(120076)))))), ({ Value t189815 = listed({get(G.NEON2_2834, NM(24), SITE(120077)), get(G.NEON2_2834, NM(1660), SITE(120078)), get(G.NEON2_2834, NM(1111), SITE(120079)), get(G.NEON2_2834, NM(1027), SITE(120080)), get(G.NEON2_2834, NM(97), SITE(120081)), get(G.NEON2_2834, NM(613), SITE(120082))}); element(t189815, Jmod(num(({ double t189814 = e_80518; add(Value(t189814), get(i_80512, NM(492), SITE(120083))); })), 6.0)); })}; call(G.neonText_2840, undefined, t189813, uint32_t(7)); });
}
} }
(void)({ const Value t189816[] = {P15_80514, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2715, undefined, t189816, uint32_t(5)); });
(void)({ const Value t189817[] = {P15_80514, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2715, undefined, t189817, uint32_t(5)); });
(void)({ const Value t189818[] = {K2_80511, i_80512, Value((num(get(i_80512, NM(493), SITE(120084))) - 1.0)), listed({listed({Value((-20.0)), TX(186), ({ Value t189819 = G.PAINT_3000; element(t189819, Jmod(num(get(i_80512, NM(492), SITE(120085))), 7.0)); })}), listed({Value((-13.0)), TX(139), ({ Value t189820 = G.PAINT_3000; element(t189820, Jmod(num(add(get(i_80512, NM(492), SITE(120086)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1735), ({ Value t189821 = G.PAINT_3000; element(t189821, Jmod(num(add(get(i_80512, NM(492), SITE(120087)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(138), ({ Value t189822 = G.PAINT_3000; element(t189822, Jmod(num(add(get(i_80512, NM(492), SITE(120088)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(768), TX(12852)})})}; call(G.cars2_2997, undefined, t189818, uint32_t(4)); });
(void)({ const Value t189823[] = {K2_80511, i_80512, Value((num(get(i_80512, NM(493), SITE(120089))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(299), {TX(1074), Value(1.0)})}), listed({Value(10.0), made(SHAPE(277), {Value((-1.0)), TX(780)})})})}; call(G.people3_2996, undefined, t189823, uint32_t(4)); });
return undefined;
}
// huntlodge 94463
Value w13223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80664 = c[0]; Value i_80665 = c[1]; Value T6_80666 = c[2]; 
(void)({ const Value t190305[] = {K2_80664, i_80665, Value(function(w13224, "", 0, {K2_80664, T6_80666, i_80665}, 2))}; call(G.rooted_2999, undefined, t190305, uint32_t(3)); });
(void)({ const Value t190306[] = {K2_80664, i_80665, Value(Jmax(53.0, (num(get(i_80665, NM(493), SITE(120407))) - 5.0))), listed({listed({Value((-18.0)), TX(1735), element(G.PAINT_3000, 0.0)}), listed({Value((-11.0)), TX(186), element(G.PAINT_3000, 3.0)}), listed({Value(15.0), TX(1735), element(G.PAINT_3000, 5.0), Value((-1.0))})})}; call(G.cars2_2997, undefined, t190306, uint32_t(4)); });
return undefined;
}
// L5 95096
Value f13284(Value l_81049, double w_81050, Value k_81051, Value c2_81043, Value x_81045, Value d_81041, double m3_81044, Value y_81046, Value K2_81038) { 
(void)({ const Value t191434 = c2_81043; invoke(t191434, NM(119), SITE(121058), nullptr, uint32_t(0)); });
(void)({ const Value t191435 = l_81049; ({ const Value t191436[] = {Value(function(w13285, "", 2, {c2_81043, x_81045, d_81041, Value(m3_81044), y_81046}, 2))}; invoke(t191435, NM(21), SITE(121059), t191436, uint32_t(1)); }); });
(void)({ const double t191437 = w_81050; set(c2_81043, NM(290), Value(t191437), SITE(121060)); t191437; });
(void)({ const Value t191442 = ({ const Value t191438 = K2_81038; ({ const Value t191439[] = {({ const Value t191440 = get(K2_81038, NM(207), SITE(121061)); ({ const Value t191441[] = {k_81051}; invoke(t191440, NM(193), SITE(121062), t191441, uint32_t(1)); }); })}; invoke(t191438, NM(555), SITE(121063), t191439, uint32_t(1)); }); }); set(c2_81043, NM(289), t191442, SITE(121064)); t191442; });
(void)({ const Value t191443 = c2_81043; invoke(t191443, NM(291), SITE(121065), nullptr, uint32_t(0)); });
return undefined;
}
// shore3 95111
Value w13287(const Call& c) { (void)c;     Value K2_81057 = c[0]; Value X_81058 = c[1]; Value T6_81059 = c[2]; Value P15_81060 = c[3]; 
Value R6_81061 = ({ const Value t191451 = get(({ Value t191449 = get(K2_81057, NM(646), SITE(121067)); element(t191449, get(K2_81057, NM(647), SITE(121068))); }), NM(701), SITE(121069)); truthy(t191451) ? t191451 : get(({ Value t191450 = get(K2_81057, NM(646), SITE(121070)); element(t191450, get(K2_81057, NM(649), SITE(121071))); }), NM(701), SITE(121072)); });
double low9_81062 = 1000000000.0;
if (truthy(R6_81061)) {
{ double z_81063 = 40.0;
for (; (z_81063 < 260.0); (void)(z_81063 = (z_81063 + 6.0))) {
{
Value h4_81064 = ({ const Value t191453 = get(K2_81057, NM(104), SITE(121073)); ({ const Value t191454[] = {X_81058, Value(z_81063)}; invoke(t191453, NM(81), SITE(121074), t191454, uint32_t(2)); }); });
if (less(h4_81064, get(R6_81061, NM(702), SITE(121075)), 1)) {
(void)(low9_81062 = ({ double t191457 = low9_81062; Jmin(t191457, num(({ const Value t191455 = K2_81057; ({ const Value t191456[] = {h4_81064, Value(z_81063)}; invoke(t191455, NM(593), SITE(121076), t191456, uint32_t(2)); }); }))); }));
} else {
if (({ Value t191460 = ({ const Value t191458 = K2_81057; ({ const Value t191459[] = {get(R6_81061, NM(702), SITE(121077)), Value(z_81063)}; invoke(t191458, NM(593), SITE(121078), t191459, uint32_t(2)); }); }); less(t191460, Value((low9_81062 - 5.0)), 0); })) {
return listed({Value(({ double t191464 = ({ Value t191463 = ({ const Value t191461 = K2_81057; ({ const Value t191462[] = {X_81058, Value(z_81063)}; invoke(t191461, NM(592), SITE(121079), t191462, uint32_t(2)); }); }); (num(t191463) - num(get(T6_81059, NM(7), SITE(121080)))); }); (t191464 / num(get(T6_81059, NM(302), SITE(121081)))); })), Value(({ double t191468 = ({ Value t191467 = get(T6_81059, NM(8), SITE(121082)); (num(t191467) - num(({ const Value t191465 = K2_81057; ({ const Value t191466[] = {get(R6_81061, NM(702), SITE(121083)), Value(z_81063)}; invoke(t191465, NM(593), SITE(121084), t191466, uint32_t(2)); }); }))); }); (t191468 / num(get(T6_81059, NM(302), SITE(121085)))); }))});
}
}
}
} }
}
return null;
}
// big4 96758
Value f13474(Value t_82148, double a2_82149, double b_82150, double h4_82151, Value q2_82152, double on14_82153, double tilt2_82154, Value K2_82141, Value P15_82144, Value d_82145) { Globals& G = *now_; if (missing(tilt2_82154)) tilt2_82154 = 0.0; 
Value c2_82155 = get(K2_82141, NM(186), SITE(122787));
(void)({ const Value t194182 = c2_82155; invoke(t194182, NM(35), SITE(122788), nullptr, uint32_t(0)); });
(void)({ const Value t194183 = c2_82155; ({ const Value t194184[] = {({ const Value t194185 = P15_82144; ({ const Value t194186[] = {Value(a2_82149)}; invoke(t194185, NM(477), SITE(122789), t194186, uint32_t(1)); }); }), ({ const Value t194187 = P15_82144; ({ const Value t194188[] = {Value(b_82150)}; invoke(t194187, NM(560), SITE(122790), t194188, uint32_t(1)); }); })}; invoke(t194183, NM(187), SITE(122791), t194184, uint32_t(2)); }); });
(void)({ const Value t194189 = c2_82155; ({ const Value t194190[] = {Value(tilt2_82154)}; invoke(t194189, NM(279), SITE(122792), t194190, uint32_t(1)); }); });
(void)({ const Value t194193 = ({ const Value t194191 = K2_82141; ({ const Value t194192[] = {Value((h4_82151 * num(get(P15_82144, NM(302), SITE(122793))))), Value(700.0)}; invoke(t194191, NM(586), SITE(122794), t194192, uint32_t(2)); }); }); set(c2_82155, NM(26), t194193, SITE(122795)); t194193; });
(void)({ const Value t194194 = TX(11); set(c2_82155, NM(31), t194194, SITE(122796)); t194194; });
(void)({ const Value t194195 = TX(225); set(c2_82155, NM(303), t194195, SITE(122797)); t194195; });
(void)({ const Value t194198 = ({ const Value t194196 = P15_82144; ({ const Value t194197[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t194196, NM(178), SITE(122798), t194197, uint32_t(1)); }); }); set(c2_82155, NM(289), t194198, SITE(122799)); t194198; });
(void)({ const double t194199 = Jmax(2.0, (0.3 * num(get(P15_82144, NM(302), SITE(122800))))); set(c2_82155, NM(290), Value(t194199), SITE(122801)); t194199; });
(void)({ const Value t194200 = c2_82155; ({ const Value t194201[] = {t_82148, Value(0.0), Value(0.0)}; invoke(t194200, NM(1896), SITE(122802), t194201, uint32_t(3)); }); });
(void)({ const Value t194210 = ({ const Value t194202 = K2_82141; ({ const Value t194203[] = {({ const Value t194204 = K2_82141; ({ const Value t194205[] = {({ const Value t194206 = get(K2_82141, NM(207), SITE(122803)); ({ const Value t194207[] = {q2_82152}; invoke(t194206, NM(193), SITE(122804), t194207, uint32_t(1)); }); }), ({ const Value t194208 = K2_82141; ({ const Value t194209[] = {q2_82152, G.WHITE3_1156, Value(0.4)}; invoke(t194208, NM(556), SITE(122805), t194209, uint32_t(3)); }); }), Value((num(d_82145) * on14_82153))}; invoke(t194204, NM(556), SITE(122806), t194205, uint32_t(3)); }); })}; invoke(t194202, NM(555), SITE(122807), t194203, uint32_t(1)); }); }); set(c2_82155, NM(27), t194210, SITE(122808)); t194210; });
(void)({ const Value t194211 = c2_82155; ({ const Value t194212[] = {t_82148, Value(0.0), Value(0.0)}; invoke(t194211, NM(33), SITE(122809), t194212, uint32_t(3)); }); });
(void)({ const Value t194213 = c2_82155; invoke(t194213, NM(40), SITE(122810), nullptr, uint32_t(0)); });
if (truthy(on14_82153)) {
(void)({ const Value t194214 = P15_82144; ({ const Value t194215[] = {Value(a2_82149), Value((b_82150 + (h4_82151 * 0.4))), Value((h4_82151 * 1.4)), q2_82152, Value(0.3)}; invoke(t194214, NM(572), SITE(122811), t194215, uint32_t(5)); }); });
}
return undefined;
}
// function 97886
Value w13570(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82626 = c[0]; 
return ({ const Value t194948[] = {add(s2_82626, Value(80.0)), made(SHAPE(2019), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round9_3074, undefined, t194948, uint32_t(2)); });
}
// jackal 98315
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82863 = c[0]; Value q2_82864 = c[1]; Value T6_82865 = c[2]; 
(void)f3002(K2_82863, q2_82864, T6_82865, TX(13034), ({ const Value t195311[] = {T6_82865, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3110, undefined, t195311, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// kudus 98318
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82866 = c[0]; Value q2_82867 = c[1]; Value T6_82868 = c[2]; 
(void)({ Value t195313 = ({ const Value t195312[] = {T6_82868, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3110, undefined, t195312, uint32_t(4)); }); f3000(K2_82866, q2_82867, T6_82868, TX(13035), t195313, 14.0, made(SHAPE(2035), {Value(function(w13637, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// lions 98322
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82870 = c[0]; Value q2_82871 = c[1]; Value T6_82872 = c[2]; 
(void)({ double t195314 = (num(get(q2_82871, NM(103), SITE(123344))) - 1.5); Value t195315 = add(get(q2_82871, NM(493), SITE(123345)), Value(1.5)); Value t195316 = get(q2_82871, NM(495), SITE(123346)); f2999(K2_82870, TX(2228), Value(t195314), t195315, Value(5.4), t195316, Value(function(w13639, "", 1, {T6_82872}, 2)), undefined, undefined); });
Value n3_82873 = ({ const Value t195317[] = {T6_82872, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3110, undefined, t195317, uint32_t(4)); });
{ double j_82875 = 0.0;
for (; less(Value(j_82875), n3_82873, 0); (j_82875 = (j_82875 + 1.0))) {
(void)({ const Value t195319 = K2_82870; ({ const Value t195320[] = {TX(13036), Value(({ double t195321 = (num(get(q2_82871, NM(103), SITE(123347))) - 3.0); (t195321 + (j_82875 * 2.4)); })), Value(({ Value t195322 = get(q2_82871, NM(493), SITE(123348)); (num(t195322) - (0.6 * double(i32(j_82875) & i32(1.0)))); })), made(SHAPE(2036), {Value((truthy(double(i32(j_82875) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_82875 == 0.0)), Value(({ double t195323 = (num(get(K2_82870, NM(502), SITE(123349))) * 0.8); (t195323 + (j_82875 * 2.0)); })), Value(((std::sin(({ double t195324 = (num(get(K2_82870, NM(502), SITE(123350))) * 0.3); (t195324 + (j_82875 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t195319, NM(1156), SITE(123351), t195320, uint32_t(4)); }); });
} }
if (less(({ const Value t195325 = T6_82872; ({ const Value t195326[] = {Value(5.0)}; invoke(t195325, NM(61), SITE(123352), t195326, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195327 = K2_82870; ({ const Value t195328[] = {TX(13037), add(get(q2_82871, NM(103), SITE(123353)), Value(4.6)), get(q2_82871, NM(493), SITE(123354)), made(SHAPE(2037), {Value((-1.0)), Value((num(get(K2_82870, NM(502), SITE(123355))) * 0.8))})}; invoke(t195327, NM(1156), SITE(123356), t195328, uint32_t(4)); }); });
}
return undefined;
}
// function 100067
Value w13809(const Call& c) { (void)c;   const Value i_83822 = c.fn->held_()[0];  Value t_83834 = c[0]; 
return Value(((equal(get(t_83834, NM(83), SITE(125362)), TX(492)) && ({ Value t198342 = get(i_83822, NM(103), SITE(125363)); less(t198342, get(t_83834, NM(103), SITE(125364)), 1); })) && ({ Value t198343 = get(i_83822, NM(103), SITE(125365)); less(t198343, get(t_83834, NM(101), SITE(125366)), 0); })));
}
// function 100094
Value w13820(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83850 = c.fn->held_()[0];  Value X_83859 = c[0]; Value z_83860 = c[1]; Value o_83861 = c[2]; 
return ({ const Value t198384[] = {K2_83850, null, Value(function(w13821, "", 1, {X_83859, z_83860, o_83861}, 2))}; call(G.alive_2620, undefined, t198384, uint32_t(3)); });
}
// function 100390
Value w13861(const Call& c) { (void)c;     Value v_83980 = c[0]; 
return Value((num(v_83980) * 0.8));
}
// coconuts 100496
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84028 = c[0]; 
const Value t198889 = S44_84028; needObject(t198889); Value P15_84029 = get(t198889, NM(876), SITE(125682)); Value mat5_84030 = get(t198889, NM(559), SITE(125683)); Value K2_84031 = get(t198889, NM(1199), SITE(125684));
(void)({ const Value t198890[] = {S44_84028, Value((-0.5)), ({ const Value t198891 = S44_84028; ({ const Value t198892[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198891, NM(1132), SITE(125685), t198892, uint32_t(2)); }); })}; call(G.sunshade_7700, undefined, t198890, uint32_t(3)); });
(void)({ const Value t198893 = P15_84029; ({ const Value t198894[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t198895[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_84030, undefined, t198895, uint32_t(1)); })}; invoke(t198893, NM(476), SITE(125686), t198894, uint32_t(5)); }); });
(void)({ const Value t198896 = P15_84029; ({ const Value t198897[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t198898[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_84030, undefined, t198898, uint32_t(1)); })}; invoke(t198896, NM(349), SITE(125687), t198897, uint32_t(4)); }); });
(void)({ const Value t198899 = P15_84029; ({ const Value t198900[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t198901[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_84030, undefined, t198901, uint32_t(1)); })}; invoke(t198899, NM(349), SITE(125688), t198900, uint32_t(4)); }); });
(void)({ const Value t198902 = S44_84028; ({ const Value t198903[] = {Value(function(w13877, "", 0, {S44_84028}, 2))}; invoke(t198902, NM(233), SITE(125689), t198903, uint32_t(1)); }); });
(void)({ const Value t198904[] = {S44_84028, listed({Value(0.0)})}; call(G.buyers_3165, undefined, t198904, uint32_t(2)); });
(void)({ K2_84031; undefined; });
return undefined;
}
// X 100910
double f13932(double u_84268, double bend4_84261) { 
return ((bend4_84261 * u_84268) * u_84268);
}
// function 101002
Value w13944(const Call& c) { Globals& G = *now_; (void)c;   const double x_84354 = num(c.fn->held_()[0]); const double l_84356 = num(c.fn->held_()[1]); Box* y_84359 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value d_84360 = c.fn->held_()[3];  Value q2_84361 = c[0]; 
return ({ const Value t199562[] = {q2_84361, Value((x_84354 + (l_84356 * Jpow(num(add(y_84359->v, d_84360)), 2.0)))), add(y_84359->v, d_84360)}; call(G.inside7_3205, undefined, t199562, uint32_t(3)); });
}
// banj 101122
Value w13970(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199718[] = {Value(6.0), ({ const Value t199719[] = {G.banj_3215}; call(G.mid3_3216, undefined, t199719, uint32_t(1)); })}; call(G.set7_3193, undefined, t199718, uint32_t(2)); });
}
// hat2 101789
Value w13984(const Call& c) { (void)c;     Value K2_84478 = c[0]; Value x_84479 = c[1]; Value y_84480 = c[2]; Value m3_84481 = c[3]; Value up6_84482 = c[4]; Value w_84483 = c[5]; Value z_84484 = c[6]; 
const Value t199788 = K2_84478; needObject(t199788); Value c2_84485 = get(t199788, NM(186), SITE(126108));
(void)({ const Value t199789 = c2_84485; invoke(t199789, NM(119), SITE(126109), nullptr, uint32_t(0)); });
(void)({ const Value t199790 = c2_84485; ({ const Value t199791[] = {Value((num(x_84479) - (num(w_84483) * num(m3_84481)))), Value((num(y_84480) - ((num(up6_84482) - 0.1) * num(m3_84481))))}; invoke(t199790, NM(326), SITE(126110), t199791, uint32_t(2)); }); });
(void)({ const Value t199792 = c2_84485; ({ const Value t199793[] = {add(x_84479, Value((0.02 * num(m3_84481)))), Value((num(y_84480) - (num(add(up6_84482, Value(0.13))) * num(m3_84481))))}; invoke(t199792, NM(276), SITE(126111), t199793, uint32_t(2)); }); });
(void)({ const Value t199794 = c2_84485; ({ const Value t199795[] = {add(x_84479, Value((num(add(w_84483, Value(0.03))) * num(m3_84481)))), Value((num(y_84480) - ((num(up6_84482) - 0.1) * num(m3_84481))))}; invoke(t199794, NM(276), SITE(126112), t199795, uint32_t(2)); }); });
(void)({ const Value t199796 = c2_84485; ({ const Value t199797[] = {x_84479, Value((num(y_84480) - ((num(up6_84482) - 0.15) * num(m3_84481)))), Value((num(x_84479) - (num(w_84483) * num(m3_84481)))), Value((num(y_84480) - ((num(up6_84482) - 0.1) * num(m3_84481))))}; invoke(t199796, NM(327), SITE(126113), t199797, uint32_t(4)); }); });
(void)({ const Value t199806 = ({ const Value t199798 = K2_84478; ({ const Value t199799[] = {({ const Value t199800 = K2_84478; ({ const Value t199801[] = {({ const Value t199802 = K2_84478; ({ const Value t199803[] = {z_84484, ({ const Value t199804 = get(K2_84478, NM(207), SITE(126114)); ({ const Value t199805[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t199804, NM(193), SITE(126115), t199805, uint32_t(1)); }); })}; invoke(t199802, NM(372), SITE(126116), t199803, uint32_t(2)); }); }), get(get(K2_84478, NM(207), SITE(126117)), NM(104), SITE(126118)), Value((0.3 * num(get(get(K2_84478, NM(207), SITE(126119)), NM(65), SITE(126120)))))}; invoke(t199800, NM(556), SITE(126121), t199801, uint32_t(3)); }); })}; invoke(t199798, NM(555), SITE(126122), t199799, uint32_t(1)); }); }); set(c2_84485, NM(27), t199806, SITE(126123)); t199806; });
(void)({ const Value t199807 = c2_84485; invoke(t199807, NM(204), SITE(126124), nullptr, uint32_t(0)); });
(void)({ const Value t199810 = ({ const Value t199808 = K2_84478; ({ const Value t199809[] = {get(K2_84478, NM(49), SITE(126125)), Value(0.6)}; invoke(t199808, NM(555), SITE(126126), t199809, uint32_t(2)); }); }); set(c2_84485, NM(289), t199810, SITE(126127)); t199810; });
(void)({ const double t199811 = 0.7; set(c2_84485, NM(290), Value(t199811), SITE(126128)); t199811; });
(void)({ const Value t199812 = c2_84485; invoke(t199812, NM(291), SITE(126129), nullptr, uint32_t(0)); });
return undefined;
}
// karaoke 102428
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84955 = c[0]; Value i_84956 = c[1]; Value T6_84957 = c[2]; 
const Value t201215 = T6_84957; needObject(t201215); Value r4_84958 = get(t201215, NM(61), SITE(127040)); Value P15_84959 = ({ const Value t201216[] = {K2_84955, i_84956, T6_84957, Value(12.0)}; call(G.street2_3244, undefined, t201216, uint32_t(4)); }); Value mat5_84960 = ({ const Value t201217[] = {K2_84955}; call(G.near6_3183, undefined, t201217, uint32_t(1)); }); const Value t201218 = K2_84955; needObject(t201218); Value c2_84961 = get(t201218, NM(186), SITE(127041)); Value L5_84962 = get(t201218, NM(207), SITE(127042)); double a0_84963 = (num(get(K2_84955, NM(502), SITE(127043))) * 1.4);
(void)({ const double t201219 = 0.9; set(c2_84961, NM(290), Value(t201219), SITE(127044)); t201219; });
(void)({ const Value t201220 = P15_84959; ({ const Value t201221[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t201222[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_84960, undefined, t201222, uint32_t(1)); })}; invoke(t201220, NM(476), SITE(127045), t201221, uint32_t(5)); }); });
{ double y_84964 = 0.0;
for (; (y_84964 < 4.0); (y_84964 = (y_84964 + 1.0))) {
{ double e_84965 = 0.0;
for (; (e_84965 < 5.0); (e_84965 = (e_84965 + 1.0))) {
{
Value q2_84966 = ({ Value t201227 = G.NEON3_3181; element(t201227, ({ Value t201226 = G.COLS3_3182; element(t201226, Jmod((({ double t201225 = e_84965; (t201225 + y_84964); }) + std::floor(a0_84963)), 7.0)); })); });
(void)({ const Value t201228 = P15_84959; ({ const Value t201229[] = {Value(((-6.2) + (e_84965 * 2.6))), Value((3.8 + (y_84964 * 2.7))), Value(2.0), Value(1.8), ({ const Value t201230 = K2_84955; ({ const Value t201231[] = {({ const Value t201232 = K2_84955; ({ const Value t201233[] = {({ const Value t201234 = L5_84962; ({ const Value t201235[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t201234, NM(193), SITE(127046), t201235, uint32_t(1)); }); }), q2_84966, Value(({ double t201238 = (0.35 + (0.5 * num(({ const Value t201236[] = {Value(e_84965), Value(y_84964), Value(std::floor(a0_84963))}; call(G.hash_268, undefined, t201236, uint32_t(3)); })))); (t201238 * num(({ const Value t201237[] = {get(L5_84962, NM(65), SITE(127047)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t201237, uint32_t(3)); }))); }))}; invoke(t201232, NM(556), SITE(127048), t201233, uint32_t(3)); }); })}; invoke(t201230, NM(555), SITE(127049), t201231, uint32_t(1)); }); }), Value(false)}; invoke(t201228, NM(476), SITE(127050), t201229, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t201239 = P15_84959; ({ const Value t201240[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t201241 = K2_84955; ({ const Value t201242[] = {({ const Value t201243 = K2_84955; ({ const Value t201244[] = {({ const Value t201245 = L5_84962; ({ const Value t201246[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t201245, NM(193), SITE(127051), t201246, uint32_t(1)); }); }), get(G.NEON3_3181, NM(1027), SITE(127052)), Value((0.5 * num(get(L5_84962, NM(65), SITE(127053)))))}; invoke(t201243, NM(556), SITE(127054), t201244, uint32_t(3)); }); })}; invoke(t201241, NM(555), SITE(127055), t201242, uint32_t(1)); }); })}; invoke(t201239, NM(476), SITE(127056), t201240, uint32_t(5)); }); });
(void)({ const Value t201247 = P15_84959; ({ const Value t201248[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t201249[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_84960, undefined, t201249, uint32_t(1)); }), Value(0.9)}; invoke(t201247, NM(210), SITE(127057), t201248, uint32_t(3)); }); });
for (Walk t201250(listed({Value((-1.0)), Value(1.0)})); t201250.next();) { Value d_84967 = t201250.now();
(void)({ const Value t201251 = P15_84959; ({ const Value t201252[] = {Value(((num(d_84967) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t201253 = K2_84955; ({ const Value t201254[] = {({ const Value t201255 = K2_84955; ({ const Value t201256[] = {({ const Value t201257 = L5_84962; ({ const Value t201258[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t201257, NM(193), SITE(127058), t201258, uint32_t(1)); }); }), G.WARM15_3177, Value((0.6 * num(get(L5_84962, NM(65), SITE(127059)))))}; invoke(t201255, NM(556), SITE(127060), t201256, uint32_t(3)); }); })}; invoke(t201253, NM(555), SITE(127061), t201254, uint32_t(1)); }); })}; invoke(t201251, NM(476), SITE(127062), t201252, uint32_t(5)); }); });
}
(void)({ const Value t201259 = P15_84959; ({ const Value t201260[] = {({ const Value t201261 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t201262[] = {Value(function(w14032, "", 1, {}, 2))}; invoke(t201261, NM(16), SITE(127063), t201262, uint32_t(1)); }); }), ({ const Value t201263[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_84960, undefined, t201263, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T6_84957, NM(302), SITE(127064))))))}; invoke(t201259, NM(210), SITE(127065), t201260, uint32_t(3)); }); });
(void)({ const Value t201264[] = {K2_84955, P15_84959, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_3181, NM(3329), SITE(127066)), Value(1.6)}; call(G.tube6_3188, undefined, t201264, uint32_t(5)); });
(void)({ const Value t201265[] = {K2_84955, P15_84959, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_3181, NM(1660), SITE(127067)), Value(1.4)}; call(G.tube6_3188, undefined, t201265, uint32_t(5)); });
(void)({ const Value t201266 = P15_84959; ({ const Value t201267[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t201268[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_84960, undefined, t201268, uint32_t(1)); })}; invoke(t201266, NM(476), SITE(127068), t201267, uint32_t(5)); }); });
(void)({ const Value t201269[] = {K2_84955, P15_84959, TX(13119), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_3181, NM(1027), SITE(127069)), Value(1.0)}; call(G.neonText2_3189, undefined, t201269, uint32_t(8)); });
(void)({ const Value t201270[] = {K2_84955, ({ const Value t201271 = P15_84959; ({ const Value t201272[] = {Value(0.0)}; invoke(t201271, NM(477), SITE(127070), t201272, uint32_t(1)); }); }), ({ const Value t201273 = P15_84959; ({ const Value t201274[] = {Value(9.0)}; invoke(t201273, NM(560), SITE(127071), t201274, uint32_t(1)); }); }), Value((16.0 * num(get(T6_84957, NM(302), SITE(127072))))), get(G.NEON3_3181, NM(3329), SITE(127073)), Value((0.3 * num(get(L5_84962, NM(65), SITE(127074)))))}; call(G.glow3_3187, undefined, t201270, uint32_t(6)); });
{ double e_84969 = 0.0;
for (; (e_84969 < 6.0); (e_84969 = (e_84969 + 1.0))) {
(void)({ const Value t201276 = K2_84955; ({ const Value t201277[] = {made(SHAPE(2079), {TX(1614), Value(({ double t201279 = ({ double t201278 = (num(get(i_84956, NM(103), SITE(127075))) - 9.0); (t201278 + (e_84969 * 1.1)); }); (t201279 - ((e_84969 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t201280 = listed({TX(13066), TX(7212), TX(13120), TX(13121), TX(13122), TX(13123)}); element(t201280, e_84969); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_84956, NM(493), SITE(127076))) - 2.0)), (truthy(get(({ const Value t201281 = get(K2_84955, NM(500), SITE(127079)); ({ const Value t201282[] = {get(i_84956, NM(103), SITE(127080)), Value(12.0)}; invoke(t201281, NM(81), SITE(127081), t201282, uint32_t(2)); }); }), NM(487), SITE(127082))) ? get(get(K2_84955, NM(500), SITE(127077)), NM(42), SITE(127078)) : Value(function(w14033, "", 1, {K2_84955, i_84956}, 2)))}; invoke(t201276, NM(1601), SITE(127083), t201277, uint32_t(3)); }); });
} }
(void)({ r4_84958; undefined; });
return undefined;
}
// dogs 102716
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85163 = c[0]; Value q2_85164 = c[1]; Value T6_85165 = c[2]; 
const Value t201889 = T6_85165; needObject(t201889); Value r4_85166 = get(t201889, NM(61), SITE(127474)); Value m3_85167 = get(t201889, NM(302), SITE(127475)); double n3_85168 = (1.0 + double(i32((num(({ const Value t201890[] = {Value(1.0)}; call(r4_85166, undefined, t201890, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_85169 = ({ const Value t201891[] = {K2_85163, get(T6_85165, NM(7), SITE(127476)), get(T6_85165, NM(8), SITE(127477)), m3_85167, get(T6_85165, NM(190), SITE(127478))}; call(G.pen5_3186, undefined, t201891, uint32_t(5)); }); Value f3_85170 = get(T6_85165, NM(204), SITE(127479));
{ double j_85171 = 0.0;
for (; (j_85171 < n3_85168); (j_85171 = (j_85171 + 1.0))) {
{
double u_85172 = Jmod(double(i32(({ double t201894 = (num(({ const Value t201893[] = {Value(8.0)}; call(r4_85166, undefined, t201893, uint32_t(1)); })) * 3.0); (t201894 + j_85171); })) | i32(0.0)), 3.0); Value c0_85173 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_85172);
if (less(({ const Value t201895[] = {Value((3.0 + j_85171))}; call(r4_85166, undefined, t201895, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_85174 = (j_85171 * 1.6);
(void)({ const Value t201896 = P15_85169; ({ const Value t201897[] = {listed({listed({Value((a2_85174 - 0.5)), Value(0.02)}), listed({Value((a2_85174 - 0.5)), Value(0.34), Value((a2_85174 - 0.1)), Value(0.34)}), listed({Value((a2_85174 + 0.3)), Value(0.32), Value((a2_85174 + 0.38)), Value(0.02)})}), ({ const Value t201898[] = {c0_85173}; call(f3_85170, undefined, t201898, uint32_t(1)); })}; invoke(t201896, NM(747), SITE(127480), t201897, uint32_t(2)); }); });
(void)({ const Value t201899 = P15_85169; ({ const Value t201900[] = {listed({listed({Value((a2_85174 + 0.3)), Value(0.04)}), listed({Value((a2_85174 + 0.4)), Value(0.26), Value((a2_85174 + 0.6)), Value(0.16)}), listed({Value((a2_85174 + 0.74)), Value(0.06)}), listed({Value((a2_85174 + 0.6)), Value(0.0)})}), ({ const Value t201901[] = {c0_85173}; call(f3_85170, undefined, t201901, uint32_t(1)); })}; invoke(t201899, NM(747), SITE(127481), t201900, uint32_t(2)); }); });
(void)({ const Value t201902 = P15_85169; ({ const Value t201903[] = {listed({listed({listed({Value((a2_85174 - 0.48)), Value(0.06)}), listed({Value((a2_85174 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t201904 = (num(get(K2_85163, NM(502), SITE(127482))) * 2.0); (t201904 + j_85171); })))))})})}), ({ const Value t201905[] = {c0_85173}; call(f3_85170, undefined, t201905, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_85167))))}; invoke(t201902, NM(210), SITE(127483), t201903, uint32_t(3)); }); });
}
} else {
{
double w_85175 = ({ double t201907 = (num(get(K2_85163, NM(502), SITE(127484))) * 0.2); (t201907 + (num(({ const Value t201906[] = {Value(5.0)}; call(r4_85166, undefined, t201906, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t201908 = K2_85163; ({ const Value t201909[] = {TX(966), ({ Value t201910 = add(get(q2_85164, NM(103), SITE(127485)), Value((std::sin(w_85175) * 3.0))); add(t201910, Value((j_85171 * 1.4))); }), get(q2_85164, NM(493), SITE(127486)), made(SHAPE(482), {Value(((std::cos(w_85175) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_85163, NM(502), SITE(127487))) * 5.0)), element(listed({TX(13128), TX(13129), TX(13130)}), u_85172), Value((num(get(K2_85163, NM(502), SITE(127488))) * 5.0))})}; invoke(t201908, NM(1156), SITE(127489), t201909, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// splitgate 104414
Value w14147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85835 = c[0]; Value i_85836 = c[1]; Value T6_85837 = c[2]; 
Value P15_85838 = ({ const Value t203760[] = {K2_85835, T6_85837, Value(1.0), Value(1.0)}; call(G.P0_3266, undefined, t203760, uint32_t(4)); }); const Value t203761 = T6_85837; needObject(t203761); Value r4_85839 = get(t203761, NM(61), SITE(128716)); Value st6_85840 = ({ const Value t203762 = T6_85837; ({ const Value t203763[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t203762, NM(559), SITE(128717), t203763, uint32_t(1)); }); }); Value rim4_85841 = ({ const Value t203764 = T6_85837; ({ const Value t203765[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t203764, NM(559), SITE(128718), t203765, uint32_t(1)); }); }); Value black2_85842 = ({ const Value t203766 = T6_85837; ({ const Value t203767[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t203766, NM(559), SITE(128719), t203767, uint32_t(1)); }); }); double n3_85843 = (3.0 + (2.0 * double(i32((num(({ const Value t203768[] = {Value(1.0)}; call(r4_85839, undefined, t203768, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t203769 = P15_85838; ({ const Value t203770[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st6_85840}; invoke(t203769, NM(476), SITE(128720), t203770, uint32_t(5)); }); });
(void)({ const Value t203771 = P15_85838; ({ const Value t203772[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_85841}; invoke(t203771, NM(476), SITE(128721), t203772, uint32_t(5)); }); });
{ double e_85844 = 0.0;
for (; (e_85844 < 8.0); (e_85844 = (e_85844 + 1.0))) {
(void)({ const Value t203774 = P15_85838; ({ const Value t203775[] = {Value(((-23.0) + (e_85844 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st6_85840}; invoke(t203774, NM(476), SITE(128722), t203775, uint32_t(5)); }); });
} }
for (Walk t203776(listed({listed({Value((-13.0)), Value(n3_85843), Value(0.9)}), listed({Value(13.4), Value((n3_85843 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t203776.next();) { const Value t203777 = listOf(t203776.now()); Value a2_85845 = element(t203777, 0.0); Value k_85846 = element(t203777, 1.0); Value h4_85847 = element(t203777, 2.0);
{
(void)({ const Value t203778 = P15_85838; ({ const Value t203779[] = {Value((num(a2_85845) - (1.8 * num(h4_85847)))), Value(2.3), Value((3.6 * num(h4_85847))), Value((2.4 * num(h4_85847))), ({ const Value t203780 = T6_85837; ({ const Value t203781[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t203780, NM(559), SITE(128723), t203781, uint32_t(1)); }); })}; invoke(t203778, NM(476), SITE(128724), t203779, uint32_t(5)); }); });
double y_85848 = (2.3 + (2.4 * num(h4_85847))); double w_85849 = (3.6 * num(h4_85847));
{ double e_85850 = 0.0;
for (; less(Value(e_85850), k_85846, 0); (e_85850 = (e_85850 + 1.0))) {
{
(void)({ const Value t203783 = P15_85838; ({ const Value t203784[] = {listed({listed({Value((num(a2_85845) - w_85849)), Value(y_85848)}), listed({Value((num(a2_85845) - (w_85849 * 0.7))), Value((y_85848 + 0.5)), Value((num(a2_85845) - (w_85849 * 0.4))), Value(({ double t203785 = y_85848; (t203785 + (1.15 * num(h4_85847))); }))}), listed({add(a2_85845, Value((w_85849 * 0.4))), Value(({ double t203786 = y_85848; (t203786 + (1.15 * num(h4_85847))); }))}), listed({add(a2_85845, Value((w_85849 * 0.7))), Value((y_85848 + 0.5)), add(a2_85845, Value(w_85849)), Value(y_85848)})}), black2_85842}; invoke(t203783, NM(747), SITE(128725), t203784, uint32_t(2)); }); });
(void)(y_85848 = ({ double t203787 = y_85848; (t203787 + (1.7 * num(h4_85847))); }));
(void)(w_85849 = (w_85849 * 0.84));
(void)({ const Value t203788 = P15_85838; ({ const Value t203789[] = {Value((num(a2_85845) - (w_85849 * 0.3))), Value(({ double t203790 = y_85848; (t203790 - (0.6 * num(h4_85847))); })), Value((w_85849 * 0.6)), Value((0.65 * num(h4_85847))), ({ const Value t203791 = T6_85837; ({ const Value t203792[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t203791, NM(559), SITE(128726), t203792, uint32_t(1)); }); }), Value(false)}; invoke(t203788, NM(476), SITE(128727), t203789, uint32_t(6)); }); });
}
} }
(void)({ const Value t203793 = P15_85838; ({ const Value t203794[] = {listed({listed({listed({a2_85845, Value((y_85848 - 0.4))}), listed({a2_85845, Value((y_85848 + 0.8))})})}), ({ const Value t203795 = T6_85837; ({ const Value t203796[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t203795, NM(559), SITE(128728), t203796, uint32_t(1)); }); }), Value(1.4)}; invoke(t203793, NM(210), SITE(128729), t203794, uint32_t(3)); }); });
}
}
for (Walk t203797(listed({Value((-1.0)), Value(1.0)})); t203797.next();) { Value d_85851 = t203797.now();
{
Value g_85852 = ({ const Value t203798 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t203799[] = {Value(function(w14148, "", 1, {d_85851}, 2))}; invoke(t203798, NM(16), SITE(128730), t203799, uint32_t(1)); }); });
(void)({ const Value t203800 = P15_85838; ({ const Value t203801[] = {g_85852, st6_85840}; invoke(t203800, NM(562), SITE(128731), t203801, uint32_t(2)); }); });
(void)({ const Value t203802 = P15_85838; ({ const Value t203803[] = {listed({listed({listed({Value((num(d_85851) * 1.1)), Value(7.9)}), listed({Value((num(d_85851) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_85851) * 1.1)), Value(6.4)}), listed({Value((num(d_85851) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_85851) * 1.1)), Value(4.7)}), listed({Value((num(d_85851) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_85851) * 1.1)), Value(2.8)}), listed({Value((num(d_85851) * 4.7)), Value(2.8)})})}), rim4_85841, Value(Jmax(1.0, (0.16 * num(get(T6_85837, NM(302), SITE(128732))))))}; invoke(t203802, NM(210), SITE(128733), t203803, uint32_t(3)); }); });
(void)({ const Value t203804 = P15_85838; ({ const Value t203805[] = {listed({listed({listed({Value((num(d_85851) * 7.6)), Value(0.0)}), listed({Value((num(d_85851) * 7.6)), Value(5.0)})})}), ({ const Value t203806 = T6_85837; ({ const Value t203807[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t203806, NM(559), SITE(128734), t203807, uint32_t(1)); }); }), Value(1.1)}; invoke(t203804, NM(210), SITE(128735), t203805, uint32_t(3)); }); });
(void)({ const Value t203808 = P15_85838; ({ const Value t203809[] = {listed({listed({Value(((num(d_85851) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_85851) * 7.6)), Value(5.7)}), listed({Value(((num(d_85851) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t203810 = T6_85837; ({ const Value t203811[] = {(less(d_85851, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t203810, NM(559), SITE(128736), t203811, uint32_t(1)); }); })}; invoke(t203808, NM(562), SITE(128737), t203809, uint32_t(2)); }); });
}
}
(void)({ const Value t203812 = P15_85838; ({ const Value t203813[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t203814 = T6_85837; ({ const Value t203815[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203814, NM(559), SITE(128738), t203815, uint32_t(1)); }); })}; invoke(t203812, NM(562), SITE(128739), t203813, uint32_t(2)); }); });
if (less(get(T6_85837, NM(302), SITE(128740)), Value(3.0), 1)) {
{
(void)({ const Value t203816 = K2_85835; ({ const Value t203817[] = {Value((num(get(i_85836, NM(103), SITE(128741))) - 1.0)), Value((num(get(i_85836, NM(493), SITE(128742))) - 1.5)), ({ Obj* t203818 = object(4); copyInto(t203818, ({ const Value t203819 = K2_85835; ({ const Value t203820[] = {get(i_85836, NM(492), SITE(128743))}; invoke(t203819, NM(631), SITE(128744), t203820, uint32_t(1)); }); })); t203818->put(NM(460), TX(13175)); t203818->put(NM(258), TX(13176)); t203818->put(NM(370), Value(1.0)); Value{t203818}; })}; invoke(t203816, NM(505), SITE(128745), t203817, uint32_t(3)); }); });
(void)({ const Value t203821 = K2_85835; ({ const Value t203822[] = {add(get(i_85836, NM(103), SITE(128746)), Value(7.0)), Value((num(get(i_85836, NM(493), SITE(128747))) - 1.5)), ({ Obj* t203823 = object(3); copyInto(t203823, ({ const Value t203824 = K2_85835; ({ const Value t203825[] = {add(get(i_85836, NM(492), SITE(128748)), Value(1.0))}; invoke(t203824, NM(631), SITE(128749), t203825, uint32_t(1)); }); })); t203823->put(NM(370), Value((-1.0))); t203823->put(NM(84), TX(1075)); Value{t203823}; })}; invoke(t203821, NM(505), SITE(128750), t203822, uint32_t(3)); }); });
}
}
if (less(get(get(K2_85835, NM(207), SITE(128751)), NM(65), SITE(128752)), Value(0.01), 1)) {
(void)({ const Value t203826[] = {K2_85835, P15_85838, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM16_3263, Value(1.0), Value(2.4)}; call(G.lampRow_3246, undefined, t203826, uint32_t(6)); });
}
return undefined;
}
// function 105123
Value w14208(const Call& c) { (void)c;      
return null;
}
// function 105946
Value w14259(const Call& c) { (void)c;     Value __86695 = c[0]; Value e_86696 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86696) * 2.0)))}), listed({Value(((-134.0) + (num(e_86696) * 13.0))), Value(15.0)})});
}
// woolstore 106425
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87052 = c[0]; Value i_87053 = c[1]; Value T6_87054 = c[2]; 
Value P15_87055 = ({ const Value t207318[] = {K2_87052, T6_87054, ({ const Value t207319[] = {T6_87054}; call(G.flip2_3305, undefined, t207319, uint32_t(1)); })}; call(G.P02_3302, undefined, t207318, uint32_t(3)); }); const Value t207320 = T6_87054; needObject(t207320); Value r4_87056 = get(t207320, NM(61), SITE(130794));
(void)({ const Value t207321 = P15_87055; ({ const Value t207322[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t207323 = T6_87054; ({ const Value t207324[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t207323, NM(559), SITE(130795), t207324, uint32_t(1)); }); })}; invoke(t207321, NM(476), SITE(130796), t207322, uint32_t(5)); }); });
(void)({ const Value t207325 = P15_87055; ({ const Value t207326[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t207327 = T6_87054; ({ const Value t207328[] = {({ Value t207330 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t207330, double(i32((num(({ const Value t207329[] = {Value(1.0)}; call(r4_87056, undefined, t207329, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t207327, NM(559), SITE(130797), t207328, uint32_t(1)); }); })}; invoke(t207325, NM(562), SITE(130798), t207326, uint32_t(2)); }); });
(void)({ const Value t207331 = P15_87055; ({ const Value t207332[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t207333[] = {K2_87052, Value(0.5)}; call(G.shade8_3304, undefined, t207333, uint32_t(2)); })}; invoke(t207331, NM(476), SITE(130799), t207332, uint32_t(5)); }); });
(void)({ const Value t207334 = P15_87055; ({ const Value t207335[] = {TX(13197), Value(0.0), Value(4.4), Value(1.1), ({ const Value t207336 = K2_87052; ({ const Value t207337[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t207336, NM(555), SITE(130800), t207337, uint32_t(2)); }); })}; invoke(t207334, NM(39), SITE(130801), t207335, uint32_t(5)); }); });
(void)({ const Value t207338 = P15_87055; ({ const Value t207339[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t207340[] = {K2_87052, Value(0.3)}; call(G.pane7_3185, undefined, t207340, uint32_t(2)); })}; invoke(t207338, NM(476), SITE(130802), t207339, uint32_t(5)); }); });
(void)({ const Value t207341 = P15_87055; ({ const Value t207342[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t207343[] = {K2_87052, Value(0.6)}; call(G.pane7_3185, undefined, t207343, uint32_t(2)); })}; invoke(t207341, NM(476), SITE(130803), t207342, uint32_t(5)); }); });
{ double e_87057 = 0.0;
for (; (e_87057 < 7.0); (e_87057 = (e_87057 + 1.0))) {
(void)({ const Value t207345 = P15_87055; ({ const Value t207346[] = {listed({listed({Value(((-15.0) + (Jmod(e_87057, 4.0) * 1.4))), Value((double(i32(e_87057) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_87057, 4.0) * 1.4))), Value((1.0 + double(i32(e_87057) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_87057, 4.0) * 1.4))), Value((1.0 + double(i32(e_87057) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_87057, 4.0) * 1.4))), Value((1.0 + double(i32(e_87057) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_87057, 4.0) * 1.4))), Value((double(i32(e_87057) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t207347 = T6_87054; ({ const Value t207348[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t207347, NM(559), SITE(130804), t207348, uint32_t(1)); }); })}; invoke(t207345, NM(747), SITE(130805), t207346, uint32_t(2)); }); });
} }
(void)({ const Value t207349 = P15_87055; ({ const Value t207350[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t207351 = T6_87054; ({ const Value t207352[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t207351, NM(559), SITE(130806), t207352, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_87054, NM(302), SITE(130807))))))}; invoke(t207349, NM(210), SITE(130808), t207350, uint32_t(3)); }); });
(void)({ const Value t207353[] = {K2_87052, ({ const Value t207354[] = {K2_87052, get(i_87053, NM(492), SITE(130809))}; call(G.day10_3092, undefined, t207354, uint32_t(2)); }), Value(function(w14309, "", 0, {K2_87052, i_87053, P15_87055}, 2))}; call(G.show_3094, undefined, t207353, uint32_t(3)); });
return undefined;
}
// longhorns 106620
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87190 = c[0]; Value q2_87191 = c[1]; Value T6_87192 = c[2]; 
double dir_87193 = (less(({ const Value t207675 = T6_87192; ({ const Value t207676[] = {Value(1.0)}; invoke(t207675, NM(61), SITE(131056), t207676, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207678 = listOf(({ const Value t207677[] = {K2_87190, T6_87192, Value(0.7), Value(36.0)}; call(G.pace2_3330, undefined, t207677, uint32_t(4)); })); Value u_87194 = element(t207678, 0.0); Value a2_87195 = element(t207678, 1.0); double n3_87196 = (4.0 + double(i32((num(({ const Value t207679 = T6_87192; ({ const Value t207680[] = {Value(2.0)}; invoke(t207679, NM(61), SITE(131057), t207680, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207681[] = {K2_87190, a2_87195, Value(function(w14332, "", 0, {Value(n3_87196), K2_87190, q2_87191, Value(dir_87193), u_87194, T6_87192}, 2))}; call(G.faded_3331, undefined, t207681, uint32_t(3)); });
return undefined;
}
// school 106734
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value e_87294 = c[0]; 
return ({ const Value t207919 = ({ const Value t207918[] = {e_87294}; call(G.dryDay2_3341, undefined, t207918, uint32_t(1)); }); !truthy(t207919) ? t207919 : Value(less(get(e_87294, NM(604), SITE(131224)), Value(5.0), 1)); });
}
// species 106919
Value w14372(const Call& c) { (void)c;     Value r4_87402 = c[0]; Value d_87403 = c[1]; 
return (less(r4_87402, Value(0.3), 0) ? listed({TX(512), Value(5.0), Value(10.0)}) : (less(r4_87402, Value(0.5), 0) ? listed({TX(2228), Value(3.0), Value(6.5)}) : (less(r4_87402, Value(0.56), 0) ? listed({TX(13075), Value(6.0), Value(11.0)}) : (less(r4_87402, Value((0.6 + (num(d_87403) * 0.02))), 0) ? listed({TX(13208), Value(6.0), Value(10.0)}) : (less(r4_87402, Value(0.84), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2569), Value(1.6), Value(3.6)}))))));
}
// bikes 108260
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87551 = c[0]; 
const Value t208440 = S44_87551; needObject(t208440); Value K2_87552 = get(t208440, NM(1199), SITE(131469)); Value r4_87553 = get(t208440, NM(61), SITE(131470)); double n3_87554 = (3.0 + double(i32((num(({ const Value t208441[] = {Value(1.0)}; call(r4_87553, undefined, t208441, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_87555 = 0.0;
for (; (e_87555 < (n3_87554 + 1.0)); (e_87555 = (e_87555 + 1.0))) {
(void)({ const Value t208443[] = {({ const Value t208444[] = {K2_87552, ({ const Value t208445 = K2_87552; ({ const Value t208446[] = {({ Value t208447 = get(S44_87551, NM(477), SITE(131471)); add(t208447, Value(((e_87555 - (n3_87554 / 2.0)) * 0.86))); }), get(S44_87551, NM(493), SITE(131472))}; invoke(t208445, NM(592), SITE(131473), t208446, uint32_t(2)); }); }), ({ const Value t208448 = K2_87552; ({ const Value t208449[] = {({ const Value t208450 = get(K2_87552, NM(500), SITE(131474)); ({ const Value t208451[] = {get(S44_87551, NM(477), SITE(131475))}; invoke(t208450, NM(42), SITE(131476), t208451, uint32_t(1)); }); }), get(S44_87551, NM(493), SITE(131477))}; invoke(t208448, NM(593), SITE(131478), t208449, uint32_t(2)); }); }), Value(({ Value t208453 = get(K2_87552, NM(116), SITE(131479)); (num(t208453) / num(({ Value t208452 = get(S44_87551, NM(493), SITE(131480)); add(t208452, get(K2_87552, NM(587), SITE(131481))); }))); })), get(S44_87551, NM(190), SITE(131482))}; call(G.pen5_3186, undefined, t208444, uint32_t(5)); }), Value(double(i32(({ double t208454 = (num(get(S44_87551, NM(495), SITE(131483))) * 3.0); (t208454 + e_87555); })) & i32(1023.0))), get(S44_87551, NM(559), SITE(131484))}; call(G.rear_3252, undefined, t208443, uint32_t(3)); });
} }
(void)({ const Value t208455 = S44_87551; ({ const Value t208456[] = {Value(function(w14446, "", 0, {S44_87551}, 2))}; invoke(t208455, NM(233), SITE(131485), t208456, uint32_t(1)); }); });
return undefined;
}
// r4 108339
Value f14454(double n3_87586, Value K2_87574, Value i_87576) { Globals& G = *now_; 
return ({ const Value t208525[] = {get(get(K2_87574, NM(500), SITE(131529)), NM(492), SITE(131530)), Value((3400.0 + n3_87586)), i_87576}; call(G.hash_268, undefined, t208525, uint32_t(3)); });
}
// villa 110268
Value w14604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88253 = c[0]; Value i_88254 = c[1]; Value T6_88255 = c[2]; 
Value P15_88256 = ({ const Value t209976[] = {K2_88253, i_88254, T6_88255}; call(G.begin_3433, undefined, t209976, uint32_t(3)); }); Value mat5_88257 = ({ const Value t209977[] = {K2_88253}; call(G.near6_3183, undefined, t209977, uint32_t(1)); }); Value q2_88258 = ({ const Value t209978[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_88257, undefined, t209978, uint32_t(1)); }); Value tile2_88259 = ({ const Value t209979[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_88257, undefined, t209979, uint32_t(1)); }); Value dark5_88260 = ({ const Value t209980 = K2_88253; ({ const Value t209981[] = {({ const Value t209982 = K2_88253; ({ const Value t209983[] = {({ const Value t209984 = get(K2_88253, NM(207), SITE(132332)); ({ const Value t209985[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t209984, NM(193), SITE(132333), t209985, uint32_t(1)); }); }), G.WARM18_3423, Value((0.8 * num(({ const Value t209986 = get(K2_88253, NM(207), SITE(132334)); ({ const Value t209987[] = {Value(0.4), Value(0.5)}; invoke(t209986, NM(154), SITE(132335), t209987, uint32_t(2)); }); }))))}; invoke(t209982, NM(556), SITE(132336), t209983, uint32_t(3)); }); })}; invoke(t209980, NM(555), SITE(132337), t209981, uint32_t(1)); }); });
(void)({ const Value t209988 = P15_88256; ({ const Value t209989[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_88258}; invoke(t209988, NM(476), SITE(132338), t209989, uint32_t(5)); }); });
(void)({ const Value t209990 = P15_88256; ({ const Value t209991[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile2_88259}; invoke(t209990, NM(562), SITE(132339), t209991, uint32_t(2)); }); });
(void)({ const Value t209992 = P15_88256; ({ const Value t209993[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_88258}; invoke(t209992, NM(476), SITE(132340), t209993, uint32_t(5)); }); });
(void)({ const Value t209994 = P15_88256; ({ const Value t209995[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile2_88259}; invoke(t209994, NM(562), SITE(132341), t209995, uint32_t(2)); }); });
{ double e_88261 = 0.0;
for (; (e_88261 < 5.0); (e_88261 = (e_88261 + 1.0))) {
{
double x_88262 = ((-11.6) + (e_88261 * 3.4));
(void)({ const Value t209997 = P15_88256; ({ const Value t209998[] = {listed({listed({Value(x_88262), Value(0.0)}), listed({Value(x_88262), Value(2.6)}), listed({Value(x_88262), Value(4.0), Value((x_88262 + 1.2)), Value(4.0)}), listed({Value((x_88262 + 2.4)), Value(4.0), Value((x_88262 + 2.4)), Value(2.6)}), listed({Value((x_88262 + 2.4)), Value(0.0)})}), dark5_88260}; invoke(t209997, NM(747), SITE(132342), t209998, uint32_t(2)); }); });
(void)({ const Value t209999 = P15_88256; ({ const Value t210000[] = {Value((x_88262 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t210001[] = {K2_88253, ({ const Value t210002[] = {get(i_88254, NM(492), SITE(132343)), Value(e_88261)}; call(G.hash_268, undefined, t210002, uint32_t(2)); })}; call(G.pane7_3185, undefined, t210001, uint32_t(2)); })}; invoke(t209999, NM(476), SITE(132344), t210000, uint32_t(5)); }); });
}
} }
(void)({ const Value t210003 = P15_88256; ({ const Value t210004[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t210005[] = {K2_88253, Value(0.3)}; call(G.pane7_3185, undefined, t210005, uint32_t(2)); })}; invoke(t210003, NM(747), SITE(132345), t210004, uint32_t(2)); }); });
(void)({ const Value t210006 = P15_88256; ({ const Value t210007[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t210008[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_88257, undefined, t210008, uint32_t(1)); })}; invoke(t210006, NM(476), SITE(132346), t210007, uint32_t(5)); }); });
for (Walk t210009(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t210009.next();) { const Value t210010 = listOf(t210009.now()); Value x_88263 = element(t210010, 0.0); Value h4_88264 = element(t210010, 1.0);
(void)({ double t210012 = double(i32(num(add(get(i_88254, NM(492), SITE(132347)), x_88263))) | i32(0.0)); f3303(K2_88253, P15_88256, x_88263, h4_88264, Value(t210012), ({ const Value t210011[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_88257, undefined, t210011, uint32_t(1)); }), TX(2240)); });
}
(void)({ const Value t210013[] = {K2_88253, P15_88256, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM18_3423}; call(G.lampRow_3246, undefined, t210013, uint32_t(4)); });
return undefined;
}
// stilthouse 110344
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88302 = c[0]; Value i_88303 = c[1]; Value T6_88304 = c[2]; 
const Value t210183 = T6_88304; needObject(t210183); Value r4_88305 = get(t210183, NM(61), SITE(132435)); Value P15_88306 = ({ const Value t210184[] = {K2_88302, i_88303, T6_88304}; call(G.float_3435, undefined, t210184, uint32_t(3)); }); double w_88307 = (9.0 + (3.0 * num(({ const Value t210185[] = {Value(1.0)}; call(r4_88305, undefined, t210185, uint32_t(1)); })))); Value q2_88308 = ({ const Value t210186 = T6_88304; ({ const Value t210187[] = {({ Value t210188 = G.CONCH_3432; element(t210188, Jmod(num(get(i_88303, NM(492), SITE(132436))), 6.0)); })}; invoke(t210186, NM(559), SITE(132437), t210187, uint32_t(1)); }); }); Value wood5_88309 = ({ const Value t210189 = T6_88304; ({ const Value t210190[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t210189, NM(559), SITE(132438), t210190, uint32_t(1)); }); });
(void)({ const Value t210191 = P15_88306; ({ const Value t210192[] = {({ const Value t210195 = ({ const Value t210193 = global(NM(122), SITE(132439)); ({ const Value t210194[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14612, "", 2, {Value(w_88307)}, 2))}; invoke(t210193, NM(123), SITE(132440), t210194, uint32_t(2)); }); }); ({ const Value t210196[] = {listed({listed({listed({Value((((-w_88307) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_88307 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t210195, NM(358), SITE(132441), t210196, uint32_t(1)); }); }), wood5_88309, Value(Jmax(1.1, (0.22 * num(get(P15_88306, NM(302), SITE(132442))))))}; invoke(t210191, NM(210), SITE(132443), t210192, uint32_t(3)); }); });
(void)({ const Value t210197 = P15_88306; ({ const Value t210198[] = {Value((((-w_88307) / 2.0) - 2.6)), Value(3.3), Value((w_88307 + 5.2)), Value(0.4), wood5_88309}; invoke(t210197, NM(476), SITE(132444), t210198, uint32_t(5)); }); });
(void)({ const Value t210199 = P15_88306; ({ const Value t210200[] = {listed({listed({listed({Value((((-w_88307) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_88307) / 2.0)), Value(4.7)})}), listed({listed({Value((w_88307 / 2.0)), Value(4.7)}), listed({Value(((w_88307 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_88307) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_88307) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_88307 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_88307 / 2.0) + 2.6)), Value(4.7)})})}), wood5_88309}; invoke(t210199, NM(210), SITE(132445), t210200, uint32_t(2)); }); });
(void)({ const Value t210201 = P15_88306; ({ const Value t210202[] = {Value(((-w_88307) / 2.0)), Value(3.7), Value(w_88307), Value(3.2), q2_88308}; invoke(t210201, NM(476), SITE(132446), t210202, uint32_t(5)); }); });
(void)({ const Value t210203 = P15_88306; ({ const Value t210204[] = {listed({listed({Value((((-w_88307) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_88307) * 0.3)), Value(9.2)}), listed({Value((w_88307 * 0.3)), Value(9.2)}), listed({Value(((w_88307 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t210205 = T6_88304; ({ const Value t210206[] = {({ Value t210207 = G.TIN4_3431; element(t210207, Jmod(num(get(i_88303, NM(492), SITE(132447))), 3.0)); })}; invoke(t210205, NM(559), SITE(132448), t210206, uint32_t(1)); }); })}; invoke(t210203, NM(562), SITE(132449), t210204, uint32_t(2)); }); });
(void)({ const Value t210208 = P15_88306; ({ const Value t210209[] = {Value(((-w_88307) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t210210[] = {K2_88302, ({ const Value t210211[] = {Value(2.0)}; call(r4_88305, undefined, t210211, uint32_t(1)); })}; call(G.pane7_3185, undefined, t210210, uint32_t(2)); })}; invoke(t210208, NM(476), SITE(132450), t210209, uint32_t(5)); }); });
(void)({ const Value t210212 = P15_88306; ({ const Value t210213[] = {Value((w_88307 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t210214[] = {K2_88302, ({ const Value t210215[] = {Value(3.0)}; call(r4_88305, undefined, t210215, uint32_t(1)); })}; call(G.pane7_3185, undefined, t210214, uint32_t(2)); })}; invoke(t210212, NM(476), SITE(132451), t210213, uint32_t(5)); }); });
(void)({ const Value t210216 = P15_88306; ({ const Value t210217[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t210218 = T6_88304; ({ const Value t210219[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t210218, NM(559), SITE(132452), t210219, uint32_t(1)); }); })}; invoke(t210216, NM(476), SITE(132453), t210217, uint32_t(5)); }); });
(void)({ const Value t210220[] = {K2_88302, P15_88306, Value(((w_88307 / 2.0) + 6.0)), Value(5.0), ({ const Value t210221 = T6_88304; ({ const Value t210222[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t210221, NM(559), SITE(132454), t210222, uint32_t(1)); }); }), made(SHAPE(575), {Value(0.7)})}; call(G.boat2_3420, undefined, t210220, uint32_t(6)); });
{ double e_88312 = 0.0;
for (; (e_88312 < 5.0); (e_88312 = (e_88312 + 1.0))) {
{
(void)({ Value t210229 = get(K2_88302, NM(186), SITE(132459)); ({ const Value t210228 = ({ const Value t210224 = K2_88302; ({ const Value t210225[] = {({ const Value t210226 = K2_88302; ({ const Value t210227[] = {get(get(K2_88302, NM(207), SITE(132455)), NM(104), SITE(132456)), G.BLACK15_3424, Value(0.2)}; invoke(t210226, NM(556), SITE(132457), t210227, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_88312)))}; invoke(t210224, NM(555), SITE(132458), t210225, uint32_t(2)); }); }); set(t210229, NM(27), t210228, SITE(132460)); t210228; }); });
double d_88313 = ({ double t210232 = ((num(({ const Value t210230[] = {Value((30.0 + e_88312))}; call(r4_88305, undefined, t210230, uint32_t(1)); })) - 0.5) * 1.6); (t210232 + (0.25 * std::sin(({ double t210231 = (num(get(K2_88302, NM(502), SITE(132461))) * 0.7); (t210231 + (e_88312 * 1.9)); })))); }); double g_88314 = ((w_88307 + 3.0) - (e_88312 * 1.1));
(void)({ const Value t210233 = get(K2_88302, NM(186), SITE(132462)); ({ const Value t210234[] = {({ const Value t210235 = P15_88306; ({ const Value t210236[] = {Value((d_88313 - (g_88314 / 2.0)))}; invoke(t210235, NM(477), SITE(132463), t210236, uint32_t(1)); }); }), ({ const Value t210237 = P15_88306; ({ const Value t210238[] = {Value(((-0.1) - (e_88312 * 0.42)))}; invoke(t210237, NM(560), SITE(132464), t210238, uint32_t(1)); }); }), Value((g_88314 * num(get(P15_88306, NM(302), SITE(132465))))), Value((0.26 * num(get(P15_88306, NM(302), SITE(132466)))))}; invoke(t210233, NM(46), SITE(132467), t210234, uint32_t(4)); }); });
}
} }
return undefined;
}
// shower 111003
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88751 = c[0]; Value q2_88752 = c[1]; Value T6_88753 = c[2]; 
Value P15_88754 = ({ const Value t211705[] = {K2_88751, T6_88753}; call(G.small6_3434, undefined, t211705, uint32_t(2)); });
(void)({ const Value t211706 = P15_88754; ({ const Value t211707[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t211708 = T6_88753; ({ const Value t211709[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t211708, NM(204), SITE(133355), t211709, uint32_t(1)); }); }), Value(1.6)}; invoke(t211706, NM(210), SITE(133356), t211707, uint32_t(3)); }); });
(void)({ const Value t211710 = P15_88754; ({ const Value t211711[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t211712 = T6_88753; ({ const Value t211713[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t211712, NM(204), SITE(133357), t211713, uint32_t(1)); }); })}; invoke(t211710, NM(476), SITE(133358), t211711, uint32_t(5)); }); });
if ((less(get(get(K2_88751, NM(207), SITE(133359)), NM(65), SITE(133360)), Value(0.5), 0) && less(get(get(K2_88751, NM(501), SITE(133361)), NM(490), SITE(133362)), Value(20.0), 1))) {
{
(void)({ const Value t211714[] = {K2_88751, add(get(q2_88752, NM(103), SITE(133363)), Value(0.3)), get(q2_88752, NM(493), SITE(133364)), get(q2_88752, NM(495), SITE(133365)), made(SHAPE(2122), {TX(500), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K2_88751, NM(502), SITE(133366))) * 6.0)))))})})}; call(G.swim_3440, undefined, t211714, uint32_t(5)); });
(void)({ const Value t211715 = P15_88754; ({ const Value t211716[] = {({ const Value t211717 = global(NM(122), SITE(133367)); ({ const Value t211718[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14665, "", 2, {K2_88751, q2_88752}, 2))}; invoke(t211717, NM(123), SITE(133368), t211718, uint32_t(2)); }); }), ({ const Value t211719 = K2_88751; ({ const Value t211720[] = {G.WHITE17_3422, Value(0.5)}; invoke(t211719, NM(555), SITE(133369), t211720, uint32_t(2)); }); }), Value(0.8)}; invoke(t211715, NM(210), SITE(133370), t211716, uint32_t(3)); }); });
}
}
return undefined;
}
// fireflies 111355
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89038 = c[0]; Value q2_89039 = c[1]; Value T6_89040 = c[2]; 
const Value t212576 = K2_89038; needObject(t212576); Value c2_89041 = get(t212576, NM(186), SITE(133969)); Value css12_89042 = get(t212576, NM(555), SITE(133970)); Value L5_89043 = get(t212576, NM(207), SITE(133971)); Value time_89044 = get(t212576, NM(502), SITE(133972));
if (less(get(get(K2_89038, NM(501), SITE(133973)), NM(489), SITE(133974)), Value(0.3), 1)) {
return undefined;
}
{ double j_89045 = 0.0;
for (; (j_89045 < 20.0); (j_89045 = (j_89045 + 1.0))) {
{
double p_89046 = ({ double t212582 = Jpow(Jmax(0.0, std::sin(({ double t212580 = (num(time_89044) * (0.7 + (0.5 * num(({ const Value t212578 = T6_89040; ({ const Value t212579[] = {Value(j_89045)}; invoke(t212578, NM(61), SITE(133975), t212579, uint32_t(1)); }); }))))); (t212580 + (j_89045 * 2.4)); }))), 6.0); (t212582 * num(({ const Value t212581[] = {get(L5_89043, NM(65), SITE(133976)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t212581, uint32_t(3)); }))); });
if ((p_89046 < 0.03)) {
continue;
}
Value X_89047 = ({ Value t212587 = ({ Value t212585 = get(q2_89039, NM(103), SITE(133977)); add(t212585, Value(((num(({ const Value t212583 = T6_89040; ({ const Value t212584[] = {Value((20.0 + j_89045))}; invoke(t212583, NM(61), SITE(133978), t212584, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t212587, Value((0.8 * std::sin(({ double t212586 = (num(time_89044) * 0.5); (t212586 + j_89045); }))))); }); double z_89048 = ({ Value t212590 = get(q2_89039, NM(493), SITE(133979)); (num(t212590) - (5.0 * num(({ const Value t212588 = T6_89040; ({ const Value t212589[] = {Value((40.0 + j_89045))}; invoke(t212588, NM(61), SITE(133980), t212589, uint32_t(1)); }); })))); }); double m3_89049 = ({ Value t212591 = get(K2_89038, NM(116), SITE(133981)); (num(t212591) / num(add(Value(z_89048), get(K2_89038, NM(587), SITE(133982))))); }); Value x_89050 = ({ const Value t212592 = K2_89038; ({ const Value t212593[] = {X_89047, Value(z_89048)}; invoke(t212592, NM(592), SITE(133983), t212593, uint32_t(2)); }); }); Value y_89051 = ({ const Value t212594 = K2_89038; ({ const Value t212595[] = {({ Value t212600 = add(({ const Value t212596 = get(K2_89038, NM(104), SITE(133984)); ({ const Value t212597[] = {X_89047, Value(z_89048)}; invoke(t212596, NM(81), SITE(133985), t212597, uint32_t(2)); }); }), Value(0.5)); add(t212600, Value((2.0 * num(({ const Value t212598 = T6_89040; ({ const Value t212599[] = {Value((60.0 + j_89045))}; invoke(t212598, NM(61), SITE(133986), t212599, uint32_t(1)); }); }))))); }), Value(z_89048)}; invoke(t212594, NM(593), SITE(133987), t212595, uint32_t(2)); }); });
(void)({ const Value t212601[] = {K2_89038, x_89050, y_89051, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_89046))}; call(G.glow3_3187, undefined, t212601, uint32_t(6)); });
(void)({ const Value t212603 = ({ const Value t212602[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_89046)}; call(css12_89042, undefined, t212602, uint32_t(2)); }); set(c2_89041, NM(27), t212603, SITE(133988)); t212603; });
(void)({ const Value t212604 = c2_89041; ({ const Value t212605[] = {Value((num(x_89050) - 0.8)), Value((num(y_89051) - 0.8)), Value(1.6), Value(1.6)}; invoke(t212604, NM(46), SITE(133989), t212605, uint32_t(4)); }); });
(void)({ m3_89049; undefined; });
}
} }
return undefined;
}
// function 112642
Value w14781(const Call& c) { (void)c;     Value x_89445 = c[0]; 
return listed({x_89445, Value(3.6)});
}
// function 112795
Value w14792(const Call& c) { (void)c;     Value __89534 = c[0]; Value e_89535 = c[1]; 
return listed({Value(((-36.0) + (num(e_89535) * 9.0))), Value(3.6)});
}
// function 113128
Value w14825(const Call& c) { (void)c;   const double x02_89780 = num(c.fn->held_()[0]);  Value __89787 = c[0]; Value e_89788 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89780 / 42.0))), e_89788)) * 42.0));
}
// function 113128
Value w14826(const Call& c) { (void)c;   const double x12_89781 = num(c.fn->held_()[0]);  Value x_89789 = c[0]; 
return Value(((std::fabs(num(x_89789)) > 190.0) && less(x_89789, Value(x12_89781), 2)));
}
// bigdish 113440
Value w14854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89995 = c[0]; Value i_89996 = c[1]; Value T6_89997 = c[2]; 
Value P15_89998 = ({ const Value t215486[] = {K2_89995, T6_89997}; call(G.P04_3496, undefined, t215486, uint32_t(2)); }); const Value t215487 = T6_89997; needObject(t215487); Value mat5_89999 = get(t215487, NM(559), SITE(135521)); Value m3_90000 = get(t215487, NM(302), SITE(135522)); Value w_90001 = ({ const Value t215488[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_89999, undefined, t215488, uint32_t(1)); }); Value g_90002 = ({ const Value t215489[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_89999, undefined, t215489, uint32_t(1)); }); double a2_90003 = (0.5 + (0.24 * std::sin(num(({ double t215490 = (num(get(K2_89995, NM(502), SITE(135523))) * 0.01); add(Value(t215490), get(i_89996, NM(492), SITE(135524))); }))))); const Value t215491 = K2_89995; needObject(t215491); Value c2_90004 = get(t215491, NM(186), SITE(135525));
(void)({ const Value t215492 = P15_89998; ({ const Value t215493[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t215494[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_89999, undefined, t215494, uint32_t(1)); })}; invoke(t215492, NM(476), SITE(135526), t215493, uint32_t(5)); }); });
(void)({ const Value t215495 = P15_89998; ({ const Value t215496[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t215497[] = {K2_89995, Value(0.4)}; call(G.pane7_3185, undefined, t215497, uint32_t(2)); })}; invoke(t215495, NM(476), SITE(135527), t215496, uint32_t(5)); }); });
(void)({ const Value t215498 = P15_89998; ({ const Value t215499[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_90002}; invoke(t215498, NM(562), SITE(135528), t215499, uint32_t(2)); }); });
(void)({ const Value t215500 = c2_90004; invoke(t215500, NM(35), SITE(135529), nullptr, uint32_t(0)); });
(void)({ const Value t215501 = c2_90004; ({ const Value t215502[] = {({ const Value t215503 = P15_89998; ({ const Value t215504[] = {Value(0.0)}; invoke(t215503, NM(477), SITE(135530), t215504, uint32_t(1)); }); }), ({ const Value t215505 = P15_89998; ({ const Value t215506[] = {Value(12.2)}; invoke(t215505, NM(560), SITE(135531), t215506, uint32_t(1)); }); })}; invoke(t215501, NM(187), SITE(135532), t215502, uint32_t(2)); }); });
(void)({ const Value t215507 = c2_90004; ({ const Value t215508[] = {Value((-a2_90003))}; invoke(t215507, NM(279), SITE(135533), t215508, uint32_t(1)); }); });
Value D11_90005 = ({ const Value t215509[] = {K2_89995, Value(0.0), Value(0.0), Value((num(m3_90000) * 0.62)), get(T6_89997, NM(49), SITE(135534))}; call(G.pen5_3186, undefined, t215509, uint32_t(5)); });
(void)({ const Value t215510 = D11_90005; ({ const Value t215511[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_90001}; invoke(t215510, NM(747), SITE(135535), t215511, uint32_t(2)); }); });
(void)({ const Value t215512 = D11_90005; ({ const Value t215513[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_90002}; invoke(t215512, NM(747), SITE(135536), t215513, uint32_t(2)); }); });
(void)({ const Value t215514 = D11_90005; ({ const Value t215515[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_90002, Value(1.2)}; invoke(t215514, NM(210), SITE(135537), t215515, uint32_t(3)); }); });
(void)({ const Value t215516 = D11_90005; ({ const Value t215517[] = {Value(0.0), Value(13.0), Value(0.8), w_90001}; invoke(t215516, NM(349), SITE(135538), t215517, uint32_t(4)); }); });
(void)({ const Value t215518 = D11_90005; ({ const Value t215519[] = {({ const Value t215520 = global(NM(122), SITE(135539)); ({ const Value t215521[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14855, "", 2, {}, 2))}; invoke(t215520, NM(123), SITE(135540), t215521, uint32_t(2)); }); }), g_90002, Value(1.0)}; invoke(t215518, NM(210), SITE(135541), t215519, uint32_t(3)); }); });
(void)({ const Value t215522 = c2_90004; invoke(t215522, NM(40), SITE(135542), nullptr, uint32_t(0)); });
(void)({ const Value t215523 = P15_89998; ({ const Value t215524[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_90002, Value(1.0)}; invoke(t215523, NM(210), SITE(135543), t215524, uint32_t(3)); }); });
(void)({ const Value t215525[] = {K2_89995, P15_89998, listed({listed({Value(0.0), Value(5.0)})}), G.WARM19_3489, Value(1.0), Value(4.0)}; call(G.lampRow_3246, undefined, t215525, uint32_t(6)); });
return undefined;
}
// function 113482
Value w14864(const Call& c) { (void)c;     const Value t215650 = listOf(c[0]); Value x_90047 = element(t215650, 0.0); Value y_90048 = element(t215650, 1.0); 
return f14862(x_90047, y_90048);
}
// function 114947
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value e_90571 = c[0]; 
return ({ const Value t216958 = ({ const Value t216957 = ({ const Value t216956[] = {e_90571}; call(G.night6_3572, undefined, t216956, uint32_t(1)); }); !truthy(t216957) ? t216957 : Value(less(get(e_90571, NM(614), SITE(136388)), Value(70.0), 1)); }); !truthy(t216958) ? t216958 : Value(less(get(e_90571, NM(614), SITE(136389)), Value(170.0), 0)); });
}
// campus 116231
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91170 = c[0]; Value w_91171 = c[1]; Value h4_91172 = c[2]; Value sd_91173 = c[3]; Value n3_91174 = c[4]; 
double H7_91176 = Jmin(num(h4_91172), 12.5); Value brick2_91177 = ({ Value t217990 = (truthy(double(i32(num(n3_91174)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t217990, (less(f15123(1.0, sd_91173), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_91178 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_91179 = Jmod((Jmod(num(n3_91174), 7.0) + 7.0), 7.0); Value what_91180 = element(({ Value t217991 = G.FACULTY_3671; element(t217991, Jmod((Jmod(std::floor((num(n3_91174) / 7.0)), 3.0) + 3.0), 3.0)); }), t_91179);
(void)({ const Value t217992 = B14_91170; ({ const Value t217993[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91176), brick2_91177}; invoke(t217992, NM(476), SITE(136965), t217993, uint32_t(5)); }); });
(void)({ const Value t217994 = B14_91170; ({ const Value t217995[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_91178}; invoke(t217994, NM(476), SITE(136966), t217995, uint32_t(5)); }); });
(void)({ const Value t217996 = B14_91170; ({ const Value t217997[] = {Value((-7.2)), Value((H7_91176 - 0.5)), Value(14.4), Value(0.5), stone3_91178}; invoke(t217996, NM(476), SITE(136967), t217997, uint32_t(5)); }); });
double f3_91181 = Jmax(1.0, Jround(((H7_91176 - 1.4) / 4.4))); double hh_91182 = ((H7_91176 - 1.6) / f3_91181);
{ double i_91184 = 0.0;
for (; (i_91184 < f3_91181); (i_91184 = (i_91184 + 1.0))) {
{ double e_91185 = 0.0;
for (; (e_91185 < 5.0); (e_91185 = (e_91185 + 1.0))) {
{
if (((e_91185 == 2.0) && !truthy(i_91184))) {
continue;
}
double X_91186 = ((-6.4) + (e_91185 * 2.85)); double Y_91187 = (1.3 + (i_91184 * hh_91182));
(void)({ const Value t218000 = B14_91170; ({ const Value t218001[] = {Value((X_91186 - 0.12)), Value((Y_91187 - 0.12)), Value(1.64), Value(((hh_91182 * 0.74) + 0.24)), stone3_91178, Value(0.2)}; invoke(t218000, NM(476), SITE(136968), t218001, uint32_t(6)); }); });
(void)({ const Value t218002 = B14_91170; ({ const Value t218003[] = {Value(X_91186), Value(Y_91187), Value(1.4), Value((hh_91182 * 0.74)), ({ const Value t218004 = B14_91170; ({ const Value t218005[] = {(truthy(Jmod(e_91185, 3.0)) ? G.WARM21_3636 : G.COOL2_3637), Value(0.95), Value(0.34)}; invoke(t218004, NM(220), SITE(136969), t218005, uint32_t(3)); }); }), Value(0.5)}; invoke(t218002, NM(476), SITE(136970), t218003, uint32_t(6)); }); });
(void)({ const Value t218006 = B14_91170; ({ const Value t218007[] = {listed({listed({Value((X_91186 + 0.7)), Value(Y_91187)}), listed({Value((X_91186 + 0.7)), Value((Y_91187 + (hh_91182 * 0.74)))})}), stone3_91178, Value(0.07)}; invoke(t218006, NM(49), SITE(136971), t218007, uint32_t(3)); }); });
(void)({ const Value t218008 = B14_91170; ({ const Value t218009[] = {listed({listed({Value(X_91186), Value((Y_91187 + (hh_91182 * 0.4)))}), listed({Value((X_91186 + 1.4)), Value((Y_91187 + (hh_91182 * 0.4)))})}), stone3_91178, Value(0.06)}; invoke(t218008, NM(49), SITE(136972), t218009, uint32_t(3)); }); });
if ((!truthy(t_91179) && !truthy(i_91184))) {
{ double k_91188 = 0.0;
for (; (k_91188 < 4.0); (k_91188 = (k_91188 + 1.0))) {
(void)({ const Value t218011 = B14_91170; ({ const Value t218012[] = {Value(((X_91186 + 0.08) + (k_91188 * 0.32))), Value((Y_91187 + 0.1)), Value(0.26), Value((hh_91182 * 0.28)), ({ const Value t218013[] = {B14_91170, ({ Value t218015 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t218015, double(i32(({ double t218014 = k_91188; (t218014 + e_91185); })) & i32(3.0))); })}; call(G.dim4_3662, undefined, t218013, uint32_t(2)); }), Value(0.0)}; invoke(t218011, NM(476), SITE(136973), t218012, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t218016 = B14_91170; ({ const Value t218017[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_91178, Value(0.5)}; invoke(t218016, NM(562), SITE(136974), t218017, uint32_t(3)); }); });
(void)({ const Value t218018 = B14_91170; ({ const Value t218019[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_91178}; invoke(t218018, NM(476), SITE(136975), t218019, uint32_t(5)); }); });
for (Walk t218020(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t218020.next();) { Value x_91189 = t218020.now();
(void)({ const Value t218021 = B14_91170; ({ const Value t218022[] = {x_91189, Value(0.3), Value(0.24), Value(3.0), stone3_91178, Value(0.3)}; invoke(t218021, NM(476), SITE(136976), t218022, uint32_t(6)); }); });
}
(void)({ const Value t218023 = B14_91170; ({ const Value t218024[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t218023, NM(476), SITE(136977), t218024, uint32_t(6)); }); });
(void)({ const Value t218025 = B14_91170; ({ const Value t218026[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_91178}; invoke(t218025, NM(476), SITE(136978), t218026, uint32_t(5)); }); });
(void)({ const Value t218027 = B14_91170; ({ const Value t218028[] = {what_91180, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B14_91170, NM(126), SITE(136979))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t218027, NM(39), SITE(136980), t218028, uint32_t(5)); }); });
if (less(f15123(3.0, sd_91173), Value(0.5), 0)) {
{ double y_91190 = 0.0;
for (; (y_91190 < (H7_91176 * 0.8)); (void)(y_91190 = (y_91190 + 0.62))) {
(void)({ const Value t218030 = B14_91170; ({ const Value t218031[] = {Value((-7.1)), Value(y_91190), Value((1.1 + ({ double t218033 = (1.5 * num(({ const Value t218032[] = {sd_91173, Value(77.0), Value(double(i32((y_91190 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t218032, uint32_t(3)); }))); (t218033 * (1.0 - (y_91190 / H7_91176))); }))), Value(0.8), add(sd_91173, Value((y_91190 > 3.0))), Value(1.6)}; invoke(t218030, NM(97), SITE(136981), t218031, uint32_t(6)); }); });
} }
}
if ((t_91179 == 4.0)) {
{
(void)({ const Value t218034 = B14_91170; ({ const Value t218035[] = {Value((-2.6)), Value(H7_91176), Value(5.2), Value(0.8), stone3_91178}; invoke(t218034, NM(476), SITE(136982), t218035, uint32_t(5)); }); });
(void)({ const Value t218036 = B14_91170; ({ const Value t218037[] = {listed({listed({Value((-2.6)), Value((H7_91176 + 0.8))}), listed({Value((-2.6)), Value((H7_91176 + 3.6)), Value(0.0), Value((H7_91176 + 3.6))}), listed({Value(2.6), Value((H7_91176 + 3.6)), Value(2.6), Value((H7_91176 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t218036, NM(562), SITE(136983), t218037, uint32_t(2)); }); });
(void)({ const Value t218038 = B14_91170; ({ const Value t218039[] = {listed({listed({Value(0.3), Value((H7_91176 + 0.8))}), listed({Value(0.4), Value((H7_91176 + 3.1))}), listed({Value(1.1), Value((H7_91176 + 2.8))}), listed({Value(1.1), Value((H7_91176 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t218038, NM(562), SITE(136984), t218039, uint32_t(3)); }); });
(void)({ const Value t218040 = B14_91170; ({ const Value t218041[] = {listed({listed({Value(0.7), Value((H7_91176 + 1.4))}), listed({Value(1.9), Value((H7_91176 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t218040, NM(49), SITE(136985), t218041, uint32_t(3)); }); });
}
} else {
if ((t_91179 == 6.0)) {
{
(void)({ const Value t218042 = B14_91170; ({ const Value t218043[] = {listed({listed({Value((-4.0)), Value(H7_91176)}), listed({Value((-4.0)), Value((H7_91176 + 1.6))}), listed({Value(0.0), Value((H7_91176 + 2.8))}), listed({Value(4.0), Value((H7_91176 + 1.6))}), listed({Value(4.0), Value(H7_91176)})}), ({ const Value t218044 = B14_91170; ({ const Value t218045[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t218044, NM(220), SITE(136986), t218045, uint32_t(3)); }); }), Value(0.6)}; invoke(t218042, NM(562), SITE(136987), t218043, uint32_t(3)); }); });
(void)({ const Value t218046 = B14_91170; ({ const Value t218047[] = {Value((-3.6)), Value(H7_91176), Value(7.2), Value(1.4), sd_91173, Value(1.2)}; invoke(t218046, NM(97), SITE(136988), t218047, uint32_t(6)); }); });
}
} else {
(void)({ const Value t218048 = B14_91170; ({ const Value t218049[] = {Value((-7.0)), Value(H7_91176), Value(14.0), Value(0.9), sd_91173, Value(0.7)}; invoke(t218048, NM(97), SITE(136989), t218049, uint32_t(6)); }); });
}
}
return undefined;
}
// shed 116761
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91463 = c[0]; 
(void)({ const Value t218760 = E2_91463; ({ const Value t218761[] = {TX(4761), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_91463, NM(495), SITE(137395)))), 3.0))}; invoke(t218760, NM(716), SITE(137396), t218761, uint32_t(6)); }); });
if (less(get(E2_91463, NM(1136), SITE(137397)), Value(0.3), 1)) {
{
(void)({ const Value t218762 = get(E2_91463, NM(876), SITE(137398)); ({ const Value t218763[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218764 = E2_91463; ({ const Value t218765[] = {G.POST2_3676}; invoke(t218764, NM(178), SITE(137399), t218765, uint32_t(1)); }); }), Value(true)}; invoke(t218762, NM(476), SITE(137400), t218763, uint32_t(6)); }); });
(void)({ const Value t218766 = E2_91463; ({ const Value t218767[] = {Value(1.0), Value(2.7), made(SHAPE(2169), {TX(1320), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t218766, NM(425), SITE(137401), t218767, uint32_t(3)); }); });
}
}
return undefined;
}
// FOUNTAIN 117406
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91595 = c[0]; Value w_91596 = c[1]; 
(void)({ const Value t218998 = B14_91595; ({ const Value t218999[] = {listed({listed({Value(((-num(w_91596)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_91596)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_91596) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_91596) / 2.0)), Value(0.0)})}), element(G.STONE3_3643, 2.0)}; invoke(t218998, NM(562), SITE(137566), t218999, uint32_t(2)); }); });
(void)({ const Value t219000 = B14_91595; ({ const Value t219001[] = {Value(((-num(w_91596)) / 2.0)), Value(0.5), w_91596, Value(0.16), ({ const Value t219002 = B14_91595; ({ const Value t219003[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t219002, NM(220), SITE(137567), t219003, uint32_t(3)); }); }), Value(0.0)}; invoke(t219000, NM(476), SITE(137568), t219001, uint32_t(6)); }); });
(void)({ const Value t219004 = B14_91595; ({ const Value t219005[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_3643, 1.0)}; invoke(t219004, NM(562), SITE(137569), t219005, uint32_t(2)); }); });
(void)({ const Value t219006 = B14_91595; ({ const Value t219007[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_3643, 1.0)}; invoke(t219006, NM(476), SITE(137570), t219007, uint32_t(5)); }); });
return undefined;
}
// lampsUnder 120503
Value w15381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92288 = c[0]; Value B14_92289 = c[1]; Value H7_92290 = c[2]; Value w_92291 = c[3]; Value t220920 = c[4]; if (t220920.undef()) t220920 = G.COOL3_3807; Value q2_92292 = t220920; 
if (less(get(get(K2_92288, NM(207), SITE(138664)), NM(65), SITE(138665)), Value(0.01), 0)) {
return undefined;
}
const Value t220921 = K2_92288; needObject(t220921); Value c2_92293 = get(t220921, NM(186), SITE(138666));
(void)({ const Value t220927 = ({ const Value t220922 = K2_92288; ({ const Value t220923[] = {({ const Value t220924 = K2_92288; ({ const Value t220925[] = {q2_92292, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t220924, NM(556), SITE(138667), t220925, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t220926[] = {get(get(K2_92288, NM(207), SITE(138668)), NM(65), SITE(138669)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t220926, uint32_t(3)); }))))}; invoke(t220922, NM(555), SITE(138670), t220923, uint32_t(2)); }); }); set(c2_92293, NM(27), t220927, SITE(138671)); t220927; });
{ double e_92294 = (-10.0);
for (; (e_92294 <= 10.0); (void)(e_92294 = (e_92294 + 4.0))) {
(void)({ const Value t220929 = c2_92293; ({ const Value t220930[] = {({ const Value t220931 = B14_92289; ({ const Value t220932[] = {Value(e_92294)}; invoke(t220931, NM(477), SITE(138672), t220932, uint32_t(1)); }); }), ({ const Value t220933 = B14_92289; ({ const Value t220934[] = {Value((num(({ const Value t220935[] = {Value((e_92294 / num(w_92291)))}; call(H7_92290, undefined, t220935, uint32_t(1)); })) - 0.12))}; invoke(t220933, NM(560), SITE(138673), t220934, uint32_t(1)); }); }), Value((1.7 * num(get(B14_92289, NM(302), SITE(138674))))), Value(1.7)}; invoke(t220929, NM(46), SITE(138675), t220930, uint32_t(4)); }); });
} }
return undefined;
}
// roof 120523
Value w15386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92304 = c[0]; Value i_92305 = c[1]; Value B14_92306 = c[2]; Value T6_92307 = c[3]; Value box11_92308 = c[4]; 
Value P15_92309 = ({ const Value t220956[] = {K2_92304, ({ const Value t220957 = B14_92306; ({ const Value t220958[] = {Value(0.0)}; invoke(t220957, NM(477), SITE(138686), t220958, uint32_t(1)); }); }), ({ const Value t220959 = B14_92306; ({ const Value t220960[] = {Value(0.0)}; invoke(t220959, NM(560), SITE(138687), t220960, uint32_t(1)); }); }), get(B14_92306, NM(302), SITE(138688)), get(T6_92307, NM(190), SITE(138689))}; call(G.pen5_3186, undefined, t220956, uint32_t(5)); }); Value mat5_92310 = Value(function(w15387, "mat5", 1, {K2_92304, T6_92307}, 2));
(void)({ const Value t220961 = Value(function(w15388, "", 1, {T6_92307}, 2)); set(mat5_92310, NM(1754), t220961, SITE(138690)); t220961; });
(void)({ const Value t220962 = G.ROOF4_3823; const Value t220963 = element(t220962, ({ const Value t220964[] = {i_92305}; call(G.kindOf7_3815, undefined, t220964, uint32_t(1)); })); ({ const Value t220965[] = {K2_92304, i_92305, B14_92306, T6_92307, P15_92309, mat5_92310, ({ const Value t220966[] = {Value(22.0)}; call(box11_92308, undefined, t220966, uint32_t(1)); })}; call(t220963, t220962, t220965, uint32_t(7)); }); });
return undefined;
}
// rgb9 122007
Value w15511(const Call& c) { (void)c;     Value a2_92889 = c[0]; Value b_92890 = c[1]; Value t_92891 = c[2]; 
return ({ const Value t222255 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t222256[] = {Value(function(w15512, "", 1, {a2_92889, b_92890, t_92891}, 2))}; invoke(t222255, NM(16), SITE(139476), t222256, uint32_t(1)); }); });
}
// function 124129
Value w15639(const Call& c) { (void)c;   const Value x_93585 = c.fn->held_()[0]; const Value w_93586 = c.fn->held_()[1]; const double W9_93595 = num(c.fn->held_()[2]); const Value b_93587 = c.fn->held_()[3]; const Value h4_93588 = c.fn->held_()[4];  Value __93601 = c[0]; Value e_93602 = c[1]; 
return listed({listed({Value(({ double t223427 = (num(x_93585) - (num(w_93586) / 2.0)); (t223427 + (num(e_93602) * W9_93595)); })), b_93587}), listed({Value(({ double t223428 = (num(x_93585) - (num(w_93586) / 2.0)); (t223428 + (num(e_93602) * W9_93595)); })), add(b_93587, h4_93588)})});
}
// P28 126229
Value w15752(const Call& c) { (void)c;     Value o_94470 = c[0]; 
for (Keys t225835(o_94470); t225835.next();) { Value k_94471 = t225835.now();
if ((((((((equal(k_94471, TX(74)) || equal(k_94471, TX(975))) || equal(k_94471, TX(249))) || equal(k_94471, TX(774))) || equal(k_94471, TX(11863))) || equal(k_94471, TX(295))) && equal(Value(kindOf(element(o_94470, k_94471))), TX(523))) && !equal(Value(kindOf(globalOr(NM(274)))), TX(0)))) {
{
(void)({ const Value t225837 = o_94470; Value t225836 = get(t225837, NM(1061), SITE(141250)); if (!truthy(t225836)) { t225836 = get(o_94470, NM(140), SITE(141252)); set(t225837, NM(1061), t225836, SITE(141251)); } t225836; });
(void)({ const Value t225839 = ({ const Value t225838[] = {element(o_94470, k_94471)}; construct(global(NM(274), SITE(141253)), t225838, uint32_t(1)); }); put(o_94470, k_94471, t225839); t225839; });
}
}
}
return o_94470;
}
// function 126480
Value w15789(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94639 = c.fn->held_()[0]; const Value q2_94640 = c.fn->held_()[1]; const bool small11_94642 = truthy(c.fn->held_()[2]);  Value X_94644 = c[0]; Value j_94645 = c[1]; Value dir_94646 = c[2]; Value u_94647 = c[3]; 
return ({ const Value t226290 = K2_94639; ({ const Value t226291[] = {X_94644, ({ Value t226292 = get(q2_94640, NM(493), SITE(141500)); add(t226292, Value((0.3 * double(i32(num(j_94645)) & i32(1.0))))); }), (small11_94642 ? ({ Obj* t226293 = object(8); copyInto(t226293, ({ const Value t226294 = K2_94639; ({ const Value t226295[] = {add(get(q2_94640, NM(495), SITE(141501)), j_94645)}; invoke(t226294, NM(631), SITE(141502), t226295, uint32_t(1)); }); })); t226293->put(NM(152), Value(0.68)); t226293->put(NM(370), dir_94646); t226293->put(NM(496), Value((num(({ const Value t226296[] = {u_94647}; call(G.step3_4068, undefined, t226296, uint32_t(1)); })) / 0.68))); t226293->put(NM(297), Value(1.0)); t226293->put(NM(469), TX(13738)); t226293->put(NM(84), TX(511)); t226293->put(NM(510), ({ Value t226297 = listed({TX(13739), TX(13740), TX(13741), TX(13742)}); element(t226297, Jmod(num(j_94645), 4.0)); })); Value{t226293}; }) : ({ Obj* t226298 = object(4); copyInto(t226298, ({ const Value t226299[] = {K2_94639, get(q2_94640, NM(495), SITE(141503)), j_94645}; call(G.uni_4069, undefined, t226299, uint32_t(3)); })); t226298->put(NM(152), Value(0.94)); t226298->put(NM(370), dir_94646); t226298->put(NM(496), add(({ const Value t226300[] = {u_94647}; call(G.step3_4068, undefined, t226300, uint32_t(1)); }), j_94645)); Value{t226298}; }))}; invoke(t226290, NM(505), SITE(141504), t226291, uint32_t(3)); }); });
}
// taxirank 126735
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94843 = c[0]; Value q2_94844 = c[1]; Value T6_94845 = c[2]; 
Value P15_94846 = ({ const Value t226884[] = {K2_94843, T6_94845}; call(G.at11_4063, undefined, t226884, uint32_t(2)); });
(void)({ const Value t226885[] = {K2_94843, P15_94846, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_4074, undefined, t226885, uint32_t(6)); });
(void)({ const Value t226886 = P15_94846; ({ const Value t226887[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t226889 = ({ const Value t226888[] = {K2_94843}; call(G.near6_3183, undefined, t226888, uint32_t(1)); }); ({ const Value t226890[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t226889, undefined, t226890, uint32_t(1)); }); }), Value(1.4)}; invoke(t226886, NM(210), SITE(141851), t226887, uint32_t(3)); }); });
(void)({ const Value t226891 = P15_94846; ({ const Value t226892[] = {TX(13764), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t226894 = ({ const Value t226893[] = {K2_94843}; call(G.near6_3183, undefined, t226893, uint32_t(1)); }); ({ const Value t226895[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t226894, undefined, t226895, uint32_t(1)); }); })}; invoke(t226891, NM(39), SITE(141852), t226892, uint32_t(5)); }); });
{ double e_94847 = 0.0;
for (; (e_94847 < 2.0); (e_94847 = (e_94847 + 1.0))) {
(void)({ const Value t226897[] = {K2_94843, Value(({ double t226898 = (num(get(q2_94844, NM(103), SITE(141853))) - 2.0); (t226898 + (e_94847 * 5.0)); })), get(q2_94844, NM(493), SITE(141854)), TX(2493), Value(1.0), ({ Value t226899 = get(q2_94844, NM(495), SITE(141855)); add(t226899, Value(e_94847)); })}; call(G.park3_4027, undefined, t226897, uint32_t(6)); });
} }
(void)({ const Value t226900 = K2_94843; ({ const Value t226901[] = {Value((num(get(q2_94844, NM(103), SITE(141856))) - 5.8)), Value((num(get(q2_94844, NM(493), SITE(141857))) - 0.2)), ({ Obj* t226902 = object(2); copyInto(t226902, ({ const Value t226903 = K2_94843; ({ const Value t226904[] = {get(q2_94844, NM(495), SITE(141858))}; invoke(t226903, NM(631), SITE(141859), t226904, uint32_t(1)); }); })); t226902->put(NM(361), TX(498)); Value{t226902}; })}; invoke(t226900, NM(505), SITE(141860), t226901, uint32_t(3)); }); });
return undefined;
}
// draw 127729
Value w15908(const Call& c) { (void)c;     Value K2_95401 = c[0]; 
(void)f3953(K2_95401);
(void)f3923(K2_95401, Value(true));
(void)f3929(K2_95401);
return undefined;
}
// species 128176
Value w15948(const Call& c) { (void)c;     Value r4_95533 = c[0]; 
return (less(r4_95533, Value(0.74), 0) ? listed({TX(2439), Value(5.0), Value(12.0)}) : (less(r4_95533, Value(0.88), 0) ? listed({TX(2445), Value(5.0), Value(9.0)}) : listed({TX(2388), Value(5.0), Value(9.0)})));
}
// atanh 128808
Value w15994(const Call& c) { (void)c;     Value x_95744 = c[0]; 
return Value((0.5 * std::log(({ Value t229071 = add(Value(1.0), x_95744); (num(t229071) / (1.0 - num(x_95744))); }))));
}
// kiosk 131295
Value w16164(const Call& c) { Globals& G = *now_; (void)c;     Value l_96584 = c[0]; 
for (Walk t230318(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t230318.next();) { const Value t230319 = listOf(t230318.now()); Value o_96585 = element(t230319, 0.0); Value y_96586 = element(t230319, 1.0);
(void)({ const Value t230320[] = {l_96584, Value((-14.1)), o_96585, y_96586, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_4299, undefined, t230320, uint32_t(7)); });
}
return undefined;
}
// end2 131669
double f16194(Value X_96722, Value l_96715) { 
return ({ Value t230635 = get(l_96715, NM(295), SITE(144118)); (num(t230635) - std::fabs((num(X_96722) - num(get(l_96715, NM(103), SITE(144119)))))); });
}
// disc 132832
Value w16253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97070 = c[0]; Value y_97071 = c[1]; Value r4_97072 = c[2]; Value d_97073 = c[3]; Value c2_97074 = c[4]; Value t230927 = c[5]; if (t230927.undef()) t230927 = Value(3.0); Value k_97075 = t230927; 
if (!truthy(get(self, NM(1850), SITE(144322)))) {
{
(void)({ const Value t230928 = self; ({ const Value t230929[] = {listed({listed({Value((num(X_97070) - num(r4_97072))), Value((num(y_97071) - num(r4_97072))), d_97073}), listed({add(X_97070, r4_97072), Value((num(y_97071) - num(r4_97072))), d_97073}), listed({add(X_97070, r4_97072), add(y_97071, r4_97072), d_97073}), listed({Value((num(X_97070) - num(r4_97072))), add(y_97071, r4_97072), d_97073})}), c2_97074, k_97075}; invoke(t230928, NM(169), SITE(144323), t230929, uint32_t(3)); }); });
(void)({ const double t230931 = 1.0; set(({ Value t230930 = get(self, NM(116), SITE(144324)); element(t230930, (num(lengthOf(get(self, NM(116), SITE(144325)), SITE(144326))) - 1.0)); }), NM(171), Value(t230931), SITE(144327)); t230931; });
return undefined;
}
}
double a2_97076 = (num(r4_97072) * 0.414);
(void)({ const Value t230932 = self; ({ const Value t230933[] = {listed({listed({Value((num(X_97070) - a2_97076)), Value((num(y_97071) - num(r4_97072))), d_97073}), listed({add(X_97070, Value(a2_97076)), Value((num(y_97071) - num(r4_97072))), d_97073}), listed({add(X_97070, r4_97072), Value((num(y_97071) - a2_97076)), d_97073}), listed({Value((num(X_97070) - num(r4_97072))), Value((num(y_97071) - a2_97076)), d_97073})}), c2_97074, k_97075}; invoke(t230932, NM(169), SITE(144328), t230933, uint32_t(3)); }); });
(void)({ const Value t230934 = self; ({ const Value t230935[] = {Value((num(X_97070) - num(r4_97072))), add(X_97070, r4_97072), Value((num(y_97071) - a2_97076)), add(y_97071, Value(a2_97076)), d_97073, c2_97074, k_97075}; invoke(t230934, NM(621), SITE(144329), t230935, uint32_t(7)); }); });
(void)({ const Value t230936 = self; ({ const Value t230937[] = {listed({listed({Value((num(X_97070) - num(r4_97072))), add(y_97071, Value(a2_97076)), d_97073}), listed({add(X_97070, r4_97072), add(y_97071, Value(a2_97076)), d_97073}), listed({add(X_97070, Value(a2_97076)), add(y_97071, r4_97072), d_97073}), listed({Value((num(X_97070) - a2_97076)), add(y_97071, r4_97072), d_97073})}), c2_97074, k_97075}; invoke(t230936, NM(169), SITE(144330), t230937, uint32_t(3)); }); });
return undefined;
}
// perch 133413
Value w16310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97525 = c[0]; Value w_97526 = c[1]; Value d_97527 = c[2]; Value rows6_97528 = c[3]; 
(void)({ const Value t231863 = self; ({ const Value t231864[] = {add(X_97525, Value((num(w_97526) / 2.0))), d_97527}; invoke(t231863, NM(81), SITE(144770), t231864, uint32_t(2)); }); });
Value bam_97529 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_97530 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r4_97533 = 0.0;
for (; less(Value(r4_97533), rows6_97528, 0); (r4_97533 = (r4_97533 + 1.0))) {
{
double y2_97534 = (0.5 + (r4_97533 * 0.44)); Value e2_97535 = add(d_97527, Value((r4_97533 * 0.85)));
double n3_97536 = std::ceil((num(w_97526) / 2.4));
{ double i_97537 = 0.0;
for (; (i_97537 <= n3_97536); (i_97537 = (i_97537 + 1.0))) {
{
Value q2_97538 = add(X_97525, Value(((i_97537 * num(w_97526)) / n3_97536)));
if ((r4_97533 < 2.0)) {
{ double j_97539 = 0.0;
for (; (j_97539 < Jround((y2_97534 / 0.11))); (j_97539 = (j_97539 + 1.0))) {
(void)({ const Value t231868 = self; ({ const Value t231869[] = {Value(({ double t231870 = (num(q2_97538) - 0.14); (t231870 + (0.02 * double(i32(j_97539) & i32(1.0)))); })), ({ Value t231871 = add(q2_97538, Value(0.14)); add(t231871, Value((0.02 * double(i32(j_97539) & i32(1.0))))); }), Value((j_97539 * 0.11)), Value(((j_97539 * 0.11) + 0.1)), add(e2_97535, Value(0.02)), ({ const Value t231872[] = {brick2_97530, Value((0.84 + (0.3 * num(({ const Value t231873 = self; invoke(t231873, NM(61), SITE(144771), nullptr, uint32_t(0)); })))))}; call(G.dim10_4379, undefined, t231872, uint32_t(2)); })}; invoke(t231868, NM(621), SITE(144772), t231869, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t231874 = self; ({ const Value t231875[] = {q2_97538, add(e2_97535, Value(0.1)), Value(0.0), Value((y2_97534 + 0.5)), Value(0.09), ({ const Value t231876[] = {bam_97529, Value((0.9 + (0.2 * num(({ const Value t231877 = self; invoke(t231877, NM(61), SITE(144773), nullptr, uint32_t(0)); })))))}; call(G.dim10_4379, undefined, t231876, uint32_t(2)); })}; invoke(t231874, NM(725), SITE(144774), t231875, uint32_t(6)); }); });
}
}
} }
{ double i_97540 = 0.0;
for (; (i_97540 < 3.0); (i_97540 = (i_97540 + 1.0))) {
{
Value a2_97541 = add(X_97525, Value(((num(w_97526) * i_97540) / 3.0))); Value b_97542 = ({ Value t231880 = add(X_97525, Value(((num(w_97526) * (i_97540 + 1.0)) / 3.0))); add(t231880, Value((0.25 * num(({ const Value t231879 = self; invoke(t231879, NM(61), SITE(144775), nullptr, uint32_t(0)); }))))); }); double g_97543 = (0.03 * (num(({ const Value t231881 = self; invoke(t231881, NM(61), SITE(144776), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t231882 = self; ({ const Value t231883[] = {listed({listed({a2_97541, Value((y2_97534 - 0.07)), e2_97535}), listed({b_97542, Value(((y2_97534 - 0.07) + g_97543)), e2_97535}), listed({b_97542, Value((y2_97534 + g_97543)), e2_97535}), listed({a2_97541, Value(y2_97534), e2_97535})}), ({ const Value t231884[] = {get(G.C2_4380, NM(53), SITE(144777)), Value((0.86 + (0.4 * num(({ const Value t231885 = self; invoke(t231885, NM(61), SITE(144778), nullptr, uint32_t(0)); })))))}; call(G.dim10_4379, undefined, t231884, uint32_t(2)); })}; invoke(t231882, NM(169), SITE(144779), t231883, uint32_t(2)); }); });
(void)({ const Value t231886 = self; ({ const Value t231887[] = {a2_97541, b_97542, e2_97535, add(e2_97535, Value(0.36)), Value(y2_97534), Value(y2_97534), ({ const Value t231888[] = {get(G.C2_4380, NM(53), SITE(144780)), Value((1.0 + (0.3 * num(({ const Value t231889 = self; invoke(t231889, NM(61), SITE(144781), nullptr, uint32_t(0)); })))))}; call(G.dim10_4379, undefined, t231888, uint32_t(2)); })}; invoke(t231886, NM(700), SITE(144782), t231887, uint32_t(7)); }); });
}
} }
(void)({ const Value t231890 = self; ({ const Value t231891[] = {add(X_97525, Value(0.2)), Value((num(add(X_97525, w_97526)) - 0.2)), add(e2_97535, Value(0.16)), Value(y2_97534)}; invoke(t231890, NM(3407), SITE(144783), t231891, uint32_t(4)); }); });
}
} }
double y_97531 = (0.5 + (num(rows6_97528) * 0.44)); Value e_97532 = add(d_97527, Value((num(rows6_97528) * 0.85)));
if (less(rows6_97528, Value(2.0), 1)) {
{
{ double i_97544 = 0.0;
for (; (i_97544 <= 3.0); (i_97544 = (i_97544 + 1.0))) {
(void)({ const Value t231893 = self; ({ const Value t231894[] = {add(X_97525, Value(((num(w_97526) * i_97544) / 3.0))), e_97532, Value(0.0), Value((y_97531 + 1.1)), Value(0.09), bam_97529}; invoke(t231893, NM(725), SITE(144784), t231894, uint32_t(6)); }); });
} }
(void)({ const Value t231895 = self; ({ const Value t231896[] = {X_97525, Value((y_97531 + 0.5)), e_97532, add(X_97525, w_97526), Value((y_97531 + 0.62)), e_97532, Value(0.07), bam_97529}; invoke(t231895, NM(146), SITE(144785), t231896, uint32_t(8)); }); });
(void)({ const Value t231897 = self; ({ const Value t231898[] = {X_97525, Value(0.4), e_97532, add(X_97525, Value((num(w_97526) * 0.33))), Value(y_97531), e_97532, Value(0.07), bam_97529}; invoke(t231897, NM(146), SITE(144786), t231898, uint32_t(8)); }); });
(void)({ const Value t231899 = self; ({ const Value t231900[] = {add(X_97525, Value((num(w_97526) * 0.66))), Value(y_97531), e_97532, add(X_97525, w_97526), Value(0.4), e_97532, Value(0.07), bam_97529}; invoke(t231899, NM(146), SITE(144787), t231900, uint32_t(8)); }); });
}
}
return undefined;
}
// a2 133746
Value f16359(double i_97826) { 
return listed({Value(std::sin(((i_97826 * M_PI) / 8.0))), Value(std::cos(((i_97826 * M_PI) / 8.0)))});
}
// function 134402
Value w16398(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_98048 = c.fn->held_()[0]; const Value K2_98040 = c.fn->held_()[1]; const Value wallc_98044 = c.fn->held_()[2]; const Value ZONES_98046 = c.fn->held_()[3];  Value x_98051 = c[0]; Value i_98052 = c[1]; 
if (less(x_98051, end2_98048, 1)) {
return undefined;
}
for (Walk t233490(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t233490.next();) { const Value t233491 = listOf(t233490.now()); Value d_98053 = element(t233491, 0.0); Value w_98054 = element(t233491, 1.0);
{
(void)({ const Value t233492 = K2_98040; ({ const Value t233493[] = {x_98051, d_98053}; invoke(t233492, NM(81), SITE(145554), t233493, uint32_t(2)); }); });
(void)({ const Value t233494 = K2_98040; ({ const Value t233495[] = {Value((num(x_98051) - (num(w_98054) / 2.0))), add(x_98051, Value((num(w_98054) / 2.0))), d_98053, add(d_98053, w_98054), Value(0.0), get(get(K2_98040, NM(1903), SITE(145555)), NM(565), SITE(145556)), wallc_98044}; invoke(t233494, NM(476), SITE(145557), t233495, uint32_t(7)); }); });
if (less(d_98053, Value(7.0), 0)) {
{
(void)({ const Value t233496 = K2_98040; ({ const Value t233497[] = {Value(((num(x_98051) - (num(w_98054) / 2.0)) - 0.01)), add(add(x_98051, Value((num(w_98054) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_98053) - 0.012)), f16397(x_98051, ZONES_98046)}; invoke(t233496, NM(621), SITE(145558), t233497, uint32_t(6)); }); });
(void)({ const Value t233498 = K2_98040; ({ const Value t233499[] = {Value(((num(x_98051) - (num(w_98054) / 2.0)) - 0.012)), d_98053, add(d_98053, w_98054), Value(0.12), Value(1.25), ({ const Value t233500[] = {f16397(x_98051, ZONES_98046), Value(0.9)}; call(G.dim10_4379, undefined, t233500, uint32_t(2)); })}; invoke(t233498, NM(271), SITE(145559), t233499, uint32_t(6)); }); });
}
}
if (less(d_98053, Value(1.0), 0)) {
{
Value t_98055 = ({ const Value t233501 = Value(toStr(Value(Jmod((Jmod(num(i_98052), 100.0) + 100.0), 100.0)))); ({ const Value t233502[] = {Value(2.0), TX(10)}; invoke(t233501, NM(1198), SITE(145560), t233502, uint32_t(2)); }); });
(void)({ const Value t233503 = K2_98040; ({ const Value t233504[] = {t_98055, x_98051, Value(1.42), Value((num(d_98053) - 0.015)), Value(0.34), get(G.C2_4380, NM(613), SITE(145561))}; invoke(t233503, NM(1901), SITE(145562), t233504, uint32_t(6)); }); });
(void)({ const Value t233505 = K2_98040; ({ const Value t233506[] = {t_98055, Value(((num(x_98051) - (num(w_98054) / 2.0)) - 0.015)), Value(2.15), add(d_98053, Value((num(w_98054) / 2.0))), Value(0.4), get(G.C2_4380, NM(613), SITE(145563)), made(SHAPE(2270), {Value(1.0)})}; invoke(t233505, NM(1901), SITE(145564), t233506, uint32_t(7)); }); });
if ((less(x_98051, Value((-10.0)), 1) && less(x_98051, add(get(K2_98040, NM(586), SITE(145565)), Value(60.0)), 0))) {
{
{ double j_98056 = 0.0;
for (; (j_98056 < 4.0); (j_98056 = (j_98056 + 1.0))) {
{
(void)({ const Value t233508 = K2_98040; ({ const Value t233509[] = {Value((num(x_98051) - 0.62)), Value((({ double t233510 = (num(x_98051) - 0.02); (t233510 - (num(w_98054) / 2.0)); }) + 0.3)), Value((num(d_98053) - 0.1)), add(d_98053, Value(0.62)), Value((j_98056 * 0.22)), Value(((j_98056 * 0.22) + 0.2)), (truthy(double(i32(j_98056) & i32(1.0))) ? ({ const Value t233511[] = {get(G.C2_4380, NM(979), SITE(145566)), Value(1.35)}; call(G.dim10_4379, undefined, t233511, uint32_t(2)); }) : ({ const Value t233512[] = {get(G.C2_4380, NM(613), SITE(145567)), Value(0.82)}; call(G.dim10_4379, undefined, t233512, uint32_t(2)); }))}; invoke(t233508, NM(476), SITE(145568), t233509, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// function 135973
Value w16481(const Call& c) { (void)c;   Box* k_98444 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_98445 = c[0]; 
(void)(k_98444->v = made(SHAPE(2279), {get(K2_98445, NM(580), SITE(146079)), get(K2_98445, NM(581), SITE(146080)), get(K2_98445, NM(1493), SITE(146081)), get(K2_98445, NM(294), SITE(146082)), get(K2_98445, NM(583), SITE(146083))}));
return Value(1.0);
}
// bar4 136479
Value f16592(double d0_99017, double d1_99018, double x02_99019, Value x12_99020, Value col_99021, double y_99022, Value F6_98930, Value g_98994, Value L5_98929, Value pt_98931) { 
Value p_99023 = ({ const Value t235166[] = {add(g_98994, Value(d0_99017))}; call(F6_98930, undefined, t235166, uint32_t(1)); }); Value r4_99024 = ({ const Value t235167[] = {add(g_98994, Value(d1_99018))}; call(F6_98930, undefined, t235167, uint32_t(1)); });
(void)({ const Value t235168 = L5_98929; ({ const Value t235169[] = {({ const Value t235170[] = {p_99023, Value(x02_99019), Value(y_99022)}; call(pt_98931, undefined, t235170, uint32_t(3)); }), ({ const Value t235171[] = {p_99023, x12_99020, Value(y_99022)}; call(pt_98931, undefined, t235171, uint32_t(3)); }), ({ const Value t235172[] = {r4_99024, x12_99020, Value(y_99022)}; call(pt_98931, undefined, t235172, uint32_t(3)); }), ({ const Value t235173[] = {r4_99024, Value(x02_99019), Value(y_99022)}; call(pt_98931, undefined, t235173, uint32_t(3)); }), col_99021, Value(18.0)}; invoke(t235168, NM(1069), SITE(146587), t235169, uint32_t(6)); }); });
return undefined;
}
// crane 136674
Value w16641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99288 = c[0]; Value h4_99289 = c[1]; Value Q6_99290 = c[2]; Value l_99291 = c[3]; const Value t235492 = c[4]; needObject(t235492); Value z_99292 = get(t235492, NM(493), SITE(146812)); Value H7_99293 = get(t235492, NM(542), SITE(146813)); Value a2_99294 = c[5]; Value b_99295 = c[6]; 
const Value t235493 = k_99288; needObject(t235493); Value L5_99296 = get(t235493, NM(207), SITE(146814)); Value F6_99297 = get(t235493, NM(586), SITE(146815)); Value pt_99298 = get(t235493, NM(3439), SITE(146816)); Value band7_99299 = get(t235493, NM(417), SITE(146817)); Value sc_99300 = get(t235493, NM(1249), SITE(146818)); Value o_99301 = Value(function(w16642, "o", 1, {Q6_99290, z_99292, self}, 2)); Value st6_99302 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at19_99303 = Value(function(w16643, "at19", 3, {pt_99298}, 2)); Value m3_99304 = ({ const Value t235494 = l_99291; ({ const Value t235495[] = {Value(function(w16644, "", 1, {h4_99289}, 2))}; invoke(t235494, NM(70), SITE(146819), t235495, uint32_t(1)); }); });
if (less(lengthOf(m3_99304, SITE(146820)), Value(2.0), 0)) {
return undefined;
}
double e_99305 = (less(H7_99293, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t235496[] = {m3_99304, Value(function(w16645, "", 1, {o_99301, Value(e_99305)}, 2)), Value((num(H7_99293) - e_99305)), Value(function(w16646, "", 1, {o_99301, Value(e_99305)}, 2)), add(H7_99293, Value(e_99305)), st6_99302, get(self, NM(3444), SITE(146821))}; call(band7_99299, undefined, t235496, uint32_t(7)); });
(void)({ const Value t235497[] = {m3_99304, Value(function(w16647, "", 1, {o_99301, Value(e_99305)}, 2)), Value((num(H7_99293) - e_99305)), Value(function(w16648, "", 1, {o_99301, Value(e_99305)}, 2)), add(H7_99293, Value(e_99305)), st6_99302, get(self, NM(3444), SITE(146822))}; call(band7_99299, undefined, t235497, uint32_t(7)); });
(void)({ const Value t235498[] = {m3_99304, Value(function(w16649, "", 1, {o_99301, Value(e_99305)}, 2)), Value((num(H7_99293) - e_99305)), Value(function(w16650, "", 1, {o_99301, Value(e_99305)}, 2)), Value((num(H7_99293) - e_99305)), ({ const Value t235499[] = {st6_99302, Value(0.5)}; call(G.dim12_4477, undefined, t235499, uint32_t(2)); }), get(self, NM(3444), SITE(146823))}; call(band7_99299, undefined, t235498, uint32_t(7)); });
{ double s2_99317 = (std::ceil((num(a2_99294) / 64.0)) * 64.0);
for (; less(Value(s2_99317), b_99295, 0); (void)(s2_99317 = (s2_99317 + 64.0))) {
if ((({ double t235501 = s2_99317; less(Value(t235501), add(get(h4_99289, NM(60), SITE(146824)), Value(26.0)), 1); }) && ({ double t235502 = s2_99317; (t235502 < (num(get(h4_99289, NM(129), SITE(146825))) - 26.0)); }))) {
(void)({ const Value t235503 = sc_99300; ({ const Value t235504[] = {L5_99296, ({ const Value t235505[] = {Value(s2_99317)}; call(F6_99297, undefined, t235505, uint32_t(1)); }), at19_99303, ({ const Value t235506[] = {({ const Value t235507[] = {Value(s2_99317)}; call(F6_99297, undefined, t235507, uint32_t(1)); })}; call(o_99301, undefined, t235506, uint32_t(1)); }), Value((e_99305 * 1.5)), H7_99293, Value((e_99305 * 1.5)), st6_99302, Value((-0.4)), get(self, NM(3444), SITE(146826))}; invoke(t235503, NM(1068), SITE(146827), t235504, uint32_t(10)); }); });
}
} }
{ double i_99318 = std::floor((num(a2_99294) / 230.0));
for (; less(Value(((i_99318 + 0.5) * 230.0)), b_99295, 0); (i_99318 = (i_99318 + 1.0))) {
{
double s2_99319 = ({ double t235510 = ((i_99318 + 0.5) * 230.0); (t235510 + (74.0 * std::sin((num(({ const Value t235509[] = {get(Q6_99290, NM(492), SITE(146828)), Value(7670.0), Value(double(i32(num(z_99292)) | i32(0.0))), Value(i_99318)}; call(G.hash_268, undefined, t235509, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_99319), a2_99294, 0) || less(Value(s2_99319), b_99295, 3)) || less(Value(s2_99319), add(get(h4_99289, NM(60), SITE(146829)), Value(30.0)), 0)) || (s2_99319 > (num(get(h4_99289, NM(129), SITE(146830))) - 30.0)))) {
continue;
}
Value p_99320 = ({ const Value t235511[] = {Value(s2_99319)}; call(F6_99297, undefined, t235511, uint32_t(1)); }); double dn_99321 = (num(H7_99293) * (0.35 + (0.3 * num(({ const Value t235512[] = {get(Q6_99290, NM(492), SITE(146831)), Value(7671.0), Value(i_99318)}; call(G.hash_268, undefined, t235512, uint32_t(3)); })))));
(void)({ const Value t235513 = sc_99300; ({ const Value t235514[] = {L5_99296, p_99320, at19_99303, ({ const Value t235515[] = {p_99320}; call(o_99301, undefined, t235515, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H7_99293) - 1.4)), get(self, NM(3444), SITE(146832))}; invoke(t235513, NM(1068), SITE(146833), t235514, uint32_t(10)); }); });
for (Walk t235516(listed({Value((-2.0)), Value(2.0)})); t235516.next();) { Value q2_99322 = t235516.now();
(void)({ const Value t235517 = sc_99300; ({ const Value t235518[] = {L5_99296, p_99320, at19_99303, add(({ const Value t235519[] = {p_99320}; call(o_99301, undefined, t235519, uint32_t(1)); }), q2_99322), Value(0.16), Value(dn_99321), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H7_99293) - 1.4) - dn_99321)), get(self, NM(3444), SITE(146834))}; invoke(t235517, NM(1068), SITE(146835), t235518, uint32_t(10)); }); });
}
(void)({ const Value t235520 = sc_99300; ({ const Value t235521[] = {L5_99296, p_99320, at19_99303, ({ const Value t235522[] = {p_99320}; call(o_99301, undefined, t235522, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t235523 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t235523, Jmod(std::fabs(i_99318), 3.0)); }), Value(((num(H7_99293) - 4.2) - dn_99321)), get(self, NM(3444), SITE(146836))}; invoke(t235520, NM(1068), SITE(146837), t235521, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 136706
Value w16665(const Call& c) { (void)c;   const Value o_99361 = c.fn->held_()[0];  Value f3_99367 = c[0]; 
return Value((num(({ const Value t235593[] = {f3_99367}; call(o_99361, undefined, t235593, uint32_t(1)); })) - 0.9));
}
// P15 136781
Value f16692(double e_99495, double r4_99496, Value pt_99491, Value f3_99492, Value o_99493, Value wd_99485) { 
Value p_99497 = ({ const Value t235711[] = {f3_99492, add(o_99493, Value(((std::sin(e_99495) * r4_99496) * 34.0))), Value((-0.18))}; call(pt_99491, undefined, t235711, uint32_t(3)); }); double d_99498 = (((std::cos(e_99495) * r4_99496) * num(wd_99485)) * 0.8);
return listed({({ Value t235712 = element(p_99497, 0.0); add(t235712, Value((num(get(f3_99492, NM(126), SITE(146962))) * d_99498))); }), element(p_99497, 1.0), Value(({ Value t235713 = element(p_99497, 2.0); (num(t235713) - (num(get(f3_99492, NM(186), SITE(146963))) * d_99498)); }))});
}
// flies 138323
bool f16805(Value s2_100026) { 
while (truthy(s2_100026)) {
{
if (truthy(get(s2_100026, NM(1883), SITE(147769)))) {
return true;
}
(void)(s2_100026 = get(s2_100026, NM(176), SITE(147770)));
}
}
return false;
}
// function 138331
Value w16807(const Call& c) { (void)c;     Value s2_100028 = c[0]; 
return Value((less(get(s2_100028, NM(4), SITE(147771)), Value(1.6), 1) && less(get(s2_100028, NM(140), SITE(147772)), Value(1.4), 1)));
}
// function 140562
Value w16891(const Call& c) { (void)c;   const Value sc_100287 = c.fn->held_()[0]; const Value out10_100288 = c.fn->held_()[1];  Value X_100293 = c[0]; 
return ({ const Value t237242 = sc_100287; ({ const Value t237243[] = {X_100293, out10_100288}; invoke(t237242, NM(178), SITE(148201), t237243, uint32_t(2)); }); });
}
// laid 141174
Value w16950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100459 = c[0]; Value side8_100460 = c[1]; Value o_100461 = c[2]; Value z_100462 = c[3]; 
Value w_100463 = get(self, NM(4), SITE(148573)); Value real3_100464 = ({ const Value t237673 = get(p_100459, NM(1856), SITE(148574)); !truthy(t237673) ? t237673 : Value(!truthy(get(self, NM(606), SITE(148575)))); }); double near14_100465 = (truthy(real3_100464) ? 150.0 : 500.0); double lies3_100466 = (truthy(get(get(w_100463, NM(104), SITE(148576)), NM(854), SITE(148577))) ? G.LAID_4688 : 0.9); double u_100467 = (truthy(({ const Value t237683 = ({ const Value t237682 = ({ const Value t237681 = ({ const bool t237680 = (!truthy(get(get(w_100463, NM(104), SITE(148580)), NM(854), SITE(148581))) && !truthy(real3_100464)); t237680 ? Value(t237680) : get(self, NM(606), SITE(148582)); }); truthy(t237681) ? t237681 : get(w_100463, NM(482), SITE(148583)); }); truthy(t237682) ? t237682 : Value(less(o_100461, Value(near14_100465), 0)); }); truthy(t237683) ? t237683 : Value(less(o_100461, Value(3000.0), 1)); })) ? 0.0 : ({ double t237679 = ({ Value t237676 = ({ const Value t237674[] = {o_100461, Value(near14_100465), Value((near14_100465 + 300.0))}; call(G.ease_267, undefined, t237674, uint32_t(3)); }); (num(t237676) * (1.0 - num(({ const Value t237675[] = {o_100461, Value(2600.0), Value(3000.0)}; call(G.ease_267, undefined, t237675, uint32_t(3)); })))); }); (t237679 * num(({ const Value t237677 = self; ({ const Value t237678[] = {get(p_100459, NM(103), SITE(148578))}; invoke(t237677, NM(3479), SITE(148579), t237678, uint32_t(1)); }); }))); }));
if ((u_100467 <= 0.0)) {
return ({ const Value t237684 = self; ({ const Value t237685[] = {p_100459, side8_100460, o_100461, z_100462}; invoke(t237684, NM(1465), SITE(148584), t237685, uint32_t(4)); }); });
}
double v_100468 = (num(get(p_100459, NM(103), SITE(148585))) / 40.0); double j_100469 = std::floor(v_100468); Value A3_100470 = ({ const Value t237686 = self; ({ const Value t237687[] = {Value(j_100469), side8_100460, o_100461}; invoke(t237686, NM(2318), SITE(148586), t237687, uint32_t(3)); }); }); Value B14_100471 = ((v_100468 == j_100469) ? A3_100470 : ({ const Value t237688 = self; ({ const Value t237689[] = {Value((j_100469 + 1.0)), side8_100460, o_100461}; invoke(t237688, NM(2318), SITE(148587), t237689, uint32_t(3)); }); })); Value h4_100472 = ({ const Value t237690[] = {({ const Value t237691 = self; ({ const Value t237692[] = {Value(j_100469), side8_100460, o_100461}; invoke(t237691, NM(88), SITE(148588), t237692, uint32_t(3)); }); }), ((v_100468 == j_100469) ? Value(0.0) : ({ const Value t237693 = self; ({ const Value t237694[] = {Value((j_100469 + 1.0)), side8_100460, o_100461}; invoke(t237693, NM(88), SITE(148589), t237694, uint32_t(3)); }); })), Value((v_100468 - j_100469))}; call(G.mix3_265, undefined, t237690, uint32_t(3)); }); Value x_100473 = ({ const Value t237695[] = {element(A3_100470, 1.0), element(B14_100471, 1.0), Value((v_100468 - j_100469))}; call(G.mix3_265, undefined, t237695, uint32_t(3)); }); Value y_100474 = ({ const Value t237696[] = {element(A3_100470, 2.0), element(B14_100471, 2.0), Value((v_100468 - j_100469))}; call(G.mix3_265, undefined, t237696, uint32_t(3)); });
Value lo_100475 = h4_100472; Value hi_100476 = h4_100472;
{ double i_100477 = std::ceil(((num(get(p_100459, NM(103), SITE(148590))) - 480.0) / 40.0)); double e_100478 = std::floor((num(add(get(p_100459, NM(103), SITE(148591)), Value(480.0))) / 40.0));
for (; (i_100477 <= e_100478); (i_100477 = (i_100477 + 1.0))) {
{
Value q2_100479 = ({ const Value t237698 = self; ({ const Value t237699[] = {Value(i_100477), side8_100460, o_100461}; invoke(t237698, NM(2318), SITE(148592), t237699, uint32_t(3)); }); }); double d_100480 = (lies3_100466 * ({ double t237702 = ({ double t237700 = (num(element(q2_100479, 1.0)) - num(x_100473)); Jhypot(t237700, (num(element(q2_100479, 2.0)) - num(y_100474))); }); Jmin(t237702, std::fabs(({ double t237701 = (i_100477 * 40.0); (t237701 - num(get(p_100459, NM(103), SITE(148593)))); }))); })); Value g_100481 = ({ const Value t237703 = self; ({ const Value t237704[] = {Value(i_100477), side8_100460, o_100461}; invoke(t237703, NM(88), SITE(148594), t237704, uint32_t(3)); }); });
if (({ Value t237705 = add(g_100481, Value(d_100480)); less(t237705, lo_100475, 0); })) {
(void)(lo_100475 = add(g_100481, Value(d_100480)));
}
if (({ double t237706 = (num(g_100481) - d_100480); less(Value(t237706), hi_100476, 1); })) {
(void)(hi_100476 = Value((num(g_100481) - d_100480)));
}
}
} }
if (truthy(real3_100464)) {
{
double c2_100482 = (num(({ Value t237707 = lo_100475; add(t237707, hi_100476); })) / 2.0); Value t_100483 = ({ const Value t237708[] = {Value(({ double t237709 = (num(h4_100472) - num(lo_100475)); Jmax(t237709, (num(hi_100476) - num(h4_100472))); })), Value(8.0), Value(70.0)}; call(G.ease_267, undefined, t237708, uint32_t(3)); });
if (less(t_100483, Value(0.0), 1)) {
{
Value sd_100484 = add(get(get(self, NM(4), SITE(148595)), NM(492), SITE(148596)), side8_100460); double q2_100485 = (num(t_100483) * ({ double t237713 = (15.0 * num(({ const Value t237710[] = {sd_100484, Value(1405.0), Value(({ double t237711 = (num(get(p_100459, NM(103), SITE(148597))) / 58.0); (t237711 + (num(o_100461) / 340.0)); })), Value((num(o_100461) / 210.0))}; call(G.noise2_270, undefined, t237710, uint32_t(4)); }))); (t237713 + (7.0 * num(({ const Value t237712[] = {sd_100484, Value(1406.0), Value((num(get(p_100459, NM(103), SITE(148598))) / 27.0)), Value((num(o_100461) / 120.0))}; call(G.noise2_270, undefined, t237712, uint32_t(4)); })))); }));
(void)(lo_100475 = (hi_100476 = Value((c2_100482 + q2_100485))));
}
}
}
}
return ((u_100467 < 1.0) ? ({ const Value t237714[] = {({ const Value t237715 = self; ({ const Value t237716[] = {p_100459, side8_100460, o_100461, z_100462}; invoke(t237715, NM(1465), SITE(148599), t237716, uint32_t(4)); }); }), Value((num(({ Value t237717 = lo_100475; add(t237717, hi_100476); })) / 2.0)), Value(u_100467)}; call(G.mix3_265, undefined, t237714, uint32_t(3)); }) : Value((num(({ Value t237718 = lo_100475; add(t237718, hi_100476); })) / 2.0)));
}
// function 141681
Value w17021(const Call& c) { (void)c;     Value i_100972 = c[0]; 
return Value(equal(get(i_100972, NM(83), SITE(149629)), TX(616)));
}
// pt 141870
Value f17048(Value A3_101127, Value B14_101128, double f3_101129) { 
return ({ const Value t239143 = get(A3_101127, NM(124), SITE(149808)); ({ const Value t239144[] = {Value(function(w17049, "", 2, {B14_101128, Value(f3_101129)}, 2))}; invoke(t239143, NM(16), SITE(149809), t239144, uint32_t(1)); }); });
}
// function 142597
Value w17185(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101854 = c.fn->held_()[0]; const Value ch2_101816 = c.fn->held_()[1];  Value e_101855 = c[0]; 
return Value(({ double t240452 = std::fabs(({ Value t240451 = get(e_101855, NM(103), SITE(150931)); (num(t240451) - f17184(q2_101854, ch2_101816)); })); less(Value(t240452), add(get(G.STOP_1480, NM(123), SITE(150932)), Value(20.0)), 0); }));
}
// weld 145257
Value w17369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_102884 = construct(global(NM(679), SITE(153429)), nullptr, uint32_t(0));
for (Walk t242803(get(self, NM(100), SITE(153430))); t242803.next();) { const Value t242804 = listOf(t242803.now()); Value p_102888 = element(t242804, 0.0); Value n3_102889 = element(t242804, 1.0);
{
Value k_102890 = f17370(p_102888); Value l_102891 = ({ const Value t242805 = m3_102884; ({ const Value t242806[] = {k_102890}; invoke(t242805, NM(75), SITE(153431), t242806, uint32_t(1)); }); });
if (!truthy(l_102891)) {
(void)({ const Value t242807 = m3_102884; ({ const Value t242808[] = {k_102890, listed({n3_102889})}; invoke(t242807, NM(76), SITE(153432), t242808, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t242809 = l_102891; ({ const Value t242810[] = {Value(function(w17372, "", 1, {n3_102889}, 2))}; invoke(t242809, NM(597), SITE(153433), t242810, uint32_t(1)); }); }))) {
(void)({ const Value t242811 = l_102891; ({ const Value t242812[] = {n3_102889}; invoke(t242811, NM(2), SITE(153434), t242812, uint32_t(1)); }); });
}
}
}
}
for (Walk t242813(get(self, NM(100), SITE(153435))); t242813.next();) { const Value t242814 = listOf(t242813.now()); Value p_102893 = element(t242814, 0.0); Value uv_102894 = element(t242814, 2.0); Value k_102895 = element(t242814, 3.0);
(void)({ const Value t242815 = get(self, NM(174), SITE(153436)); ({ const Value t242816[] = {p_102893, uv_102894, k_102895, Value(0.0), ({ const Value t242817[] = {({ const Value t242820 = ({ const Value t242818 = m3_102884; ({ const Value t242819[] = {f17370(p_102893)}; invoke(t242818, NM(75), SITE(153437), t242819, uint32_t(1)); }); }); ({ const Value t242821[] = {Value(function(w17373, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t242820, NM(132), SITE(153438), t242821, uint32_t(2)); }); })}; call(G.unit3_4762, undefined, t242817, uint32_t(1)); })}; invoke(t242815, NM(716), SITE(153439), t242816, uint32_t(5)); }); });
}
(void)({ const double t242822 = 0.0; set(get(self, NM(100), SITE(153440)), NM(82), Value(t242822), SITE(153441)); t242822; });
return undefined;
}
// function 146284
Value w17513(const Call& c) { (void)c;   const Value k_103404 = c.fn->held_()[0];  Value v_103405 = c[0]; 
return Value(Jmin(255.0, (num(v_103405) * num(k_103404))));
}
// constructor 146386
Value w17527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103513 = c[0]; 
(void)({ const Value t244216 = A3_103513; set(self, NM(1506), t244216, SITE(154681)); t244216; });
(void)({ const Value t244217 = get(A3_103513, NM(522), SITE(154682)); set(self, NM(522), t244217, SITE(154683)); t244217; });
(void)({ const Value t244218 = get(A3_103513, NM(4), SITE(154684)); set(self, NM(4), t244218, SITE(154685)); t244218; });
(void)({ const Value t244219 = TX(2); set(self, NM(221), t244219, SITE(154686)); t244219; });
(void)({ const Value t244220 = null; set(self, NM(1420), t244220, SITE(154687)); t244220; });
(void)({ const Value t244222 = ({ const Value t244221[] = {Value(24000.0)}; construct(global(NM(205), SITE(154688)), t244221, uint32_t(1)); }); set(self, NM(1194), t244222, SITE(154689)); t244222; });
(void)({ const Value t244223 = construct(global(NM(679), SITE(154690)), nullptr, uint32_t(0)); set(self, NM(554), t244223, SITE(154691)); t244223; });
(void)({ const Value t244224 = Value(array()); set(self, NM(100), t244224, SITE(154692)); t244224; });
return self;
}
// of4 148830
Value f17691(Value R6_104550, Value K2_104543) { 
Value g_104551 = ({ Value t246942; t246942 = ({ const Value t246943 = R6_104550; if (t246943.none()) goto L246941; get(t246943, NM(640), SITE(157014)); }); L246941: t246942; });
return ({ const Value t246945 = (equal(Value(kindOf(g_104551)), TX(543)) ? ({ const Value t246944[] = {get(K2_104543, NM(614), SITE(157015))}; call(g_104551, undefined, t246944, uint32_t(1)); }) : g_104551); truthy(t246945) ? t246945 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// O2 149090
Value f17717(Value q2_104782, Value ex_104722, Value ey_104723, Value ez_104724) { 
return listed({Value((num(get(q2_104782, NM(7), SITE(157949))) - num(ex_104722))), Value((num(get(q2_104782, NM(8), SITE(157950))) - num(ey_104723))), Value((num(get(q2_104782, NM(493), SITE(157951))) - num(ez_104724)))});
}
Value w17717(const Call& c) { (void)c; const Value ex_104722 = c.fn->held_()[0]; const Value ey_104723 = c.fn->held_()[1]; const Value ez_104724 = c.fn->held_()[2]; return Value(f17717(c[0], ex_104722, ey_104723, ez_104724)); }
// function 149440
Value w17762(const Call& c) { (void)c;   const Value v_104893 = c.fn->held_()[0];  Value q2_104909 = c[0]; 
return ({ const Value t248263 = ({ const Value t248261 = ({ const Value t248259 = get(q2_104909, NM(171), SITE(158195)); !truthy(t248259) ? t248259 : Value(less(get(q2_104909, NM(550), SITE(158196)), Value(90.0), 0)); }); !truthy(t248261) ? t248261 : Value(less(({ const Value t248260 = get(get(q2_104909, NM(171), SITE(158197)), NM(370), SITE(158198)); !t248260.none() ? t248260 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t248263) ? t248263 : Value((std::fabs((num(({ const Value t248262 = get(get(q2_104909, NM(171), SITE(158199)), NM(296), SITE(158200)); truthy(t248262) ? t248262 : Value(0.0); })) - num(v_104893))) < (std::fabs(num(v_104893)) * 0.28))); });
}
// function 150631
Value w17873(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  Box* _Glass_105567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_105702 = c.fn->held_()[1]; const Value turned3_105700 = c.fn->held_()[2]; const Value rain2_105701 = c.fn->held_()[3];  Value A3_105704 = c[0]; Value k_105705 = c[1]; 
Value a2_105706 = ({ Value t250150 = get(A3_105704, NM(2744), SITE(159886)); add(t250150, Value(({ double t250149 = ({ Value t250148 = get(A3_105704, NM(2745), SITE(159887)); (num(t250148) - num(get(A3_105704, NM(2744), SITE(159888)))); }); (t250149 * num(get(self, NM(1309), SITE(159889)))); }))); }); Value b_105707 = ({ Value t250153 = get(A3_105704, NM(2744), SITE(159890)); add(t250153, Value(({ double t250152 = ({ Value t250151 = get(A3_105704, NM(2745), SITE(159891)); (num(t250151) - num(get(A3_105704, NM(2744), SITE(159892)))); }); (t250152 * num(get(self, NM(81), SITE(159893)))); }))); }); double ca_105708 = std::cos(num(a2_105706)); double sa_105709 = std::sin(num(a2_105706)); double cb_105710 = std::cos(num(b_105707)); double sb_105711 = std::sin(num(b_105707)); Value f3_105712 = ({ const Value t250154 = _Glass_105567->v; ({ const Value t250155[] = {A3_105704, b_105707}; invoke(t250154, NM(57), SITE(159894), t250155, uint32_t(2)); }); }); double r0_105713 = (num(get(A3_105704, NM(1680), SITE(159895))) * num(f3_105712)); double r12_105714 = (num(get(A3_105704, NM(1681), SITE(159896))) * num(f3_105712)); double way4_105715 = ({ double t250158 = Jsign(({ Value t250156 = get(A3_105704, NM(2745), SITE(159897)); (num(t250156) - num(get(A3_105704, NM(2744), SITE(159898)))); })); (t250158 * (({ Value t250157 = get(self, NM(81), SITE(159899)); less(t250157, get(self, NM(1309), SITE(159900)), 1); }) ? 1.0 : (-1.0))); });
double took_105716 = 0.0; double mush_105717 = 0.0;
{ double i_105720 = (num(get(self, NM(126), SITE(159901))) - 1.0);
for (; (i_105720 >= 0.0); (i_105720 = (i_105720 - 1.0))) {
{
double o_105721 = ({ double t250160 = i_105720; (t250160 * G.S21_4990); }); Value r4_105722 = element(D11_105702, (o_105721 + 2.0));
if (less(r4_105722, Value(0.0), 2)) {
continue;
}
double x_105723 = ({ Value t250161 = element(D11_105702, o_105721); (num(t250161) - num(get(A3_105704, NM(125), SITE(159902)))); }); double y_105724 = ({ Value t250162 = element(D11_105702, (o_105721 + 1.0)); (num(t250162) - num(get(A3_105704, NM(4), SITE(159903)))); }); double d2_105725 = ((x_105723 * x_105723) + (y_105724 * y_105724));
if (((d2_105725 < (r0_105713 * r0_105713)) || (d2_105725 > (r12_105714 * r12_105714)))) {
continue;
}
double s0_105726 = (((ca_105708 * y_105724) - (sa_105709 * x_105723)) * way4_105715); double s1_105727 = (((cb_105710 * y_105724) - (sb_105711 * x_105723)) * way4_105715);
if ((((s0_105726 < (-0.5)) || less(Value(s1_105727), r4_105722, 1)) || (((cb_105710 * x_105723) + (sb_105711 * y_105724)) <= 0.0))) {
continue;
}
if ((equal(element(D11_105702, (o_105721 + 7.0)), Value(2.0)) && less(({ const Value t250163 = self; invoke(t250163, NM(1129), SITE(159904), nullptr, uint32_t(0)); }), Value(0.22), 1))) {
continue;
}
(void)({ const double t250164 = 0.0; put(D11_105702, Value((o_105721 + 2.0)), Value(t250164)); t250164; });
if (equal(element(D11_105702, (o_105721 + 7.0)), Value(1.0))) {
(void)(mush_105717 = ({ double t250165 = mush_105717; (t250165 + (num(r4_105722) * num(r4_105722))); }));
} else {
if (!truthy(element(D11_105702, (o_105721 + 7.0)))) {
(void)(took_105716 = ({ double t250166 = took_105716; (t250166 + ((num(r4_105722) * num(r4_105722)) * num(r4_105722))); }));
}
}
}
} }
(void)({ Value t250169 = get(self, NM(818), SITE(159906)); ({ const double t250168 = Jmin(1.5, num(({ Value t250167 = element(get(self, NM(818), SITE(159905)), k_105705); add(t250167, Value(took_105716)); }))); put(t250169, k_105705, Value(t250168)); t250168; }); });
(void)({ Value t250172 = get(self, NM(3730), SITE(159908)); ({ const double t250171 = Jmin(9.0, num(({ Value t250170 = element(get(self, NM(3730), SITE(159907)), k_105705); add(t250170, Value(mush_105717)); }))); put(t250172, k_105705, Value(t250171)); t250171; }); });
double step5_105718 = std::fabs((num(b_105707) - num(a2_105706)));
if ((less(element(get(self, NM(818), SITE(159909)), k_105705), Value(0.003), 1) && less(({ const Value t250173 = self; invoke(t250173, NM(1129), SITE(159910), nullptr, uint32_t(0)); }), Value(((step5_105718 * r12_105714) * 0.9)), 0))) {
{
double m3_105729 = (0.17 + (0.15 * num(({ const Value t250174 = self; invoke(t250174, NM(1129), SITE(159911), nullptr, uint32_t(0)); })))); const Value t250176 = listOf(f17874(((r12_105714 + 0.25) + (0.45 * num(({ const Value t250175 = self; invoke(t250175, NM(1129), SITE(159912), nullptr, uint32_t(0)); })))), A3_105704, cb_105710, sb_105711)); Value u_105730 = element(t250176, 0.0); Value w_105731 = element(t250176, 1.0);
if ((less(({ const Value t250177 = get(self, NM(124), SITE(159913)); ({ const Value t250178[] = {u_105730, w_105731}; invoke(t250177, NM(673), SITE(159914), t250178, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105731, get(get(self, NM(124), SITE(159915)), NM(703), SITE(159916)), 0))) {
{
(void)({ const Value t250179 = self; ({ const Value t250180[] = {u_105730, w_105731, Value(m3_105729)}; invoke(t250179, NM(104), SITE(159917), t250180, uint32_t(3)); }); });
(void)({ Value t250182 = get(self, NM(818), SITE(159919)); ({ const double t250181 = Jmax(0.0, (num(element(get(self, NM(818), SITE(159918)), k_105705)) - ((m3_105729 * m3_105729) * m3_105729))); put(t250182, k_105705, Value(t250181)); t250181; }); });
}
}
}
}
if (less(element(get(self, NM(3730), SITE(159920)), k_105705), Value(0.02), 1)) {
{
Value S03_105732 = element(get(self, NM(3730), SITE(159921)), k_105705); Value lump2_105733 = Value(function(w17875, "lump2", 2, {A3_105704, Value(cb_105710), Value(sb_105711), self}, 2)); double d_105734 = Jsign(({ Value t250183 = get(A3_105704, NM(2745), SITE(159922)); (num(t250183) - num(get(A3_105704, NM(2744), SITE(159923)))); }));
if (less(({ const Value t250184 = self; invoke(t250184, NM(1129), SITE(159924), nullptr, uint32_t(0)); }), Value(((step5_105718 * r12_105714) * 0.8)), 0)) {
{
(void)({ const Value t250185[] = {Value(((r12_105714 + 0.5) + (0.8 * num(({ const Value t250186 = self; invoke(t250186, NM(1129), SITE(159925), nullptr, uint32_t(0)); }))))), Value(0.0)}; call(lump2_105733, undefined, t250185, uint32_t(2)); });
(void)({ const Value t250187 = get(self, NM(3730), SITE(159926)); const Value t250188 = k_105705; const Value t250189 = element(t250187, t250188); const double t250190 = (num(t250189) * 0.97); put(t250187, t250188, Value(t250190)); t250190; });
}
}
if (truthy(({ const Value t250191 = turned3_105700; truthy(t250191) ? t250191 : Value((less(get(self, NM(81), SITE(159927)), Value(0.02), 0) && less(get(self, NM(1309), SITE(159928)), Value(0.02), 3))); }))) {
{
double n3_105739 = Jmin(26.0, Jround((num(S03_105732) * 5.0)));
{ double j_105740 = 0.0;
for (; (j_105740 < n3_105739); (j_105740 = (j_105740 + 1.0))) {
(void)({ const Value t250193[] = {Value((r0_105713 + (((r12_105714 - r0_105713) * num(({ double t250195 = j_105740; add(Value(t250195), ({ const Value t250194 = self; invoke(t250194, NM(1129), SITE(159929), nullptr, uint32_t(0)); })); }))) / n3_105739))), Value(({ double t250197 = ((truthy(turned3_105700) ? 1.0 : (-1.0)) * d_105734); (t250197 * (0.9 + (1.1 * num(({ const Value t250196 = self; invoke(t250196, NM(1129), SITE(159930), nullptr, uint32_t(0)); }))))); }))}; call(lump2_105733, undefined, t250193, uint32_t(2)); });
} }
(void)({ const double t250198 = 0.0; put(get(self, NM(3730), SITE(159931)), k_105705, Value(t250198)); t250198; });
}
}
}
}
if (less(rain2_105701, Value(0.03), 1)) {
{ double j_105741 = 0.0;
for (; (j_105741 < 4.0); (j_105741 = (j_105741 + 1.0))) {
{
Value at19_105742 = ((j_105741 == 3.0) ? Value((0.2 + (0.7 * num(({ const Value t250200 = self; invoke(t250200, NM(1129), SITE(159932), nullptr, uint32_t(0)); }))))) : ({ Value t250203 = ({ Value t250201 = listed({Value(0.28), Value(0.57), Value(0.83)}); element(t250201, j_105741); }); add(t250203, Value((0.1 * std::sin(({ Value t250202 = get(A3_105704, NM(492), SITE(159933)); (num(t250202) * (j_105741 + 1.3)); }))))); })); double r4_105743 = (r0_105713 + ((r12_105714 - r0_105713) * num(at19_105742))); const Value t250204 = listOf(f17874(r4_105743, A3_105704, cb_105710, sb_105711)); Value u_105744 = element(t250204, 0.0); Value w_105745 = element(t250204, 1.0); double half6_105746 = ((step5_105718 * r4_105743) * 0.55);
if (((half6_105746 > 0.05) && less(({ const Value t250205 = get(self, NM(124), SITE(159934)); ({ const Value t250206[] = {u_105744, w_105745}; invoke(t250205, NM(673), SITE(159935), t250206, uint32_t(2)); }); }), Value(0.0), 1))) {
(void)({ const Value t250207 = self; ({ const Value t250208[] = {u_105744, w_105745, Value(((j_105741 == 3.0) ? 0.7 : 0.045)), Value(3.0), Value(((j_105741 == 3.0) ? 0.16 : (0.35 + (0.5 * num(({ const Value t250209 = self; invoke(t250209, NM(1129), SITE(159936), nullptr, uint32_t(0)); })))))), Value(((-sb_105711) * half6_105746)), Value((cb_105710 * half6_105746))}; invoke(t250207, NM(307), SITE(159937), t250208, uint32_t(7)); }); });
}
}
} }
}
if (truthy(turned3_105700)) {
{
Value m3_105747 = element(get(self, NM(818), SITE(159938)), k_105705); double n3_105748 = Jround(num(({ const Value t250210[] = {Value((num(m3_105747) / 0.005)), Value(0.0), Value(22.0)}; call(G.clamp16_4986, undefined, t250210, uint32_t(3)); })));
{ double j_105749 = 0.0;
for (; (j_105749 < n3_105748); (j_105749 = (j_105749 + 1.0))) {
{
double r4_105750 = (r0_105713 + (((r12_105714 - r0_105713) * num(({ double t250213 = j_105749; add(Value(t250213), ({ const Value t250212 = self; invoke(t250212, NM(1129), SITE(159939), nullptr, uint32_t(0)); })); }))) / n3_105748)); double off3_105751 = ({ double t250216 = (0.5 + (0.7 * num(({ const Value t250214 = self; invoke(t250214, NM(1129), SITE(159940), nullptr, uint32_t(0)); })))); (t250216 * Jsign(({ Value t250215 = get(A3_105704, NM(2745), SITE(159941)); (num(t250215) - num(get(A3_105704, NM(2744), SITE(159942)))); }))); }); double u_105752 = (num(add(get(A3_105704, NM(125), SITE(159943)), Value((cb_105710 * r4_105750)))) - (sb_105711 * off3_105751)); Value w_105753 = add(add(get(A3_105704, NM(4), SITE(159944)), Value((sb_105711 * r4_105750))), Value((cb_105710 * off3_105751)));
if (less(({ const Value t250217 = get(self, NM(124), SITE(159945)); ({ const Value t250218[] = {Value(u_105752), w_105753}; invoke(t250217, NM(673), SITE(159946), t250218, uint32_t(2)); }); }), Value(0.0), 1)) {
(void)({ const Value t250219 = self; ({ const Value t250220[] = {Value(u_105752), w_105753, Value(({ Value t250223 = ({ const Value t250221[] = {Value(Jcbrt((num(m3_105747) / n3_105748))), Value(0.15), Value(0.32)}; call(G.clamp16_4986, undefined, t250221, uint32_t(3)); }); (num(t250223) * (0.7 + (0.5 * num(({ const Value t250222 = self; invoke(t250222, NM(1129), SITE(159947), nullptr, uint32_t(0)); }))))); }))}; invoke(t250219, NM(104), SITE(159948), t250220, uint32_t(3)); }); });
}
}
} }
(void)({ const double t250224 = 0.0; put(get(self, NM(818), SITE(159949)), k_105705, Value(t250224)); t250224; });
}
} else {
if (less(get(self, NM(81), SITE(159950)), Value(0.02), 0)) {
(void)({ const double t250225 = 0.0; put(get(self, NM(818), SITE(159951)), k_105705, Value(t250225)); t250225; });
}
}
return undefined;
}
// function 151394
Value w17923(const Call& c) { (void)c;     Value p_106086 = c[0]; 
return element(p_106086, 0.0);
}
// act 152139
Value w17973(const Call& c) { (void)c;     Value n3_106262 = c[0]; Value d_106263 = c[1]; 
return made(SHAPE(2456), {TX(14030), n3_106262, d_106263});
}
// exhale 152355
Value w17994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_106338 = c[0]; Value life_106339 = c[1]; Value size2_106340 = c[2]; Value t251541 = c[3]; if (t251541.undef()) t251541 = Value(1.0); Value push_106341 = t251541; 
if (truthy(get(self, NM(1307), SITE(160954)))) {
{
double f3_106346 = (1.0 - num(({ const Value t251542[] = {Value(((num(({ const Value t251543 = get(self, NM(2376), SITE(160955)); truthy(t251543) ? t251543 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_5017, undefined, t251542, uint32_t(1)); })));
if (((f3_106346 <= 0.0) || less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(f3_106346), 1))) {
return undefined;
}
(void)(life_106339 = Value((num(life_106339) * (0.3 + (0.25 * f3_106346)))));
(void)(size2_106340 = Value((num(size2_106340) * (0.5 + (0.25 * f3_106346)))));
(void)(push_106341 = Value(1.6));
}
}
Value g_106342 = get(self, NM(3459), SITE(160956)); Value x_106343 = get(self, NM(321), SITE(160957)); bool up6_106344 = equal(get(self, NM(83), SITE(160958)), TX(766)); Value n3_106345 = lengthOf(get(g_106342, NM(1880), SITE(160959)), SITE(160960));
{ double i_106347 = (less(n3_106345, Value(2.0), 1) ? double(i32((num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * num(n3_106345))) | i32(0.0)) : 0.0); double k_106348 = 0.0;
for (; (k_106348 < Jmin(num(n3_106345), 2.0)); (k_106348 = (k_106348 + 1.0)), (void)(i_106347 = Jmod((i_106347 + 1.0), num(n3_106345)))) {
{
Value q2_106349 = ({ Value t251545 = get(g_106342, NM(1880), SITE(160961)); element(t251545, i_106347); });
(void)({ const Value t251546 = self; ({ const Value t251547[] = {get(q2_106349, NM(7), SITE(160962)), get(q2_106349, NM(8), SITE(160963))}; invoke(t251546, NM(1140), SITE(160964), t251547, uint32_t(2)); }); });
(void)({ const Value t251548 = self; ({ const Value t251549[] = {type_106338, add(x_106343, get(self, NM(185), SITE(160965))), get(self, NM(865), SITE(160966)), Value(({ Value t251552 = get(self, NM(296), SITE(160967)); (num(t251552) - ({ Value t251551 = (up6_106344 ? Value(0.3) : ({ const Value t251550[] = {Value(0.6), Value(1.6)}; call(G.between4_4566, undefined, t251550, uint32_t(2)); })); (num(t251551) * num(push_106341)); })); })), (up6_106344 ? Value(({ Value t251554 = ({ const Value t251553[] = {Value(1.2), Value(2.4)}; call(G.between4_4566, undefined, t251553, uint32_t(2)); }); (num(t251554) * num(push_106341)); })) : ({ const Value t251555[] = {Value(0.0), Value(0.35)}; call(G.between4_4566, undefined, t251555, uint32_t(2)); })), Value(({ Value t251557 = life_106339; (num(t251557) * num(({ const Value t251556[] = {Value(0.8), Value(1.2)}; call(G.between4_4566, undefined, t251556, uint32_t(2)); }))); })), size2_106340}; invoke(t251548, NM(1018), SITE(160968), t251549, uint32_t(7)); }); });
}
} }
return undefined;
}
// T6 152491
double f18008(double s2_106423, double w_106409) { 
return (s2_106423 / w_106409);
}
// mix13 153972
Value w18092(const Call& c) { (void)c;     Value a2_107155 = c[0]; Value b_107156 = c[1]; Value f3_107157 = c[2]; 
return add(a2_107155, Value(((num(b_107156) - num(a2_107155)) * num(f3_107157))));
}
// constructor 153988
Value w18097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254235 = ({ Obj* t254234 = object(1); copyInto(t254234, G.REST4_5098); Value{t254234}; }); set(self, NM(124), t254235, SITE(163216)); t254235; });
(void)({ const double t254236 = (-1.0); set(self, NM(174), Value(t254236), SITE(163217)); t254236; });
(void)({ const Value t254237 = TX(2); set(self, NM(83), t254237, SITE(163218)); t254237; });
(void)({ const Value t254238 = null; set(self, NM(767), t254238, SITE(163219)); t254238; });
(void)({ const Value t254240 = ({ const Value t254239[] = {Value(340.0)}; construct(global(NM(205), SITE(163220)), t254239, uint32_t(1)); }); set(self, NM(776), t254240, SITE(163221)); t254240; });
(void)({ const bool t254241 = false; set(self, NM(159), Value(t254241), SITE(163222)); t254241; });
(void)({ const Value t254242 = Value(array()); set(self, NM(3828), t254242, SITE(163223)); t254242; });
(void)({ const double t254243 = 0.0; set(self, NM(1322), Value(t254243), SITE(163224)); t254243; });
(void)({ const double t254244 = 0.0; set(self, NM(441), Value(t254244), SITE(163225)); t254244; });
(void)({ const Value t254245 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(492), t254245, SITE(163226)); t254245; });
return self;
}
// speed 154135
Value w18108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_107210 = get(self, NM(302), SITE(163448));
return Value((truthy(m3_107210) ? ({ Value t254432 = get(m3_107210, NM(2876), SITE(163449)); Jhypot(num(t254432), num(get(m3_107210, NM(3830), SITE(163450)))); }) : 0.0));
}
// function 154458
Value w18126(const Call& c) { (void)c;   const double r4_107504 = num(c.fn->held_()[0]);  Value k_107506 = c[0]; 
return Value((num(k_107506) * r4_107504));
}
// engine 154482
Value w18127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107511 = get(self, NM(767), SITE(163972));
return Value(({ Value t255068 = (truthy(get(self, NM(484), SITE(163982))) ? ({ Value t255065 = get(get(self, NM(124), SITE(163973)), NM(642), SITE(163974)); add(t255065, get(get(self, NM(186), SITE(163975)), NM(2148), SITE(163976))); }) : Value(({ Value t255067 = ({ Value t255066 = get(f3_107511, NM(321), SITE(163977)); add(t255066, get(get(self, NM(186), SITE(163978)), NM(2148), SITE(163979))); }); (num(t255067) - num(get(get(self, NM(186), SITE(163980)), NM(148), SITE(163981)))); }))); (num(t255068) - (num(get(get(self, NM(124), SITE(163983)), NM(1991), SITE(163984))) * 0.5)); }));
}
// card 154514
Value w18130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107555 = c[0]; Value key7_107556 = c[1]; Value W9_107557 = c[2]; Value H7_107558 = c[3]; Value m3_107559 = c[4]; Value draw5_107560 = c[5]; Value p_107561 = c[6]; Value lit8_107562 = c[7]; Value over25_107563 = c[8]; 
Value gl_107564 = get(A3_107555, NM(522), SITE(164039)); Value g_107565 = get(gl_107564, NM(127), SITE(164040)); Value o_107566 = ({ const Value t255140 = ({ const Value t255143 = A3_107555; Value t255142 = get(t255143, NM(2809), SITE(164041)); if (!truthy(t255142)) { t255142 = Value(object()); set(t255143, NM(2809), t255142, SITE(164042)); } t255142; }); const Value t255141 = key7_107556; Value t255139 = element(t255140, t255141); if (!truthy(t255139)) { t255139 = made(SHAPE(2487), {({ const Value t255144 = gl_107564; ({ const Value t255145[] = {W9_107557, H7_107558}; invoke(t255144, NM(1438), SITE(164043), t255145, uint32_t(2)); }); }), ({ const Value t255150 = ({ const Value t255146 = global(NM(50), SITE(164044)); ({ const Value t255147[] = {({ const Value t255148 = global(NM(5), SITE(164045)); ({ const Value t255149[] = {TX(19)}; invoke(t255148, NM(41), SITE(164046), t255149, uint32_t(1)); }); }), made(SHAPE(726), {W9_107557, H7_107558})}; invoke(t255146, NM(55), SITE(164047), t255147, uint32_t(2)); }); }); ({ const Value t255151[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t255150, NM(43), SITE(164048), t255151, uint32_t(2)); }); }), Value(0.0)}); put(t255140, t255141, t255139); } t255139; });
if ((Jmod(({ const Value t255152 = o_107566; const double t255154 = num(get(t255152, NM(126), SITE(164049))); const double t255155 = (t255154 + 1.0); set(t255152, NM(126), Value(t255155), SITE(164050)); t255154; }), 2.0) == 0.0)) {
{
(void)({ const Value t255156 = get(o_107566, NM(186), SITE(164051)); ({ const Value t255157[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t255156, NM(118), SITE(164052), t255157, uint32_t(6)); }); });
(void)({ const Value t255158 = get(o_107566, NM(186), SITE(164053)); ({ const Value t255159[] = {Value(0.0), Value(0.0), W9_107557, H7_107558}; invoke(t255158, NM(1928), SITE(164054), t255159, uint32_t(4)); }); });
(void)({ const Value t255160[] = {get(o_107566, NM(186), SITE(164055))}; call(draw5_107560, undefined, t255160, uint32_t(1)); });
(void)({ const Value t255161 = gl_107564; ({ const Value t255162[] = {get(o_107566, NM(174), SITE(164056)), get(get(o_107566, NM(186), SITE(164057)), NM(1623), SITE(164058))}; invoke(t255161, NM(204), SITE(164059), t255162, uint32_t(2)); }); });
}
}
Value e_107567 = get(A3_107555, NM(287), SITE(164060)); double x_107568 = ({ Value t255163 = element(p_107561, 0.0); (num(t255163) - num(element(e_107567, 0.0))); }); double y_107569 = ({ Value t255164 = element(p_107561, 1.0); (num(t255164) - num(element(e_107567, 1.0))); }); double z_107570 = ({ Value t255165 = element(p_107561, 2.0); (num(t255165) - num(element(e_107567, 2.0))); }); double deep4_107571 = ({ double t255166 = (x_107568 * num(element(get(A3_107555, NM(1823), SITE(164061)), 0.0))); (t255166 + (z_107570 * num(element(get(A3_107555, NM(1823), SITE(164062)), 2.0)))); });
if ((deep4_107571 < 0.3)) {
return undefined;
}
double far8_107572 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_107571))); Value X_107573 = get(A3_107555, NM(1596), SITE(164063)); double w_107574 = ((num(W9_107557) / num(m3_107559)) / 2.0); double h4_107575 = (num(H7_107558) / num(m3_107559)); Value l_107576 = ({ const Value t255168 = self; Value t255167 = get(t255168, NM(3841), SITE(164064)); if (!truthy(t255167)) { t255167 = ({ const Value t255169[] = {Value(30.0)}; construct(global(NM(205), SITE(164066)), t255169, uint32_t(1)); }); set(t255168, NM(3841), t255167, SITE(164065)); } t255167; });
double j_107577 = 0.0;
for (Walk t255170(G.CORN3_5099); t255170.next();) { const Value t255171 = listOf(t255170.now()); Value u_107578 = element(t255171, 0.0); Value v_107579 = element(t255171, 1.0);
{
double s2_107580 = (less(v_107579, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t255174 = ({ const double t255172 = j_107577; j_107577 = (t255172 + 1.0); t255172; }); ({ const double t255173 = ((x_107568 + ((num(element(X_107573, 0.0)) * num(u_107578)) * w_107574)) * far8_107572); put(l_107576, Value(t255174), Value(t255173)); t255173; }); });
(void)({ const double t255176 = ((y_107569 + (s2_107580 * h4_107575)) * far8_107572); put(l_107576, Value(({ const double t255175 = j_107577; j_107577 = (t255175 + 1.0); t255175; })), Value(t255176)); t255176; });
(void)({ double t255179 = ({ const double t255177 = j_107577; j_107577 = (t255177 + 1.0); t255177; }); ({ const double t255178 = ((z_107570 + ((num(element(X_107573, 2.0)) * num(u_107578)) * w_107574)) * far8_107572); put(l_107576, Value(t255179), Value(t255178)); t255178; }); });
(void)({ double t255182 = ({ const double t255180 = j_107577; j_107577 = (t255180 + 1.0); t255180; }); ({ const double t255181 = (0.5 + (num(u_107578) * 0.5)); put(l_107576, Value(t255182), Value(t255181)); t255181; }); });
(void)({ const double t255184 = (1.0 - s2_107580); put(l_107576, Value(({ const double t255183 = j_107577; j_107577 = (t255183 + 1.0); t255183; })), Value(t255184)); t255184; });
}
}
(void)({ const Value t255185 = g_107565; ({ const Value t255186[] = {get(g_107565, NM(1826), SITE(164067))}; invoke(t255185, NM(1827), SITE(164068), t255186, uint32_t(1)); }); });
(void)({ const Value t255187 = g_107565; ({ const Value t255188[] = {Value(false)}; invoke(t255187, NM(1828), SITE(164069), t255188, uint32_t(1)); }); });
if (truthy(over25_107563)) {
(void)({ const Value t255189 = g_107565; ({ const Value t255190[] = {get(g_107565, NM(3543), SITE(164070))}; invoke(t255189, NM(1984), SITE(164071), t255190, uint32_t(1)); }); });
}
(void)({ const Value t255191 = gl_107564; ({ const Value t255192[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value((truthy(lit8_107562) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t255193 = lit8_107562; truthy(t255193) ? t255193 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t255191, NM(839), SITE(164072), t255192, uint32_t(2)); }); });
(void)({ const Value t255194 = g_107565; ({ const Value t255195[] = {element(get(get(get(get(gl_107564, NM(124), SITE(164073)), NM(1821), SITE(164074)), NM(125), SITE(164075)), NM(169), SITE(164076)), 0.0), Value(0.0), Value(0.0)}; invoke(t255194, NM(3842), SITE(164077), t255195, uint32_t(3)); }); });
(void)({ const Value t255196 = g_107565; ({ const Value t255197[] = {element(get(get(get(get(gl_107564, NM(124), SITE(164078)), NM(1821), SITE(164079)), NM(125), SITE(164080)), NM(81), SITE(164081)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t255196, NM(1829), SITE(164082), t255197, uint32_t(4)); }); });
(void)({ const Value t255198 = gl_107564; ({ const Value t255199[] = {get(o_107566, NM(174), SITE(164083))}; invoke(t255198, NM(1132), SITE(164084), t255199, uint32_t(1)); }); });
(void)({ const Value t255200 = gl_107564; ({ const Value t255201[] = {TX(2617), l_107576, Value(30.0)}; invoke(t255200, NM(1015), SITE(164085), t255201, uint32_t(3)); }); });
(void)({ const Value t255202 = g_107565; ({ const Value t255203[] = {Value(true)}; invoke(t255202, NM(1828), SITE(164086), t255203, uint32_t(1)); }); });
if (truthy(over25_107563)) {
(void)({ const Value t255204 = g_107565; ({ const Value t255205[] = {get(g_107565, NM(3543), SITE(164087))}; invoke(t255204, NM(1827), SITE(164088), t255205, uint32_t(1)); }); });
}
return undefined;
}
// function 154556
Value w18134(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107593 = c.fn->held_()[0]; const double turn8_107598 = num(c.fn->held_()[1]); const double W9_107595 = num(c.fn->held_()[2]); const double H7_107596 = num(c.fn->held_()[3]); const double m3_107594 = num(c.fn->held_()[4]);  Value c2_107599 = c[0]; 
Value f3_107600 = get(a2_107593, NM(169), SITE(164124)); Value L5_107601 = get(a2_107593, NM(256), SITE(164125)); Value hm_107602 = get(a2_107593, NM(310), SITE(164126));
(void)({ const Value t255236 = add(f3_107600, Value(turn8_107598)); set(a2_107593, NM(169), t255236, SITE(164127)); t255236; });
(void)({ const Value t255237 = get(a2_107593, NM(481), SITE(164128)); set(a2_107593, NM(256), t255237, SITE(164129)); t255237; });
(void)({ const Value t255238 = G.people7_5075; ({ const Value t255239[] = {c2_107599, Value((W9_107595 / 2.0)), Value((H7_107596 - 10.0)), Value(m3_107594), a2_107593}; invoke(t255238, NM(1611), SITE(164130), t255239, uint32_t(5)); }); });
(void)({ const Value t255240 = f3_107600; set(a2_107593, NM(169), t255240, SITE(164131)); t255240; });
(void)({ const Value t255241 = L5_107601; set(a2_107593, NM(256), t255241, SITE(164132)); t255241; });
(void)({ const Value t255242 = hm_107602; set(a2_107593, NM(310), t255242, SITE(164133)); t255242; });
return undefined;
}
// open 156164
Value w18299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108238 = c[0]; 
(void)({ const Value t257385 = i_108238; set(self, NM(495), t257385, SITE(166328)); t257385; });
const Value t257386 = get(self, NM(3866), SITE(166329)); needObject(t257386); Value cars6_108239 = get(t257386, NM(1512), SITE(166330)); Value best2_108240 = get(t257386, NM(2085), SITE(166331));
Value by3_108241 = ({ const Value t257387 = get(get(self, NM(3866), SITE(166332)), NM(1642), SITE(166333)); ({ const Value t257388[] = {TX(14143), TX(2862)}; invoke(t257387, NM(75), SITE(166334), t257388, uint32_t(2)); }); });
(void)({ Value t257404 = get(self, NM(100), SITE(166341)); ({ const Value t257403 = ({ Value t257402 = glue({TX(14151), ({ const Value t257391 = ({ const Value t257389 = G.SORTS_5135; ({ const Value t257390[] = {Value(function(w18300, "", 1, {by3_108241}, 2))}; invoke(t257389, NM(16), SITE(166335), t257390, uint32_t(1)); }); }); ({ const Value t257392[] = {TX(2)}; invoke(t257391, NM(17), SITE(166336), t257392, uint32_t(1)); }); }), TX(2848)}); add(t257402, ({ const Value t257400 = ({ const Value t257398 = f5395(({ const Value t257397 = ({ Value t257394; t257394 = ({ const Value t257395 = get(self, NM(3866), SITE(166337)); const Value t257396 = get(t257395, NM(100), SITE(166338)); if (t257396.none()) goto L257393; call(t257396, t257395, nullptr, uint32_t(0)); }); L257393: t257394; }); truthy(t257397) ? t257397 : cars6_108239; }), by3_108241); ({ const Value t257399[] = {Value(function(w18301, "", 1, {best2_108240, i_108238, self}, 2))}; invoke(t257398, NM(16), SITE(166339), t257399, uint32_t(1)); }); }); ({ const Value t257401[] = {TX(2)}; invoke(t257400, NM(17), SITE(166340), t257401, uint32_t(1)); }); })); }); set(t257404, NM(108), t257403, SITE(166342)); t257403; }); });
(void)({ const Value t257407 = ({ const Value t257405 = get(self, NM(100), SITE(166343)); ({ const Value t257406[] = {TX(14152)}; invoke(t257405, NM(2589), SITE(166344), t257406, uint32_t(1)); }); }); ({ const Value t257408[] = {Value(function(w18303, "", 1, {i_108238}, 2))}; invoke(t257407, NM(21), SITE(166345), t257408, uint32_t(1)); }); });
(void)({ const Value t257409 = G.U_21; ({ const Value t257410[] = {null, element(cars6_108239, i_108238)}; invoke(t257409, NM(76), SITE(166346), t257410, uint32_t(2)); }); });
(void)({ Value t257412; t257412 = ({ const Value t257415 = ({ const Value t257413 = get(self, NM(100), SITE(166347)); ({ const Value t257414[] = {TX(14153)}; invoke(t257413, NM(2585), SITE(166348), t257414, uint32_t(1)); }); }); if (t257415.none()) goto L257411; ({ const Value t257416[] = {made(SHAPE(2528), {TX(14154), TX(11)})}; invoke(t257415, NM(3892), SITE(166349), t257416, uint32_t(1)); }); }); L257411: t257412; });
Value c2_108242 = element(cars6_108239, i_108238); Value s2_108243 = get(c2_108242, NM(1270), SITE(166350)); Value t_108244 = ({ const Value t257419 = ({ const Value t257417 = get(self, NM(3866), SITE(166351)); ({ const Value t257418[] = {i_108238}; invoke(t257417, NM(3893), SITE(166352), t257418, uint32_t(1)); }); }); set(self, NM(174), t257419, SITE(166353)); t257419; }); Value b_108245 = ({ const Value t257420[] = {i_108238}; call(best2_108240, undefined, t257420, uint32_t(1)); }); bool na_108246 = equal(get(s2_108243, NM(2072), SITE(166354)), TX(1326));
Value open11_108247 = get(get(get(get(self, NM(3866), SITE(166355)), NM(3886), SITE(166356)), NM(2547), SITE(166357)), NM(2358), SITE(166358)); Value fuel2_108248 = get(get(get(get(self, NM(3866), SITE(166359)), NM(3886), SITE(166360)), NM(2547), SITE(166361)), NM(710), SITE(166362));
(void)({ Value t257495 = get(self, NM(476), SITE(166442)); ({ const Value t257494 = glue({TX(14155), ({ const Value t257423 = ({ const Value t257421 = element(G.PAINTS_371, i_108238); ({ const Value t257422[] = {Value(function(w18305, "", 2, {i_108238}, 2))}; invoke(t257421, NM(16), SITE(166363), t257422, uint32_t(1)); }); }); ({ const Value t257424[] = {TX(2)}; invoke(t257423, NM(17), SITE(166364), t257424, uint32_t(1)); }); }), TX(14156), ({ const Value t257425[] = {get(({ const Value t257426[] = {i_108238}; call(G.worn_383, undefined, t257426, uint32_t(1)); }), NM(126), SITE(166365))}; call(G.h_5156, undefined, t257425, uint32_t(1)); }), TX(14157), ({ const Value t257427[] = {({ const Value t257428[] = {c2_108242}; call(G.called_5155, undefined, t257428, uint32_t(1)); })}; call(G.h_5156, undefined, t257427, uint32_t(1)); }), TX(14158), ({ const Value t257429[] = {({ const Value t257430[] = {c2_108242}; call(G.called_5155, undefined, t257430, uint32_t(1)); })}; call(G.h_5156, undefined, t257429, uint32_t(1)); }), TX(14159), (truthy(({ const Value t257432[] = {i_108238}; call(G.own7_5154, undefined, t257432, uint32_t(1)); })) ? glue({TX(14160), ({ const Value t257431[] = {get(s2_108243, NM(91), SITE(166366))}; call(G.h_5156, undefined, t257431, uint32_t(1)); }), TX(14161)}) : TX(2)), ({ const Value t257433[] = {get(s2_108243, NM(1994), SITE(166367))}; call(G.h_5156, undefined, t257433, uint32_t(1)); }), TX(2803), (truthy(({ const Value t257434[] = {i_108238}; call(G.has7_5126, undefined, t257434, uint32_t(1)); })) ? TX(14162) : TX(2)), TX(14163), ({ const Value t257435 = G.U_21; ({ const Value t257436[] = {TX(2823), get(c2_108242, NM(2003), SITE(166368))}; invoke(t257435, NM(103), SITE(166369), t257436, uint32_t(2)); }); }), TX(14164), ({ const Value t257437 = G.U_21; ({ const Value t257438[] = {TX(2835), get(s2_108243, NM(2528), SITE(166370))}; invoke(t257437, NM(103), SITE(166371), t257438, uint32_t(2)); }); }), TX(14165), get(({ Value t257439 = G.DIST2_24; element(t257439, get(get(get(self, NM(3866), SITE(166372)), NM(3886), SITE(166373)), NM(1454), SITE(166374))); }), NM(91), SITE(166375)), TX(2855), ({ const Value t257441 = get(({ Value t257440 = get(c2_108242, NM(1454), SITE(166376)); element(t257440, get(get(get(self, NM(3866), SITE(166377)), NM(3886), SITE(166378)), NM(1454), SITE(166379))); }), NM(2022), SITE(166380)); ({ const Value t257442[] = {Value(2.0)}; invoke(t257441, NM(437), SITE(166381), t257442, uint32_t(1)); }); }), TX(14166), (truthy(b_108245) ? add(({ const Value t257443 = get(b_108245, NM(2104), SITE(166382)); ({ const Value t257444[] = {Value(2.0)}; invoke(t257443, NM(437), SITE(166383), t257444, uint32_t(1)); }); }), TX(2837)) : TX(14167)), TX(14168), (truthy(open11_108247) ? TX(2) : glue({TX(14169)})), TX(14170), (na_108246 ? TX(2) : f18304(TX(5227), (equal(get(s2_108243, NM(2072), SITE(166384)), TX(2875)) ? TX(14171) : TX(14172)), 0.6, Value(1.8), 0.01, TX(14173), open11_108247)), TX(14174), f18304(TX(4820), TX(14175), 0.0, Value(0.8), 0.05, TX(14176), open11_108247), TX(14174), f18304(TX(14177), TX(14178), 0.9, Value(1.2), 0.01, TX(14179), open11_108247), TX(14174), (!truthy(fuel2_108248) ? TX(2) : ({ Value t257450 = get(({ const Value t257445[] = {s2_108243}; call(G.tankOf_27, undefined, t257445, uint32_t(1)); }), NM(130), SITE(166385)); f18304(TX(54), TX(14180), 0.1, t257450, 0.1, glue({(!equal(({ const Value t257448 = G.U_21; ({ const Value t257449[] = {TX(5323)}; invoke(t257448, NM(91), SITE(166387), t257449, uint32_t(1)); }); }), TX(473)) ? glue({TX(14181), (equal(({ const Value t257446 = G.U_21; ({ const Value t257447[] = {TX(2835)}; invoke(t257446, NM(91), SITE(166386), t257447, uint32_t(1)); }); }), TX(7380)) ? TX(14182) : TX(14183))}) : TX(14184)), TX(14185)}), open11_108247); })), TX(14174), f18304(TX(2350), TX(14186), 0.1, Value(0.8), 0.01, TX(14187), open11_108247), TX(14174), (truthy(get(s2_108243, NM(411), SITE(166393))) ? TX(2) : glue({TX(14188), get(f5280(({ const Value t257451 = G.TYRES_5157; ({ const Value t257452[] = {Value(function(w18306, "", 2, {}, 2))}; invoke(t257451, NM(16), SITE(166388), t257452, uint32_t(1)); }); }), MISSING), NM(22), SITE(166389)), TX(5097), ({ const Value t257455 = ({ const Value t257453 = G.TYRES_5157; ({ const Value t257454[] = {Value(function(w18307, "", 2, {t_108244, open11_108247}, 2))}; invoke(t257453, NM(16), SITE(166390), t257454, uint32_t(1)); }); }); ({ const Value t257456[] = {TX(2)}; invoke(t257455, NM(17), SITE(166391), t257456, uint32_t(1)); }); }), TX(14189), element(({ Value t257458 = G.TYRES_5157; element(t257458, ({ const Value t257457 = get(t_108244, NM(979), SITE(166392)); truthy(t257457) ? t257457 : Value(0.0); })); }), 1.0), TX(14190), f18304(TX(4835), TX(14191), 0.7, Value(1.5), 0.05, TX(14192), open11_108247)})), TX(14193), (truthy(open11_108247) ? TX(14194) : TX(2)), (truthy(({ const Value t257459 = get(self, NM(3866), SITE(166394)); invoke(t257459, NM(3894), SITE(166395), nullptr, uint32_t(0)); })) ? TX(14195) : TX(2)), TX(14196), f18304(TX(4836), TX(14197), 0.6, Value(1.8), 0.01, TX(14198), open11_108247), ({ const Value t257462 = ({ const Value t257460 = get(s2_108243, NM(2026), SITE(166396)); ({ const Value t257461[] = {Value(function(w18308, "", 2, {open11_108247}, 2))}; invoke(t257460, NM(16), SITE(166397), t257461, uint32_t(1)); }); }); ({ const Value t257463[] = {TX(2)}; invoke(t257462, NM(17), SITE(166398), t257463, uint32_t(1)); }); }), TX(14199), ({ const Value t257464 = G.U_21; ({ const Value t257465[] = {TX(2835), get(s2_108243, NM(2528), SITE(166399))}; invoke(t257464, NM(103), SITE(166400), t257465, uint32_t(2)); }); }), TX(14165), get(({ Value t257466 = G.DIST2_24; element(t257466, get(get(get(self, NM(3866), SITE(166401)), NM(3886), SITE(166402)), NM(1454), SITE(166403))); }), NM(91), SITE(166404)), TX(2855), ({ const Value t257468 = get(({ Value t257467 = get(c2_108242, NM(1454), SITE(166405)); element(t257467, get(get(get(self, NM(3866), SITE(166406)), NM(3886), SITE(166407)), NM(1454), SITE(166408))); }), NM(2022), SITE(166409)); ({ const Value t257469[] = {Value(3.0)}; invoke(t257468, NM(437), SITE(166410), t257469, uint32_t(1)); }); }), TX(14200), ({ const Value t257470 = G.U_21; ({ const Value t257471[] = {get(({ Value t257472 = get(c2_108242, NM(1454), SITE(166411)); element(t257472, get(get(get(self, NM(3866), SITE(166412)), NM(3886), SITE(166413)), NM(1454), SITE(166414))); }), NM(2023), SITE(166415))}; invoke(t257470, NM(296), SITE(166416), t257471, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166417)), TX(14201), ({ const Value t257473 = get(self, NM(3866), SITE(166418)); invoke(t257473, NM(3895), SITE(166419), nullptr, uint32_t(0)); }), TX(2855), (truthy(b_108245) ? ({ Value t257479 = add(({ Value t257478 = add(({ const Value t257474 = get(b_108245, NM(2104), SITE(166420)); ({ const Value t257475[] = {Value(3.0)}; invoke(t257474, NM(437), SITE(166421), t257475, uint32_t(1)); }); }), TX(14200)); add(t257478, ({ const Value t257476 = G.U_21; ({ const Value t257477[] = {get(b_108245, NM(2023), SITE(166422))}; invoke(t257476, NM(296), SITE(166423), t257477, uint32_t(1)); }); })); }), TX(67)); add(t257479, get(G.U_21, NM(126), SITE(166424))); }) : TX(14167)), TX(2856), (truthy(lengthOf(({ const Value t257486 = get(self, NM(3866), SITE(166429)); ({ const Value t257487[] = {i_108238}; invoke(t257486, NM(3896), SITE(166430), t257487, uint32_t(1)); }); }), SITE(166431))) ? glue({TX(14202), ({ const Value t257484 = ({ const Value t257482 = ({ const Value t257480 = get(self, NM(3866), SITE(166425)); ({ const Value t257481[] = {i_108238}; invoke(t257480, NM(3896), SITE(166426), t257481, uint32_t(1)); }); }); ({ const Value t257483[] = {Value(function(w18309, "", 1, {}, 2))}; invoke(t257482, NM(16), SITE(166427), t257483, uint32_t(1)); }); }); ({ const Value t257485[] = {TX(2834)}; invoke(t257484, NM(17), SITE(166428), t257485, uint32_t(1)); }); }), TX(14203)}) : TX(2)), TX(14204), ({ const Value t257488 = G.U_21; ({ const Value t257489[] = {TX(2638), get(({ Value t257490 = get(c2_108242, NM(1454), SITE(166432)); element(t257490, get(get(get(self, NM(3866), SITE(166433)), NM(3886), SITE(166434)), NM(1454), SITE(166435))); }), NM(2024), SITE(166436))}; invoke(t257488, NM(103), SITE(166437), t257489, uint32_t(2)); }); }), TX(14205), (truthy(get(c2_108242, NM(2627), SITE(166441))) ? ({ Value t257493 = add(add(TX(14206), ({ const Value t257491 = G.U_21; ({ const Value t257492[] = {get(c2_108242, NM(2627), SITE(166438))}; invoke(t257491, NM(296), SITE(166439), t257492, uint32_t(1)); }); })), TX(67)); add(t257493, get(G.U_21, NM(126), SITE(166440))); }) : TX(305)), TX(14207), f5390(i_108238)}); set(t257495, NM(108), t257494, SITE(166443)); t257494; }); });
(void)({ const Value t257496 = self; invoke(t257496, NM(271), SITE(166444), nullptr, uint32_t(0)); });
{
Value t2_108271 = ({ const Value t257497 = get(self, NM(476), SITE(166445)); ({ const Value t257498[] = {TX(14146)}; invoke(t257497, NM(2585), SITE(166446), t257498, uint32_t(1)); }); });
Box* was_108272 = box(({ Value t257499 = add(get(t2_108271, NM(3855), SITE(166447)), TX(2686)); add(t257499, get(t2_108271, NM(3897), SITE(166448))); }));
(void)({ Value t257501; t257501 = ({ const Value t257502 = get(self, NM(287), SITE(166449)); if (t257502.none()) goto L257500; invoke(t257502, NM(3898), SITE(166450), nullptr, uint32_t(0)); }); L257500: t257501; });
(void)({ const Value t257504 = ({ const Value t257503[] = {Value(function(w18310, "", 0, {t2_108271, Value(reinterpret_cast<uint64_t>(was_108272), 0), self}, 2))}; construct(global(NM(2699), SITE(166451)), t257503, uint32_t(1)); }); set(self, NM(287), t257504, SITE(166452)); t257504; });
(void)({ const Value t257505 = get(self, NM(287), SITE(166453)); ({ const Value t257506[] = {t2_108271}; invoke(t257505, NM(2700), SITE(166454), t257506, uint32_t(1)); }); });
}
(void)({ const Value t257510 = ({ const Value t257507[] = {({ const Value t257508 = get(self, NM(476), SITE(166455)); ({ const Value t257509[] = {TX(14208)}; invoke(t257508, NM(2585), SITE(166456), t257509, uint32_t(1)); }); })}; construct(G.Curve_123, t257507, uint32_t(1)); }); set(self, NM(747), t257510, SITE(166457)); t257510; });
(void)({ const Value t257514 = ({ const Value t257511[] = {({ const Value t257512 = get(self, NM(476), SITE(166458)); ({ const Value t257513[] = {TX(14209)}; invoke(t257512, NM(2585), SITE(166459), t257513, uint32_t(1)); }); })}; construct(G.Gears_124, t257511, uint32_t(1)); }); set(self, NM(2067), t257514, SITE(166460)); t257514; });
(void)({ Value t257516 = get(get(self, NM(2067), SITE(166461)), NM(103), SITE(166462)); ({ const Value t257515 = Value(function(w18311, "", 0, {self}, 2)); set(t257516, NM(2698), t257515, SITE(166463)); t257515; }); });
(void)({ const Value t257519 = ({ const Value t257517 = get(self, NM(476), SITE(166464)); ({ const Value t257518[] = {TX(14210)}; invoke(t257517, NM(2589), SITE(166465), t257518, uint32_t(1)); }); }); ({ const Value t257520[] = {Value(function(w18312, "", 1, {t_108244, self}, 2))}; invoke(t257519, NM(21), SITE(166466), t257520, uint32_t(1)); }); });
(void)({ Value t257522 = get(self, NM(476), SITE(166467)); ({ const Value t257521 = Value(function(w18314, "", 1, {i_108238, t_108244, self}, 2)); set(t257522, NM(3883), t257521, SITE(166468)); t257521; }); });
(void)({ const Value t257523 = self; invoke(t257523, NM(3887), SITE(166469), nullptr, uint32_t(0)); });
(void)({ const Value t257524 = self; ({ const Value t257525[] = {i_108238, t_108244}; invoke(t257524, NM(2065), SITE(166470), t257525, uint32_t(2)); }); });
return undefined;
}
// function 156172
Value w18303(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108238 = c.fn->held_()[0];  Value b2_108255 = c[0]; 
return ({ Value t257546 = get(b2_108255, NM(2616), SITE(166497)); double t257547 = num(get(get(b2_108255, NM(105), SITE(166498)), NM(495), SITE(166499))); f5410(t257546, Value(t257547), made(SHAPE(809), {Value(17.0), (equal(Value(num(get(get(b2_108255, NM(105), SITE(166501)), NM(495), SITE(166502)))), i_108238) ? get(G.C_30, NM(39), SITE(166500)) : TX(14109))})); });
}
// function 156187
Value w18309(const Call& c) { (void)c;     Value o_108270 = c[0]; 
return ({ const Value t257556 = get(o_108270, NM(2104), SITE(166505)); ({ const Value t257557[] = {Value(3.0)}; invoke(t257556, NM(437), SITE(166506), t257557, uint32_t(1)); }); });
}
// after 157106
Value w18386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108504 = c[0]; Value me_108505 = c[1]; Value dt_108506 = c[2]; 
Value c2_108507 = get(get(self, NM(153), SITE(167210)), NM(2226), SITE(167211)); Value q2_108508 = ({ const Value t258261 = get(self, NM(1892), SITE(167212)); truthy(t258261) ? t258261 : me_108505; });
if (!truthy(get(self, NM(450), SITE(167213)))) {
return undefined;
}
Value W9_108509 = get(H7_108504, NM(219), SITE(167214)); Value mine7_108510 = get(H7_108504, NM(1062), SITE(167215));
if (less(dt_108506, Value(0.0), 1)) {
{
Value a2_108511 = ({ const Value t258262[] = {Value((({ Value t258266 = ({ const Value t258263 = get(me_108505, NM(296), SITE(167216)); truthy(t258263) ? t258263 : Value(0.0); }); (num(t258266) - num(({ const Value t258265 = ({ const Value t258264 = get(self, NM(3929), SITE(167217)); !t258264.none() ? t258264 : get(me_108505, NM(296), SITE(167218)); }); !t258265.none() ? t258265 : Value(0.0); }))); }) / num(dt_108506))), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t258262, uint32_t(3)); });
(void)({ const Value t258267 = get(me_108505, NM(296), SITE(167219)); set(self, NM(3929), t258267, SITE(167220)); t258267; });
(void)({ const Value t258272 = ({ Value t258271 = ({ const Value t258268 = get(self, NM(791), SITE(167221)); truthy(t258268) ? t258268 : Value(0.0); }); add(t258271, Value(({ double t258270 = (num(a2_108511) - num(({ const Value t258269 = get(self, NM(791), SITE(167222)); truthy(t258269) ? t258269 : Value(0.0); }))); (t258270 * Jmin(1.0, (num(dt_108506) * 12.0))); }))); }); set(self, NM(791), t258272, SITE(167223)); t258272; });
}
}
(void)({ const Value t258274 = ({ const Value t258273 = get(q2_108508, NM(0), SITE(167224)); truthy(t258273) ? t258273 : Value(0.0); }); set(mine7_108510, NM(0), t258274, SITE(167225)); t258274; });
(void)({ const Value t258276 = ({ const Value t258275 = get(q2_108508, NM(38), SITE(167226)); truthy(t258275) ? t258275 : Value(0.0); }); set(mine7_108510, NM(38), t258276, SITE(167227)); t258276; });
(void)({ const Value t258278 = ({ const Value t258277 = get(q2_108508, NM(2027), SITE(167228)); truthy(t258277) ? t258277 : Value(0.0); }); set(mine7_108510, NM(2027), t258278, SITE(167229)); t258278; });
(void)({ const Value t258280 = ({ const Value t258279 = get(q2_108508, NM(392), SITE(167230)); truthy(t258279) ? t258279 : Value(0.0); }); set(mine7_108510, NM(392), t258280, SITE(167231)); t258280; });
for (Walk t258281(get(H7_108504, NM(3917), SITE(167232))); t258281.next();) { Value b_108512 = t258281.now();
{
if (truthy(({ const Value t258285 = ({ const Value t258284 = get(b_108512, NM(2039), SITE(167233)); truthy(t258284) ? t258284 : ({ const Value t258282 = get(self, NM(3565), SITE(167234)); ({ const Value t258283[] = {get(b_108512, NM(1287), SITE(167235))}; invoke(t258282, NM(84), SITE(167236), t258283, uint32_t(1)); }); }); }); truthy(t258285) ? t258285 : Value((equal(get(b_108512, NM(502), SITE(167237)), null) && !truthy(get(b_108512, NM(143), SITE(167238))))); }))) {
continue;
}
(void)({ const Value t258286 = get(self, NM(3565), SITE(167239)); ({ const Value t258287[] = {get(b_108512, NM(1287), SITE(167240))}; invoke(t258286, NM(307), SITE(167241), t258287, uint32_t(1)); }); });
(void)({ const Value t258288 = self; ({ const Value t258289[] = {get(G.SAY4_5206, NM(3922), SITE(167242)), listed({get(b_108512, NM(1287), SITE(167243)), ({ const Value t258290[] = {({ const Value t258291 = get(b_108512, NM(502), SITE(167244)); truthy(t258291) ? t258291 : Value(0.0); }), Value(10000.0)}; call(G.r_5223, undefined, t258290, uint32_t(2)); }), Value((truthy(({ const Value t258293 = ({ const Value t258292 = get(b_108512, NM(1062), SITE(167245)); !truthy(t258292) ? t258292 : get(W9_108509, NM(2267), SITE(167246)); }); !truthy(t258293) ? t258293 : Value(!equal(get(b_108512, NM(502), SITE(167247)), null)); })) ? 2.0 : 0.0)), ({ const Value t258294[] = {({ const Value t258295 = get(b_108512, NM(13), SITE(167248)); truthy(t258295) ? t258295 : Value(0.0); })}; call(G.r_5223, undefined, t258294, uint32_t(1)); }), ({ const Value t258296[] = {get(b_108512, NM(2034), SITE(167249))}; call(G.r_5223, undefined, t258296, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t258297 = G.OUTS_5219; ({ const Value t258298[] = {get(b_108512, NM(143), SITE(167250))}; invoke(t258297, NM(229), SITE(167251), t258298, uint32_t(1)); }); }))))})}; invoke(t258288, NM(1177), SITE(167252), t258289, uint32_t(2)); }); });
}
}
if (((num(c2_108507) - num(get(self, NM(3915), SITE(167253)))) > 28.0)) {
{
(void)({ const Value t258299 = c2_108507; set(self, NM(3915), t258299, SITE(167254)); t258299; });
Value l_108513 = ({ Arr* t258300 = array(5); t258300->push(get(self, NM(80), SITE(167255))); t258300->push(({ const Value t258301[] = {c2_108507, Value(10.0)}; call(G.r_5223, undefined, t258301, uint32_t(2)); })); t258300->push(Value((equal(get(W9_108509, NM(1913), SITE(167257)), TX(2896)) ? 1.0 : (equal(get(W9_108509, NM(1913), SITE(167256)), TX(2895)) ? 2.0 : 0.0)))); t258300->push(Value(0.0)); spread(t258300, ({ const Value t258302 = self; ({ const Value t258303[] = {H7_108504, mine7_108510, get(self, NM(791), SITE(167258))}; invoke(t258302, NM(1498), SITE(167259), t258303, uint32_t(3)); }); })); Value{t258300}; });
double n3_108514 = 1.0;
if (truthy(get(self, NM(2427), SITE(167260)))) {
for (Walk t258304(get(H7_108504, NM(2180), SITE(167261))); t258304.next();) { Value b_108515 = t258304.now();
{
(void)({ const Value t258306 = (({ Value t258305 = get(b_108515, NM(3780), SITE(167264)); equal(t258305, ({ 0.0; undefined; })); }) ? get(b_108515, NM(296), SITE(167262)) : get(b_108515, NM(3780), SITE(167263))); set(b_108515, NM(3780), t258306, SITE(167265)); t258306; });
double a2_108516 = ({ double t258309 = ({ Value t258307 = get(b_108515, NM(296), SITE(167266)); (num(t258307) - num(get(b_108515, NM(3780), SITE(167267)))); }); (t258309 / Jmax(0.02, ((num(c2_108507) - num(({ const Value t258308 = get(b_108515, NM(3930), SITE(167268)); !t258308.none() ? t258308 : Value((num(c2_108507) - 33.0)); }))) / 1000.0))); });
(void)({ const Value t258310 = get(b_108515, NM(296), SITE(167269)); set(b_108515, NM(3780), t258310, SITE(167270)); t258310; });
(void)({ const Value t258311 = c2_108507; set(b_108515, NM(3930), t258311, SITE(167271)); t258311; });
(void)({ const Value t258312 = l_108513; ({ Arr* t258313 = array(1); spread(t258313, ({ const Value t258314 = self; ({ const Value t258315[] = {H7_108504, b_108515, Value(a2_108516)}; invoke(t258314, NM(1498), SITE(167272), t258315, uint32_t(3)); }); })); const Value t258313r = invoke(t258312, NM(2), SITE(167273), t258313->a, uint32_t(t258313->n)); keep(t258313); t258313r; }); });
(n3_108514 = (n3_108514 + 1.0));
}
}
}
(void)({ const double t258316 = n3_108514; put(l_108513, Value(3.0), Value(t258316)); t258316; });
(void)({ const Value t258317 = get(self, NM(153), SITE(167274)); ({ const Value t258318[] = {Value(0.0), l_108513}; invoke(t258317, NM(234), SITE(167275), t258318, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(2427), SITE(167276)))) {
(void)({ const Value t258319 = self; ({ const Value t258320[] = {H7_108504, c2_108507}; invoke(t258319, NM(827), SITE(167277), t258320, uint32_t(2)); }); });
}
return undefined;
}
// shoes 157394
Value w18399(const Call& c) { Globals& G = *now_; (void)c;     Value car3_108559 = c[0]; Value t258418 = c[1]; if (t258418.undef()) t258418 = Value(1400.0); Value kg_108560 = t258418; 
return made(SHAPE(2538), {car3_108559, kg_108560, ({ const Value t258419 = element(G.SIDE7_5244, car3_108559); !t258419.none() ? t258419 : Value(0.85); }), Value(({ double t258421 = (0.3 * num(({ const Value t258420 = element(G.PRESS2_5245, car3_108559); truthy(t258420) ? t258420 : Value(0.0); }))); (t258421 / (num(kg_108560) * G.G20_5241)); })), ({ const Value t258422 = G.BIKES4_5246; ({ const Value t258423[] = {car3_108559}; invoke(t258422, NM(84), SITE(167350), t258423, uint32_t(1)); }); })});
}
// drive 157652
Value w18427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108678 = c[0]; Value gas_108679 = c[1]; Value brake_108680 = c[2]; Value t258806 = c[3]; if (t258806.undef()) t258806 = Value(0.0); Value slope2_108681 = t258806; Value t258807 = c[4]; if (t258807.undef()) t258807 = Value(1.0); Value air_108682 = t258807; Value t258808 = c[5]; if (t258808.undef()) t258808 = Value(0.0); Value tow_108683 = t258808; Value t258809 = c[6]; if (t258809.undef()) t258809 = Value(1.0); Value mu_108684 = t258809; Value t258810 = c[7]; if (t258810.undef()) t258810 = Value(0.0); Value sloppy_108685 = t258810; 
Value q2_108686 = get(self, NM(806), SITE(167625)); Value v_108687 = get(self, NM(296), SITE(167626)); Value M7_108688 = get(self, NM(2011), SITE(167627));
(void)({ const Value t258811 = gas_108679; set(self, NM(2027), t258811, SITE(167628)); t258811; });
if ((less(get(self, NM(1074), SITE(167629)), Value(0.0), 1) && less(gas_108679, Value(0.0), 1))) {
{
(void)({ const Value t258812 = self; const Value t258814 = get(t258812, NM(1074), SITE(167630)); const double t258815 = (num(t258814) - num(dt_108678)); set(t258812, NM(1074), Value(t258815), SITE(167631)); t258815; });
if (less(get(self, NM(1074), SITE(167632)), Value(0.0), 1)) {
(void)(gas_108679 = Value(0.0));
}
}
}
Value k_108689 = ({ Value t258816 = get(q2_108686, NM(2026), SITE(167633)); element(t258816, (num(get(self, NM(38), SITE(167634))) - 1.0)); }); Value lim9_108690 = ({ const Value t258818 = ({ Value t258817 = get(q2_108686, NM(2068), SITE(167635)); element(t258817, (num(get(self, NM(38), SITE(167636))) - 1.0)); }); truthy(t258818) ? t258818 : get(q2_108686, NM(24), SITE(167637)); });
double r4_108691 = ({ double t258819 = (num(v_108687) * num(k_108689)); (t258819 * G.K_5256); });
if (less(get(self, NM(1997), SITE(167638)), Value(0.0), 1)) {
{
(void)({ const Value t258820 = self; const Value t258822 = get(t258820, NM(1997), SITE(167639)); const double t258823 = (num(t258822) - num(dt_108678)); set(t258820, NM(1997), Value(t258823), SITE(167640)); t258823; });
(void)(gas_108679 = Value(0.0));
}
} else {
if (((less(gas_108679, Value(0.3), 1) && ({ Value t258824 = get(self, NM(38), SITE(167641)); less(t258824, get(q2_108686, NM(2067), SITE(167642)), 0); })) && less(Value(r4_108691), lim9_108690, 1))) {
{
({ const Value t258825 = self; const Value t258827 = get(t258825, NM(38), SITE(167643)); const double t258828 = (num(t258827) + 1.0); set(t258825, NM(38), Value(t258828), SITE(167644)); t258828; });
(void)({ const Value t258829 = add(get(q2_108686, NM(1997), SITE(167645)), sloppy_108685); set(self, NM(1997), t258829, SITE(167646)); t258829; });
(void)(gas_108679 = Value(0.0));
(void)(r4_108691 = ({ double t258831 = (num(v_108687) * num(({ Value t258830 = get(q2_108686, NM(2026), SITE(167647)); element(t258830, (num(get(self, NM(38), SITE(167648))) - 1.0)); }))); (t258831 * G.K_5256); }));
}
} else {
if (less(get(self, NM(38), SITE(167649)), Value(1.0), 1)) {
{
double d_108703 = ({ double t258833 = (num(v_108687) * num(({ Value t258832 = get(q2_108686, NM(2026), SITE(167650)); element(t258832, (num(get(self, NM(38), SITE(167651))) - 2.0)); }))); (t258833 * G.K_5256); });
if (((d_108703 < (0.93 * num(({ const Value t258835 = ({ Value t258834 = get(q2_108686, NM(2068), SITE(167652)); element(t258834, (num(get(self, NM(38), SITE(167653))) - 2.0)); }); truthy(t258835) ? t258835 : get(q2_108686, NM(24), SITE(167654)); })))) && (({ double t258836 = r4_108691; (t258836 < (0.35 * num(get(q2_108686, NM(24), SITE(167655))))); }) || ({ double t258843 = ({ Value t258840 = ({ const Value t258837 = self; ({ const Value t258838[] = {Value(d_108703)}; invoke(t258837, NM(2675), SITE(167656), t258838, uint32_t(1)); }); }); (num(t258840) * num(({ Value t258839 = get(q2_108686, NM(2026), SITE(167657)); element(t258839, (num(get(self, NM(38), SITE(167658))) - 2.0)); }))); }); (t258843 > ((1.12 * num(({ const Value t258841 = self; ({ const Value t258842[] = {Value(r4_108691)}; invoke(t258841, NM(2675), SITE(167659), t258842, uint32_t(1)); }); }))) * num(k_108689))); })))) {
{
({ const Value t258844 = self; const Value t258846 = get(t258844, NM(38), SITE(167660)); const double t258847 = (num(t258846) - 1.0); set(t258844, NM(38), Value(t258847), SITE(167661)); t258847; });
if (!truthy(brake_108680)) {
(void)({ const double t258848 = (num(get(q2_108686, NM(1997), SITE(167662))) * 0.7); set(self, NM(1997), Value(t258848), SITE(167663)); t258848; });
}
(void)(r4_108691 = d_108703);
}
}
}
}
}
}
Value k1_108692 = ({ Value t258849 = get(q2_108686, NM(2026), SITE(167664)); element(t258849, (num(get(self, NM(38), SITE(167665))) - 1.0)); }); bool slip3_108693 = (equal(get(self, NM(38), SITE(167666)), Value(1.0)) && ({ double t258850 = r4_108691; (t258850 < (0.55 * num(get(q2_108686, NM(24), SITE(167667))))); }));
(void)({ const double t258853 = ((slip3_108693 && less(gas_108679, Value(0.0), 1)) ? ({ double t258851 = r4_108691; Jmax(t258851, (0.45 * num(get(q2_108686, NM(24), SITE(167668))))); }) : ({ Value t258852 = get(q2_108686, NM(2025), SITE(167669)); Jmax(num(t258852), r4_108691); })); set(self, NM(0), Value(t258853), SITE(167670)); t258853; });
(void)({ const Value t258854 = self; const Value t258856 = get(t258854, NM(3122), SITE(167671)); const Value t258857 = add(t258856, Value(({ double t258859 = ({ double t258858 = (less(gas_108679, Value(0.0), 1) ? 1.0 : 0.0); (t258858 - num(get(self, NM(3122), SITE(167672)))); }); (t258859 * Jmin(1.0, (num(dt_108678) * (less(gas_108679, Value(0.0), 1) ? 9.0 : 30.0)))); }))); set(t258854, NM(3122), t258857, SITE(167673)); t258857; });
(void)({ const Value t258860 = self; const Value t258862 = get(t258860, NM(2064), SITE(167674)); const Value t258863 = add(t258862, Value(({ double t258865 = ({ double t258864 = (less(gas_108679, Value(0.5), 1) ? 1.0 : 0.0); (t258864 - num(get(self, NM(2064), SITE(167675)))); }); (t258865 * Jmin(1.0, (num(dt_108678) / (less(gas_108679, Value(0.5), 1) ? 0.45 : 1.6)))); }))); set(t258860, NM(2064), t258863, SITE(167676)); t258863; });
Value b_108694 = get(q2_108686, NM(2069), SITE(167677)); double full_108695 = (truthy(b_108694) ? ({ double t258867 = (1.0 + ({ double t258866 = (num(b_108694) * num(get(self, NM(2064), SITE(167678)))); (t258866 * num(get(self, NM(2064), SITE(167679)))); })); (t258867 / num(add(Value(1.0), b_108694))); }) : 1.0);
double load_108696 = (({ double t258868 = (num(M7_108688) * G.G21_5255); (t258868 + (((num(get(q2_108686, NM(993), SITE(167680))) * num(air_108682)) * num(v_108687)) * num(v_108687))); }) * num(mu_108684)); double push_108697 = ({ double t258876 = ({ double t258875 = ({ double t258874 = ({ double t258873 = ({ double t258872 = (({ double t258871 = (num(({ const Value t258869 = self; ({ const Value t258870[] = {get(self, NM(0), SITE(167681))}; invoke(t258869, NM(2675), SITE(167682), t258870, uint32_t(1)); }); })) * num(k1_108692)); (t258871 * num(get(q2_108686, NM(2052), SITE(167683)))); }) * full_108695); (t258872 * num(get(self, NM(2074), SITE(167684)))); }); (t258873 * num((truthy(b_108694) ? Value((0.5 + (0.5 * num(air_108682)))) : air_108682))); }); Jmin(t258874, (load_108696 * num(get(q2_108686, NM(183), SITE(167685))))); }); (t258875 * num(gas_108679)); }); (t258876 * num(get(self, NM(3122), SITE(167686)))); }); double wind_108698 = ((({ double t258878 = (({ Value t258877 = get(q2_108686, NM(2070), SITE(167687)); (num(t258877) * num(get(q2_108686, NM(756), SITE(167688)))); }) * num(air_108682)); (t258878 * (1.0 - num(tow_108683))); }) * num(v_108687)) * num(v_108687)); double roll6_108699 = ((less(v_108687, Value(0.05), 1) || (push_108697 > 0.0)) ? (({ Value t258879 = get(q2_108686, NM(2071), SITE(167689)); (num(t258879) * G.G21_5255); }) * num(M7_108688)) : 0.0); double heavy2_108700 = ({ double t258880 = (num(M7_108688) * 1.05); (t258880 + ((slip3_108693 || !truthy(gas_108679)) ? 0.0 : ((num(get(q2_108686, NM(412), SITE(167690))) * num(k1_108692)) * num(k1_108692)))); });
double F6_108701 = ((push_108697 - wind_108698) - roll6_108699);
if (less(v_108687, get(q2_108686, NM(13), SITE(167691)), 3)) {
(void)(F6_108701 = ({ double t258885 = F6_108701; Jmin(t258885, ({ double t258884 = (({ Value t258881 = get(q2_108686, NM(2070), SITE(167692)); (num(t258881) * num(get(q2_108686, NM(756), SITE(167693)))); }) * num(air_108682)); (t258884 * ({ double t258883 = ({ Value t258882 = get(q2_108686, NM(13), SITE(167694)); (num(t258882) * num(get(q2_108686, NM(13), SITE(167695)))); }); (t258883 - (num(v_108687) * num(v_108687))); })); })); }));
}
(void)(F6_108701 = ({ double t258886 = F6_108701; (t258886 - ((G.G21_5255 * num(slope2_108681)) * num(M7_108688))); }));
if ((({ double t258887 = r4_108691; (t258887 > (num(get(q2_108686, NM(24), SITE(167696))) * 1.02)); }) && (F6_108701 > 0.0))) {
(void)(F6_108701 = 0.0);
}
double a2_108702 = (F6_108701 / heavy2_108700);
if (less(brake_108680, Value(0.0), 1)) {
(void)(a2_108702 = ({ double t258890 = a2_108702; (t258890 - ({ double t258889 = ((num(get(q2_108686, NM(392), SITE(167697))) * num(mu_108684)) * num(brake_108680)); (t258889 * (1.0 + ({ double t258888 = ((((0.5 * num(get(q2_108686, NM(993), SITE(167698)))) * num(air_108682)) * num(v_108687)) * num(v_108687)); (t258888 / (num(M7_108688) * G.G21_5255)); }))); })); }));
}
(void)({ const double t258891 = a2_108702; set(self, NM(60), Value(t258891), SITE(167699)); t258891; });
(void)({ const double t258892 = Jmax(0.0, num(add(v_108687, Value((a2_108702 * num(dt_108678)))))); set(self, NM(296), Value(t258892), SITE(167700)); t258892; });
return get(self, NM(296), SITE(167701));
}
// news 158771
Value w18527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109172 = c[0]; Value a2_109173 = c[1]; 
Value n3_109174 = get(self, NM(1396), SITE(169101)); const Value t260152 = get(self, NM(60), SITE(169102)); needObject(t260152); Value S44_109175 = get(t260152, NM(846), SITE(169103)); Value say6_109176 = get(t260152, NM(1177), SITE(169104)); Value who3_109177 = get(self, NM(424), SITE(169105)); bool strip6_109178 = (equal(get(S44_109175, NM(1225), SITE(169106)), TX(52)) && !truthy(get(S44_109175, NM(680), SITE(169107))));
if (!truthy(n3_109174)) {
return undefined;
}
if (equal(w_109172, get(G.NEWS_5186, NM(3979), SITE(169108)))) {
{
(void)({ const Value t260153 = n3_109174; invoke(t260153, NM(780), SITE(169109), nullptr, uint32_t(0)); });
(void)({ const Value t260154 = TX(2); set(self, NM(2333), t260154, SITE(169110)); t260154; });
(void)({ const Value t260155 = null; set(self, NM(1821), t260155, SITE(169111)); t260155; });
}
}
if ((equal(w_109172, get(G.NEWS_5186, NM(3980), SITE(169112))) && !truthy(get(n3_109174, NM(3948), SITE(169113))))) {
(void)({ const Value t260156 = self; ({ const Value t260157[] = {n3_109174}; invoke(t260156, NM(304), SITE(169114), t260157, uint32_t(1)); }); });
}
if (((equal(w_109172, get(G.NEWS_5186, NM(3979), SITE(169115))) || equal(w_109172, get(G.NEWS_5186, NM(3924), SITE(169116)))) && strip6_109178)) {
(void)({ const Value t260158 = get(self, NM(60), SITE(169117)); invoke(t260158, NM(3963), SITE(169118), nullptr, uint32_t(0)); });
}
if (equal(w_109172, get(G.NEWS_5186, NM(3981), SITE(169119)))) {
{
(void)({ const Value t260159 = null; set(self, NM(1821), t260159, SITE(169120)); t260159; });
if (truthy(get(self, NM(2176), SITE(169121)))) {
{
(void)({ const bool t260160 = false; set(get(S44_109175, NM(617), SITE(169122)), NM(610), Value(t260160), SITE(169123)); t260160; });
(void)({ const Value t260161 = self; ({ const Value t260162[] = {n3_109174}; invoke(t260161, NM(304), SITE(169124), t260162, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const bool t260166 = equal(w_109172, get(G.NEWS_5186, NM(3982), SITE(169125))); !t260166 ? Value(t260166) : ({ Value t260164; t260164 = ({ const Value t260165 = get(S44_109175, NM(2561), SITE(169126)); if (t260165.none()) goto L260163; get(t260165, NM(1015), SITE(169127)); }); L260163: t260164; }); }))) {
(void)({ Value t260168 = get(S44_109175, NM(2561), SITE(169129)); ({ const Value t260167 = get(n3_109174, NM(732), SITE(169128)); set(t260168, NM(732), t260167, SITE(169130)); t260167; }); });
}
if (equal(w_109172, get(G.NEWS_5186, NM(3983), SITE(169131)))) {
{
Value drove2_109179 = ({ const Value t260170 = get(get(self, NM(695), SITE(169132)), NM(220), SITE(169133)); !truthy(t260170) ? t260170 : Value(!truthy(get(get(({ const Value t260169 = get(self, NM(60), SITE(169134)); invoke(t260169, NM(2539), SITE(169135), nullptr, uint32_t(0)); }), NM(219), SITE(169136)), NM(2086), SITE(169137)))); });
(void)({ const Value t260171 = self; invoke(t260171, NM(101), SITE(169138), nullptr, uint32_t(0)); });
return ({ const Value t260172[] = {glue({who3_109177, TX(14376), (truthy(drove2_109179) ? TX(14290) : TX(2))}), TX(5298), Value(4000.0)}; call(say6_109176, undefined, t260172, uint32_t(3)); });
}
}
if (!strip6_109178) {
return undefined;
}
if (equal(w_109172, get(G.NEWS_5186, NM(3984), SITE(169139)))) {
(void)({ const Value t260173[] = {TX(14377), TX(2), Value(2500.0)}; call(say6_109176, undefined, t260173, uint32_t(3)); });
}
if (equal(w_109172, get(G.NEWS_5186, NM(3985), SITE(169140)))) {
(void)({ const Value t260174[] = {glue({TX(14378), (equal(a2_109173, Value(4.0)) ? TX(14379) : TX(14380)), TX(14381)}), TX(5298), Value(4000.0)}; call(say6_109176, undefined, t260174, uint32_t(3)); });
}
if (equal(w_109172, get(G.NEWS_5186, NM(3986), SITE(169141)))) {
(void)({ const Value t260175[] = {glue({who3_109177, TX(14382)}), TX(5298), Value(4000.0)}; call(say6_109176, undefined, t260175, uint32_t(3)); });
}
if ((equal(w_109172, get(G.NEWS_5186, NM(3987), SITE(169142))) || equal(w_109172, get(G.NEWS_5186, NM(3691), SITE(169143))))) {
(void)({ const Value t260176[] = {glue({who3_109177, TX(14383)}), TX(3061), Value(2500.0)}; call(say6_109176, undefined, t260176, uint32_t(3)); });
}
return undefined;
}
// db 158881
Value w18535(const Call& c) { (void)c;     Value x_109205 = c[0]; 
return Value(Jpow(10.0, (num(x_109205) / 20.0)));
}
// function 159989
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value e_109611 = c[0]; 
return Value(({ double t262290 = ({ Value t262287 = ({ const Value t262285[] = {e_109611, TX(12804), TX(14444), TX(14446)}; call(G.at16_5343, undefined, t262285, uint32_t(4)); }); (num(t262287) * ({ double t262286 = (num(get(e_109611, NM(4076), SITE(170963))) * 1.3); (t262286 + (0.4 * num(get(e_109611, NM(576), SITE(170964))))); })); }); (t262290 * num(({ const Value t262288 = e_109611; ({ const Value t262289[] = {Value(58.0), Value(215.0)}; invoke(t262288, NM(678), SITE(170965), t262289, uint32_t(2)); }); }))); }));
}
// function 159992
Value w18716(const Call& c) { Globals& G = *now_; (void)c;     Value e_109613 = c[0]; 
return Value(({ double t262308 = ({ Value t262305 = ({ const Value t262302[] = {e_109613, TX(14450), TX(2100), TX(14451)}; call(G.at16_5343, undefined, t262302, uint32_t(4)); }); (num(t262305) * num(({ const Value t262303 = e_109613; ({ const Value t262304[] = {Value((-2.0)), Value(3.0)}; invoke(t262303, NM(651), SITE(170970), t262304, uint32_t(2)); }); }))); }); (t262308 * num((equal(get(e_109613, NM(650), SITE(170972)), TX(14451)) ? Value(0.7) : ({ const Value t262306 = e_109613; ({ const Value t262307[] = {Value(275.0), Value(105.0)}; invoke(t262306, NM(678), SITE(170971), t262307, uint32_t(2)); }); })))); }));
}
// function 160154
Value w18860(const Call& c) { (void)c;     Value e_109760 = c[0]; 
return Value(1.0);
}
// function 160292
Value w18946(const Call& c) { (void)c;     Value e_109851 = c[0]; 
return Value((({ Value t263763 = ({ const Value t263759 = e_109851; ({ const Value t263760[] = {TX(34), TX(628), TX(492), TX(3653)}; invoke(t263759, NM(81), SITE(171684), t263760, uint32_t(4)); }); }); (num(t263763) * num(({ const Value t263761 = e_109851; ({ const Value t263762[] = {Value(3.0), Value(9.0)}; invoke(t263761, NM(651), SITE(171685), t263762, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160299
Value w18953(const Call& c) { (void)c;     Value e_109858 = c[0]; 
return Value(({ double t263799 = ({ double t263796 = (truthy(get(e_109858, NM(1445), SITE(171704))) ? 1.6 : 0.15); (t263796 * num(({ Value t263795 = ({ Value t263794 = get(e_109858, NM(607), SITE(171705)); add(t263794, get(e_109858, NM(426), SITE(171706))); }); add(t263795, Value((0.3 * num(get(e_109858, NM(576), SITE(171707)))))); }))); }); (t263799 * num(({ const Value t263797 = e_109858; ({ const Value t263798[] = {TX(3653), TX(628), TX(492), TX(496)}; invoke(t263797, NM(81), SITE(171708), t263798, uint32_t(4)); }); }))); }));
}
// function 160316
Value w18968(const Call& c) { (void)c;     Value e_109873 = c[0]; 
return Value(({ double t263911 = ({ Value t263908 = ({ Value t263904 = ({ const Value t263900 = e_109873; ({ const Value t263901[] = {TX(2054), TX(1966), TX(496)}; invoke(t263900, NM(81), SITE(171764), t263901, uint32_t(3)); }); }); add(t263904, Value((0.4 * num(({ const Value t263902 = e_109873; ({ const Value t263903[] = {TX(3653)}; invoke(t263902, NM(81), SITE(171765), t263903, uint32_t(1)); }); }))))); }); (num(t263908) * ({ double t263907 = ({ double t263906 = ({ double t263905 = (num(get(e_109873, NM(607), SITE(171766))) * 0.9); (t263905 + (num(get(e_109873, NM(426), SITE(171767))) * 1.4)); }); (t263906 + (num(get(e_109873, NM(4076), SITE(171768))) * 1.2)); }); (t263907 + (0.12 * num(get(e_109873, NM(576), SITE(171769))))); })); }); (t263911 * num(add(({ const Value t263909 = e_109873; ({ const Value t263910[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t263909, NM(678), SITE(171770), t263910, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 160332
Value w18983(const Call& c) { (void)c;     Value e_109888 = c[0]; 
return Value((({ Value t264009 = ({ Value t264006 = ({ Value t264005 = get(e_109888, NM(607), SITE(171819)); add(t264005, Value((0.5 * num(get(e_109888, NM(426), SITE(171820)))))); }); add(t264006, Value((0.5 * num(get(e_109888, NM(4076), SITE(171821)))))); }); (num(t264009) * num(({ const Value t264007 = e_109888; ({ const Value t264008[] = {TX(14445)}; invoke(t264007, NM(81), SITE(171822), t264008, uint32_t(1)); }); }))); }) * 0.8));
}
// function 160344
Value w19011(const Call& c) { (void)c;     Value e_109916 = c[0]; 
return Value(({ double t264232 = ({ double t264231 = ({ Value t264228 = ({ Value t264225 = get(e_109916, NM(607), SITE(171940)); add(t264225, Value((0.5 * num(get(e_109916, NM(426), SITE(171941)))))); }); (num(t264228) * num(({ const Value t264226 = e_109916; ({ const Value t264227[] = {Value(80.0), Value(270.0)}; invoke(t264226, NM(678), SITE(171942), t264227, uint32_t(2)); }); }))); }); (t264231 * num(({ const Value t264229 = e_109916; ({ const Value t264230[] = {TX(14445)}; invoke(t264229, NM(81), SITE(171943), t264230, uint32_t(1)); }); }))); }); (t264232 * (truthy(get(e_109916, NM(1445), SITE(171944))) ? 1.2 : 0.6)); }));
}
// worth 160549
Value w19035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109987 = c[0]; 
Value V5_109988 = element(G.VOX_5369, v_109987); Value e_109989 = get(self, NM(549), SITE(172245)); Value m3_109990 = element(V5_109988, 7.0);
if ((!truthy(({ const Value t264573 = element(V5_109988, 0.0); ({ const Value t264574[] = {get(e_109989, NM(104), SITE(172246))}; invoke(t264573, NM(443), SITE(172247), t264574, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t264575 = self; ({ const Value t264576[] = {v_109987}; invoke(t264575, NM(3115), SITE(172248), t264576, uint32_t(1)); }); }), SITE(172249))))) {
return Value(0.0);
}
Value w_109991 = ({ const Value t264577 = V5_109988; const Value t264578 = element(t264577, Value(6.0)); ({ const Value t264579[] = {e_109989}; call(t264578, t264577, t264579, uint32_t(1)); }); });
if (!less(w_109991, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_109992 = ({ const Value t264580[] = {Value((num(get(e_109989, NM(489), SITE(172250))) * 2.2))}; call(G.lim4_5362, undefined, t264580, uint32_t(1)); });
(void)(w_109991 = Value(({ Value t264582 = w_109991; (num(t264582) * (1.0 - (num(wet7_109992) * (1.0 - num(({ const Value t264581 = get(m3_109990, NM(489), SITE(172251)); !t264581.none() ? t264581 : Value(1.0); })))))); })));
if (less(get(e_109989, NM(561), SITE(172252)), Value(0.2), 1)) {
(void)(w_109991 = Value((num(w_109991) * 0.35)));
}
if (truthy(({ const Value t264583 = get(e_109989, NM(4087), SITE(172253)); !truthy(t264583) ? t264583 : Value(equal(get(m3_109990, NM(3913), SITE(172254)), Value(1.0))); }))) {
(void)(w_109991 = Value((num(w_109991) * 0.35)));
}
(void)(w_109991 = Value(({ Value t264586 = w_109991; (num(t264586) * (1.0 - ({ Value t264585 = ({ const Value t264584[] = {Value(((num(get(e_109989, NM(578), SITE(172255))) - 7.0) / 6.0))}; call(G.lim4_5362, undefined, t264584, uint32_t(1)); }); (num(t264585) * (truthy(get(m3_109990, NM(3913), SITE(172256))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_109991)));
}
// function 161444
Value w19142(const Call& c) { (void)c;   const Value H7_110401 = c.fn->held_()[0]; const double few2_110405 = num(c.fn->held_()[1]);  Value k2_110420 = c[0]; 
return Value(equal(element(element(H7_110401, k2_110420), 0.0), Value(few2_110405)));
}
// load 162206
static Sleeper g19216(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2192), SITE(174817)))) {
co_return undefined;
}
(void)({ const bool t267241 = true; set(self, NM(2192), Value(t267241), SITE(174818)); t267241; });
{ bool t267244 = false; Value t267243; try {
const Value t267248 = (co_await Wait{({ const Value t267247 = (co_await Wait{({ const Value t267245[] = {({ const Value t267246[] = {TX(14522), TX(13946)}; construct(global(NM(3572), SITE(174820)), t267246, uint32_t(2)); })}; call(global(NM(1325), SITE(174819)), undefined, t267245, uint32_t(1)); })}); invoke(t267247, NM(1333), SITE(174821), nullptr, uint32_t(0)); })}); needObject(t267248); Value m3_110746 = get(t267248, NM(2551), SITE(174822)); Value t267249 = get(t267248, NM(2552), SITE(174823)); if (t267249.undef()) t267249 = Value(object()); Value r4_110747 = t267249; Value songs_110748 = ({ const Value t267252 = ({ const Value t267250 = global(NM(50), SITE(174824)); ({ const Value t267251[] = {G.SONGS_5390}; invoke(t267250, NM(71), SITE(174825), t267251, uint32_t(1)); }); }); ({ const Value t267253[] = {Value(function(w19217, "", 1, {m3_110746}, 2))}; invoke(t267252, NM(206), SITE(174826), t267253, uint32_t(1)); }); });
Box* at19_110749 = box(Value(0.0));
(void)({ const Value t267260 = ({ const Value t267258 = f5459(songs_110748, ({ const Value t267256 = ({ const Value t267254 = global(NM(50), SITE(174827)); ({ const Value t267255[] = {G.LINES6_5391}; invoke(t267254, NM(112), SITE(174828), t267255, uint32_t(1)); }); }); ({ const Value t267257[] = {Value(function(w19220, "", 1, {r4_110747}, 2))}; invoke(t267256, NM(70), SITE(174829), t267257, uint32_t(1)); }); }), undefined); ({ const Value t267259[] = {Value(function(w19221, "", 1, {Value(reinterpret_cast<uint64_t>(at19_110749), 0), r4_110747, m3_110746}, 2))}; invoke(t267258, NM(16), SITE(174830), t267259, uint32_t(1)); }); }); set(self, NM(100), t267260, SITE(174831)); t267260; });
(void)({ const Value t267261 = at19_110749->v; set(self, NM(292), t267261, SITE(174832)); t267261; });
}
 catch (Thrown& t267242) { t267244 = true; t267243 = t267242.v; } if (t267244) { 
(void)({ const bool t267262 = false; set(self, NM(2192), Value(t267262), SITE(174833)); t267262; });
(void)({ const Value t267264 = add(({ const Value t267263 = self; invoke(t267263, NM(2226), SITE(174834), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1688), t267264, SITE(174835)); t267264; });
} }
co_return undefined;
}
Value w19216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162212
Value w19221(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_110749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_110747 = c.fn->held_()[1]; const Value m3_110746 = c.fn->held_()[2];  const Value t267272 = c[0]; needObject(t267272); Value k_110755 = get(t267272, NM(152), SITE(174841)); Value style_110756 = get(t267272, NM(22), SITE(174842)); Value line10_110757 = get(t267272, NM(49), SITE(174843)); 
Value q2_110758 = made(SHAPE(2648), {at19_110749->v, k_110755, (truthy(line10_110757) ? get(element(r4_110747, k_110755), NM(103), SITE(174844)) : get(element(m3_110746, k_110755), NM(103), SITE(174845))), (truthy(line10_110757) ? element(G.LINES6_5391, k_110755) : element(element(G.SONGS_5390, style_110756), k_110755)), add(add((truthy(line10_110757) ? TX(14540) : TX(14535)), k_110755), TX(14428)), ({ const Value t267273 = style_110756; !t267273.none() ? t267273 : TX(965); })});
(void)(at19_110749->v = ({ Value t267276 = at19_110749->v; add(t267276, ({ Value t267275 = ({ double t267274 = G.GAP4_5392; add(Value(t267274), get(q2_110758, NM(103), SITE(174846))); }); add(t267275, Value((truthy(line10_110757) ? G.LATE5_5395 : 0.0))); })); }));
return q2_110758;
}
// function 162407
Value w19243(const Call& c) { (void)c;     Value a2_110833 = c[0]; Value q2_110834 = c[1]; 
return add(a2_110833, element(q2_110834, 1.0));
}
// function 162557
Value w19281(const Call& c) { (void)c;     Value a2_110942 = c[0]; Value b_110943 = c[1]; 
return Value(({ Value t267826 = element(b_110943, 1.0); (num(t267826) - num(element(a2_110942, 1.0))); }));
}
// function 162727
Value w19334(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_111078 = c[0]; 
return ({ const Value t268230 = ({ const Value t268228 = global(NM(50), SITE(175600)); ({ const Value t268229[] = {get(self, NM(219), SITE(175601))}; invoke(t268228, NM(1415), SITE(175602), t268229, uint32_t(1)); }); }); ({ const Value t268231[] = {Value(function(w19335, "", 2, {k2_111078, self}, 2)), Value(0.5)}; invoke(t268230, NM(132), SITE(175603), t268231, uint32_t(2)); }); });
}
// site 164110
Value w19436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270045 = c[0]; if (t270045.undef()) t270045 = null; Value id_111634 = t270045; 
if (equal(({ const Value t270046 = get(self, NM(4181), SITE(177141)); !t270046.none() ? t270046 : null; }), id_111634)) {
return undefined;
}
(void)({ const Value t270047 = id_111634; set(self, NM(4181), t270047, SITE(177142)); t270047; });
(void)({ const Value t270048 = null; set(self, NM(500), t270048, SITE(177143)); t270048; });
return undefined;
}
// function 164602
Value w19506(const Call& c) { (void)c;   const double k_112057 = num(c.fn->held_()[0]);  Value v_112068 = c[0]; 
return Value((num(v_112068) * (0.62 + (0.38 * k_112057))));
}
// function 164757
Value w19532(const Call& c) { (void)c;   const Value c2_112158 = c.fn->held_()[0]; const Value finish2_112155 = c.fn->held_()[1]; const double m3_112175 = num(c.fn->held_()[2]); const double foot8_112174 = num(c.fn->held_()[3]); const Value box11_112159 = c.fn->held_()[4]; const Value K2_112157 = c.fn->held_()[5]; const Value s2_112161 = c.fn->held_()[6]; const Value k_112156 = c.fn->held_()[7];  const Value t271245 = listOf(c[0]); Value a2_112202 = element(t271245, 0.0); Value b_112203 = element(t271245, 1.0); Value i_112204 = c[1]; 
return (truthy(i_112204) ? ({ const Value t271246 = c2_112158; ({ Arr* t271247 = array(1); spread(t271247, f19530(a2_112202, b_112203, finish2_112155, m3_112175, foot8_112174, box11_112159, K2_112157, s2_112161, k_112156)); const Value t271247r = invoke(t271246, NM(276), SITE(178171), t271247->a, uint32_t(t271247->n)); keep(t271247); t271247r; }); }) : ({ const Value t271248 = c2_112158; ({ Arr* t271249 = array(1); spread(t271249, f19530(a2_112202, b_112203, finish2_112155, m3_112175, foot8_112174, box11_112159, K2_112157, s2_112161, k_112156)); const Value t271249r = invoke(t271248, NM(326), SITE(178172), t271249->a, uint32_t(t271249->n)); keep(t271249); t271249r; }); }));
}
// function 164949
Value w19555(const Call& c) { (void)c;     Value q2_112309 = c[0]; 
return element(q2_112309, 0.0);
}
// sweep 164975
Value w19562(const Call& c) { Globals& G = *now_; (void)c;     Value x_112323 = c[0]; Value q2_112324 = c[1]; Value X_112325 = c[2]; Value y_112326 = c[3]; Value z_112327 = c[4]; Value grey2_112328 = c[5]; Value t271416 = c[6]; if (t271416.undef()) t271416 = Value(1.0); Value draw5_112329 = t271416; 
double u_112330 = (num(z_112327) * 0.62); double a2_112332 = (num(z_112327) * 1.12); double gap3_112333 = Jmax(6.0, (num(z_112327) * 0.28)); Value n3_112334 = f19563(get(q2_112324, NM(4), SITE(178281)), z_112327, 600.0, x_112323); Value nu_112335 = f19563((truthy(call(G.mile_5451, undefined, nullptr, uint32_t(0))) ? TX(2921) : TX(762)), Value(u_112330), 500.0, x_112323); Value n22_112336 = (truthy(get(q2_112324, NM(760), SITE(178282))) ? f19563(TX(2914), z_112327, 600.0, x_112323) : Value(0.0)); Value W9_112337 = ({ Value t271418 = add(add(add(Value((a2_112332 + gap3_112333)), n3_112334), Value(3.0)), nu_112335); add(t271418, (truthy(get(q2_112324, NM(760), SITE(178284))) ? ({ Value t271417 = add(add(Value((num(z_112327) * 0.5)), n22_112336), Value(3.0)); add(t271417, f19563(get(q2_112324, NM(2078), SITE(178283)), Value(u_112330), 500.0, x_112323)); }) : Value(0.0))); });
if (!truthy(draw5_112329)) {
return W9_112337;
}
Value c2_112338 = ({ const Value t271419 = get(q2_112324, NM(186), SITE(178285)); truthy(t271419) ? t271419 : get(G.C_30, NM(39), SITE(178286)); }); Value g_112339 = ({ const Value t271420 = get(q2_112324, NM(186), SITE(178287)); truthy(t271420) ? t271420 : grey2_112328; });
if (!truthy(get(q2_112324, NM(271), SITE(178288)))) {
{
(void)({ Value t271422 = get(q2_112324, NM(174), SITE(178289)); Value t271423 = ({ const Value t271421[] = {Value((num(z_112327) * 0.8)), Value(600.0)}; call(G.F_31, undefined, t271421, uint32_t(2)); }); f4(x_112323, t271422, X_112325, y_112326, t271423, get(G.C_30, NM(39), SITE(178290)), TX(13)); });
(void)({ const Value t271424[] = {x_112323, get(q2_112324, NM(125), SITE(178291)), add(add(X_112325, ({ Value t271425 = get(q2_112324, NM(174), SITE(178292)); f19563(t271425, Value((num(z_112327) * 0.8)), 600.0, x_112323); })), Value(3.0)), y_112326, Value(u_112330), grey2_112328}; call(G.label_60, undefined, t271424, uint32_t(6)); });
return W9_112337;
}
}
(void)({ const Value t271426[] = {x_112323, X_112325, add(y_112326, Value(1.0)), Value(a2_112332), get(q2_112324, NM(271), SITE(178293)), get(q2_112324, NM(2075), SITE(178294)), c2_112338}; call(G.turn6_5464, undefined, t271426, uint32_t(7)); });
Value p_112340 = add(add(X_112325, Value(a2_112332)), Value(gap3_112333));
if (truthy(get(q2_112324, NM(125), SITE(178295)))) {
{
(void)({ Value t271428 = get(q2_112324, NM(174), SITE(178296)); Value t271429 = add(p_112340, n3_112334); f4(x_112323, t271428, t271429, y_112326, ({ const Value t271427[] = {z_112327, Value(600.0)}; call(G.F_31, undefined, t271427, uint32_t(2)); }), c2_112338, undefined); });
(void)({ const Value t271430[] = {x_112323, get(q2_112324, NM(125), SITE(178297)), add(add(p_112340, n3_112334), Value(3.0)), y_112326, Value(u_112330), g_112339}; call(G.label_60, undefined, t271430, uint32_t(6)); });
}
} else {
(void)({ Value t271432 = get(q2_112324, NM(174), SITE(178298)); Value t271433 = p_112340; f4(x_112323, t271432, t271433, y_112326, ({ const Value t271431[] = {z_112327, Value(600.0)}; call(G.F_31, undefined, t271431, uint32_t(2)); }), c2_112338, TX(13)); });
}
if (truthy(get(q2_112324, NM(2077), SITE(178299)))) {
{
(void)(p_112340 = ({ Value t271435 = p_112340; add(t271435, ({ Value t271434 = add(add(n3_112334, Value(3.0)), nu_112335); add(t271434, Value((num(z_112327) * 0.5))); })); }));
(void)({ Value t271437 = get(q2_112324, NM(2077), SITE(178300)); Value t271438 = add(p_112340, n22_112336); f4(x_112323, t271437, t271438, y_112326, ({ const Value t271436[] = {z_112327, Value(600.0)}; call(G.F_31, undefined, t271436, uint32_t(2)); }), c2_112338, undefined); });
(void)({ const Value t271439[] = {x_112323, get(q2_112324, NM(2078), SITE(178301)), add(add(p_112340, n22_112336), Value(3.0)), y_112326, Value(u_112330), g_112339}; call(G.label_60, undefined, t271439, uint32_t(6)); });
}
}
return W9_112337;
}
// three2 165110
Value w19568(const Call& c) { Globals& G = *now_; (void)c;     Value x_112361 = c[0]; Value L5_112362 = c[1]; Value l_112363 = c[2]; Value e_112364 = c[3]; Value y_112365 = c[4]; Value grey2_112366 = c[5]; 

if (((num(e_112364) - num(l_112363)) < 190.0)) {
{
(void)({ const Value t271476[] = {x_112361, L5_112362, l_112363, e_112364, Value((num(y_112365) - 43.0)), made(SHAPE(819), {Value(13.5), Value(22.0), grey2_112366, f19569(TX(13), L5_112362)})}; call(G.big3_8238, undefined, t271476, uint32_t(6)); });
(void)({ const Value t271477[] = {x_112361, L5_112362, l_112363, e_112364, Value((num(y_112365) - 27.0)), made(SHAPE(818), {Value(15.5), grey2_112366, Value(1.0)})}; call(G.curve5_8239, undefined, t271477, uint32_t(6)); });
(void)({ Value t271478 = listed({listed({f19569(TX(2903), L5_112362), f19569(TX(2906), L5_112362)}), listed({f19569(TX(2916), L5_112362)})}); f5495(x_112361, t271478, l_112363, e_112364, Value((num(y_112365) - 12.0)), Value(14.0), grey2_112366, Value(12.5)); });
return undefined;
}
}
(void)({ const Value t271479[] = {x_112361, L5_112362, l_112363, e_112364, Value((num(y_112365) - 39.0)), made(SHAPE(2696), {Value(19.0), Value(25.0), grey2_112366})}; call(G.big3_8238, undefined, t271479, uint32_t(6)); });
(void)({ Value t271480 = listed({listed({f19569(TX(2903), L5_112362), f19569(TX(2906), L5_112362)}), listed({f19569(TX(13), L5_112362), f19569(TX(2916), L5_112362)})}); f5495(x_112361, t271480, l_112363, e_112364, Value((num(y_112365) - 18.0)), Value(17.0), grey2_112366, undefined); });
return undefined;
}
// giveUp 167560
Value w19752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_113222 = c[0]; 
(void)({ const Value t274543 = global(NM(2509), SITE(181511)); ({ const Value t274544[] = {TX(14680), why_113222}; invoke(t274543, NM(32), SITE(181512), t274544, uint32_t(2)); }); });
(void)({ const bool t274545 = true; set(self, NM(1768), Value(t274545), SITE(181513)); t274545; });
(void)({ const Value t274546 = TX(2); set(self, NM(2602), t274546, SITE(181514)); t274546; });
(void)({ Value t274548; t274548 = ({ const Value t274549 = get(self, NM(1600), SITE(181515)); if (t274549.none()) goto L274547; ({ const Value t274550[] = {Value(0.0)}; invoke(t274549, NM(723), SITE(181516), t274550, uint32_t(1)); }); }); L274547: t274548; });
return undefined;
}
// function 167599
Value w19762(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113229 = c[0]; 
(void)({ const Value t274599 = global(NM(2509), SITE(181556)); ({ const Value t274600[] = {TX(14084), get(e_113229, NM(2830), SITE(181557))}; invoke(t274599, NM(32), SITE(181558), t274600, uint32_t(2)); }); });
(void)({ const Value t274601 = null; set(self, NM(2965), t274601, SITE(181559)); t274601; });
(void)({ const Value t274602 = TX(14087); set(self, NM(2602), t274602, SITE(181560)); t274602; });
return undefined;
}
// function 168309
Value w19828(const Call& c) { (void)c;   const double lies4_113617 = num(c.fn->held_()[0]);  Value v_113622 = c[0]; Value i2_113623 = c[1]; 
return add(v_113622, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_113623)) - num(v_113622)) * lies4_113617)));
}
// function 168740
Value w19876(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t276641 = self; invoke(t276641, NM(2664), SITE(184006), nullptr, uint32_t(0)); });
}
// on14 169177
Value w19929(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_114001 = c.fn->held_()[0];  Value i_114003 = c[0]; 
return Value(((std::fabs((num(i_114003) - num(a2_114001))) < 0.999) || (equal(i_114003, get(self, NM(2139), SITE(184425))) && (std::fabs((num(i_114003) - num(a2_114001))) < 1.001))));
}
// codes 169611
Value w19957(const Call& c) { (void)c;     Value s2_114196 = c[0]; 
return (truthy(s2_114196) ? ({ const Value t277613 = s2_114196; ({ const Value t277614[] = {TX(1)}; invoke(t277613, NM(20), SITE(184875), t277614, uint32_t(1)); }); }) : Value(array()));
}
// cued 170807
Value w20065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114610 = c[0]; 
Value W9_114611 = get(self, NM(219), SITE(186312)); Value L5_114612 = get(self, NM(2607), SITE(186313)); Value m3_114613 = get(self, NM(1062), SITE(186314));
if (equal(get(L5_114612, NM(3912), SITE(186315)), null)) {
{
(void)({ const Value t279055 = TX(2396); set(W9_114611, NM(1913), t279055, SITE(186316)); t279055; });
(void)({ const double t279056 = 0.0; set(W9_114611, NM(197), Value(t279056), SITE(186317)); t279056; });
(void)({ const bool t279057 = false; set(W9_114611, NM(2267), Value(t279057), SITE(186318)); t279057; });
return undefined;
}
}
Value c2_114614 = ({ const Value t279058 = L5_114612; const Value t279060 = get(t279058, NM(518), SITE(186319)); const Value t279061 = add(t279060, Value((num(dt_114610) * 1000.0))); set(t279058, NM(518), t279061, SITE(186320)); t279061; });
if (less(c2_114614, get(L5_114612, NM(123), SITE(186321)), 0)) {
{
(void)({ const Value t279062 = TX(2396); set(W9_114611, NM(1913), t279062, SITE(186322)); t279062; });
(void)({ const double t279063 = 0.0; set(W9_114611, NM(197), Value(t279063), SITE(186323)); t279063; });
return undefined;
}
}
if (equal(get(W9_114611, NM(1913), SITE(186324)), TX(2396))) {
{
(void)({ const Value t279064 = TX(644); set(W9_114611, NM(1913), t279064, SITE(186325)); t279064; });
(void)({ const Value t279065 = get(m3_114613, NM(103), SITE(186326)); set(self, NM(123), t279065, SITE(186327)); t279065; });
(void)({ const bool t279066 = false; set(W9_114611, NM(2267), Value(t279066), SITE(186328)); t279066; });
}
}
(void)({ const double t279068 = ({ double t279067 = G.LAMPS8_5657; Jmin(t279067, double(i32(((num(c2_114614) - num(get(L5_114612, NM(123), SITE(186329)))) / 900.0)) | i32(0.0))); }); set(W9_114611, NM(197), Value(t279068), SITE(186330)); t279068; });
if ((!truthy(get(W9_114611, NM(2267), SITE(186331))) && (({ Value t279069 = get(m3_114613, NM(103), SITE(186332)); (num(t279069) - num(get(self, NM(123), SITE(186333)))); }) > 0.4))) {
(void)({ const bool t279070 = true; set(W9_114611, NM(2267), Value(t279070), SITE(186334)); t279070; });
}
if (less(c2_114614, get(L5_114612, NM(3912), SITE(186335)), 3)) {
{
(void)({ const Value t279071 = TX(2896); set(W9_114611, NM(1913), t279071, SITE(186336)); t279071; });
(void)({ const double t279072 = 0.0; set(W9_114611, NM(197), Value(t279072), SITE(186337)); t279072; });
(void)({ const double t279073 = ((num(c2_114614) - num(get(L5_114612, NM(3912), SITE(186338)))) / 1000.0); set(W9_114611, NM(174), Value(t279073), SITE(186339)); t279073; });
(void)({ const bool t279074 = true; set(self, NM(1131), Value(t279074), SITE(186340)); t279074; });
}
}
return undefined;
}
// met 170868
Value w20070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_114625 = c[0]; Value b_114626 = c[1]; Value u_114627 = c[2]; Value side8_114628 = c[3]; Value fresh5_114629 = c[4]; 
({ const Value t279114 = self; const Value t279116 = get(t279114, NM(3199), SITE(186402)); const double t279117 = (num(t279116) + 1.0); set(t279114, NM(3199), Value(t279117), SITE(186403)); t279117; });
if ((!truthy(side8_114628) && !(less(get(a2_114625, NM(502), SITE(186404)), Value(0.0), 1) || less(get(b_114626, NM(502), SITE(186405)), Value(0.0), 1)))) {
{
Value q2_114634 = (({ Value t279118 = get(a2_114625, NM(103), SITE(186406)); less(t279118, get(b_114626, NM(103), SITE(186407)), 0); }) ? a2_114625 : b_114626); Value f3_114635 = (equal(q2_114634, a2_114625) ? b_114626 : a2_114625); Value z_114636 = get(self, NM(148), SITE(186408));
if (truthy(({ const Value t279119 = get(q2_114634, NM(3926), SITE(186409)); !truthy(t279119) ? t279119 : Value(!truthy(get(q2_114634, NM(143), SITE(186410)))); }))) {
{
if (!truthy(get(f3_114635, NM(3926), SITE(186411)))) {
({ const Value t279120 = z_114636; const Value t279122 = get(t279120, NM(695), SITE(186412)); const double t279123 = (num(t279122) + 1.0); set(t279120, NM(695), Value(t279123), SITE(186413)); t279123; });
} else {
if (truthy(get(f3_114635, NM(1062), SITE(186414)))) {
{
if (((std::fabs(({ Value t279124 = get(f3_114635, NM(8), SITE(186415)); (num(t279124) - num(get(self, NM(1168), SITE(186416)))); })) > 0.9) || (std::fabs(num(get(f3_114635, NM(850), SITE(186417)))) > 0.9))) {
({ const Value t279125 = z_114636; const Value t279127 = get(t279125, NM(485), SITE(186418)); const double t279128 = (num(t279127) + 1.0); set(t279125, NM(485), Value(t279128), SITE(186419)); t279128; });
} else {
{
({ const Value t279129 = z_114636; const Value t279131 = get(t279129, NM(2681), SITE(186420)); const double t279132 = (num(t279131) + 1.0); set(t279129, NM(2681), Value(t279132), SITE(186421)); t279132; });
if (less(u_114627, Value(1.5), 1)) {
({ const Value t279133 = z_114636; const Value t279135 = get(t279133, NM(203), SITE(186422)); const double t279136 = (num(t279135) + 1.0); set(t279133, NM(203), Value(t279136), SITE(186423)); t279136; });
}
}
}
}
} else {
if (truthy(get(q2_114634, NM(1062), SITE(186424)))) {
({ const Value t279137 = z_114636; const Value t279139 = get(t279137, NM(4313), SITE(186425)); const double t279140 = (num(t279139) + 1.0); set(t279137, NM(4313), Value(t279140), SITE(186426)); t279140; });
} else {
({ const Value t279141 = z_114636; const Value t279143 = get(t279141, NM(2210), SITE(186427)); const double t279144 = (num(t279143) + 1.0); set(t279141, NM(2210), Value(t279144), SITE(186428)); t279144; });
}
}
}
}
}
}
}
Value m3_114630 = (truthy(get(a2_114625, NM(1062), SITE(186430))) ? a2_114625 : (truthy(get(b_114626, NM(1062), SITE(186429))) ? b_114626 : null));
Value all6_114631 = ({ Value t279145 = get(a2_114625, NM(2011), SITE(186431)); add(t279145, get(b_114626, NM(2011), SITE(186432))); });
if (!truthy(get(b_114626, NM(3926), SITE(186433)))) {
(void)({ const Value t279146 = b_114626; const Value t279148 = get(t279146, NM(3803), SITE(186434)); const Value t279149 = add(t279148, Value((2.0 * Jpow(((num(u_114627) * num(get(a2_114625, NM(2011), SITE(186435)))) / num(all6_114631)), 2.0)))); set(t279146, NM(3803), t279149, SITE(186436)); t279149; });
}
if (!truthy(get(a2_114625, NM(3926), SITE(186437)))) {
(void)({ const Value t279150 = a2_114625; const Value t279152 = get(t279150, NM(3803), SITE(186438)); const Value t279153 = add(t279152, Value((2.0 * Jpow(((num(u_114627) * num(get(b_114626, NM(2011), SITE(186439)))) / num(all6_114631)), 2.0)))); set(t279150, NM(3803), t279153, SITE(186440)); t279153; });
}
if (truthy(get(a2_114625, NM(3926), SITE(186441)))) {
(void)({ const Value t279154 = u_114627; set(a2_114625, NM(1290), t279154, SITE(186442)); t279154; });
}
if (truthy(get(b_114626, NM(3926), SITE(186443)))) {
(void)({ const Value t279155 = u_114627; set(b_114626, NM(1290), t279155, SITE(186444)); t279155; });
}
if (!truthy(m3_114630)) {
return undefined;
}
Value o_114632 = (equal(m3_114630, a2_114625) ? b_114626 : a2_114625); Value h4_114633 = get(self, NM(1075), SITE(186445));
if (truthy(fresh5_114629)) {
({ const Value t279156 = h4_114633; const Value t279158 = get(t279156, NM(126), SITE(186446)); const double t279159 = (num(t279158) + 1.0); set(t279156, NM(126), Value(t279159), SITE(186447)); t279159; });
}
if (truthy(({ const Value t279160 = get(o_114632, NM(2039), SITE(186448)); !truthy(t279160) ? t279160 : get(self, NM(2607), SITE(186449)); }))) {
(void)({ const Value t279161 = get(self, NM(2607), SITE(186450)); ({ const Value t279162[] = {self, m3_114630, o_114632, u_114627, side8_114628}; invoke(t279161, NM(1075), SITE(186451), t279162, uint32_t(5)); }); });
}
if (less(u_114627, get(h4_114633, NM(2994), SITE(186452)), 3)) {
{
(void)({ const double t279163 = Jmax(num(u_114627), 0.05); set(h4_114633, NM(2994), Value(t279163), SITE(186453)); t279163; });
(void)({ const double t279165 = (truthy(side8_114628) ? Jsign(({ Value t279164 = get(o_114632, NM(8), SITE(186454)); (num(t279164) - num(get(m3_114630, NM(8), SITE(186455)))); })) : 0.0); set(h4_114633, NM(271), Value(t279165), SITE(186456)); t279165; });
(void)({ const Value t279166 = (truthy(get(o_114632, NM(3926), SITE(186458))) ? get(o_114632, NM(91), SITE(186457)) : G.NONE10_5665); set(h4_114633, NM(425), t279166, SITE(186459)); t279166; });
}
}
return undefined;
}
// act 171759
Value w20107(const Call& c) { (void)c;     Value x_114761 = c[0]; Value k_114762 = c[1]; 
(void)({ Value t279533 = get(x_114761, NM(116), SITE(186920)); ({ const double t279532 = (equal(k_114762, TX(14938)) ? 1.0 : 0.0); set(t279533, NM(845), Value(t279532), SITE(186921)); t279532; }); });
return undefined;
}
// tease 171772
Value w20110(const Call& c) { (void)c;      
return TX(14949);
}
// clamp40 172891
Value w20390(const Call& c) { (void)c;     Value x_115033 = c[0]; Value t279734 = c[1]; if (t279734.undef()) t279734 = Value(0.0); Value a2_115034 = t279734; Value t279735 = c[2]; if (t279735.undef()) t279735 = Value(1.0); Value b_115035 = t279735; 
return (less(x_115033, a2_115034, 0) ? a2_115034 : (less(x_115033, b_115035, 1) ? b_115035 : x_115033));
}
// trapOf 173476
Value w20465(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115178 = c[0]; Value et_115179 = c[1]; Value t279939 = c[2]; if (t279939.undef()) t279939 = Value(2.0); Value dist_115180 = t279939; 
return Value((({ Value t279942 = element(get(({ Value t279940 = G.T5_5744; element(t279940, get(car3_115178, NM(495), SITE(187430))); }), NM(2023), SITE(187431)), dist_115180); (num(t279942) * num(element(get(({ Value t279941 = G.T5_5744; element(t279941, get(car3_115178, NM(495), SITE(187432))); }), NM(2022), SITE(187433)), dist_115180))); }) / num(et_115179)));
}
// atHome 173482
Value w20469(const Call& c) { (void)c;     Value e_115186 = c[0]; 
return Value((!truthy(e_115186) || (!truthy(get(e_115186, NM(1576), SITE(187441))) && !equal(get(e_115186, NM(83), SITE(187442)), TX(3580)))));
}
// function 173504
Value w20481(const Call& c) { (void)c;     Value l2_115222 = c[0]; 
return Value(!looseEqual(get(l2_115222, NM(2104), SITE(187484)), null));
}
// evening 174188
Value w20656(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115427 = c[0]; Value t280407 = c[1]; if (t280407.undef()) t280407 = Value(1.0); Value n3_115428 = t280407; 
(void)({ const Value t280408[] = {Value(less(get(s2_115427, NM(2187), SITE(187779)), n3_115428, 3)), TX(3199)}; call(G.need2_5915, undefined, t280408, uint32_t(2)); });
(void)({ const Value t280409 = s2_115427; const Value t280411 = get(t280409, NM(2187), SITE(187780)); const double t280412 = (num(t280411) - num(n3_115428)); set(t280409, NM(2187), Value(t280412), SITE(187781)); t280412; });
(void)({ const Value t280413 = G.TALE_5997; ({ const Value t280414[] = {s2_115427}; invoke(t280413, NM(2197), SITE(187782), t280414, uint32_t(1)); }); });
return undefined;
}
// finance 174309
Value w20683(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115492 = c[0]; Value id_115493 = c[1]; 
(void)({ const Value t280630[] = {s2_115492}; call(G.free2_5916, undefined, t280630, uint32_t(1)); });
Value l_115494 = ({ const Value t280631 = get(s2_115492, NM(1314), SITE(187943)); ({ const Value t280632[] = {Value(function(w20684, "", 1, {id_115493}, 2))}; invoke(t280631, NM(208), SITE(187944), t280632, uint32_t(1)); }); });
(void)({ const Value t280633[] = {l_115494, TX(16004)}; call(G.need2_5915, undefined, t280633, uint32_t(2)); });
(void)({ const Value t280634[] = {Value((((less(get(l_115494, NM(774), SITE(187945)), Value(12000.0), 3) && less(get(s2_115492, NM(91), SITE(187946)), Value(40.0), 3)) && !truthy(get(s2_115492, NM(2189), SITE(187947)))) && !({ Value t280636 = get(get(s2_115492, NM(2157), SITE(187948)), NM(4348), SITE(187949)); less(t280636, ({ const Value t280635[] = {s2_115492}; call(G.stamp2_5842, undefined, t280635, uint32_t(1)); }), 1); }))), TX(16037)}; call(G.need2_5915, undefined, t280634, uint32_t(2)); });
(void)({ const Value t280637[] = {Value(less(lengthOf(get(s2_115492, NM(1512), SITE(187950)), SITE(187951)), Value(4.0), 0)), TX(16012)}; call(G.need2_5915, undefined, t280637, uint32_t(2)); });
Value down5_115495 = ({ const Value t280638[] = {Value((num(get(l_115494, NM(774), SITE(187952))) * 0.35))}; call(G.round52_5729, undefined, t280638, uint32_t(1)); }); double rest5_115496 = (num(get(l_115494, NM(774), SITE(187953))) - num(down5_115495));
(void)({ const Value t280639[] = {s2_115492, down5_115495}; call(G.cash_5918, undefined, t280639, uint32_t(2)); });
(void)({ const Value t280640 = made(SHAPE(2833), {Value(Jround((rest5_115496 * 1.12))), Value(rest5_115496), Value(Jround((rest5_115496 * 0.006))), get(get(l_115494, NM(1141), SITE(187954)), NM(80), SITE(187955))}); set(s2_115492, NM(2189), t280640, SITE(187956)); t280640; });
(void)f5772(s2_115492, Value(rest5_115496), TX(3353));
(void)({ const Value t280641 = G.A2_5919; ({ const Value t280642[] = {s2_115492, id_115493}; invoke(t280641, NM(2340), SITE(187957), t280642, uint32_t(2)); }); });
(void)({ const Value t280643[] = {s2_115492, glue({({ const Value t280644[] = {Value(rest5_115496)}; call(G.money_5728, undefined, t280644, uint32_t(1)); }), TX(16038), ({ const Value t280645[] = {get(get(s2_115492, NM(2189), SITE(187958)), NM(2135), SITE(187959))}; call(G.money_5728, undefined, t280645, uint32_t(1)); }), TX(16039)})}; call(G.note_5805, undefined, t280643, uint32_t(2)); });
return undefined;
}
// sell 174322
Value w20685(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115498 = c[0]; Value id_115499 = c[1]; 
(void)({ const Value t280647[] = {s2_115498}; call(G.free2_5916, undefined, t280647, uint32_t(1)); });
Value c2_115500 = ({ const Value t280648[] = {s2_115498, id_115499}; call(G.own8_5843, undefined, t280648, uint32_t(2)); });
(void)({ const Value t280649[] = {Value(!truthy(({ Value t280651; t280651 = ({ const Value t280652 = c2_115500; if (t280652.none()) goto L280650; get(t280652, NM(2160), SITE(187961)); }); L280650: t280651; }))), TX(16040)}; call(G.need2_5915, undefined, t280649, uint32_t(2)); });
(void)({ const Value t280653[] = {({ const Value t280657 = ({ const Value t280654 = c2_115500; !truthy(t280654) ? t280654 : Value(!truthy(get(c2_115500, NM(2147), SITE(187962)))); }); !truthy(t280657) ? t280657 : Value(({ Value t280656 = get(c2_115500, NM(143), SITE(187963)); less(t280656, ({ const Value t280655[] = {s2_115498}; call(G.stamp2_5842, undefined, t280655, uint32_t(1)); }), 2); })); }), TX(16041)}; call(G.need2_5915, undefined, t280653, uint32_t(2)); });
(void)({ const Value t280658[] = {Value(!truthy(get(c2_115500, NM(2336), SITE(187964)))), ({ const Value t280659[] = {c2_115500}; call(G.NOTYOURS_5964, undefined, t280659, uint32_t(1)); })}; call(G.need2_5915, undefined, t280658, uint32_t(2)); });
Value v_115501 = ({ const Value t280660[] = {c2_115500, ({ const Value t280661[] = {c2_115500}; call(G.dealer_5866, undefined, t280661, uint32_t(1)); })}; call(G.ofWorth_5868, undefined, t280660, uint32_t(2)); });
(void)f5772(s2_115498, v_115501, TX(3572));
(void)({ const Value t280664 = ({ const Value t280662 = get(s2_115498, NM(1512), SITE(187965)); ({ const Value t280663[] = {Value(function(w20686, "", 1, {c2_115500}, 2))}; invoke(t280662, NM(70), SITE(187966), t280663, uint32_t(1)); }); }); set(s2_115498, NM(1512), t280664, SITE(187967)); t280664; });
(void)({ const Value t280667 = ({ const Value t280665 = get(s2_115498, NM(2165), SITE(187968)); ({ const Value t280666[] = {Value(function(w20687, "", 1, {c2_115500}, 2))}; invoke(t280665, NM(70), SITE(187969), t280666, uint32_t(1)); }); }); set(s2_115498, NM(2165), t280667, SITE(187970)); t280667; });
(void)({ const Value t280668[] = {s2_115498, ({ const Value t280669[] = {s2_115498, TX(4892), listed({glue({TX(3212), ({ const Value t280670[] = {get(c2_115500, NM(495), SITE(187971))}; call(G.the_5749, undefined, t280670, uint32_t(1)); }), TX(16042), ({ const Value t280671[] = {v_115501}; call(G.money_5728, undefined, t280671, uint32_t(1)); }), TX(16043)}), glue({({ const Value t280672[] = {get(c2_115500, NM(495), SITE(187972))}; call(G.The_5750, undefined, t280672, uint32_t(1)); }), TX(16044), ({ const Value t280673[] = {v_115501}; call(G.money_5728, undefined, t280673, uint32_t(1)); }), TX(16045)})})}; call(G.say3_5737, undefined, t280669, uint32_t(3)); })}; call(G.note_5805, undefined, t280668, uint32_t(2)); });
return undefined;
}
// function 174330
Value w20686(const Call& c) { (void)c;   const Value c2_115500 = c.fn->held_()[0];  Value x_115502 = c[0]; 
return Value(!equal(x_115502, c2_115500));
}
// noRoof 175156
Value w20786(const Call& c) { Globals& G = *now_; (void)c;     Value i_115770 = c[0]; 
return ({ const Value t281718 = ({ const Value t281716 = ({ const Value t281710 = listed({TX(3355), TX(766)}); ({ const Value t281711[] = {({ Value t281713; t281713 = ({ const Value t281714 = element(G.CARS6_5739, i_115770); if (t281714.none()) goto L281712; get(t281714, NM(83), SITE(188769)); }); L281712: t281713; })}; invoke(t281710, NM(443), SITE(188770), t281711, uint32_t(1)); }); }); truthy(t281716) ? t281716 : Value(equal(({ const Value t281715[] = {i_115770}; call(G.bodyOf_127, undefined, t281715, uint32_t(1)); }), Value(15.0))); }); truthy(t281718) ? t281718 : Value(equal(({ const Value t281717[] = {i_115770}; call(G.bodyOf_127, undefined, t281717, uint32_t(1)); }), Value(22.0))); });
}
// clampDial 175495
Value w20797(const Call& c) { Globals& G = *now_; (void)c;     Value e_115796 = c[0]; Value v_115797 = c[1]; 
Value c2_115798 = ({ Value t281763 = G.CLASSES_5775; element(t281763, get(e_115796, NM(2309), SITE(188814))); });
return ({ const Value t281764[] = {(truthy(({ const Value t281766 = c2_115798; !truthy(t281766) ? t281766 : Value(equal(get(e_115796, NM(1454), SITE(188817)), Value(2.0))); })) ? ({ const Value t281765[] = {v_115797, get(c2_115798, NM(319), SITE(188815)), get(c2_115798, NM(320), SITE(188816))}; call(G.clamp41_5724, undefined, t281765, uint32_t(3)); }) : v_115797)}; call(G.r2_5725, undefined, t281764, uint32_t(1)); });
}
// base9 176149
Value w20833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115873 = c[0]; 
return ({ Arr* t281911 = array(3); t281911->push(listed({TX(3964), ({ const Value t281912[] = {get(s2_115873, NM(2120), SITE(188984))}; call(G.money_5728, undefined, t281912, uint32_t(1)); })})); t281911->push(listed({TX(3124), Value(toStr(get(s2_115873, NM(2187), SITE(188985))))})); spread(t281911, (truthy(get(s2_115873, NM(2189), SITE(188988))) ? listed({listed({TX(16279), ({ const Value t281913[] = {get(get(s2_115873, NM(2189), SITE(188986)), NM(12), SITE(188987))}; call(G.money_5728, undefined, t281913, uint32_t(1)); })})}) : Value(array()))); Value{t281911}; });
}
// function 176243
Value w20873(const Call& c) { (void)c;     Value x_115977 = c[0]; 
return element(get(x_115977, NM(2182), SITE(189604)), 0.0);
}
// function 176254
Value w20887(const Call& c) { Globals& G = *now_; (void)c;     const Value t282576 = listOf(c[0]); Value k_115995 = element(t282576, 0.0); Value v_115996 = element(t282576, 1.0); 
return listed({({ const Value t282577[] = {k_115995}; call(G.cap3_5802, undefined, t282577, uint32_t(1)); }), ({ const Value t282578[] = {v_115996}; call(G.plus_5807, undefined, t282578, uint32_t(1)); })});
}
// function 176289
Value w20926(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116018 = c.fn->held_()[0];  Value p_116062 = c[0]; 
return ({ const Value t282965[] = {get(element(G.PARTS2_5920, p_116062), NM(91), SITE(190042)), listed({TX(2687), get(c2_116018, NM(80), SITE(190043)), p_116062}), made(SHAPE(2889), {({ const Value t282966 = element(G.PARTS2_5920, p_116062); ({ const Value t282967[] = {get(c2_116018, NM(495), SITE(190044))}; invoke(t282966, NM(743), SITE(190045), t282967, uint32_t(1)); }); }), get(element(G.PARTS2_5920, p_116062), NM(742), SITE(190046))})}; call(G.ch_5985, undefined, t282965, uint32_t(3)); });
}
// function 176296
Value w20931(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116018 = c.fn->held_()[0];  Value x_116068 = c[0]; 
return ({ const Value t282983[] = {get(element(G.GEAR_5844, x_116068), NM(91), SITE(190063)), listed({TX(2784), x_116068, get(c2_116018, NM(80), SITE(190064))}), made(SHAPE(2889), {get(element(G.GEAR_5844, x_116068), NM(743), SITE(190065)), glue({TX(16351), get(element(G.GEAR_5844, x_116068), NM(2306), SITE(190066)), TX(2883)})})}; call(G.ch_5985, undefined, t282983, uint32_t(3)); });
}
// function 176335
Value w20953(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116105 = c.fn->held_()[0];  Value x_116114 = c[0]; 
return made(SHAPE(2899), {TX(2743), get(get(x_116114, NM(1141), SITE(190246)), NM(495), SITE(190247)), ({ const Value t283150[] = {get(x_116114, NM(1141), SITE(190248))}; call(G.coatOf2_5818, undefined, t283150, uint32_t(1)); }), ({ const Value t283151[] = {get(get(x_116114, NM(1141), SITE(190249)), NM(495), SITE(190250))}; call(G.carName_5745, undefined, t283151, uint32_t(1)); }), glue({({ const Value t283152[] = {get(x_116114, NM(774), SITE(190251))}; call(G.money_5728, undefined, t283152, uint32_t(1)); }), TX(2834), get(({ Value t283153 = G.CARS6_5739; element(t283153, get(get(x_116114, NM(1141), SITE(190252)), NM(495), SITE(190253))); }), NM(678), SITE(190254)), TX(3038), (({ Value t283154 = get(x_116114, NM(774), SITE(190256)); less(t283154, get(s2_116105, NM(2120), SITE(190257)), 1); }) ? TX(16609) : get(x_116114, NM(123), SITE(190255)))}), listed({({ const Value t283155[] = {({ const Value t283156[] = {get(get(x_116114, NM(1141), SITE(190258)), NM(495), SITE(190259))}; call(G.carName_5745, undefined, t283156, uint32_t(1)); }), listed({TX(3945), get(x_116114, NM(80), SITE(190260))})}; call(G.go_5986, undefined, t283155, uint32_t(2)); })})});
}
// function 176353
Value w20971(const Call& c) { (void)c;   const Value s2_116135 = c.fn->held_()[0];  Value v_116141 = c[0]; 
return Value((less(v_116141, add(get(get(s2_116135, NM(2189), SITE(190376)), NM(12), SITE(190377)), Value(1.0)), 2) && less(v_116141, Value(0.0), 1)));
}
// function 177904
Value w21173(const Call& c) { (void)c;     Value c2_116647 = c[0]; 
if (truthy(({ Value t284639; t284639 = ({ const Value t284640 = get(get(c2_116647, NM(103), SITE(191971)), NM(1573), SITE(191972)); if (t284640.none()) goto L284638; ({ const Value t284641[] = {TX(1242)}; invoke(t284640, NM(443), SITE(191973), t284641, uint32_t(1)); }); }); L284638: t284639; }))) {
return undefined;
}
Value st6_116648 = get(c2_116647, NM(1618), SITE(191974)); Value a2_116649 = get(st6_116648, NM(756), SITE(191975)); Value t_116650 = get(st6_116648, NM(502), SITE(191976));
(void)({ const double t284642 = (0.1 + (0.06 * std::sin((num(get(c2_116647, NM(174), SITE(191977))) * 0.5)))); set(st6_116648, NM(756), Value(t284642), SITE(191978)); t284642; });
(void)({ const Value t284643 = get(c2_116647, NM(174), SITE(191979)); set(st6_116648, NM(502), t284643, SITE(191980)); t284643; });
(void)({ const double t284644 = (num(get(c2_116647, NM(174), SITE(191981))) * 3.0); set(st6_116648, NM(1797), Value(t284644), SITE(191982)); t284644; });
(void)({ const double t284646 = ({ double t284645 = (9.25 * num(get(c2_116647, NM(174), SITE(191983)))); (t284645 - (2.7 * std::cos((num(get(c2_116647, NM(174), SITE(191984))) * 0.5)))); }); set(st6_116648, NM(4170), Value(t284646), SITE(191985)); t284646; });
(void)({ const double t284648 = ({ double t284647 = (1.35 * num(get(c2_116647, NM(174), SITE(191986)))); (t284647 - (1.62 * std::cos((num(get(c2_116647, NM(174), SITE(191987))) * 0.5)))); }); set(st6_116648, NM(1139), Value(t284648), SITE(191988)); t284648; });
(void)({ const Value t284649 = st6_116648; ({ const Value t284650[] = {get(c2_116647, NM(7), SITE(191989))}; invoke(t284649, NM(4178), SITE(191990), t284650, uint32_t(1)); }); });
(void)({ const Value t284651 = a2_116649; set(st6_116648, NM(756), t284651, SITE(191991)); t284651; });
(void)({ const Value t284652 = t_116650; set(st6_116648, NM(502), t284652, SITE(191992)); t284652; });
return undefined;
}
// function 177916
Value w21175(const Call& c) { (void)c;   const Value c2_116651 = c.fn->held_()[0];  Value p_116652 = c[0]; 
(void)({ const Value t284657 = p_116652; ({ const Value t284658[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1938), Value(1.0), Value(0.02)}; invoke(t284657, NM(61), SITE(192002), t284658, uint32_t(7)); }); });
(void)({ const Value t284659 = p_116652; ({ const Value t284660[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1938), Value(0.02)}; invoke(t284659, NM(570), SITE(192003), t284660, uint32_t(3)); }); });
double u_116653 = Jmod(num(get(c2_116651, NM(174), SITE(192004))), 6.0);
if ((u_116653 < 0.5)) {
(void)({ const Value t284661 = p_116652; ({ const Value t284662[] = {Value(0.2), Value((0.15 - ((u_116653 * u_116653) * 0.6))), Value(0.006), Value(0.01), TX(4037), Value(0.0)}; invoke(t284661, NM(549), SITE(192005), t284662, uint32_t(6)); }); });
}
return undefined;
}
// plan 178059
Value w21221(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_8361;
}
// HALF 179260
Value w21401(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF8_6173);
}
// mixc17 179309
Value w21440(const Call& c) { (void)c;     Value a2_117153 = c[0]; Value b_117154 = c[1]; Value u_117155 = c[2]; 
return ({ const Value t285905 = a2_117153; ({ const Value t285906[] = {Value(function(w21441, "", 2, {b_117154, u_117155}, 2))}; invoke(t285905, NM(16), SITE(192872), t285906, uint32_t(1)); }); });
}
// state2 179819
Value w21478(const Call& c) { (void)c;     Value shop2_117266 = c[0]; Value s2_117267 = c[1]; 
return ({ Obj* t286177 = object(2); t286177->put(NM(98), Value(1.0)); copyInto(t286177, (({ Value t286178 = get(get(shop2_117266, NM(806), SITE(193136)), NM(754), SITE(193137)); !equal(t286178, ({ 0.0; undefined; })); }) ? made(SHAPE(1875), {get(get(shop2_117266, NM(806), SITE(193134)), NM(754), SITE(193135))}) : Value(0.0))); Value{t286177}; });
}
// function 180647
Value w21569(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117485 = c[0]; 
const Value t286846 = c2_117485; needObject(t286846); Value P15_117486 = get(t286846, NM(876), SITE(193604)); double x_117487 = (num(get(P15_117486, NM(715), SITE(193605))) - 0.9); Value g_117488 = ({ const Value t286847[] = {TX(4644), ({ const Value t286848[] = {P15_117486}; call(G.door3_6205, undefined, t286848, uint32_t(1)); })}; construct(G.Way2_6055, t286847, uint32_t(2)); }); Value h4_117489 = ({ const Value t286849[] = {TX(3154), get(P15_117486, NM(715), SITE(193606))}; construct(G.Way2_6055, t286849, uint32_t(2)); });
(void)({ const Value t286852 = ({ const Value t286850 = g_117488; ({ const Value t286851[] = {Value(Jmax((x_117487 - 0.35), num(add(get(P15_117486, NM(12), SITE(193607)), Value(0.42))))), Value(0.8), made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t286850, NM(1131), SITE(193608), t286851, uint32_t(3)); }); }); ({ const Value t286853[] = {Value(1.0)}; invoke(t286852, NM(169), SITE(193609), t286853, uint32_t(1)); }); });
Value t0_117490 = get(g_117488, NM(174), SITE(193610));
(void)({ const Value t286860 = ({ const Value t286858 = ({ const Value t286856 = ({ const Value t286854 = g_117488; ({ const Value t286855[] = {TX(497), Value(3.0)}; invoke(t286854, NM(1135), SITE(193611), t286855, uint32_t(2)); }); }); ({ const Value t286857[] = {TX(1209), Value(3.4)}; invoke(t286856, NM(1135), SITE(193612), t286857, uint32_t(2)); }); }); ({ const Value t286859[] = {TX(272), Value(1.6)}; invoke(t286858, NM(1135), SITE(193613), t286859, uint32_t(2)); }); }); ({ const Value t286861[] = {TX(1261), Value(1.6)}; invoke(t286860, NM(1135), SITE(193614), t286861, uint32_t(2)); }); });
Value t1_117491 = get(g_117488, NM(174), SITE(193615));
(void)({ const Value t286865 = ({ const Value t286862 = g_117488; ({ const Value t286863[] = {({ const Value t286864[] = {P15_117486}; call(G.door3_6205, undefined, t286864, uint32_t(1)); }), Value(1.0), made(SHAPE(1041), {made(SHAPE(160), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t286862, NM(1131), SITE(193616), t286863, uint32_t(3)); }); }); ({ const Value t286866[] = {Value(1.0)}; invoke(t286865, NM(101), SITE(193617), t286866, uint32_t(1)); }); });
(void)({ const Value t286879 = ({ const Value t286877 = ({ const Value t286875 = ({ const Value t286873 = ({ const Value t286871 = ({ const Value t286869 = ({ const Value t286867 = h4_117489; ({ const Value t286868[] = {Value((num(t0_117490) - 0.2))}; invoke(t286867, NM(1146), SITE(193618), t286868, uint32_t(1)); }); }); ({ const Value t286870[] = {Value((-1.0))}; invoke(t286869, NM(169), SITE(193619), t286870, uint32_t(1)); }); }); ({ const Value t286872[] = {TX(1396), Value(3.0)}; invoke(t286871, NM(1135), SITE(193620), t286872, uint32_t(2)); }); }); ({ const Value t286874[] = {TX(117), Value(1.6)}; invoke(t286873, NM(1135), SITE(193621), t286874, uint32_t(2)); }); }); ({ const Value t286876[] = {TX(1383), Value(1.8)}; invoke(t286875, NM(1135), SITE(193622), t286876, uint32_t(2)); }); }); ({ const Value t286878[] = {TX(1209), Value(2.4)}; invoke(t286877, NM(1135), SITE(193623), t286878, uint32_t(2)); }); }); invoke(t286879, NM(101), SITE(193624), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {({ const Value t286880[] = {g_117488, h4_117489}; call(G.longest_6056, undefined, t286880, uint32_t(2)); }), listed({listed({add(t0_117490, Value(0.3)), TX(4644), TX(17092)}), listed({add(t0_117490, Value(6.8)), TX(4644), TX(17093)})}), listed({listed({add(t0_117490, Value(5.9)), TX(17094), Value(0.0), Value(0.2), add(t0_117490, Value(10.0))})}), Value(function(w21570, "at", 1, {g_117488, t0_117490, t1_117491, Value(x_117487), P15_117486, h4_117489}, 0))});
}
// function 181102
Value w21657(const Call& c) { (void)c;     Value c2_117696 = c[0]; 
{ double n3_117697 = 0.0;
for (; (n3_117697 < 9.0); (n3_117697 = (n3_117697 + 1.0))) {
{
Value u_117698 = ({ Value t287544 = get(c2_117696, NM(174), SITE(194028)); f417(t287544, 0.05, n3_117697, Value(9.0), undefined); });
(void)({ const Value t287545 = get(c2_117696, NM(124), SITE(194029)); ({ const Value t287546[] = {({ const Value t287547 = c2_117696; ({ const Value t287548[] = {Value(({ double t287551 = ({ double t287549 = (num(get(get(c2_117696, NM(876), SITE(194030)), NM(186), SITE(194031))) - 0.9); (t287549 + (n3_117697 * 0.22)); }); (t287551 + (0.1 * std::sin(num(({ Value t287550 = get(c2_117696, NM(174), SITE(194032)); add(t287550, Value(n3_117697)); }))))); }))}; invoke(t287547, NM(477), SITE(194033), t287548, uint32_t(1)); }); }), Value(({ Value t287553 = get(get(c2_117696, NM(789), SITE(194034)), NM(8), SITE(194035)); (num(t287553) - ({ double t287552 = (0.4 + (num(u_117698) * 1.7)); (t287552 * num(get(get(c2_117696, NM(789), SITE(194036)), NM(152), SITE(194037)))); })); })), Value(function(w21658, "", 1, {u_117698}, 2))}; invoke(t287545, NM(81), SITE(194038), t287546, uint32_t(3)); }); });
}
} }
return undefined;
}
// S40 182803
Value w21785(const Call& c) { Globals& G = *now_; (void)c;     Value t_118063 = c[0]; Value a2_118064 = c[1]; Value b_118065 = c[2]; 
return ({ const Value t288248[] = {Value(({ double t288249 = (num(t_118063) - num(a2_118064)); (t288249 / (num(b_118065) - num(a2_118064))); }))}; call(G.ease24_6297, undefined, t288248, uint32_t(1)); });
}
// function 182887
Value w21805(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118119 = c[0]; 
return ({ const Value t288366[] = {p2_118119}; call(G.creeper_2432, undefined, t288366, uint32_t(1)); });
}
// function 182899
Value w21813(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118128 = c[0]; 
const Value t288384 = c2_118128; needObject(t288384); Value P15_118129 = get(t288384, NM(876), SITE(194556)); Value x02_118130 = add(get(P15_118129, NM(61), SITE(194557)), Value(0.72)); Value x12_118131 = add(get(P15_118129, NM(61), SITE(194558)), Value(1.12)); Value w_118132 = ({ const Value t288385[] = {TX(3158), get(P15_118129, NM(715), SITE(194559))}; construct(G.Way2_6055, t288385, uint32_t(2)); });
(void)({ const Value t288396 = ({ const Value t288394 = ({ const Value t288392 = ({ const Value t288390 = ({ const Value t288388 = ({ const Value t288386 = w_118132; ({ const Value t288387[] = {TX(500), Value(3.0)}; invoke(t288386, NM(1135), SITE(194560), t288387, uint32_t(2)); }); }); ({ const Value t288389[] = {add(get(P15_118129, NM(61), SITE(194561)), Value(0.1))}; invoke(t288388, NM(1131), SITE(194562), t288389, uint32_t(1)); }); }); ({ const Value t288391[] = {Value(1.0)}; invoke(t288390, NM(169), SITE(194563), t288391, uint32_t(1)); }); }); ({ const Value t288393[] = {TX(1209), Value(2.6)}; invoke(t288392, NM(1135), SITE(194564), t288393, uint32_t(2)); }); }); ({ const Value t288395[] = {get(P15_118129, NM(715), SITE(194565))}; invoke(t288394, NM(1131), SITE(194566), t288395, uint32_t(1)); }); }); invoke(t288396, NM(101), SITE(194567), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {add(get(w_118132, NM(174), SITE(194568)), Value(0.5)), listed({listed({Value(4.2), TX(3158), TX(966)})}), listed({listed({Value(5.2), TX(1599), Value(0.0), Value(0.85)})}), Value(function(w21814, "at", 1, {w_118132, x02_118130, x12_118131}, 0))});
}
// function 183180
Value w21899(const Call& c) { (void)c;     Value c2_118380 = c[0]; 
return Value((less(get(c2_118380, NM(488), SITE(195075)), Value(1.0), 3) && less(get(c2_118380, NM(488), SITE(195076)), Value(4.0), 0)));
}
// function 184076
Value w22013(const Call& c) { (void)c;   const Value a2_118672 = c.fn->held_()[0]; const Value r4_118665 = c.fn->held_()[1];  Value b_118673 = c[0]; 
return Value((less(a2_118672, b_118673, 0) && less(get(r4_118665, NM(125), SITE(196148)), b_118673, 3)));
}
// function 184197
Value w22036(const Call& c) { (void)c;   const double m3_118712 = num(c.fn->held_()[0]);  Value q2_118717 = c[0]; 
return Value(less(element(q2_118717, 2.0), Value(m3_118712), 0));
}
// done 184664
Value w22133(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t291265 = true; set(self, NM(1394), Value(t291265), SITE(197276)); t291265; });
(void)({ const Value t291266 = self; invoke(t291266, NM(2183), SITE(197277), nullptr, uint32_t(0)); });
return undefined;
}
// away 184962
Value w22184(const Call& c) { Globals& G = *now_; (void)c;     Value G23_119153 = c[0]; Value t_119154 = c[1]; 
return Value((truthy(({ const Value t291562[] = {G23_119153}; call(G.pushed2_6373, undefined, t291562, uint32_t(1)); })) ? ({ double t291561 = ((-0.95) * num(({ const Value t291560[] = {Value(Jmin(1.0, (num(t_119154) / 1.2)))}; call(G.ease26_6356, undefined, t291560, uint32_t(1)); }))); (t291561 * Jmax(0.0, (num(t_119154) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_119154)), 2.0))));
}
// ring5 185223
Value w22211(const Call& c) { (void)c;     Value p_119216 = c[0]; Value x_119217 = c[1]; Value y_119218 = c[2]; Value d_119219 = c[3]; Value u_119220 = c[4]; 
(void)({ const Value t291677 = p_119216; ({ const Value t291678[] = {Value((num(x_119217) - 3.0)), Value((num(y_119218) - 1.3)), Value(6.0), Value(4.0), TX(1833), Value(0.0)}; invoke(t291677, NM(61), SITE(197615), t291678, uint32_t(6)); }); });
(void)({ const Value t291679 = p_119216; ({ const Value t291680[] = {x_119217, y_119218, Value(function(w22212, "", 1, {u_119220, d_119219}, 2))}; invoke(t291679, NM(664), SITE(197616), t291680, uint32_t(3)); }); });
return undefined;
}
// function 185225
Value w22212(const Call& c) { Globals& G = *now_; (void)c;   const Value u_119220 = c.fn->held_()[0]; const Value d_119219 = c.fn->held_()[1];  Value p2_119221 = c[0]; 
(void)({ const Value t291681 = p2_119221; ({ const Value t291682[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4578), G.INK16_6383, Value(0.1)}; invoke(t291681, NM(61), SITE(197617), t291682, uint32_t(7)); }); });

(void)({ const Value t291683 = p2_119221; ({ const Value t291684[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4449), G.INK16_6383, Value(0.1)}; invoke(t291683, NM(61), SITE(197618), t291684, uint32_t(7)); }); });
(void)f22213((-0.05), 0.07, 0.56, 0.115, p2_119221);
(void)f22213((-0.03), (-0.04), 0.64, 0.12, p2_119221);
(void)f22213((-0.04), (-0.155), 0.58, 0.115, p2_119221);
(void)f22213((-0.07), (-0.255), 0.44, 0.1, p2_119221);
(void)({ const Value t291685 = p2_119221; ({ const Value t291686[] = {Value((-0.3)), Value(0.06), Value(function(w22215, "", 1, {}, 2)), Value(0.62)}; invoke(t291685, NM(664), SITE(197619), t291686, uint32_t(4)); }); });
for (Walk t291687(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t291687.next();) { const Value t291688 = listOf(t291687.now()); Value a2_119230 = element(t291688, 0.0); Value b_119231 = element(t291688, 1.0); Value w_119232 = element(t291688, 2.0);
(void)({ const Value t291689 = p2_119221; ({ const Value t291690[] = {listed({listed({a2_119230, b_119231}), listed({add(a2_119230, w_119232), add(b_119231, Value(0.012))})}), TX(17389), Value(0.02)}; invoke(t291689, NM(117), SITE(197620), t291690, uint32_t(3)); }); });
}
for (Walk t291691(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t291691.next();) { const Value t291692 = listOf(t291691.now()); Value a2_119233 = element(t291692, 0.0); Value b_119234 = element(t291692, 1.0);
(void)({ const Value t291693 = p2_119221; ({ const Value t291694[] = {a2_119233, Value((num(b_119234) - 0.035)), Value(0.05), Value(0.07), TX(17390), Value(0.0), Value(0.02)}; invoke(t291693, NM(61), SITE(197621), t291694, uint32_t(7)); }); });
}
Value X_119223 = ({ const Value t291695[] = {Value(0.85), Value(0.19), u_119220}; call(G.mix30_6381, undefined, t291695, uint32_t(3)); });
(void)({ const Value t291696 = p2_119221; ({ const Value t291697[] = {X_119223, Value((-0.112)), Value(0.075), Value(0.144), TX(17374), G.INK16_6383, Value(0.02)}; invoke(t291696, NM(61), SITE(197622), t291697, uint32_t(7)); }); });
(void)({ const Value t291698 = p2_119221; ({ const Value t291699[] = {Value((num(X_119223) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4748), G.INK16_6383, Value(0.012)}; invoke(t291698, NM(61), SITE(197623), t291699, uint32_t(7)); }); });
(void)({ const Value t291700 = p2_119221; ({ const Value t291701[] = {get(d_119219, NM(986), SITE(197624)), add(X_119223, Value(0.037)), Value((-0.06)), Value(0.05), TX(17391), TX(11), Value(600.0)}; invoke(t291700, NM(174), SITE(197625), t291701, uint32_t(7)); }); });
if (less(u_119220, Value(0.97), 1)) {
{ double n3_119235 = 0.0;
for (; (n3_119235 < 4.0); (n3_119235 = (n3_119235 + 1.0))) {
(void)({ const Value t291703 = p2_119221; ({ const Value t291704[] = {listed({listed({({ Value t291705 = add(X_119223, Value(0.04)); add(t291705, Value((0.1 * std::cos(((n3_119235 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_119235 * 1.57) + 0.8)))))}), listed({({ Value t291706 = add(X_119223, Value(0.04)); add(t291706, Value((0.16 * std::cos(((n3_119235 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_119235 * 1.57) + 0.8)))))})}), TX(17392), Value(0.012)}; invoke(t291703, NM(117), SITE(197626), t291704, uint32_t(3)); }); });
} }
}
return undefined;
}
// pools4 185523
Value w22273(const Call& c) { (void)c;     Value p_119372 = c[0]; Value l_119373 = c[1]; 
for (Walk t292092(l_119373); t292092.next();) { const Value t292093 = listOf(t292092.now()); Value a2_119374 = element(t292093, 0.0); Value y_119375 = element(t292093, 1.0); Value r4_119376 = element(t292093, 2.0);
(void)({ const Value t292094 = p_119372; ({ const Value t292095[] = {Value(0.5), Value(function(w22274, "", 0, {p_119372, r4_119376, a2_119374, y_119375}, 2))}; invoke(t292094, NM(1195), SITE(197945), t292095, uint32_t(2)); }); });
}
return undefined;
}
// function 185931
Value w22320(const Call& c) { (void)c;   const Value p_119623 = c.fn->held_()[0];  Value q2_119641 = c[0]; Value n3_119642 = c[1]; 
(void)({ const Value t292692 = p_119623; ({ const Value t292693[] = {get(q2_119641, NM(302), SITE(198225)), Value((num(lengthOf(get(q2_119641, NM(1506), SITE(198226)), SITE(198227))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t292692, NM(239), SITE(198228), t292693, uint32_t(4)); }); });
(void)({ const Value t292694 = p_119623; ({ const Value t292695[] = {get(q2_119641, NM(495), SITE(198229)), get(q2_119641, NM(7), SITE(198230)), Value(0.0), Value(1.0), made(SHAPE(986), {get(q2_119641, NM(1227), SITE(198231)), Value(2.0)})}; invoke(t292694, NM(1141), SITE(198232), t292695, uint32_t(5)); }); });
return undefined;
}
// show 186359
Value w22382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119829 = c[0]; 
Value s2_119830 = get(self, NM(446), SITE(198650));
if (equal(get(s2_119830, NM(1140), SITE(198651)), p_119829)) {
return undefined;
}
(void)({ const Value t293298 = (less(get(s2_119830, NM(829), SITE(198654)), Value(0.5), 1) ? get(s2_119830, NM(1140), SITE(198652)) : get(s2_119830, NM(456), SITE(198653))); set(s2_119830, NM(456), t293298, SITE(198655)); t293298; });
(void)({ const Value t293299 = get(self, NM(4448), SITE(198656)); set(s2_119830, NM(4449), t293299, SITE(198657)); t293299; });
(void)({ const Value t293300 = p_119829; set(s2_119830, NM(1140), t293300, SITE(198658)); t293300; });
(void)({ const double t293301 = (truthy(get(self, NM(780), SITE(198659))) ? 1.0 : 0.0); set(s2_119830, NM(829), Value(t293301), SITE(198660)); t293301; });
(void)({ const Value t293302 = null; set(self, NM(4448), t293302, SITE(198661)); t293302; });
return undefined;
}
// stacks 187546
Value w22529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120486 = c[0]; Value q2_120487 = c[1]; 
double many4_120488 = Jmin(3.0, std::floor((num(get(q2_120487, NM(2511), SITE(200131))) / 10.0))); double few2_120489 = Jmod(num(get(q2_120487, NM(2511), SITE(200132))), 10.0);
{ double i_120490 = 0.0;
for (; (i_120490 < many4_120488); (i_120490 = (i_120490 + 1.0))) {
{
if (!truthy(i_120490)) {
(void)({ const Value t295034 = p_120486; ({ const Value t295035[] = {Value(0.295), Value(0.0), Value(function(w22530, "", 1, {}, 2))}; invoke(t295034, NM(664), SITE(200133), t295035, uint32_t(3)); }); });
}
(void)({ const Value t295036 = self; ({ const Value t295037[] = {p_120486, Value((0.295 + ((num(({ const Value t295038[] = {Value(4.0), Value(i_120490)}; call(G.hash_268, undefined, t295038, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120490 * 0.07))}; invoke(t295036, NM(1151), SITE(200134), t295037, uint32_t(3)); }); });
}
} }
for (Walk t295039(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_120489 - 5.0)))}), listed({Value((0.53 - ((few2_120489 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_120489))})})); t295039.next();) { const Value t295040 = listOf(t295039.now()); Value a2_120492 = element(t295040, 0.0); Value f3_120493 = element(t295040, 1.0); Value n3_120494 = element(t295040, 2.0);
{
if (truthy(n3_120494)) {
(void)({ const Value t295041 = p_120486; ({ const Value t295042[] = {a2_120492, Value(0.0), Value(function(w22531, "", 1, {}, 2))}; invoke(t295041, NM(664), SITE(200135), t295042, uint32_t(3)); }); });
}
{ double i_120496 = 0.0;
for (; less(Value(i_120496), n3_120494, 0); (i_120496 = (i_120496 + 1.0))) {
(void)({ const Value t295044 = self; ({ const Value t295045[] = {p_120486, add(a2_120492, Value(((num(({ const Value t295046[] = {Value(3.0), add(Value(i_120496), f3_120493)}; call(G.hash_268, undefined, t295046, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120496 * 0.021)), add(Value(i_120496), f3_120493)}; invoke(t295044, NM(510), SITE(200136), t295045, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// moth 187626
Value w22544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120530 = c[0]; 
double u_120531 = ({ Value t295166 = get(self, NM(174), SITE(200233)); (num(t295166) - num(get(get(self, NM(876), SITE(200234)), NM(2512), SITE(200235)))); });
if (((u_120531 < 0.0) || (u_120531 > 2.7))) {
return undefined;
}
double a2_120532 = ((((G.TIN6_6501 + 0.2) + (0.06 * std::sin((u_120531 * 3.1)))) - (0.13 * u_120531)) + (0.012 * std::sin((u_120531 * 11.0)))); double b_120533 = ((0.07 + (0.15 * u_120531)) + (0.022 * std::sin((u_120531 * 7.3)))); double f3_120534 = std::fabs(std::sin((u_120531 * 19.0)));
(void)({ const Value t295167 = p_120530; ({ const Value t295168[] = {Value(a2_120532), Value(b_120533), Value(function(w22545, "", 1, {Value(f3_120534)}, 2)), Value((0.3 * std::sin((u_120531 * 5.0))))}; invoke(t295167, NM(664), SITE(200236), t295168, uint32_t(4)); }); });
return undefined;
}
// function 187841
Value w22568(const Call& c) { (void)c;   const Value t_120629 = c.fn->held_()[0]; const Value P15_120630 = c.fn->held_()[1];  Value q2_120667 = c[0]; 
return listed({Value(({ double t295526 = (num(t_120629) - num(get(P15_120630, NM(1322), SITE(200442)))); (t295526 - num(element(q2_120667, 0.0))); })), q2_120667});
}
// auto 188023
Value w22591(const Call& c) { Globals& G = *now_; (void)c;     Value p_120764 = c[0]; Value q2_120765 = c[1]; Value a2_120766 = c[2]; Value t295680 = c[3]; if (t295680.undef()) t295680 = Value(1.0); Value dir_120767 = t295680; Value t295681 = c[4]; if (t295681.undef()) t295681 = Value(object()); Value o_120768 = t295681; Value t295682 = c[5]; if (t295682.undef()) t295682 = Value(0.0); Value y_120769 = t295682; 
if (!truthy(y_120769)) {
(void)({ const Value t295683 = p_120764; ({ const Value t295684[] = {a2_120766, Value((num(({ const Value t295685[] = {q2_120765}; call(G.long3_6551, undefined, t295685, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t295683, NM(239), SITE(200556), t295684, uint32_t(4)); }); });
}
(void)({ const Value t295686 = p_120764; ({ const Value t295687[] = {get(q2_120765, NM(495), SITE(200557)), Value((num(a2_120766) - (num(dir_120767) * num(({ const Value t295688[] = {q2_120765}; call(G.mid5_6552, undefined, t295688, uint32_t(1)); }))))), y_120769, Value(1.0), ({ Obj* t295689 = object(4); t295689->put(NM(370), dir_120767); t295689->put(NM(371), Value(2.0)); copyInto(t295689, (truthy(get(q2_120765, NM(193), SITE(200560))) ? made(SHAPE(1871), {get(q2_120765, NM(193), SITE(200558))}) : made(SHAPE(793), {get(q2_120765, NM(1227), SITE(200559))}))); copyInto(t295689, o_120768); Value{t295689}; })}; invoke(t295686, NM(1141), SITE(200561), t295687, uint32_t(5)); }); });
return undefined;
}
// bar3 188137
Value w22608(const Call& c) { (void)c;     Value p_120871 = c[0]; Value w_120872 = c[1]; Value y02_120873 = c[2]; 
(void)({ const Value t295885 = p_120871; ({ const Value t295886[] = {Value((-0.1)), Value((num(y02_120873) - 0.1)), add(w_120872, Value(0.2)), Value(((0.99 - num(y02_120873)) + 0.06)), ({ const Value t295887 = p_120871; ({ const Value t295888[] = {Value(0.0), y02_120873, Value(0.0), Value(0.95), listed({Value(0.0), TX(17850)}), listed({Value(1.0), TX(17851)})}; invoke(t295887, NM(127), SITE(200626), t295888, uint32_t(6)); }); }), Value(0.0)}; invoke(t295885, NM(61), SITE(200627), t295886, uint32_t(6)); }); });
{ double a2_120874 = 0.5;
for (; less(Value(a2_120874), w_120872, 0); (void)(a2_120874 = (a2_120874 + 0.72))) {
(void)({ const Value t295890 = p_120871; ({ const Value t295891[] = {listed({listed({Value(a2_120874), y02_120873}), listed({Value(a2_120874), Value(0.93)})}), TX(17852), Value(0.012)}; invoke(t295890, NM(117), SITE(200628), t295891, uint32_t(3)); }); });
} }
(void)({ const Value t295892 = p_120871; ({ const Value t295893[] = {Value((-0.1)), Value(0.93), add(w_120872, Value(0.2)), Value(0.06), ({ const Value t295894 = p_120871; ({ const Value t295895[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17853)}), listed({Value(1.0), TX(17854)})}; invoke(t295894, NM(127), SITE(200629), t295895, uint32_t(6)); }); })}; invoke(t295892, NM(61), SITE(200630), t295893, uint32_t(5)); }); });
return undefined;
}
// back 188486
Value w22660(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121024 = c.fn->held_()[0];  Value p_121025 = c[0]; Value w_121026 = c[1]; Value h4_121027 = c[2]; 
return ({ const Value t296321[] = {p_121025, w_121026, h4_121027, made(SHAPE(3099), {listed({listed({Value((equal(get(q2_121024, NM(391), SITE(200805)), TX(2750)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_6565, undefined, t296321, uint32_t(4)); });
}
// back 188629
Value w22685(const Call& c) { Globals& G = *now_; (void)c;     Value p_121096 = c[0]; Value w_121097 = c[1]; Value h4_121098 = c[2]; 
(void)({ const Value t296475[] = {p_121096, Value((-0.1)), add(w_121097, Value(0.2)), h4_121098, TX(17934)}; call(G.block7_6561, undefined, t296475, uint32_t(5)); });
(void)({ const Value t296476 = p_121096; ({ const Value t296477[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17935), G.INK21_6539}; invoke(t296476, NM(61), SITE(200872), t296477, uint32_t(6)); }); });
(void)({ const Value t296478 = p_121096; ({ const Value t296479[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4418), G.INK21_6539}; invoke(t296478, NM(61), SITE(200873), t296479, uint32_t(6)); }); });
(void)({ const Value t296480 = p_121096; ({ const Value t296481[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1864)}; invoke(t296480, NM(61), SITE(200874), t296481, uint32_t(5)); }); });
(void)({ const Value t296482 = p_121096; ({ const Value t296483[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17936), G.INK21_6539, Value(0.02)}; invoke(t296482, NM(61), SITE(200875), t296483, uint32_t(7)); }); });
for (Walk t296484(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t296484.next();) { const Value t296485 = listOf(t296484.now()); Value a2_121099 = element(t296485, 0.0); Value y_121100 = element(t296485, 1.0);
{
(void)({ const Value t296486 = p_121096; ({ const Value t296487[] = {a2_121099, y_121100, Value(0.38), Value(0.27), TX(17937), G.INK21_6539, Value(0.01)}; invoke(t296486, NM(61), SITE(200876), t296487, uint32_t(7)); }); });
(void)({ const Value t296488 = p_121096; ({ const Value t296489[] = {add(a2_121099, Value(0.04)), add(y_121100, Value(0.05)), Value(0.3), Value(0.05), TX(4460), Value(0.0)}; invoke(t296488, NM(61), SITE(200877), t296489, uint32_t(6)); }); });
(void)({ const Value t296490 = p_121096; ({ const Value t296491[] = {add(a2_121099, Value(0.04)), add(y_121100, Value(0.15)), Value(0.3), Value(0.05), TX(4460), Value(0.0)}; invoke(t296490, NM(61), SITE(200878), t296491, uint32_t(6)); }); });
}
}
(void)({ const Value t296492[] = {p_121096, w_121097, TX(17938)}; call(G.tarmac2_6560, undefined, t296492, uint32_t(3)); });
{ double i_121101 = 0.0;
for (; (i_121101 < 26.0); (i_121101 = (i_121101 + 1.0))) {
{
double a2_121102 = (num(({ const Value t296494[] = {Value(9.0), Value(i_121101)}; call(G.hash_268, undefined, t296494, uint32_t(2)); })) * num(w_121097));
(void)({ const Value t296495 = p_121096; ({ const Value t296496[] = {listed({listed({Value(a2_121102), Value(G.BACK7_6543)}), listed({Value((a2_121102 + (0.04 * (num(({ const Value t296497[] = {Value(8.0), Value(i_121101)}; call(G.hash_268, undefined, t296497, uint32_t(2)); })) - 0.5)))), Value(({ double t296499 = (G.BACK7_6543 + 0.08); (t296499 + (0.1 * num(({ const Value t296498[] = {Value(7.0), Value(i_121101)}; call(G.hash_268, undefined, t296498, uint32_t(2)); })))); }))})}), TX(17939), Value(0.014)}; invoke(t296495, NM(117), SITE(200879), t296496, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 189137
Value w22770(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121314 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121315 = c[0]; 
return ({ const Value t297162[] = {p3_121315, Value((0.18 + (0.034 * num(i_121314->v))))}; call(G.spanner_2451, undefined, t297162, uint32_t(2)); });
}
// function 189198
Value w22778(const Call& c) { (void)c;   const Value bw_121324 = c.fn->held_()[0]; const Value bh_121325 = c.fn->held_()[1]; const Value u_121343 = c.fn->held_()[2]; const Value big4_121323 = c.fn->held_()[3]; const Value t_121337 = c.fn->held_()[4];  Value p3_121345 = c[0]; 
return ({ double t297253 = (1.05 / num(big4_121323)); f6355(p3_121345, bw_121324, bh_121325, u_121343, t297253, (0.97 / num(big4_121323)), t_121337); });
}
// back 190359
Value w22948(const Call& c) { Globals& G = *now_; (void)c;     Value p_121865 = c[0]; Value w_121866 = c[1]; Value h4_121867 = c[2]; 
(void)({ const Value t298566[] = {p_121865, w_121866, h4_121867, made(SHAPE(3150), {listed({TX(18271), TX(18272)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_6631, undefined, t298566, uint32_t(4)); });
(void)({ const Value t298567[] = {p_121865, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6607, undefined, t298567, uint32_t(5)); });
(void)({ const Value t298568[] = {p_121865, w_121866, Value(0.02), TX(18273), TX(18274), Value(90.0)}; call(G.grass2_6602, undefined, t298568, uint32_t(6)); });
return undefined;
}
// over 190843
Value w23026(const Call& c) { Globals& G = *now_; (void)c;     Value p_122060 = c[0]; Value t_122061 = c[1]; 
(void)({ const Value t299221 = p_122060; ({ const Value t299222[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t299221, NM(524), SITE(202117), t299222, uint32_t(5)); }); });
(void)({ const Value t299223 = p_122060; ({ const Value t299224[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t299225[] = {Value((num(t_122061) * 2.0))}; call(G.sin12_6597, undefined, t299225, uint32_t(1)); })))))}; invoke(t299223, NM(524), SITE(202118), t299224, uint32_t(5)); }); });
return undefined;
}
// function 191926
Value w23244(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122725 = c.fn->held_()[0];  Value c2_122737 = c[0]; Value k_122738 = c[1]; 
const Value t300837 = listOf((truthy(lengthOf(get(o_122725, NM(310), SITE(202944)), SITE(202945))) ? get(o_122725, NM(310), SITE(202943)) : listed({Value(0.03), Value(1.6)}))); Value hx7_122739 = element(t300837, 0.0); Value hy2_122740 = element(t300837, 1.0); double X_122741 = ({ double t300839 = (num(hx7_122739) * num(k_122738)); (t300839 * num(({ const Value t300838 = get(o_122725, NM(370), SITE(202946)); truthy(t300838) ? t300838 : Value(1.0); }))); }); double Y_122742 = ((-num(hy2_122740)) * num(k_122738));
(void)({ const Value t300840 = TX(796); set(c2_122737, NM(27), t300840, SITE(202947)); t300840; });
(void)({ const Value t300841 = G.INK22_6594; set(c2_122737, NM(289), t300841, SITE(202948)); t300841; });
(void)({ const double t300842 = Jmax(1.0, (0.012 * num(k_122738))); set(c2_122737, NM(290), Value(t300842), SITE(202949)); t300842; });
(void)({ const Value t300843 = c2_122737; invoke(t300843, NM(119), SITE(202950), nullptr, uint32_t(0)); });
(void)({ const Value t300844 = c2_122737; ({ const Value t300845[] = {Value(X_122741), Value(Y_122742), Value((0.155 * num(k_122738))), Value(0.0), G.TAU88_6593}; invoke(t300844, NM(275), SITE(202951), t300845, uint32_t(5)); }); });
(void)({ const Value t300846 = c2_122737; invoke(t300846, NM(204), SITE(202952), nullptr, uint32_t(0)); });
(void)({ const Value t300847 = c2_122737; invoke(t300847, NM(291), SITE(202953), nullptr, uint32_t(0)); });
(void)({ const Value t300848 = TX(5878); set(c2_122737, NM(27), t300848, SITE(202954)); t300848; });
(void)({ const Value t300849 = c2_122737; invoke(t300849, NM(119), SITE(202955), nullptr, uint32_t(0)); });
(void)({ const Value t300850 = c2_122737; ({ const Value t300851[] = {Value((X_122741 + ((equal(get(o_122725, NM(370), SITE(202956)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_122738)))), Value((Y_122742 - (0.05 * num(k_122738)))), Value((0.14 * num(k_122738))), Value((0.085 * num(k_122738))), Value((0.02 * num(k_122738)))}; invoke(t300850, NM(1631), SITE(202957), t300851, uint32_t(5)); }); });
(void)({ const Value t300852 = c2_122737; invoke(t300852, NM(204), SITE(202958), nullptr, uint32_t(0)); });
return undefined;
}
// shifting 192337
Value w23319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_122942 = get(self, NM(296), SITE(203682)); bool auto3_122943 = !truthy(({ Value t301542; t301542 = get(({ const Value t301544 = ({ Value t301543 = G.LEVELS3_4796; element(t301543, get(get(V5_122942, NM(103), SITE(203683)), NM(702), SITE(203684))); }); if (t301544.none()) goto L301541; get(t301544, NM(76), SITE(203685)); }), NM(476), SITE(203686)); L301541: t301542; })); Value b_122944 = ({ const Value t301554 = ({ Value t301546; t301546 = get(({ const Value t301547 = get(V5_122942, NM(3866), SITE(203687)); const Value t301548 = get(t301547, NM(4450), SITE(203688)); if (t301548.none()) goto L301545; call(t301548, t301547, nullptr, uint32_t(0)); }), NM(695), SITE(203689)); L301545: t301546; }); truthy(t301554) ? t301554 : (auto3_122943 ? Value(0.0) : ({ const Value t301553 = ({ Value t301550; t301550 = get(({ const Value t301552 = ({ Value t301551 = G.LEVELS3_4796; element(t301551, get(get(V5_122942, NM(103), SITE(203690)), NM(702), SITE(203691))); }); if (t301552.none()) goto L301549; get(t301552, NM(76), SITE(203692)); }), NM(476), SITE(203693)); L301549: t301550; }); truthy(t301553) ? t301553 : Value(1.0); })); }); Value l_122945 = ({ Arr* t301555 = array(3); spread(t301555, (auto3_122943 ? listed({listed({Value(0.0), TX(5162)})}) : Value(array()))); t301555->push(listed({Value(1.0), TX(5159)})); t301555->push(listed({Value(2.0), TX(18700)})); Value{t301555}; });
return glue({TX(18701), (auto3_122943 ? TX(18702) : TX(18703)), TX(5097), ({ const Value t301558 = ({ const Value t301556 = l_122945; ({ const Value t301557[] = {Value(function(w23320, "", 1, {b_122944}, 2))}; invoke(t301556, NM(16), SITE(203694), t301557, uint32_t(1)); }); }); ({ const Value t301559[] = {TX(2)}; invoke(t301558, NM(17), SITE(203695), t301559, uint32_t(1)); }); }), TX(2848)});
}
// nevada 192570
Value w23348(const Call& c) { Globals& G = *now_; (void)c;     Value p_123109 = c[0]; 
(void)({ const Value t301910 = p_123109; ({ const Value t301911[] = {Value((-0.13)), Value(0.0), Value(0.26), Value(0.34), TX(18764), G.INK23_6677, Value(0.008), Value(0.03)}; invoke(t301910, NM(61), SITE(203897), t301911, uint32_t(8)); }); });
(void)({ const Value t301912 = p_123109; ({ const Value t301913[] = {Value((-0.05)), Value(0.34), Value(0.16), Value(0.05), TX(4132), G.INK23_6677, Value(0.006)}; invoke(t301912, NM(61), SITE(203898), t301913, uint32_t(7)); }); });
(void)({ const Value t301914 = p_123109; ({ const Value t301915[] = {listed({listed({Value((-0.08)), Value(0.05)}), listed({Value(0.08), Value(0.27)})}), TX(4132), Value(0.016)}; invoke(t301914, NM(117), SITE(203899), t301915, uint32_t(3)); }); });
(void)({ const Value t301916 = p_123109; ({ const Value t301917[] = {listed({listed({Value((-0.08)), Value(0.27)}), listed({Value(0.08), Value(0.05)})}), TX(4132), Value(0.016)}; invoke(t301916, NM(117), SITE(203900), t301917, uint32_t(3)); }); });
return undefined;
}
// grid 192695
Value w23381(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123209 = c[0]; 
Value A3_123210 = ({ Arr* t302105 = array(2); t302105->push(get(q2_123209, NM(1062), SITE(203974))); spread(t302105, get(q2_123209, NM(2210), SITE(203975))); Value{t302105}; }); double m3_123211 = num(({ const Value t302106 = global(NM(14), SITE(203976)); ({ Arr* t302107 = array(1); spread(t302107, ({ const Value t302108 = A3_123210; ({ const Value t302109[] = {G.long3_6551}; invoke(t302108, NM(16), SITE(203977), t302109, uint32_t(1)); }); })); const Value t302107r = invoke(t302106, NM(130), SITE(203978), t302107->a, uint32_t(t302107->n)); keep(t302107); t302107r; }); })); bool few2_123212 = less(lengthOf(A3_123210, SITE(203979)), Value(3.0), 0); double gap3_123213 = (m3_123211 * 1.24); double W9_123214 = Jmax((few2_123212 ? 9.6 : 13.2), (((few2_123212 ? 1.62 : 2.9) * m3_123211) + 2.5)); double X_123215 = (W9_123214 - 1.9);
return ({ const Value t302110[] = {q2_123209, Value(W9_123214), made(SHAPE(3236), {Value(0.5), Value(7.5), listed({listed({Value(0.1), TX(5030), Value((-15.0)), Value(0.4), Value(0.5)}), listed({Value(3.2), TX(5030), Value((-13.0)), Value(0.7), Value(0.4)})}), Value(function(w23382, "back", 1, {Value(X_123215), Value(W9_123214)}, 2)), Value(function(w23383, "live", 2, {q2_123209, Value(W9_123214), Value(X_123215), Value(gap3_123213)}, 2))})}; call(G.base10_6728, undefined, t302110, uint32_t(3)); });
}
// function 193671
Value w23585(const Call& c) { (void)c;     Value c2_123652 = c[0]; 
return ({ const Value t303702 = get(c2_123652, NM(2190), SITE(205447)); !truthy(t303702) ? t303702 : Value(!truthy(get(c2_123652, NM(442), SITE(205448)))); });
}
// function 193745
Value w23616(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_123714 = c.fn->held_()[0]; const Value c2_123711 = c.fn->held_()[1]; const bool shift_123717 = truthy(c.fn->held_()[2]);  const Value t303900 = listOf(c[0]); Value n3_123721 = element(t303900, 0.0); Value t_123722 = element(t303900, 1.0); 
return glue({TX(14812), (truthy(keys4_123714) ? TX(2) : ({ const Value t303901 = self; ({ const Value t303902[] = {n3_123721, c2_123711, Value(shift_123717)}; invoke(t303901, NM(4494), SITE(205639), t303902, uint32_t(3)); }); })), TX(2861), t_123722, TX(18659)});
}
// dress8 194079
Value w23707(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_123904 = ({ const Value t304482 = G.store4_5148; ({ const Value t304483[] = {TX(557), Value(object())}; invoke(t304482, NM(75), SITE(206225), t304483, uint32_t(2)); }); });
for (Walk t304484(({ Arr* t304485 = array(2); spread(t304485, G.cars5_6760); spread(t304485, G.swaps_6759); Value{t304485}; })); t304484.next();) { Value c2_123905 = t304484.now();
(void)({ const Value t304486[] = {get(c2_123905, NM(495), SITE(206226)), (({ Value t304499 = ({ Value t304497; t304497 = get(({ const Value t304498 = get(G.S43_6782, NM(680), SITE(206235)); if (t304498.none()) goto L304496; get(t304498, NM(1141), SITE(206236)); }), NM(495), SITE(206237)); L304496: t304497; }); equal(t304499, get(c2_123905, NM(495), SITE(206238))); }) ? ({ const Value t304487 = get(get(get(G.S43_6782, NM(680), SITE(206227)), NM(1141), SITE(206228)), NM(1227), SITE(206229)); !t304487.none() ? t304487 : Value(0.0); }) : ({ const Value t304495 = ({ const Value t304493 = element(own9_123904, get(c2_123905, NM(495), SITE(206230))); !t304493.none() ? t304493 : (less(get(c2_123905, NM(495), SITE(206233)), Value(0.0), 0) ? ({ Value t304489; t304489 = ({ const Value t304492 = ({ const Value t304490 = call(G.built2_6761, undefined, nullptr, uint32_t(0)); ({ const Value t304491[] = {Value(function(w23708, "", 1, {c2_123905}, 2))}; invoke(t304490, NM(208), SITE(206231), t304491, uint32_t(1)); }); }); if (t304492.none()) goto L304488; get(t304492, NM(1227), SITE(206232)); }); L304488: t304489; }) : null); }); !t304495.none() ? t304495 : ({ const Value t304494[] = {get(c2_123905, NM(495), SITE(206234))}; call(G.first_380, undefined, t304494, uint32_t(1)); }); }))}; call(G.wear2_382, undefined, t304486, uint32_t(2)); });
}
return undefined;
}
// far7 194785
Value w23756(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t304973 = element(G.FULL4_6842, 0.0); Jmax(num(t304973), num(({ const Value t304967 = global(NM(14), SITE(206669)); ({ Arr* t304968 = array(2); t304968->push(element(G.FULL4_6842, 1.0)); spread(t304968, ({ const Value t304971 = listed({({ const Value t304969[] = {TX(5106)}; call(G.__6755, undefined, t304969, uint32_t(1)); }), ({ const Value t304970[] = {TX(5107)}; call(G.__6755, undefined, t304970, uint32_t(1)); })}); ({ const Value t304972[] = {Value(function(w23757, "", 1, {}, 2))}; invoke(t304971, NM(16), SITE(206670), t304972, uint32_t(1)); }); })); const Value t304968r = invoke(t304967, NM(134), SITE(206671), t304968->a, uint32_t(t304968->n)); keep(t304968); t304968r; }); }))); }));
}
// downUp 195424
Value w23850(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305475[] = {Value(false)}; call(G.walk5_6949, undefined, t305475, uint32_t(1)); });
if (!truthy(G.downFoot_6954)) {
return undefined;
}
(void)(G.downFoot_6954 = Value(false));
if (truthy(({ const double t305476 = G.byDown_6872; !truthy(t305476) ? Value(t305476) : Value(less(get(get(G.host4_6763, NM(219), SITE(207173)), NM(38), SITE(207174)), Value(0.0), 3)); }))) {
(void)call(G.down4_6952, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6872 = 0.0);
(void)call(G.foot7_6875, undefined, nullptr, uint32_t(0));
return undefined;
}
// hit2 195904
Value w23921(const Call& c) { Globals& G = *now_; (void)c;     Value p_124142 = c[0]; Value v_124143 = c[1]; Value text2_124144 = c[2]; Value label2_124145 = c[3]; 
return glue({TX(19300), p_124142, TX(19301), v_124143, TX(2981), label2_124145, (truthy(text2_124144) ? add(TX(2953), text2_124144) : TX(2)), TX(18624), text2_124144, TX(6834), G.CHEV_7016, TX(5148)});
}
// driver 195975
Value w23958(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19386), ({ const Value t306023 = ({ const Value t306021 = ({ const Value t306020 = G.drivers_5150; invoke(t306020, NM(100), SITE(207660), nullptr, uint32_t(0)); }); ({ const Value t306022[] = {Value(function(w23959, "", 1, {}, 2))}; invoke(t306021, NM(16), SITE(207661), t306022, uint32_t(1)); }); }); ({ const Value t306024[] = {TX(2)}; invoke(t306023, NM(17), SITE(207662), t306024, uint32_t(1)); }); }), TX(19387), (truthy(({ const Value t306027 = regex(TX(14338), ""); ({ const Value t306028[] = {get(get(G.drivers_5150, NM(219), SITE(207667)), NM(91), SITE(207668))}; invoke(t306027, NM(72), SITE(207669), t306028, uint32_t(1)); }); })) ? glue({TX(19388), ({ const Value t306025[] = {get(get(G.drivers_5150, NM(219), SITE(207663)), NM(91), SITE(207664))}; call(G.esc3_7041, undefined, t306025, uint32_t(1)); }), TX(18862)}) : glue({TX(19389), ({ const Value t306026[] = {get(get(G.drivers_5150, NM(219), SITE(207665)), NM(91), SITE(207666))}; call(G.esc3_7041, undefined, t306026, uint32_t(1)); }), TX(18862)})), TX(19390), (less(lengthOf(({ const Value t306029 = G.drivers_5150; invoke(t306029, NM(100), SITE(207670), nullptr, uint32_t(0)); }), SITE(207671)), Value(1.0), 1) ? glue({TX(19391), (truthy(G.sureD_7083) ? TX(19392) : TX(19393)), TX(5148)}) : TX(2)), TX(19394), (truthy(get(G.S43_6782, NM(680), SITE(207672))) ? TX(2) : glue({TX(19395), (truthy(G.sure2_7082) ? TX(19396) : TX(19397)), TX(19398)}))});
}
// sound 196133
Value w24027(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306457[] = {made(SHAPE(3289), {({ Obj* t306458 = object(1); copyInto(t306458, G.MIX3_6778); Value{t306458}; }), Value(0.9), ({ Obj* t306459 = object(1); copyInto(t306459, G.TALKS_6781); Value{t306459}; }), Value(0.0)})}; call(G.put6_7073, undefined, t306457, uint32_t(1)); });
(void)({ const Value t306460 = G.pa_6764; ({ const Value t306461[] = {get(G.S43_6782, NM(2514), SITE(208039))}; invoke(t306460, NM(2584), SITE(208040), t306461, uint32_t(1)); }); });
(void)f6829();
return undefined;
}
// anim 196812
Value w24127(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6782, NM(233), SITE(208561)), NM(2583), SITE(208562));
}
// open 196812
Value w24130(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124417 = c[0]; 
if (!truthy(get(G.S43_6782, NM(2557), SITE(208564)))) {
return Value(false);
}
(void)({ const Value t307061 = G.host4_6763; ({ const Value t307062[] = {f6661(TX(3122), ({ const Value t307066 = ({ Value t307064; t307064 = ({ const Value t307065 = get(G.host4_6763, NM(2219), SITE(208565)); if (t307065.none()) goto L307063; get(t307065, NM(4152), SITE(208566)); }); L307063: t307064; }); truthy(t307066) ? t307066 : Value(48000.0); }), undefined)}; invoke(t307061, NM(1503), SITE(208567), t307062, uint32_t(1)); }); });
if (truthy(({ const Value t307067 = G.runs4_7107; ({ const Value t307068[] = {car3_124417, null, Value(true)}; invoke(t307067, NM(2197), SITE(208568), t307068, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t307069 = G.host4_6763; ({ const Value t307070[] = {null}; invoke(t307069, NM(1503), SITE(208569), t307070, uint32_t(1)); }); });
return Value(false);
}
// slipOn 198483
Value w24317(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124634 = c[0]; 
(void)({ const Value t307997 = h4_124634; set(({ const Value t307996[] = {TX(5065)}; call(G.__6755, undefined, t307996, uint32_t(1)); }), NM(108), t307997, SITE(209372)); t307997; });
return undefined;
}
// onmessage 198587
static Sleeper g24332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_124646 = c[0]; 
Value d_124647 = get(e_124646, NM(235), SITE(209430)); double id_124648 = (G.job2_7228 = (G.job2_7228 + 1.0)); Value rpm_124649 = ({ const Value t308059[] = {get(d_124647, NM(2025), SITE(209431)), get(d_124647, NM(2006), SITE(209432)), get(get(d_124647, NM(2358), SITE(209433)), NM(2007), SITE(209434))}; call(G.dynoGrid_23, undefined, t308059, uint32_t(3)); });
(void)({ const Value t308060[] = {get(d_124647, NM(495), SITE(209436)), get(get(d_124647, NM(2358), SITE(209437)), NM(2069), SITE(209438)), get(get(d_124647, NM(2358), SITE(209439)), NM(2007), SITE(209440))}; call(global(NM(4540), SITE(209435)), undefined, t308060, uint32_t(3)); });
Value out10_124650 = made(SHAPE(3307), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_124651 = 0.0;
for (; ({ double t308062 = k_124651; less(Value(t308062), lengthOf(rpm_124649, SITE(209441)), 0); }); (k_124651 = (k_124651 + 1.0))) {
{
Value p_124652 = ({ const Value t308063[] = {element(rpm_124649, k_124651), Value((truthy(k_124651) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4541), SITE(209442)), undefined, t308063, uint32_t(3)); });
(void)({ const Value t308064 = get(out10_124650, NM(0), SITE(209443)); ({ const Value t308065[] = {Value(Jround(num(element(rpm_124649, k_124651))))}; invoke(t308064, NM(2), SITE(209444), t308065, uint32_t(1)); }); });
(void)({ const Value t308066 = get(out10_124650, NM(1), SITE(209445)); ({ const Value t308067[] = {element(p_124652, 0.0)}; invoke(t308066, NM(2), SITE(209446), t308067, uint32_t(1)); }); });
(void)({ const Value t308068 = get(out10_124650, NM(2069), SITE(209447)); ({ const Value t308069[] = {element(p_124652, 1.0)}; invoke(t308068, NM(2), SITE(209448), t308069, uint32_t(1)); }); });
(void)({ const Value t308070 = get(out10_124650, NM(2534), SITE(209449)); ({ const Value t308071[] = {element(p_124652, 2.0)}; invoke(t308070, NM(2), SITE(209450), t308071, uint32_t(1)); }); });
(void)({ const Value t308072[] = {made(SHAPE(3308), {get(d_124647, NM(221), SITE(209452)), get(d_124647, NM(495), SITE(209453)), out10_124650, Value(({ double t308073 = k_124651; (t308073 == (num(lengthOf(rpm_124649, SITE(209454))) - 1.0)); }))})}; call(global(NM(2818), SITE(209451)), undefined, t308072, uint32_t(1)); });
(void)(co_await Wait{({ const Value t308074[] = {Value(function(w24333, "", 1, {}, 2))}; construct(global(NM(3253), SITE(209455)), t308074, uint32_t(1)); })});
if (!(id_124648 == G.job2_7228)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w24332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w218, "bones.js:90 function"},
{(const void*)w247, "carart.js:1356 function"},
{(const void*)f255, "carart.js:1380 bend4"},
{(const void*)f320, "carart.js:1543 sweep2"},
{(const void*)f333, "carart.js:1576 grade"},
{(const void*)f402, "townfolk.js:57 of4"},
{(const void*)w409, "townfolk.js:76 function"},
{(const void*)w500, "germanykit.js:29 lamp"},
{(const void*)w569, "germanydom.js:26 function"},
{(const void*)w714, "road.js:143 function"},
{(const void*)f794, "road.js:193 regionOf"}, {(const void*)w794, "road.js:193 regionOf"},
{(const void*)f966, "figure.js:201 straw3"},
{(const void*)w986, "figure.js:208 binoc"},
{(const void*)f1123, "wildkin.js:48 put7"},
{(const void*)f1184, "moonsuit.js:8 wear4"},
{(const void*)g1440, "stationlocal.js:113 function"}, {(const void*)w1440, "stationlocal.js:113 function"},
{(const void*)w1592, "stationwild.js:33 function"},
{(const void*)w1607, "stationwild.js:39 function"},
{(const void*)w1614, "stationwild.js:43 function"},
{(const void*)w1627, "stationwild.js:53 function"},
{(const void*)w1703, "stationrest.js:51 function"},
{(const void*)w1713, "stationrest.js:54 function"},
{(const void*)w1868, "stationmoon.js:25 function"},
{(const void*)f1997, "clouds.js:105 small11"},
{(const void*)w2025, "weather.js:56 function"},
{(const void*)f2071, "outside.js:15 drawOut"},
{(const void*)w2084, "roadcut.js:18 function"},
{(const void*)f2100, "roadcut.js:35 list5"},
{(const void*)f2273, "roadview.js:168 hornOn"},
{(const void*)f2292, "roadview.js:279 ocean"},
{(const void*)f2305, "roadview.js:379 up6"},
{(const void*)f2313, "roadview.js:388 cliffsides"},
{(const void*)f2328, "roadview.js:408 glareLow"},
{(const void*)f2412, "roadview.js:567 step5"},
{(const void*)f2437, "roadview.js:590 done2"}, {(const void*)w2437, "roadview.js:590 done2"},
{(const void*)w2450, "roadview.js:626 function"},
{(const void*)f2529, "roadview.js:788 laneTxt"}, {(const void*)w2529, "roadview.js:788 laneTxt"},
{(const void*)f2530, "roadview.js:789 sign4"}, {(const void*)w2530, "roadview.js:789 sign4"},
{(const void*)f2573, "roadview.js:883 zOf2"},
{(const void*)f2582, "roadview.js:895 top3"},
{(const void*)f2679, "roadview.js:689 back6"}, {(const void*)w2679, "roadview.js:689 back6"},
{(const void*)w2690, "roadview.js:720 function"},
{(const void*)w2747, "alpsvillage.js:35 function"},
{(const void*)f2824, "nevadaview.js:314 h4"},
{(const void*)f2897, "nevadaland.js:133 podium"},
{(const void*)f2913, "nevadaland.js:167 stucco"},
{(const void*)w2933, "nevadacanyon.js:44 function"},
{(const void*)w3207, "asiaplaces.js:102 function"},
{(const void*)w3394, "moonlock.js:42 function"},
{(const void*)f3683, "moonlockview.js:107 folk2"},
{(const void*)f3884, "japantokyo.js:170 deck2"},
{(const void*)f3893, "japantokyo.js:176 up6"},
{(const void*)w3957, "japantowns.js:41 function"},
{(const void*)f4094, "bridges.js:12 R6"}, {(const void*)w4094, "bridges.js:12 R6"},
{(const void*)f4133, "earth.js:47 wide4"},
{(const void*)w4201, "earth.js:101 function"},
{(const void*)w4240, "gorge.js:59 function"},
{(const void*)f4277, "stand.js:36 riverside"},
{(const void*)f4290, "sown.js:34 q2"}, {(const void*)w4290, "sown.js:34 q2"},
{(const void*)f4352, "roofs.js:128 roof5"},
{(const void*)w4360, "roofs.js:153 function"},
{(const void*)f4526, "canyon.js:18 canyon"},
{(const void*)f4543, "stakes.js:21 P15"},
{(const void*)f4702, "form3.js:177 deep4"},
{(const void*)w4743, "houses.js:28 sheet"},
{(const void*)f4893, "meet.js:128 line10"},
{(const void*)f4938, "tokyo.js:15 F6"}, {(const void*)w4938, "tokyo.js:15 F6"},
{(const void*)f4940, "tokyo.js:16 seg2"},
{(const void*)w5033, "skin.js:22 function"},
{(const void*)w5071, "solid.js:19 function"},
{(const void*)w5139, "solid.js:72 function"},
{(const void*)w5166, "solid.js:81 function"},
{(const void*)w5187, "solid.js:88 function"},
{(const void*)w5262, "solid.js:160 function"},
{(const void*)w5272, "out.js:79 at19"},
{(const void*)f5278, "fleet.js:8 add11"},
{(const void*)f5456, "evening.js:10 verdict"},
{(const void*)w5476, "board.js:20 function"},
{(const void*)f5515, "board.js:128 trace4"},
{(const void*)w5529, "echo.js:11 function"},
{(const void*)w5580, "builder.js:111 function"},
{(const void*)w5624, "builder.js:38 function"},
{(const void*)w5669, "builder.js:136 stepOf"},
{(const void*)w5745, "careerroad.js:62 home"},
{(const void*)w5787, "career.js:285 function"},
{(const void*)w5809, "career.js:365 pjob"},
{(const void*)w5881, "career.js:704 function"},
{(const void*)f6007, "career.js:1064 moveLine"}, {(const void*)w6007, "career.js:1064 moveLine"},
{(const void*)f6017, "shopcal.js:10 under13"},
{(const void*)w6019, "shopcal.js:15 function"},
{(const void*)w6217, "shopollie.js:144 function"},
{(const void*)w6219, "shopollie.js:144 function"},
{(const void*)w6310, "shophome.js:64 function"},
{(const void*)w6315, "shophome.js:64 function"},
{(const void*)w6405, "shopshed.js:184 view"},
{(const void*)w6549, "shoppaint.js:65 function"},
{(const void*)w6752, "shopbig.js:54 function"},
{(const void*)w6840, "main.js:126 say4"},
{(const void*)w6923, "main.js:814 ask"},
{(const void*)w6968, "draw.js:8 clamp"},
{(const void*)w7042, "draw.js:203 bigSpeed"},
{(const void*)w7130, "draw.js:339 draw"},
{(const void*)w7150, "draw.js:372 function"},
{(const void*)f7168, "dials2.js:16 clear2"},
{(const void*)w7200, "dials2.js:94 back"},
{(const void*)w7264, "dials2.js:269 back"},
{(const void*)w7265, "dials2.js:276 live"},
{(const void*)w7294, "dials2.js:344 max"},
{(const void*)w7306, "dials2.js:369 back"},
{(const void*)w7314, "dials2.js:388 live"},
{(const void*)w7358, "dials.js:24 pump"},
{(const void*)w7395, "dials.js:87 steel"},
{(const void*)w7429, "dials.js:140 ring"},
{(const void*)w7440, "dials.js:148 crackle"},
{(const void*)w7552, "dials.js:396 live"},
{(const void*)w7650, "dials.js:572 spoken"},
{(const void*)w7718, "clocks.js:154 function"},
{(const void*)w7934, "motion.js:112 whirlUp"},
{(const void*)w8055, "threewheel.js:44 rear"},
{(const void*)w8201, "traffic.js:268 back"},
{(const void*)w8369, "traffic.js:559 rear"},
{(const void*)w8436, "traffic.js:660 function"},
{(const void*)w8539, "carlines.js:70 bezierCurveTo"},
{(const void*)f8718, "young.js:16 t"},
{(const void*)w8747, "young.js:243 front"},
{(const void*)w8759, "young.js:369 dash"},
{(const void*)w8765, "young.js:436 draw"},
{(const void*)w8865, "street.js:89 bonnet"},
{(const void*)w9084, "cars2.js:213 rear"},
{(const void*)w9092, "cars2.js:309 dash"},
{(const void*)w9122, "groupc.js:98 front"},
{(const void*)f9142, "hoods.js:17 cut3"},
{(const void*)w9246, "room.js:45 gap"},
{(const void*)w9265, "room.js:68 function"},
{(const void*)w9351, "cars2.js:63 door"},
{(const void*)w9470, "townside.js:38 plot"},
{(const void*)w9493, "townside.js:69 function"},
{(const void*)w9554, "germanykit.js:41 run3"},
{(const void*)w9728, "slabs.js:4 flat3"},
{(const void*)w9750, "pumproofs.js:28 far"},
{(const void*)w9763, "pumproofs.js:39 function"},
{(const void*)f9961, "germanysights.js:6 side8"},
{(const void*)w10046, "germanyland.js:6 port"},
{(const void*)w10165, "germanylittles.js:12 inside4"},
{(const void*)w10258, "road.js:230 snowAt"},
{(const void*)w10350, "roadcars.js:139 hexOf"},
{(const void*)w10351, "roadcars.js:139 function"},
{(const void*)w10399, "roadfast.js:12 in"},
{(const void*)w10433, "roadfast.js:77 function"},
{(const void*)w10592, "roadhand.js:130 function"},
{(const void*)w10788, "roadage.js:78 function"},
{(const void*)w10889, "figure.js:27 smoke"},
{(const void*)w10939, "figure.js:78 punch"},
{(const void*)w10946, "figure.js:85 wipe"},
{(const void*)w11107, "roadside.js:94 function"},
{(const void*)w11148, "roadyard.js:61 opens"},
{(const void*)f11222, "stationkinds.js:57 part3"},
{(const void*)w11231, "stationkinds.js:90 function"},
{(const void*)w11277, "roadstop.js:123 others"},
{(const void*)w11289, "roadstop.js:134 function"},
{(const void*)w11294, "roadstop.js:136 function"},
{(const void*)w11427, "stationplays.js:98 function"},
{(const void*)w11548, "stationlife.js:106 side"},
{(const void*)w11808, "shopthings.js:1 Pen"},
{(const void*)w11877, "cloudpaint.js:63 skin2"},
{(const void*)w11896, "cloudpaint.js:144 len"},
{(const void*)w11906, "cloudpaint.js:172 con"},
{(const void*)w11940, "clouds.js:87 function"},
{(const void*)w11962, "clouds.js:170 formed"},
{(const void*)w12008, "weather.js:145 blows"},
{(const void*)w12022, "weather.js:213 under"},
{(const void*)w12045, "wild.js:29 state"},
{(const void*)w12050, "wild.js:45 fly"},
{(const void*)f12147, "weatherview.js:89 lay5"},
{(const void*)f12173, "weatherview.js:152 wrap2"},
{(const void*)w12220, "shopthings.js:58 stand2"},
{(const void*)f12658, "alpsvillage.js:67 p"},
{(const void*)w12682, "alpsland.js:20 glacier"},
{(const void*)w12710, "alpsland.js:67 lookOf4"},
{(const void*)w12750, "alpsregions.js:53 function"},
{(const void*)w12930, "nevadaview.js:235 function"},
{(const void*)w12939, "nevadaview.js:254 at8"},
{(const void*)f12997, "nevadaview.js:346 mat5"},
{(const void*)w13027, "nevadaland.js:23 function"},
{(const void*)w13073, "nevadaland.js:147 function"},
{(const void*)w13091, "nevadaregions.js:8 function"},
{(const void*)w13100, "nevadaregions.js:40 species"},
{(const void*)w13131, "lap.js:13 duster"},
{(const void*)w13179, "nevadasights.js:51 slotgate"},
{(const void*)w13198, "nevadasights.js:73 stripmall"},
{(const void*)w13223, "nevadasights.js:102 huntlodge"},
{(const void*)f13284, "nevadalittles.js:9 L5"},
{(const void*)w13287, "nevadalittles.js:11 shore3"},
{(const void*)f13474, "nevadacity.js:78 big4"},
{(const void*)w13570, "africaplants.js:35 function"},
{(const void*)w13635, "africalittles.js:44 jackal"},
{(const void*)w13636, "africalittles.js:44 kudus"},
{(const void*)w13638, "africalittles.js:46 lions"},
{(const void*)w13809, "stalls.js:16 function"},
{(const void*)w13820, "stalls.js:22 function"},
{(const void*)w13861, "africamarket.js:27 function"},
{(const void*)w13876, "africamarket.js:38 coconuts"},
{(const void*)f13932, "asiaview.js:42 X"},
{(const void*)w13944, "asiaview.js:50 function"},
{(const void*)w13970, "asiaview.js:65 banj"},
{(const void*)w13984, "asiaview.js:215 hat2"},
{(const void*)w14031, "asiaview.js:328 karaoke"},
{(const void*)w14055, "asiaview.js:359 dogs"},
{(const void*)w14147, "asiaplaces.js:174 splitgate"},
{(const void*)w14208, "asiaplaces.js:243 function"},
{(const void*)w14259, "africaplaces.js:138 function"},
{(const void*)w14308, "africaplaces.js:190 woolstore"},
{(const void*)w14331, "africaplaces.js:223 longhorns"},
{(const void*)w14351, "africa.js:9 school"},
{(const void*)w14372, "africa.js:55 species"},
{(const void*)w14445, "asiabazaar.js:35 bikes"},
{(const void*)f14454, "asiabazaar.js:52 r4"},
{(const void*)w14604, "floridaview.js:168 villa"},
{(const void*)w14611, "floridaview.js:177 stilthouse"},
{(const void*)w14664, "floridaview.js:241 shower"},
{(const void*)w14709, "floridaview.js:291 fireflies"},
{(const void*)w14781, "floridaplaces.js:161 function"},
{(const void*)w14792, "floridaplaces.js:174 function"},
{(const void*)w14825, "floridaplaces.js:209 function"},
{(const void*)w14826, "floridaplaces.js:209 function"},
{(const void*)w14854, "floridaplaces.js:235 bigdish"},
{(const void*)w14864, "floridaplaces.js:240 function"},
{(const void*)w14996, "florida.js:94 function"},
{(const void*)w15122, "moontown.js:36 campus"},
{(const void*)w15188, "moontown.js:111 shed"},
{(const void*)w15236, "mooncity.js:89 FOUNTAIN"},
{(const void*)w15381, "moonstation.js:68 lampsUnder"},
{(const void*)w15386, "moonstation.js:72 roof"},
{(const void*)w15511, "japankit.js:20 rgb9"},
{(const void*)w15639, "japantowns.js:12 function"},
{(const void*)w15752, "japanlittles.js:4 P28"},
{(const void*)w15789, "japanlittles.js:61 function"},
{(const void*)w15814, "japanlittles.js:86 taxirank"},
{(const void*)w15908, "japanview.js:38 draw"},
{(const void*)w15948, "japan.js:77 species"},
{(const void*)w15994, "track.js:72 atanh"},
{(const void*)w16164, "roofs.js:118 kiosk"},
{(const void*)f16194, "rails.js:28 end2"},
{(const void*)w16253, "sites.js:29 disc"},
{(const void*)w16310, "sites.js:111 perch"},
{(const void*)f16359, "sites.js:165 a2"},
{(const void*)w16398, "sites.js:254 function"},
{(const void*)w16481, "close.js:45 function"},
{(const void*)f16592, "moon.js:119 bar4"},
{(const void*)w16641, "moon.js:155 crane"},
{(const void*)w16665, "moon.js:158 function"},
{(const void*)f16692, "moon.js:166 P15"},
{(const void*)f16805, "houses.js:8 flies"},
{(const void*)w16807, "houses.js:8 function"},
{(const void*)w16891, "tokyo.js:12 function"},
{(const void*)w16950, "scene.js:78 laid"},
{(const void*)w17021, "scene.js:196 function"},
{(const void*)f17048, "scene.js:212 pt"},
{(const void*)w17185, "scene.js:356 function"},
{(const void*)w17369, "out.js:17 weld"},
{(const void*)w17513, "moonview.js:5 function"},
{(const void*)w17527, "moonview.js:44 constructor"},
{(const void*)f17691, "view.js:11 of4"},
{(const void*)f17717, "view.js:60 O2"}, {(const void*)w17717, "view.js:60 O2"},
{(const void*)w17762, "view.js:104 function"},
{(const void*)w17873, "glass.js:54 function"},
{(const void*)w17923, "scene.js:87 function"},
{(const void*)w17973, "scene.js:250 act"},
{(const void*)w17994, "scene.js:312 exhale"},
{(const void*)f18008, "scene.js:359 T6"},
{(const void*)w18092, "crash.js:9 mix13"},
{(const void*)w18097, "crash.js:12 constructor"},
{(const void*)w18108, "crash.js:43 speed"},
{(const void*)w18126, "crash.js:104 function"},
{(const void*)w18127, "crash.js:108 engine"},
{(const void*)w18130, "crash.js:116 card"},
{(const void*)w18134, "crash.js:122 function"},
{(const void*)w18299, "garage.js:44 open"},
{(const void*)w18303, "garage.js:47 function"},
{(const void*)w18309, "garage.js:61 function"},
{(const void*)w18386, "link.js:65 after"},
{(const void*)w18399, "wheel.js:15 shoes"},
{(const void*)w18427, "pace.js:31 drive"},
{(const void*)w18527, "evening.js:102 news"},
{(const void*)w18535, "crowd.js:24 db"},
{(const void*)w18714, "surroundlife.js:80 function"},
{(const void*)w18716, "surroundlife.js:83 function"},
{(const void*)w18860, "surroundlife.js:211 function"},
{(const void*)w18946, "surround.js:114 function"},
{(const void*)w18953, "surround.js:121 function"},
{(const void*)w18968, "surround.js:137 function"},
{(const void*)w18983, "surround.js:153 function"},
{(const void*)w19011, "surround.js:166 function"},
{(const void*)w19035, "surround.js:213 worth"},
{(const void*)w19142, "station.js:127 function"},
{(const void*)g19216, "radio.js:32 load"}, {(const void*)w19216, "radio.js:32 load"},
{(const void*)w19221, "radio.js:35 function"},
{(const void*)w19243, "announcer.js:29 function"},
{(const void*)w19281, "announcer.js:70 function"},
{(const void*)w19334, "announcer.js:117 function"},
{(const void*)w19436, "venue.js:45 site"},
{(const void*)w19506, "venue.js:147 function"},
{(const void*)w19532, "venue.js:168 function"},
{(const void*)w19555, "board.js:39 function"},
{(const void*)w19562, "board.js:43 sweep"},
{(const void*)w19568, "board.js:74 three2"},
{(const void*)w19752, "tour.js:68 giveUp"},
{(const void*)w19762, "tour.js:77 function"},
{(const void*)w19828, "tour.js:245 function"},
{(const void*)w19876, "tilt.js:13 function"},
{(const void*)w19929, "hello.js:43 on14"},
{(const void*)w19957, "pad.js:11 codes"},
{(const void*)w20065, "heat.js:47 cued"},
{(const void*)w20070, "heat.js:58 met"},
{(const void*)w20107, "story.js:39 act"},
{(const void*)w20110, "story.js:45 tease"},
{(const void*)w20390, "careerroad.js:15 clamp40"},
{(const void*)w20465, "career.js:234 trapOf"},
{(const void*)w20469, "career.js:239 atHome"},
{(const void*)w20481, "career.js:247 function"},
{(const void*)w20656, "career.js:547 evening"},
{(const void*)w20683, "career.js:563 finance"},
{(const void*)w20685, "career.js:564 sell"},
{(const void*)w20686, "career.js:564 function"},
{(const void*)w20786, "career.js:706 noRoof"},
{(const void*)w20797, "career.js:785 clampDial"},
{(const void*)w20833, "career.js:962 base9"},
{(const void*)w20873, "career.js:1008 function"},
{(const void*)w20887, "career.js:1014 function"},
{(const void*)w20926, "career.js:1028 function"},
{(const void*)w20931, "career.js:1031 function"},
{(const void*)w20953, "career.js:1051 function"},
{(const void*)w20971, "career.js:1056 function"},
{(const void*)w21173, "shopmarta.js:44 function"},
{(const void*)w21175, "shopmarta.js:45 function"},
{(const void*)w21221, "shopollie.js:1 plan"},
{(const void*)w21401, "shophome.js:1 HALF"},
{(const void*)w21440, "shopdrive.js:6 mixc17"},
{(const void*)w21478, "shopdrive.js:70 state2"},
{(const void*)w21569, "shophome.js:130 function"},
{(const void*)w21657, "shopshed.js:59 function"},
{(const void*)w21785, "shoplife.js:4 S40"},
{(const void*)w21805, "shoplife.js:23 function"},
{(const void*)w21813, "shoplife.js:25 function"},
{(const void*)w21899, "shoplife.js:55 function"},
{(const void*)w22013, "shop.js:39 function"},
{(const void*)w22036, "shop.js:59 function"},
{(const void*)w22133, "shopview.js:40 done"},
{(const void*)w22184, "shopdeal.js:81 away"},
{(const void*)w22211, "shopbig.js:57 ring5"},
{(const void*)w22212, "shopbig.js:57 function"},
{(const void*)w22273, "firstplaces.js:17 pools4"},
{(const void*)w22320, "firstplaces.js:113 function"},
{(const void*)w22382, "firstevening.js:51 show"},
{(const void*)w22529, "tin.js:104 stacks"},
{(const void*)w22544, "tin.js:118 moth"},
{(const void*)w22568, "lastweek.js:66 function"},
{(const void*)w22591, "weekcard.js:27 auto"},
{(const void*)w22608, "weekcard.js:51 bar3"},
{(const void*)w22660, "weekcard.js:104 back"},
{(const void*)w22685, "weekcard.js:122 back"},
{(const void*)w22770, "weekcard.js:178 function"},
{(const void*)w22778, "weekcard.js:182 function"},
{(const void*)w22948, "storyart.js:111 back"},
{(const void*)w23026, "storyart.js:144 over"},
{(const void*)w23244, "storyart.js:260 function"},
{(const void*)w23319, "roadpages.js:51 shifting"},
{(const void*)w23348, "roadcards.js:45 nevada"},
{(const void*)w23381, "roadcards.js:67 grid"},
{(const void*)w23585, "careerview.js:205 function"},
{(const void*)w23616, "careerview.js:237 function"},
{(const void*)w23707, "main.js:57 dress8"},
{(const void*)w23756, "main.js:216 far7"},
{(const void*)w23850, "main.js:308 downUp"},
{(const void*)w23921, "main.js:386 hit2"},
{(const void*)w23958, "main.js:416 driver"},
{(const void*)w24027, "main.js:469 sound"},
{(const void*)w24127, "main.js:552 anim"},
{(const void*)w24130, "main.js:552 open"},
{(const void*)w24317, "main.js:831 slipOn"},
{(const void*)g24332, "dyno.worker.js:4 onmessage"}, {(const void*)w24332, "dyno.worker.js:4 onmessage"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
