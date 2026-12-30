#include "game.hpp"
// box 10422
Value w133(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7944 = c[0]; Value b_7945 = c[1]; Value w_7946 = c[2]; Value h4_7947 = c[3]; Value q2_7948 = c[4]; Value t1203 = c[5]; if (t1203.undef()) t1203 = Value(true); Value s2_7949 = t1203; 
(void)({ const Value t1204 = P14_7933->v; ({ const Value t1205[] = {listed({listed({a2_7944, b_7945}), listed({add(a2_7944, w_7946), b_7945}), listed({add(a2_7944, w_7946), add(b_7945, h4_7947)}), listed({a2_7944, add(b_7945, h4_7947)})}), q2_7948, s2_7949}; invoke(t1204, NM(245), SITE(806), t1205, uint32_t(3)); }); });
return undefined;
}
// function 12081
Value w201(const Call& c) { (void)c;     Value R3_8607 = c[0]; 
return Value((truthy(get(R3_8607, NM(63), SITE(1619))) ? 1.0 : 0.0));
}
// at14 12109
Value f205(double e_8638, double d_8639, bool cut3_8634, Box* a2_8626, bool on13_8635, Box* i_8631, Value x02_8615, Value SP_8617, Value Y_8618, Value N8_8614, Value world_8621, Value i0_8613) { Globals& G = *now_; 
double w_8640 = Jpow(({ double t2511 = (cut3_8634 ? 1.0 : ((e_8638 - num(a2_8626->v)) / 8.0)); Jmin(Jmin(1.0, t2511), (on13_8635 ? 1.0 : ((num(i_8631->v) - e_8638) / 8.0))); }), 0.6);
return listed({add(x02_8615, Value((e_8638 * num(SP_8617)))), ({ Value t2513 = element(Y_8618, Jmin(e_8638, (num(N8_8614) - 1.0))); add(t2513, Value(((d_8639 * w_8640) * (1.0 + (0.3 * num(({ const Value t2512[] = {get(world_8621, NM(106), SITE(1645)), Value(1510.0), Value((num(add(i0_8613, Value(e_8638))) / 9.0))}; call(G.noise_225, undefined, t2512, uint32_t(3)); }))))))); })});
}
// cut3 19371
Value f351(Value a2_9750, Value b_9751, double v_9752, Value zones_9543) { 
return ({ const Value t4940 = zones_9543; ({ const Value t4941[] = {listed({a2_9750, Value(v_9752), b_9751})}; invoke(t4940, NM(2), SITE(3085), t4941, uint32_t(1)); }); });
}
// profile2 19609
Value f440(Value a2_10028, Value b_10029, Value n3_10030, Value height_9462, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value l_10031 = ({ const Value t5314[] = {add(n3_10030, Value(1.0))}; construct(global(NM(510), SITE(3412)), t5314, uint32_t(1)); });
{ double i_10032 = 0.0;
for (; less(Value(i_10032), n3_10030, 2); (i_10032 = (i_10032 + 1.0))) {
(void)({ double t5318 = i_10032; ({ const Value t5317 = f407(add(a2_10028, Value((({ double t5316 = (num(b_10029) - num(a2_10028)); (t5316 * i_10032); }) / num(n3_10030)))), find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); put(l_10031, Value(t5318), t5317); t5317; }); });
} }
return l_10031;
}
Value w440(const Call& c) { (void)c; const Value height_9462 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f440(c[0], c[1], c[2], height_9462, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// heading 19620
Value w446(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10046 = c[0]; 
Value c2_10047 = f405(s2_10046, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double u_10048 = ({ double t5327 = (num(s2_10046) - num(get(c2_10047, NM(98), SITE(3421)))); (t5327 / num(get(c2_10047, NM(171), SITE(3422)))); });
return ({ const Value t5328[] = {Value(f403(c2_10047, seed2_9420)), Value(f403(f375(c2_10047, journeys9_9430, JOURNEYS_9424, seed2_9420), seed2_9420)), ({ const Value t5329[] = {Value(u_10048)}; call(G.S2_222, undefined, t5329, uint32_t(1)); })}; call(G.mix3_221, undefined, t5328, uint32_t(3)); });
}
// ink 20296
Value f480(Value p_10347, Value f3_10348, double W8_10349, double A3_10350, Value c2_10321, Value al_10338, double w_10336) { if (missing(W8_10349)) W8_10349 = 1.0; if (missing(A3_10350)) A3_10350 = 1.0; 
if (!truthy(p_10347)) {
return undefined;
}
if (truthy(f3_10348)) {
{
(void)({ const Value t6091 = f3_10348; set(c2_10321, NM(25), t6091, SITE(4020)); t6091; });
(void)({ const Value t6092 = c2_10321; ({ const Value t6093[] = {p_10347}; invoke(t6092, NM(161), SITE(4021), t6093, uint32_t(1)); }); });
}
}
if (truthy(W8_10349)) {
{
(void)({ const double t6094 = (num(al_10338) * A3_10350); set(c2_10321, NM(45), Value(t6094), SITE(4022)); t6094; });
(void)({ const double t6095 = (w_10336 * W8_10349); set(c2_10321, NM(162), Value(t6095), SITE(4023)); t6095; });
(void)({ const Value t6096 = c2_10321; ({ const Value t6097[] = {p_10347}; invoke(t6096, NM(163), SITE(4024), t6097, uint32_t(1)); }); });
(void)({ const Value t6098 = al_10338; set(c2_10321, NM(45), t6098, SITE(4025)); t6098; });
}
}
return undefined;
}
// dot3 20428
Value f483(Value x_10374, Value y_10375, Value col_10376, double sx_10377, double sy_10378, Value c2_10321, double px3_10345) { 
(void)({ const Value t6100 = col_10376; set(c2_10321, NM(25), t6100, SITE(4026)); t6100; });
(void)({ const Value t6101 = c2_10321; ({ const Value t6102[] = {Value((num(x_10374) - ((sx_10377 * px3_10345) / 2.0))), Value((num(y_10375) - ((sy_10378 * px3_10345) / 2.0))), Value((sx_10377 * px3_10345)), Value((sy_10378 * px3_10345))}; invoke(t6101, NM(44), SITE(4027), t6102, uint32_t(4)); }); });
return undefined;
}
// bowl 25656
Value w573(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
return ({ const Value t7843[] = {listed({listed({Value((num(x_10985) - 0.08)), add(y_10986, Value(0.03))}), listed({add(x_10985, Value(0.1)), add(y_10986, Value(0.03))}), listed({add(x_10985, Value(0.06)), Value((num(y_10986) - 0.05))}), listed({Value((num(x_10985) - 0.04)), Value((num(y_10986) - 0.05))})}), ({ const Value t7844[] = {TX(356)}; call(tint4_10977, undefined, t7844, uint32_t(1)); })}; call(area5_10980, undefined, t7843, uint32_t(2)); });
}
// case 25678
Value w580(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value o_10983 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ double t7876 = (num(x_10985) - 0.2); double t7877 = (num(y_10986) - 0.42); f555(Value(t7876), Value(t7877), 0.42, 0.34, ({ const Value t7874[] = {({ const Value t7875 = get(o_10983, NM(149), SITE(5335)); truthy(t7875) ? t7875 : TX(363); })}; call(tint4_10977, undefined, t7874, uint32_t(1)); }), undefined, area5_10980); });
(void)f556(listed({listed({Value((num(x_10985) - 0.06)), Value((num(y_10986) - 0.08))}), listed({x_10985, y_10986}), listed({add(x_10985, Value(0.06)), Value((num(y_10986) - 0.08))})}), 0.02, undefined, line8_10978, c2_10974, w_10975);
return undefined;
}
// balloon 25762
Value w605(const Call& c) { Globals& G = *now_; (void)c;   const Value time_10984 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value it_10987 = c.fn->held_()[4]; const Value tint4_10977 = c.fn->held_()[5]; const Value line8_10978 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
double b_11030 = (0.08 * num(({ const Value t7959[] = {Value((num(time_10984) * 1.6))}; call(G.sin2_844, undefined, t7959, uint32_t(1)); })));
(void)f556(listed({listed({x_10985, y_10986}), listed({add(add(x_10985, Value(0.05)), Value(b_11030)), add(y_10986, Value(0.8))})}), 0.008, undefined, line8_10978, c2_10974, w_10975);
(void)({ const Value t7960 = c2_10974; invoke(t7960, NM(159), SITE(5347), nullptr, uint32_t(0)); });
(void)({ const Value t7961 = c2_10974; ({ const Value t7962[] = {add(add(x_10985, Value(0.06)), Value((b_11030 * 1.3))), add(y_10986, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7961, NM(160), SITE(5348), t7962, uint32_t(7)); }); });
(void)({ const Value t7963 = it_10987; set(c2_10974, NM(25), t7963, SITE(5349)); t7963; });
(void)({ const Value t7964 = c2_10974; invoke(t7964, NM(161), SITE(5350), nullptr, uint32_t(0)); });
(void)({ Value t7966 = listed({listed({add(x_10985, Value(b_11030)), add(y_10986, Value(1.12))}), listed({add(add(x_10985, Value(0.02)), Value(b_11030)), add(y_10986, Value(1.16))})}); f556(t7966, 0.02, ({ const Value t7965[] = {TX(386)}; call(tint4_10977, undefined, t7965, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// hare 28474
Value f730(Value c2_11808, Value x_11809, Value y_11810, Value m0_11811, Value o_11812) { Globals& G = *now_; 
Value K_11813 = f705(c2_11808, x_11809, y_11810, m0_11811, o_11812); const Value t11232 = K_11813; needObject(t11232); Value id_11814 = get(t11232, NM(49), SITE(7165)); Value T4_11815 = get(t11232, NM(830), SITE(7166)); Value base10_11816 = get(t11232, NM(88), SITE(7167)); Value near13_11817 = get(t11232, NM(197), SITE(7168)); Value fine_11818 = get(t11232, NM(832), SITE(7169)); Value close3_11819 = get(t11232, NM(833), SITE(7170)); Value al_11820 = get(t11232, NM(272), SITE(7171)); Value eat_11821 = get(t11232, NM(761), SITE(7172)); Value far7_11822 = get(t11232, NM(337), SITE(7173)); bool go4_11823 = ({ Value t11233 = get(o_11812, NM(111), SITE(7174)); !equal(t11233, ({ 0.0; undefined; })); }); double f3_11824 = (go4_11823 ? Jmod((Jmod(({ Value t11234 = get(o_11812, NM(111), SITE(7175)); (num(t11234) / G.TAU17_917); }), 1.0) + 1.0), 1.0) : 0.0); double big3_11825 = (truthy(get(o_11812, NM(336), SITE(7176))) ? 1.0 : 0.62); Value tall2_11826 = (truthy(({ const Value t11236 = get(K_11813, NM(760), SITE(7178)); truthy(t11236) ? t11236 : eat_11821; })) ? Value(0.0) : (truthy(get(o_11812, NM(91), SITE(7177))) ? Value(0.0) : ({ const Value t11235[] = {T4_11815, id_11814, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_905, undefined, t11235, uint32_t(8)); }))); Value belly_11827 = ({ const Value t11237[] = {base10_11816, TX(605), Value(0.7)}; call(G.blend3_880, undefined, t11237, uint32_t(3)); }); Value tip2_11828 = ({ const Value t11238[] = {base10_11816, TX(606), Value(0.86)}; call(G.blend3_880, undefined, t11238, uint32_t(3)); });
Value s2_11829 = (go4_11823 ? ({ const Value t11239[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t11240[] = {Value((f3_11824 * G.TAU17_917))}; call(G.cos4_919, undefined, t11240, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_11825)))}; call(G.mix3_221, undefined, t11239, uint32_t(3)); }) : Value(0.0)); double E2_11830 = (go4_11823 ? (0.5 - (0.5 * num(({ const Value t11241[] = {Value((f3_11824 * G.TAU17_917))}; call(G.cos4_919, undefined, t11241, uint32_t(1)); })))) : 0.0); double air_11831 = (go4_11823 ? (big3_11825 * (0.05 + (0.034 * num(({ const Value t11242[] = {Value(((f3_11824 * G.TAU17_917) * 2.0))}; call(G.cos4_919, undefined, t11242, uint32_t(1)); }))))) : 0.0); Value B12_11832 = ({ const Value t11246 = (go4_11823 ? ({ const Value t11243[] = {get(G.H__944, NM(709), SITE(7179)), get(G.H__944, NM(151), SITE(7180)), Value((E2_11830 * (0.45 + (0.55 * big3_11825))))}; call(G.between_928, undefined, t11243, uint32_t(3)); }) : (truthy(eat_11821) ? ({ const Value t11244[] = {get(G.H__944, NM(769), SITE(7181)), get(G.H__944, NM(450), SITE(7182)), eat_11821}; call(G.between_928, undefined, t11244, uint32_t(3)); }) : ({ const Value t11245[] = {get(G.H__944, NM(769), SITE(7183)), get(G.H__944, NM(635), SITE(7184)), tall2_11826}; call(G.between_928, undefined, t11245, uint32_t(3)); }))); ({ const Value t11247[] = {Value(function(w731, "", 1, {Value(air_11831)}, 2))}; invoke(t11246, NM(16), SITE(7185), t11247, uint32_t(1)); }); }); Value st4_11833 = element(B12_11832, 3.0); Value fr_11834 = element(B12_11832, 7.0);


(void)f733(1.0, c2_11808, go4_11823, B12_11832, fr_11834, tall2_11826, eat_11821, f3_11824, big3_11825);
(void)({ const Value t11248 = K_11813; invoke(t11248, NM(47), SITE(7186), nullptr, uint32_t(0)); });
(void)({ const Value t11249 = K_11813; ({ const Value t11250[] = {far7_11822}; invoke(t11249, NM(161), SITE(7187), t11250, uint32_t(1)); }); });
Value t_11837 = listed({Value((num(({ const Value t11251[] = {element(element(B12_11832, 1.0), 0.0), element(element(B12_11832, 2.0), 0.0), Value(0.3)}; call(G.mix3_221, undefined, t11251, uint32_t(3)); })) - 0.012)), ({ const Value t11252[] = {element(element(B12_11832, 1.0), 1.0), element(element(B12_11832, 2.0), 1.0), Value(0.3)}; call(G.mix3_221, undefined, t11252, uint32_t(3)); })});
(void)({ const Value t11253 = c2_11808; invoke(t11253, NM(159), SITE(7188), nullptr, uint32_t(0)); });
(void)({ const Value t11254 = c2_11808; ({ const Value t11255[] = {element(t_11837, 0.0), element(t_11837, 1.0), Value(0.04), Value(0.024), Value((go4_11823 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU17_917)}; invoke(t11254, NM(160), SITE(7189), t11255, uint32_t(7)); }); });
(void)({ const Value t11256 = K_11813; invoke(t11256, NM(47), SITE(7190), nullptr, uint32_t(0)); });
(void)({ const Value t11257 = K_11813; ({ const Value t11258[] = {belly_11827}; invoke(t11257, NM(161), SITE(7191), t11258, uint32_t(1)); }); });
(void)({ const Value t11259 = c2_11808; invoke(t11259, NM(159), SITE(7192), nullptr, uint32_t(0)); });
(void)({ const Value t11260 = c2_11808; ({ const Value t11261[] = {Value((num(element(t_11837, 0.0)) - 0.002)), add(element(t_11837, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_11823 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU17_917)}; invoke(t11260, NM(160), SITE(7193), t11261, uint32_t(7)); }); });
(void)({ const Value t11262 = K_11813; ({ const Value t11263[] = {tip2_11828}; invoke(t11262, NM(161), SITE(7194), t11263, uint32_t(1)); }); });
Value N8_11838 = (go4_11823 ? listed({Value((num(element(fr_11834, 0.0)) - 0.012)), add(element(fr_11834, 1.0), Value(0.015))}) : listed({({ const Value t11264[] = {({ const Value t11265[] = {Value(0.128), Value(0.178), eat_11821}; call(G.mix3_221, undefined, t11265, uint32_t(3)); }), Value(0.042), tall2_11826}; call(G.mix3_221, undefined, t11264, uint32_t(3)); }), ({ const Value t11266[] = {({ const Value t11267[] = {Value(0.275), Value(0.165), eat_11821}; call(G.mix3_221, undefined, t11267, uint32_t(3)); }), Value(0.405), tall2_11826}; call(G.mix3_221, undefined, t11266, uint32_t(3)); })})); Value turn5_11839 = (go4_11823 ? Value(((-0.12) + (0.1 * E2_11830))) : ({ Value t11269 = ({ const Value t11268[] = {Value((-0.12)), Value((-0.72)), eat_11821}; call(G.mix3_221, undefined, t11268, uint32_t(3)); }); add(t11269, Value((0.06 * num(tall2_11826)))); }));
if ((go4_11823 || less(tall2_11826, Value(0.3), 0))) {
{
(void)f733((go4_11823 ? 0.0 : 2.0), c2_11808, go4_11823, B12_11832, fr_11834, tall2_11826, eat_11821, f3_11824, big3_11825);
(void)({ const Value t11270 = K_11813; invoke(t11270, NM(47), SITE(7195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11271 = c2_11808; invoke(t11271, NM(159), SITE(7196), nullptr, uint32_t(0)); });
(void)({ const Value t11272[] = {c2_11808, B12_11832}; call(G.trace_927, undefined, t11272, uint32_t(2)); });
(void)({ const Value t11273 = K_11813; invoke(t11273, NM(47), SITE(7197), nullptr, uint32_t(0)); });
(void)({ const Value t11274 = K_11813; ({ const Value t11275[] = {base10_11816}; invoke(t11274, NM(161), SITE(7198), t11275, uint32_t(1)); }); });
(void)({ const Value t11276 = K_11813; ({ const Value t11277[] = {Value(((0.3 + air_11831) + (num(tall2_11826) * 0.1))), Value(0.2), Value(0.13)}; invoke(t11276, NM(836), SITE(7199), t11277, uint32_t(3)); }); });
if (truthy(fine_11818)) {
{
(void)({ const Value t11278 = c2_11808; invoke(t11278, NM(159), SITE(7200), nullptr, uint32_t(0)); });
(void)({ const Value t11279[] = {c2_11808, listed({element(B12_11832, 9.0), listed({Value((num(({ const Value t11280[] = {element(element(B12_11832, 9.0), 0.0), element(element(B12_11832, 8.0), 0.0), Value(0.5)}; call(G.mix3_221, undefined, t11280, uint32_t(3)); })) - 0.012)), add(({ const Value t11281[] = {element(element(B12_11832, 9.0), 1.0), element(element(B12_11832, 8.0), 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11281, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t11282[] = {element(element(B12_11832, 9.0), 0.0), element(element(B12_11832, 10.0), 0.0), Value(0.4)}; call(G.mix3_221, undefined, t11282, uint32_t(3)); }), add(({ const Value t11283[] = {element(element(B12_11832, 9.0), 1.0), element(element(B12_11832, 10.0), 1.0), Value(0.4)}; call(G.mix3_221, undefined, t11283, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t11284[] = {element(element(B12_11832, 10.0), 0.0), element(element(B12_11832, 11.0), 0.0), Value(0.4)}; call(G.mix3_221, undefined, t11284, uint32_t(3)); }), add(({ const Value t11285[] = {element(element(B12_11832, 10.0), 1.0), element(element(B12_11832, 11.0), 1.0), Value(0.4)}; call(G.mix3_221, undefined, t11285, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B12_11832, 11.0), 0.0)) - 0.05)), add(element(element(B12_11832, 11.0), 1.0), Value(0.012))}), element(B12_11832, 11.0), element(B12_11832, 10.0)})}; call(G.trace_927, undefined, t11279, uint32_t(2)); });
(void)({ const Value t11286 = K_11813; ({ const Value t11287[] = {({ const Value t11288[] = {base10_11816, TX(605), Value(0.55)}; call(G.blend3_880, undefined, t11288, uint32_t(3)); })}; invoke(t11286, NM(161), SITE(7201), t11287, uint32_t(1)); }); });
}
}
if (!go4_11823) {
{
(void)({ const Value t11289 = c2_11808; invoke(t11289, NM(159), SITE(7202), nullptr, uint32_t(0)); });
(void)({ const Value t11290[] = {c2_11808, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_927, undefined, t11290, uint32_t(2)); });
(void)({ const Value t11291 = K_11813; ({ const Value t11292[] = {base10_11816}; invoke(t11291, NM(161), SITE(7203), t11292, uint32_t(1)); }); });
(void)({ const Value t11293 = K_11813; ({ const Value t11294[] = {Value(0.24), Value(0.22)}; invoke(t11293, NM(836), SITE(7204), t11294, uint32_t(2)); }); });
if (truthy(near13_11817)) {
{
(void)({ const Value t11295 = c2_11808; invoke(t11295, NM(159), SITE(7205), nullptr, uint32_t(0)); });
(void)({ const Value t11296 = c2_11808; ({ const Value t11297[] = {Value((-0.2)), Value(0.195)}; invoke(t11296, NM(166), SITE(7206), t11297, uint32_t(2)); }); });
(void)({ const Value t11298 = c2_11808; ({ const Value t11299[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t11298, NM(213), SITE(7207), t11299, uint32_t(6)); }); });
(void)({ const Value t11300 = c2_11808; ({ const Value t11301[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t11300, NM(212), SITE(7208), t11301, uint32_t(4)); }); });
(void)({ const Value t11302 = K_11813; ({ const Value t11303[] = {TX(607), Value(0.006)}; invoke(t11302, NM(307), SITE(7209), t11303, uint32_t(2)); }); });
}
}
}
}
if (!go4_11823) {
{
(void)f733(2.0, c2_11808, go4_11823, B12_11832, fr_11834, tall2_11826, eat_11821, f3_11824, big3_11825);
if (less(tall2_11826, Value(0.3), 3)) {
(void)({ const Value t11304 = K_11813; invoke(t11304, NM(47), SITE(7210), nullptr, uint32_t(0)); });
}
(void)({ const Value t11305 = K_11813; ({ const Value t11306[] = {base10_11816}; invoke(t11305, NM(161), SITE(7211), t11306, uint32_t(1)); }); });
(void)({ const Value t11307 = K_11813; ({ const Value t11308[] = {Value((0.24 + (num(tall2_11826) * 0.16))), Value(0.16)}; invoke(t11307, NM(836), SITE(7212), t11308, uint32_t(2)); }); });
(void)f733(0.0, c2_11808, go4_11823, B12_11832, fr_11834, tall2_11826, eat_11821, f3_11824, big3_11825);
(void)({ const Value t11309 = K_11813; invoke(t11309, NM(47), SITE(7213), nullptr, uint32_t(0)); });
(void)({ const Value t11310 = K_11813; ({ const Value t11311[] = {({ const Value t11312[] = {base10_11816, TX(605), Value(0.12)}; call(G.blend3_880, undefined, t11312, uint32_t(3)); })}; invoke(t11310, NM(161), SITE(7214), t11311, uint32_t(1)); }); });
if (truthy(({ const Value t11313 = near13_11817; !truthy(t11313) ? t11313 : Value(less(tall2_11826, Value(0.3), 0)); }))) {
{
(void)({ const Value t11314 = c2_11808; invoke(t11314, NM(159), SITE(7215), nullptr, uint32_t(0)); });
(void)({ const Value t11315 = c2_11808; ({ const Value t11316[] = {Value(0.085), Value(0.1)}; invoke(t11315, NM(166), SITE(7216), t11316, uint32_t(2)); }); });
(void)({ const Value t11317 = c2_11808; ({ const Value t11318[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t11317, NM(212), SITE(7217), t11318, uint32_t(4)); }); });
(void)({ const Value t11319 = K_11813; ({ const Value t11320[] = {TX(608), Value(0.006)}; invoke(t11319, NM(307), SITE(7218), t11320, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f733(0.0, c2_11808, go4_11823, B12_11832, fr_11834, tall2_11826, eat_11821, f3_11824, big3_11825);
(void)({ const Value t11321 = K_11813; ({ const Value t11322[] = {base10_11816}; invoke(t11321, NM(161), SITE(7219), t11322, uint32_t(1)); }); });
(void)({ const Value t11323 = K_11813; ({ const Value t11324[] = {Value((0.24 + air_11831)), Value(0.16)}; invoke(t11323, NM(836), SITE(7220), t11324, uint32_t(2)); }); });
}
}
(void)({ const Value t11325 = c2_11808; invoke(t11325, NM(159), SITE(7221), nullptr, uint32_t(0)); });
(void)({ Value t11330 = listed({listed({({ const Value t11326[] = {element(element(B12_11832, 5.0), 0.0), element(element(B12_11832, 7.0), 0.0), Value(0.55)}; call(G.mix3_221, undefined, t11326, uint32_t(3)); }), ({ const Value t11327[] = {element(element(B12_11832, 5.0), 1.0), element(element(B12_11832, 8.0), 1.0), Value(0.4)}; call(G.mix3_221, undefined, t11327, uint32_t(3)); })}), listed({Value((num(({ const Value t11328[] = {element(fr_11834, 0.0), element(N8_11838, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t11328, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t11329[] = {element(fr_11834, 1.0), element(N8_11838, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11329, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_11838, 0.0), Value(0.004)), add(element(N8_11838, 1.0), Value(0.018))})}); f652(c2_11808, t11330, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t11331 = K_11813; ({ const Value t11332[] = {base10_11816}; invoke(t11331, NM(161), SITE(7222), t11332, uint32_t(1)); }); });
(void)({ const Value t11333 = c2_11808; invoke(t11333, NM(31), SITE(7223), nullptr, uint32_t(0)); });
(void)({ const Value t11334 = c2_11808; ({ const Value t11335[] = {element(N8_11838, 0.0), element(N8_11838, 1.0)}; invoke(t11334, NM(180), SITE(7224), t11335, uint32_t(2)); }); });
(void)({ const Value t11336 = c2_11808; ({ const Value t11337[] = {turn5_11839}; invoke(t11336, NM(556), SITE(7225), t11337, uint32_t(1)); }); });
double hs_11840 = (truthy(get(K_11813, NM(834), SITE(7226))) ? 1.2 : 1.0);
(void)({ const Value t11338 = c2_11808; ({ const Value t11339[] = {Value(hs_11840), Value(hs_11840)}; invoke(t11338, NM(155), SITE(7227), t11339, uint32_t(2)); }); });
double fl_11841 = (truthy(near13_11817) ? (({ Value t11342 = ({ const Value t11340[] = {T4_11815, id_11814, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_905, undefined, t11340, uint32_t(8)); }); (num(t11342) * num(({ const Value t11341[] = {Value((num(T4_11815) * 30.0))}; call(G.sin4_918, undefined, t11341, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_11843 = (go4_11823 ? (2.62 - (0.25 * E2_11830)) : ({ double t11345 = ({ Value t11344 = ({ const Value t11343[] = {Value(1.92), Value(2.15), eat_11821}; call(G.mix3_221, undefined, t11343, uint32_t(3)); }); (num(t11344) - (0.14 * num(tall2_11826))); }); (t11345 - (num(turn5_11839) * 0.8)); }));
(void)f734(((A3_11843 - 0.26) - fl_11841), 0.016, K_11813, o_11812, c2_11808, base10_11816, fine_11818, tip2_11828, near13_11817);
if (truthy(fine_11818)) {
{
(void)({ const double t11346 = (num(al_11820) * num(get(K_11813, NM(187), SITE(7228)))); set(c2_11808, NM(45), Value(t11346), SITE(7229)); t11346; });
(void)({ const Value t11347 = get(K_11813, NM(48), SITE(7230)); set(c2_11808, NM(158), t11347, SITE(7231)); t11347; });
(void)({ const double t11348 = (num(get(K_11813, NM(831), SITE(7232))) * 2.0); set(c2_11808, NM(162), Value(t11348), SITE(7233)); t11348; });
(void)({ const Value t11349 = c2_11808; ({ const Value t11350[] = {G.HH_945}; invoke(t11349, NM(163), SITE(7234), t11350, uint32_t(1)); }); });
(void)({ const Value t11351 = al_11820; set(c2_11808, NM(45), t11351, SITE(7235)); t11351; });
}
}
(void)({ const Value t11352 = base10_11816; set(c2_11808, NM(25), t11352, SITE(7236)); t11352; });
(void)({ const Value t11353 = c2_11808; ({ const Value t11354[] = {G.HH_945}; invoke(t11353, NM(161), SITE(7237), t11354, uint32_t(1)); }); });
if (truthy(fine_11818)) {
{
(void)({ const Value t11355 = c2_11808; invoke(t11355, NM(159), SITE(7238), nullptr, uint32_t(0)); });
(void)({ const Value t11356[] = {c2_11808, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_927, undefined, t11356, uint32_t(2)); });
(void)({ const Value t11357 = K_11813; ({ const Value t11358[] = {belly_11827}; invoke(t11357, NM(161), SITE(7239), t11358, uint32_t(1)); }); });
(void)({ const Value t11359 = c2_11808; invoke(t11359, NM(159), SITE(7240), nullptr, uint32_t(0)); });
(void)({ const Value t11360 = c2_11808; ({ const Value t11361[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU17_917)}; invoke(t11360, NM(160), SITE(7241), t11361, uint32_t(7)); }); });
(void)({ const Value t11362 = K_11813; ({ const Value t11363[] = {({ const Value t11364[] = {base10_11816, TX(605), Value(0.42)}; call(G.blend3_880, undefined, t11364, uint32_t(3)); })}; invoke(t11362, NM(161), SITE(7242), t11363, uint32_t(1)); }); });
}
}
(void)f734((A3_11843 + fl_11841), 0.0, K_11813, o_11812, c2_11808, base10_11816, fine_11818, tip2_11828, near13_11817);
(void)({ const Value t11365 = K_11813; ({ const Value t11366[] = {Value(0.052), Value(0.036), Value(0.0132), TX(609)}; invoke(t11365, NM(805), SITE(7243), t11366, uint32_t(4)); }); });
if (truthy(near13_11817)) {
{
(void)({ const Value t11367 = c2_11808; invoke(t11367, NM(159), SITE(7244), nullptr, uint32_t(0)); });
(void)({ const Value t11368 = c2_11808; ({ const Value t11369[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU17_917)}; invoke(t11368, NM(160), SITE(7245), t11369, uint32_t(7)); }); });
(void)({ const Value t11370 = K_11813; ({ const Value t11371[] = {TX(610)}; invoke(t11370, NM(161), SITE(7246), t11371, uint32_t(1)); }); });
(void)({ const Value t11372 = c2_11808; invoke(t11372, NM(159), SITE(7247), nullptr, uint32_t(0)); });
(void)({ const Value t11373 = c2_11808; ({ const Value t11374[] = {Value(0.119), Value(0.004)}; invoke(t11373, NM(166), SITE(7248), t11374, uint32_t(2)); }); });
(void)({ const Value t11375 = c2_11808; ({ const Value t11376[] = {Value(0.112), Value(((-0.008) - (truthy(eat_11821) ? (0.004 * num(({ const Value t11377[] = {Value((num(T4_11815) * 22.0))}; call(G.sin4_918, undefined, t11377, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t11375, NM(212), SITE(7249), t11376, uint32_t(4)); }); });
(void)({ const Value t11378 = K_11813; ({ const Value t11379[] = {TX(611), Value(0.004)}; invoke(t11378, NM(307), SITE(7250), t11379, uint32_t(2)); }); });
if (truthy(close3_11819)) {
{
(void)({ const Value t11380 = c2_11808; invoke(t11380, NM(159), SITE(7251), nullptr, uint32_t(0)); });
for (Walk t11381(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t11381.next();) { Value e_11886 = t11381.now();
{
(void)({ const Value t11382 = c2_11808; ({ const Value t11383[] = {Value(0.1), Value((0.0 + (num(e_11886) * 0.3)))}; invoke(t11382, NM(166), SITE(7252), t11383, uint32_t(2)); }); });
(void)({ const Value t11384 = c2_11808; ({ const Value t11385[] = {Value(0.12), add(Value((-0.012)), e_11886), Value(0.15), Value(((-0.016) + (num(e_11886) * 1.8)))}; invoke(t11384, NM(212), SITE(7253), t11385, uint32_t(4)); }); });
}
}
(void)({ const Value t11386 = K_11813; ({ const Value t11387[] = {TX(612), Value(0.0025)}; invoke(t11386, NM(307), SITE(7254), t11387, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t11388 = c2_11808; invoke(t11388, NM(38), SITE(7255), nullptr, uint32_t(0)); });
(void)({ const Value t11389 = c2_11808; invoke(t11389, NM(38), SITE(7256), nullptr, uint32_t(0)); });
return undefined;
}
Value w730(const Call& c) { (void)c;  return Value(f730(c[0], c[1], c[2], c[3], c[4])); }
// function 32061
static Sleeper g1001(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13073 = c[0]; 
const Value t15282 = listOf(({ const Value t15281[] = {S37_13073, TX(684), Value(2.0)}; call(G.group_1107, undefined, t15281, uint32_t(3)); })); Value a2_13074 = element(t15282, 0.0); Value b_13075 = element(t15282, 1.0);
(void)(co_await Each{({ const Value t15283 = S37_13073; ({ const Value t15284[] = {({ const Value t15285 = a2_13074; ({ const Value t15286[] = {add(get(S37_13073, NM(7), SITE(9766)), Value(0.5)), get(S37_13073, NM(108), SITE(9767))}; invoke(t15285, NM(918), SITE(9768), t15286, uint32_t(2)); }); }), ({ const Value t15287 = b_13075; ({ const Value t15288[] = {Value((num(get(S37_13073, NM(7), SITE(9769))) - 0.5)), get(S37_13073, NM(108), SITE(9770))}; invoke(t15287, NM(918), SITE(9771), t15288, uint32_t(2)); }); })}; invoke(t15283, NM(270), SITE(9772), t15284, uint32_t(2)); }); })});
(void)({ const double t15289 = (-1.0); set(a2_13074, NM(114), Value(t15289), SITE(9773)); t15289; });
(void)({ const double t15290 = 1.0; set(b_13075, NM(114), Value(t15290), SITE(9774)); t15290; });
(void)(co_await Each{({ const Value t15291 = a2_13074; ({ const Value t15292[] = {TX(470), Value(2.0)}; invoke(t15291, NM(922), SITE(9775), t15292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15293[] = {S37_13073, a2_13074, b_13075, Value(14.0)}; call(G.chat_6073, undefined, t15293, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15294 = S37_13073; ({ const Value t15295[] = {({ const Value t15296 = a2_13074; ({ const Value t15297[] = {Value(1.0)}; invoke(t15296, NM(924), SITE(9776), t15297, uint32_t(1)); }); }), ({ const Value t15298 = b_13075; ({ const Value t15299[] = {Value((-1.0))}; invoke(t15298, NM(924), SITE(9777), t15299, uint32_t(1)); }); })}; invoke(t15294, NM(270), SITE(9778), t15295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1001(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1001(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32089
Value w1010(const Call& c) { (void)c;   const Value S37_13086 = c.fn->held_()[0];  Value i_13091 = c[0]; 
return ({ const Value t15404 = S37_13086; ({ const Value t15405[] = {TX(928), add(get(S37_13086, NM(7), SITE(9847)), Value(0.9)), Value(({ Value t15406 = get(S37_13086, NM(108), SITE(9848)); (num(t15406) - (0.02 * num(i_13091))); })), made(SHAPE(205), {Value((num(i_13091) * 0.36)), TX(1033)})}; invoke(t15404, NM(927), SITE(9849), t15405, uint32_t(4)); }); });
}
// function 32497
Value w1083(const Call& c) { (void)c;   const Value S37_13238 = c.fn->held_()[0];   
return ({ const Value t16334 = S37_13238; ({ const Value t16335[] = {({ const Value t16336 = S37_13238; ({ const Value t16337[] = {TX(718), made(SHAPE(212), {TX(993), TX(1056), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t16336, NM(909), SITE(10469), t16337, uint32_t(2)); }); }), TX(12)}; invoke(t16334, NM(920), SITE(10470), t16335, uint32_t(2)); }); });
}
// function 33076
Value w1162(const Call& c) { (void)c;     Value a2_13425 = c[0]; 
return Value(({ const bool t17724 = true; set(a2_13425, NM(952), Value(t17724), SITE(11396)); t17724; }));
}
// function 33227
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13449 = c[0]; 
Value a2_13450 = ({ const Value t17858 = S37_13449; ({ const Value t17859[] = {TX(684), TX(12)}; invoke(t17858, NM(920), SITE(11495), t17859, uint32_t(2)); }); }); Value b_13451 = ({ const Value t17860 = S37_13449; ({ const Value t17861[] = {TX(684), TX(9)}; invoke(t17860, NM(920), SITE(11496), t17861, uint32_t(2)); }); }); Value d_13452 = ({ const Value t17862 = S37_13449; ({ const Value t17863[] = {({ const Value t17864 = S37_13449; ({ const Value t17865[] = {TX(1134), TX(956), TX(513)}; invoke(t17864, NM(919), SITE(11497), t17865, uint32_t(3)); }); }), a2_13450}; invoke(t17862, NM(921), SITE(11498), t17863, uint32_t(2)); }); }); Value e_13453 = ({ const Value t17866 = S37_13449; ({ const Value t17867[] = {({ const Value t17868[] = {S37_13449}; call(G.breed_1128, undefined, t17868, uint32_t(1)); }), b_13451}; invoke(t17866, NM(921), SITE(11499), t17867, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17869 = S37_13449; ({ const Value t17870[] = {({ const Value t17871 = a2_13450; ({ const Value t17872[] = {Value((num(get(S37_13449, NM(7), SITE(11500))) - 1.8)), get(S37_13449, NM(108), SITE(11501))}; invoke(t17871, NM(918), SITE(11502), t17872, uint32_t(2)); }); }), ({ const Value t17873 = b_13451; ({ const Value t17874[] = {add(get(S37_13449, NM(7), SITE(11503)), Value(1.8)), get(S37_13449, NM(108), SITE(11504))}; invoke(t17873, NM(918), SITE(11505), t17874, uint32_t(2)); }); })}; invoke(t17869, NM(270), SITE(11506), t17870, uint32_t(2)); }); })});
(void)({ const bool t17876 = ({ const bool t17875 = true; set(e_13453, NM(923), Value(t17875), SITE(11507)); t17875; }); set(d_13452, NM(923), Value(t17876), SITE(11508)); t17876; });
(void)({ const Value t17877 = S37_13449; ({ const Value t17878[] = {TX(1145), Value((-10.0)), d_13452}; invoke(t17877, NM(902), SITE(11509), t17878, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17879 = S37_13449; ({ const Value t17880[] = {Value(1.6)}; invoke(t17879, NM(856), SITE(11510), t17880, uint32_t(1)); }); })});
(void)({ const Value t17881[] = {S37_13449, e_13453, Value((-10.0))}; call(G.bark_1129, undefined, t17881, uint32_t(3)); });
(void)({ const bool t17882 = false; set(d_13452, NM(926), Value(t17882), SITE(11511)); t17882; });
(void)({ const bool t17883 = true; set(d_13452, NM(470), Value(t17883), SITE(11512)); t17883; });
(void)(co_await Each{({ const Value t17884 = d_13452; ({ const Value t17885[] = {Value((num(get(e_13453, NM(7), SITE(11513))) - 0.4)), Value((num(get(S37_13449, NM(108), SITE(11514))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t17884, NM(918), SITE(11515), t17885, uint32_t(3)); }); })});
(void)({ const Value t17886 = S37_13449; ({ const Value t17887[] = {TX(1090), Value((-6.0)), d_13452}; invoke(t17886, NM(902), SITE(11516), t17887, uint32_t(3)); }); });
Value f3_13454 = ({ const Value t17888 = S37_13449; ({ const Value t17889[] = {TX(1133), get(e_13453, NM(7), SITE(11517)), Value((num(get(S37_13449, NM(108), SITE(11518))) - 0.15))}; invoke(t17888, NM(927), SITE(11519), t17889, uint32_t(3)); }); }); Value x02_13455 = get(e_13453, NM(7), SITE(11520));
(void)({ const bool t17890 = false; set(e_13453, NM(926), Value(t17890), SITE(11521)); t17890; });
(void)({ const bool t17891 = true; set(e_13453, NM(470), Value(t17891), SITE(11522)); t17891; });
(void)({ const Value t17892 = S37_13449; ({ const Value t17893[] = {({ const Value t17894 = a2_13450; ({ const Value t17895[] = {Value((num(x02_13455) - 1.0)), get(S37_13449, NM(108), SITE(11523)), made(SHAPE(191), {Value(true)})}; invoke(t17894, NM(918), SITE(11524), t17895, uint32_t(3)); }); })}; invoke(t17892, NM(317), SITE(11525), t17893, uint32_t(1)); }); });
Value t_13456 = Value(0.0);
while (less(t_13456, Value(3.2), 0)) {
{
(void)(t_13456 = ({ Value t17896 = t_13456; add(t17896, (co_await Rest{undefined})); }));
(void)({ const double t17898 = ({ double t17897 = (num(x02_13455) - 0.25); (t17897 + (0.25 * std::sin((num(t_13456) * 13.0)))); }); set(d_13452, NM(7), Value(t17898), SITE(11526)); t17898; });
(void)({ const Value t17900 = ({ Value t17899 = add(x02_13455, Value(0.25)); add(t17899, Value((0.22 * std::sin(((num(t_13456) * 11.0) + 1.0))))); }); set(e_13453, NM(7), t17900, SITE(11527)); t17900; });
(void)({ const double t17901 = Jmax(0.0, (0.15 * std::sin((num(t_13456) * 19.0)))); set(d_13452, NM(635), Value(t17901), SITE(11528)); t17901; });
(void)({ const double t17902 = ((std::sin((num(t_13456) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_13452, NM(114), Value(t17902), SITE(11529)); t17902; });
(void)({ const double t17903 = (-num(get(d_13452, NM(114), SITE(11530)))); set(e_13453, NM(114), Value(t17903), SITE(11531)); t17903; });
if (less(t_13456, Value(1.0), 1)) {
{
(void)({ const Value t17905 = ({ const Value t17904 = TX(927); set(b_13451, NM(113), t17904, SITE(11532)); t17904; }); set(a2_13450, NM(113), t17905, SITE(11533)); t17905; });
}
}
}
}
(void)({ const double t17906 = 0.0; set(d_13452, NM(635), Value(t17906), SITE(11534)); t17906; });
(void)({ const bool t17907 = true; set(f3_13454, NM(928), Value(t17907), SITE(11535)); t17907; });
(void)({ const Value t17908 = S37_13449; ({ const Value t17909[] = {TX(1146), Value((-14.0)), e_13453}; invoke(t17908, NM(902), SITE(11536), t17909, uint32_t(3)); }); });
(void)({ const Value t17910 = S37_13449; ({ const Value t17911[] = {({ const Value t17912 = d_13452; ({ const Value t17913[] = {Value((num(x02_13455) - 2.0)), Value((num(get(S37_13449, NM(108), SITE(11537))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t17912, NM(918), SITE(11538), t17913, uint32_t(3)); }); })}; invoke(t17910, NM(317), SITE(11539), t17911, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17914 = e_13453; ({ const Value t17915[] = {add(x02_13455, Value(1.6)), Value((num(get(S37_13449, NM(108), SITE(11540))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t17914, NM(918), SITE(11541), t17915, uint32_t(3)); }); })});
(void)({ const Value t17916 = S37_13449; ({ const Value t17917[] = {TX(1053), Value((-12.0)), b_13451}; invoke(t17916, NM(902), SITE(11542), t17917, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17918 = S37_13449; ({ const Value t17919[] = {({ const Value t17920 = a2_13450; ({ const Value t17921[] = {TX(927), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17920, NM(922), SITE(11543), t17921, uint32_t(3)); }); }), ({ const Value t17922 = b_13451; ({ const Value t17923[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17922, NM(922), SITE(11544), t17923, uint32_t(3)); }); })}; invoke(t17918, NM(270), SITE(11545), t17919, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17924 = S37_13449; ({ const Value t17925[] = {({ const Value t17926 = a2_13450; ({ const Value t17927[] = {TX(792), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17926, NM(922), SITE(11546), t17927, uint32_t(3)); }); }), ({ const Value t17928 = b_13451; ({ const Value t17929[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17928, NM(922), SITE(11547), t17929, uint32_t(3)); }); })}; invoke(t17924, NM(270), SITE(11548), t17925, uint32_t(2)); }); })});
(void)({ const bool t17933 = ({ const bool t17932 = ({ const bool t17931 = ({ const bool t17930 = false; set(e_13453, NM(923), Value(t17930), SITE(11549)); t17930; }); set(d_13452, NM(923), Value(t17931), SITE(11550)); t17931; }); set(e_13453, NM(470), Value(t17932), SITE(11551)); t17932; }); set(d_13452, NM(470), Value(t17933), SITE(11552)); t17933; });
(void)({ const bool t17935 = ({ const bool t17934 = true; set(e_13453, NM(926), Value(t17934), SITE(11553)); t17934; }); set(d_13452, NM(926), Value(t17935), SITE(11554)); t17935; });
(void)(co_await Each{({ const Value t17936 = S37_13449; ({ const Value t17937[] = {({ const Value t17938 = a2_13450; ({ const Value t17939[] = {Value((-1.0)), made(SHAPE(181), {Value(1.8)})}; invoke(t17938, NM(924), SITE(11555), t17939, uint32_t(2)); }); }), ({ const Value t17940 = b_13451; ({ const Value t17941[] = {Value(1.0)}; invoke(t17940, NM(924), SITE(11556), t17941, uint32_t(1)); }); })}; invoke(t17936, NM(270), SITE(11557), t17937, uint32_t(2)); }); })});
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33512
Value w1196(const Call& c) { (void)c;   const Value S37_13495 = c.fn->held_()[0];  Value b_13507 = c[0]; 
return ({ const Value t18499 = Value(function(w1197, "", 0, {b_13507, S37_13495}, 0)); call(t18499, undefined, nullptr, uint32_t(0)); });
}
// function 33777
Value w1232(const Call& c) { (void)c;   const Value S37_13566 = c.fn->held_()[0];  Value q2_13570 = c[0]; Value i_13571 = c[1]; 
return ({ const Value t19082 = q2_13570; ({ const Value t19083[] = {Value((num(add(get(S37_13566, NM(7), SITE(12363)), Value(4.0))) - num(i_13571))), get(S37_13566, NM(108), SITE(12364)), made(SHAPE(191), {Value(true)})}; invoke(t19082, NM(918), SITE(12365), t19083, uint32_t(3)); }); });
}
// function 44286
Value w1583(const Call& c) { Globals& G = *now_; (void)c;     Value t_15278 = c[0]; 
const Value t25389 = listOf(({ const Value t25388[] = {t_15278}; call(G.num3_1293, undefined, t25388, uint32_t(1)); })); Value at14_15279 = element(t25389, 0.0); Value wi_15280 = element(t25389, 1.0); Value wo2_15281 = element(t25389, 2.0); Value t25390 = element(t25389, 3.0); if (t25390.undef()) t25390 = Value(0.0); Value lean5_15282 = t25390; Value t25391 = element(t25389, 4.0); if (t25391.undef()) t25391 = Value(0.0); Value lin2_15283 = t25391; Value t25392 = element(t25389, 5.0); if (t25392.undef()) t25392 = Value(0.0); Value rk_15284 = t25392; Value t25393 = element(t25389, 6.0); if (t25393.undef()) t25393 = Value(0.0); Value mid5_15285 = t25393; Value t25394 = element(t25389, 7.0); if (t25394.undef()) t25394 = Value(0.0); Value wk_15286 = t25394;
return made(SHAPE(300), {at14_15279, wi_15280, wo2_15281, lean5_15282, lin2_15283, rk_15284, mid5_15285, wk_15286});
}
// function 52948
Value w1843(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_17533 = c.fn->held_()[0]; const Value world_17519 = c.fn->held_()[1];  Value X_17549 = c[0]; 
return Value(({ Value t30419 = f1838(X_17549, world_17519); (num(t30419) - G.OURS_228); }));
}
// function 52954
Value w1846(const Call& c) { (void)c;   const Value X_17560 = c.fn->held_()[0];  Value q2_17561 = c[0]; 
return Value((less(X_17560, get(q2_17561, NM(95), SITE(19794)), 3) && less(X_17560, get(q2_17561, NM(96), SITE(19795)), 0)));
}
// dazzle 54320
Value f1968(Value K_18532, double d_18533) { 
if ((std::fabs(d_18533) < 0.012)) {
return undefined;
}
const Value t32038 = K_18532; needObject(t32038); Value c2_18534 = get(t32038, NM(128), SITE(20591)); Value css12_18535 = get(t32038, NM(233), SITE(20592)); Value box10_18536 = get(t32038, NM(82), SITE(20593)); Value L3_18537 = get(t32038, NM(171), SITE(20594)); Value mixc16_18538 = get(t32038, NM(234), SITE(20595)); Value WHITE32_18539 = get(t32038, NM(1023), SITE(20596));
(void)({ const Value t32042 = ((d_18533 > 0.0) ? ({ const Value t32039[] = {({ const Value t32040[] = {get(L3_18537, NM(274), SITE(20597)), WHITE32_18539, Value(0.55)}; call(mixc16_18538, undefined, t32040, uint32_t(3)); }), Value(Jmin(0.42, (d_18533 * 0.55)))}; call(css12_18535, undefined, t32039, uint32_t(2)); }) : ({ const Value t32041[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_18533) * 0.62)))}; call(css12_18535, undefined, t32041, uint32_t(2)); })); set(c2_18534, NM(25), t32042, SITE(20598)); t32042; });
(void)({ const Value t32043 = c2_18534; ({ const Value t32044[] = {get(box10_18536, NM(7), SITE(20599)), get(box10_18536, NM(8), SITE(20600)), get(box10_18536, NM(4), SITE(20601)), get(box10_18536, NM(182), SITE(20602))}; invoke(t32043, NM(44), SITE(20603), t32044, uint32_t(4)); }); });
return undefined;
}
// lane_ 55450
Value f1990(Value o_18987, double a3_18988, Box* view10_18605, Value box10_18568, Box* w_18572, Box* f3_18588, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
double d_18989 = (num(get(o_18987, NM(327), SITE(21864))) - num(view10_18605->v));
(void)(d_18989 = ({ double t33841 = d_18989; (t33841 - ({ double t33840 = G.TAU33_1688; (t33840 * Jround(({ double t33839 = d_18989; (t33839 / G.TAU33_1688); }))); })); }));
return listed({({ Value t33844 = ({ Value t33842 = get(box10_18568, NM(7), SITE(21865)); add(t33842, Value((num(w_18572->v) * 0.5))); }); add(t33844, Value((num(f3_18588->v) * (truthy(get(st4_18570, NM(15), SITE(21866))) ? d_18989 : std::tan(num(({ const Value t33843[] = {Value(d_18989), Value((-1.4)), Value(1.4)}; call(G.clamp4_220, undefined, t33843, uint32_t(3)); }))))))); }), Value(({ double t33846 = (a3_18988 * (1.0 - num(({ const Value t33845[] = {Value(std::fabs(d_18989)), Value(1.0), Value(1.3)}; call(G.ease_223, undefined, t33845, uint32_t(3)); })))); (t33846 * (1.0 - (num(get(here3_18595->v, NM(186), SITE(21867))) * 0.9))); }))});
}
// h5 57055
double f2077(double k2_19704, double gy_19686, Value M1_19687) { 
return (gy_19686 + ((num(element(M1_19687, 1.0)) - gy_19686) * k2_19704));
}
// function 55041
Value w2245(const Call& c) { (void)c;   const Value hold4_20751 = c.fn->held_()[0]; const Value q2_20763 = c.fn->held_()[1];  Value a2_20764 = restArgs(c, 0); 
(void)({ const Value t38571 = hold4_20751; ({ const Value t38572[] = {Value(function(w2246, "", 1, {q2_20763, a2_20764}, 2))}; invoke(t38571, NM(2), SITE(24601), t38572, uint32_t(1)); }); });
return undefined;
}
// function 55539
Value w2274(const Call& c) { (void)c;   Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18569 = c.fn->held_()[1]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18568 = c.fn->held_()[4]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_20895 = c[0]; 
Value X_20896 = ({ Value t38792 = get(i_20895, NM(77), SITE(24751)); f2216(t38792, get(i_20895, NM(108), SITE(24752)), carX_18598, s2_18590, f3_18588, dz_18580); }); double far7_20897 = Jmax(260.0, ({ double t38797 = (num(add(Value(150.0), ({ const Value t38796 = ({ Value t38794; t38794 = ({ const Value t38795 = get(get(world_18569, NM(78), SITE(24753)), NM(1493), SITE(24754)); if (t38795.none()) goto L38793; element(t38795, get(i_20895, NM(85), SITE(24755))); }); L38793: t38794; }); truthy(t38796) ? t38796 : Value(0.0); }))) * num(f3_18588->v)); (t38797 / num(add(get(i_20895, NM(108), SITE(24756)), dz_18580->v))); }));
return Value(((less(X_20896, Value((num(get(box10_18568, NM(7), SITE(24757))) - far7_20897)), 1) && less(X_20896, add(right_18602->v, Value(far7_20897)), 0)) || ({ double t38802 = std::fabs((num(get(i_20895, NM(77), SITE(24758))) - num(s2_18590->v))); less(Value(t38802), (equal(get(i_20895, NM(85), SITE(24762)), TX(1782)) ? Value(3200.0) : ({ const Value t38801 = ({ Value t38799; t38799 = ({ const Value t38800 = get(get(world_18569, NM(78), SITE(24759)), NM(1493), SITE(24760)); if (t38800.none()) goto L38798; element(t38800, get(i_20895, NM(85), SITE(24761))); }); L38798: t38799; }); truthy(t38801) ? t38801 : Value(0.0); })), 0); })));
}
// function 55542
Value w2279(const Call& c) { (void)c;     Value p_20900 = c[0]; Value q2_20901 = c[1]; 
return Value(({ Value t38804 = get(q2_20901, NM(108), SITE(24765)); (num(t38804) - num(get(p_20900, NM(108), SITE(24766)))); }));
}
// function 57628
Value w2306(const Call& c) { (void)c;   Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18700 = num(c.fn->held_()[2]); const Value N__18707 = c.fn->held_()[3]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18704 = c.fn->held_()[5]; const Value V3_18705 = c.fn->held_()[6]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_21064 = c[0]; Value k2_21065 = c[1]; 
Value x_21066 = ({ Value t38907 = add(X02_18701->v, Value((num(i_21064) * dX_18700))); f2216(t38907, element(N__18707, i_21064), carX_18598, s2_18590, f3_18588, dz_18580); }); double y_21067 = ({ double t38910 = ({ double t38909 = ({ Value t38908 = element(P14_18704, i_21064); (num(t38908) - num(element(V3_18705, i_21064))); }); (t38909 + (less(element(V3_18705, i_21064), Value(1.0), 1) ? 0.0 : 0.02)); }); f2217(Value(t38910), element(N__18707, i_21064), yh_18600, H0_18597, f3_18588, dz_18580); });
if (truthy(k2_21065)) { (void)({ const Value t38911 = c2_18567->v; ({ const Value t38912[] = {x_21066, Value(y_21067)}; invoke(t38911, NM(165), SITE(24805), t38912, uint32_t(2)); }); });
 } else { (void)({ const Value t38913 = c2_18567->v; ({ const Value t38914[] = {x_21066, Value(y_21067)}; invoke(t38913, NM(166), SITE(24806), t38914, uint32_t(2)); }); });
 }
return undefined;
}
// rigTrailer 62270
bool f2395(Value K_21542, Value o_21543, Value z_21544, Value H6_21545) { Globals& G = *now_; 
Value q2_21546 = ({ Value t39825 = G.RIG_1912; element(t39825, get(o_21543, NM(135), SITE(25522))); });
if (!truthy(q2_21546)) {
return false;
}
(void)f2393(K_21542, o_21543, z_21544, H6_21545, 1.0, Value(function(w2396, "", 3, {o_21543, q2_21546, K_21542, z_21544}, 2)));
return true;
}
Value w2395(const Call& c) { (void)c;  return Value(f2395(c[0], c[1], c[2], c[3])); }
// function 63631
Value w2442(const Call& c) { (void)c;   Box* i_21881 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_21885 = c.fn->held_()[1]; const Value q2_21886 = c.fn->held_()[2]; const Value world_21863 = c.fn->held_()[3];  Value n3_21889 = c[0]; 
return (equal(i_21881->v, chapel_21885) ? (equal(n3_21889, Value(2.0)) ? Value(0.9) : f2440(n3_21889, world_21863, i_21881)) : (equal(n3_21889, Value(2.0)) ? get(q2_21886, NM(135), SITE(25942)) : (equal(n3_21889, Value(5.0)) ? ({ const Value t40481 = get(q2_21886, NM(1517), SITE(25943)); !t40481.none() ? t40481 : f2440(Value(5.0), world_21863, i_21881); }) : (equal(n3_21889, get(q2_21886, NM(64), SITE(25945))) ? get(q2_21886, NM(53), SITE(25944)) : f2440(n3_21889, world_21863, i_21881)))));
}
// area5 64230
Value f2490(Value l_22267, Value q2_22268, Value c2_22250, Value o_22249, Value x_22246, Value m3_22248, Value y_22247) { 
(void)({ const Value t41262 = c2_22250; invoke(t41262, NM(159), SITE(26394), nullptr, uint32_t(0)); });
{ double i_22269 = 0.0;
for (; ({ double t41264 = i_22269; less(Value(t41264), lengthOf(l_22267, SITE(26395)), 0); }); (i_22269 = (i_22269 + 1.0))) {
(void)({ const Value t41265 = c2_22250; const Value t41266 = element(t41265, (truthy(i_22269) ? TX(102) : TX(103))); ({ const Value t41267[] = {f2488(element(element(l_22267, i_22269), 0.0), x_22246, m3_22248), Value(f2489(element(element(l_22267, i_22269), 1.0), y_22247, m3_22248))}; call(t41266, t41265, t41267, uint32_t(2)); }); });
} }
(void)({ const Value t41268 = c2_22250; invoke(t41268, NM(164), SITE(26396), nullptr, uint32_t(0)); });
(void)({ const Value t41269 = q2_22268; set(c2_22250, NM(25), t41269, SITE(26397)); t41269; });
(void)({ const Value t41270 = c2_22250; invoke(t41270, NM(161), SITE(26398), nullptr, uint32_t(0)); });
if (less(get(o_22249, NM(108), SITE(26399)), Value(1000.0), 0)) {
(void)({ const Value t41271 = c2_22250; invoke(t41271, NM(163), SITE(26400), nullptr, uint32_t(0)); });
}
return undefined;
}
// rocks 65285
Value f2539(Value K_22523, Value n3_22524, Value z_22525, Value i0_22526, Value N8_22527, Value x02_22528, Value dx_22529, Value SP_22530, Value Y_22531) { Globals& G = *now_; 
Value deep4_22532 = ({ const Value t41891 = get(({ Value t41889 = get(K_22523, NM(372), SITE(26745)); element(t41889, get(K_22523, NM(373), SITE(26746))); }), NM(1535), SITE(26747)); truthy(t41891) ? t41891 : get(({ Value t41890 = get(K_22523, NM(372), SITE(26748)); element(t41890, get(K_22523, NM(375), SITE(26749))); }), NM(1535), SITE(26750)); });
if (((!truthy(deep4_22532) || less(z_22525, Value(150.0), 0)) || less(z_22525, Value(20000.0), 1))) {
return undefined;
}
const Value t41892 = K_22523; needObject(t41892); Value c2_22533 = get(t41892, NM(128), SITE(26751)); Value css12_22534 = get(t41892, NM(233), SITE(26752)); Value mixc16_22535 = get(t41892, NM(234), SITE(26753)); Value L3_22536 = get(t41892, NM(171), SITE(26754)); Value world_22537 = get(t41892, NM(119), SITE(26755)); Value tone3_22538 = get(t41892, NM(284), SITE(26756)); Value sd_22539 = get(world_22537, NM(106), SITE(26757)); double m3_22540 = ({ Value t41893 = get(K_22523, NM(181), SITE(26758)); (num(t41893) / num(add(z_22525, get(K_22523, NM(285), SITE(26759))))); }); Value on13_22541 = ({ const Value t41894[] = {K_22523, TX(1940)}; call(G.share2_2020, undefined, t41894, uint32_t(2)); }); double st4_22542 = Jmax(1.0, Jround((3.0 / num(SP_22530)))); bool rim4_22543 = equal(deep4_22532, TX(1941)); Value D9_22544 = ({ const Value t41895[] = {z_22525}; call(G.dip_2016, undefined, t41895, uint32_t(1)); }); double sh3_22545 = (rim4_22543 ? 0.0 : 0.0);

double a2_22547 = (-1.0);
{ double i_22616 = 0.0;
for (; less(Value(i_22616), N8_22527, 2); (i_22616 = (i_22616 + 1.0))) {
{
bool q2_22617 = (less(Value(i_22616), N8_22527, 0) && f2547(i_22616, i0_22526, dx_22529, Y_22531, K_22523, on13_22541, rim4_22543, z_22525, sd_22539));
if ((q2_22617 && (a2_22547 < 0.0))) {
(void)(a2_22547 = i_22616);
}
if ((q2_22617 || (a2_22547 < 0.0))) {
continue;
}
double b_22618 = (i_22616 - 1.0);
if (((b_22618 - a2_22547) > 2.0)) {
(void)f2540(a2_22547, b_22618, K_22523, D9_22544, sh3_22545, z_22525, m3_22540, sd_22539, i0_22526, dx_22529, on13_22541, css12_22534, c2_22533, x02_22528, SP_22530, Y_22531, st4_22542, tone3_22538, L3_22536, mixc16_22535, n3_22524);
}
(void)(a2_22547 = (-1.0));
}
} }
return undefined;
}
// function 71609
Value w2629(const Call& c) { (void)c;     Value __23149 = c[0]; Value e_23150 = c[1]; 
return listed({listed({Value((0.2 + (num(e_23150) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_23150) * 0.35))), Value(2.6)})});
}
// hut5 71674
Value w2637(const Call& c) { Globals& G = *now_; (void)c;     Value K_23187 = c[0]; Value x_23188 = c[1]; Value y_23189 = c[2]; Value m3_23190 = c[3]; const Value t43391 = c[4]; needObject(t43391); Value i_23191 = get(t43391, NM(110), SITE(27659)); Value n3_23192 = get(t43391, NM(115), SITE(27660)); Value lit6_23193 = get(t43391, NM(204), SITE(27661)); Value z_23194 = get(t43391, NM(108), SITE(27662)); 
Value P14_23195 = ({ const Value t43392[] = {K_23187, x_23188, y_23189, m3_23190, ({ const Value t43393 = K_23187; ({ const Value t43394[] = {({ const Value t43395 = K_23187; ({ const Value t43396[] = {({ const Value t43397 = K_23187; ({ const Value t43398[] = {get(get(K_23187, NM(171), SITE(27663)), NM(78), SITE(27664)), G.BLACK9_2148, Value(0.5)}; invoke(t43397, NM(234), SITE(27665), t43398, uint32_t(3)); }); }), get(get(K_23187, NM(171), SITE(27666)), NM(274), SITE(27667)), ({ const Value t43399 = K_23187; ({ const Value t43400[] = {z_23194}; invoke(t43399, NM(292), SITE(27668), t43400, uint32_t(1)); }); })}; invoke(t43395, NM(234), SITE(27669), t43396, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t43401 = K_23187; ({ const Value t43402[] = {z_23194}; invoke(t43401, NM(292), SITE(27670), t43402, uint32_t(1)); }); })))))}; invoke(t43393, NM(233), SITE(27671), t43394, uint32_t(2)); }); })}; call(G.pen4_1889, undefined, t43392, uint32_t(5)); }); Value mat5_23196 = Value(function(w2638, "mat5", 1, {K_23187, z_23194}, 2)); Value h4_23197 = ({ const Value t43403[] = {get(get(K_23187, NM(119), SITE(27672)), NM(106), SITE(27673)), Value(765.0), i_23191}; call(G.hash_224, undefined, t43403, uint32_t(3)); });
(void)({ Value t43405 = get(K_23187, NM(128), SITE(27675)); ({ const Value t43404 = get(P14_23195, NM(239), SITE(27674)); set(t43405, NM(158), t43404, SITE(27676)); t43404; }); });
(void)({ const double t43406 = 0.7; set(get(K_23187, NM(128), SITE(27677)), NM(162), Value(t43406), SITE(27678)); t43406; });
{ double e_23199 = 0.0;
for (; ({ double t43408 = e_23199; (t43408 < (1.0 + double(i32((num(h4_23197) * 3.0)) | i32(0.0)))); }); (e_23199 = (e_23199 + 1.0))) {
if (less(({ const Value t43409[] = {i_23191, Value(e_23199), n3_23192}; call(G.hash_224, undefined, t43409, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t43410[] = {K_23187, P14_23195, mat5_23196, Value(({ double t43411 = (num(i_23191) * 5.0); (t43411 + e_23199); })), made(SHAPE(436), {Value((e_23199 * 6.4)), lit6_23193})}; call(G.rondavel_6235, undefined, t43410, uint32_t(5)); });
 } else { (void)({ const Value t43412[] = {K_23187, P14_23195, mat5_23196, Value(({ double t43413 = (num(i_23191) * 5.0); (t43413 + e_23199); })), made(SHAPE(437), {Value(((e_23199 * 6.4) - 2.0)), Value(5.6), lit6_23193, Value(false)})}; call(G.tinhouse_6236, undefined, t43412, uint32_t(5)); });
 }
} }
return undefined;
}
// snowcaps 77290
Value f2839(Value K_24954, Value n3_24955, Value z_24956, Value i0_24957, Value N8_24958, Value x02_24959, Value dx_24960, Value SP_24961, Value Y_24962) { Globals& G = *now_; 
const Value t47091 = K_24954; needObject(t47091); Value c2_24963 = get(t47091, NM(128), SITE(29853)); Value css12_24964 = get(t47091, NM(233), SITE(29854)); Value mixc16_24965 = get(t47091, NM(234), SITE(29855)); Value L3_24966 = get(t47091, NM(171), SITE(29856)); Value world_24967 = get(t47091, NM(119), SITE(29857)); Value sd_24968 = get(world_24967, NM(106), SITE(29858)); double low9_24970 = ({ Value t47094 = f2840(({ Value t47092 = get(K_24954, NM(372), SITE(29859)); element(t47092, get(K_24954, NM(373), SITE(29860))); }), world_24967, K_24954); Jmin(num(t47094), num(f2840(({ Value t47093 = get(K_24954, NM(372), SITE(29861)); element(t47093, get(K_24954, NM(375), SITE(29862))); }), world_24967, K_24954))); });
if ((low9_24970 > 6000.0)) {
return undefined;
}
double m3_24971 = ({ Value t47095 = get(K_24954, NM(181), SITE(29863)); (num(t47095) / num(add(z_24956, get(K_24954, NM(285), SITE(29864))))); }); Value air_24972 = ({ const Value t47096 = K_24954; ({ const Value t47097[] = {z_24956}; invoke(t47096, NM(292), SITE(29865), t47097, uint32_t(1)); }); }); Value D9_24973 = Value(array()); Value S37_24974 = Value(array());
bool any2_24975 = false;
{ double i_24979 = 0.0;
for (; less(Value(i_24979), N8_24958, 0); (i_24979 = (i_24979 + 1.0))) {
{
double X_24980 = (num(add(i0_24957, Value(i_24979))) * num(dx_24960)); Value on13_24981 = ({ const Value t47099 = world_24967; ({ const Value t47100[] = {Value(X_24980), Value(function(w2841, "", 1, {world_24967, K_24954}, 2))}; invoke(t47099, NM(302), SITE(29866), t47100, uint32_t(2)); }); }); double h4_24982 = (less(on13_24981, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t47101 = get(K_24954, NM(78), SITE(29867)); ({ const Value t47102[] = {Value(X_24980), z_24956}; invoke(t47101, NM(53), SITE(29868), t47102, uint32_t(2)); }); })) - low9_24970)));
(void)({ const Value t47103 = D9_24973; ({ const Value t47104[] = {Value(h4_24982)}; invoke(t47103, NM(2), SITE(29869), t47104, uint32_t(1)); }); });
(void)({ const Value t47105 = S37_24974; ({ const Value t47106[] = {Value(Jmax(0.0, ({ double t47109 = (0.62 + (0.8 * num(({ const Value t47107[] = {sd_24968, add(Value(2520.0), n3_24955), Value((X_24980 / (num(z_24956) * 0.055)))}; call(G.noise_225, undefined, t47107, uint32_t(3)); })))); (t47109 + (0.45 * num(({ const Value t47108[] = {sd_24968, add(Value(2540.0), n3_24955), Value((X_24980 / (num(z_24956) * 0.014)))}; call(G.noise_225, undefined, t47108, uint32_t(3)); })))); })))}; invoke(t47105, NM(2), SITE(29870), t47106, uint32_t(1)); }); });
if ((h4_24982 > 0.0)) {
(void)(any2_24975 = true);
}
}
} }
if (!any2_24975) {
return undefined;
}
Value col_24976 = ({ const Value t47110[] = {({ const Value t47111[] = {({ const Value t47112 = L3_24966; ({ const Value t47113[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t47112, NM(267), SITE(29871), t47113, uint32_t(1)); }); }), get(L3_24966, NM(274), SITE(29872)), Value((0.22 + (num(air_24972) * 0.4)))}; call(mixc16_24965, undefined, t47111, uint32_t(3)); }), ({ const Value t47114[] = {({ const Value t47115 = K_24954; ({ const Value t47116[] = {z_24956}; invoke(t47115, NM(284), SITE(29873), t47116, uint32_t(1)); }); }), G.WHITE14_2342, Value(0.05)}; call(mixc16_24965, undefined, t47114, uint32_t(3)); }), Value((1.0 - num(get(L3_24966, NM(263), SITE(29874)))))}; call(mixc16_24965, undefined, t47110, uint32_t(3)); });
Value rock3_24977 = ({ const Value t47117[] = {({ const Value t47118[] = {({ const Value t47119 = K_24954; ({ const Value t47120[] = {z_24956}; invoke(t47119, NM(284), SITE(29875), t47120, uint32_t(1)); }); }), ({ const Value t47121 = L3_24966; ({ const Value t47122[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t47121, NM(267), SITE(29876), t47122, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_24965, undefined, t47118, uint32_t(3)); }), get(L3_24966, NM(274), SITE(29877)), Value((0.3 * num(air_24972)))}; call(mixc16_24965, undefined, t47117, uint32_t(3)); });
{ Box* e_24984 = box(Value(0.0));
for (bool t47123 = false;; t47123 = true) { if (t47123) { e_24984 = box(e_24984->v); (e_24984->v = Value((num(e_24984->v) + 1.0)));
 } if (!less(e_24984->v, Value(8.0), 0)) break;
{
double H6_24985 = ((low9_24970 + 700.0) - (125.0 * num(e_24984->v))); double thick_24986 = (26.0 + (34.0 * num(({ const Value t47124[] = {sd_24968, Value(2571.0), e_24984->v}; call(G.hash_224, undefined, t47124, uint32_t(3)); }))));
(void)({ const Value t47125 = c2_24963; invoke(t47125, NM(159), SITE(29878), nullptr, uint32_t(0)); });
Value u_24988 = f2842(0.0, i0_24957, dx_24960, sd_24968, e_24984, z_24956, K_24954, H6_24985, Y_24962, thick_24986, m3_24971); bool any3_24989 = false;
{ double i_24995 = 1.0;
for (; less(Value(i_24995), N8_24958, 0); (i_24995 = (i_24995 + 1.0))) {
{
Value v_24996 = f2842(i_24995, i0_24957, dx_24960, sd_24968, e_24984, z_24956, K_24954, H6_24985, Y_24962, thick_24986, m3_24971);
if (((less(element(D9_24973, i_24995), Value(0.0), 1) && less(element(D9_24973, (i_24995 - 1.0)), Value(0.0), 1)) && ((({ Value t47127 = element(u_24988, 1.0); (num(t47127) - num(element(u_24988, 0.0))); }) > 0.3) || (({ Value t47128 = element(v_24996, 1.0); (num(t47128) - num(element(v_24996, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t47129 = c2_24963; ({ const Value t47130[] = {add(x02_24959, Value(((i_24995 - 1.0) * num(SP_24961)))), element(u_24988, 0.0)}; invoke(t47129, NM(166), SITE(29879), t47130, uint32_t(2)); }); });
(void)({ const Value t47131 = c2_24963; ({ const Value t47132[] = {add(add(x02_24959, Value((i_24995 * num(SP_24961)))), Value(0.3)), element(v_24996, 0.0)}; invoke(t47131, NM(165), SITE(29880), t47132, uint32_t(2)); }); });
(void)({ const Value t47133 = c2_24963; ({ const Value t47134[] = {add(add(x02_24959, Value((i_24995 * num(SP_24961)))), Value(0.3)), element(v_24996, 1.0)}; invoke(t47133, NM(165), SITE(29881), t47134, uint32_t(2)); }); });
(void)({ const Value t47135 = c2_24963; ({ const Value t47136[] = {add(x02_24959, Value(((i_24995 - 1.0) * num(SP_24961)))), element(u_24988, 1.0)}; invoke(t47135, NM(165), SITE(29882), t47136, uint32_t(2)); }); });
(void)({ const Value t47137 = c2_24963; invoke(t47137, NM(164), SITE(29883), nullptr, uint32_t(0)); });
(void)(any3_24989 = true);
}
}
(void)(u_24988 = v_24996);
}
} }
if (any3_24989) {
{
(void)({ const Value t47139 = ({ const Value t47138[] = {rock3_24977, Value(0.3)}; call(css12_24964, undefined, t47138, uint32_t(2)); }); set(c2_24963, NM(25), t47139, SITE(29884)); t47139; });
(void)({ const Value t47140[] = {Value(function(w2843, "", 0, {c2_24963}, 2))}; call(G.plain_438, undefined, t47140, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t47141 = c2_24963; invoke(t47141, NM(159), SITE(29885), nullptr, uint32_t(0)); });
{ double i_24997 = 1.0;
for (; less(Value(i_24997), N8_24958, 0); (i_24997 = (i_24997 + 1.0))) {
{
double a2_24999 = f2844((i_24997 - 1.0), D9_24973, sd_24968, n3_24955, i0_24957, dx_24960, z_24956, S37_24974); double b_25000 = f2844(i_24997, D9_24973, sd_24968, n3_24955, i0_24957, dx_24960, z_24956, S37_24974);
if (((a2_24999 + b_25000) < 3.0)) {
continue;
}
(void)({ const Value t47143 = c2_24963; ({ const Value t47144[] = {add(x02_24959, Value(((i_24997 - 1.0) * num(SP_24961)))), element(Y_24962, (i_24997 - 1.0))}; invoke(t47143, NM(166), SITE(29886), t47144, uint32_t(2)); }); });
(void)({ const Value t47145 = c2_24963; ({ const Value t47146[] = {add(add(x02_24959, Value((i_24997 * num(SP_24961)))), Value(0.3)), element(Y_24962, i_24997)}; invoke(t47145, NM(165), SITE(29887), t47146, uint32_t(2)); }); });
(void)({ const Value t47147 = c2_24963; ({ const Value t47148[] = {add(add(x02_24959, Value((i_24997 * num(SP_24961)))), Value(0.3)), add(element(Y_24962, i_24997), Value((b_25000 * m3_24971)))}; invoke(t47147, NM(165), SITE(29888), t47148, uint32_t(2)); }); });
(void)({ const Value t47149 = c2_24963; ({ const Value t47150[] = {add(x02_24959, Value(((i_24997 - 1.0) * num(SP_24961)))), add(element(Y_24962, (i_24997 - 1.0)), Value((a2_24999 * m3_24971)))}; invoke(t47149, NM(165), SITE(29889), t47150, uint32_t(2)); }); });
(void)({ const Value t47151 = c2_24963; invoke(t47151, NM(164), SITE(29890), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47153 = ({ const Value t47152[] = {col_24976, Value(0.7)}; call(css12_24964, undefined, t47152, uint32_t(2)); }); set(c2_24963, NM(25), t47153, SITE(29891)); t47153; });
(void)({ const Value t47154[] = {Value(function(w2845, "", 0, {c2_24963}, 2))}; call(G.plain_438, undefined, t47154, uint32_t(1)); });
(void)({ const Value t47155 = c2_24963; invoke(t47155, NM(159), SITE(29892), nullptr, uint32_t(0)); });
{ double e_25002 = 0.0;
for (; (e_25002 < 6.0); (e_25002 = (e_25002 + 1.0))) {
{
double H6_25003 = ((low9_24970 + 640.0) - (130.0 * e_25002));
bool on13_25004 = false;
{ double i_25005 = 0.0;
for (; less(Value(i_25005), N8_24958, 0); (i_25005 = (i_25005 + 1.0))) {
{
double X_25006 = (num(add(i0_24957, Value(i_25005))) * num(dx_24960)); Value y_25007 = ({ const Value t47158 = K_24954; ({ const Value t47159[] = {Value((H6_25003 + (34.0 * num(({ const Value t47160[] = {sd_24968, Value((2550.0 + e_25002)), Value((X_25006 / (num(z_24956) * 0.05)))}; call(G.noise_225, undefined, t47160, uint32_t(3)); }))))), z_24956}; invoke(t47158, NM(297), SITE(29893), t47159, uint32_t(2)); }); }); bool yes_25008 = ((less(element(D9_24973, i_25005), Value(0.0), 1) && less(y_25007, add(element(Y_24962, i_25005), Value(2.0)), 1)) && less(({ const Value t47161[] = {sd_24968, Value((2560.0 + e_25002)), Value((X_25006 / (num(z_24956) * 0.017)))}; call(G.noise_225, undefined, t47161, uint32_t(3)); }), Value(0.26), 1));
if (yes_25008) {
(void)({ const Value t47162 = c2_24963; const Value t47163 = element(t47162, (on13_25004 ? TX(102) : TX(103))); ({ const Value t47164[] = {add(x02_24959, Value((i_25005 * num(SP_24961)))), y_25007}; call(t47163, t47162, t47164, uint32_t(2)); }); });
}
(void)(on13_25004 = yes_25008);
}
} }
}
} }
(void)({ const Value t47166 = ({ const Value t47165[] = {col_24976, Value(0.5)}; call(css12_24964, undefined, t47165, uint32_t(2)); }); set(c2_24963, NM(158), t47166, SITE(29894)); t47166; });
(void)({ const double t47167 = Jmax(0.7, (11.0 * m3_24971)); set(c2_24963, NM(162), Value(t47167), SITE(29895)); t47167; });
(void)({ const Value t47168 = c2_24963; invoke(t47168, NM(163), SITE(29896), nullptr, uint32_t(0)); });
return undefined;
}
// function 77325
Value w2843(const Call& c) { (void)c;   const Value c2_24963 = c.fn->held_()[0];   
return ({ const Value t47180 = c2_24963; invoke(t47180, NM(161), SITE(29904), nullptr, uint32_t(0)); });
}
// function 82705
Value w2913(const Call& c) { (void)c;   const Value c2_25714 = c.fn->held_()[0]; const Value P14_25706 = c.fn->held_()[1]; const Value a2_25707 = c.fn->held_()[2]; const Value h4_25708 = c.fn->held_()[3];  const Value t48617 = listOf(c[0]); Value x_25723 = element(t48617, 0.0); Value y_25724 = element(t48617, 1.0); Value i_25725 = c[1]; 
return ({ const Value t48618 = c2_25714; const Value t48619 = element(t48618, (truthy(i_25725) ? TX(102) : TX(103))); ({ const Value t48620[] = {({ const Value t48621 = P14_25706; ({ const Value t48622[] = {add(a2_25707, Value((num(x_25723) * num(h4_25708))))}; invoke(t48621, NM(83), SITE(30724), t48622, uint32_t(1)); }); }), ({ const Value t48623 = P14_25706; ({ const Value t48624[] = {Value((num(y_25724) * num(h4_25708)))}; invoke(t48623, NM(241), SITE(30725), t48624, uint32_t(1)); }); })}; call(t48619, t48618, t48620, uint32_t(2)); }); });
}
// function 89503
Value w3104(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_27114 = c.fn->held_()[0]; const double X_27192 = num(c.fn->held_()[1]); const Value thing2_27116 = c.fn->held_()[2]; const Value r_27191 = c.fn->held_()[3]; const Value busy3_27111 = c.fn->held_()[4]; const Value K_27104 = c.fn->held_()[5]; const Value i_27190 = c.fn->held_()[6]; const Value Q2_27105 = c.fn->held_()[7];   
if (!f3083(Value(X_27192), Value(43.0), undefined, K_27104, Q2_27105)) {
return undefined;
}
(void)f3086(TX(1814), Value(X_27192), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2763, seen2_27114, K_27104, Q2_27105);
if (less(({ const Value t52111[] = {Value(21.0)}; call(r_27191, undefined, t52111, uint32_t(1)); }), busy3_27111, 0)) {
(void)f3068(K_27104, Value((X_27192 - 0.4)), Value(42.9), ({ Obj* t52112 = object(4); copyInto(t52112, f3065(Value(std::floor((num(({ const Value t52113[] = {Value(22.0)}; call(r_27191, undefined, t52113, uint32_t(1)); })) * 1000000.0))))); t52112->put(NM(113), ({ Value t52115 = listed({TX(866), TX(1009), TX(1010), TX(866)}); element(t52115, double(i32((num(({ const Value t52114[] = {Value(23.0)}; call(r_27191, undefined, t52114, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t52112->put(NM(114), Value(1.0)); t52112->put(NM(49), i_27190); Value{t52112}; }), MISSING);
}
if (({ Value t52117 = ({ const Value t52116[] = {Value(24.0)}; call(r_27191, undefined, t52116, uint32_t(1)); }); less(t52117, Value((num(busy3_27111) * 0.5)), 0); })) {
(void)f3068(K_27104, Value((X_27192 + 0.5)), Value(42.9), ({ Obj* t52118 = object(4); copyInto(t52118, f3065(Value(std::floor((num(({ const Value t52119[] = {Value(25.0)}; call(r_27191, undefined, t52119, uint32_t(1)); })) * 1000000.0))))); t52118->put(NM(113), TX(1010)); t52118->put(NM(114), Value((-1.0))); t52118->put(NM(49), add(i_27190, Value(4.0))); Value{t52118}; }), MISSING);
}
return undefined;
}
// t 89541
Value f3120(Value q2_27247, Value K_27239) { 
return ({ const Value t52186 = K_27239; ({ const Value t52187[] = {({ const Value t52188 = K_27239; ({ const Value t52189[] = {({ const Value t52190 = get(K_27239, NM(171), SITE(32848)); ({ const Value t52191[] = {q2_27247}; invoke(t52190, NM(267), SITE(32849), t52191, uint32_t(1)); }); }), get(get(K_27239, NM(171), SITE(32850)), NM(78), SITE(32851)), Value(0.1)}; invoke(t52188, NM(234), SITE(32852), t52189, uint32_t(3)); }); })}; invoke(t52186, NM(233), SITE(32853), t52187, uint32_t(1)); }); });
}
// function 89629
Value w3135(const Call& c) { (void)c;   const Value K_27283 = c.fn->held_()[0]; const Value Q2_27284 = c.fn->held_()[1];   
return f3146(K_27283, Q2_27284, 48.0, 1.0, 4.2, 74.0);
}
// gems 89888
Value f3157(double z_27469, double cell3_27470, double a2_27471, double b_27472, double share6_27473, Value K_27423, Value Q2_27424) { 
return f3043(K_27423, Q2_27424, Value(z_27469), made(SHAPE(488), {TX(2107), Value(cell3_27470), Value(share6_27473), listed({Value(a2_27471), Value(b_27472)}), Value(8.0)}));
}
// molten 90157
Value f3178(Value K_27653, Value Q2_27654, double z_27655) { Globals& G = *now_; 
if (truthy(get(K_27653, NM(1594), SITE(33461)))) {
{
(void)({ const Value t53305 = K_27653; ({ const Value t53306[] = {TX(2156), made(SHAPE(474), {Value(z_27655)})}; invoke(t53305, NM(1594), SITE(33462), t53306, uint32_t(2)); }); });
return undefined;
}
}
const Value t53307 = K_27653; needObject(t53307); Value c2_27656 = get(t53307, NM(128), SITE(33463)); Value time_27657 = get(t53307, NM(123), SITE(33464)); const Value t53309 = listOf(({ const Value t53308[] = {K_27653, Value(z_27655), Value(9.0)}; call(G.span3_2737, undefined, t53308, uint32_t(3)); })); Value x02_27658 = element(t53309, 0.0); Value x12_27659 = element(t53309, 1.0); double a2_27660 = Jmax(num(x02_27658), num(add(({ const Value t53310 = Q2_27654; ({ const Value t53311[] = {Value(z_27655)}; invoke(t53310, NM(95), SITE(33465), t53311, uint32_t(1)); }); }), Value(6.0)))); double b_27661 = Jmin(num(x12_27659), (num(({ const Value t53312 = Q2_27654; ({ const Value t53313[] = {Value(z_27655)}; invoke(t53312, NM(96), SITE(33466), t53313, uint32_t(1)); }); })) - 6.0));
if ((b_27661 <= a2_27660)) {
return undefined;
}
double m3_27663 = ({ Value t53314 = get(K_27653, NM(181), SITE(33467)); (num(t53314) / num(add(Value(z_27655), get(K_27653, NM(285), SITE(33468))))); }); double h4_27664 = Jmax(2.4, (2.2 * m3_27663)); Value g_27665 = ({ const Value t53315 = c2_27656; ({ const Value t53316[] = {Value(0.0), Value((num(f3179(get(K_27653, NM(77), SITE(33469)), K_27653, Q2_27654, z_27655)) - (26.0 * m3_27663))), Value(0.0), add(f3179(get(K_27653, NM(77), SITE(33470)), K_27653, Q2_27654, z_27655), Value(h4_27664))}; invoke(t53315, NM(265), SITE(33471), t53316, uint32_t(4)); }); });
(void)({ const Value t53317 = g_27665; ({ const Value t53318[] = {Value(0.0), ({ const Value t53319 = K_27653; ({ const Value t53320[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t53319, NM(233), SITE(33472), t53320, uint32_t(2)); }); })}; invoke(t53317, NM(43), SITE(33473), t53318, uint32_t(2)); }); });
(void)({ const Value t53321 = g_27665; ({ const Value t53322[] = {Value(1.0), ({ const Value t53323 = K_27653; ({ const Value t53324[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t53323, NM(233), SITE(33474), t53324, uint32_t(2)); }); })}; invoke(t53321, NM(43), SITE(33475), t53322, uint32_t(2)); }); });
(void)({ const Value t53325 = g_27665; set(c2_27656, NM(25), t53325, SITE(33476)); t53325; });
(void)({ const Value t53326 = c2_27656; ({ const Value t53327[] = {({ const Value t53328 = K_27653; ({ const Value t53329[] = {Value(a2_27660), Value(z_27655)}; invoke(t53328, NM(296), SITE(33477), t53329, uint32_t(2)); }); }), Value((num(f3179(get(K_27653, NM(77), SITE(33478)), K_27653, Q2_27654, z_27655)) - (26.0 * m3_27663))), Value(({ Value t53334 = ({ const Value t53330 = K_27653; ({ const Value t53331[] = {Value(b_27661), Value(z_27655)}; invoke(t53330, NM(296), SITE(33479), t53331, uint32_t(2)); }); }); (num(t53334) - num(({ const Value t53332 = K_27653; ({ const Value t53333[] = {Value(a2_27660), Value(z_27655)}; invoke(t53332, NM(296), SITE(33480), t53333, uint32_t(2)); }); }))); })), Value(((26.0 * m3_27663) + h4_27664))}; invoke(t53326, NM(44), SITE(33481), t53327, uint32_t(4)); }); });
(void)({ const Value t53335 = c2_27656; invoke(t53335, NM(159), SITE(33482), nullptr, uint32_t(0)); });
(void)({ const Value t53336 = c2_27656; ({ const Value t53337[] = {({ const Value t53338 = K_27653; ({ const Value t53339[] = {Value(a2_27660), Value(z_27655)}; invoke(t53338, NM(296), SITE(33483), t53339, uint32_t(2)); }); }), f3179(Value(a2_27660), K_27653, Q2_27654, z_27655)}; invoke(t53336, NM(166), SITE(33484), t53337, uint32_t(2)); }); });
(void)({ const Value t53340 = c2_27656; ({ const Value t53341[] = {({ const Value t53342 = K_27653; ({ const Value t53343[] = {Value(b_27661), Value(z_27655)}; invoke(t53342, NM(296), SITE(33485), t53343, uint32_t(2)); }); }), f3179(Value(b_27661), K_27653, Q2_27654, z_27655)}; invoke(t53340, NM(165), SITE(33486), t53341, uint32_t(2)); }); });
(void)({ const Value t53344 = c2_27656; ({ const Value t53345[] = {({ const Value t53346 = K_27653; ({ const Value t53347[] = {Value(b_27661), Value(z_27655)}; invoke(t53346, NM(296), SITE(33487), t53347, uint32_t(2)); }); }), add(f3179(Value(b_27661), K_27653, Q2_27654, z_27655), Value(h4_27664))}; invoke(t53344, NM(165), SITE(33488), t53345, uint32_t(2)); }); });
(void)({ const Value t53348 = c2_27656; ({ const Value t53349[] = {({ const Value t53350 = K_27653; ({ const Value t53351[] = {Value(a2_27660), Value(z_27655)}; invoke(t53350, NM(296), SITE(33489), t53351, uint32_t(2)); }); }), add(f3179(Value(a2_27660), K_27653, Q2_27654, z_27655), Value(h4_27664))}; invoke(t53348, NM(165), SITE(33490), t53349, uint32_t(2)); }); });
(void)({ const Value t53354 = ({ const Value t53352 = K_27653; ({ const Value t53353[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t53352, NM(233), SITE(33491), t53353, uint32_t(1)); }); }); set(c2_27656, NM(25), t53354, SITE(33492)); t53354; });
(void)({ const Value t53355 = c2_27656; invoke(t53355, NM(161), SITE(33493), nullptr, uint32_t(0)); });
(void)({ const Value t53358 = ({ const Value t53356 = K_27653; ({ const Value t53357[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t53356, NM(233), SITE(33494), t53357, uint32_t(2)); }); }); set(c2_27656, NM(25), t53358, SITE(33495)); t53358; });
double off3_27666 = (num(time_27657) * 1.6);
{ double i_27668 = std::floor(((a2_27660 - off3_27666) / 7.0));
for (; (i_27668 < ((b_27661 - off3_27666) / 7.0)); (i_27668 = (i_27668 + 1.0))) {
{
Value r_27669 = ({ const Value t53360[] = {Value(3.0), Value(i_27668)}; call(G.hash_224, undefined, t53360, uint32_t(2)); });
if (less(r_27669, Value(0.6), 1)) {
continue;
}
double X_27670 = ((i_27668 * 7.0) + off3_27666);
if (((X_27670 < a2_27660) || ((X_27670 + 4.0) > b_27661))) {
continue;
}
(void)({ const Value t53361 = c2_27656; ({ const Value t53362[] = {({ const Value t53363 = K_27653; ({ const Value t53364[] = {Value(X_27670), Value(z_27655)}; invoke(t53363, NM(296), SITE(33496), t53364, uint32_t(2)); }); }), ({ Value t53366 = f3179(Value(X_27670), K_27653, Q2_27654, z_27655); add(t53366, Value((h4_27664 * (0.2 + (0.5 * num(({ const Value t53365[] = {Value(4.0), Value(i_27668)}; call(G.hash_224, undefined, t53365, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_27669))) * m3_27663)), Value(Jmax(1.0, (0.4 * m3_27663)))}; invoke(t53361, NM(44), SITE(33497), t53362, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 90494
Value w3217(const Call& c) { (void)c;     Value B12_27915 = c[0]; 
(void)({ const Value t53896 = B12_27915; ({ const Value t53897[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t53896, NM(82), SITE(33880), t53897, uint32_t(5)); }); });
(void)({ const Value t53898 = B12_27915; ({ const Value t53899[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t53898, NM(82), SITE(33881), t53899, uint32_t(6)); }); });
return undefined;
}
// tint 91342
Value w3268(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28307 = c.fn->held_()[0];  Value v_28345 = c[0]; 
return ({ const Value t54697[] = {K_28307, ({ const Value t54698[] = {v_28345}; call(G.hexa_2828, undefined, t54698, uint32_t(1)); }), Value(0.92)}; call(G.lit4_2813, undefined, t54697, uint32_t(3)); });
}
// function 91497
Value w3277(const Call& c) { (void)c;   const Value K_28423 = c.fn->held_()[0]; const Value q2_28427 = c.fn->held_()[1]; const Value X_28430 = c.fn->held_()[2];   
return f3282(K_28423, q2_28427, X_28430);
}
// at14 91528
Value f3286(double z0_28460, double h0_28461, Value z1_28462, double h1_28463, Value col_28464, Value c2_28448, Value PX_28449, double a2_28454, Value PY_28450, double b_28455, Value K_28446) { 
(void)({ const Value t55010 = c2_28448; invoke(t55010, NM(159), SITE(34540), nullptr, uint32_t(0)); });
(void)({ const Value t55011 = c2_28448; ({ const Value t55012[] = {({ const Value t55013[] = {Value(a2_28454), Value(z0_28460)}; call(PX_28449, undefined, t55013, uint32_t(2)); }), ({ const Value t55014[] = {add(f3285(a2_28454, K_28446), Value(h0_28461)), Value(z0_28460)}; call(PY_28450, undefined, t55014, uint32_t(2)); })}; invoke(t55011, NM(166), SITE(34541), t55012, uint32_t(2)); }); });
(void)({ const Value t55015 = c2_28448; ({ const Value t55016[] = {({ const Value t55017[] = {Value(b_28455), Value(z0_28460)}; call(PX_28449, undefined, t55017, uint32_t(2)); }), ({ const Value t55018[] = {add(f3285(b_28455, K_28446), Value(h0_28461)), Value(z0_28460)}; call(PY_28450, undefined, t55018, uint32_t(2)); })}; invoke(t55015, NM(165), SITE(34542), t55016, uint32_t(2)); }); });
(void)({ const Value t55019 = c2_28448; ({ const Value t55020[] = {({ const Value t55021[] = {Value(b_28455), z1_28462}; call(PX_28449, undefined, t55021, uint32_t(2)); }), ({ const Value t55022[] = {add(f3285(b_28455, K_28446), Value(h1_28463)), z1_28462}; call(PY_28450, undefined, t55022, uint32_t(2)); })}; invoke(t55019, NM(165), SITE(34543), t55020, uint32_t(2)); }); });
(void)({ const Value t55023 = c2_28448; ({ const Value t55024[] = {({ const Value t55025[] = {Value(a2_28454), z1_28462}; call(PX_28449, undefined, t55025, uint32_t(2)); }), ({ const Value t55026[] = {add(f3285(a2_28454, K_28446), Value(h1_28463)), z1_28462}; call(PY_28450, undefined, t55026, uint32_t(2)); })}; invoke(t55023, NM(165), SITE(34544), t55024, uint32_t(2)); }); });
(void)({ const Value t55027 = c2_28448; invoke(t55027, NM(164), SITE(34545), nullptr, uint32_t(0)); });
(void)({ const Value t55028 = col_28464; set(c2_28448, NM(25), t55028, SITE(34546)); t55028; });
(void)({ const Value t55029 = c2_28448; invoke(t55029, NM(161), SITE(34547), nullptr, uint32_t(0)); });
return undefined;
}
// function 94965
Value w3425(const Call& c) { (void)c;   const Value key7_29487 = c.fn->held_()[0];  Value q2_29544 = c[0]; 
return ({ const Value t57215 = element(q2_29544, key7_29487); truthy(t57215) ? t57215 : Value(0.0); });
}
// function 94993
Value w3430(const Call& c) { (void)c;   const Value css12_29559 = c.fn->held_()[0]; const Value mixc16_29560 = c.fn->held_()[1]; const Value tone3_29561 = c.fn->held_()[2]; const Value z_29549 = c.fn->held_()[3]; const Value L3_29558 = c.fn->held_()[4]; const double dim12_29567 = num(c.fn->held_()[5]);  Value q2_29580 = c[0]; 
return ({ const Value t57372[] = {({ const Value t57373[] = {({ const Value t57374[] = {z_29549, ({ const Value t57375 = L3_29558; ({ const Value t57376[] = {q2_29580}; invoke(t57375, NM(267), SITE(36047), t57376, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57374, uint32_t(2)); }), get(L3_29558, NM(78), SITE(36048)), Value(dim12_29567)}; call(mixc16_29560, undefined, t57373, uint32_t(3)); })}; call(css12_29559, undefined, t57372, uint32_t(1)); });
}
// function 95034
Value w3435(const Call& c) { (void)c;   const Value c2_29557 = c.fn->held_()[0];   
return ({ const Value t57394 = c2_29557; invoke(t57394, NM(161), SITE(36057), nullptr, uint32_t(0)); });
}
// base10 101087
Value f3689(Value a2_31545, double b_31546, Value c2_31547, double d2_31548, double k2_31549, Value wall5_31534, Value under12_31540, Value out10_31472, Value L3_31471, Box* y02_31509, Value sc_31470, Value q2_31495, Value v_31507, Value side7_31486, double X_31491) { Globals& G = *now_; 
Value C5_31550 = f3682(({ const Value t62230[] = {wall5_31534, under12_31540, Value(0.55)}; call(G.mixc5_3201, undefined, t62230, uint32_t(3)); }), k2_31549); Value p2_31551 = f3687(a2_31545, b_31546, y02_31509, sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491); Value q3_31552 = f3687(c2_31547, d2_31548, y02_31509, sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491);
double low9_31553 = 0.0;
{ double e_31554 = 1.0;
for (; (e_31554 < 8.0); (e_31554 = (e_31554 + 1.0))) {
{
double u2_31555 = (e_31554 / 8.0);
(void)(low9_31553 = ({ double t62238 = low9_31553; Jmin(t62238, ({ double t62237 = (({ Value t62235 = ({ Value t62234 = ({ const Value t62232[] = {a2_31545, c2_31547, Value(u2_31555)}; call(G.mix3_221, undefined, t62232, uint32_t(3)); }); f3685(t62234, ({ const Value t62233[] = {Value(b_31546), Value(d2_31548), Value(u2_31555)}; call(G.mix3_221, undefined, t62233, uint32_t(3)); }), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491); }); (num(t62235) - num(get(out10_31472, NM(8), SITE(38356)))); }) - 0.15); (t62237 - num(({ const Value t62236[] = {element(p2_31551, 1.0), element(q3_31552, 1.0), Value(u2_31555)}; call(G.mix3_221, undefined, t62236, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t62239 = p2_31551; const Value t62240 = Value(1.0); const Value t62241 = element(t62239, t62240); const Value t62242 = add(t62241, Value(low9_31553)); put(t62239, t62240, t62242); t62242; });
(void)({ const Value t62243 = q3_31552; const Value t62244 = Value(1.0); const Value t62245 = element(t62243, t62244); const Value t62246 = add(t62245, Value(low9_31553)); put(t62243, t62244, t62246); t62246; });
(void)({ const Value t62247 = L3_31471; ({ const Value t62248[] = {p2_31551, q3_31552, f3686(c2_31547, d2_31548, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a2_31545, b_31546, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), C5_31550, Value(3.0)}; invoke(t62247, NM(1625), SITE(38357), t62248, uint32_t(6)); }); });
return undefined;
}
// W8 101348
Value f3707(double o0_31674, double h0_31675, Value o1_31676, double h1_31677, double h22_31678, double h32_31679, Value c2_31680, Value L3_31625, Value p_31670, Value out10_31626) { 
return ({ const Value t62453 = L3_31625; ({ const Value t62454[] = {f3696(p_31670, Value(o0_31674), h0_31675, out10_31626), f3696(p_31670, o1_31676, h1_31677, out10_31626), f3696(p_31670, o1_31676, h22_31678, out10_31626), f3696(p_31670, Value(o0_31674), h32_31679, out10_31626), c2_31680, Value(3.0)}; invoke(t62453, NM(1625), SITE(38454), t62454, uint32_t(6)); }); });
}
// function 102401
Value w3789(const Call& c) { (void)c;     Value t_32407 = c[0]; 
return get(t_32407, NM(182), SITE(39009));
}
// fields 104534
Value w3817(const Call& c) { Globals& G = *now_; (void)c;     Value K_32600 = c[0]; Value X_32601 = c[1]; Value near13_32602 = c[2]; Value s2_32603 = c[3]; const Value t63775 = c[4]; needObject(t63775); Value t63776 = get(t63775, NM(963), SITE(39127)); if (t63776.undef()) t63776 = Value(1.0); Value food_32604 = t63776; Value t63777 = get(t63775, NM(1687), SITE(39128)); if (t63777.undef()) t63777 = Value(0.0); Value alps2_32605 = t63777; 
(void)({ const Value t63778 = K_32600; ({ const Value t63779[] = {add(X_32601, Value(12.0)), Value(1.0)}; invoke(t63778, NM(53), SITE(39129), t63779, uint32_t(2)); }); });
(void)({ const double t63780 = (0.25 + (0.75 * num(near13_32602))); set(K_32600, NM(524), Value(t63780), SITE(39130)); t63780; });
if (less(near13_32602, Value(0.06), 1)) {
(void)({ const Value t63781 = K_32600; ({ const Value t63782[] = {X_32601, add(X_32601, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_32602)))))}; invoke(t63781, NM(1688), SITE(39131), t63782, uint32_t(4)); }); });
}
(void)({ const double t63783 = 1.0; set(K_32600, NM(524), Value(t63783), SITE(39132)); t63783; });
Value x_32606 = X_32601;
Value n3_32607 = get(K_32600, NM(115), SITE(39133));
if ((equal(n3_32607, Value(0.0)) || (equal(n3_32607, Value(1.0)) && less(s2_32603, Value(0.0), 1)))) {
{
(void)({ const Value t63784 = K_32600; ({ const Value t63785[] = {add(X_32601, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t63784, NM(626), SITE(39134), t63785, uint32_t(4)); }); });
(void)(x_32606 = add(X_32601, Value(26.0)));
}
}
if (truthy(({ const Value t63786 = food_32604; !truthy(t63786) ? t63786 : Value(equal(n3_32607, Value((less(s2_32603, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t63787 = K_32600; ({ const Value t63788[] = {x_32606, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t63787, NM(1689), SITE(39135), t63788, uint32_t(3)); }); });
(void)(x_32606 = add(x_32606, Value(7.4)));
(void)({ const Value t63789 = K_32600; ({ const Value t63790[] = {x_32606, Value(5.0), Value(3.2), get(G.C2_3305, NM(1097), SITE(39136)), made(SHAPE(579), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t63789, NM(1690), SITE(39137), t63790, uint32_t(5)); }); });
(void)(x_32606 = add(x_32606, Value(4.4)));
(void)({ const Value t63791 = K_32600; ({ const Value t63792[] = {add(x_32606, Value(1.5)), Value(6.0), get(G.C2_3305, NM(1691), SITE(39138))}; invoke(t63791, NM(1692), SITE(39139), t63792, uint32_t(3)); }); });
(void)({ const Value t63793 = K_32600; ({ const Value t63794[] = {add(x_32606, Value(4.6)), Value(6.5), get(G.C2_3305, NM(1497), SITE(39140))}; invoke(t63793, NM(1692), SITE(39141), t63794, uint32_t(3)); }); });
(void)(x_32606 = add(x_32606, Value(6.0)));
}
}
while (({ Value t63795 = x_32606; less(t63795, add(X_32601, Value(23.0)), 0); })) {
{
Value q2_32608 = ({ const Value t63796 = K_32600; invoke(t63796, NM(126), SITE(39142), nullptr, uint32_t(0)); }); double d_32609 = (7.0 + (4.0 * num(({ const Value t63797 = K_32600; invoke(t63797, NM(126), SITE(39143), nullptr, uint32_t(0)); }))));
if (({ Value t63799 = ({ const Value t63798 = K_32600; invoke(t63798, NM(126), SITE(39144), nullptr, uint32_t(0)); }); less(t63799, Value((0.15 + (0.85 * num(near13_32602)))), 1); })) {
{
(void)(x_32606 = add(x_32606, Value(7.0)));
continue;
}
}
if (less(q2_32608, Value(0.26), 0)) {
{
(void)({ const Value t63800 = K_32600; ({ const Value t63801[] = {x_32606, Value(d_32609), ({ const Value t63802 = K_32600; ({ const Value t63803[] = {G.CARS2_3308}; invoke(t63802, NM(919), SITE(39145), t63803, uint32_t(1)); }); })}; invoke(t63800, NM(1693), SITE(39146), t63801, uint32_t(3)); }); });
(void)(x_32606 = add(x_32606, Value(6.4)));
}
} else {
if (less(q2_32608, Value(0.44), 0)) {
{
(void)({ const Value t63804 = K_32600; ({ const Value t63805[] = {x_32606, Value(d_32609), ({ const Value t63806 = K_32600; ({ const Value t63807[] = {G.CARS2_3308}; invoke(t63806, NM(919), SITE(39147), t63807, uint32_t(1)); }); }), Value(less(({ const Value t63808 = K_32600; invoke(t63808, NM(126), SITE(39148), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t63804, NM(930), SITE(39149), t63805, uint32_t(4)); }); });
(void)(x_32606 = add(x_32606, Value(5.2)));
}
} else {
if (less(q2_32608, Value(0.64), 0)) {
{
Value c2_32610 = ({ const Value t63809 = K_32600; ({ const Value t63810[] = {G.TENTS_3306}; invoke(t63809, NM(919), SITE(39150), t63810, uint32_t(1)); }); });
(void)({ const Value t63811 = K_32600; ({ const Value t63812[] = {x_32606, Value((d_32609 - 1.0)), Value(3.6), c2_32610}; invoke(t63811, NM(1694), SITE(39151), t63812, uint32_t(4)); }); });
(void)({ const Value t63813 = K_32600; ({ const Value t63814[] = {Value((num(x_32606) - 0.4)), Value((d_32609 - 0.6)), ({ const Value t63815 = K_32600; ({ const Value t63816[] = {G.CARS2_3308}; invoke(t63815, NM(919), SITE(39152), t63816, uint32_t(1)); }); })}; invoke(t63813, NM(930), SITE(39153), t63814, uint32_t(3)); }); });
(void)({ const Value t63817 = K_32600; ({ const Value t63818[] = {add(x_32606, Value(4.2)), Value((d_32609 - 1.2))}; invoke(t63817, NM(1695), SITE(39154), t63818, uint32_t(2)); }); });
(void)(x_32606 = add(x_32606, Value(6.0)));
}
} else {
if (less(q2_32608, Value(0.78), 0)) {
{
(void)({ const Value t63819 = K_32600; ({ const Value t63820[] = {x_32606, Value((d_32609 + 1.0))}; invoke(t63819, NM(1696), SITE(39155), t63820, uint32_t(2)); }); });
(void)(x_32606 = add(x_32606, Value(7.6)));
}
} else {
if (truthy(alps2_32605)) {
{
(void)({ const Value t63821 = K_32600; ({ const Value t63822[] = {x_32606, Value(d_32609)}; invoke(t63821, NM(53), SITE(39156), t63822, uint32_t(2)); }); });
(void)({ const Value t63823 = K_32600; ({ const Value t63824[] = {x_32606, add(x_32606, Value(2.6)), Value(d_32609), Value((d_32609 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3305, NM(621), SITE(39157))}; invoke(t63823, NM(82), SITE(39158), t63824, uint32_t(7)); }); });
(void)({ const Value t63825 = K_32600; ({ const Value t63826[] = {add(x_32606, Value(0.4)), Value((d_32609 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(621), SITE(39159))}; invoke(t63825, NM(460), SITE(39160), t63826, uint32_t(6)); }); });
(void)({ const Value t63827 = K_32600; ({ const Value t63828[] = {add(x_32606, Value(2.2)), Value((d_32609 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(621), SITE(39161))}; invoke(t63827, NM(460), SITE(39162), t63828, uint32_t(6)); }); });
(void)({ const Value t63829 = K_32600; ({ const Value t63830[] = {add(x_32606, Value(0.7)), Value((d_32609 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63829, NM(1658), SITE(39163), t63830, uint32_t(4)); }); });
(void)({ const Value t63831 = K_32600; ({ const Value t63832[] = {add(x_32606, Value(1.8)), Value((d_32609 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63831, NM(1658), SITE(39164), t63832, uint32_t(4)); }); });
(void)(x_32606 = add(x_32606, Value(4.0)));
}
} else {
{
(void)({ const Value t63833 = K_32600; ({ const Value t63834[] = {x_32606, Value(d_32609), ({ const Value t63835 = K_32600; ({ const Value t63836[] = {G.CARS2_3308}; invoke(t63835, NM(919), SITE(39165), t63836, uint32_t(1)); }); }), Value(3.0)}; invoke(t63833, NM(1697), SITE(39166), t63834, uint32_t(4)); }); });
(void)(x_32606 = add(x_32606, Value(6.2)));
}
}
}
}
}
}
}
}
return undefined;
}
// on13 104967
Value f3870(Value s2_32944, Value o_32945, Value P14_32927, double S03_32929, double step4_32934, Value at14_32928) { Globals& G = *now_; 
Value i_32946 = ({ const Value t64376[] = {Value(0.0), ({ const Value t64377[] = {Value((num(lengthOf(P14_32927, SITE(39351))) - 2.0)), ({ const Value t64378[] = {Value(((num(s2_32944) - S03_32929) / step4_32934))}; call(G.floor7_3333, undefined, t64378, uint32_t(1)); })}; call(G.min10_3331, undefined, t64377, uint32_t(2)); })}; call(G.max10_3332, undefined, t64376, uint32_t(2)); }); double u_32947 = ((num(s2_32944) - num(get(element(P14_32927, i_32946), NM(77), SITE(39352)))) / step4_32934); Value a2_32948 = ({ const Value t64379[] = {element(P14_32927, i_32946), Value((-num(o_32945))), get(element(P14_32927, i_32946), NM(200), SITE(39353))}; call(at14_32928, undefined, t64379, uint32_t(3)); }); Value b_32949 = ({ const Value t64380[] = {element(P14_32927, add(i_32946, Value(1.0))), Value((-num(o_32945))), get(element(P14_32927, add(i_32946, Value(1.0))), NM(200), SITE(39354))}; call(at14_32928, undefined, t64380, uint32_t(3)); });
return listed({({ Value t64382 = element(a2_32948, 0.0); add(t64382, Value((({ Value t64381 = element(b_32949, 0.0); (num(t64381) - num(element(a2_32948, 0.0))); }) * u_32947))); }), ({ Value t64384 = element(a2_32948, 1.0); add(t64384, Value((({ Value t64383 = element(b_32949, 1.0); (num(t64383) - num(element(a2_32948, 1.0))); }) * u_32947))); }), ({ Value t64386 = element(a2_32948, 2.0); add(t64386, Value((({ Value t64385 = element(b_32949, 2.0); (num(t64385) - num(element(a2_32948, 2.0))); }) * u_32947))); })});
}
// ears 107407
Value f3952(Value p_33547) { 
(void)(p_33547 = ({ const Value t65676 = p_33547; invoke(t65676, NM(211), SITE(40434), nullptr, uint32_t(0)); }));
Value out10_33548 = Value(array());
double guard2_33549 = 200.0;
while (truthy(({ const bool t65678 = less(lengthOf(p_33547, SITE(40435)), Value(3.0), 1); !t65678 ? Value(t65678) : Value(({ const double t65677 = guard2_33549; guard2_33549 = (t65677 - 1.0); t65677; })); }))) {
{
bool hit2_33550 = false;
{ double i_33551 = 0.0;
for (; ({ double t65680 = i_33551; less(Value(t65680), lengthOf(p_33547, SITE(40436)), 0); }); (i_33551 = (i_33551 + 1.0))) {
{
Value a2_33552 = ({ Value t65683 = p_33547; element(t65683, ({ double t65682 = (num(({ double t65681 = i_33551; add(Value(t65681), lengthOf(p_33547, SITE(40437))); })) - 1.0); Jmod(t65682, num(lengthOf(p_33547, SITE(40438)))); })); }); Value b_33553 = ({ Value t65684 = p_33547; element(t65684, i_33551); }); Value c2_33554 = ({ Value t65686 = p_33547; element(t65686, ({ double t65685 = (i_33551 + 1.0); Jmod(t65685, num(lengthOf(p_33547, SITE(40439)))); })); }); double k_33555 = ({ double t65693 = ({ double t65689 = ({ Value t65687 = element(b_33553, 0.0); (num(t65687) - num(element(a2_33552, 0.0))); }); (t65689 * ({ Value t65688 = element(c2_33554, 1.0); (num(t65688) - num(element(b_33553, 1.0))); })); }); (t65693 - ({ double t65692 = ({ Value t65690 = element(b_33553, 1.0); (num(t65690) - num(element(a2_33552, 1.0))); }); (t65692 * ({ Value t65691 = element(c2_33554, 0.0); (num(t65691) - num(element(b_33553, 0.0))); })); })); });
if ((k_33555 < 1e-7)) {
{
if ((k_33555 > (-1e-7))) {
{
(void)({ const Value t65694 = p_33547; ({ const Value t65695[] = {Value(i_33551), Value(1.0)}; invoke(t65694, NM(318), SITE(40440), t65695, uint32_t(2)); }); });
(void)(hit2_33550 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t65696 = p_33547; ({ const Value t65697[] = {Value(function(w3953, "", 1, {a2_33552, b_33553, c2_33554}, 2))}; invoke(t65696, NM(55), SITE(40441), t65697, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t65698 = out10_33548; ({ const Value t65699[] = {listed({a2_33552, b_33553, c2_33554})}; invoke(t65698, NM(2), SITE(40442), t65699, uint32_t(1)); }); });
(void)({ const Value t65700 = p_33547; ({ const Value t65701[] = {Value(i_33551), Value(1.0)}; invoke(t65700, NM(318), SITE(40443), t65701, uint32_t(2)); }); });
(void)(hit2_33550 = true);
break;
}
} }
if (!hit2_33550) {
break;
}
}
}
if (equal(lengthOf(p_33547, SITE(40444)), Value(3.0))) {
(void)({ const Value t65702 = out10_33548; ({ const Value t65703[] = {p_33547}; invoke(t65702, NM(2), SITE(40445), t65703, uint32_t(1)); }); });
}
return out10_33548;
}
// bf 107532
double f3961(Value y_33619, Box* B12_33591, Value o_33606, Value r4_33600, Value rise_33607, Value back5_33608) { Globals& G = *now_; 
return ({ double t65966 = (num(B12_33591->v) - num(o_33606)); (t65966 + (num(({ const Value t65965[] = {Value(((num(y_33619) - num(get(r4_33600, NM(224), SITE(40667)))) / num(rise_33607)))}; call(G.clamp4_220, undefined, t65965, uint32_t(1)); })) * num(back5_33608))); });
}
Value w3961(const Call& c) { (void)c; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_33606 = c.fn->held_()[1]; const Value r4_33600 = c.fn->held_()[2]; const Value rise_33607 = c.fn->held_()[3]; const Value back5_33608 = c.fn->held_()[4]; return Value(f3961(c[0], B12_33591, o_33606, r4_33600, rise_33607, back5_33608)); }
// function 107562
Value w3972(const Call& c) { (void)c;   const Value s2_33579 = c.fn->held_()[0]; const double N8_33652 = num(c.fn->held_()[1]);  Value __33659 = c[0]; Value i_33660 = c[1]; 
return ({ Value t66015 = get(s2_33579, NM(222), SITE(40691)); add(t66015, Value(({ Value t66014 = get(s2_33579, NM(4), SITE(40692)); (num(t66014) * (0.5 - (0.5 * std::cos(((M_PI * num(i_33660)) / N8_33652))))); }))); });
}
// b0 107817
Value f4037(Value q2_33984) { 
return (truthy(get(q2_33984, NM(235), SITE(40929))) ? get(get(q2_33984, NM(235), SITE(40925)), NM(96), SITE(40926)) : get(get(q2_33984, NM(77), SITE(40927)), NM(96), SITE(40928)));
}
// function 107845
Value w4047(const Call& c) { (void)c;   const Value p_34011 = c.fn->held_()[0];  const Value t66373 = listOf(c[0]); Value q2_34012 = element(t66373, 0.0); Value close3_34013 = element(t66373, 2.0); 
return ({ const Value t66375 = ({ const Value t66374 = close3_34013; !truthy(t66374) ? t66374 : get(q2_34012, NM(1215), SITE(40986)); }); !truthy(t66375) ? t66375 : Value((f4042(p_34011, q2_34012) < 0.7)); });
}
// function 110181
Value w4271(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_35465 = c.fn->held_()[0]; const Value id_35459 = c.fn->held_()[1];  const Value t68926 = listOf(c[0]); Value zr_35472 = element(t68926, 0.0); Value W8_35473 = element(t68926, 1.0); Value high4_35474 = element(t68926, 2.0); Value per_35475 = element(t68926, 3.0); Value t68927 = element(t68926, 4.0); if (t68927.undef()) t68927 = zr_35472; Value z_35476 = t68927; 
Value q2_35477 = Value(array());
{ Box* x_35478 = box(Value((std::ceil(((num(get(c2_35465, NM(98), SITE(42723))) / num(W8_35473)) - 0.5)) * num(W8_35473))));
for (bool t68928 = false;; t68928 = true) { if (t68928) { x_35478 = box(x_35478->v); (void)(x_35478->v = add(x_35478->v, W8_35473));
 } if (!({ Value t68930 = ({ Value t68929 = x_35478->v; add(t68929, Value((num(W8_35473) / 2.0))); }); less(t68930, get(c2_35465, NM(75), SITE(42724)), 2); })) break;
{
Value i_35479 = made(SHAPE(628), {zr_35472, z_35476, W8_35473, Value((-1.0)), element(G.DRAW2_3552, id_35459)});
(void)({ const Value t68931 = q2_35477; ({ const Value t68932[] = {made(SHAPE(629), {({ Value t68933 = x_35478->v; add(t68933, Value((num(W8_35473) / 2.0))); }), z_35476, listed({add(W8_35473, Value(1.0)), high4_35474, per_35475}), Value(function(w4272, "paint", 1, {i_35479, Value(reinterpret_cast<uint64_t>(x_35478), 0), W8_35473}, 2))})}; invoke(t68931, NM(2), SITE(42725), t68932, uint32_t(1)); }); });
}
} }
return q2_35477;
}
// function 112732
Value w4323(const Call& c) { (void)c;   const Value poly2_35745 = c.fn->held_()[0]; const Value v_35747 = c.fn->held_()[1]; const Value a2_35748 = c.fn->held_()[2]; const Value b_35749 = c.fn->held_()[3];  Value q2_35753 = c[0]; Value i_35754 = c[1]; 
Value r_35755 = element(poly2_35745, ({ Value t69208 = add(i_35754, Value(1.0)); Jmod(num(t69208), num(lengthOf(poly2_35745, SITE(42877)))); })); Value s2_35756 = element(v_35747, i_35754); Value t_35757 = element(v_35747, ({ Value t69209 = add(i_35754, Value(1.0)); Jmod(num(t69209), num(lengthOf(poly2_35745, SITE(42878)))); }));
if (less(s2_35756, Value(0.0), 2)) {
(void)({ const Value t69210 = a2_35748; ({ const Value t69211[] = {q2_35753}; invoke(t69210, NM(2), SITE(42879), t69211, uint32_t(1)); }); });
}
if (less(s2_35756, Value(0.0), 3)) {
(void)({ const Value t69212 = b_35749; ({ const Value t69213[] = {q2_35753}; invoke(t69212, NM(2), SITE(42880), t69213, uint32_t(1)); }); });
}
if (((num(s2_35756) * num(t_35757)) < 0.0)) {
{
double k_35758 = (num(s2_35756) / (num(s2_35756) - num(t_35757))); Value m3_35759 = made(SHAPE(633), {({ const Value t69214 = get(q2_35753, NM(221), SITE(42881)); ({ const Value t69215[] = {Value(function(w4324, "", 2, {r_35755, Value(k_35758)}, 2))}; invoke(t69214, NM(16), SITE(42882), t69215, uint32_t(1)); }); }), ({ const Value t69216 = get(q2_35753, NM(115), SITE(42883)); ({ const Value t69217[] = {Value(function(w4325, "", 2, {r_35755, Value(k_35758)}, 2))}; invoke(t69216, NM(16), SITE(42884), t69217, uint32_t(1)); }); })});
(void)({ const Value t69218 = a2_35748; ({ const Value t69219[] = {m3_35759}; invoke(t69218, NM(2), SITE(42885), t69219, uint32_t(1)); }); });
(void)({ const Value t69220 = b_35749; ({ const Value t69221[] = {m3_35759}; invoke(t69220, NM(2), SITE(42886), t69221, uint32_t(1)); }); });
}
}
return undefined;
}
// uH 113178
Value f4403(Value p_36200, Value xH_36126, double kH_36125, double S37_36097, double yH_36127, double zH_36123, double TT_36099) { 
return listed({Value((num(add(xH_36126, Value((num(element(p_36200, 0.0)) * kH_36125)))) / S37_36097)), Value(((yH_36127 - ((num(element(p_36200, 2.0)) - zH_36123) * kH_36125)) / TT_36099))});
}
Value w4403(const Call& c) { (void)c; const Value xH_36126 = c.fn->held_()[0]; const double kH_36125 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double yH_36127 = num(c.fn->held_()[3]); const double zH_36123 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]); return Value(f4403(c[0], xH_36126, kH_36125, S37_36097, yH_36127, zH_36123, TT_36099)); }
// f3 113381
Value w4447(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// Q2 113601
Value f4502(Value q2_36729, double k_36730, Value n4_36731, Value put6_36142, Value V3_36141, Value len2_36103) { 
for (Walk t71028(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71028.next();) { Value i_36732 = t71028.now();
(void)({ Value t71029 = element(q2_36729, i_36732); f4420(t71029, listed({Value(0.0), Value(0.0)}), Value(k_36730), Value(0.0), n4_36731, V3_36141, len2_36103); });
}
return undefined;
}
// b 113625
Value f4505(double e2_36773, double g2_36774, Value x02_36747, Value H6_36746, Value z0_36748, Value R3_36749) { 
const Value t71038 = listOf(f4503(e2_36773, g2_36774, R3_36749, x02_36747, H6_36746, z0_36748)); Value n4_36775 = element(t71038, 1.0);
return listed({listed({add(x02_36747, Value((num(element(n4_36775, 0.0)) * 19.0))), Value(({ double t71039 = (num(get(H6_36746, NM(8), SITE(43879))) - 29.0); (t71039 + (num(element(n4_36775, 1.0)) * 16.0)); })), Value(({ double t71040 = (num(z0_36748) - 2.0); (t71040 + (num(element(n4_36775, 2.0)) * 9.0)); }))}), n4_36775});
}
// longnose 116926
Value f4604(Value P14_37310, Value col_37311, Value o_37312) { Globals& G = *now_; if (missing(o_37312)) o_37312 = Value(object()); 
Value top2_37313 = ({ const Value t71964 = get(o_37312, NM(13), SITE(44287)); !t71964.none() ? t71964 : Value(300.0); });
(void)({ const Value t71965 = P14_37310; ({ const Value t71966[] = {({ const Value t71967[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3625, undefined, t71967, uint32_t(5)); }), TX(1423)}; invoke(t71965, NM(96), SITE(44288), t71966, uint32_t(2)); }); });
(void)({ const Value t71968 = P14_37310; ({ const Value t71969[] = {({ const Value t71970[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3625, undefined, t71970, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t71968, NM(1805), SITE(44289), t71969, uint32_t(4)); }); });
(void)({ const Value t71971 = P14_37310; ({ const Value t71972[] = {({ const Value t71973[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3625, undefined, t71973, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t71971, NM(1804), SITE(44290), t71972, uint32_t(4)); }); });
for (Walk t71974(listed({Value(168.0), Value(208.0)})); t71974.next();) { Value y_37321 = t71974.now();
(void)({ const Value t71975 = P14_37310; ({ const Value t71976[] = {glue({TX(2543), y_37321, TX(2544), y_37321}), Value(1.6), TX(1424), Value(0.5)}; invoke(t71975, NM(1804), SITE(44291), t71976, uint32_t(4)); }); });
}
Value c2_37314 = ({ const Value t71977[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_37313) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_37313, Value(8.0)}), listed({Value((-70.0)), top2_37313, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_37313) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3624, undefined, t71977, uint32_t(8)); });
(void)({ const Value t71978 = P14_37310; ({ const Value t71979[] = {c2_37314, col_37311}; invoke(t71978, NM(181), SITE(44292), t71979, uint32_t(2)); }); });
(void)({ const Value t71980 = P14_37310; ({ const Value t71981[] = {c2_37314, Value(120.0), top2_37313, listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.4), G.SH_3633, Value(0.0)}), listed({Value(0.85), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71980, NM(236), SITE(44293), t71981, uint32_t(4)); }); });
(void)({ const Value t71982 = P14_37310; ({ const Value t71983[] = {c2_37314, Value(0.6), TX(2505), Value(0.6)}; invoke(t71982, NM(183), SITE(44294), t71983, uint32_t(4)); }); });
(void)({ Value t71985 = listed({Value(236.0), Value(82.0), Value((num(top2_37313) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4583(P14_37310, t71985, TX(12), made(SHAPE(665), {({ const Value t71984[] = {Value(236.0), Value((num(top2_37313) - 22.0)), Value(0.5)}; call(G.I_3623, undefined, t71984, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t71986 = P14_37310; ({ const Value t71987[] = {glue({TX(2545), Value((num(top2_37313) - 21.0))}), Value(4.0), col_37311, Value(1.0)}; invoke(t71986, NM(183), SITE(44295), t71987, uint32_t(4)); }); });
(void)({ const Value t71988 = P14_37310; ({ const Value t71989[] = {TX(2546), Value(1.1), TX(1424), Value(0.9)}; invoke(t71988, NM(1804), SITE(44296), t71989, uint32_t(4)); }); });
Value v_37315 = ({ const Value t71990[] = {Value((num(top2_37313) - 30.0)), Value(84.0), Value((num(top2_37313) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_3627, undefined, t71990, uint32_t(7)); });
(void)({ const Value t71991 = P14_37310; ({ const Value t71992[] = {v_37315, TX(1423)}; invoke(t71991, NM(181), SITE(44297), t71992, uint32_t(2)); }); });
(void)({ const Value t71993 = P14_37310; ({ const Value t71994[] = {v_37315, Value((num(top2_37313) - 30.0)), Value((num(top2_37313) - 13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t71993, NM(236), SITE(44298), t71994, uint32_t(4)); }); });
for (Walk t71995(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t71995.next();) { Value x_37322 = t71995.now();
(void)({ const Value t71996 = P14_37310; ({ const Value t71997[] = {({ const Value t71998[] = {Value((num(x_37322) - 4.0)), Value((num(top2_37313) - 1.0)), add(x_37322, Value(4.0)), add(top2_37313, Value(5.0)), Value(2.0)}; call(G.bx_3625, undefined, t71998, uint32_t(5)); }), TX(1426)}; invoke(t71996, NM(181), SITE(44299), t71997, uint32_t(2)); }); });
}
Value f3_37316 = ({ const Value t71999[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3624, undefined, t71999, uint32_t(6)); });
(void)({ const Value t72000 = P14_37310; ({ const Value t72001[] = {f3_37316, col_37311}; invoke(t72000, NM(96), SITE(44300), t72001, uint32_t(2)); }); });
(void)({ const Value t72002 = P14_37310; ({ const Value t72003[] = {f3_37316, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3633, Value(0.6)}), listed({Value(0.4), G.SH_3633, Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t72002, NM(1805), SITE(44301), t72003, uint32_t(4)); }); });
(void)({ const Value t72004 = P14_37310; ({ const Value t72005[] = {f3_37316, Value(0.6), TX(2505), Value(0.7)}; invoke(t72004, NM(1804), SITE(44302), t72005, uint32_t(4)); }); });
Value h4_37317 = ({ const Value t72006[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t72006, uint32_t(7)); });
(void)({ const Value t72007 = P14_37310; ({ const Value t72008[] = {h4_37317, col_37311}; invoke(t72007, NM(181), SITE(44303), t72008, uint32_t(2)); }); });
(void)({ const Value t72009 = P14_37310; ({ const Value t72010[] = {h4_37317, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.2), G.SH_3633, Value(0.0)}), listed({Value(0.8), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.45)})})}; invoke(t72009, NM(1803), SITE(44304), t72010, uint32_t(4)); }); });
(void)({ const Value t72011 = P14_37310; ({ const Value t72012[] = {h4_37317, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t72011, NM(236), SITE(44305), t72012, uint32_t(4)); }); });
(void)({ const Value t72013 = P14_37310; ({ const Value t72014[] = {h4_37317, Value(0.6), TX(2505), Value(0.7)}; invoke(t72013, NM(183), SITE(44306), t72014, uint32_t(4)); }); });
Value g_37318 = ({ const Value t72015[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_3627, undefined, t72015, uint32_t(7)); });
(void)({ const Value t72016 = P14_37310; ({ const Value t72017[] = {g_37318, TX(1423)}; invoke(t72016, NM(181), SITE(44307), t72017, uint32_t(2)); }); });
(void)({ const Value t72018[] = {P14_37310, ({ const Value t72019[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t72019, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3650, undefined, t72018, uint32_t(4)); });
{ double x_37323 = 4.0;
for (; (x_37323 < 42.0); (void)(x_37323 = (x_37323 + 5.0))) {
(void)({ const Value t72021 = P14_37310; ({ const Value t72022[] = {glue({TX(1643), Value(x_37323), TX(2547), ({ const Value t72023[] = {Value((x_37323 * 0.84))}; call(G.N4_3622, undefined, t72023, uint32_t(1)); }), TX(2548)}), Value(1.5), TX(2549), Value(0.8)}; invoke(t72021, NM(1804), SITE(44308), t72022, uint32_t(4)); }); });
} }
(void)({ const Value t72024 = P14_37310; ({ const Value t72025[] = {g_37318, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72024, NM(236), SITE(44309), t72025, uint32_t(4)); }); });
(void)({ const Value t72026 = P14_37310; ({ const Value t72027[] = {g_37318, Value(0.8), TX(1424), Value(0.6)}; invoke(t72026, NM(183), SITE(44310), t72027, uint32_t(4)); }); });
(void)({ const Value t72028 = P14_37310; ({ const Value t72029[] = {({ const Value t72030[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3625, undefined, t72030, uint32_t(5)); }), TX(1423)}; invoke(t72028, NM(96), SITE(44311), t72029, uint32_t(2)); }); });
(void)({ const Value t72031 = P14_37310; ({ const Value t72032[] = {({ const Value t72033[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3625, undefined, t72033, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t72031, NM(1804), SITE(44312), t72032, uint32_t(4)); }); });
(void)({ const Value t72034 = P14_37310; ({ const Value t72035[] = {TX(180), ({ const Value t72036[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3625, undefined, t72036, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t72034, NM(257), SITE(44313), t72035, uint32_t(3)); }); });
(void)({ const Value t72037 = P14_37310; ({ const Value t72038[] = {TX(1857), ({ const Value t72039[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3625, undefined, t72039, uint32_t(5)); })}; invoke(t72037, NM(257), SITE(44314), t72038, uint32_t(2)); }); });
Value b_37319 = ({ const Value t72040[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3624, undefined, t72040, uint32_t(4)); });
(void)({ const Value t72041 = P14_37310; ({ const Value t72042[] = {b_37319, TX(1423)}; invoke(t72041, NM(181), SITE(44315), t72042, uint32_t(2)); }); });
(void)({ const Value t72043 = P14_37310; ({ const Value t72044[] = {b_37319, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.35), TX(1424), Value(0.15)}), listed({Value(0.55), TX(1575), Value(0.5)}), listed({Value(0.72), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.55)})})}; invoke(t72043, NM(236), SITE(44316), t72044, uint32_t(4)); }); });
(void)({ const Value t72045 = P14_37310; ({ const Value t72046[] = {b_37319, Value(0.8), TX(1424), Value(0.6)}; invoke(t72045, NM(183), SITE(44317), t72046, uint32_t(4)); }); });
(void)({ const Value t72047 = P14_37310; ({ const Value t72048[] = {({ const Value t72049[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3626, undefined, t72049, uint32_t(3)); }), TX(1424)}; invoke(t72047, NM(96), SITE(44318), t72048, uint32_t(2)); }); });
(void)f4575(P14_37310, 74.0, 62.0, 4.6);
(void)({ const Value t72050 = P14_37310; ({ const Value t72051[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t72050, NM(573), SITE(44319), t72051, uint32_t(4)); }); });
for (Walk t72052(listed({Value(28.0)})); t72052.next();) { Value x_37324 = t72052.now();
(void)({ const Value t72053 = P14_37310; ({ const Value t72054[] = {({ const Value t72055[] = {Value((num(x_37324) - 5.0)), Value(46.0), add(x_37324, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3625, undefined, t72055, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t72053, NM(96), SITE(44320), t72054, uint32_t(3)); }); });
}
(void)({ const Value t72056 = P14_37310; ({ const Value t72057[] = {TX(2550), Value(1.8), TX(1423), Value(1.0)}; invoke(t72056, NM(1804), SITE(44321), t72057, uint32_t(4)); }); });
Value m3_37320 = ({ const Value t72058[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3625, undefined, t72058, uint32_t(5)); });
(void)({ const Value t72059 = P14_37310; ({ const Value t72060[] = {m3_37320, TX(1423)}; invoke(t72059, NM(96), SITE(44322), t72060, uint32_t(2)); }); });
(void)({ const Value t72061 = P14_37310; ({ const Value t72062[] = {m3_37320, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t72061, NM(1805), SITE(44323), t72062, uint32_t(4)); }); });
(void)({ const Value t72063 = P14_37310; ({ const Value t72064[] = {m3_37320, Value(0.5), TX(1424), Value(0.6)}; invoke(t72063, NM(1804), SITE(44324), t72064, uint32_t(4)); }); });
return undefined;
}
// outline2 135068
Value f4680(Value form2_37767, Value w_37768, Value h4_37769, Value turn5_37770) { Globals& G = *now_; 
Value f3_37771 = element(G.FORM3_4126, form2_37767); Value q2_37772 = Value(array()); double cs2_37773 = std::cos(num(turn5_37770)); double sn_37774 = std::sin(num(turn5_37770));
{ double i_37775 = 0.0;
for (; (i_37775 < 56.0); (i_37775 = (i_37775 + 1.0))) {
{
double a2_37776 = (((i_37775 / 56.0) * 2.0) * M_PI); double x_37777 = std::cos(a2_37776); double y_37778 = std::sin(a2_37776); Value n3_37779 = element(f3_37771, ((y_37778 >= 0.0) ? ((x_37777 >= 0.0) ? 0.0 : 1.0) : ((x_37777 < 0.0) ? 2.0 : 3.0))); double r_37780 = Jpow((Jpow(std::fabs(x_37777), num(n3_37779)) + Jpow(std::fabs(y_37778), num(n3_37779))), ((-1.0) / num(n3_37779))); double X_37781 = (((x_37777 * r_37780) * num(w_37768)) / 2.0); double Y_37782 = ((({ double t73026 = ((y_37778 * r_37780) * ({ double t73025 = (1.0 - num(element(f3_37771, 4.0))); (t73025 + ((num(element(f3_37771, 4.0)) * x_37777) * r_37780)); })); (t73026 + ((num(element(f3_37771, 5.0)) * x_37777) * r_37780)); }) * num(h4_37769)) / 2.0);
(void)({ const Value t73027 = q2_37772; ({ const Value t73028[] = {listed({Value(((X_37781 * cs2_37773) - (Y_37782 * sn_37774))), Value(((X_37781 * sn_37774) + (Y_37782 * cs2_37773)))})}; invoke(t73027, NM(2), SITE(44953), t73028, uint32_t(1)); }); });
}
} }
return q2_37772;
}
// soft9 137197
Value f4702(Value l_37901, Value x_37828) { 
{ double n3_37902 = 1.0;
for (; ({ double t73276 = n3_37902; less(Value(t73276), lengthOf(l_37901, SITE(45103)), 0); }); (n3_37902 = (n3_37902 + 1.0))) {
(void)({ const Value t73277 = x_37828; ({ Arr* t73278 = array(3); spread(t73278, element(l_37901, (n3_37902 - 1.0))); t73278->push(Value((num(({ Value t73279 = element(element(l_37901, (n3_37902 - 1.0)), 0.0); add(t73279, element(element(l_37901, n3_37902), 0.0)); })) / 2.0))); t73278->push(Value((num(({ Value t73280 = element(element(l_37901, (n3_37902 - 1.0)), 1.0); add(t73280, element(element(l_37901, n3_37902), 1.0)); })) / 2.0))); const Value t73278r = invoke(t73277, NM(212), SITE(45104), t73278->a, uint32_t(t73278->n)); keep(t73278); t73278r; }); });
} }
(void)({ const Value t73281 = x_37828; ({ Arr* t73282 = array(1); spread(t73282, element(l_37901, (num(lengthOf(l_37901, SITE(45105))) - 1.0))); const Value t73282r = invoke(t73281, NM(165), SITE(45106), t73282->a, uint32_t(t73282->n)); keep(t73282); t73282r; }); });
return undefined;
}
// function 140779
Value w4724(const Call& c) { (void)c;   const Value x_38106 = c.fn->held_()[0]; const Value P14_38121 = c.fn->held_()[1];  Value p_38142 = c[0]; Value n3_38143 = c[1]; 
return ({ const Value t73754 = x_38106; const Value t73755 = element(t73754, (truthy(n3_38143) ? TX(102) : TX(103))); ({ Arr* t73756 = array(1); spread(t73756, ({ Arr* t73757 = array(1); spread(t73757, p_38142); const Value t73757r = call(P14_38121, undefined, t73757->a, uint32_t(t73757->n)); keep(t73757); t73757r; })); const Value t73756r = call(t73755, t73754, t73756->a, uint32_t(t73756->n)); keep(t73756); t73756r; }); });
}
// function 141862
Value w4750(const Call& c) { (void)c;     Value g2_38272 = c[0]; 
return lengthOf(get(g2_38272, NM(1391), SITE(45575)), SITE(45576));
}
// function 145907
Value w4787(const Call& c) { (void)c;   Box* n3_38472 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_38475 = c[0]; 
return Value((((((num(n3_38472->v) - num(g2_38475)) == 0.0) || ((num(n3_38472->v) - num(g2_38475)) == 3.0)) || ((num(n3_38472->v) - num(g2_38475)) == 4.0)) || ((num(n3_38472->v) - num(g2_38475)) > 5.0)));
}
// function 146528
Value w4794(const Call& c) { (void)c;   const Value x_38487 = c.fn->held_()[0];  Value l2_38503 = c[0]; 
return get(({ const Value t74481 = x_38487; ({ const Value t74482[] = {l2_38503}; invoke(t74481, NM(26), SITE(45832), t74482, uint32_t(1)); }); }), NM(27), SITE(45833));
}
// R3 152988
Value f4990(bool win3_39216, Value why_39217, double margin_39218) { Globals& G = *now_; if (missing(margin_39218)) margin_39218 = 0.0; 
return made(SHAPE(758), {Value(win3_39216), why_39217, Value((truthy(margin_39218) ? Jmax(0.001, num(({ const Value t76125[] = {Value(std::fabs(margin_39218))}; call(G.r3_4597, undefined, t76125, uint32_t(1)); }))) : 0.0))});
}
// eventInfo 154504
Value f5076(Value s2_39516, Value key7_39517) { Globals& G = *now_; 
const Value t77085 = listOf(({ const Value t77083 = key7_39517; ({ const Value t77084[] = {TX(115)}; invoke(t77083, NM(20), SITE(48297), t77084, uint32_t(1)); }); })); Value k_39518 = element(t77085, 0.0); Value x_39519 = element(t77085, 1.0); Value q2_39520 = made(SHAPE(786), {key7_39517, k_39518});
if (equal(k_39518, TX(3228))) {
return ({ Obj* t77086 = object(8); copyInto(t77086, q2_39520); t77086->put(NM(64), (equal(x_39519, TX(3235)) ? TX(3233) : TX(3234))); t77086->put(NM(263), TX(2962)); t77086->put(NM(2017), Value(G.FRIDAY_4657)); t77086->put(NM(1337), Value(2.0)); t77086->put(NM(2090), Value(6.0)); t77086->put(NM(962), Value(0.0)); t77086->put(NM(37), (equal(x_39519, TX(3235)) ? TX(3236) : TX(3237))); Value{t77086}; });
}
if (equal(k_39518, TX(528))) {
{
Value c2_39521 = element(G.CLASSES_4646, x_39519);
return ({ Obj* t77087 = object(15); copyInto(t77087, q2_39520); t77087->put(NM(2057), x_39519); t77087->put(NM(64), glue({TX(3238), Value((num(get(s2_39516, NM(1900), SITE(48298))) / 2.0)), TX(2680), get(c2_39521, NM(64), SITE(48299))})); t77087->put(NM(263), TX(2961)); t77087->put(NM(2017), get(c2_39521, NM(2017), SITE(48300))); t77087->put(NM(2091), get(c2_39521, NM(2091), SITE(48301))); t77087->put(NM(2018), get(c2_39521, NM(2018), SITE(48302))); t77087->put(NM(1337), Value(2.0)); t77087->put(NM(2090), Value(1.0)); t77087->put(NM(962), Value(4.0)); t77087->put(NM(2052), Value(true)); t77087->put(NM(1054), get(c2_39521, NM(1054), SITE(48303))); t77087->put(NM(624), get(c2_39521, NM(624), SITE(48304))); t77087->put(NM(635), get(c2_39521, NM(635), SITE(48305))); t77087->put(NM(37), glue({TX(3239), (less(get(c2_39521, NM(1054), SITE(48307)), Value(8.0), 0) ? TX(2) : add(({ const Value t77088[] = {get(c2_39521, NM(1054), SITE(48306))}; call(G.sec5_4601, undefined, t77088, uint32_t(1)); }), TX(3240))), (less(get(c2_39521, NM(624), SITE(48310)), Value(25.0), 0) ? add(({ Value t77090 = add((less(get(c2_39521, NM(1054), SITE(48308)), Value(8.0), 0) ? TX(17) : TX(3241)), TX(3242)); add(t77090, ({ const Value t77089[] = {get(c2_39521, NM(624), SITE(48309))}; call(G.sec5_4601, undefined, t77089, uint32_t(1)); })); }), TX(2683)) : TX(2)), TX(2801)})); Value{t77087}; });
}
}
if (equal(k_39518, TX(3165))) {
{
Value g_39522 = element(G.GROUPS2_4648, x_39519);
return ({ Obj* t77091 = object(13); copyInto(t77091, q2_39520); t77091->put(NM(2092), x_39519); t77091->put(NM(64), glue({TX(3243), get(g_39522, NM(64), SITE(48311))})); t77091->put(NM(263), TX(2961)); t77091->put(NM(2017), get(g_39522, NM(2017), SITE(48312))); t77091->put(NM(2018), get(g_39522, NM(2018), SITE(48313))); t77091->put(NM(1337), Value(2.0)); t77091->put(NM(2090), Value(1.0)); t77091->put(NM(962), Value(3.0)); t77091->put(NM(1391), get(g_39522, NM(1391), SITE(48314))); t77091->put(NM(1737), Value(true)); t77091->put(NM(635), get(g_39522, NM(635), SITE(48315))); t77091->put(NM(37), (equal(x_39519, TX(3250)) ? TX(3244) : glue({TX(3245), (equal(x_39519, TX(2578)) ? TX(3246) : TX(3247)), TX(3248), ({ const Value t77092[] = {Value((num(({ const Value t77093 = global(NM(14), SITE(48316)); ({ Arr* t77094 = array(1); spread(t77094, ({ const Value t77095 = get(g_39522, NM(1391), SITE(48317)); ({ const Value t77096[] = {Value(function(w5077, "", 1, {}, 2))}; invoke(t77095, NM(16), SITE(48318), t77096, uint32_t(1)); }); })); const Value t77094r = invoke(t77093, NM(287), SITE(48319), t77094->a, uint32_t(t77094->n)); keep(t77094); t77094r; }); })) * 0.985))}; call(G.sec5_4601, undefined, t77092, uint32_t(1)); }), TX(3249)}))); Value{t77091}; });
}
}
if (equal(k_39518, TX(192))) {
return ({ Obj* t77097 = object(15); copyInto(t77097, q2_39520); t77097->put(NM(56), TX(3026)); t77097->put(NM(1745), TX(192)); t77097->put(NM(364), TX(2409)); t77097->put(NM(64), element(get(G.SAY2_3309, NM(2093), SITE(48320)), 0.0)); t77097->put(NM(263), TX(2962)); t77097->put(NM(2017), Value(40.0)); t77097->put(NM(2018), listed({Value(500.0), Value(180.0), Value(70.0)})); t77097->put(NM(1337), Value(5.0)); t77097->put(NM(2090), Value(0.0)); t77097->put(NM(962), Value(3.0)); t77097->put(NM(2052), Value(true)); t77097->put(NM(1324), Value(true)); t77097->put(NM(635), Value(2.0)); t77097->put(NM(37), TX(3251)); Value{t77097}; });
}
if (equal(k_39518, TX(3227))) {
return ({ Obj* t77098 = object(13); copyInto(t77098, q2_39520); t77098->put(NM(56), TX(3026)); t77098->put(NM(64), TX(3252)); t77098->put(NM(263), TX(2961)); t77098->put(NM(2017), Value(25.0)); t77098->put(NM(2018), listed({Value(200.0), Value(50.0), Value(0.0)})); t77098->put(NM(1337), Value(0.0)); t77098->put(NM(2090), Value(1.0)); t77098->put(NM(962), Value(2.0)); t77098->put(NM(2052), Value(true)); t77098->put(NM(857), Value(true)); t77098->put(NM(635), Value(3.0)); t77098->put(NM(37), TX(3253)); Value{t77098}; });
}
if (equal(k_39518, TX(3026))) {
return ({ Obj* t77099 = object(12); copyInto(t77099, q2_39520); t77099->put(NM(64), TX(3254)); t77099->put(NM(263), TX(2961)); t77099->put(NM(2017), Value(50.0)); t77099->put(NM(2018), listed({Value(1000.0), Value(350.0), Value(140.0)})); t77099->put(NM(1337), Value(0.0)); t77099->put(NM(2090), Value(0.0)); t77099->put(NM(962), Value(3.0)); t77099->put(NM(2052), Value(true)); t77099->put(NM(1324), Value(true)); t77099->put(NM(635), Value(5.0)); t77099->put(NM(37), TX(3255)); Value{t77099}; });
}
if (truthy(({ const bool t77100 = equal(k_39518, TX(3256)); !t77100 ? Value(t77100) : x_39519; }))) {
return ({ Obj* t77101 = object(14); copyInto(t77101, q2_39520); t77101->put(NM(64), TX(3257)); t77101->put(NM(263), TX(2961)); t77101->put(NM(2017), Value(600.0)); t77101->put(NM(2091), Value(150.0)); t77101->put(NM(2018), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t77101->put(NM(1337), Value(2.0)); t77101->put(NM(2090), Value(1.0)); t77101->put(NM(962), Value(6.0)); t77101->put(NM(2052), Value(true)); t77101->put(NM(1434), Value(0.62)); t77101->put(NM(635), Value(25.0)); t77101->put(NM(2094), Value(200.0)); t77101->put(NM(37), TX(3258)); Value{t77101}; });
}
if (equal(k_39518, TX(3256))) {
return ({ Obj* t77102 = object(14); copyInto(t77102, q2_39520); t77102->put(NM(64), TX(3259)); t77102->put(NM(263), TX(2961)); t77102->put(NM(2017), Value(250.0)); t77102->put(NM(2091), Value(75.0)); t77102->put(NM(2018), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t77102->put(NM(1337), Value(2.0)); t77102->put(NM(2090), Value(1.0)); t77102->put(NM(962), Value(5.0)); t77102->put(NM(2052), Value(true)); t77102->put(NM(1434), Value(0.8)); t77102->put(NM(635), Value(12.0)); t77102->put(NM(2094), Value(120.0)); t77102->put(NM(37), TX(3260)); Value{t77102}; });
}
if (equal(k_39518, TX(2448))) {
{
Value w_39524 = (equal(x_39519, TX(182)) ? G.VILLAGE_4745 : ({ Value t77104; t77104 = ({ const Value t77105 = element(G.LAND_4744, x_39519); if (t77105.none()) goto L77103; get(t77105, NM(1447), SITE(48321)); }); L77103: t77104; }));
return ({ const Value t77119 = w_39524; !truthy(t77119) ? t77119 : ({ Obj* t77106 = object(18); copyInto(t77106, q2_39520); t77106->put(NM(56), TX(3256)); t77106->put(NM(1447), ({ const Value t77107 = get(w_39524, NM(78), SITE(48322)); truthy(t77107) ? t77107 : x_39519; })); t77106->put(NM(1745), ({ const Value t77108 = get(w_39524, NM(1745), SITE(48323)); truthy(t77108) ? t77108 : TX(2); })); t77106->put(NM(364), ({ const Value t77109 = get(w_39524, NM(364), SITE(48324)); truthy(t77109) ? t77109 : TX(2); })); t77106->put(NM(64), get(w_39524, NM(64), SITE(48325))); t77106->put(NM(263), TX(2961)); t77106->put(NM(2017), get(w_39524, NM(2017), SITE(48326))); t77106->put(NM(2018), ({ const Value t77111 = ({ Arr* t77110 = array(2); spread(t77110, get(w_39524, NM(2018), SITE(48327))); t77110->push(Value(0.0)); Value{t77110}; }); ({ const Value t77112[] = {Value(0.0), Value(5.0)}; invoke(t77111, NM(211), SITE(48328), t77112, uint32_t(2)); }); })); t77106->put(NM(1337), get(w_39524, NM(1337), SITE(48329))); t77106->put(NM(2090), Value(1.0)); t77106->put(NM(962), Value(4.0)); t77106->put(NM(2052), Value(true)); t77106->put(NM(1434), Value(0.95)); t77106->put(NM(635), Value(8.0)); t77106->put(NM(1500), get(w_39524, NM(1500), SITE(48330))); t77106->put(NM(2094), ({ const Value t77113[] = {Value((80.0 + (num(get(w_39524, NM(1500), SITE(48331))) * 0.45)))}; call(G.round52_4600, undefined, t77113, uint32_t(1)); })); t77106->put(NM(37), glue({get(w_39524, NM(37), SITE(48332)), TX(197), (truthy(get(w_39524, NM(78), SITE(48341))) ? glue({TX(3261), get(w_39524, NM(1500), SITE(48333)), TX(1834)}) : (equal(x_39519, G.here_4771) ? glue({get(w_39524, NM(1500), SITE(48334)), TX(3262)}) : (truthy(({ const Value t77118 = ({ const Value t77114 = listed({TX(35), TX(42)}); ({ const Value t77115[] = {x_39519}; invoke(t77114, NM(277), SITE(48339), t77115, uint32_t(1)); }); }); !truthy(t77118) ? t77118 : ({ const Value t77116 = listed({TX(35), TX(42)}); ({ const Value t77117[] = {G.here_4771}; invoke(t77116, NM(277), SITE(48340), t77117, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4744, x_39519), NM(64), SITE(48335)), TX(2680), get(w_39524, NM(1500), SITE(48336)), TX(3262)}) : glue({get(element(G.LAND_4744, x_39519), NM(64), SITE(48337)), TX(3263), get(w_39524, NM(1500), SITE(48338)), TX(1834)})))), TX(2801)})); Value{t77106}; }); });
}
}
if (equal(k_39518, TX(3226))) {
return ({ Obj* t77120 = object(9); copyInto(t77120, q2_39520); t77120->put(NM(64), TX(3264)); t77120->put(NM(263), TX(2961)); t77120->put(NM(2017), Value(150.0)); t77120->put(NM(1337), Value(num(x_39519))); t77120->put(NM(2090), Value(0.0)); t77120->put(NM(962), Value(0.0)); t77120->put(NM(1449), Value(2.0)); t77120->put(NM(37), glue({TX(3265), ({ Value t77121 = listed({TX(2), TX(2), TX(2), TX(3266), TX(3267)}); element(t77121, num(x_39519)); }), TX(3268)})); Value{t77120}; });
}
if (equal(k_39518, TX(3172))) {
return ({ Obj* t77122 = object(12); copyInto(t77122, q2_39520); t77122->put(NM(64), (truthy(({ const Value t77128 = ({ const Value t77123 = G.GROUPC_4814; ({ const Value t77124[] = {Value(num(x_39519))}; invoke(t77123, NM(277), SITE(48342), t77124, uint32_t(1)); }); }); !truthy(t77128) ? t77128 : ({ const Value t77125 = G.GROUPC_4814; ({ const Value t77126[] = {({ const Value t77127[] = {Value(num(x_39519))}; call(G.foeOf_4815, undefined, t77127, uint32_t(1)); })}; invoke(t77125, NM(277), SITE(48343), t77126, uint32_t(1)); }); }); })) ? TX(3269) : TX(3270))); t77122->put(NM(263), TX(2961)); t77122->put(NM(2017), Value(0.0)); t77122->put(NM(1337), Value(2.0)); t77122->put(NM(2090), Value(1.0)); t77122->put(NM(962), Value(1.0)); t77122->put(NM(1737), Value(true)); t77122->put(NM(910), Value(num(x_39519))); t77122->put(NM(2018), listed({Value(2000.0), Value(1000.0)})); t77122->put(NM(635), Value(8.0)); t77122->put(NM(37), glue({TX(3271), ({ const Value t77129[] = {Value(num(x_39519))}; call(G.carName_4616, undefined, t77129, uint32_t(1)); }), TX(3272), ({ const Value t77130[] = {({ const Value t77131[] = {Value(num(x_39519))}; call(G.foeOf_4815, undefined, t77131, uint32_t(1)); })}; call(G.carName_4616, undefined, t77130, uint32_t(1)); }), TX(3273)})); Value{t77122}; });
}
if (equal(k_39518, TX(3229))) {
{
Value g_39525 = ({ Value t77132 = get(s2_39516, NM(1934), SITE(48344)); element(t77132, num(x_39519)); });
if (!truthy(g_39525)) {
return null;
}
return ({ Obj* t77133 = object(10); copyInto(t77133, q2_39520); t77133->put(NM(64), glue({TX(3274), get(({ Value t77134 = G.RIVALS_4663; element(t77134, get(g_39525, NM(1756), SITE(48345))); }), NM(115), SITE(48346))})); t77133->put(NM(263), TX(2962)); t77133->put(NM(2017), Value(0.0)); t77133->put(NM(1337), get(g_39525, NM(1337), SITE(48347))); t77133->put(NM(2090), Value(0.0)); t77133->put(NM(962), Value(1.0)); t77133->put(NM(236), g_39525); t77133->put(NM(1737), Value(true)); t77133->put(NM(37), (truthy(get(g_39525, NM(808), SITE(48349))) ? TX(3275) : glue({({ const Value t77135[] = {get(g_39525, NM(2066), SITE(48348))}; call(G.money_4599, undefined, t77135, uint32_t(1)); }), TX(3276)}))); Value{t77133}; });
}
}
return null;
}
// function 154701
Value w5103(const Call& c) { Globals& G = *now_; (void)c;   const Value e_39588 = c.fn->held_()[0];  Value x_39594 = c[0]; Value y_39595 = c[1]; 
return Value(({ Value t77502 = ({ const Value t77500[] = {element(get(e_39588, NM(2100), SITE(48709)), x_39594)}; call(G.isRival_4717, undefined, t77500, uint32_t(1)); }); (num(t77502) - num(({ const Value t77501[] = {element(get(e_39588, NM(2100), SITE(48710)), y_39595)}; call(G.isRival_4717, undefined, t77501, uint32_t(1)); }))); }));
}
// usual2 154736
Value f5107(Value s2_39607, Value e_39608) { Globals& G = *now_; 

if (truthy(get(e_39608, NM(2107), SITE(48720)))) {
return Value((f5108(get(e_39608, NM(2107), SITE(48721)), e_39608, s2_39607) * 1.01));
}
Value f3_39610 = ({ const Value t77513[] = {e_39608, get(e_39608, NM(2099), SITE(48722))}; call(G.fieldOf_4824, undefined, t77513, uint32_t(2)); }); Value p_39611 = ({ const Value t77514[] = {s2_39607, get(e_39608, NM(2099), SITE(48723))}; call(G.person5_4718, undefined, t77514, uint32_t(2)); });
return (truthy(f3_39610) ? Value(({ double t77515 = f5108(get(f3_39610, NM(110), SITE(48724)), e_39608, s2_39607); (t77515 * num(get(f3_39610, NM(135), SITE(48725)))); })) : ({ double t77521 = ({ double t77516 = f5108(get(p_39611, NM(110), SITE(48726)), e_39608, s2_39607); (t77516 * num(get(p_39611, NM(854), SITE(48727)))); }); add(Value(t77521), ({ const Value t77520 = ({ Value t77518; t77518 = ({ const Value t77519 = get(e_39608, NM(236), SITE(48728)); if (t77519.none()) goto L77517; get(t77519, NM(381), SITE(48729)); }); L77517: t77518; }); truthy(t77520) ? t77520 : Value(0.0); })); }));
}
// seasonEnd 155325
Value f5153(Value s2_39825) { Globals& G = *now_; 
Value o_39826 = made(SHAPE(818), {get(s2_39825, NM(395), SITE(49870)), Value(array()), get(s2_39825, NM(1948), SITE(49871)), Value(array())});
for (Walk t78561(({ const Value t78562 = global(NM(50), SITE(49872)); ({ const Value t78563[] = {G.CLASSES_4646}; invoke(t78562, NM(442), SITE(49873), t78563, uint32_t(1)); }); })); t78561.next();) { Value c2_39828 = t78561.now();
{
Value l_39829 = f4995(s2_39825, c2_39828); Value k_39830 = ({ const Value t78564 = l_39829; ({ const Value t78565[] = {Value(function(w5154, "", 1, {}, 2))}; invoke(t78564, NM(500), SITE(49874), t78565, uint32_t(1)); }); });
if ((less(k_39830, Value(0.0), 3) && less(get(element(l_39829, k_39830), NM(2030), SITE(49875)), Value(16.0), 1))) {
{
(void)({ const Value t78566 = get(o_39826, NM(2151), SITE(49876)); ({ const Value t78567[] = {made(SHAPE(819), {c2_39828, lengthOf(({ const Value t78571 = ({ const Value t78568 = global(NM(50), SITE(49877)); ({ const Value t78569[] = {({ const Value t78570 = get(element(get(s2_39825, NM(2030), SITE(49878)), c2_39828), NM(2058), SITE(49879)); truthy(t78570) ? t78570 : Value(object()); })}; invoke(t78568, NM(1296), SITE(49880), t78569, uint32_t(1)); }); }); ({ const Value t78572[] = {global(NM(501), SITE(49881))}; invoke(t78571, NM(52), SITE(49882), t78572, uint32_t(1)); }); }), SITE(49883)), add(k_39830, Value(1.0)), get(element(l_39829, k_39830), NM(2030), SITE(49884)), get(element(l_39829, 0.0), NM(64), SITE(49885))})}; invoke(t78566, NM(2), SITE(49886), t78567, uint32_t(1)); }); });
if (equal(k_39830, Value(0.0))) {
{
(void)({ const Value t78573 = get(o_39826, NM(1938), SITE(49887)); ({ const Value t78574[] = {c2_39828}; invoke(t78573, NM(2), SITE(49888), t78574, uint32_t(1)); }); });
(void)({ const Value t78575 = get(s2_39825, NM(2036), SITE(49889)); ({ const Value t78576[] = {made(SHAPE(820), {get(s2_39825, NM(395), SITE(49890)), c2_39828})}; invoke(t78575, NM(2), SITE(49891), t78576, uint32_t(1)); }); });
if (!equal(c2_39828, TX(3581))) {
(void)({ Value t78580 = ({ const Value t78578 = get(s2_39825, NM(1925), SITE(49895)); Value t78577 = get(t78578, NM(635), SITE(49893)); if (!truthy(t78577)) { t78577 = Value(object()); set(t78578, NM(635), t78577, SITE(49894)); } t78577; }); ({ const Value t78579 = get(s2_39825, NM(395), SITE(49892)); put(t78580, c2_39828, t78579); t78579; }); });
}
(void)({ const Value t78581[] = {s2_39825, Value(10.0)}; call(G.known2_4680, undefined, t78581, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4647, k_39830))) {
(void)({ const Value t78585 = ({ Value t78584 = ({ const Value t78582 = get(o_39826, NM(2153), SITE(49896)); truthy(t78582) ? t78582 : Value(0.0); }); add(t78584, f4980(s2_39825, Value(({ Value t78583 = get(element(G.CLASSES_4646, c2_39828), NM(1938), SITE(49897)); (num(t78583) * num(element(G.FUND_4647, k_39830))); })), TX(3022), Value(false))); }); set(o_39826, NM(2153), t78585, SITE(49898)); t78585; });
}
}
}
}
}
(void)({ const Value t78589 = ({ const Value t78588 = ({ const Value t78586 = get(o_39826, NM(1938), SITE(49899)); ({ const Value t78587[] = {TX(3581)}; invoke(t78586, NM(277), SITE(49900), t78587, uint32_t(1)); }); }); !truthy(t78588) ? t78588 : Value(!truthy(get(get(s2_39825, NM(1925), SITE(49901)), NM(1800), SITE(49902)))); }); set(o_39826, NM(2154), t78589, SITE(49903)); t78589; });
if (truthy(get(o_39826, NM(2154), SITE(49904)))) {
(void)({ Value t78591 = get(s2_39825, NM(1925), SITE(49906)); ({ const Value t78590 = get(s2_39825, NM(395), SITE(49905)); set(t78591, NM(1800), t78590, SITE(49907)); t78590; }); });
}
(void)({ const Value t78594 = (truthy(lengthOf(get(o_39826, NM(2151), SITE(49910)), SITE(49911))) ? ({ const Value t78592 = get(o_39826, NM(2151), SITE(49908)); ({ const Value t78593[] = {Value(function(w5155, "", 1, {}, 2))}; invoke(t78592, NM(16), SITE(49909), t78593, uint32_t(1)); }); }) : listed({TX(3582)})); set(o_39826, NM(246), t78594, SITE(49912)); t78594; });
Value main_39827 = ({ const Value t78595 = get(o_39826, NM(2151), SITE(49913)); ({ const Value t78596[] = {Value(function(w5156, "", 1, {}, 2))}; invoke(t78595, NM(52), SITE(49914), t78596, uint32_t(1)); }); });
for (Walk t78597((truthy(lengthOf(main_39827, SITE(49917))) ? main_39827 : ({ const Value t78598 = get(o_39826, NM(2151), SITE(49915)); ({ const Value t78599[] = {Value(0.0), Value(1.0)}; invoke(t78598, NM(211), SITE(49916), t78599, uint32_t(2)); }); }))); t78597.next();) { Value p_39834 = t78597.now();
(void)({ const Value t78600[] = {s2_39825, glue({TX(3583), (equal(get(p_39834, NM(929), SITE(49924)), Value(1.0)) ? glue({get(({ Value t78601 = G.CLASSES_4646; element(t78601, get(p_39834, NM(2057), SITE(49918))); }), NM(64), SITE(49919)), TX(3584)}) : glue({({ const Value t78602[] = {({ const Value t78603[] = {get(p_39834, NM(929), SITE(49920))}; call(G.nth_4831, undefined, t78603, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78602, uint32_t(1)); }), TX(3474), get(({ Value t78604 = G.CLASSES_4646; element(t78604, get(p_39834, NM(2057), SITE(49921))); }), NM(64), SITE(49922)), TX(2762), get(p_39834, NM(457), SITE(49923)), TX(3585)}))}), (equal(get(p_39834, NM(929), SITE(49925)), Value(1.0)) ? TX(2786) : TX(2))}; call(G.note_4676, undefined, t78600, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_39826, NM(2151), SITE(49926)), SITE(49927)))) {
(void)({ const Value t78605[] = {s2_39825, TX(3586)}; call(G.note_4676, undefined, t78605, uint32_t(2)); });
}
if (truthy(get(o_39826, NM(2154), SITE(49928)))) {
(void)({ const Value t78606[] = {s2_39825, TX(3587), TX(2786)}; call(G.note_4676, undefined, t78606, uint32_t(3)); });
}
if (f5157(s2_39825, o_39826)) {
(void)({ const Value t78607 = get(o_39826, NM(246), SITE(49929)); ({ const Value t78608[] = {glue({TX(3588), ({ const Value t78609[] = {Value(33.0)}; call(G.carName_4616, undefined, t78609, uint32_t(1)); }), TX(3589)})}; invoke(t78607, NM(2), SITE(49930), t78608, uint32_t(1)); }); });
}
(void)({ const Value t78610 = o_39826; set(s2_39825, NM(479), t78610, SITE(49931)); t78610; });
return undefined;
}
// function 156556
Value w5254(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40169 = c[0]; 
(void)({ const Value t79582[] = {p2_40169, listed({listed({TX(3824), Value(0.295), Value(0.052), TX(3825)}), listed({TX(3826), Value(0.242), Value(0.052), TX(3825)}), listed({Value(toStr(({ const Value t79583 = get(s2_40123, NM(2047), SITE(50675)); !t79583.none() ? t79583 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3686)})}), made(SHAPE(840), {Value(0.62), Value(0.36), TX(3827), TX(3828)})}; call(G.plate2_1538, undefined, t79582, uint32_t(3)); });
(void)({ const Value t79584 = p2_40169; ({ const Value t79585[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3829)}; invoke(t79584, NM(221), SITE(50676), t79585, uint32_t(3)); }); });
return undefined;
}
// function 158112
Value w5402(const Call& c) { (void)c;   const Value n3_40653 = c.fn->held_()[0]; const Value c2_40652 = c.fn->held_()[1]; const Value d_40635 = c.fn->held_()[2];  Value p3_40654 = c[0]; 
return ({ const Value t80701 = p3_40654; ({ const Value t80702[] = {(equal(n3_40653, Value(0.0)) ? TX(4065) : TX(4066)), f5395(c2_40652, d_40635), Value(0.0)}; invoke(t80701, NM(217), SITE(51319), t80702, uint32_t(3)); }); });
}
// function 159561
Value w5495(const Call& c) { (void)c;     Value p2_41014 = c[0]; 
(void)({ const Value t81815 = p2_41014; ({ const Value t81816[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4239)}; invoke(t81815, NM(126), SITE(51919), t81816, uint32_t(5)); }); });
(void)({ const Value t81817 = p2_41014; ({ const Value t81818[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4240)}; invoke(t81817, NM(126), SITE(51920), t81818, uint32_t(5)); }); });
return undefined;
}
// function 159977
Value w5549(const Call& c) { (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p3_41116 = c[0]; 
(void)({ const Value t82155 = p3_41116; ({ const Value t82156[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(880), {Value(1.0)})}; invoke(t82155, NM(930), SITE(52109), t82156, uint32_t(5)); }); });
(void)({ const Value t82157 = p3_41116; ({ const Value t82158[] = {Value(0.0), Value(0.07), Value(function(w5550, "", 1, {t_41095}, 2)), Value(0.0), Value(0.7)}; invoke(t82157, NM(431), SITE(52110), t82158, uint32_t(5)); }); });
return undefined;
}
// v10 160160
Value f5552(Value p_41125, Value s2_41126) { Globals& G = *now_; if (missing(s2_41126)) s2_41126 = Value(object()); 
(void)f1767(p_41125, Value(5.0), made(SHAPE(331), {Value(0.0), TX(217)}));
double a2_41127 = (-0.4175);
(void)({ const Value t82173 = p_41125; ({ const Value t82174[] = {Value((a2_41127 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4340), Value(0.0)}; invoke(t82173, NM(126), SITE(52118), t82174, uint32_t(6)); }); });
for (Walk t82175(listed({Value(1.0), Value(0.0)})); t82175.next();) { Value far7_41131 = t82175.now();
{ double q2_41132 = 0.0;
for (; (q2_41132 < 5.0); (q2_41132 = (q2_41132 + 1.0))) {
{
double x_41133 = ({ double t82177 = f5553(q2_41132, a2_41127); (t82177 + (truthy(far7_41131) ? 0.05 : 0.0)); }); double y_41134 = (truthy(far7_41131) ? 0.515 : 0.49); Value c2_41135 = (truthy(far7_41131) ? TX(4341) : TX(1661)); double h4_41136 = 0.115;
(void)({ const Value t82178 = p_41125; ({ const Value t82179[] = {glue({TX(1643), Value((x_41133 - 0.02)), TX(197), Value(y_41134), TX(1525), Value((x_41133 - 0.02)), TX(197), Value((y_41134 + (h4_41136 * 0.6))), TX(197), Value((x_41133 - 0.036)), TX(197), Value((y_41134 + h4_41136)), TX(1891), Value((x_41133 + 0.036)), TX(1525), Value((x_41133 + 0.02)), TX(197), Value((y_41134 + (h4_41136 * 0.6))), TX(197), Value((x_41133 + 0.02)), TX(197), Value(y_41134), TX(3696)}), ({ const Value t82180 = p_41125; ({ const Value t82181[] = {Value((x_41133 - 0.036)), Value(0.0), Value((x_41133 + 0.036)), Value(0.0), listed({Value(0.0), TX(1658)}), listed({Value(0.45), c2_41135}), listed({Value(1.0), TX(1679)})}; invoke(t82180, NM(236), SITE(52119), t82181, uint32_t(7)); }); }), G.INK13_5082, Value(0.005)}; invoke(t82178, NM(217), SITE(52120), t82179, uint32_t(4)); }); });
(void)({ const Value t82182 = p_41125; ({ const Value t82183[] = {Value(x_41133), Value((y_41134 + h4_41136)), Value(0.036), Value(0.009), TX(1691), G.INK13_5082, Value(0.004)}; invoke(t82182, NM(216), SITE(52121), t82183, uint32_t(7)); }); });
if ((!truthy(far7_41131) && ((q2_41132 == 1.0) || (q2_41132 == 3.0)))) {
{
(void)({ const Value t82184 = p_41125; ({ const Value t82185[] = {glue({TX(1643), Value((x_41133 - 0.031)), TX(197), Value((y_41134 + h4_41136)), TX(1525), Value((x_41133 - 0.02)), TX(197), Value(((y_41134 + h4_41136) + 0.02)), TX(197), Value((x_41133 - 0.006)), TX(197), Value(((y_41134 + h4_41136) + 0.012)), TX(1525), Value((x_41133 + 0.008)), TX(197), Value(((y_41134 + h4_41136) + 0.026)), TX(197), Value((x_41133 + 0.031)), TX(197), Value((y_41134 + h4_41136)), TX(1525), Value(x_41133), TX(197), Value(((y_41134 + h4_41136) - 0.012)), TX(197), Value((x_41133 - 0.031)), TX(197), Value((y_41134 + h4_41136)), TX(3696)}), TX(4342), Value(0.0)}; invoke(t82184, NM(217), SITE(52122), t82185, uint32_t(3)); }); });
(void)({ const Value t82186 = p_41125; ({ const Value t82187[] = {Value((x_41133 + 0.01)), Value(((y_41134 + h4_41136) + 0.008)), Value(0.005), TX(4343), Value(0.0)}; invoke(t82186, NM(112), SITE(52123), t82187, uint32_t(5)); }); });
if ((q2_41132 == 3.0)) {
{
(void)({ const Value t82188 = p_41125; ({ const Value t82189[] = {glue({TX(1643), Value(x_41133), TX(197), Value(((y_41134 + h4_41136) + 0.012)), TX(1525), Value((x_41133 - 0.006)), TX(197), Value(((y_41134 + h4_41136) + 0.05)), TX(197), Value((x_41133 - 0.024)), TX(197), Value(((y_41134 + h4_41136) + 0.062)), TX(1643), Value(x_41133), TX(197), Value(((y_41134 + h4_41136) + 0.012)), TX(1525), Value((x_41133 + 0.004)), TX(197), Value(((y_41134 + h4_41136) + 0.04)), TX(197), Value((x_41133 + 0.02)), TX(197), Value(((y_41134 + h4_41136) + 0.046))}), Value(0.0), TX(4344), Value(0.005)}; invoke(t82188, NM(217), SITE(52124), t82189, uint32_t(4)); }); });
}
}
(void)({ const Value t82190 = p_41125; ({ const Value t82191[] = {glue({TX(1643), Value((x_41133 - 0.024)), TX(197), Value(((y_41134 + h4_41136) - 0.02)), TX(4345)}), Value(0.0), TX(4342), Value(0.006)}; invoke(t82190, NM(217), SITE(52125), t82191, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t82192 = p_41125; ({ const Value t82193[] = {Value((a2_41127 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1676), Value(0.0)}; invoke(t82192, NM(126), SITE(52126), t82193, uint32_t(6)); }); });
Value R3_41129 = ({ const Value t82194[] = {Value(5.0)}; call(G.rng6_5085, undefined, t82194, uint32_t(1)); });
{ double n3_41137 = 0.0;
for (; (n3_41137 < 16.0); (n3_41137 = (n3_41137 + 1.0))) {
{
double x_41138 = ((a2_41127 + 0.06) + (num(call(R3_41129, undefined, nullptr, uint32_t(0))) * 0.66)); double y_41139 = (0.274 + (num(call(R3_41129, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t82196 = p_41125; ({ const Value t82197[] = {listed({listed({Value(x_41138), Value(y_41139)}), listed({Value(((x_41138 + 0.02) + (num(call(R3_41129, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_41139 + ((num(call(R3_41129, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1712), Value(0.0025)}; invoke(t82196, NM(183), SITE(52127), t82197, uint32_t(3)); }); });
}
} }
for (Walk t82198(listed({listed({Value(0.0), Value((a2_41127 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_41127 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_41127 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_41127 + 0.15)), Value(0.135)})})); t82198.next();) { const Value t82199 = listOf(t82198.now()); Value n3_41140 = element(t82199, 0.0); Value x_41141 = element(t82199, 1.0); Value y_41142 = element(t82199, 2.0);
(void)({ const Value t82200 = p_41125; ({ const Value t82201[] = {x_41141, y_41142, Value(function(w5554, "", 1, {n3_41140}, 2))}; invoke(t82200, NM(431), SITE(52128), t82201, uint32_t(3)); }); });
}
(void)({ const Value t82202 = p_41125; ({ const Value t82203[] = {Value((a2_41127 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1665), Value(0.0), Value(0.008)}; invoke(t82202, NM(126), SITE(52129), t82203, uint32_t(7)); }); });
(void)({ const Value t82204 = p_41125; ({ const Value t82205[] = {Value((a2_41127 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4057), Value(0.0)}; invoke(t82204, NM(126), SITE(52130), t82205, uint32_t(6)); }); });
(void)({ const Value t82206 = p_41125; ({ const Value t82207[] = {glue({TX(1643), Value((a2_41127 + 0.31)), TX(4346), Value((a2_41127 + 0.42)), TX(4347)}), Value(0.0), TX(1665), Value(0.007)}; invoke(t82206, NM(217), SITE(52131), t82207, uint32_t(4)); }); });
if ((({ Value t82208 = get(p_41125, NM(135), SITE(52132)); (num(t82208) * num(get(G.Pen2_1493, NM(108), SITE(52133)))); }) > 190.0)) {
(void)({ const Value t82209 = p_41125; ({ const Value t82210[] = {TX(4348), Value((a2_41127 + 0.37)), Value(0.172), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t82209, NM(122), SITE(52134), t82210, uint32_t(7)); }); });
}
return undefined;
}
Value w5552(const Call& c) { (void)c;  return Value(f5552(c[0], c[1])); }
// function 161508
Value w5764(const Call& c) { (void)c;     Value p2_41860 = c[0]; 
return ({ const Value t83633 = p2_41860; ({ const Value t83634[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t83633, NM(315), SITE(53036), t83634, uint32_t(3)); }); });
}
// at 161682
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42022 = c.fn->held_()[0]; const double mx_42029 = num(c.fn->held_()[1]); const double F6_42026 = num(c.fn->held_()[2]); const double y02_42028 = num(c.fn->held_()[3]); const double X_42027 = num(c.fn->held_()[4]); const Value HITS_42030 = c.fn->held_()[5]; const double up6_42025 = num(c.fn->held_()[6]); const bool lift6_42024 = truthy(c.fn->held_()[7]);  Value t_42031 = c[0]; 
Value down5_42032 = ({ const Value t83919[] = {t_42031, Value(0.75), Value(1.3)}; call(G.S21_5141, undefined, t83919, uint32_t(3)); }); Value u_42033 = ({ const Value t83920[] = {t_42031, Value(1.8), Value(2.7)}; call(G.S21_5141, undefined, t83920, uint32_t(3)); }); Value m3_42034 = ({ Value t83921 = get(c2_42022, NM(909), SITE(53190)); Value t83922 = listed({listed({Value(0.0), Value(mx_42029), TX(1418), made(SHAPE(104), {TX(3938)})}), listed({Value(0.75), Value(mx_42029), TX(4082)}), listed({Value(1.7), Value(mx_42029), TX(1418)}), listed({Value(2.8), Value(mx_42029), TX(1418), made(SHAPE(104), {TX(3932)})})}); f5320(t_42031, t83921, t83922, made(SHAPE(967), {Value((-1.0)), Value(F6_42026)})); }); Value y_42035 = (less(t_42031, Value(1.7), 0) ? ({ const Value t83923[] = {Value(y02_42028), Value((F6_42026 + 0.02)), Value(Jpow(num(({ const Value t83924[] = {Value(((num(t_42031) - 0.75) / 0.53))}; call(G.clamp40_5138, undefined, t83924, uint32_t(1)); })), 2.0))}; call(G.mix27_5137, undefined, t83923, uint32_t(3)); }) : ({ const Value t83925[] = {Value((F6_42026 + 1.0)), Value(y02_42028), u_42033}; call(G.mix27_5137, undefined, t83925, uint32_t(3)); }));
if (truthy(({ const Value t83926[] = {t_42031, Value(1.7), Value(2.8)}; call(G.on8_5142, undefined, t83926, uint32_t(3)); }))) {
(void)({ Value t83927 = add(y_42035, Value(0.06)); f5321(m3_42034, Value((X_42027 + 0.35)), t83927, made(SHAPE(856), {Value(1.0)})); });
} else {
if (less(t_42031, Value(0.75), 0)) {
(void)f5321(m3_42034, Value((X_42027 + 0.4)), Value((Jmin((y02_42028 - 0.02), (F6_42026 + 1.86)) - num(({ const Value t83928[] = {t_42031, HITS_42030, Value(0.16)}; call(G.blow2_4922, undefined, t83928, uint32_t(3)); })))), undefined);
} else {
if (less(t_42031, Value(2.8), 1)) {
(void)f5321(m3_42034, Value((X_42027 + 0.4)), Value((Jmin((y02_42028 + 0.05), (F6_42026 + 1.9)) + (0.035 * num(({ const Value t83929[] = {t_42031, Value(2.82)}; call(G.swing2_4918, undefined, t83929, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_42025)}), Value(up6_42025), Value(!lift6_42024), listed({m3_42034}), listed({Value(function(w5815, "", 1, {t_42031, Value(X_42027), y_42035, down5_42032, HITS_42030, Value(F6_42026)}, 2))})});
}
// view 161828
Value w5847(const Call& c) { (void)c;   const Value X_42153 = c.fn->held_()[0]; const double s2_42156 = num(c.fn->held_()[1]); const double up6_42151 = num(c.fn->held_()[2]); const Value G16_42149 = c.fn->held_()[3];  Value t_42160 = c[0]; 
return (less(t_42160, Value(8.7), 0) ? listed({add(X_42153, Value((s2_42156 * 0.35))), Value((truthy(up6_42151) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G16_42149, NM(128), SITE(53316)), Value(1.2), Value(1.08)}));
}
// function 161865
Value w5857(const Call& c) { (void)c;     Value q2_42187 = c[0]; 
return (truthy(element(q2_42187, 4.0)) ? ({ Arr* t84197 = array(2); spread(t84197, ({ const Value t84198 = q2_42187; ({ const Value t84199[] = {Value(0.0), Value(4.0)}; invoke(t84198, NM(211), SITE(53352), t84199, uint32_t(2)); }); })); t84197->push(Value(4.0)); Value{t84197}; }) : q2_42187);
}
// edge5 164101
Value f5880(double k_42317, double N8_42315, Box* n3_42311, Value at14_42306, Value mid5_42312, double half5_42313, Value R3_42302, double deep4_42314) { 
Value l_42318 = Value(array());
{ double m3_42319 = 0.0;
for (; (m3_42319 <= N8_42315); (m3_42319 = (m3_42319 + 1.0))) {
{
double u_42320 = (((m3_42319 / N8_42315) * 2.0) - 1.0); double w_42321 = (std::sqrt((1.0 - (u_42320 * u_42320))) * (0.7 + ({ double t84406 = (0.3 * std::sin(({ double t84404 = (m3_42319 * 1.15); (t84404 + (num(n3_42311->v) * 1.7)); }))); (t84406 * std::cos(num(({ double t84405 = (m3_42319 * 0.6); add(Value(t84405), n3_42311->v); })))); })));
(void)({ const Value t84407 = l_42318; ({ const Value t84408[] = {({ const Value t84409[] = {add(mid5_42312, Value(((u_42320 * half5_42313) * ((k_42317 > 0.9) ? 1.0 : 0.8)))), add(add(R3_42302, Value(0.002)), Value(((deep4_42314 * k_42317) * w_42321)))}; call(at14_42306, undefined, t84409, uint32_t(2)); })}; invoke(t84407, NM(2), SITE(53474), t84408, uint32_t(1)); }); });
}
} }
{ double m3_42322 = N8_42315;
for (; (m3_42322 >= 0.0); (void)(m3_42322 = (m3_42322 - 2.0))) {
(void)({ const Value t84411 = l_42318; ({ const Value t84412[] = {({ const Value t84413[] = {add(mid5_42312, Value((((((m3_42322 / N8_42315) * 2.0) - 1.0) * half5_42313) * ((k_42317 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_42302) - 0.004))}; call(at14_42306, undefined, t84413, uint32_t(2)); })}; invoke(t84411, NM(2), SITE(53475), t84412, uint32_t(1)); }); });
} }
return l_42318;
}
// haggle 164299
Value f5894(Value c2_42388, Value d_42389) { Globals& G = *now_; 
const Value t84561 = c2_42388; needObject(t84561); Value P14_42390 = get(t84561, NM(633), SITE(53624)); Value G16_42391 = get(t84561, NM(425), SITE(53625)); Value q2_42392 = ({ Value t84562 = G.SELLERS_5235; element(t84562, get(d_42389, NM(100), SITE(53626))); }); Value a2_42393 = ({ const Value t84563[] = {P14_42390}; call(G.spot4_5237, undefined, t84563, uint32_t(1)); }); double say5_42394 = 2.6; bool shut3_42395 = equal(get(d_42389, NM(75), SITE(53627)), TX(4557)); double len2_42396 = (shut3_42395 ? 9.6 : (equal(get(d_42389, NM(75), SITE(53628)), TX(4558)) ? 7.6 : 6.4)); Value door4_42397 = add(get(P14_42390, NM(128), SITE(53629)), Value(0.1)); Value line8_42398 = ({ Value t84564 = made(SHAPE(1005), {TX(4559), TX(4560), TX(4561), TX(4562)}); element(t84564, get(d_42389, NM(75), SITE(53630))); }); Value s2_42399 = ({ const Value t84565[] = {get(q2_42392, NM(909), SITE(53631)), add(a2_42393, Value(1.0))}; construct(G.Way2_4924, t84565, uint32_t(2)); });
(void)({ const Value t84568 = ({ const Value t84566 = s2_42399; ({ const Value t84567[] = {Value((-1.0))}; invoke(t84566, NM(644), SITE(53632), t84567, uint32_t(1)); }); }); ({ const Value t84569[] = {TX(941), Value(say5_42394)}; invoke(t84568, NM(922), SITE(53633), t84569, uint32_t(2)); }); });
if (shut3_42395) {
(void)({ const Value t84574 = ({ const Value t84572 = ({ const Value t84570 = s2_42399; ({ const Value t84571[] = {TX(470), Value(0.9)}; invoke(t84570, NM(922), SITE(53634), t84571, uint32_t(2)); }); }); ({ const Value t84573[] = {door4_42397, Value(1.7)}; invoke(t84572, NM(918), SITE(53635), t84573, uint32_t(2)); }); }); ({ const Value t84575[] = {Value(1.0)}; invoke(t84574, NM(75), SITE(53636), t84575, uint32_t(1)); }); });
} else {
(void)({ const Value t84578 = ({ const Value t84576 = s2_42399; ({ const Value t84577[] = {(equal(get(d_42389, NM(75), SITE(53638)), TX(4563)) ? TX(792) : (equal(get(d_42389, NM(75), SITE(53637)), TX(4558)) ? TX(735) : TX(941))), Value(9.0), (equal(get(d_42389, NM(75), SITE(53639)), TX(4558)) ? made(SHAPE(104), {TX(59)}) : Value(object()))}; invoke(t84576, NM(922), SITE(53640), t84577, uint32_t(3)); }); }); invoke(t84578, NM(75), SITE(53641), nullptr, uint32_t(0)); });
}
Value in__42400 = get(s2_42399, NM(122), SITE(53642)); Value y_42401 = G.man_6843;
return made(SHAPE(920), {Value(len2_42396), ({ const Value t84579[] = {P14_42390, G16_42391}; call(G.look5_5238, undefined, t84579, uint32_t(2)); }), listed({listed({Value((shut3_42395 ? (say5_42394 + 0.1) : say5_42394)), get(q2_42392, NM(909), SITE(53643)), line8_42398})}), ({ Arr* t84580 = array(2); t84580->push(listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(len2_42396)})); spread(t84580, (shut3_42395 ? listed({listed({add(in__42400, Value(1.88)), TX(1052), Value(0.0), Value(0.5)}), listed({add(in__42400, Value(2.64)), TX(151), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t84580}; }), Value(function(w5895, "at", 1, {y_42401, a2_42393, Value(say5_42394), d_42389, Value(shut3_42395), in__42400, q2_42392, c2_42388, G16_42391, s2_42399, P14_42390}, 0))});
}
// function 164472
Value w5936(const Call& c) { (void)c;   const Value a2_42529 = c.fn->held_()[0]; const Value t_42537 = c.fn->held_()[1];  const Value t84842 = listOf(c[0]); Value w_42540 = element(t84842, 0.0); Value q2_42541 = element(t84842, 1.0); Value n3_42542 = c[1]; 
return ({ Obj* t84843 = object(6); t84843->put(NM(909), w_42540); t84843->put(NM(7), add(a2_42529, q2_42541)); t84843->put(NM(114), Value((-1.0))); t84843->put(NM(113), (less(t_42537, Value(1.6), 0) ? TX(941) : element(listed({TX(974), TX(816), TX(959)}), n3_42542))); t84843->put(NM(122), add(t_42537, Value((num(n3_42542) * 0.3)))); copyInto(t84843, (equal(n3_42542, Value(1.0)) ? made(SHAPE(474), {Value(1.0)}) : Value(0.0))); Value{t84843}; });
}
// near13 168913
Value f5986(Value q2_42790, double h4_42791, Value p2_42785, Value c2_42782, Value f3_42775, Value d_42778) { Globals& G = *now_; if (missing(h4_42791)) h4_42791 = 1.0; 
(void)({ const Value t85372[] = {p2_42785, q2_42790, c2_42782, Value(0.115)}; call(G.sleeve_5452, undefined, t85372, uint32_t(4)); });
const Value t85373 = listOf(listed({element(q2_42790, 1.0), element(q2_42790, 2.0)})); Value m3_42792 = element(t85373, 0.0); Value n3_42793 = element(t85373, 1.0);
(void)({ const Value t85374[] = {p2_42785, Value((num(element(m3_42792, 0.0)) - 0.02)), add(element(m3_42792, 1.0), Value(0.05)), add(element(m3_42792, 0.0), Value(0.02)), add(element(m3_42792, 1.0), Value(0.02)), add(element(m3_42792, 0.0), Value(0.05)), add(element(m3_42792, 1.0), Value(0.045)), TX(4696), Value(0.005)}; call(G.curve5_5453, undefined, t85374, uint32_t(9)); });
if (truthy(get(f3_42775, NM(661), SITE(54287)))) {
(void)({ const Value t85375 = p2_42785; ({ const Value t85376[] = {Value((num(element(element(q2_42790, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_42790, 0.0), 1.0)) - 0.105)), Value(function(w5987, "", 1, {f3_42775}, 2)), Value(0.0), d_42778, Value(1.0)}; invoke(t85375, NM(431), SITE(54288), t85376, uint32_t(6)); }); });
}
return (truthy(h4_42791) ? n3_42793 : Value(0.0));
}
// roofed2 173913
Value f6052() { Globals& G = *now_; 
if (truthy(({ const Value t86118 = ({ const Value t86115 = get(G.flat9_5766, NM(2366), SITE(55043)); truthy(t86115) ? t86115 : Value(!truthy(({ const Value t86113 = get(G.body2_5553, NM(18), SITE(55044)); ({ const Value t86114[] = {TX(4824)}; invoke(t86113, NM(2346), SITE(55045), t86114, uint32_t(1)); }); }))); }); truthy(t86118) ? t86118 : Value(!truthy(({ const Value t86116 = get(G.body2_5553, NM(18), SITE(55046)); ({ const Value t86117[] = {TX(1743)}; invoke(t86116, NM(2346), SITE(55047), t86117, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_43014 = (equal(get(G.S36_5579, NM(322), SITE(55050)), TX(38)) ? get(G.strip4_5571, NM(1474), SITE(55048)) : get(G.tour_5823, NM(1474), SITE(55049))); Value v_43015 = (truthy(r_43014) ? ({ const Value t86119 = r_43014; ({ const Value t86120[] = {Value(0.0), global(NM(9), SITE(55051))}; invoke(t86119, NM(2286), SITE(55052), t86120, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_43015, Value(9000.0), 1)) {
return undefined;
}
Value cab3_43016 = get(r_43014, NM(1450), SITE(55053)); Value q2_43017 = ({ const Value t86128 = ({ Value t86122; t86122 = ({ const Value t86124 = ({ const Value t86123 = cab3_43016; if (t86123.none()) goto L86121; get(t86123, NM(1998), SITE(55054)); }); if (t86124.none()) goto L86121; get(t86124, NM(576), SITE(55055)); }); L86121: t86122; }); !truthy(t86128) ? t86128 : ({ Value t86126; t86126 = ({ const Value t86127 = get(cab3_43016, NM(801), SITE(55056)); if (t86127.none()) goto L86125; element(t86127, 0.0); }); L86125: t86126; }); }); Value top2_43018 = (truthy(q2_43017) ? Value(Jmin(num(v_43015), (({ Value t86129 = element(q2_43017, 1.0); (num(t86129) - num(element(q2_43017, 2.0))); }) - 23.0))) : v_43015); double y_43019 = Jround(({ double t86132 = (num(global(NM(10), SITE(55057))) - num(top2_43018)); (t86132 - num(get(({ const Value t86131 = ({ const Value t86130[] = {(equal(get(G.S36_5579, NM(322), SITE(55058)), TX(38)) ? TX(4825) : TX(4826))}; call(G.__5552, undefined, t86130, uint32_t(1)); }); invoke(t86131, NM(11), SITE(55059), nullptr, uint32_t(0)); }), NM(13), SITE(55060)))); }));
if ((std::fabs((y_43019 - G.roofAt2_5756)) > 10.0)) {
{
(void)(G.roofAt2_5756 = y_43019);
(void)({ const Value t86133 = get(G.body2_5553, NM(22), SITE(55061)); ({ const Value t86134[] = {TX(4827), add(Value(y_43019), TX(8))}; invoke(t86133, NM(23), SITE(55062), t86134, uint32_t(2)); }); });
}
}
return undefined;
}
// large 26
Value w6112(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_183;
}
// layer 383
Value w6149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_43263 = c[0]; 
if (truthy(({ const bool t87719 = !truthy(get(self, NM(533), SITE(56848))); t87719 ? Value(t87719) : get(self, NM(2362), SITE(56849)); }))) {
{
Value b_43264 = ({ const Value t87721 = self; Value t87720 = get(t87721, NM(533), SITE(56850)); if (!truthy(t87720)) { t87720 = ({ const Value t87722 = global(NM(5), SITE(56852)); ({ const Value t87723[] = {TX(18)}; invoke(t87722, NM(39), SITE(56853), t87723, uint32_t(1)); }); }); set(t87721, NM(533), t87720, SITE(56851)); } t87720; });
(void)({ const Value t87724 = get(get(self, NM(324), SITE(56854)), NM(27), SITE(56855)); set(b_43264, NM(27), t87724, SITE(56856)); t87724; });
(void)({ const Value t87725 = get(get(self, NM(324), SITE(56857)), NM(40), SITE(56858)); set(b_43264, NM(40), t87725, SITE(56859)); t87725; });
Value x_43265 = ({ const Value t87726 = b_43264; ({ const Value t87727[] = {TX(19), get(self, NM(790), SITE(56860))}; invoke(t87726, NM(41), SITE(56861), t87727, uint32_t(2)); }); });
(void)({ const Value t87728 = x_43265; invoke(t87728, NM(31), SITE(56862), nullptr, uint32_t(0)); });
(void)({ const Value t87729 = x_43265; ({ const Value t87730[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87729, NM(1039), SITE(56863), t87730, uint32_t(6)); }); });
(void)({ const Value t87731 = x_43265; ({ const Value t87732[] = {Value(0.0), Value(0.0), get(b_43264, NM(27), SITE(56864)), get(b_43264, NM(40), SITE(56865))}; invoke(t87731, NM(1770), SITE(56866), t87732, uint32_t(4)); }); });
(void)({ const Value t87733 = x_43265; ({ const Value t87734[] = {get(self, NM(217), SITE(56867)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56868)), Value(0.0), Value(0.0)}; invoke(t87733, NM(1039), SITE(56869), t87734, uint32_t(6)); }); });
(void)({ const Value t87735[] = {x_43265}; call(paint4_43263, undefined, t87735, uint32_t(1)); });
(void)({ const Value t87736 = x_43265; invoke(t87736, NM(38), SITE(56870), nullptr, uint32_t(0)); });
(void)({ const bool t87737 = false; set(self, NM(2362), Value(t87737), SITE(56871)); t87737; });
}
}
(void)({ const Value t87738 = get(self, NM(7), SITE(56872)); invoke(t87738, NM(31), SITE(56873), nullptr, uint32_t(0)); });
(void)({ const Value t87739 = get(self, NM(7), SITE(56874)); ({ const Value t87740[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87739, NM(1039), SITE(56875), t87740, uint32_t(6)); }); });
(void)({ const Value t87741 = get(self, NM(7), SITE(56876)); ({ const Value t87742[] = {get(self, NM(533), SITE(56877)), Value(0.0), Value(0.0)}; invoke(t87741, NM(46), SITE(56878), t87742, uint32_t(3)); }); });
(void)({ const Value t87743 = get(self, NM(7), SITE(56879)); invoke(t87743, NM(38), SITE(56880), nullptr, uint32_t(0)); });
return undefined;
}
// vmax 1086
Value f6255(Value D9_43728, Value TOP13_43706, Value bodyOf3_43696) { 
Value own8_43729 = ({ const Value t88623 = element(TOP13_43706, ({ const Value t88622[] = {get(get(D9_43728, NM(930), SITE(57658)), NM(110), SITE(57659))}; call(bodyOf3_43696, undefined, t88622, uint32_t(1)); })); truthy(t88623) ? t88623 : Value(0.0); }); Value v_43730 = ({ const Value t88624 = get(get(D9_43728, NM(930), SITE(57660)), NM(2310), SITE(57661)); truthy(t88624) ? t88624 : Value(200.0); });
return (truthy(({ const Value t88625 = own8_43729; !truthy(t88625) ? t88625 : Value(less(v_43730, Value((num(own8_43729) * 1.02)), 2)); })) ? own8_43729 : Value((std::ceil(((num(v_43730) * 1.12) / 20.0)) * 20.0)));
}
// topOf2 1091
Value f6258(Value km_43732, Value U2_43695) { 
return (f6257(U2_43695) ? Value((std::ceil((((num(km_43732) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_43732);
}
// function 1385
Value w6288(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43893 = c.fn->held_()[0];  Value n3_43898 = c[0]; Value i_43899 = c[1]; 
return ({ const Value t89062 = p_43893; ({ Arr* t89063 = array(5); spread(t89063, element(get(self, NM(200), SITE(57916)), i_43899)); t89063->push(Value(18.6)); t89063->push(Value((-125.0))); t89063->push(Value(125.0)); t89063->push(made(SHAPE(1113), {Value(4.0), n3_43898, TX(1710), Value(1.6), TX(5287), Value(7.2), Value(0.56), ((equal(i_43899, Value(0.0)) || equal(i_43899, Value(3.0))) ? TX(5286) : null)})); const Value t89063r = invoke(t89062, NM(1133), SITE(57917), t89063->a, uint32_t(t89063->n)); keep(t89063); t89063r; }); });
}
// function 1395
Value w6290(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43902 = c.fn->held_()[0];  Value f3_43907 = c[0]; Value i_43908 = c[1]; 
return ({ const Value t89088 = p_43902; ({ Arr* t89089 = array(6); spread(t89089, element(get(self, NM(200), SITE(57931)), i_43908)); t89089->push(Value(20.0)); t89089->push(Value((-125.0))); t89089->push(Value(125.0)); t89089->push(f3_43907); t89089->push(TX(5295)); const Value t89089r = invoke(t89088, NM(2513), SITE(57932), t89089->a, uint32_t(t89089->n)); keep(t89089); t89089r; }); });
}
// live 2314
Value w6356(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43688 = c.fn->held_()[0]; const Value volt2_43692 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value clamp52_43686 = c.fn->held_()[5]; const Value SANS3_43698 = c.fn->held_()[6]; const Value TOP13_43706 = c.fn->held_()[7]; const Value bodyOf3_43696 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_44404 = c[0]; Value S37_44405 = c[1]; Value D9_44406 = c[2]; Value v_44407 = c[3]; 
Value t_44408 = get(v_44407, NM(122), SITE(58706)); Value N8_44409 = TX(5573); Value hub2_44410 = TX(5574);
(void)({ const Value t90414 = listed({({ const Value t90410[] = {t_44408}; call(oilT2_43688, undefined, t90410, uint32_t(1)); }), ({ const Value t90411[] = {t_44408}; call(volt2_43692, undefined, t90411, uint32_t(1)); }), ({ const Value t90412[] = {t_44408}; call(water5_43689, undefined, t90412, uint32_t(1)); }), ({ const Value t90413[] = {t_44408, D9_44406}; call(fuel2_43690, undefined, t90413, uint32_t(2)); })}); ({ const Value t90415[] = {Value(function(w6357, "", 2, {p_44404, clk2_43684, clamp52_43686, N8_44409, hub2_44410, self}, 2))}; invoke(t90414, NM(21), SITE(58707), t90415, uint32_t(1)); }); });
(void)({ const Value t90416 = p_44404; ({ const Value t90417[] = {get(v_44407, NM(35), SITE(58708)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t90418 = v_44407; ({ const Value t90419[] = {TX(5573), TX(5575)}; invoke(t90418, NM(239), SITE(58709), t90419, uint32_t(2)); }); }), ({ Obj* t90420 = object(2); copyInto(t90420, SANS3_43698); t90420->put(NM(2462), Value(14.0)); Value{t90420}; })}; invoke(t90416, NM(2507), SITE(58710), t90417, uint32_t(6)); }); });
(void)({ const Value t90421 = p_44404; ({ const Value t90422[] = {get(v_44407, NM(899), SITE(58711)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t90423 = v_44407; ({ const Value t90424[] = {TX(5573), TX(5575)}; invoke(t90423, NM(239), SITE(58712), t90424, uint32_t(2)); }); }), ({ Obj* t90425 = object(2); copyInto(t90425, SANS3_43698); t90425->put(NM(2462), Value(32.0)); Value{t90425}; })}; invoke(t90421, NM(2507), SITE(58713), t90422, uint32_t(6)); }); });
for (Walk t90426(listed({listed({Value(66.0), ({ const Value t90428[] = {Value(((-128.0) + (254.0 * num(f6259(v_44407, f6255(D9_44406, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t90428, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t90429 = p_44404; ({ const Value t90430[] = {S37_44405, get(v_44407, NM(0), SITE(58714))}; invoke(t90429, NM(1385), SITE(58715), t90430, uint32_t(2)); }); })})})); t90426.next();) { const Value t90427 = listOf(t90426.now()); Value X_44416 = element(t90427, 0.0); Value w_44417 = element(t90427, 1.0);
{
(void)({ const Value t90431 = p_44404; ({ const Value t90432[] = {X_44416, Value(6.0), w_44417, TX(5207), Value(48.0), Value(3.0), N8_44409, Value(0.0)}; invoke(t90431, NM(552), SITE(58716), t90432, uint32_t(8)); }); });
(void)({ const Value t90433 = p_44404; ({ const Value t90434[] = {X_44416, Value(6.0), Value(7.4), hub2_44410}; invoke(t90433, NM(231), SITE(58717), t90434, uint32_t(4)); }); });
(void)({ const Value t90435 = p_44404; ({ const Value t90436[] = {X_44416, Value(6.0), Value(7.4), Value(1.0), TX(5576)}; invoke(t90435, NM(47), SITE(58718), t90436, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2775
Value w6395(const Call& c) { (void)c;     Value r_44704 = c[0]; 
return Value((std::ceil(((num(r_44704) * 1.1) / 1000.0)) * 1000.0));
}
// front 5307
Value w6597(const Call& c) { (void)c;     Value p_45857 = c[0]; Value S37_45858 = c[1]; 
Value a2_45859 = ({ const Value t93966 = p_45857; ({ const Value t93967[] = {S37_45858, get(S37_45858, NM(1097), SITE(60893))}; invoke(t93966, NM(1385), SITE(60894), t93967, uint32_t(2)); }); }); double c2_45860 = std::cos(num(a2_45859)); double s2_45861 = std::sin(num(a2_45859));
(void)({ const Value t93968 = p_45857; ({ const Value t93969[] = {TX(6034), Value(3.4), Value((c2_45860 * 75.0)), Value(((-11.0) + (s2_45861 * 75.0))), Value((c2_45860 * 86.0)), Value(((-11.0) + (s2_45861 * 86.0)))}; invoke(t93968, NM(48), SITE(60895), t93969, uint32_t(6)); }); });
return undefined;
}
// mid5 6460
double f6719(double half6_46405, Value edge5_46396, Value sl_46387, Value w_46383, Value sr_46388) { 
return (truthy(edge5_46396) ? (half6_46405 + 2.0) : ({ double t95612 = ((num(add(sl_46387, w_46383)) - num(sr_46388)) / 2.0); (t95612 + (truthy(({ const Value t95611 = sl_46387; !truthy(t95611) ? t95611 : Value(!truthy(sr_46388)); })) ? 4.0 : 0.0)); }));
}
// rgb 6882
Value w6753(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46635 = c[0]; 
if (truthy(({ const Value t96150 = global(NM(154), SITE(62614)); ({ const Value t96151[] = {c2_46635}; invoke(t96150, NM(1466), SITE(62615), t96151, uint32_t(1)); }); }))) {
return c2_46635;
}
Value q2_46636 = ({ const Value t96152 = G.HEX_151; ({ const Value t96153[] = {c2_46635}; invoke(t96152, NM(176), SITE(62616), t96153, uint32_t(1)); }); });
if (!truthy(q2_46636)) {
(void)({ const Value t96154 = G.HEX_151; ({ const Value t96155[] = {c2_46635, (q2_46636 = ({ const Value t96156 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t96157[] = {Value(function(w6754, "", 1, {c2_46635}, 2))}; invoke(t96156, NM(16), SITE(62617), t96157, uint32_t(1)); }); }))}; invoke(t96154, NM(179), SITE(62618), t96155, uint32_t(2)); }); });
}
return q2_46636;
}
// function 7408
Value w6819(const Call& c) { (void)c;     Value c2_46871 = c[0]; 
return element(c2_46871, 2.0);
}
// w 7774
double f6869(double q2_47135, Value r_47124, Value kc_47128) { 
return ({ double t97151 = (num(r_47124) * q2_47135); Jmax(t97151, (0.7 / num(kc_47128))); });
}
// function 8042
Value w6898(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47272 = c[0]; 
return ({ const Value t97582 = self; ({ const Value t97583[] = {TX(6441), ({ const Value t97587 = ({ Value t97585; t97585 = ({ const Value t97586 = get(e_47272, NM(2601), SITE(63960)); if (t97586.none()) goto L97584; get(t97586, NM(1491), SITE(63961)); }); L97584: t97585; }); truthy(t97587) ? t97587 : glue({get(e_47272, NM(2597), SITE(63962)), TX(197), get(e_47272, NM(2602), SITE(63963)), TX(115), get(e_47272, NM(2603), SITE(63964))}); })}; invoke(t97582, NM(2600), SITE(63965), t97583, uint32_t(2)); }); });
}
// soilOf 8596
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value land_47481 = c[0]; Value R3_47482 = c[1]; 
return ({ const Value t98167 = ({ const Value t98166 = get(R3_47482, NM(1288), SITE(64463)); truthy(t98166) ? t98166 : ({ Value t98163; t98163 = ({ const Value t98165 = ({ Value t98164 = G.DIRT_253; element(t98164, get(land_47481, NM(49), SITE(64464))); }); if (t98165.none()) goto L98162; get(t98165, NM(173), SITE(64465)); }); L98162: t98163; }); }); truthy(t98167) ? t98167 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// fields 8931
Value w7002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47683 = c[0]; 
Value q2_47684 = ({ const Value t98612[] = {Value(std::fabs(num(get(K_47683, NM(167), SITE(64836))))), Value(9.0), Value(40.0)}; call(G.ease_223, undefined, t98612, uint32_t(3)); });
if ((!truthy(get(self, NM(1457), SITE(64837))) || less(q2_47684, Value(0.02), 0))) {
return undefined;
}
const Value t98613 = K_47683; needObject(t98613); Value c2_47685 = get(t98613, NM(128), SITE(64838)); Value f3_47686 = get(t98613, NM(181), SITE(64839)); Value dz_47687 = get(t98613, NM(285), SITE(64840)); Value PX_47688 = get(t98613, NM(296), SITE(64841)); Value PY_47689 = get(t98613, NM(297), SITE(64842)); Value world_47690 = get(t98613, NM(119), SITE(64843)); Value s2_47691 = get(t98613, NM(77), SITE(64844)); Value L3_47692 = get(t98613, NM(171), SITE(64845)); Value css12_47693 = get(t98613, NM(233), SITE(64846)); Value mixc16_47694 = get(t98613, NM(234), SITE(64847)); Value right_47695 = get(t98613, NM(300), SITE(64848)); Value box10_47696 = get(t98613, NM(82), SITE(64849)); Value here3_47697 = get(t98613, NM(120), SITE(64850)); Value R3_47698 = ({ Value t98614 = get(K_47683, NM(372), SITE(64851)); element(t98614, get(here3_47697, NM(376), SITE(64852))); });
if (truthy(({ const Value t98616 = get(R3_47698, NM(99), SITE(64853)); truthy(t98616) ? t98616 : ({ const Value t98615 = get(K_47683, NM(1471), SITE(64854)); !truthy(t98615) ? t98615 : Value(less(get(L3_47692, NM(263), SITE(64855)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_47699 = ({ const Value t98617 = K_47683; ({ const Value t98618[] = {({ const Value t98619 = L3_47692; ({ const Value t98620[] = {({ const Value t98621 = K_47683; ({ const Value t98622[] = {({ const Value t98625 = ({ const Value t98623 = K_47683; ({ const Value t98624[] = {get(R3_47698, NM(1406), SITE(64856))}; invoke(t98623, NM(939), SITE(64857), t98624, uint32_t(1)); }); }); truthy(t98625) ? t98625 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98621, NM(350), SITE(64858), t98622, uint32_t(1)); }); })}; invoke(t98619, NM(267), SITE(64859), t98620, uint32_t(1)); }); })}; invoke(t98617, NM(281), SITE(64860), t98618, uint32_t(1)); }); }); double sm_47700 = (std::fabs(num(get(K_47683, NM(167), SITE(64861)))) * 0.034); Value z0_47701 = add(get(K_47683, NM(1472), SITE(64862)), Value(2.2)); Value cx_47702 = ({ const Value t98626[] = {s2_47691, Value(1000000000.0)}; call(PX_47688, undefined, t98626, uint32_t(2)); });
for (Walk t98627(listed({Value(0.0), Value(1.0)})); t98627.next();) { Value two7_47703 = t98627.now();
{
(void)({ const Value t98628 = c2_47685; invoke(t98628, NM(159), SITE(64863), nullptr, uint32_t(0)); });
{ Value e_47704 = two7_47703;
for (; less(e_47704, Value(8.0), 0); (void)(e_47704 = add(e_47704, Value(2.0)))) {
{
Value z_47705 = ({ Value t98631 = add(z0_47701, Value((num(e_47704) * 1.9))); add(t98631, Value((({ Value t98630 = e_47704; (num(t98630) * num(e_47704)); }) * 0.12))); }); double gap3_47706 = (5.3 + (num(e_47704) * 0.9)); double k_47707 = (num(add(z_47705, dz_47687)) / num(f3_47686)); double a2_47708 = (num(s2_47691) - ((num(cx_47702) - num(get(box10_47696, NM(7), SITE(64864)))) * k_47707)); Value b_47709 = add(s2_47691, Value(((num(right_47695) - num(cx_47702)) * k_47707)));
{ double i_47710 = (std::floor(((a2_47708 - sm_47700) / gap3_47706)) - 1.0);
for (; ({ double t98633 = (i_47710 * gap3_47706); less(Value(t98633), add(b_47709, Value(sm_47700)), 0); }); (i_47710 = (i_47710 + 1.0))) {
{
Value r_47711 = ({ const Value t98634[] = {get(world_47690, NM(106), SITE(64865)), add(Value(1580.0), e_47704), Value(i_47710)}; call(G.hash_224, undefined, t98634, uint32_t(3)); });
if (less(r_47711, Value(0.66), 1)) {
continue;
}
double X_47712 = (({ double t98635 = i_47710; (t98635 + (num(r_47711) / 0.66)); }) * gap3_47706); double l_47713 = (0.3 + (sm_47700 * (0.5 + (0.8 * num(({ const Value t98636[] = {get(world_47690, NM(106), SITE(64866)), add(Value(1590.0), e_47704), Value(i_47710)}; call(G.hash_224, undefined, t98636, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_47710, 5.0)) && !truthy(({ const Value t98637 = self; ({ const Value t98638[] = {K_47683, Value(X_47712)}; invoke(t98637, NM(371), SITE(64867), t98638, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t98639 = c2_47685; ({ const Value t98640[] = {({ const Value t98641[] = {Value((X_47712 - l_47713)), z_47705}; call(PX_47688, undefined, t98641, uint32_t(2)); }), ({ const Value t98642[] = {({ const Value t98643 = world_47690; ({ const Value t98644[] = {Value((X_47712 - l_47713))}; invoke(t98643, NM(40), SITE(64868), t98644, uint32_t(1)); }); }), z_47705}; call(PY_47689, undefined, t98642, uint32_t(2)); })}; invoke(t98639, NM(166), SITE(64869), t98640, uint32_t(2)); }); });
(void)({ const Value t98645 = c2_47685; ({ const Value t98646[] = {({ const Value t98647[] = {Value((X_47712 + l_47713)), z_47705}; call(PX_47688, undefined, t98647, uint32_t(2)); }), ({ const Value t98648[] = {({ const Value t98649 = world_47690; ({ const Value t98650[] = {Value((X_47712 + l_47713))}; invoke(t98649, NM(40), SITE(64870), t98650, uint32_t(1)); }); }), z_47705}; call(PY_47689, undefined, t98648, uint32_t(2)); })}; invoke(t98645, NM(165), SITE(64871), t98646, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98655 = ({ const Value t98651[] = {(truthy(two7_47703) ? ({ const Value t98652[] = {leaf4_47699, G.WHITE_261, Value((0.16 * num(get(L3_47692, NM(263), SITE(64872)))))}; call(mixc16_47694, undefined, t98652, uint32_t(3)); }) : ({ const Value t98653[] = {leaf4_47699, G.BLACK_260, Value(0.45)}; call(mixc16_47694, undefined, t98653, uint32_t(3)); })), Value(({ double t98654 = ((truthy(two7_47703) ? 0.34 : 0.5) * num(q2_47684)); (t98654 * (0.35 + (0.65 * num(get(L3_47692, NM(263), SITE(64873)))))); }))}; call(css12_47693, undefined, t98651, uint32_t(2)); }); set(c2_47685, NM(158), t98655, SITE(64874)); t98655; });
(void)({ const double t98656 = 1.2; set(c2_47685, NM(162), Value(t98656), SITE(64875)); t98656; });
(void)({ const Value t98657 = c2_47685; invoke(t98657, NM(163), SITE(64876), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// translate 11005
Value w7102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48197 = c[0]; Value y_48198 = c[1]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99365 = get(G.P2_404, NM(180), SITE(65400)); ({ const Value t99366[] = {self, x_48197, y_48198}; invoke(t99365, NM(226), SITE(65401), t99366, uint32_t(3)); }); });
return undefined;
}
// function 12861
Value w7268(const Call& c) { (void)c;   const Value c2_49065 = c.fn->held_()[0];  Value v_49093 = c[0]; Value e_49094 = c[1]; 
return ({ const Value t101568 = c2_49065; const Value t101569 = element(t101568, (truthy(e_49094) ? TX(102) : TX(103))); ({ const Value t101570[] = {element(v_49093, 0.0), element(v_49093, 1.0)}; call(t101569, t101568, t101570, uint32_t(2)); }); });
}
// stationhall 12945
Value w7271(const Call& c) { Globals& G = *now_; (void)c;     Value K_49140 = c[0]; Value i_49141 = c[1]; Value T4_49142 = c[2]; 
Value P14_49143 = f126(K_49140, T4_49142, made(SHAPE(1240), {Value(1.0)})); double W8_49144 = 92.0; double H6_49145 = 24.0; Value gl_49146 = ({ const Value t101594 = K_49140; ({ const Value t101595[] = {({ const Value t101596 = K_49140; ({ const Value t101597[] = {({ const Value t101598 = K_49140; ({ const Value t101599[] = {({ const Value t101600 = get(K_49140, NM(171), SITE(66896)); ({ const Value t101601[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t101600, NM(267), SITE(66897), t101601, uint32_t(1)); }); }), get(get(K_49140, NM(171), SITE(66898)), NM(274), SITE(66899)), Value(0.3)}; invoke(t101598, NM(234), SITE(66900), t101599, uint32_t(3)); }); }), G.WARM4_392, Value((0.35 * num(({ const Value t101602 = get(K_49140, NM(171), SITE(66901)); ({ const Value t101603[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101602, NM(101), SITE(66902), t101603, uint32_t(4)); }); }))))}; invoke(t101596, NM(234), SITE(66903), t101597, uint32_t(3)); }); }), Value(0.96)}; invoke(t101594, NM(233), SITE(66904), t101595, uint32_t(2)); }); }); Value q2_49147 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t101604 = P14_49143; ({ const Value t101605[] = {Value((-W8_49144)), Value((-2.0)), Value((2.0 * W8_49144)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t101604, NM(82), SITE(66905), t101605, uint32_t(5)); }); });
{ double e_49149 = 0.0;
for (; (e_49149 < 12.0); (e_49149 = (e_49149 + 1.0))) {
(void)({ const Value t101607 = P14_49143; ({ const Value t101608[] = {listed({listed({Value((((-W8_49144) + 4.0) + (e_49149 * 15.4))), Value(0.0)}), listed({Value((((-W8_49144) + 4.0) + (e_49149 * 15.4))), Value(2.7)}), listed({Value((((-W8_49144) + 4.7) + (e_49149 * 15.4))), Value(4.0)}), listed({Value((((-W8_49144) + 6.4) + (e_49149 * 15.4))), Value(5.0)}), listed({Value((((-W8_49144) + 8.5) + (e_49149 * 15.4))), Value(5.3)}), listed({Value((((-W8_49144) + 10.6) + (e_49149 * 15.4))), Value(5.0)}), listed({Value((((-W8_49144) + 12.3) + (e_49149 * 15.4))), Value(4.0)}), listed({Value((((-W8_49144) + 13.0) + (e_49149 * 15.4))), Value(2.7)}), listed({Value((((-W8_49144) + 13.0) + (e_49149 * 15.4))), Value(0.0)})}), ({ const Value t101609 = K_49140; ({ const Value t101610[] = {({ const Value t101611 = K_49140; ({ const Value t101612[] = {({ const Value t101613 = get(K_49140, NM(171), SITE(66906)); ({ const Value t101614[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t101613, NM(267), SITE(66907), t101614, uint32_t(1)); }); }), G.WARM4_392, Value((0.6 * num(({ const Value t101615 = get(K_49140, NM(171), SITE(66908)); ({ const Value t101616[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t101615, NM(101), SITE(66909), t101616, uint32_t(4)); }); }))))}; invoke(t101611, NM(234), SITE(66910), t101612, uint32_t(3)); }); })}; invoke(t101609, NM(233), SITE(66911), t101610, uint32_t(1)); }); })}; invoke(t101607, NM(245), SITE(66912), t101608, uint32_t(2)); }); });
} }
for (Walk t101617(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t101617.next();) { const Value t101618 = listOf(t101617.now()); Value v_49150 = element(t101618, 0.0); Value k_49151 = element(t101618, 1.0);
{
Value x_49152 = ({ const Value t101619[] = {K_49140, v_49150, Value(9.0), add(k_49151, Value((num(get(i_49141, NM(106), SITE(66913))) * 0.01))), Value((less(k_49151, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t101619, uint32_t(5)); });
{ double e_49153 = 0.0;
for (; (e_49153 < 7.0); (e_49153 = (e_49153 + 1.0))) {
{
Value a2_49154 = add(x_49152, Value(((e_49153 - 3.5) * 25.0)));
if ((std::fabs(num(a2_49154)) > 330.0)) {
continue;
}
bool red_49155 = less(k_49151, Value(0.5), 0);
(void)({ const Value t101621 = P14_49143; ({ const Value t101622[] = {a2_49154, Value(5.6), Value(24.4), Value(3.9), (red_49155 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t101621, NM(82), SITE(66914), t101622, uint32_t(5)); }); });
(void)({ const Value t101623 = P14_49143; ({ const Value t101624[] = {a2_49154, Value(6.2), Value(24.4), Value(0.5), (red_49155 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t101623, NM(82), SITE(66915), t101624, uint32_t(6)); }); });
(void)({ const Value t101625 = P14_49143; ({ const Value t101626[] = {add(a2_49154, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(427), {Value(1.0)})}; invoke(t101625, NM(254), SITE(66916), t101626, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t101627 = P14_49143; ({ const Value t101628[] = {listed({listed({Value((-W8_49144)), Value(9.8)}), listed({Value((-W8_49144)), Value(15.0)}), listed({Value(((-W8_49144) + 3.0)), Value(20.0)}), listed({Value(((-W8_49144) + 8.0)), Value(H6_49145)}), listed({Value((W8_49144 - 8.0)), Value(H6_49145)}), listed({Value((W8_49144 - 3.0)), Value(20.0)}), listed({Value(W8_49144), Value(15.0)}), listed({Value(W8_49144), Value(9.8)})}), gl_49146}; invoke(t101627, NM(245), SITE(66917), t101628, uint32_t(2)); }); });
(void)({ const Value t101629 = P14_49143; ({ const Value t101630[] = {listed({listed({Value(((-W8_49144) + 6.0)), Value(H6_49145)}), listed({Value(((-W8_49144) + 9.0)), Value((H6_49145 + 3.0))}), listed({Value((W8_49144 - 9.0)), Value((H6_49145 + 3.0))}), listed({Value((W8_49144 - 6.0)), Value(H6_49145)})}), ({ const Value t101631 = P14_49143; ({ const Value t101632[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t101631, NM(249), SITE(66918), t101632, uint32_t(1)); }); })}; invoke(t101629, NM(245), SITE(66919), t101630, uint32_t(2)); }); });
Value l_49148 = Value(array());
{ double e_49156 = 0.0;
for (; (e_49156 <= 20.0); (e_49156 = (e_49156 + 1.0))) {
{
double a2_49157 = ((-W8_49144) + ((e_49156 * W8_49144) / 10.0));
(void)({ const Value t101634 = l_49148; ({ const Value t101635[] = {listed({listed({Value(a2_49157), Value(9.8)}), listed({Value(a2_49157), Value(15.4)}), listed({({ const Value t101636[] = {Value(a2_49157), Value(0.0), Value(0.02)}; call(G.mix3_221, undefined, t101636, uint32_t(3)); }), Value(H6_49145)})})}; invoke(t101634, NM(2), SITE(66920), t101635, uint32_t(1)); }); });
}
} }
(void)({ const Value t101637 = l_49148; ({ const Value t101638[] = {listed({listed({Value((-W8_49144)), Value(13.0)}), listed({Value(W8_49144), Value(13.0)})}), listed({listed({Value(((-W8_49144) + 1.6)), Value(17.6)}), listed({Value((W8_49144 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W8_49144) + 5.0)), Value(21.4)}), listed({Value((W8_49144 - 5.0)), Value(21.4)})})}; invoke(t101637, NM(2), SITE(66921), t101638, uint32_t(3)); }); });
(void)({ const Value t101639 = P14_49143; ({ const Value t101640[] = {l_49148, q2_49147, Value(Jmax(1.0, (0.34 * num(get(T4_49142, NM(235), SITE(66922))))))}; invoke(t101639, NM(246), SITE(66923), t101640, uint32_t(3)); }); });
(void)({ const Value t101641 = P14_49143; ({ const Value t101642[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t101643 = K_49140; ({ const Value t101644[] = {({ const Value t101645 = K_49140; ({ const Value t101646[] = {({ const Value t101647 = K_49140; ({ const Value t101648[] = {get(i_49141, NM(108), SITE(66924)), ({ const Value t101649 = get(K_49140, NM(171), SITE(66925)); ({ const Value t101650[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t101649, NM(267), SITE(66926), t101650, uint32_t(1)); }); })}; invoke(t101647, NM(284), SITE(66927), t101648, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t101651 = get(K_49140, NM(171), SITE(66928)); ({ const Value t101652[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101651, NM(101), SITE(66929), t101652, uint32_t(4)); }); }))))}; invoke(t101645, NM(234), SITE(66930), t101646, uint32_t(3)); }); })}; invoke(t101643, NM(233), SITE(66931), t101644, uint32_t(1)); }); })}; invoke(t101641, NM(231), SITE(66932), t101642, uint32_t(4)); }); });
(void)({ const Value t101653 = P14_49143; ({ const Value t101654[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t101655 = (num(get(get(K_49140, NM(121), SITE(66933)), NM(122), SITE(66934))) / 12.0); (t101655 * G.TAU7_390); })) * 1.4)), Value((28.6 + (std::cos(({ double t101656 = (num(get(get(K_49140, NM(121), SITE(66935)), NM(122), SITE(66936))) / 12.0); (t101656 * G.TAU7_390); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t101657 = get(get(K_49140, NM(121), SITE(66937)), NM(122), SITE(66938)); (num(t101657) * G.TAU7_390); })) * 2.1)), Value((28.6 + (std::cos(({ Value t101658 = get(get(K_49140, NM(121), SITE(66939)), NM(122), SITE(66940)); (num(t101658) * G.TAU7_390); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t101653, NM(246), SITE(66941), t101654, uint32_t(3)); }); });
(void)({ const Value t101659 = P14_49143; ({ const Value t101660[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_392, Value(0.22)}; invoke(t101659, NM(259), SITE(66942), t101660, uint32_t(5)); }); });
return undefined;
}
// function 13719
Value w7324(const Call& c) { (void)c;     Value p_49496 = c[0]; 
return element(p_49496, 0.0);
}
// football 14329
Value w7361(const Call& c) { Globals& G = *now_; (void)c;     Value K_49742 = c[0]; Value q2_49743 = c[1]; Value T4_49744 = c[2]; 
const Value t103291 = K_49742; needObject(t103291); Value c2_49745 = get(t103291, NM(128), SITE(68115));
{ double j_49749 = 0.0;
for (; (j_49749 < 7.0); (j_49749 = (j_49749 + 1.0))) {
{
Value a2_49750 = ({ const Value t103293[] = {K_49742, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t103294 = T4_49744; ({ const Value t103295[] = {Value(j_49749)}; invoke(t103294, NM(126), SITE(68116), t103295, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t103296 = T4_49744; ({ const Value t103297[] = {Value((j_49749 + 9.0))}; invoke(t103296, NM(126), SITE(68117), t103297, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103293, uint32_t(5)); });
(void)({ const Value t103298 = K_49742; ({ const Value t103299[] = {({ Value t103301 = ({ Value t103300 = get(q2_49743, NM(77), SITE(68118)); add(t103300, Value(((j_49749 - 3.0) * 5.0))); }); add(t103301, get(a2_49750, NM(7), SITE(68119))); }), get(q2_49743, NM(108), SITE(68120)), ({ const Value t103302[] = {K_49742, ({ Value t103303 = get(q2_49743, NM(110), SITE(68121)); add(t103303, Value(j_49749)); }), made(SHAPE(1256), {Value((num(get(a2_49750, NM(80), SITE(68122))) * 6.0)), get(a2_49750, NM(114), SITE(68123)), (truthy(double(i32(j_49749) & i32(1.0))) ? TX(6539) : TX(6540)), Value(0.72)})}; call(G.kid_555, undefined, t103302, uint32_t(3)); })}; invoke(t103298, NM(125), SITE(68124), t103299, uint32_t(3)); }); });
}
} }
double u_49746 = Jmod((num(get(K_49742, NM(123), SITE(68125))) * 0.35), 1.0); const Value t103307 = listOf(({ const Value t103304 = T4_49744; ({ const Value t103305[] = {({ Value t103306 = get(q2_49743, NM(77), SITE(68126)); add(t103306, Value((std::sin((num(get(K_49742, NM(123), SITE(68127))) * 0.5)) * 13.0))); })}; invoke(t103304, NM(53), SITE(68128), t103305, uint32_t(1)); }); })); Value x_49747 = element(t103307, 0.0); Value y_49748 = element(t103307, 1.0);
(void)({ const Value t103310 = ({ const Value t103308 = T4_49744; ({ const Value t103309[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t103308, NM(161), SITE(68129), t103309, uint32_t(1)); }); }); set(c2_49745, NM(25), t103310, SITE(68130)); t103310; });
(void)({ const Value t103311 = c2_49745; invoke(t103311, NM(159), SITE(68131), nullptr, uint32_t(0)); });
(void)({ const Value t103312 = c2_49745; ({ const Value t103313[] = {x_49747, Value((num(y_49748) - ((0.12 + ((2.2 * u_49746) * (1.0 - u_49746))) * num(get(T4_49744, NM(235), SITE(68132)))))), Value(Jmax(1.0, (0.13 * num(get(T4_49744, NM(235), SITE(68133)))))), Value(0.0), Value(G.TAU11_537)}; invoke(t103312, NM(175), SITE(68134), t103313, uint32_t(5)); }); });
(void)({ const Value t103314 = c2_49745; invoke(t103314, NM(161), SITE(68135), nullptr, uint32_t(0)); });
for (Walk t103315(listed({Value((-20.0)), Value(20.0)})); t103315.next();) { Value e_49751 = t103315.now();
{
const Value t103318 = listOf(({ const Value t103316 = T4_49744; ({ const Value t103317[] = {add(get(q2_49743, NM(77), SITE(68136)), e_49751)}; invoke(t103316, NM(53), SITE(68137), t103317, uint32_t(1)); }); })); Value gx_49752 = element(t103318, 0.0); Value gy_49753 = element(t103318, 1.0);
(void)({ const Value t103321 = ({ const Value t103319 = T4_49744; ({ const Value t103320[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t103319, NM(161), SITE(68138), t103320, uint32_t(1)); }); }); set(c2_49745, NM(158), t103321, SITE(68139)); t103321; });
(void)({ const double t103322 = 1.0; set(c2_49745, NM(162), Value(t103322), SITE(68140)); t103322; });
(void)({ const Value t103323 = c2_49745; invoke(t103323, NM(159), SITE(68141), nullptr, uint32_t(0)); });
(void)({ const Value t103324 = c2_49745; ({ const Value t103325[] = {gx_49752, gy_49753}; invoke(t103324, NM(166), SITE(68142), t103325, uint32_t(2)); }); });
(void)({ const Value t103326 = c2_49745; ({ const Value t103327[] = {gx_49752, Value((num(gy_49753) - (2.0 * num(get(T4_49744, NM(235), SITE(68143))))))}; invoke(t103326, NM(165), SITE(68144), t103327, uint32_t(2)); }); });
(void)({ const Value t103328 = c2_49745; ({ const Value t103329[] = {add(gx_49752, Value(((Jsign(num(e_49751)) * 1.2) * num(get(T4_49744, NM(235), SITE(68145)))))), gy_49753}; invoke(t103328, NM(165), SITE(68146), t103329, uint32_t(2)); }); });
(void)({ const Value t103330 = c2_49745; invoke(t103330, NM(163), SITE(68147), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// maypole 14638
Value w7377(const Call& c) { Globals& G = *now_; (void)c;     Value K_49892 = c[0]; Value q2_49893 = c[1]; Value T4_49894 = c[2]; 
const Value t103889 = K_49892; needObject(t103889); Value c2_49895 = get(t103889, NM(128), SITE(68568)); const Value t103890 = T4_49894; needObject(t103890); Value x_49896 = get(t103890, NM(7), SITE(68569)); Value y_49897 = get(t103890, NM(8), SITE(68570)); Value m3_49898 = get(t103890, NM(235), SITE(68571));
(void)({ const double t103891 = Jmax(1.4, (0.2 * num(m3_49898))); set(c2_49895, NM(162), Value(t103891), SITE(68572)); t103891; });
{ double e_49899 = 0.0;
for (; (e_49899 < 12.0); (e_49899 = (e_49899 + 1.0))) {
{
(void)({ const Value t103895 = ({ const Value t103893 = T4_49894; ({ const Value t103894[] = {(truthy(double(i32(e_49899) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t103893, NM(161), SITE(68573), t103894, uint32_t(1)); }); }); set(c2_49895, NM(158), t103895, SITE(68574)); t103895; });
(void)({ const Value t103896 = c2_49895; invoke(t103896, NM(159), SITE(68575), nullptr, uint32_t(0)); });
(void)({ const Value t103897 = c2_49895; ({ const Value t103898[] = {x_49896, Value((num(y_49897) - (e_49899 * num(m3_49898))))}; invoke(t103897, NM(166), SITE(68576), t103898, uint32_t(2)); }); });
(void)({ const Value t103899 = c2_49895; ({ const Value t103900[] = {x_49896, Value((num(y_49897) - ((e_49899 + 1.0) * num(m3_49898))))}; invoke(t103899, NM(165), SITE(68577), t103900, uint32_t(2)); }); });
(void)({ const Value t103901 = c2_49895; invoke(t103901, NM(163), SITE(68578), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103904 = ({ const Value t103902 = T4_49894; ({ const Value t103903[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t103902, NM(161), SITE(68579), t103903, uint32_t(1)); }); }); set(c2_49895, NM(158), t103904, SITE(68580)); t103904; });
(void)({ const double t103905 = Jmax(1.4, (0.24 * num(m3_49898))); set(c2_49895, NM(162), Value(t103905), SITE(68581)); t103905; });
for (Walk t103906(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t103906.next();) { const Value t103907 = listOf(t103906.now()); Value b_49900 = element(t103907, 0.0); Value r_49901 = element(t103907, 1.0);
{
(void)({ const Value t103908 = c2_49895; invoke(t103908, NM(159), SITE(68582), nullptr, uint32_t(0)); });
(void)({ const Value t103909 = c2_49895; ({ const Value t103910[] = {x_49896, Value((num(y_49897) - (num(b_49900) * num(m3_49898)))), Value((num(r_49901) * num(m3_49898))), Value((0.26 * num(m3_49898))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103909, NM(160), SITE(68583), t103910, uint32_t(7)); }); });
(void)({ const Value t103911 = c2_49895; invoke(t103911, NM(163), SITE(68584), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103914 = ({ const Value t103912 = T4_49894; ({ const Value t103913[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t103912, NM(161), SITE(68585), t103913, uint32_t(1)); }); }); set(c2_49895, NM(25), t103914, SITE(68586)); t103914; });
{ double e_49902 = 0.0;
for (; (e_49902 < 3.0); (e_49902 = (e_49902 + 1.0))) {
for (Walk t103916(listed({Value((-1.0)), Value(1.0)})); t103916.next();) { Value d_49903 = t103916.now();
(void)({ const Value t103917 = c2_49895; ({ const Value t103918[] = {add(x_49896, Value(((num(d_49903) * (0.5 + (e_49902 * 0.1))) * num(m3_49898)))), Value((num(y_49897) - ((4.0 + (e_49902 * 1.2)) * num(m3_49898)))), Value((0.5 * num(m3_49898))), Value((0.4 * num(m3_49898)))}; invoke(t103917, NM(44), SITE(68587), t103918, uint32_t(4)); }); });
}
} }
return undefined;
}
// photo 14788
Value w7385(const Call& c) { Globals& G = *now_; (void)c;     Value K_49961 = c[0]; Value q2_49962 = c[1]; 
(void)({ const Value t104129 = K_49961; ({ const Value t104130[] = {get(q2_49962, NM(77), SITE(68750)), get(q2_49962, NM(108), SITE(68751)), ({ Obj* t104131 = object(4); copyInto(t104131, ({ const Value t104132 = K_49961; ({ const Value t104133[] = {get(q2_49962, NM(110), SITE(68752))}; invoke(t104132, NM(353), SITE(68753), t104133, uint32_t(1)); }); })); t104131->put(NM(57), TX(624)); t104131->put(NM(114), Value(1.0)); t104131->put(NM(143), Value(1.0)); Value{t104131}; })}; invoke(t104129, NM(125), SITE(68754), t104130, uint32_t(3)); }); });
(void)({ const Value t104134 = K_49961; ({ const Value t104135[] = {add(get(q2_49962, NM(77), SITE(68755)), Value(3.2)), get(q2_49962, NM(108), SITE(68756)), ({ Obj* t104136 = object(3); copyInto(t104136, ({ const Value t104137 = K_49961; ({ const Value t104138[] = {add(get(q2_49962, NM(110), SITE(68757)), Value(1.0))}; invoke(t104137, NM(353), SITE(68758), t104138, uint32_t(1)); }); })); t104136->put(NM(113), TX(959)); t104136->put(NM(114), Value((-1.0))); Value{t104136}; })}; invoke(t104134, NM(125), SITE(68759), t104135, uint32_t(3)); }); });
(void)({ const Value t104139 = K_49961; ({ const Value t104140[] = {add(get(q2_49962, NM(77), SITE(68760)), Value(4.0)), get(q2_49962, NM(108), SITE(68761)), ({ const Value t104141[] = {K_49961, add(get(q2_49962, NM(110), SITE(68762)), Value(2.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kid_555, undefined, t104141, uint32_t(3)); })}; invoke(t104139, NM(125), SITE(68763), t104140, uint32_t(3)); }); });
(void)({ const Value t104142 = K_49961; ({ const Value t104143[] = {made(SHAPE(434), {({ Value t104144 = listed({TX(312), TX(2058), TX(1289), TX(6552)}); element(t104144, Jmod(std::fabs(num(get(q2_49962, NM(110), SITE(68764)))), 4.0)); }), Value((num(get(q2_49962, NM(77), SITE(68765))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6568), Value(0.0), Value(1.0), Value(true)}), get(q2_49962, NM(108), SITE(68766)), get(get(K_49961, NM(119), SITE(68767)), NM(40), SITE(68768))}; invoke(t104142, NM(1475), SITE(68769), t104143, uint32_t(3)); }); });
return undefined;
}
// heap 15285
Value w7408(const Call& c) { (void)c;     Value K_50139 = c[0]; Value i_50140 = c[1]; Value T4_50141 = c[2]; 
Value P14_50142 = f126(K_50139, T4_50141, made(SHAPE(1267), {Value(1.0), Value(0.0)})); double h4_50143 = (62.0 + (26.0 * num(({ const Value t104598 = T4_50141; ({ const Value t104599[] = {Value(1.0)}; invoke(t104598, NM(126), SITE(69078), t104599, uint32_t(1)); }); })))); double W8_50144 = (270.0 + (90.0 * num(({ const Value t104600 = T4_50141; ({ const Value t104601[] = {Value(2.0)}; invoke(t104600, NM(126), SITE(69079), t104601, uint32_t(1)); }); })))); Value l_50145 = listed({listed({Value((-W8_50144)), Value((-14.0))}), listed({Value(((-W8_50144) * 0.72)), Value((h4_50143 * 0.28))}), listed({Value(((-W8_50144) * 0.55)), Value((h4_50143 * 0.3))}), listed({Value(((-W8_50144) * 0.3)), Value((h4_50143 * 0.82))}), listed({Value(((-W8_50144) * 0.2)), Value((h4_50143 * 0.97))}), listed({Value((-20.0)), Value(h4_50143)}), listed({Value((W8_50144 * 0.16)), Value(h4_50143)}), listed({Value((W8_50144 * 0.34)), Value((h4_50143 * 0.7))}), listed({Value((W8_50144 * 0.5)), Value((h4_50143 * 0.66))}), listed({Value((W8_50144 * 0.76)), Value((h4_50143 * 0.2))}), listed({Value(W8_50144), Value((-14.0))})});
(void)({ const Value t104602 = P14_50142; ({ const Value t104603[] = {l_50145, ({ const Value t104604 = K_50139; ({ const Value t104605[] = {({ const Value t104606 = K_50139; ({ const Value t104607[] = {({ const Value t104608 = K_50139; ({ const Value t104609[] = {get(i_50140, NM(108), SITE(69080)), ({ const Value t104610 = K_50139; ({ const Value t104611[] = {({ const Value t104612 = get(K_50139, NM(171), SITE(69081)); ({ const Value t104613[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t104612, NM(267), SITE(69082), t104613, uint32_t(1)); }); })}; invoke(t104610, NM(281), SITE(69083), t104611, uint32_t(1)); }); })}; invoke(t104608, NM(284), SITE(69084), t104609, uint32_t(2)); }); }), get(get(K_50139, NM(171), SITE(69085)), NM(78), SITE(69086)), Value((0.5 * (1.0 - num(get(get(K_50139, NM(171), SITE(69087)), NM(263), SITE(69088))))))}; invoke(t104606, NM(234), SITE(69089), t104607, uint32_t(3)); }); })}; invoke(t104604, NM(233), SITE(69090), t104605, uint32_t(1)); }); })}; invoke(t104602, NM(245), SITE(69091), t104603, uint32_t(2)); }); });
(void)({ const Value t104614 = P14_50142; ({ const Value t104615[] = {listed({listed({Value((W8_50144 * 0.16)), Value(h4_50143)}), listed({Value((W8_50144 * 0.34)), Value((h4_50143 * 0.7))}), listed({Value((W8_50144 * 0.5)), Value((h4_50143 * 0.66))}), listed({Value((W8_50144 * 0.76)), Value((h4_50143 * 0.2))}), listed({Value(W8_50144), Value((-14.0))}), listed({Value((W8_50144 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t104614, NM(250), SITE(69092), t104615, uint32_t(2)); }); });
(void)({ const Value t104616 = P14_50142; ({ const Value t104617[] = {listed({listed({listed({Value(((-W8_50144) * 0.72)), Value((h4_50143 * 0.2))}), listed({Value(((-W8_50144) * 0.1)), Value((h4_50143 * 0.5))}), listed({Value((W8_50144 * 0.3)), Value((h4_50143 * 0.5))})}), listed({listed({Value((W8_50144 * 0.5)), Value((h4_50143 * 0.4))}), listed({Value(((-W8_50144) * 0.05)), Value((h4_50143 * 0.72))}), listed({Value(((-W8_50144) * 0.2)), Value((h4_50143 * 0.95))})})}), ({ const Value t104618 = K_50139; ({ const Value t104619[] = {({ const Value t104620 = K_50139; ({ const Value t104621[] = {get(i_50140, NM(108), SITE(69093)), ({ const Value t104622 = get(K_50139, NM(171), SITE(69094)); ({ const Value t104623[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t104622, NM(267), SITE(69095), t104623, uint32_t(1)); }); })}; invoke(t104620, NM(284), SITE(69096), t104621, uint32_t(2)); }); }), Value(0.8)}; invoke(t104618, NM(233), SITE(69097), t104619, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_50141, NM(235), SITE(69098))))))}; invoke(t104616, NM(246), SITE(69099), t104617, uint32_t(3)); }); });
double k_50146 = double(i32((num(({ const Value t104624 = T4_50141; ({ const Value t104625[] = {Value(3.0)}; invoke(t104624, NM(126), SITE(69100), t104625, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_50147 = (-6.0);
if ((k_50146 == 0.0)) {
{
(void)({ const Value t104626 = P14_50142; ({ const Value t104627[] = {listed({listed({Value((a2_50147 - 28.0)), Value(h4_50143)}), listed({Value(a2_50147), Value((h4_50143 + 50.0))})}), listed({listed({Value((a2_50147 + 28.0)), Value(h4_50143)}), listed({Value(a2_50147), Value((h4_50143 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t104626, NM(256), SITE(69101), t104627, uint32_t(5)); }); });
(void)({ const Value t104628 = P14_50142; ({ const Value t104629[] = {listed({listed({listed({Value((a2_50147 - 28.0)), Value(h4_50143)}), listed({Value(a2_50147), Value((h4_50143 + 50.0))}), listed({Value((a2_50147 + 28.0)), Value(h4_50143)}), listed({Value((a2_50147 - 28.0)), Value(h4_50143)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_50141, NM(235), SITE(69102))))))}; invoke(t104628, NM(246), SITE(69103), t104629, uint32_t(3)); }); });
}
} else {
if ((k_50146 == 1.0)) {
{
(void)({ const Value t104630 = P14_50142; ({ const Value t104631[] = {listed({listed({Value((a2_50147 - 8.0)), Value((h4_50143 - 2.0))}), listed({Value((a2_50147 - 8.6)), Value((h4_50143 + 15.0))}), listed({Value((a2_50147 + 8.0)), Value((h4_50143 + 14.0))}), listed({Value((a2_50147 + 8.4)), Value((h4_50143 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t104630, NM(245), SITE(69104), t104631, uint32_t(2)); }); });
}
} else {
{
Value q2_50148 = Value(array());
{ double e_50149 = 0.0;
for (; (e_50149 <= 26.0); (e_50149 = (e_50149 + 1.0))) {
{
double u_50150 = (e_50149 / 26.0);
(void)({ const Value t104633 = q2_50148; ({ const Value t104634[] = {listed({Value(((a2_50147 - 21.0) + (42.0 * u_50150))), Value(((h4_50143 + 3.0) + ((15.0 * std::fabs(std::sin((u_50150 * 7.2)))) * (0.4 + (0.6 * u_50150)))))})}; invoke(t104633, NM(2), SITE(69105), t104634, uint32_t(1)); }); });
}
} }
(void)({ const Value t104635 = P14_50142; ({ const Value t104636[] = {listed({q2_50148, ({ const Value t104637 = q2_50148; ({ const Value t104638[] = {Value(function(w7409, "", 1, {}, 2))}; invoke(t104637, NM(16), SITE(69106), t104638, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50141, NM(235), SITE(69107))))))}; invoke(t104635, NM(246), SITE(69108), t104636, uint32_t(3)); }); });
(void)({ const Value t104639 = P14_50142; ({ const Value t104640[] = {listed({listed({listed({Value((a2_50147 - 14.0)), Value(h4_50143)}), listed({Value((a2_50147 - 14.0)), Value((h4_50143 + 11.0))})}), listed({listed({Value((a2_50147 + 2.0)), Value(h4_50143)}), listed({Value((a2_50147 + 2.0)), Value((h4_50143 + 10.0))})}), listed({listed({Value((a2_50147 + 17.0)), Value(h4_50143)}), listed({Value((a2_50147 + 17.0)), Value((h4_50143 + 15.0))})})}), get(P14_50142, NM(239), SITE(69109)), Value(0.7)}; invoke(t104639, NM(246), SITE(69110), t104640, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_50139, NM(171), SITE(69111)), NM(352), SITE(69112)), Value((-4.0)), 1) && less(get(T4_50141, NM(235), SITE(69113)), Value(0.3), 1))) {
{ double e_50153 = 0.0;
for (; (e_50153 < 5.0); (e_50153 = (e_50153 + 1.0))) {
{
(void)({ Value t104646 = get(K_50139, NM(128), SITE(69115)); ({ const Value t104645 = ({ const Value t104642 = T4_50141; ({ const Value t104643[] = {({ Value t104644 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t104644, Jmod(e_50153, 3.0)); })}; invoke(t104642, NM(240), SITE(69114), t104643, uint32_t(1)); }); }); set(t104646, NM(25), t104645, SITE(69116)); t104645; }); });
(void)({ const Value t104647 = get(K_50139, NM(128), SITE(69117)); ({ const Value t104648[] = {({ const Value t104649 = P14_50142; ({ const Value t104650[] = {Value(({ double t104652 = ((-40.0) + (e_50153 * 13.0)); (t104652 + (5.0 * std::sin(({ double t104651 = (num(get(K_50139, NM(123), SITE(69118))) * 0.05); (t104651 + (e_50153 * 2.0)); })))); }))}; invoke(t104649, NM(83), SITE(69119), t104650, uint32_t(1)); }); }), ({ const Value t104653 = P14_50142; ({ const Value t104654[] = {Value((h4_50143 + 1.8))}; invoke(t104653, NM(241), SITE(69120), t104654, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_50141, NM(235), SITE(69121)))))), Value(Jmax(1.5, (1.8 * num(get(T4_50141, NM(235), SITE(69122))))))}; invoke(t104647, NM(44), SITE(69123), t104648, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t104655 = P14_50142; ({ const Value t104656[] = {Value(a2_50147), Value((h4_50143 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t104655, NM(259), SITE(69124), t104656, uint32_t(5)); }); });
return undefined;
}
// tablefort 15947
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value K_50517 = c[0]; Value i_50518 = c[1]; Value T4_50519 = c[2]; 
Value g_50520 = ({ const Value t105776 = K_50517; ({ const Value t105777[] = {Value(0.34), get(T4_50519, NM(235), SITE(69785))}; invoke(t105776, NM(30), SITE(69786), t105777, uint32_t(2)); }); }); Value P14_50521 = f126(K_50517, T4_50519, made(SHAPE(807), {g_50520}));
(void)({ const Value t105778 = P14_50521; ({ const Value t105779[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t105780 = K_50517; ({ const Value t105781[] = {({ const Value t105782 = K_50517; ({ const Value t105783[] = {get(i_50518, NM(108), SITE(69787)), ({ const Value t105784 = K_50517; ({ const Value t105785[] = {({ const Value t105786 = get(K_50517, NM(171), SITE(69788)); ({ const Value t105787[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t105786, NM(267), SITE(69789), t105787, uint32_t(1)); }); })}; invoke(t105784, NM(281), SITE(69790), t105785, uint32_t(1)); }); })}; invoke(t105782, NM(284), SITE(69791), t105783, uint32_t(2)); }); })}; invoke(t105780, NM(233), SITE(69792), t105781, uint32_t(1)); }); })}; invoke(t105778, NM(245), SITE(69793), t105779, uint32_t(2)); }); });
(void)({ const Value t105788 = P14_50521; ({ const Value t105789[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t105788, NM(245), SITE(69794), t105789, uint32_t(2)); }); });
Value l_50522 = Value(array());
{ double e_50523 = 0.0;
for (; (e_50523 < 17.0); (e_50523 = (e_50523 + 1.0))) {
{
double a2_50524 = ({ double t105793 = ((-158.0) + (e_50523 * 19.0)); (t105793 + (8.0 * num(({ const Value t105791 = T4_50519; ({ const Value t105792[] = {Value(1.0), Value(e_50523)}; invoke(t105791, NM(126), SITE(69795), t105792, uint32_t(2)); }); })))); });
(void)({ const Value t105794 = l_50522; ({ const Value t105795[] = {listed({listed({Value(a2_50524), Value(166.0)}), listed({Value((a2_50524 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t105796 = T4_50519; ({ const Value t105797[] = {Value(2.0), Value(e_50523)}; invoke(t105796, NM(126), SITE(69796), t105797, uint32_t(2)); }); })))))})})}; invoke(t105794, NM(2), SITE(69797), t105795, uint32_t(1)); }); });
}
} }
(void)({ const Value t105798 = P14_50521; ({ const Value t105799[] = {l_50522, ({ const Value t105800 = K_50517; ({ const Value t105801[] = {G.BLACK2_393, Value(0.28)}; invoke(t105800, NM(233), SITE(69798), t105801, uint32_t(2)); }); }), Value(0.8)}; invoke(t105798, NM(246), SITE(69799), t105799, uint32_t(3)); }); });
(void)({ const Value t105802 = P14_50521; ({ const Value t105803[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t105802, NM(82), SITE(69800), t105803, uint32_t(5)); }); });
for (Walk t105804(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t105804.next();) { const Value t105805 = listOf(t105804.now()); Value a2_50525 = element(t105805, 0.0); Value w_50526 = element(t105805, 1.0); Value h4_50527 = element(t105805, 2.0);
{
(void)({ const Value t105806 = P14_50521; ({ const Value t105807[] = {a2_50525, Value(176.0), w_50526, h4_50527, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t105806, NM(82), SITE(69801), t105807, uint32_t(5)); }); });
(void)({ const Value t105808 = P14_50521; ({ const Value t105809[] = {listed({listed({Value((num(a2_50525) - 1.0)), add(Value(176.0), h4_50527)}), listed({add(a2_50525, Value(4.0)), add(Value(184.0), h4_50527)}), listed({Value((num(add(a2_50525, w_50526)) - 4.0)), add(Value(184.0), h4_50527)}), listed({add(add(a2_50525, w_50526), Value(1.0)), add(Value(176.0), h4_50527)})}), ({ const Value t105810 = P14_50521; ({ const Value t105811[] = {G.TILE_396}; invoke(t105810, NM(249), SITE(69802), t105811, uint32_t(1)); }); })}; invoke(t105808, NM(245), SITE(69803), t105809, uint32_t(2)); }); });
}
}
(void)({ const Value t105812 = P14_50521; ({ const Value t105813[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t105812, NM(82), SITE(69804), t105813, uint32_t(5)); }); });
(void)({ const Value t105814 = P14_50521; ({ const Value t105815[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t105816 = P14_50521; ({ const Value t105817[] = {G.SLATE_395}; invoke(t105816, NM(249), SITE(69805), t105817, uint32_t(1)); }); })}; invoke(t105814, NM(245), SITE(69806), t105815, uint32_t(2)); }); });
(void)({ const Value t105818 = P14_50521; ({ const Value t105819[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t105818, NM(252), SITE(69807), t105819, uint32_t(3)); }); });
return undefined;
}
// slab 16681
Value w7508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50989 = c[0]; Value r_50990 = c[1]; Value s2_50991 = c[2]; 
{ double e_50992 = 0.0;
for (; ({ double t107147 = e_50992; (t107147 < (1.0 + double(i32((num(({ const Value t107146[] = {Value(2.0)}; call(r_50990, undefined, t107146, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_50992 = (e_50992 + 1.0))) {
{
double a2_50993 = ((-22.0) + (e_50992 * 24.0)); double f3_50994 = (6.0 + double(i32((num(({ const Value t107148[] = {s2_50991, Value(e_50992)}; call(G.hash_224, undefined, t107148, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_50995 = (16.0 + (5.0 * num(({ const Value t107149[] = {s2_50991, Value(e_50992), Value(1.0)}; call(G.hash_224, undefined, t107149, uint32_t(3)); }))));
(void)({ const Value t107150 = P14_50989; ({ const Value t107151[] = {Value(a2_50993), Value((-1.0)), Value(w_50995), Value(((f3_50994 * 2.9) + 2.0)), ({ Value t107153 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t107153, double(i32((num(({ const Value t107152[] = {s2_50991, Value(e_50992), Value(2.0)}; call(G.hash_224, undefined, t107152, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107150, NM(82), SITE(70599), t107151, uint32_t(5)); }); });
(void)({ const Value t107154 = P14_50989; ({ const Value t107155[] = {Value((a2_50993 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_50995 / 3.4)) | i32(0.0)))), Value(f3_50994), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_50991, Value((e_50992 * 3.0)))}; invoke(t107154, NM(254), SITE(70600), t107155, uint32_t(9)); }); });
(void)({ const Value t107156 = P14_50989; ({ const Value t107157[] = {Value((a2_50993 + (w_50995 * 0.4))), Value(((f3_50994 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t107156, NM(82), SITE(70601), t107157, uint32_t(5)); }); });
}
} }
return undefined;
}
// pickers 17954
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value K_51407 = c[0]; Value q2_51408 = c[1]; Value T4_51409 = c[2]; 
Value P14_51410 = f126(K_51407, T4_51409, undefined); Value doy_51411 = ({ const Value t107982[] = {K_51407}; call(G.doyOf_400, undefined, t107982, uint32_t(1)); }); bool on13_51412 = (less(doy_51411, Value(236.0), 1) && less(doy_51411, Value(300.0), 0));
{ double e_51413 = 0.0;
for (; (e_51413 < 3.0); (e_51413 = (e_51413 + 1.0))) {
{
(void)({ const Value t107984 = P14_51410; ({ const Value t107985[] = {Value((3.0 + (e_51413 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t107984, NM(82), SITE(71152), t107985, uint32_t(5)); }); });
if (on13_51412) {
(void)({ const Value t107986[] = {({ Obj* t107987 = object(2); copyInto(t107987, P14_51410); t107987->put(NM(231), Value(function(w7611, "disc", 5, {P14_51410}, 2))); Value{t107987}; }), Value((3.1 + (e_51413 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_649, undefined, t107986, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t107988[] = {K_51407}; call(G.out_640, undefined, t107988, uint32_t(1)); }))) {
return undefined;
}
if (on13_51412) {
{
for (Walk t107989(listed({Value((-3.0)), Value(0.0)})); t107989.next();) { Value a2_51419 = t107989.now();
(void)({ const Value t107990 = P14_51410; ({ const Value t107991[] = {listed({listed({listed({a2_51419, Value(0.0)}), listed({add(a2_51419, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51419, Value(1.4)), Value(0.0)}), listed({add(a2_51419, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51419, Value(0.2)), Value(1.0)}), listed({add(a2_51419, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_51419, Value(0.45)), Value(2.0)}), listed({add(a2_51419, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t107990, NM(246), SITE(71153), t107991, uint32_t(3)); }); });
}
(void)({ const Value t107992[] = {K_51407, q2_51408, Value(1.4), made(SHAPE(1294), {TX(625), TX(72), Value(1.0)})}; call(G.one2_642, undefined, t107992, uint32_t(4)); });
(void)({ const Value t107993[] = {K_51407, q2_51408, Value((-1.4)), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(2.0), TX(6598)}), Value(1.0)}; call(G.one2_642, undefined, t107993, uint32_t(5)); });
(void)({ const Value t107994[] = {K_51407, q2_51408, Value(2.6), made(SHAPE(4), {TX(625), Value(1.0)}), Value(2.0)}; call(G.one2_642, undefined, t107994, uint32_t(5)); });
}
} else {
{
(void)({ const Value t107995[] = {K_51407, q2_51408, Value(0.0), made(SHAPE(1294), {TX(625), TX(934), Value(1.0)})}; call(G.one2_642, undefined, t107995, uint32_t(4)); });
}
}
(void)({ const Value t107996 = K_51407; ({ const Value t107997[] = {made(SHAPE(434), {TX(1798), add(get(q2_51408, NM(77), SITE(71154)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6599), Value(0.0), Value(1.0), Value(true)}), get(q2_51408, NM(108), SITE(71155)), get(T4_51409, NM(1434), SITE(71156))}; invoke(t107996, NM(1475), SITE(71157), t107997, uint32_t(3)); }); });
return undefined;
}
// function 18395
Value w7649(const Call& c) { (void)c;     Value __51676 = c[0]; Value e_51677 = c[1]; 
return listed({Value(((-7.0) + ((num(e_51677) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_51677) * 0.525)))))});
}
// function 18968
Value w7686(const Call& c) { (void)c;   const Value r_51824 = c.fn->held_()[0]; const Value a2_51820 = c.fn->held_()[1]; const Value b_51821 = c.fn->held_()[2]; const Value c2_51822 = c.fn->held_()[3]; Box* n3_51823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f7682(a2_51820, b_51821, c2_51822, n3_51823), Value(0.5), 0) ? (-1.0) : 1.0));
}
// tree 20238
Value w7724(const Call& c) { (void)c;     Value c2_51923 = c[0]; Value a2_51924 = c[1]; Value b_51925 = c[2]; Value y_51926 = c[3]; 
double A3_51927 = (num(a2_51924) - 0.5); Value B12_51928 = add(b_51925, Value(0.45)); double n3_51929 = 7.0; double w_51930 = (num(B12_51928) - A3_51927);
(void)({ const Value t109265 = c2_51923; ({ const Value t109266[] = {B12_51928, add(y_51926, Value(0.1))}; invoke(t109265, NM(166), SITE(71902), t109266, uint32_t(2)); }); });
(void)({ const Value t109267 = c2_51923; ({ const Value t109268[] = {B12_51928, add(y_51926, Value(0.24))}; invoke(t109267, NM(165), SITE(71903), t109268, uint32_t(2)); }); });
{ double i_51931 = 0.0;
for (; (i_51931 < n3_51929); (i_51931 = (i_51931 + 1.0))) {
{
double x_51932 = ({ double t109270 = (num(B12_51928) - 0.12); (t109270 - ((i_51931 * w_51930) / n3_51929)); }); double t_51933 = (0.3 * (1.0 - (i_51931 / n3_51929)));
(void)({ const Value t109271 = c2_51923; ({ const Value t109272[] = {Value(x_51932), add(add(y_51926, Value(0.22)), Value(t_51933))}; invoke(t109271, NM(165), SITE(71904), t109272, uint32_t(2)); }); });
(void)({ const Value t109273 = c2_51923; ({ const Value t109274[] = {Value((x_51932 - ((w_51930 / n3_51929) * 0.5))), add(add(y_51926, Value(0.2)), Value((t_51933 * 0.62)))}; invoke(t109273, NM(165), SITE(71905), t109274, uint32_t(2)); }); });
}
} }
(void)({ const Value t109275 = c2_51923; ({ const Value t109276[] = {Value((A3_51927 - 0.1)), add(y_51926, Value(0.16))}; invoke(t109275, NM(165), SITE(71906), t109276, uint32_t(2)); }); });
(void)({ const Value t109277 = c2_51923; ({ const Value t109278[] = {Value((num(B12_51928) - 0.1)), add(y_51926, Value(0.04))}; invoke(t109277, NM(165), SITE(71907), t109278, uint32_t(2)); }); });
(void)({ const Value t109279 = c2_51923; invoke(t109279, NM(164), SITE(71908), nullptr, uint32_t(0)); });
return Value(true);
}
// sledge 20252
Value w7725(const Call& c) { (void)c;     Value c2_51934 = c[0]; Value a2_51935 = c[1]; Value b_51936 = c[2]; Value y_51937 = c[3]; 
double m3_51938 = (num(add(a2_51935, b_51936)) / 2.0);
(void)({ const Value t109280 = c2_51934; ({ const Value t109281[] = {Value((m3_51938 - 0.6)), add(y_51937, Value(0.08))}; invoke(t109280, NM(166), SITE(71909), t109281, uint32_t(2)); }); });
(void)({ const Value t109282 = c2_51934; ({ const Value t109283[] = {Value((m3_51938 + 0.4)), add(y_51937, Value(0.08))}; invoke(t109282, NM(165), SITE(71910), t109283, uint32_t(2)); }); });
(void)({ const Value t109284 = c2_51934; ({ const Value t109285[] = {Value((m3_51938 + 0.65)), add(y_51937, Value(0.1)), Value((m3_51938 + 0.6)), add(y_51937, Value(0.36))}; invoke(t109284, NM(212), SITE(71911), t109285, uint32_t(4)); }); });
(void)({ const Value t109286 = c2_51934; ({ const Value t109287[] = {Value((m3_51938 - 0.55)), add(y_51937, Value(0.3))}; invoke(t109286, NM(166), SITE(71912), t109287, uint32_t(2)); }); });
(void)({ const Value t109288 = c2_51934; ({ const Value t109289[] = {Value((m3_51938 + 0.5)), add(y_51937, Value(0.3))}; invoke(t109288, NM(165), SITE(71913), t109289, uint32_t(2)); }); });
(void)({ const Value t109290 = c2_51934; ({ const Value t109291[] = {Value((m3_51938 - 0.4)), add(y_51937, Value(0.08))}; invoke(t109290, NM(166), SITE(71914), t109291, uint32_t(2)); }); });
(void)({ const Value t109292 = c2_51934; ({ const Value t109293[] = {Value((m3_51938 - 0.4)), add(y_51937, Value(0.3))}; invoke(t109292, NM(165), SITE(71915), t109293, uint32_t(2)); }); });
(void)({ const Value t109294 = c2_51934; ({ const Value t109295[] = {Value((m3_51938 + 0.2)), add(y_51937, Value(0.08))}; invoke(t109294, NM(166), SITE(71916), t109295, uint32_t(2)); }); });
(void)({ const Value t109296 = c2_51934; ({ const Value t109297[] = {Value((m3_51938 + 0.2)), add(y_51937, Value(0.3))}; invoke(t109296, NM(165), SITE(71917), t109297, uint32_t(2)); }); });
return undefined;
}
// cop 21214
Value w7767(const Call& c) { (void)c;     Value T4_52070 = c[0]; 
return made(SHAPE(1315), {element(element(get(get(T4_52070, NM(2702), SITE(72322)), NM(1391), SITE(72323)), 0.0), 0.0), get(get(T4_52070, NM(2702), SITE(72324)), NM(91), SITE(72325)), get(get(T4_52070, NM(2702), SITE(72326)), NM(72), SITE(72327)), Value(true), ({ const Value t109672 = ({ Value t109671 = made(SHAPE(1316), {TX(6658), TX(6659), TX(284), TX(6660), TX(6660), TX(6661), TX(6660)}); element(t109671, get(get(T4_52070, NM(2702), SITE(72328)), NM(91), SITE(72329))); }); truthy(t109672) ? t109672 : TX(6662); })});
}
// plan 21500
Value w7799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52221 = c[0]; Value v_52222 = c[1]; Value c2_52223 = c[2]; 
Value T4_52224 = get(self, NM(830), SITE(72790)); Value w_52225 = get(T4_52224, NM(4), SITE(72791));
{ Box* x_52226 = box(add(s2_52221, Value(Jmax(1900.0, (num(v_52222) * num(({ const Value t110118 = self; ({ const Value t110119[] = {Value(55.0), Value(100.0)}; invoke(t110118, NM(431), SITE(72792), t110119, uint32_t(2)); }); }))))))); double n3_52227 = 0.0;
for (bool t110117 = false;; t110117 = true) { if (t110117) { x_52226 = box(x_52226->v); (n3_52227 = (n3_52227 + 1.0));
(void)(x_52226->v = add(x_52226->v, Value(130.0)));
 } if (!(n3_52227 < 60.0)) break;
{
bool ok2_52228 = true;
for (Walk t110120(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t110120.next();) { Value a2_52229 = t110120.now();
{
Value q2_52230 = ({ const Value t110121 = get(T4_52224, NM(80), SITE(72793)); ({ const Value t110122[] = {add(x_52226->v, a2_52229)}; invoke(t110121, NM(53), SITE(72794), t110122, uint32_t(1)); }); });
if (truthy(({ const Value t110130 = ({ const Value t110126 = ({ const Value t110125 = ({ const Value t110124 = ({ const Value t110123 = get(q2_52230, NM(99), SITE(72795)); truthy(t110123) ? t110123 : get(q2_52230, NM(453), SITE(72796)); }); truthy(t110124) ? t110124 : Value(less(get(q2_52230, NM(481), SITE(72797)), Value((1.0 / 420.0)), 1)); }); truthy(t110125) ? t110125 : Value((std::fabs(num(get(q2_52230, NM(391), SITE(72798)))) > 0.045)); }); truthy(t110126) ? t110126 : Value(equal(get(q2_52230, NM(412), SITE(72799)), TX(175))); }); truthy(t110130) ? t110130 : Value(({ Value t110129 = get(q2_52230, NM(1071), SITE(72800)); !equal(t110129, get(({ const Value t110127 = get(T4_52224, NM(80), SITE(72801)); ({ const Value t110128[] = {x_52226->v}; invoke(t110127, NM(53), SITE(72802), t110128, uint32_t(1)); }); }), NM(1071), SITE(72803))); })); }))) {
(void)(ok2_52228 = false);
}
}
}
if (truthy(({ const bool t110131 = ok2_52228; !t110131 ? Value(t110131) : get(T4_52224, NM(289), SITE(72804)); }))) {
{
for (Walk t110132(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t110132.next();) { Value a2_52231 = t110132.now();
if (truthy(({ const Value t110140 = ({ const Value t110137 = ({ const Value t110133 = get(T4_52224, NM(289), SITE(72805)); ({ const Value t110134[] = {add(x_52226->v, a2_52231), Value(1.0)}; invoke(t110133, NM(505), SITE(72806), t110134, uint32_t(2)); }); }); truthy(t110137) ? t110137 : ({ const Value t110135 = get(T4_52224, NM(289), SITE(72807)); ({ const Value t110136[] = {add(x_52226->v, a2_52231), Value(1.0)}; invoke(t110135, NM(382), SITE(72808), t110136, uint32_t(2)); }); }); }); truthy(t110140) ? t110140 : Value(less(({ const Value t110138 = get(T4_52224, NM(289), SITE(72809)); ({ const Value t110139[] = {add(x_52226->v, a2_52231), Value(1.0)}; invoke(t110138, NM(1291), SITE(72810), t110139, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_52228 = false);
}
}
}
}
if (truthy(({ const bool t110145 = !ok2_52228; t110145 ? Value(t110145) : ({ const Value t110143 = ({ const Value t110141 = w_52225; ({ const Value t110142[] = {Value((num(x_52226->v) - 420.0)), add(x_52226->v, Value(420.0))}; invoke(t110141, NM(74), SITE(72811), t110142, uint32_t(2)); }); }); ({ const Value t110144[] = {Value(function(w7800, "", 1, {Value(reinterpret_cast<uint64_t>(x_52226), 0)}, 2))}; invoke(t110143, NM(55), SITE(72812), t110144, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t110146 = made(SHAPE(1321), {x_52226->v, get(c2_52223, NM(183), SITE(72813)), null}); set(self, NM(1988), t110146, SITE(72814)); t110146; });
return undefined;
}
} }
return undefined;
}
// turn 22176
Value w7866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52536 = c[0]; 
Value T4_52537 = get(self, NM(830), SITE(73703));
for (Walk t110967(get(T4_52537, NM(183), SITE(73704))); t110967.next();) { Value o_52538 = t110967.now();
if ((!truthy(get(o_52538, NM(523), SITE(73705))) && (std::fabs(({ Value t110968 = get(o_52538, NM(77), SITE(73706)); (num(t110968) - num(get(T4_52537, NM(77), SITE(73707)))); })) < 190.0))) {
{
(void)f502(T4_52537, o_52538, dt_52536);
(void)({ Value t110970 = get(o_52538, NM(608), SITE(73709)); ({ const Value t110969 = get(T4_52537, NM(123), SITE(73708)); set(t110970, NM(53), t110969, SITE(73710)); t110969; }); });
}
}
}
(void)({ Value t110974 = ({ const Value t110972 = T4_52537; Value t110971 = get(t110972, NM(608), SITE(73711)); if (!truthy(t110971)) { t110971 = Value(object()); set(t110972, NM(608), t110971, SITE(73712)); } t110971; }); Value t110975 = get(T4_52537, NM(77), SITE(73713)); Value t110976 = get(({ const Value t110973[] = {T4_52537}; call(G.mine_788, undefined, t110973, uint32_t(1)); }), NM(8), SITE(73714)); f501(t110974, t110975, t110976, Value(1.0), (0.28 * num(get(T4_52537, NM(58), SITE(73715)))), dt_52536, MISSING, undefined, undefined, undefined); });
return undefined;
}
// slide 22316
Value w7876(const Call& c) { (void)c;     Value o_52622 = c[0]; 
return Value(Jmin(1.25, ({ Value t111158 = get(o_52622, NM(167), SITE(73914)); (num(t111158) * (less(get(o_52622, NM(58), SITE(73916)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_52622, NM(58), SITE(73915))))) : 0.107)); })));
}
// constructor 23398
Value w7972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53210 = c[0]; 
(void)({ const Value t112715 = w_53210; set(self, NM(4), t112715, SITE(75501)); t112715; });
(void)({ const Value t112716 = f497(get(w_53210, NM(78), SITE(75502))); set(self, NM(830), t112716, SITE(75503)); t112716; });
(void)({ const Value t112718 = ({ const Value t112717[] = {w_53210}; construct(G.Way_768, t112717, uint32_t(1)); }); set(self, NM(80), t112718, SITE(75504)); t112718; });
(void)({ const Value t112719 = Value(array()); set(self, NM(183), t112719, SITE(75505)); t112719; });
(void)({ const Value t112720 = Value(array()); set(self, NM(928), t112720, SITE(75506)); t112720; });
(void)({ const Value t112721 = null; set(self, NM(123), t112721, SITE(75507)); t112721; });
(void)({ const double t112722 = 0.0; set(self, NM(77), Value(t112722), SITE(75508)); t112722; });
(void)({ const double t112723 = 0.0; set(self, NM(167), Value(t112723), SITE(75509)); t112723; });
(void)({ const double t112724 = 0.0; set(self, NM(924), Value(t112724), SITE(75510)); t112724; });
(void)({ const double t112725 = 0.0; set(self, NM(1462), Value(t112725), SITE(75511)); t112725; });
(void)({ const double t112726 = 99.0; set(self, NM(2605), Value(t112726), SITE(75512)); t112726; });
(void)({ const double t112727 = 0.0; set(self, NM(115), Value(t112727), SITE(75513)); t112727; });
(void)({ const Value t112728 = Value(array()); set(self, NM(1336), t112728, SITE(75514)); t112728; });
(void)({ const Value t112729 = Value(array()); set(self, NM(197), t112729, SITE(75515)); t112729; });
(void)({ const double t112730 = 0.0; set(self, NM(1115), Value(t112730), SITE(75516)); t112730; });
(void)({ const double t112731 = 4.6; set(self, NM(58), Value(t112731), SITE(75517)); t112731; });
(void)({ const bool t112733 = ({ const bool t112732 = false; set(self, NM(2131), Value(t112732), SITE(75518)); t112732; }); set(self, NM(2693), Value(t112733), SITE(75519)); t112733; });
(void)({ const double t112734 = 0.0; set(self, NM(428), Value(t112734), SITE(75520)); t112734; });
(void)({ const double t112735 = 0.0; set(self, NM(1863), Value(t112735), SITE(75521)); t112735; });
(void)({ const bool t112736 = false; set(self, NM(12), Value(t112736), SITE(75522)); t112736; });
(void)({ const double t112737 = 260.0; set(self, NM(337), Value(t112737), SITE(75523)); t112737; });
(void)({ const double t112738 = 0.0; set(self, NM(242), Value(t112738), SITE(75524)); t112738; });
(void)({ const Value t112739 = Value(array()); set(self, NM(2729), t112739, SITE(75525)); t112739; });
(void)({ const Value t112741 = ({ const Value t112740[] = {self}; construct(G.Honking_754, t112740, uint32_t(1)); }); set(self, NM(1333), t112741, SITE(75526)); t112741; });
(void)({ const Value t112743 = ({ const Value t112742[] = {self}; construct(G.Fast_773, t112742, uint32_t(1)); }); set(self, NM(1194), t112743, SITE(75527)); t112743; });
(void)({ const Value t112745 = ({ const Value t112744[] = {self}; construct(G.Close_779, t112744, uint32_t(1)); }); set(self, NM(833), t112745, SITE(75528)); t112745; });
(void)({ const Value t112747 = ({ const Value t112746[] = {self}; construct(G.Known_784, t112746, uint32_t(1)); }); set(self, NM(1876), t112747, SITE(75529)); t112747; });
(void)({ const Value t112749 = ({ const Value t112748[] = {self}; construct(G.Lights_780, t112748, uint32_t(1)); }); set(self, NM(72), t112749, SITE(75530)); t112749; });
(void)({ const Value t112750 = G.nearOf_237; set(self, NM(2734), t112750, SITE(75531)); t112750; });
(void)({ const Value t112751 = G.farOf_238; set(self, NM(2735), t112751, SITE(75532)); t112751; });
(void)({ const double t112752 = 0.0; set(self, NM(1461), Value(t112752), SITE(75533)); t112752; });
(void)({ const double t112753 = 0.0; set(self, NM(2755), Value(t112753), SITE(75534)); t112753; });
(void)({ const bool t112754 = false; set(self, NM(1734), Value(t112754), SITE(75535)); t112754; });
(void)({ const Value t112755 = Value(function(w7973, "", 0, {self}, 2)); set(self, NM(544), t112755, SITE(75536)); t112755; });
(void)({ const Value t112757 = ({ const Value t112756[] = {self}; construct(G.Hand_810, t112756, uint32_t(1)); }); set(self, NM(552), t112757, SITE(75537)); t112757; });
(void)({ const Value t112759 = ({ const Value t112758[] = {self}; construct(G.Solid_797, t112758, uint32_t(1)); }); set(self, NM(978), t112759, SITE(75538)); t112759; });
(void)({ const Value t112761 = ({ const Value t112760[] = {self}; construct(G.Round_818, t112760, uint32_t(1)); }); set(self, NM(15), t112761, SITE(75539)); t112761; });
(void)({ const double t112762 = 0.0; set(self, NM(2769), Value(t112762), SITE(75540)); t112762; });
return self;
}
// ease2 24811
Value w8033(const Call& c) { Globals& G = *now_; (void)c;     Value x_53687 = c[0]; Value a2_53688 = c[1]; Value b_53689 = c[2]; 
Value u_53690 = ({ const Value t114476[] = {Value(({ double t114477 = (num(x_53687) - num(a2_53688)); (t114477 / (num(b_53689) - num(a2_53688))); }))}; call(G.lim_852, undefined, t114476, uint32_t(1)); });
return Value(({ double t114478 = (num(u_53690) * num(u_53690)); (t114478 * (3.0 - (2.0 * num(u_53690)))); }));
}
// crouch 24876
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value t_53734 = c[0]; 
return made(SHAPE(1373), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t114555[] = {Value((num(t_53734) * 5.0))}; call(G.sin2_844, undefined, t114555, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// function 25967
Value w8166(const Call& c) { (void)c;   const Value s2_53864 = c.fn->held_()[0];  Value i_53867 = c[0]; 
return ({ const Value t114787[] = {({ const Value t114788 = s2_53864; ({ const Value t114789[] = {i_53867, add(i_53867, Value(2.0))}; invoke(t114788, NM(211), SITE(77666), t114789, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(77665)), undefined, t114787, uint32_t(2)); });
}
// dome 28681
Value w8212(const Call& c) { (void)c;     Value s2_54084 = c[0]; 
Value n3_54085 = ({ const Value t115134 = ({ const Value t115133 = ({ const Value t115131 = s2_54084; ({ const Value t115132[] = {regex(TX(6700), "g")}; invoke(t115131, NM(1045), SITE(77825), t115132, uint32_t(1)); }); }); truthy(t115133) ? t115133 : Value(array()); }); ({ const Value t115135[] = {global(NM(1043), SITE(77826))}; invoke(t115134, NM(16), SITE(77827), t115135, uint32_t(1)); }); }); Value l_54086 = Value(array());
{ double i_54091 = 0.0;
for (; ({ double t115137 = (i_54091 + 1.0); less(Value(t115137), lengthOf(n3_54085, SITE(77828)), 0); }); (void)(i_54091 = (i_54091 + 2.0))) {
if (less(element(n3_54085, (i_54091 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t115138 = l_54086; ({ const Value t115139[] = {listed({element(n3_54085, i_54091), element(n3_54085, (i_54091 + 1.0))})}; invoke(t115138, NM(2), SITE(77829), t115139, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_54086, SITE(77830)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_54087 = ({ const Value t115140 = l_54086; ({ const Value t115141[] = {Value(function(w8213, "", 1, {}, 2))}; invoke(t115140, NM(16), SITE(77831), t115141, uint32_t(1)); }); }); Value b_54088 = ({ const Value t115142 = l_54086; ({ const Value t115143[] = {Value(function(w8214, "", 1, {}, 2))}; invoke(t115142, NM(16), SITE(77832), t115143, uint32_t(1)); }); }); double X_54089 = (num(({ Value t115148 = ({ const Value t115144 = global(NM(14), SITE(77833)); ({ Arr* t115145 = array(1); spread(t115145, a2_54087); const Value t115145r = invoke(t115144, NM(287), SITE(77834), t115145->a, uint32_t(t115145->n)); keep(t115145); t115145r; }); }); add(t115148, ({ const Value t115146 = global(NM(14), SITE(77835)); ({ Arr* t115147 = array(1); spread(t115147, a2_54087); const Value t115147r = invoke(t115146, NM(288), SITE(77836), t115147->a, uint32_t(t115147->n)); keep(t115147); t115147r; }); })); })) / 2.0); double Y_54090 = (num(({ Value t115153 = ({ const Value t115149 = global(NM(14), SITE(77837)); ({ Arr* t115150 = array(1); spread(t115150, b_54088); const Value t115150r = invoke(t115149, NM(287), SITE(77838), t115150->a, uint32_t(t115150->n)); keep(t115150); t115150r; }); }); add(t115153, ({ const Value t115151 = global(NM(14), SITE(77839)); ({ Arr* t115152 = array(1); spread(t115152, b_54088); const Value t115152r = invoke(t115151, NM(288), SITE(77840), t115152->a, uint32_t(t115152->n)); keep(t115152); t115152r; }); })); })) / 2.0);
return listed({Value(X_54089), Value(Y_54090), Value(((num(({ const Value t115154 = global(NM(14), SITE(77841)); ({ Arr* t115155 = array(1); spread(t115155, ({ const Value t115156 = l_54086; ({ const Value t115157[] = {Value(function(w8215, "", 1, {Value(X_54089), Value(Y_54090)}, 2))}; invoke(t115156, NM(16), SITE(77842), t115157, uint32_t(1)); }); })); const Value t115155r = invoke(t115154, NM(288), SITE(77843), t115155->a, uint32_t(t115155->n)); keep(t115155); t115155r; }); })) * 0.9) + 0.012))});
}
// function 29485
Value w8292(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_54418 = c[0]; 
return Value(!equal(q5_54418, get(self, NM(519), SITE(78313))));
}
// move 30570
Value w8386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54697 = c[0]; Value i_54698 = c[1]; Value st4_54699 = c[2]; Value f3_54700 = c[3]; Value dt_54701 = c[4]; Value n3_54702 = c[5]; Value walkers4_54703 = c[6]; 
if (truthy(({ const Value t116849 = get(g_54697, NM(2823), SITE(79172)); truthy(t116849) ? t116849 : Value(!truthy(dt_54701)); }))) {
return undefined;
}
double hot3_54704 = (truthy(get(g_54697, NM(949), SITE(79173))) ? 2.6 : 1.0); bool still12_54705 = (less(get(g_54697, NM(122), SITE(79174)), Value(0.0), 3) && !truthy(get(g_54697, NM(928), SITE(79175)))); double d_54706 = ({ Value t116850 = get(g_54697, NM(77), SITE(79176)); (num(t116850) - num(get(i_54698, NM(77), SITE(79177)))); }); bool rest5_54707 = equal(get(i_54698, NM(56), SITE(79178)), TX(41)); Value home2_54708 = (rest5_54707 ? TX(16) : get(g_54697, NM(447), SITE(79179)));
if (still12_54705) {
{
(void)({ const Value t116851 = g_54697; const Value t116853 = get(t116851, NM(122), SITE(79180)); const Value t116854 = add(t116853, dt_54701); set(t116851, NM(122), t116854, SITE(79181)); t116854; });
(void)({ const bool t116855 = (!truthy(get(g_54697, NM(960), SITE(79182))) && less(get(g_54697, NM(122), SITE(79183)), Value(0.8), 1)); set(g_54697, NM(540), Value(t116855), SITE(79184)); t116855; });
if ((!truthy(get(g_54697, NM(499), SITE(79185))) && ({ Value t116856 = get(g_54697, NM(122), SITE(79186)); less(t116856, get(g_54697, NM(75), SITE(79187)), 1); }))) {
{
(void)({ const bool t116857 = true; set(g_54697, NM(928), Value(t116857), SITE(79188)); t116857; });
(void)({ const bool t116858 = false; set(g_54697, NM(540), Value(t116858), SITE(79189)); t116858; });
(void)({ const double t116862 = ({ const double t116861 = ({ const double t116860 = ({ const double t116859 = 0.0; set(g_54697, NM(855), Value(t116859), SITE(79190)); t116859; }); set(g_54697, NM(1720), Value(t116860), SITE(79191)); t116860; }); set(g_54697, NM(2826), Value(t116861), SITE(79192)); t116861; }); set(g_54697, NM(856), Value(t116862), SITE(79193)); t116862; });
}
}
(void)({ const double t116863 = 0.0; set(g_54697, NM(167), Value(t116863), SITE(79194)); t116863; });
(void)({ const double t116864 = (less(get(g_54697, NM(122), SITE(79195)), Value(0.8), 0) ? 1.0 : 0.0); set(g_54697, NM(535), Value(t116864), SITE(79196)); t116864; });
(void)({ const bool t116865 = false; set(g_54697, NM(379), Value(t116865), SITE(79197)); t116865; });
return undefined;
}
}
Value bodies7_54709 = ({ Arr* t116866 = array(1); spread(t116866, get(self, NM(756), SITE(79198))); Value{t116866}; }); Value own8_54710 = Value(array());
double ahead3_54711 = 1000000000.0;
for (Walk t116867(get(self, NM(183), SITE(79199))); t116867.next();) { Value q2_54727 = t116867.now();
{
if (equal(q2_54727, g_54697)) {
continue;
}
Value same_54728 = ({ const bool t116868 = ((std::fabs(d_54706) > 60.0) && !truthy(get(q2_54727, NM(2823), SITE(79200)))); !t116868 ? Value(t116868) : ((d_54706 > 0.0) ? get(q2_54727, NM(928), SITE(79201)) : Value((!truthy(get(q2_54727, NM(928), SITE(79202))) && less(get(q2_54727, NM(122), SITE(79203)), Value(0.0), 0)))); }); bool first3_54729 = (({ Value t116869 = get(q2_54727, NM(77), SITE(79204)); less(t116869, get(g_54697, NM(77), SITE(79205)), 1); }) || (({ Value t116870 = get(q2_54727, NM(77), SITE(79206)); equal(t116870, get(g_54697, NM(77), SITE(79207))); }) && ({ Value t116871 = get(q2_54727, NM(106), SITE(79208)); less(t116871, get(g_54697, NM(106), SITE(79209)), 1); })));
if (truthy(({ const Value t116872 = same_54728; !truthy(t116872) ? t116872 : Value(first3_54729); }))) {
(void)(ahead3_54711 = ({ double t116876 = ahead3_54711; Jmin(t116876, (({ double t116875 = ({ Value t116873 = get(q2_54727, NM(77), SITE(79210)); (num(t116873) - num(get(g_54697, NM(77), SITE(79211)))); }); (t116875 - (num(({ Value t116874 = get(q2_54727, NM(58), SITE(79212)); add(t116874, get(g_54697, NM(58), SITE(79213))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t116878 = ({ const Value t116877 = same_54728; !truthy(t116877) ? t116877 : Value(!first3_54729); }); !truthy(t116878) ? t116878 : Value(!less(get(g_54697, NM(533), SITE(79214)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t116879 = bodies7_54709; ({ const Value t116880[] = {q2_54727}; invoke(t116879, NM(2), SITE(79215), t116880, uint32_t(1)); }); });
if (truthy(get(q2_54727, NM(363), SITE(79216)))) {
for (Walk t116881(get(get(q2_54727, NM(363), SITE(79217)), NM(183), SITE(79218))); t116881.next();) { Value e_54730 = t116881.now();
(void)({ const Value t116882 = own8_54710; ({ const Value t116883[] = {e_54730}; invoke(t116882, NM(2), SITE(79219), t116883, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(846), SITE(79220)))) {
(void)({ const Value t116884 = bodies7_54709; ({ const Value t116885[] = {get(self, NM(846), SITE(79221))}; invoke(t116884, NM(2), SITE(79222), t116885, uint32_t(1)); }); });
}
Value all6_54712 = ({ Arr* t116886 = array(2); spread(t116886, bodies7_54709); spread(t116886, walkers4_54703); Value{t116886}; }); Value U2_54713 = ({ Value t116887 = G.YARD_1000; element(t116887, get(g_54697, NM(504), SITE(79223))); }); bool straight3_54714 = ((!truthy(get(g_54697, NM(363), SITE(79224))) && (std::fabs((num(get(g_54697, NM(854), SITE(79225))) - num(U2_54713))) < 0.21)) && (std::fabs(num(get(g_54697, NM(602), SITE(79226)))) < 0.065)); Value goal_54715 = (truthy(get(g_54697, NM(928), SITE(79230))) ? add(({ Value t116888 = get(i_54698, NM(77), SITE(79227)); add(t116888, get(G.STOP_672, NM(100), SITE(79228))); }), Value(300.0)) : get(g_54697, NM(914), SITE(79229))); double near13_54716 = Jmax(0.0, (num(goal_54715) - num(get(g_54697, NM(77), SITE(79231)))));
if (less(get(g_54697, NM(533), SITE(79232)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t116889 = self; ({ const Value t116890[] = {g_54697, i_54698, all6_54712, Value(0.7)}; invoke(t116889, NM(542), SITE(79233), t116890, uint32_t(4)); }); }))) {
{
(void)({ const double t116891 = 0.0; set(g_54697, NM(533), Value(t116891), SITE(79234)); t116891; });
(void)({ const double t116892 = 0.0; set(g_54697, NM(167), Value(t116892), SITE(79235)); t116892; });
(void)({ const double t116893 = 0.3; set(g_54697, NM(2827), Value(t116893), SITE(79236)); t116893; });
}
} else {
{
(void)({ const double t116896 = ({ double t116895 = ({ Value t116894 = get(g_54697, NM(167), SITE(79237)); (num(t116894) - (1.2 * num(dt_54701))); }); Jmax(Jmax((-1.1), t116895), (-std::sqrt(((2.0 * 0.9) * num(get(g_54697, NM(533), SITE(79238))))))); }); set(g_54697, NM(167), Value(t116896), SITE(79239)); t116896; });
double q2_54731 = (num(get(g_54697, NM(167), SITE(79240))) * num(dt_54701));
(void)({ const Value t116897 = g_54697; const Value t116899 = get(t116897, NM(533), SITE(79241)); const Value t116900 = add(t116899, Value(q2_54731)); set(t116897, NM(533), t116900, SITE(79242)); t116900; });
(void)({ const double t116901 = 0.0; set(g_54697, NM(535), Value(t116901), SITE(79243)); t116901; });
if (!truthy(({ const Value t116902 = self; ({ const Value t116903[] = {g_54697, get(g_54697, NM(854), SITE(79244)), Value(q2_54731), Value(1.0), i_54698, all6_54712, dt_54701}; invoke(t116902, NM(448), SITE(79245), t116903, uint32_t(7)); }); }))) {
{
(void)({ const double t116904 = 0.0; set(g_54697, NM(533), Value(t116904), SITE(79246)); t116904; });
(void)({ const double t116905 = 0.0; set(g_54697, NM(167), Value(t116905), SITE(79247)); t116905; });
(void)({ const double t116906 = 0.4; set(g_54697, NM(2827), Value(t116906), SITE(79248)); t116906; });
return undefined;
}
}
if (less(get(g_54697, NM(533), SITE(79249)), Value(0.03), 0)) {
{
(void)({ const double t116907 = 0.0; set(g_54697, NM(533), Value(t116907), SITE(79250)); t116907; });
(void)({ const double t116908 = 0.0; set(g_54697, NM(167), Value(t116908), SITE(79251)); t116908; });
(void)({ const double t116909 = 0.0; set(g_54697, NM(2827), Value(t116909), SITE(79252)); t116909; });
}
}
return undefined;
}
}
}
}
Value p_54717 = (truthy(get(g_54697, NM(363), SITE(79261))) ? ({ Value t116910 = get(i_54698, NM(77), SITE(79253)); f757(g_54697, U2_54713, t116910, all6_54712, Value(9.0), 0.0, get(get(g_54697, NM(363), SITE(79254)), NM(2517), SITE(79255)), null, Value(true)); }) : (straight3_54714 ? ({ Value t116914 = get(i_54698, NM(77), SITE(79256)); Value t116915 = ({ Arr* t116911 = array(3); spread(t116911, bodies7_54709); spread(t116911, own8_54710); spread(t116911, walkers4_54703); Value{t116911}; }); Value t116916 = ({ const Value t116912[] = {Value(((({ Value t116913 = get(g_54697, NM(167), SITE(79257)); (num(t116913) * num(get(g_54697, NM(167), SITE(79258)))); }) / (3.0 * hot3_54704)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_220, undefined, t116912, uint32_t(3)); }); Value t116917 = ({ 0.0; undefined; }); f757(g_54697, U2_54713, t116914, t116915, t116916, 0.0, t116917, null, Value(less(get(g_54697, NM(855), SITE(79259)), Value(3.0), 1))); }) : made(SHAPE(1428), {Value(0.0), ({ const Value t116918 = get(g_54697, NM(858), SITE(79260)); truthy(t116918) ? t116918 : null; })})));
Value hit2_54718 = get(p_54717, NM(858), SITE(79262)); Value stands5_54719 = ({ const Value t116920 = hit2_54718; !truthy(t116920) ? t116920 : Value((std::fabs(num(({ const Value t116919 = get(hit2_54718, NM(167), SITE(79263)); truthy(t116919) ? t116919 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t116921 = get(p_54717, NM(470), SITE(79264)); set(g_54697, NM(470), t116921, SITE(79265)); t116921; });
(void)({ const Value t116922 = hit2_54718; set(g_54697, NM(858), t116922, SITE(79266)); t116922; });
(void)({ const Value t116927 = (truthy(({ const bool t116926 = !straight3_54714; t116926 ? Value(t116926) : ({ const Value t116925 = ({ const Value t116924 = hit2_54718; !truthy(t116924) ? t116924 : Value(less(get(p_54717, NM(470), SITE(79268)), Value(Jmin(near13_54716, 26.0)), 0)); }); !truthy(t116925) ? t116925 : stands5_54719; }); })) ? add(({ const Value t116923 = get(g_54697, NM(1720), SITE(79267)); truthy(t116923) ? t116923 : Value(0.0); }), dt_54701) : Value(0.0)); set(g_54697, NM(1720), t116927, SITE(79269)); t116927; });
(void)({ const double t116929 = (num(({ const Value t116928 = get(g_54697, NM(2827), SITE(79270)); truthy(t116928) ? t116928 : Value(0.0); })) - num(dt_54701)); set(g_54697, NM(2827), Value(t116929), SITE(79271)); t116929; });
if ((less(get(g_54697, NM(1720), SITE(79272)), Value(0.1), 1) && less(get(g_54697, NM(167), SITE(79273)), Value(0.5), 0))) {
{
(void)({ const Value t116931 = add(({ const Value t116930 = get(g_54697, NM(855), SITE(79274)); truthy(t116930) ? t116930 : Value(0.0); }), dt_54701); set(g_54697, NM(855), t116931, SITE(79275)); t116931; });
(void)({ const Value t116933 = g_54697; Value t116932 = get(t116933, NM(2828), SITE(79276)); if (t116932.none()) { t116932 = get(g_54697, NM(544), SITE(79278)); set(t116933, NM(2828), t116932, SITE(79277)); } t116932; });
}
} else {
if ((({ Value t116934 = get(g_54697, NM(2828), SITE(79279)); equal(t116934, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t116935 = get(g_54697, NM(544), SITE(79280)); (num(t116935) - num(get(g_54697, NM(2828), SITE(79281)))); })) > 3.0))) {
{
(void)({ const double t116936 = 0.0; set(g_54697, NM(855), Value(t116936), SITE(79282)); t116936; });
(void)({ const Value t116937 = ({ 0.0; undefined; }); set(g_54697, NM(2828), t116937, SITE(79283)); t116937; });
}
}
}
if (truthy(get(g_54697, NM(363), SITE(79284)))) {
{
if (truthy(({ const Value t116943 = ({ const Value t116939 = ({ const bool t116938 = less(get(g_54697, NM(167), SITE(79285)), Value(0.05), 0); !t116938 ? Value(t116938) : stands5_54719; }); !truthy(t116939) ? t116939 : Value(!truthy(get(hit2_54718, NM(857), SITE(79286)))); }); !truthy(t116943) ? t116943 : Value(less(({ Value t116942 = get(g_54697, NM(363), SITE(79289)); ({ const Value t116941 = add(({ const Value t116940 = get(get(g_54697, NM(363), SITE(79287)), NM(1443), SITE(79288)); truthy(t116940) ? t116940 : Value(0.0); }), dt_54701); set(t116942, NM(1443), t116941, SITE(79290)); t116941; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t116944 = null; set(g_54697, NM(363), t116944, SITE(79291)); t116944; });
(void)({ const double t116945 = 0.0; set(g_54697, NM(2827), Value(t116945), SITE(79292)); t116945; });
}
}
}
} else {
if (((less(get(g_54697, NM(2827), SITE(79293)), Value(0.0), 2) && less(get(g_54697, NM(167), SITE(79294)), Value(3.4), 0)) && (std::fabs(d_54706) < 170.0))) {
{
(void)({ const double t116946 = 0.2; set(g_54697, NM(2827), Value(t116946), SITE(79295)); t116946; });
(void)({ const Value t116947 = null; set(g_54697, NM(1396), t116947, SITE(79296)); t116947; });
Value solid3_54732 = ({ Arr* t116948 = array(2); spread(t116948, bodies7_54709); spread(t116948, own8_54710); Value{t116948}; }); Value l_54733 = (rest5_54707 ? listed({TX(16), TX(1643)}) : (equal(get(g_54697, NM(447), SITE(79299)), TX(6695)) ? listed({TX(6695), TX(1524)}) : ((equal(get(g_54697, NM(447), SITE(79297)), TX(932)) && !truthy(get(g_54697, NM(928), SITE(79298)))) ? listed({TX(932)}) : listed({TX(1108), TX(932)}))));
if (truthy(({ const Value t116951 = ({ const Value t116950 = ({ const bool t116949 = (std::fabs(d_54706) > (num(get(G.STOP_672, NM(504), SITE(79300))) - 20.0)); !t116949 ? Value(t116949) : get(g_54697, NM(928), SITE(79301)); }); !truthy(t116950) ? t116950 : Value(!rest5_54707); }); truthy(t116951) ? t116951 : Value((rest5_54707 && (d_54706 > 30.0))); }))) {
(void)({ const Value t116952 = l_54733; ({ const Value t116953[] = {TX(6695), TX(1524)}; invoke(t116952, NM(2), SITE(79302), t116953, uint32_t(2)); }); });
}
if ((less(get(g_54697, NM(2826), SITE(79303)), Value(11.0), 1) && (equal(get(g_54697, NM(447), SITE(79304)), TX(6695)) || (std::fabs(d_54706) > (num(get(G.STOP_672, NM(504), SITE(79305))) - 20.0))))) {
(void)({ const bool t116954 = true; set(g_54697, NM(187), Value(t116954), SITE(79306)); t116954; });
}
if (truthy(get(g_54697, NM(187), SITE(79307)))) {
(void)({ const Value t116955 = l_54733; ({ const Value t116956[] = {TX(1641), TX(6722)}; invoke(t116955, NM(2), SITE(79308), t116956, uint32_t(2)); }); });
}

Box* plan8_54735 = box(null);
double far__54736 = Jmax(24.0, (3.5 * num(get(g_54697, NM(58), SITE(79309)))));
if ((!truthy(get(g_54697, NM(928), SITE(79310))) && !equal(get(g_54697, NM(504), SITE(79311)), home2_54708))) {
{
Value q2_54743 = f8387(home2_54708, 40.0, 0.0, undefined, g_54697, i_54698, solid3_54732);
if (truthy(({ const Value t116963 = ({ const Value t116958 = q2_54743; !truthy(t116958) ? t116958 : Value(({ Value t116957 = get(get(q2_54743, NM(183), SITE(79312)), NM(75), SITE(79313)); less(t116957, add(get(g_54697, NM(914), SITE(79314)), Value(1.2)), 2); })); }); !truthy(t116963) ? t116963 : Value(!truthy(({ const Value t116962 = get(q2_54743, NM(858), SITE(79315)); !truthy(t116962) ? t116962 : Value(({ Value t116961 = get(q2_54743, NM(470), SITE(79316)); less(t116961, Value(({ double t116960 = ({ Value t116959 = get(g_54697, NM(914), SITE(79317)); Jmax(num(t116959), num(get(get(q2_54743, NM(183), SITE(79318)), NM(75), SITE(79319)))); }); (t116960 - num(get(g_54697, NM(77), SITE(79320)))); })), 0); })); }))); }))) {
{
(void)(plan8_54735->v = q2_54743);
(void)({ Value t116966 = plan8_54735->v; ({ const double t116965 = ({ Value t116964 = get(g_54697, NM(914), SITE(79321)); Jmax(num(t116964), num(add(get(get(q2_54743, NM(183), SITE(79322)), NM(75), SITE(79323)), Value(0.1)))); }); set(t116966, NM(914), Value(t116965), SITE(79324)); t116965; }); });
}
}
}
}
if ((!truthy(plan8_54735->v) && ((!straight3_54714 || less(get(g_54697, NM(1720), SITE(79325)), Value(0.5), 1)) || less(get(g_54697, NM(2826), SITE(79326)), Value(3.0), 1)))) {
{
Value tights_54745 = (less(get(g_54697, NM(855), SITE(79328)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t116967[] = {get(g_54697, NM(58), SITE(79327))}; call(G.tight_1014, undefined, t116967, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach7_54746 = (truthy(({ const bool t116971 = less(get(g_54697, NM(167), SITE(79329)), Value(0.1), 0); !t116971 ? Value(t116971) : ({ const Value t116970 = ({ const Value t116969 = ({ const Value t116968 = get(g_54697, NM(928), SITE(79330)); truthy(t116968) ? t116968 : Value(!straight3_54714); }); truthy(t116969) ? t116969 : Value(!equal(get(g_54697, NM(504), SITE(79331)), home2_54708)); }); truthy(t116970) ? t116970 : Value(less(get(g_54697, NM(1720), SITE(79332)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_54748 = box(Value(0.0));
for (bool t116972 = false;; t116972 = true) { if (t116972) { r_54748 = box(r_54748->v); (void)(r_54748->v = add(r_54748->v, Value(0.4)));
 } if (!(less(r_54748->v, Value(reach7_54746), 0) && !truthy(plan8_54735->v))) break;
{
if (truthy(({ const Value t116975 = r_54748->v; !truthy(t116975) ? t116975 : Value(!truthy(({ const Value t116973 = self; ({ const Value t116974[] = {g_54697, i_54698, all6_54712, add(r_54748->v, Value(0.5))}; invoke(t116973, NM(542), SITE(79333), t116974, uint32_t(4)); }); }))); }))) {
{
Value q2_54749 = ({ const bool t116978 = (less(r_54748->v, Value(2.0), 0) && less(get(g_54697, NM(855), SITE(79334)), Value(8.0), 1)); !t116978 ? Value(t116978) : ({ const Value t116976 = get(self, NM(183), SITE(79335)); ({ const Value t116977[] = {Value(function(w8389, "", 1, {g_54697, i_54698, Value(reinterpret_cast<uint64_t>(r_54748), 0), self}, 2))}; invoke(t116976, NM(355), SITE(79336), t116977, uint32_t(1)); }); }); });
if (truthy(({ const Value t116984 = q2_54749; !truthy(t116984) ? t116984 : ({ const Value t116979 = self; ({ const Value t116980[] = {q2_54749, i_54698, ({ Arr* t116981 = array(4); spread(t116981, get(self, NM(756), SITE(79337))); spread(t116981, ({ const Value t116982 = get(self, NM(183), SITE(79338)); ({ const Value t116983[] = {Value(function(w8390, "", 1, {q2_54749}, 2))}; invoke(t116982, NM(52), SITE(79339), t116983, uint32_t(1)); }); })); spread(t116981, walkers4_54703); spread(t116981, (truthy(get(self, NM(846), SITE(79341))) ? listed({get(self, NM(846), SITE(79340))}) : Value(array()))); Value{t116981}; }), Value(2.2)}; invoke(t116979, NM(542), SITE(79342), t116980, uint32_t(4)); }); }); }))) {
{
(void)({ const double t116985 = 1.7; set(q2_54749, NM(533), Value(t116985), SITE(79343)); t116985; });
(void)({ const double t116986 = 0.0; set(q2_54749, NM(167), Value(t116986), SITE(79344)); t116986; });
}
}
break;
}
}
for (Walk t116987(({ const Value t116988[] = {l_54733}; construct(global(NM(454), SITE(79345)), t116988, uint32_t(1)); })); t116987.next();) { Value V3_54752 = t116987.now();
{
if ((equal(V3_54752, get(g_54697, NM(504), SITE(79346))) && straight3_54714)) {
continue;
}
for (Walk t116989(tights_54745); t116989.next();) { Value T4_54753 = t116989.now();
if (!truthy(plan8_54735->v)) {
{
Value q2_54754 = f8387(V3_54752, far__54736, num(r_54748->v), T4_54753, g_54697, i_54698, solid3_54732);
if (truthy(({ const Value t116993 = ({ const Value t116990 = q2_54754; !truthy(t116990) ? t116990 : Value(f8388(q2_54754, hit2_54718, g_54697)); }); !truthy(t116993) ? t116993 : ({ const Value t116991 = self; ({ const Value t116992[] = {g_54697, element(G.YARD_1000, V3_54752)}; invoke(t116991, NM(303), SITE(79347), t116992, uint32_t(2)); }); }); }))) {
(void)(plan8_54735->v = q2_54754);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_54735->v) && !straight3_54714)) {
{
for (Walk t116994(({ const Value t116995[] = {l_54733}; construct(global(NM(454), SITE(79348)), t116995, uint32_t(1)); })); t116994.next();) { Value V3_54755 = t116994.now();
if (!truthy(plan8_54735->v)) {
{
Value q2_54756 = f8387(V3_54755, far__54736, 0.0, undefined, g_54697, i_54698, solid3_54732);
if (truthy(({ const Value t117001 = ({ const Value t116998 = q2_54756; !truthy(t116998) ? t116998 : Value((!truthy(get(q2_54756, NM(858), SITE(79349))) || ({ Value t116997 = get(q2_54756, NM(470), SITE(79350)); less(t116997, add(({ Value t116996 = get(q2_54756, NM(860), SITE(79351)); add(t116996, Value(G.KEEP3_1002)); }), Value(0.6)), 1); }))); }); !truthy(t117001) ? t117001 : ({ const Value t116999 = self; ({ const Value t117000[] = {g_54697, element(G.YARD_1000, V3_54755)}; invoke(t116999, NM(303), SITE(79352), t117000, uint32_t(2)); }); }); }))) {
(void)(plan8_54735->v = q2_54756);
}
}
}
}
}
}
}
}
if (truthy(plan8_54735->v)) {
{
Value on13_54757 = ({ const Value t117002 = walkers4_54703; ({ const Value t117003[] = {Value(function(w8391, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_54735), 0), g_54697}, 2))}; invoke(t117002, NM(52), SITE(79353), t117003, uint32_t(1)); }); });
for (Walk t117004(on13_54757); t117004.next();) { Value t_54760 = t117004.now();
(void)({ Value t117006; t117006 = ({ const Value t117007 = self; const Value t117008 = get(t117007, NM(2232), SITE(79354)); if (t117008.none()) goto L117005; ({ const Value t117009[] = {get(t_54760, NM(95), SITE(79355)), Value((30.0 - num(({ const Value t117010[] = {Value(d_54706), ({ Value t117011 = G.YARD_1000; element(t117011, get(plan8_54735->v, NM(504), SITE(79356))); })}; call(G.lat_1005, undefined, t117010, uint32_t(2)); })))), Value(0.2), Value(less(get(g_54697, NM(855), SITE(79357)), Value(6.0), 1)), Value((30.0 - num(({ const Value t117012[] = {Value(d_54706), get(g_54697, NM(854), SITE(79358))}; call(G.lat_1005, undefined, t117012, uint32_t(2)); }))))}; call(t117008, t117007, t117009, uint32_t(5)); }); }); L117005: t117006; });
}
if (truthy(({ const Value t117013 = lengthOf(on13_54757, SITE(79359)); !truthy(t117013) ? t117013 : Value(less(get(g_54697, NM(855), SITE(79360)), Value(15.0), 0)); }))) {
{
(void)({ const Value t117014 = plan8_54735->v; set(g_54697, NM(1396), t117014, SITE(79361)); t117014; });
(void)({ const Value t117015 = element(on13_54757, 0.0); set(g_54697, NM(2158), t117015, SITE(79362)); t117015; });
}
} else {
if (truthy(get(plan8_54735->v, NM(533), SITE(79363)))) {
(void)({ const Value t117016 = get(plan8_54735->v, NM(533), SITE(79364)); set(g_54697, NM(533), t117016, SITE(79365)); t117016; });
} else {
{
(void)({ const Value t117017 = made(SHAPE(1429), {get(plan8_54735->v, NM(183), SITE(79366)), get(plan8_54735->v, NM(2517), SITE(79367)), get(g_54697, NM(544), SITE(79368))}); set(g_54697, NM(363), t117017, SITE(79369)); t117017; });
(void)({ const Value t117018 = get(plan8_54735->v, NM(504), SITE(79370)); set(g_54697, NM(504), t117018, SITE(79371)); t117018; });
if (truthy(get(plan8_54735->v, NM(914), SITE(79372)))) {
(void)({ const Value t117019 = get(plan8_54735->v, NM(914), SITE(79373)); set(g_54697, NM(914), t117019, SITE(79374)); t117019; });
}
(void)({ const double t117020 = 0.0; set(g_54697, NM(1720), Value(t117020), SITE(79375)); t117020; });
(void)({ const double t117021 = 0.0; set(g_54697, NM(855), Value(t117021), SITE(79376)); t117021; });
(void)({ const Value t117022 = ({ 0.0; undefined; }); set(g_54697, NM(2828), t117022, SITE(79377)); t117022; });
(void)(p_54717 = ({ Value t117024 = ({ Value t117023 = G.YARD_1000; element(t117023, get(g_54697, NM(504), SITE(79378))); }); Value t117025 = get(i_54698, NM(77), SITE(79379)); f757(g_54697, t117024, t117025, all6_54712, Value(9.0), 0.0, get(plan8_54735->v, NM(2517), SITE(79380)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_54720 = (!truthy(get(p_54717, NM(858), SITE(79397))) ? 0.0 : (truthy(get(get(p_54717, NM(858), SITE(79395)), NM(857), SITE(79396))) ? 0.6 : (truthy(({ const Value t117033 = get(g_54697, NM(363), SITE(79392)); truthy(t117033) ? t117033 : get(get(p_54717, NM(858), SITE(79393)), NM(341), SITE(79394)); })) ? 0.1 : (truthy(({ const Value t117032 = ({ const bool t117030 = less(get(get(p_54717, NM(858), SITE(79384)), NM(122), SITE(79385)), Value(0.0), 3); t117030 ? Value(t117030) : get(get(p_54717, NM(858), SITE(79386)), NM(846), SITE(79387)); }); truthy(t117032) ? t117032 : Value((!truthy(get(get(p_54717, NM(858), SITE(79388)), NM(363), SITE(79389))) && (std::fabs(num(({ const Value t117031 = get(get(p_54717, NM(858), SITE(79390)), NM(167), SITE(79391)); truthy(t117031) ? t117031 : Value(0.0); }))) < 0.3))); })) ? ({ double t117029 = ({ double t117028 = ({ double t117027 = G.KEEP3_1002; Jmax(t117027, num(add(({ const Value t117026[] = {get(g_54697, NM(58), SITE(79381))}; call(G.need_1023, undefined, t117026, uint32_t(1)); }), Value(0.1)))); }); (t117028 + (truthy(get(g_54697, NM(928), SITE(79382))) ? 0.5 : 0.0)); }); (t117029 + ((std::fabs(d_54706) > 60.0) ? (0.7 * num(get(g_54697, NM(58), SITE(79383)))) : 0.0)); }) : 1.6))));
double left_54721 = ({ double t117035 = (truthy(({ const Value t117034 = get(g_54697, NM(363), SITE(79398)); truthy(t117034) ? t117034 : Value(!equal(get(g_54697, NM(504), SITE(79399)), home2_54708)); })) ? 1000000000.0 : near13_54716); double t117036 = (num(get(p_54717, NM(470), SITE(79400))) - keep4_54720); Jmin(Jmin(t117035, t117036), ahead3_54711); });
if (truthy(({ const Value t117041 = ({ const Value t117040 = ({ const Value t117039 = ({ const Value t117038 = ({ const Value t117037 = get(g_54697, NM(928), SITE(79401)); !truthy(t117037) ? t117037 : Value(!truthy(get(g_54697, NM(363), SITE(79402)))); }); !truthy(t117038) ? t117038 : Value(less(get(g_54697, NM(167), SITE(79403)), Value(0.1), 0)); }); !truthy(t117039) ? t117039 : stands5_54719; }); !truthy(t117040) ? t117040 : Value(!truthy(get(hit2_54718, NM(857), SITE(79404)))); }); !truthy(t117041) ? t117041 : Value((left_54721 < 2.0)); }))) {
(void)(left_54721 = 0.0);
}
if (truthy(({ const bool t117044 = !truthy(get(g_54697, NM(363), SITE(79405))); !t117044 ? Value(t117044) : ({ const bool t117043 = !straight3_54714; t117043 ? Value(t117043) : ({ const Value t117042 = get(g_54697, NM(1396), SITE(79406)); !truthy(t117042) ? t117042 : stands5_54719; }); }); }))) {
(void)(left_54721 = 0.0);
}
if (truthy(({ const Value t117048 = ({ const Value t117045 = get(g_54697, NM(928), SITE(79407)); !truthy(t117045) ? t117045 : Value((d_54706 > 120.0)); }); !truthy(t117048) ? t117048 : Value(equal(({ const Value t117046 = self; ({ const Value t117047[] = {g_54697, i_54698, dt_54701}; invoke(t117046, NM(2829), SITE(79408), t117047, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_54721 = ({ double t117058 = left_54721; Jmin(t117058, ({ double t117057 = ({ Value t117056 = add(get(i_54698, NM(77), SITE(79409)), Value(152.0)); Jmin(num(t117056), (truthy(({ const Value t117055 = ({ const Value t117053 = get(self, NM(846), SITE(79416)); !truthy(t117053) ? t117053 : Value(({ Value t117052 = get(get(self, NM(846), SITE(79417)), NM(77), SITE(79418)); less(t117052, add(get(i_54698, NM(77), SITE(79419)), Value(100.0)), 1); })); }); !truthy(t117055) ? t117055 : Value(({ Value t117054 = get(get(self, NM(846), SITE(79420)), NM(77), SITE(79421)); less(t117054, get(g_54697, NM(77), SITE(79422)), 1); })); })) ? (({ double t117051 = ({ Value t117050 = get(get(self, NM(846), SITE(79410)), NM(77), SITE(79411)); (num(t117050) - (num(({ Value t117049 = get(get(self, NM(846), SITE(79412)), NM(58), SITE(79413)); add(t117049, get(g_54697, NM(58), SITE(79414))); })) / 2.0)); }); (t117051 - (1.3 * num(get(g_54697, NM(58), SITE(79415))))); }) - 3.0) : 1000000000000.0)); }); (t117057 - num(get(g_54697, NM(77), SITE(79423)))); })); }));
}
Value slow5_54722 = ({ const Value t117063 = ({ const Value t117059 = get(g_54697, NM(363), SITE(79424)); truthy(t117059) ? t117059 : Value((!truthy(get(g_54697, NM(928), SITE(79425))) && !equal(get(g_54697, NM(504), SITE(79426)), home2_54708))); }); truthy(t117063) ? t117063 : ({ const Value t117062 = ({ const Value t117061 = ({ const Value t117060 = hit2_54718; !truthy(t117060) ? t117060 : stands5_54719; }); !truthy(t117061) ? t117061 : Value(!truthy(get(hit2_54718, NM(857), SITE(79427)))); }); !truthy(t117062) ? t117062 : Value((d_54706 > (-num(get(G.STOP_672, NM(504), SITE(79428)))))); }); }); double top2_54723 = ({ double t117069 = (truthy(({ const bool t117067 = (d_54706 < (-num(get(G.STOP_672, NM(504), SITE(79431))))); t117067 ? Value(t117067) : ({ const Value t117066 = get(g_54697, NM(928), SITE(79432)); !truthy(t117066) ? t117066 : Value((d_54706 > 20.0)); }); })) ? ({ double t117065 = (truthy(({ const Value t117064 = get(g_54697, NM(928), SITE(79429)); !truthy(t117064) ? t117064 : Value((d_54706 > 150.0)); })) ? 24.0 : 15.0); (t117065 * (truthy(get(g_54697, NM(949), SITE(79430))) ? 1.7 : 1.0)); }) : (5.5 * hot3_54704)); double t117070 = (truthy(({ const Value t117068 = slow5_54722; !truthy(t117068) ? t117068 : Value((std::fabs(d_54706) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_54697, NM(58), SITE(79433))))) : 99.0); Jmin(Jmin(t117069, t117070), std::sqrt((((2.0 * 1.6) * hot3_54704) * Jmax(0.0, left_54721)))); }); Value was_54724 = get(g_54697, NM(167), SITE(79434));
(void)({ const double t117076 = Jmax(0.0, num(({ Value t117075 = get(g_54697, NM(167), SITE(79435)); add(t117075, ({ const Value t117071[] = {Value((top2_54723 - num(get(g_54697, NM(167), SITE(79436))))), Value((((-(({ Value t117073 = get(p_54717, NM(470), SITE(79437)); less(t117073, Value((1.0 + (({ Value t117072 = get(g_54697, NM(167), SITE(79438)); (num(t117072) * num(get(g_54697, NM(167), SITE(79439)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_54704) * num(dt_54701))), Value((((truthy(({ const Value t117074 = get(g_54697, NM(928), SITE(79440)); !truthy(t117074) ? t117074 : Value((d_54706 > 150.0)); })) ? 2.6 : 1.7) * hot3_54704) * num(dt_54701)))}; call(G.clamp4_220, undefined, t117071, uint32_t(3)); })); }))); set(g_54697, NM(167), Value(t117076), SITE(79441)); t117076; });
if ((left_54721 < 0.05)) {
(void)({ const double t117077 = 0.0; set(g_54697, NM(167), Value(t117077), SITE(79442)); t117077; });
}
double go4_54725 = ({ double t117078 = (num(get(g_54697, NM(167), SITE(79443))) * num(dt_54701)); Jmin(t117078, Jmax(0.0, num(get(p_54717, NM(470), SITE(79444))))); });
if (((go4_54725 > 0.0) && !truthy(({ const Value t117079 = self; ({ const Value t117080[] = {g_54697, ({ Value t117081 = G.YARD_1000; element(t117081, get(g_54697, NM(504), SITE(79445))); }), Value(go4_54725), get(g_54697, NM(167), SITE(79446)), i_54698, all6_54712, dt_54701}; invoke(t117079, NM(448), SITE(79447), t117080, uint32_t(7)); }); })))) {
(void)({ const double t117082 = 0.0; set(g_54697, NM(167), Value(t117082), SITE(79448)); t117082; });
}
(void)({ const double t117084 = ((({ Value t117083 = get(g_54697, NM(167), SITE(79449)); less(t117083, Value((num(was_54724) - (0.4 * num(dt_54701)))), 0); }) || (!truthy(get(g_54697, NM(928), SITE(79450))) && less(get(g_54697, NM(167), SITE(79451)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_54697, NM(535), Value(t117084), SITE(79452)); t117084; });
(void)({ const Value t117088 = ({ const Value t117087 = ({ const bool t117086 = (d_54706 < ((-num(get(G.STOP_672, NM(504), SITE(79453)))) - 20.0)); t117086 ? Value(t117086) : ({ const Value t117085 = get(g_54697, NM(928), SITE(79454)); !truthy(t117085) ? t117085 : Value(less(Value(d_54706), get(G.STOP_672, NM(504), SITE(79455)), 1)); }); }); truthy(t117087) ? t117087 : Value(!!truthy(get(g_54697, NM(363), SITE(79456)))); }); set(g_54697, NM(379), t117088, SITE(79457)); t117088; });
if (truthy(get(g_54697, NM(363), SITE(79458)))) {
{
double gone2_54761 = ({ Value t117089 = get(g_54697, NM(544), SITE(79459)); (num(t117089) - num(get(get(g_54697, NM(363), SITE(79460)), NM(100), SITE(79461)))); });
(void)({ Value t117093 = get(g_54697, NM(363), SITE(79465)); ({ const Value t117092 = ({ const Value t117090 = get(get(g_54697, NM(363), SITE(79462)), NM(183), SITE(79463)); ({ const Value t117091[] = {Value(function(w8393, "", 1, {Value(gone2_54761)}, 2))}; invoke(t117090, NM(52), SITE(79464), t117091, uint32_t(1)); }); }); set(t117093, NM(183), t117092, SITE(79466)); t117092; }); });
if (truthy(({ const Value t117094[] = {Value(({ Value t117096 = get(g_54697, NM(854), SITE(79467)); (num(t117096) - num(({ Value t117095 = G.YARD_1000; element(t117095, get(g_54697, NM(504), SITE(79468))); }))); })), get(g_54697, NM(602), SITE(79469))}; call(G.inLane_1019, undefined, t117094, uint32_t(2)); }))) {
(void)({ const Value t117097 = null; set(g_54697, NM(363), t117097, SITE(79470)); t117097; });
}
}
}
bool waits_54726 = less(get(g_54697, NM(167), SITE(79471)), Value(0.1), 0);
(void)({ const Value t117099 = (waits_54726 ? add(({ const Value t117098 = get(g_54697, NM(856), SITE(79472)); truthy(t117098) ? t117098 : Value(0.0); }), dt_54701) : Value(0.0)); set(g_54697, NM(856), t117099, SITE(79473)); t117099; });
(void)({ const Value t117108 = (truthy(({ const bool t117107 = waits_54726; !t117107 ? Value(t117107) : ({ Value t117105; t117105 = ({ const Value t117106 = get(p_54717, NM(858), SITE(79477)); if (t117106.none()) goto L117104; get(t117106, NM(846), SITE(79478)); }); L117104: t117105; }); })) ? add(({ const Value t117100 = get(g_54697, NM(2826), SITE(79474)); truthy(t117100) ? t117100 : Value(0.0); }), dt_54701) : (waits_54726 ? ({ const Value t117101 = get(g_54697, NM(2826), SITE(79475)); truthy(t117101) ? t117101 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t117103 = ({ const Value t117102 = get(g_54697, NM(2826), SITE(79476)); truthy(t117102) ? t117102 : Value(0.0); }); (num(t117103) - (num(dt_54701) * 0.5)); }))))); set(g_54697, NM(2826), t117108, SITE(79479)); t117108; });
if (truthy(({ const Value t117120 = ({ const Value t117119 = ({ const Value t117117 = ({ const Value t117113 = ({ const Value t117112 = ({ Value t117110; t117110 = ({ const Value t117111 = get(p_54717, NM(858), SITE(79480)); if (t117111.none()) goto L117109; get(t117111, NM(846), SITE(79481)); }); L117109: t117110; }); !truthy(t117112) ? t117112 : Value(waits_54726); }); !truthy(t117113) ? t117113 : Value(!truthy(get(g_54697, NM(2830), SITE(79482)))); }); !truthy(t117117) ? t117117 : Value(({ Value t117116 = get(g_54697, NM(2826), SITE(79483)); less(t117116, ({ const Value t117115 = ({ Value t117114 = G.PATIENCE2_1076; element(t117114, get(get(get(self, NM(4), SITE(79484)), NM(78), SITE(79485)), NM(49), SITE(79486))); }); truthy(t117115) ? t117115 : Value(4.0); }), 1); })); }); !truthy(t117119) ? t117119 : Value(({ Value t117118 = get(self, NM(123), SITE(79487)); less(t117118, get(self, NM(2102), SITE(79488)), 1); })); }); !truthy(t117120) ? t117120 : Value((std::fabs(num(get(get(self, NM(846), SITE(79489)), NM(167), SITE(79490)))) < 0.5)); }))) {
{
if (!equal(({ Value t117122; t117122 = ({ const Value t117123 = self; const Value t117124 = get(t117123, NM(787), SITE(79491)); if (t117124.none()) goto L117121; ({ const Value t117125[] = {g_54697, Value((30.0 - num(({ const Value t117126[] = {Value(d_54706), get(g_54697, NM(854), SITE(79492))}; call(G.lat_1005, undefined, t117126, uint32_t(2)); }))))}; call(t117124, t117123, t117125, uint32_t(2)); }); }); L117121: t117122; }), Value(false))) {
{
(void)({ const bool t117127 = true; set(g_54697, NM(2830), Value(t117127), SITE(79493)); t117127; });
(void)({ const Value t117128 = add(get(self, NM(123), SITE(79494)), Value(9.0)); set(self, NM(2102), t117128, SITE(79495)); t117128; });
}
}
}
}
if (waits_54726) {
{
for (Walk t117129(walkers4_54703); t117129.next();) { Value t_54763 = t117129.now();
if (({ Value t117130 = get(g_54697, NM(82), SITE(79496)); f755(t117130, get(t_54763, NM(82), SITE(79497)), Value((-0.1)), undefined); })) {
(void)({ Value t117132; t117132 = ({ const Value t117133 = self; const Value t117134 = get(t117133, NM(2232), SITE(79498)); if (t117134.none()) goto L117131; ({ const Value t117135[] = {get(t_54763, NM(95), SITE(79499)), Value((30.0 - num(({ const Value t117136[] = {Value(d_54706), get(g_54697, NM(854), SITE(79500))}; call(G.lat_1005, undefined, t117136, uint32_t(2)); })))), dt_54701, Value(true)}; call(t117134, t117133, t117135, uint32_t(4)); }); }); L117131: t117132; });
}
}
if (truthy(({ const Value t117142 = ({ const Value t117141 = ({ Value t117138; t117138 = ({ const Value t117139 = get(p_54717, NM(858), SITE(79501)); if (t117139.none()) goto L117137; get(t117139, NM(857), SITE(79502)); }); L117137: t117138; }); !truthy(t117141) ? t117141 : Value(({ Value t117140 = get(g_54697, NM(856), SITE(79503)); less(t117140, Value((truthy(get(g_54697, NM(363), SITE(79504))) ? 0.3 : 2.5)), 1); })); }); !truthy(t117142) ? t117142 : get(get(p_54717, NM(858), SITE(79505)), NM(95), SITE(79506)); }))) {
(void)({ Value t117144; t117144 = ({ const Value t117145 = self; const Value t117146 = get(t117145, NM(2232), SITE(79507)); if (t117146.none()) goto L117143; ({ const Value t117147[] = {get(get(p_54717, NM(858), SITE(79508)), NM(95), SITE(79509)), Value((30.0 - num(({ const Value t117148[] = {Value(d_54706), ({ Value t117149 = G.YARD_1000; element(t117149, get(g_54697, NM(504), SITE(79510))); })}; call(G.lat_1005, undefined, t117148, uint32_t(2)); })))), dt_54701, Value(less(get(g_54697, NM(855), SITE(79511)), Value(8.0), 1)), Value((30.0 - num(({ const Value t117150[] = {Value(d_54706), get(g_54697, NM(854), SITE(79512))}; call(G.lat_1005, undefined, t117150, uint32_t(2)); }))))}; call(t117146, t117145, t117147, uint32_t(5)); }); }); L117143: t117144; });
}
}
}
if ((!truthy(get(g_54697, NM(928), SITE(79513))) && !truthy(get(g_54697, NM(363), SITE(79514))))) {
{
bool row7_54764 = (equal(get(g_54697, NM(504), SITE(79515)), home2_54708) && straight3_54714);
if (((row7_54764 && less(get(g_54697, NM(167), SITE(79516)), Value(0.05), 0)) && (({ Value t117151 = get(g_54697, NM(914), SITE(79517)); (num(t117151) - num(get(g_54697, NM(77), SITE(79518)))); }) < 0.4))) {
{
(void)({ const double t117152 = 0.0; set(g_54697, NM(122), Value(t117152), SITE(79519)); t117152; });
(void)({ const bool t117153 = false; set(g_54697, NM(949), Value(t117153), SITE(79520)); t117153; });
(void)({ const double t117154 = 0.0; set(g_54697, NM(856), Value(t117154), SITE(79521)); t117154; });
}
} else {
if ((!equal(get(g_54697, NM(519), SITE(79522)), TX(932)) && ((!equal(get(g_54697, NM(504), SITE(79523)), home2_54708) && (near13_54716 < 2.5)) || less(get(g_54697, NM(856), SITE(79524)), Value(3.0), 1)))) {
{
Value q2_54766 = ({ const Value t117155 = self; ({ const Value t117156[] = {get(g_54697, NM(519), SITE(79525)), get(g_54697, NM(58), SITE(79526)), Value(true), g_54697}; invoke(t117155, NM(2825), SITE(79527), t117156, uint32_t(4)); }); });
if ((row7_54764 && (std::fabs(({ Value t117157 = get(g_54697, NM(914), SITE(79528)); (num(t117157) - num(get(g_54697, NM(77), SITE(79529)))); })) < 2.4))) {
(void)({ const Value t117158 = get(g_54697, NM(77), SITE(79530)); set(g_54697, NM(914), t117158, SITE(79531)); t117158; });
} else {
if (truthy(({ const Value t117165 = ({ const Value t117163 = q2_54766; !truthy(t117163) ? t117163 : Value(({ Value t117162 = get(q2_54766, NM(914), SITE(79532)); less(t117162, ({ Value t117161 = get(g_54697, NM(77), SITE(79533)); add(t117161, (row7_54764 ? Value((-0.3)) : ({ Value t117160 = get(g_54697, NM(58), SITE(79534)); add(t117160, ({ const Value t117159[] = {get(g_54697, NM(58), SITE(79535))}; call(G.into_1021, undefined, t117159, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t117165) ? t117165 : Value((std::fabs(({ Value t117164 = get(q2_54766, NM(914), SITE(79536)); (num(t117164) - num(get(g_54697, NM(914), SITE(79537)))); })) > 0.3)); }))) {
{
(void)({ const Value t117166 = get(q2_54766, NM(914), SITE(79538)); set(g_54697, NM(914), t117166, SITE(79539)); t117166; });
(void)({ const Value t117167 = get(q2_54766, NM(883), SITE(79540)); set(g_54697, NM(883), t117167, SITE(79541)); t117167; });
}
} else {
if ((!equal(get(g_54697, NM(504), SITE(79542)), home2_54708) || less(get(g_54697, NM(856), SITE(79543)), Value(25.0), 1))) {
(void)f8394(g_54697);
}
}
}
}
} else {
if ((equal(get(g_54697, NM(519), SITE(79544)), TX(932)) && less(get(g_54697, NM(856), SITE(79545)), Value(25.0), 1))) {
(void)({ const Value t117168 = get(g_54697, NM(77), SITE(79546)); set(g_54697, NM(914), t117168, SITE(79547)); t117168; });
}
}
}
(void)({ const bool t117169 = false; set(g_54697, NM(540), Value(t117169), SITE(79548)); t117169; });
}
}
if (({ Value t117171 = get(g_54697, NM(77), SITE(79549)); less(t117171, add(({ Value t117170 = get(i_54698, NM(77), SITE(79550)); add(t117170, get(G.STOP_672, NM(100), SITE(79551))); }), Value(90.0)), 1); })) {
(void)({ const Value t117172 = get(self, NM(183), SITE(79552)); ({ const Value t117173[] = {n3_54702, Value(1.0)}; invoke(t117172, NM(318), SITE(79553), t117173, uint32_t(2)); }); });
}
return undefined;
}
// function 36030
Value w8541(const Call& c) { (void)c;     Value j_55204 = c[0]; 
return get(j_55204, NM(860), SITE(81301));
}
// function 37600
Value w8652(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55563 = c[0]; 
return made(SHAPE(1459), {({ Value t121023 = get(get(self, NM(929), SITE(82479)), NM(77), SITE(82480)); add(t121023, get(a2_55563, NM(7), SITE(82481))); }), get(a2_55563, NM(108), SITE(82482)), a2_55563});
}
// at14 37991
Value f8723(Value q2_55821, Box* x_55791, Value x12_55781, Box* z_55792, Value z1_55782) { Globals& G = *now_; 
return ({ Value t121742 = x_55791->v; add(t121742, Value(({ double t121741 = (num(x12_55781) - num(x_55791->v)); (t121741 * num(({ const Value t121738[] = {Value(({ double t121740 = (num(q2_55821) - num(z_55792->v)); (t121740 / ({ const double t121739 = (num(z1_55782) - num(z_55792->v)); truthy(t121739) ? t121739 : 0.000001; })); }))}; call(G.clamp6_1166, undefined, t121738, uint32_t(1)); }))); }))); });
}
// basin 38303
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value K_56143 = c[0]; Value a2_56144 = c[1]; Value x_56145 = c[2]; Value y_56146 = c[3]; Value m3_56147 = c[4]; Value t_56148 = c[5]; Value line8_56149 = c[6]; 
return ({ const Value t122191 = ({ const Value t122190[] = {K_56143, a2_56144, x_56145, y_56146, m3_56147, line8_56149}; call(G.pen2_1184, undefined, t122190, uint32_t(6)); }); ({ const Value t122192[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t122193[] = {TX(1243)}; call(t_56148, undefined, t122193, uint32_t(1)); })}; invoke(t122191, NM(278), SITE(83436), t122192, uint32_t(2)); }); });
}
// bike 38350
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value K_56229 = c[0]; Value a2_56230 = c[1]; Value x_56231 = c[2]; Value y_56232 = c[3]; Value m3_56233 = c[4]; Value t_56234 = c[5]; Value line8_56235 = c[6]; 
Value P14_56236 = ({ const Value t122272[] = {K_56229, a2_56230, x_56231, y_56232, m3_56233, line8_56235}; call(G.pen2_1184, undefined, t122272, uint32_t(6)); }); Value q2_56237 = ({ const Value t122273[] = {({ const Value t122274 = get(a2_56230, NM(149), SITE(83461)); truthy(t122274) ? t122274 : TX(940); })}; call(t_56234, undefined, t122273, uint32_t(1)); });
for (Walk t122275(listed({Value((-0.52)), Value(0.52)})); t122275.next();) { Value u_56238 = t122275.now();
{
(void)({ const Value t122276 = get(P14_56236, NM(128), SITE(83462)); invoke(t122276, NM(159), SITE(83463), nullptr, uint32_t(0)); });
(void)({ const Value t122277 = get(P14_56236, NM(128), SITE(83464)); ({ const Value t122278[] = {({ const Value t122279 = P14_56236; ({ const Value t122280[] = {u_56238}; invoke(t122279, NM(83), SITE(83465), t122280, uint32_t(1)); }); }), ({ const Value t122281 = P14_56236; ({ const Value t122282[] = {Value(0.34)}; invoke(t122281, NM(241), SITE(83466), t122282, uint32_t(1)); }); }), Value((0.33 * num(m3_56233))), Value(0.0), Value(G.TAU19_1165)}; invoke(t122277, NM(175), SITE(83467), t122278, uint32_t(5)); }); });
(void)({ Value t122285 = get(P14_56236, NM(128), SITE(83468)); ({ const Value t122284 = ({ const Value t122283[] = {TX(75)}; call(t_56234, undefined, t122283, uint32_t(1)); }); set(t122285, NM(158), t122284, SITE(83469)); t122284; }); });
(void)({ Value t122288 = get(P14_56236, NM(128), SITE(83470)); ({ const Value t122287 = ({ const Value t122286[] = {Value(1.2), Value((0.04 * num(m3_56233)))}; call(G.max8_1161, undefined, t122286, uint32_t(2)); }); set(t122288, NM(162), t122287, SITE(83471)); t122287; }); });
(void)({ const Value t122289 = get(P14_56236, NM(128), SITE(83472)); invoke(t122289, NM(163), SITE(83473), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122290 = P14_56236; ({ const Value t122291[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_56237, Value(0.04)}; invoke(t122290, NM(48), SITE(83474), t122291, uint32_t(3)); }); });
(void)({ const Value t122292 = P14_56236; ({ const Value t122293[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_56237, Value(0.04)}; invoke(t122292, NM(48), SITE(83475), t122293, uint32_t(3)); }); });
(void)({ const Value t122294 = P14_56236; ({ const Value t122295[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_56237, Value(0.035)}; invoke(t122294, NM(48), SITE(83476), t122295, uint32_t(3)); }); });
(void)({ const Value t122296 = P14_56236; ({ const Value t122297[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_56237}; invoke(t122296, NM(48), SITE(83477), t122297, uint32_t(2)); }); });
(void)({ const Value t122298 = P14_56236; ({ const Value t122299[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t122300[] = {TX(75)}; call(t_56234, undefined, t122300, uint32_t(1)); }), Value(0.035)}; invoke(t122298, NM(48), SITE(83478), t122299, uint32_t(3)); }); });
if (truthy(get(a2_56230, NM(968), SITE(83479)))) {
{
(void)({ const Value t122301 = P14_56236; ({ const Value t122302[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t122303[] = {TX(6814)}; call(t_56234, undefined, t122303, uint32_t(1)); })}; invoke(t122301, NM(82), SITE(83480), t122302, uint32_t(5)); }); });
(void)({ const Value t122304 = P14_56236; ({ const Value t122305[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t122306[] = {TX(6814)}; call(t_56234, undefined, t122306, uint32_t(1)); })}; invoke(t122304, NM(82), SITE(83481), t122305, uint32_t(5)); }); });
}
}
return undefined;
}
// h4 39735
Value f8850(double e_56588, double i_56589, Value w_56585, Value n3_56583) { Globals& G = *now_; if (missing(i_56589)) i_56589 = 0.0; 
return ({ const Value t123336[] = {get(w_56585, NM(106), SITE(84229)), Value((1900.0 + e_56588)), n3_56583, Value(i_56589)}; call(G.hash_224, undefined, t123336, uint32_t(4)); });
}
// packed 46109
Value w9019(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1579;
}
// caliper 46135
Value w9040(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1503;
}
// function 46346
Value w9127(const Call& c) { (void)c;   const Value o_57344 = c.fn->held_()[0];   
return Value((num(o_57344) - 0.3));
}
// function 46566
Value w9168(const Call& c) { Globals& G = *now_; (void)c;   const Value X_57583 = c.fn->held_()[0]; const Value l_57584 = c.fn->held_()[1];  Value i_57596 = c[0]; 
return Value((({ Value t125298 = add(X_57583, l_57584); less(t125298, Value((({ Value t125297 = get(i_57596, NM(77), SITE(85353)); (num(t125297) - num(get(G.STOP_672, NM(100), SITE(85354)))); }) - 28.0)), 1); }) && less(X_57583, add(({ Value t125299 = get(i_57596, NM(77), SITE(85355)); add(t125299, get(G.STOP_672, NM(100), SITE(85356))); }), Value(28.0)), 0)));
}
// mine 48587
Value w9293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_58484 = c[0]; 
for (Keys t126826(G.OWN4_1444); t126826.next();) { Value k_58485 = t126826.now();
if (({ Value t126827 = element(own8_58484, k_58485); !equal(t126827, ({ 0.0; undefined; })); })) {
(void)({ Value t126829 = get(self, NM(94), SITE(86109)); ({ const Value t126828 = element(own8_58484, k_58485); put(t126829, k_58485, t126828); t126828; }); });
}
}
return undefined;
}
// pick 48627
Value w9297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_58495 = c[0]; 
double r_58496 = ({ Value t126857 = ({ const Value t126854 = self; invoke(t126854, NM(1269), SITE(86136), nullptr, uint32_t(0)); }); (num(t126857) * num(({ const Value t126855 = l_58495; ({ const Value t126856[] = {Value(function(w9298, "", 2, {}, 2)), Value(0.0)}; invoke(t126855, NM(498), SITE(86137), t126856, uint32_t(2)); }); }))); });
for (Walk t126858(l_58495); t126858.next();) { Value e_58499 = t126858.now();
if (((r_58496 = ({ double t126859 = r_58496; (t126859 - num(element(e_58499, 1.0))); })) <= 0.0)) {
return element(e_58499, 0.0);
}
}
return ({ Value t126861; t126861 = ({ const Value t126862 = element(l_58495, 0.0); if (t126862.none()) goto L126860; element(t126862, 0.0); }); L126860: t126861; });
}
// some2 50453
double f9446(Value X_59355, Value world_59311) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t129630[] = {get(world_59311, NM(106), SITE(88458)), Value(2116.0), Value(Jround(num(X_59355)))}; call(G.hash_224, undefined, t129630, uint32_t(3)); }))));
}
Value w9446(const Call& c) { (void)c; const Value world_59311 = c.fn->held_()[0]; return Value(f9446(c[0], world_59311)); }
// caliper 51247
Value w9510(const Call& c) { (void)c;     Value p_60130 = c[0]; Value x_60131 = c[1]; Value y_60132 = c[2]; Value t130801 = c[3]; if (t130801.undef()) t130801 = Value(0.5); Value rot_60133 = t130801; Value t130802 = c[4]; if (t130802.undef()) t130802 = TX(1586); Value col_60134 = t130802; 
return ({ const Value t130803 = p_60130; ({ const Value t130804[] = {x_60131, y_60132, Value(function(w9511, "", 1, {col_60134}, 2)), rot_60133}; invoke(t130803, NM(431), SITE(89422), t130804, uint32_t(4)); }); });
}
// function 52038
Value w9600(const Call& c) { (void)c;   const Value s2_60396 = c.fn->held_()[0];  Value p2_60398 = c[0]; 
return f1784(p2_60398, s2_60396);
}
// function 52043
Value w9605(const Call& c) { (void)c;   const Value G16_60400 = c.fn->held_()[0]; const Value p_60399 = c.fn->held_()[1]; const Value hx7_60404 = c.fn->held_()[2]; const Value hy2_60405 = c.fn->held_()[3]; const double a2_60406 = num(c.fn->held_()[4]);  Value p3_60411 = c[0]; 
return f9602(Value(function(w9606, "", 1, {G16_60400}, 2)), p_60399, hx7_60404, hy2_60405, G16_60400, a2_60406);
}
// function 52184
Value w9629(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_60492 = c.fn->held_()[0];  Value p2_60496 = c[0]; 
return ({ const Value t131894[] = {p2_60496, Value((num(h4_60492) * 0.085))}; call(G.spud_1567, undefined, t131894, uint32_t(2)); });
}
// function 52218
Value w9637(const Call& c) { (void)c;     Value p3_60520 = c[0]; 
(void)({ const Value t131964 = p3_60520; ({ const Value t131965[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5805), Value(0.05)}; invoke(t131964, NM(183), SITE(90065), t131965, uint32_t(3)); }); });
(void)({ const Value t131966 = p3_60520; ({ const Value t131967[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1636)}; invoke(t131966, NM(126), SITE(90066), t131967, uint32_t(5)); }); });
(void)({ const Value t131968 = p3_60520; ({ const Value t131969[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t131968, NM(314), SITE(90067), t131969, uint32_t(5)); }); });
return undefined;
}
// doomed 52280
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60542 = c[0]; 
return Value(!!truthy(({ const Value t132016 = element(G.OUT2_1580, place9_60542); !truthy(t132016) ? t132016 : ({ Value t132015 = G.DOOM_1581; element(t132015, element(element(G.OUT2_1580, place9_60542), 0.0)); }); })));
}
// function 52868
Value w9669(const Call& c) { (void)c;   const Value f3_60681 = c.fn->held_()[0]; const Value dz_60682 = c.fn->held_()[1]; const Value PX_60678 = c.fn->held_()[2]; const Value PY_60679 = c.fn->held_()[3]; const Value H6_60689 = c.fn->held_()[4]; const Value box10_60676 = c.fn->held_()[5]; const Value right_60677 = c.fn->held_()[6]; const Value c2_60686 = c.fn->held_()[7]; const Value css12_60683 = c.fn->held_()[8]; const Value mixc16_60684 = c.fn->held_()[9]; const Value K_60675 = c.fn->held_()[10]; const Value L3_60685 = c.fn->held_()[11]; const Value WHITE32_60687 = c.fn->held_()[12]; const Value BLACK22_60688 = c.fn->held_()[13];  const Value t132301 = listOf(c[0]); Value k_60693 = element(t132301, 0.0); Value l_60694 = element(t132301, 1.0); 
return listed({Value(((num(k_60693) * 1.2) - 0.3)), Value(function(w9670, "", 0, {l_60694, f3_60681, dz_60682, PX_60678, PY_60679, H6_60689, box10_60676, right_60677, c2_60686, css12_60683, mixc16_60684, K_60675, L3_60685, WHITE32_60687, BLACK22_60688}, 2))});
}
// stage 54580
Value w9749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61088 = c[0]; Value eye4_61089 = c[1]; 
if (truthy(({ Value t133100; t133100 = ({ const Value t133101 = get(get(get(self, NM(4), SITE(90838)), NM(78), SITE(90839)), NM(359), SITE(90840)); if (t133101.none()) goto L133099; ({ const Value t133102[] = {get(i_61088, NM(85), SITE(90841))}; invoke(t133101, NM(277), SITE(90842), t133102, uint32_t(1)); }); }); L133099: t133100; }))) {
{
Value m4_61092 = ({ const Value t133104 = self; Value t133103 = get(t133104, NM(2964), SITE(90843)); if (!truthy(t133103)) { t133103 = construct(global(NM(396), SITE(90845)), nullptr, uint32_t(0)); set(t133104, NM(2964), t133103, SITE(90844)); } t133103; });
Value g2_61093 = ({ const Value t133105 = m4_61092; ({ const Value t133106[] = {get(i_61088, NM(77), SITE(90846))}; invoke(t133105, NM(176), SITE(90847), t133106, uint32_t(1)); }); });
if (!truthy(g2_61093)) {
{
Value H6_61094 = add(({ const Value t133107 = get(self, NM(4), SITE(90848)); ({ const Value t133108[] = {get(i_61088, NM(77), SITE(90849))}; invoke(t133107, NM(40), SITE(90850), t133108, uint32_t(1)); }); }), eye4_61089); Value tan_61095 = Value(function(w9750, "tan", 1, {i_61088, H6_61094, self}, 2));
Value z_61096 = Value((less(get(i_61088, NM(108), SITE(90851)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_61098 = get(i_61088, NM(108), SITE(90852));
for (; ({ Value t133110 = q2_61098; less(t133110, z_61096, 1); }); (void)(q2_61098 = Value((num(q2_61098) * 0.94)))) {
{
bool ok2_61099 = true;
{ double p_61100 = 53.0;
for (; (({ double t133112 = p_61100; (t133112 < (num(q2_61098) - 1.0)); }) && ok2_61099); (void)(p_61100 = (p_61100 * 1.06))) {
if (({ Value t133115 = ({ const Value t133113[] = {Value(p_61100)}; call(tan_61095, undefined, t133113, uint32_t(1)); }); less(t133115, add(({ const Value t133114[] = {q2_61098}; call(tan_61095, undefined, t133114, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_61099 = false);
}
} }
if (ok2_61099) {
{
(void)(z_61096 = q2_61098);
break;
}
}
}
} }
if (less(get(m4_61092, NM(177), SITE(90853)), Value(300.0), 1)) {
(void)({ const Value t133116 = m4_61092; invoke(t133116, NM(178), SITE(90854), nullptr, uint32_t(0)); });
}
(void)({ const Value t133117 = m4_61092; ({ const Value t133118[] = {get(i_61088, NM(77), SITE(90855)), (g2_61093 = ({ Obj* t133119 = object(2); copyInto(t133119, i_61088); t133119->put(NM(108), z_61096); Value{t133119}; }))}; invoke(t133117, NM(179), SITE(90856), t133118, uint32_t(2)); }); });
}
}
return g2_61093;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(90857)), NM(78), SITE(90858)), NM(610), SITE(90859))) || equal(get(i_61088, NM(85), SITE(90860)), TX(181))) || less(get(i_61088, NM(108), SITE(90861)), Value(130.0), 0))) {
return i_61088;
}
Value m3_61090 = ({ const Value t133121 = self; Value t133120 = get(t133121, NM(2964), SITE(90862)); if (!truthy(t133120)) { t133120 = construct(global(NM(396), SITE(90864)), nullptr, uint32_t(0)); set(t133121, NM(2964), t133120, SITE(90863)); } t133120; });
Value g_61091 = ({ const Value t133122 = m3_61090; ({ const Value t133123[] = {get(i_61088, NM(77), SITE(90865))}; invoke(t133122, NM(176), SITE(90866), t133123, uint32_t(1)); }); });
if (!truthy(g_61091)) {
{
Value z_61101 = undefined; Value what_61102 = get(i_61088, NM(85), SITE(90867));
Value H6_61103 = add(({ const Value t133124 = get(self, NM(4), SITE(90868)); ({ const Value t133125[] = {get(i_61088, NM(77), SITE(90869))}; invoke(t133124, NM(40), SITE(90870), t133125, uint32_t(1)); }); }), eye4_61089); Value tan_61104 = Value(function(w9751, "tan", 1, {i_61088, H6_61103, self}, 2)); Value tall2_61105 = ({ const Value t133131 = ({ const Value t133130 = ({ Value t133127; t133127 = ({ const Value t133128 = get(get(get(self, NM(4), SITE(90871)), NM(78), SITE(90872)), NM(1001), SITE(90873)); if (t133128.none()) goto L133126; element(t133128, get(i_61088, NM(85), SITE(90874))); }); L133126: t133127; }); truthy(t133130) ? t133130 : ({ Value t133129 = made(SHAPE(1577), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t133129, get(i_61088, NM(85), SITE(90875))); }); }); truthy(t133131) ? t133131 : Value(60.0); });
{ Value q2_61112 = get(i_61088, NM(108), SITE(90876));
for (; ({ Value t133133 = q2_61112; less(t133133, Value(Jmax(120.0, (num(get(i_61088, NM(108), SITE(90877))) * 0.36))), 3); }); (void)(q2_61112 = Value((num(q2_61112) * 0.93)))) {
if (f9752(q2_61112, tall2_61105, tan_61104)) {
{
(void)(z_61101 = q2_61112);
break;
}
}
} }
if (!truthy(z_61101)) {
{
{ double q2_61113 = 140.0;
for (; (q2_61113 >= 60.0); (void)(q2_61113 = (q2_61113 * 0.95))) {
if (f9752(Value(q2_61113), Value(2.0), tan_61104)) {
{
(void)(z_61101 = Value(q2_61113));
(void)(what_61102 = (less(({ const Value t133135[] = {get(get(self, NM(4), SITE(90878)), NM(106), SITE(90879)), Value(990.0), get(i_61088, NM(106), SITE(90880))}; call(G.hash_224, undefined, t133135, uint32_t(3)); }), Value(0.75), 0) ? TX(7231) : TX(1799)));
break;
}
}
} }
}
}
if (less(get(m3_61090, NM(177), SITE(90881)), Value(300.0), 1)) {
(void)({ const Value t133136 = m3_61090; invoke(t133136, NM(178), SITE(90882), nullptr, uint32_t(0)); });
}
(void)({ const Value t133137 = m3_61090; ({ const Value t133138[] = {get(i_61088, NM(77), SITE(90883)), (g_61091 = ({ Obj* t133139 = object(3); copyInto(t133139, i_61088); t133139->put(NM(108), ({ const Value t133140 = z_61101; truthy(t133140) ? t133140 : get(i_61088, NM(108), SITE(90884)); })); t133139->put(NM(85), (truthy(z_61101) ? what_61102 : get(i_61088, NM(85), SITE(90885)))); Value{t133139}; }))}; invoke(t133137, NM(179), SITE(90886), t133138, uint32_t(2)); }); });
}
}
return g_61091;
}
// lakeferry 59444
Value w9818(const Call& c) { Globals& G = *now_; (void)c;     Value K_61525 = c[0]; Value i_61526 = c[1]; Value T4_61527 = c[2]; 
for (Walk t133952(listed({Value(0.0), Value(1.0)})); t133952.next();) { Value e_61528 = t133952.now();
{
(void)({ const Value t133953 = get(K_61525, NM(128), SITE(91299)); invoke(t133953, NM(31), SITE(91300), nullptr, uint32_t(0)); });
Value A3_61529 = ({ const Value t133954[] = {K_61525, i_61526, ({ Obj* t133955 = object(2); copyInto(t133955, T4_61527); t133955->put(NM(126), Value(function(w9819, "r", 1, {T4_61527, e_61528}, 2))); Value{t133955}; }), Value((truthy(e_61528) ? 5.0 : 5.4)), Value(680.0), Value(({ double t133956 = Jmax(150.0, num(get(i_61526, NM(108), SITE(91301)))); (t133956 + (num(e_61528) * 34.0)); }))}; call(G.afloat2_1767, undefined, t133954, uint32_t(6)); });
if (truthy(A3_61529)) {
{
Value P14_61531 = ({ Value t133958 = get(A3_61529, NM(830), SITE(91302)); f126(K_61525, t133958, made(SHAPE(183), {Value(({ Value t133957 = get(A3_61529, NM(114), SITE(91303)); (num(t133957) * (truthy(e_61528) ? (-1.0) : 1.0)); }))})); }); Value w_61532 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_61528)) {
{
(void)({ const Value t133959 = P14_61531; ({ const Value t133960[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t133959, NM(245), SITE(91304), t133960, uint32_t(2)); }); });
(void)({ const Value t133961 = P14_61531; ({ const Value t133962[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t133961, NM(246), SITE(91305), t133962, uint32_t(3)); }); });
(void)({ const Value t133963 = P14_61531; ({ const Value t133964[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_61532}; invoke(t133963, NM(245), SITE(91306), t133964, uint32_t(2)); }); });
(void)({ const Value t133965 = P14_61531; ({ const Value t133966[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_61526, NM(106), SITE(91307)), Value(4.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t133965, NM(254), SITE(91308), t133966, uint32_t(10)); }); });
(void)({ const Value t133967 = get(K_61525, NM(128), SITE(91309)); invoke(t133967, NM(38), SITE(91310), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t133968[] = {K_61525, P14_61531, Value((-26.0)), Value(40.0)}; call(G.wake3_1768, undefined, t133968, uint32_t(4)); });
(void)({ const Value t133969 = P14_61531; ({ const Value t133970[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_61532}; invoke(t133969, NM(245), SITE(91311), t133970, uint32_t(2)); }); });
(void)({ const Value t133971 = P14_61531; ({ const Value t133972[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_61529, NM(235), SITE(91312))))))}; invoke(t133971, NM(246), SITE(91313), t133972, uint32_t(3)); }); });
(void)({ const Value t133973 = P14_61531; ({ const Value t133974[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_61532}; invoke(t133973, NM(82), SITE(91314), t133974, uint32_t(5)); }); });
(void)({ const Value t133975 = P14_61531; ({ const Value t133976[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_61526, NM(106), SITE(91315)), made(SHAPE(427), {Value(1.0)})}; invoke(t133975, NM(254), SITE(91316), t133976, uint32_t(10)); }); });
(void)({ const Value t133977 = P14_61531; ({ const Value t133978[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_61532}; invoke(t133977, NM(82), SITE(91317), t133978, uint32_t(5)); }); });
(void)({ const Value t133979 = P14_61531; ({ const Value t133980[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_61526, NM(106), SITE(91318)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t133979, NM(254), SITE(91319), t133980, uint32_t(10)); }); });
(void)({ const Value t133981 = P14_61531; ({ const Value t133982[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_61532}; invoke(t133981, NM(245), SITE(91320), t133982, uint32_t(2)); }); });
(void)({ const Value t133983 = P14_61531; ({ const Value t133984[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t133983, NM(82), SITE(91321), t133984, uint32_t(5)); }); });
(void)({ const Value t133985 = P14_61531; ({ const Value t133986[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_61531, NM(239), SITE(91322)), Value(0.9)}; invoke(t133985, NM(246), SITE(91323), t133986, uint32_t(3)); }); });
if ((less(get(get(K_61525, NM(171), SITE(91324)), NM(352), SITE(91325)), Value((-2.0)), 1) && less(get(get(K_61525, NM(120), SITE(91326)), NM(103), SITE(91327)), Value(0.2), 0))) {
{ double q2_61533 = 0.0;
for (; (q2_61533 < 8.0); (q2_61533 = (q2_61533 + 1.0))) {
(void)({ const Value t133988 = P14_61531; ({ const Value t133989[] = {Value(((-16.0) + (q2_61533 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t133990 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t133990, Jmod(q2_61533, 3.0)); }), Value(false)}; invoke(t133988, NM(82), SITE(91328), t133989, uint32_t(6)); }); });
} }
}
(void)({ const Value t133991[] = {K_61525, P14_61531, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_403, undefined, t133991, uint32_t(5)); });
}
}
(void)({ const Value t133992 = get(K_61525, NM(128), SITE(91329)); invoke(t133992, NM(38), SITE(91330), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59657
Value w9833(const Call& c) { (void)c;     Value v2_61650 = c[0]; 
return Value((num(v2_61650) * 0.93));
}
// shape5 60117
Value w9873(const Call& c) { Globals& G = *now_; (void)c;     Value X_61945 = c[0]; Value z_61946 = c[1]; Value base10_61947 = c[2]; Value k_61948 = c[3]; Value sd_61949 = c[4]; 
Value n3_61950 = ({ const Value t135208[] = {sd_61949, add(Value(1460.0), k_61948), Value((num(X_61945) / ((num(z_61946) * 0.4) + 160.0)))}; call(G.noise_225, undefined, t135208, uint32_t(3)); }); Value g_61951 = ({ const Value t135209[] = {sd_61949, add(Value(1461.0), k_61948), Value((num(X_61945) / ((num(z_61946) * 0.1) + 40.0)))}; call(G.noise_225, undefined, t135209, uint32_t(3)); }); double off3_61952 = Jmax(0.0, (num(z_61946) - 62.0)); double a2_61953 = ((0.185 * Jmin(off3_61952, 170.0)) + ((1.4 * num(n3_61950)) * Jmin(1.0, (off3_61952 / 60.0)))); double b_61954 = ({ double t135211 = ({ double t135210 = Jmax(0.0, (num(z_61946) - 250.0)); (t135210 * (0.15 + (0.09 * num(n3_61950)))); }); (t135211 + ((0.02 * Jmin(num(z_61946), 900.0)) * num(g_61951))); });
return (less(z_61946, Value(62.0), 0) ? base10_61947 : ({ Value t135212 = add(base10_61947, Value(a2_61953)); add(t135212, Value(Jmin(b_61954, (90.0 + (40.0 * num(n3_61950)))))); }));
}
// X 60367
Value f9905(double u_62094, Value i_62084, double d_62086) { 
return add(get(i_62084, NM(77), SITE(92382)), Value((d_62086 * (((30.0 * std::sin((u_62094 * 13.0))) * (1.0 - (0.3 * u_62094))) + (26.0 * u_62094)))));
}
// function 60738
Value w9961(const Call& c) { (void)c;     Value v_62364 = c[0]; 
return Value((num(v_62364) * 0.62));
}
// sierra 63824
Value w10246(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63741 = c[0]; Value X_63742 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t139777[] = {sd_63741, Value(1428.0), Value((num(X_63742) / 3200.0))}; call(G.noise_225, undefined, t139777, uint32_t(3)); })))));
}
// cone3 63829
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63753 = c[0]; Value k_63754 = c[1]; Value X_63755 = c[2]; Value w_63756 = c[3]; 
double u_63757 = (num(X_63755) / num(w_63756)); double i_63758 = std::floor(u_63757);
double h4_63759 = 0.0;
{ double e_63760 = (i_63758 - 1.0);
for (; (e_63760 <= (i_63758 + 1.0)); (e_63760 = (e_63760 + 1.0))) {
{
double c2_63761 = ({ double t139794 = (e_63760 + 0.5); (t139794 + (0.5 * (num(({ const Value t139793[] = {sd_63753, k_63754, Value(e_63760)}; call(G.hash_224, undefined, t139793, uint32_t(3)); })) - 0.5))); }); double r_63762 = (0.55 + (0.4 * num(({ const Value t139795[] = {sd_63753, add(k_63754, Value(1.0)), Value(e_63760)}; call(G.hash_224, undefined, t139795, uint32_t(3)); })))); double d_63763 = (std::fabs((u_63757 - c2_63761)) / r_63762);
if ((d_63763 < 1.0)) {
(void)(h4_63759 = ({ double t139797 = h4_63759; Jmax(t139797, ((0.35 + (0.65 * num(({ const Value t139796[] = {sd_63753, add(k_63754, Value(2.0)), Value(e_63760)}; call(G.hash_224, undefined, t139796, uint32_t(3)); })))) * Jpow((1.0 - d_63763), 0.82))); }));
}
}
} }
return Value(h4_63759);
}
// hue2 64283
Value w10288(const Call& c) { Globals& G = *now_; (void)c;     Value K_63922 = c[0]; Value k_63923 = c[1]; Value t139980 = c[2]; if (t139980.undef()) t139980 = Value(26.0); Value slow5_63924 = t139980; 
double u_63925 = ({ double t139981 = (num(get(K_63922, NM(123), SITE(95008))) / num(slow5_63924)); (t139981 + (num(k_63923) * 3.7)); }); double i_63926 = std::floor(u_63925); Value t_63927 = ({ const Value t139982[] = {Value((u_63925 - i_63926)), Value(0.55), Value(1.0)}; call(G.ease_223, undefined, t139982, uint32_t(3)); });
return ({ const Value t139983 = K_63922; ({ const Value t139984[] = {({ Value t139985 = G.HUES2_1972; element(t139985, Jmod((Jmod(num(add(Value((i_63926 * 3.0)), k_63923)), 7.0) + 7.0), 7.0)); }), ({ Value t139986 = G.HUES2_1972; element(t139986, Jmod((Jmod(num(add(Value(((i_63926 + 1.0) * 3.0)), k_63923)), 7.0) + 7.0), 7.0)); }), t_63927}; invoke(t139983, NM(234), SITE(95009), t139984, uint32_t(3)); }); });
}
// function 64501
Value w10303(const Call& c) { Globals& G = *now_; (void)c;   const Value p_63994 = c.fn->held_()[0]; const Value T4_63993 = c.fn->held_()[1];  Value K3_63997 = c[0]; Value P15_63998 = c[1]; 
return ({ const Value t140109 = P15_63998; ({ const Value t140110[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t140111[] = {K3_63997, Value((double(i32(num(({ Value t140112 = get(p_63994, NM(110), SITE(95106)); add(t140112, get(T4_63993, NM(236), SITE(95107))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_1973, undefined, t140111, uint32_t(3)); }), Value(0.16)}; invoke(t140109, NM(259), SITE(95108), t140110, uint32_t(5)); }); });
}
// species 64760
Value w10329(const Call& c) { (void)c;     Value r_64062 = c[0]; 
return (less(r_64062, Value(0.7), 0) ? listed({TX(1810), Value(0.3), Value(0.8)}) : listed({TX(1829), Value(0.3), Value(0.7)}));
}
// mod 65652
Value w10364(const Call& c) { (void)c;     Value a2_64144 = c[0]; Value n3_64145 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_64144), num(n3_64145))), n3_64145)), num(n3_64145)));
}
// hidden 65702
Value w10378(const Call& c) { (void)c;     Value K_64201 = c[0]; Value X_64202 = c[1]; Value z_64203 = c[2]; Value H6_64204 = c[3]; 
Value eye4_64205 = (truthy(({ Value t140375 = ({ const Value t140371 = K_64201; ({ const Value t140372[] = {Value(0.0), Value(100.0)}; invoke(t140371, NM(297), SITE(95275), t140372, uint32_t(2)); }); }); (num(t140375) - num(({ const Value t140373 = K_64201; ({ const Value t140374[] = {Value(1.0), Value(100.0)}; invoke(t140373, NM(297), SITE(95276), t140374, uint32_t(2)); }); }))); })) ? ({ Value t140370 = ({ const Value t140357 = get(K_64201, NM(119), SITE(95266)); ({ const Value t140358[] = {X_64202}; invoke(t140357, NM(40), SITE(95267), t140358, uint32_t(1)); }); }); add(t140370, Value(({ double t140369 = ({ Value t140363 = get(K_64201, NM(612), SITE(95268)); (num(t140363) - num(({ const Value t140359 = K_64201; ({ const Value t140360[] = {({ const Value t140361 = get(K_64201, NM(119), SITE(95269)); ({ const Value t140362[] = {get(K_64201, NM(77), SITE(95270))}; invoke(t140361, NM(40), SITE(95271), t140362, uint32_t(1)); }); }), Value(100.0)}; invoke(t140359, NM(297), SITE(95272), t140360, uint32_t(2)); }); }))); }); (t140369 / ({ Value t140368 = ({ const Value t140364 = K_64201; ({ const Value t140365[] = {Value(1.0), Value(100.0)}; invoke(t140364, NM(297), SITE(95273), t140365, uint32_t(2)); }); }); (num(t140368) - num(({ const Value t140366 = K_64201; ({ const Value t140367[] = {Value(0.0), Value(100.0)}; invoke(t140366, NM(297), SITE(95274), t140367, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_64206 = 0.0;
{ double e_64207 = 56.0;
for (; ({ double t140377 = e_64207; (t140377 < (num(z_64203) - 20.0)); }); (void)(e_64207 = (e_64207 * 1.12))) {
{
double r_64208 = ({ Value t140379 = ({ double t140378 = e_64207; add(Value(t140378), get(K_64201, NM(285), SITE(95277))); }); (num(t140379) / num(add(z_64203, get(K_64201, NM(285), SITE(95278))))); });
(void)(up6_64206 = ({ double t140382 = up6_64206; Jmax(t140382, (num(add(Value(((num(({ const Value t140380 = get(K_64201, NM(78), SITE(95279)); ({ const Value t140381[] = {X_64202, Value(e_64207)}; invoke(t140380, NM(53), SITE(95280), t140381, uint32_t(2)); }); })) - num(eye4_64205)) / r_64208)), eye4_64205)) - num(H6_64204))); }));
}
} }
return Value(up6_64206);
}
// function 67033
Value w10505(const Call& c) { (void)c;   const Value K_65033 = c.fn->held_()[0]; const Value i_65034 = c.fn->held_()[1];  Value X_65048 = c[0]; 
return ({ const Value t142760 = get(K_65033, NM(78), SITE(96687)); ({ const Value t142761[] = {X_65048, Value((num(get(i_65034, NM(108), SITE(96688))) - 1.0))}; invoke(t142760, NM(53), SITE(96689), t142761, uint32_t(2)); }); });
}
// creek 67203
Value w10529(const Call& c) { Globals& G = *now_; (void)c;     Value K_65155 = c[0]; Value P14_65156 = c[1]; Value a2_65157 = c[2]; Value b_65158 = c[3]; Value s2_65159 = c[4]; 
double n3_65160 = 16.0; Value up6_65161 = Value(array()); Value low9_65162 = Value(array());
{ double e_65163 = 0.0;
for (; (e_65163 <= n3_65160); (e_65163 = (e_65163 + 1.0))) {
{
double u_65164 = (e_65163 / n3_65160); Value x_65165 = add(a2_65157, Value(((num(b_65158) - num(a2_65157)) * u_65164))); double w_65166 = (0.17 * Jpow(std::sin((M_PI * u_65164)), 0.5));
(void)({ const Value t143071 = up6_65161; ({ const Value t143072[] = {listed({x_65165, Value((0.05 + (w_65166 * (0.7 + (0.6 * num(({ const Value t143073[] = {s2_65159, Value(e_65163), Value(1.0)}; call(G.hash_224, undefined, t143073, uint32_t(3)); })))))))})}; invoke(t143071, NM(2), SITE(96910), t143072, uint32_t(1)); }); });
(void)({ const Value t143074 = low9_65162; ({ const Value t143075[] = {listed({x_65165, Value((0.02 - (w_65166 * (0.7 + (0.6 * num(({ const Value t143076[] = {s2_65159, Value(e_65163), Value(2.0)}; call(G.hash_224, undefined, t143076, uint32_t(3)); })))))))})}; invoke(t143074, NM(2), SITE(96911), t143075, uint32_t(1)); }); });
}
} }
(void)({ const Value t143077 = P14_65156; ({ const Value t143078[] = {({ Arr* t143079 = array(2); spread(t143079, up6_65161); spread(t143079, ({ const Value t143080 = low9_65162; invoke(t143080, NM(201), SITE(96912), nullptr, uint32_t(0)); })); Value{t143079}; }), ({ const Value t143081 = K_65155; ({ const Value t143082[] = {({ const Value t143083 = K_65155; ({ const Value t143084[] = {get(get(K_65155, NM(171), SITE(96913)), NM(274), SITE(96914)), get(get(K_65155, NM(171), SITE(96915)), NM(78), SITE(96916)), Value(0.4)}; invoke(t143083, NM(234), SITE(96917), t143084, uint32_t(3)); }); })}; invoke(t143081, NM(233), SITE(96918), t143082, uint32_t(1)); }); }), Value(false)}; invoke(t143077, NM(245), SITE(96919), t143078, uint32_t(3)); }); });
(void)({ const Value t143085 = P14_65156; ({ const Value t143086[] = {listed({listed({listed({add(a2_65157, Value(((num(b_65158) - num(a2_65157)) * 0.2))), Value(0.06)}), listed({add(a2_65157, Value(((num(b_65158) - num(a2_65157)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_65157, Value(((num(b_65158) - num(a2_65157)) * 0.55))), Value((-0.03))}), listed({add(a2_65157, Value(((num(b_65158) - num(a2_65157)) * 0.8))), Value(0.0)})})}), ({ const Value t143087 = K_65155; ({ const Value t143088[] = {({ const Value t143089 = K_65155; ({ const Value t143090[] = {get(get(K_65155, NM(171), SITE(96920)), NM(274), SITE(96921)), G.WHITE2_391, Value((0.4 * num(get(get(K_65155, NM(171), SITE(96922)), NM(263), SITE(96923)))))}; invoke(t143089, NM(234), SITE(96924), t143090, uint32_t(3)); }); }), Value(0.7)}; invoke(t143087, NM(233), SITE(96925), t143088, uint32_t(2)); }); }), Value(0.8)}; invoke(t143085, NM(246), SITE(96926), t143086, uint32_t(3)); }); });
{ double e_65167 = 0.0;
for (; (e_65167 < 7.0); (e_65167 = (e_65167 + 1.0))) {
{
Value x_65168 = add(a2_65157, Value(({ double t143093 = (num(b_65158) - num(a2_65157)); (t143093 * (0.06 + (0.88 * num(({ const Value t143092[] = {s2_65159, Value(e_65167), Value(3.0)}; call(G.hash_224, undefined, t143092, uint32_t(3)); }))))); }))); double y_65169 = (truthy(double(i32(e_65167) & i32(1.0))) ? 0.12 : (-0.16)); double k_65170 = (0.14 + (0.16 * num(({ const Value t143094[] = {s2_65159, Value(e_65167), Value(4.0)}; call(G.hash_224, undefined, t143094, uint32_t(3)); }))));
(void)({ const Value t143095 = P14_65156; ({ const Value t143096[] = {listed({listed({Value((num(x_65168) - k_65170)), Value(y_65169)}), listed({Value((num(x_65168) - (k_65170 * 0.6))), Value((y_65169 + (k_65170 * 0.8)))}), listed({add(x_65168, Value((k_65170 * 0.5))), Value((y_65169 + (k_65170 * 0.7)))}), listed({add(x_65168, Value(k_65170)), Value(y_65169)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t143095, NM(245), SITE(96927), t143096, uint32_t(2)); }); });
}
} }
return undefined;
}
// lightball 68521
Value w10686(const Call& c) { Globals& G = *now_; (void)c;     Value K_66034 = c[0]; Value i_66035 = c[1]; Value T4_66036 = c[2]; 
Value P14_66037 = ({ const Value t145137[] = {K_66034, T4_66036}; call(G.kit4_2081, undefined, t145137, uint32_t(2)); }); Value c2_66038 = get(K_66034, NM(128), SITE(98219)); double R3_66039 = 78.0; double h4_66040 = 34.0; Value d_66041 = get(get(K_66034, NM(171), SITE(98220)), NM(203), SITE(98221)); Value L3_66042 = get(K_66034, NM(171), SITE(98222)); Value x_66043 = ({ const Value t145138 = P14_66037; ({ const Value t145139[] = {Value(0.0)}; invoke(t145138, NM(83), SITE(98223), t145139, uint32_t(1)); }); }); Value y_66044 = ({ const Value t145140 = P14_66037; ({ const Value t145141[] = {Value(h4_66040)}; invoke(t145140, NM(241), SITE(98224), t145141, uint32_t(1)); }); }); double r_66045 = (R3_66039 * num(get(P14_66037, NM(235), SITE(98225)))); double lum2_66046 = (0.5 + (0.5 * num(d_66041))); double u_66047 = ({ double t145142 = (num(get(K_66034, NM(123), SITE(98226))) / 14.0); (t145142 + Jmod(num(get(i_66035, NM(106), SITE(98227))), 5.0)); }); double e0_66048 = std::floor(u_66047); Value f3_66049 = ({ const Value t145143[] = {Value((u_66047 - e0_66048)), Value(0.78), Value(1.0)}; call(G.ease_223, undefined, t145143, uint32_t(3)); });
(void)({ const Value t145144 = P14_66037; ({ const Value t145145[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t145144, NM(82), SITE(98228), t145145, uint32_t(5)); }); });
(void)({ const Value t145146 = P14_66037; ({ const Value t145147[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_66035, NM(106), SITE(98229)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t145146, NM(254), SITE(98230), t145147, uint32_t(10)); }); });
if (less(d_66041, Value(0.02), 1)) {
(void)({ const Value t145148[] = {K_66034, x_66043, Value((num(y_66044) - (r_66045 * 0.1))), Value((r_66045 * 1.9)), ({ const Value t145149[] = {K_66034, Value(Jmod(num(get(i_66035, NM(106), SITE(98231))), 7.0)), Value(14.0)}; call(G.hue2_1973, undefined, t145149, uint32_t(3)); }), Value((0.3 * num(d_66041)))}; call(G.glow_1890, undefined, t145148, uint32_t(6)); });
}
(void)({ const Value t145150 = c2_66038; invoke(t145150, NM(31), SITE(98232), nullptr, uint32_t(0)); });
(void)({ const Value t145151 = c2_66038; invoke(t145151, NM(159), SITE(98233), nullptr, uint32_t(0)); });
(void)({ const Value t145152 = c2_66038; ({ const Value t145153[] = {Value(((num(x_66043) - r_66045) - 2.0)), Value(((num(y_66044) - r_66045) - 2.0)), Value(((2.0 * r_66045) + 4.0)), Value(((r_66045 + 2.0) + (32.0 * num(get(P14_66037, NM(235), SITE(98234))))))}; invoke(t145152, NM(214), SITE(98235), t145153, uint32_t(4)); }); });
(void)({ const Value t145154 = c2_66038; invoke(t145154, NM(290), SITE(98236), nullptr, uint32_t(0)); });
(void)({ const Value t145155 = c2_66038; invoke(t145155, NM(159), SITE(98237), nullptr, uint32_t(0)); });
(void)({ const Value t145156 = c2_66038; ({ const Value t145157[] = {x_66043, y_66044, Value(r_66045), Value(0.0), Value(G.TAU7_390)}; invoke(t145156, NM(175), SITE(98238), t145157, uint32_t(5)); }); });
(void)({ const Value t145166 = ({ const Value t145158 = K_66034; ({ const Value t145159[] = {({ const Value t145160 = K_66034; ({ const Value t145161[] = {({ const Value t145162 = K_66034; ({ const Value t145163[] = {get(i_66035, NM(108), SITE(98239)), ({ const Value t145164 = L3_66042; ({ const Value t145165[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t145164, NM(267), SITE(98240), t145165, uint32_t(1)); }); })}; invoke(t145162, NM(284), SITE(98241), t145163, uint32_t(2)); }); }), get(L3_66042, NM(274), SITE(98242)), Value(0.1)}; invoke(t145160, NM(234), SITE(98243), t145161, uint32_t(3)); }); })}; invoke(t145158, NM(233), SITE(98244), t145159, uint32_t(1)); }); }); set(c2_66038, NM(25), t145166, SITE(98245)); t145166; });
(void)({ const Value t145167 = c2_66038; invoke(t145167, NM(161), SITE(98246), nullptr, uint32_t(0)); });
(void)({ const Value t145168 = c2_66038; invoke(t145168, NM(290), SITE(98247), nullptr, uint32_t(0)); });
(void)({ const Value t145169 = TX(82); set(c2_66038, NM(156), t145169, SITE(98248)); t145169; });
for (Walk t145170((less(f3_66049, Value(0.0), 1) ? listed({listed({Value(e0_66048), Value(1.0)}), listed({Value((e0_66048 + 1.0)), f3_66049})}) : listed({listed({Value(e0_66048), Value(1.0)})}))); t145170.next();) { const Value t145171 = listOf(t145170.now()); Value k_66089 = element(t145171, 0.0); Value al_66090 = element(t145171, 1.0);
{
(void)({ const double t145172 = (num(al_66090) * lum2_66046); set(c2_66038, NM(45), Value(t145172), SITE(98249)); t145172; });
(void)f10687(Jmod((Jmod(num(k_66089), 6.0) + 6.0), 6.0), K_66034, c2_66038, x_66043, r_66045, y_66044, i_66035, L3_66042, d_66041);
}
}
(void)({ const double t145173 = 1.0; set(c2_66038, NM(45), Value(t145173), SITE(98250)); t145173; });
Value g_66051 = ({ const Value t145174 = c2_66038; ({ const Value t145175[] = {Value((num(x_66043) - (r_66045 * 0.3))), Value((num(y_66044) - (r_66045 * 0.35))), Value((r_66045 * 0.2)), x_66043, y_66044, Value(r_66045)}; invoke(t145174, NM(42), SITE(98251), t145175, uint32_t(6)); }); });
(void)({ const Value t145176 = g_66051; ({ const Value t145177[] = {Value(0.0), ({ const Value t145178 = K_66034; ({ const Value t145179[] = {G.WHITE2_391, Value((0.1 * num(get(L3_66042, NM(263), SITE(98252)))))}; invoke(t145178, NM(233), SITE(98253), t145179, uint32_t(2)); }); })}; invoke(t145176, NM(43), SITE(98254), t145177, uint32_t(2)); }); });
(void)({ const Value t145180 = g_66051; ({ const Value t145181[] = {Value(0.7), ({ const Value t145182 = K_66034; ({ const Value t145183[] = {G.BLACK2_393, Value(0.0)}; invoke(t145182, NM(233), SITE(98255), t145183, uint32_t(2)); }); })}; invoke(t145180, NM(43), SITE(98256), t145181, uint32_t(2)); }); });
(void)({ const Value t145184 = g_66051; ({ const Value t145185[] = {Value(1.0), ({ const Value t145186 = K_66034; ({ const Value t145187[] = {G.BLACK2_393, Value(0.42)}; invoke(t145186, NM(233), SITE(98257), t145187, uint32_t(2)); }); })}; invoke(t145184, NM(43), SITE(98258), t145185, uint32_t(2)); }); });
(void)({ const Value t145188 = g_66051; set(c2_66038, NM(25), t145188, SITE(98259)); t145188; });
(void)({ const Value t145189 = c2_66038; ({ const Value t145190[] = {Value((num(x_66043) - r_66045)), Value((num(y_66044) - r_66045)), Value((2.0 * r_66045)), Value((2.0 * r_66045))}; invoke(t145189, NM(44), SITE(98260), t145190, uint32_t(4)); }); });
if ((r_66045 > 60.0)) {
{
(void)({ const Value t145193 = ({ const Value t145191 = K_66034; ({ const Value t145192[] = {G.BLACK2_393, Value(0.16)}; invoke(t145191, NM(233), SITE(98261), t145192, uint32_t(2)); }); }); set(c2_66038, NM(158), t145193, SITE(98262)); t145193; });
(void)({ const double t145194 = 0.7; set(c2_66038, NM(162), Value(t145194), SITE(98263)); t145194; });
(void)({ const Value t145195 = c2_66038; invoke(t145195, NM(159), SITE(98264), nullptr, uint32_t(0)); });
{ double e_66091 = 1.0;
for (; (e_66091 < 6.0); (e_66091 = (e_66091 + 1.0))) {
{
(void)({ const Value t145197 = c2_66038; ({ const Value t145198[] = {add(x_66043, Value((r_66045 * std::cos((e_66091 * 0.52))))), y_66044}; invoke(t145197, NM(166), SITE(98265), t145198, uint32_t(2)); }); });
(void)({ const Value t145199 = c2_66038; ({ const Value t145200[] = {x_66043, y_66044, Value(std::fabs((r_66045 * std::cos((e_66091 * 0.52))))), Value(r_66045), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t145199, NM(160), SITE(98266), t145200, uint32_t(7)); }); });
}
} }
{ double e_66092 = (-4.0);
for (; (e_66092 < 5.0); (e_66092 = (e_66092 + 1.0))) {
{
double q2_66093 = (std::sqrt((1.0 - Jpow((e_66092 / 5.0), 2.0))) * r_66045);
(void)({ const Value t145202 = c2_66038; ({ const Value t145203[] = {Value((num(x_66043) - q2_66093)), Value((num(y_66044) - ((e_66092 / 5.0) * r_66045)))}; invoke(t145202, NM(166), SITE(98267), t145203, uint32_t(2)); }); });
(void)({ const Value t145204 = c2_66038; ({ const Value t145205[] = {add(x_66043, Value(q2_66093)), Value((num(y_66044) - ((e_66092 / 5.0) * r_66045)))}; invoke(t145204, NM(165), SITE(98268), t145205, uint32_t(2)); }); });
}
} }
(void)({ const Value t145206 = c2_66038; invoke(t145206, NM(163), SITE(98269), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145207 = c2_66038; invoke(t145207, NM(38), SITE(98270), nullptr, uint32_t(0)); });
(void)({ const Value t145208 = c2_66038; invoke(t145208, NM(159), SITE(98271), nullptr, uint32_t(0)); });
(void)({ const Value t145209 = c2_66038; ({ const Value t145210[] = {x_66043, y_66044, Value(r_66045), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t145209, NM(175), SITE(98272), t145210, uint32_t(5)); }); });
(void)({ const Value t145215 = ({ const Value t145211 = K_66034; ({ const Value t145212[] = {({ const Value t145213 = K_66034; ({ const Value t145214[] = {get(L3_66042, NM(78), SITE(98273)), get(L3_66042, NM(274), SITE(98274)), Value(0.4)}; invoke(t145213, NM(234), SITE(98275), t145214, uint32_t(3)); }); }), Value(0.7)}; invoke(t145211, NM(233), SITE(98276), t145212, uint32_t(2)); }); }); set(c2_66038, NM(158), t145215, SITE(98277)); t145215; });
(void)({ const double t145216 = 1.0; set(c2_66038, NM(162), Value(t145216), SITE(98278)); t145216; });
(void)({ const Value t145217 = c2_66038; invoke(t145217, NM(163), SITE(98279), nullptr, uint32_t(0)); });
for (Walk t145218(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t145218.next();) { Value a2_66094 = t145218.now();
(void)({ const Value t145219[] = {P14_66037, a2_66094, Value(0.0), Value((11.0 + double(i32(num(a2_66094)) & i32(3.0)))), Value(double(i32(num(a2_66094)) & i32(15.0)))}; call(G.palm_1770, undefined, t145219, uint32_t(5)); });
}
return undefined;
}
// function 68937
Value w10719(const Call& c) { (void)c;   const double a2_66285 = num(c.fn->held_()[0]); const double w_66286 = num(c.fn->held_()[1]);  Value __66288 = c[0]; Value e_66289 = c[1]; 
return listed({listed({Value(a2_66285), Value((3.0 + (num(e_66289) * 0.5)))}), listed({Value((a2_66285 + w_66286)), Value((3.0 + (num(e_66289) * 0.5)))})});
}
// rapids 68980
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value K_66304 = c[0]; Value i_66305 = c[1]; Value T4_66306 = c[2]; 
Value c2_66307 = get(K_66304, NM(128), SITE(98708)); Value R3_66308 = ({ const Value t146000 = get(({ Value t145998 = get(K_66304, NM(372), SITE(98709)); element(t145998, get(K_66304, NM(373), SITE(98710))); }), NM(421), SITE(98711)); truthy(t146000) ? t146000 : get(({ Value t145999 = get(K_66304, NM(372), SITE(98712)); element(t145999, get(K_66304, NM(375), SITE(98713))); }), NM(421), SITE(98714)); });
if (!truthy(R3_66308)) {
return undefined;
}
Value day_2_66309 = get(get(K_66304, NM(171), SITE(98715)), NM(263), SITE(98716)); Value foam_66310 = ({ const Value t146001 = K_66304; ({ const Value t146002[] = {get(get(K_66304, NM(171), SITE(98717)), NM(78), SITE(98718)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_66309))))}; invoke(t146001, NM(234), SITE(98719), t146002, uint32_t(3)); }); });
for (Walk t146003(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t146003.next();) { const Value t146004 = listOf(t146003.now()); Value z_66311 = element(t146004, 0.0); Value n3_66312 = element(t146004, 1.0); Value w_66313 = element(t146004, 2.0);
{
double m3_66314 = ({ Value t146005 = get(K_66304, NM(181), SITE(98720)); (num(t146005) / num(add(z_66311, get(K_66304, NM(285), SITE(98721))))); }); Value y_66315 = ({ const Value t146006 = K_66304; ({ const Value t146007[] = {get(R3_66308, NM(422), SITE(98722)), z_66311}; invoke(t146006, NM(297), SITE(98723), t146007, uint32_t(2)); }); });
(void)({ const Value t146008 = c2_66307; invoke(t146008, NM(159), SITE(98724), nullptr, uint32_t(0)); });
{ Box* e_66316 = box(Value(0.0));
for (bool t146009 = false;; t146009 = true) { if (t146009) { e_66316 = box(e_66316->v); (e_66316->v = Value((num(e_66316->v) + 1.0)));
 } if (!less(e_66316->v, n3_66312, 0)) break;
{
double a2_66318 = ((num(f10722(1.0, i_66305, e_66316, z_66311)) - 0.5) * 92.0); double b_66319 = Jmax(0.0, (1.0 - (std::fabs(a2_66318) / 50.0))); double u_66320 = (0.6 + (0.4 * std::sin(({ double t146011 = ({ Value t146010 = get(K_66304, NM(123), SITE(98725)); (num(t146010) * num(add(Value(2.2), f10722(2.0, i_66305, e_66316, z_66311)))); }); (t146011 + (num(f10722(3.0, i_66305, e_66316, z_66311)) * 9.0)); })))); double H6_66321 = ((((0.5 + (1.1 * num(f10722(4.0, i_66305, e_66316, z_66311)))) * num(w_66313)) * u_66320) * b_66319); double W8_66322 = ((2.0 + (4.0 * num(f10722(5.0, i_66305, e_66316, z_66311)))) * b_66319); Value x_66323 = ({ const Value t146012 = K_66304; ({ const Value t146013[] = {add(get(i_66305, NM(77), SITE(98726)), Value(a2_66318)), z_66311}; invoke(t146012, NM(296), SITE(98727), t146013, uint32_t(2)); }); });
(void)({ const Value t146014 = c2_66307; ({ const Value t146015[] = {Value((num(x_66323) - (W8_66322 * m3_66314))), add(y_66315, Value(0.8))}; invoke(t146014, NM(166), SITE(98728), t146015, uint32_t(2)); }); });
(void)({ const Value t146016 = c2_66307; ({ const Value t146017[] = {Value((num(x_66323) - ((W8_66322 * 0.3) * m3_66314))), Value((num(y_66315) - ((H6_66321 * m3_66314) * 0.5))), x_66323, Value((num(y_66315) - (H6_66321 * m3_66314)))}; invoke(t146016, NM(212), SITE(98729), t146017, uint32_t(4)); }); });
(void)({ const Value t146018 = c2_66307; ({ const Value t146019[] = {add(x_66323, Value(((W8_66322 * 0.24) * m3_66314))), Value((num(y_66315) - ((H6_66321 * m3_66314) * 0.4))), add(x_66323, Value((W8_66322 * m3_66314))), add(y_66315, Value(0.8))}; invoke(t146018, NM(212), SITE(98730), t146019, uint32_t(4)); }); });
}
} }
(void)({ const Value t146022 = ({ const Value t146020 = K_66304; ({ const Value t146021[] = {foam_66310, Value(0.8)}; invoke(t146020, NM(233), SITE(98731), t146021, uint32_t(2)); }); }); set(c2_66307, NM(25), t146022, SITE(98732)); t146022; });
(void)({ const Value t146023 = c2_66307; invoke(t146023, NM(161), SITE(98733), nullptr, uint32_t(0)); });
if (less(z_66311, Value(100.0), 1)) {
{ Box* e_66325 = box(Value(0.0));
for (bool t146024 = false;; t146024 = true) { if (t146024) { e_66325 = box(e_66325->v); (e_66325->v = Value((num(e_66325->v) + 1.0)));
 } if (!less(e_66325->v, Value(5.0), 0)) break;
{
Value x_66327 = ({ const Value t146025 = K_66304; ({ const Value t146026[] = {({ Value t146027 = get(i_66305, NM(77), SITE(98734)); add(t146027, Value(((num(f10723(1.0, i_66305, e_66325, z_66311)) - 0.5) * 80.0))); }), z_66311}; invoke(t146025, NM(296), SITE(98735), t146026, uint32_t(2)); }); }); double r_66328 = ((0.8 + (1.6 * num(f10723(2.0, i_66305, e_66325, z_66311)))) * m3_66314);
(void)({ const Value t146028 = c2_66307; invoke(t146028, NM(159), SITE(98736), nullptr, uint32_t(0)); });
(void)({ const Value t146029 = c2_66307; ({ const Value t146030[] = {Value((num(x_66327) - (r_66328 * 1.4))), add(y_66315, Value(1.0))}; invoke(t146029, NM(166), SITE(98737), t146030, uint32_t(2)); }); });
(void)({ const Value t146031 = c2_66307; ({ const Value t146032[] = {Value((num(x_66327) - r_66328)), Value((num(y_66315) - (r_66328 * 0.7)))}; invoke(t146031, NM(165), SITE(98738), t146032, uint32_t(2)); }); });
(void)({ const Value t146033 = c2_66307; ({ const Value t146034[] = {add(x_66327, Value((r_66328 * 0.2))), Value((num(y_66315) - r_66328))}; invoke(t146033, NM(165), SITE(98739), t146034, uint32_t(2)); }); });
(void)({ const Value t146035 = c2_66307; ({ const Value t146036[] = {add(x_66327, Value((r_66328 * 1.2))), Value((num(y_66315) - (r_66328 * 0.5)))}; invoke(t146035, NM(165), SITE(98740), t146036, uint32_t(2)); }); });
(void)({ const Value t146037 = c2_66307; ({ const Value t146038[] = {add(x_66327, Value((r_66328 * 1.5))), add(y_66315, Value(1.0))}; invoke(t146037, NM(165), SITE(98741), t146038, uint32_t(2)); }); });
(void)({ const Value t146039 = c2_66307; invoke(t146039, NM(164), SITE(98742), nullptr, uint32_t(0)); });
(void)({ const Value t146046 = ({ const Value t146040 = K_66304; ({ const Value t146041[] = {({ const Value t146042 = K_66304; ({ const Value t146043[] = {z_66311, ({ const Value t146044 = get(K_66304, NM(171), SITE(98743)); ({ const Value t146045[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t146044, NM(267), SITE(98744), t146045, uint32_t(1)); }); })}; invoke(t146042, NM(284), SITE(98745), t146043, uint32_t(2)); }); })}; invoke(t146040, NM(233), SITE(98746), t146041, uint32_t(1)); }); }); set(c2_66307, NM(25), t146046, SITE(98747)); t146046; });
(void)({ const Value t146047 = c2_66307; invoke(t146047, NM(161), SITE(98748), nullptr, uint32_t(0)); });
}
} }
}
{ double e_66330 = 0.0;
for (; (e_66330 < 4.0); (e_66330 = (e_66330 + 1.0))) {
{
Value u_66331 = ({ Value t146049 = get(K_66304, NM(123), SITE(98749)); f58(t146049, 0.5, e_66330, Value(4.0), undefined); }); Value h4_66332 = ({ const Value t146050[] = {get(i_66305, NM(106), SITE(98750)), Value(e_66330), z_66311}; call(G.hash_224, undefined, t146050, uint32_t(3)); });
(void)({ Value t146055 = ({ const Value t146051 = K_66304; ({ const Value t146052[] = {({ Value t146054 = ({ Value t146053 = get(i_66305, NM(77), SITE(98751)); add(t146053, Value(((num(h4_66332) - 0.5) * 60.0))); }); add(t146054, Value((num(u_66331) * 4.0))); }), z_66311}; invoke(t146051, NM(296), SITE(98752), t146052, uint32_t(2)); }); }); double t146056 = (num(y_66315) - ((1.0 + (num(u_66331) * 1.6)) * m3_66314)); double t146057 = ((0.6 + (1.2 * num(u_66331))) * m3_66314); double t146058 = (0.22 * (1.0 - num(u_66331))); f66(c2_66307, t146055, Value(t146056), t146057, foam_66310, Value(t146058), Value(e_66330)); });
}
} }
}
}
return undefined;
}
// rafts 69047
Value w10728(const Call& c) { Globals& G = *now_; (void)c;     Value K_66347 = c[0]; Value q2_66348 = c[1]; Value T4_66349 = c[2]; 
Value R3_66350 = ({ const Value t146117 = get(({ Value t146115 = get(K_66347, NM(372), SITE(98799)); element(t146115, get(K_66347, NM(373), SITE(98800))); }), NM(421), SITE(98801)); truthy(t146117) ? t146117 : get(({ Value t146116 = get(K_66347, NM(372), SITE(98802)); element(t146116, get(K_66347, NM(375), SITE(98803))); }), NM(421), SITE(98804)); });
if (!truthy(R3_66350)) {
return undefined;
}
{ double b_66351 = 0.0;
for (; (b_66351 < 2.0); (b_66351 = (b_66351 + 1.0))) {
{
Value x_66352 = ({ double t146123 = ({ double t146119 = (num(get(q2_66348, NM(77), SITE(98805))) - 60.0); (t146119 + (b_66351 * 13.0)); }); add(Value(t146123), ({ const Value t146120[] = {K_66347, Value(460.0), Value(2.2), ({ const Value t146121 = T4_66349; ({ const Value t146122[] = {Value(1.0)}; invoke(t146121, NM(126), SITE(98806), t146122, uint32_t(1)); }); }), Value(1.0)}; call(G.run_398, undefined, t146120, uint32_t(5)); })); }); Value z_66353 = ({ Value t146124 = get(q2_66348, NM(108), SITE(98807)); add(t146124, Value((b_66351 * 5.0))); }); double m3_66354 = ({ Value t146125 = get(K_66347, NM(181), SITE(98808)); (num(t146125) / num(add(z_66353, get(K_66347, NM(285), SITE(98809))))); }); Value X_66355 = ({ const Value t146126 = K_66347; ({ const Value t146127[] = {x_66352, z_66353}; invoke(t146126, NM(296), SITE(98810), t146127, uint32_t(2)); }); });
if (((({ Value t146130 = ({ const Value t146128 = get(K_66347, NM(78), SITE(98811)); ({ const Value t146129[] = {x_66352, z_66353}; invoke(t146128, NM(53), SITE(98812), t146129, uint32_t(2)); }); }); less(t146130, Value((num(get(R3_66350, NM(422), SITE(98813))) - 0.5)), 1); }) || less(X_66355, Value((num(get(get(K_66347, NM(82), SITE(98814)), NM(7), SITE(98815))) - 90.0)), 0)) || less(X_66355, add(get(K_66347, NM(300), SITE(98816)), Value(90.0)), 1))) {
continue;
}
double w_66356 = ({ double t146131 = (num(get(K_66347, NM(123), SITE(98817))) * 1.5); (t146131 + (b_66351 * 2.0)); }); Value P14_66357 = ({ const Value t146132 = global(NM(50), SITE(98818)); ({ const Value t146133[] = {f126(K_66347, ({ Obj* t146134 = object(4); copyInto(t146134, T4_66349); t146134->put(NM(7), X_66355); t146134->put(NM(8), ({ const Value t146135 = K_66347; ({ const Value t146136[] = {add(get(R3_66350, NM(422), SITE(98819)), Value((0.14 * std::sin(w_66356)))), z_66353}; invoke(t146135, NM(297), SITE(98820), t146136, uint32_t(2)); }); })); t146134->put(NM(235), Value(m3_66354)); Value{t146134}; }), undefined), made(SHAPE(421), {K_66347})}; invoke(t146132, NM(427), SITE(98821), t146133, uint32_t(2)); }); }); Value c2_66358 = ({ const Value t146139 = ({ Value t146138 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t146138, double(i32(Jmod(num(({ Value t146137 = get(q2_66348, NM(110), SITE(98822)); add(t146137, Value(b_66351)); })), 3.0)) & i32(3.0))); }); truthy(t146139) ? t146139 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t146140 = P14_66357; ({ const Value t146141[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_66358}; invoke(t146140, NM(245), SITE(98823), t146141, uint32_t(2)); }); });
(void)({ const Value t146142 = P14_66357; ({ const Value t146143[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t146142, NM(246), SITE(98824), t146143, uint32_t(3)); }); });
for (Walk t146144(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t146144.next();) { const Value t146145 = listOf(t146144.now()); Value a2_66359 = element(t146145, 0.0); Value o_66360 = element(t146145, 1.0);
{
(void)({ const Value t146146 = P14_66357; ({ const Value t146147[] = {Value((num(a2_66359) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_66360) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t146146, NM(82), SITE(98825), t146147, uint32_t(6)); }); });
(void)({ const Value t146148 = P14_66357; ({ const Value t146149[] = {a2_66359, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t146148, NM(231), SITE(98826), t146149, uint32_t(5)); }); });
(void)({ const Value t146150 = P14_66357; ({ const Value t146151[] = {Value((num(a2_66359) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_66360) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t146150, NM(82), SITE(98827), t146151, uint32_t(6)); }); });
}
}
(void)({ const Value t146152 = P14_66357; ({ const Value t146153[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t146154 = K_66347; ({ const Value t146155[] = {({ const Value t146156 = K_66347; ({ const Value t146157[] = {get(get(K_66347, NM(171), SITE(98828)), NM(78), SITE(98829)), G.WHITE2_391, Value((0.5 * num(get(get(K_66347, NM(171), SITE(98830)), NM(263), SITE(98831)))))}; invoke(t146156, NM(234), SITE(98832), t146157, uint32_t(3)); }); }), Value(0.5)}; invoke(t146154, NM(233), SITE(98833), t146155, uint32_t(2)); }); }), Value(1.0)}; invoke(t146152, NM(246), SITE(98834), t146153, uint32_t(3)); }); });
}
} }
return undefined;
}
// cushion 69734
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66445 = c[0]; Value x_66446 = c[1]; Value y_66447 = c[2]; Value rx_66448 = c[3]; Value ry_66449 = c[4]; Value t146220 = c[5]; if (t146220.undef()) t146220 = Value(9.0); Value n3_66450 = t146220; 
Value l_66451 = listed({listed({Value((num(x_66446) - num(rx_66448))), y_66447})});
{ double e_66452 = 0.0;
for (; less(Value(e_66452), n3_66450, 2); (e_66452 = (e_66452 + 1.0))) {
{
double u_66453 = (e_66452 / num(n3_66450)); double a2_66454 = (M_PI * (1.0 - u_66453));
(void)({ const Value t146222 = l_66451; ({ const Value t146223[] = {listed({add(x_66446, Value(({ double t146225 = (std::cos(a2_66454) * num(rx_66448)); (t146225 * (0.94 + (0.1 * num(({ const Value t146224[] = {s2_66445, Value(e_66452)}; call(G.hash_224, undefined, t146224, uint32_t(2)); }))))); }))), add(y_66447, Value(({ double t146227 = (Jpow(std::sin(a2_66454), 0.7) * num(ry_66449)); (t146227 * (0.8 + (0.34 * num(({ const Value t146226[] = {s2_66445, Value(e_66452), Value(2.0)}; call(G.hash_224, undefined, t146226, uint32_t(3)); }))))); })))})}; invoke(t146222, NM(2), SITE(98869), t146223, uint32_t(1)); }); });
}
} }
(void)({ const Value t146228 = l_66451; ({ const Value t146229[] = {listed({add(x_66446, rx_66448), y_66447})}; invoke(t146228, NM(2), SITE(98870), t146229, uint32_t(1)); }); });
{ double e_66455 = 1.0;
for (; (e_66455 < 6.0); (e_66455 = (e_66455 + 1.0))) {
(void)({ const Value t146231 = l_66451; ({ const Value t146232[] = {listed({Value(({ Value t146234 = add(x_66446, rx_66448); (num(t146234) - (({ double t146233 = (2.0 * num(rx_66448)); (t146233 * e_66455); }) / 6.0)); })), Value((num(y_66447) - ({ double t146236 = (num(ry_66449) * 0.22); (t146236 * num(({ const Value t146235[] = {s2_66445, Value(e_66455), Value(3.0)}; call(G.hash_224, undefined, t146235, uint32_t(3)); }))); })))})}; invoke(t146231, NM(2), SITE(98871), t146232, uint32_t(1)); }); });
} }
return l_66451;
}
// h4 69761
Value f10763(double n4_66485, Value s2_66470) { Globals& G = *now_; 
return ({ const Value t146307[] = {s2_66470, Value(n4_66485)}; call(G.hash_224, undefined, t146307, uint32_t(2)); });
}
// fever 69811
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66537 = c[0]; 
Value L3_66539 = Value(array()); Value W8_66540 = listed({({ const Value t146339[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2116, undefined, t146339, uint32_t(6)); })}); double n3_66541 = 6.0;
{ double i_66543 = 0.0;
for (; (i_66543 < n3_66541); (i_66543 = (i_66543 + 1.0))) {
{
double u_66544 = (((i_66543 / (n3_66541 - 1.0)) * 2.0) - 1.0); double x_66545 = (u_66544 * 0.36); double y_66546 = ((0.62 + (0.28 * num(({ const Value t146341[] = {s2_66537, Value(i_66543), Value(5.0)}; call(G.hash_224, undefined, t146341, uint32_t(3)); })))) - (0.1 * std::fabs(u_66544)));
(void)({ const Value t146342 = W8_66540; ({ const Value t146343[] = {({ const Value t146344[] = {Value(0.02), Value(0.34), Value((x_66545 * 0.6)), Value((y_66546 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2116, undefined, t146344, uint32_t(6)); }), ({ const Value t146345[] = {Value((x_66545 * 0.6)), Value((y_66546 - 0.12)), Value(x_66545), Value(y_66546), Value(0.01), Value(0.005)}; call(G.stick2_2116, undefined, t146345, uint32_t(6)); })}; invoke(t146342, NM(2), SITE(98897), t146343, uint32_t(2)); }); });
(void)({ const Value t146346 = L3_66539; ({ const Value t146347[] = {({ const Value t146348[] = {Value(({ double t146349 = (num(s2_66537) * 9.0); (t146349 + i_66543); })), Value(x_66545), Value(y_66546), Value((0.17 + (0.08 * num(f10770((20.0 + i_66543), s2_66537))))), Value((0.1 + (0.05 * num(f10770((30.0 + i_66543), s2_66537))))), Value(7.0)}; call(G.cushion_2118, undefined, t146348, uint32_t(6)); })}; invoke(t146346, NM(2), SITE(98898), t146347, uint32_t(1)); }); });
}
} }
return ({ const Value t146350[] = {({ const Value t146351[] = {L3_66539, W8_66540}; call(G.many2_2115, undefined, t146351, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146350, uint32_t(2)); });
}
// marula 69933
Value w10792(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146483[] = {Value(5.0), Value(function(w10793, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146483, uint32_t(2)); });
}
// roofbags 70175
Value w10827(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66733 = c[0]; Value a2_66734 = c[1]; Value b_66735 = c[2]; Value y_66736 = c[3]; 
Value x_66737 = a2_66734;
{ double i_66738 = 0.0;
for (; ({ Value t146625 = x_66737; less(t146625, Value((num(b_66735) - 0.3)), 0); }); (i_66738 = (i_66738 + 1.0))) {
{
double w_66739 = (0.42 + (0.4 * num(({ const Value t146626[] = {Value(i_66738), Value(5.0)}; call(G.hash_224, undefined, t146626, uint32_t(2)); })))); double h4_66740 = (0.26 + (0.34 * num(({ const Value t146627[] = {Value(i_66738), Value(6.0)}; call(G.hash_224, undefined, t146627, uint32_t(2)); }))));
(void)({ const Value t146628 = c2_66733; ({ const Value t146629[] = {x_66737, add(y_66736, Value(0.05)), Value(Jmin(w_66739, (num(b_66735) - num(x_66737)))), Value(h4_66740)}; invoke(t146628, NM(214), SITE(98979), t146629, uint32_t(4)); }); });
if (less(({ const Value t146630[] = {Value(i_66738), Value(7.0)}; call(G.hash_224, undefined, t146630, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t146631 = c2_66733; ({ const Value t146632[] = {add(x_66737, Value(0.06)), add(add(y_66736, Value(0.05)), Value(h4_66740)), Value((w_66739 * 0.6)), Value(0.2)}; invoke(t146631, NM(214), SITE(98980), t146632, uint32_t(4)); }); });
}
(void)(x_66737 = add(x_66737, Value((w_66739 + 0.03))));
}
} }
(void)({ const Value t146633 = c2_66733; ({ const Value t146634[] = {a2_66734, add(y_66736, Value(0.05))}; invoke(t146633, NM(166), SITE(98981), t146634, uint32_t(2)); }); });
(void)({ const Value t146635 = c2_66733; ({ const Value t146636[] = {b_66735, add(y_66736, Value(0.05))}; invoke(t146635, NM(165), SITE(98982), t146636, uint32_t(2)); }); });
return Value(true);
}
// sees 70213
Value w10831(const Call& c) { (void)c;     Value K_66755 = c[0]; Value X_66756 = c[1]; Value z_66757 = c[2]; 
Value x_66758 = ({ const Value t146654 = K_66755; ({ const Value t146655[] = {X_66756, z_66757}; invoke(t146654, NM(296), SITE(98993), t146655, uint32_t(2)); }); });
return Value((less(x_66758, Value((num(get(get(K_66755, NM(82), SITE(98994)), NM(7), SITE(98995))) - 60.0)), 1) && less(x_66758, add(get(K_66755, NM(300), SITE(98996)), Value(60.0)), 0)));
}
// baboons 70315
Value w10858(const Call& c) { Globals& G = *now_; (void)c;     Value K_66853 = c[0]; Value q2_66854 = c[1]; Value T4_66855 = c[2]; 
Value n3_66856 = ({ const Value t146761[] = {T4_66855, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2159, undefined, t146761, uint32_t(4)); }); Value P14_66857 = ({ const Value t146762[] = {K_66853, q2_66854, T4_66855}; call(G.straight2_2158, undefined, t146762, uint32_t(3)); });
if (less(({ const Value t146763 = T4_66855; ({ const Value t146764[] = {Value(6.0)}; invoke(t146763, NM(126), SITE(99062), t146764, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146765 = P14_66857; ({ const Value t146766[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t146767 = T4_66855; ({ const Value t146768[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t146767, NM(161), SITE(99063), t146768, uint32_t(1)); }); })}; invoke(t146765, NM(245), SITE(99064), t146766, uint32_t(2)); }); });
}
{ Box* j_66858 = box(Value(0.0));
for (bool t146769 = false;; t146769 = true) { if (t146769) { j_66858 = box(j_66858->v); (j_66858->v = Value((num(j_66858->v) + 1.0)));
 } if (!less(j_66858->v, n3_66856, 0)) break;
{
bool sit2_66860 = less(f10859(1.0, T4_66855, j_66858), Value(0.6), 0); Value X_66861 = ({ Value t146772 = ({ Value t146771 = get(q2_66854, NM(77), SITE(99065)); add(t146771, Value((({ Value t146770 = j_66858->v; (num(t146770) - (num(n3_66856) / 2.0)); }) * 1.7))); }); add(t146772, f10859(2.0, T4_66855, j_66858)); }); Value z_66862 = ({ Value t146773 = get(q2_66854, NM(108), SITE(99066)); add(t146773, Value((1.6 * (num(f10859(3.0, T4_66855, j_66858)) - 0.4)))); });
if (sit2_66860) {
(void)({ const Value t146774 = K_66853; ({ const Value t146775[] = {TX(1150), X_66861, z_66862, made(SHAPE(1724), {Value((less(f10859(4.0, T4_66855, j_66858), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f10859(5.0, T4_66855, j_66858), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t146776 = (num(get(K_66853, NM(123), SITE(99067))) * 0.8); (t146776 + (num(j_66858->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t146774, NM(946), SITE(99068), t146775, uint32_t(4)); }); });
} else {
{
double u_66864 = Jmod(num(({ double t146777 = (num(get(K_66853, NM(123), SITE(99069))) / 24.0); add(Value(t146777), f10859(4.0, T4_66855, j_66858)); })), 2.0); double go4_66865 = (((u_66864 < 1.0) ? u_66864 : (2.0 - u_66864)) * 16.0);
(void)({ const Value t146778 = K_66853; ({ const Value t146779[] = {TX(1149), Value((num(add(X_66861, Value(go4_66865))) - 8.0)), z_66862, made(SHAPE(1725), {Value(((u_66864 < 1.0) ? 1.0 : (-1.0))), Value(go4_66865), Value((less(f10859(5.0, T4_66855, j_66858), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t146778, NM(946), SITE(99070), t146779, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 70469
Value w10890(const Call& c) { (void)c;     Value y_67006 = c[0]; 
return listed({listed({Value((-1.5)), y_67006}), listed({Value(0.1), add(y_67006, Value(0.03))})});
}
// pumpkids 70588
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value K_67086 = c[0]; Value q2_67087 = c[1]; Value T4_67088 = c[2]; 
Value P14_67089 = ({ const Value t147382[] = {K_67086, q2_67087, T4_67088}; call(G.straight2_2158, undefined, t147382, uint32_t(3)); }); Value iron_67090 = ({ const Value t147383 = T4_67088; ({ const Value t147384[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t147383, NM(161), SITE(99439), t147384, uint32_t(1)); }); }); double a2_67091 = (std::sin((num(get(K_67086, NM(123), SITE(99440))) * 3.0)) * 0.3);
(void)({ const Value t147385 = P14_67089; ({ const Value t147386[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t147387 = T4_67088; ({ const Value t147388[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t147387, NM(161), SITE(99441), t147388, uint32_t(1)); }); })}; invoke(t147385, NM(82), SITE(99442), t147386, uint32_t(5)); }); });
(void)({ const Value t147389 = P14_67089; ({ const Value t147390[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_67090}; invoke(t147389, NM(82), SITE(99443), t147390, uint32_t(5)); }); });
(void)({ const Value t147391 = P14_67089; ({ const Value t147392[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_67091))})})}), iron_67090, Value(Jmax(1.8, (0.08 * num(get(P14_67089, NM(235), SITE(99444))))))}; invoke(t147391, NM(246), SITE(99445), t147392, uint32_t(3)); }); });
if (less(get(get(K_67086, NM(171), SITE(99446)), NM(263), SITE(99447)), Value(0.2), 1)) {
(void)({ const Value t147393 = P14_67089; ({ const Value t147394[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t147395 = K_67086; ({ const Value t147396[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t147395, NM(233), SITE(99448), t147396, uint32_t(2)); }); }), Value(1.4)}; invoke(t147393, NM(246), SITE(99449), t147394, uint32_t(3)); }); });
}
(void)({ const Value t147397[] = {P14_67089, ({ const Value t147398 = T4_67088; ({ const Value t147399[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147398, NM(161), SITE(99450), t147399, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2164, undefined, t147397, uint32_t(3)); });
(void)({ const Value t147400 = P14_67089; ({ const Value t147401[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t147402 = T4_67088; ({ const Value t147403[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147402, NM(161), SITE(99451), t147403, uint32_t(1)); }); })}; invoke(t147400, NM(245), SITE(99452), t147401, uint32_t(2)); }); });
(void)({ const Value t147404 = K_67086; ({ const Value t147405[] = {Value((num(get(q2_67087, NM(77), SITE(99453))) - 1.25)), get(q2_67087, NM(108), SITE(99454)), ({ Obj* t147406 = object(4); copyInto(t147406, ({ const Value t147407 = K_67086; ({ const Value t147408[] = {get(q2_67087, NM(110), SITE(99455))}; invoke(t147407, NM(353), SITE(99456), t147408, uint32_t(1)); }); })); t147406->put(NM(135), Value(0.74)); t147406->put(NM(113), TX(625)); t147406->put(NM(114), Value(1.0)); Value{t147406}; })}; invoke(t147404, NM(125), SITE(99457), t147405, uint32_t(3)); }); });
{ double j_67092 = 0.0;
for (; ({ double t147411 = j_67092; less(Value(t147411), ({ const Value t147410[] = {T4_67088, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t147410, uint32_t(4)); }), 0); }); (j_67092 = (j_67092 + 1.0))) {
(void)({ const Value t147412 = K_67086; ({ const Value t147413[] = {({ Value t147414 = add(get(q2_67087, NM(77), SITE(99458)), Value(1.5)); add(t147414, Value((j_67092 * 0.8))); }), ({ Value t147415 = get(q2_67087, NM(108), SITE(99459)); add(t147415, Value((0.2 * j_67092))); }), ({ Obj* t147416 = object(4); copyInto(t147416, ({ const Value t147417 = K_67086; ({ const Value t147418[] = {add(({ Value t147419 = get(q2_67087, NM(110), SITE(99460)); add(t147419, Value(j_67092)); }), Value(1.0))}; invoke(t147417, NM(353), SITE(99461), t147418, uint32_t(1)); }); })); t147416->put(NM(135), Value((0.6 + (0.2 * num(({ const Value t147420 = T4_67088; ({ const Value t147421[] = {Value((9.0 + j_67092))}; invoke(t147420, NM(126), SITE(99462), t147421, uint32_t(1)); }); })))))); t147416->put(NM(113), ((j_67092 == 1.0) ? TX(959) : TX(61))); t147416->put(NM(114), Value((-1.0))); Value{t147416}; })}; invoke(t147412, NM(125), SITE(99463), t147413, uint32_t(3)); }); });
} }
return undefined;
}
// SKIRT 70843
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value K_67237 = c[0]; 
return ({ const Value t147882 = K_67237; ({ const Value t147883[] = {G.BLACK9_2148, Value(0.22)}; invoke(t147882, NM(233), SITE(99758), t147883, uint32_t(2)); }); });
}
// wide2 70852
Value w10937(const Call& c) { (void)c;     Value K_67245 = c[0]; Value i_67246 = c[1]; Value a2_67247 = c[2]; Value b_67248 = c[3]; 
return Value((({ Value t147895 = ({ const Value t147893 = K_67245; ({ const Value t147894[] = {add(get(i_67246, NM(77), SITE(99769)), b_67248), get(i_67246, NM(108), SITE(99770))}; invoke(t147893, NM(296), SITE(99771), t147894, uint32_t(2)); }); }); less(t147895, Value((num(get(get(K_67245, NM(82), SITE(99772)), NM(7), SITE(99773))) - 40.0)), 1); }) && ({ Value t147898 = ({ const Value t147896 = K_67245; ({ const Value t147897[] = {add(get(i_67246, NM(77), SITE(99774)), a2_67247), get(i_67246, NM(108), SITE(99775))}; invoke(t147896, NM(296), SITE(99776), t147897, uint32_t(2)); }); }); less(t147898, add(get(K_67245, NM(300), SITE(99777)), Value(40.0)), 0); })));
}
// seals 71589
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value K_67744 = c[0]; Value i_67745 = c[1]; Value T03_67746 = c[2]; 
if (!truthy(({ const Value t149496[] = {K_67744, i_67745, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t149496, uint32_t(4)); }))) {
return undefined;
}
Value T4_67747 = ({ const Value t149497[] = {K_67744, i_67745, T03_67746, Value((-4.0))}; call(G.shoreline_2191, undefined, t149497, uint32_t(4)); }); Value y_67748 = ({ const Value t149498 = K_67744; ({ const Value t149499[] = {Value(1.3), get(T4_67747, NM(108), SITE(100879))}; invoke(t149498, NM(297), SITE(100880), t149499, uint32_t(2)); }); }); Value P14_67749 = ({ const Value t149500[] = {K_67744, get(T4_67747, NM(83), SITE(100881)), y_67748, get(T4_67747, NM(235), SITE(100882)), get(T4_67747, NM(48), SITE(100883))}; call(G.pen4_1889, undefined, t149500, uint32_t(5)); });
(void)({ const Value t149501 = P14_67749; ({ const Value t149502[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t149503 = T4_67747; ({ const Value t149504[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t149503, NM(240), SITE(100884), t149504, uint32_t(1)); }); })}; invoke(t149501, NM(245), SITE(100885), t149502, uint32_t(2)); }); });
{ double j_67750 = 0.0;
for (; (j_67750 < 34.0); (j_67750 = (j_67750 + 1.0))) {
{
double x_67751 = ((-31.0) + (63.0 * num(({ const Value t149506 = T4_67747; ({ const Value t149507[] = {Value((j_67750 + 100.0))}; invoke(t149506, NM(126), SITE(100886), t149507, uint32_t(1)); }); })))); double b_67752 = (0.9 - (1.4 * num(({ const Value t149508 = T4_67747; ({ const Value t149509[] = {Value((j_67750 + 140.0))}; invoke(t149508, NM(126), SITE(100887), t149509, uint32_t(1)); }); })))); double d_67753 = (less(({ const Value t149510 = T4_67747; ({ const Value t149511[] = {Value((j_67750 + 180.0))}; invoke(t149510, NM(126), SITE(100888), t149511, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_67754 = (less(({ const Value t149513 = T4_67747; ({ const Value t149514[] = {Value((j_67750 + 220.0))}; invoke(t149513, NM(126), SITE(100890), t149514, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t149512 = (num(get(K_67744, NM(123), SITE(100889))) * 1.4); (t149512 + j_67750); })))) : 0.16); double k_67755 = (less(({ const Value t149515 = T4_67747; ({ const Value t149516[] = {Value((j_67750 + 260.0))}; invoke(t149515, NM(126), SITE(100891), t149516, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t149517 = P14_67749; ({ const Value t149518[] = {listed({f11017((-1.0), 0.0, x_67751, d_67753, k_67755, b_67752), f11017((-0.8), 0.3, x_67751, d_67753, k_67755, b_67752), f11017((-0.1), 0.5, x_67751, d_67753, k_67755, b_67752), f11017(0.3, (0.42 + (up6_67754 * 0.6)), x_67751, d_67753, k_67755, b_67752), f11017(0.42, (0.55 + up6_67754), x_67751, d_67753, k_67755, b_67752), f11017(0.62, (0.56 + up6_67754), x_67751, d_67753, k_67755, b_67752), f11017(0.8, (0.42 + up6_67754), x_67751, d_67753, k_67755, b_67752), f11017(0.62, (0.3 + (up6_67754 * 0.4)), x_67751, d_67753, k_67755, b_67752), f11017(0.7, 0.0, x_67751, d_67753, k_67755, b_67752)}), ({ const Value t149519 = T4_67747; ({ const Value t149520[] = {({ Value t149521 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t149521, Jmod(j_67750, 3.0)); })}; invoke(t149519, NM(240), SITE(100892), t149520, uint32_t(1)); }); }), Value(less(get(T4_67747, NM(235), SITE(100893)), Value(2.4), 1))}; invoke(t149517, NM(245), SITE(100894), t149518, uint32_t(3)); }); });
}
} }
return undefined;
}
// lanterns 72581
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68065 = c[0]; 
const Value t150431 = S37_68065; needObject(t150431); Value P14_68066 = get(t150431, NM(633), SITE(101449)); Value mat5_68067 = get(t150431, NM(240), SITE(101450)); Value K_68068 = get(t150431, NM(988), SITE(101451));
(void)({ const Value t150432 = P14_68066; ({ const Value t150433[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_68065, NM(621), SITE(101452)), get(S37_68065, NM(546), SITE(101453))}; invoke(t150432, NM(246), SITE(101454), t150433, uint32_t(3)); }); });
{ double e_68069 = 0.0;
for (; (e_68069 < 5.0); (e_68069 = (e_68069 + 1.0))) {
{
double x_68070 = ((-1.5) + (e_68069 * 0.76)); double h4_68071 = (1.9 - (0.28 * double(i32(e_68069) & i32(1.0)))); Value q2_68072 = ({ Value t150435 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t150435, Jmod(e_68069, 3.0)); });
(void)({ const Value t150436 = P14_68066; ({ const Value t150437[] = {listed({listed({listed({Value(x_68070), Value(2.35)}), listed({Value(x_68070), Value((h4_68071 + 0.26))})})}), get(S37_68065, NM(239), SITE(101455)), Value(0.8)}; invoke(t150436, NM(246), SITE(101456), t150437, uint32_t(3)); }); });
(void)({ const Value t150438 = P14_68066; ({ const Value t150439[] = {listed({listed({Value((x_68070 - 0.09)), Value((h4_68071 - 0.3))}), listed({Value((x_68070 - 0.2)), Value(h4_68071)}), listed({Value((x_68070 - 0.1)), Value((h4_68071 + 0.26))}), listed({Value((x_68070 + 0.1)), Value((h4_68071 + 0.26))}), listed({Value((x_68070 + 0.2)), Value(h4_68071)}), listed({Value((x_68070 + 0.09)), Value((h4_68071 - 0.3))})}), ({ const Value t150440 = K_68068; ({ const Value t150441[] = {({ const Value t150442 = K_68068; ({ const Value t150443[] = {({ const Value t150444 = get(K_68068, NM(171), SITE(101457)); ({ const Value t150445[] = {q2_68072}; invoke(t150444, NM(267), SITE(101458), t150445, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t150446 = (0.8 * num(get(S37_68065, NM(204), SITE(101459)))); (t150446 * num(get(S37_68065, NM(924), SITE(101460)))); }))}; invoke(t150442, NM(234), SITE(101461), t150443, uint32_t(3)); }); })}; invoke(t150440, NM(233), SITE(101462), t150441, uint32_t(1)); }); })}; invoke(t150438, NM(245), SITE(101463), t150439, uint32_t(2)); }); });
if (less(get(S37_68065, NM(204), SITE(101464)), Value(0.03), 1)) {
(void)({ const Value t150447[] = {K_68068, ({ const Value t150448 = P14_68066; ({ const Value t150449[] = {Value(x_68070)}; invoke(t150448, NM(83), SITE(101465), t150449, uint32_t(1)); }); }), ({ const Value t150450 = P14_68066; ({ const Value t150451[] = {Value(h4_68071)}; invoke(t150450, NM(241), SITE(101466), t150451, uint32_t(1)); }); }), Value((1.3 * num(get(S37_68065, NM(235), SITE(101467))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t150452 = (0.34 * num(get(S37_68065, NM(204), SITE(101468)))); (t150452 * num(get(S37_68065, NM(924), SITE(101469)))); }))}; call(G.glow_1890, undefined, t150447, uint32_t(6)); });
}
}
} }
(void)({ const Value t150453 = S37_68065; ({ const Value t150454[] = {Value(function(w11113, "", 0, {P14_68066, mat5_68067, S37_68065}, 2))}; invoke(t150453, NM(1034), SITE(101470), t150454, uint32_t(1)); }); });
(void)({ const Value t150455[] = {S37_68065, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2206, undefined, t150455, uint32_t(4)); });
(void)({ const Value t150456[] = {S37_68065, Value(2.5)}; call(G.seller_2215, undefined, t150456, uint32_t(2)); });
(void)({ const Value t150457[] = {S37_68065, listed({Value((-0.6))})}; call(G.buyers_2216, undefined, t150457, uint32_t(2)); });
return undefined;
}
// text 72851
Value w11145(const Call& c) { (void)c;   const Value m3_68143 = c.fn->held_()[0]; const Value K_68140 = c.fn->held_()[1]; const Value c2_68146 = c.fn->held_()[2]; const Value X_68147 = c.fn->held_()[3]; const Value Y_68148 = c.fn->held_()[4]; const Value x_68141 = c.fn->held_()[5]; const Value dir_68145 = c.fn->held_()[6]; const Value y_68142 = c.fn->held_()[7];  Value t_68177 = c[0]; Value a2_68178 = c[1]; Value b_68179 = c[2]; Value h4_68180 = c[3]; Value col_68181 = c[4]; Value t150729 = c[5]; if (t150729.undef()) t150729 = TX(11); Value al_68182 = t150729; Value t150730 = c[6]; if (t150730.undef()) t150730 = Value(700.0); Value w_68183 = t150730; 
if (((num(h4_68180) * num(m3_68143)) < 3.4)) {
return undefined;
}
(void)({ const Value t150733 = ({ const Value t150731 = K_68140; ({ const Value t150732[] = {Value((num(h4_68180) * num(m3_68143))), w_68183}; invoke(t150731, NM(283), SITE(101643), t150732, uint32_t(2)); }); }); set(c2_68146, NM(24), t150733, SITE(101644)); t150733; });
(void)({ const Value t150734 = al_68182; set(c2_68146, NM(28), t150734, SITE(101645)); t150734; });
(void)({ const Value t150735 = col_68181; set(c2_68146, NM(25), t150735, SITE(101646)); t150735; });
(void)({ const Value t150736 = c2_68146; ({ const Value t150737[] = {t_68177, f11138(a2_68178, x_68141, m3_68143, dir_68145), Value(f11139(b_68179, y_68142, m3_68143))}; invoke(t150736, NM(29), SITE(101647), t150737, uint32_t(3)); }); });
(void)({ const Value t150738 = TX(12); set(c2_68146, NM(28), t150738, SITE(101648)); t150738; });
return undefined;
}
// boat 73781
Value w11195(const Call& c) { (void)c;     Value K_68435 = c[0]; Value P14_68436 = c[1]; Value a2_68437 = c[2]; Value len2_68438 = c[3]; Value q2_68439 = c[4]; Value t151195 = c[5]; if (t151195.undef()) t151195 = Value(object()); Value o_68440 = t151195; 
Value h4_68441 = ({ const Value t151196 = get(o_68440, NM(428), SITE(101876)); truthy(t151196) ? t151196 : Value(0.5); });
(void)({ const Value t151197 = P14_68436; ({ const Value t151198[] = {listed({listed({Value((num(a2_68437) - (num(len2_68438) / 2.0))), Value((num(h4_68441) * 1.5))}), listed({Value((num(a2_68437) - (num(len2_68438) * 0.38))), Value((-0.05)), a2_68437, Value((-0.1))}), listed({add(a2_68437, Value((num(len2_68438) * 0.38))), Value((-0.05)), add(a2_68437, Value((num(len2_68438) / 2.0))), Value((num(h4_68441) * 1.7))}), listed({add(a2_68437, Value((num(len2_68438) * 0.36))), Value((num(h4_68441) * 0.75)), a2_68437, Value((num(h4_68441) * 0.7))}), listed({Value((num(a2_68437) - (num(len2_68438) * 0.36))), Value((num(h4_68441) * 0.7)), Value((num(a2_68437) - (num(len2_68438) / 2.0))), Value((num(h4_68441) * 1.5))})}), q2_68439}; invoke(t151197, NM(481), SITE(101877), t151198, uint32_t(2)); }); });
return undefined;
}
// function 74230
Value w11225(const Call& c) { (void)c;   const double a2_68780 = num(c.fn->held_()[0]); const double w_68782 = num(c.fn->held_()[1]); const double h4_68781 = num(c.fn->held_()[2]);  Value u2_68783 = c[0]; 
return listed({listed({Value((a2_68780 - (w_68782 * 0.56))), Value((4.0 + ((h4_68781 - 4.0) * num(u2_68783))))}), listed({Value((a2_68780 + (w_68782 * 0.56))), Value((4.6 + ((h4_68781 - 4.0) * num(u2_68783))))})});
}
// factory 74419
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K_68910 = c[0]; Value i_68911 = c[1]; Value T4_68912 = c[2]; 
const Value t152717 = T4_68912; needObject(t152717); Value r_68913 = get(t152717, NM(126), SITE(102860)); Value P14_68914 = ({ const Value t152718[] = {K_68910, get(T4_68912, NM(83), SITE(102861)), add(get(T4_68912, NM(8), SITE(102862)), Value(1.0)), get(T4_68912, NM(235), SITE(102863)), get(T4_68912, NM(48), SITE(102864))}; call(G.pen5_2238, undefined, t152718, uint32_t(5)); }); Value q2_68915 = ({ const Value t152719 = T4_68912; ({ const Value t152720[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t152719, NM(240), SITE(102865), t152720, uint32_t(1)); }); }); const Value t152721 = K_68910; needObject(t152721); Value c2_68916 = get(t152721, NM(128), SITE(102866)); Value L3_68917 = get(t152721, NM(171), SITE(102867));
(void)({ const double t152722 = 0.9; set(c2_68916, NM(162), Value(t152722), SITE(102868)); t152722; });
(void)({ const Value t152723 = P14_68914; ({ const Value t152724[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_68915}; invoke(t152723, NM(82), SITE(102869), t152724, uint32_t(5)); }); });
Value l_68918 = Value(array());
{ double e_68919 = 0.0;
for (; (e_68919 < 12.0); (e_68919 = (e_68919 + 1.0))) {
(void)({ const Value t152726 = l_68918; ({ const Value t152727[] = {listed({Value(((-48.0) + (e_68919 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_68919 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_68919 * 8.0))), Value(8.0)})}; invoke(t152726, NM(2), SITE(102870), t152727, uint32_t(3)); }); });
} }
(void)({ const Value t152728 = P14_68914; ({ const Value t152729[] = {({ Arr* t152730 = array(2); spread(t152730, l_68918); t152730->push(listed({Value(48.0), Value(8.0)})); Value{t152730}; }), ({ const Value t152731 = T4_68912; ({ const Value t152732[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t152731, NM(240), SITE(102871), t152732, uint32_t(1)); }); })}; invoke(t152728, NM(245), SITE(102872), t152729, uint32_t(2)); }); });
{ double e_68920 = 0.0;
for (; (e_68920 < 14.0); (e_68920 = (e_68920 + 1.0))) {
(void)({ const Value t152734 = P14_68914; ({ const Value t152735[] = {Value(((-45.0) + (e_68920 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t152736[] = {K_68910, ({ const Value t152737[] = {Value(e_68920)}; call(r_68913, undefined, t152737, uint32_t(1)); })}; call(G.pane3_2237, undefined, t152736, uint32_t(2)); }), Value(false)}; invoke(t152734, NM(82), SITE(102873), t152735, uint32_t(6)); }); });
} }
(void)({ const Value t152738 = P14_68914; ({ const Value t152739[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t152740 = T4_68912; ({ const Value t152741[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t152740, NM(240), SITE(102874), t152741, uint32_t(1)); }); })}; invoke(t152738, NM(82), SITE(102875), t152739, uint32_t(5)); }); });
(void)({ const Value t152742 = P14_68914; ({ const Value t152743[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t152744 = T4_68912; ({ const Value t152745[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t152744, NM(240), SITE(102876), t152745, uint32_t(1)); }); })}; invoke(t152742, NM(82), SITE(102877), t152743, uint32_t(5)); }); });
(void)({ const Value t152746 = P14_68914; ({ const Value t152747[] = {TX(8044), Value(7.0), Value(9.3), Value(2.6), ({ const Value t152748 = K_68910; ({ const Value t152749[] = {G.WHITE12_2228, Value((0.5 + (0.5 * num(get(L3_68917, NM(203), SITE(102878))))))}; invoke(t152748, NM(233), SITE(102879), t152749, uint32_t(2)); }); })}; invoke(t152746, NM(37), SITE(102880), t152747, uint32_t(5)); }); });
if (less(get(L3_68917, NM(203), SITE(102881)), Value(0.01), 1)) {
(void)({ const Value t152750[] = {K_68910, P14_68914, ({ const Value t152751 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t152752[] = {Value(function(w11240, "", 1, {}, 2))}; invoke(t152751, NM(16), SITE(102882), t152752, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t152750, uint32_t(6)); });
}
return undefined;
}
// kmstone 74610
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value K_69037 = c[0]; Value q2_69038 = c[1]; Value T4_69039 = c[2]; 
const Value t153143 = T4_69039; needObject(t153143); Value m3_69040 = get(t153143, NM(235), SITE(103136)); Value P14_69041 = ({ const Value t153144[] = {K_69037, get(T4_69039, NM(7), SITE(103137)), get(T4_69039, NM(8), SITE(103138)), m3_69040, get(T4_69039, NM(239), SITE(103139))}; call(G.pen5_2238, undefined, t153144, uint32_t(5)); }); Value f3_69042 = get(T4_69039, NM(161), SITE(103140)); double km_69043 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_69038, NM(77), SITE(103141))) / 1000.0))), 98.0));
(void)({ const Value t153145 = T4_69039; ({ const Value t153146[] = {get(T4_69039, NM(7), SITE(103142)), get(T4_69039, NM(8), SITE(103143)), Value(0.4)}; invoke(t153145, NM(315), SITE(103144), t153146, uint32_t(3)); }); });
(void)({ const double t153147 = 1.0; set(get(K_69037, NM(128), SITE(103145)), NM(162), Value(t153147), SITE(103146)); t153147; });
(void)({ const Value t153148 = P14_69041; ({ const Value t153149[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t153150[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_69042, undefined, t153150, uint32_t(1)); })}; invoke(t153148, NM(481), SITE(103147), t153149, uint32_t(2)); }); });
(void)({ const Value t153151 = P14_69041; ({ const Value t153152[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t153153[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_69042, undefined, t153153, uint32_t(1)); })}; invoke(t153151, NM(481), SITE(103148), t153152, uint32_t(2)); }); });
(void)({ const Value t153154 = P14_69041; ({ const Value t153155[] = {Value(toStr(Value(km_69043))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t153156 = K_69037; ({ const Value t153157[] = {G.BLACK11_2230, Value(0.8)}; invoke(t153156, NM(233), SITE(103149), t153157, uint32_t(2)); }); })}; invoke(t153154, NM(37), SITE(103150), t153155, uint32_t(5)); }); });
if (less(({ const Value t153158 = T4_69039; ({ const Value t153159[] = {Value(1.0)}; invoke(t153158, NM(126), SITE(103151), t153159, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_69044 = 0.0;
for (; (e_69044 < 5.0); (e_69044 = (e_69044 + 1.0))) {
{
double a2_69045 = (0.34 + (e_69044 * 0.07)); double h4_69046 = (0.16 + (0.2 * num(({ const Value t153161[] = {get(q2_69038, NM(110), SITE(103152)), Value(e_69044)}; call(G.hash_224, undefined, t153161, uint32_t(2)); })))); double s2_69047 = ((e_69044 - 2.0) * 0.05);
(void)({ const Value t153162 = P14_69041; ({ const Value t153163[] = {listed({listed({Value((a2_69045 - 0.025)), Value(0.0)}), listed({Value((a2_69045 + s2_69047)), Value(h4_69046)}), listed({Value((a2_69045 + 0.025)), Value(0.0)})}), ({ const Value t153164[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_69042, undefined, t153164, uint32_t(1)); }), Value(false)}; invoke(t153162, NM(245), SITE(103153), t153163, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// basketwomen 74895
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value K_69270 = c[0]; Value q2_69271 = c[1]; Value T4_69272 = c[2]; 
double n3_69273 = (2.0 + double(i32((num(({ const Value t153736 = T4_69272; ({ const Value t153737[] = {Value(1.0)}; invoke(t153736, NM(126), SITE(103587), t153737, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_69274 = (less(({ const Value t153738 = T4_69272; ({ const Value t153739[] = {Value(2.0)}; invoke(t153738, NM(126), SITE(103588), t153739, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69275 = (Jmod(num(({ Value t153742 = get(K_69270, NM(123), SITE(103589)); add(t153742, Value((num(({ const Value t153740 = T4_69272; ({ const Value t153741[] = {Value(3.0)}; invoke(t153740, NM(126), SITE(103590), t153741, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_69276 = 0.0;
for (; (j_69276 < n3_69273); (j_69276 = (j_69276 + 1.0))) {
{
Value X_69277 = ({ Value t153744 = get(q2_69271, NM(77), SITE(103591)); add(t153744, Value((dir_69274 * (u_69275 - (j_69276 * 1.7))))); }); double k_69278 = ((j_69276 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t153745 = K_69270; ({ const Value t153746[] = {X_69277, get(q2_69271, NM(108), SITE(103592)), ({ Obj* t153747 = object(6); copyInto(t153747, ({ const Value t153748 = K_69270; ({ const Value t153749[] = {({ Value t153750 = get(q2_69271, NM(110), SITE(103593)); add(t153750, Value(j_69276)); })}; invoke(t153748, NM(353), SITE(103594), t153749, uint32_t(1)); }); })); t153747->put(NM(130), ({ Value t153751 = listed({TX(8075), TX(8076), TX(8077)}); element(t153751, Jmod(j_69276, 3.0)); })); t153747->put(NM(131), TX(8078)); t153747->put(NM(111), Value(((u_69275 * 4.0) + j_69276))); t153747->put(NM(114), Value(dir_69274)); t153747->put(NM(135), Value(k_69278)); Value{t153747}; })}; invoke(t153745, NM(125), SITE(103595), t153746, uint32_t(3)); }); });
const Value t153753 = listOf(({ const Value t153752[] = {K_69270, X_69277, get(q2_69271, NM(108), SITE(103596))}; call(G.foot4_2280, undefined, t153752, uint32_t(3)); })); Value x_69279 = element(t153753, 0.0); Value y_69280 = element(t153753, 1.0); Value m3_69281 = element(t153753, 2.0); Value P14_69282 = ({ const Value t153754[] = {K_69270, x_69279, y_69280, Value((num(m3_69281) * k_69278)), get(T4_69272, NM(239), SITE(103597)), Value(dir_69274)}; call(G.pen5_2238, undefined, t153754, uint32_t(6)); }); Value f3_69283 = get(T4_69272, NM(161), SITE(103598));
if (less(m3_69281, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153755 = P14_69282; ({ const Value t153756[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t153757[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_69283, undefined, t153757, uint32_t(1)); })}; invoke(t153755, NM(245), SITE(103599), t153756, uint32_t(2)); }); });
(void)({ const Value t153758 = P14_69282; ({ const Value t153759[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t153760[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_69283, undefined, t153760, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_69281))))}; invoke(t153758, NM(246), SITE(103600), t153759, uint32_t(3)); }); });
(void)({ const Value t153761 = P14_69282; ({ const Value t153762[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t153763[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_69283, undefined, t153763, uint32_t(1)); })}; invoke(t153761, NM(245), SITE(103601), t153762, uint32_t(2)); }); });
(void)({ const Value t153764 = P14_69282; ({ const Value t153765[] = {({ const Value t153766[] = {({ Value t153767 = get(q2_69271, NM(110), SITE(103602)); add(t153767, Value(j_69276)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t153766, uint32_t(7)); }), ({ const Value t153768[] = {(truthy(double(i32(j_69276) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_69283, undefined, t153768, uint32_t(1)); })}; invoke(t153764, NM(245), SITE(103603), t153765, uint32_t(2)); }); });
(void)({ const Value t153769 = P14_69282; ({ const Value t153770[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t153771[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_69283, undefined, t153771, uint32_t(1)); })}; invoke(t153769, NM(245), SITE(103604), t153770, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 76248
Value w11340(const Call& c) { (void)c;     Value __69674 = c[0]; Value e_69675 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_69675) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_69675) * 1.36))), Value(7.9)})});
}
// glasshouses 76442
Value w11360(const Call& c) { Globals& G = *now_; (void)c;     Value K_69818 = c[0]; Value i_69819 = c[1]; Value T4_69820 = c[2]; 
const Value t155358 = T4_69820; needObject(t155358); Value r_69821 = get(t155358, NM(126), SITE(104554)); const Value t155359 = K_69818; needObject(t155359); Value L3_69822 = get(t155359, NM(171), SITE(104555)); Value c2_69823 = get(t155359, NM(128), SITE(104556)); Value P14_69824 = ({ const Value t155360[] = {K_69818, T4_69820}; call(G.P0_2309, undefined, t155360, uint32_t(2)); }); double n3_69825 = 9.0;
{ double y_69826 = 2.0;
for (; (y_69826 >= 0.0); (y_69826 = (y_69826 - 1.0))) {
{
double b_69827 = (y_69826 * 3.4);
{ double e_69828 = 0.0;
for (; (e_69828 < n3_69825); (e_69828 = (e_69828 + 1.0))) {
{
double a2_69829 = ({ double t155363 = ((e_69828 - (n3_69825 / 2.0)) * 8.4); (t155363 + (y_69826 * 2.0)); }); Value k_69830 = ({ const Value t155364[] = {get(i_69819, NM(106), SITE(104557)), Value(y_69826), Value(e_69828)}; call(G.hash_224, undefined, t155364, uint32_t(3)); }); Value q2_69831 = (less(k_69830, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_69830, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t155365 = P14_69824; ({ const Value t155366[] = {listed({listed({Value(a2_69829), Value(b_69827)}), listed({Value(a2_69829), Value((b_69827 + 2.4))}), listed({Value((a2_69829 + 0.4)), Value((b_69827 + 4.4)), Value((a2_69829 + 4.0)), Value((b_69827 + 4.5))}), listed({Value((a2_69829 + 7.6)), Value((b_69827 + 4.4)), Value((a2_69829 + 8.0)), Value((b_69827 + 2.4))}), listed({Value((a2_69829 + 8.0)), Value(b_69827)})}), ({ const Value t155367 = K_69818; ({ const Value t155368[] = {({ const Value t155369 = K_69818; ({ const Value t155370[] = {({ const Value t155371 = K_69818; ({ const Value t155372[] = {({ const Value t155373 = L3_69822; ({ const Value t155374[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t155373, NM(267), SITE(104558), t155374, uint32_t(1)); }); }), get(L3_69822, NM(274), SITE(104559)), Value(0.25)}; invoke(t155371, NM(234), SITE(104560), t155372, uint32_t(3)); }); }), q2_69831, Value(({ double t155377 = (0.75 * num(get(L3_69822, NM(203), SITE(104561)))); (t155377 * num(({ const Value t155375 = L3_69822; ({ const Value t155376[] = {k_69830, Value(0.4)}; invoke(t155375, NM(269), SITE(104562), t155376, uint32_t(2)); }); }))); }))}; invoke(t155369, NM(234), SITE(104563), t155370, uint32_t(3)); }); })}; invoke(t155367, NM(233), SITE(104564), t155368, uint32_t(1)); }); })}; invoke(t155365, NM(481), SITE(104565), t155366, uint32_t(2)); }); });
if (less(get(T4_69820, NM(235), SITE(104566)), Value(1.8), 1)) {
(void)({ const Value t155378 = P14_69824; ({ const Value t155379[] = {listed({listed({listed({Value((a2_69829 + 2.6)), Value(b_69827)}), listed({Value((a2_69829 + 2.6)), Value((b_69827 + 4.3))})}), listed({listed({Value((a2_69829 + 5.4)), Value(b_69827)}), listed({Value((a2_69829 + 5.4)), Value((b_69827 + 4.3))})}), listed({listed({Value(a2_69829), Value((b_69827 + 2.4))}), listed({Value((a2_69829 + 8.0)), Value((b_69827 + 2.4))})})}), ({ const Value t155380 = K_69818; ({ const Value t155381[] = {get(K_69818, NM(48), SITE(104567)), Value(0.3)}; invoke(t155380, NM(233), SITE(104568), t155381, uint32_t(2)); }); }), Value(0.7)}; invoke(t155378, NM(246), SITE(104569), t155379, uint32_t(3)); }); });
}
(void)({ const Value t155382 = P14_69824; ({ const Value t155383[] = {Value((a2_69829 + 0.5)), Value((b_69827 + 0.1)), Value(7.0), Value(0.9), ({ const Value t155384 = T4_69820; ({ const Value t155385[] = {({ Value t155388 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t155388, Jmod(num(({ double t155387 = ({ double t155386 = e_69828; (t155386 + y_69826); }); add(Value(t155387), get(i_69819, NM(106), SITE(104570))); })), 4.0)); })}; invoke(t155384, NM(240), SITE(104571), t155385, uint32_t(1)); }); }), Value(false)}; invoke(t155382, NM(82), SITE(104572), t155383, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_69822, NM(203), SITE(104573)), Value(0.01), 1)) {
(void)({ const Value t155389[] = {K_69818, ({ const Value t155390 = P14_69824; ({ const Value t155391[] = {Value(0.0)}; invoke(t155390, NM(83), SITE(104574), t155391, uint32_t(1)); }); }), ({ const Value t155392 = P14_69824; ({ const Value t155393[] = {Value(6.0)}; invoke(t155392, NM(241), SITE(104575), t155393, uint32_t(1)); }); }), Value((40.0 * num(get(T4_69820, NM(235), SITE(104576))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_69822, NM(203), SITE(104577)))))}; call(G.glow2_2239, undefined, t155389, uint32_t(6)); });
}
(void)({ r_69821; undefined; });
(void)({ c2_69823; undefined; });
return undefined;
}
// brickshrines 76506
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value K_69870 = c[0]; Value i_69871 = c[1]; Value T4_69872 = c[2]; 
const Value t155499 = T4_69872; needObject(t155499); Value r_69873 = get(t155499, NM(126), SITE(104647)); Value P14_69874 = ({ const Value t155500[] = {K_69870, T4_69872, Value((less(({ const Value t155501[] = {Value(1.0)}; call(r_69873, undefined, t155501, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2309, undefined, t155500, uint32_t(4)); }); double n3_69875 = (3.0 + double(i32((num(({ const Value t155502[] = {Value(2.0)}; call(r_69873, undefined, t155502, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_69876 = (n3_69875 - 1.0);
for (; (e_69876 >= 0.0); (e_69876 = (e_69876 - 1.0))) {
(void)({ double t155511 = ({ double t155505 = ((e_69876 - ((n3_69875 - 1.0) / 2.0)) * 10.5); (t155505 + (2.0 * num(({ const Value t155504[] = {Value((3.0 + e_69876))}; call(r_69873, undefined, t155504, uint32_t(1)); })))); }); double t155512 = ((e_69876 == 1.0) ? (13.0 + (4.0 * num(({ const Value t155506[] = {Value(10.0)}; call(r_69873, undefined, t155506, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t155507[] = {Value((11.0 + e_69876))}; call(r_69873, undefined, t155507, uint32_t(1)); }))))); Value t155513 = ((e_69876 == 1.0) ? Value((less(({ const Value t155508[] = {Value(12.0)}; call(r_69873, undefined, t155508, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t155510 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t155510, Jmod(num(({ double t155509 = e_69876; add(Value(t155509), get(i_69871, NM(106), SITE(104648))); })), 5.0)); })); Value t155514 = get(T4_69872, NM(240), SITE(104649)); f2782(K_69870, P14_69874, t155511, Value(t155512), t155513, t155514, r_69873, (20.0 + (e_69876 * 3.0)), true); });
} }
if (((less(get(T4_69872, NM(235), SITE(104650)), Value(3.0), 1) && less(get(get(K_69870, NM(171), SITE(104651)), NM(203), SITE(104652)), Value(0.7), 0)) && less(({ const Value t155515[] = {Value(5.0)}; call(r_69873, undefined, t155515, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_69877 = ({ Value t155516 = get(i_69871, NM(77), SITE(104653)); add(t155516, Value((num(get(P14_69874, NM(114), SITE(104654))) * 16.0))); });
(void)({ const Value t155517 = K_69870; ({ const Value t155518[] = {X_69877, Value((num(get(i_69871, NM(108), SITE(104655))) - 1.5)), ({ Obj* t155519 = object(3); copyInto(t155519, ({ const Value t155520 = K_69870; ({ const Value t155521[] = {get(i_69871, NM(106), SITE(104656))}; invoke(t155520, NM(353), SITE(104657), t155521, uint32_t(1)); }); })); t155519->put(NM(114), Value((-num(get(P14_69874, NM(114), SITE(104658)))))); t155519->put(NM(57), TX(624)); Value{t155519}; })}; invoke(t155517, NM(125), SITE(104659), t155518, uint32_t(3)); }); });
(void)({ const Value t155522[] = {K_69870, add(X_69877, Value(3.0)), Value((num(get(i_69871, NM(108), SITE(104660))) - 1.5)), Value(double(i32(num(get(i_69871, NM(106), SITE(104661)))) & i32(7.0)))}; call(G.scoot_2296, undefined, t155522, uint32_t(4)); });
}
}
return undefined;
}
// X 77673
Value f11442(double a2_70468, Value K_70458, Value i_70459, Value d_70462) { 
return ({ const Value t157020 = K_70458; ({ const Value t157021[] = {({ Value t157022 = get(i_70459, NM(77), SITE(105567)); add(t157022, Value((num(d_70462) * a2_70468))); }), get(i_70459, NM(108), SITE(105568))}; invoke(t157020, NM(296), SITE(105569), t157021, uint32_t(2)); }); });
}
// species 79060
Value w11580(const Call& c) { (void)c;     Value r_71300 = c[0]; 
return (less(r_71300, Value(0.26), 0) ? listed({TX(7987), Value(1.6), Value(3.4)}) : (less(r_71300, Value(0.5), 0) ? listed({TX(8128), Value(1.0), Value(2.4)}) : (less(r_71300, Value(0.74), 0) ? listed({TX(8122), Value(1.6), Value(3.4)}) : (less(r_71300, Value(0.86), 0) ? listed({TX(7986), Value(4.0), Value(8.0)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// dry 79136
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value d_71302 = c[0]; 
return Value(((0.2 * num(({ const Value t159330[] = {d_71302}; call(G.rainNorth_2402, undefined, t159330, uint32_t(1)); }))) - 0.4));
}
// stalls 80267
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K_71482 = c[0]; Value t159817 = c[1]; if (t159817.undef()) t159817 = Value(0.9); Value free4_71483 = t159817; 
return f2678(K_71482, made(SHAPE(1805), {Value(47.0), Value(7.3), free4_71483, Value((less(free4_71483, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w11657, "kinds", 1, {}, 2)), (equal(get(({ Value t159820 = get(K_71482, NM(372), SITE(107217)); element(t159820, get(({ const Value t159818 = get(K_71482, NM(119), SITE(107218)); ({ const Value t159819[] = {get(K_71482, NM(77), SITE(107219))}; invoke(t159818, NM(87), SITE(107220), t159819, uint32_t(1)); }); }), NM(89), SITE(107221))); }), NM(91), SITE(107222)), TX(8134)) ? G.DRAWK_2430 : G.draw3_2419)}));
}
// baldcypress 81404
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71807 = c[0]; 
Value bark2_71808 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_71809 = listed({bark2_71808});
{ double i_71811 = 0.0;
for (; (i_71811 < 9.0); (i_71811 = (i_71811 + 1.0))) {
{
double y_71812 = (0.42 + ((0.5 * i_71811) / 8.0)); double d_71813 = (truthy(double(i32(i_71811) & i32(1.0))) ? 1.0 : (-1.0)); double w_71814 = ({ double t160401 = (0.17 - ((0.1 * i_71811) / 8.0)); (t160401 * (0.6 + (0.6 * num(({ const Value t160400[] = {s2_71807, Value(i_71811)}; call(G.hash_224, undefined, t160400, uint32_t(2)); }))))); });
(void)({ const Value t160402 = m3_71809; ({ const Value t160403[] = {({ const Value t160404[] = {Value(0.0), Value((y_71812 - 0.02)), Value((d_71813 * w_71814)), Value((y_71812 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2249, undefined, t160404, uint32_t(6)); })}; invoke(t160402, NM(2), SITE(107535), t160403, uint32_t(1)); }); });
(void)({ const Value t160405 = m3_71809; ({ const Value t160406[] = {({ const Value t160407[] = {Value(({ double t160408 = (num(s2_71807) * 9.0); (t160408 + i_71811); })), Value(((d_71813 * w_71814) * 0.8)), Value((y_71812 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2252, undefined, t160407, uint32_t(7)); })}; invoke(t160405, NM(2), SITE(107536), t160406, uint32_t(1)); }); });
if (less(({ const Value t160409[] = {s2_71807, Value(i_71811), Value(4.0)}; call(G.hash_224, undefined, t160409, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t160410 = m3_71809; ({ const Value t160411[] = {listed({listed({Value((((d_71813 * w_71814) * 0.7) - 0.01)), Value((y_71812 + 0.01))}), listed({Value(((d_71813 * w_71814) * 0.7)), Value((y_71812 - 0.1))}), listed({Value((((d_71813 * w_71814) * 0.7) + 0.01)), Value((y_71812 + 0.01))})})}; invoke(t160410, NM(2), SITE(107537), t160411, uint32_t(1)); }); });
}
}
} }
for (Walk t160412(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t160412.next();) { Value x_71815 = t160412.now();
(void)({ const Value t160413 = m3_71809; ({ const Value t160414[] = {listed({listed({Value((num(x_71815) - 0.012)), Value(0.0)}), listed({Value((num(x_71815) - 0.004)), Value(0.05)}), listed({add(x_71815, Value(0.005)), Value(0.05)}), listed({add(x_71815, Value(0.012)), Value(0.0)})})}; invoke(t160413, NM(2), SITE(107538), t160414, uint32_t(1)); }); });
}
Value g_71810 = ({ const Value t160415[] = {m3_71809}; call(G.many3_2248, undefined, t160415, uint32_t(1)); });
(void)({ const Value t160416 = bark2_71808; set(g_71810, NM(209), t160416, SITE(107539)); t160416; });
(void)({ const double t160417 = 14.0; set(g_71810, NM(1419), Value(t160417), SITE(107540)); t160417; });
(void)({ const Value t160418 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_71810, NM(337), t160418, SITE(107541)); t160418; });
return g_71810;
}
// function 81959
Value w11778(const Call& c) { (void)c;     Value y_71960 = c[0]; 
return listed({listed({Value((-138.0)), y_71960}), listed({Value((88.0 - ((num(y_71960) - 18.0) * 0.6))), y_71960})});
}
// waterslides 82653
Value w11832(const Call& c) { Globals& G = *now_; (void)c;     Value K_72453 = c[0]; Value i_72454 = c[1]; Value T4_72455 = c[2]; 
Value P14_72456 = ({ const Value t162502[] = {K_72453, i_72454, T4_72455}; call(G.begin_2476, undefined, t162502, uint32_t(3)); }); const Value t162503 = K_72453; needObject(t162503); Value time_72457 = get(t162503, NM(123), SITE(108727)); Value col_72458 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t162504 = P14_72456; ({ const Value t162505[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t162506 = T4_72455; ({ const Value t162507[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t162506, NM(240), SITE(108728), t162507, uint32_t(1)); }); }), Value(1.2)}; invoke(t162504, NM(246), SITE(108729), t162505, uint32_t(3)); }); });
(void)({ const Value t162508 = P14_72456; ({ const Value t162509[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t162510 = T4_72455; ({ const Value t162511[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t162510, NM(240), SITE(108730), t162511, uint32_t(1)); }); })}; invoke(t162508, NM(82), SITE(108731), t162509, uint32_t(5)); }); });
(void)({ const Value t162512 = P14_72456; ({ const Value t162513[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t162514 = T4_72455; ({ const Value t162515[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t162514, NM(240), SITE(108732), t162515, uint32_t(1)); }); })}; invoke(t162512, NM(245), SITE(108733), t162513, uint32_t(2)); }); });
(void)({ const Value t162516 = P14_72456; ({ const Value t162517[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t162516, NM(246), SITE(108734), t162517, uint32_t(1)); }); });
{ double j_72459 = 0.0;
for (; (j_72459 < 3.0); (j_72459 = (j_72459 + 1.0))) {
{
double d_72460 = ((j_72459 == 1.0) ? (-1.0) : 1.0); Value l_72461 = Value(array());
{ double e_72462 = 0.0;
for (; (e_72462 <= 24.0); (e_72462 = (e_72462 + 1.0))) {
{
double u_72463 = (e_72462 / 24.0);
(void)({ const Value t162520 = l_72461; ({ const Value t162521[] = {listed({Value((d_72460 * ({ double t162522 = (4.0 + ((20.0 + (6.0 * j_72459)) * u_72463)); (t162522 + (4.0 * std::sin(((u_72463 * 9.0) + j_72459)))); }))), Value((({ double t162523 = (20.6 * Jpow((1.0 - u_72463), (1.1 + (0.3 * j_72459)))); (t162523 + ((1.4 * std::sin(((u_72463 * 12.0) + j_72459))) * (1.0 - u_72463))); }) + 0.6))})}; invoke(t162520, NM(2), SITE(108735), t162521, uint32_t(1)); }); });
}
} }
(void)({ const Value t162524 = P14_72456; ({ const Value t162525[] = {listed({l_72461}), ({ const Value t162526 = T4_72455; ({ const Value t162527[] = {element(col_72458, j_72459)}; invoke(t162526, NM(240), SITE(108736), t162527, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_72456, NM(235), SITE(108737))))))}; invoke(t162524, NM(246), SITE(108738), t162525, uint32_t(3)); }); });
if ((less(get(get(K_72453, NM(171), SITE(108739)), NM(203), SITE(108740)), Value(0.5), 0) && less(get(get(K_72453, NM(120), SITE(108741)), NM(104), SITE(108742)), Value(18.0), 1))) {
{
double u_72464 = Jmod(({ double t162528 = (num(time_72457) * 0.14); (t162528 + (j_72459 * 0.37)); }), 1.0); Value p_72465 = element(l_72461, double(i32((u_72464 * 24.0)) | i32(0.0)));
(void)({ const Value t162529 = P14_72456; ({ const Value t162530[] = {element(p_72465, 0.0), add(element(p_72465, 1.0), Value(0.8)), Value(0.6), ({ const Value t162531 = T4_72455; ({ const Value t162532[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t162531, NM(240), SITE(108743), t162532, uint32_t(1)); }); }), Value(false)}; invoke(t162529, NM(231), SITE(108744), t162530, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t162533 = P14_72456; ({ const Value t162534[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t162535 = T4_72455; ({ const Value t162536[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t162535, NM(240), SITE(108745), t162536, uint32_t(1)); }); })}; invoke(t162533, NM(82), SITE(108746), t162534, uint32_t(5)); }); });
for (Walk t162537(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t162537.next();) { const Value t162538 = listOf(t162537.now()); Value x_72466 = element(t162538, 0.0); Value h4_72467 = element(t162538, 1.0);
(void)({ double t162541 = double(i32(num(add(get(i_72454, NM(106), SITE(108747)), x_72466))) | i32(0.0)); f2910(K_72453, P14_72456, x_72466, h4_72467, Value(t162541), ({ const Value t162539 = T4_72455; ({ const Value t162540[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t162539, NM(240), SITE(108748), t162540, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// function 82976
Value w11864(const Call& c) { (void)c;   const Value K_72696 = c.fn->held_()[0]; const Value q2_72697 = c.fn->held_()[1];  Value X_72700 = c[0]; 
return ({ const Value t163142 = get(K_72696, NM(78), SITE(109149)); ({ const Value t163143[] = {X_72700, get(q2_72697, NM(108), SITE(109150))}; invoke(t163142, NM(53), SITE(109151), t163143, uint32_t(2)); }); });
}
// bridgefishers 82987
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value K_72707 = c[0]; Value q2_72708 = c[1]; Value T4_72709 = c[2]; 
{ double j_72710 = 0.0;
for (; (j_72710 < 3.0); (j_72710 = (j_72710 + 1.0))) {
{
double a2_72711 = ((-3.0) + (j_72710 * 3.0)); Value P14_72712 = ({ const Value t163154[] = {K_72707, T4_72709}; call(G.small6_2477, undefined, t163154, uint32_t(2)); });
(void)({ const Value t163155 = K_72707; ({ const Value t163156[] = {add(get(q2_72708, NM(77), SITE(109156)), Value(a2_72711)), get(q2_72708, NM(108), SITE(109157)), ({ Obj* t163157 = object(4); copyInto(t163157, ({ const Value t163158 = K_72707; ({ const Value t163159[] = {({ Value t163160 = get(q2_72708, NM(110), SITE(109158)); add(t163160, Value(j_72710)); })}; invoke(t163158, NM(353), SITE(109159), t163159, uint32_t(1)); }); })); t163157->put(NM(143), Value((truthy(double(i32(j_72710) & i32(1.0))) ? 2.0 : 1.0))); t163157->put(NM(144), TX(8007)); t163157->put(NM(113), ((j_72710 == 1.0) ? TX(866) : TX(61))); Value{t163157}; })}; invoke(t163155, NM(125), SITE(109160), t163156, uint32_t(3)); }); });
double Y_72713 = ((j_72710 == 1.0) ? (-0.4) : 0.0); Value tip2_72714 = listed({({ const Value t163161 = P14_72712; ({ const Value t163162[] = {Value((a2_72711 + 1.5))}; invoke(t163161, NM(83), SITE(109161), t163162, uint32_t(1)); }); }), ({ const Value t163163 = P14_72712; ({ const Value t163164[] = {Value((2.9 + Y_72713))}; invoke(t163163, NM(241), SITE(109162), t163164, uint32_t(1)); }); })}); Value far7_72715 = listed({({ const Value t163165 = K_72707; ({ const Value t163166[] = {add(add(get(q2_72708, NM(77), SITE(109163)), Value(a2_72711)), Value(3.4)), Value(104.0)}; invoke(t163165, NM(296), SITE(109164), t163166, uint32_t(2)); }); }), ({ const Value t163167 = K_72707; ({ const Value t163168[] = {Value(0.0), Value(104.0)}; invoke(t163167, NM(297), SITE(109165), t163168, uint32_t(2)); }); })});
(void)({ const Value t163169 = P14_72712; ({ const Value t163170[] = {listed({listed({listed({Value((a2_72711 + 0.22)), Value((1.0 + Y_72713))}), listed({Value((a2_72711 + 1.5)), Value((2.9 + Y_72713))})})}), ({ const Value t163171 = K_72707; ({ const Value t163172[] = {get(K_72707, NM(48), SITE(109166)), Value(0.8)}; invoke(t163171, NM(233), SITE(109167), t163172, uint32_t(2)); }); }), Value(0.9)}; invoke(t163169, NM(246), SITE(109168), t163170, uint32_t(3)); }); });
(void)({ Value t163176 = get(K_72707, NM(128), SITE(109171)); ({ const Value t163175 = ({ const Value t163173 = K_72707; ({ const Value t163174[] = {get(K_72707, NM(48), SITE(109169)), Value(0.45)}; invoke(t163173, NM(233), SITE(109170), t163174, uint32_t(2)); }); }); set(t163176, NM(158), t163175, SITE(109172)); t163175; }); });
(void)({ const double t163177 = 0.6; set(get(K_72707, NM(128), SITE(109173)), NM(162), Value(t163177), SITE(109174)); t163177; });
(void)({ const Value t163178 = get(K_72707, NM(128), SITE(109175)); invoke(t163178, NM(159), SITE(109176), nullptr, uint32_t(0)); });
(void)({ const Value t163179 = get(K_72707, NM(128), SITE(109177)); ({ Arr* t163180 = array(1); spread(t163180, tip2_72714); const Value t163180r = invoke(t163179, NM(166), SITE(109178), t163180->a, uint32_t(t163180->n)); keep(t163180); t163180r; }); });
(void)({ const Value t163181 = get(K_72707, NM(128), SITE(109179)); ({ Arr* t163182 = array(3); t163182->push(({ Value t163184 = element(tip2_72714, 0.0); add(t163184, Value((({ Value t163183 = element(far7_72715, 0.0); (num(t163183) - num(element(tip2_72714, 0.0))); }) * 0.7))); })); t163182->push(element(tip2_72714, 1.0)); spread(t163182, far7_72715); const Value t163182r = invoke(t163181, NM(212), SITE(109180), t163182->a, uint32_t(t163182->n)); keep(t163182); t163182r; }); });
(void)({ const Value t163185 = get(K_72707, NM(128), SITE(109181)); invoke(t163185, NM(163), SITE(109182), nullptr, uint32_t(0)); });
(void)({ const Value t163186 = P14_72712; ({ const Value t163187[] = {Value((a2_72711 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t163188 = T4_72709; ({ const Value t163189[] = {({ Value t163191 = G.SHADE_2472; element(t163191, Jmod(num(({ double t163190 = j_72710; add(Value(t163190), get(q2_72708, NM(110), SITE(109183))); })), 6.0)); })}; invoke(t163188, NM(161), SITE(109184), t163189, uint32_t(1)); }); })}; invoke(t163186, NM(82), SITE(109185), t163187, uint32_t(5)); }); });
}
} }
return undefined;
}
// buildsite 84509
Value w11965(const Call& c) { Globals& G = *now_; (void)c;     Value K_73301 = c[0]; Value i_73302 = c[1]; Value T4_73303 = c[2]; 
Value P14_73304 = ({ const Value t164782[] = {K_73301, i_73302, T4_73303}; call(G.PT3_2541, undefined, t164782, uint32_t(3)); }); const Value t164783 = T4_73303; needObject(t164783); Value mat5_73305 = get(t164783, NM(240), SITE(110189)); Value r_73306 = get(t164783, NM(126), SITE(110190)); Value con_73307 = ({ const Value t164784[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_73305, undefined, t164784, uint32_t(1)); }); double done2_73308 = (11.0 + double(i32((num(({ const Value t164785[] = {Value(1.0)}; call(r_73306, undefined, t164785, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_73309 = 24.0;
(void)({ const Value t164786 = P14_73304; ({ const Value t164787[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_73309 * 3.4)), ({ const Value t164788[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_73305, undefined, t164788, uint32_t(1)); })}; invoke(t164786, NM(82), SITE(110191), t164787, uint32_t(5)); }); });
(void)({ const Value t164789[] = {K_73301, P14_73304, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_73309 * 3.4) - 7.0)), Value(7.0), Value((n3_73309 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_73302, NM(106), SITE(110192)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2549, undefined, t164789, uint32_t(12)); });
(void)({ const Value t164790 = P14_73304; ({ const Value t164791[] = {({ const Value t164792 = global(NM(154), SITE(110193)); ({ const Value t164793[] = {made(SHAPE(11), {Value((n3_73309 - 2.0))}), Value(function(w11966, "", 2, {}, 2))}; invoke(t164792, NM(100), SITE(110194), t164793, uint32_t(2)); }); }), ({ const Value t164794[] = {G.CREAM3_2539}; call(mat5_73305, undefined, t164794, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_73304, NM(235), SITE(110195))))))}; invoke(t164790, NM(246), SITE(110196), t164791, uint32_t(3)); }); });
{ double e_73317 = 0.0;
for (; (e_73317 < done2_73308); (e_73317 = (e_73317 + 1.0))) {
{
double y_73318 = (e_73317 * 3.4);
(void)({ const Value t164796 = P14_73304; ({ const Value t164797[] = {Value(6.0), Value((y_73318 + 3.0)), Value(24.0), Value(0.45), con_73307}; invoke(t164796, NM(82), SITE(110197), t164797, uint32_t(5)); }); });
(void)({ const Value t164798 = P14_73304; ({ const Value t164799[] = {({ const Value t164800 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t164801[] = {Value(function(w11967, "", 1, {Value(y_73318)}, 2))}; invoke(t164800, NM(16), SITE(110198), t164801, uint32_t(1)); }); }), con_73307, Value(Jmax(1.2, (0.7 * num(get(P14_73304, NM(235), SITE(110199))))))}; invoke(t164798, NM(246), SITE(110200), t164799, uint32_t(3)); }); });
if ((e_73317 < (done2_73308 - 5.0))) {
(void)({ const Value t164802 = P14_73304; ({ const Value t164803[] = {Value(6.4), Value((y_73318 + 0.1)), Value(23.2), Value(2.9), ({ const Value t164804 = K_73301; ({ const Value t164805[] = {({ const Value t164806 = K_73301; ({ const Value t164807[] = {({ const Value t164808 = get(K_73301, NM(171), SITE(110201)); ({ const Value t164809[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t164808, NM(267), SITE(110202), t164809, uint32_t(1)); }); }), get(get(K_73301, NM(171), SITE(110203)), NM(274), SITE(110204)), Value(0.2)}; invoke(t164806, NM(234), SITE(110205), t164807, uint32_t(3)); }); })}; invoke(t164804, NM(233), SITE(110206), t164805, uint32_t(1)); }); }), Value(false)}; invoke(t164802, NM(82), SITE(110207), t164803, uint32_t(6)); }); });
} else {
if ((e_73317 < (done2_73308 - 2.0))) {
(void)({ const Value t164810 = P14_73304; ({ const Value t164811[] = {Value(6.2), Value((y_73318 + 0.1)), Value(11.0), Value(2.8), ({ const Value t164812[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_73305, undefined, t164812, uint32_t(1)); }), Value(false)}; invoke(t164810, NM(82), SITE(110208), t164811, uint32_t(6)); }); });
}
}
}
} }
double X_73310 = 34.0; double H6_73311 = ((done2_73308 * 3.4) + 24.0); Value crane3_73312 = ({ const Value t164813[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_73305, undefined, t164813, uint32_t(1)); });
(void)({ const Value t164814 = P14_73304; ({ const Value t164815[] = {({ Arr* t164816 = array(3); t164816->push(listed({listed({Value((X_73310 - 0.9)), Value(0.0)}), listed({Value((X_73310 - 0.9)), Value(H6_73311)})})); t164816->push(listed({listed({Value((X_73310 + 0.9)), Value(0.0)}), listed({Value((X_73310 + 0.9)), Value(H6_73311)})})); spread(t164816, ({ const Value t164817 = global(NM(154), SITE(110209)); ({ const Value t164818[] = {made(SHAPE(11), {Value(double(i32((H6_73311 / 3.0)) | i32(0.0)))}), Value(function(w11968, "", 2, {Value(X_73310)}, 2))}; invoke(t164817, NM(100), SITE(110210), t164818, uint32_t(2)); }); })); Value{t164816}; }), crane3_73312, Value(1.0)}; invoke(t164814, NM(246), SITE(110211), t164815, uint32_t(3)); }); });
double g_73313 = (1.0 + (0.16 * std::sin(num(({ double t164819 = (num(get(K_73301, NM(123), SITE(110212))) * 0.05); add(Value(t164819), get(i_73302, NM(106), SITE(110213))); }))))); double a2_73314 = (X_73310 - (44.0 * g_73313));
(void)({ const Value t164820 = P14_73304; ({ const Value t164821[] = {listed({listed({listed({Value(a2_73314), Value(H6_73311)}), listed({Value((X_73310 + 13.0)), Value(H6_73311)})}), listed({listed({Value(a2_73314), Value(H6_73311)}), listed({Value(X_73310), Value((H6_73311 + 7.0))})}), listed({listed({Value((X_73310 + 13.0)), Value(H6_73311)}), listed({Value(X_73310), Value((H6_73311 + 7.0))})}), listed({listed({Value(X_73310), Value(H6_73311)}), listed({Value(X_73310), Value((H6_73311 + 7.0))})}), listed({listed({Value(a2_73314), Value((H6_73311 + 1.4))}), listed({Value(X_73310), Value((H6_73311 + 1.4))})})}), crane3_73312, Value(1.4)}; invoke(t164820, NM(246), SITE(110214), t164821, uint32_t(3)); }); });
(void)({ const Value t164822 = P14_73304; ({ const Value t164823[] = {Value((X_73310 + 9.0)), Value((H6_73311 - 3.0)), Value(4.0), Value(3.0), con_73307}; invoke(t164822, NM(82), SITE(110215), t164823, uint32_t(5)); }); });
(void)({ const Value t164824 = P14_73304; ({ const Value t164825[] = {listed({listed({listed({Value((a2_73314 + 14.0)), Value(H6_73311)}), listed({Value((a2_73314 + 14.0)), Value(((H6_73311 - 16.0) - (6.0 * std::sin((num(get(K_73301, NM(123), SITE(110216))) * 0.1)))))})})}), ({ const Value t164826[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_73305, undefined, t164826, uint32_t(1)); }), Value(0.8)}; invoke(t164824, NM(246), SITE(110217), t164825, uint32_t(3)); }); });
(void)({ const Value t164827 = P14_73304; ({ const Value t164828[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t164829[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73305, undefined, t164829, uint32_t(1)); })}; invoke(t164827, NM(82), SITE(110218), t164828, uint32_t(5)); }); });
(void)({ const Value t164830 = P14_73304; ({ const Value t164831[] = {TX(8341), Value(4.0), Value(0.8), Value(1.2), ({ const Value t164832 = K_73301; ({ const Value t164833[] = {G.WHITE16_2532, Value(0.95)}; invoke(t164832, NM(233), SITE(110219), t164833, uint32_t(2)); }); })}; invoke(t164830, NM(37), SITE(110220), t164831, uint32_t(5)); }); });
(void)({ const Value t164834[] = {K_73301, P14_73304, listed({listed({Value(X_73310), Value((H6_73311 + 7.0))}), listed({Value(a2_73314), Value(H6_73311)}), listed({Value((X_73310 + 13.0)), Value(H6_73311)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t164834, uint32_t(4)); });
(void)({ const Value t164835[] = {K_73301, P14_73304, ({ const Value t164836 = global(NM(154), SITE(110221)); ({ const Value t164837[] = {made(SHAPE(11), {Value(done2_73308)}), Value(function(w11969, "", 2, {}, 2))}; invoke(t164836, NM(100), SITE(110222), t164837, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2289, undefined, t164835, uint32_t(4)); });
return undefined;
}
// axle 85199
Value f12033(Value x_73807, double k_73808, Value P14_73799, double y_73803, Value mat5_73800) { if (missing(k_73808)) k_73808 = 0.46; 
(void)({ const Value t166468 = P14_73799; ({ const Value t166469[] = {x_73807, Value(((y_73803 + k_73808) - 0.1)), Value(k_73808), ({ const Value t166470[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_73800, undefined, t166470, uint32_t(1)); })}; invoke(t166468, NM(231), SITE(111059), t166469, uint32_t(4)); }); });
return undefined;
}
// function 85740
Value w12091(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74179 = c.fn->held_()[0]; const Value q2_74180 = c.fn->held_()[1]; const double dir_74182 = num(c.fn->held_()[2]); const Value u_74183 = c.fn->held_()[3]; const Value T4_74181 = c.fn->held_()[4];   
{ double e_74189 = 0.0;
for (; (e_74189 < 6.0); (e_74189 = (e_74189 + 1.0))) {
(void)({ const Value t167667 = K_74179; ({ const Value t167668[] = {({ Value t167670 = get(q2_74180, NM(77), SITE(111720)); add(t167670, Value((dir_74182 * ({ double t167669 = (num(u_74183) - (truthy(e_74189) ? 1.6 : 0.0)); (t167669 - (e_74189 * 0.8)); })))); }), ({ Value t167671 = get(q2_74180, NM(108), SITE(111721)); add(t167671, Value((Jmod(e_74189, 3.0) * 0.4))); }), ({ Obj* t167672 = object(4); copyInto(t167672, ({ const Value t167673 = K_74179; ({ const Value t167674[] = {({ Value t167675 = get(q2_74180, NM(110), SITE(111722)); add(t167675, Value(e_74189)); })}; invoke(t167673, NM(353), SITE(111723), t167674, uint32_t(1)); }); })); t167672->put(NM(114), Value(dir_74182)); t167672->put(NM(111), Value(({ double t167676 = (num(u_74183) * 4.0); (t167676 + e_74189); }))); copyInto(t167672, (truthy(e_74189) ? Value(object()) : made(SHAPE(165), {TX(8371), TX(8371)}))); Value{t167672}; })}; invoke(t167667, NM(125), SITE(111724), t167668, uint32_t(3)); }); });
} }
const Value t167679 = listOf(({ const Value t167677[] = {K_74179, ({ Value t167678 = get(q2_74180, NM(77), SITE(111725)); add(t167678, Value((dir_74182 * num(add(u_74183, Value(0.5)))))); }), get(q2_74180, NM(108), SITE(111726))}; call(G.foot4_2280, undefined, t167677, uint32_t(3)); })); Value x_74185 = element(t167679, 0.0); Value y_74186 = element(t167679, 1.0); Value m3_74187 = element(t167679, 2.0); Value P14_74188 = ({ const Value t167680[] = {K_74179, x_74185, y_74186, m3_74187, get(T4_74181, NM(239), SITE(111727)), Value(dir_74182)}; call(G.pen5_2238, undefined, t167680, uint32_t(6)); });
(void)({ const Value t167681 = P14_74188; ({ const Value t167682[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t167683 = K_74179; ({ const Value t167684[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t167683, NM(233), SITE(111728), t167684, uint32_t(1)); }); })}; invoke(t167681, NM(82), SITE(111729), t167682, uint32_t(5)); }); });
(void)({ const Value t167685 = P14_74188; ({ const Value t167686[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t167687 = T4_74181; ({ const Value t167688[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t167687, NM(161), SITE(111730), t167688, uint32_t(1)); }); }), Value(1.0)}; invoke(t167685, NM(246), SITE(111731), t167686, uint32_t(3)); }); });
(void)({ const Value t167689[] = {K_74179, ({ const Value t167690 = P14_74188; ({ const Value t167691[] = {Value(0.0)}; invoke(t167690, NM(83), SITE(111732), t167691, uint32_t(1)); }); }), ({ const Value t167692 = P14_74188; ({ const Value t167693[] = {Value(0.83)}; invoke(t167692, NM(241), SITE(111733), t167693, uint32_t(1)); }); }), Value((6.0 * num(m3_74187))), G.WARM16_2533, Value(0.6)}; call(G.glow2_2239, undefined, t167689, uint32_t(6)); });
return undefined;
}
// species 86416
Value w12156(const Call& c) { (void)c;     Value r_74436 = c[0]; 
return (less(r_74436, Value(0.34), 0) ? listed({TX(8366), Value(6.0), Value(13.0)}) : (less(r_74436, Value(0.6), 0) ? listed({TX(2059), Value(4.0), Value(9.0)}) : (less(r_74436, Value(0.84), 0) ? listed({TX(8399), Value(1.4), Value(2.4)}) : listed({TX(2095), Value(2.0), Value(4.0)}))));
}
// function 86819
Value w12185(const Call& c) { (void)c;     Value e_74465 = c[0]; 
return Value(less(get(e_74465, NM(203), SITE(112075)), Value(0.1), 1));
}
// function 87190
Value w12213(const Call& c) { (void)c;      
return Value(0.0);
}
// css32 89294
Value w12423(const Call& c) { (void)c;     Value q2_75475 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_75475, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75475, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75475, 2.0))) | i32(0.0))), TX(21)});
}
// PX 89612
Value w12438(const Call& c) { (void)c;   const double S37_75529 = num(c.fn->held_()[0]);  Value x_75532 = c[0]; 
return Value((num(x_75532) * S37_75529));
}
// cabin 91209
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75711 = c[0]; Value w_75712 = c[1]; Value h4_75713 = c[2]; Value sd_75714 = c[3]; 
(void)({ const Value t170776[] = {B12_75711, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2819, undefined, t170776, uint32_t(3)); });
(void)({ const Value t170777 = B12_75711; ({ const Value t170778[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t170779 = B12_75711; ({ const Value t170780[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t170779, NM(101), SITE(113534), t170780, uint32_t(3)); }); }), Value(0.8)}; invoke(t170777, NM(82), SITE(113535), t170778, uint32_t(6)); }); });
(void)({ const Value t170781 = B12_75711; ({ const Value t170782[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170781, NM(82), SITE(113536), t170782, uint32_t(5)); }); });
(void)({ const Value t170783 = B12_75711; ({ const Value t170784[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170783, NM(82), SITE(113537), t170784, uint32_t(5)); }); });
{ double e_75715 = 0.0;
for (; (e_75715 < 3.0); (e_75715 = (e_75715 + 1.0))) {
{
(void)({ const Value t170786 = B12_75711; ({ const Value t170787[] = {Value((1.3 + (e_75715 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t170786, NM(82), SITE(113538), t170787, uint32_t(6)); }); });
(void)({ const Value t170788 = B12_75711; ({ const Value t170789[] = {Value((1.36 + (e_75715 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t170790 = B12_75711; ({ const Value t170791[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t170790, NM(101), SITE(113539), t170791, uint32_t(3)); }); }), Value(0.0)}; invoke(t170788, NM(82), SITE(113540), t170789, uint32_t(6)); }); });
}
} }
(void)({ const Value t170792 = B12_75711; ({ const Value t170793[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170792, NM(82), SITE(113541), t170793, uint32_t(6)); }); });
{ double e_75716 = 0.0;
for (; (e_75716 < 6.0); (e_75716 = (e_75716 + 1.0))) {
(void)({ const Value t170795 = B12_75711; ({ const Value t170796[] = {Value(((-3.68) + (Jmod(e_75716, 3.0) * 0.6))), Value((2.75 + ((e_75716 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t170797 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t170797, Jmod(num(add(Value(e_75716), sd_75714)), 3.0)); }), Value(0.0)}; invoke(t170795, NM(82), SITE(113542), t170796, uint32_t(6)); }); });
} }
(void)({ const Value t170798 = B12_75711; ({ const Value t170799[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_75714, Value(1.4)}; invoke(t170798, NM(71), SITE(113543), t170799, uint32_t(6)); }); });
(void)({ const Value t170800 = B12_75711; ({ const Value t170801[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t170800, NM(48), SITE(113544), t170801, uint32_t(3)); }); });
(void)({ const Value t170802 = B12_75711; ({ const Value t170803[] = {TX(8520), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170802, NM(37), SITE(113545), t170803, uint32_t(5)); }); });
(void)({ const Value t170804[] = {B12_75711, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2818, undefined, t170804, uint32_t(2)); });
return undefined;
}
// sunmast 91845
Value w12536(const Call& c) { Globals& G = *now_; (void)c;     Value K_75888 = c[0]; Value i_75889 = c[1]; Value T4_75890 = c[2]; 
Value P14_75891 = ({ const Value t171164[] = {K_75888, i_75889, T4_75890}; call(G.begin2_2897, undefined, t171164, uint32_t(3)); }); Value mat5_75892 = ({ const Value t171165[] = {K_75888, T4_75890}; call(G.matOf_2914, undefined, t171165, uint32_t(2)); }); double n3_75893 = (3.0 + Jmod(num(get(i_75889, NM(106), SITE(113759))), 3.0));
{ double e_75894 = 0.0;
for (; (e_75894 < n3_75893); (e_75894 = (e_75894 + 1.0))) {
{
double x_75895 = ((e_75894 - ((n3_75893 - 1.0) / 2.0)) * 27.0); double h4_75896 = (24.0 + (5.0 * num(({ const Value t171167[] = {get(i_75889, NM(106), SITE(113760)), Value(e_75894)}; call(G.hash_224, undefined, t171167, uint32_t(2)); })))); double a2_75897 = (0.35 + (0.65 * std::fabs(std::cos(({ double t171171 = ({ Value t171170 = get(get(get(K_75888, NM(321), SITE(113761)), NM(262), SITE(113762)), NM(327), SITE(113763)); (num(t171170) - num(({ const Value t171168 = get(K_75888, NM(119), SITE(113764)); ({ const Value t171169[] = {get(i_75889, NM(77), SITE(113765))}; invoke(t171168, NM(411), SITE(113766), t171169, uint32_t(1)); }); }))); }); (t171171 + (e_75894 * 0.04)); }))))); double w_75898 = (4.4 * a2_75897);
(void)({ const Value t171172 = P14_75891; ({ const Value t171173[] = {listed({listed({listed({Value((x_75895 - 3.4)), Value(0.0)}), listed({Value(x_75895), Value(4.0)})}), listed({listed({Value((x_75895 + 3.4)), Value(0.0)}), listed({Value(x_75895), Value(4.0)})}), listed({listed({Value(x_75895), Value(0.0)}), listed({Value(x_75895), Value((h4_75896 + 1.4))})})}), ({ const Value t171174[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_75892, undefined, t171174, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75891, NM(235), SITE(113767))))))}; invoke(t171172, NM(246), SITE(113768), t171173, uint32_t(3)); }); });
(void)({ const Value t171175 = P14_75891; ({ const Value t171176[] = {Value((x_75895 - w_75898)), Value(5.4), Value((2.0 * w_75898)), Value((h4_75896 - 5.4)), ({ const Value t171177[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_75892, undefined, t171177, uint32_t(1)); })}; invoke(t171175, NM(82), SITE(113769), t171176, uint32_t(5)); }); });
Value l_75899 = listed({listed({listed({Value(x_75895), Value(5.4)}), listed({Value(x_75895), Value(h4_75896)})})});
{ double y_75900 = 8.0;
for (; (y_75900 < h4_75896); (void)(y_75900 = (y_75900 + 3.0))) {
(void)({ const Value t171179 = l_75899; ({ const Value t171180[] = {listed({listed({Value((x_75895 - w_75898)), Value(y_75900)}), listed({Value((x_75895 + w_75898)), Value(y_75900)})})}; invoke(t171179, NM(2), SITE(113770), t171180, uint32_t(1)); }); });
} }
(void)({ const Value t171181 = P14_75891; ({ const Value t171182[] = {l_75899, ({ const Value t171183[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_75892, undefined, t171183, uint32_t(1)); }), Value(0.7)}; invoke(t171181, NM(246), SITE(113771), t171182, uint32_t(3)); }); });
if (less(get(get(K_75888, NM(171), SITE(113772)), NM(282), SITE(113773)), Value(0.1), 1)) {
{
(void)({ const Value t171184 = get(K_75888, NM(128), SITE(113774)); const Value t171186 = get(t171184, NM(45), SITE(113775)); const double t171187 = (num(t171186) * (0.3 * num(get(get(K_75888, NM(171), SITE(113776)), NM(282), SITE(113777))))); set(t171184, NM(45), Value(t171187), SITE(113778)); t171187; });
(void)({ const Value t171188 = P14_75891; ({ const Value t171189[] = {listed({listed({Value((x_75895 - w_75898)), Value(9.0)}), listed({Value((x_75895 + w_75898)), Value(14.0)}), listed({Value((x_75895 + w_75898)), Value(19.0)}), listed({Value((x_75895 - w_75898)), Value(14.0)})}), ({ const Value t171190[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_75892, undefined, t171190, uint32_t(1)); }), Value(false)}; invoke(t171188, NM(245), SITE(113779), t171189, uint32_t(3)); }); });
(void)({ const Value t171191 = get(K_75888, NM(128), SITE(113780)); const Value t171193 = get(t171191, NM(45), SITE(113781)); const double t171194 = (num(t171193) / (0.3 * num(get(get(K_75888, NM(171), SITE(113782)), NM(282), SITE(113783))))); set(t171191, NM(45), Value(t171194), SITE(113784)); t171194; });
}
}
(void)({ const Value t171195[] = {K_75888, P14_75891, Value(x_75895), Value((h4_75896 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_75894 * 0.7))}; call(G.blinker_2915, undefined, t171195, uint32_t(7)); });
}
} }
return undefined;
}
// function 91963
Value w12540(const Call& c) { (void)c;   const Value K_75915 = c.fn->held_()[0]; const Value i_75916 = c.fn->held_()[1];  Value q2_75943 = c[0]; 
return ({ const Value t171439 = get(K_75915, NM(78), SITE(113925)); ({ const Value t171440[] = {q2_75943, Value((num(get(i_75916, NM(108), SITE(113926))) - 6.0))}; invoke(t171439, NM(53), SITE(113927), t171440, uint32_t(2)); }); });
}
// H6 92384
double f12566(Value u_76139) { 
return (5.1 + (0.7 * num(u_76139)));
}
Value w12566(const Call& c) { (void)c;  return Value(f12566(c[0])); }
// function 93261
Value w12629(const Call& c) { (void)c;   const Value A3_76461 = c.fn->held_()[0]; const Value B12_76462 = c.fn->held_()[1];  Value __76467 = c[0]; Value e_76468 = c[1]; 
return f12628(Value((num(e_76468) / 16.0)), A3_76461, B12_76462);
}
// trees 96343
Value w12836(const Call& c) { (void)c;     Value K_77548 = c[0]; Value P14_77549 = c[1]; Value l_77550 = c[2]; Value seed2_77551 = c[3]; 
return ({ const Value t174829 = l_77550; ({ const Value t174830[] = {Value(function(w12837, "", 2, {K_77548, P14_77549, seed2_77551}, 2))}; invoke(t174829, NM(21), SITE(115757), t174830, uint32_t(1)); }); });
}
// function 97095
Value w12850(const Call& c) { (void)c;   const Value k_77667 = c.fn->held_()[0];  Value q2_77669 = c[0]; Value e_77670 = c[1]; 
return Value(((num(q2_77669) - ((num(k_77667) * (num(e_77670) - 15.0)) * 100.0)) - 2.0));
}
// mikan 97419
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value K_77908 = c[0]; Value i_77909 = c[1]; Value T4_77910 = c[2]; 
Value P14_77911 = ({ const Value t175835[] = {K_77908, T4_77910}; call(G.at6_3069, undefined, t175835, uint32_t(2)); }); Value f3_77912 = ({ const Value t175836[] = {K_77908}; call(G.near6_2235, undefined, t175836, uint32_t(1)); }); Value s2_77913 = get(i_77909, NM(106), SITE(116273)); Value d_77914 = ({ const Value t175837[] = {K_77908}; call(G.dayOf2_2950, undefined, t175837, uint32_t(1)); }); double ripe_77915 = ({ double t175841 = ({ Value t175840 = ({ const Value t175838[] = {d_77914, Value(285.0), Value(320.0)}; call(G.ease_223, undefined, t175838, uint32_t(3)); }); (num(t175840) * (1.0 - num(({ const Value t175839[] = {d_77914, Value(350.0), Value(364.0)}; call(G.ease_223, undefined, t175839, uint32_t(3)); })))); }); (t175841 + (less(d_77914, Value(25.0), 0) ? (1.0 - (num(d_77914) / 25.0)) : 0.0)); });
{ double y2_77921 = 2.0;
for (; (y2_77921 >= 0.0); (y2_77921 = (y2_77921 - 1.0))) {
{
(void)({ const Value t175843 = P14_77911; ({ const Value t175844[] = {Value(((-22.0) + (y2_77921 * 2.0))), Value(((y2_77921 * 3.0) - 0.9)), Value((44.0 - (y2_77921 * 4.0))), Value(1.1), ({ const Value t175845[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_77912, undefined, t175845, uint32_t(1)); })}; invoke(t175843, NM(82), SITE(116274), t175844, uint32_t(5)); }); });
{ double e_77922 = 0.0;
for (; ({ double t175847 = e_77922; (t175847 < (10.0 - y2_77921)); }); (e_77922 = (e_77922 + 1.0))) {
{
Value a3_77923 = ({ double t175850 = ({ double t175848 = ((-20.0) + (y2_77921 * 2.0)); (t175848 + (e_77922 * 4.4)); }); add(Value(t175850), ({ const Value t175849[] = {s2_77913, Value(e_77922), Value(y2_77921)}; call(G.hash_224, undefined, t175849, uint32_t(3)); })); });
(void)({ const Value t175851 = P14_77911; ({ const Value t175852[] = {({ const Value t175853[] = {({ Value t175854 = add(s2_77913, Value((e_77922 * 3.0))); add(t175854, Value(y2_77921)); }), a3_77923, Value(((y2_77921 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t175853, uint32_t(7)); }), ({ const Value t175855[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_77912, undefined, t175855, uint32_t(1)); })}; invoke(t175851, NM(245), SITE(116275), t175852, uint32_t(2)); }); });
if ((ripe_77915 > 0.05)) {
{
{ double k_77924 = 0.0;
for (; (k_77924 < 9.0); (k_77924 = (k_77924 + 1.0))) {
if (less(({ const Value t175857[] = {s2_77913, Value(({ double t175858 = (e_77922 * 9.0); (t175858 + k_77924); })), Value(y2_77921)}; call(G.hash_224, undefined, t175857, uint32_t(3)); }), Value(ripe_77915), 0)) {
(void)({ const Value t175859 = P14_77911; ({ const Value t175860[] = {add(a3_77923, Value((2.6 * (num(({ const Value t175861[] = {s2_77913, Value(k_77924), Value(e_77922)}; call(G.hash_224, undefined, t175861, uint32_t(3)); })) - 0.5)))), Value(({ double t175863 = ((y2_77921 * 3.0) + 0.9); (t175863 + (1.7 * num(({ const Value t175862[] = {s2_77913, Value((k_77924 + 9.0)), Value(e_77922)}; call(G.hash_224, undefined, t175862, uint32_t(3)); })))); })), Value(0.17), ({ const Value t175864[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_77912, undefined, t175864, uint32_t(1)); }), Value(false)}; invoke(t175859, NM(231), SITE(116276), t175860, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t175865 = P14_77911; ({ const Value t175866[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t175867[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_77912, undefined, t175867, uint32_t(1)); }), Value(1.4)}; invoke(t175865, NM(246), SITE(116277), t175866, uint32_t(3)); }); });
double u_77916 = Jmod(num(({ double t175870 = (num(get(K_77908, NM(123), SITE(116278))) * 0.02); add(Value(t175870), ({ const Value t175868 = T4_77910; ({ const Value t175869[] = {Value(2.0)}; invoke(t175868, NM(126), SITE(116279), t175869, uint32_t(1)); }); })); })), 1.0); double a2_77917 = Jmin(Jmin(1.0, (u_77916 * 9.0)), ((1.0 - u_77916) * 9.0)); Value g_77918 = get(get(K_77908, NM(128), SITE(116280)), NM(45), SITE(116281));
(void)({ Value t175872 = get(K_77908, NM(128), SITE(116282)); ({ const double t175871 = (num(g_77918) * a2_77917); set(t175872, NM(45), Value(t175871), SITE(116283)); t175871; }); });
double x_77919 = ((-23.0) + (46.0 * u_77916)); double y_77920 = (0.4 + ((8.2 * (x_77919 + 24.0)) / 48.0));
(void)({ const Value t175873 = P14_77911; ({ const Value t175874[] = {Value((x_77919 - 1.0)), Value((y_77920 + 0.15)), Value(2.0), Value(0.8), ({ const Value t175875[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_77912, undefined, t175875, uint32_t(1)); })}; invoke(t175873, NM(82), SITE(116284), t175874, uint32_t(5)); }); });
(void)({ const Value t175876 = P14_77911; ({ const Value t175877[] = {Value((x_77919 - 3.4)), Value((y_77920 - 0.25)), Value(2.0), Value(0.7), ({ const Value t175878[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_77912, undefined, t175878, uint32_t(1)); })}; invoke(t175876, NM(82), SITE(116285), t175877, uint32_t(5)); }); });
(void)({ const Value t175879 = g_77918; set(get(K_77908, NM(128), SITE(116286)), NM(45), t175879, SITE(116287)); t175879; });
return undefined;
}
// squidboats 97561
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value K_78020 = c[0]; Value i_78021 = c[1]; Value T4_78022 = c[2]; 
const Value t176192 = K_78020; needObject(t176192); Value L3_78023 = get(t176192, NM(171), SITE(116473)); Value y_78024 = ({ const Value t176193 = K_78020; ({ const Value t176194[] = {Value(0.0), get(i_78021, NM(108), SITE(116474))}; invoke(t176193, NM(297), SITE(116475), t176194, uint32_t(2)); }); }); double n3_78025 = 7.0;
{ double e_78026 = 0.0;
for (; (e_78026 < n3_78025); (e_78026 = (e_78026 + 1.0))) {
{
Value x_78027 = ({ Value t176200 = get(T4_78022, NM(83), SITE(116476)); add(t176200, Value(({ double t176199 = ({ double t176198 = ((e_78026 - (n3_78025 / 2.0)) * 230.0); (t176198 + (170.0 * num(({ const Value t176196 = T4_78022; ({ const Value t176197[] = {Value(e_78026)}; invoke(t176196, NM(126), SITE(116477), t176197, uint32_t(1)); }); })))); }); (t176199 * num(get(T4_78022, NM(235), SITE(116478)))); }))); });
if (less(({ const Value t176201[] = {K_78020}; call(G.eve3_2962, undefined, t176201, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t176205 = get(K_78020, NM(128), SITE(116480)); ({ const Value t176204 = ({ const Value t176202 = T4_78022; ({ const Value t176203[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t176202, NM(240), SITE(116479), t176203, uint32_t(1)); }); }); set(t176205, NM(25), t176204, SITE(116481)); t176204; }); });
(void)({ const Value t176206 = get(K_78020, NM(128), SITE(116482)); ({ const Value t176207[] = {Value((num(x_78027) - 2.6)), Value((num(y_78024) - 1.8)), Value(5.2), Value(1.8)}; invoke(t176206, NM(44), SITE(116483), t176207, uint32_t(4)); }); });
}
}
if (less(({ const Value t176208[] = {K_78020}; call(G.eve3_2962, undefined, t176208, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t176209[] = {K_78020, x_78027, Value((num(y_78024) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t176210[] = {K_78020}; call(G.eve3_2962, undefined, t176210, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t176209, uint32_t(6)); });
(void)({ Value t176215 = get(K_78020, NM(128), SITE(116485)); ({ const Value t176214 = ({ const Value t176211 = K_78020; ({ const Value t176212[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t176213[] = {K_78020}; call(G.eve3_2962, undefined, t176213, uint32_t(1)); })}; invoke(t176211, NM(233), SITE(116484), t176212, uint32_t(2)); }); }); set(t176215, NM(25), t176214, SITE(116486)); t176214; }); });
(void)({ const Value t176216 = get(K_78020, NM(128), SITE(116487)); ({ const Value t176217[] = {Value((num(x_78027) - 2.4)), Value((num(y_78024) - 2.8)), Value(4.8), Value(1.4)}; invoke(t176216, NM(44), SITE(116488), t176217, uint32_t(4)); }); });
(void)({ Value t176222 = get(K_78020, NM(128), SITE(116490)); ({ const Value t176221 = ({ const Value t176218 = K_78020; ({ const Value t176219[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t176220[] = {K_78020}; call(G.eve3_2962, undefined, t176220, uint32_t(1)); }))))}; invoke(t176218, NM(233), SITE(116489), t176219, uint32_t(2)); }); }); set(t176222, NM(25), t176221, SITE(116491)); t176221; }); });
(void)({ const Value t176223 = get(K_78020, NM(128), SITE(116492)); ({ const Value t176224[] = {Value((num(x_78027) - 1.2)), y_78024, Value(2.4), Value(5.0)}; invoke(t176223, NM(44), SITE(116493), t176224, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// plain6 97941
Value w12929(const Call& c) { (void)c;     Value q2_78292 = c[0]; 
return Value((((less(get(q2_78292, NM(553), SITE(116873)), Value(0.5), 1) && less(get(q2_78292, NM(115), SITE(116874)), Value(1.02), 0)) && less(get(q2_78292, NM(235), SITE(116875)), Value(1.02), 0)) && equal(get(q2_78292, NM(4), SITE(116876)), Value(0.0))));
}
// fireworks 98878
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value K_78894 = c[0]; Value q2_78895 = c[1]; Value T4_78896 = c[2]; 
const Value t178785 = K_78894; needObject(t178785); Value c2_78897 = get(t178785, NM(128), SITE(117926)); Value L3_78898 = get(t178785, NM(171), SITE(117927)); Value C5_78899 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t178786[] = {K_78894}; call(G.eve3_2962, undefined, t178786, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t178787 = c2_78897; invoke(t178787, NM(31), SITE(117928), nullptr, uint32_t(0)); });
(void)({ const Value t178788 = TX(296); set(c2_78897, NM(220), t178788, SITE(117929)); t178788; });
{ Box* j_78900 = box(Value(0.0));
for (bool t178789 = false;; t178789 = true) { if (t178789) { j_78900 = box(j_78900->v); (j_78900->v = Value((num(j_78900->v) + 1.0)));
 } if (!less(j_78900->v, Value(4.0), 0)) break;
{
Value p_78901 = ({ double t178793 = ({ Value t178791 = get(K_78894, NM(123), SITE(117930)); (num(t178791) / (3.4 + (0.7 * num(({ const Value t178790[] = {get(q2_78895, NM(110), SITE(117931)), j_78900->v}; call(G.hash_224, undefined, t178790, uint32_t(2)); }))))); }); add(Value(t178793), ({ const Value t178792[] = {get(q2_78895, NM(110), SITE(117932)), j_78900->v, Value(1.0)}; call(G.hash_224, undefined, t178792, uint32_t(3)); })); }); double k_78902 = std::floor(num(p_78901)); double u_78903 = (num(p_78901) - k_78902); Value X_78905 = ({ Value t178795 = get(T4_78896, NM(7), SITE(117933)); add(t178795, Value(({ double t178794 = ((num(f13029(1.0, q2_78895, j_78900, k_78902)) - 0.5) * 210.0); (t178794 * num(get(T4_78896, NM(235), SITE(117934)))); }))); }); double H6_78906 = ({ double t178796 = (90.0 + (130.0 * num(f13029(2.0, q2_78895, j_78900, k_78902)))); (t178796 * num(get(T4_78896, NM(235), SITE(117935)))); });
if (less(f13029(9.0, q2_78895, j_78900, k_78902), Value(0.2), 0)) {
continue;
}
if ((u_78903 < 0.25)) {
{
double e2_78916 = (u_78903 / 0.25);
(void)({ const Value t178800 = ({ const Value t178797 = K_78894; ({ const Value t178798[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t178799[] = {K_78894}; call(G.eve3_2962, undefined, t178799, uint32_t(1)); }))))}; invoke(t178797, NM(233), SITE(117936), t178798, uint32_t(2)); }); }); set(c2_78897, NM(25), t178800, SITE(117937)); t178800; });
(void)({ const Value t178801 = c2_78897; ({ const Value t178802[] = {Value((num(X_78905) - 0.7)), Value((num(get(T4_78896, NM(8), SITE(117938))) - (H6_78906 * (1.0 - Jpow((1.0 - e2_78916), 2.0))))), Value(1.4), Value(5.0)}; invoke(t178801, NM(44), SITE(117939), t178802, uint32_t(4)); }); });
continue;
}
}
double e_78907 = ((u_78903 - 0.25) / 0.75); double R3_78908 = (({ double t178803 = (34.0 + (40.0 * num(f13029(3.0, q2_78895, j_78900, k_78902)))); (t178803 * num(get(T4_78896, NM(235), SITE(117940)))); }) * (1.0 - Jpow((1.0 - e_78907), 3.0))); double a2_78909 = (Jpow((1.0 - e_78907), 1.2) * num(({ const Value t178804[] = {K_78894}; call(G.eve3_2962, undefined, t178804, uint32_t(1)); }))); Value col_78910 = element(C5_78899, double(i32((num(f13029(4.0, q2_78895, j_78900, k_78902)) * 6.0)) | i32(0.0))); Value col2_78911 = element(C5_78899, double(i32((num(f13029(5.0, q2_78895, j_78900, k_78902)) * 6.0)) | i32(0.0))); double n3_78912 = 26.0; bool will_78913 = less(f13029(6.0, q2_78895, j_78900, k_78902), Value(0.3), 0); double fall3_78914 = (((e_78907 * e_78907) * (will_78913 ? 40.0 : 16.0)) * num(get(T4_78896, NM(235), SITE(117941))));
if ((e_78907 < 0.3)) {
(void)({ const Value t178805[] = {K_78894, X_78905, Value((num(get(T4_78896, NM(8), SITE(117942))) - H6_78906)), Value(((R3_78908 * 1.6) + 8.0)), col_78910, Value(((0.5 * (1.0 - (e_78907 / 0.3))) * num(({ const Value t178806[] = {K_78894}; call(G.eve3_2962, undefined, t178806, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t178805, uint32_t(6)); });
}
for (Walk t178807(listed({listed({Value(1.0), col_78910}), listed({Value(0.62), col2_78911})})); t178807.next();) { const Value t178808 = listOf(t178807.now()); Value rr2_78917 = element(t178808, 0.0); Value qq_78918 = element(t178808, 1.0);
{
(void)({ const Value t178809 = c2_78897; invoke(t178809, NM(159), SITE(117943), nullptr, uint32_t(0)); });
{ double s2_78919 = 0.0;
for (; (s2_78919 < n3_78912); (s2_78919 = (s2_78919 + 1.0))) {
{
Value A3_78920 = ({ double t178812 = ({ double t178811 = (s2_78919 / n3_78912); (t178811 * G.TAU53_2941); }); add(Value(t178812), f13029(7.0, q2_78895, j_78900, k_78902)); }); Value x_78921 = add(X_78905, Value(((std::cos(num(A3_78920)) * R3_78908) * num(rr2_78917)))); double y_78922 = (({ double t178813 = (num(get(T4_78896, NM(8), SITE(117944))) - H6_78906); (t178813 - ((std::sin(num(A3_78920)) * R3_78908) * num(rr2_78917))); }) + fall3_78914);
(void)({ const Value t178814 = c2_78897; ({ const Value t178815[] = {add(X_78905, Value((((std::cos(num(A3_78920)) * R3_78908) * num(rr2_78917)) * (will_78913 ? 0.5 : 0.8)))), Value((({ double t178816 = (num(get(T4_78896, NM(8), SITE(117945))) - H6_78906); (t178816 - (((std::sin(num(A3_78920)) * R3_78908) * num(rr2_78917)) * (will_78913 ? 0.5 : 0.8))); }) + (fall3_78914 * 0.8)))}; invoke(t178814, NM(166), SITE(117946), t178815, uint32_t(2)); }); });
(void)({ const Value t178817 = c2_78897; ({ const Value t178818[] = {x_78921, Value(y_78922)}; invoke(t178817, NM(165), SITE(117947), t178818, uint32_t(2)); }); });
}
} }
(void)({ const Value t178821 = ({ const Value t178819 = K_78894; ({ const Value t178820[] = {qq_78918, Value(a2_78909)}; invoke(t178819, NM(233), SITE(117948), t178820, uint32_t(2)); }); }); set(c2_78897, NM(158), t178821, SITE(117949)); t178821; });
(void)({ const double t178822 = 1.3; set(c2_78897, NM(162), Value(t178822), SITE(117950)); t178822; });
(void)({ const Value t178823 = c2_78897; invoke(t178823, NM(163), SITE(117951), nullptr, uint32_t(0)); });
}
}
if (({ Value t178824 = get(get(K_78894, NM(120), SITE(117952)), NM(376), SITE(117953)); !equal(t178824, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t178827 = ({ const Value t178825 = K_78894; ({ const Value t178826[] = {col_78910, Value((0.1 * a2_78909))}; invoke(t178825, NM(233), SITE(117954), t178826, uint32_t(2)); }); }); set(c2_78897, NM(25), t178827, SITE(117955)); t178827; });
(void)({ const Value t178828 = c2_78897; ({ const Value t178829[] = {Value((num(X_78905) - 12.0)), ({ const Value t178830 = K_78894; ({ const Value t178831[] = {Value(0.0), get(q2_78895, NM(108), SITE(117956))}; invoke(t178830, NM(297), SITE(117957), t178831, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t178828, NM(44), SITE(117958), t178829, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t178832 = c2_78897; invoke(t178832, NM(38), SITE(117959), nullptr, uint32_t(0)); });
return undefined;
}
// add8 99220
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value name_79162 = c[0]; Value q2_79163 = c[1]; Value can5_79164 = c[2]; 
for (Walk t179468(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t179468.next();) { Value k_79165 = t179468.now();
if (equal(Value(kindOf(element(q2_79163, k_79165))), TX(100))) {
(void)({ const Value t179470 = ({ const Value t179469[] = {element(q2_79163, k_79165)}; call(G.P29_3131, undefined, t179469, uint32_t(1)); }); put(q2_79163, k_79165, t179470); t179470; });
}
}
(void)({ const Value t179472 = G.CARS_723; const Value t179473 = name_79162; Value t179471 = element(t179472, t179473); if (!truthy(t179471)) { t179471 = q2_79163; put(t179472, t179473, t179471); } t179471; });
(void)({ const Value t179475 = G.CAN_755; const Value t179476 = name_79162; Value t179474 = element(t179475, t179476); if (!truthy(t179474)) { t179474 = can5_79164; put(t179475, t179476, t179474); } t179474; });
return undefined;
}
// tree 100697
Value w13186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79619 = c[0]; Value pick7_79620 = c[1]; Value j_79621 = c[2]; Value dress8_79622 = c[3]; 
Value T4_79623 = get(self, NM(219), SITE(118781)); Value key7_79624 = add(add(add(name_79619, pick7_79620), j_79621), dress8_79622);
Value q2_79625 = ({ const Value t180251 = get(T4_79623, NM(16), SITE(118782)); ({ const Value t180252[] = {key7_79624}; invoke(t180251, NM(176), SITE(118783), t180252, uint32_t(1)); }); });
if (truthy(q2_79625)) {
{
(void)({ Value t180254 = q2_79625; ({ const Value t180253 = get(self, NM(2277), SITE(118784)); set(t180254, NM(2876), t180253, SITE(118785)); t180253; }); });
return q2_79625;
}
}
Value n3_79626 = undefined;
if (less(get(get(T4_79623, NM(16), SITE(118786)), NM(177), SITE(118787)), Value(64.0), 0)) {
(void)(n3_79626 = get(get(T4_79623, NM(16), SITE(118788)), NM(177), SITE(118789)));
} else {
{
Value old3_79627 = null;
for (Walk t180255(get(T4_79623, NM(16), SITE(118790))); t180255.next();) { const Value t180256 = listOf(t180255.now()); Value k_79628 = element(t180256, 0.0); Value e_79629 = element(t180256, 1.0);
if ((!truthy(old3_79627) || ({ Value t180257 = get(e_79629, NM(2876), SITE(118791)); less(t180257, get(element(old3_79627, 1.0), NM(2876), SITE(118792)), 0); }))) {
(void)(old3_79627 = listed({k_79628, e_79629}));
}
}
(void)(n3_79626 = get(element(old3_79627, 1.0), NM(115), SITE(118793)));
(void)({ const Value t180258 = get(T4_79623, NM(16), SITE(118794)); ({ const Value t180259[] = {element(old3_79627, 0.0)}; invoke(t180258, NM(496), SITE(118795), t180259, uint32_t(1)); }); });
(void)({ const bool t180260 = true; set(self, NM(1041), Value(t180260), SITE(118796)); t180260; });
}
}
(void)(q2_79625 = made(SHAPE(1934), {n3_79626, Value((Jmod(num(n3_79626), 8.0) / 8.0)), Value((double(i32(num(n3_79626)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t180261 = self; ({ const Value t180262[] = {name_79619}; invoke(t180261, NM(3088), SITE(118797), t180262, uint32_t(1)); }); }), get(self, NM(2277), SITE(118798)), name_79619, pick7_79620, j_79621}));
(void)({ const Value t180263 = get(T4_79623, NM(16), SITE(118799)); ({ const Value t180264[] = {key7_79624, q2_79625}; invoke(t180263, NM(179), SITE(118800), t180264, uint32_t(2)); }); });
(void)({ const Value t180265 = get(self, NM(3083), SITE(118801)); ({ const Value t180266[] = {q2_79625}; invoke(t180265, NM(2), SITE(118802), t180266, uint32_t(1)); }); });
return q2_79625;
}
// function 101782
Value w13269(const Call& c) { (void)c;   const Value X_80083 = c.fn->held_()[0];  Value t_80084 = c[0]; 
return Value((less(X_80083, Value((num(get(t_80084, NM(77), SITE(119235))) - 32.0)), 1) && less(X_80083, add(get(t_80084, NM(75), SITE(119236)), Value(32.0)), 0)));
}
// power 103318
Value w13345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80585 = c[0]; Value d_80586 = c[1]; 
(void)({ const Value t181814 = self; ({ const Value t181815[] = {X_80585, d_80586}; invoke(t181814, NM(53), SITE(119699), t181815, uint32_t(2)); }); });
(void)({ const Value t181816 = self; ({ const Value t181817[] = {X_80585, add(X_80585, Value(1.5)), d_80586, add(d_80586, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t181816, NM(82), SITE(119700), t181817, uint32_t(7)); }); });
(void)({ const Value t181818 = self; ({ const Value t181819[] = {add(X_80585, Value(0.15)), add(X_80585, Value(0.7)), add(d_80586, Value(0.1)), add(d_80586, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t181818, NM(82), SITE(119701), t181819, uint32_t(7)); }); });
(void)({ const Value t181820 = self; ({ const Value t181821[] = {add(X_80585, Value(0.82)), add(X_80585, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_80586) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t181820, NM(341), SITE(119702), t181821, uint32_t(6)); }); });
(void)({ const Value t181822 = self; ({ const Value t181823[] = {add(X_80585, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_80586) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t181822, NM(231), SITE(119703), t181823, uint32_t(5)); }); });
for (Walk t181824(listed({add(X_80585, Value(0.3)), add(X_80585, Value(1.2))})); t181824.next();) { Value q2_80587 = t181824.now();
(void)({ const Value t181825 = self; ({ const Value t181826[] = {q2_80587, Value(0.2), Value(0.2), add(d_80586, Value(0.05)), get(G.C2_3305, NM(750), SITE(119704))}; invoke(t181825, NM(231), SITE(119705), t181826, uint32_t(5)); }); });
}
(void)({ const Value t181827 = self; ({ const Value t181828[] = {add(X_80585, Value(0.35)), add(d_80586, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3305, NM(2257), SITE(119706))}; invoke(t181827, NM(460), SITE(119707), t181828, uint32_t(6)); }); });
(void)({ const Value t181829 = self; ({ const Value t181830[] = {add(X_80585, Value(1.75)), add(X_80585, Value(2.1)), add(d_80586, Value(0.2)), add(d_80586, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t181829, NM(82), SITE(119708), t181830, uint32_t(7)); }); });
(void)({ const Value t181831 = get(self, NM(1762), SITE(119709)); ({ const Value t181832[] = {made(SHAPE(1944), {add(X_80585, Value(0.35)), add(d_80586, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t181831, NM(2), SITE(119710), t181832, uint32_t(1)); }); });
return undefined;
}
// drums 103595
Value w13379(const Call& c) { (void)c;   const Value lime_80754 = c.fn->held_()[0]; const Value K_80750 = c.fn->held_()[1]; const Value g_80753 = c.fn->held_()[2]; const Value a2_80751 = c.fn->held_()[3]; const Value b_80752 = c.fn->held_()[4]; const Value S37_80756 = c.fn->held_()[5];  Value A3_80811 = c[0]; Value B12_80812 = c[1]; 
return f13370(A3_80811, B12_80812, 1.7, Value(function(w13380, "", 3, {lime_80754, K_80750, B12_80812, g_80753}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// mixc8 105477
Value w13479(const Call& c) { (void)c;     Value a2_81311 = c[0]; Value b_81312 = c[1]; Value t_81313 = c[2]; 
return listed({({ Value t183836 = element(a2_81311, 0.0); add(t183836, Value((({ Value t183835 = element(b_81312, 0.0); (num(t183835) - num(element(a2_81311, 0.0))); }) * num(t_81313)))); }), ({ Value t183838 = element(a2_81311, 1.0); add(t183838, Value((({ Value t183837 = element(b_81312, 1.0); (num(t183837) - num(element(a2_81311, 1.0))); }) * num(t_81313)))); }), ({ Value t183840 = element(a2_81311, 2.0); add(t183840, Value((({ Value t183839 = element(b_81312, 2.0); (num(t183839) - num(element(a2_81311, 2.0))); }) * num(t_81313)))); })});
}
// function 105654
Value w13501(const Call& c) { (void)c;   const Value s2_81423 = c.fn->held_()[0];  Value i_81424 = c[0]; 
return Value((less(s2_81423, Value((num(get(i_81424, NM(77), SITE(120989))) - 6.0)), 1) && less(s2_81423, add(get(i_81424, NM(75), SITE(120990)), Value(6.0)), 0)));
}
// veil 105944
Value w13552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81691 = c[0]; Value b_81692 = c[1]; Value c2_81693 = c[2]; Value d_81694 = c[3]; Value col_81695 = c[4]; Value ka_81696 = c[5]; Value t184507 = c[6]; if (t184507.undef()) t184507 = ka_81696; Value kb_81697 = t184507; Value t184508 = c[7]; if (t184508.undef()) t184508 = kb_81697; Value kc_81698 = t184508; Value t184509 = c[8]; if (t184509.undef()) t184509 = ka_81696; Value kd_81699 = t184509; 
Value q2_81700 = Value(function(w13553, "q2", 2, {col_81695, self}, 2));
(void)({ const Value t184510[] = {a2_81691, ka_81696}; call(q2_81700, undefined, t184510, uint32_t(2)); });
(void)({ const Value t184511[] = {b_81692, kb_81697}; call(q2_81700, undefined, t184511, uint32_t(2)); });
(void)({ const Value t184512[] = {c2_81693, kc_81698}; call(q2_81700, undefined, t184512, uint32_t(2)); });
(void)({ const Value t184513[] = {a2_81691, ka_81696}; call(q2_81700, undefined, t184513, uint32_t(2)); });
(void)({ const Value t184514[] = {c2_81693, kc_81698}; call(q2_81700, undefined, t184514, uint32_t(2)); });
(void)({ const Value t184515[] = {d_81694, kd_81699}; call(q2_81700, undefined, t184515, uint32_t(2)); });
return undefined;
}
// o 106451
Value w13690(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82411 = c.fn->held_()[0]; const Value z_82413 = c.fn->held_()[1];  Value f3_82419 = c[0]; 
return ({ const Value t185563 = self; ({ const Value t185564[] = {get(Q2_82411, NM(84), SITE(121824)), f3_82419, z_82413}; invoke(t185563, NM(394), SITE(121825), t185564, uint32_t(3)); }); });
}
// sheet4 108017
Value w13823(const Call& c) { Globals& G = *now_; (void)c;     Value w_83048 = c[0]; Value h4_83049 = c[1]; 
double W8_83050 = Jmax(64.0, (std::ceil((num(w_83048) / 64.0)) * 64.0)); double H6_83051 = Jmax(64.0, (std::ceil((num(h4_83049) / 64.0)) * 64.0)); double k_83052 = ((W8_83050 * 4096.0) + H6_83051);
Value c2_83053 = ({ const Value t186489 = G.scratch_3434; ({ const Value t186490[] = {Value(k_83052)}; invoke(t186489, NM(176), SITE(122645), t186490, uint32_t(1)); }); });
if (!truthy(c2_83053)) {
{
Value e_83054 = ({ const Value t186491 = global(NM(5), SITE(122646)); ({ const Value t186492[] = {TX(18)}; invoke(t186491, NM(39), SITE(122647), t186492, uint32_t(1)); }); });
(void)({ const double t186493 = W8_83050; set(e_83054, NM(27), Value(t186493), SITE(122648)); t186493; });
(void)({ const double t186494 = H6_83051; set(e_83054, NM(40), Value(t186494), SITE(122649)); t186494; });
(void)({ const Value t186495 = G.scratch_3434; ({ const Value t186496[] = {Value(k_83052), (c2_83053 = ({ const Value t186497 = e_83054; ({ const Value t186498[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t186497, NM(41), SITE(122650), t186498, uint32_t(2)); }); }))}; invoke(t186495, NM(179), SITE(122651), t186496, uint32_t(2)); }); });
}
}
return c2_83053;
}
// function 110027
Value w13914(const Call& c) { (void)c;   const Value sc_83321 = c.fn->held_()[0]; const Value out10_83322 = c.fn->held_()[1];  Value X_83327 = c[0]; 
return ({ const Value t187191 = sc_83321; ({ const Value t187192[] = {X_83327, out10_83322}; invoke(t187191, NM(173), SITE(123119), t187192, uint32_t(2)); }); });
}
// levelOf 110244
Value w13929(const Call& c) { (void)c;     Value sc_83352 = c[0]; Value X_83353 = c[1]; 
const Value t187213 = listOf(({ const Value t187211 = get(sc_83352, NM(4), SITE(123149)); ({ const Value t187212[] = {X_83353}; invoke(t187211, NM(400), SITE(123150), t187212, uint32_t(1)); }); })); Value a2_83354 = element(t187213, 0.0); Value b_83355 = element(t187213, 1.0); Value R3_83356 = get(get(sc_83352, NM(78), SITE(123151)), NM(372), SITE(123152));
return ({ Value t187224 = ({ const Value t187221 = ({ const Value t187220 = ({ Value t187215; t187215 = ({ const Value t187216 = get(element(R3_83356, a2_83354), NM(421), SITE(123153)); if (t187216.none()) goto L187214; get(t187216, NM(422), SITE(123154)); }); L187214: t187215; }); truthy(t187220) ? t187220 : ({ Value t187218; t187218 = ({ const Value t187219 = get(element(R3_83356, b_83355), NM(421), SITE(123155)); if (t187219.none()) goto L187217; get(t187219, NM(422), SITE(123156)); }); L187217: t187218; }); }); truthy(t187221) ? t187221 : Value(0.0); }); add(t187224, Value(Jmax(0.0, (num(({ const Value t187222 = get(sc_83352, NM(4), SITE(123157)); ({ const Value t187223[] = {X_83353}; invoke(t187222, NM(40), SITE(123158), t187223, uint32_t(1)); }); })) - 5.5)))); });
}
// function 110689
Value w13977(const Call& c) { (void)c;   const double k_83605 = num(c.fn->held_()[0]);  Value v_83606 = c[0]; 
return Value((num(v_83606) * k_83605));
}
// function 110854
Value w14010(const Call& c) { (void)c;   const double k2_83783 = num(c.fn->held_()[0]);  Value v_83784 = c[0]; 
return Value((num(v_83784) * k2_83783));
}
// function 110877
Value w14016(const Call& c) { Globals& G = *now_; (void)c;   const Value t_83797 = c.fn->held_()[0];  Value v_83800 = c[0]; 
return Value((num(v_83800) * (1.32 - (0.32 * num(({ const Value t188302[] = {t_83797, Value(0.8), Value(4.5)}; call(G.ease_223, undefined, t188302, uint32_t(3)); }))))));
}
// function 110939
Value w14039(const Call& c) { (void)c;   const Value X2_83854 = c.fn->held_()[0]; const Value r_83855 = c.fn->held_()[1];  Value q2_83857 = c[0]; 
return Value((less(X2_83854, Value((num(get(q2_83857, NM(77), SITE(124223))) - num(r_83855))), 1) && less(X2_83854, add(get(q2_83857, NM(75), SITE(124224)), r_83855), 0)));
}
// function 111394
Value w14137(const Call& c) { (void)c;   const double X_84416 = num(c.fn->held_()[0]);  Value q2_84417 = c[0]; 
return Value((less(Value(X_84416), get(q2_84417, NM(77), SITE(125140)), 1) && less(Value(X_84416), get(q2_84417, NM(75), SITE(125141)), 0)));
}
// shell2 113913
Value w14317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85464 = c[0]; 
Value d_85465 = ({ const Value t191686 = G.shells_3629; ({ const Value t191687[] = {s2_85464}; invoke(t191686, NM(176), SITE(127474), t191687, uint32_t(1)); }); });
if (!truthy(d_85465)) {
(void)({ const Value t191688 = G.shells_3629; ({ const Value t191689[] = {s2_85464, (d_85465 = add(add(TX(1643), ({ const Value t191698 = ({ const Value t191696 = ({ Arr* t191690 = array(2); spread(t191690, s2_85464); spread(t191690, ({ const Value t191694 = ({ const Value t191693 = ({ const Value t191691 = s2_85464; ({ const Value t191692[] = {Value(0.0), (truthy(element(element(s2_85464, (num(lengthOf(s2_85464, SITE(127475))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t191691, NM(211), SITE(127476), t191692, uint32_t(2)); }); }); invoke(t191693, NM(201), SITE(127477), nullptr, uint32_t(0)); }); ({ const Value t191695[] = {Value(function(w14318, "", 1, {}, 2))}; invoke(t191694, NM(16), SITE(127478), t191695, uint32_t(1)); }); })); Value{t191690}; }); ({ const Value t191697[] = {Value(function(w14319, "", 1, {}, 2))}; invoke(t191696, NM(16), SITE(127479), t191697, uint32_t(1)); }); }); ({ const Value t191699[] = {TX(2502)}; invoke(t191698, NM(17), SITE(127480), t191699, uint32_t(1)); }); })), TX(2503)))}; invoke(t191688, NM(179), SITE(127481), t191689, uint32_t(2)); }); });
}
return d_85465;
}
// nose 115279
Value w14413(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85717 = c[0]; 
Value v_85718 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4583(P14_85717, v_85718, TX(12), made(SHAPE(665), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t192994[] = {P14_85717, ({ Arr* t192995 = array(1); spread(t192995, v_85718); const Value t192995r = call(G.pan2_3627, undefined, t192995->a, uint32_t(t192995->n)); keep(t192995); t192995r; }), Value(function(w14414, "", 0, {P14_85717}, 2))}; call(G.inside9_3632, undefined, t192994, uint32_t(3)); });
(void)({ const Value t192996[] = {P14_85717, Value(136.0), Value(112.0)}; call(G.wipe2_3642, undefined, t192996, uint32_t(3)); });
(void)({ Value t192998 = ({ const Value t192997[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3624, undefined, t192997, uint32_t(4)); }); f4563(P14_85717, t192998, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192999 = P14_85717; ({ const Value t193000[] = {({ const Value t193001[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3626, undefined, t193001, uint32_t(3)); }), Value(0.8), TX(2549), Value(0.7)}; invoke(t192999, NM(1804), SITE(127857), t193000, uint32_t(4)); }); });
(void)({ const Value t193002 = P14_85717; ({ const Value t193003[] = {TX(1857), ({ const Value t193004[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3624, undefined, t193004, uint32_t(4)); })}; invoke(t193002, NM(257), SITE(127858), t193003, uint32_t(2)); }); });
(void)({ const Value t193005[] = {P14_85717, ({ const Value t193006[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t193006, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3650, undefined, t193005, uint32_t(4)); });
(void)({ const Value t193007[] = {P14_85717, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3649, undefined, t193007, uint32_t(6)); });
(void)({ const Value t193008[] = {P14_85717, Value(42.0), Value(70.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6670, undefined, t193008, uint32_t(7)); });
(void)({ const Value t193009[] = {P14_85717, Value(57.0), TX(1830)}; call(G.plate4_6671, undefined, t193009, uint32_t(3)); });
(void)({ const Value t193010 = P14_85717; ({ const Value t193011[] = {({ const Value t193012[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3626, undefined, t193012, uint32_t(4)); }), TX(1424)}; invoke(t193010, NM(96), SITE(127859), t193011, uint32_t(2)); }); });
(void)f4575(P14_85717, 88.0, 57.0, 4.6);
(void)({ const Value t193013 = P14_85717; ({ const Value t193014[] = {({ const Value t193015[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3625, undefined, t193015, uint32_t(5)); }), TX(1426)}; invoke(t193013, NM(96), SITE(127860), t193014, uint32_t(2)); }); });
return undefined;
}
// function 115381
Value w14421(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85727 = c.fn->held_()[0];   
for (Walk t193071(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t193071.next();) { Value x_85728 = t193071.now();
(void)({ const Value t193072 = P14_85727; ({ const Value t193073[] = {({ const Value t193074[] = {Value((num(x_85728) - 12.0)), Value(138.0), add(x_85728, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3625, undefined, t193074, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t193072, NM(181), SITE(127874), t193073, uint32_t(3)); }); });
}
return undefined;
}
// nose 115439
Value w14427(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85738 = c[0]; 
(void)({ Value t193138 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4583(P14_85738, t193138, TX(12), made(SHAPE(2053), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t193139 = P14_85738; ({ const Value t193140[] = {({ const Value t193141[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t193141, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t193139, NM(236), SITE(127892), t193140, uint32_t(4)); }); });
(void)({ const Value t193142 = P14_85738; ({ const Value t193143[] = {({ const Value t193144[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t193144, uint32_t(7)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t193142, NM(183), SITE(127893), t193143, uint32_t(4)); }); });
Value d_85739 = ({ const Value t193145[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_3627, undefined, t193145, uint32_t(5)); });
(void)({ const Value t193146[] = {P14_85738, d_85739, Value(76.0), Value(100.0)}; call(G.hole2_3650, undefined, t193146, uint32_t(4)); });
(void)({ const Value t193147[] = {P14_85738, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2549), Value(0.7), Value(1.0)}; call(G.slats_3649, undefined, t193147, uint32_t(9)); });
(void)({ const Value t193148 = P14_85738; ({ const Value t193149[] = {d_85739, Value(1.2), TX(1423), Value(0.8)}; invoke(t193148, NM(183), SITE(127894), t193149, uint32_t(4)); }); });
(void)f4562(P14_85738, TX(180), Value(72.0), 90.0, 10.4, TX(1423), undefined);
(void)({ const Value t193150 = P14_85738; ({ const Value t193151[] = {TX(1857), ({ const Value t193152[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3625, undefined, t193152, uint32_t(5)); })}; invoke(t193150, NM(257), SITE(127895), t193151, uint32_t(2)); }); });
(void)({ const Value t193153[] = {P14_85738, Value(40.0), Value(60.0), TX(1423), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t193153, uint32_t(7)); });
(void)({ const Value t193154 = P14_85738; ({ const Value t193155[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t193154, NM(573), SITE(127896), t193155, uint32_t(4)); }); });
return undefined;
}
// back 117212
Value w14568(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86067 = c[0]; 
(void)({ const Value t194940[] = {P14_86067, TX(9026)}; call(G.line5_3648, undefined, t194940, uint32_t(2)); });
(void)({ const Value t194941 = P14_86067; ({ const Value t194942[] = {({ const Value t194943[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_3627, undefined, t194943, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t194941, NM(181), SITE(128426), t194942, uint32_t(3)); }); });
(void)({ const Value t194944[] = {P14_86067, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8839), Value(true), Value(2.4)}; call(G.lam_6667, undefined, t194944, uint32_t(5)); });
(void)({ const Value t194945 = P14_86067; ({ const Value t194946[] = {TX(1421), ({ const Value t194947[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3625, undefined, t194947, uint32_t(5)); })}; invoke(t194945, NM(257), SITE(128427), t194946, uint32_t(2)); }); });
(void)({ const Value t194948 = P14_86067; ({ const Value t194949[] = {({ const Value t194950[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3625, undefined, t194950, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t194948, NM(181), SITE(128428), t194949, uint32_t(3)); }); });
return undefined;
}
// leg 117544
Value w14590(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86119 = c[0]; Value h4_86120 = c[1]; Value k_86121 = c[2]; Value f3_86122 = c[3]; Value col_86123 = c[4]; Value t195326 = c[5]; if (t195326.undef()) t195326 = Value(15.0); Value w_86124 = t195326; Value t195327 = c[6]; if (t195327.undef()) t195327 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_86125 = t195327; 
(void)({ const Value t195328 = P14_86119; ({ const Value t195329[] = {glue({TX(1643), element(f3_86122, 0.0), TX(1), add(element(f3_86122, 1.0), Value(5.0)), TX(2502), element(k_86121, 0.0), TX(1), element(k_86121, 1.0)}), Value((num(w_86124) * 0.82)), col_86123, Value(1.0)}; invoke(t195328, NM(1804), SITE(128552), t195329, uint32_t(4)); }); });
(void)({ const Value t195330 = P14_86119; ({ const Value t195331[] = {glue({TX(1643), element(h4_86120, 0.0), TX(1), element(h4_86120, 1.0), TX(2502), element(k_86121, 0.0), TX(1), element(k_86121, 1.0)}), w_86124, col_86123, Value(1.0)}; invoke(t195330, NM(1804), SITE(128553), t195331, uint32_t(4)); }); });
(void)({ const Value t195332 = P14_86119; ({ const Value t195333[] = {glue({TX(1643), ({ Value t195334 = element(f3_86122, 0.0); add(t195334, Value((num(w_86124) * 0.2))); }), TX(1), add(element(f3_86122, 1.0), Value(6.0)), TX(2502), ({ Value t195335 = element(k_86121, 0.0); add(t195335, Value((num(w_86124) * 0.22))); }), TX(1), element(k_86121, 1.0), TX(2502), ({ Value t195336 = element(h4_86120, 0.0); add(t195336, Value((num(w_86124) * 0.2))); }), TX(1), add(element(h4_86120, 1.0), Value(2.0))}), Value((num(w_86124) * 0.3)), TX(1424), Value(0.22)}; invoke(t195332, NM(1804), SITE(128554), t195333, uint32_t(4)); }); });
(void)({ const Value t195337 = P14_86119; ({ const Value t195338[] = {({ const Value t195339[] = {Value((num(element(f3_86122, 0.0)) - 5.0)), Value((num(element(f3_86122, 1.0)) - 4.0)), add(element(f3_86122, 0.0), Value(6.0)), add(element(f3_86122, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3625, undefined, t195339, uint32_t(5)); }), shoe_86125}; invoke(t195337, NM(96), SITE(128555), t195338, uint32_t(2)); }); });
return undefined;
}
// rear 119119
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86452 = c[0]; 
Value B12_86453 = ({ const Value t197365[] = {G.S22_3762, TX(9252)}; call(G.hull4_3756, undefined, t197365, uint32_t(2)); });
(void)({ const Value t197366 = P14_86452; ({ const Value t197367[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t197366, NM(539), SITE(129220), t197367, uint32_t(3)); }); });
(void)({ const Value t197368 = P14_86452; ({ const Value t197369[] = {({ const Value t197370[] = {TX(9253)}; call(G.m_3755, undefined, t197370, uint32_t(1)); }), TX(1424)}; invoke(t197368, NM(181), SITE(129221), t197369, uint32_t(2)); }); });
(void)({ const Value t197371 = P14_86452; ({ const Value t197372[] = {B12_86453}; invoke(t197371, NM(181), SITE(129222), t197372, uint32_t(1)); }); });
(void)({ const Value t197373[] = {P14_86452, B12_86453, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3759, undefined, t197373, uint32_t(6)); });
(void)({ const Value t197374 = P14_86452; ({ const Value t197375[] = {({ const Value t197376[] = {TX(9254)}; call(G.m_3755, undefined, t197376, uint32_t(1)); }), TX(1424)}; invoke(t197374, NM(181), SITE(129223), t197375, uint32_t(2)); }); });
(void)({ const Value t197377 = P14_86452; ({ const Value t197378[] = {({ const Value t197379[] = {TX(9255)}; call(G.m_3755, undefined, t197379, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197377, NM(236), SITE(129224), t197378, uint32_t(4)); }); });
(void)({ const Value t197380 = P14_86452; ({ const Value t197381[] = {({ const Value t197382[] = {TX(9256)}; call(G.s_3754, undefined, t197382, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t197380, NM(1805), SITE(129225), t197381, uint32_t(4)); }); });
(void)({ const Value t197383 = P14_86452; ({ const Value t197384[] = {TX(9257), Value(0.5), TX(1424), Value(0.9)}; invoke(t197383, NM(1804), SITE(129226), t197384, uint32_t(4)); }); });
(void)({ const Value t197385 = P14_86452; ({ const Value t197386[] = {({ const Value t197387[] = {TX(9258)}; call(G.s_3754, undefined, t197387, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197385, NM(1805), SITE(129227), t197386, uint32_t(4)); }); });
(void)({ const Value t197388 = P14_86452; ({ const Value t197389[] = {({ const Value t197390[] = {TX(9259)}; call(G.s_3754, undefined, t197390, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197388, NM(1804), SITE(129228), t197389, uint32_t(4)); }); });
(void)({ const Value t197391 = P14_86452; ({ const Value t197392[] = {TX(9260), Value(0.3), TX(2505), Value(0.4)}; invoke(t197391, NM(1804), SITE(129229), t197392, uint32_t(4)); }); });
(void)({ const Value t197393 = P14_86452; ({ const Value t197394[] = {({ const Value t197395[] = {TX(9261)}; call(G.s_3754, undefined, t197395, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197393, NM(1805), SITE(129230), t197394, uint32_t(4)); }); });
Value K_86454 = ({ const Value t197396[] = {TX(9262)}; call(G.m_3755, undefined, t197396, uint32_t(1)); });
(void)({ const Value t197397 = P14_86452; ({ const Value t197398[] = {K_86454, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197397, NM(236), SITE(129231), t197398, uint32_t(4)); }); });
(void)({ const Value t197399 = P14_86452; ({ const Value t197400[] = {({ const Value t197401[] = {TX(9263)}; call(G.s_3754, undefined, t197401, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197399, NM(183), SITE(129232), t197400, uint32_t(4)); }); });
(void)({ const Value t197402 = P14_86452; ({ const Value t197403[] = {({ const Value t197404[] = {TX(9264)}; call(G.s_3754, undefined, t197404, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t197402, NM(183), SITE(129233), t197403, uint32_t(4)); }); });
(void)({ const Value t197405 = P14_86452; ({ const Value t197406[] = {TX(1421), ({ const Value t197407[] = {TX(9265)}; call(G.m_3755, undefined, t197407, uint32_t(1)); }), TX(8813)}; invoke(t197405, NM(257), SITE(129234), t197406, uint32_t(3)); }); });
Value G16_86455 = ({ const Value t197408[] = {TX(9266)}; call(G.s_3754, undefined, t197408, uint32_t(1)); });
(void)({ const Value t197409 = P14_86452; ({ const Value t197410[] = {G16_86455, TX(1424)}; invoke(t197409, NM(96), SITE(129235), t197410, uint32_t(2)); }); });
{ double q2_86458 = 0.0;
for (; (q2_86458 < 15.0); (q2_86458 = (q2_86458 + 1.0))) {
for (Walk t197412(listed({Value(1.0), Value((-1.0))})); t197412.next();) { Value e_86459 = t197412.now();
{
double x_86460 = (34.0 + (q2_86458 * 2.1)); double y02_86461 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_86460 - 31.0)) * 0.88))); double y12_86462 = 81.6;
if (((y12_86462 - y02_86461) > 1.0)) {
(void)({ const Value t197413 = P14_86452; ({ const Value t197414[] = {glue({TX(1643), Value(x_86460), TX(1), Value((less(e_86459, Value(0.0), 1) ? y02_86461 : y12_86462)), TX(2502), Value(Jmin(66.0, (x_86460 + ((y12_86462 - y02_86461) * 0.7)))), TX(1), Value((less(e_86459, Value(0.0), 1) ? y12_86462 : y02_86461))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t197413, NM(1804), SITE(129236), t197414, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t197415 = P14_86452; ({ const Value t197416[] = {G16_86455, Value(0.35), TX(2505), Value(0.8)}; invoke(t197415, NM(1804), SITE(129237), t197416, uint32_t(4)); }); });
(void)({ const Value t197417 = P14_86452; ({ const Value t197418[] = {({ const Value t197419[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring3_3757, undefined, t197419, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t197417, NM(96), SITE(129238), t197418, uint32_t(2)); }); });
(void)({ const Value t197420 = P14_86452; ({ const Value t197421[] = {TX(46), ({ const Value t197422[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring3_3757, undefined, t197422, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t197420, NM(257), SITE(129239), t197421, uint32_t(3)); }); });
{ double q2_86463 = 0.0;
for (; (q2_86463 < 24.0); (q2_86463 = (q2_86463 + 1.0))) {
{
double a2_86464 = ((q2_86463 * M_PI) / 12.0); double c2_86465 = std::cos(a2_86464); double t_86466 = std::sin(a2_86464);
(void)({ const Value t197424 = P14_86452; ({ const Value t197425[] = {({ const Value t197426[] = {Value((72.4 + (c2_86465 * 5.4))), Value((81.0 + (t_86466 * 5.4))), Value(0.42)}; call(G.ring3_3757, undefined, t197426, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t197424, NM(96), SITE(129240), t197425, uint32_t(3)); }); });
}
} }
(void)({ const Value t197427 = P14_86452; ({ const Value t197428[] = {TX(1857), ({ const Value t197429[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring3_3757, undefined, t197429, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t197427, NM(257), SITE(129241), t197428, uint32_t(3)); }); });
(void)({ const Value t197430 = P14_86452; ({ const Value t197431[] = {TX(2524), ({ const Value t197432[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring3_3757, undefined, t197432, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t197430, NM(257), SITE(129242), t197431, uint32_t(3)); }); });
(void)({ const Value t197433 = P14_86452; ({ const Value t197434[] = {({ const Value t197435[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring3_3757, undefined, t197435, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t197433, NM(1804), SITE(129243), t197434, uint32_t(4)); }); });
(void)({ const Value t197436[] = {P14_86452, B12_86453, Value(65.0), Value(74.0), TX(1355), Value(0.34)}; call(G.band3_3760, undefined, t197436, uint32_t(6)); });
(void)({ const Value t197437 = P14_86452; ({ const Value t197438[] = {({ const Value t197439[] = {TX(9267)}; call(G.m_3755, undefined, t197439, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t197437, NM(236), SITE(129244), t197438, uint32_t(4)); }); });
(void)({ const Value t197440 = P14_86452; ({ const Value t197441[] = {({ const Value t197442[] = {TX(9268)}; call(G.s_3754, undefined, t197442, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t197440, NM(183), SITE(129245), t197441, uint32_t(4)); }); });
(void)({ const Value t197443 = P14_86452; ({ const Value t197444[] = {({ const Value t197445[] = {TX(9269)}; call(G.s_3754, undefined, t197445, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197443, NM(1804), SITE(129246), t197444, uint32_t(4)); }); });
(void)({ const Value t197446 = P14_86452; ({ const Value t197447[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t197446, NM(573), SITE(129247), t197447, uint32_t(4)); }); });
Value U2_86456 = ({ const Value t197448[] = {TX(9270)}; call(G.m_3755, undefined, t197448, uint32_t(1)); });
(void)({ const Value t197449 = P14_86452; ({ const Value t197450[] = {U2_86456, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t197449, NM(236), SITE(129248), t197450, uint32_t(4)); }); });
(void)({ const Value t197451 = P14_86452; ({ const Value t197452[] = {({ const Value t197453[] = {TX(9271)}; call(G.s_3754, undefined, t197453, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t197451, NM(1804), SITE(129249), t197452, uint32_t(4)); }); });
(void)({ const Value t197454 = P14_86452; ({ const Value t197455[] = {({ const Value t197456[] = {TX(9272)}; call(G.s_3754, undefined, t197456, uint32_t(1)); }), TX(1424)}; invoke(t197454, NM(96), SITE(129250), t197455, uint32_t(2)); }); });
(void)({ const Value t197457 = P14_86452; ({ const Value t197458[] = {({ const Value t197459[] = {TX(9273)}; call(G.s_3754, undefined, t197459, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t197457, NM(1805), SITE(129251), t197458, uint32_t(4)); }); });
{ double x_86467 = 27.0;
for (; (x_86467 < 60.0); (void)(x_86467 = (x_86467 + 2.2))) {
(void)({ const Value t197461 = P14_86452; ({ const Value t197462[] = {glue({TX(1643), Value(x_86467), TX(1), Value(((x_86467 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_86467 - 41.0) * 1.0))))), TX(2502), Value((x_86467 + 1.0)), TX(1), Value((39.0 + ((x_86467 - 27.0) * 0.16)))}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197461, NM(1804), SITE(129252), t197462, uint32_t(4)); }); });
} }
(void)({ const Value t197463 = P14_86452; ({ const Value t197464[] = {({ const Value t197465[] = {TX(9274)}; call(G.s_3754, undefined, t197465, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t197463, NM(1804), SITE(129253), t197464, uint32_t(4)); }); });
for (Walk t197466(listed({Value(20.4), Value(32.6), Value(45.0)})); t197466.next();) { Value x_86468 = t197466.now();
(void)({ const Value t197467 = P14_86452; ({ const Value t197468[] = {glue({TX(1643), x_86468, TX(1), Value((less(x_86468, Value(40.0), 1) ? 30.0 : 35.0)), TX(2502), Value((num(x_86468) * 0.98)), TX(9275)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t197467, NM(1804), SITE(129254), t197468, uint32_t(4)); }); });
}
(void)({ const Value t197469 = P14_86452; ({ const Value t197470[] = {({ const Value t197471[] = {TX(9276)}; call(G.s_3754, undefined, t197471, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t197469, NM(96), SITE(129255), t197470, uint32_t(2)); }); });
(void)({ const Value t197472 = P14_86452; ({ const Value t197473[] = {({ const Value t197474[] = {TX(9277)}; call(G.s_3754, undefined, t197474, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197472, NM(96), SITE(129256), t197473, uint32_t(2)); }); });
(void)({ const Value t197475 = P14_86452; ({ const Value t197476[] = {({ const Value t197477[] = {TX(9277)}; call(G.s_3754, undefined, t197477, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(45), Value(0.9)}), listed({Value(0.5), TX(45), Value(0.0)}), listed({Value(1.0), TX(45), Value(0.5)})})}; invoke(t197475, NM(1805), SITE(129257), t197476, uint32_t(4)); }); });
(void)({ const Value t197478 = P14_86452; ({ const Value t197479[] = {({ const Value t197480[] = {TX(9278)}; call(G.s_3754, undefined, t197480, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197478, NM(1804), SITE(129258), t197479, uint32_t(4)); }); });
Value O2_86457 = ({ const Value t197481[] = {TX(9279)}; call(G.m_3755, undefined, t197481, uint32_t(1)); });
(void)({ const Value t197482 = P14_86452; ({ const Value t197483[] = {({ const Value t197484[] = {TX(9280)}; call(G.m_3755, undefined, t197484, uint32_t(1)); })}; invoke(t197482, NM(181), SITE(129259), t197483, uint32_t(1)); }); });
(void)({ const Value t197485 = P14_86452; ({ const Value t197486[] = {({ const Value t197487[] = {TX(9280)}; call(G.m_3755, undefined, t197487, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.35), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t197485, NM(236), SITE(129260), t197486, uint32_t(4)); }); });
(void)({ const Value t197488 = P14_86452; ({ const Value t197489[] = {O2_86457, TX(1424)}; invoke(t197488, NM(181), SITE(129261), t197489, uint32_t(2)); }); });
(void)({ const Value t197490 = P14_86452; ({ const Value t197491[] = {O2_86457, Value(0.35), TX(2505), Value(0.8)}; invoke(t197490, NM(183), SITE(129262), t197491, uint32_t(4)); }); });
for (Walk t197492(listed({Value(0.0), Value(11.6)})); t197492.next();) { Value x_86469 = t197492.now();
{
(void)({ const Value t197493 = P14_86452; ({ const Value t197494[] = {x_86469, Value(37.4), Value(5.2), Value(5.2), Value(less(x_86469, Value(0.0), 1))}; invoke(t197493, NM(743), SITE(129263), t197494, uint32_t(5)); }); });
(void)({ const Value t197495 = P14_86452; const Value t197496 = element(t197495, (truthy(x_86469) ? TX(8821) : TX(3343))); ({ const Value t197497[] = {({ const Value t197498[] = {x_86469, Value(37.4), Value(4.9)}; call(G.ring3_3757, undefined, t197498, uint32_t(3)); }), Value(0.5), TX(2531), Value(0.9)}; call(t197496, t197495, t197497, uint32_t(4)); }); });
}
}
return undefined;
}
// front 123215
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87450 = c[0]; 
(void)({ const Value t205802[] = {P14_87450, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3797, undefined, t205802, uint32_t(2)); });
(void)({ const Value t205803[] = {P14_87450, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205803, uint32_t(3)); });
(void)({ const Value t205804 = P14_87450; ({ const Value t205805[] = {({ const Value t205806[] = {TX(10861)}; call(G.half2_3779, undefined, t205806, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205804, NM(181), SITE(132077), t205805, uint32_t(2)); }); });
(void)({ const Value t205807 = P14_87450; ({ const Value t205808[] = {TX(10862), Value(2.0), TX(2531), Value(1.0)}; invoke(t205807, NM(1804), SITE(132078), t205808, uint32_t(4)); }); });
Value e_87451 = ({ const Value t205809[] = {TX(10863)}; call(G.shut_3781, undefined, t205809, uint32_t(1)); });
(void)({ const Value t205810 = P14_87450; ({ const Value t205811[] = {e_87451, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t205810, NM(181), SITE(132079), t205811, uint32_t(2)); }); });
(void)({ const Value t205812 = P14_87450; ({ const Value t205813[] = {e_87451, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205812, NM(236), SITE(132080), t205813, uint32_t(4)); }); });
(void)({ const Value t205814 = P14_87450; ({ const Value t205815[] = {TX(10864), Value(2.6), TX(1446), Value(1.0)}; invoke(t205814, NM(1804), SITE(132081), t205815, uint32_t(4)); }); });
(void)({ const Value t205816[] = {P14_87450, ({ const Value t205817[] = {TX(10865)}; call(G.half2_3779, undefined, t205817, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3798, undefined, t205816, uint32_t(4)); });
Value t_87452 = ({ const Value t205818[] = {TX(10866)}; call(G.half2_3779, undefined, t205818, uint32_t(1)); });
(void)({ const Value t205819 = P14_87450; ({ const Value t205820[] = {t_87452}; invoke(t205819, NM(181), SITE(132082), t205820, uint32_t(1)); }); });
(void)({ const Value t205821 = P14_87450; ({ const Value t205822[] = {t_87452, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205821, NM(236), SITE(132083), t205822, uint32_t(4)); }); });
(void)({ const Value t205823 = P14_87450; ({ const Value t205824[] = {t_87452, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t205823, NM(1803), SITE(132084), t205824, uint32_t(4)); }); });
(void)({ const Value t205825 = P14_87450; ({ const Value t205826[] = {t_87452, Value(0.4), TX(2505), Value(0.7)}; invoke(t205825, NM(183), SITE(132085), t205826, uint32_t(4)); }); });
(void)({ const Value t205827 = P14_87450; ({ const Value t205828[] = {({ const Value t205829[] = {TX(10867)}; call(G.shut_3781, undefined, t205829, uint32_t(1)); }), TX(1424)}; invoke(t205827, NM(96), SITE(132086), t205828, uint32_t(2)); }); });
for (Walk t205830(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t205830.next();) { Value y_87455 = t205830.now();
(void)({ const Value t205831 = P14_87450; ({ const Value t205832[] = {glue({TX(8971), y_87455, TX(10868)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t205831, NM(1804), SITE(132087), t205832, uint32_t(4)); }); });
}
(void)({ const Value t205833[] = {P14_87450, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3797, undefined, t205833, uint32_t(2)); });
(void)({ const Value t205834[] = {P14_87450, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3800, undefined, t205834, uint32_t(4)); });
(void)({ const Value t205835[] = {P14_87450, ({ const Value t205836[] = {TX(10869)}; call(G.run4_3782, undefined, t205836, uint32_t(1)); }), Value(2.1), TX(2531)}; call(G.tube6_3805, undefined, t205835, uint32_t(4)); });
(void)({ const Value t205837 = P14_87450; ({ const Value t205838[] = {TX(10870), Value(1.4), TX(2531), Value(1.0)}; invoke(t205837, NM(183), SITE(132088), t205838, uint32_t(4)); }); });
(void)({ const Value t205839 = P14_87450; ({ const Value t205840[] = {({ const Value t205841[] = {TX(10850)}; call(G.run4_3782, undefined, t205841, uint32_t(1)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t205839, NM(1804), SITE(132089), t205840, uint32_t(4)); }); });
(void)({ const Value t205842[] = {P14_87450, TX(10849), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205842, uint32_t(5)); });
(void)({ const Value t205843[] = {P14_87450, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205843, uint32_t(3)); });
for (Walk t205844(listed({listed({TX(10871), Value(3.6), TX(2531)}), listed({TX(10872), Value(4.4), TX(2549)}), listed({TX(10873), Value(6.0), ({ const Value t205846[] = {P14_87450}; call(G.second_3806, undefined, t205846, uint32_t(1)); })})})); t205844.next();) { const Value t205845 = listOf(t205844.now()); Value d_87456 = element(t205845, 0.0); Value w_87457 = element(t205845, 1.0); Value q2_87458 = element(t205845, 2.0);
{
(void)({ const Value t205847 = P14_87450; ({ const Value t205848[] = {d_87456, add(w_87457, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205847, NM(1804), SITE(132090), t205848, uint32_t(4)); }); });
(void)({ const Value t205849 = P14_87450; ({ const Value t205850[] = {d_87456, w_87457, q2_87458, Value(1.0)}; invoke(t205849, NM(1804), SITE(132091), t205850, uint32_t(4)); }); });
(void)({ const Value t205851 = P14_87450; ({ const Value t205852[] = {d_87456, Value((num(w_87457) * 0.25)), TX(1575), Value(0.25)}; invoke(t205851, NM(1804), SITE(132092), t205852, uint32_t(4)); }); });
}
}
{ double y_87459 = 56.0;
for (; (y_87459 < 88.0); (void)(y_87459 = (y_87459 + 2.4))) {
(void)({ const Value t205854 = P14_87450; ({ const Value t205855[] = {glue({TX(10874), ({ const Value t205856[] = {Value(y_87459)}; call(G.R_3775, undefined, t205856, uint32_t(1)); }), TX(10875)}), Value(0.5), TX(1424), Value(0.5)}; invoke(t205854, NM(1804), SITE(132093), t205855, uint32_t(4)); }); });
} }
(void)({ const Value t205857 = P14_87450; ({ const Value t205858[] = {({ const Value t205859[] = {TX(10876)}; call(G.shut_3781, undefined, t205859, uint32_t(1)); }), ({ const Value t205860[] = {P14_87450}; call(G.second_3806, undefined, t205860, uint32_t(1)); })}; invoke(t205857, NM(96), SITE(132094), t205858, uint32_t(2)); }); });
(void)({ const Value t205861[] = {P14_87450, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3804, undefined, t205861, uint32_t(4)); });
(void)({ const Value t205862 = P14_87450; ({ const Value t205863[] = {({ const Value t205864[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_3784, undefined, t205864, uint32_t(5)); }), TX(2531)}; invoke(t205862, NM(181), SITE(132095), t205863, uint32_t(2)); }); });
(void)({ const Value t205865 = P14_87450; ({ const Value t205866[] = {({ const Value t205867[] = {TX(10877)}; call(G.shut_3781, undefined, t205867, uint32_t(1)); }), TX(2510)}; invoke(t205865, NM(181), SITE(132096), t205866, uint32_t(2)); }); });
(void)({ const Value t205868 = P14_87450; ({ const Value t205869[] = {({ const Value t205870[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3783, undefined, t205870, uint32_t(3)); }), TX(2531)}; invoke(t205868, NM(96), SITE(132097), t205869, uint32_t(2)); }); });
Value g_87453 = ({ const Value t205871[] = {TX(10878)}; call(G.half2_3779, undefined, t205871, uint32_t(1)); });
(void)({ const Value t205872 = P14_87450; ({ const Value t205873[] = {g_87453}; invoke(t205872, NM(181), SITE(132098), t205873, uint32_t(1)); }); });
(void)({ const Value t205874 = P14_87450; ({ const Value t205875[] = {g_87453, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.5)}), listed({Value(0.28), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205874, NM(236), SITE(132099), t205875, uint32_t(4)); }); });
(void)({ const Value t205876 = P14_87450; ({ const Value t205877[] = {g_87453, Value(0.4), TX(2505), Value(0.75)}; invoke(t205876, NM(183), SITE(132100), t205877, uint32_t(4)); }); });
Value m3_87454 = ({ const Value t205878[] = {TX(10879)}; call(G.half2_3779, undefined, t205878, uint32_t(1)); });
(void)({ const Value t205879 = P14_87450; ({ const Value t205880[] = {m3_87454}; invoke(t205879, NM(181), SITE(132101), t205880, uint32_t(1)); }); });
(void)({ const Value t205881 = P14_87450; ({ const Value t205882[] = {m3_87454, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205881, NM(236), SITE(132102), t205882, uint32_t(4)); }); });
(void)({ const Value t205883 = P14_87450; ({ const Value t205884[] = {m3_87454, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t205883, NM(1803), SITE(132103), t205884, uint32_t(4)); }); });
(void)({ const Value t205885 = P14_87450; ({ const Value t205886[] = {m3_87454, Value(0.45), TX(2505), Value(0.75)}; invoke(t205885, NM(183), SITE(132104), t205886, uint32_t(4)); }); });
(void)({ const Value t205887 = P14_87450; ({ const Value t205888[] = {({ const Value t205889[] = {TX(10880)}; call(G.half2_3779, undefined, t205889, uint32_t(1)); }), TX(1424)}; invoke(t205887, NM(181), SITE(132105), t205888, uint32_t(2)); }); });
(void)({ const Value t205890 = P14_87450; ({ const Value t205891[] = {TX(180), ({ const Value t205892[] = {TX(10881)}; call(G.shut_3781, undefined, t205892, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205890, NM(257), SITE(132106), t205891, uint32_t(3)); }); });
(void)({ const Value t205893 = P14_87450; ({ const Value t205894[] = {({ const Value t205895[] = {TX(10882)}; call(G.half2_3779, undefined, t205895, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205893, NM(236), SITE(132107), t205894, uint32_t(4)); }); });
for (Walk t205896(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t205896.next();) { Value x_87460 = t205896.now();
(void)({ const Value t205897 = P14_87450; ({ const Value t205898[] = {glue({TX(1643), x_87460, TX(10883)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t205897, NM(183), SITE(132108), t205898, uint32_t(4)); }); });
}
return undefined;
}
// arc 125140
Value w14976(const Call& c) { (void)c;     Value x_88007 = c[0]; Value y_88008 = c[1]; Value r_88009 = c[2]; Value R3_88010 = c[3]; Value a2_88011 = c[4]; Value b_88012 = c[5]; 
double n3_88014 = Jmax(2.0, std::ceil((std::fabs((num(b_88012) - num(a2_88011))) / 8.0))); Value o_88015 = Value(array());
{ double i_88018 = 0.0;
for (; (i_88018 <= n3_88014); (i_88018 = (i_88018 + 1.0))) {
(void)({ const Value t209050 = o_88015; ({ const Value t209051[] = {f14977(R3_88010, add(a2_88011, Value((({ double t209052 = (num(b_88012) - num(a2_88011)); (t209052 * i_88018); }) / n3_88014))), x_88007, y_88008)}; invoke(t209050, NM(2), SITE(133350), t209051, uint32_t(1)); }); });
} }
{ double i_88019 = n3_88014;
for (; (i_88019 >= 0.0); (i_88019 = (i_88019 - 1.0))) {
(void)({ const Value t209054 = o_88015; ({ const Value t209055[] = {f14977(r_88009, add(a2_88011, Value((({ double t209056 = (num(b_88012) - num(a2_88011)); (t209056 * i_88019); }) / n3_88014))), x_88007, y_88008)}; invoke(t209054, NM(2), SITE(133351), t209055, uint32_t(1)); }); });
} }
return add(add(TX(1643), ({ const Value t209057 = o_88015; ({ const Value t209058[] = {TX(2502)}; invoke(t209057, NM(17), SITE(133352), t209058, uint32_t(1)); }); })), TX(2503));
}
// dash 125372
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88049 = c[0]; 
(void)({ const Value t209461[] = {P14_88049, TX(11620), Value((-28.0)), Value((-15.4))}; call(G.lid3_3876, undefined, t209461, uint32_t(4)); });
(void)({ const Value t209462 = P14_88049; ({ const Value t209463[] = {TX(11621), TX(1424)}; invoke(t209462, NM(181), SITE(133507), t209463, uint32_t(2)); }); });
(void)({ const Value t209464 = P14_88049; ({ const Value t209465[] = {TX(11622), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t209464, NM(236), SITE(133508), t209465, uint32_t(4)); }); });
(void)({ const Value t209466 = P14_88049; ({ const Value t209467[] = {TX(11623), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209466, NM(181), SITE(133509), t209467, uint32_t(2)); }); });
(void)({ const Value t209468 = P14_88049; ({ const Value t209469[] = {({ const Value t209470[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3864, undefined, t209470, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t209468, NM(181), SITE(133510), t209469, uint32_t(2)); }); });
(void)({ const Value t209471 = P14_88049; ({ const Value t209472[] = {({ const Value t209473[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3864, undefined, t209473, uint32_t(5)); }), TX(1424)}; invoke(t209471, NM(181), SITE(133511), t209472, uint32_t(2)); }); });
(void)({ const Value t209474 = P14_88049; ({ const Value t209475[] = {({ const Value t209476[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3864, undefined, t209476, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t209474, NM(181), SITE(133512), t209475, uint32_t(2)); }); });
{ double i_88050 = 0.0;
for (; (i_88050 < 9.0); (i_88050 = (i_88050 + 1.0))) {
(void)({ const Value t209478 = P14_88049; ({ const Value t209479[] = {({ const Value t209480[] = {Value((34.0 + (Jmod(i_88050, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_88050 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3864, undefined, t209480, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t209478, NM(181), SITE(133513), t209479, uint32_t(2)); }); });
} }
(void)({ const Value t209481[] = {P14_88049, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t209481, uint32_t(7)); });
(void)({ const Value t209482[] = {P14_88049, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t209482, uint32_t(7)); });
(void)({ const Value t209483 = P14_88049; ({ const Value t209484[] = {TX(11624), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209483, NM(181), SITE(133514), t209484, uint32_t(2)); }); });
(void)({ const Value t209485 = P14_88049; ({ const Value t209486[] = {TX(11625), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t209485, NM(183), SITE(133515), t209486, uint32_t(4)); }); });
(void)({ const Value t209487 = P14_88049; ({ const Value t209488[] = {({ const Value t209489[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3864, undefined, t209489, uint32_t(5)); }), TX(1424)}; invoke(t209487, NM(181), SITE(133516), t209488, uint32_t(2)); }); });
for (Walk t209490(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t209490.next();) { Value x_88051 = t209490.now();
(void)({ const Value t209491 = P14_88049; ({ const Value t209492[] = {({ const Value t209493[] = {x_88051, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3864, undefined, t209493, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t209491, NM(181), SITE(133517), t209492, uint32_t(2)); }); });
}
(void)({ const Value t209494[] = {P14_88049, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t209494, uint32_t(7)); });
(void)({ const Value t209495 = P14_88049; ({ const Value t209496[] = {TX(11626), Value(0.5), TX(1424), Value(0.8)}; invoke(t209495, NM(183), SITE(133518), t209496, uint32_t(4)); }); });
(void)({ const Value t209497[] = {P14_88049, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3874, undefined, t209497, uint32_t(4)); });
(void)({ const Value t209498 = P14_88049; ({ const Value t209499[] = {TX(11627), Value(0.5), TX(1424), Value(0.8)}; invoke(t209498, NM(183), SITE(133519), t209499, uint32_t(4)); }); });
(void)({ const Value t209500[] = {P14_88049, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_3873, undefined, t209500, uint32_t(7)); });
(void)({ const Value t209501 = P14_88049; ({ const Value t209502[] = {TX(11628), Value(0.5), TX(1424), Value(0.7)}; invoke(t209501, NM(183), SITE(133520), t209502, uint32_t(4)); }); });
(void)({ const Value t209503[] = {P14_88049, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3877, undefined, t209503, uint32_t(5)); });
return undefined;
}
// function 131041
Value w15263(const Call& c) { (void)c;     Value v_89768 = c[0]; 
return Value(Jround((num(v_89768) * 20.0)));
}
// ring6 131112
Value f15293(Value z_89886, double k_89887, Value d_89876, double C5_89877, double S37_89878) { 
return ({ const Value t219708 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t219709[] = {Value(function(w15294, "", 1, {Value(k_89887), z_89886, d_89876, Value(C5_89877), Value(S37_89878)}, 2))}; invoke(t219708, NM(16), SITE(137184), t219709, uint32_t(1)); }); });
}
// P14 132063
Value f15405(Value u_90314, Value T4_90285, Value side7_90293, Value z_90299, Value w_90278, Value off3_90304, Value E2_90286, Value H6_90300) { Globals& G = *now_; 
Value p_90315 = ({ const Value t220779 = T4_90285; ({ const Value t220780[] = {u_90314, Value(object())}; invoke(t220779, NM(53), SITE(138233), t220780, uint32_t(2)); }); }); Value o_90316 = ({ const Value t220781[] = {({ Obj* t220782 = object(2); copyInto(t220782, p_90315); copyInto(t220782, ({ const Value t220783 = T4_90285; ({ const Value t220784[] = {u_90314, Value(object())}; invoke(t220783, NM(981), SITE(138234), t220784, uint32_t(2)); }); })); Value{t220782}; }), add(Value((less(side7_90293, Value(0.0), 0) ? (30.0 - num(z_90299)) : (num(add(Value((30.0 - num(({ const Value t220785[] = {({ const Value t220786 = w_90278; ({ const Value t220787[] = {u_90314}; invoke(t220786, NM(116), SITE(138235), t220787, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t220785, uint32_t(1)); })))), z_90299)) - 35.6))), off3_90304)}; call(G.bow2_3190, undefined, t220781, uint32_t(2)); });
return listed({Value(({ Value t220789 = ({ Value t220788 = get(p_90315, NM(7), SITE(138236)); add(t220788, Value((std::cos(num(get(p_90315, NM(95), SITE(138237)))) * num(o_90316)))); }); (num(t220789) - num(element(E2_90286, 0.0))); })), Value(({ Value t220792 = add(({ const Value t220790 = w_90278; ({ const Value t220791[] = {u_90314}; invoke(t220790, NM(40), SITE(138238), t220791, uint32_t(1)); }); }), H6_90300); (num(t220792) - num(element(E2_90286, 1.0))); })), Value(({ Value t220794 = ({ Value t220793 = get(p_90315, NM(108), SITE(138239)); add(t220793, Value((std::sin(num(get(p_90315, NM(95), SITE(138240)))) * num(o_90316)))); }); (num(t220794) - num(element(E2_90286, 2.0))); }))});
}
// function 133265
Value w15497(const Call& c) { (void)c;     Value a2_90998 = c[0]; Value b_90999 = c[1]; 
return Value(({ Value t222599 = get(b_90999, NM(217), SITE(139789)); (num(t222599) - num(get(a2_90998, NM(217), SITE(139790)))); }));
}
// function 133407
Value w15516(const Call& c) { (void)c;   const double day17_91129 = num(c.fn->held_()[0]);  Value v_91140 = c[0]; 
return Value((num(v_91140) * (0.62 + (0.38 * day17_91129))));
}
// one8 134466
Value f15613(Value i_91620, Value gl_91612, Value lit6_91608) { 
(void)({ const Value t224340 = gl_91612; ({ const Value t224341[] = {get(i_91620, NM(122), SITE(141305))}; invoke(t224340, NM(919), SITE(141306), t224341, uint32_t(1)); }); });
(void)({ const Value t224342 = gl_91612; ({ const Value t224343[] = {TX(3002), (truthy(({ const Value t224346 = get(i_91620, NM(204), SITE(141308)); !truthy(t224346) ? t224346 : Value(less(element(get(i_91620, NM(204), SITE(141309)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224344 = lit6_91608; ({ const Value t224345[] = {Value(function(w15614, "", 2, {i_91620}, 2))}; invoke(t224344, NM(16), SITE(141307), t224345, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224342, NM(179), SITE(141310), t224343, uint32_t(2)); }); });
(void)({ const Value t224347 = gl_91612; ({ const Value t224348[] = {get(i_91620, NM(444), SITE(141311))}; invoke(t224347, NM(307), SITE(141312), t224348, uint32_t(1)); }); });
return undefined;
}
// list3 134840
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91902 = c[0]; 
Value v_91903 = ({ const Value t224982 = G.kept13_4121; ({ const Value t224983[] = {s2_91902}; invoke(t224982, NM(176), SITE(141885), t224983, uint32_t(1)); }); });
if (!truthy(v_91903)) {
(void)({ const Value t224984 = G.kept13_4121; ({ const Value t224985[] = {s2_91902, (v_91903 = ({ const Value t224989 = ({ const Value t224987 = ({ const Value t224986 = s2_91902; invoke(t224986, NM(1056), SITE(141886), nullptr, uint32_t(0)); }); ({ const Value t224988[] = {regex(TX(1388), "")}; invoke(t224987, NM(20), SITE(141887), t224988, uint32_t(1)); }); }); ({ const Value t224990[] = {Value(function(w15648, "", 1, {}, 2))}; invoke(t224989, NM(16), SITE(141888), t224990, uint32_t(1)); }); }))}; invoke(t224984, NM(179), SITE(141889), t224985, uint32_t(2)); }); });
}
return v_91903;
}
// tan 134850
Value f15652(double i_91917, Value shut3_91908, Value n3_91909, Value a2_91907) { 
Value p_91918 = f15650(i_91917, shut3_91908, a2_91907, n3_91909); Value u_91919 = f15650((i_91917 - 1.0), shut3_91908, a2_91907, n3_91909); Value v_91920 = f15650((i_91917 + 1.0), shut3_91908, a2_91907, n3_91909); double l_91921 = ({ double t225027 = f15651(p_91918, u_91919); (t225027 + f15651(v_91920, p_91918)); });
return (truthy(({ const Value t225030 = element(p_91918, 2.0); truthy(t225030) ? t225030 : Value((!truthy(shut3_91908) && ((i_91917 == 0.0) || (i_91917 == (num(n3_91909) - 1.0))))); })) ? null : listed({Value((({ Value t225028 = element(v_91920, 0.0); (num(t225028) - num(element(u_91919, 0.0))); }) / l_91921)), Value((({ Value t225029 = element(v_91920, 1.0); (num(t225029) - num(element(u_91919, 1.0))); }) / l_91921))}));
}
// base10 134977
Value w15681(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_92060 = c.fn->held_()[0];  Value u_92073 = c[0]; 
return Value((num(({ const Value t225297 = self; ({ const Value t225298[] = {Value(Jmax(num(uf_92060), num(u_92073)))}; invoke(t225297, NM(13), SITE(142034), t225298, uint32_t(1)); }); })) - 0.7));
}
// door 136372
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92406 = c[0]; 
Value I2_92407 = TX(13686);
(void)({ const Value t227050 = D9_92406; ({ const Value t227051[] = {I2_92407, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t227050, NM(181), SITE(142898), t227051, uint32_t(2)); }); });
(void)({ const Value t227052 = D9_92406; ({ const Value t227053[] = {I2_92407, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t227052, NM(47), SITE(142899), t227053, uint32_t(4)); }); });
for (Walk t227054(listed({Value(20.0), Value(36.0), Value(52.0)})); t227054.next();) { Value b_92408 = t227054.now();
(void)({ const Value t227055 = D9_92406; ({ const Value t227056[] = {listed({listed({b_92408, Value(8.6)}), listed({Value((num(b_92408) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t227055, NM(183), SITE(142900), t227056, uint32_t(4)); }); });
}
(void)({ const Value t227057 = D9_92406; ({ const Value t227058[] = {TX(13687), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t227057, NM(181), SITE(142901), t227058, uint32_t(4)); }); });
(void)({ const Value t227059 = D9_92406; ({ const Value t227060[] = {TX(13688), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t227059, NM(183), SITE(142902), t227060, uint32_t(5)); }); });
(void)({ const Value t227061 = D9_92406; ({ const Value t227062[] = {({ const Value t227063 = D9_92406; ({ const Value t227064[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t227063, NM(82), SITE(142903), t227064, uint32_t(5)); }); }), TX(1424)}; invoke(t227061, NM(181), SITE(142904), t227062, uint32_t(2)); }); });
(void)({ const Value t227065 = D9_92406; ({ const Value t227066[] = {({ const Value t227067 = D9_92406; ({ const Value t227068[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t227067, NM(82), SITE(142905), t227068, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227065, NM(181), SITE(142906), t227066, uint32_t(4)); }); });
(void)({ const Value t227069 = D9_92406; ({ const Value t227070[] = {TX(13689), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t227069, NM(183), SITE(142907), t227070, uint32_t(4)); }); });
(void)({ const Value t227071 = D9_92406; ({ const Value t227072[] = {TX(13690), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t227071, NM(181), SITE(142908), t227072, uint32_t(2)); }); });
(void)({ const Value t227073[] = {D9_92406, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4143, undefined, t227073, uint32_t(4)); });
return undefined;
}
// function 137086
Value w15847(const Call& c) { (void)c;   const Value x_92711 = c.fn->held_()[0];  Value a2_92733 = c[0]; Value b_92734 = c[1]; Value r_92735 = c[2]; Value s2_92736 = c[3]; 
(void)({ const Value t228095 = x_92711; ({ const Value t228096[] = {add(a2_92733, Value((num(r_92735) * 0.8))), add(b_92734, Value((num(s2_92736) * 0.1)))}; invoke(t228095, NM(166), SITE(143798), t228096, uint32_t(2)); }); });
(void)({ const Value t228097 = x_92711; ({ const Value t228098[] = {a2_92733, add(b_92734, Value((num(s2_92736) * 0.1))), Value((num(r_92735) * 0.8)), Value((num(s2_92736) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t228097, NM(160), SITE(143799), t228098, uint32_t(7)); }); });
return undefined;
}
// scratch 137659
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value o_92931 = c[0]; Value u_92932 = c[1]; 
(void)({ const Value t228364[] = {o_92931, Value(G.STAND2_4225), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t228365[] = {u_92932}; call(G.ease9_4205, undefined, t228365, uint32_t(1)); }))))), TX(762), TX(780)}; call(G.pose2_4241, undefined, t228364, uint32_t(6)); });
(void)({ const Value t228366 = o_92931; const Value t228367 = Value(11.0); const Value t228368 = element(t228366, t228367); const Value t228369 = add(t228368, Value(({ double t228371 = (0.025 * std::sin((num(u_92932) * 19.0))); (t228371 * num(({ const Value t228370[] = {Value(((num(u_92932) * 3.0) - 0.8))}; call(G.ease9_4205, undefined, t228370, uint32_t(1)); }))); }))); put(t228366, t228367, t228369); t228369; });
(void)({ const Value t228372 = o_92931; const Value t228373 = Value(12.0); const Value t228374 = element(t228372, t228373); const Value t228375 = add(t228374, Value((0.02 * std::cos((num(u_92932) * 19.0))))); put(t228372, t228373, t228375); t228375; });
return undefined;
}
// has5 138308
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value w_93087 = c[0]; 
return ({ const Value t228799[] = {Value(function(w15940, "", 1, {w_93087}, 2))}; call(G.call2_4261, undefined, t228799, uint32_t(1)); });
}
// playing 138437
Value w15951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_93126 = get(self, NM(2094), SITE(144365));
return Value((!!truthy(get(self, NM(422), SITE(144366))) && (((less(lengthOf(get(self, NM(129), SITE(144367)), SITE(144368)), Value(0.0), 1) || !!truthy(get(self, NM(2857), SITE(144369)))) || (!!truthy(get(self, NM(1981), SITE(144370))) && less(get(get(self, NM(1981), SITE(144371)), NM(122), SITE(144372)), Value(3.0), 0))) || (!!truthy(w_93126) && less(get(w_93126, NM(1447), SITE(144373)), Value((-45.0)), 1)))));
}
// step 138805
Value w15989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93333 = c[0]; Value dt_93334 = c[1]; Value t229725 = c[2]; if (t229725.undef()) t229725 = ({ const Value t229726 = get(t_93333, NM(1754), SITE(144891)); truthy(t229726) ? t229726 : Value(0.0); }); Value nose_93335 = t229725; 
(void)({ const Value t229727 = t_93333; set(self, NM(939), t229727, SITE(144892)); t229727; });
if (!truthy(get(self, NM(3158), SITE(144893)))) {
return undefined;
}
(void)(dt_93334 = Value(Jmin(num(dt_93334), 0.05)));
if (!less(dt_93334, Value(0.0), 1)) {
return undefined;
}
Value g_93336 = get(self, NM(3158), SITE(144894)); Value ps_93337 = get(self, NM(2409), SITE(144895)); double v_93338 = (num(({ const Value t229728 = get(t_93333, NM(1829), SITE(144896)); truthy(t229728) ? t229728 : Value(0.0); })) / 3.6);
if (truthy(get(g_93336, NM(769), SITE(144897)))) {
(void)({ const Value t229729 = self; const Value t229731 = get(t229729, NM(1003), SITE(144898)); const Value t229732 = add(t229731, Value(({ double t229735 = ({ Value t229734 = ({ const Value t229733[] = {Value(((v_93338 - 14.0) / 12.0))}; call(G.ease9_4205, undefined, t229733, uint32_t(1)); }); (num(t229734) - num(get(self, NM(1003), SITE(144899)))); }); (t229735 * Jmin(1.0, (num(dt_93334) * 3.0))); }))); set(t229729, NM(1003), t229732, SITE(144900)); t229732; });
}
double w_93339 = (num(({ const Value t229736 = get(t_93333, NM(2550), SITE(144901)); truthy(t229736) ? t229736 : Value(0.0); })) / 3.6); Value ph_93340 = ({ const Value t229737 = get(t_93333, NM(1755), SITE(144902)); truthy(t229737) ? t229737 : Value(0.0); });
(void)({ const double t229738 = v_93338; set(self, NM(167), Value(t229738), SITE(144903)); t229738; });
if ((!equal(get(self, NM(3416), SITE(144904)), null) && (less(nose_93335, Value((num(get(self, NM(3416), SITE(144905))) - 4.0)), 0) || (less(ph_93340, get(self, NM(3417), SITE(144906)), 0) && less(ph_93340, Value(2.0), 0))))) {
{
(void)({ const Value t229739 = nose_93335; set(self, NM(532), t229739, SITE(144907)); t229739; });
(void)({ const Value t229740 = self; invoke(t229740, NM(1637), SITE(144908), nullptr, uint32_t(0)); });
}
}
bool hurt_93341 = (((less(get(t_93333, NM(1839), SITE(144909)), Value(0.0), 2) || less(get(t_93333, NM(1846), SITE(144910)), Value(0.0), 2)) || less(get(t_93333, NM(2070), SITE(144911)), Value(0.0), 1)) || less(get(t_93333, NM(2379), SITE(144912)), Value(0.0), 2));
if (truthy(({ const Value t229743 = ({ const Value t229742 = ({ const Value t229741 = get(self, NM(3466), SITE(144913)); !truthy(t229741) ? t229741 : Value(!hurt_93341); }); !truthy(t229742) ? t229742 : Value((v_93338 < 1.0)); }); !truthy(t229743) ? t229743 : Value(!truthy(get(self, NM(1981), SITE(144914)))); }))) {
{
(void)({ const Value t229744 = nose_93335; set(self, NM(532), t229744, SITE(144915)); t229744; });
(void)({ const Value t229745 = self; invoke(t229745, NM(1637), SITE(144916), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t229746 = hurt_93341; set(self, NM(3466), Value(t229746), SITE(144917)); t229746; });
if (truthy(({ const Value t229748 = ({ const Value t229747 = get(self, NM(2070), SITE(144918)); !truthy(t229747) ? t229747 : Value(!less(get(t_93333, NM(2070), SITE(144919)), Value(0.0), 1)); }); !truthy(t229748) ? t229748 : Value(less(get(get(self, NM(2070), SITE(144920)), NM(122), SITE(144921)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229749 = null; set(self, NM(2070), t229749, SITE(144922)); t229749; });
(void)({ const Value t229750 = get(self, NM(988), SITE(144923)); ({ const Value t229751[] = {Value(0.0)}; invoke(t229750, NM(161), SITE(144924), t229751, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229753 = ({ const Value t229752 = get(self, NM(82), SITE(144925)); !truthy(t229752) ? t229752 : Value(less(get(t_93333, NM(1846), SITE(144926)), Value(0.0), 1)); }); !truthy(t229753) ? t229753 : Value(less(get(get(self, NM(82), SITE(144927)), NM(122), SITE(144928)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229754 = null; set(self, NM(82), t229754, SITE(144929)); t229754; });
(void)({ const Value t229755 = get(self, NM(988), SITE(144930)); ({ const Value t229756[] = {Value(0.0)}; invoke(t229755, NM(161), SITE(144931), t229756, uint32_t(1)); }); });
}
}
(void)({ const Value t229757 = nose_93335; set(self, NM(3416), t229757, SITE(144932)); t229757; });
(void)({ const Value t229758 = ph_93340; set(self, NM(3417), t229758, SITE(144933)); t229758; });
(void)({ const Value t229759 = nose_93335; set(self, NM(532), t229759, SITE(144934)); t229759; });
(void)({ const Value t229760 = self; const Value t229762 = get(t229760, NM(123), SITE(144935)); const Value t229763 = add(t229762, dt_93334); set(t229760, NM(123), t229763, SITE(144936)); t229763; });
Value R3_93342 = ({ const Value t229764 = get(self, NM(3445), SITE(144937)); truthy(t229764) ? t229764 : Value(0.0); });
(void)({ const Value t229765 = ps_93337; const Value t229767 = get(t229765, NM(544), SITE(144938)); const Value t229768 = add(t229767, Value(({ double t229770 = ({ Value t229769 = (equal(get(self, NM(1847), SITE(144939)), Value(1.0)) ? Value(v_93338) : add(Value(w_93339), R3_93342)); (num(t229769) * num(dt_93334)); }); (t229770 / num(get(g_93336, NM(126), SITE(144940)))); }))); set(t229765, NM(544), t229768, SITE(144941)); t229768; });
(void)({ const Value t229771 = ps_93337; const Value t229773 = get(t229771, NM(470), SITE(144942)); const Value t229774 = add(t229773, Value(({ double t229776 = ({ Value t229775 = (truthy(get(self, NM(1847), SITE(144943))) ? add(Value(w_93339), R3_93342) : Value(v_93338)); (num(t229775) * num(dt_93334)); }); (t229776 / num(get(g_93336, NM(3162), SITE(144944)))); }))); set(t229771, NM(470), t229774, SITE(144945)); t229774; });
if ((equal(get(self, NM(56), SITE(144946)), TX(8795)) && !truthy(get(self, NM(1981), SITE(144947))))) {
(void)({ const Value t229777 = ps_93337; const Value t229779 = get(t229777, NM(927), SITE(144948)); const Value t229780 = add(t229779, Value(({ double t229783 = (({ double t229782 = (num(({ const Value t229781 = get(t_93333, NM(0), SITE(144949)); truthy(t229781) ? t229781 : Value(0.0); })) * 0.45); (t229782 * G.TAU62_4198); }) / 60.0); (t229783 * num(dt_93334)); }))); set(t229777, NM(927), t229780, SITE(144950)); t229780; });
}
if (!truthy(get(self, NM(422), SITE(144951)))) {
{
Value c2_93343 = get(self, NM(1343), SITE(144952));
(void)({ const double t229784 = 1.0; set(c2_93343, NM(1340), Value(t229784), SITE(144953)); t229784; });
(void)({ const Value t229785 = nose_93335; set(c2_93343, NM(3413), t229785, SITE(144954)); t229785; });
(void)({ const double t229786 = 0.36; set(c2_93343, NM(53), Value(t229786), SITE(144955)); t229786; });
(void)({ const double t229787 = 0.0; set(c2_93343, NM(1001), Value(t229787), SITE(144956)); t229787; });
return undefined;
}
}
(void)({ const double t229789 = ({ double t229788 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(123), SITE(144957))) * 0.31)))); (t229788 + (0.2 * std::sin((num(get(self, NM(123), SITE(144958))) * 0.83)))); }); set(self, NM(273), Value(t229789), SITE(144959)); t229789; });
if (truthy(get(self, NM(1981), SITE(144960)))) {
(void)({ const Value t229790 = self; ({ const Value t229791[] = {dt_93334, t_93333}; invoke(t229790, NM(3467), SITE(144961), t229791, uint32_t(2)); }); });
} else {
(void)({ const double t229792 = 0.0; set(self, NM(237), Value(t229792), SITE(144962)); t229792; });
}
if (less(get(self, NM(422), SITE(144963)), Value(1.0), 1)) {
(void)({ const Value t229793 = get(self, NM(2318), SITE(144964)); ({ const Value t229794[] = {t_93333, dt_93334, add(Value(std::fabs(v_93338)), ({ const Value t229795 = get(self, NM(3468), SITE(144965)); truthy(t229795) ? t229795 : Value(0.0); }))}; invoke(t229793, NM(397), SITE(144966), t229794, uint32_t(3)); }); });
}
(void)({ const Value t229796 = self; ({ const Value t229797[] = {t_93333, dt_93334, Value(v_93338), Value(w_93339)}; invoke(t229796, NM(6), SITE(144967), t229797, uint32_t(4)); }); });
(void)({ const Value t229798 = self; ({ const Value t229799[] = {t_93333, dt_93334, Value(v_93338), Value(w_93339)}; invoke(t229798, NM(1695), SITE(144968), t229799, uint32_t(4)); }); });
(void)({ const Value t229800 = self; ({ const Value t229801[] = {t_93333, dt_93334, Value(v_93338)}; invoke(t229800, NM(2926), SITE(144969), t229801, uint32_t(3)); }); });
(void)({ const Value t229802 = self; ({ const Value t229803[] = {t_93333, dt_93334, Value(v_93338)}; invoke(t229802, NM(465), SITE(144970), t229803, uint32_t(3)); }); });
(void)({ const Value t229804 = self; ({ const Value t229805[] = {dt_93334}; invoke(t229804, NM(2503), SITE(144971), t229805, uint32_t(1)); }); });
(void)({ const Value t229806 = self; ({ const Value t229807[] = {t_93333, dt_93334, Value(v_93338)}; invoke(t229806, NM(893), SITE(144972), t229807, uint32_t(3)); }); });
(void)({ const Value t229808 = self; const Value t229810 = get(t229808, NM(3426), SITE(144973)); const Value t229811 = add(t229810, Value(({ double t229813 = ({ Value t229812 = get(self, NM(3425), SITE(144974)); (num(t229812) - num(get(self, NM(3426), SITE(144975)))); }); (t229813 * Jmin(1.0, (num(dt_93334) * 5.0))); }))); set(t229808, NM(3426), t229811, SITE(144976)); t229811; });
if (truthy(({ const Value t229814 = get(self, NM(1407), SITE(144977)); !truthy(t229814) ? t229814 : Value(less(get(self, NM(3426), SITE(144978)), Value(0.985), 1)); }))) {
{
Value was_93344 = get(self, NM(945), SITE(144979));
(void)({ const Value t229815 = self; const Value t229817 = get(t229815, NM(945), SITE(144980)); const Value t229818 = add(t229817, dt_93334); set(t229815, NM(945), t229818, SITE(144981)); t229818; });
if ((less(was_93344, Value(0.5), 0) && less(get(self, NM(945), SITE(144982)), Value(0.5), 3))) {
{
{ double n3_93345 = 0.0;
for (; (n3_93345 < 7.0); (n3_93345 = (n3_93345 + 1.0))) {
(void)({ const Value t229820 = self; ({ const Value t229821[] = {Value(5.0), Value(({ Value t229823 = ({ Value t229822 = get(self, NM(222), SITE(144983)); add(t229822, get(get(self, NM(851), SITE(144984)), NM(1827), SITE(144985))); }); (num(t229823) - (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t229820, NM(795), SITE(144986), t229821, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t229824 = self; const Value t229826 = get(t229824, NM(1279), SITE(144987)); const Value t229827 = add(t229826, Value(({ double t229829 = ({ Value t229828 = get(self, NM(3424), SITE(144988)); (num(t229828) - num(get(self, NM(1279), SITE(144989)))); }); (t229829 * Jmin(1.0, (num(dt_93334) * 4.0))); }))); set(t229824, NM(1279), t229827, SITE(144990)); t229827; });
(void)({ const double t229830 = 0.0; set(self, NM(2240), Value(t229830), SITE(144991)); t229830; });
{ Value i_93346 = lengthOf(get(self, NM(129), SITE(144992)), SITE(144993));
for (; truthy(({ const double t229832 = num(i_93346); i_93346 = Value((t229832 - 1.0)); t229832; })); ) {
{
Value a2_93347 = ({ Value t229833 = get(self, NM(129), SITE(144994)); element(t229833, i_93346); }); Value u_93348 = get(a2_93347, NM(122), SITE(144995));
(void)({ const Value t229834 = a2_93347; const Value t229836 = get(t229834, NM(1136), SITE(144996)); const Value t229837 = add(t229836, dt_93334); set(t229834, NM(1136), t229837, SITE(144997)); t229837; });
(void)({ const Value t229838 = a2_93347; ({ const Value t229839[] = {dt_93334}; invoke(t229838, NM(397), SITE(144998), t229839, uint32_t(1)); }); });
Value n3_93349 = ({ const Value t229840 = get(a2_93347, NM(221), SITE(144999)); !truthy(t229840) ? t229840 : get(get(a2_93347, NM(221), SITE(145000)), NM(115), SITE(145001)); });
if (equal(n3_93349, TX(766))) {
(void)({ const Value t229841 = self; ({ const Value t229842[] = {a2_93347, dt_93334}; invoke(t229841, NM(3469), SITE(145002), t229842, uint32_t(2)); }); });
}
if (((equal(n3_93349, TX(765)) && less(u_93348, Value(0.5), 2)) && less(get(a2_93347, NM(122), SITE(145003)), Value(0.5), 1))) {
{
(void)({ const Value t229843 = ps_93337; const Value t229845 = get(t229843, NM(3440), SITE(145004)); const Value t229846 = add(t229845, Value(0.22)); set(t229843, NM(3440), t229846, SITE(145005)); t229846; });
(void)({ const Value t229847 = ps_93337; const Value t229849 = get(t229847, NM(3439), SITE(145006)); const double t229850 = (num(t229849) - 0.15); set(t229847, NM(3439), Value(t229850), SITE(145007)); t229850; });
(void)({ const Value t229851 = self; ({ const Value t229852[] = {a2_93347}; invoke(t229851, NM(2270), SITE(145008), t229852, uint32_t(1)); }); });
}
}
if (truthy(get(a2_93347, NM(860), SITE(145009)))) {
(void)({ const Value t229853 = get(self, NM(129), SITE(145010)); ({ const Value t229854[] = {i_93346, Value(1.0)}; invoke(t229853, NM(318), SITE(145011), t229854, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_93340, Value(4.0), 3) || (((less(ph_93340, Value(2.0), 3) || !truthy(get(self, NM(75), SITE(145012)))) && (v_93338 < 0.3)) && (((less(get(t_93333, NM(1839), SITE(145013)), Value(0.0), 2) || less(get(t_93333, NM(1846), SITE(145014)), Value(0.0), 2)) || less(get(t_93333, NM(2379), SITE(145015)), Value(0.0), 2)) || ((less(get(t_93333, NM(2070), SITE(145016)), Value(0.0), 1) && !truthy(get(self, NM(75), SITE(145017)))) && !less(({ const Value t229856 = ({ const Value t229855 = get(t_93333, NM(547), SITE(145018)); !t229855.none() ? t229855 : get(t_93333, NM(2646), SITE(145019)); }); !t229856.none() ? t229856 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(1981), SITE(145020)))) && !truthy(get(self, NM(2341), SITE(145021)))) && !truthy(get(self, NM(1443), SITE(145022)))) && less(({ const Value t229857 = self; const Value t229859 = get(t229857, NM(3423), SITE(145023)); const Value t229860 = add(t229859, dt_93334); set(t229857, NM(3423), t229860, SITE(145024)); t229860; }), Value(0.7), 1))) {
{
(void)({ const bool t229861 = true; set(self, NM(2341), Value(t229861), SITE(145025)); t229861; });
(void)({ const Value t229862 = self; ({ const Value t229863[] = {t_93333}; invoke(t229862, NM(458), SITE(145026), t229863, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229868 = get(self, NM(2857), SITE(145027)); !truthy(t229868) ? t229868 : Value(less(({ const Value t229864 = get(self, NM(2857), SITE(145028)); const Value t229866 = get(t229864, NM(122), SITE(145029)); const Value t229867 = add(t229866, dt_93334); set(t229864, NM(122), t229867, SITE(145030)); t229867; }), Value(4.2), 1)); }))) {
(void)({ const Value t229869 = null; set(self, NM(2857), t229869, SITE(145031)); t229869; });
}
if (truthy(({ const Value t229878 = ({ const Value t229875 = ({ const Value t229874 = ({ const Value t229873 = ({ const Value t229872 = ({ const Value t229871 = ({ const Value t229870 = get(self, NM(1658), SITE(145032)); !truthy(t229870) ? t229870 : Value(!truthy(get(self, NM(1981), SITE(145033)))); }); !truthy(t229871) ? t229871 : Value(!truthy(get(self, NM(75), SITE(145034)))); }); !truthy(t229872) ? t229872 : Value(less(get(t_93333, NM(2070), SITE(145035)), Value(0.0), 1)); }); !truthy(t229873) ? t229873 : Value(less(get(t_93333, NM(1839), SITE(145036)), Value(0.0), 1)); }); !truthy(t229874) ? t229874 : Value(less(get(t_93333, NM(1846), SITE(145037)), Value(0.0), 1)); }); !truthy(t229875) ? t229875 : Value(less(get(t_93333, NM(2379), SITE(145038)), Value(0.0), 1)); }); !truthy(t229878) ? t229878 : Value(less(({ const Value t229877 = ({ const Value t229876 = get(t_93333, NM(547), SITE(145039)); !t229876.none() ? t229876 : get(t_93333, NM(2646), SITE(145040)); }); !t229877.none() ? t229877 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t229879 = 0.0; set(get(self, NM(129), SITE(145041)), NM(54), Value(t229879), SITE(145042)); t229879; });
(void)({ const Value t229880 = null; set(self, NM(1658), t229880, SITE(145043)); t229880; });
(void)({ const bool t229881 = true; set(ps_93337, NM(1102), Value(t229881), SITE(145044)); t229881; });
(void)({ const double t229883 = ({ const double t229882 = 0.0; set(self, NM(3426), Value(t229882), SITE(145045)); t229882; }); set(self, NM(3425), Value(t229883), SITE(145046)); t229883; });
(void)({ const bool t229884 = false; set(self, NM(2341), Value(t229884), SITE(145047)); t229884; });
(void)({ const double t229885 = 0.0; set(self, NM(3423), Value(t229885), SITE(145048)); t229885; });
}
}
if (truthy(({ const Value t229891 = ({ const Value t229887 = ({ const bool t229886 = less(get(self, NM(422), SITE(145049)), Value(1.0), 1); !t229886 ? Value(t229886) : get(self, NM(1658), SITE(145050)); }); !truthy(t229887) ? t229887 : Value(!truthy(get(self, NM(872), SITE(145051)))); }); !truthy(t229891) ? t229891 : ({ const Value t229890 = get(self, NM(2094), SITE(145052)); truthy(t229890) ? t229890 : ({ const Value t229888 = self; ({ const Value t229889[] = {t_93333}; invoke(t229888, NM(1720), SITE(145053), t229889, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t229892 = self; ({ const Value t229893[] = {dt_93334}; invoke(t229892, NM(3470), SITE(145054), t229893, uint32_t(1)); }); });
}
(void)({ const Value t229894 = self; ({ const Value t229895[] = {t_93333, dt_93334}; invoke(t229894, NM(687), SITE(145055), t229895, uint32_t(2)); }); });
return undefined;
}
// T4 139726
Value f16027(Value p_93785, double d_93786, Value P14_93775, Value k_93770, Value hx7_93780, double C1_93778, double S110_93779, double hy2_93781) { 
double X_93787 = (({ Value t231252 = element(p_93785, 0.0); (num(t231252) - num(element(element(P14_93775, 0.0), 0.0))); }) * num(k_93770)); double Y_93788 = ((-({ double t231253 = (num(element(p_93785, 1.0)) - d_93786); (t231253 - num(element(element(P14_93775, 0.0), 1.0))); })) * num(k_93770));
return listed({Value((num(add(hx7_93780, Value((X_93787 * C1_93778)))) - (Y_93788 * S110_93779))), Value(((hy2_93781 + (X_93787 * S110_93779)) + (Y_93788 * C1_93778)))});
}
// clear 140185
Value w16067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231816 = global(NM(50), SITE(146776)); ({ const Value t231817[] = {get(self, NM(221), SITE(146777)), G.REST2_4287}; invoke(t231816, NM(427), SITE(146778), t231817, uint32_t(2)); }); });
(void)({ const double t231818 = (-1.0); set(self, NM(122), Value(t231818), SITE(146779)); t231818; });
(void)({ const Value t231819 = TX(2); set(self, NM(56), t231819, SITE(146780)); t231819; });
(void)({ const bool t231820 = false; set(self, NM(479), Value(t231820), SITE(146781)); t231820; });
(void)({ const double t231821 = 0.0; set(get(self, NM(3487), SITE(146782)), NM(54), Value(t231821), SITE(146783)); t231821; });
(void)({ const double t231823 = ({ const double t231822 = 0.0; set(self, NM(1122), Value(t231822), SITE(146784)); t231822; }); set(self, NM(1206), Value(t231823), SITE(146785)); t231823; });
(void)({ const Value t231826 = ({ const Value t231825 = ({ const Value t231824 = null; set(self, NM(1080), t231824, SITE(146786)); t231824; }); set(self, NM(235), t231825, SITE(146787)); t231825; }); set(self, NM(94), t231826, SITE(146788)); t231826; });
(void)({ const Value t231827 = null; set(self, NM(1326), t231827, SITE(146789)); t231827; });
(void)({ const bool t231830 = ({ const bool t231829 = ({ const bool t231828 = false; set(self, NM(764), Value(t231828), SITE(146790)); t231828; }); set(self, NM(3488), Value(t231829), SITE(146791)); t231829; }); set(self, NM(3489), Value(t231830), SITE(146792)); t231830; });
(void)({ const Value t231831 = ({ 0.0; undefined; }); set(self, NM(188), t231831, SITE(146793)); t231831; });
(void)({ const Value t231832 = null; set(self, NM(1271), t231832, SITE(146794)); t231832; });
return undefined;
}
// bits 140578
Value w16089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94239 = c[0]; Value q2_94240 = c[1]; 
Value f3_94241 = get(self, NM(509), SITE(147389)); Value B12_94242 = ({ Value t232477; t232477 = ({ const Value t232478 = f3_94241; if (t232478.none()) goto L232476; get(t232478, NM(799), SITE(147390)); }); L232476: t232477; });
if (!truthy(B12_94242)) {
return undefined;
}
Value H6_94243 = ({ const Value t232480 = self; Value t232479 = get(t232480, NM(2880), SITE(147391)); if (!truthy(t232479)) { t232479 = ({ const Value t232481[] = {Value(1500.0)}; construct(G.Heap_3585, t232481, uint32_t(1)); }); set(t232480, NM(2880), t232479, SITE(147392)); } t232479; }); Value e_94244 = get(A3_94239, NM(805), SITE(147393));
(void)({ const double t232482 = 0.0; set(H6_94243, NM(115), Value(t232482), SITE(147394)); t232482; });
Value body3_94245 = get(self, NM(267), SITE(147395)); Value COL_94246 = made(SHAPE(2219), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_94247 = 0.0;
for (; ({ double t232484 = i_94247; less(Value(t232484), lengthOf(B12_94242, SITE(147396)), 0); }); (void)(i_94247 = (i_94247 + 11.0))) {
if (less(element(B12_94242, (i_94247 + 9.0)), Value(0.0), 1)) {
{
double j_94248 = ((i_94247 / 11.0) * 3.0); Value ty_94249 = element(B12_94242, (i_94247 + 8.0)); Value o_94250 = ({ const Value t232485 = self; ({ const Value t232486[] = {A3_94239, q2_94240, element(B12_94242, i_94247), element(get(f3_94241, NM(623), SITE(147397)), j_94248), element(B12_94242, (i_94247 + 1.0))}; invoke(t232485, NM(53), SITE(147398), t232486, uint32_t(5)); }); }); double dx_94251 = ({ Value t232487 = element(o_94250, 0.0); (num(t232487) - num(element(e_94244, 0.0))); }); double dy_94252 = ({ Value t232488 = element(o_94250, 1.0); (num(t232488) - num(element(e_94244, 1.0))); }); double dz_94253 = ({ Value t232489 = element(o_94250, 2.0); (num(t232489) - num(element(e_94244, 2.0))); }); double d_94254 = ((dx_94251 * dx_94251) + (dz_94253 * dz_94253));
if (((d_94254 > 14400.0) || (d_94254 < 1.4))) {
continue;
}
Value a2_94255 = element(B12_94242, (i_94247 + 6.0)); Value b_94256 = element(B12_94242, (i_94247 + 7.0)); Value c2_94257 = ({ const Value t232490 = element(COL_94246, ty_94249); truthy(t232490) ? t232490 : body3_94245; }); Value h4_94258 = get(({ const Value t232491 = get(A3_94239, NM(1432), SITE(147399)); ({ const Value t232492[] = {({ Value t232493 = get(q2_94240, NM(53), SITE(147400)); add(t232493, element(B12_94242, i_94247)); }), Value(object())}; invoke(t232491, NM(53), SITE(147401), t232492, uint32_t(2)); }); }), NM(95), SITE(147402)); Value y_94259 = add(h4_94258, ((equal(ty_94249, get(G.BIT_3472, NM(539), SITE(147407))) || equal(ty_94249, get(G.BIT_3472, NM(750), SITE(147408)))) ? Value(({ double t232495 = (0.25 * std::sin(num(element(get(f3_94241, NM(623), SITE(147403)), (j_94248 + 2.0))))); (t232495 + (equal(ty_94249, get(G.BIT_3472, NM(750), SITE(147405))) ? (0.6 * std::sin(num(({ double t232494 = (num(element(B12_94242, (i_94247 + 4.0))) * 0.35); add(Value(t232494), element(get(f3_94241, NM(623), SITE(147404)), (j_94248 + 2.0))); })))) : 0.0)); })) : element(get(f3_94241, NM(623), SITE(147406)), (j_94248 + 2.0)))); Value F6_94260 = listed({Value(std::sin(num(y_94259))), Value(0.0), Value((-std::cos(num(y_94259))))}); Value R3_94261 = listed({Value(std::cos(num(y_94259))), Value(0.0), Value(std::sin(num(y_94259)))});
Value st4_94262 = element(B12_94242, (i_94247 + 9.0)); bool lying5_94263 = less(st4_94262, Value(1.0), 1); bool disc_94264 = (((equal(ty_94249, get(G.BIT_3472, NM(539), SITE(147409))) || equal(ty_94249, get(G.BIT_3472, NM(750), SITE(147410)))) || equal(ty_94249, get(G.BIT_3472, NM(596), SITE(147411)))) || equal(ty_94249, get(G.BIT_3472, NM(35), SITE(147412))));

if (disc_94264) {
{
double wide4_94285 = ((equal(ty_94249, get(G.BIT_3472, NM(596), SITE(147414))) || equal(ty_94249, get(G.BIT_3472, NM(35), SITE(147415)))) ? 0.015 : (equal(ty_94249, get(G.BIT_3472, NM(539), SITE(147413))) ? 0.1 : 0.08)); double N8_94286 = 10.0; Value E12_94287 = F6_94260; Value E2_94288 = (lying5_94263 ? R3_94261 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_94289 = (lying5_94263 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_94261); Value rim4_94290 = (equal(ty_94249, get(G.BIT_3472, NM(539), SITE(147417))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_94249, get(G.BIT_3472, NM(750), SITE(147416))) ? null : c2_94257));
{ double n3_94291 = 0.0;
for (; (n3_94291 < N8_94286); (n3_94291 = (n3_94291 + 1.0))) {
{
double t0_94292 = ({ double t232498 = (-num(element(B12_94242, (i_94247 + 4.0)))); (t232498 + (({ double t232497 = n3_94291; (t232497 * G.TAU63_4282); }) / N8_94286)); }); double t1_94293 = (t0_94292 + (G.TAU63_4282 / N8_94286)); double c0_94294 = (std::cos(t0_94292) * num(a2_94255)); double s0_94295 = (std::sin(t0_94292) * num(a2_94255)); double c1_94296 = (std::cos(t1_94293) * num(a2_94255)); double s1_94297 = (std::sin(t1_94293) * num(a2_94255));
(void)({ const Value t232499 = H6_94243; ({ const Value t232500[] = {f16090(c0_94294, s0_94295, (-wide4_94285), E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16090(c1_94296, s1_94297, (-wide4_94285), E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16090(c1_94296, s1_94297, wide4_94285, E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16090(c0_94294, s0_94295, wide4_94285, E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16091(c2_94257, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_94292))))))}; invoke(t232499, NM(1625), SITE(147418), t232500, uint32_t(5)); }); });
double m3_94298 = (equal(ty_94249, get(G.BIT_3472, NM(750), SITE(147420))) ? 0.58 : (equal(ty_94249, get(G.BIT_3472, NM(539), SITE(147419))) ? 0.66 : 0.02));
for (Walk t232501(listed({Value((-1.0)), Value(1.0)})); t232501.next();) { Value s2_94299 = t232501.now();
{
(void)({ const Value t232502 = H6_94243; ({ const Value t232503[] = {f16090(c0_94294, s0_94295, (num(s2_94299) * wide4_94285), E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16090(c1_94296, s1_94297, (num(s2_94299) * wide4_94285), E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16090((c1_94296 * m3_94298), (s1_94297 * m3_94298), (num(s2_94299) * wide4_94285), E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16090((c0_94294 * m3_94298), (s0_94295 * m3_94298), (num(s2_94299) * wide4_94285), E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16091(c2_94257, Value(((equal(ty_94249, get(G.BIT_3472, NM(596), SITE(147421))) || equal(ty_94249, get(G.BIT_3472, NM(35), SITE(147422)))) ? (truthy(double(i32(n3_94291) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t232502, NM(1625), SITE(147423), t232503, uint32_t(5)); }); });
if (truthy(({ const Value t232504 = rim4_94290; !truthy(t232504) ? t232504 : Value(equal(ty_94249, get(G.BIT_3472, NM(539), SITE(147424)))); }))) {
(void)({ const Value t232505 = H6_94243; ({ const Value t232506[] = {f16090((c0_94294 * m3_94298), (s0_94295 * m3_94298), (num(s2_94299) * wide4_94285), E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16090((c1_94296 * m3_94298), (s1_94297 * m3_94298), (num(s2_94299) * wide4_94285), E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16090((c1_94296 * 0.05), (s1_94297 * 0.05), ((num(s2_94299) * wide4_94285) * 0.7), E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16090((c0_94294 * 0.05), (s0_94295 * 0.05), ((num(s2_94299) * wide4_94285) * 0.7), E12_94287, E2_94288, E32_94289, dx_94251, dy_94252, dz_94253), f16091(rim4_94290, Value((truthy(double(i32(n3_94291) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t232505, NM(1625), SITE(147425), t232506, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_94267 = std::sin(num(element(B12_94242, (i_94247 + 4.0)))); double K_94268 = std::cos(num(element(B12_94242, (i_94247 + 4.0)))); Value E1_94269 = listed({Value((num(element(F6_94260, 0.0)) * K_94268)), Value(S37_94267), Value((num(element(F6_94260, 2.0)) * K_94268))}); Value E3_94270 = listed({Value(((-num(element(F6_94260, 0.0))) * S37_94267)), Value(K_94268), Value(((-num(element(F6_94260, 2.0))) * S37_94267))}); double across2_94271 = (equal(ty_94249, get(G.BIT_3472, NM(3161), SITE(147434))) ? (num(get(get(self, NM(128), SITE(147426)), NM(4), SITE(147427))) * 0.46) : (equal(ty_94249, get(G.BIT_3472, NM(581), SITE(147433))) ? 0.8 : ((((equal(ty_94249, get(G.BIT_3472, NM(715), SITE(147429))) || equal(ty_94249, get(G.BIT_3472, NM(3160), SITE(147430)))) || equal(ty_94249, get(G.BIT_3472, NM(3447), SITE(147431)))) || equal(ty_94249, get(G.BIT_3472, NM(1406), SITE(147432)))) ? (num(b_94256) * 0.7) : (equal(ty_94249, get(G.BIT_3472, NM(1169), SITE(147428))) ? 0.07 : (num(a2_94255) * 0.42))))); double L1_94272 = (equal(ty_94249, get(G.BIT_3472, NM(3161), SITE(147435))) ? 0.1 : (num(a2_94255) * 0.5)); double t_94273 = (equal(ty_94249, get(G.BIT_3472, NM(266), SITE(147437))) ? 0.003 : (equal(ty_94249, get(G.BIT_3472, NM(3156), SITE(147436))) ? 0.008 : Jmin(0.05, (num(b_94256) * 0.5)))); Value tone3_94274 = ({ const Value t232507[] = {Value((0.86 + (0.2 * num(element(E3_94270, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_4279, undefined, t232507, uint32_t(3)); });
double skew_94275 = ((equal(ty_94249, get(G.BIT_3472, NM(3156), SITE(147438))) || equal(ty_94249, get(G.BIT_3472, NM(266), SITE(147439)))) ? 0.45 : 0.0);
(void)({ const Value t232508 = H6_94243; ({ const Value t232509[] = {f16090((-L1_94272), (-across2_94271), t_94273, E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090(L1_94272, ((-across2_94271) * (1.0 - skew_94275)), t_94273, E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090((L1_94272 * (1.0 - skew_94275)), across2_94271, t_94273, E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090(((-L1_94272) * 0.8), (across2_94271 * 0.8), t_94273, E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16091(c2_94257, tone3_94274)}; invoke(t232508, NM(1625), SITE(147440), t232509, uint32_t(5)); }); });
if (!equal(ty_94249, get(G.BIT_3472, NM(266), SITE(147441)))) {
{
(void)({ const Value t232510 = H6_94243; ({ const Value t232511[] = {f16090((-L1_94272), (-across2_94271), (-t_94273), E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090(L1_94272, ((-across2_94271) * (1.0 - skew_94275)), (-t_94273), E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090((L1_94272 * (1.0 - skew_94275)), across2_94271, (-t_94273), E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090(((-L1_94272) * 0.8), (across2_94271 * 0.8), (-t_94273), E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), ({ Value t232512 = (equal(ty_94249, get(G.BIT_3472, NM(3156), SITE(147442))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_94257); f16091(t232512, Value((num(tone3_94274) * 0.7))); })}; invoke(t232510, NM(1625), SITE(147443), t232511, uint32_t(5)); }); });
if ((t_94273 > 0.01)) {
{
(void)({ const Value t232513 = H6_94243; ({ const Value t232514[] = {f16090((-L1_94272), (-across2_94271), (-t_94273), E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090((-L1_94272), (-across2_94271), t_94273, E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090(((-L1_94272) * 0.8), (across2_94271 * 0.8), t_94273, E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090(((-L1_94272) * 0.8), (across2_94271 * 0.8), (-t_94273), E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16091(c2_94257, Value(0.8))}; invoke(t232513, NM(1625), SITE(147444), t232514, uint32_t(5)); }); });
(void)({ const Value t232515 = H6_94243; ({ const Value t232516[] = {f16090(L1_94272, ((-across2_94271) * (1.0 - skew_94275)), (-t_94273), E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090(L1_94272, ((-across2_94271) * (1.0 - skew_94275)), t_94273, E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090((L1_94272 * (1.0 - skew_94275)), across2_94271, t_94273, E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16090((L1_94272 * (1.0 - skew_94275)), across2_94271, (-t_94273), E1_94269, R3_94261, E3_94270, dx_94251, dy_94252, dz_94253), f16091(c2_94257, Value(0.7))}; invoke(t232515, NM(1625), SITE(147445), t232516, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_94243, NM(115), SITE(147446)))) {
return undefined;
}
(void)({ const Value t232517 = get(A3_94239, NM(312), SITE(147447)); ({ const Value t232518[] = {TX(1763)}; invoke(t232517, NM(599), SITE(147448), t232518, uint32_t(1)); }); });
(void)({ const Value t232519 = get(A3_94239, NM(312), SITE(147449)); ({ const Value t232520[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232519, NM(179), SITE(147450), t232520, uint32_t(2)); }); });
(void)({ const Value t232521 = get(A3_94239, NM(312), SITE(147451)); ({ const Value t232522[] = {TX(2490), Value(1.0)}; invoke(t232521, NM(179), SITE(147452), t232522, uint32_t(2)); }); });
(void)({ const Value t232523 = get(A3_94239, NM(312), SITE(147453)); ({ const Value t232524[] = {TX(1763), get(H6_94243, NM(181), SITE(147454)), Value((num(get(H6_94243, NM(115), SITE(147455))) * 6.0))}; invoke(t232523, NM(790), SITE(147456), t232524, uint32_t(3)); }); });
return undefined;
}
// function 141094
Value w16144(const Call& c) { (void)c;   const Value h4_94550 = c.fn->held_()[0];  Value n3_94552 = c[0]; 
return ({ const Value t233233[] = {({ const Value t233234 = h4_94550; ({ const Value t233235[] = {n3_94552, add(n3_94552, Value(2.0))}; invoke(t233234, NM(211), SITE(148158), t233235, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(148157)), undefined, t233233, uint32_t(2)); });
}
// len 141832
Value w16190(const Call& c) { Globals& G = *now_; (void)c;     Value mm_94854 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(149194)), Value(1.0), 0) ? add(({ const Value t234269 = Value((num(mm_94854) / 25.4)); ({ const Value t234270[] = {Value(1.0)}; invoke(t234269, NM(174), SITE(149192), t234270, uint32_t(1)); }); }), TX(13818)) : add(({ const Value t234271 = Value((num(mm_94854) / 1000.0)); ({ const Value t234272[] = {Value(2.0)}; invoke(t234271, NM(174), SITE(149193), t234272, uint32_t(1)); }); }), TX(1759)));
}
// function 141849
Value w16195(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94859 = c[0]; 
return Value(!truthy(({ const Value t234284 = G.GONE_4317; ({ const Value t234285[] = {get(c2_94859, NM(110), SITE(149198))}; invoke(t234284, NM(57), SITE(149199), t234285, uint32_t(1)); }); })));
}
// set7 142199
Value f16263(Value k_94988, Value name_94989, double lo_94990, Value hi_94991, double st4_94992, Value note2_94993, Value open11_94979) { 
return glue({TX(13917), name_94989, TX(13918), k_94988, TX(13919), k_94988, TX(13920), Value(lo_94990), TX(13921), hi_94991, TX(13922), Value(st4_94992), TX(13923), (equal(k_94988, TX(40)) ? TX(2) : (truthy(open11_94979) ? TX(2) : TX(13924))), TX(13925), note2_94993, TX(13926)});
}
// function 143679
Value w16435(const Call& c) { Globals& G = *now_; (void)c;     Value e_95465 = c[0]; 
return Value((({ double t236730 = ({ Value t236727 = ({ const Value t236725[] = {e_95465, TX(14004), TX(14001)}; call(G.at12_4388, undefined, t236725, uint32_t(3)); }); (num(t236727) * num(({ Value t236726 = get(e_95465, NM(3662), SITE(151511)); add(t236726, get(e_95465, NM(326), SITE(151512))); }))); }); (t236730 * num(({ const Value t236728 = e_95465; ({ const Value t236729[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t236728, NM(395), SITE(151513), t236729, uint32_t(3)); }); }))); }) * 1.2));
}
// function 143827
Value w16573(const Call& c) { Globals& G = *now_; (void)c;     Value e_95603 = c[0]; 
return Value((({ double t237774 = ({ Value t237772 = ({ Value t237768 = ({ const Value t237762[] = {e_95603, TX(1906), TX(52), TX(8427), TX(14013)}; call(G.at12_4388, undefined, t237762, uint32_t(5)); }); add(t237768, ({ const Value t237767 = ({ const Value t237763 = e_95603; ({ const Value t237764[] = {TX(7589), Value(700.0)}; invoke(t237763, NM(2192), SITE(151988), t237764, uint32_t(2)); }); }); truthy(t237767) ? t237767 : ({ const Value t237765 = e_95603; ({ const Value t237766[] = {TX(1014), Value(700.0)}; invoke(t237765, NM(2192), SITE(151989), t237766, uint32_t(2)); }); }); })); }); (num(t237772) * num(({ Value t237771 = ({ const Value t237769[] = {e_95603, Value(4.8), Value(8.2)}; call(G.hours_4389, undefined, t237769, uint32_t(3)); }); add(t237771, ({ const Value t237770[] = {e_95603, Value(19.0), Value(22.0)}; call(G.hours_4389, undefined, t237770, uint32_t(3)); })); }))); }); (t237774 * num(({ const Value t237773[] = {get(e_95603, NM(104), SITE(151990)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t237773, uint32_t(3)); }))); }) * 0.6));
}
// function 144067
Value w16746(const Call& c) { (void)c;     Value e_95784 = c[0]; 
return Value((({ Value t238774 = ({ const Value t238770 = e_95784; ({ const Value t238771[] = {TX(199), TX(14017), TX(52)}; invoke(t238770, NM(53), SITE(152524), t238771, uint32_t(3)); }); }); (num(t238774) * num(({ const Value t238772 = e_95784; ({ const Value t238773[] = {Value(0.0), Value(5.0)}; invoke(t238772, NM(377), SITE(152525), t238773, uint32_t(2)); }); }))); }) * 0.7));
}
// function 144074
Value w16753(const Call& c) { (void)c;     Value e_95791 = c[0]; 
return Value(({ double t238824 = ({ double t238822 = ({ Value t238819 = ({ Value t238816 = ({ Value t238814 = get(e_95791, NM(326), SITE(152547)); add(t238814, Value((0.5 * num(get(e_95791, NM(3662), SITE(152548)))))); }); add(t238816, Value((truthy(({ const Value t238815 = get(e_95791, NM(1328), SITE(152550)); truthy(t238815) ? t238815 : Value(less(get(e_95791, NM(103), SITE(152551)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95791, NM(263), SITE(152549)))) : 0.0))); }); (num(t238819) * num(({ const Value t238817 = e_95791; ({ const Value t238818[] = {TX(14017), TX(2047)}; invoke(t238817, NM(53), SITE(152552), t238818, uint32_t(2)); }); }))); }); (t238822 * num(({ const Value t238820 = e_95791; ({ const Value t238821[] = {Value(80.0), Value(265.0)}; invoke(t238820, NM(395), SITE(152553), t238821, uint32_t(2)); }); }))); }); (t238824 * (truthy(({ const Value t238823 = get(e_95791, NM(1328), SITE(152554)); truthy(t238823) ? t238823 : Value(less(get(e_95791, NM(103), SITE(152555)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 144079
Value w16760(const Call& c) { (void)c;     Value e_95798 = c[0]; 
return Value(({ double t238887 = ({ double t238886 = ({ Value t238883 = ({ const Value t238879 = e_95798; ({ const Value t238880[] = {Value(90.0), Value(195.0)}; invoke(t238879, NM(395), SITE(152583), t238880, uint32_t(2)); }); }); (num(t238883) * num(({ const Value t238881 = e_95798; ({ const Value t238882[] = {Value((-3.0)), Value(3.0)}; invoke(t238881, NM(377), SITE(152584), t238882, uint32_t(2)); }); }))); }); (t238886 * num(({ const Value t238884 = e_95798; ({ const Value t238885[] = {TX(1854)}; invoke(t238884, NM(53), SITE(152585), t238885, uint32_t(1)); }); }))); }); (t238887 * double(less(get(e_95798, NM(182), SITE(152586)), Value(1700.0), 0))); }));
}
// function 144678
Value w16857(const Call& c) { (void)c;     const Value t240161 = listOf(c[0]); Value k_96115 = element(t240161, 0.0); Value L3_96116 = element(t240161, 1.0); Value w_96117 = element(t240161, 2.0); 
return listed({k_96115, add(L3_96116, Value((20.0 * std::log10(num(w_96117)))))});
}
// cue 145239
Value w16917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96335 = c[0]; Value wait_96336 = c[1]; Value dB_96337 = c[2]; Value t241005 = c[3]; if (t241005.undef()) t241005 = Value(object()); const Value t241006 = t241005; needObject(t241006); Value t241007 = get(t241006, NM(741), SITE(154519)); if (t241007.undef()) t241007 = Value(0.0); Value pan3_96338 = t241007; Value t241008 = get(t241006, NM(337), SITE(154520)); if (t241008.undef()) t241008 = Value(0.0); Value far7_96339 = t241008; Value t241009 = get(t241006, NM(1589), SITE(154521)); if (t241009.undef()) t241009 = null; Value rate_96340 = t241009; Value t241010 = get(t241006, NM(2092), SITE(154522)); if (t241010.undef()) t241010 = TX(2); Value group6_96341 = t241010; Value t241011 = get(t241006, NM(3607), SITE(154523)); if (t241011.undef()) t241011 = Value(1.0); Value pri_96342 = t241011; Value t241012 = get(t241006, NM(217), SITE(154524)); if (t241012.undef()) t241012 = Value(0.0); Value d_96343 = t241012; Value t241013 = get(t241006, NM(438), SITE(154525)); if (t241013.undef()) t241013 = Value(0.0); Value bend3_96344 = t241013; Value t241014 = get(t241006, NM(2332), SITE(154526)); if (t241014.undef()) t241014 = Value(false); Value radio3_96345 = t241014; 
if ((!truthy(element(get(self, NM(3575), SITE(154527)), k_96335)) || less(get(self, NM(119), SITE(154528)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t241015 = get(self, NM(445), SITE(154529)); ({ const Value t241016[] = {made(SHAPE(2335), {k_96335, add(get(self, NM(122), SITE(154530)), wait_96336), dB_96337, ({ const Value t241017[] = {pan3_96338, Value((-1.0)), Value(1.0)}; call(G.lim5_4420, undefined, t241017, uint32_t(3)); }), far7_96339, ({ const Value t241019 = rate_96340; !t241019.none() ? t241019 : Value((0.985 + (0.03 * num(({ const Value t241018 = self; invoke(t241018, NM(1269), SITE(154531), nullptr, uint32_t(0)); }))))); }), group6_96341, pri_96342, d_96343, bend3_96344, radio3_96345})}; invoke(t241015, NM(2), SITE(154532), t241016, uint32_t(1)); }); });
if (truthy(({ const Value t241021 = ({ const Value t241020 = self; invoke(t241020, NM(3627), SITE(154533), nullptr, uint32_t(0)); }); !truthy(t241021) ? t241021 : Value(equal(get(get(get(self, NM(182), SITE(154534)), NM(1991), SITE(154535)), NM(520), SITE(154536)), TX(13998))); }))) {
(void)({ const Value t241022 = self; ({ const Value t241023[] = {k_96335}; invoke(t241022, NM(1208), SITE(154537), t241023, uint32_t(1)); }); });
}
return undefined;
}
// mix15 145880
Value w16978(const Call& c) { (void)c;     Value l_96637 = c[0]; Value rnd5_96638 = c[1]; 
(void)(l_96637 = ({ Arr* t241995 = array(1); spread(t241995, l_96637); Value{t241995}; }));
{ Value i_96639 = lengthOf(l_96637, SITE(155498));
for (; less(i_96639, Value(1.0), 1); ) {
{
double j_96640 = double(i32(({ Value t241998 = call(rnd5_96638, undefined, nullptr, uint32_t(0)); (num(t241998) * ({ const double t241997 = num(i_96639); i_96639 = Value((t241997 - 1.0)); t241997; })); })) | i32(0.0));
(void)({ const Value t241999 = listed({element(l_96637, j_96640), ({ Value t242004 = l_96637; element(t242004, i_96639); })}); const Value t242000 = listOf(t241999); ({ Value t242002 = l_96637; ({ const Value t242001 = element(t242000, 0.0); put(t242002, i_96639, t242001); t242001; }); }); ({ const Value t242003 = element(t242000, 1.0); put(l_96637, Value(j_96640), t242003); t242003; }); t241999; });
}
} }
return l_96637;
}
// function 146281
Value w17040(const Call& c) { (void)c;     Value e_96822 = c[0]; 
return ({ const Value t242600 = global(NM(2280), SITE(156009)); ({ const Value t242601[] = {TX(14127), e_96822}; invoke(t242600, NM(36), SITE(156010), t242601, uint32_t(2)); }); });
}
// rolls 146610
Value w17121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_97021 = ({ Value t243121 = G.ART_1313; element(t243121, get(self, NM(110), SITE(156401))); }); Value ax2_97022 = get(A3_97021, NM(583), SITE(156402)); Value d_97023 = get(get(self, NM(1988), SITE(156403)), NM(1847), SITE(156404));
if (equal(get(get(self, NM(1988), SITE(156405)), NM(56), SITE(156406)), TX(8795))) {
return Value(array());
}
return ({ const Value t243122 = ax2_97022; ({ const Value t243123[] = {Value(function(w17122, "", 2, {d_97023, ax2_97022}, 2))}; invoke(t243122, NM(52), SITE(156407), t243123, uint32_t(1)); }); });
}
// box10 146849
Value f17145(Value a2_97155, Value b_97156, Value c2_97157, Value d_97158, Value f3_97159, Value s3_97160, Value lw_97161, Value r_97162, Value x_97133) { Globals& G = *now_; if (missing(s3_97160)) s3_97160 = G.INK7_4466; if (missing(lw_97161)) lw_97161 = Value(1.0); if (missing(r_97162)) r_97162 = Value(1.5); 
(void)({ const Value t243773 = x_97133; invoke(t243773, NM(159), SITE(156990), nullptr, uint32_t(0)); });
if (truthy(get(x_97133, NM(1507), SITE(156991)))) { (void)({ const Value t243774 = x_97133; ({ const Value t243775[] = {a2_97155, b_97156, c2_97157, d_97158, r_97162}; invoke(t243774, NM(1507), SITE(156992), t243775, uint32_t(5)); }); });
 } else { (void)({ const Value t243776 = x_97133; ({ const Value t243777[] = {a2_97155, b_97156, c2_97157, d_97158}; invoke(t243776, NM(214), SITE(156993), t243777, uint32_t(4)); }); });
 }
if (truthy(f3_97159)) {
{
(void)({ const Value t243778 = f3_97159; set(x_97133, NM(25), t243778, SITE(156994)); t243778; });
(void)({ const Value t243779 = x_97133; invoke(t243779, NM(161), SITE(156995), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_97160)) {
{
(void)({ const Value t243780 = s3_97160; set(x_97133, NM(158), t243780, SITE(156996)); t243780; });
(void)({ const Value t243781 = lw_97161; set(x_97133, NM(162), t243781, SITE(156997)); t243781; });
(void)({ const Value t243782 = x_97133; invoke(t243782, NM(163), SITE(156998), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w17145(const Call& c) { (void)c; const Value x_97133 = c.fn->held_()[0]; return Value(f17145(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_97133)); }
// constructor 150484
Value w17486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98902 = c[0]; Value t248723 = c[1]; if (t248723.undef()) t248723 = Value(function(w17487, "get", 0, {}, 2)); Value get_98903 = t248723; 
(void)({ const Value t248724 = h4_98902; set(self, NM(182), t248724, SITE(161881)); t248724; });
(void)({ const Value t248725 = get_98903; set(self, NM(176), t248725, SITE(161882)); t248725; });
(void)({ const Value t248727 = ({ Obj* t248726 = object(1); copyInto(t248726, G.STD_4548); Value{t248726}; }); set(self, NM(16), t248727, SITE(161883)); t248727; });
(void)({ const Value t248728 = TX(1442); set(self, NM(387), t248728, SITE(161884)); t248728; });
(void)({ const double t248729 = 1.0; set(self, NM(481), Value(t248729), SITE(161885)); t248729; });
(void)({ const double t248730 = 0.06; set(self, NM(2131), Value(t248730), SITE(161886)); t248730; });
(void)({ const Value t248731 = Value(object()); set(self, NM(1200), t248731, SITE(161887)); t248731; });
(void)({ const Value t248732 = Value(object()); set(self, NM(167), t248732, SITE(161888)); t248732; });
(void)({ const Value t248733 = Value(object()); set(self, NM(458), t248733, SITE(161889)); t248733; });
(void)({ const Value t248734 = made(SHAPE(2437), {Value(true), Value(true)}); set(self, NM(3839), t248734, SITE(161890)); t248734; });
(void)({ const double t248735 = 0.0; set(self, NM(3840), Value(t248735), SITE(161891)); t248735; });
return self;
}
// can 150713
Value w17519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3524), SITE(162139)))) {
return ({ const Value t249012 = ({ Value t249010; t249010 = ({ const Value t249011 = get(global(NM(1111), SITE(162140)), NM(3859), SITE(162141)); if (t249011.none()) goto L249009; get(t249011, NM(3858), SITE(162142)); }); L249009: t249010; }); !t249012.none() ? t249012 : null; });
}
Value p_98975 = ({ const Value t249013 = get(self, NM(739), SITE(162143)); invoke(t249013, NM(355), SITE(162144), nullptr, uint32_t(0)); });
return (truthy(p_98975) ? Value(!!truthy(({ Value t249015; t249015 = ({ const Value t249016 = get(p_98975, NM(3854), SITE(162145)); if (t249016.none()) goto L249014; get(t249016, NM(3855), SITE(162146)); }); L249014: t249015; }))) : null);
}
// yearDay 150941
Value w17531(const Call& c) { (void)c;     Value week2_99021 = c[0]; Value t249156 = c[1]; if (t249156.undef()) t249156 = Value(0.0); Value plus2_99022 = t249156; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t249157 = week2_99021; truthy(t249157) ? t249157 : Value(1.0); })) - 1.0))))), plus2_99022);
}
// told2 151438
Value w17540(const Call& c) { (void)c;     Value x_99034 = c[0]; 
return Value(equal(get(get(x_99034, NM(217), SITE(162269)), NM(1994), SITE(162270)), TX(2957)));
}
// act 151493
Value w17556(const Call& c) { (void)c;     Value x_99049 = c[0]; Value k_99050 = c[1]; Value D9_99051 = c[2]; 
if (equal(k_99050, TX(3937))) {
{
(void)({ const double t249173 = 1.0; set(get(x_99049, NM(181), SITE(162289)), NM(1741), Value(t249173), SITE(162290)); t249173; });
(void)({ const Value t249174 = D9_99051; ({ const Value t249175[] = {get(x_99049, NM(77), SITE(162291)), Value((-2.0)), TX(2775)}; invoke(t249174, NM(863), SITE(162292), t249175, uint32_t(3)); }); });
(void)({ const Value t249176 = D9_99051; ({ const Value t249177[] = {get(x_99049, NM(77), SITE(162293)), TX(14406), TX(14407)}; invoke(t249176, NM(936), SITE(162294), t249177, uint32_t(3)); }); });
}
}
return undefined;
}
// none 151641
Value w17602(const Call& c) { (void)c;      
return TX(14577);
}
// ask 151762
Value w17634(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14425), TX(14754), TX(14755)}), listed({TX(866), TX(14756), TX(14757)})})});
}
// tease 151881
Value w17678(const Call& c) { (void)c;      
return TX(14862);
}
// lines 152063
Value w17727(const Call& c) { (void)c;     Value x_99206 = c[0]; 
return listed({listed({TX(2), TX(15075)}), listed({TX(2), TX(15076)}), listed({TX(2453), TX(15077), TX(15078)}), listed({TX(1392), TX(15079)}), listed({TX(2776), TX(15080), TX(15081)}), listed({TX(2), TX(15082)}), listed({TX(1392), TX(15083), TX(3110)}), listed({TX(2), TX(15084)}), listed({TX(1392), TX(15085)}), listed({TX(2), TX(15086)}), listed({TX(1392), TX(2162)}), listed({TX(2), TX(15087)}), listed({TX(3166), TX(15088), TX(15089)}), listed({TX(2), TX(15090)}), listed({TX(1392), TX(15091)}), listed({TX(2), TX(15092)}), listed({TX(2453), TX(15093), TX(14405)}), listed({TX(2453), TX(15094), TX(14405)}), listed({TX(1392), TX(15095)}), listed({TX(2776), TX(15096), TX(14944)}), listed({TX(3166), TX(15097), TX(3342)}), listed({TX(2776), TX(15098), TX(15099)})});
}
// newPrice 152892
Value w17890(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99439 = c[0]; Value i_99440 = c[1]; 
return ({ const Value t249556[] = {Value((num(({ Value t249559 = ({ Value t249558 = get(element(G.CARS4_4610, i_99440), NM(2015), SITE(162753)); add(t249558, Value((0.14 * num(({ Value t249557 = get(element(G.CARS4_4610, i_99440), NM(1915), SITE(162754)); add(t249557, get(element(G.CARS4_4610, i_99440), NM(82), SITE(162755))); }))))); }); add(t249559, Value((0.2 * num(get(element(G.CARS4_4610, i_99440), NM(2016), SITE(162756)))))); })) * 1.28))}; call(G.round52_4600, undefined, t249556, uint32_t(1)); });
}
// useLands 153346
Value w17987(const Call& c) { Globals& G = *now_; (void)c;     Value l_99605 = c[0]; Value now4_99606 = c[1]; 
Value k_99607 = ({ const Value t249905 = ({ Arr* t249900 = array(1); spread(t249900, ({ const Value t249901[] = {({ const Value t249903 = ({ const Value t249902 = l_99605; truthy(t249902) ? t249902 : Value(array()); }); ({ const Value t249904[] = {G.landOf3_4746}; invoke(t249903, NM(16), SITE(163007), t249904, uint32_t(1)); }); })}; construct(global(NM(454), SITE(163008)), t249901, uint32_t(1)); })); Value{t249900}; }); ({ const Value t249906[] = {Value(function(w17988, "", 1, {}, 2))}; invoke(t249905, NM(52), SITE(163009), t249906, uint32_t(1)); }); });
if (truthy(lengthOf(k_99607, SITE(163010)))) {
(void)(G.lands2_4770 = k_99607);
}
(void)(G.here_4771 = ({ const Value t249907[] = {now4_99606}; call(G.landOf3_4746, undefined, t249907, uint32_t(1)); }));
return undefined;
}
// function 153518
Value w18063(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99671 = c.fn->held_()[0];  Value c2_99672 = c[0]; 
return ({ const Value t250005 = ({ const Value t250002[] = {s2_99671, c2_99672}; call(G.fit_4778, undefined, t250002, uint32_t(2)); }); !truthy(t250005) ? t250005 : ({ const Value t250003 = get(c2_99672, NM(1911), SITE(163095)); ({ const Value t250004[] = {Value(function(w18064, "", 1, {}, 2))}; invoke(t250003, NM(55), SITE(163096), t250004, uint32_t(1)); }); }); });
}
// function 154056
Value w18144(const Call& c) { (void)c;     Value x_99878 = c[0]; Value y_99879 = c[1]; 
return Value(({ double t250755 = f4983(x_99878); (t250755 - f4983(y_99879)); }));
}
// function 155495
Value w18244(const Call& c) { (void)c;     Value c2_100104 = c[0]; 
return get(c2_100104, NM(110), SITE(164231));
}
// function 155506
Value w18254(const Call& c) { (void)c;     Value __100123 = c[0]; Value k_100124 = c[1]; 
return add(TX(15699), k_100124);
}
// function 155680
Value w18323(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100272 = c[0]; 
return ({ const Value t252238[] = {c3_100272}; call(G.winterCar_4838, undefined, t252238, uint32_t(1)); });
}
// waiting 155815
Value w18409(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100423 = c[0]; 
return ({ const Value t252908 = G.TALE_4866; ({ const Value t252909[] = {s2_100423}; invoke(t252908, NM(1987), SITE(165731), t252909, uint32_t(1)); }); });
}
// settled 155829
Value w18423(const Call& c) { (void)c;     Value S37_100443 = c[0]; Value r_100444 = c[1]; 
return Value((({ Value t252934 = get(S37_100443, NM(2320), SITE(165743)); equal(t252934, get(get(r_100444, NM(930), SITE(165744)), NM(110), SITE(165745))); }) && (({ Value t252936 = ({ const Value t252935 = global(NM(1028), SITE(165746)); invoke(t252935, NM(939), SITE(165747), nullptr, uint32_t(0)); }); (num(t252936) - num(get(S37_100443, NM(2325), SITE(165748)))); }) > 1200.0)));
}
// over 155976
Value w18443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100504 = c[0]; Value t_100505 = c[1]; 
return ({ const Value t253173 = ({ const bool t253172 = (!truthy(get(r_100504, NM(412), SITE(166030))) && !!truthy(({ const Value t253170[] = {get(get(r_100504, NM(930), SITE(166031)), NM(110), SITE(166032))}; call(G.doomOf_93, undefined, t253170, uint32_t(1)); }))); !t253172 ? Value(t253172) : ({ const Value t253171[] = {get(get(self, NM(3524), SITE(166033)), NM(601), SITE(166034)), r_100504}; call(G.settled_4875, undefined, t253171, uint32_t(2)); }); }); !truthy(t253173) ? t253173 : Value((less(get(t_100505, NM(1839), SITE(166035)), Value(0.0), 2) || less(get(t_100505, NM(1846), SITE(166036)), Value(0.0), 2))); });
}
// LIVE 157401
Value w18615(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4986;
}
// at 158506
Value w18769(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101302 = c.fn->held_()[0]; const Value t0_101303 = c.fn->held_()[1]; const Value P14_101301 = c.fn->held_()[2];  Value t_101304 = c[0]; 
return made(SHAPE(2579), {({ const Value t255170 = w_101302; ({ const Value t255171[] = {t_101304}; invoke(t255170, NM(53), SITE(167879), t255171, uint32_t(1)); }); }), made(SHAPE(2574), {({ const Value t255174 = ({ const Value t255172[] = {t_101304, Value(0.4), Value(4.4)}; call(G.on4_4947, undefined, t255172, uint32_t(3)); }); truthy(t255174) ? t255174 : ({ const Value t255173[] = {t_101304, add(t0_101303, Value(2.8)), add(t0_101303, Value(4.2))}; call(G.on4_4947, undefined, t255173, uint32_t(3)); }); })}), (truthy(({ const Value t255175[] = {t_101304, t0_101303, add(t0_101303, Value(2.6))}; call(G.on4_4947, undefined, t255175, uint32_t(3)); })) ? listed({Value(function(w18770, "", 1, {P14_101301}, 2))}) : Value(array()))});
}
// light3 158709
Value w18857(const Call& c) { Globals& G = *now_; (void)c;     Value s2_101389 = c[0]; Value t255427 = c[1]; if (t255427.undef()) t255427 = Value(0.0); Value lamps3_101390 = t255427; 
Value d_101391 = ({ const Value t255428[] = {({ const Value t255429 = get(s2_101389, NM(102), SITE(168062)); !t255429.none() ? t255429 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t255428, uint32_t(1)); }); Value dusk4_101392 = ({ const Value t255430[] = {Value((1.0 - (std::fabs((num(d_101391) - 0.45)) * 2.6)))}; call(G.clamp36_5010, undefined, t255430, uint32_t(1)); }); double grey_101393 = (truthy(get(s2_101389, NM(488), SITE(168063))) ? 0.7 : 0.0);
return made(SHAPE(2593), {d_101391, dusk4_101392, Value(function(w18858, "dim", 1, {lamps3_101390, d_101391, dusk4_101392}, 2)), ({ const Value t255431[] = {({ const Value t255432[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_101391}; call(G.mixc15_5018, undefined, t255432, uint32_t(3)); }), ({ const Value t255433 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t255434[] = {Value(function(w18860, "", 1, {d_101391}, 2))}; invoke(t255433, NM(16), SITE(168064), t255434, uint32_t(1)); }); }), Value(grey_101393)}; call(G.mixc15_5018, undefined, t255431, uint32_t(3)); }), ({ const Value t255435[] = {({ const Value t255436[] = {({ const Value t255437[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_101391}; call(G.mixc15_5018, undefined, t255437, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_101392) * (1.0 - grey_101393)))}; call(G.mixc15_5018, undefined, t255436, uint32_t(3)); }), ({ const Value t255438 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t255439[] = {Value(function(w18861, "", 1, {d_101391}, 2))}; invoke(t255438, NM(16), SITE(168065), t255439, uint32_t(1)); }); }), Value(grey_101393)}; call(G.mixc15_5018, undefined, t255435, uint32_t(3)); })});
}
// function 159025
Value w18862(const Call& c) { (void)c;     Value c2_101400 = c[0]; 
double u_101401 = (Jmod(num(get(c2_101400, NM(122), SITE(168067))), 27.0) / 5.0); const Value t255446 = c2_101400; needObject(t255446); Value P14_101402 = get(t255446, NM(633), SITE(168068)); Value V3_101403 = get(t255446, NM(2205), SITE(168069)); Value X_101404 = get(t255446, NM(83), SITE(168070));
if (((u_101401 < 1.0) && !truthy(({ const Value t255447 = listed({TX(1966), TX(3316)}); ({ const Value t255448[] = {get(P14_101402, NM(929), SITE(168071))}; invoke(t255447, NM(277), SITE(168072), t255448, uint32_t(1)); }); })))) {
{
double L3_101405 = ({ Value t255449 = get(P14_101402, NM(300), SITE(168073)); (num(t255449) - num(get(P14_101402, NM(12), SITE(168074)))); });
(void)({ const Value t255450 = get(c2_101400, NM(7), SITE(168075)); invoke(t255450, NM(31), SITE(168076), nullptr, uint32_t(0)); });
(void)({ const Value t255451 = get(c2_101400, NM(7), SITE(168077)); invoke(t255451, NM(159), SITE(168078), nullptr, uint32_t(0)); });
Value z0_101406 = ({ const Value t255452[] = {Value(({ Value t255453 = element(get(P14_101402, NM(444), SITE(168079)), 0.0); (num(t255453) - (equal(get(P14_101402, NM(929), SITE(168080)), TX(1799)) ? 0.6 : 0.4)); }))}; call(X_101404, undefined, t255452, uint32_t(1)); }); Value bin_101407 = ({ const Value t255455 = get(get(P14_101402, NM(53), SITE(168081)), NM(3250), SITE(168082)); !truthy(t255455) ? t255455 : Value(Jmin(num(z0_101406), num(({ const Value t255454[] = {Value((num(get(get(get(P14_101402, NM(53), SITE(168083)), NM(3250), SITE(168084)), NM(7), SITE(168085))) - 0.04))}; call(X_101404, undefined, t255454, uint32_t(1)); })))); });
(void)({ const Value t255456 = get(c2_101400, NM(7), SITE(168086)); ({ const Value t255457[] = {Value(0.0), Value(0.0), ({ const Value t255458 = bin_101407; !t255458.none() ? t255458 : z0_101406; }), get(V3_101403, NM(88), SITE(168087))}; invoke(t255456, NM(214), SITE(168088), t255457, uint32_t(4)); }); });
if (truthy(({ const Value t255459 = bin_101407; !truthy(t255459) ? t255459 : Value(less(z0_101406, bin_101407, 1)); }))) {
(void)({ const Value t255460 = get(c2_101400, NM(7), SITE(168089)); ({ const Value t255461[] = {bin_101407, Value(0.0), Value((num(z0_101406) - num(bin_101407))), Value(({ Value t255462 = get(V3_101403, NM(88), SITE(168090)); (num(t255462) - (1.1 * num(get(V3_101403, NM(135), SITE(168091))))); }))}; invoke(t255460, NM(214), SITE(168092), t255461, uint32_t(4)); }); });
}
if (truthy(({ const Value t255463 = get(P14_101402, NM(2093), SITE(168093)); !truthy(t255463) ? t255463 : Value(!equal(get(P14_101402, NM(929), SITE(168094)), TX(1799))); }))) {
(void)({ const Value t255464 = get(c2_101400, NM(7), SITE(168095)); ({ const Value t255465[] = {({ const Value t255466[] = {add(element(get(P14_101402, NM(444), SITE(168096)), 1.0), Value(0.4))}; call(X_101404, undefined, t255466, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t255469 = ({ const Value t255467[] = {Value((num(get(P14_101402, NM(2093), SITE(168097))) - 0.12))}; call(X_101404, undefined, t255467, uint32_t(1)); }); (num(t255469) - num(({ const Value t255468[] = {add(element(get(P14_101402, NM(444), SITE(168098)), 1.0), Value(0.4))}; call(X_101404, undefined, t255468, uint32_t(1)); }))); }))), get(V3_101403, NM(88), SITE(168099))}; invoke(t255464, NM(214), SITE(168100), t255465, uint32_t(4)); }); });
}
(void)({ const Value t255470 = get(c2_101400, NM(7), SITE(168101)); invoke(t255470, NM(290), SITE(168102), nullptr, uint32_t(0)); });
(void)({ const Value t255471 = get(c2_101400, NM(221), SITE(168103)); ({ const Value t255472[] = {({ const Value t255473[] = {Value(0.0)}; call(X_101404, undefined, t255473, uint32_t(1)); }), Value(({ Value t255474 = get(V3_101403, NM(88), SITE(168104)); (num(t255474) - (0.55 * num(get(V3_101403, NM(135), SITE(168105))))); })), Value(function(w18863, "", 1, {c2_101400, P14_101402, Value(L3_101405), Value(u_101401)}, 2))}; invoke(t255471, NM(53), SITE(168106), t255472, uint32_t(3)); }); });
(void)({ const Value t255475 = TX(1443); set(get(c2_101400, NM(7), SITE(168107)), NM(25), t255475, SITE(168108)); t255475; });
(void)({ const Value t255476 = get(c2_101400, NM(7), SITE(168109)); invoke(t255476, NM(38), SITE(168110), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 159238
Value w18902(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101510 = c.fn->held_()[0]; const Value s2_101511 = c.fn->held_()[1];  Value p2_101513 = c[0]; 
(void)({ const Value t255728 = p2_101513; ({ const Value t255729[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t255730 = p2_101513; ({ const Value t255731[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3704)}), listed({Value(0.3), TX(16420)}), listed({Value(1.0), TX(5449)})}; invoke(t255730, NM(236), SITE(168346), t255731, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255728, NM(126), SITE(168347), t255729, uint32_t(7)); }); });
(void)({ const Value t255732 = p2_101513; ({ const Value t255733[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16421), TX(16422), Value(0.01)}; invoke(t255732, NM(126), SITE(168348), t255733, uint32_t(7)); }); });
(void)({ const Value t255734 = p2_101513; ({ const Value t255735[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16423), TX(4153), Value(0.008)}; invoke(t255734, NM(126), SITE(168349), t255735, uint32_t(7)); }); });
(void)({ const Value t255736 = p2_101513; ({ const Value t255737[] = {Value(0.49), Value(0.765), Value(0.033), TX(16423)}; invoke(t255736, NM(112), SITE(168350), t255737, uint32_t(4)); }); });
(void)({ const Value t255738 = p2_101513; ({ const Value t255739[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_101510) * (truthy(get(s2_101511, NM(1591), SITE(168351))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_101510) * (truthy(get(s2_101511, NM(1591), SITE(168352))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK12_5033, Value(0.008)}; invoke(t255738, NM(183), SITE(168353), t255739, uint32_t(3)); }); });
(void)({ const Value t255740 = p2_101513; ({ const Value t255741[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_101511, NM(1591), SITE(168354))) ? TX(7128) : TX(16424)), Value(0.0)}; invoke(t255740, NM(112), SITE(168355), t255741, uint32_t(5)); }); });
(void)({ const Value t255742 = p2_101513; ({ const Value t255743[] = {Value(0.3), Value(0.38), Value(0.22), TX(1661)}; invoke(t255742, NM(112), SITE(168356), t255743, uint32_t(4)); }); });
(void)({ const Value t255744 = p2_101513; ({ const Value t255745[] = {Value(0.3), Value(0.38), Value(0.175), TX(16425)}; invoke(t255744, NM(112), SITE(168357), t255745, uint32_t(4)); }); });
(void)({ const Value t255746 = get(p2_101513, NM(7), SITE(168358)); invoke(t255746, NM(31), SITE(168359), nullptr, uint32_t(0)); });
(void)({ const Value t255747 = get(p2_101513, NM(7), SITE(168360)); invoke(t255747, NM(159), SITE(168361), nullptr, uint32_t(0)); });
(void)({ const Value t255748 = get(p2_101513, NM(7), SITE(168362)); ({ const Value t255749[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU73_5029}; invoke(t255748, NM(175), SITE(168363), t255749, uint32_t(5)); }); });
(void)({ const Value t255750 = get(p2_101513, NM(7), SITE(168364)); invoke(t255750, NM(290), SITE(168365), nullptr, uint32_t(0)); });
if (truthy(get(s2_101511, NM(1591), SITE(168366)))) {
(void)({ const Value t255751 = p2_101513; ({ const Value t255752[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_101510) * 5.0))))), TX(16426), Value(0.0)}; invoke(t255751, NM(126), SITE(168367), t255752, uint32_t(6)); }); });
}
double a2_101514 = (truthy(get(s2_101511, NM(1591), SITE(168368))) ? (num(t_101510) * 5.4) : 0.6);
for (Walk t255753(listed({listed({Value(0.0), TX(3833)}), listed({Value(1.0), TX(4221)}), listed({Value(2.0), TX(4273)}), listed({Value(3.0), TX(4219)})})); t255753.next();) { const Value t255754 = listOf(t255753.now()); Value n3_101515 = element(t255754, 0.0); Value c2_101516 = element(t255754, 1.0);
(void)({ const Value t255755 = p2_101513; ({ const Value t255756[] = {Value((0.3 + (0.1 * std::cos((a2_101514 + (num(n3_101515) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_101514 + (num(n3_101515) * 1.6)))))), Value(0.07), Value(0.045), c2_101516, Value(0.0)}; invoke(t255755, NM(216), SITE(168369), t255756, uint32_t(6)); }); });
}
if (truthy(get(s2_101511, NM(2171), SITE(168370)))) {
(void)({ const Value t255757 = p2_101513; ({ const Value t255758[] = {Value((0.3 + (0.1 * std::cos((a2_101514 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_101514 + 3.0))))), Value(function(w18903, "", 1, {}, 2)), Value(a2_101514)}; invoke(t255757, NM(431), SITE(168371), t255758, uint32_t(4)); }); });
}
(void)({ const Value t255759 = get(p2_101513, NM(7), SITE(168372)); invoke(t255759, NM(38), SITE(168373), nullptr, uint32_t(0)); });
(void)({ const Value t255760 = p2_101513; ({ const Value t255761[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1707), Value(0.016)}; invoke(t255760, NM(175), SITE(168374), t255761, uint32_t(7)); }); });
(void)({ const Value t255762 = p2_101513; ({ const Value t255763[] = {TX(16427), Value(0.3), Value(0.06), Value(0.035), TX(4123)}; invoke(t255762, NM(122), SITE(168375), t255763, uint32_t(5)); }); });
return undefined;
}
// function 160077
Value w19000(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101767 = c[0]; 
const Value t256534 = c2_101767; needObject(t256534); Value P14_101768 = get(t256534, NM(633), SITE(168900)); Value w_101769 = ({ const Value t256535[] = {TX(2880), get(P14_101768, NM(447), SITE(168901))}; construct(G.Way2_4924, t256535, uint32_t(2)); }); double x_101770 = (num(get(P14_101768, NM(128), SITE(168902))) - 0.7);
(void)({ const Value t256538 = ({ const Value t256536 = w_101769; ({ const Value t256537[] = {add(get(P14_101768, NM(183), SITE(168903)), Value(0.1)), Value(1.1)}; invoke(t256536, NM(918), SITE(168904), t256537, uint32_t(2)); }); }); ({ const Value t256539[] = {Value(1.0)}; invoke(t256538, NM(644), SITE(168905), t256539, uint32_t(1)); }); });
Value t0_101771 = get(w_101769, NM(122), SITE(168906));
(void)({ const Value t256556 = ({ const Value t256554 = ({ const Value t256552 = ({ const Value t256550 = ({ const Value t256548 = ({ const Value t256546 = ({ const Value t256544 = ({ const Value t256542 = ({ const Value t256540 = w_101769; ({ const Value t256541[] = {TX(926), Value(1.1)}; invoke(t256540, NM(922), SITE(168907), t256541, uint32_t(2)); }); }); ({ const Value t256543[] = {Value(x_101770), Value(1.2)}; invoke(t256542, NM(918), SITE(168908), t256543, uint32_t(2)); }); }); ({ const Value t256545[] = {Value(1.0)}; invoke(t256544, NM(644), SITE(168909), t256545, uint32_t(1)); }); }); ({ const Value t256547[] = {TX(1115), Value(1.2)}; invoke(t256546, NM(922), SITE(168910), t256547, uint32_t(2)); }); }); ({ const Value t256549[] = {TX(1059), Value(3.8), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t256548, NM(922), SITE(168911), t256549, uint32_t(3)); }); }); ({ const Value t256551[] = {TX(762), Value(1.4)}; invoke(t256550, NM(922), SITE(168912), t256551, uint32_t(2)); }); }); ({ const Value t256553[] = {TX(792), Value(2.0)}; invoke(t256552, NM(922), SITE(168913), t256553, uint32_t(2)); }); }); ({ const Value t256555[] = {get(P14_101768, NM(447), SITE(168914)), Value(1.1)}; invoke(t256554, NM(918), SITE(168915), t256555, uint32_t(2)); }); }); invoke(t256556, NM(75), SITE(168916), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101769, NM(122), SITE(168917)), Value(array()), listed({listed({add(t0_101771, Value((M_PI / 9.0))), TX(16537), Value((-5.0)), Value(0.45)})}), Value(function(w19001, "at", 1, {t0_101771, w_101769, P14_101768}, 2))});
}
// cheese 160257
Value w19039(const Call& c) { (void)c;     Value p_101831 = c[0]; Value t256724 = c[1]; if (t256724.undef()) t256724 = Value(0.3); Value r_101832 = t256724; Value cut3_101833 = c[2]; 
(void)({ const Value t256725 = p_101831; ({ const Value t256726[] = {Value(0.0), Value(0.0), r_101832, TX(16541)}; invoke(t256725, NM(112), SITE(169025), t256726, uint32_t(4)); }); });
(void)({ const Value t256727 = p_101831; ({ const Value t256728[] = {Value(0.0), Value(0.0), Value((num(r_101832) * 0.9)), TX(4455), Value(0.0)}; invoke(t256727, NM(112), SITE(169026), t256728, uint32_t(5)); }); });
(void)({ const Value t256729 = p_101831; ({ const Value t256730[] = {TX(16542), Value(0.0), Value(((-num(r_101832)) * 0.16)), Value((num(r_101832) * 0.34)), TX(16543), TX(11), Value(600.0)}; invoke(t256729, NM(122), SITE(169027), t256730, uint32_t(7)); }); });
(void)({ const Value t256731 = p_101831; ({ const Value t256732[] = {Value(0.0), Value(0.0), Value((num(r_101832) * 0.72)), Value(0.2), Value(5.9), TX(16544), Value(0.008)}; invoke(t256731, NM(175), SITE(169028), t256732, uint32_t(7)); }); });
if (truthy(cut3_101833)) {
(void)({ const Value t256733 = p_101831; ({ const Value t256734[] = {Value((-num(r_101832))), Value((-num(r_101832))), Value((num(r_101832) * 2.0)), r_101832, TX(14), Value(0.0)}; invoke(t256733, NM(126), SITE(169029), t256734, uint32_t(6)); }); });
}
return undefined;
}
// eased 161056
Value w19155(const Call& c) { (void)c;     Value d_102176 = c[0]; 
return Value((equal(get(d_102176, NM(135), SITE(169530)), TX(1285)) || equal(get(d_102176, NM(135), SITE(169531)), TX(4394))));
}
// function 161849
Value w19184(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102271 = c[0]; 
return Value(({ Value t257747 = ({ const Value t257746 = element(q2_102271, 4.0); !t257746.none() ? t257746 : element(q2_102271, 0.0); }); less(t257747, Value((G.HALF8_5156 + 0.2)), 1); }));
}
// S23 162162
Value w19196(const Call& c) { Globals& G = *now_; (void)c;     Value t_102289 = c[0]; Value a2_102290 = c[1]; Value b_102291 = c[2]; 
return ({ const Value t257759[] = {Value(({ double t257760 = (num(t_102289) - num(a2_102290)); (t257760 / (num(b_102291) - num(a2_102290))); }))}; call(G.ease19_5166, undefined, t257759, uint32_t(1)); });
}
// function 163051
Value w19380(const Call& c) { (void)c;      
return null;
}
// function 163285
Value w19404(const Call& c) { (void)c;   const Value x_102843 = c.fn->held_()[0]; const Value f3_102844 = c.fn->held_()[1];  Value text2_102845 = c[0]; Value X_102846 = c[1]; Value Y_102847 = c[2]; Value max12_102848 = c[3]; 
Value w_102849 = ({ const Value t259310 = get(({ const Value t259308 = x_102843; ({ const Value t259309[] = {text2_102845}; invoke(t259308, NM(26), SITE(170972), t259309, uint32_t(1)); }); }), NM(27), SITE(170973)); truthy(t259310) ? t259310 : Value(0.0); }); Value a2_102850 = get(x_102843, NM(28), SITE(170974)); Value c2_102851 = add(X_102846, Value((equal(a2_102850, TX(11)) ? 0.0 : ((equal(a2_102850, TX(9)) || equal(a2_102850, TX(8714))) ? ((-num(w_102849)) / 2.0) : (num(w_102849) / 2.0)))));
(void)({ const Value t259311 = x_102843; invoke(t259311, NM(31), SITE(170975), nullptr, uint32_t(0)); });
(void)({ const Value t259312 = x_102843; ({ const Value t259313[] = {Value((2.0 * num(c2_102851))), Value(0.0)}; invoke(t259312, NM(180), SITE(170976), t259313, uint32_t(2)); }); });
(void)({ const Value t259314 = x_102843; ({ const Value t259315[] = {Value((-1.0)), Value(1.0)}; invoke(t259314, NM(155), SITE(170977), t259315, uint32_t(2)); }); });
(void)({ const Value t259316 = f3_102844; ({ const Value t259317[] = {x_102843, text2_102845, X_102846, Y_102847}; invoke(t259316, NM(226), SITE(170978), t259317, uint32_t(4)); }); });
(void)({ const Value t259318 = x_102843; invoke(t259318, NM(38), SITE(170979), nullptr, uint32_t(0)); });
return undefined;
}
// engineOf 163941
Value w19515(const Call& c) { Globals& G = *now_; (void)c;     Value k_103184 = c[0]; 
return ({ Value t260591; t260591 = ({ const Value t260592 = element(G.KITS_90, k_103184); if (t260592.none()) goto L260590; get(t260592, NM(1839), SITE(172267)); }); L260590: t260591; });
}
// tick 163941
Value w19518(const Call& c) { (void)c;   const Value snd_103182 = c.fn->held_()[0];  Value l_103187 = c[0]; 
return ({ const Value t260597 = snd_103182; ({ const Value t260598[] = {l_103187}; invoke(t260597, NM(2411), SITE(172270), t260598, uint32_t(1)); }); });
}
// label 164054
Value w19551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_103262 = !!truthy(get(get(self, NM(360), SITE(172510)), NM(336), SITE(172511)));
(void)({ const Value t260850 = get(get(self, NM(82), SITE(172512)), NM(18), SITE(172513)); ({ const Value t260851[] = {TX(16773), Value(run9_103262)}; invoke(t260850, NM(19), SITE(172514), t260851, uint32_t(2)); }); });
(void)({ const Value t260852 = get(self, NM(3989), SITE(172515)); ({ const Value t260853[] = {TX(4822), (run9_103262 ? TX(16774) : glue({({ const Value t260855 = ({ Value t260854 = G.ROOM12_5212; element(t260854, get(get(self, NM(360), SITE(172516)), NM(419), SITE(172517))); }); truthy(t260855) ? t260855 : TX(16775); }), TX(16776)}))}; invoke(t260852, NM(2357), SITE(172518), t260853, uint32_t(2)); }); });
return undefined;
}
// function 164233
Value w19576(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103329 = c[0]; 
(void)({ const Value t261000 = p2_103329; ({ const Value t261001[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4317), G.INK14_5226, Value(0.02)}; invoke(t261000, NM(126), SITE(172657), t261001, uint32_t(7)); }); });
(void)({ const Value t261002 = p2_103329; ({ const Value t261003[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(16797), G.INK14_5226, Value(0.01)}; invoke(t261002, NM(126), SITE(172658), t261003, uint32_t(7)); }); });
return undefined;
}
// planks2 164865
Value w19681(const Call& c) { (void)c;     Value p_103575 = c[0]; Value a2_103576 = c[1]; Value b_103577 = c[2]; Value w_103578 = c[3]; Value h4_103579 = c[4]; Value step4_103580 = c[5]; Value col_103581 = c[6]; Value R3_103582 = c[7]; Value t261569 = c[8]; if (t261569.undef()) t261569 = Value(0.22); Value dark5_103583 = t261569; 
(void)({ const Value t261570 = p_103575; ({ const Value t261571[] = {a2_103576, b_103577, w_103578, h4_103579, col_103581, Value(0.0)}; invoke(t261570, NM(126), SITE(173116), t261571, uint32_t(6)); }); });
{ Value q2_103584 = a2_103576;
for (; ({ Value t261573 = q2_103584; less(t261573, Value((num(add(a2_103576, w_103578)) - 0.01)), 0); }); (void)(q2_103584 = add(q2_103584, step4_103580))) {
{
double e_103585 = Jmin(num(step4_103580), ({ Value t261574 = add(a2_103576, w_103578); (num(t261574) - num(q2_103584)); }));
(void)({ const Value t261575 = p_103575; ({ const Value t261576[] = {q2_103584, b_103577, Value(e_103585), h4_103579, glue({TX(16844), ({ const Value t261577 = Value((num(call(R3_103582, undefined, nullptr, uint32_t(0))) * num(dark5_103583))); ({ const Value t261578[] = {Value(3.0)}; invoke(t261577, NM(174), SITE(173117), t261578, uint32_t(1)); }); }), TX(21)}), Value(0.0)}; invoke(t261575, NM(126), SITE(173118), t261576, uint32_t(6)); }); });
(void)({ const Value t261579 = p_103575; ({ const Value t261580[] = {listed({listed({q2_103584, b_103577}), listed({q2_103584, add(b_103577, h4_103579)})}), TX(16845), Value(0.014)}; invoke(t261579, NM(183), SITE(173119), t261580, uint32_t(3)); }); });
if (less(call(R3_103582, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t261581 = p_103575; ({ const Value t261582[] = {listed({listed({add(q2_103584, Value((e_103585 * 0.5))), add(b_103577, Value((num(h4_103579) * num(call(R3_103582, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t261583 = q2_103584; add(t261583, Value((e_103585 * (0.45 + (0.1 * num(call(R3_103582, undefined, nullptr, uint32_t(0)))))))); }), add(b_103577, Value((num(h4_103579) * num(call(R3_103582, undefined, nullptr, uint32_t(0))))))})}), TX(16846), Value(0.01)}; invoke(t261581, NM(183), SITE(173120), t261582, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// topAt 164972
Value w19696(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103649 = c[0]; 
double i_103650 = 0.0;
while ((({ double t261720 = i_103650; (t261720 < (num(lengthOf(G.TOP10_5301, SITE(173176))) - 2.0)); }) && less(element(({ Value t261721 = G.TOP10_5301; element(t261721, (i_103650 + 1.0)); }), 0.0), a2_103649, 0))) {
(i_103650 = (i_103650 + 1.0));
}
const Value t261724 = listOf(listed({({ Value t261722 = G.TOP10_5301; element(t261722, i_103650); }), ({ Value t261723 = G.TOP10_5301; element(t261723, (i_103650 + 1.0)); })})); Value p_103651 = element(t261724, 0.0); Value q2_103652 = element(t261724, 1.0);
return ({ const Value t261725[] = {element(p_103651, 1.0), element(q2_103652, 1.0), ({ const Value t261726[] = {Value(({ double t261728 = (num(a2_103649) - num(element(p_103651, 0.0))); (t261728 / ({ Value t261727 = element(q2_103652, 0.0); (num(t261727) - num(element(p_103651, 0.0))); })); }))}; call(G.clamp46_5280, undefined, t261726, uint32_t(1)); })}; call(G.mix34_5281, undefined, t261725, uint32_t(3)); });
}
// bale 165118
Value f19707(double a2_103734, double y_103735, Value p_103712, Value R3_103714) { 
(void)({ const Value t261950 = p_103712; ({ const Value t261951[] = {Value(a2_103734), Value(y_103735), Value(0.92), Value(0.46), ({ const Value t261952 = p_103712; ({ const Value t261953[] = {Value(0.0), Value((y_103735 + 0.46)), Value(0.0), Value(y_103735), listed({Value(0.0), TX(16928)}), listed({Value(1.0), TX(16929)})}; invoke(t261952, NM(236), SITE(173268), t261953, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t261950, NM(126), SITE(173269), t261951, uint32_t(7)); }); });
{ double i_103736 = 0.0;
for (; (i_103736 < 26.0); (i_103736 = (i_103736 + 1.0))) {
{
double u_103737 = ((a2_103734 + 0.05) + (num(call(R3_103714, undefined, nullptr, uint32_t(0))) * 0.74)); double v_103738 = ((y_103735 + 0.05) + (num(call(R3_103714, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t261955 = p_103712; ({ const Value t261956[] = {listed({listed({Value(u_103737), Value(v_103738)}), listed({Value((u_103737 + 0.1)), Value((v_103738 + (0.03 * (num(call(R3_103714, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(16930), Value(0.008)}; invoke(t261955, NM(183), SITE(173270), t261956, uint32_t(3)); }); });
}
} }
for (Walk t261957(listed({Value(0.26), Value(0.66)})); t261957.next();) { Value q2_103739 = t261957.now();
(void)({ const Value t261958 = p_103712; ({ const Value t261959[] = {listed({listed({add(Value(a2_103734), q2_103739), Value(y_103735)}), listed({add(Value(a2_103734), q2_103739), Value((y_103735 + 0.46))})}), TX(4068), Value(0.012)}; invoke(t261958, NM(183), SITE(173271), t261959, uint32_t(3)); }); });
}
return undefined;
}
// function 166456
Value w19876(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_104496 = c[0]; 
return ({ const Value t263988 = self; ({ const Value t263989[] = {p2_104496, Value(true)}; invoke(t263988, NM(476), SITE(174877), t263989, uint32_t(2)); }); });
}
// back 169326
Value w20287(const Call& c) { Globals& G = *now_; (void)c;     Value p_105920 = c[0]; Value w_105921 = c[1]; Value h4_105922 = c[2]; Value q2_105923 = c[3]; 
(void)({ const Value t267522[] = {p_105920, Value((-0.1)), add(w_105921, Value(0.2)), add(h4_105922, Value(0.2)), TX(17612)}; call(G.block6_5430, undefined, t267522, uint32_t(5)); });
for (Walk t267523(listed({Value(1.2), Value(3.4), Value(5.6)})); t267523.next();) { Value a2_105924 = t267523.now();
(void)({ const Value t267524 = p_105920; ({ const Value t267525[] = {a2_105924, Value(2.5), Value(1.2), Value(0.8), TX(17613), G.INK21_5463, Value(0.02)}; invoke(t267524, NM(126), SITE(176761), t267525, uint32_t(7)); }); });
}
(void)({ const Value t267526 = p_105920; ({ const Value t267527[] = {Value((-0.1)), Value((-2.0)), add(w_105921, Value(0.2)), Value(2.72), ({ const Value t267528 = p_105920; ({ const Value t267529[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17614)}), listed({Value(1.0), TX(17615)})}; invoke(t267528, NM(236), SITE(176762), t267529, uint32_t(6)); }); }), Value(0.0)}; invoke(t267526, NM(126), SITE(176763), t267527, uint32_t(6)); }); });
for (Walk t267530(G.UNDERSHEETS_5496); t267530.next();) { const Value t267531 = listOf(t267530.now()); Value i_105925 = element(t267531, 0.0); Value a2_105926 = element(t267531, 1.0); Value y_105927 = element(t267531, 2.0); Value s2_105928 = element(t267531, 3.0); Value al_105929 = element(t267531, 4.0);
(void)({ const Value t267532 = p_105920; ({ const Value t267533[] = {al_105929, Value(function(w20288, "", 0, {p_105920, a2_105926, y_105927, q2_105923, i_105925, s2_105928}, 2))}; invoke(t267532, NM(984), SITE(176764), t267533, uint32_t(2)); }); });
}
(void)({ const Value t267534 = p_105920; ({ const Value t267535[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17275)}; invoke(t267534, NM(126), SITE(176765), t267535, uint32_t(5)); }); });
{ double i_105931 = 0.0;
for (; (i_105931 < 6.0); (i_105931 = (i_105931 + 1.0))) {
(void)({ const Value t267537 = p_105920; ({ const Value t267538[] = {Value((6.6 + (i_105931 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4528), Value(0.0)}; invoke(t267537, NM(126), SITE(176766), t267538, uint32_t(6)); }); });
} }
return undefined;
}
// function 170696
Value w20532(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106587 = c[0]; 
return ({ const Value t269468 = p2_106587; ({ const Value t269469[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(17952), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t269468, NM(126), SITE(177633), t269469, uint32_t(8)); }); });
}
// function 170753
Value w20546(const Call& c) { Globals& G = *now_; (void)c;     Value p_106631 = c[0]; Value w_106632 = c[1]; Value h4_106633 = c[2]; 
(void)({ const Value t269548[] = {p_106631, w_106632, h4_106633, TX(5235)}; call(G.speck2_5517, undefined, t269548, uint32_t(4)); });
(void)({ const Value t269549 = p_106631; ({ const Value t269550[] = {Value((-0.1)), Value((num(h4_106633) * 0.7)), add(w_106632, Value(0.2)), Value((num(h4_106633) * 0.1)), TX(17962), Value(0.0)}; invoke(t269549, NM(126), SITE(177672), t269550, uint32_t(6)); }); });
return undefined;
}
// function 171323
Value w20660(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_106981 = c.fn->held_()[0]; const Value t_106983 = c.fn->held_()[1];  Value p2_106987 = c[0]; 
if (truthy(get(E2_106981, NM(3109), SITE(178190)))) {
(void)({ Arr* t270419 = array(3); t270419->push(p2_106987); spread(t270419, get(E2_106981, NM(3109), SITE(178191))); t270419->push(t_106983); const Value t270419r = call(G.pennant_5480, undefined, t270419->a, uint32_t(t270419->n)); keep(t270419); t270419r; });
}
(void)({ const Value t270420 = E2_106981; ({ const Value t270421[] = {p2_106987, t_106983, self}; invoke(t270420, NM(790), SITE(178192), t270421, uint32_t(3)); }); });
if (truthy(({ const Value t270422 = get(E2_106981, NM(2283), SITE(178193)); !truthy(t270422) ? t270422 : Value(!truthy(get(self, NM(1728), SITE(178194)))); }))) {
{
(void)({ const Value t270423[] = {p2_106987, t_106983, element(get(E2_106981, NM(2283), SITE(178195)), 0.0), element(get(E2_106981, NM(2283), SITE(178196)), 1.0), ({ const Value t270424 = element(get(E2_106981, NM(2283), SITE(178197)), 2.0); truthy(t270424) ? t270424 : Value(0.22); }), ({ const Value t270425 = element(get(E2_106981, NM(2283), SITE(178198)), 3.0); truthy(t270425) ? t270425 : Value(1.7); })}; call(G.moth_5460, undefined, t270423, uint32_t(6)); });
}
}
return undefined;
}
// function 171333
Value w20661(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_106981 = c.fn->held_()[0]; const Value t_106983 = c.fn->held_()[1];  Value p2_106988 = c[0]; 
return ({ const Value t270426 = E2_106981; ({ const Value t270427[] = {p2_106988, t_106983, self}; invoke(t270426, NM(479), SITE(178199), t270427, uint32_t(3)); }); });
}
// function 171640
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     const Value t270808 = listOf(c[0]); Value n3_107067 = element(t270808, 0.0); Value v_107068 = element(t270808, 1.0); 
return glue({TX(18107), ({ const Value t270809[] = {v_107068}; call(G.low8_5544, undefined, t270809, uint32_t(1)); }), TX(4798), n3_107067, TX(18108), Value(Jmax(3.0, Jround(num(v_107068)))), TX(18109)});
}
// function 172122
Value w20803(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107258 = c[0]; 
return ({ const Value t271743 = self; ({ const Value t271744[] = {c2_107258}; invoke(t271743, NM(1380), SITE(179652), t271744, uint32_t(1)); }); });
}
// season 172245
Value w20861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107398 = c[0]; 
Value g_107399 = element(get(v_107398, NM(1955), SITE(180028)), 0.0); Value main_107400 = ({ const Value t272111 = get(g_107399, NM(1952), SITE(180029)); ({ const Value t272112[] = {Value(function(w20862, "", 1, {}, 2))}; invoke(t272111, NM(355), SITE(180030), t272112, uint32_t(1)); }); });
return made(SHAPE(2881), {get(v_107398, NM(1938), SITE(180031)), TX(18338), glue({({ const Value t272113 = self; invoke(t272113, NM(341), SITE(180032), nullptr, uint32_t(0)); }), TX(18210), ({ const Value t272114[] = {get(v_107398, NM(37), SITE(180033))}; call(G.h3_5539, undefined, t272114, uint32_t(1)); }), TX(18316), ({ const Value t272115 = self; ({ const Value t272116[] = {g_107399, ({ const Value t272117 = get(g_107399, NM(1952), SITE(180034)); ({ const Value t272118[] = {Value(function(w20863, "", 1, {main_107400}, 2))}; invoke(t272117, NM(52), SITE(180035), t272118, uint32_t(1)); }); })}; invoke(t272115, NM(82), SITE(180036), t272116, uint32_t(2)); }); }), TX(18326), ({ const Value t272121 = ({ const Value t272119 = get(v_107398, NM(1835), SITE(180037)); ({ const Value t272120[] = {Value(function(w20864, "", 1, {}, 2))}; invoke(t272119, NM(16), SITE(180038), t272120, uint32_t(1)); }); }); ({ const Value t272122[] = {TX(2)}; invoke(t272121, NM(17), SITE(180039), t272122, uint32_t(1)); }); }), TX(2705)}), (truthy(main_107400) ? ({ const Value t272123 = self; ({ const Value t272124[] = {main_107400, get(main_107400, NM(476), SITE(180040))}; invoke(t272123, NM(1961), SITE(180041), t272124, uint32_t(2)); }); }) : TX(2))});
}
// pro 173385
Value w20996(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_5579, NM(930), SITE(181038)), NM(927), SITE(181039)))));
}
// function 174146
Value w21157(const Call& c) { (void)c;     Value a2_107773 = c[0]; 
return element(a2_107773, 1.0);
}
// padRow 174151
Value w21159(const Call& c) { Globals& G = *now_; (void)c;     Value side7_107784 = c[0]; 
return ({ const Value t273919 = ({ const Value t273917 = element(G.PLACES5_4547, side7_107784); ({ const Value t273918[] = {Value(function(w21160, "", 1, {}, 2))}; invoke(t273917, NM(16), SITE(181801), t273918, uint32_t(1)); }); }); ({ const Value t273920[] = {TX(2)}; invoke(t273919, NM(17), SITE(181802), t273920, uint32_t(1)); }); });
}
// shift 174713
Value w21263(const Call& c) { Globals& G = *now_; (void)c;     Value v_107887 = c[0]; 
(void)({ const Value t274493 = v_107887; set(G.S36_5579, NM(2367), t274493, SITE(182297)); t274493; });
(void)({ const Value t274494 = G.store4_4336; ({ const Value t274495[] = {TX(4829), v_107887}; invoke(t274494, NM(179), SITE(182298), t274495, uint32_t(2)); }); });
(void)f6023();
(void)f6062();
return undefined;
}
// wake5 175752
Value w21377(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5883) {
{
(void)(G.on12_5883 = true);
(void)({ const Value t274905[] = {G.go3_5889, Value(0.0)}; call(global(NM(1030), SITE(182687)), undefined, t274905, uint32_t(2)); });
}
}
return undefined;
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w133, "germanykit.js:11 box"},
{(const void*)w201, "germanyview.js:109 function"},
{(const void*)f205, "germanyview.js:113 at14"},
{(const void*)f351, "road.js:152 cut3"},
{(const void*)f440, "road.js:210 profile2"}, {(const void*)w440, "road.js:210 profile2"},
{(const void*)w446, "road.js:211 heading"},
{(const void*)f480, "roadcars.js:94 ink"},
{(const void*)f483, "roadcars.js:105 dot3"},
{(const void*)w573, "figure.js:207 bowl"},
{(const void*)w580, "figure.js:208 case"},
{(const void*)w605, "figure.js:212 balloon"},
{(const void*)f730, "wildkin.js:114 hare"}, {(const void*)w730, "wildkin.js:114 hare"},
{(const void*)g1001, "stationlocal.js:115 function"}, {(const void*)w1001, "stationlocal.js:115 function"},
{(const void*)w1010, "stationlocal.js:121 function"},
{(const void*)w1083, "stationlocal.js:161 function"},
{(const void*)w1162, "stationwild.js:39 function"},
{(const void*)g1177, "stationwild.js:48 function"}, {(const void*)w1177, "stationwild.js:48 function"},
{(const void*)w1196, "stationwild.js:55 function"},
{(const void*)w1232, "stationwild.js:64 function"},
{(const void*)w1583, "carart.js:1218 function"},
{(const void*)w1843, "roadpaint.js:18 function"},
{(const void*)w1846, "roadpaint.js:22 function"},
{(const void*)f1968, "lightview.js:36 dazzle"},
{(const void*)f1990, "roadview.js:249 lane_"},
{(const void*)f2077, "roadview.js:464 h5"},
{(const void*)w2245, "roadview.js:183 function"},
{(const void*)w2274, "roadview.js:272 function"},
{(const void*)w2279, "roadview.js:272 function"},
{(const void*)w2306, "roadview.js:557 function"},
{(const void*)f2395, "nevadaview.js:62 rigTrailer"}, {(const void*)w2395, "nevadaview.js:62 rigTrailer"},
{(const void*)w2442, "nevadaview.js:314 function"},
{(const void*)f2490, "nevadaland.js:90 area5"},
{(const void*)f2539, "nevadacanyon.js:31 rocks"},
{(const void*)w2629, "africaview.js:88 function"},
{(const void*)w2637, "africaview.js:100 hut5"},
{(const void*)f2839, "africaplaces.js:40 snowcaps"},
{(const void*)w2843, "africaplaces.js:45 function"},
{(const void*)w2913, "floridaview.js:217 function"},
{(const void*)w3104, "mooncity.js:109 function"},
{(const void*)f3120, "mooncity.js:116 t"},
{(const void*)w3135, "mooncity.js:129 function"},
{(const void*)f3157, "mooncity.js:164 gems"},
{(const void*)f3178, "mooncity.js:186 molten"},
{(const void*)w3217, "mooncity.js:231 function"},
{(const void*)w3268, "moonlockview.js:57 tint"},
{(const void*)w3277, "moonlockview.js:89 function"},
{(const void*)f3286, "moonlockview.js:95 at14"},
{(const void*)w3425, "japantokyo.js:51 function"},
{(const void*)w3430, "japantokyo.js:58 function"},
{(const void*)w3435, "japantokyo.js:62 function"},
{(const void*)f3689, "coarse.js:81 base10"},
{(const void*)f3707, "gallery.js:19 W8"},
{(const void*)w3789, "bridges.js:42 function"},
{(const void*)w3817, "sites.js:287 fields"},
{(const void*)f3870, "mend.js:14 on13"},
{(const void*)f3952, "form3.js:89 ears"},
{(const void*)f3961, "form3.js:137 bf"}, {(const void*)w3961, "form3.js:137 bf"},
{(const void*)w3972, "form3.js:145 function"},
{(const void*)f4037, "form3.js:167 b0"},
{(const void*)w4047, "form3.js:172 function"},
{(const void*)w4271, "skyline.js:14 function"},
{(const void*)w4323, "skin.js:15 function"},
{(const void*)f4403, "solid.js:43 uH"}, {(const void*)w4403, "solid.js:43 uH"},
{(const void*)w4447, "solid.js:69 f3"},
{(const void*)f4502, "solid.js:103 Q2"},
{(const void*)f4505, "solid.js:109 b"},
{(const void*)f4604, "traffic.js:447 longnose"},
{(const void*)f4680, "room.js:79 outline2"},
{(const void*)f4702, "fork.js:24 soft9"},
{(const void*)w4724, "crash.js:132 function"},
{(const void*)w4750, "order.js:12 function"},
{(const void*)w4787, "radio.js:23 function"},
{(const void*)w4794, "stage.js:14 function"},
{(const void*)f4990, "career.js:266 R3"},
{(const void*)f5076, "career.js:672 eventInfo"},
{(const void*)w5103, "career.js:728 function"},
{(const void*)f5107, "career.js:738 usual2"},
{(const void*)f5153, "career.js:871 seasonEnd"},
{(const void*)w5254, "shoprudy.js:32 function"},
{(const void*)w5402, "shopollie.js:92 function"},
{(const void*)w5495, "shophome.js:54 function"},
{(const void*)w5549, "shophome.js:116 function"},
{(const void*)f5552, "shopshed.js:10 v10"}, {(const void*)w5552, "shopshed.js:10 v10"},
{(const void*)w5764, "shopacts.js:23 function"},
{(const void*)w5814, "shopacts.js:89 at"},
{(const void*)w5847, "shopacts.js:158 view"},
{(const void*)w5857, "shopacts.js:177 function"},
{(const void*)f5880, "shopdeal.js:11 edge5"},
{(const void*)f5894, "shopdeal.js:72 haggle"},
{(const void*)w5936, "shopbig.js:26 function"},
{(const void*)f5986, "storynear.js:70 near13"},
{(const void*)f6052, "main.js:318 roofed2"},
{(const void*)w6112, "clocks.js:1 large"},
{(const void*)w6149, "draw.js:61 layer"},
{(const void*)f6255, "dials2.js:9 vmax"},
{(const void*)f6258, "dials2.js:12 topOf2"},
{(const void*)w6288, "dials2.js:71 function"},
{(const void*)w6290, "dials2.js:72 function"},
{(const void*)w6356, "dials2.js:264 live"},
{(const void*)w6395, "dials2.js:357 max"},
{(const void*)w6597, "dials.js:312 front"},
{(const void*)f6719, "dials.js:502 mid5"},
{(const void*)w6753, "clocks.js:7 rgb"},
{(const void*)w6819, "clocks.js:208 function"},
{(const void*)f6869, "clocks.js:295 w"},
{(const void*)w6898, "report.js:17 function"},
{(const void*)w6972, "roadshape.js:77 soilOf"},
{(const void*)w7002, "motion.js:106 fields"},
{(const void*)w7102, "form.js:43 translate"},
{(const void*)w7268, "germanydom.js:66 function"},
{(const void*)w7271, "germanydom.js:77 stationhall"},
{(const void*)w7324, "alpsview.js:72 function"},
{(const void*)w7361, "alpsview.js:135 football"},
{(const void*)w7377, "alpsview.js:150 maypole"},
{(const void*)w7385, "alpsview.js:158 photo"},
{(const void*)w7408, "germanysights.js:31 heap"},
{(const void*)w7448, "germanysights.js:108 tablefort"},
{(const void*)w7508, "germanyland.js:43 slab"},
{(const void*)w7610, "germanylittles.js:41 pickers"},
{(const void*)w7649, "germanylittles.js:103 function"},
{(const void*)w7686, "road.js:7 function"},
{(const void*)w7724, "roadcars.js:83 tree"},
{(const void*)w7725, "roadcars.js:84 sledge"},
{(const void*)w7767, "roadfast.js:7 cop"},
{(const void*)w7799, "roadfast.js:66 plan"},
{(const void*)w7866, "roadsolid.js:37 turn"},
{(const void*)w7876, "roadroom.js:10 slide"},
{(const void*)w7972, "traffic.js:17 constructor"},
{(const void*)w8033, "figure.js:5 ease2"},
{(const void*)w8061, "figure.js:36 crouch"},
{(const void*)w8166, "fauna.js:10 function"},
{(const void*)w8212, "roadbeasts.js:31 dome"},
{(const void*)w8292, "roadyard.js:66 function"},
{(const void*)w8386, "roadstop.js:143 move"},
{(const void*)w8541, "stationplays.js:106 function"},
{(const void*)w8652, "stationlife.js:124 function"},
{(const void*)f8723, "stationlife.js:212 at14"},
{(const void*)w8784, "stationlife.js:262 basin"},
{(const void*)w8795, "stationlife.js:263 bike"},
{(const void*)f8850, "roadherd.js:17 h4"},
{(const void*)w9019, "shopwrecks.js:1 packed"},
{(const void*)w9040, "shopthings.js:1 caliper"},
{(const void*)w9127, "roadage.js:81 function"},
{(const void*)w9168, "roadage.js:137 function"},
{(const void*)w9293, "weather.js:65 mine"},
{(const void*)w9297, "weather.js:75 pick"},
{(const void*)f9446, "weatherview.js:83 some2"}, {(const void*)w9446, "weatherview.js:83 some2"},
{(const void*)w9510, "shopthings.js:48 caliper"},
{(const void*)w9600, "shopwrecks.js:62 function"},
{(const void*)w9605, "shopwrecks.js:67 function"},
{(const void*)w9629, "shopwrecks.js:102 function"},
{(const void*)w9637, "shopwrecks.js:110 function"},
{(const void*)w9647, "outside.js:14 doomed"},
{(const void*)w9669, "roaddust.js:53 function"},
{(const void*)w9749, "roadview.js:85 stage"},
{(const void*)w9818, "alpssights.js:35 lakeferry"},
{(const void*)w9833, "alpssights.js:55 function"},
{(const void*)w9873, "alpsvillage.js:9 shape5"},
{(const void*)f9905, "alpsvillage.js:67 X"},
{(const void*)w9961, "alpsland.js:65 function"},
{(const void*)w10246, "nevadaland.js:4 sierra"},
{(const void*)w10251, "nevadaland.js:7 cone3"},
{(const void*)w10288, "nevadaland.js:101 hue2"},
{(const void*)w10303, "nevadaland.js:143 function"},
{(const void*)w10329, "nevadaregions.js:12 species"},
{(const void*)w10364, "lap.js:3 mod"},
{(const void*)w10378, "nevadasights.js:10 hidden"},
{(const void*)w10505, "nevadasights.js:155 function"},
{(const void*)w10529, "nevadalittles.js:18 creek"},
{(const void*)w10686, "nevadacity.js:30 lightball"},
{(const void*)w10719, "nevadacity.js:101 function"},
{(const void*)w10721, "nevadacity.js:109 rapids"},
{(const void*)w10728, "nevadacity.js:121 rafts"},
{(const void*)w10758, "africaplants.js:7 cushion"},
{(const void*)f10763, "africaplants.js:12 h4"},
{(const void*)w10769, "africaplants.js:18 fever"},
{(const void*)w10792, "africaplants.js:32 marula"},
{(const void*)w10827, "africahouses.js:58 roofbags"},
{(const void*)w10831, "africalittles.js:11 sees"},
{(const void*)w10858, "africalittles.js:39 baboons"},
{(const void*)w10890, "africalittles.js:60 function"},
{(const void*)w10907, "africalittles.js:75 pumpkids"},
{(const void*)w10933, "africaview.js:5 SKIRT"},
{(const void*)w10937, "africaview.js:6 wide2"},
{(const void*)w11016, "africaview.js:80 seals"},
{(const void*)w11112, "africamarket.js:43 lanterns"},
{(const void*)w11145, "asiaview.js:17 text"},
{(const void*)w11195, "asiaview.js:198 boat"},
{(const void*)w11225, "asiaview.js:273 function"},
{(const void*)w11239, "asiaview.js:292 factory"},
{(const void*)w11254, "asiaview.js:317 kmstone"},
{(const void*)w11278, "asiaview.js:356 basketwomen"},
{(const void*)w11340, "asiaplaces.js:168 function"},
{(const void*)w11360, "asiaplaces.js:189 glasshouses"},
{(const void*)w11364, "asiaplaces.js:195 brickshrines"},
{(const void*)f11442, "africaplaces.js:120 X"},
{(const void*)w11580, "africa.js:80 species"},
{(const void*)w11582, "africa.js:89 dry"},
{(const void*)w11656, "asiabazaar.js:54 stalls"},
{(const void*)w11743, "floridaview.js:24 baldcypress"},
{(const void*)w11778, "floridaview.js:145 function"},
{(const void*)w11832, "floridaview.js:213 waterslides"},
{(const void*)w11864, "floridaview.js:248 function"},
{(const void*)w11866, "floridaview.js:251 bridgefishers"},
{(const void*)w11965, "floridaplaces.js:158 buildsite"},
{(const void*)f12033, "floridaplaces.js:222 axle"},
{(const void*)w12091, "floridaplaces.js:282 function"},
{(const void*)w12156, "florida.js:45 species"},
{(const void*)w12185, "florida.js:89 function"},
{(const void*)w12213, "moonlock.js:28 function"},
{(const void*)w12423, "mooncity.js:85 css32"},
{(const void*)w12438, "mooncity.js:127 PX"},
{(const void*)w12496, "moonlockview.js:30 cabin"},
{(const void*)w12536, "moonsights.js:20 sunmast"},
{(const void*)w12540, "moonsights.js:34 function"},
{(const void*)f12566, "moonstation.js:62 H6"}, {(const void*)w12566, "moonstation.js:62 H6"},
{(const void*)w12629, "dreamview.js:122 function"},
{(const void*)w12836, "japansights.js:12 trees"},
{(const void*)w12850, "japanplaces.js:22 function"},
{(const void*)w12881, "japanplaces.js:50 mikan"},
{(const void*)w12894, "japanplaces.js:64 squidboats"},
{(const void*)w12929, "japanroad.js:3 plain6"},
{(const void*)w13028, "japanlittles.js:116 fireworks"},
{(const void*)w13069, "japancars.js:5 add8"},
{(const void*)w13186, "stamps.js:43 tree"},
{(const void*)w13269, "portal.js:10 function"},
{(const void*)w13345, "sites.js:102 power"},
{(const void*)w13379, "sites.js:142 drums"},
{(const void*)w13479, "close.js:5 mixc8"},
{(const void*)w13501, "close.js:23 function"},
{(const void*)w13552, "moon.js:62 veil"},
{(const void*)w13690, "moon.js:158 o"},
{(const void*)w13823, "houses.js:3 sheet4"},
{(const void*)w13914, "tokyo.js:12 function"},
{(const void*)w13929, "wetland.js:8 levelOf"},
{(const void*)w13977, "scene.js:93 function"},
{(const void*)w14010, "scene.js:116 function"},
{(const void*)w14016, "scene.js:116 function"},
{(const void*)w14039, "scene.js:130 function"},
{(const void*)w14137, "scene.js:223 function"},
{(const void*)w14317, "traffic.js:15 shell2"},
{(const void*)w14413, "traffic.js:237 nose"},
{(const void*)w14421, "traffic.js:253 function"},
{(const void*)w14427, "traffic.js:260 nose"},
{(const void*)w14568, "traffic.js:496 back"},
{(const void*)w14590, "traffic.js:534 leg"},
{(const void*)w14714, "eight.js:104 rear"},
{(const void*)w14875, "young.js:701 front"},
{(const void*)w14976, "icons.js:40 arc"},
{(const void*)w14985, "icons.js:158 dash"},
{(const void*)w15263, "out.js:17 function"},
{(const void*)f15293, "out.js:45 ring6"},
{(const void*)f15405, "moonview.js:11 P14"},
{(const void*)w15497, "others.js:46 function"},
{(const void*)w15516, "fall.js:14 function"},
{(const void*)f15613, "view.js:87 one8"},
{(const void*)w15647, "room.js:10 list3"},
{(const void*)f15652, "room.js:13 tan"},
{(const void*)w15681, "room.js:50 base10"},
{(const void*)w15774, "cars2.js:27 door"},
{(const void*)w15847, "glass.js:21 function"},
{(const void*)w15894, "scene.js:129 scratch"},
{(const void*)w15939, "scene.js:252 has5"},
{(const void*)w15951, "scene.js:288 playing"},
{(const void*)w15989, "scene.js:414 step"},
{(const void*)f16027, "scene.js:601 T4"},
{(const void*)w16067, "crash.js:14 clear"},
{(const void*)w16089, "crash.js:92 bits"},
{(const void*)w16144, "ride.js:67 function"},
{(const void*)w16190, "carbook.js:14 len"},
{(const void*)w16195, "order.js:3 function"},
{(const void*)f16263, "garage.js:50 set7"},
{(const void*)w16435, "surroundlife.js:31 function"},
{(const void*)w16573, "surroundlife.js:176 function"},
{(const void*)w16746, "surround.js:148 function"},
{(const void*)w16753, "surround.js:155 function"},
{(const void*)w16760, "surround.js:161 function"},
{(const void*)w16857, "surround.js:288 function"},
{(const void*)w16917, "station.js:138 cue"},
{(const void*)w16978, "radio.js:19 mix15"},
{(const void*)w17040, "announcer.js:65 function"},
{(const void*)w17121, "stage.js:27 rolls"},
{(const void*)f17145, "stage.js:83 box10"}, {(const void*)w17145, "stage.js:83 box10"},
{(const void*)w17486, "pad.js:26 constructor"},
{(const void*)w17519, "rumble.js:10 can"},
{(const void*)w17531, "yearday.js:2 yearDay"},
{(const void*)w17540, "story.js:24 told2"},
{(const void*)w17556, "story.js:55 act"},
{(const void*)w17602, "story.js:136 none"},
{(const void*)w17634, "story.js:208 ask"},
{(const void*)w17678, "story.js:275 tease"},
{(const void*)w17727, "story.js:354 lines"},
{(const void*)w17890, "career.js:213 newPrice"},
{(const void*)w17987, "career.js:416 useLands"},
{(const void*)w18063, "career.js:501 function"},
{(const void*)w18144, "career.js:591 function"},
{(const void*)w18244, "career.js:908 function"},
{(const void*)w18254, "career.js:920 function"},
{(const void*)w18323, "career.js:1007 function"},
{(const void*)w18409, "career.js:1065 waiting"},
{(const void*)w18423, "careerrun.js:16 settled"},
{(const void*)w18443, "careerrun.js:58 over"},
{(const void*)w18615, "shopollie.js:1 LIVE"},
{(const void*)w18769, "shopollie.js:180 at"},
{(const void*)w18857, "shopdrive.js:26 light3"},
{(const void*)w18862, "shopdrive.js:59 function"},
{(const void*)w18902, "shophome.js:25 function"},
{(const void*)w19000, "shophome.js:136 function"},
{(const void*)w19039, "shopshed.js:34 cheese"},
{(const void*)w19155, "shopshed.js:244 eased"},
{(const void*)w19184, "shopacts.js:169 function"},
{(const void*)w19196, "shoplife.js:4 S23"},
{(const void*)w19380, "shopsound.js:33 function"},
{(const void*)w19404, "shop.js:14 function"},
{(const void*)w19515, "shopview.js:18 engineOf"},
{(const void*)w19518, "shopview.js:18 tick"},
{(const void*)w19551, "shopview.js:50 label"},
{(const void*)w19576, "shopdeal.js:48 function"},
{(const void*)w19681, "firstplaces.js:14 planks2"},
{(const void*)w19696, "firstplaces.js:43 topAt"},
{(const void*)f19707, "firstplaces.js:69 bale"},
{(const void*)w19876, "firstevening.js:182 function"},
{(const void*)w20287, "storyart.js:68 back"},
{(const void*)w20532, "storyart.js:195 function"},
{(const void*)w20546, "storyart.js:200 function"},
{(const void*)w20660, "storyart.js:267 function"},
{(const void*)w20661, "storyart.js:267 function"},
{(const void*)w20706, "careerview.js:65 function"},
{(const void*)w20803, "careerview.js:182 function"},
{(const void*)w20861, "careerview.js:250 season"},
{(const void*)w20996, "main.js:247 pro"},
{(const void*)w21157, "main.js:378 function"},
{(const void*)w21159, "main.js:380 padRow"},
{(const void*)w21263, "main.js:478 shift"},
{(const void*)w21377, "makerwork.js:4 wake5"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
