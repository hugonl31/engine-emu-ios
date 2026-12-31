#include "game.hpp"
// at15 12097
Value f186(Value o_8944, double a2_8945, Value view10_8938, Value box10_8935, double w_8940, Value f3_8937, Value K_8931, Value here3_8933) { Globals& G = *now_; 
double d_8946 = (num(get(o_8944, NM(353), SITE(1352))) - num(view10_8938));
(void)(d_8946 = ({ double t2033 = d_8946; (t2033 - ({ double t2032 = G.TAU9_516; (t2032 * Jround(({ double t2031 = d_8946; (t2031 / G.TAU9_516); }))); })); }));
return listed({({ Value t2038 = add(get(box10_8935, NM(7), SITE(1353)), Value((w_8940 / 2.0))); add(t2038, Value((num(f3_8937) * (truthy(({ Value t2036; t2036 = ({ const Value t2037 = get(K_8931, NM(152), SITE(1354)); if (t2037.none()) goto L2035; get(t2037, NM(15), SITE(1355)); }); L2035: t2036; })) ? d_8946 : std::tan(num(({ const Value t2034[] = {Value(d_8946), Value((-1.4)), Value(1.4)}; call(G.clamp4_256, undefined, t2034, uint32_t(3)); }))))))); }), Value(({ double t2040 = (a2_8945 * (1.0 - num(({ const Value t2039[] = {Value(std::fabs(d_8946)), Value(1.0), Value(1.3)}; call(G.ease_259, undefined, t2039, uint32_t(3)); })))); (t2040 * (1.0 - (num(get(here3_8933, NM(207), SITE(1356))) * 0.9))); }))});
}
// function 20360
Value w400(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10544 = c.fn->held_()[1]; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_10545 = element(JOURNEYS_10109->v, f397(j_10544, JOURNEYS_10109, seed2_10105)); Value raw_10546 = ({ const Value t5349 = list6_10545; ({ const Value t5350[] = {Value(function(w401, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_10105), 0), j_10544}, 2))}; invoke(t5349, NM(16), SITE(3423), t5350, uint32_t(1)); }); }); Value sum5_10547 = ({ const Value t5351 = raw_10546; ({ const Value t5352[] = {Value(function(w402, "", 2, {}, 2))}; invoke(t5351, NM(470), SITE(3424), t5352, uint32_t(1)); }); }); Value out10_10548 = Value(array());
Box* s2_10549 = box(Value((num(j_10544) * G.J2_803)));
(void)({ const Value t5353 = list6_10545; ({ const Value t5354[] = {Value(function(w403, "", 2, {raw_10546, sum5_10547, out10_10548, Value(reinterpret_cast<uint64_t>(s2_10549), 0), j_10544}, 2))}; invoke(t5353, NM(21), SITE(3425), t5354, uint32_t(1)); }); });
(void)({ Value t5358 = element(out10_10548, (num(lengthOf(out10_10548, SITE(3428))) - 1.0)); ({ const double t5357 = ({ double t5356 = ({ Value t5355 = add(j_10544, Value(1.0)); (num(t5355) * G.J2_803); }); (t5356 - num(get(element(out10_10548, (num(lengthOf(out10_10548, SITE(3426))) - 1.0)), NM(129), SITE(3427)))); }); set(t5358, NM(192), Value(t5357), SITE(3429)); t5357; }); });
return out10_10548;
}
// function 20898
Value w454(const Call& c) { (void)c;     Value R5_10702 = c[0]; 
return ({ const Value t5583 = get(R5_10702, NM(536), SITE(3626)); truthy(t5583) ? t5583 : Value(0.0); });
}
// sky 20996
Value w478(const Call& c) { (void)c;   const Value year_10114 = c.fn->held_()[0]; Box* day0_10113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_10112 = num(c.fn->held_()[2]);  Value t_10773 = c[0]; 
return f479(year_10114, day0_10113->v, t_10773, lat2_10112, MISSING, MISSING);
}
// function 22379
Value w522(const Call& c) { (void)c;   const double x02_11152 = num(c.fn->held_()[0]); const double s2_11151 = num(c.fn->held_()[1]); const Value high4_11153 = c.fn->held_()[2];  const Value t6194 = listOf(c[0]); Value x_11168 = element(t6194, 0.0); Value y_11169 = element(t6194, 1.0); 
return listed({Value(((num(x_11168) - x02_11152) * s2_11151)), Value(((num(high4_11153) - num(y_11169)) * s2_11151))});
}
// function 23305
Value w551(const Call& c) { (void)c;     Value q2_11537 = c[0]; 
return element(q2_11537, 1.0);
}
// carried2 28403
Value w718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_12687 = c[0]; Value o_12688 = c[1]; const Value t10011 = listOf(c[2]); Value k_12689 = element(t10011, 0.0); Value x_12690 = element(t10011, 1.0); Value y_12691 = element(t10011, 2.0); Value i_12692 = c[3]; Value m3_12693 = c[4]; Value w_12694 = c[5]; Value T5_12695 = c[6]; 
Value q2_12696 = element(G.CARS_1035, k_12689); Value col_12697 = ({ Value t10014 = G.LOTS_1043; element(t10014, double(i32(({ Value t10013 = ({ const Value t10012[] = {add(Value((double(i32(num(get(o_12688, NM(50), SITE(6687)))) | i32(0.0)) * 9.0)), i_12692), Value(63.0)}; call(G.hashOf_1025, undefined, t10012, uint32_t(2)); }); (num(t10013) * num(lengthOf(G.LOTS_1043, SITE(6688)))); })) | i32(0.0))); });
(void)({ const Value t10015 = c2_12687; invoke(t10015, NM(35), SITE(6689), nullptr, uint32_t(0)); });
(void)({ const Value t10016 = c2_12687; ({ const Value t10017[] = {x_12690, y_12691}; invoke(t10016, NM(201), SITE(6690), t10017, uint32_t(2)); }); });
Value p_12698 = made(SHAPE(110), {k_12689, i_12692, Value(0.0)});
(void)f690(c2_12687, q2_12696, T5_12695, k_12689);
for (Walk t10018(get(q2_12696, NM(4), SITE(6691))); t10018.next();) { const Value t10019 = listOf(t10018.now()); Value a2_12699 = element(t10019, 0.0); Value r_12700 = element(t10019, 1.0);
(void)f691(c2_12687, p_12698, q2_12696, a2_12699, r_12700, m3_12693, w_12694, T5_12695, TX(583), Value(0.0));
}
(void)({ const Value t10021 = ({ const Value t10020[] = {col_12697}; call(T5_12695, undefined, t10020, uint32_t(1)); }); set(c2_12687, NM(27), t10021, SITE(6692)); t10021; });
(void)({ const Value t10022 = c2_12687; ({ const Value t10023[] = {get(q2_12696, NM(127), SITE(6693))}; invoke(t10022, NM(182), SITE(6694), t10023, uint32_t(1)); }); });
(void)({ const Value t10025 = ({ const Value t10024[] = {TX(569)}; call(T5_12695, undefined, t10024, uint32_t(1)); }); set(c2_12687, NM(179), t10025, SITE(6695)); t10025; });
(void)({ const double t10026 = (num(w_12694) * 0.7); set(c2_12687, NM(183), Value(t10026), SITE(6696)); t10026; });
(void)({ const Value t10027 = c2_12687; ({ const Value t10028[] = {get(q2_12696, NM(127), SITE(6697))}; invoke(t10027, NM(184), SITE(6698), t10028, uint32_t(1)); }); });
if (truthy(get(q2_12696, NM(266), SITE(6699)))) {
{
(void)({ const Value t10030 = ({ const Value t10029[] = {TX(584)}; call(T5_12695, undefined, t10029, uint32_t(1)); }); set(c2_12687, NM(27), t10030, SITE(6700)); t10030; });
(void)({ const Value t10031 = c2_12687; ({ const Value t10032[] = {get(q2_12696, NM(266), SITE(6701))}; invoke(t10031, NM(182), SITE(6702), t10032, uint32_t(1)); }); });
}
}
if (truthy(get(q2_12696, NM(152), SITE(6703)))) {
(void)f703(c2_12687, get(q2_12696, NM(152), SITE(6704)), T5_12695, TX(585), w_12694);
}
if (less(m3_12693, Value(8.0), 1)) {
(void)f693(c2_12687, q2_12696, T5_12695, p_12698);
}
(void)({ const Value t10033 = c2_12687; invoke(t10033, NM(40), SITE(6705), nullptr, uint32_t(0)); });
return undefined;
}
// foil 33845
Value w803(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value it_13337 = c.fn->held_()[4]; const Value S37_13332 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7]; const Value line9_13328 = c.fn->held_()[8];   
(void)({ const Value t11761[] = {listed({listed({Value((num(x_13335) - 0.06)), Value((num(y_13336) - 0.05))}), listed({add(x_13335, Value(0.1)), Value((num(y_13336) - 0.06))}), listed({add(x_13335, Value(0.09)), add(y_13336, Value(0.07))}), listed({Value((num(x_13335) - 0.05)), add(y_13336, Value(0.08))})}), ({ const Value t11762[] = {TX(674)}; call(tint4_13327, undefined, t11762, uint32_t(1)); })}; call(area5_13330, undefined, t11761, uint32_t(2)); });
(void)({ double t11763 = (num(x_13335) - 0.035); f795(Value(t11763), Value((num(y_13336) - 0.02)), 0.1, 0.055, it_13337, Value(false), area5_13330); });
(void)({ Value t11764 = add(x_13335, Value(0.03)); f798(t11764, add(y_13336, Value(0.07)), S37_13332, tint4_13327, c2_13324, w_13325, line9_13328); });
return undefined;
}
// melon 33892
Value w812(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
return ({ const Value t11822[] = {listed({listed({Value((num(x_13335) - 0.1)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.14)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.02)), Value((num(y_13336) - 0.06))})}), ({ const Value t11823[] = {TX(687)}; call(tint4_13327, undefined, t11823, uint32_t(1)); })}; call(area5_13330, undefined, t11822, uint32_t(2)); });
}
// corn 33894
Value w814(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11827 = (num(x_13335) - 0.02); double t11828 = (num(y_13336) - 0.02); f795(Value(t11827), Value(t11828), 0.05, 0.2, ({ const Value t11826[] = {TX(689)}; call(tint4_13327, undefined, t11826, uint32_t(1)); }), undefined, area5_13330); });
}
// function 35107
Value w927(const Call& c) { (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_13421 = c.fn->held_()[1]; const Value line9_13435 = c.fn->held_()[2]; const double lw_13434 = num(c.fn->held_()[3]);   
(void)({ const Value t13220 = c2_13416->v; invoke(t13220, NM(180), SITE(8738), nullptr, uint32_t(0)); });
(void)({ const Value t13221 = c2_13416->v; ({ const Value t13222[] = {Value((-0.22)), Value(0.99)}; invoke(t13221, NM(187), SITE(8739), t13222, uint32_t(2)); }); });
(void)({ const Value t13223 = c2_13416->v; ({ const Value t13224[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t13223, NM(243), SITE(8740), t13224, uint32_t(4)); }); });
(void)({ const Value t13225 = c2_13416->v; ({ const Value t13226[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t13225, NM(243), SITE(8741), t13226, uint32_t(4)); }); });
(void)({ const Value t13227 = c2_13416->v; ({ const Value t13228[] = {Value(0.19), Value(1.16)}; invoke(t13227, NM(186), SITE(8742), t13228, uint32_t(2)); }); });
(void)({ const Value t13229 = c2_13416->v; ({ const Value t13230[] = {Value(0.22), Value(1.02)}; invoke(t13229, NM(186), SITE(8743), t13230, uint32_t(2)); }); });
(void)({ const Value t13231 = c2_13416->v; ({ const Value t13232[] = {Value(0.14), Value(0.74)}; invoke(t13231, NM(186), SITE(8744), t13232, uint32_t(2)); }); });
(void)({ const Value t13233 = c2_13416->v; ({ const Value t13234[] = {Value((-0.14)), Value(0.74)}; invoke(t13233, NM(186), SITE(8745), t13234, uint32_t(2)); }); });
(void)({ const Value t13235 = c2_13416->v; invoke(t13235, NM(185), SITE(8746), nullptr, uint32_t(0)); });
(void)({ Value t13239 = c2_13416->v; ({ const Value t13238 = (truthy(get(o_13421, NM(318), SITE(8748))) ? ({ const Value t13236 = o_13421; ({ const Value t13237[] = {TX(831)}; invoke(t13236, NM(318), SITE(8747), t13237, uint32_t(1)); }); }) : TX(831)); set(t13239, NM(27), t13238, SITE(8749)); t13238; }); });
(void)({ const Value t13240 = c2_13416->v; invoke(t13240, NM(182), SITE(8750), nullptr, uint32_t(0)); });
(void)({ const Value t13241 = line9_13435; set(c2_13416->v, NM(179), t13241, SITE(8751)); t13241; });
(void)({ const double t13242 = lw_13434; set(c2_13416->v, NM(183), Value(t13242), SITE(8752)); t13242; });
(void)({ const Value t13243 = c2_13416->v; invoke(t13243, NM(184), SITE(8753), nullptr, uint32_t(0)); });
(void)({ const Value t13244 = c2_13416->v; invoke(t13244, NM(180), SITE(8754), nullptr, uint32_t(0)); });
(void)({ const Value t13245 = c2_13416->v; ({ const Value t13246[] = {Value(0.0), Value(0.76)}; invoke(t13245, NM(187), SITE(8755), t13246, uint32_t(2)); }); });
(void)({ const Value t13247 = c2_13416->v; ({ const Value t13248[] = {Value(0.02), Value(0.5)}; invoke(t13247, NM(186), SITE(8756), t13248, uint32_t(2)); }); });
(void)({ const double t13249 = 0.02; set(c2_13416->v, NM(183), Value(t13249), SITE(8757)); t13249; });
(void)({ Value t13253 = c2_13416->v; ({ const Value t13252 = (truthy(get(o_13421, NM(318), SITE(8759))) ? ({ const Value t13250 = o_13421; ({ const Value t13251[] = {TX(832)}; invoke(t13250, NM(318), SITE(8758), t13251, uint32_t(1)); }); }) : TX(832)); set(t13253, NM(179), t13252, SITE(8760)); t13252; }); });
(void)({ const Value t13254 = c2_13416->v; invoke(t13254, NM(184), SITE(8761), nullptr, uint32_t(0)); });
return undefined;
}
// run9 36714
Value f972(double off3_14195, double a2_14196, double b_14197, double x02_14198, double x12_14199, double lift6_14200, double f3_14174, double big3_14175) { Globals& G = *now_; 
double u_14201 = Jmod((Jmod((f3_14174 - off3_14195), 1.0) + 1.0), 1.0);
if (((u_14201 >= a2_14196) && (u_14201 < b_14197))) {
return listed({Value((num(({ const Value t15371[] = {Value(x02_14198), Value(x12_14199), Value(((u_14201 - a2_14196) / (b_14197 - a2_14196)))}; call(G.mix3_257, undefined, t15371, uint32_t(3)); })) * big3_14175)), Value(0.0), Value(((u_14201 - a2_14196) / (b_14197 - a2_14196)))});
}
double v_14202 = (((u_14201 < a2_14196) ? ((u_14201 + 1.0) - b_14197) : (u_14201 - b_14197)) / ((1.0 - b_14197) + a2_14196)); double e_14203 = ((v_14202 * v_14202) * (3.0 - (2.0 * v_14202)));
return listed({Value((num(({ const Value t15372[] = {Value(x12_14199), Value(x02_14198), Value(e_14203)}; call(G.mix3_257, undefined, t15372, uint32_t(3)); })) * big3_14175)), Value(((lift6_14200 * num(({ const Value t15373[] = {Value((v_14202 * num(G.PI5_1271)))}; call(G.sin4_1266, undefined, t15373, uint32_t(1)); }))) * big3_14175)), Value((1.0 - v_14202))});
}
// natural 37234
Value f982(Value o_14320, Value dry6_14321) { Globals& G = *now_; 
Value r_14322 = ({ const Value t15750[] = {element(o_14320, 0.0)}; call(G.lin_1312, undefined, t15750, uint32_t(1)); }); Value g_14323 = ({ const Value t15751[] = {element(o_14320, 1.0)}; call(G.lin_1312, undefined, t15751, uint32_t(1)); }); Value b_14324 = ({ const Value t15752[] = {element(o_14320, 2.0)}; call(G.lin_1312, undefined, t15752, uint32_t(1)); }); double l_14325 = Jcbrt(({ double t15754 = ({ double t15753 = (0.4122214708 * num(r_14322)); (t15753 + (0.5363325363 * num(g_14323))); }); (t15754 + (0.0514459929 * num(b_14324))); })); double m3_14326 = Jcbrt(({ double t15756 = ({ double t15755 = (0.2119034982 * num(r_14322)); (t15755 + (0.6806995451 * num(g_14323))); }); (t15756 + (0.1073969566 * num(b_14324))); })); double s2_14327 = Jcbrt(({ double t15758 = ({ double t15757 = (0.0883024619 * num(r_14322)); (t15757 + (0.2817188376 * num(g_14323))); }); (t15758 + (0.6299787005 * num(b_14324))); }));
double L3_14328 = (((0.2104542553 * l_14325) + (0.793617785 * m3_14326)) - (0.0040720468 * s2_14327)); double A3_14329 = (((1.9779984951 * l_14325) - (2.428592205 * m3_14326)) + (0.4505937099 * s2_14327)); double B13_14330 = (((0.0259040371 * l_14325) + (0.7827717662 * m3_14326)) - (0.808675766 * s2_14327)); double C6_14331 = Jhypot(A3_14329, B13_14330);
if (((L3_14328 < 0.05) || (C6_14331 < 0.004))) {
return o_14320;
}
double h4_14332 = (std::atan2(B13_14330, A3_14329) / G.DEG_1316);
if ((h4_14332 < 0.0)) {
(void)(h4_14332 = (h4_14332 + 360.0));
}
double green4_14333 = ({ Value t15761 = ({ const Value t15759[] = {Value(h4_14332), Value(102.0), Value(112.0)}; call(G.step_1314, undefined, t15759, uint32_t(3)); }); (num(t15761) * (1.0 - num(({ const Value t15760[] = {Value(h4_14332), Value(152.0), Value(170.0)}; call(G.step_1314, undefined, t15760, uint32_t(3)); })))); }); double wan_14334 = (truthy(dry6_14321) ? ({ Value t15764 = ({ const Value t15762[] = {Value(h4_14332), Value(66.0), Value(78.0)}; call(G.step_1314, undefined, t15762, uint32_t(3)); }); (num(t15764) * (1.0 - num(({ const Value t15763[] = {Value(h4_14332), Value(102.0), Value(112.0)}; call(G.step_1314, undefined, t15763, uint32_t(3)); })))); }) : 0.0);
if (((green4_14333 + wan_14334) < 0.002)) {
return o_14320;
}
double q2_14335 = (C6_14331 / L3_14328); double q22_14336 = ({ double t15767 = (q2_14335 + ((num(({ const Value t15765[] = {Value(q2_14335), Value(0.095), Value(0.42)}; call(G.knee_1315, undefined, t15765, uint32_t(3)); })) - q2_14335) * green4_14333)); (t15767 + ((num(({ const Value t15766[] = {Value(q2_14335), Value(0.075), Value(0.45)}; call(G.knee_1315, undefined, t15766, uint32_t(3)); })) - q2_14335) * wan_14334)); }); double h22_14337 = ((h4_14332 > 124.0) ? ({ double t15769 = h4_14332; (t15769 + (({ double t15768 = (124.0 + ((h4_14332 - 124.0) * 0.35)); (t15768 - h4_14332); }) * green4_14333)); }) : h4_14332); double a2_14338 = ((q22_14336 * L3_14328) * std::cos((h22_14337 * G.DEG_1316))); double e_14339 = ((q22_14336 * L3_14328) * std::sin((h22_14337 * G.DEG_1316)));
double l1_14340 = Jpow(((L3_14328 + (0.3963377774 * a2_14338)) + (0.2158037573 * e_14339)), 3.0); double m1_14341 = Jpow(((L3_14328 - (0.1055613458 * a2_14338)) - (0.0638541728 * e_14339)), 3.0); double s1_14342 = Jpow(((L3_14328 - (0.0894841775 * a2_14338)) - (1.291485548 * e_14339)), 3.0);
return listed({({ const Value t15770[] = {Value((((4.0767416621 * l1_14340) - (3.3077115913 * m1_14341)) + (0.2309699292 * s1_14342)))}; call(G.out2_1313, undefined, t15770, uint32_t(1)); }), ({ const Value t15771[] = {Value(((((-1.2684380046) * l1_14340) + (2.6097574011 * m1_14341)) - (0.3413193965 * s1_14342)))}; call(G.out2_1313, undefined, t15771, uint32_t(1)); }), ({ const Value t15772[] = {Value(((((-0.0041960863) * l1_14340) - (0.7034186147 * m1_14341)) + (1.707614701 * s1_14342)))}; call(G.out2_1313, undefined, t15772, uint32_t(1)); })});
}
// function 38186
Value w1027(const Call& c) { (void)c;   const Value x_14609 = c.fn->held_()[0]; const double y02_14619 = num(c.fn->held_()[1]); const double h4_14620 = num(c.fn->held_()[2]); const bool till2_14618 = truthy(c.fn->held_()[3]); const Value w_14610 = c.fn->held_()[4];  Value e_14622 = c[0]; 
return listed({listed({x_14609, Value((y02_14619 + ((num(e_14622) * h4_14620) / (till2_14618 ? 4.0 : 5.0))))}), listed({add(x_14609, w_14610), Value((y02_14619 + ((num(e_14622) * h4_14620) / (till2_14618 ? 4.0 : 5.0))))})});
}
// function 39753
Value w1118(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value r_15107 = c.fn->held_()[2]; const Value box10_15103 = c.fn->held_()[3]; const Value out10_15104 = c.fn->held_()[4]; const Value c2_15095 = c.fn->held_()[5]; const Value K_15093 = c.fn->held_()[6]; const Value i_15094 = c.fn->held_()[7]; const Value ink2_15102 = c.fn->held_()[8];  Value x_15135 = c[0]; Value q2_15136 = c[1]; 
if (truthy(get(look7_15105, NM(341), SITE(11495)))) {
(void)({ Value t17571 = add(TX(348), q2_15136); double t17572 = (G.TZ_1447 + 0.9); double t17573 = (num(x_15135) - 2.4); Value t17574 = add(x_15135, Value(2.4)); f1112(t17571, Value(t17572), t17573, t17574, 6.0, Value(function(w1119, "", 2, {look7_15105, P15_15106, x_15135}, 2)), MISSING, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102); });
}
(void)({ Value t17575 = add(TX(985), q2_15136); double t17576 = (G.TZ_1447 - 0.02); double t17577 = (num(x_15135) - 1.6); Value t17578 = add(x_15135, Value(1.6)); f1112(t17575, Value(t17576), t17577, t17578, 2.0, Value(function(w1120, "", 2, {look7_15105, P15_15106, x_15135, r_15107, q2_15136, i_15094}, 2)), MISSING, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102); });
if (truthy(get(look7_15105, NM(341), SITE(11496)))) {
(void)({ Value t17579 = add(TX(986), q2_15136); double t17580 = (G.TZ_1447 - 0.8); double t17581 = (num(x_15135) - 2.4); Value t17582 = add(x_15135, Value(2.4)); f1112(t17579, Value(t17580), t17581, t17582, 6.0, Value(function(w1121, "", 2, {look7_15105, P15_15106, x_15135}, 2)), MISSING, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102); });
}
return undefined;
}
// function 40620
static Sleeper g1225(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15473 = c[0]; 
Value a2_15474 = ({ const Value t19028 = S37_15473; ({ const Value t19029[] = {({ Obj* t19030 = object(9); copyInto(t19030, ({ const Value t19031 = S37_15473; ({ const Value t19032[] = {TX(996)}; invoke(t19031, NM(696), SITE(12322), t19032, uint32_t(1)); }); })); t19030->put(NM(92), TX(1321)); t19030->put(NM(98), TX(1321)); t19030->put(NM(90), TX(1322)); t19030->put(NM(822), Value(1.0)); t19030->put(NM(104), Value(0.0)); t19030->put(NM(101), Value(0.0)); t19030->put(NM(94), Value(0.0)); t19030->put(NM(165), Value(0.0)); Value{t19030}; }), TX(13)}; invoke(t19028, NM(1064), SITE(12323), t19029, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19033 = a2_15474; ({ const Value t19034[] = {get(S37_15473, NM(7), SITE(12324)), get(S37_15473, NM(139), SITE(12325))}; invoke(t19033, NM(1062), SITE(12326), t19034, uint32_t(2)); }); })});
Value k_15475 = ({ const Value t19035[] = {S37_15473, listed({TX(1219), TX(1276), TX(1042)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_1475, undefined, t19035, uint32_t(5)); });
(void)(co_await Each{({ const Value t19036 = S37_15473; ({ Arr* t19037 = array(1); spread(t19037, ({ const Value t19038 = k_15475; ({ const Value t19039[] = {Value(function(w1226, "", 2, {S37_15473}, 2))}; invoke(t19038, NM(16), SITE(12327), t19039, uint32_t(1)); }); })); const Value t19037r = invoke(t19036, NM(300), SITE(12328), t19037->a, uint32_t(t19037->n)); keep(t19037); t19037r; }); })});
(void)({ const Value t19040 = k_15475; ({ const Value t19041[] = {Value(function(w1227, "", 1, {}, 2))}; invoke(t19040, NM(21), SITE(12329), t19041, uint32_t(1)); }); });
(void)({ const double t19042 = 1.0; set(a2_15474, NM(145), Value(t19042), SITE(12330)); t19042; });
(void)(co_await Each{({ const Value t19043 = S37_15473; ({ const Value t19044[] = {({ const Value t19045 = a2_15474; ({ const Value t19046[] = {TX(361), Value(2.5)}; invoke(t19045, NM(1066), SITE(12331), t19046, uint32_t(2)); }); }), ({ const Value t19047 = element(k_15475, 0.0); ({ const Value t19048[] = {TX(946), Value(2.5), made(SHAPE(140), {TX(68)})}; invoke(t19047, NM(1066), SITE(12332), t19048, uint32_t(3)); }); }), ({ const Value t19049 = element(k_15475, 1.0); ({ const Value t19050[] = {TX(1056), Value(2.5)}; invoke(t19049, NM(1066), SITE(12333), t19050, uint32_t(2)); }); })}; invoke(t19043, NM(300), SITE(12334), t19044, uint32_t(3)); }); })});
(void)({ const Value t19051 = S37_15473; ({ const Value t19052[] = {TX(1290), Value((-20.0)), element(k_15475, 1.0)}; invoke(t19051, NM(1048), SITE(12335), t19052, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19053 = S37_15473; ({ const Value t19054[] = {({ const Value t19055 = a2_15474; ({ const Value t19056[] = {TX(1323), Value(3.0)}; invoke(t19055, NM(1066), SITE(12336), t19056, uint32_t(2)); }); }), ({ const Value t19057 = element(k_15475, 0.0); ({ const Value t19058[] = {TX(1323), Value(3.0), made(SHAPE(140), {TX(68)})}; invoke(t19057, NM(1066), SITE(12337), t19058, uint32_t(3)); }); }), ({ const Value t19059 = element(k_15475, 1.0); ({ const Value t19060[] = {TX(1138), Value(3.0)}; invoke(t19059, NM(1066), SITE(12338), t19060, uint32_t(2)); }); })}; invoke(t19053, NM(300), SITE(12339), t19054, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19061 = a2_15474; ({ const Value t19062[] = {TX(998), Value(5.0), made(SHAPE(140), {TX(1017)})}; invoke(t19061, NM(1066), SITE(12340), t19062, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19063 = S37_15473; ({ Arr* t19064 = array(2); t19064->push(({ const Value t19065 = a2_15474; ({ const Value t19066[] = {Value((-1.0))}; invoke(t19065, NM(581), SITE(12341), t19066, uint32_t(1)); }); })); spread(t19064, ({ const Value t19067 = k_15475; ({ const Value t19068[] = {Value(function(w1228, "", 1, {}, 2))}; invoke(t19067, NM(16), SITE(12342), t19068, uint32_t(1)); }); })); const Value t19064r = invoke(t19063, NM(300), SITE(12343), t19064->a, uint32_t(t19064->n)); keep(t19064); t19064r; }); })});
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40901
Value w1270(const Call& c) { (void)c;   const Value S37_15562 = c.fn->held_()[0];  Value i_15567 = c[0]; 
return ({ const Value t19669 = S37_15562; ({ const Value t19670[] = {TX(1261), add(get(S37_15562, NM(7), SITE(12778)), Value(0.9)), Value(({ Value t19671 = get(S37_15562, NM(139), SITE(12779)); (num(t19671) - (0.02 * num(i_15567))); })), made(SHAPE(253), {Value((num(i_15567) * 0.36)), TX(1365)})}; invoke(t19669, NM(684), SITE(12780), t19670, uint32_t(4)); }); });
}
// O2 43385
Value f1584(Value id_16322, double r_16323, Value o_16324, Value f3_16325, Value P15_16318) { 
return ({ const Value t24872[] = {id_16322, Value(r_16323), ({ Obj* t24873 = object(5); t24873->put(NM(1046), listed({TX(64)})); t24873->put(NM(351), Value(1.0)); t24873->put(NM(1061), Value(1.0)); t24873->put(NM(520), Value(true)); copyInto(t24873, o_16324); Value{t24873}; }), f3_16325}; call(P15_16318, undefined, t24872, uint32_t(4)); });
}
// function 43554
static Sleeper g1596(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16377 = c[0]; 
Value l_16378 = ({ const Value t25245[] = {S37_16377, listed({TX(1219), TX(996), TX(1045), TX(40)}), ({ const Value t25246 = S37_16377; ({ const Value t25247[] = {Value(2.0), Value(3.0)}; invoke(t25246, NM(1063), SITE(16493), t25247, uint32_t(2)); }); })}; call(G.group4_1489, undefined, t25245, uint32_t(3)); });
(void)(co_await Each{({ const Value t25248 = S37_16377; ({ Arr* t25249 = array(1); spread(t25249, ({ const Value t25250 = l_16378; ({ const Value t25251[] = {Value(function(w1597, "", 2, {l_16378, S37_16377}, 2))}; invoke(t25250, NM(16), SITE(16494), t25251, uint32_t(1)); }); })); const Value t25249r = invoke(t25248, NM(300), SITE(16495), t25249->a, uint32_t(t25249->n)); keep(t25249); t25249r; }); })});
co_return undefined;
}
Value w1596(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1596(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43680
Value w1618(const Call& c) { (void)c;     Value a2_16426 = c[0]; 
return ({ const Value t25616 = a2_16426; ({ const Value t25617[] = {TX(1056), Value(2.4)}; invoke(t25616, NM(1066), SITE(16709), t25617, uint32_t(2)); }); });
}
// smoker 43876
static Sleeper g1636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16480 = c[0]; Value a2_16481 = c[1]; Value secs2_16482 = c[2]; 
if (equal(({ Value t25919; t25919 = ({ const Value t25921 = ({ const Value t25920 = get(S37_16480, NM(1015), SITE(16925)); if (t25920.none()) goto L25918; get(t25920, NM(577), SITE(16926)); }); if (t25921.none()) goto L25918; get(t25921, NM(79), SITE(16927)); }); L25918: t25919; }), TX(64))) {
{
(void)(co_await Each{({ const Value t25922 = a2_16481; ({ const Value t25923[] = {TX(998), secs2_16482, made(SHAPE(140), {TX(949)})}; invoke(t25922, NM(1066), SITE(16928), t25923, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t25924 = S37_16480; ({ const Value t25925[] = {TX(623), Value((-28.0)), a2_16481}; invoke(t25924, NM(1048), SITE(16929), t25925, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25926 = a2_16481; ({ const Value t25927[] = {TX(1087), secs2_16482, made(SHAPE(140), {TX(1088)})}; invoke(t25926, NM(1066), SITE(16930), t25927, uint32_t(3)); }); })});
if (truthy(({ const Value t25928 = S37_16480; ({ const Value t25929[] = {Value(0.25)}; invoke(t25928, NM(254), SITE(16931), t25929, uint32_t(1)); }); }))) {
{
(void)({ const Value t25930 = S37_16480; ({ const Value t25931[] = {TX(1032), Value((-20.0)), a2_16481}; invoke(t25930, NM(1048), SITE(16932), t25931, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25932 = a2_16481; ({ const Value t25933[] = {TX(1032), Value(1.6)}; invoke(t25932, NM(1066), SITE(16933), t25933, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t25934 = a2_16481; ({ const Value t25935[] = {TX(1089), Value(0.9)}; invoke(t25934, NM(1066), SITE(16934), t25935, uint32_t(2)); }); })});
co_return undefined;
}
Value w1636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45261
static Sleeper g1667(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16617 = c[0]; 
const Value t26687 = listOf(({ const Value t26686[] = {S37_16617, TX(996), Value(2.0)}; call(G.group5_1506, undefined, t26686, uint32_t(3)); })); Value a2_16618 = element(t26687, 0.0); Value b_16619 = element(t26687, 1.0); Value g_16620 = ({ const Value t26688 = S37_16617; ({ const Value t26689[] = {TX(1087), add(get(S37_16617, NM(7), SITE(17413)), Value(0.4)), get(S37_16617, NM(139), SITE(17414)), made(SHAPE(294), {Value(0.9)})}; invoke(t26688, NM(684), SITE(17415), t26689, uint32_t(4)); }); });
(void)({ const bool t26690 = true; set(g_16620, NM(1093), Value(t26690), SITE(17416)); t26690; });
(void)(co_await Each{({ const Value t26691 = S37_16617; ({ const Value t26692[] = {({ const Value t26693 = a2_16618; ({ const Value t26694[] = {add(get(S37_16617, NM(7), SITE(17417)), Value(0.2)), get(S37_16617, NM(139), SITE(17418)), G.slow3_1505}; invoke(t26693, NM(1062), SITE(17419), t26694, uint32_t(3)); }); }), ({ const Value t26695 = b_16619; ({ const Value t26696[] = {Value((num(get(S37_16617, NM(7), SITE(17420))) - 1.0)), get(S37_16617, NM(139), SITE(17421)), G.slow3_1505}; invoke(t26695, NM(1062), SITE(17422), t26696, uint32_t(3)); }); })}; invoke(t26691, NM(300), SITE(17423), t26692, uint32_t(2)); }); })});
(void)({ const bool t26697 = false; set(g_16620, NM(1093), Value(t26697), SITE(17424)); t26697; });
(void)(co_await Each{({ const Value t26698 = a2_16618; ({ const Value t26699[] = {TX(1259), Value(1.2)}; invoke(t26698, NM(1066), SITE(17425), t26699, uint32_t(2)); }); })});
(void)({ const double t26700 = 1.0; set(b_16619, NM(145), Value(t26700), SITE(17426)); t26700; });
(void)(co_await Each{({ const Value t26701 = S37_16617; ({ const Value t26702[] = {({ const Value t26703 = a2_16618; ({ const Value t26704[] = {TX(361), Value(2.0)}; invoke(t26703, NM(1066), SITE(17427), t26704, uint32_t(2)); }); }), ({ const Value t26705 = b_16619; ({ const Value t26706[] = {Value((num(get(S37_16617, NM(7), SITE(17428))) - 0.45)), get(S37_16617, NM(139), SITE(17429)), made(SHAPE(240), {Value(true)})}; invoke(t26705, NM(1062), SITE(17430), t26706, uint32_t(3)); }); })}; invoke(t26701, NM(300), SITE(17431), t26702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26707 = S37_16617; ({ const Value t26708[] = {({ const Value t26709 = a2_16618; ({ const Value t26710[] = {TX(69), Value(6.0)}; invoke(t26709, NM(1066), SITE(17432), t26710, uint32_t(2)); }); }), ({ const Value t26711 = b_16619; ({ const Value t26712[] = {TX(1112), Value(6.0)}; invoke(t26711, NM(1066), SITE(17433), t26712, uint32_t(2)); }); })}; invoke(t26707, NM(300), SITE(17434), t26708, uint32_t(2)); }); })});
(void)({ const bool t26713 = true; set(g_16620, NM(1070), Value(t26713), SITE(17435)); t26713; });
(void)(co_await Each{({ const Value t26714 = S37_16617; ({ const Value t26715[] = {({ const Value t26716 = a2_16618; ({ const Value t26717[] = {TX(1006), Value(2.0)}; invoke(t26716, NM(1066), SITE(17436), t26717, uint32_t(2)); }); }), ({ const Value t26718 = b_16619; ({ const Value t26719[] = {TX(1086), Value(2.0)}; invoke(t26718, NM(1066), SITE(17437), t26719, uint32_t(2)); }); })}; invoke(t26714, NM(300), SITE(17438), t26715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26720 = S37_16617; ({ const Value t26721[] = {({ const Value t26722 = a2_16618; ({ const Value t26723[] = {TX(1442), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t26722, NM(1066), SITE(17439), t26723, uint32_t(3)); }); }), ({ const Value t26724 = b_16619; ({ const Value t26725[] = {TX(1442), Value(2.0)}; invoke(t26724, NM(1066), SITE(17440), t26725, uint32_t(2)); }); })}; invoke(t26720, NM(300), SITE(17441), t26721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26726 = S37_16617; ({ const Value t26727[] = {({ const Value t26728 = a2_16618; ({ const Value t26729[] = {G.slow3_1505}; invoke(t26728, NM(476), SITE(17442), t26729, uint32_t(1)); }); }), ({ const Value t26730 = b_16619; ({ const Value t26731[] = {G.slow3_1505}; invoke(t26730, NM(476), SITE(17443), t26731, uint32_t(1)); }); })}; invoke(t26726, NM(300), SITE(17444), t26727, uint32_t(2)); }); })});
co_return undefined;
}
Value w1667(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1667(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45305
Value w1674(const Call& c) { (void)c;     Value a2_16630 = c[0]; 
return ({ const Value t26799 = a2_16630; ({ const Value t26800[] = {TX(69), Value(5.0)}; invoke(t26799, NM(1066), SITE(17487), t26800, uint32_t(2)); }); });
}
// function 45423
static Sleeper g1690(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16664 = c[0]; 
const Value t27073 = listOf(({ const Value t27072[] = {S37_16664, listed({TX(1276), TX(1045)}), Value(2.0)}; call(G.group5_1506, undefined, t27072, uint32_t(3)); })); Value a2_16665 = element(t27073, 0.0); Value b_16666 = element(t27073, 1.0);
(void)(co_await Each{({ const Value t27074 = S37_16664; ({ const Value t27075[] = {({ const Value t27076 = a2_16665; ({ const Value t27077[] = {Value((num(get(S37_16664, NM(7), SITE(17685))) - 2.4)), get(S37_16664, NM(139), SITE(17686))}; invoke(t27076, NM(1062), SITE(17687), t27077, uint32_t(2)); }); }), ({ const Value t27078 = b_16666; ({ const Value t27079[] = {add(get(S37_16664, NM(7), SITE(17688)), Value(2.4)), get(S37_16664, NM(139), SITE(17689))}; invoke(t27078, NM(1062), SITE(17690), t27079, uint32_t(2)); }); })}; invoke(t27074, NM(300), SITE(17691), t27075, uint32_t(2)); }); })});
(void)({ const double t27080 = 1.0; set(a2_16665, NM(145), Value(t27080), SITE(17692)); t27080; });
(void)({ const double t27081 = (-1.0); set(b_16666, NM(145), Value(t27081), SITE(17693)); t27081; });
Value p_16667 = ({ const Value t27082 = S37_16664; ({ const Value t27083[] = {TX(1657), add(get(a2_16665, NM(7), SITE(17694)), Value(0.3)), get(S37_16664, NM(139), SITE(17695)), made(SHAPE(294), {Value(0.9)})}; invoke(t27082, NM(684), SITE(17696), t27083, uint32_t(4)); }); });
Value from3_16668 = a2_16665; Value to2_16669 = b_16666;
{ double i_16670 = 0.0;
for (; ({ double t27087 = i_16670; less(Value(t27087), ({ const Value t27085 = S37_16664; ({ const Value t27086[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t27085, NM(1063), SITE(17697), t27086, uint32_t(3)); }); }), 0); }); (i_16670 = (i_16670 + 1.0))) {
{
(void)({ const Value t27088 = get(from3_16668, NM(145), SITE(17698)); set(p_16667, NM(145), t27088, SITE(17699)); t27088; });
(void)(co_await Each{({ const Value t27089 = from3_16668; ({ const Value t27090[] = {TX(1267), Value(0.5)}; invoke(t27089, NM(1066), SITE(17700), t27090, uint32_t(2)); }); })});
Value x02_16671 = ({ Value t27091 = get(from3_16668, NM(7), SITE(17701)); add(t27091, Value((0.3 * num(get(from3_16668, NM(145), SITE(17702)))))); }); double x12_16672 = ({ Value t27092 = get(to2_16669, NM(7), SITE(17703)); (num(t27092) - (0.3 * num(get(from3_16668, NM(145), SITE(17704))))); }); double T5_16673 = 5.0;
double t_16674 = 0.0;
while ((t_16674 < 1.0)) {
{
(void)(t_16674 = Jmin(1.0, ({ double t27093 = t_16674; (t27093 + (num((co_await Rest{undefined})) / T5_16673)); })));
(void)({ const Value t27095 = add(x02_16671, Value(({ double t27094 = (x12_16672 - num(x02_16671)); (t27094 * t_16674); }))); set(p_16667, NM(7), t27095, SITE(17705)); t27095; });
(void)({ const double t27098 = ({ double t27097 = (0.9 + ({ double t27096 = (2.6 * t_16674); (t27096 * (1.0 - t_16674)); })); (t27097 + (0.12 * std::sin((t_16674 * 9.0)))); }); set(p_16667, NM(664), Value(t27098), SITE(17706)); t27098; });
}
}
(void)(co_await Each{({ const Value t27099 = to2_16669; ({ const Value t27100[] = {TX(1364), Value(0.6)}; invoke(t27099, NM(1066), SITE(17707), t27100, uint32_t(2)); }); })});
(void)({ const Value t27101 = listed({to2_16669, from3_16668}); const Value t27102 = listOf(t27101); from3_16668 = element(t27102, 0.0); to2_16669 = element(t27102, 1.0); t27101; });
}
} }
(void)({ const Value t27103 = S37_16664; ({ const Value t27104[] = {TX(1290), Value((-18.0)), a2_16665}; invoke(t27103, NM(1048), SITE(17708), t27104, uint32_t(3)); }); });
(void)({ const bool t27105 = true; set(p_16667, NM(1070), Value(t27105), SITE(17709)); t27105; });
(void)(co_await Each{({ const Value t27106 = S37_16664; ({ const Value t27107[] = {({ const Value t27108 = a2_16665; ({ const Value t27109[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t27108, NM(581), SITE(17710), t27109, uint32_t(2)); }); }), ({ const Value t27110 = b_16666; ({ const Value t27111[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t27110, NM(581), SITE(17711), t27111, uint32_t(2)); }); })}; invoke(t27106, NM(300), SITE(17712), t27107, uint32_t(2)); }); })});
co_return undefined;
}
Value w1690(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1690(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 53242
Value w1860(const Call& c) { (void)c;   const double top3_18281 = num(c.fn->held_()[0]);  Value p_18286 = c[0]; 
return Value(less(element(p_18286, 1.0), Value((top3_18281 - 0.14)), 1));
}
// groundwork 55697
Value f1916(Value K_18646, double n3_18647, Value z_18648, Value z2_18649, Value o_18650) { Globals& G = *now_; 
const Value t31248 = K_18646; needObject(t31248); Value c2_18651 = get(t31248, NM(160), SITE(20292)); Value css12_18652 = get(t31248, NM(263), SITE(20293)); Value mixc17_18653 = get(t31248, NM(264), SITE(20294)); Value L3_18654 = get(t31248, NM(192), SITE(20295)); Value PX_18655 = get(t31248, NM(323), SITE(20296)); Value PY_18656 = get(t31248, NM(324), SITE(20297)); Value world_18657 = get(t31248, NM(150), SITE(20298)); Value land2_18658 = get(t31248, NM(79), SITE(20299)); Value white2_18659 = get(t31248, NM(358), SITE(20300)); Value f3_18660 = get(t31248, NM(202), SITE(20301)); Value dz_18661 = get(t31248, NM(314), SITE(20302)); Value s2_18662 = get(t31248, NM(78), SITE(20303)); Value box10_18663 = get(t31248, NM(113), SITE(20304)); Value right_18664 = get(t31248, NM(327), SITE(20305)); Value RG_18665 = get(t31248, NM(400), SITE(20306)); Value frost_18666 = get(t31248, NM(310), SITE(20307)); Value dry6_18667 = get(t31248, NM(376), SITE(20308)); Value smear_18668 = get(t31248, NM(398), SITE(20309)); Value tone3_18669 = get(t31248, NM(313), SITE(20310)); Value airy2_18670 = get(t31248, NM(319), SITE(20311)); Value BLACK22_18671 = get(t31248, NM(1163), SITE(20312)); Value seaNow_18672 = get(t31248, NM(1322), SITE(20313)); Value rill_18673 = get(o_18650, NM(1323), SITE(20314)); Value G17_18674 = element(G.CELL9_1865, n3_18647); Value sd_18675 = get(world_18657, NM(137), SITE(20315));
if ((!truthy(G17_18674) || !truthy(z2_18649))) {
return undefined;
}
double m3_18676 = (num(f3_18660) / num(add(z_18648, dz_18661))); double blur3_18677 = (num(smear_18668) * m3_18676); double crisp_18678 = (1.0 - num(({ const Value t31249[] = {Value(((blur3_18677 - 2.0) / 12.0))}; call(G.clamp4_256, undefined, t31249, uint32_t(1)); })));
if (((crisp_18678 < 0.04) || less(white2_18659, Value(0.55), 1))) {
return undefined;
}
double clear2_18679 = ({ double t31252 = ((1.0 - num(({ const Value t31250[] = {white2_18659, Value(0.15), Value(0.55)}; call(G.ease1_1867, undefined, t31250, uint32_t(3)); }))) * crisp_18678); (t31252 * (1.0 - num(({ const Value t31251[] = {z_18648}; call(airy2_18670, undefined, t31251, uint32_t(1)); })))); }); double a2_18680 = (std::floor(((num(s2_18662) - (({ Value t31253 = get(o_18650, NM(1223), SITE(20316)); (num(t31253) - num(get(box10_18663, NM(7), SITE(20317)))); }) / m3_18676)) / num(G17_18674))) - 2.0); double b_18681 = (std::ceil((num(add(s2_18662, Value(((num(right_18664) - num(get(o_18650, NM(1223), SITE(20318)))) / m3_18676)))) / num(G17_18674))) + 1.0); Value at15_18682 = ({ const Value t31255 = ({ const Value t31258 = land2_18658; Value t31257 = get(t31258, NM(1324), SITE(20319)); if (!truthy(t31257)) { t31257 = Value(array()); set(t31258, NM(1324), t31257, SITE(20320)); } t31257; }); const Value t31256 = Value(n3_18647); Value t31254 = element(t31255, t31256); if (!truthy(t31254)) { t31254 = made(SHAPE(362), {({ const Value t31260 = ({ const Value t31259[] = {Value(512.0)}; construct(global(NM(1325), SITE(20321)), t31259, uint32_t(1)); }); ({ const Value t31261[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t31260, NM(182), SITE(20322), t31261, uint32_t(1)); }); }), Value(array())}); put(t31255, t31256, t31254); } t31254; });

Value l_18684 = Value(array());
{ double i_18712 = a2_18680;
for (; (i_18712 <= b_18681); (i_18712 = (i_18712 + 1.0))) {
{
double q2_18713 = double(i32(i_18712) & i32(511.0));
if (({ Value t31263 = element(get(at15_18682, NM(141), SITE(20323)), q2_18713); !equal(t31263, Value(i_18712)); })) {
{
(void)({ Value t31265 = get(at15_18682, NM(141), SITE(20324)); ({ const double t31264 = i_18712; put(t31265, Value(q2_18713), Value(t31264)); t31264; }); });
(void)({ Value t31267 = get(at15_18682, NM(188), SITE(20325)); ({ const Value t31266 = f1917(i_18712, sd_18675, n3_18647, G17_18674, world_18657, RG_18665, z_18648, z2_18649, land2_18658, seaNow_18672, rill_18673); put(t31267, Value(q2_18713), t31266); t31266; }); });
}
}
Value p_18714 = element(get(at15_18682, NM(188), SITE(20326)), q2_18713);
if (!truthy(p_18714)) {
continue;
}
Value y_18715 = ({ const Value t31268[] = {({ const Value t31269[] = {element(get(p_18714, NM(221), SITE(20327)), 0.0), z_18648}; call(PY_18656, undefined, t31269, uint32_t(2)); }), ({ const Value t31270[] = {element(get(p_18714, NM(221), SITE(20328)), 1.0), z2_18649}; call(PY_18656, undefined, t31270, uint32_t(2)); }), get(p_18714, NM(569), SITE(20329))}; call(G.mix3_257, undefined, t31268, uint32_t(3)); }); Value x_18716 = ({ const Value t31271[] = {get(p_18714, NM(114), SITE(20330)), get(p_18714, NM(1326), SITE(20331))}; call(PX_18655, undefined, t31271, uint32_t(2)); });
double open11_18717 = (({ Value t31274 = ({ const Value t31272[] = {element(get(p_18714, NM(221), SITE(20332)), 1.0), z2_18649}; call(PY_18656, undefined, t31272, uint32_t(2)); }); (num(t31274) - num(({ const Value t31273[] = {element(get(p_18714, NM(221), SITE(20333)), 0.0), z_18648}; call(PY_18656, undefined, t31273, uint32_t(2)); }))); }) - 1.0); double k_18718 = (num(f3_18660) / num(add(get(p_18714, NM(1326), SITE(20334)), dz_18661)));
if ((less(y_18715, add(get(K_18646, NM(321), SITE(20335)), Value(4.0)), 1) || (open11_18717 < 0.0))) {
continue;
}
(void)({ const Value t31275 = l_18684; ({ const Value t31276[] = {listed({p_18714, x_18716, y_18715, Value((k_18718 * Jmin(1.0, (open11_18717 / (1.2 * k_18718))))), Value(k_18718)})}; invoke(t31275, NM(2), SITE(20336), t31276, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_18684, SITE(20337)))) {
return undefined;
}
Value ground5_18685 = get(o_18650, NM(392), SITE(20338)); double day17_18686 = (0.35 + (0.65 * num(get(L3_18654, NM(293), SITE(20339))))); Value dark5_18687 = ({ const Value t31277[] = {ground5_18685, BLACK22_18671, Value(0.5)}; call(mixc17_18653, undefined, t31277, uint32_t(3)); }); Value pale2_18688 = ({ const Value t31278[] = {ground5_18685, ({ const Value t31279 = L3_18654; ({ const Value t31280[] = {get(o_18650, NM(36), SITE(20340))}; invoke(t31279, NM(225), SITE(20341), t31280, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_18653, undefined, t31278, uint32_t(3)); });
for (Walk t31281(listed({Value(0.0), Value(1.0)})); t31281.next();) { Value side7_18723 = t31281.now();
(void)({ Value t31282 = (truthy(side7_18723) ? pale2_18688 : dark5_18687); double t31283 = (((truthy(side7_18723) ? 0.2 : 0.17) * clear2_18679) * day17_18686); f1919(t31282, t31283, Value(function(w1920, "", 5, {side7_18723, PY_18656, z_18648, z2_18649, box10_18663, right_18664, c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
}
Value soil_18690 = ({ const Value t31284[] = {get(o_18650, NM(1327), SITE(20342)), ground5_18685, Value(0.3)}; call(mixc17_18653, undefined, t31284, uint32_t(3)); });
(void)({ Value t31286 = ({ const Value t31285[] = {soil_18690, BLACK22_18671, Value(0.4)}; call(mixc17_18653, undefined, t31285, uint32_t(3)); }); f1919(t31286, ((0.5 * clear2_18679) * day17_18686), Value(function(w1923, "", 4, {c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
(void)f1919(soil_18690, (0.75 * clear2_18679), Value(function(w1924, "", 4, {c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648);

(void)({ Value t31288 = ({ const Value t31287[] = {get(o_18650, NM(365), SITE(20343)), BLACK22_18671, Value(0.28)}; call(mixc17_18653, undefined, t31287, uint32_t(3)); }); f1919(t31288, (0.85 * clear2_18679), Value(function(w1926, "", 4, {c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
(void)({ Value t31292 = ({ const Value t31289[] = {get(o_18650, NM(365), SITE(20344)), ({ const Value t31290 = L3_18654; ({ const Value t31291[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t31290, NM(225), SITE(20345), t31291, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_18653, undefined, t31289, uint32_t(3)); }); f1919(t31292, ((0.7 * clear2_18679) * day17_18686), Value(function(w1927, "", 4, {c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });

if (less(z_18648, Value(300.0), 0)) {
{
(void)({ Value t31294 = ({ const Value t31293[] = {get(o_18650, NM(999), SITE(20346)), BLACK22_18671, Value(0.34)}; call(mixc17_18653, undefined, t31293, uint32_t(3)); }); f1919(t31294, (0.7 * clear2_18679), Value(function(w1929, "", 4, {o_18650, c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
(void)({ Value t31298 = ({ const Value t31295[] = {get(o_18650, NM(999), SITE(20347)), ({ const Value t31296 = L3_18654; ({ const Value t31297[] = {get(o_18650, NM(36), SITE(20348))}; invoke(t31296, NM(225), SITE(20349), t31297, uint32_t(1)); }); }), Value(0.25)}; call(mixc17_18653, undefined, t31295, uint32_t(3)); }); f1919(t31298, ((0.75 * clear2_18679) * day17_18686), Value(function(w1930, "", 4, {o_18650, c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
}
}
if (truthy(({ const Value t31300 = ({ const bool t31299 = less(z_18648, Value(160.0), 0); !t31299 ? Value(t31299) : get(o_18650, NM(1328), SITE(20350)); }); !truthy(t31300) ? t31300 : Value(less(get(L3_18654, NM(293), SITE(20351)), Value(0.1), 1)); }))) {
{ Box* q2_18792 = box(Value(0.0));
for (bool t31301 = false;; t31301 = true) { if (t31301) { q2_18792 = box(q2_18792->v); (q2_18792->v = Value((num(q2_18792->v) + 1.0)));
 } if (!({ Value t31302 = q2_18792->v; less(t31302, lengthOf(get(o_18650, NM(1328), SITE(20352)), SITE(20353)), 0); })) break;
(void)({ Value t31306 = ({ const Value t31303 = L3_18654; ({ const Value t31304[] = {({ Value t31305 = get(o_18650, NM(1328), SITE(20354)); element(t31305, q2_18792->v); })}; invoke(t31303, NM(297), SITE(20355), t31304, uint32_t(1)); }); }); double t31307 = ((0.85 * clear2_18679) * num(get(L3_18654, NM(293), SITE(20356)))); f1919(t31306, t31307, Value(function(w1931, "", 4, {o_18650, Value(reinterpret_cast<uint64_t>(q2_18792), 0), c2_18651}, 2)), c2_18651, l_18684, css12_18652, tone3_18669, z_18648); });
} }
}
return undefined;
}
// function 56394
Value w1985(const Call& c) { (void)c;   const Value loose3_19063 = c.fn->held_()[0]; const Value S37_19046 = c.fn->held_()[1];  Value q2_19138 = c[0]; 
return Value((less(get(q2_19138, NM(208), SITE(20902)), Value(0.3), 1) && !truthy(f1981(q2_19138, S37_19046))));
}
// filled3 56404
Value f1996(Value on13_19150, Value Q6_19039, Value c2_19027, Value PX_19028, Value X02_19041, Value dX_19043, Box* mid5_19067, Value PY_19029, Value H6_19045, Value css12_19031, Value M7_19040, Value bare6_19053, Value mixc17_19032, Value L3_19033) { 
for (Walk t32071(listed({listed({Value((-1.0)), Value(1.0)})})); t32071.next();) { const Value t32072 = listOf(t32071.now()); Value b_19151 = element(t32072, 0.0); Value a2_19152 = element(t32072, 1.0);
{
Box* l_19153 = box(Value(array()));

{ double i_19160 = 0.0;
for (; less(Value(i_19160), M7_19040, 2); (i_19160 = (i_19160 + 1.0))) {
if (truthy(({ const Value t32075 = ({ const Value t32074[] = {element(Q6_19039, i_19160)}; call(on13_19150, undefined, t32074, uint32_t(1)); }); !truthy(t32075) ? t32075 : Value(!truthy(element(bare6_19053, i_19160))); }))) {
(void)({ const Value t32076 = l_19153->v; ({ const Value t32077[] = {Value(i_19160)}; invoke(t32076, NM(2), SITE(20909), t32077, uint32_t(1)); }); });
} else {
(void)f1998(l_19153, c2_19027, PX_19028, X02_19041, dX_19043, mid5_19067, Q6_19039, a2_19152, PY_19029, H6_19045, b_19151, css12_19031, mixc17_19032, L3_19033);
}
} }
(void)f1998(l_19153, c2_19027, PX_19028, X02_19041, dX_19043, mid5_19067, Q6_19039, a2_19152, PY_19029, H6_19045, b_19151, css12_19031, mixc17_19032, L3_19033);
}
}
return undefined;
}
// zw 56476
double f2025(Value q2_19216) { 
return (({ double t32133 = f2012(q2_19216); (t32133 + f2013(q2_19216)); }) / 2.0);
}
Value w2025(const Call& c) { (void)c;  return Value(f2025(c[0])); }
// function 57080
Value w2058(const Call& c) { (void)c;   const Value M1_19476 = c.fn->held_()[0]; const double grey2_19454 = num(c.fn->held_()[1]); const Value land2_19478 = c.fn->held_()[2]; const Value dusty2_19456 = c.fn->held_()[3]; const Value share__19463 = c.fn->held_()[4];  Value o_19614 = c[0]; 
return f2056(o_19614, M1_19476, grey2_19454, land2_19478, dusty2_19456, share__19463);
}
// footLow 60300
Value f2212(Value what_21178, Value X_21179, Value z_21180, Value st4_19903, Box* land2_19918) { Globals& G = *now_; 
Value w2_21181 = (truthy(get(st4_19903, NM(272), SITE(23733))) ? Value(0.0) : element(G.SPAN2_2003, what_21178));
if (!truthy(w2_21181)) {
return ({ const Value t36984 = land2_19918->v; ({ const Value t36985[] = {X_21179, z_21180}; invoke(t36984, NM(54), SITE(23734), t36985, uint32_t(2)); }); });
}
double low9_21182 = 1000000000.0;
{ double e_21183 = (-4.0);
for (; (e_21183 <= 4.0); (e_21183 = (e_21183 + 1.0))) {
(void)(low9_21182 = ({ double t36989 = low9_21182; Jmin(t36989, num(({ const Value t36987 = land2_19918->v; ({ const Value t36988[] = {add(X_21179, Value(((e_21183 * num(w2_21181)) / 4.0))), z_21180}; invoke(t36987, NM(54), SITE(23735), t36988, uint32_t(2)); }); }))); }));
} }
return Value(low9_21182);
}
// function 62486
Value w2354(const Call& c) { Globals& G = *now_; (void)c;   Box* j_22249 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G17_22134 = num(c.fn->held_()[1]);  Value i_22256 = c[0]; 
return Value(({ double t40243 = std::fabs(({ double t40242 = (num(add(j_22249->v, Value(0.5))) * G17_22134); (t40242 - num(get(i_22256, NM(78), SITE(25655)))); })); less(Value(t40243), add(get(G.STOP_813, NM(131), SITE(25656)), Value(G17_22134)), 0); }));
}
// top3 62514
double f2358(Value X_22284, Value world_19902, Value q2_22117, Value A4_22268, Value B14_22269) { Globals& G = *now_; 
Value k2_22285 = f2357(X_22284, A4_22268, B14_22269, world_19902); double i_22286 = std::floor((num(X_22284) / 0.62));
return (less(k2_22285, Value(0.04), 0) ? 0.0 : ({ double t40265 = (num(k2_22285) * (0.66 + (0.12 * num(({ const Value t40261[] = {get(world_19902, NM(137), SITE(25663)), Value(743.0), Value((num(X_22284) / 5.0))}; call(G.noise_261, undefined, t40261, uint32_t(3)); }))))); (t40265 + ({ double t40264 = (0.03 + ({ double t40263 = (0.1 * (1.0 - num(q2_22117))); (t40263 * num(({ const Value t40262[] = {get(world_19902, NM(137), SITE(25664)), Value(746.0), Value(i_22286)}; call(G.hash_260, undefined, t40262, uint32_t(3)); }))); })); (t40264 * Jmin(1.0, (num(k2_22285) * 4.0))); })); }));
}
// toSun 58312
Value f2367(Value x_22333, Box* sunX_19942, Box* w_19905) { Globals& G = *now_; 
return ({ const Value t40289[] = {Value(({ double t40290 = (num(sunX_19942->v) - num(x_22333)); (t40290 / (num(w_19905->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t40289, uint32_t(3)); });
}
// function 58823
Value w2412(const Call& c) { (void)c;   Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22494 = c[0]; 
return Value(((equal(get(i_22494, NM(57), SITE(25816)), TX(48)) && less(Value((num(get(i_22494, NM(78), SITE(25817))) - 260.0)), X12_20036->v, 0)) && less(add(get(i_22494, NM(76), SITE(25818)), Value(260.0)), X02_20035->v, 1)));
}
// X 62158
double f2469(Value x_22754, Box* s2_19923, Box* carX_19931, Box* dz_19913, Box* f3_19921, Value at15_22750) { 
return ({ Value t40729 = add(s2_19923->v, Value((({ double t40724 = (num(x_22754) - num(carX_19931->v)); (t40724 * num(add(Value(21.5), dz_19913->v))); }) / num(f3_19921->v)))); (num(t40729) - num(({ const Value t40728 = ({ Value t40726; t40726 = ({ const Value t40727 = at15_22750; if (t40727.none()) goto L40725; get(t40727, NM(78), SITE(25930)); }); L40725: t40726; }); truthy(t40728) ? t40728 : Value(0.0); }))); });
}
// h4 64340
Value f2520(double q2_23068, Value K_23045, Value o_23049) { Globals& G = *now_; 
return ({ const Value t41427[] = {get(get(K_23045, NM(150), SITE(26481)), NM(137), SITE(26482)), Value((763.0 + q2_23068)), get(o_23049, NM(141), SITE(26483)), get(o_23049, NM(146), SITE(26484))}; call(G.hash_260, undefined, t41427, uint32_t(4)); });
}
// function 68195
Value w2663(const Call& c) { (void)c;   const double a2_24016 = num(c.fn->held_()[0]); const double w_24017 = num(c.fn->held_()[1]);  Value K2_24036 = c[0]; Value P16_24037 = c[1]; 
(void)({ const Value t43334 = P16_24037; ({ const Value t43335[] = {Value(14.0), Value(function(w2664, "", 1, {Value(a2_24016), Value(w_24017), K2_24036}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t43334, NM(288), SITE(27677), t43335, uint32_t(4)); }); });
(void)({ const Value t43336 = P16_24037; ({ const Value t43337[] = {Value((a2_24016 + (w_24017 / 2.0))), Value(3.0), Value((w_24017 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t43336, NM(289), SITE(27678), t43337, uint32_t(5)); }); });
return undefined;
}
// suburbWall 68402
Value f2686(Value K_24136) { Globals& G = *now_; 
double z_24137 = 92.0; double m3_24138 = ({ Value t43663 = get(K_24136, NM(202), SITE(27833)); (num(t43663) / num(add(Value(z_24137), get(K_24136, NM(314), SITE(27834))))); }); Value sd_24139 = get(get(K_24136, NM(150), SITE(27835)), NM(137), SITE(27836)); double G17_24140 = 23.0; Value xl_24141 = ({ const Value t43664 = K_24136; ({ const Value t43665[] = {get(K_24136, NM(78), SITE(27837)), Value(z_24137)}; invoke(t43664, NM(323), SITE(27838), t43665, uint32_t(2)); }); }); double a2_24142 = (std::floor((({ Value t43666 = get(K_24136, NM(78), SITE(27839)); (num(t43666) - ((num(xl_24141) - num(get(get(K_24136, NM(113), SITE(27840)), NM(7), SITE(27841)))) / m3_24138)); }) / G17_24140)) - 1.0); double b_24143 = std::ceil((num(({ Value t43667 = get(K_24136, NM(78), SITE(27842)); add(t43667, Value(((num(get(K_24136, NM(327), SITE(27843))) - num(xl_24141)) / m3_24138))); })) / G17_24140)); Value on13_24144 = ({ const Value t43668[] = {K_24136, TX(2018)}; call(G.share3_2231, undefined, t43668, uint32_t(2)); });
{ Box* i_24145 = box(Value(a2_24142));
for (bool t43669 = false;; t43669 = true) { if (t43669) { i_24145 = box(i_24145->v); (i_24145->v = Value((num(i_24145->v) + 1.0)));
 } if (!less(i_24145->v, Value(b_24143), 2)) break;
{
double X_24146 = (num(i_24145->v) * G17_24140);
if (truthy(({ const bool t43677 = ((less(({ const Value t43670[] = {Value(X_24146)}; call(on13_24144, undefined, t43670, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t43671 = get(K_24136, NM(218), SITE(27844)); ({ const Value t43672[] = {Value(function(w2687, "", 1, {Value(X_24146), Value(G17_24140)}, 2))}; invoke(t43671, NM(56), SITE(27845), t43672, uint32_t(1)); }); }))) || !truthy(({ const Value t43673 = K_24136; ({ const Value t43674[] = {Value(X_24146), Value(40.0)}; invoke(t43673, NM(332), SITE(27846), t43674, uint32_t(2)); }); }))); t43677 ? Value(t43677) : ({ const Value t43675 = get(K_24136, NM(218), SITE(27847)); ({ const Value t43676[] = {Value(function(w2688, "", 1, {Value(X_24146), Value(G17_24140)}, 2))}; invoke(t43675, NM(56), SITE(27848), t43676, uint32_t(1)); }); }); }))) {
continue;
}
Value r_24147 = Value(function(w2689, "r", 1, {sd_24139, Value(reinterpret_cast<uint64_t>(i_24145), 0)}, 2)); Value P15_24148 = ({ const Value t43678 = global(NM(51), SITE(27849)); ({ const Value t43679[] = {f139(K_24136, made(SHAPE(38), {({ const Value t43680 = K_24136; ({ const Value t43681[] = {Value(X_24146), Value(z_24137)}; invoke(t43680, NM(323), SITE(27850), t43681, uint32_t(2)); }); }), add(({ const Value t43682 = K_24136; ({ const Value t43683[] = {({ const Value t43684 = get(K_24136, NM(79), SITE(27851)); ({ const Value t43685[] = {Value((X_24146 + (G17_24140 / 2.0))), Value(z_24137)}; invoke(t43684, NM(54), SITE(27852), t43685, uint32_t(2)); }); }), Value(z_24137)}; invoke(t43682, NM(324), SITE(27853), t43683, uint32_t(2)); }); }), Value(2.0)), Value(m3_24138), ({ const Value t43686[] = {K_24136, Value(z_24137)}; call(G.near23_2096, undefined, t43686, uint32_t(2)); }), ({ const Value t43687 = K_24136; ({ const Value t43688[] = {get(K_24136, NM(49), SITE(27854)), Value(0.5)}; invoke(t43687, NM(263), SITE(27855), t43688, uint32_t(2)); }); }), r_24147}), undefined), made(SHAPE(449), {K_24136})}; invoke(t43678, NM(454), SITE(27856), t43679, uint32_t(2)); }); });
if (less(f2689(Value(0.0), sd_24139, i_24145), Value(0.84), 0)) {
(void)({ double t43689 = double(i32(num(i_24145->v)) & i32(1023.0)); f2677(P15_24148, 19.0, t43689, less(f2689(Value(2.0), sd_24139, i_24145), Value(0.5), 0)); });
} else {
(void)({ const Value t43690[] = {P15_24148, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_24145->v)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43690, uint32_t(5)); });
}
(void)({ const Value t43691 = P15_24148; ({ const Value t43692[] = {Value((-0.5)), Value((-0.6)), Value((G17_24140 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t43691, NM(113), SITE(27857), t43692, uint32_t(5)); }); });
}
} }
return undefined;
}
// rondavel 73702
Value w2744(const Call& c) { Globals& G = *now_; (void)c;     Value K_24535 = c[0]; Value P15_24536 = c[1]; Value mat5_24537 = c[2]; Value s2_24538 = c[3]; Value t44540 = c[4]; if (t44540.undef()) t44540 = Value(object()); const Value t44541 = t44540; needObject(t44541); Value t44542 = get(t44541, NM(7), SITE(28417)); if (t44542.undef()) t44542 = Value(0.0); Value x_24539 = t44542; Value t44543 = get(t44541, NM(158), SITE(28418)); if (t44543.undef()) t44543 = Value(2.3); Value r_24540 = t44543; Value t44544 = get(t44541, NM(203), SITE(28419)); if (t44544.undef()) t44544 = Value(1.9); Value h4_24541 = t44544; Value t44545 = get(t44541, NM(367), SITE(28420)); if (t44545.undef()) t44545 = ({ Value t44547 = G.CLAY3_2428; element(t44547, double(i32((num(({ const Value t44546[] = {s2_24538, Value(1.0)}; call(G.hash_260, undefined, t44546, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall5_24542 = t44545; Value t44548 = get(t44541, NM(1578), SITE(28421)); if (t44548.undef()) t44548 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_24543 = t44548; Value t44549 = get(t44541, NM(225), SITE(28422)); if (t44549.undef()) t44549 = Value(0.0); Value lit7_24544 = t44549; 
Value H6_24546 = add(h4_24541, Value((num(r_24540) * (0.95 + (0.2 * num(f2745(2.0, s2_24538))))))); double e_24547 = (num(r_24540) * 1.24); double y_24548 = (num(h4_24541) - 0.16); Value rim4_24549 = Value(array()); Value sun_24550 = ({ const Value t44550 = get(get(K_24535, NM(192), SITE(28423)), NM(1579), SITE(28424)); truthy(t44550) ? t44550 : Value(1.0); }); Value band7_24551 = f2745(3.0, s2_24538);
(void)({ const Value t44551 = P15_24536; ({ const Value t44552[] = {listed({listed({Value((num(x_24539) - num(r_24540))), Value(0.0)}), listed({Value((num(x_24539) - num(r_24540))), h4_24541}), listed({add(x_24539, r_24540), h4_24541}), listed({add(x_24539, r_24540), Value(0.0)})}), ({ const Value t44553[] = {wall5_24542}; call(mat5_24537, undefined, t44553, uint32_t(1)); })}; invoke(t44551, NM(275), SITE(28425), t44552, uint32_t(2)); }); });
(void)({ const Value t44554 = P15_24536; ({ const Value t44555[] = {listed({listed({add(x_24539, Value((num(r_24540) * 0.3))), Value(0.0)}), listed({add(x_24539, Value((num(r_24540) * 0.3))), h4_24541}), listed({add(x_24539, r_24540), h4_24541}), listed({add(x_24539, r_24540), Value(0.0)})}), ({ const Value t44556 = K_24535; ({ const Value t44557[] = {G.BLACK9_2426, Value(0.13)}; invoke(t44556, NM(263), SITE(28426), t44557, uint32_t(2)); }); }), Value(false)}; invoke(t44554, NM(275), SITE(28427), t44555, uint32_t(3)); }); });
if (truthy(({ const Value t44558[] = {P15_24536}; call(G.all2_2431, undefined, t44558, uint32_t(1)); }))) {
{
if (less(band7_24551, Value(0.3), 0)) {
{
(void)({ const Value t44559 = P15_24536; ({ const Value t44560[] = {Value((num(x_24539) - num(r_24540))), Value(0.0), Value((num(r_24540) * 2.0)), Value(0.5), ({ const Value t44561[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_24537, undefined, t44561, uint32_t(1)); }), Value(false)}; invoke(t44559, NM(113), SITE(28428), t44560, uint32_t(6)); }); });
}
} else {
if (less(band7_24551, Value(0.52), 0)) {
{
Value l_24553 = Value(array());
{ double i_24554 = 0.0;
for (; (i_24554 <= 10.0); (i_24554 = (i_24554 + 1.0))) {
(void)({ const Value t44563 = l_24553; ({ const Value t44564[] = {listed({Value(({ double t44566 = (num(x_24539) - num(r_24540)); (t44566 + (({ double t44565 = (num(r_24540) * 2.0); (t44565 * i_24554); }) / 10.0)); })), Value((truthy(double(i32(i_24554) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t44563, NM(2), SITE(28429), t44564, uint32_t(1)); }); });
} }
(void)({ const Value t44567 = P15_24536; ({ const Value t44568[] = {listed({l_24553}), ({ const Value t44569[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_24537, undefined, t44569, uint32_t(1)); }), Value(1.4)}; invoke(t44567, NM(276), SITE(28430), t44568, uint32_t(3)); }); });
(void)({ const Value t44570 = P15_24536; ({ const Value t44571[] = {Value((num(x_24539) - num(r_24540))), Value(0.0), Value((num(r_24540) * 2.0)), Value(0.4), ({ const Value t44572[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_24537, undefined, t44572, uint32_t(1)); }), Value(false)}; invoke(t44570, NM(113), SITE(28431), t44571, uint32_t(6)); }); });
}
} else {
if (less(band7_24551, Value(0.66), 0)) {
(void)({ const Value t44573 = P15_24536; ({ const Value t44574[] = {Value((num(x_24539) - num(r_24540))), Value((num(h4_24541) * 0.55)), Value((num(r_24540) * 2.0)), Value((num(h4_24541) * 0.45)), ({ const Value t44575[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_24537, undefined, t44575, uint32_t(1)); }), Value(false)}; invoke(t44573, NM(113), SITE(28432), t44574, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t44576[] = {K_24535, P15_24536, Value((num(x_24539) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_24541) - 0.14))), ({ const Value t44577[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_24537, undefined, t44577, uint32_t(1)); }), add(s2_24538, Value(4.0)), lit7_24544, ({ const Value t44578[] = {P15_24536}; call(G.all2_2431, undefined, t44578, uint32_t(1)); })}; call(G.window2_2422, undefined, t44576, uint32_t(10)); });
if (truthy(({ const Value t44579[] = {P15_24536}; call(G.all2_2431, undefined, t44579, uint32_t(1)); }))) {
(void)({ const Value t44580[] = {K_24535, P15_24536, add(x_24539, Value((num(r_24540) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t44581[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_24537, undefined, t44581, uint32_t(1)); }), add(s2_24538, Value(4.0)), lit7_24544}; call(G.window2_2422, undefined, t44580, uint32_t(9)); });
}
{ double i_24555 = 0.0;
for (; (i_24555 <= 12.0); (i_24555 = (i_24555 + 1.0))) {
(void)({ const Value t44583 = rim4_24549; ({ const Value t44584[] = {listed({Value(({ Value t44585 = add(x_24539, Value(e_24547)); (num(t44585) - (((2.0 * e_24547) * i_24555) / 12.0)); })), Value(({ double t44587 = (y_24548 - (truthy(double(i32(i_24555) & i32(1.0))) ? 0.16 : 0.0)); (t44587 - (0.1 * num(({ const Value t44586[] = {s2_24538, Value((20.0 + i_24555))}; call(G.hash_260, undefined, t44586, uint32_t(2)); })))); }))})}; invoke(t44583, NM(2), SITE(28433), t44584, uint32_t(1)); }); });
} }
(void)({ const Value t44588 = P15_24536; ({ const Value t44589[] = {({ Arr* t44590 = array(7); t44590->push(listed({Value((num(x_24539) - e_24547)), Value(y_24548)})); t44590->push(listed({Value((num(x_24539) - (e_24547 * 0.52))), Value((y_24548 + ((num(H6_24546) - num(h4_24541)) * 0.52)))})); t44590->push(listed({Value((num(x_24539) - 0.16)), H6_24546})); t44590->push(listed({x_24539, add(H6_24546, Value(0.26))})); t44590->push(listed({add(x_24539, Value(0.16)), H6_24546})); t44590->push(listed({add(x_24539, Value((e_24547 * 0.52))), Value((y_24548 + ((num(H6_24546) - num(h4_24541)) * 0.52)))})); spread(t44590, rim4_24549); Value{t44590}; }), ({ const Value t44591[] = {thatch_24543}; call(mat5_24537, undefined, t44591, uint32_t(1)); })}; invoke(t44588, NM(275), SITE(28434), t44589, uint32_t(2)); }); });
(void)({ const Value t44592 = P15_24536; ({ const Value t44593[] = {listed({listed({add(x_24539, Value((0.1 * num(sun_24550)))), H6_24546}), listed({add(x_24539, Value(0.16)), H6_24546}), listed({add(x_24539, Value((e_24547 * 0.52))), Value((y_24548 + ((num(H6_24546) - num(h4_24541)) * 0.52)))}), listed({add(x_24539, Value(e_24547)), Value(y_24548)}), listed({add(x_24539, Value((e_24547 * 0.3))), Value((y_24548 - 0.1))})}), ({ const Value t44594 = K_24535; ({ const Value t44595[] = {G.BLACK9_2426, Value(0.16)}; invoke(t44594, NM(263), SITE(28435), t44595, uint32_t(2)); }); }), Value(false)}; invoke(t44592, NM(275), SITE(28436), t44593, uint32_t(3)); }); });
if (truthy(({ const Value t44596[] = {P15_24536}; call(G.all2_2431, undefined, t44596, uint32_t(1)); }))) {
(void)({ const Value t44597 = P15_24536; ({ const Value t44598[] = {({ const Value t44599 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t44600[] = {Value(function(w2746, "", 1, {x_24539, H6_24546, Value(e_24547), Value(y_24548), h4_24541}, 2))}; invoke(t44599, NM(16), SITE(28437), t44600, uint32_t(1)); }); }), ({ const Value t44601 = K_24535; ({ const Value t44602[] = {G.BLACK9_2426, Value(0.16)}; invoke(t44601, NM(263), SITE(28438), t44602, uint32_t(2)); }); }), Value(0.7)}; invoke(t44597, NM(276), SITE(28439), t44598, uint32_t(3)); }); });
}
return undefined;
}
// bicycle 73972
Value f2763(Value K_24702, double X_24703, Value z_24704, double dir_24705, double roll4_24706, Value load_24707, Value i_24708) { Globals& G = *now_; 
(void)({ const Value t44899 = K_24702; ({ const Value t44900[] = {made(SHAPE(462), {TX(2048), Value(X_24703), Value(dir_24705), Value(4.0), Value(1.8), ({ Value t44901 = listed({TX(1884), TX(2049), TX(2050)}); element(t44901, Jmod(num(i_24708), 3.0)); }), Value(roll4_24706), Value(1.0), Value(true)}), z_24704, get(get(K_24702, NM(150), SITE(28612)), NM(42), SITE(28613))}; invoke(t44899, NM(1513), SITE(28614), t44900, uint32_t(3)); }); });
Value P15_24709 = ({ const Value t44902[] = {K_24702, Value(X_24703), z_24704, get(K_24702, NM(269), SITE(28615)), Value(dir_24705)}; call(G.spot_2430, undefined, t44902, uint32_t(5)); }); Value o_24710 = ({ const Value t44903 = K_24702; ({ const Value t44904[] = {Value(((num(i_24708) * 7.0) + 3.0))}; invoke(t44903, NM(379), SITE(28616), t44904, uint32_t(1)); }); }); Value tint4_24711 = Value(function(w2764, "tint4", 1, {K_24702}, 2));
(void)({ Value t44907 = ({ Obj* t44905 = object(2); copyInto(t44905, o_24710); t44905->put(NM(162), TX(2046)); Value{t44905}; }); f2742(P15_24709, roll4_24706, t44907, tint4_24711, ({ const Value t44906 = load_24707; !truthy(t44906) ? t44906 : Value(function(w2765, "", 1, {K_24702, load_24707}, 2)); })); });
return undefined;
}
// water2 75409
Value f2790(Value K_24830) { Globals& G = *now_; 
const Value t45229 = K_24830; needObject(t45229); Value c2_24831 = get(t45229, NM(160), SITE(28806)); Value css12_24832 = get(t45229, NM(263), SITE(28807)); Value mixc17_24833 = get(t45229, NM(264), SITE(28808)); Value L3_24834 = get(t45229, NM(192), SITE(28809)); Value PX_24835 = get(t45229, NM(323), SITE(28810)); Value PY_24836 = get(t45229, NM(324), SITE(28811)); Value f3_24837 = get(t45229, NM(202), SITE(28812)); Value dz_24838 = get(t45229, NM(314), SITE(28813)); Value box10_24839 = get(t45229, NM(113), SITE(28814)); Value right_24840 = get(t45229, NM(327), SITE(28815)); Value world_24841 = get(t45229, NM(150), SITE(28816)); Value tone3_24842 = get(t45229, NM(313), SITE(28817)); Value sd_24843 = get(world_24841, NM(137), SITE(28818)); Value top3_24845 = Value(array()); double step4_24846 = 12.0;
bool any2_24847 = false;
{ double x_24860 = (num(get(box10_24839, NM(7), SITE(28819))) - 6.0);
for (; ({ double t45231 = x_24860; less(Value(t45231), add(add(right_24840, Value(6.0)), Value(step4_24846)), 2); }); (void)(x_24860 = (x_24860 + step4_24846))) {
{
Value zf_24861 = Value(330.0); Value X_24862 = Value(0.0);
{ double e_24863 = 0.0;
for (; (e_24863 < 3.0); (e_24863 = (e_24863 + 1.0))) {
{
(void)(X_24862 = ({ Value t45236 = get(K_24830, NM(78), SITE(28820)); add(t45236, Value((({ double t45235 = ({ double t45234 = x_24860; (t45234 - num(({ const Value t45233[] = {get(K_24830, NM(78), SITE(28821)), Value(30.0)}; call(PX_24835, undefined, t45233, uint32_t(2)); }))); }); (t45235 * num(add(zf_24861, dz_24838))); }) / num(f3_24837)))); }));
(void)(zf_24861 = element(f2791(X_24862, sd_24843, world_24841), 1.0));
}
} }
if (less(zf_24861, Value(100.0), 1)) {
(void)(any2_24847 = true);
}
(void)({ const Value t45237 = top3_24845; ({ const Value t45238[] = {listed({Value(x_24860), ({ const Value t45239[] = {Value(G.RIVER2_2465), zf_24861}; call(PY_24836, undefined, t45239, uint32_t(2)); }), X_24862, zf_24861})}; invoke(t45237, NM(2), SITE(28822), t45238, uint32_t(1)); }); });
}
} }
if (!any2_24847) {
return undefined;
}
Value y12_24848 = ({ const Value t45240[] = {Value(G.RIVER2_2465), Value(74.0)}; call(PY_24836, undefined, t45240, uint32_t(2)); }); double y02_24849 = num(({ const Value t45241 = global(NM(14), SITE(28823)); ({ Arr* t45242 = array(1); spread(t45242, ({ const Value t45243 = top3_24845; ({ const Value t45244[] = {Value(function(w2793, "", 1, {}, 2))}; invoke(t45243, NM(16), SITE(28824), t45244, uint32_t(1)); }); })); const Value t45242r = invoke(t45241, NM(252), SITE(28825), t45242->a, uint32_t(t45242->n)); keep(t45242); t45242r; }); })); Value g_24850 = ({ const Value t45245 = c2_24831; ({ const Value t45246[] = {Value(0.0), Value(y02_24849), Value(0.0), Value(Jmax(num(y12_24848), (y02_24849 + 4.0)))}; invoke(t45245, NM(295), SITE(28826), t45246, uint32_t(4)); }); }); Value trees3_24851 = ({ const Value t45247[] = {({ const Value t45248[] = {Value(480.0), ({ const Value t45249 = L3_24834; ({ const Value t45250[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t45249, NM(297), SITE(28827), t45250, uint32_t(1)); }); })}; call(tone3_24842, undefined, t45248, uint32_t(2)); }), get(L3_24834, NM(79), SITE(28828)), Value(0.3)}; call(mixc17_24833, undefined, t45247, uint32_t(3)); }); Value sky2_24852 = ({ const Value t45251[] = {get(L3_24834, NM(13), SITE(28829)), get(L3_24834, NM(303), SITE(28830)), Value(0.6)}; call(mixc17_24833, undefined, t45251, uint32_t(3)); }); Value mud_24853 = ({ const Value t45252[] = {sky2_24852, ({ const Value t45253 = L3_24834; ({ const Value t45254[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t45253, NM(297), SITE(28831), t45254, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_24833, undefined, t45252, uint32_t(3)); });
(void)({ const Value t45255 = g_24850; ({ const Value t45256[] = {Value(0.0), ({ const Value t45257[] = {({ const Value t45258[] = {trees3_24851, mud_24853, Value(0.2)}; call(mixc17_24833, undefined, t45258, uint32_t(3)); })}; call(css12_24832, undefined, t45257, uint32_t(1)); })}; invoke(t45255, NM(45), SITE(28832), t45256, uint32_t(2)); }); });
(void)({ const Value t45259 = g_24850; ({ const Value t45260[] = {Value(0.22), ({ const Value t45261[] = {({ const Value t45262[] = {trees3_24851, mud_24853, Value(0.75)}; call(mixc17_24833, undefined, t45262, uint32_t(3)); })}; call(css12_24832, undefined, t45261, uint32_t(1)); })}; invoke(t45259, NM(45), SITE(28833), t45260, uint32_t(2)); }); });
(void)({ const Value t45263 = g_24850; ({ const Value t45264[] = {Value(0.7), ({ const Value t45265[] = {mud_24853}; call(css12_24832, undefined, t45265, uint32_t(1)); })}; invoke(t45263, NM(45), SITE(28834), t45264, uint32_t(2)); }); });
(void)({ const Value t45266 = g_24850; ({ const Value t45267[] = {Value(1.0), ({ const Value t45268[] = {({ const Value t45269[] = {mud_24853, get(L3_24834, NM(79), SITE(28835)), Value(0.3)}; call(mixc17_24833, undefined, t45269, uint32_t(3)); })}; call(css12_24832, undefined, t45268, uint32_t(1)); })}; invoke(t45266, NM(45), SITE(28836), t45267, uint32_t(2)); }); });

(void)f2794(c2_24831, top3_24845, y12_24848);
(void)({ const Value t45270 = g_24850; set(c2_24831, NM(27), t45270, SITE(28837)); t45270; });
(void)({ const Value t45271 = c2_24831; invoke(t45271, NM(182), SITE(28838), nullptr, uint32_t(0)); });
(void)f191(K_24830, 0.7);
(void)({ const Value t45272 = c2_24831; invoke(t45272, NM(35), SITE(28839), nullptr, uint32_t(0)); });
(void)f2794(c2_24831, top3_24845, y12_24848);
(void)({ const Value t45273 = c2_24831; invoke(t45273, NM(317), SITE(28840), nullptr, uint32_t(0)); });
(void)({ const Value t45274 = c2_24831; invoke(t45274, NM(180), SITE(28841), nullptr, uint32_t(0)); });
(void)({ const Value t45275 = top3_24845; ({ const Value t45276[] = {Value(function(w2795, "", 2, {c2_24831}, 2))}; invoke(t45275, NM(21), SITE(28842), t45276, uint32_t(1)); }); });
(void)({ const Value t45281 = ({ const Value t45277[] = {({ const Value t45278[] = {Value(330.0), ({ const Value t45279 = L3_24834; ({ const Value t45280[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t45279, NM(297), SITE(28843), t45280, uint32_t(1)); }); })}; call(tone3_24842, undefined, t45278, uint32_t(2)); }), Value(0.8)}; call(css12_24832, undefined, t45277, uint32_t(2)); }); set(c2_24831, NM(179), t45281, SITE(28844)); t45281; });
(void)({ const double t45282 = 2.4; set(c2_24831, NM(183), Value(t45282), SITE(28845)); t45282; });
(void)({ const Value t45283 = c2_24831; invoke(t45283, NM(184), SITE(28846), nullptr, uint32_t(0)); });
{ double j_24870 = std::floor(((num(get(K_24830, NM(78), SITE(28847))) - 300.0) / 420.0));
for (; ({ double t45285 = j_24870; (t45285 <= (num(add(get(K_24830, NM(78), SITE(28848)), Value(500.0))) / 420.0)); }); (j_24870 = (j_24870 + 1.0))) {
{
if (less(({ const Value t45286[] = {sd_24843, Value(1840.0), Value(j_24870)}; call(G.hash_260, undefined, t45286, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_24871 = (num(({ double t45288 = j_24870; add(Value(t45288), ({ const Value t45287[] = {sd_24843, Value(1841.0), Value(j_24870)}; call(G.hash_260, undefined, t45287, uint32_t(3)); })); })) * 420.0); const Value t45289 = listOf(f2791(Value(X_24871), sd_24843, world_24841)); Value a2_24872 = element(t45289, 0.0); Value b_24873 = element(t45289, 1.0);
if (less(b_24873, Value(200.0), 0)) {
continue;
}
Value z_24874 = ({ const Value t45290[] = {a2_24872, b_24873, Value((0.35 + (0.4 * num(({ const Value t45291[] = {sd_24843, Value(1842.0), Value(j_24870)}; call(G.hash_260, undefined, t45291, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t45290, uint32_t(3)); }); double m3_24875 = (num(f3_24837) / num(add(z_24874, dz_24838))); double w_24876 = ((18.0 + (26.0 * num(({ const Value t45292[] = {sd_24843, Value(1843.0), Value(j_24870)}; call(G.hash_260, undefined, t45292, uint32_t(3)); })))) * m3_24875); Value x_24877 = ({ const Value t45293[] = {Value(X_24871), z_24874}; call(PX_24835, undefined, t45293, uint32_t(2)); }); Value y_24878 = ({ const Value t45294[] = {Value(G.RIVER2_2465), z_24874}; call(PY_24836, undefined, t45294, uint32_t(2)); });
(void)({ const Value t45295 = c2_24831; invoke(t45295, NM(180), SITE(28849), nullptr, uint32_t(0)); });
(void)({ const Value t45296 = c2_24831; ({ const Value t45297[] = {x_24877, y_24878, Value(w_24876), Value(Jmax(1.3, (0.9 * m3_24875))), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t45296, NM(181), SITE(28850), t45297, uint32_t(7)); }); });
(void)({ const Value t45302 = ({ const Value t45298[] = {({ const Value t45299[] = {z_24874, ({ const Value t45300 = L3_24834; ({ const Value t45301[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t45300, NM(297), SITE(28851), t45301, uint32_t(1)); }); })}; call(tone3_24842, undefined, t45299, uint32_t(2)); }), Value(0.95)}; call(css12_24832, undefined, t45298, uint32_t(2)); }); set(c2_24831, NM(27), t45302, SITE(28852)); t45302; });
(void)({ const Value t45303 = c2_24831; invoke(t45303, NM(182), SITE(28853), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45304[] = {K_24830, made(SHAPE(466), {Value(G.RIVER2_2465), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_6457, undefined, t45304, uint32_t(2)); });
(void)({ const Value t45305 = c2_24831; invoke(t45305, NM(40), SITE(28854), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 79310
Value f2937(Value q2_26063, Value css12_26059, Value mixc17_26058, Value tone3_26057, Value z_26041, Value L3_26056) { 
return ({ const Value t47791[] = {({ const Value t47792[] = {({ const Value t47793[] = {z_26041, ({ const Value t47794 = L3_26056; ({ const Value t47795[] = {q2_26063}; invoke(t47794, NM(297), SITE(30349), t47795, uint32_t(1)); }); })}; call(tone3_26057, undefined, t47793, uint32_t(2)); }), get(L3_26056, NM(79), SITE(30350)), Value((0.14 + (0.3 * (1.0 - num(get(L3_26056, NM(293), SITE(30351)))))))}; call(mixc17_26058, undefined, t47792, uint32_t(3)); })}; call(css12_26059, undefined, t47791, uint32_t(1)); });
}
Value w2937(const Call& c) { (void)c; const Value css12_26059 = c.fn->held_()[0]; const Value mixc17_26058 = c.fn->held_()[1]; const Value tone3_26057 = c.fn->held_()[2]; const Value z_26041 = c.fn->held_()[3]; const Value L3_26056 = c.fn->held_()[4]; return Value(f2937(c[0], css12_26059, mixc17_26058, tone3_26057, z_26041, L3_26056)); }
// mat5 81231
Value f3006(Value q2_26708, Value K_26695, Value z_26703) { 
return ({ const Value t49095 = K_26695; ({ const Value t49096[] = {({ const Value t49097 = K_26695; ({ const Value t49098[] = {({ const Value t49099 = K_26695; ({ const Value t49100[] = {z_26703, ({ const Value t49101 = get(K_26695, NM(192), SITE(31052)); ({ const Value t49102[] = {q2_26708}; invoke(t49101, NM(297), SITE(31053), t49102, uint32_t(1)); }); })}; invoke(t49099, NM(313), SITE(31054), t49100, uint32_t(2)); }); }), get(get(K_26695, NM(192), SITE(31055)), NM(79), SITE(31056)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_26695, NM(192), SITE(31057)), NM(293), SITE(31058)))))))}; invoke(t49097, NM(264), SITE(31059), t49098, uint32_t(3)); }); })}; invoke(t49095, NM(263), SITE(31060), t49096, uint32_t(1)); }); });
}
Value w3006(const Call& c) { (void)c; const Value K_26695 = c.fn->held_()[0]; const Value z_26703 = c.fn->held_()[1]; return Value(f3006(c[0], K_26695, z_26703)); }
// function 85385
Value w3044(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_27000 = c.fn->held_()[0]; const Value css12_27001 = c.fn->held_()[1]; const Value mixc17_27002 = c.fn->held_()[2];  Value l_27046 = c[0]; Value k_27047 = c[1]; 
if (!truthy(lengthOf(l_27046, SITE(31449)))) {
return undefined;
}
(void)({ const Value t49889 = c2_27000; invoke(t49889, NM(180), SITE(31450), nullptr, uint32_t(0)); });
{ double e_27048 = 0.0;
for (; ({ double t49891 = e_27048; less(Value(t49891), lengthOf(l_27046, SITE(31451)), 0); }); (void)(e_27048 = (e_27048 + 2.0))) {
(void)({ const Value t49892 = c2_27000; ({ const Value t49893[] = {element(l_27046, e_27048), element(l_27046, (e_27048 + 1.0)), Value(1.1), Value(1.1)}; invoke(t49892, NM(245), SITE(31452), t49893, uint32_t(4)); }); });
} }
(void)({ const Value t49896 = ({ const Value t49894[] = {({ const Value t49895[] = {G.WARM17_2748, G.WHITE16_2747, Value(0.2)}; call(mixc17_27002, undefined, t49895, uint32_t(3)); }), Value(((0.85 * num(add(k_27047, Value(1.0)))) / 3.0))}; call(css12_27001, undefined, t49894, uint32_t(2)); }); set(c2_27000, NM(27), t49896, SITE(31453)); t49896; });
(void)({ const Value t49897 = c2_27000; invoke(t49897, NM(182), SITE(31454), nullptr, uint32_t(0)); });
return undefined;
}
// run9 87165
Value f3075(double G17_27358, bool kind3_27359, Value draw4_27360, Value s2_27346, Value PX_27342, double z_27350, Value box10_27341, double m3_27351, Value right_27340, Value world_27339, Value K_27338, Value c2_27349, Value ink2_27353, Value clearOf_27348, Value around2_27347, Value wide4_27355, Value PY_27343, Value mat5_27352) { Globals& G = *now_; 
double a2_27361 = (std::floor(((num(s2_27346) - ((({ Value t50450 = ({ const Value t50449[] = {s2_27346, Value(z_27350)}; call(PX_27342, undefined, t50449, uint32_t(2)); }); (num(t50450) - num(get(box10_27341, NM(7), SITE(31867)))); }) + 60.0) / m3_27351)) / G17_27358)) - 1.0); double b_27362 = std::ceil((num(add(s2_27346, Value((((num(right_27340) - num(({ const Value t50451[] = {s2_27346, Value(z_27350)}; call(PX_27342, undefined, t50451, uint32_t(2)); }))) + 40.0) / m3_27351)))) / G17_27358));
{ Box* i_27363 = box(Value(a2_27361));
for (bool t50452 = false;; t50452 = true) { if (t50452) { i_27363 = box(i_27363->v); (i_27363->v = Value((num(i_27363->v) + 1.0)));
 } if (!less(i_27363->v, Value(b_27362), 2)) break;
{
double X_27364 = (num(i_27363->v) * G17_27358); Value r_27365 = Value(function(w3076, "r", 1, {world_27339, Value(reinterpret_cast<uint64_t>(i_27363), 0)}, 2)); Value t_27366 = ({ const Value t50453[] = {K_27338, Value(X_27364), Value((X_27364 + G17_27358))}; call(G.homeAt_374, undefined, t50453, uint32_t(3)); });
(void)({ const double t50454 = 0.9; set(c2_27349, NM(183), Value(t50454), SITE(31868)); t50454; });
(void)({ const Value t50455 = ink2_27353; set(c2_27349, NM(179), t50455, SITE(31869)); t50455; });
if (truthy(({ const bool t50459 = (((!truthy(t_27366) || !(f3074((X_27364 + (G17_27358 / 2.0)), world_27339) == kind3_27359)) || less(f3076(Value(0.0), world_27339, i_27363), Value(0.93), 1)) || !truthy(({ const Value t50456[] = {Value((X_27364 + (G17_27358 / 2.0))), Value(26.0)}; call(clearOf_27348, undefined, t50456, uint32_t(2)); }))); t50459 ? Value(t50459) : ({ const Value t50457 = around2_27347; ({ const Value t50458[] = {Value(function(w3077, "", 1, {Value(X_27364), Value(G17_27358), wide4_27355}, 2))}; invoke(t50457, NM(56), SITE(31870), t50458, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t50460[] = {K_27338, ({ const Value t50461[] = {K_27338, ({ const Value t50462[] = {Value(X_27364), Value(z_27350)}; call(PX_27342, undefined, t50462, uint32_t(2)); }), add(({ const Value t50463[] = {({ const Value t50464 = world_27339; ({ const Value t50465[] = {Value((X_27364 + (G17_27358 / 2.0)))}; invoke(t50464, NM(42), SITE(31871), t50465, uint32_t(1)); }); }), Value(z_27350)}; call(PY_27343, undefined, t50463, uint32_t(2)); }), Value(2.0)), Value(m3_27351), ink2_27353}; call(G.pen5_2513, undefined, t50461, uint32_t(5)); }), r_27365, mat5_27352, i_27363->v, Value(G17_27358), Value(X_27364)}; call(draw4_27360, undefined, t50460, uint32_t(7)); });
}
} }
return undefined;
}
// function 90989
Value w3151(const Call& c) { (void)c;   const Value id_28067 = c.fn->held_()[0];  Value q2_28068 = c[0]; 
return Value(equal(get(q2_28068, NM(50), SITE(32947)), id_28067));
}
// lockWord 91180
Value f3171(Value w_28202, Value s2_28203) { Globals& G = *now_; 
Value q2_28204 = ({ const Value t52552[] = {w_28202, s2_28203}; call(G.lockAt_2927, undefined, t52552, uint32_t(2)); });
if (!truthy(q2_28204)) {
return TX(2);
}
Value S37_28205 = ({ const Value t52553[] = {w_28202, q2_28204}; call(G.lockState_2935, undefined, t52553, uint32_t(2)); }); Value i_28206 = ({ const Value t52554[] = {q2_28204, s2_28203}; call(G.roomAt_2931, undefined, t52554, uint32_t(2)); });
if (!truthy(get(q2_28204, NM(115), SITE(33007)))) {
return TX(2177);
}
double h4_28207 = Jround((1013.0 * num(f3148(w_28202, s2_28203, undefined))));
return ((less(i_28206, Value(0.0), 0) || less(i_28206, get(q2_28204, NM(1623), SITE(33010)), 3)) ? TX(2) : ({ Value t52555 = glue({TX(2178), Value(h4_28207), TX(2179)}); add(t52555, (less(element(get(S37_28205, NM(248), SITE(33009)), i_28206), Value(0.02), 1) ? TX(2180) : (less(element(get(S37_28205, NM(248), SITE(33008)), i_28206), Value((-0.02)), 0) ? TX(2181) : TX(2)))); }));
}
Value w3171(const Call& c) { (void)c;  return Value(f3171(c[0], c[1])); }
// function 93302
Value w3268(const Call& c) { (void)c;   const Value Q6_28795 = c.fn->held_()[0];  Value q2_28810 = c[0]; 
return add(({ const Value t53869 = Q6_28795; ({ const Value t53870[] = {q2_28810}; invoke(t53869, NM(392), SITE(33870), t53870, uint32_t(1)); }); }), Value(0.3));
}
// t 93511
Value f3296(Value q2_28969, Value K_28953, Value U2_28955) { 
return ({ const Value t54348 = K_28953; ({ const Value t54349[] = {({ const Value t54350 = U2_28955; ({ const Value t54351[] = {q2_28969}; invoke(t54350, NM(794), SITE(34107), t54351, uint32_t(1)); }); })}; invoke(t54348, NM(263), SITE(34108), t54349, uint32_t(1)); }); });
}
// rock3 93597
Value f3306(double z_29034, double u_29035, Value K_28997, Value Q6_28998, Value mixc17_29002, Value fog_29014, Value day17_29009) { 
return ({ Value t54527 = ({ const Value t54525[] = {f3301(u_29035, mixc17_29002, day17_29009), fog_29014, Value((u_29035 * 0.4))}; call(mixc17_29002, undefined, t54525, uint32_t(3)); }); f3206(K_28997, Q6_28998, Value(z_29034), t54527, ({ const Value t54526[] = {f3302(u_29035, mixc17_29002, day17_29009), fog_29014, Value((u_29035 * 0.3))}; call(mixc17_29002, undefined, t54526, uint32_t(3)); })); });
}
// gems 93659
Value f3308(double z_29043, double cell3_29044, double a2_29045, double b_29046, double share9_29047, Value K_28997, Value Q6_28998) { 
return f3194(K_28997, Q6_28998, Value(z_29043), made(SHAPE(516), {TX(2182), Value(cell3_29044), Value(share9_29047), listed({Value(a2_29045), Value(b_29046)}), Value(8.0)}));
}
// r 93958
Value f3332(double i_29252, Value sd_29248) { Globals& G = *now_; 
return ({ const Value t55105[] = {sd_29248, Value(90.0), Value(i_29252)}; call(G.hash_260, undefined, t55105, uint32_t(3)); });
}
// r 94260
Value f3363(double n3_29483, Value Q6_29472, Box* i_29477) { Globals& G = *now_; 
return ({ const Value t55605[] = {get(Q6_29472, NM(137), SITE(34916)), Value((7800.0 + n3_29483)), i_29477->v}; call(G.hash_260, undefined, t55605, uint32_t(3)); });
}
// before 94336
Value w3385(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_29544 = c.fn->held_()[0]; const double v_29541 = num(c.fn->held_()[1]);  Value q2_29545 = c[0]; 
return ({ Obj* t55669 = object(13); copyInto(t55669, q2_29545); t55669->put(NM(465), ({ 0.0; undefined; })); t55669->put(NM(1660), get(q2_29545, NM(350), SITE(34965))); t55669->put(NM(350), ({ const Value t55670[] = {({ const Value t55671[] = {Value((-12.0)), Value(Jmax(num(get(q2_29545, NM(350), SITE(34966))), 34.0)), ({ const Value t55672[] = {get(q2_29545, NM(350), SITE(34967)), Value((-1.5)), Value(1.1)}; call(G.ease_259, undefined, t55672, uint32_t(3)); })}; call(G.mix3_257, undefined, t55671, uint32_t(3)); }), sun_29544, Value(v_29541)}; call(G.mix3_257, undefined, t55670, uint32_t(3)); })); t55669->put(NM(207), Value((0.9 * v_29541))); t55669->put(NM(393), Value(0.1)); t55669->put(NM(134), Value(0.0)); t55669->put(NM(520), Value(0.0)); t55669->put(NM(1184), Value(0.0)); t55669->put(NM(210), Value(0.0)); t55669->put(NM(455), Value(0.0)); t55669->put(NM(351), ({ const Value t55673[] = {Value(Jmax(num(({ const Value t55674 = get(q2_29545, NM(351), SITE(34968)); truthy(t55674) ? t55674 : Value(0.0); })), 0.85)), Value(0.7), Value(v_29541)}; call(G.mix3_257, undefined, t55673, uint32_t(3)); })); t55669->put(NM(205), get(q2_29545, NM(205), SITE(34969))); Value{t55669}; });
}
// squeeze2 94592
double f3405(double az_29705, double k_29706, double view10_29700) { Globals& G = *now_; if (missing(k_29706)) k_29706 = 0.3; 
double d_29707 = (az_29705 - view10_29700);
(void)(d_29707 = ({ double t56000 = d_29707; (t56000 - ({ double t55999 = G.TAU49_3064; (t55999 * Jround(({ double t55998 = d_29707; (t55998 / G.TAU49_3064); }))); })); }));
return (view10_29700 + (d_29707 * k_29706));
}
// r 94771
Value f3413(double q3_29835, Value w_29808, Value e_29815, Box* i_29827) { Globals& G = *now_; 
return ({ const Value t56178[] = {get(w_29808, NM(137), SITE(35310)), Value((7995.0 + q3_29835)), ({ double t56179 = (num(get(e_29815, NM(146), SITE(35311))) * 64.0); add(Value(t56179), i_29827->v); })}; call(G.hash_260, undefined, t56178, uint32_t(3)); });
}
// live 95080
Value f3417(Value K_29881, Value q2_29882, Value S37_29883, Value i_29884, Value k_29885, Value X_29886, Value x_29887, Value y_29888, double m3_29889, Value p_29890, Value T5_29891) { Globals& G = *now_; 
Value P15_29892 = ({ const Value t56311[] = {K_29881, x_29887, y_29888, Value(m3_29889), ({ const Value t56312 = K_29881; ({ const Value t56313[] = {G.BLACK17_3090, Value(0.5)}; invoke(t56312, NM(263), SITE(35370), t56313, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t56311, uint32_t(5)); }); const Value t56314 = K_29881; needObject(t56314); Value c2_29893 = get(t56314, NM(160), SITE(35371)); Value time_29894 = get(t56314, NM(154), SITE(35372)); Value d_29895 = element(get(S37_29883, NM(248), SITE(35373)), i_29884); bool pump_29896 = (std::fabs(num(d_29895)) > 0.012); double h4_29897 = Jround((1013.0 * num(p_29890)));
(void)({ const double t56315 = 0.8; set(c2_29893, NM(183), Value(t56315), SITE(35374)); t56315; });
if (equal(k_29885, TX(2243))) {
{
bool on13_29898 = ((pump_29896 && (Jmod((num(time_29894) * 2.0), 1.0) < 0.7)) || !pump_29896); Value u_29899 = ({ const Value t56316[] = {q2_29882, i_29884}; call(G.role_3097, undefined, t56316, uint32_t(2)); }); Value t1_29900 = (truthy(get(q2_29882, NM(115), SITE(35375))) ? add(Value(h4_29897), TX(2179)) : TX(2245)); Value t2_29901 = (truthy(get(q2_29882, NM(115), SITE(35377))) ? (pump_29896 ? (less(d_29895, Value(0.0), 1) ? TX(2246) : TX(2247)) : (less(p_29890, Value(0.97), 1) ? TX(2248) : (less(p_29890, Value(0.06), 0) ? TX(2249) : TX(2250)))) : (less(element(get(S37_29883, NM(1629), SITE(35376)), i_29884), Value(0.3), 1) ? TX(2251) : TX(2250)));
(void)({ const Value t56317 = P15_29892; ({ const Value t56318[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t56319 = K_29881; ({ const Value t56320[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t56319, NM(263), SITE(35378), t56320, uint32_t(2)); }); }), Value(true)}; invoke(t56317, NM(113), SITE(35379), t56318, uint32_t(6)); }); });
if (on13_29898) {
(void)({ const Value t56321 = P15_29892; ({ const Value t56322[] = {t2_29901, Value(3.15), Value(2.1), Value(0.56), ({ const Value t56323 = K_29881; ({ const Value t56324[] = {T5_29891}; invoke(t56323, NM(263), SITE(35380), t56324, uint32_t(1)); }); })}; invoke(t56321, NM(39), SITE(35381), t56322, uint32_t(5)); }); });
}
(void)({ const Value t56325 = P15_29892; ({ const Value t56326[] = {t1_29900, Value(3.15), Value(3.45), Value(0.86), ({ const Value t56327 = K_29881; ({ const Value t56328[] = {({ const Value t56329 = K_29881; ({ const Value t56330[] = {T5_29891, G.WHITE20_3089, Value(0.4)}; invoke(t56329, NM(264), SITE(35382), t56330, uint32_t(3)); }); })}; invoke(t56327, NM(263), SITE(35383), t56328, uint32_t(1)); }); })}; invoke(t56325, NM(39), SITE(35384), t56326, uint32_t(5)); }); });
double w_29902 = 3.7;
(void)({ const Value t56331 = P15_29892; ({ const Value t56332[] = {Value(1.3), Value(3.0), Value(w_29902), Value(0.18), ({ const Value t56333 = K_29881; ({ const Value t56334[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t56333, NM(263), SITE(35385), t56334, uint32_t(1)); }); }), Value(false)}; invoke(t56331, NM(113), SITE(35386), t56332, uint32_t(6)); }); });
(void)({ const Value t56335 = P15_29892; ({ const Value t56336[] = {Value(1.3), Value(3.0), Value((w_29902 * num(({ const Value t56337[] = {p_29890}; call(G.clamp4_256, undefined, t56337, uint32_t(1)); })))), Value(0.18), ({ const Value t56338 = K_29881; ({ const Value t56339[] = {T5_29891}; invoke(t56338, NM(263), SITE(35387), t56339, uint32_t(1)); }); }), Value(false)}; invoke(t56335, NM(113), SITE(35388), t56336, uint32_t(6)); }); });
(void)({ u_29899; undefined; });
Value dark5_29904 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far7_29905 = (less(get(q2_29882, NM(115), SITE(35389)), Value(0.0), 0) ? ({ const Value t56340[] = {K_29881, q2_29882}; call(G.nextAir_3111, undefined, t56340, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t56342 = less(({ const Value t56341[] = {q2_29882, i_29884}; call(G.role_3097, undefined, t56341, uint32_t(2)); }), Value(2.0), 0); !t56342 ? Value(t56342) : get(q2_29882, NM(115), SITE(35390)); }))) {
(void)f3418((less(get(q2_29882, NM(115), SITE(35393)), Value(0.0), 1) ? ({ const Value t56343 = get(q2_29882, NM(65), SITE(35391)); invoke(t56343, NM(1601), SITE(35392), nullptr, uint32_t(0)); }) : ({ const Value t56344 = far7_29905; truthy(t56344) ? t56344 : TX(2252); })), 0.6, dark5_29904, P15_29892, K_29881);
} else {
(void)f3418((less(get(q2_29882, NM(115), SITE(35401)), Value(0.0), 0) ? (equal(u_29899, Value(3.0)) ? TX(2253) : TX(2252)) : (truthy(get(q2_29882, NM(115), SITE(35400))) ? add(TX(2254), ({ const Value t56345 = get(q2_29882, NM(65), SITE(35394)); invoke(t56345, NM(1601), SITE(35395), nullptr, uint32_t(0)); })) : (equal(({ Value t56351; t56351 = ({ const Value t56352 = get(q2_29882, NM(1621), SITE(35398)); if (t56352.none()) goto L56350; get(t56352, NM(57), SITE(35399)); }); L56350: t56351; }), TX(1868)) ? TX(2255) : add(TX(2256), ({ Value t56349 = made(SHAPE(531), {TX(2257), TX(2258), TX(2259)}); element(t56349, ({ Value t56347; t56347 = ({ const Value t56348 = get(q2_29882, NM(1621), SITE(35396)); if (t56348.none()) goto L56346; get(t56348, NM(57), SITE(35397)); }); L56346: t56347; })); }))))), 0.54, dark5_29904, P15_29892, K_29881);
}
}
} else {
if (equal(k_29885, TX(2260))) {
{
double a2_29909 = (M_PI * (1.25 - (1.5 * num(({ const Value t56353[] = {Value((num(p_29890) * 1.013))}; call(G.clamp4_256, undefined, t56353, uint32_t(1)); }))))); double sh3_29910 = (pump_29896 ? (0.012 * std::sin((num(time_29894) * 31.0))) : 0.0);
(void)({ const Value t56354 = P15_29892; ({ const Value t56355[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_29909)))), Value((3.2 - (0.25 * std::sin(a2_29909))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_29909 + sh3_29910))))), Value((3.2 + (1.18 * std::sin((a2_29909 + sh3_29910)))))})})}), ({ const Value t56356 = K_29881; ({ const Value t56357[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t56356, NM(263), SITE(35402), t56357, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_29889)))}; invoke(t56354, NM(276), SITE(35403), t56355, uint32_t(3)); }); });
(void)({ const Value t56358 = P15_29892; ({ const Value t56359[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t56360 = K_29881; ({ const Value t56361[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t56360, NM(263), SITE(35404), t56361, uint32_t(1)); }); }), Value(false)}; invoke(t56358, NM(262), SITE(35405), t56359, uint32_t(5)); }); });
for (Walk t56362(listed({listed({Value(0.0), Value(less(p_29890, Value(0.1), 0)), G.RED15_3091}), listed({Value(1.0), Value(pump_29896), G.AMBER_2966}), listed({Value(2.0), Value(less(p_29890, Value(0.95), 1)), G.GREEN5_3092})})); t56362.next();) { const Value t56363 = listOf(t56362.now()); Value e_29911 = element(t56363, 0.0); Value on13_29912 = element(t56363, 1.0); Value q__29913 = element(t56363, 2.0);
{
(void)({ const Value t56364 = P15_29892; ({ const Value t56365[] = {add(Value(2.2), e_29911), Value(3.9), Value(0.22), ({ const Value t56366 = K_29881; ({ const Value t56367[] = {q__29913, Value((truthy(on13_29912) ? 1.0 : 0.22))}; invoke(t56366, NM(263), SITE(35406), t56367, uint32_t(2)); }); }), Value(false)}; invoke(t56364, NM(262), SITE(35407), t56365, uint32_t(5)); }); });
if (truthy(on13_29912)) {
(void)({ const Value t56368[] = {K_29881, ({ const Value t56369 = P15_29892; ({ const Value t56370[] = {add(Value(2.2), e_29911)}; invoke(t56369, NM(114), SITE(35408), t56370, uint32_t(1)); }); }), ({ const Value t56371 = P15_29892; ({ const Value t56372[] = {Value(3.9)}; invoke(t56371, NM(271), SITE(35409), t56372, uint32_t(1)); }); }), Value((1.1 * m3_29889)), q__29913, Value(0.5)}; call(G.glow3_2514, undefined, t56368, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_29885, TX(2261))) {
for (Walk t56373(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t56373.next();) { Value e_29914 = t56373.now();
{
Value a2_29915 = add(Value((num(time_29894) * (pump_29896 ? 16.0 : 1.2))), e_29914);
(void)({ const Value t56374 = P15_29892; ({ const Value t56375[] = {listed({listed({listed({Value((num(e_29914) - (0.5 * std::cos(num(a2_29915))))), Value((2.5 - (0.5 * std::sin(num(a2_29915)))))}), listed({add(e_29914, Value((0.5 * std::cos(num(a2_29915))))), Value((2.5 + (0.5 * std::sin(num(a2_29915)))))})})}), ({ const Value t56376 = K_29881; ({ const Value t56377[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t56376, NM(263), SITE(35410), t56377, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_29889)))}; invoke(t56374, NM(276), SITE(35411), t56375, uint32_t(3)); }); });
}
}
} else {
if (equal(k_29885, TX(2262))) {
{
Value id_29916 = add(Value((num(({ const Value t56378[] = {q2_29882}; call(G.sum2_3109, undefined, t56378, uint32_t(1)); })) * 7.0)), i_29884); bool near13_29917 = (std::fabs((num(get(K_29881, NM(994), SITE(35412))) - num(X_29886))) < 16.0); Value L3_29918 = f3216(id_29916);
(void)({ const Value t56379 = c2_29893; invoke(t56379, NM(35), SITE(35413), nullptr, uint32_t(0)); });
(void)({ const Value t56380 = c2_29893; invoke(t56380, NM(180), SITE(35414), nullptr, uint32_t(0)); });
(void)({ const Value t56381 = c2_29893; ({ const Value t56382[] = {({ const Value t56383 = P15_29892; ({ const Value t56384[] = {Value((-4.2))}; invoke(t56383, NM(114), SITE(35415), t56384, uint32_t(1)); }); }), ({ const Value t56385 = P15_29892; ({ const Value t56386[] = {Value(4.3)}; invoke(t56385, NM(271), SITE(35416), t56386, uint32_t(1)); }); }), Value((8.4 * m3_29889)), Value((2.86 * m3_29889))}; invoke(t56381, NM(245), SITE(35417), t56382, uint32_t(4)); }); });
(void)({ const Value t56387 = c2_29893; invoke(t56387, NM(317), SITE(35418), nullptr, uint32_t(0)); });
(void)({ Value t56395 = ({ const Value t56388 = P15_29892; ({ const Value t56389[] = {Value((-0.7))}; invoke(t56388, NM(114), SITE(35419), t56389, uint32_t(1)); }); }); Value t56396 = ({ const Value t56390 = P15_29892; ({ const Value t56391[] = {Value(0.62)}; invoke(t56390, NM(271), SITE(35420), t56391, uint32_t(1)); }); }); f763(c2_29893, t56395, t56396, Value(m3_29889), ({ Obj* t56392 = object(9); copyInto(t56392, L3_29918); t56392->put(NM(164), Value(1.0)); t56392->put(NM(145), Value(1.0)); t56392->put(NM(144), (near13_29917 ? TX(1291) : TX(998))); t56392->put(NM(58), (near13_29917 ? ({ 0.0; undefined; }) : TX(949))); t56392->put(NM(318), Value(function(w3419, "tint", 1, {K_29881}, 2))); t56392->put(NM(49), ({ const Value t56393 = K_29881; ({ const Value t56394[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t56393, NM(263), SITE(35421), t56394, uint32_t(2)); }); })); t56392->put(NM(153), add(time_29894, id_29916)); t56392->put(NM(154), add(time_29894, id_29916)); Value{t56392}; })); });
(void)({ const Value t56397 = c2_29893; invoke(t56397, NM(40), SITE(35422), nullptr, uint32_t(0)); });
if (less(({ const Value t56398[] = {id_29916, Value(3.0)}; call(G.hash_260, undefined, t56398, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t56403 = ({ const Value t56399 = P15_29892; ({ const Value t56400[] = {Value(2.9)}; invoke(t56399, NM(114), SITE(35423), t56400, uint32_t(1)); }); }); f3224(K_29881, t56403, (num(({ const Value t56401 = P15_29892; ({ const Value t56402[] = {Value(1.44)}; invoke(t56401, NM(271), SITE(35424), t56402, uint32_t(1)); }); })) - (0.8 * m3_29889)), m3_29889, id_29916); });
}
}
} else {
if ((equal(k_29885, TX(2263)) && pump_29896)) {
for (Walk t56404(listed({Value((-2.6)), Value(2.4)})); t56404.next();) { Value e_29920 = t56404.now();
(void)({ const Value t56405 = P15_29892; ({ const Value t56406[] = {Value((num(e_29920) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t56407 = K_29881; ({ const Value t56408[] = {G.AMBER_2966, Value(((Jmod((num(time_29894) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t56407, NM(263), SITE(35425), t56408, uint32_t(2)); }); }), Value(false)}; invoke(t56405, NM(113), SITE(35426), t56406, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// kerb 95298
Value f3435(Value K_30020, Value q2_30021) { Globals& G = *now_; 
const Value t56670 = K_30020; needObject(t56670); Value c2_30022 = get(t56670, NM(160), SITE(35555)); Value PX_30023 = get(t56670, NM(323), SITE(35556)); Value PY_30024 = get(t56670, NM(324), SITE(35557)); Value f3_30025 = get(t56670, NM(202), SITE(35558)); Value dz_30026 = get(t56670, NM(314), SITE(35559)); double a2_30028 = ({ Value t56671 = get(q2_30021, NM(126), SITE(35560)); Jmax(num(t56671), (num(get(K_30020, NM(148), SITE(35561))) - 3.0)); }); double b_30029 = ({ Value t56672 = get(q2_30021, NM(127), SITE(35562)); Jmin(num(t56672), num(add(get(K_30020, NM(149), SITE(35563)), Value(3.0)))); });
if ((b_30029 <= a2_30028)) {
return undefined;
}
(void)({ double t56675 = (num(G.Z0_3085) - 0.1); f3437(t56675, 0.0, Value(26.9), 0.0, ({ const Value t56673[] = {K_30020, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t56674[] = {K_30020}; call(G.soft5_3094, undefined, t56674, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56673, uint32_t(3)); }), c2_30022, PX_30023, a2_30028, PY_30024, b_30029, K_30020); });
(void)f3437(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t56676[] = {K_30020, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3095, undefined, t56676, uint32_t(3)); }), c2_30022, PX_30023, a2_30028, PY_30024, b_30029, K_30020);
(void)({ const Value t56677 = c2_30022; invoke(t56677, NM(180), SITE(35564), nullptr, uint32_t(0)); });
{ double X_30039 = std::ceil(a2_30028);
for (; (X_30039 < b_30029); (void)(X_30039 = (X_30039 + 1.0))) {
{
(void)({ const Value t56679 = c2_30022; ({ const Value t56680[] = {({ const Value t56681[] = {Value(X_30039), Value(28.0)}; call(PX_30023, undefined, t56681, uint32_t(2)); }), ({ const Value t56682[] = {f3436(X_30039, K_30020), Value(28.0)}; call(PY_30024, undefined, t56682, uint32_t(2)); })}; invoke(t56679, NM(187), SITE(35565), t56680, uint32_t(2)); }); });
(void)({ const Value t56683 = c2_30022; ({ const Value t56684[] = {({ const Value t56685[] = {Value((X_30039 + 0.6)), Value(27.0)}; call(PX_30023, undefined, t56685, uint32_t(2)); }), ({ const Value t56686[] = {f3436(X_30039, K_30020), Value(27.0)}; call(PY_30024, undefined, t56686, uint32_t(2)); })}; invoke(t56683, NM(186), SITE(35566), t56684, uint32_t(2)); }); });
}
} }
(void)({ const Value t56690 = ({ const Value t56687 = K_30020; ({ const Value t56688[] = {G.BLACK17_3090, Value((0.35 * (1.0 - (0.8 * num(({ const Value t56689[] = {get(K_30020, NM(398), SITE(35567))}; call(G.clamp4_256, undefined, t56689, uint32_t(1)); }))))))}; invoke(t56687, NM(263), SITE(35568), t56688, uint32_t(2)); }); }); set(c2_30022, NM(179), t56690, SITE(35569)); t56690; });
(void)({ const double t56691 = 1.0; set(c2_30022, NM(183), Value(t56691), SITE(35570)); t56691; });
(void)({ const Value t56692 = c2_30022; invoke(t56692, NM(184), SITE(35571), nullptr, uint32_t(0)); });
(void)({ Value t56695 = G.Z1_3086; f3437(36.3, 0.22, t56695, 0.22, ({ const Value t56693[] = {K_30020, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t56694[] = {K_30020}; call(G.soft5_3094, undefined, t56694, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56693, uint32_t(3)); }), c2_30022, PX_30023, a2_30028, PY_30024, b_30029, K_30020); });
(void)f3437(36.3, 0.0, Value(36.3), 0.22, ({ const Value t56696[] = {K_30020, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t56697[] = {K_30020}; call(G.soft5_3094, undefined, t56697, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56696, uint32_t(3)); }), c2_30022, PX_30023, a2_30028, PY_30024, b_30029, K_30020);
double m3_30031 = (num(f3_30025) / num(add(Value(36.4), dz_30026))); double calm2_30032 = (1.0 - (0.8 * num(({ const Value t56698[] = {get(K_30020, NM(398), SITE(35572))}; call(G.clamp4_256, undefined, t56698, uint32_t(1)); }))));
(void)({ const Value t56699 = c2_30022; invoke(t56699, NM(180), SITE(35573), nullptr, uint32_t(0)); });
for (Walk t56700(listed({Value(0.8), Value(1.25)})); t56700.next();) { Value h4_30040 = t56700.now();
{
(void)({ const Value t56701 = c2_30022; ({ const Value t56702[] = {({ const Value t56703[] = {Value(a2_30028), Value(36.4)}; call(PX_30023, undefined, t56703, uint32_t(2)); }), ({ const Value t56704[] = {add(f3436(a2_30028, K_30020), h4_30040), Value(36.4)}; call(PY_30024, undefined, t56704, uint32_t(2)); })}; invoke(t56701, NM(187), SITE(35574), t56702, uint32_t(2)); }); });
(void)({ const Value t56705 = c2_30022; ({ const Value t56706[] = {({ const Value t56707[] = {Value(b_30029), Value(36.4)}; call(PX_30023, undefined, t56707, uint32_t(2)); }), ({ const Value t56708[] = {add(f3436(b_30029, K_30020), h4_30040), Value(36.4)}; call(PY_30024, undefined, t56708, uint32_t(2)); })}; invoke(t56705, NM(186), SITE(35575), t56706, uint32_t(2)); }); });
}
}
{ double X_30041 = (std::ceil((a2_30028 / 2.4)) * 2.4);
for (; (X_30041 < b_30029); (void)(X_30041 = (X_30041 + 2.4))) {
{
(void)({ const Value t56710 = c2_30022; ({ const Value t56711[] = {({ const Value t56712[] = {Value(X_30041), Value(36.4)}; call(PX_30023, undefined, t56712, uint32_t(2)); }), ({ const Value t56713[] = {add(f3436(X_30041, K_30020), Value(0.2)), Value(36.4)}; call(PY_30024, undefined, t56713, uint32_t(2)); })}; invoke(t56710, NM(187), SITE(35576), t56711, uint32_t(2)); }); });
(void)({ const Value t56714 = c2_30022; ({ const Value t56715[] = {({ const Value t56716[] = {Value(X_30041), Value(36.4)}; call(PX_30023, undefined, t56716, uint32_t(2)); }), ({ const Value t56717[] = {add(f3436(X_30041, K_30020), Value(1.25)), Value(36.4)}; call(PY_30024, undefined, t56717, uint32_t(2)); })}; invoke(t56714, NM(186), SITE(35577), t56715, uint32_t(2)); }); });
}
} }
(void)({ const Value t56720 = ({ const Value t56718[] = {K_30020, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t56719[] = {K_30020}; call(G.soft5_3094, undefined, t56719, uint32_t(1)); })))), null, Value((0.8 * calm2_30032))}; call(G.lit5_3095, undefined, t56718, uint32_t(5)); }); set(c2_30022, NM(179), t56720, SITE(35578)); t56720; });
(void)({ const double t56721 = Jmax(1.0, (0.05 * m3_30031)); set(c2_30022, NM(183), Value(t56721), SITE(35579)); t56721; });
(void)({ const Value t56722 = c2_30022; invoke(t56722, NM(184), SITE(35580), nullptr, uint32_t(0)); });
return undefined;
}
// span7 96494
Value f3478(double G17_30354, Value K_30291, Value PX_30305, Value z_30293, Value box10_30310, Value dz_30304, Value f3_30303, Value right_30309) { 
return listed({Value((std::floor((({ Value t57505 = get(K_30291, NM(78), SITE(36050)); (num(t57505) - (({ double t57504 = ({ Value t57503 = ({ const Value t57502[] = {get(K_30291, NM(78), SITE(36051)), z_30293}; call(PX_30305, undefined, t57502, uint32_t(2)); }); (num(t57503) - num(get(box10_30310, NM(7), SITE(36052)))); }); (t57504 * num(add(z_30293, dz_30304))); }) / num(f3_30303))); }) / G17_30354)) - 2.0)), Value((std::ceil((num(({ Value t57508 = get(K_30291, NM(78), SITE(36053)); add(t57508, Value((({ double t57507 = (num(right_30309) - num(({ const Value t57506[] = {get(K_30291, NM(78), SITE(36054)), z_30293}; call(PX_30305, undefined, t57506, uint32_t(2)); }))); (t57507 * num(add(z_30293, dz_30304))); }) / num(f3_30303)))); })) / G17_30354)) + 2.0))});
}
// rocket 96762
Value f3503(Value K_30544, Value P15_30545, Value x_30546, Value h4_30547, Value mat5_30548, Value o_30549) { Globals& G = *now_; if (missing(o_30549)) o_30549 = Value(object()); 
double w_30550 = (num(h4_30547) * 0.085);
(void)({ const Value t57791 = P15_30545; ({ const Value t57792[] = {listed({listed({Value((num(x_30546) - w_30550)), Value((num(h4_30547) * 0.1))}), listed({Value((num(x_30546) - w_30550)), Value((num(h4_30547) * 0.72))}), listed({Value((num(x_30546) - w_30550)), Value((num(h4_30547) * 0.93)), x_30546, h4_30547}), listed({add(x_30546, Value(w_30550)), Value((num(h4_30547) * 0.93)), add(x_30546, Value(w_30550)), Value((num(h4_30547) * 0.72))}), listed({add(x_30546, Value(w_30550)), Value((num(h4_30547) * 0.1))})}), ({ const Value t57793[] = {({ const Value t57794 = get(o_30549, NM(6), SITE(36264)); truthy(t57794) ? t57794 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_30548, undefined, t57793, uint32_t(1)); })}; invoke(t57791, NM(513), SITE(36265), t57792, uint32_t(2)); }); });
for (Walk t57795(listed({Value((-1.0)), Value(1.0)})); t57795.next();) { Value s2_30551 = t57795.now();
{
(void)({ const Value t57796 = P15_30545; ({ const Value t57797[] = {listed({listed({add(x_30546, Value((num(s2_30551) * w_30550))), Value((num(h4_30547) * 0.3))}), listed({add(x_30546, Value(((num(s2_30551) * w_30550) * 2.5))), Value((num(h4_30547) * 0.04))}), listed({add(x_30546, Value(((num(s2_30551) * w_30550) * 2.5))), Value(0.0)}), listed({add(x_30546, Value(((num(s2_30551) * w_30550) * 1.9))), Value(0.0)}), listed({add(x_30546, Value((num(s2_30551) * w_30550))), Value((num(h4_30547) * 0.12))})}), ({ const Value t57798[] = {({ const Value t57799 = get(o_30549, NM(1665), SITE(36266)); truthy(t57799) ? t57799 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30548, undefined, t57798, uint32_t(1)); })}; invoke(t57796, NM(275), SITE(36267), t57797, uint32_t(2)); }); });
(void)({ const Value t57800 = P15_30545; ({ const Value t57801[] = {listed({listed({add(x_30546, Value((num(s2_30551) * w_30550))), Value((num(h4_30547) * 0.8))}), listed({add(x_30546, Value(((num(s2_30551) * w_30550) * 1.7))), Value((num(h4_30547) * 0.72))}), listed({add(x_30546, Value((num(s2_30551) * w_30550))), Value((num(h4_30547) * 0.7))})}), ({ const Value t57802[] = {({ const Value t57803 = get(o_30549, NM(1665), SITE(36268)); truthy(t57803) ? t57803 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30548, undefined, t57802, uint32_t(1)); })}; invoke(t57800, NM(275), SITE(36269), t57801, uint32_t(2)); }); });
}
}
(void)({ const Value t57804 = P15_30545; ({ const Value t57805[] = {Value((num(x_30546) - w_30550)), Value((num(h4_30547) * 0.46)), Value((2.0 * w_30550)), Value((num(h4_30547) * 0.04)), ({ const Value t57806[] = {({ const Value t57807 = get(o_30549, NM(1665), SITE(36270)); truthy(t57807) ? t57807 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30548, undefined, t57806, uint32_t(1)); }), Value(false)}; invoke(t57804, NM(113), SITE(36271), t57805, uint32_t(6)); }); });
for (Walk t57808(listed({Value(0.56), Value(0.64)})); t57808.next();) { Value y_30552 = t57808.now();
(void)({ const Value t57809 = P15_30545; ({ const Value t57810[] = {x_30546, Value((num(h4_30547) * num(y_30552))), Value((w_30550 * 0.3)), ({ const Value t57811 = K_30544; ({ const Value t57812[] = {({ const Value t57813 = K_30544; ({ const Value t57814[] = {({ const Value t57815 = mat5_30548; ({ const Value t57816[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t57815, NM(1664), SITE(36272), t57816, uint32_t(1)); }); }), G.WARM23_3165, Value((0.8 * num(get(get(K_30544, NM(192), SITE(36273)), NM(224), SITE(36274)))))}; invoke(t57813, NM(264), SITE(36275), t57814, uint32_t(3)); }); })}; invoke(t57811, NM(263), SITE(36276), t57812, uint32_t(1)); }); }), Value(true)}; invoke(t57809, NM(262), SITE(36277), t57810, uint32_t(5)); }); });
}
(void)({ const Value t57817 = P15_30545; ({ const Value t57818[] = {listed({listed({Value((num(x_30546) - (w_30550 * 0.6))), Value((num(h4_30547) * 0.1))}), listed({add(x_30546, Value((w_30550 * 0.6))), Value((num(h4_30547) * 0.1))}), listed({add(x_30546, Value((w_30550 * 0.8))), Value((num(h4_30547) * 0.04))}), listed({Value((num(x_30546) - (w_30550 * 0.8))), Value((num(h4_30547) * 0.04))})}), ({ const Value t57819[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_30548, undefined, t57819, uint32_t(1)); })}; invoke(t57817, NM(275), SITE(36278), t57818, uint32_t(2)); }); });
return undefined;
}
// function 98735
Value w3578(const Call& c) { (void)c;   const Value css12_31119 = c.fn->held_()[0]; const Value mixc17_31120 = c.fn->held_()[1]; const Value tone3_31121 = c.fn->held_()[2]; const Value z_31109 = c.fn->held_()[3]; const Value L3_31118 = c.fn->held_()[4]; const double dim15_31127 = num(c.fn->held_()[5]);  Value q2_31140 = c[0]; 
return ({ const Value t59030[] = {({ const Value t59031[] = {({ const Value t59032[] = {z_31109, ({ const Value t59033 = L3_31118; ({ const Value t59034[] = {q2_31140}; invoke(t59033, NM(297), SITE(37044), t59034, uint32_t(1)); }); })}; call(tone3_31121, undefined, t59032, uint32_t(2)); }), get(L3_31118, NM(79), SITE(37045)), Value(dim15_31127)}; call(mixc17_31120, undefined, t59031, uint32_t(3)); })}; call(css12_31119, undefined, t59030, uint32_t(1)); });
}
// function 99113
Value w3618(const Call& c) { (void)c;     Value v_31439 = c[0]; 
return Value((num(v_31439) * 0.68));
}
// function 103160
Value w3792(const Call& c) { Globals& G = *now_; (void)c;   const Value z_32737 = c.fn->held_()[0]; const Value K_32735 = c.fn->held_()[1]; const Value n3_32736 = c.fn->held_()[2]; const Value i0_32738 = c.fn->held_()[3]; const Value N8_32739 = c.fn->held_()[4]; const Value x02_32740 = c.fn->held_()[5]; const Value dx_32741 = c.fn->held_()[6]; const Value SP_32742 = c.fn->held_()[7]; const Value Y_32743 = c.fn->held_()[8]; const Value A3_32744 = c.fn->held_()[9]; const Value B13_32745 = c.fn->held_()[10];   
if (truthy(({ const bool t63423 = equal(z_32737, Value(15000.0)); !t63423 ? Value(t63423) : ({ const Value t63422 = f3791(TX(2447), A3_32744, B13_32745); truthy(t63422) ? t63422 : f3791(TX(2448), A3_32744, B13_32745); }); }))) {
(void)f3523(K_32735);
}
if (truthy(({ const bool t63424 = (less(z_32737, Value(1800.0), 2) && less(z_32737, Value(95.0), 3)); !t63424 ? Value(t63424) : f3791(TX(2449), A3_32744, B13_32745); }))) {
(void)f3546(K_32735, n3_32736, z_32737, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743);
}
if (truthy(({ const Value t63425 = element(G.FIELD4_3419, z_32737); !truthy(t63425) ? t63425 : f3791(TX(2066), A3_32744, B13_32745); }))) {
(void)f3530(K_32735, n3_32736, z_32737, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743);
}
if (truthy(({ const Value t63426 = element(G.FIELD4_3419, z_32737); !truthy(t63426) ? t63426 : f3791(TX(1166), A3_32744, B13_32745); }))) {
(void)f3537(K_32735, n3_32736, z_32737, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743);
}
return undefined;
}
// slopes 104784
double f3806(Value sc_32857, Value X_32858, Value z_32859, Value h4_32860, Value side7_32861) { Globals& G = *now_; 
Value w_32862 = get(sc_32857, NM(4), SITE(39180)); Value id_32863 = get(get(w_32862, NM(79), SITE(39181)), NM(50), SITE(39182));
if ((!equal(id_32863, TX(146)) && !equal(id_32863, TX(43)))) {
return 0.0;
}
Value p_32864 = ({ const Value t63578 = w_32862; ({ const Value t63579[] = {X_32858, Value(function(w3807, "", 1, {}, 2))}; invoke(t63578, NM(329), SITE(39183), t63579, uint32_t(2)); }); });
if (less(p_32864, Value(0.05), 0)) {
return 0.0;
}
Value n3_32865 = ({ const Value t63580[] = {z_32859}; call(G.rowOf2_3489, undefined, t63580, uint32_t(1)); }); Value sd_32866 = get(w_32862, NM(137), SITE(39184)); Value x_32867 = add(X_32858, Value((less(side7_32861, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_32863, TX(43))) {
return (less(z_32859, Value(260.0), 0) ? 0.0 : ({ Value t63588 = ({ const Value t63581[] = {Value((num(add(({ Value t63584 = ({ const Value t63582[] = {sd_32866, add(Value(1700.0), n3_32865), Value((num(x_32867) / (num(z_32859) * 0.34)))}; call(G.noise_261, undefined, t63582, uint32_t(3)); }); add(t63584, Value((0.5 * num(({ const Value t63583[] = {sd_32866, add(Value(1705.0), n3_32865), Value((num(x_32867) / (num(z_32859) * 0.1)))}; call(G.noise_261, undefined, t63583, uint32_t(3)); }))))); }), p_32864)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t63581, uint32_t(3)); }); (num(t63588) * num(({ const Value t63585[] = {Value((num(h4_32860) - num(({ const Value t63586 = w_32862; ({ const Value t63587[] = {X_32858}; invoke(t63586, NM(42), SITE(39185), t63587, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_259, undefined, t63585, uint32_t(3)); }))); }));
}
double g_32868 = ({ double t63591 = (num(({ const Value t63589[] = {sd_32866, add(Value(3580.0), n3_32865), Value((num(x_32867) / 90.0))}; call(G.noise_261, undefined, t63589, uint32_t(3)); })) * 0.7); (t63591 + (num(({ const Value t63590[] = {sd_32866, add(Value(3581.0), n3_32865), Value((num(x_32867) / 26.0))}; call(G.noise_261, undefined, t63590, uint32_t(3)); })) * 0.3)); });
return ({ double t63598 = ({ Value t63596 = ({ const Value t63592[] = {Value(((num(h4_32860) - num(({ const Value t63593 = w_32862; ({ const Value t63594[] = {X_32858}; invoke(t63593, NM(42), SITE(39186), t63594, uint32_t(1)); }); }))) + (7.0 * g_32868))), Value(3.5), Value(9.0)}; call(G.ease_259, undefined, t63592, uint32_t(3)); }); (num(t63596) * num(({ const Value t63595[] = {add(p_32864, Value((g_32868 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_259, undefined, t63595, uint32_t(3)); }))); }); (t63598 * num(({ const Value t63597[] = {z_32859, Value(88.0), Value(130.0)}; call(G.ease_259, undefined, t63597, uint32_t(3)); }))); });
}
// tri2 105052
Value w3846(const Call& c) { (void)c;   const Value L3_33169 = c.fn->held_()[0]; const Value w_33186 = c.fn->held_()[1];  Value l_33209 = restArgs(c, 0); 
(void)({ const Value t64041 = l_33209; ({ const Value t64042[] = {Value(function(w3847, "", 2, {L3_33169, w_33186}, 2))}; invoke(t64041, NM(21), SITE(39415), t64042, uint32_t(1)); }); });
return undefined;
}
// function 105240
Value w3880(const Call& c) { (void)c;   const double X_33524 = num(c.fn->held_()[0]);  Value q2_33541 = c[0]; 
return Value((less(Value(X_33524), get(q2_33541, NM(78), SITE(39780)), 1) && less(Value(X_33524), get(q2_33541, NM(76), SITE(39781)), 0)));
}
// function 105744
Value w3974(const Call& c) { (void)c;     Value e_34047 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_34047, NM(1130), SITE(40531)), NM(158), SITE(40532)))));
}
// x 107664
Value f4125(double t_35233, Value a2_35224, Value b_35225) { 
return ({ Value t67316 = element(a2_35224, 0.0); add(t67316, Value((({ Value t67315 = element(b_35225, 0.0); (num(t67315) - num(element(a2_35224, 0.0))); }) * t_35233))); });
}
// skin2 109727
Value f4136(Value site_35321, Value a2_35322, Value b_35323, Value finish2_35324) { Globals& G = *now_; if (missing(finish2_35324)) finish2_35324 = Value((-999.0)); 
Value out10_35325 = Value(array()); const Value t67517 = listOf(G.EDGE2_3692); Value L3_35326 = element(t67517, 0.0); Value R5_35327 = element(t67517, 1.0); Value q2_35328 = get(site_35321, NM(515), SITE(41672));
if (((equal(q2_35328, TX(33)) || equal(q2_35328, TX(2479))) || equal(q2_35328, TX(2480)))) {
{
double d_35350 = (equal(q2_35328, TX(2480)) ? 10.0 : 5.0);
(void)f4138(d_35350, 0.0, Value(function(w4142, "", 3, {q2_35328, L3_35326, R5_35327, out10_35325, Value(d_35350)}, 2)), a2_35322, b_35323);
(void)f4141(Value((-1.85)), MISSING, MISSING, out10_35325, a2_35322, b_35323);
}
}
if ((equal(q2_35328, TX(40)) || equal(q2_35328, TX(2481)))) {
{
(void)f4138(9.0, 1.0, Value(function(w4143, "", 3, {q2_35328, L3_35326, out10_35325}, 2)), a2_35322, b_35323);
if (equal(q2_35328, TX(40))) {
(void)f4138(17.0, 2.0, Value(function(w4144, "", 3, {out10_35325, L3_35326, R5_35327}, 2)), a2_35322, b_35323);
} else {
(void)f4138(46.0, 3.0, Value(function(w4145, "", 3, {out10_35325}, 2)), a2_35322, b_35323);
}
}
}
if (equal(q2_35328, TX(788))) {
{
Value lime_35375 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_35376 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4138(58.0, 8.0, Value(function(w4153, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
(void)f4138(8.0, 9.0, Value(function(w4154, "", 3, {L3_35326, out10_35325}, 2)), a2_35322, b_35323);
(void)f4138(6.0, 10.0, Value(function(w4156, "", 3, {L3_35326, out10_35325}, 2)), a2_35322, b_35323);

for (Walk t67518(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t67518.next();) { const Value t67519 = listOf(t67518.now()); Value X_35445 = element(t67519, 0.0); Value l_35446 = element(t67519, 1.0); Value o_35447 = element(t67519, 2.0); Value w_35448 = element(t67519, 3.0);
if ((({ Value t67520 = add(X_35445, l_35446); less(t67520, Value((num(a2_35322) - 8.0)), 1); }) && less(X_35445, add(b_35323, Value(1.0)), 0))) {
(void)f4157(X_35445, l_35446, o_35447, w_35448, out10_35325);
}
}
(void)f4138(17.0, 11.0, Value(function(w4158, "", 3, {L3_35326, out10_35325}, 2)), a2_35322, b_35323);
if (truthy(({ const Value t67521 = get(site_35321, NM(1762), SITE(41673)); !t67521.none() ? t67521 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_35322) - 1.0)) && less(Value(131.0), b_35323, 0))) {
{
(void)({ const Value t67522 = out10_35325; ({ const Value t67523[] = {made(SHAPE(613), {listed({listed({Value(128.6), L3_35326}), listed({Value(134.0), L3_35326}), listed({Value(134.6), R5_35327}), listed({Value(129.2), R5_35327})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t67522, NM(2), SITE(41674), t67523, uint32_t(1)); }); });
(void)({ const Value t67524 = out10_35325; ({ const Value t67525[] = {made(SHAPE(613), {listed({listed({Value(130.0), L3_35326}), listed({Value(132.4), L3_35326}), listed({Value(132.8), R5_35327}), listed({Value(130.5), R5_35327})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t67524, NM(2), SITE(41675), t67525, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_35322) - 1.0)) && less(Value(66.0), b_35323, 0))) {
{
double k_35459 = 0.07; Value c2_35460 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t67526(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_35459), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_35459), Value(k_35459), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_35459), Value(0.004), Value(0.74)})})); t67526.next();) { const Value t67527 = listOf(t67526.now()); Value x02_35461 = element(t67527, 0.0); Value x12_35462 = element(t67527, 1.0); Value y02_35463 = element(t67527, 2.0); Value y12_35464 = element(t67527, 3.0); Value g_35465 = element(t67527, 4.0);
(void)({ Value t67529 = listed({listed({x02_35461, L3_35326}), listed({x12_35462, L3_35326}), listed({x12_35462, R5_35327}), listed({x02_35461, R5_35327})}); Value t67530 = ({ const Value t67528[] = {c2_35460, g_35465}; call(G.dim8_3669, undefined, t67528, uint32_t(2)); }); f4147(t67529, t67530, 6.0, listed({y02_35463, y12_35464, y12_35464, y02_35463}), out10_35325); });
}
{ double i_35466 = 0.0;
for (; (i_35466 < 8.0); (i_35466 = (i_35466 + 1.0))) {
if (!(i_35466 == 3.0)) {
{
Value o_35467 = ({ Value t67534 = ({ Value t67532 = add(L3_35326, Value(0.5)); add(t67532, Value((i_35466 * 1.24))); }); add(t67534, Value((0.1 * num(({ const Value t67533[] = {Value(i_35466), Value(651.0)}; call(G.hash_260, undefined, t67533, uint32_t(2)); }))))); }); double w_35468 = (0.4 + (0.16 * num(({ const Value t67535[] = {Value(i_35466), Value(652.0)}; call(G.hash_260, undefined, t67535, uint32_t(2)); }))));
(void)({ Value t67537 = listed({listed({Value(65.45), o_35467}), listed({Value(65.75), add(o_35467, Value(0.05))}), listed({Value(65.75), add(o_35467, Value(w_35468))}), listed({Value(65.45), Value((num(add(o_35467, Value(w_35468))) - 0.06))})}); Value t67538 = ({ const Value t67536[] = {lime_35375, Value(0.8)}; call(G.dim8_3669, undefined, t67536, uint32_t(2)); }); f4147(t67537, t67538, 7.0, listed({Value(0.02), Value((k_35459 + 0.006)), Value((k_35459 + 0.006)), Value(0.02)}), out10_35325); });
(void)({ Value t67540 = listed({listed({Value(65.75), add(o_35467, Value(0.05))}), listed({Value(66.2), add(o_35467, Value(0.1))}), listed({Value(66.2), add(add(o_35467, Value(w_35468)), Value(0.04))}), listed({Value(65.75), add(o_35467, Value(w_35468))})}); Value t67541 = ({ const Value t67539[] = {lime_35375, Value(0.76)}; call(G.dim8_3669, undefined, t67539, uint32_t(2)); }); f4147(t67540, t67541, 7.0, listed({Value((k_35459 + 0.006)), Value((k_35459 + 0.006)), Value((k_35459 + 0.006)), Value((k_35459 + 0.006))}), out10_35325); });
}
}
} }
}
}
}
}
(void)f4138(1.6, 12.0, Value(function(w4159, "", 3, {L3_35326, R5_35327, EARTH2_35376, out10_35325}, 2)), a2_35322, b_35323);
(void)f4138(12.0, 13.0, Value(function(w4161, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
if (less(a2_35322, Value(24.0), 0)) {
{
for (Walk t67542(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t67542.next();) { const Value t67543 = listOf(t67542.now()); Value o_35493 = element(t67543, 0.0); Value x_35494 = element(t67543, 1.0); Value l_35495 = element(t67543, 2.0); Value v_35496 = element(t67543, 3.0);
if ((less(x_35494, a2_35322, 3) && less(x_35494, b_35323, 0))) {
(void)({ const Value t67544 = out10_35325; ({ const Value t67545[] = {made(SHAPE(614), {listed({listed({x_35494, o_35493}), listed({add(x_35494, Value((num(l_35495) * 0.5))), add(o_35493, Value(0.05))}), listed({add(x_35494, l_35495), ({ Value t67546 = add(o_35493, Value(0.02)); add(t67546, Value((0.12 * (num(v_35496) - 0.5)))); })})}), Value(0.19), listed({v_35496, v_35496, v_35496}), Value(2.0)})}; invoke(t67544, NM(2), SITE(41676), t67545, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_35322, Value(1.0), 0) && less(b_35323, Value((-1.0)), 1))) {
{ double i_35497 = 0.0;
for (; (i_35497 < 8.0); (i_35497 = (i_35497 + 1.0))) {
{
Value o0_35498 = ({ Value t67548 = add(L3_35326, Value(0.5)); add(t67548, Value((i_35497 * 1.2))); }); double w_35500 = (0.1 + (0.05 * num(({ const Value t67549[] = {Value(i_35497), Value(659.0)}; call(G.hash_260, undefined, t67549, uint32_t(2)); }))));
(void)({ Value t67551 = listed({listed({Value((f4162(i_35497) - w_35500)), o0_35498}), listed({Value((f4162(i_35497) + w_35500)), o0_35498}), listed({Value((f4162((i_35497 + 1.0)) + w_35500)), add(o0_35498, Value(1.16))}), listed({Value((f4162((i_35497 + 1.0)) - w_35500)), add(o0_35498, Value(1.16))})}); f4147(t67551, ({ const Value t67550[] = {lime_35375, Value((truthy(double(i32(i_35497) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim8_3669, undefined, t67550, uint32_t(2)); }), 7.0, undefined, out10_35325); });
if ((i_35497 < 5.0)) {
(void)({ Value t67553 = listed({listed({Value((f4162(i_35497) - 0.62)), add(o0_35498, Value(0.1))}), listed({Value((f4162(i_35497) - 0.52)), add(o0_35498, Value(0.1))}), listed({Value((f4162((i_35497 + 1.0)) - 0.5)), add(o0_35498, Value(1.2))}), listed({Value((f4162((i_35497 + 1.0)) - 0.6)), add(o0_35498, Value(1.2))})}); f4147(t67553, ({ const Value t67552[] = {lime_35375, Value(0.8)}; call(G.dim8_3669, undefined, t67552, uint32_t(2)); }), 7.0, undefined, out10_35325); });
}
}
} }
}
{

(void)f4138(1.5, 14.0, Value(function(w4165, "", 3, {lime_35375, out10_35325}, 2)), a2_35322, b_35323);
if ((less(Value(86.0), a2_35322, 3) && less(Value(86.0), b_35323, 0))) {
for (Walk t67554(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t67554.next();) { const Value t67555 = listOf(t67554.now()); Value x_35511 = element(t67555, 0.0); Value o_35512 = element(t67555, 1.0); Value r_35513 = element(t67555, 2.0);
(void)f4147(listed({listed({Value((num(x_35511) - num(r_35513))), Value((num(o_35512) - (num(r_35513) * 0.5)))}), listed({add(x_35511, Value((num(r_35513) * 0.4))), Value((num(o_35512) - num(r_35513)))}), listed({add(x_35511, r_35513), add(o_35512, Value((num(r_35513) * 0.6)))}), listed({Value((num(x_35511) - (num(r_35513) * 0.5))), add(o_35512, r_35513)})}), lime_35375, 7.0, undefined, out10_35325);
}
}
}
if ((less(finish2_35324, a2_35322, 3) && less(finish2_35324, b_35323, 0))) {
{
{ Box* i_35514 = box(Value(0.0));
for (bool t67556 = false;; t67556 = true) { if (t67556) { i_35514 = box(i_35514->v); (i_35514->v = Value((num(i_35514->v) + 1.0)));
 } if (!less(i_35514->v, Value(11.0), 0)) break;
for (Walk t67557(listed({Value(0.0), Value(1.0)})); t67557.next();) { Value j_35515 = t67557.now();
if (truthy(double(i32(num(add(i_35514->v, j_35515))) & i32(1.0)))) {
{
double w_35516 = (((num(R5_35327) - num(L3_35326)) - 0.8) / 11.0); Value o_35517 = ({ Value t67558 = add(L3_35326, Value(0.4)); add(t67558, Value((num(i_35514->v) * w_35516))); }); Value g_35518 = Value(function(w4167, "g", 0, {Value(reinterpret_cast<uint64_t>(i_35514), 0), j_35515}, 2)); Value x_35519 = add(finish2_35324, Value((num(j_35515) * 0.74)));
(void)({ Value t67572 = listed({listed({add(x_35519, ({ const Value t67559[] = {Value(0.0)}; call(g_35518, undefined, t67559, uint32_t(1)); })), add(o_35517, ({ const Value t67560[] = {Value(1.0)}; call(g_35518, undefined, t67560, uint32_t(1)); }))}), listed({({ Value t67562 = add(x_35519, Value(0.72)); add(t67562, ({ const Value t67561[] = {Value(2.0)}; call(g_35518, undefined, t67561, uint32_t(1)); })); }), add(o_35517, ({ const Value t67563[] = {Value(3.0)}; call(g_35518, undefined, t67563, uint32_t(1)); }))}), listed({({ Value t67565 = add(x_35519, Value(0.74)); add(t67565, ({ const Value t67564[] = {Value(4.0)}; call(g_35518, undefined, t67564, uint32_t(1)); })); }), ({ Value t67567 = add(o_35517, Value(w_35516)); add(t67567, ({ const Value t67566[] = {Value(5.0)}; call(g_35518, undefined, t67566, uint32_t(1)); })); })}), listed({add(x_35519, ({ const Value t67568[] = {Value(6.0)}; call(g_35518, undefined, t67568, uint32_t(1)); })), ({ Value t67570 = add(o_35517, Value(w_35516)); add(t67570, ({ const Value t67569[] = {Value(7.0)}; call(g_35518, undefined, t67569, uint32_t(1)); })); })})}); f4147(t67572, ({ const Value t67571[] = {lime_35375, Value((truthy(double(i32(num(i_35514->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim8_3669, undefined, t67571, uint32_t(2)); }), 7.0, undefined, out10_35325); });
}
}
}
} }
}
}
(void)({ const Value t67573 = out10_35325; ({ const Value t67574[] = {Value(function(w4168, "", 2, {}, 2))}; invoke(t67573, NM(68), SITE(41677), t67574, uint32_t(1)); }); });
}
}
if (equal(q2_35328, TX(2482))) {
{
(void)f4138(8.0, 11.0, Value(function(w4169, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
(void)f4141(Value((-1.85)), 0.78, 0.03, out10_35325, a2_35322, b_35323);
for (Walk t67575(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67575.next();) { Value o_35531 = t67575.now();
(void)f4141(o_35531, 0.93, 0.34, out10_35325, a2_35322, b_35323);
}
(void)f4138(11.0, 12.0, Value(function(w4170, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
(void)f4138(24.0, 13.0, Value(function(w4171, "", 2, {out10_35325}, 2)), a2_35322, b_35323);
if (((48.0 >= (num(a2_35322) - 1.0)) && less(Value(48.0), b_35323, 0))) {
{
(void)({ const Value t67576 = out10_35325; ({ const Value t67577[] = {made(SHAPE(615), {listed({listed({Value(47.84), L3_35326}), listed({Value(48.16), L3_35326}), listed({Value(48.16), R5_35327}), listed({Value(47.84), R5_35327})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t67576, NM(2), SITE(41678), t67577, uint32_t(1)); }); });
(void)f4140(Value(48.0), 0.4, 0.05, out10_35325, L3_35326, R5_35327);
{ double i_35549 = 0.0;
for (; (i_35549 < 17.0); (i_35549 = (i_35549 + 1.0))) {
for (Walk t67579(listed({Value(47.88), Value(48.07)})); t67579.next();) { Value x_35550 = t67579.now();
(void)({ const Value t67580 = out10_35325; ({ const Value t67581[] = {made(SHAPE(615), {listed({listed({x_35550, ({ Value t67582 = add(L3_35326, Value(0.3)); add(t67582, Value((i_35549 * 0.6))); })}), listed({add(x_35550, Value(0.06)), ({ Value t67583 = add(L3_35326, Value(0.3)); add(t67583, Value((i_35549 * 0.6))); })}), listed({add(x_35550, Value(0.06)), ({ Value t67584 = add(L3_35326, Value(0.42)); add(t67584, Value((i_35549 * 0.6))); })}), listed({x_35550, ({ Value t67585 = add(L3_35326, Value(0.42)); add(t67585, Value((i_35549 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t67580, NM(2), SITE(41679), t67581, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_35322, Value(1.0), 0) && less(b_35323, Value((-1.0)), 1))) {
(void)f4172((-0.09), 0.18, 1.0, L3_35326, R5_35327, out10_35325);
}
if ((((100.584 >= (num(a2_35322) - 1.0)) && less(Value(100.584), b_35323, 0)) && equal(get(site_35321, NM(1374), SITE(41680)), Value(5.0)))) {
(void)f4172(100.584, 0.26, 2.0, L3_35326, R5_35327, out10_35325);
}
if (((30.0 >= (num(a2_35322) - 6.0)) && less(Value(30.0), b_35323, 0))) {
{
(void)f4137(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_35325);
(void)f4137(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_35325);
}
}
}
}
if (equal(q2_35328, TX(1831))) {
{
(void)f4138(13.0, 4.0, Value(function(w4173, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
(void)f4138(31.0, 5.0, Value(function(w4174, "", 3, {out10_35325, L3_35326, R5_35327}, 2)), a2_35322, b_35323);
}
}
if (equal(q2_35328, TX(2483))) {
{
for (Walk t67586(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67586.next();) { Value o_35571 = t67586.now();
(void)f4141(o_35571, 0.93, 0.5, out10_35325, a2_35322, b_35323);
}
(void)f4138(4.0, 6.0, Value(function(w4175, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
}
}
if (equal(q2_35328, TX(1832))) {
{
for (Walk t67587(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67587.next();) { Value o_35579 = t67587.now();
(void)f4141(o_35579, 1.1, 0.45, out10_35325, a2_35322, b_35323);
}
(void)f4138(6.0, 7.0, Value(function(w4176, "", 3, {L3_35326, out10_35325}, 2)), a2_35322, b_35323);
}
}
if ((equal(get(site_35321, NM(67), SITE(41681)), Value(1.0)) && less(a2_35322, Value(30.0), 0))) {
for (Walk t67588(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t67588.next();) { Value o_35584 = t67588.now();
{ double i_35585 = 0.0;
for (; (i_35585 < 5.0); (i_35585 = (i_35585 + 1.0))) {
{
Value X_35586 = ({ double t67591 = ((-3.0) + (i_35585 * 4.2)); add(Value(t67591), ({ const Value t67590[] = {Value(i_35585), Value(660.0), Value((num(o_35584) * 10.0))}; call(G.hash_260, undefined, t67590, uint32_t(3)); })); }); double v_35587 = (equal(q2_35328, TX(2483)) ? 0.8 : 0.78);
if ((less(add(X_35586, Value(5.0)), a2_35322, 1) && less(X_35586, b_35323, 0))) {
(void)({ const Value t67592 = out10_35325; ({ const Value t67593[] = {made(SHAPE(616), {listed({listed({X_35586, Value((num(o_35584) - 0.16))}), listed({add(X_35586, Value(4.5)), Value((num(o_35584) - 0.12))}), listed({add(X_35586, Value(4.5)), add(o_35584, Value(0.12))}), listed({X_35586, add(o_35584, Value(0.16))})}), listed({Value((v_35587 + (i_35585 * 0.04))), Value((v_35587 + (i_35585 * 0.04))), Value((v_35587 + (i_35585 * 0.035)))})})}; invoke(t67592, NM(2), SITE(41682), t67593, uint32_t(1)); }); });
}
}
} }
}
}
return out10_35325;
}
// function 112859
Value w4331(const Call& c) { (void)c;     Value v_36660 = c[0]; 
return Value((Jround((num(v_36660) * 20.0)) / 20.0));
}
// function 113081
Value w4378(const Call& c) { (void)c;     Value a2_36911 = c[0]; Value q2_36912 = c[1]; 
return listed({Value(({ Value t70227 = element(a2_36911, 0.0); Jmin(num(t70227), num(element(q2_36912, 0.0))); })), Value(({ Value t70228 = element(a2_36911, 1.0); Jmin(num(t70228), num(element(q2_36912, 1.0))); })), Value(({ Value t70229 = element(a2_36911, 2.0); Jmax(num(t70229), num(element(q2_36912, 2.0))); })), Value(({ Value t70230 = element(a2_36911, 3.0); Jmax(num(t70230), num(element(q2_36912, 3.0))); }))});
}
// at 113425
Value w4423(const Call& c) { (void)c;   const double y02_37183 = num(c.fn->held_()[0]); const Value X_37135 = c.fn->held_()[1]; const Value ex_37141 = c.fn->held_()[2]; const Value eb_37142 = c.fn->held_()[3]; const Value Z6_37136 = c.fn->held_()[4];  Value x_37184 = c[0]; Value y_37185 = c[1]; Value b_37186 = c[2]; 
Value q3_37187 = f4420(x_37184, b_37186, X_37135, ex_37141, eb_37142, Z6_37136);
return listed({element(q3_37187, 0.0), add(Value(y02_37183), y_37185), element(q3_37187, 1.0)});
}
// meet 114640
Value f4502(Value w_37699, Value m3_37700) { Globals& G = *now_; 
Value o_37701 = ({ const Value t71577 = global(NM(51), SITE(44682)); ({ const Value t71578[] = {w_37699}; invoke(t71577, NM(1525), SITE(44683), t71578, uint32_t(1)); }); }); Value WAY5_37702 = (equal(({ Value t71580; t71580 = ({ const Value t71584 = ({ Value t71583 = G.SITES_3684; element(t71583, ({ const Value t71582 = get(m3_37700, NM(1810), SITE(44684)); truthy(t71582) ? t71582 : ({ const Value t71581[] = {w_37699}; call(G.idOf2_3694, undefined, t71581, uint32_t(1)); }); })); }); if (t71584.none()) goto L71579; get(t71584, NM(515), SITE(44685)); }); L71579: t71580; }), TX(788)) ? G.LANE4_3895 : G.STRIP2_3894); Value H0_37703 = ({ const Value t71585 = w_37699; ({ const Value t71586[] = {get(m3_37700, NM(78), SITE(44686))}; invoke(t71585, NM(42), SITE(44687), t71586, uint32_t(1)); }); }); Value a0_37704 = ({ const Value t71587 = w_37699; ({ const Value t71588[] = {get(m3_37700, NM(78), SITE(44688))}; invoke(t71587, NM(438), SITE(44689), t71588, uint32_t(1)); }); }); Value height_37706 = Value(function(w4504, "height", 1, {H0_37703, w_37699, m3_37700}, 2));
(void)({ const Value t71590 = m3_37700; Value t71589 = get(t71590, NM(1810), SITE(44690)); if (!truthy(t71589)) { t71589 = ({ const Value t71591[] = {w_37699}; call(G.idOf2_3694, undefined, t71591, uint32_t(1)); }); set(t71590, NM(1810), t71589, SITE(44691)); } t71589; });
return ({ const Value t71592 = global(NM(51), SITE(44692)); ({ const Value t71593[] = {o_37701, made(SHAPE(655), {m3_37700, ({ Value t71594 = G.SITES_3684; element(t71594, get(m3_37700, NM(1810), SITE(44693))); }), a0_37704, height_37706, Value(function(w4505, "heading", 0, {a0_37704}, 2)), Value(function(w4506, "sky", 1, {w_37699, a0_37704}, 2)), Value(function(w4507, "across", 0, {WAY5_37702}, 2)), Value(function(w4508, "z", 2, {WAY5_37702}, 2)), Value(function(w4509, "lanes", 0, {}, 2)), Value(function(w4510, "lanesEach", 0, {}, 2)), Value(function(w4511, "blind", 0, {}, 2)), Value(function(w4512, "made", 0, {}, 2)), Value(function(w4513, "wires", 0, {}, 2)), Value(function(w4514, "list", 3, {w_37699}, 2)), null, null, Value(function(w4515, "at", 2, {w_37699, height_37706, a0_37704, H0_37703, m3_37700}, 0))})}; invoke(t71592, NM(454), SITE(44694), t71593, uint32_t(2)); }); });
}
Value w4502(const Call& c) { (void)c;  return Value(f4502(c[0], c[1])); }
// has10 115560
Value f4643(Value X_38583, Value k_38584, Value w_38544) { 
return ({ const Value t73100 = w_38544; ({ const Value t73101[] = {X_38583, Value(function(w4644, "", 1, {k_38584}, 2))}; invoke(t73100, NM(329), SITE(45570), t73101, uint32_t(2)); }); });
}
// function 119476
Value w4849(const Call& c) { (void)c;   const Value p_39648 = c.fn->held_()[0]; const Value a2_39656 = c.fn->held_()[1]; const double kS_39083 = num(c.fn->held_()[2]); const double S37_39075 = num(c.fn->held_()[3]); const double sideY_39084 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value v_39698 = c[0]; 
return (truthy(get(p_39648, NM(664), SITE(46627))) ? ({ Value t75035 = add(a2_39656, Value(3.0)); f4768(t75035, element(v_39698, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); }) : listed({Value(0.0), Value(0.0)}));
}
// function 119646
Value w4879(const Call& c) { (void)c;   const Value m4_39939 = c.fn->held_()[0]; const Value rim4_39928 = c.fn->held_()[1]; const Value L3_39940 = c.fn->held_()[2]; const Value s2_39938 = c.fn->held_()[3];  const Value t75099 = listOf(c[0]); Value a2_39952 = element(t75099, 0.0); Value b_39953 = element(t75099, 1.0); 
return f4877(({ Arr* t75100 = array(2); spread(t75100, element(L3_39940, b_39953)); t75100->push(a2_39952); const Value t75100r = call(rim4_39928, undefined, t75100->a, uint32_t(t75100->n)); keep(t75100); t75100r; }), s2_39938);
}
// function 119720
Value w4893(const Call& c) { (void)c;     Value q2_40028 = c[0]; 
return Value(equal(get(q2_40028, NM(57), SITE(46673)), TX(2595)));
}
// eye2 119844
Value f4912(Value P15_40091, Value d_40092, Value y02_40093, Value y12_40094, Value x_40095, Value y_40096, double r_40097, Value col_40098) { Globals& G = *now_; if (missing(col_40098)) col_40098 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t75230 = P15_40091; ({ const Value t75231[] = {TX(212), d_40092, col_40098}; invoke(t75230, NM(287), SITE(46710), t75231, uint32_t(3)); }); });
if (truthy(({ const Value t75232[] = {P15_40091}; call(G.dim12_4034, undefined, t75232, uint32_t(1)); }))) {
{
(void)({ const Value t75233 = P15_40091; ({ const Value t75234[] = {d_40092, y02_40093, y12_40094, listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.85), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t75233, NM(1869), SITE(46711), t75234, uint32_t(4)); }); });
if (truthy(r_40097)) {
{
(void)({ const Value t75235 = P15_40091; ({ const Value t75236[] = {({ const Value t75237[] = {x_40095, y_40096, Value(r_40097)}; call(G.ov2_4026, undefined, t75237, uint32_t(3)); }), TX(1681), Value(0.8)}; invoke(t75235, NM(127), SITE(46712), t75236, uint32_t(3)); }); });
(void)({ const Value t75238 = P15_40091; ({ const Value t75239[] = {({ const Value t75240[] = {x_40095, y_40096, Value(r_40097)}; call(G.ov2_4026, undefined, t75240, uint32_t(3)); }), Value(0.6), TX(2581), Value(0.7)}; invoke(t75238, NM(570), SITE(46713), t75239, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t75241 = P15_40091; ({ const Value t75242[] = {d_40092, Value(0.8), TX(242), Value(0.85)}; invoke(t75241, NM(570), SITE(46714), t75242, uint32_t(4)); }); });
return undefined;
}
// function 119922
Value w4918(const Call& c) { (void)c;   const Value q2_40116 = c.fn->held_()[0]; const Value P15_40125 = c.fn->held_()[1];   
return ({ Value t75334; t75334 = ({ const Value t75335 = q2_40116; const Value t75336 = get(t75335, NM(826), SITE(46770)); if (t75336.none()) goto L75333; ({ const Value t75337[] = {P15_40125}; call(t75336, t75335, t75337, uint32_t(1)); }); }); L75333: t75334; });
}
// rear 120529
Value w4926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40152 = c.fn->held_()[0]; const Value low9_40156 = c.fn->held_()[1]; const Value s2_40153 = c.fn->held_()[2];  Value P15_40158 = c[0]; 
for (Walk t75487(get(q2_40152, NM(153), SITE(46839))); t75487.next();) { Value t_40159 = t75487.now();
(void)({ const Value t75488 = P15_40158; ({ Arr* t75489 = array(1); spread(t75489, t_40159); const Value t75489r = invoke(t75488, NM(719), SITE(46840), t75489->a, uint32_t(t75489->n)); keep(t75489); t75489r; }); });
}
if (truthy(element(get(q2_40152, NM(153), SITE(46841)), 0.0))) {
(void)({ const Value t75490[] = {P15_40158, Value(({ Value t75491 = element(element(get(q2_40152, NM(153), SITE(46842)), 0.0), 0.0); (num(t75491) - (num(element(element(get(q2_40152, NM(153), SITE(46843)), 0.0), 2.0)) * 0.3)); })), ({ const Value t75492 = get(q2_40152, NM(450), SITE(46844)); !t75492.none() ? t75492 : Value((num(low9_40156) - 8.0)); }), ({ const Value t75493 = get(q2_40152, NM(1019), SITE(46845)); !t75493.none() ? t75493 : Value(12.0); })}; call(G.below4_4039, undefined, t75490, uint32_t(4)); });
}
if (truthy(get(q2_40152, NM(1731), SITE(46846)))) {
(void)({ Arr* t75494 = array(4); t75494->push(P15_40158); spread(t75494, ({ const Value t75495 = get(q2_40152, NM(1731), SITE(46847)); ({ const Value t75496[] = {Value(0.0), Value(4.0)}; invoke(t75495, NM(232), SITE(46848), t75496, uint32_t(2)); }); })); t75494->push(Value(true)); t75494->push(element(get(q2_40152, NM(1731), SITE(46849)), 4.0)); const Value t75494r = call(G.bigear_4070, undefined, t75494->a, uint32_t(t75494->n)); keep(t75494); t75494r; });
}
(void)({ Value t75498; t75498 = ({ const Value t75499 = q2_40152; const Value t75500 = get(t75499, NM(486), SITE(46850)); if (t75500.none()) goto L75497; ({ const Value t75501[] = {P15_40158, Value(1.0)}; call(t75500, t75499, t75501, uint32_t(2)); }); }); L75497: t75498; });
(void)({ const Value t75502 = P15_40158; ({ const Value t75503[] = {({ const Value t75504[] = {s2_40153}; call(G.shell2_4030, undefined, t75504, uint32_t(1)); }), get(q2_40152, NM(194), SITE(46851))}; invoke(t75502, NM(202), SITE(46852), t75503, uint32_t(2)); }); });
(void)({ const Value t75505[] = {P15_40158, ({ const Value t75506[] = {s2_40153}; call(G.shell2_4030, undefined, t75506, uint32_t(1)); }), Value(function(w4927, "", 0, {q2_40152, P15_40158}, 2))}; call(G.inside9_4032, undefined, t75505, uint32_t(3)); });
(void)f4899(P15_40158, s2_40153, ({ const Value t75507 = get(q2_40152, NM(164), SITE(46853)); !t75507.none() ? t75507 : Value(0.35); }));
(void)({ const Value t75508 = q2_40152; ({ const Value t75509[] = {P15_40158}; invoke(t75508, NM(653), SITE(46854), t75509, uint32_t(1)); }); });
(void)({ const Value t75510 = P15_40158; ({ const Value t75511[] = {({ const Value t75512[] = {s2_40153}; call(G.shell2_4030, undefined, t75512, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t75510, NM(204), SITE(46855), t75511, uint32_t(4)); }); });
(void)({ Value t75514; t75514 = ({ const Value t75515 = q2_40152; const Value t75516 = get(t75515, NM(511), SITE(46856)); if (t75516.none()) goto L75513; ({ const Value t75517[] = {P15_40158, Value(1.0)}; call(t75516, t75515, t75517, uint32_t(2)); }); }); L75513: t75514; });
return undefined;
}
// function 137895
Value w4999(const Call& c) { (void)c;     Value h4_40557 = c[0]; 
return Value(equal(get(h4_40557, NM(57), SITE(47347)), TX(188)));
}
// function 148523
Value w5115(const Call& c) { (void)c;   const Value el2_41504 = c.fn->held_()[0]; const Value o_41506 = c.fn->held_()[1]; const Value i_41505 = c.fn->held_()[2];   
if (truthy(get(el2_41504, NM(1933), SITE(48718)))) {
(void)({ const Value t78554 = ({ const Value t78553 = get(o_41506, NM(1670), SITE(48719)); truthy(t78553) ? t78553 : Value(function(w5116, "", 0, {el2_41504, i_41505, o_41506}, 2)); }); call(t78554, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 148923
Value w5120(const Call& c) { (void)c;   const double top3_41532 = num(c.fn->held_()[0]);  Value own9_41545 = c[0]; 
return Value(function(w5121, "", 2, {own9_41545, Value(top3_41532)}, 2));
}
// programme 152391
Value f5139(Value songs_41650, Value lines5_41651, Value rnd5_41652) { Globals& G = *now_; if (missing(rnd5_41652)) rnd5_41652 = get(global(NM(14), SITE(48797)), NM(1306), SITE(48798)); 

Value l_41654 = null;
{ double i_41669 = 0.0;
for (; ((i_41669 < 200.0) && !truthy(l_41654)); (i_41669 = (i_41669 + 1.0))) {
(void)(l_41654 = f5140(songs_41650, rnd5_41652));
} }
(void)({ Value t78753 = l_41654; if (t78753.none()) { t78753 = ({ const Value t78754[] = {songs_41650, rnd5_41652}; call(G.mix15_4885, undefined, t78754, uint32_t(2)); }); l_41654 = t78753; } t78753; });
if (!truthy(lengthOf(lines5_41651, SITE(48799)))) {
return l_41654;
}
Value blocks4_41655 = Value(array());
{ Box* n3_41670 = box(lengthOf(l_41654, SITE(48800)));
for (bool t78755 = false;; t78755 = true) { if (t78755) { n3_41670 = box(n3_41670->v);  } if (!less(n3_41670->v, Value(0.0), 1)) break;
{
Value g_41671 = ({ const Value t78756 = listed({Value(3.0), Value(4.0)}); ({ const Value t78757[] = {Value(function(w5144, "", 1, {Value(reinterpret_cast<uint64_t>(n3_41670), 0)}, 2))}; invoke(t78756, NM(53), SITE(48801), t78757, uint32_t(1)); }); }); Value k_41672 = (truthy(lengthOf(g_41671, SITE(48803))) ? element(g_41671, double(i32(({ Value t78758 = call(rnd5_41652, undefined, nullptr, uint32_t(0)); (num(t78758) * num(lengthOf(g_41671, SITE(48802)))); })) | i32(0.0))) : n3_41670->v);
(void)({ const Value t78759 = blocks4_41655; ({ const Value t78760[] = {({ const Value t78761 = l_41654; ({ const Value t78762[] = {Value(0.0), k_41672}; invoke(t78761, NM(344), SITE(48804), t78762, uint32_t(2)); }); })}; invoke(t78759, NM(2), SITE(48805), t78760, uint32_t(1)); }); });
(void)(n3_41670->v = Value((num(n3_41670->v) - num(k_41672))));
}
} }
double far7_41656 = Jmin(3.0, (num(lengthOf(lines5_41651, SITE(48806))) - 1.0)); Value said_41657 = Value(array());
{ double i_41674 = 0.0;
for (; ({ double t78764 = i_41674; less(Value(t78764), lengthOf(blocks4_41655, SITE(48807)), 0); }); (i_41674 = (i_41674 + 1.0))) {
{
Value near13_41675 = ({ Arr* t78765 = array(2); spread(t78765, ({ const Value t78766 = said_41657; ({ const Value t78767[] = {Value((-far7_41656))}; invoke(t78766, NM(232), SITE(48808), t78767, uint32_t(1)); }); })); spread(t78765, (({ double t78771 = (i_41674 + far7_41656); less(Value(t78771), lengthOf(blocks4_41655, SITE(48811)), 3); }) ? ({ const Value t78768 = said_41657; ({ const Value t78769[] = {Value(0.0), Value((({ double t78770 = (i_41674 + far7_41656); (t78770 - num(lengthOf(blocks4_41655, SITE(48809)))); }) + 1.0))}; invoke(t78768, NM(232), SITE(48810), t78769, uint32_t(2)); }); }) : Value(array()))); Value{t78765}; }); Value f3_41677 = ({ const Value t78775 = ({ const Value t78773 = ({ const Value t78772[] = {lines5_41651, rnd5_41652}; call(G.mix15_4885, undefined, t78772, uint32_t(2)); }); ({ const Value t78774[] = {Value(function(w5147, "", 1, {Value(far7_41656), near13_41675}, 2))}; invoke(t78773, NM(53), SITE(48812), t78774, uint32_t(1)); }); }); ({ const Value t78776[] = {Value(function(w5148, "", 2, {said_41657}, 2))}; invoke(t78775, NM(68), SITE(48813), t78776, uint32_t(1)); }); });
(void)({ const Value t78777 = said_41657; ({ const Value t78778[] = {({ const Value t78780 = element(f3_41677, 0.0); !t78780.none() ? t78780 : element(lines5_41651, ({ double t78779 = i_41674; Jmod(t78779, num(lengthOf(lines5_41651, SITE(48814)))); })); })}; invoke(t78777, NM(2), SITE(48815), t78778, uint32_t(1)); }); });
}
} }
return ({ const Value t78781 = blocks4_41655; ({ const Value t78782[] = {Value(function(w5149, "", 2, {said_41657}, 2))}; invoke(t78781, NM(501), SITE(48816), t78782, uint32_t(1)); }); });
}
// builder 158359
Value f5162(Value K_41777) { Globals& G = *now_; 
Box* HANDS2_41779 = box();
Box* FAULTS2_41780 = box();
Box* GEAR2_41781 = box();
Box* RIVALS2_41782 = box();
Box* note2_41783 = box();
Box* pay2_41784 = box();
Box* cash3_41785 = box();
Box* known5_41788 = box();
Box* stamp3_41790 = box();
Box* own9_41791 = box();
Box* ready7_41792 = box();
Box* between6_41794 = box();
Box* pick6_41795 = box();
Box* die2_41796 = box();
Box* ch2_41797 = box();
Box* go4_41798 = box();
Box* cond2_41799 = box();
Box* carName2_41800 = box();
Box* ours3_41801 = box();
Box* the2_41802 = box();
Box* a2_41804 = box();
Box* makeCar2_41805 = box();
Box* he2_41806 = box();
Box* his2_41807 = box();
Box* cap4_41808 = box();
Box* low9_41809 = box();
Box* money2_41810 = box();
Box* round53_41811 = box();
Box* clamp54_41812 = box();
Box* sec7_41813 = box();
Box* par_41814 = box();
Box* needs2_41815 = box();
Box* worth3_41817 = box();
Box* canHave2_41818 = box();
Box* show4_41819 = box();
Box* sponsorOffers2_41820 = box();
Box* OWNED2_41837 = box();
Box* bodily_41838 = box();
Box* fell_41846 = box();
Value did_41841 = Value(function(w5167, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(the2_41802), 0), Value(reinterpret_cast<uint64_t>(canHave2_41818), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(known5_41788), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41820), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0)}, 0));
fell_41846->v = Value(function(w5176, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0)}, 0));
Value answer3_41851 = Value(function(w5181, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(a2_41804), 0), Value(reinterpret_cast<uint64_t>(own9_41791), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), Value(reinterpret_cast<uint64_t>(worth3_41817), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(show4_41819), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(between6_41794), 0), Value(reinterpret_cast<uint64_t>(known5_41788), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41805), 0), Value(reinterpret_cast<uint64_t>(pick6_41795), 0), Value(reinterpret_cast<uint64_t>(carName2_41800), 0), Value(reinterpret_cast<uint64_t>(low9_41809), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 0));
Value week2_41852 = Value(function(w5183, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(die2_41796), 0), Value(reinterpret_cast<uint64_t>(own9_41791), 0), Value(reinterpret_cast<uint64_t>(fell_41846), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_41782), 0), Value(reinterpret_cast<uint64_t>(he2_41806), 0), Value(reinterpret_cast<uint64_t>(his2_41807), 0), Value(reinterpret_cast<uint64_t>(a2_41804), 0)}, 0));
Value door4_41858 = Value(function(w5189, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(die2_41796), 0)}, 0));
Value page4_41859 = Value(function(w5194, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_41791), 0), K_41777, Value(reinterpret_cast<uint64_t>(ours3_41801), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(sec7_41813), 0), Value(reinterpret_cast<uint64_t>(par_41814), 0), Value(reinterpret_cast<uint64_t>(ch2_41797), 0), Value(reinterpret_cast<uint64_t>(go4_41798), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(low9_41809), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41779), 0), Value(reinterpret_cast<uint64_t>(ready7_41792), 0), Value(reinterpret_cast<uint64_t>(cond2_41799), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0), Value(reinterpret_cast<uint64_t>(clamp54_41812), 0), Value(reinterpret_cast<uint64_t>(needs2_41815), 0), Value(reinterpret_cast<uint64_t>(GEAR2_41781), 0), Value(reinterpret_cast<uint64_t>(die2_41796), 0)}, 0));
Value wonder_41863 = Value(function(w5210, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(ours3_41801), 0), K_41777, Value(reinterpret_cast<uint64_t>(ch2_41797), 0)}, 0));
const Value t79023 = K_41777; needObject(t79023); Value CARS5_41778 = get(t79023, NM(1950), SITE(48971)); HANDS2_41779->v = get(t79023, NM(1951), SITE(48972)); FAULTS2_41780->v = get(t79023, NM(1952), SITE(48973)); GEAR2_41781->v = get(t79023, NM(1953), SITE(48974)); RIVALS2_41782->v = get(t79023, NM(1954), SITE(48975)); note2_41783->v = get(t79023, NM(507), SITE(48976)); pay2_41784->v = get(t79023, NM(1007), SITE(48977)); cash3_41785->v = get(t79023, NM(859), SITE(48978)); Value evening2_41786 = get(t79023, NM(1955), SITE(48979)); Value need3_41787 = get(t79023, NM(1243), SITE(48980)); known5_41788->v = get(t79023, NM(1956), SITE(48981)); Value learn3_41789 = get(t79023, NM(1957), SITE(48982)); stamp3_41790->v = get(t79023, NM(1379), SITE(48983)); own9_41791->v = get(t79023, NM(125), SITE(48984)); ready7_41792->v = get(t79023, NM(1958), SITE(48985)); Value hit3_41793 = get(t79023, NM(1002), SITE(48986)); between6_41794->v = get(t79023, NM(1414), SITE(48987)); pick6_41795->v = get(t79023, NM(1063), SITE(48988)); die2_41796->v = get(t79023, NM(1959), SITE(48989)); ch2_41797->v = get(t79023, NM(1190), SITE(48990)); go4_41798->v = get(t79023, NM(1062), SITE(48991)); cond2_41799->v = get(t79023, NM(1960), SITE(48992)); carName2_41800->v = get(t79023, NM(1961), SITE(48993)); ours3_41801->v = get(t79023, NM(136), SITE(48994)); the2_41802->v = get(t79023, NM(1962), SITE(48995)); Value The2_41803 = get(t79023, NM(1963), SITE(48996)); a2_41804->v = get(t79023, NM(126), SITE(48997)); makeCar2_41805->v = get(t79023, NM(1964), SITE(48998)); he2_41806->v = get(t79023, NM(928), SITE(48999)); his2_41807->v = get(t79023, NM(1965), SITE(49000)); cap4_41808->v = get(t79023, NM(109), SITE(49001)); low9_41809->v = get(t79023, NM(479), SITE(49002)); money2_41810->v = get(t79023, NM(1966), SITE(49003)); round53_41811->v = get(t79023, NM(1967), SITE(49004)); clamp54_41812->v = get(t79023, NM(1519), SITE(49005)); sec7_41813->v = get(t79023, NM(1854), SITE(49006)); par_41814->v = get(t79023, NM(1938), SITE(49007)); needs2_41815->v = get(t79023, NM(1968), SITE(49008)); Value free4_41816 = get(t79023, NM(499), SITE(49009)); worth3_41817->v = get(t79023, NM(1969), SITE(49010)); canHave2_41818->v = get(t79023, NM(1970), SITE(49011)); show4_41819->v = get(t79023, NM(585), SITE(49012)); sponsorOffers2_41820->v = get(t79023, NM(1971), SITE(49013));





OWNED2_41837->v = listed({TX(2798), TX(1441), TX(2799), TX(2800), TX(2801), TX(646), TX(2446), TX(2632), TX(2802), TX(2452), TX(2803), TX(2804), TX(2805), TX(2806), TX(2807), TX(2808), TX(2809), TX(2810)}); bodily_41838->v = Value(function(w5232, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2));



Value A3_41844 = made(SHAPE(731), {Value(function(w5238, "rumour", 2, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, evening2_41786, Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(the2_41802), 0)}, 0)), Value(function(w5240, "engine", 4, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(ready7_41792), 0), evening2_41786, Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), Value(reinterpret_cast<uint64_t>(show4_41819), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(the2_41802), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), Value(reinterpret_cast<uint64_t>(between6_41794), 0), Value(reinterpret_cast<uint64_t>(canHave2_41818), 0), hit3_41793, Value(reinterpret_cast<uint64_t>(pick6_41795), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0)}, 0)), Value(function(w5245, "begin", 3, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(ready7_41792), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), K_41777, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 0)), Value(function(w5251, "step", 4, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), K_41777, Value(reinterpret_cast<uint64_t>(note2_41783), 0), The2_41803, hit3_41793, did_41841, Value(reinterpret_cast<uint64_t>(HANDS2_41779), 0), Value(reinterpret_cast<uint64_t>(show4_41819), 0), Value(reinterpret_cast<uint64_t>(clamp54_41812), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(the2_41802), 0), Value(reinterpret_cast<uint64_t>(canHave2_41818), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(known5_41788), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41820), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0)}, 0)), Value(function(w5252, "rest", 2, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), did_41841, hit3_41793, Value(reinterpret_cast<uint64_t>(HANDS2_41779), 0), Value(reinterpret_cast<uint64_t>(show4_41819), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(carName2_41800), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(the2_41802), 0), Value(reinterpret_cast<uint64_t>(canHave2_41818), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(known5_41788), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41820), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0)}, 0)), Value(function(w5255, "unswap", 2, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), K_41777}, 0)), Value(function(w5257, "sellengine", 2, {free4_41816, need3_41787, Value(reinterpret_cast<uint64_t>(pay2_41784), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0)}, 0)), Value(function(w5260, "dream", 3, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(between6_41794), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(die2_41796), 0)}, 0)), Value(function(w5261, "idle", 2, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(ready7_41792), 0), Value(reinterpret_cast<uint64_t>(fell_41846), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0)}, 0))});

Value SITS3_41849 = made(SHAPE(732), {made(SHAPE(733), {Value(2.0), Value(function(w5266, "ok", 0, {}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5267, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41791), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0)}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5268, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41791), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0)}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5269, "ok", 0, {}, 2))})});

Value late3_41853 = Value(function(w5271, "late3", 1, {answer3_41851, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(a2_41804), 0), Value(reinterpret_cast<uint64_t>(own9_41791), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), Value(reinterpret_cast<uint64_t>(worth3_41817), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(show4_41819), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(between6_41794), 0), Value(reinterpret_cast<uint64_t>(known5_41788), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41805), 0), Value(reinterpret_cast<uint64_t>(pick6_41795), 0), Value(reinterpret_cast<uint64_t>(carName2_41800), 0), Value(reinterpret_cast<uint64_t>(low9_41809), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2));
Value seen2_41854 = Value(function(w5272, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_41799), 0)}, 2));


Value shelfGroup_41864 = Value(function(w5278, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(ch2_41797), 0), Value(reinterpret_cast<uint64_t>(cond2_41799), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0)}, 2));
return made(SHAPE(734), {A3_41844, SITS3_41849, week2_41852, late3_41853, answer3_41851, did_41841, fell_41846->v, seen2_41854, door4_41858, page4_41859, wonder_41863, shelfGroup_41864, Value(function(w5283, "price", 1, {}, 2)), Value(function(w5284, "stepOf", 1, {}, 2)), G.kitOf_124, G.doomOf_125, G.bodyOf_119, G.engineOf_120});
}
// function 158422
Value w5175(const Call& c) { (void)c;     Value f3_41897 = c[0]; 
return made(SHAPE(739), {f3_41897, Value(false)});
}
// other2 158366
Value f5221(Value b_42038) { Globals& G = *now_; 
return ({ const Value t79538 = get(b_42038, NM(673), SITE(49608)); !truthy(t79538) ? t79538 : Value(!!truthy(({ Value t79533; t79533 = get(({ const Value t79537 = ({ const Value t79535 = get(({ Value t79534 = G.KITS_122; element(t79534, get(b_42038, NM(164), SITE(49609))); }), NM(789), SITE(49610)); ({ const Value t79536[] = {Value(function(w5222, "", 1, {}, 2))}; invoke(t79535, NM(381), SITE(49611), t79536, uint32_t(1)); }); }); if (t79537.none()) goto L79532; get(t79537, NM(673), SITE(49612)); }), NM(2049), SITE(49613)); L79532: t79533; }))); });
}
// bodily 158377
bool f5232(Value x_42060, Box* FAULTS2_41780) { 
return equal(get(element(FAULTS2_41780->v, get(x_42060, NM(202), SITE(49653))), NM(1849), SITE(49654)), TX(387));
}
Value w5232(const Call& c) { (void)c; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5232(c[0], FAULTS2_41780)); }
// function 159917
Value w5304(const Call& c) { (void)c;   const Value l_42267 = c.fn->held_()[0];  Value k2_42280 = c[0]; 
return element(element(l_42267, k2_42280), 1.0);
}
// atThePump 160547
Value f5367(Value s2_42498, Value car3_42499) { Globals& G = *now_; 
Value now4_42500 = ({ const Value t80731[] = {s2_42498}; call(G.stamp2_5173, undefined, t80731, uint32_t(1)); }); Value about2_42501 = ({ const Value t80734 = ({ const Value t80732 = global(NM(51), SITE(50646)); ({ const Value t80733[] = {G.RIVALS_5123}; invoke(t80732, NM(469), SITE(50647), t80733, uint32_t(1)); }); }); ({ const Value t80735[] = {Value(function(w5368, "", 1, {s2_42498, now4_42500}, 2))}; invoke(t80734, NM(53), SITE(50648), t80735, uint32_t(1)); }); }); Value l_42502 = Value(array());
if ((((!truthy(get(car3_42499, NM(2030), SITE(50649))) && !truthy(get(s2_42498, NM(2103), SITE(50650)))) && !truthy(get(s2_42498, NM(2104), SITE(50651)))) && less(get(s2_42498, NM(2036), SITE(50652)), Value(0.0), 1))) {
{
Value id_42506 = ({ const Value t80736[] = {s2_42498, ({ const Value t80737 = about2_42501; ({ const Value t80738[] = {Value(function(w5369, "", 1, {s2_42498, now4_42500, car3_42499}, 2))}; invoke(t80737, NM(53), SITE(50653), t80738, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80736, uint32_t(2)); });
if (truthy(id_42506)) {
(void)({ const Value t80739 = l_42502; ({ const Value t80740[] = {made(SHAPE(808), {TX(3112), id_42506, f5408(s2_42498, id_42506, car3_42499)})}; invoke(t80739, NM(2), SITE(50654), t80740, uint32_t(1)); }); });
}
}
}
{
Value id_42509 = ({ const Value t80741[] = {s2_42498, ({ const Value t80742 = about2_42501; ({ const Value t80743[] = {Value(function(w5371, "", 1, {s2_42498}, 2))}; invoke(t80742, NM(53), SITE(50655), t80743, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80741, uint32_t(2)); });
if (truthy(id_42509)) {
(void)({ const Value t80744 = l_42502; ({ const Value t80745[] = {made(SHAPE(809), {TX(3113), id_42509})}; invoke(t80744, NM(2), SITE(50656), t80745, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_42498, NM(439), SITE(50657)), SITE(50658)), Value(2.0), 0)) {
{
Value j_42511 = f5361(s2_42498, undefined);
if (truthy(j_42511)) {
(void)({ const Value t80746 = l_42502; ({ const Value t80747[] = {made(SHAPE(810), {TX(3114), j_42511})}; invoke(t80746, NM(2), SITE(50659), t80747, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_42498, NM(1793), SITE(50660)), SITE(50661)), Value(7.0), 0)) {
{
Value i_42512 = ({ const Value t80748[] = {s2_42498, ({ const Value t80753 = ({ const Value t80751 = ({ const Value t80749 = global(NM(51), SITE(50662)); ({ const Value t80750[] = {G.CARS4_5070}; invoke(t80749, NM(469), SITE(50663), t80750, uint32_t(1)); }); }); ({ const Value t80752[] = {global(NM(597), SITE(50664))}; invoke(t80751, NM(16), SITE(50665), t80752, uint32_t(1)); }); }); ({ const Value t80754[] = {Value(function(w5372, "", 1, {s2_42498}, 2))}; invoke(t80753, NM(53), SITE(50666), t80754, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80748, uint32_t(2)); }); Value c2_42513 = f5388(s2_42498, i_42512, undefined);
(void)({ const Value t80757 = ({ const Value t80755[] = {Value(({ double t80756 = (f5342(get(c2_42513, NM(1072), SITE(50667))) * 0.97); Jmax(t80756, (num(get(c2_42513, NM(547), SITE(50668))) * 0.9)); }))}; call(G.round52_5060, undefined, t80755, uint32_t(1)); }); set(c2_42513, NM(547), t80757, SITE(50669)); t80757; });
(void)({ const Value t80758 = TX(3115); set(c2_42513, NM(2120), t80758, SITE(50670)); t80758; });
(void)({ const Value t80759 = TX(3116); set(c2_42513, NM(131), t80759, SITE(50671)); t80759; });
(void)({ const Value t80760 = add(now4_42500, Value(1.0)); set(c2_42513, NM(1013), t80760, SITE(50672)); t80760; });
(void)({ const Value t80761 = l_42502; ({ const Value t80762[] = {made(SHAPE(811), {TX(3117), c2_42513})}; invoke(t80761, NM(2), SITE(50673), t80762, uint32_t(1)); }); });
}
}
if (less(({ const Value t80763 = get(car3_42499, NM(2051), SITE(50674)); truthy(t80763) ? t80763 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t80764 = l_42502; ({ const Value t80765[] = {made(SHAPE(188), {TX(3118)})}; invoke(t80764, NM(2), SITE(50675), t80765, uint32_t(1)); }); });
}
if (truthy(({ const Value t80770 = ({ const Value t80768 = ({ const Value t80766[] = {car3_42499}; call(G.hornOf_5187, undefined, t80766, uint32_t(1)); }); !truthy(t80768) ? t80768 : Value(less(get(({ const Value t80767[] = {get(car3_42499, NM(939), SITE(50676))}; call(G.hornAt_5186, undefined, t80767, uint32_t(1)); }), NM(508), SITE(50677)), Value(60.0), 3)); }); !truthy(t80770) ? t80770 : Value(!truthy(({ Value t80769 = get(s2_42498, NM(2006), SITE(50678)); element(t80769, add(TX(648), get(s2_42498, NM(422), SITE(50679)))); }))); }))) {
(void)({ const Value t80771 = l_42502; ({ const Value t80772[] = {made(SHAPE(188), {TX(3119)}), made(SHAPE(188), {TX(3119)})}; invoke(t80771, NM(2), SITE(50680), t80772, uint32_t(2)); }); });
}
Value q2_42503 = ({ const Value t80773[] = {s2_42498, l_42502}; call(G.pick4_5064, undefined, t80773, uint32_t(2)); });
if (!truthy(q2_42503)) {
return undefined;
}
Value r_42504 = ({ Value t80774 = G.RIVALS_5123; element(t80774, get(q2_42503, NM(50), SITE(50681))); });
(void)({ const Value t80789 = ({ Obj* t80775 = object(6); copyInto(t80775, q2_42503); t80775->put(NM(50), ({ const Value t80776 = get(q2_42503, NM(50), SITE(50682)); truthy(t80776) ? t80776 : null; })); t80775->put(NM(82), ({ Value t80780 = made(SHAPE(812), {glue({({ Value t80778; t80778 = ({ const Value t80779 = r_42504; if (t80779.none()) goto L80777; get(t80779, NM(146), SITE(50683)); }); L80777: t80778; }), TX(3120)}), TX(3121), TX(3122), TX(3123), TX(3124), TX(3125)}); element(t80780, get(q2_42503, NM(164), SITE(50684))); })); t80775->put(NM(39), ({ const Value t80781 = made(SHAPE(812), {Value(function(w5373, "prace", 0, {r_42504, car3_42499, q2_42503}, 2)), Value(function(w5374, "ptip", 0, {r_42504}, 2)), Value(function(w5375, "pjob", 0, {q2_42503}, 2)), Value(function(w5376, "pcar", 0, {q2_42503}, 2)), Value(function(w5377, "phood", 0, {}, 2)), Value(function(w5378, "phorn", 0, {car3_42499}, 2))}); const Value t80782 = element(t80781, get(q2_42503, NM(164), SITE(50685))); call(t80782, t80781, nullptr, uint32_t(0)); })); t80775->put(NM(126), ({ Value t80787 = made(SHAPE(812), {listed({TX(3126), TX(3127)}), listed({TX(3128), glue({TX(3129), ({ const Value t80783[] = {({ Value t80785; t80785 = ({ const Value t80786 = r_42504; if (t80786.none()) goto L80784; get(t80786, NM(146), SITE(50686)); }); L80784: t80785; })}; call(G.short_5219, undefined, t80783, uint32_t(1)); }), TX(3130)})}), listed({TX(3131), TX(3132)}), listed({TX(3133), TX(3134)}), listed({TX(3135), TX(3136)}), listed({TX(3137), TX(3138)})}); element(t80787, get(q2_42503, NM(164), SITE(50687))); })); t80775->put(NM(127), ({ Value t80788 = made(SHAPE(812), {listed({TX(3139), TX(3140)}), listed({TX(3141), TX(3140)}), listed({TX(3142), TX(3140)}), listed({TX(3143), TX(3140)}), listed({TX(3143), TX(3144)}), listed({TX(3145), TX(3140)})}); element(t80788, get(q2_42503, NM(164), SITE(50688))); })); Value{t80775}; }); set(s2_42498, NM(594), t80789, SITE(50689)); t80789; });
return undefined;
}
// out8 160583
Value f5379(Value s2_42515, Value id_42516, Value trip4_42517) { Globals& G = *now_; 
Value j_42518 = (!looseEqual(get(trip4_42517, NM(1995), SITE(50738)), null) ? ({ const Value t80813 = get(s2_42515, NM(439), SITE(50736)); ({ const Value t80814[] = {Value(function(w5380, "", 1, {trip4_42517}, 2))}; invoke(t80813, NM(381), SITE(50737), t80814, uint32_t(1)); }); }) : null); bool theirs_42519 = equal(({ Value t80816; t80816 = ({ const Value t80817 = j_42518; if (t80817.none()) goto L80815; get(t80817, NM(164), SITE(50739)); }); L80815: t80816; }), TX(2596)); Value c2_42520 = (theirs_42519 ? get(j_42518, NM(1072), SITE(50740)) : ({ const Value t80818[] = {s2_42515, id_42516}; call(G.own8_5174, undefined, t80818, uint32_t(2)); })); double far7_42521 = Jmax(0.0, ({ const double t80819 = num(get(trip4_42517, NM(1538), SITE(50741))); truthy(t80819) ? t80819 : 0.0; }));
(void)({ const Value t80820[] = {({ const Value t80823 = c2_42520; !truthy(t80823) ? t80823 : ({ const bool t80822 = theirs_42519; t80822 ? Value(t80822) : ({ const Value t80821[] = {s2_42515, c2_42520}; call(G.ready6_5171, undefined, t80821, uint32_t(2)); }); }); }), TX(3164)}; call(G.need2_5246, undefined, t80820, uint32_t(2)); });
Value did_42522 = ({ const Value t80826 = ({ const Value t80824 = G.ROADDO_5200; ({ const Value t80825[] = {Value(function(w5381, "", 1, {}, 2))}; invoke(t80824, NM(16), SITE(50742), t80825, uint32_t(1)); }); }); ({ const Value t80827[] = {Value(function(w5382, "", 1, {trip4_42517}, 2))}; invoke(t80826, NM(53), SITE(50743), t80827, uint32_t(1)); }); }); Value at15_42523 = ({ const Value t80832 = get(trip4_42517, NM(1486), SITE(50744)); !truthy(t80832) ? t80832 : ({ Value t80829; t80829 = ({ const Value t80831 = ({ Value t80830 = G.LAND2_5204; element(t80830, get(trip4_42517, NM(1486), SITE(50745))); }); if (t80831.none()) goto L80828; get(t80831, NM(1486), SITE(50746)); }); L80828: t80829; }); }); Value land2_42524 = ({ const Value t80833[] = {(truthy(at15_42523) ? get(trip4_42517, NM(1486), SITE(50747)) : get(trip4_42517, NM(79), SITE(50748)))}; call(G.landOf3_5206, undefined, t80833, uint32_t(1)); }); Value price2_42525 = ({ const Value t80834[] = {s2_42515, land2_42524}; call(G.fuelPrice_5207, undefined, t80834, uint32_t(2)); }); bool there2_42526 = (!!truthy(at15_42523) && (far7_42521 >= 6.0)); Value done2_42527 = ({ const Value t80835 = j_42518; !truthy(t80835) ? t80835 : Value(less(Value(far7_42521), get(j_42518, NM(1538), SITE(50749)), 3)); }); bool short2_42528 = (far7_42521 < 2.0); Value feel0_42529 = ({ const Value t80836 = get(c2_42520, NM(2051), SITE(50750)); truthy(t80836) ? t80836 : Value(0.0); }); Value start3_42530 = f5471(s2_42515, c2_42520); double w0_42531 = f5342(c2_42520); Value odo0_42532 = ({ const Value t80837 = get(c2_42520, NM(2012), SITE(50751)); truthy(t80837) ? t80837 : Value(0.0); });
if (!short2_42528) {
{
(void)({ const Value t80838[] = {Value(less(get(s2_42515, NM(2036), SITE(50752)), Value(0.0), 1)), TX(2997)}; call(G.need2_5246, undefined, t80838, uint32_t(2)); });
(void)({ const Value t80839[] = {s2_42515}; call(G.evening_5248, undefined, t80839, uint32_t(1)); });
}
}
double pump_42533 = (Jmax(0.0, ({ const double t80840 = num(get(trip4_42517, NM(2147), SITE(50753))); truthy(t80840) ? t80840 : 0.0; })) * num(price2_42525)); double rate_42534 = (num(({ const Value t80841[] = {(((far7_42521 > 1.0) && less(get(trip4_42517, NM(2148), SITE(50756)), Value(0.0), 1)) ? Value(((num(get(trip4_42517, NM(2148), SITE(50754))) / far7_42521) * 100.0)) : ({ const Value t80842[] = {get(c2_42520, NM(141), SITE(50755))}; call(G.thirst2_5208, undefined, t80842, uint32_t(1)); })), Value((0.8 * num(({ const Value t80843[] = {get(c2_42520, NM(141), SITE(50757))}; call(G.thirst2_5208, undefined, t80843, uint32_t(1)); })))), Value((1.5 * num(({ const Value t80844[] = {get(c2_42520, NM(141), SITE(50758))}; call(G.thirst2_5208, undefined, t80844, uint32_t(1)); }))))}; call(G.clamp31_5055, undefined, t80841, uint32_t(3)); })) / 100.0);
Value way3_42535 = (short2_42528 ? Value(far7_42521) : (there2_42526 ? Value((num(get(at15_42523, NM(1538), SITE(50759))) * 2.0)) : (truthy(done2_42527) ? get(j_42518, NM(2138), SITE(50760)) : ({ const Value t80845[] = {Value(far7_42521)}; call(G.wayOf_5211, undefined, t80845, uint32_t(1)); })))); double rest5_42536 = Jmax(0.0, (num(way3_42535) - far7_42521)); double bill_42537 = 0.0;
if (!truthy(({ const bool t80846 = theirs_42519; !t80846 ? Value(t80846) : done2_42527; }))) {
{
double room8_42551 = Jmax(0.0, (num(get(s2_42515, NM(1966), SITE(50761))) - pump_42533)); double cost_42552 = ((rest5_42536 * rate_42534) * num(price2_42525));
if ((cost_42552 > room8_42551)) {
(void)(rest5_42536 = std::floor((room8_42551 / (rate_42534 * num(price2_42525)))));
}
(void)(way3_42535 = Value((far7_42521 + rest5_42536)));
(void)(bill_42537 = Jround((pump_42533 + ((rest5_42536 * rate_42534) * num(price2_42525)))));
if (truthy(bill_42537)) {
(void)f5338(s2_42515, Value((-bill_42537)), TX(41));
}
}
}
if ((!looseEqual(get(trip4_42517, NM(548), SITE(50762)), null) && !theirs_42519)) {
(void)({ const double t80848 = Jmax(0.0, num(({ const Value t80847[] = {Value(num(get(trip4_42517, NM(548), SITE(50763))))}; call(G.r2_5056, undefined, t80847, uint32_t(1)); }))); set(c2_42520, NM(468), Value(t80848), SITE(50764)); t80848; });
}
double k_42539 = ({ double t80851 = ({ Value t80849 = way3_42535; (num(t80849) / G.EVENINGKM_5209); }); (t80851 * num(({ Value t80850 = G.LEVELWEAR_5110; element(t80850, get(s2_42515, NM(449), SITE(50765))); }))); });
(void)f5384(TX(1441), ({ double t80858 = ({ double t80856 = ({ double t80854 = ((0.16 * k_42539) * num(({ const Value t80852[] = {c2_42520, TX(2823)}; call(G.wearOf_5142, undefined, t80852, uint32_t(2)); }))); (t80854 * num(({ const Value t80853[] = {c2_42520}; call(G.mixWear_5155, undefined, t80853, uint32_t(1)); }))); }); (t80856 * num(({ const Value t80855 = get(c2_42520, NM(2000), SITE(50766)); truthy(t80855) ? t80855 : Value(1.0); }))); }); (t80858 * num(({ const Value t80857[] = {c2_42520}; call(G.spare3_5195, undefined, t80857, uint32_t(1)); }))); }), c2_42520);
(void)f5384(TX(2800), ({ double t80861 = ((0.12 * k_42539) * num(({ const Value t80859[] = {c2_42520, TX(60)}; call(G.wearOf_5142, undefined, t80859, uint32_t(2)); }))); (t80861 * num(({ const Value t80860[] = {c2_42520}; call(G.spare3_5195, undefined, t80860, uint32_t(1)); }))); }), c2_42520);
(void)f5384(TX(2801), (0.2 * k_42539), c2_42520);
if (truthy(get(({ Value t80862 = G.CARS4_5070; element(t80862, get(c2_42520, NM(141), SITE(50767))); }), NM(1998), SITE(50768)))) {
(void)f5384(TX(2799), (0.15 * k_42539), c2_42520);
}
(void)({ const double t80864 = Jmax(0.0, ({ Value t80863 = get(c2_42520, NM(1917), SITE(50769)); (num(t80863) - f5383(TX(1441), get(trip4_42517, NM(1917), SITE(50770)), start3_42530)); })); set(c2_42520, NM(1917), Value(t80864), SITE(50771)); t80864; });
(void)({ const double t80866 = Jmax(0.0, ({ Value t80865 = get(c2_42520, NM(1924), SITE(50772)); (num(t80865) - f5383(TX(2800), get(trip4_42517, NM(1924), SITE(50773)), start3_42530)); })); set(c2_42520, NM(1924), Value(t80866), SITE(50774)); t80866; });
if (truthy(({ const Value t80868 = get(trip4_42517, NM(2001), SITE(50775)); !truthy(t80868) ? t80868 : get(({ Value t80867 = G.CARS4_5070; element(t80867, get(c2_42520, NM(141), SITE(50776))); }), NM(1998), SITE(50777)); }))) {
(void)({ const double t80869 = 0.0; set(c2_42520, NM(2001), Value(t80869), SITE(50778)); t80869; });
}
(void)({ Value t80876 = get(c2_42520, NM(1755), SITE(50787)); ({ const double t80875 = (truthy(get(trip4_42517, NM(2149), SITE(50786))) ? 0.0 : ({ double t80874 = Jmin(num(get(get(c2_42520, NM(1755), SITE(50779)), NM(12), SITE(50780))), 1.0); Jmax(t80874, ({ double t80873 = ({ Value t80872 = get(get(c2_42520, NM(1755), SITE(50781)), NM(12), SITE(50782)); (num(t80872) - (({ Value t80871 = way3_42535; (num(t80871) / num(({ Value t80870 = G.TYREKM_5212; element(t80870, get(get(c2_42520, NM(1755), SITE(50783)), NM(57), SITE(50784))); }))); }) * 100.0)); }); (t80873 - (f5383(TX(3165), get(trip4_42517, NM(1755), SITE(50785)), start3_42530) * 0.5)); })); })); set(t80876, NM(12), Value(t80875), SITE(50788)); t80875; }); });
if (!looseEqual(get(c2_42520, NM(2012), SITE(50789)), null)) {
(void)({ const double t80878 = Jround(num(({ Value t80877 = get(c2_42520, NM(2012), SITE(50790)); add(t80877, way3_42535); }))); set(c2_42520, NM(2012), Value(t80878), SITE(50791)); t80878; });
}
Value fell_42541 = (truthy(({ const Value t80882 = ({ const bool t80881 = !theirs_42519; !t80881 ? Value(t80881) : get(c2_42520, NM(2009), SITE(50793)); }); !truthy(t80882) ? t80882 : Value((((far7_42521 > 0.05) || less(get(c2_42520, NM(1917), SITE(50794)), Value(0.0), 2)) || less(get(c2_42520, NM(1924), SITE(50795)), Value(0.0), 2))); })) ? ({ const Value t80879 = G.W8_5325; ({ const Value t80880[] = {s2_42515, c2_42520, TX(2859)}; invoke(t80879, NM(1984), SITE(50792), t80880, uint32_t(3)); }); }) : TX(2)); Value broke_42542 = (truthy(fell_42541) ? ({ const Value t80885 = get(({ Value t80883 = G.DOOMED_123; element(t80883, get(c2_42520, NM(2009), SITE(50796))); }), NM(1849), SITE(50797)); truthy(t80885) ? t80885 : get(({ Value t80884 = G.DOOMED_123; element(t80884, get(c2_42520, NM(2009), SITE(50798))); }), NM(533), SITE(50799)); }) : (less(get(c2_42520, NM(1917), SITE(50801)), Value(0.0), 2) ? TX(1441) : (less(get(c2_42520, NM(1924), SITE(50800)), Value(0.0), 2) ? TX(2800) : TX(2)))); Value lines5_42543 = Value(array()); double q2_42544 = (1.0 - std::exp(((-far7_42521) / 5.0)));
if (!short2_42528) {
{
(void)({ const Value t80886[] = {c2_42520, Value((((0.16 * q2_42544) * (0.4 + (0.1 * num(lengthOf(did_42522, SITE(50802)))))) * (there2_42526 ? 1.5 : 1.0)))}; call(G.learn_5192, undefined, t80886, uint32_t(2)); });
if (!theirs_42519) {
(void)f5359(s2_42515, c2_42520, ({ double t80887 = (1.5 * num(way3_42535)); (t80887 / G.EVENINGKM_5209); }));
}
}
}
if ((less(get(c2_42520, NM(1538), SITE(50803)), Value(800.0), 0) && !short2_42528)) {
{
double hard_42557 = ({ const double t80888 = num(get(trip4_42517, NM(1344), SITE(50804))); truthy(t80888) ? t80888 : 0.0; });
(void)({ const Value t80889 = c2_42520; const Value t80891 = get(t80889, NM(1538), SITE(50805)); const Value t80892 = add(t80891, Value(({ Value t80894 = way3_42535; (num(t80894) * num(({ const Value t80893[] = {Value((1.0 - (hard_42557 * 1.5)))}; call(G.clamp31_5055, undefined, t80893, uint32_t(1)); }))); }))); set(t80889, NM(1538), t80892, SITE(50806)); t80892; });
if ((hard_42557 > 0.5)) {
{
(void)({ const double t80895 = Jmax(5.0, (num(get(c2_42520, NM(1917), SITE(50807))) - 6.0)); set(c2_42520, NM(1917), Value(t80895), SITE(50808)); t80895; });
(void)({ const Value t80896 = lines5_42543; ({ const Value t80897[] = {TX(3166)}; invoke(t80896, NM(2), SITE(50809), t80897, uint32_t(1)); }); });
}
} else {
if (((hard_42557 < 0.12) && less(lengthOf(did_42522, SITE(50810)), Value(2.0), 1))) {
(void)({ const Value t80899 = add(({ const Value t80898 = get(c2_42520, NM(572), SITE(50811)); truthy(t80898) ? t80898 : Value(0.0); }), Value(1.0)); set(c2_42520, NM(572), t80899, SITE(50812)); t80899; });
}
}
if (less(get(c2_42520, NM(1538), SITE(50813)), Value(800.0), 3)) {
{
(void)({ const double t80900 = 9999.0; set(c2_42520, NM(1538), Value(t80900), SITE(50814)); t80900; });
if (less(get(c2_42520, NM(572), SITE(50815)), Value(1.0), 1)) {
{
(void)({ const double t80902 = Jmin(num(({ const Value t80901 = get(c2_42520, NM(2000), SITE(50816)); truthy(t80901) ? t80901 : Value(1.0); })), 0.9); set(c2_42520, NM(2000), Value(t80902), SITE(50817)); t80902; });
(void)({ const Value t80903 = lines5_42543; ({ const Value t80904[] = {TX(3167)}; invoke(t80903, NM(2), SITE(50818), t80904, uint32_t(1)); }); });
}
} else {
(void)({ const Value t80905 = lines5_42543; ({ const Value t80906[] = {TX(3168)}; invoke(t80905, NM(2), SITE(50819), t80906, uint32_t(1)); }); });
}
(void)({ const double t80907 = 0.0; set(c2_42520, NM(572), Value(t80907), SITE(50820)); t80907; });
}
} else {
(void)({ const Value t80908 = lines5_42543; ({ const Value t80909[] = {glue({Value(Jround((800.0 - num(get(c2_42520, NM(1538), SITE(50821)))))), TX(3169)})}; invoke(t80908, NM(2), SITE(50822), t80909, uint32_t(1)); }); });
}
}
}
Value news_42545 = Value(array());
if ((!theirs_42519 && !short2_42528)) {
for (Walk t80910(get(c2_42520, NM(1992), SITE(50823))); t80910.next();) { Value x_42558 = t80910.now();
{
if (truthy(({ const Value t80912 = get(x_42558, NM(1956), SITE(50824)); truthy(t80912) ? t80912 : Value(!truthy(({ const Value t80911[] = {c2_42520, x_42558}; call(G.plain10_5201, undefined, t80911, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_42559 = ({ const Value t80914 = get(({ Value t80913 = G.FAULTS_5092; element(t80913, get(x_42558, NM(202), SITE(50825))); }), NM(1052), SITE(50826)); ({ const Value t80915[] = {Value(function(w5385, "", 1, {did_42522}, 2))}; invoke(t80914, NM(56), SITE(50827), t80915, uint32_t(1)); }); }); Value was_42560 = get(x_42558, NM(1976), SITE(50828));
if (truthy(shown3_42559)) {
{
(void)({ const bool t80916 = true; set(x_42558, NM(1976), Value(t80916), SITE(50829)); t80916; });
(void)({ const Value t80920 = ({ const Value t80917[] = {({ Value t80919 = ({ const Value t80918 = get(x_42558, NM(146), SITE(50830)); truthy(t80918) ? t80918 : Value(0.0); }); add(t80919, Value((less(get(c2_42520, NM(2051), SITE(50832)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_42520, NM(2051), SITE(50831)))) / 100.0)) * Jmin(1.0, (q2_42544 * 1.3)))))); })}; call(G.r2_5056, undefined, t80917, uint32_t(1)); }); set(x_42558, NM(146), t80920, SITE(50833)); t80920; });
if (less(get(x_42558, NM(146), SITE(50834)), Value(1.0), 3)) {
{
(void)({ const bool t80921 = true; set(x_42558, NM(1956), Value(t80921), SITE(50835)); t80921; });
(void)({ const Value t80922 = news_42545; ({ const Value t80923[] = {made(SHAPE(813), {({ const Value t80924[] = {s2_42515, c2_42520, x_42558}; call(G.spell2_5203, undefined, t80924, uint32_t(3)); }), Value(1.0)})}; invoke(t80922, NM(2), SITE(50836), t80923, uint32_t(1)); }); });
}
} else {
if (!truthy(was_42560)) {
(void)({ const Value t80925 = news_42545; ({ const Value t80926[] = {made(SHAPE(814), {get(({ const Value t80927[] = {get(x_42558, NM(202), SITE(50837)), get(c2_42520, NM(141), SITE(50838))}; call(G.faultOf_5102, undefined, t80927, uint32_t(2)); }), NM(160), SITE(50839))})}; invoke(t80925, NM(2), SITE(50840), t80926, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_42560) && !truthy(get(x_42558, NM(2151), SITE(50841)))) && less(get(c2_42520, NM(2051), SITE(50842)), Value(20.0), 3))) {
{
(void)({ const bool t80928 = true; set(x_42558, NM(2151), Value(t80928), SITE(50843)); t80928; });
(void)({ const Value t80929 = news_42545; ({ const Value t80930[] = {made(SHAPE(814), {get(({ const Value t80931[] = {get(x_42558, NM(202), SITE(50844)), get(c2_42520, NM(141), SITE(50845))}; call(G.faultOf_5102, undefined, t80931, uint32_t(2)); }), NM(2152), SITE(50846))})}; invoke(t80929, NM(2), SITE(50847), t80930, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t80936 = ({ const bool t80934 = ((((!theirs_42519 && !truthy(broke_42542)) && less(get(c2_42520, NM(1538), SITE(50848)), Value(800.0), 3)) && less(get(c2_42520, NM(2051), SITE(50849)), Value(20.0), 3)) && (far7_42521 >= 5.0)); !t80934 ? Value(t80934) : ({ const Value t80932 = did_42522; ({ const Value t80933[] = {TX(3170)}; invoke(t80932, NM(306), SITE(50850), t80933, uint32_t(1)); }); }); }); !truthy(t80936) ? t80936 : Value(less(({ const Value t80935 = get(c2_42520, NM(611), SITE(50851)); truthy(t80935) ? t80935 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t80938 = add(({ const Value t80937 = get(c2_42520, NM(611), SITE(50852)); truthy(t80937) ? t80937 : Value(0.0); }), Value(1.0)); set(c2_42520, NM(611), t80938, SITE(50853)); t80938; });
(void)({ const Value t80939 = lines5_42543; ({ const Value t80940[] = {glue({TX(3171), ({ const Value t80941[] = {Value(({ Value t80943 = element(get(({ Value t80942 = G.T4_5075; element(t80942, get(c2_42520, NM(141), SITE(50854))); }), NM(1938), SITE(50855)), 2.0); (num(t80943) * G.TRIM2_5194); })), Value(2.0)}; call(G.sec5_5061, undefined, t80941, uint32_t(2)); }), TX(2756), (less(get(c2_42520, NM(611), SITE(50856)), Value(2.0), 1) ? TX(3172) : TX(2873))})}; invoke(t80939, NM(2), SITE(50857), t80940, uint32_t(1)); }); });
}
}
Value deed_42546 = null;
if ((there2_42526 && !truthy(broke_42542))) {
{
(void)({ Value t80946 = get(s2_42515, NM(2006), SITE(50860)); ({ const Value t80945 = made(SHAPE(815), {({ const Value t80944[] = {s2_42515}; call(G.stamp2_5173, undefined, t80944, uint32_t(1)); }), get(trip4_42517, NM(1486), SITE(50858)), get(c2_42520, NM(50), SITE(50859))}); set(t80946, NM(2153), t80945, SITE(50861)); t80945; }); });
(void)(deed_42546 = made(SHAPE(816), {Value(true), glue({TX(3173), get(at15_42523, NM(65), SITE(50862)), TX(3174)})}));
(void)({ const Value t80947[] = {s2_42515, glue({({ const Value t80948[] = {get(c2_42520, NM(141), SITE(50863)), TX(3175), TX(3176)}; call(G.by2_5087, undefined, t80948, uint32_t(3)); }), TX(231), ({ const Value t80949[] = {get(c2_42520, NM(141), SITE(50864))}; call(G.the_5080, undefined, t80949, uint32_t(1)); }), TX(2901), get(at15_42523, NM(65), SITE(50865)), TX(2753), get(at15_42523, NM(1538), SITE(50866)), TX(3177), (equal(get(({ Value t80950 = G.CARS4_5070; element(t80950, get(c2_42520, NM(141), SITE(50867))); }), NM(57), SITE(50868)), TX(1555)) ? TX(3178) : TX(1170)), TX(3179)})}; call(G.note_5136, undefined, t80947, uint32_t(2)); });
}
} else {
if (truthy(at15_42523)) {
(void)(deed_42546 = made(SHAPE(816), {Value(false), TX(3180)}));
}
}
if (truthy(j_42518)) {
{
(void)({ const Value t80953 = ({ const Value t80951 = get(s2_42515, NM(439), SITE(50869)); ({ const Value t80952[] = {Value(function(w5386, "", 1, {j_42518}, 2))}; invoke(t80951, NM(53), SITE(50870), t80952, uint32_t(1)); }); }); set(s2_42515, NM(439), t80953, SITE(50871)); t80953; });
if (truthy(({ const Value t80954 = done2_42527; !truthy(t80954) ? t80954 : Value(!truthy(broke_42542)); }))) {
{
double hurt_42563 = f5383(TX(1441), get(trip4_42517, NM(1917), SITE(50872)), start3_42530); double lost2_42564 = ((theirs_42519 && (hurt_42563 > 5.0)) ? Jround(({ Value t80956 = get(c2_42520, NM(2106), SITE(50873)); Jmin(num(t80956), (((hurt_42563 / 100.0) * num(get(({ Value t80955 = G.CARS4_5070; element(t80955, get(c2_42520, NM(141), SITE(50874))); }), NM(1996), SITE(50875)))) * 0.5)); })) : 0.0);
(void)f5338(s2_42515, get(j_42518, NM(1007), SITE(50876)), TX(3181));
(void)({ const Value t80957[] = {s2_42515, Value(0.6)}; call(G.known3_5140, undefined, t80957, uint32_t(2)); });
(void)({ const Value t80959 = add(({ const Value t80958 = get(s2_42515, NM(2154), SITE(50877)); truthy(t80958) ? t80958 : Value(0.0); }), Value(1.0)); set(s2_42515, NM(2154), t80959, SITE(50878)); t80959; });
if (equal(get(s2_42515, NM(2154), SITE(50879)), Value(1.0))) {
(void)({ const Value t80960 = lines5_42543; ({ const Value t80961[] = {TX(3182)}; invoke(t80960, NM(2), SITE(50880), t80961, uint32_t(1)); }); });
}
if (equal(get(s2_42515, NM(2154), SITE(50881)), Value(4.0))) {
(void)({ const Value t80962 = lines5_42543; ({ const Value t80963[] = {TX(3183)}; invoke(t80962, NM(2), SITE(50882), t80963, uint32_t(1)); }); });
}
if ((lost2_42564 > 20.0)) {
{
(void)f5338(s2_42515, Value((-lost2_42564)), TX(3184));
(void)({ const Value t80964 = lines5_42543; ({ const Value t80965[] = {glue({TX(3185), ({ const Value t80966[] = {Value(lost2_42564)}; call(G.money_5059, undefined, t80966, uint32_t(1)); }), TX(2873)})}; invoke(t80964, NM(2), SITE(50883), t80965, uint32_t(1)); }); });
}
}
if (truthy(get(j_42518, NM(1821), SITE(50884)))) {
{
Value m3_42565 = ({ Value t80967 = get(s2_42515, NM(2029), SITE(50885)); element(t80967, get(j_42518, NM(1821), SITE(50886))); });
(void)({ const double t80968 = Jmax(0.0, (num(get(m3_42565, NM(2120), SITE(50887))) - 1.0)); set(m3_42565, NM(2120), Value(t80968), SITE(50888)); t80968; });
if (truthy(({ const Value t80969[] = {s2_42515, Value(0.25)}; call(G.hit_5066, undefined, t80969, uint32_t(2)); }))) {
{
(void)({ const bool t80970 = true; set(m3_42565, NM(2123), Value(t80970), SITE(50889)); t80970; });
(void)({ const Value t80971 = lines5_42543; ({ const Value t80972[] = {glue({get(({ Value t80973 = G.RIVALS_5123; element(t80973, get(j_42518, NM(1821), SITE(50890))); }), NM(146), SITE(50891)), TX(3186)})}; invoke(t80971, NM(2), SITE(50892), t80972, uint32_t(1)); }); });
}
}
}
}
(void)(deed_42546 = made(SHAPE(816), {Value(true), glue({TX(3187), ({ const Value t80974[] = {get(j_42518, NM(1007), SITE(50893))}; call(G.money_5059, undefined, t80974, uint32_t(1)); }), TX(2873)})}));
(void)({ const Value t80975[] = {s2_42515, (theirs_42519 ? ({ const Value t80976[] = {s2_42515, TX(3188), listed({glue({TX(3189), ({ const Value t80977[] = {get(c2_42520, NM(141), SITE(50894))}; call(G.a_5088, undefined, t80977, uint32_t(1)); }), TX(3190), ({ const Value t80978[] = {get(j_42518, NM(1007), SITE(50895))}; call(G.money_5059, undefined, t80978, uint32_t(1)); }), TX(3191)}), glue({get(j_42518, NM(696), SITE(50896)), TX(3192), ({ const Value t80979[] = {get(c2_42520, NM(141), SITE(50897))}; call(G.a_5088, undefined, t80979, uint32_t(1)); }), TX(3193), get(j_42518, NM(2138), SITE(50898)), TX(3194), ({ const Value t80980[] = {get(j_42518, NM(1007), SITE(50899))}; call(G.money_5059, undefined, t80980, uint32_t(1)); }), TX(3195)}), glue({TX(3196), ({ const Value t80981[] = {get(c2_42520, NM(141), SITE(50900))}; call(G.a_5088, undefined, t80981, uint32_t(1)); }), TX(3197), ({ const Value t80982[] = {get(j_42518, NM(1007), SITE(50901))}; call(G.money_5059, undefined, t80982, uint32_t(1)); }), TX(3198)})})}; call(G.say3_5068, undefined, t80976, uint32_t(3)); }) : ({ const Value t80983[] = {s2_42515, TX(3199), listed({glue({TX(3200), get(j_42518, NM(116), SITE(50902)), TX(3193), get(({ Value t80984 = G.RIVALS_5123; element(t80984, get(j_42518, NM(1821), SITE(50903))); }), NM(146), SITE(50904)), TX(2834), ({ const Value t80985[] = {get(j_42518, NM(1007), SITE(50905))}; call(G.money_5059, undefined, t80985, uint32_t(1)); }), TX(3201)}), glue({({ const Value t80986[] = {get(j_42518, NM(116), SITE(50906))}; call(G.cap3_5133, undefined, t80986, uint32_t(1)); }), TX(231), ({ const Value t80989 = ({ Value t80988 = made(SHAPE(817), {TX(3202), TX(3203)}); element(t80988, ({ const Value t80987[] = {get(c2_42520, NM(141), SITE(50907))}; call(G.kindOf7_5083, undefined, t80987, uint32_t(1)); })); }); truthy(t80989) ? t80989 : TX(3204); }), TX(2753), get(j_42518, NM(2138), SITE(50908)), TX(3194), ({ const Value t80990[] = {get(j_42518, NM(1007), SITE(50909))}; call(G.money_5059, undefined, t80990, uint32_t(1)); }), TX(3205), get(({ Value t80991 = G.RIVALS_5123; element(t80991, get(j_42518, NM(1821), SITE(50910))); }), NM(146), SITE(50911)), TX(2873)})})}; call(G.say3_5068, undefined, t80983, uint32_t(3)); })), TX(2858)}; call(G.note_5136, undefined, t80975, uint32_t(3)); });
}
} else {
{
(void)({ const Value t80992[] = {s2_42515, Value((-1.5))}; call(G.known3_5140, undefined, t80992, uint32_t(2)); });
(void)({ const double t80994 = Jmax(0.0, (num(({ const Value t80993 = get(s2_42515, NM(2154), SITE(50912)); truthy(t80993) ? t80993 : Value(0.0); })) - 3.0)); set(s2_42515, NM(2154), Value(t80994), SITE(50913)); t80994; });
(void)(deed_42546 = made(SHAPE(816), {Value(false), glue({(theirs_42519 ? TX(3206) : glue({get(({ Value t80995 = G.RIVALS_5123; element(t80995, get(j_42518, NM(1821), SITE(50914))); }), NM(146), SITE(50915)), TX(3207)})), TX(3208)})}));
if (truthy(({ const bool t80996 = theirs_42519; !t80996 ? Value(t80996) : broke_42542; }))) {
{
double b_42566 = Jround(num(get(c2_42520, NM(2106), SITE(50916))));
(void)f5338(s2_42515, Value((-b_42566)), TX(3184));
(void)({ const Value t80997 = lines5_42543; ({ const Value t80998[] = {glue({TX(3007), broke_42542, TX(3209), ({ const Value t80999[] = {Value(b_42566)}; call(G.money_5059, undefined, t80999, uint32_t(1)); }), TX(3210)})}; invoke(t80997, NM(2), SITE(50917), t80998, uint32_t(1)); }); });
}
}
(void)({ const Value t81000[] = {s2_42515, (theirs_42519 ? glue({TX(3211), ({ const Value t81001[] = {get(c2_42520, NM(141), SITE(50918))}; call(G.a_5088, undefined, t81001, uint32_t(1)); }), TX(3212)}) : glue({get(({ Value t81002 = G.RIVALS_5123; element(t81002, get(j_42518, NM(1821), SITE(50919))); }), NM(146), SITE(50920)), TX(3213), get(j_42518, NM(116), SITE(50921)), TX(2873)})), TX(2826)}; call(G.note_5136, undefined, t81000, uint32_t(3)); });
}
}
}
}
if ((!theirs_42519 && !short2_42528)) {
{
Value t_42567 = ({ const Value t81003 = G.W8_5325; ({ const Value t81004[] = {s2_42515, c2_42520}; invoke(t81003, NM(709), SITE(50922), t81004, uint32_t(2)); }); });
if (truthy(t_42567)) {
(void)({ const Value t81005 = lines5_42543; ({ const Value t81006[] = {t_42567}; invoke(t81005, NM(2), SITE(50923), t81006, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t81007 = broke_42542; !truthy(t81007) ? t81007 : Value(!theirs_42519); }))) {
{
(void)f5338(s2_42515, Value((-G.TOW2_5119)), TX(3184));
(void)({ const Value t81008 = lines5_42543; ({ const Value t81009[] = {glue({({ const Value t81010 = fell_42541; truthy(t81010) ? t81010 : glue({TX(3007), broke_42542, TX(3214)}); }), TX(3215), ({ const Value t81011[] = {Value(G.TOW2_5119)}; call(G.money_5059, undefined, t81011, uint32_t(1)); }), TX(2873)})}; invoke(t81008, NM(2), SITE(50924), t81009, uint32_t(1)); }); });
if (!truthy(fell_42541)) {
(void)({ const Value t81012[] = {s2_42515, glue({TX(3007), broke_42542, TX(2816), ({ const Value t81013[] = {get(c2_42520, NM(141), SITE(50925))}; call(G.the_5080, undefined, t81013, uint32_t(1)); }), TX(3216), ({ const Value t81014[] = {Value(G.TOW2_5119)}; call(G.money_5059, undefined, t81014, uint32_t(1)); }), TX(3217)}), TX(2826)}; call(G.note_5136, undefined, t81012, uint32_t(3)); });
}
}
}
bool dog3_42547 = less(get(get(s2_42515, NM(2006), SITE(50926)), NM(2155), SITE(50927)), Value(0.0), 1);
if ((((!truthy(j_42518) && !truthy(broke_42542)) && !short2_42528) && !truthy(at15_42523))) {
{
Value named_42568 = ({ const Value t81015 = news_42545; ({ const Value t81016[] = {Value(function(w5387, "", 1, {}, 2))}; invoke(t81015, NM(381), SITE(50928), t81016, uint32_t(1)); }); });
if (truthy(named_42568)) {
(void)({ const Value t81017[] = {s2_42515, glue({({ const Value t81018[] = {get(c2_42520, NM(141), SITE(50929)), TX(3175), TX(3176)}; call(G.by2_5087, undefined, t81018, uint32_t(3)); }), TX(231), Value(Jround(num(way3_42535))), TX(3218), get(named_42568, NM(153), SITE(50930))}), TX(2858)}; call(G.note_5136, undefined, t81017, uint32_t(3)); });
} else {
if (truthy(({ const Value t81019[] = {s2_42515, Value(0.4)}; call(G.hit_5066, undefined, t81019, uint32_t(2)); }))) {
(void)({ const Value t81020[] = {s2_42515, ({ const Value t81021[] = {s2_42515, TX(2859), ({ Arr* t81022 = array(4); t81022->push(glue({TX(3219), ({ const Value t81023[] = {get(c2_42520, NM(141), SITE(50931))}; call(G.the_5080, undefined, t81023, uint32_t(1)); }), TX(3220), Value(Jround(num(way3_42535))), TX(3221)})); t81022->push(glue({Value(Jround(num(way3_42535))), TX(3222)})); t81022->push(glue({TX(3223), ({ const Value t81024[] = {get(c2_42520, NM(141), SITE(50932))}; call(G.The_5081, undefined, t81024, uint32_t(1)); }), TX(3224), ({ const Value t81025[] = {get(c2_42520, NM(141), SITE(50933)), TX(3225), TX(3226)}; call(G.by2_5087, undefined, t81025, uint32_t(3)); }), TX(2873)})); spread(t81022, ((dog3_42547 && !truthy(({ const Value t81026[] = {get(c2_42520, NM(141), SITE(50934))}; call(G.bikey_5084, undefined, t81026, uint32_t(1)); }))) ? listed({TX(3227), TX(3228)}) : Value(array()))); Value{t81022}; })}; call(G.say3_5068, undefined, t81021, uint32_t(3)); })}; call(G.note_5136, undefined, t81020, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t81028 = (((!short2_42528 && !truthy(broke_42542)) && !truthy(get(s2_42515, NM(594), SITE(50935)))) && less(get(trip4_42517, NM(2147), SITE(50936)), Value(1.0), 1)); !t81028 ? Value(t81028) : ({ const Value t81027[] = {s2_42515, Value(0.5)}; call(G.hit_5066, undefined, t81027, uint32_t(2)); }); }))) {
(void)f5367(s2_42515, c2_42520);
}
if ((((short2_42528 && !truthy(broke_42542)) && !truthy(bill_42537)) && !truthy(j_42518))) {
return undefined;
}
(void)({ const Value t81046 = made(SHAPE(818), {Value(1.0), get(c2_42520, NM(141), SITE(50937)), (truthy(({ const Value t81030 = j_42518; !truthy(t81030) ? t81030 : Value(!truthy(({ const Value t81029 = done2_42527; !truthy(t81029) ? t81029 : Value(!truthy(broke_42542)); }))); })) ? TX(3229) : (theirs_42519 ? TX(3230) : (there2_42526 ? TX(3231) : TX(3232)))), ({ const Value t81031[] = {get(s2_42515, NM(2125), SITE(50938))}; call(G.added_5137, undefined, t81031, uint32_t(1)); }), ({ const Value t81032[] = {Value(far7_42521)}; call(G.r2_5056, undefined, t81032, uint32_t(1)); }), Value(Jround(num(way3_42535))), (truthy(({ const Value t81034 = j_42518; !truthy(t81034) ? t81034 : Value(!truthy(({ const Value t81033 = done2_42527; !truthy(t81033) ? t81033 : Value(!truthy(broke_42542)); }))); })) ? get(j_42518, NM(2138), SITE(50939)) : Value(0.0)), did_42522, feel0_42529, (theirs_42519 ? null : get(c2_42520, NM(2051), SITE(50940))), news_42545, lines5_42543, deed_42546, ({ const Value t81035 = get(c2_42520, NM(2012), SITE(50941)); truthy(t81035) ? t81035 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_42531 - f5342(c2_42520))))), Value((({ Value t81038 = ({ const Value t81036[] = {c2_42520}; call(G.feelAt_5191, undefined, t81036, uint32_t(1)); }); less(t81038, ({ const Value t81037[] = {made(SHAPE(819), {feel0_42529})}; call(G.feelAt_5191, undefined, t81037, uint32_t(1)); }), 1); }) && !theirs_42519)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t81040; t81040 = ({ const Value t81045 = ({ Value t81044 = G.SITS2_5239; element(t81044, ({ Value t81042; t81042 = ({ const Value t81043 = get(s2_42515, NM(594), SITE(50942)); if (t81043.none()) goto L81041; get(t81043, NM(164), SITE(50943)); }); L81041: t81042; })); }); if (t81045.none()) goto L81039; get(t81045, NM(439), SITE(50944)); }); L81039: t81040; }), Value(1.0)))}); set(s2_42515, NM(2072), t81046, SITE(50945)); t81046; });
return undefined;
}
// function 162817
Value w5524(const Call& c) { (void)c;   const Value s2_43060 = c.fn->held_()[0];  Value c2_43075 = c[0]; 
return ({ Value t83157 = get(s2_43060, NM(2109), SITE(53088)); ({ const Value t83156 = Value(object()); put(t83157, c2_43075, t83156); t83156; }); });
}
// put7 163843
Value f5599(Value id_43334, double x_43335, double y_43336, Value on13_43337, Value more8_43338, Value W9_43332) { Globals& G = *now_; 
const Value t83906 = listOf(({ const Value t83905 = ({ const Value t83904 = ({ Value t83897; t83897 = ({ const Value t83898 = more8_43338; if (t83898.none()) goto L83896; get(t83898, NM(198), SITE(53657)); }); L83896: t83897; }); truthy(t83904) ? t83904 : ({ Value t83903 = G.SIZE3_5348; element(t83903, ({ const Value t83902 = ({ Value t83900; t83900 = ({ const Value t83901 = more8_43338; if (t83901.none()) goto L83899; get(t83901, NM(2244), SITE(53658)); }); L83899: t83900; }); truthy(t83902) ? t83902 : id_43334; })); }); }); truthy(t83905) ? t83905 : listed({Value(0.3), Value(0.3)}); })); Value w_43339 = element(t83906, 0.0); Value h5_43340 = element(t83906, 1.0);
(void)({ const Value t83907 = W9_43332; ({ const Value t83908[] = {({ Obj* t83909 = object(7); t83909->put(NM(50), id_43334); t83909->put(NM(7), Value(x_43335)); t83909->put(NM(8), Value(y_43336)); t83909->put(NM(4), w_43339); t83909->put(NM(203), h5_43340); t83909->put(NM(132), on13_43337); copyInto(t83909, more8_43338); Value{t83909}; })}; invoke(t83907, NM(2), SITE(53659), t83908, uint32_t(1)); }); });
return undefined;
}
// bury 164047
Value f5644(Value m3_43445, double y_43446, Value f3_43447, double rot_43448, double sc_43449, Value p_43431, Value X_43434, Value g_43435, Value k_43433) { if (missing(rot_43448)) rot_43448 = 0.0; if (missing(sc_43449)) sc_43449 = 1.0; 
return ({ const Value t84168 = p_43431; ({ const Value t84169[] = {({ const Value t84170[] = {m3_43445}; call(X_43434, undefined, t84170, uint32_t(1)); }), add(g_43435, Value((y_43446 * num(k_43433)))), Value(function(w5645, "", 1, {f3_43447, Value(rot_43448), Value(sc_43449)}, 2))}; invoke(t84168, NM(54), SITE(53811), t84169, uint32_t(3)); }); });
}
// function 164462
Value w5656(const Call& c) { (void)c;     Value q2_43498 = c[0]; 
return Value((num(element(({ const Value t84278 = q2_43498; ({ const Value t84279[] = {TX(1)}; invoke(t84278, NM(20), SITE(53899), t84279, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 164568
Value w5672(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43566 = c[0]; 
return ({ const Value t84415[] = {p3_43566, Value(0.14), TX(3984)}; call(G.spanner_1798, undefined, t84415, uint32_t(3)); });
}
// at 168245
Value w5966(const Call& c) { Globals& G = *now_; (void)c;   const Value y_44498 = c.fn->held_()[0]; const Value t0_44501 = c.fn->held_()[1]; const Value w_44497 = c.fn->held_()[2]; const Value c3_44504 = c.fn->held_()[3]; const bool v_44499 = truthy(c.fn->held_()[4]); const Value d_44494 = c.fn->held_()[5]; const Value G17_44496 = c.fn->held_()[6]; const double hx7_44507 = num(c.fn->held_()[7]); const double hy2_44508 = num(c.fn->held_()[8]); const Value l_44506 = c.fn->held_()[9]; const Value c22_44503 = c.fn->held_()[10];  Value t_44510 = c[0]; 
Value m3_44511 = ({ const Value t87088 = y_44498; ({ const Value t87089[] = {t_44510}; invoke(t87088, NM(54), SITE(55419), t87089, uint32_t(1)); }); });
if ((({ Value t87090 = get(m3_44511, NM(142), SITE(55420)); equal(t87090, ({ 0.0; undefined; })); }) && less(t_44510, t0_44501, 1))) {
{
(void)({ const double t87091 = 0.0; set(m3_44511, NM(139), Value(t87091), SITE(55421)); t87091; });
if (less(t_44510, add(t0_44501, Value(0.9)), 0)) {
(void)({ Value t87092 = add(element(w_44497, 0.0), Value(0.04)); f5680(m3_44511, t87092, add(element(w_44497, 1.0), Value(0.04)), undefined); });
}
if (less(t_44510, c3_44504, 1)) {
{
(void)({ const Value t87093 = (v_44499 ? TX(1320) : TX(1259)); set(m3_44511, NM(144), t87093, SITE(55422)); t87093; });
}
}
}
}
return made(SHAPE(937), {({ const Value t87094[] = {d_44494}; call(G.low7_5565, undefined, t87094, uint32_t(1)); }), listed({m3_44511}), listed({({ const Value t87095[] = {d_44494, G17_44496, get(({ const Value t87096[] = {d_44494}; call(G.low7_5565, undefined, t87096, uint32_t(1)); }), NM(190), SITE(55423))}; call(G.ghost_5568, undefined, t87095, uint32_t(3)); })}), listed({Value(function(w5967, "", 1, {t_44510, t0_44501, G17_44496, c3_44504, Value(hx7_44507), Value(hy2_44508), l_44506, c22_44503, d_44494}, 2))})});
}
// view 168313
Value w5971(const Call& c) { Globals& G = *now_; (void)c;   const double x02_44522 = num(c.fn->held_()[0]); const double mid5_44524 = num(c.fn->held_()[1]);  Value t_44525 = c[0]; 
return (truthy(({ const Value t87118[] = {t_44525, Value(7.4), Value(10.6)}; call(G.on6_5544, undefined, t87118, uint32_t(3)); })) ? listed({Value((x02_44522 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t87114[] = {Value((mid5_44524 - 0.45)), Value(mid5_44524), ({ const Value t87115[] = {t_44525, Value(4.0), Value(5.4)}; call(G.S19_5543, undefined, t87115, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87114, uint32_t(3)); }), Value(1.15), ({ const Value t87116[] = {Value(1.12), Value(1.3), ({ const Value t87117[] = {t_44525, Value(4.0), Value(5.4)}; call(G.S19_5543, undefined, t87117, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87116, uint32_t(3)); })}));
}
// view 168329
Value w5976(const Call& c) { (void)c;   const double mid5_44547 = num(c.fn->held_()[0]); const Value f3_44546 = c.fn->held_()[1];  Value t_44548 = c[0]; 
return ((less(t_44548, Value(4.3), 0) || less(t_44548, Value(8.2), 1)) ? listed({Value(mid5_44547), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_44546, NM(7), SITE(55446))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 168784
Value w6110(const Call& c) { (void)c;   const Value X_44990 = c.fn->held_()[0]; const double py2_44991 = num(c.fn->held_()[1]); const Value hot3_44989 = c.fn->held_()[2];  Value x_44997 = c[0]; Value V5_44998 = c[1]; Value X__44999 = c[2]; 
(void)({ const Value t87868 = x_44997; invoke(t87868, NM(35), SITE(55991), nullptr, uint32_t(0)); });
(void)({ const Value t87869 = TX(623); set(x_44997, NM(238), t87869, SITE(55992)); t87869; });
Value cx_45000 = ({ const Value t87870[] = {Value((num(X_44990) - 1.05))}; call(X__44999, undefined, t87870, uint32_t(1)); }); double y_45001 = ({ Value t87871 = get(V5_44998, NM(8), SITE(55993)); (num(t87871) - ((py2_44991 - 0.3) * num(get(V5_44998, NM(164), SITE(55994))))); });
(void)({ double t87872 = (0.85 * num(get(V5_44998, NM(164), SITE(55995)))); double t87873 = (0.5 * num(get(V5_44998, NM(164), SITE(55996)))); Value t87874 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1856(x_44997, cx_45000, Value(y_45001), Value(t87872), Value(t87873), t87874, Value((0.4 * num(hot3_44989)))); });
(void)({ double t87876 = ({ Value t87875 = get(V5_44998, NM(8), SITE(55997)); (num(t87875) - ((py2_44991 - 0.06) * num(get(V5_44998, NM(164), SITE(55998))))); }); double t87877 = (0.55 * num(get(V5_44998, NM(164), SITE(55999)))); double t87878 = (0.12 * num(get(V5_44998, NM(164), SITE(56000)))); Value t87879 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1856(x_44997, cx_45000, Value(t87876), Value(t87877), Value(t87878), t87879, Value((0.55 * num(hot3_44989)))); });
(void)({ const Value t87880 = x_44997; invoke(t87880, NM(40), SITE(56001), nullptr, uint32_t(0)); });
return undefined;
}
// brakes 168936
Value f6130(Value c2_45099) { Globals& G = *now_; 
if (truthy(get(get(c2_45099, NM(452), SITE(56116)), NM(93), SITE(56117)))) {
return f6127(c2_45099);
}
const Value t88112 = c2_45099; needObject(t88112); Value G17_45100 = get(t88112, NM(452), SITE(56118)); Value n3_45101 = get(G17_45100, NM(719), SITE(56119)); Value w_45102 = get(G17_45100, NM(387), SITE(56120)); Value up6_45103 = ({ const Value t88113 = get(c2_45099, NM(664), SITE(56121)); !t88113.none() ? t88113 : Value((equal(get(c2_45099, NM(696), SITE(56122)), TX(2958)) ? 0.5 : 0.2)); }); Value hx7_45104 = get(w_45102, NM(7), SITE(56123)); Value hy2_45105 = add(up6_45103, get(w_45102, NM(158), SITE(56124))); double R5_45106 = (num(get(w_45102, NM(227), SITE(56125))) * 0.72); Value mx_45107 = add(add(hx7_45104, get(w_45102, NM(158), SITE(56126))), Value(0.24)); Value pose3_45108 = (equal(get(c2_45099, NM(696), SITE(56127)), TX(2958)) ? TX(212) : TX(4564)); double fl_45109 = ((num(hx7_45104) - num(get(w_45102, NM(158), SITE(56128)))) - 0.5);
return made(SHAPE(891), {TX(4155), listed({Value((num(hx7_45104) - 0.1)), Value((0.9 + (num(up6_45103) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_45099, NM(696), SITE(56129)), TX(4155)})}), ({ Arr* t88114 = array(3); spread(t88114, ({ const Value t88115[] = {({ const Value t88116[] = {Value(0.02), Value(0.7)}; call(G.backs2_5379, undefined, t88116, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88115, uint32_t(2)); })); t88114->push(listed({Value(1.93), TX(344)})); spread(t88114, (equal(get(c2_45099, NM(696), SITE(56130)), TX(2958)) ? listed({listed({Value(3.36), TX(2745)}), listed({Value(4.03), TX(4475)})}) : ({ const Value t88117[] = {({ const Value t88118[] = {Value(3.36), Value(4.4)}; call(G.backs2_5379, undefined, t88118, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88117, uint32_t(2)); }))); Value{t88114}; }), Value(function(w6131, "at", 1, {hx7_45104, Value(fl_45109), hy2_45105, Value(R5_45106), c2_45099, mx_45107, pose3_45108, up6_45103, n3_45101, w_45102, G17_45100}, 0))});
}
Value w6130(const Call& c) { (void)c;  return Value(f6130(c[0])); }
// function 169127
Value w6186(const Call& c) { (void)c;   const bool gas_45279 = truthy(c.fn->held_()[0]);  Value p2_45287 = c[0]; 
if (gas_45279) {
{
(void)({ const Value t88432 = p2_45287; ({ const Value t88433[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t88434 = p2_45287; ({ const Value t88435[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4581)}), listed({Value(0.6), TX(1821)}), listed({Value(1.0), TX(4582)})}; invoke(t88434, NM(266), SITE(56280), t88435, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t88432, NM(158), SITE(56281), t88433, uint32_t(7)); }); });
(void)({ const Value t88436 = p2_45287; ({ const Value t88437[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3908)}; invoke(t88436, NM(158), SITE(56282), t88437, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t88438 = p2_45287; ({ const Value t88439[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1716), Value(1.0), Value(0.015)}; invoke(t88438, NM(158), SITE(56283), t88439, uint32_t(7)); }); });
(void)({ const Value t88440 = p2_45287; ({ const Value t88441[] = {Value(0.03), Value(0.005), Value(0.03), TX(668)}; invoke(t88440, NM(143), SITE(56284), t88441, uint32_t(4)); }); });
(void)({ const Value t88442 = p2_45287; ({ const Value t88443[] = {TX(4584), Value(0.0), TX(4045), Value(0.014)}; invoke(t88442, NM(248), SITE(56285), t88443, uint32_t(4)); }); });
}
}
return undefined;
}
// function 171715
Value w6255(const Call& c) { (void)c;   const Value P15_45612 = c.fn->held_()[0]; const double w_45629 = num(c.fn->held_()[1]);  Value p_45630 = c[0]; 
return ({ const Value t89038 = p_45630; ({ const Value t89039[] = {Value((num(get(P15_45612, NM(160), SITE(56717))) - 0.9)), Value(0.02), Value(function(w6256, "", 1, {Value(w_45629)}, 2))}; invoke(t89038, NM(458), SITE(56718), t89039, uint32_t(3)); }); });
}
// function 172222
Value w6330(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45893 = c.fn->held_()[0]; const Value s2_45894 = c.fn->held_()[1]; const Value n3_45895 = c.fn->held_()[2];   
return f6273(a2_45893, s2_45894, n3_45895, G.coatOf_5149);
}
// applyCar 179946
Value f6374(Value load_46103) { Globals& G = *now_; if (missing(load_46103)) load_46103 = Value(true); 
(void)f6368();
(void)call(G.mineNow_6056, undefined, nullptr, uint32_t(0));
if (truthy(load_46103)) {
(void)f6432();
}
Value car3_46104 = ({ Value t90017 = G.S36_6039; ({ const Value t90016 = ({ Value t90015 = get(G.S36_6039, NM(141), SITE(57477)); f6371(t90015, get(G.S36_6039, NM(1158), SITE(57478))); }); set(t90017, NM(1072), t90016, SITE(57479)); t90016; }); });
(void)({ Value t90021 = G.S36_6039; ({ const Value t90020 = ({ const Value t90018 = G.BIKE_6128; ({ const Value t90019[] = {get(G.S36_6039, NM(141), SITE(57480))}; invoke(t90018, NM(306), SITE(57481), t90019, uint32_t(1)); }); }); set(t90021, NM(1812), t90020, SITE(57482)); t90020; }); });
if (!truthy(get(G.S36_6039, NM(1847), SITE(57483)))) {
(void)({ const Value t90022 = G.store4_4778; ({ const Value t90023[] = {TX(2596), get(G.S36_6039, NM(141), SITE(57484))}; invoke(t90022, NM(200), SITE(57485), t90023, uint32_t(2)); }); });
}
(void)({ const Value t90024 = G.U_21; ({ const Value t90025[] = {get(get(G.S36_6039, NM(585), SITE(57486)), NM(1009), SITE(57487)), ({ Value t90026 = G.cars5_6017; element(t90026, get(G.S36_6039, NM(141), SITE(57488))); })}; invoke(t90024, NM(200), SITE(57489), t90025, uint32_t(2)); }); });
(void)({ Value t90028 = G.mini_6027; ({ const Value t90027 = call(G.sideWant_6235, undefined, nullptr, uint32_t(0)); set(t90028, NM(2384), t90027, SITE(57490)); t90027; }); });
for (Walk t90029(listed({G.tach_6025, G.mini_6027, G.chan_6026, G.traces2_6028, G.cyl_6029})); t90029.next();) { Value g_46105 = t90029.now();
(void)({ const Value t90030 = g_46105; ({ const Value t90031[] = {car3_46104, get(get(car3_46104, NM(2195), SITE(57491)), NM(1923), SITE(57492))}; invoke(t90030, NM(2385), SITE(57493), t90031, uint32_t(2)); }); });
}
(void)({ Value t90033 = G.chan_6026; ({ const Value t90032 = (truthy(get(get(G.mini_6027, NM(78), SITE(57495)), NM(4), SITE(57496))) ? get(G.mini_6027, NM(469), SITE(57494)) : null); set(t90033, NM(2386), t90032, SITE(57497)); t90032; }); });
(void)({ const Value t90034 = G.curve7_6030; ({ const Value t90035[] = {car3_46104, get(car3_46104, NM(2003), SITE(57498)), get(car3_46104, NM(2382), SITE(57499))}; invoke(t90034, NM(200), SITE(57500), t90035, uint32_t(3)); }); });
(void)({ const Value t90036 = G.strip4_6031; ({ const Value t90037[] = {get(G.S36_6039, NM(141), SITE(57501)), car3_46104, get(car3_46104, NM(1471), SITE(57502))}; invoke(t90036, NM(2385), SITE(57503), t90037, uint32_t(3)); }); });
(void)({ const Value t90038 = G.stage_6032; ({ const Value t90039[] = {get(G.S36_6039, NM(141), SITE(57504)), car3_46104}; invoke(t90038, NM(2385), SITE(57505), t90039, uint32_t(2)); }); });
(void)({ Value t90042 = ({ const Value t90040[] = {TX(4808)}; call(G.__6012, undefined, t90040, uint32_t(1)); }); ({ const Value t90041 = get(car3_46104, NM(65), SITE(57506)); set(t90042, NM(84), t90041, SITE(57507)); t90041; }); });
(void)({ Value t90047 = ({ const Value t90045[] = {TX(4809)}; call(G.__6012, undefined, t90045, uint32_t(1)); }); ({ const Value t90046 = (truthy(({ const Value t90044 = get(G.S36_6039, NM(1847), SITE(57512)); !truthy(t90044) ? t90044 : Value(!truthy(get(get(G.S36_6039, NM(1847), SITE(57513)), NM(2043), SITE(57514)))); })) ? ({ const Value t90043 = G.runs4_6338; invoke(t90043, NM(82), SITE(57508), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_6039, NM(1158), SITE(57510)), TX(2859)) || equal(get(G.S36_6039, NM(1158), SITE(57511)), TX(39))) ? TX(2) : get(car3_46104, NM(1909), SITE(57509)))); set(t90047, NM(84), t90046, SITE(57515)); t90046; }); });
(void)({ const Value t90048 = get(G.body2_6013, NM(18), SITE(57516)); ({ const Value t90049[] = {TX(4810), Value(!!truthy(get(G.S36_6039, NM(1847), SITE(57517))))}; invoke(t90048, NM(19), SITE(57518), t90049, uint32_t(2)); }); });
(void)({ const Value t90050 = get(G.body2_6013, NM(18), SITE(57519)); ({ const Value t90051[] = {TX(4811), Value(!truthy(get(get(G.S36_6039, NM(585), SITE(57520)), NM(65), SITE(57521))))}; invoke(t90050, NM(19), SITE(57522), t90051, uint32_t(2)); }); });
if (({ Value t90052 = G.wasCar_6237; !equal(t90052, get(G.S36_6039, NM(141), SITE(57523))); })) {
{
if (less(G.wasCar_6237, Value(0.0), 3)) {
(void)call(G.showName_6238, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_6237 = get(G.S36_6039, NM(141), SITE(57524)));
}
}
if ((!equal(get(G.S36_6039, NM(1158), SITE(57525)), TX(2859)) && G.handSelf_6134)) {
{
(void)(G.handSelf_6134 = false);
(void)({ const Value t90053[] = {Value(false)}; call(G.hand6_6135, undefined, t90053, uint32_t(1)); });
}
}
if (truthy(load_46103)) {
{
(void)f6376(car3_46104);
(void)call(G.parkIt_6150, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t90054 = G.host3_6020; ({ const Value t90055[] = {TX(3165), made(SHAPE(1093), {get(get(car3_46104, NM(2195), SITE(57526)), NM(905), SITE(57527)), get(get(car3_46104, NM(2195), SITE(57528)), NM(326), SITE(57529))})}; invoke(t90054, NM(2387), SITE(57530), t90055, uint32_t(2)); }); });
(void)({ const Value t90056 = G.host3_6020; ({ const Value t90057[] = {TX(4812), made(SHAPE(1094), {get(car3_46104, NM(2195), SITE(57531)), get(car3_46104, NM(2376), SITE(57532))})}; invoke(t90056, NM(2387), SITE(57533), t90057, uint32_t(2)); }); });
}
}
(void)f6382();
(void)f6390();
(void)f6422();
return undefined;
}
Value w6374(const Call& c) { (void)c;  return Value(f6374(c[0])); }
// function 182756
Value w6440(const Call& c) { (void)c;   const Value used_46297 = c.fn->held_()[0];  Value n3_46305 = c[0]; 
return Value(!truthy(({ const Value t91062 = used_46297; ({ const Value t91063[] = {n3_46305}; invoke(t91062, NM(306), SITE(58621), t91063, uint32_t(1)); }); })));
}
// greetings 183398
Value f6455(Value again4_46405) { Globals& G = *now_; if (missing(again4_46405)) again4_46405 = Value(false); 
if (truthy(G.hello_6240)) {
return undefined;
}
Value runs5_46406 = get(G.S36_6039, NM(2406), SITE(59608));
if (truthy(runs5_46406)) {
{
(void)({ const Value t91888[] = {Value(0.0)}; call(G.setGas_6100, undefined, t91888, uint32_t(1)); });
(void)({ const Value t91889[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t91889, uint32_t(1)); });
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6202, undefined, nullptr, uint32_t(0));
(void)({ const Value t91890[] = {Value(false)}; call(G.horn2_6158, undefined, t91890, uint32_t(1)); });
(void)({ const Value t91891 = G.rum_6355; invoke(t91891, NM(553), SITE(59609), nullptr, uint32_t(0)); });
(void)({ const Value t91892 = G.host3_6020; ({ const Value t91893[] = {Value(true)}; invoke(t91892, NM(1483), SITE(59610), t91893, uint32_t(1)); }); });
}
}

(void)(G.hello_6240 = ({ const Value t91894[] = {({ const Value t91895[] = {TX(5098)}; call(G.__6012, undefined, t91895, uint32_t(1)); }), made(SHAPE(1118), {again4_46405, Value((!truthy(again4_46405) && !!truthy(({ const Value t91896 = G.store4_4778; ({ const Value t91897[] = {TX(5099), Value(0.0)}; invoke(t91896, NM(197), SITE(59611), t91897, uint32_t(2)); }); })))), G.LANDS6_4965, G.PADPIC_6286, Value(function(w6457, "still", 0, {}, 2)), ({ Obj* t91898 = object(2); accessor(t91898, NM(2491), Value(function(w6458, "angle", 0, {}, 0)), false); t91898->put(NM(547), Value(function(w6459, "ask", 0, {}, 0))); Value{t91898}; }), Value(function(w6460, "pad", 0, {}, 2)), Value(function(w6461, "moved", 0, {}, 2)), Value(function(w6462, "done", 1, {runs5_46406}, 0))})}; construct(G.Hello_5003, t91894, uint32_t(2)); }));
return undefined;
}
// chief 24
Value w6478(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_228;
}
// a2 473
double f6529(Value hz_46545, double dt_46539) { 
return (1.0 - std::exp((((-6.2832) * num(hz_46545)) * dt_46539)));
}
// function 1016
Value w6621(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46862 = c.fn->held_()[0]; const Value G17_46845 = c.fn->held_()[1]; const double cw_46883 = num(c.fn->held_()[2]); const Value more8_46888 = c.fn->held_()[3]; const double y2_46882 = num(c.fn->held_()[4]); const Value h4_46843 = c.fn->held_()[5]; const double fz_46884 = num(c.fn->held_()[6]); const Value grey2_46849 = c.fn->held_()[7];  Value q2_46891 = c[0]; Value i_46892 = c[1]; 
return ({ const Value t93126[] = {x_46862, q2_46891, add(add(get(G17_46845, NM(7), SITE(60816)), Value(cw_46883)), Value(6.0)), Value((truthy(({ const bool t93127 = less(lengthOf(more8_46888, SITE(60817)), Value(2.0), 0); t93127 ? Value(t93127) : i_46892; })) ? y2_46882 : (num(h4_46843) - 70.0))), Value(fz_46884), grey2_46849}; call(G.figure_97, undefined, t93126, uint32_t(6)); });
}
// back 4883
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value p_49054 = c[0]; Value S37_49055 = c[1]; 
(void)({ const Value t97862 = p_49054; ({ const Value t97863[] = {Value(0.0), Value(0.0), Value(100.0), TX(5881)}; invoke(t97862, NM(262), SITE(63836), t97863, uint32_t(4)); }); });
(void)({ const Value t97864 = p_49054; ({ const Value t97865[] = {Value(0.0), Value(0.0), Value(98.0), TX(3849), TX(5882)}; invoke(t97864, NM(838), SITE(63837), t97865, uint32_t(5)); }); });
(void)({ const Value t97866 = p_49054; ({ const Value t97867[] = {S37_49055, get(S37_49055, NM(24), SITE(63838)), get(S37_49055, NM(251), SITE(63839)), Value(93.0), Value(5.0), TX(391)}; invoke(t97866, NM(1047), SITE(63840), t97867, uint32_t(6)); }); });
(void)({ const Value t97868 = p_49054; ({ const Value t97869[] = {S37_49055, Value(95.0), made(SHAPE(921), {listed({TX(507), TX(5883), TX(5884)})})}; invoke(t97868, NM(2583), SITE(63841), t97869, uint32_t(3)); }); });
(void)({ const Value t97870 = p_49054; ({ const Value t97871[] = {S37_49055, Value(71.0), Value(13.0), TX(507), made(SHAPE(1163), {G.DIN_159, TX(391)})}; invoke(t97870, NM(2584), SITE(63842), t97871, uint32_t(5)); }); });
(void)({ const Value t97872 = p_49054; ({ const Value t97873[] = {add(TX(5532), get(S37_49055, NM(2585), SITE(63843))), Value(0.0), Value((-36.0)), Value(8.0), TX(5885)}; invoke(t97872, NM(109), SITE(63844), t97873, uint32_t(5)); }); });
return undefined;
}
// pos 6582
Value w7119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49803 = c[0]; Value r_49804 = c[1]; 
return listed({({ const Value t100420 = self; ({ const Value t100421[] = {({ const Value t100422[] = {Value((num(r_49804) / num(get(S37_49803, NM(251), SITE(65466)))))}; call(G.clamp2_128, undefined, t100422, uint32_t(1)); })}; invoke(t100420, NM(114), SITE(65467), t100421, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// function 6750
Value w7136(const Call& c) { (void)c;   const Value v_49879 = c.fn->held_()[0]; const Value S37_49877 = c.fn->held_()[1];  Value f3_49881 = c[0]; 
return (truthy(({ const Value t100671 = v_49879; ({ const Value t100672[] = {f3_49881}; invoke(t100671, NM(225), SITE(65643), t100672, uint32_t(1)); }); })) ? (less(f3_49881, get(S37_49877, NM(24), SITE(65642)), 3) ? TX(5593) : TX(6402)) : Value(0.0));
}
// put7 7208
double f7173(Value i_50133, Value p2_50134, Value few2_50128, bool on13_50123, Value all6_50122, Value x_50119, double y_50126) { 
if (truthy(({ const Value t101304 = few2_50128; !truthy(t101304) ? t101304 : Value(!truthy(({ const bool t101303 = on13_50123; !t101303 ? Value(t101303) : ({ const Value t101302 = element(i_50133, 1.0); truthy(t101302) ? t101302 : all6_50122; }); }))); }))) {
return 0.0;
}
(void)({ const Value t101307 = (truthy(({ const bool t101306 = on13_50123; !t101306 ? Value(t101306) : ({ const Value t101305 = element(i_50133, 1.0); truthy(t101305) ? t101305 : all6_50122; }); })) ? element(i_50133, 2.0) : TX(6419)); set(x_50119, NM(27), t101307, SITE(66364)); t101307; });
(void)({ const Value t101308 = x_50119; ({ const Value t101309[] = {element(i_50133, 0.0), p2_50134, Value(y_50126)}; invoke(t101308, NM(33), SITE(66365), t101309, uint32_t(3)); }); });
return 1.0;
}
// v 7357
Value w7195(const Call& c) { (void)c;     Value t_50224 = c[0]; 
return ({ const Value t101466 = get(t_50224, NM(1994), SITE(66523)); truthy(t101466) ? t101466 : Value(0.0); });
}
// function 7998
Value w7279(const Call& c) { (void)c;   const Value n3_50545 = c.fn->held_()[0]; const Value glow4_50534 = c.fn->held_()[1];  Value a2_50546 = c[0]; Value i_50547 = c[1]; 
return Value(Jmax(num(a2_50546), ((num(element(n3_50545, i_50547)) * num(glow4_50534)) * 0.92)));
}
// constructor 8686
Value w7364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103153 = null; set(self, NM(153), t103153, SITE(68140)); t103153; });
(void)({ const double t103154 = 0.0; set(self, NM(2481), Value(t103154), SITE(68141)); t103154; });
(void)({ const double t103155 = 0.0; set(self, NM(1311), Value(t103155), SITE(68142)); t103155; });
(void)({ const double t103156 = 0.0; set(self, NM(794), Value(t103156), SITE(68143)); t103156; });
(void)({ const Value t103157 = Value(array()); set(self, NM(486), t103157, SITE(68144)); t103157; });
(void)({ const double t103158 = 0.0; set(self, NM(1041), Value(t103158), SITE(68145)); t103158; });
return self;
}
// wantOf 8969
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51069 = c[0]; Value R5_51070 = c[1]; Value road6_51071 = c[2]; 
Value a2_51072 = ({ const Value t103474 = ({ Value t103471; t103471 = ({ const Value t103473 = ({ Value t103472 = G.USE_277; element(t103472, get(land2_51069, NM(50), SITE(68359))); }); if (t103473.none()) goto L103470; element(t103473, road6_51071); }); L103470: t103471; }); truthy(t103474) ? t103474 : Value(object()); }); Value b_51073 = ({ const Value t103476 = get(R5_51070, NM(2709), SITE(68360)); truthy(t103476) ? t103476 : ((equal(get(R5_51070, NM(434), SITE(68362)), Value(3.0)) && equal(road6_51071, TX(206))) ? made(SHAPE(1275), {Value(1.0)}) : ((equal(get(R5_51070, NM(434), SITE(68361)), Value(2.0)) && !equal(road6_51071, TX(206))) ? ({ Obj* t103475 = object(1); { const Name k_ = nameOf((equal(road6_51071, TX(61)) ? TX(2188) : TX(6548))); t103475->put(k_, Value(1.0)); } Value{t103475}; }) : null)); });
return (truthy(b_51073) ? b_51073 : a2_51072);
}
// soften 9097
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51105 = c[0]; Value css12_51106 = c[1]; Value poly2_51107 = c[2]; Value l_51108 = c[3]; Value soft9_51109 = c[4]; Value paint4_51110 = c[5]; Value name_51111 = c[6]; 
if (!truthy(({ const Value t103515 = G.POINTED_313; ({ const Value t103516[] = {name_51111}; invoke(t103515, NM(231), SITE(68382), t103516, uint32_t(1)); }); }))) {
{
for (Walk t103517((less(soft9_51109, Value(9.0), 1) ? G.MANY_312 : G.FEW2_311)); t103517.next();) { const Value t103518 = listOf(t103517.now()); Value e_51113 = element(t103518, 0.0); Value a2_51114 = element(t103518, 1.0);
{
(void)({ const Value t103519 = c2_51105; invoke(t103519, NM(180), SITE(68383), nullptr, uint32_t(0)); });
{ double i_51115 = 0.0;
for (; ({ double t103521 = i_51115; less(Value(t103521), lengthOf(l_51108, SITE(68384)), 0); }); (void)(i_51115 = (i_51115 + 5.0))) {
(void)({ const Value t103522[] = {c2_51105, element(l_51108, i_51115), element(l_51108, (i_51115 + 1.0)), element(l_51108, (i_51115 + 2.0)), element(l_51108, (i_51115 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t103523 = (num(e_51113) * num(soft9_51109)); (t103523 / ((num(element(l_51108, (i_51115 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_51107, undefined, t103522, uint32_t(6)); });
} }
(void)({ const Value t103525 = ({ const Value t103524[] = {paint4_51110, a2_51114}; call(css12_51106, undefined, t103524, uint32_t(2)); }); set(c2_51105, NM(27), t103525, SITE(68385)); t103525; });
(void)({ const Value t103526 = c2_51105; invoke(t103526, NM(182), SITE(68386), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_51112 = ({ const Value t103527[] = {Value((std::ceil((num(soft9_51109) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_256, undefined, t103527, uint32_t(3)); });
{ double k_51116 = 0.0;
for (; less(Value(k_51116), n3_51112, 0); (k_51116 = (k_51116 + 1.0))) {
{
double e_51117 = ({ double t103529 = (truthy(double(i32(k_51116) & i32(1.0))) ? 1.0 : (-1.0)); (t103529 * (0.5 - (((k_51116 + 0.5) / 2.0) / num(n3_51112)))); });
(void)({ const Value t103530 = c2_51105; invoke(t103530, NM(180), SITE(68387), nullptr, uint32_t(0)); });
{ double i_51118 = 0.0;
for (; ({ double t103532 = i_51118; less(Value(t103532), lengthOf(l_51108, SITE(68388)), 0); }); (void)(i_51118 = (i_51118 + 5.0))) {
(void)({ const Value t103533[] = {c2_51105, element(l_51108, i_51118), ({ Value t103534 = element(l_51108, (i_51118 + 1.0)); add(t103534, Value(((e_51117 * num(soft9_51109)) * 1.25))); }), element(l_51108, (i_51118 + 2.0)), element(l_51108, (i_51118 + 3.0))}; call(poly2_51107, undefined, t103533, uint32_t(5)); });
} }
(void)({ const Value t103537 = ({ const Value t103535[] = {paint4_51110, ({ const Value t103536[] = {Value((((1.15 - (2.0 * std::fabs(e_51117))) * 3.6) / num(n3_51112))), Value(0.08), Value(0.8)}; call(G.clamp4_256, undefined, t103536, uint32_t(3)); })}; call(css12_51106, undefined, t103535, uint32_t(2)); }); set(c2_51105, NM(27), t103537, SITE(68389)); t103537; });
(void)({ const Value t103538 = c2_51105; invoke(t103538, NM(182), SITE(68390), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// za 9665
Value w7468(const Call& c) { (void)c;     Value p_51516 = c[0]; 
return ({ const Value t104292 = Value((num(p_51516) * 15.7)); ({ const Value t104293[] = {Value(2.0)}; invoke(t104292, NM(195), SITE(69004), t104293, uint32_t(1)); }); });
}
// function 10597
Value w7527(const Call& c) { Globals& G = *now_; (void)c;   const Value t_51699 = c.fn->held_()[0]; const Value G17_51700 = c.fn->held_()[1]; const Value world_51698 = c.fn->held_()[2]; const Value key7_51702 = c.fn->held_()[3]; const Value n3_51701 = c.fn->held_()[4];  Value __51704 = c[0]; Value e_51705 = c[1]; 
double a2_51706 = std::ceil((num(add(get(t_51699, NM(78), SITE(69203)), Value(170.0))) / num(G17_51700))); double b_51707 = std::floor(((num(get(t_51699, NM(76), SITE(69204))) - 190.0) / num(G17_51700)));
return Value(std::floor((a2_51706 + (((b_51707 - a2_51706) * num(({ Value t104551 = add(e_51705, Value(0.2)); add(t104551, Value((0.6 * num(({ const Value t104550[] = {get(world_51698, NM(137), SITE(69205)), add(Value(1990.0), e_51705), key7_51702, Value(double(i32(num(get(t_51699, NM(78), SITE(69206)))) | i32(0.0)))}; call(G.hash_260, undefined, t104550, uint32_t(4)); }))))); }))) / num(n3_51701)))));
}
// restore 11764
Value w7575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
if (truthy(lengthOf(G.stack_484, SITE(69345)))) {
{
(void)(G.ky_483 = ({ const Value t104779 = G.stack_484; invoke(t104779, NM(223), SITE(69346), nullptr, uint32_t(0)); }));
(void)(G.kx_482 = ({ const Value t104780 = G.stack_484; invoke(t104780, NM(223), SITE(69347), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t104781 = get(G.P2_472, NM(40), SITE(69348)); ({ const Value t104782[] = {self}; invoke(t104781, NM(237), SITE(69349), t104782, uint32_t(1)); }); });
return undefined;
}
// over 12671
Value w7643(const Call& c) { (void)c;     Value terrace4_52277 = c[0]; 
return Value(function(w7644, "", 9, {terrace4_52277}, 2));
}
// function 12671
Value w7644(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_52277 = c.fn->held_()[0];  Value K_52278 = c[0]; Value n3_52279 = c[1]; Value z_52280 = c[2]; Value i0_52281 = c[3]; Value N8_52282 = c[4]; Value x02_52283 = c[5]; Value dx_52284 = c[6]; Value SP_52285 = c[7]; Value Y_52286 = c[8]; 
if (truthy(({ const bool t105760 = equal(z_52280, Value(150.0)); !t105760 ? Value(t105760) : ({ const Value t105759 = get(({ Value t105757 = get(K_52278, NM(400), SITE(70065)); element(t105757, get(K_52278, NM(401), SITE(70066))); }), NM(64), SITE(70067)); truthy(t105759) ? t105759 : get(({ Value t105758 = get(K_52278, NM(400), SITE(70068)); element(t105758, get(K_52278, NM(403), SITE(70069))); }), NM(64), SITE(70070)); }); }))) {
(void)f206(K_52278, i0_52281, N8_52282, x02_52283, dx_52284, SP_52285, Y_52286);
}
if (truthy(({ const bool t105764 = equal(z_52280, Value(95.0)); !t105764 ? Value(t105764) : ({ const Value t105763 = get(({ Value t105761 = get(K_52278, NM(400), SITE(70071)); element(t105761, get(K_52278, NM(401), SITE(70072))); }), NM(64), SITE(70073)); truthy(t105763) ? t105763 : get(({ Value t105762 = get(K_52278, NM(400), SITE(70074)); element(t105762, get(K_52278, NM(403), SITE(70075))); }), NM(64), SITE(70076)); }); }))) {
(void)f215(K_52278, i0_52281, N8_52282, x02_52283, dx_52284, SP_52285, Y_52286);
}
Value R5_52287 = ({ const Value t105765[] = {K_52278}; call(G.river_535, undefined, t105765, uint32_t(1)); });
if (!truthy(R5_52287)) {
return undefined;
}
if (equal(z_52280, Value(53.0))) {
{
double G17_52312 = 44.0; double m3_52313 = ({ Value t105766 = get(K_52278, NM(202), SITE(70077)); (num(t105766) / num(add(Value(54.0), get(K_52278, NM(314), SITE(70078))))); });
{ Box* i_52314 = box(Value(std::floor(((num(get(K_52278, NM(78), SITE(70079))) - 110.0) / G17_52312))));
for (bool t105767 = false;; t105767 = true) { if (t105767) { i_52314 = box(i_52314->v); (i_52314->v = Value((num(i_52314->v) + 1.0)));
 } if (!({ Value t105768 = i_52314->v; less(t105768, Value(std::ceil((num(add(get(K_52278, NM(78), SITE(70080)), Value(200.0))) / G17_52312))), 2); })) break;
{
double X_52315 = (num(add(i_52314->v, Value(0.5))) * G17_52312);
if ((({ Value t105770 = ({ const Value t105769[] = {K_52278, Value((X_52315 + 27.0))}; call(G.PX0_540, undefined, t105769, uint32_t(2)); }); less(t105770, Value((num(get(get(K_52278, NM(113), SITE(70081)), NM(7), SITE(70082))) - 20.0)), 0); }) || ({ Value t105772 = ({ const Value t105771[] = {K_52278, Value((X_52315 - 27.0))}; call(G.PX0_540, undefined, t105771, uint32_t(2)); }); less(t105772, add(get(K_52278, NM(327), SITE(70083)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t105781 = ({ const bool t105778 = (less(({ const Value t105773[] = {get(get(K_52278, NM(150), SITE(70084)), NM(137), SITE(70085)), Value(X_52315)}; call(terrace4_52277, undefined, t105773, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t105774 = get(K_52278, NM(150), SITE(70086)); ({ const Value t105775[] = {Value(X_52315), Value(function(w7645, "", 1, {}, 2))}; invoke(t105774, NM(329), SITE(70087), t105775, uint32_t(2)); }); }), Value(0.9), 0)); t105778 ? Value(t105778) : ({ const Value t105776 = get(K_52278, NM(218), SITE(70088)); ({ const Value t105777[] = {Value(function(w7646, "", 1, {Value(X_52315)}, 2))}; invoke(t105776, NM(56), SITE(70089), t105777, uint32_t(1)); }); }); }); truthy(t105781) ? t105781 : Value(!truthy(({ const Value t105779 = K_52278; ({ const Value t105780[] = {Value(X_52315), Value(45.0)}; invoke(t105779, NM(332), SITE(70090), t105780, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t105785 = made(SHAPE(1106), {i_52314->v}); f219(K_52278, t105785, made(SHAPE(1288), {Value(m3_52313), Value(X_52315), Value(54.0), Value(function(w7647, "r", 1, {K_52278, Value(reinterpret_cast<uint64_t>(i_52314), 0)}, 2)), ({ const Value t105782[] = {K_52278, Value(X_52315)}; call(G.ground2_541, undefined, t105782, uint32_t(2)); }), ({ const Value t105783 = K_52278; ({ const Value t105784[] = {get(K_52278, NM(49), SITE(70091)), Value(0.8)}; invoke(t105783, NM(263), SITE(70092), t105784, uint32_t(2)); }); }), Value(function(w7648, "fill", 1, {K_52278}, 2))})); });
}
} }
return undefined;
}
}
const Value t105786 = K_52278; needObject(t105786); Value c2_52288 = get(t105786, NM(160), SITE(70093)); Value L3_52289 = get(t105786, NM(192), SITE(70094)); Value world_52290 = get(t105786, NM(150), SITE(70095)); Value land2_52291 = get(t105786, NM(79), SITE(70096)); Value PX_52292 = get(t105786, NM(323), SITE(70097)); Value PY_52293 = get(t105786, NM(324), SITE(70098)); Value css12_52294 = get(t105786, NM(263), SITE(70099)); Value mixc17_52295 = get(t105786, NM(264), SITE(70100)); Value tone3_52296 = get(t105786, NM(313), SITE(70101)); Value box10_52297 = get(t105786, NM(113), SITE(70102)); Value right_52298 = get(t105786, NM(327), SITE(70103)); Value f3_52299 = get(t105786, NM(202), SITE(70104)); Value dz_52300 = get(t105786, NM(314), SITE(70105)); double doy_52301 = Jmod(num(({ Value t105787 = get(world_52290, NM(377), SITE(70106)); add(t105787, Value((num(get(get(K_52278, NM(152), SITE(70107)), NM(153), SITE(70108))) / 24.0))); })), 365.0);
if (((equal(z_52280, Value(900.0)) || equal(z_52280, Value(1800.0))) || equal(z_52280, Value(480.0)))) {
{
double z2_52320 = (equal(z_52280, Value(1800.0)) ? 900.0 : (equal(z_52280, Value(900.0)) ? 480.0 : 260.0)); double W9_52321 = (equal(z_52280, Value(1800.0)) ? 300.0 : (equal(z_52280, Value(900.0)) ? 150.0 : 90.0)); double a2_52322 = (std::floor(((num(i0_52281) * num(dx_52284)) / W9_52321)) - 1.0); double b_52323 = (std::ceil(((num(add(i0_52281, N8_52282)) * num(dx_52284)) / W9_52321)) + 1.0); double dx2_52325 = ((num(get(K_52278, NM(1506), SITE(70109))) * z2_52320) / num(f3_52299)); Value vine2_52327 = ({ const Value t105788[] = {Value(doy_52301)}; call(G.VINES_539, undefined, t105788, uint32_t(1)); }); double wide4_52328 = (((equal(z_52280, Value(480.0)) && !truthy(get(({ Value t105789 = get(K_52278, NM(400), SITE(70110)); element(t105789, get(K_52278, NM(401), SITE(70111))); }), NM(1901), SITE(70112)))) && !truthy(get(({ Value t105790 = get(K_52278, NM(400), SITE(70113)); element(t105790, get(K_52278, NM(403), SITE(70114))); }), NM(1901), SITE(70115)))) ? 0.4 : 0.9);
{ Box* i_52333 = box(Value(a2_52322));
for (bool t105791 = false;; t105791 = true) { if (t105791) { i_52333 = box(i_52333->v); (i_52333->v = Value((num(i_52333->v) + 1.0)));
 } if (!less(i_52333->v, Value(b_52323), 2)) break;
{
double X_52334 = (num(i_52333->v) * W9_52321);
if ((less(f7651(0.0, world_52290, i_52333, n3_52279), Value(wide4_52328), 1) || !truthy(({ const Value t105792 = world_52290; ({ const Value t105793[] = {Value((X_52334 + (W9_52321 / 2.0))), Value(function(w7652, "", 1, {}, 2))}; invoke(t105792, NM(329), SITE(70116), t105793, uint32_t(2)); }); })))) {
continue;
}
double xb_52336 = (X_52334 + (W9_52321 * (0.82 + (0.18 * num(f7651(1.0, world_52290, i_52333, n3_52279)))))); double top4_52337 = (equal(z_52280, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7651(2.0, world_52290, i_52333, n3_52279))))); double low9_52338 = (equal(z_52280, Value(480.0)) ? 0.6 : 0.97); Value L1_52339 = ({ const Value t105794[] = {Value(X_52334), z_52280}; call(PX_52292, undefined, t105794, uint32_t(2)); }); Value R1_52340 = ({ const Value t105795[] = {Value(xb_52336), z_52280}; call(PX_52292, undefined, t105795, uint32_t(2)); }); Value l2_52341 = ({ const Value t105796[] = {Value(X_52334), Value(z2_52320)}; call(PX_52292, undefined, t105796, uint32_t(2)); }); Value r22_52342 = ({ const Value t105797[] = {Value(xb_52336), Value(z2_52320)}; call(PX_52292, undefined, t105797, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_52340), num(r22_52342))), get(box10_52297, NM(7), SITE(70117)), 0) || less(Value(Jmin(num(L1_52339), num(l2_52341))), right_52298, 1))) {
continue;
}
Value ya_52343 = f7649(X_52334, dx_52284, i0_52281, N8_52282, Y_52286); Value yb_52344 = f7649(xb_52336, dx_52284, i0_52281, N8_52282, Y_52286); Value yc_52345 = f7650(X_52334, PY_52293, land2_52291, n3_52279, f3_52299, dx2_52325, z2_52320); Value yd_52346 = f7650(xb_52336, PY_52293, land2_52291, n3_52279, f3_52299, dx2_52325, z2_52320);
if ((less(yc_52345, add(ya_52343, Value(5.0)), 0) || less(yd_52346, add(yb_52344, Value(5.0)), 0))) {
continue;
}
Value q2_52347 = ({ const Value t105798 = K_52278; ({ const Value t105799[] = {({ const Value t105800 = L3_52289; ({ const Value t105801[] = {({ const Value t105802[] = {Value(double(i32((num(f7651(3.0, world_52290, i_52333, n3_52279)) * 3.0)) | i32(0.0)))}; call(vine2_52327, undefined, t105802, uint32_t(1)); })}; invoke(t105800, NM(297), SITE(70118), t105801, uint32_t(1)); }); })}; invoke(t105798, NM(310), SITE(70119), t105799, uint32_t(1)); }); }); Value col_52348 = ({ const Value t105803[] = {z_52280, q2_52347}; call(tone3_52296, undefined, t105803, uint32_t(2)); });
(void)({ const Value t105804 = c2_52288; invoke(t105804, NM(180), SITE(70120), nullptr, uint32_t(0)); });
for (Walk t105805(listed({listed({Value(0.0), Value(top4_52337)}), listed({Value(0.5), Value((top4_52337 - 0.05))}), listed({Value(1.0), Value((top4_52337 + 0.05))}), listed({Value(1.0), Value(low9_52338)}), listed({Value(0.0), Value(low9_52338)})})); t105805.next();) { const Value t105806 = listOf(t105805.now()); Value u_52356 = element(t105806, 0.0); Value v_52357 = element(t105806, 1.0);
(void)({ const Value t105807 = c2_52288; ({ Arr* t105808 = array(1); spread(t105808, f7653(u_52356, v_52357, L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105808r = invoke(t105807, NM(186), SITE(70121), t105808->a, uint32_t(t105808->n)); keep(t105808); t105808r; }); });
}
(void)({ const Value t105809 = c2_52288; invoke(t105809, NM(185), SITE(70122), nullptr, uint32_t(0)); });
(void)({ const Value t105811 = ({ const Value t105810[] = {col_52348, Value(0.95)}; call(css12_52294, undefined, t105810, uint32_t(2)); }); set(c2_52288, NM(27), t105811, SITE(70123)); t105811; });
(void)({ const Value t105812[] = {Value(function(w7654, "", 0, {c2_52288}, 2))}; call(G.plain_506, undefined, t105812, uint32_t(1)); });
double w_52350 = std::fabs((num(R1_52340) - num(L1_52339))); Value k_52351 = ({ const Value t105813[] = {Value(Jround((w_52350 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_256, undefined, t105813, uint32_t(3)); });
(void)({ const Value t105814 = c2_52288; invoke(t105814, NM(180), SITE(70124), nullptr, uint32_t(0)); });
{ double e_52358 = 1.0;
for (; less(Value(e_52358), k_52351, 0); (e_52358 = (e_52358 + 1.0))) {
{
double u_52359 = (e_52358 / num(k_52351));
(void)({ const Value t105816 = c2_52288; ({ Arr* t105817 = array(1); spread(t105817, f7653(Value(u_52359), Value(top4_52337), L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105817r = invoke(t105816, NM(187), SITE(70125), t105817->a, uint32_t(t105817->n)); keep(t105817); t105817r; }); });
(void)({ const Value t105818 = c2_52288; ({ Arr* t105819 = array(1); spread(t105819, f7653(Value((u_52359 + (0.04 * (num(f7651(4.0, world_52290, i_52333, n3_52279)) - 0.5)))), Value(low9_52338), L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105819r = invoke(t105818, NM(186), SITE(70126), t105819->a, uint32_t(t105819->n)); keep(t105819); t105819r; }); });
}
} }
(void)({ const Value t105822 = ({ const Value t105820[] = {({ const Value t105821[] = {col_52348, get(L3_52289, NM(79), SITE(70127)), Value(0.55)}; call(mixc17_52295, undefined, t105821, uint32_t(3)); }), Value(0.55)}; call(css12_52294, undefined, t105820, uint32_t(2)); }); set(c2_52288, NM(179), t105822, SITE(70128)); t105822; });
(void)({ const double t105823 = 0.8; set(c2_52288, NM(183), Value(t105823), SITE(70129)); t105823; });
(void)({ const Value t105824 = c2_52288; invoke(t105824, NM(184), SITE(70130), nullptr, uint32_t(0)); });
if ((equal(z_52280, Value(900.0)) && less(f7651(5.0, world_52290, i_52333, n3_52279), Value(0.75), 0))) {
{
(void)({ const Value t105825 = c2_52288; invoke(t105825, NM(180), SITE(70131), nullptr, uint32_t(0)); });
for (Walk t105826(listed({Value(0.42), Value(0.7)})); t105826.next();) { Value v_52360 = t105826.now();
{
(void)({ const Value t105827 = c2_52288; ({ Arr* t105828 = array(1); spread(t105828, f7653(Value(0.0), v_52360, L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105828r = invoke(t105827, NM(187), SITE(70132), t105828->a, uint32_t(t105828->n)); keep(t105828); t105828r; }); });
(void)({ const Value t105829 = c2_52288; ({ Arr* t105830 = array(1); spread(t105830, f7653(Value(0.5), add(v_52360, Value((0.03 * num(f7651(6.0, world_52290, i_52333, n3_52279))))), L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105830r = invoke(t105829, NM(186), SITE(70133), t105830->a, uint32_t(t105830->n)); keep(t105830); t105830r; }); });
(void)({ const Value t105831 = c2_52288; ({ Arr* t105832 = array(1); spread(t105832, f7653(Value(1.0), v_52360, L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105832r = invoke(t105831, NM(186), SITE(70134), t105832->a, uint32_t(t105832->n)); keep(t105832); t105832r; }); });
}
}
(void)({ const Value t105837 = ({ const Value t105833[] = {({ const Value t105834[] = {z_52280, ({ const Value t105835 = L3_52289; ({ const Value t105836[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t105835, NM(297), SITE(70135), t105836, uint32_t(1)); }); })}; call(tone3_52296, undefined, t105834, uint32_t(2)); }), Value(0.8)}; call(css12_52294, undefined, t105833, uint32_t(2)); }); set(c2_52288, NM(179), t105837, SITE(70136)); t105837; });
(void)({ const double t105838 = 1.0; set(c2_52288, NM(183), Value(t105838), SITE(70137)); t105838; });
(void)({ const Value t105839 = c2_52288; invoke(t105839, NM(184), SITE(70138), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_52280, Value(260.0))) {
return undefined;
}
Value top3_52302 = Value(array()); double step4_52303 = 8.0;
bool any2_52304 = false;
{ double i_52361 = std::floor((num(({ Value t105844 = get(K_52278, NM(78), SITE(70139)); add(t105844, Value((({ double t105843 = ({ double t105842 = (num(get(box10_52297, NM(7), SITE(70140))) - 20.0); (t105842 - num(({ const Value t105841[] = {get(K_52278, NM(78), SITE(70141)), Value(300.0)}; call(PX_52292, undefined, t105841, uint32_t(2)); }))); }); (t105843 * num(add(Value(300.0), dz_52300))); }) / num(f3_52299)))); })) / step4_52303)); Value x_52362 = Value((-9000000000.0));
for (; ({ Value t105845 = x_52362; less(t105845, add(right_52298, Value(20.0)), 2); }); (i_52361 = (i_52361 + 1.0))) {
{
(void)(x_52362 = ({ const Value t105846[] = {Value((i_52361 * step4_52303)), Value(300.0)}; call(PX_52292, undefined, t105846, uint32_t(2)); }));
Value zf_52363 = Value(300.0);
{ double e_52366 = 0.0;
for (; (e_52366 < 2.0); (e_52366 = (e_52366 + 1.0))) {
{
Value X2_52367 = ({ Value t105851 = get(K_52278, NM(78), SITE(70142)); add(t105851, Value((({ double t105850 = ({ Value t105849 = x_52362; (num(t105849) - num(({ const Value t105848[] = {get(K_52278, NM(78), SITE(70143)), Value(30.0)}; call(PX_52292, undefined, t105848, uint32_t(2)); }))); }); (t105850 * num(add(zf_52363, dz_52300))); }) / num(f3_52299)))); });
(void)(zf_52363 = ({ const Value t105852[] = {world_52290, X2_52367}; call(G.far2_543, undefined, t105852, uint32_t(2)); }));
}
} }
Value X_52364 = ({ Value t105856 = get(K_52278, NM(78), SITE(70144)); add(t105856, Value((({ double t105855 = ({ Value t105854 = x_52362; (num(t105854) - num(({ const Value t105853[] = {get(K_52278, NM(78), SITE(70145)), Value(30.0)}; call(PX_52292, undefined, t105853, uint32_t(2)); }))); }); (t105855 * num(add(zf_52363, dz_52300))); }) / num(f3_52299)))); }); Value y_52365 = ({ const Value t105857[] = {get(R5_52287, NM(449), SITE(70146)), zf_52363}; call(PY_52293, undefined, t105857, uint32_t(2)); });
if (less(zf_52363, Value(84.0), 1)) {
(void)(any2_52304 = true);
}
(void)({ const Value t105858 = top3_52302; ({ const Value t105859[] = {listed({x_52362, y_52365, X_52364})}; invoke(t105858, NM(2), SITE(70147), t105859, uint32_t(1)); }); });
}
} }
if (!any2_52304) {
return undefined;
}
Value y12_52305 = ({ const Value t105860[] = {get(R5_52287, NM(449), SITE(70148)), Value(78.0)}; call(PY_52293, undefined, t105860, uint32_t(2)); }); double y02_52306 = num(({ const Value t105861 = global(NM(14), SITE(70149)); ({ Arr* t105862 = array(1); spread(t105862, ({ const Value t105863 = top3_52302; ({ const Value t105864[] = {Value(function(w7655, "", 1, {}, 2))}; invoke(t105863, NM(16), SITE(70150), t105864, uint32_t(1)); }); })); const Value t105862r = invoke(t105861, NM(252), SITE(70151), t105862->a, uint32_t(t105862->n)); keep(t105862); t105862r; }); })); Value g_52307 = ({ const Value t105865 = c2_52288; ({ const Value t105866[] = {Value(0.0), Value(y02_52306), Value(0.0), Value(Jmax(num(y12_52305), (y02_52306 + 4.0)))}; invoke(t105865, NM(295), SITE(70152), t105866, uint32_t(4)); }); }); Value slope2_52308 = ({ const Value t105867[] = {({ const Value t105868[] = {Value(500.0)}; call(tone3_52296, undefined, t105868, uint32_t(1)); }), get(L3_52289, NM(79), SITE(70153)), Value(0.35)}; call(mixc17_52295, undefined, t105867, uint32_t(3)); }); Value sky2_52309 = ({ const Value t105869[] = {get(L3_52289, NM(13), SITE(70154)), get(L3_52289, NM(303), SITE(70155)), Value(0.55)}; call(mixc17_52295, undefined, t105869, uint32_t(3)); }); Value body3_52310 = ({ const Value t105870 = get(R5_52287, NM(318), SITE(70156)); truthy(t105870) ? t105870 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_52311 = ({ const Value t105871[] = {sky2_52309, ({ const Value t105872 = L3_52289; ({ const Value t105873[] = {body3_52310}; invoke(t105872, NM(297), SITE(70157), t105873, uint32_t(1)); }); }), Value((truthy(get(R5_52287, NM(318), SITE(70158))) ? 0.62 : 0.45))}; call(mixc17_52295, undefined, t105871, uint32_t(3)); });
(void)({ const Value t105874 = g_52307; ({ const Value t105875[] = {Value(0.0), ({ const Value t105876[] = {({ const Value t105877[] = {slope2_52308, deep4_52311, Value((truthy(get(R5_52287, NM(318), SITE(70159))) ? 0.6 : 0.25))}; call(mixc17_52295, undefined, t105877, uint32_t(3)); })}; call(css12_52294, undefined, t105876, uint32_t(1)); })}; invoke(t105874, NM(45), SITE(70160), t105875, uint32_t(2)); }); });
(void)({ const Value t105878 = g_52307; ({ const Value t105879[] = {Value(0.3), ({ const Value t105880[] = {({ const Value t105881[] = {slope2_52308, deep4_52311, Value((truthy(get(R5_52287, NM(318), SITE(70161))) ? 0.88 : 0.72))}; call(mixc17_52295, undefined, t105881, uint32_t(3)); })}; call(css12_52294, undefined, t105880, uint32_t(1)); })}; invoke(t105878, NM(45), SITE(70162), t105879, uint32_t(2)); }); });
(void)({ const Value t105882 = g_52307; ({ const Value t105883[] = {Value(0.75), ({ const Value t105884[] = {deep4_52311}; call(css12_52294, undefined, t105884, uint32_t(1)); })}; invoke(t105882, NM(45), SITE(70163), t105883, uint32_t(2)); }); });
(void)({ const Value t105885 = g_52307; ({ const Value t105886[] = {Value(1.0), ({ const Value t105887[] = {({ const Value t105888[] = {deep4_52311, get(L3_52289, NM(79), SITE(70164)), Value(0.3)}; call(mixc17_52295, undefined, t105888, uint32_t(3)); })}; call(css12_52294, undefined, t105887, uint32_t(1)); })}; invoke(t105885, NM(45), SITE(70165), t105886, uint32_t(2)); }); });
(void)({ const Value t105889 = c2_52288; invoke(t105889, NM(180), SITE(70166), nullptr, uint32_t(0)); });
(void)({ const Value t105890 = c2_52288; ({ const Value t105891[] = {element(element(top3_52302, 0.0), 0.0), y12_52305}; invoke(t105890, NM(187), SITE(70167), t105891, uint32_t(2)); }); });
for (Walk t105892(top3_52302); t105892.next();) { const Value t105893 = listOf(t105892.now()); Value x_52369 = element(t105893, 0.0); Value y_52370 = element(t105893, 1.0);
(void)({ const Value t105894 = c2_52288; ({ const Value t105895[] = {x_52369, y_52370}; invoke(t105894, NM(186), SITE(70168), t105895, uint32_t(2)); }); });
}
(void)({ const Value t105896 = c2_52288; ({ const Value t105897[] = {element(({ const Value t105898 = top3_52302; ({ const Value t105899[] = {Value((-1.0))}; invoke(t105898, NM(54), SITE(70169), t105899, uint32_t(1)); }); }), 0.0), y12_52305}; invoke(t105896, NM(186), SITE(70170), t105897, uint32_t(2)); }); });
(void)({ const Value t105900 = c2_52288; invoke(t105900, NM(185), SITE(70171), nullptr, uint32_t(0)); });
(void)({ const Value t105901 = g_52307; set(c2_52288, NM(27), t105901, SITE(70172)); t105901; });
(void)({ const Value t105902 = c2_52288; invoke(t105902, NM(182), SITE(70173), nullptr, uint32_t(0)); });
(void)f191(K_52278, MISSING);
(void)({ const Value t105903 = c2_52288; invoke(t105903, NM(180), SITE(70174), nullptr, uint32_t(0)); });
(void)({ const Value t105904 = top3_52302; ({ const Value t105905[] = {Value(function(w7656, "", 2, {c2_52288}, 2))}; invoke(t105904, NM(21), SITE(70175), t105905, uint32_t(1)); }); });
(void)({ const Value t105908 = ({ const Value t105906[] = {({ const Value t105907[] = {get(K_52278, NM(49), SITE(70176)), slope2_52308, Value(0.3)}; call(mixc17_52295, undefined, t105907, uint32_t(3)); }), Value(0.6)}; call(css12_52294, undefined, t105906, uint32_t(2)); }); set(c2_52288, NM(179), t105908, SITE(70177)); t105908; });
(void)({ const double t105909 = 0.9; set(c2_52288, NM(183), Value(t105909), SITE(70178)); t105909; });
(void)({ const Value t105910 = c2_52288; invoke(t105910, NM(184), SITE(70179), nullptr, uint32_t(0)); });
(void)({ const Value t105911 = c2_52288; invoke(t105911, NM(35), SITE(70180), nullptr, uint32_t(0)); });
(void)({ const Value t105912 = c2_52288; invoke(t105912, NM(180), SITE(70181), nullptr, uint32_t(0)); });
(void)({ const Value t105913 = c2_52288; ({ const Value t105914[] = {element(element(top3_52302, 0.0), 0.0), y12_52305}; invoke(t105913, NM(187), SITE(70182), t105914, uint32_t(2)); }); });
for (Walk t105915(top3_52302); t105915.next();) { const Value t105916 = listOf(t105915.now()); Value x_52374 = element(t105916, 0.0); Value y_52375 = element(t105916, 1.0);
(void)({ const Value t105917 = c2_52288; ({ const Value t105918[] = {x_52374, y_52375}; invoke(t105917, NM(186), SITE(70183), t105918, uint32_t(2)); }); });
}
(void)({ const Value t105919 = c2_52288; ({ const Value t105920[] = {element(({ const Value t105921 = top3_52302; ({ const Value t105922[] = {Value((-1.0))}; invoke(t105921, NM(54), SITE(70184), t105922, uint32_t(1)); }); }), 0.0), y12_52305}; invoke(t105919, NM(186), SITE(70185), t105920, uint32_t(2)); }); });
(void)({ const Value t105923 = c2_52288; invoke(t105923, NM(317), SITE(70186), nullptr, uint32_t(0)); });
(void)({ const Value t105924[] = {K_52278, made(SHAPE(466), {get(R5_52287, NM(449), SITE(70187)), Value(80.0), Value(Jmax(120.0, num(({ const Value t105925 = global(NM(14), SITE(70188)); ({ Arr* t105926 = array(1); spread(t105926, ({ const Value t105927 = top3_52302; ({ const Value t105928[] = {Value(function(w7657, "", 1, {world_52290}, 2))}; invoke(t105927, NM(16), SITE(70189), t105928, uint32_t(1)); }); })); const Value t105926r = invoke(t105925, NM(251), SITE(70190), t105926->a, uint32_t(t105926->n)); keep(t105926); t105926r; }); })))), Value(91.0), body3_52310})}; call(G.waves_6457, undefined, t105924, uint32_t(2)); });
(void)({ const Value t105929 = c2_52288; invoke(t105929, NM(40), SITE(70191), nullptr, uint32_t(0)); });
return undefined;
}
// domview 13567
Value w7730(const Call& c) { (void)c;     Value K_52714 = c[0]; Value i_52715 = c[1]; Value T5_52716 = c[2]; 
Value P15_52717 = f139(K_52714, T5_52716, made(SHAPE(971), {Value((-72.0))}));
(void)({ const Value t106816 = P15_52717; ({ const Value t106817[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t106816, NM(113), SITE(70724), t106817, uint32_t(5)); }); });
(void)({ Value t106821 = ({ Obj* t106818 = object(3); copyInto(t106818, T5_52716); t106818->put(NM(114), Value(({ Value t106819 = get(T5_52716, NM(114), SITE(70725)); (num(t106819) - (72.0 * num(get(T5_52716, NM(265), SITE(70726))))); }))); t106818->put(NM(8), Value(({ Value t106820 = get(T5_52716, NM(8), SITE(70727)); (num(t106820) - (6.0 * num(get(T5_52716, NM(265), SITE(70728))))); }))); Value{t106818}; }); f233(K_52714, t106821, get(i_52715, NM(137), SITE(70729))); });
return undefined;
}
// shopstreet 13701
Value w7739(const Call& c) { Globals& G = *now_; (void)c;     Value K_52822 = c[0]; Value i_52823 = c[1]; Value T5_52824 = c[2]; 
Value P15_52825 = f139(K_52822, T5_52824, undefined); const Value t107061 = K_52822; needObject(t107061); Value c2_52826 = get(t107061, NM(160), SITE(70875)); Value L3_52827 = get(t107061, NM(192), SITE(70876)); double W9_52828 = 8.4; double D10_52829 = 13.0;
(void)({ const Value t107062 = P15_52825; ({ const Value t107063[] = {listed({listed({Value((-W9_52828)), Value(0.0)}), f7741(Value((-W9_52828)), 0.0, Value(f7740(Value(D10_52829)))), f7741(Value(W9_52828), 0.0, Value(f7740(Value(D10_52829)))), listed({Value(W9_52828), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t107062, NM(275), SITE(70877), t107063, uint32_t(2)); }); });
{
double u_52838 = f7740(Value(D10_52829)); const Value t107064 = listOf(f7741(Value((-W9_52828)), 0.0, Value(u_52838))); Value a2_52839 = element(t107064, 0.0); Value b_52840 = element(t107064, 1.0); const Value t107065 = listOf(f7741(Value(W9_52828), 0.0, Value(u_52838))); Value d_52841 = element(t107065, 0.0);
(void)({ const Value t107066 = P15_52825; ({ const Value t107067[] = {listed({listed({a2_52839, b_52840}), listed({a2_52839, add(b_52840, Value(4.0))}), listed({d_52841, add(b_52840, Value(4.0))}), listed({d_52841, b_52840})}), ({ const Value t107068 = K_52822; ({ const Value t107069[] = {get(get(K_52822, NM(192), SITE(70878)), NM(303), SITE(70879))}; invoke(t107068, NM(263), SITE(70880), t107069, uint32_t(1)); }); })}; invoke(t107066, NM(275), SITE(70881), t107067, uint32_t(2)); }); });
(void)({ const Value t107070 = P15_52825; ({ const Value t107071[] = {listed({listed({Value((-0.7)), b_52840}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_52840})}), ({ const Value t107072[] = {Value(0.86)}; call(G.stone_586, undefined, t107072, uint32_t(1)); })}; invoke(t107070, NM(275), SITE(70882), t107071, uint32_t(2)); }); });
(void)({ const Value t107073 = P15_52825; ({ const Value t107074[] = {Value((-0.35)), b_52840, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t107073, NM(113), SITE(70883), t107074, uint32_t(6)); }); });
for (Walk t107075(listed({Value((-1.35)), Value(0.55)})); t107075.next();) { Value q2_52842 = t107075.now();
{
(void)({ const Value t107076 = P15_52825; ({ const Value t107077[] = {q2_52842, b_52840, Value(0.9), Value((6.2 - num(b_52840))), ({ const Value t107078[] = {Value(0.94)}; call(G.stone_586, undefined, t107078, uint32_t(1)); })}; invoke(t107076, NM(113), SITE(70884), t107077, uint32_t(5)); }); });
(void)({ const Value t107079 = P15_52825; ({ const Value t107080[] = {add(q2_52842, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t107079, NM(113), SITE(70885), t107080, uint32_t(6)); }); });
(void)({ const Value t107081 = P15_52825; ({ const Value t107082[] = {listed({listed({q2_52842, Value(6.2)}), listed({add(q2_52842, Value(0.45)), Value(9.4)}), listed({add(q2_52842, Value(0.9)), Value(6.2)})}), ({ const Value t107083[] = {Value(0.8)}; call(G.stone_586, undefined, t107083, uint32_t(1)); })}; invoke(t107081, NM(275), SITE(70886), t107082, uint32_t(2)); }); });
}
}
}
{ double e_52843 = (D10_52829 - 1.0);
for (; (e_52843 >= 0.0); (e_52843 = (e_52843 - 1.0))) {
for (Walk t107085(listed({Value((-1.0)), Value(1.0)})); t107085.next();) { Value d_52844 = t107085.now();
{
double u0_52845 = f7740(Value(e_52843)); double u1_52846 = f7740(Value((e_52843 + 1.0))); double h4_52847 = (12.0 + (5.0 * num(({ const Value t107086[] = {get(i_52823, NM(137), SITE(70887)), Value(e_52843), add(d_52844, Value(2.0))}; call(G.hash_260, undefined, t107086, uint32_t(3)); })))); Value q2_52848 = ({ Value t107088 = G.TINTS_587; element(t107088, double(i32((num(({ const Value t107087[] = {get(i_52823, NM(137), SITE(70888)), Value(e_52843), add(d_52844, Value(5.0))}; call(G.hash_260, undefined, t107087, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_52849 = f7741(Value((num(d_52844) * W9_52828)), 0.0, Value(u0_52845)); Value B13_52850 = f7741(Value((num(d_52844) * W9_52828)), h4_52847, Value(u0_52845)); Value C6_52851 = f7741(Value((num(d_52844) * W9_52828)), h4_52847, Value(u1_52846)); Value E2_52852 = f7741(Value((num(d_52844) * W9_52828)), 0.0, Value(u1_52846));
(void)({ const Value t107089 = P15_52825; ({ const Value t107090[] = {listed({A3_52849, B13_52850, C6_52851, E2_52852}), q2_52848}; invoke(t107089, NM(275), SITE(70889), t107090, uint32_t(2)); }); });
(void)({ const Value t107091 = P15_52825; ({ const Value t107092[] = {listed({A3_52849, B13_52850, C6_52851, E2_52852}), Value((less(d_52844, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t107091, NM(280), SITE(70890), t107092, uint32_t(2)); }); });
Value s2_52853 = listed({({ double t107094 = (num(d_52844) * W9_52828); f7741(Value(t107094), 0.3, ({ const Value t107093[] = {Value(u0_52845), Value(u1_52846), Value(0.1)}; call(G.mix3_257, undefined, t107093, uint32_t(3)); })); }), ({ double t107096 = (num(d_52844) * W9_52828); f7741(Value(t107096), 3.2, ({ const Value t107095[] = {Value(u0_52845), Value(u1_52846), Value(0.1)}; call(G.mix3_257, undefined, t107095, uint32_t(3)); })); }), ({ double t107098 = (num(d_52844) * W9_52828); f7741(Value(t107098), 3.2, ({ const Value t107097[] = {Value(u0_52845), Value(u1_52846), Value(0.9)}; call(G.mix3_257, undefined, t107097, uint32_t(3)); })); }), ({ double t107100 = (num(d_52844) * W9_52828); f7741(Value(t107100), 0.3, ({ const Value t107099[] = {Value(u0_52845), Value(u1_52846), Value(0.9)}; call(G.mix3_257, undefined, t107099, uint32_t(3)); })); })});
(void)({ const Value t107101 = P15_52825; ({ const Value t107102[] = {s2_52853, ({ const Value t107103 = K_52822; ({ const Value t107104[] = {({ const Value t107105 = K_52822; ({ const Value t107106[] = {({ const Value t107107 = L3_52827; ({ const Value t107108[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t107107, NM(297), SITE(70891), t107108, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t107111 = (0.85 * num(({ const Value t107109 = L3_52827; ({ const Value t107110[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t107109, NM(132), SITE(70892), t107110, uint32_t(4)); }); }))); (t107111 * ((less(get(K_52822, NM(133), SITE(70893)), Value(21.5), 1) || less(get(K_52822, NM(133), SITE(70894)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t107105, NM(264), SITE(70895), t107106, uint32_t(3)); }); })}; invoke(t107103, NM(263), SITE(70896), t107104, uint32_t(1)); }); }), Value((e_52843 < 4.0))}; invoke(t107101, NM(275), SITE(70897), t107102, uint32_t(3)); }); });
(void)({ const Value t107112 = P15_52825; ({ const Value t107113[] = {listed({({ double t107115 = (num(d_52844) * W9_52828); f7741(Value(t107115), 3.3, ({ const Value t107114[] = {Value(u0_52845), Value(u1_52846), Value(0.06)}; call(G.mix3_257, undefined, t107114, uint32_t(3)); })); }), ({ double t107117 = (num(d_52844) * W9_52828); f7741(Value(t107117), 4.0, ({ const Value t107116[] = {Value(u0_52845), Value(u1_52846), Value(0.06)}; call(G.mix3_257, undefined, t107116, uint32_t(3)); })); }), ({ double t107119 = (num(d_52844) * W9_52828); f7741(Value(t107119), 4.0, ({ const Value t107118[] = {Value(u0_52845), Value(u1_52846), Value(0.94)}; call(G.mix3_257, undefined, t107118, uint32_t(3)); })); }), ({ double t107121 = (num(d_52844) * W9_52828); f7741(Value(t107121), 3.3, ({ const Value t107120[] = {Value(u0_52845), Value(u1_52846), Value(0.94)}; call(G.mix3_257, undefined, t107120, uint32_t(3)); })); })}), ({ Value t107122 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t107122, Jmod(num(add(add(Value((e_52843 * 2.0)), d_52844), Value(7.0))), 5.0)); }), Value(false)}; invoke(t107112, NM(275), SITE(70898), t107113, uint32_t(3)); }); });
if ((e_52843 < 6.0)) {
{ double f3_52854 = 0.0;
for (; (f3_52854 < 3.0); (f3_52854 = (f3_52854 + 1.0))) {
{ double k_52855 = 0.0;
for (; (k_52855 < 2.0); (k_52855 = (k_52855 + 1.0))) {
{
Value g_52856 = ({ const Value t107125[] = {Value(u0_52845), Value(u1_52846), Value((0.2 + (k_52855 * 0.42)))}; call(G.mix3_257, undefined, t107125, uint32_t(3)); }); Value g2_52857 = ({ const Value t107126[] = {Value(u0_52845), Value(u1_52846), Value((0.4 + (k_52855 * 0.42)))}; call(G.mix3_257, undefined, t107126, uint32_t(3)); }); double y_52858 = (5.0 + (f3_52854 * 3.0));
if (((y_52858 + 1.8) > h4_52847)) {
continue;
}
(void)({ const Value t107127 = P15_52825; ({ const Value t107128[] = {listed({f7741(Value((num(d_52844) * W9_52828)), y_52858, g_52856), f7741(Value((num(d_52844) * W9_52828)), (y_52858 + 1.7), g_52856), f7741(Value((num(d_52844) * W9_52828)), (y_52858 + 1.7), g2_52857), f7741(Value((num(d_52844) * W9_52828)), y_52858, g2_52857)}), ({ const Value t107129 = K_52822; ({ const Value t107130[] = {({ const Value t107131 = K_52822; ({ const Value t107132[] = {({ const Value t107133 = L3_52827; ({ const Value t107134[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t107133, NM(297), SITE(70899), t107134, uint32_t(1)); }); }), G.WARM4_460, Value((0.85 * num(({ const Value t107135 = L3_52827; ({ const Value t107136[] = {({ const Value t107137[] = {get(i_52823, NM(137), SITE(70900)), Value(e_52843), Value(f3_52854)}; call(G.hash_260, undefined, t107137, uint32_t(3)); }), ({ const Value t107138[] = {get(i_52823, NM(137), SITE(70901)), Value(e_52843), Value((f3_52854 + 4.0))}; call(G.hash_260, undefined, t107138, uint32_t(3)); })}; invoke(t107135, NM(299), SITE(70902), t107136, uint32_t(2)); }); }))))}; invoke(t107131, NM(264), SITE(70903), t107132, uint32_t(3)); }); })}; invoke(t107129, NM(263), SITE(70904), t107130, uint32_t(1)); }); }), Value(false)}; invoke(t107127, NM(275), SITE(70905), t107128, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_52832 = ({ const Value t107139[] = {K_52822}; call(G.doyOf_468, undefined, t107139, uint32_t(1)); }); bool xmas_52833 = (less(doy_52832, Value(328.0), 1) || less(doy_52832, Value(6.0), 0));
for (Walk t107140(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t107140.next();) { Value e_52859 = t107140.now();
{
double u_52860 = f7740(e_52859); Value l_52861 = Value(array());
{ double k_52862 = 0.0;
for (; (k_52862 <= 12.0); (k_52862 = (k_52862 + 1.0))) {
(void)({ const Value t107142 = l_52861; ({ const Value t107143[] = {({ double t107144 = ((-W9_52828) + (((2.0 * W9_52828) * k_52862) / 12.0)); f7741(Value(t107144), (8.6 - (1.4 * std::sin(((k_52862 / 12.0) * M_PI)))), Value(u_52860)); })}; invoke(t107142, NM(2), SITE(70906), t107143, uint32_t(1)); }); });
} }
(void)({ const Value t107145 = P15_52825; ({ const Value t107146[] = {listed({l_52861}), get(P15_52825, NM(269), SITE(70907)), Value(0.8)}; invoke(t107145, NM(276), SITE(70908), t107146, uint32_t(3)); }); });
if (xmas_52833) {
{ double k_52863 = 1.0;
for (; (k_52863 < 12.0); (k_52863 = (k_52863 + 1.0))) {
{
(void)({ const Value t107148 = P15_52825; ({ Arr* t107149 = array(4); spread(t107149, element(l_52861, k_52863)); t107149->push(Value(Jmax(1.2, ((0.3 * num(get(P15_52825, NM(265), SITE(70909)))) * (1.0 - u_52860))))); t107149->push(({ Value t107150 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t107150, Jmod(k_52863, 3.0)); })); t107149->push(Value(0.95)); const Value t107149r = invoke(t107148, NM(287), SITE(70910), t107149->a, uint32_t(t107149->n)); keep(t107149); t107149r; }); });
}
} }
}
}
}
if (less(get(get(K_52822, NM(192), SITE(70911)), NM(378), SITE(70912)), Value((-12.0)), 1)) {
{ double e_52864 = 0.0;
for (; (e_52864 < 16.0); (e_52864 = (e_52864 + 1.0))) {
{
double u_52865 = f7740(Value(((6.4 * (1.0 - (e_52864 / 16.0))) + 0.1))); Value v_52866 = ({ const Value t107152[] = {K_52822, Value(0.8), Value(0.3), ({ const Value t107153[] = {Value(e_52864), Value(4.0)}; call(G.hash_260, undefined, t107153, uint32_t(2)); })}; call(G.toFro_467, undefined, t107152, uint32_t(4)); }); const Value t107156 = listOf(f7741(({ double t107155 = (((num(({ const Value t107154[] = {Value(e_52864), get(i_52823, NM(137), SITE(70913))}; call(G.hash_260, undefined, t107154, uint32_t(2)); })) - 0.5) * W9_52828) * 1.7); add(Value(t107155), get(v_52866, NM(7), SITE(70914))); }), 0.0, Value(u_52865))); Value x_52867 = element(t107156, 0.0); Value y_52868 = element(t107156, 1.0); double k_52869 = (1.0 - u_52865); const Value t107159 = listOf(listed({({ const Value t107157 = P15_52825; ({ const Value t107158[] = {x_52867}; invoke(t107157, NM(114), SITE(70915), t107158, uint32_t(1)); }); })})); Value X_52870 = element(t107159, 0.0); double h4_52871 = ((1.72 * k_52869) * num(get(P15_52825, NM(265), SITE(70916))));
for (Walk t107160(listed({Value((-1.0)), Value(1.0)})); t107160.next();) { Value q2_52872 = t107160.now();
{
(void)({ const Value t107161 = c2_52826; invoke(t107161, NM(180), SITE(70917), nullptr, uint32_t(0)); });
(void)({ const Value t107162 = c2_52826; ({ const Value t107163[] = {add(X_52870, Value(((num(q2_52872) * h4_52871) * 0.02))), Value((num(({ const Value t107164 = P15_52825; ({ const Value t107165[] = {y_52868}; invoke(t107164, NM(271), SITE(70918), t107165, uint32_t(1)); }); })) - (h4_52871 * 0.5)))}; invoke(t107162, NM(187), SITE(70919), t107163, uint32_t(2)); }); });
(void)({ const Value t107166 = c2_52826; ({ const Value t107167[] = {add(X_52870, Value(({ double t107169 = (num(q2_52872) * h4_52871); (t107169 * (0.05 + (0.05 * std::fabs(std::sin(({ double t107168 = (num(get(K_52822, NM(154), SITE(70920))) * 2.6); (t107168 + e_52864); })))))); }))), ({ const Value t107170 = P15_52825; ({ const Value t107171[] = {y_52868}; invoke(t107170, NM(271), SITE(70921), t107171, uint32_t(1)); }); })}; invoke(t107166, NM(186), SITE(70922), t107167, uint32_t(2)); }); });
(void)({ const Value t107174 = ({ const Value t107172 = P15_52825; ({ const Value t107173[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t107172, NM(194), SITE(70923), t107173, uint32_t(1)); }); }); set(c2_52826, NM(179), t107174, SITE(70924)); t107174; });
(void)({ const double t107175 = Jmax(0.8, (h4_52871 * 0.085)); set(c2_52826, NM(183), Value(t107175), SITE(70925)); t107175; });
(void)({ const Value t107176 = c2_52826; invoke(t107176, NM(184), SITE(70926), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107177 = c2_52826; invoke(t107177, NM(180), SITE(70927), nullptr, uint32_t(0)); });
(void)({ const Value t107178 = c2_52826; ({ const Value t107179[] = {X_52870, Value((num(({ const Value t107180 = P15_52825; ({ const Value t107181[] = {y_52868}; invoke(t107180, NM(271), SITE(70928), t107181, uint32_t(1)); }); })) - (h4_52871 * 0.65))), Value((h4_52871 * 0.12)), Value((h4_52871 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t107178, NM(181), SITE(70929), t107179, uint32_t(7)); }); });
(void)({ const Value t107185 = ({ const Value t107182 = P15_52825; ({ const Value t107183[] = {({ Value t107184 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t107184, Jmod(e_52864, 5.0)); })}; invoke(t107182, NM(194), SITE(70930), t107183, uint32_t(1)); }); }); set(c2_52826, NM(27), t107185, SITE(70931)); t107185; });
(void)({ const Value t107186 = c2_52826; invoke(t107186, NM(182), SITE(70932), nullptr, uint32_t(0)); });
(void)({ const Value t107187 = c2_52826; invoke(t107187, NM(180), SITE(70933), nullptr, uint32_t(0)); });
(void)({ const Value t107188 = c2_52826; ({ const Value t107189[] = {X_52870, Value((num(({ const Value t107190 = P15_52825; ({ const Value t107191[] = {y_52868}; invoke(t107190, NM(271), SITE(70934), t107191, uint32_t(1)); }); })) - (h4_52871 * 0.92))), Value((h4_52871 * 0.085)), Value(0.0), Value(G.TAU7_458)}; invoke(t107188, NM(196), SITE(70935), t107189, uint32_t(5)); }); });
(void)({ const Value t107194 = ({ const Value t107192 = P15_52825; ({ const Value t107193[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t107192, NM(194), SITE(70936), t107193, uint32_t(1)); }); }); set(c2_52826, NM(27), t107194, SITE(70937)); t107194; });
(void)({ const Value t107195 = c2_52826; invoke(t107195, NM(182), SITE(70938), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t107196[] = {K_52822, i_52823, Value((num(get(i_52823, NM(139), SITE(70939))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(140), {TX(949)})}), listed({Value((-1.0)), made(SHAPE(1297), {Value(1.0), Value((num(get(K_52822, NM(154), SITE(70940))) * 5.0))})}), listed({Value(3.4), made(SHAPE(578), {TX(68)})}), listed({Value(6.0), made(SHAPE(231), {Value((-1.0))})})})}; call(G.people_593, undefined, t107196, uint32_t(4)); });
(void)({ const Value t107197 = P15_52825; ({ const Value t107198[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t107197, NM(289), SITE(70941), t107198, uint32_t(5)); }); });
for (Walk t107199(listed({Value((-1.0)), Value(1.0)})); t107199.next();) { Value d_52873 = t107199.now();
{
double a2_52874 = (less(d_52873, Value(0.0), 0) ? ((-W9_52828) - 15.0) : W9_52828);
(void)({ double t107200 = (16.5 + (2.0 * num(d_52873))); double t107201 = double(i32(num(add(get(i_52823, NM(137), SITE(70942)), d_52873))) & i32(1023.0)); f239(P15_52825, a2_52874, 15.0, t107200, t107201, get(P15_52825, NM(265), SITE(70943)), Value(true)); });
(void)({ const Value t107202 = P15_52825; ({ const Value t107203[] = {Value((a2_52874 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t107204 = K_52822; ({ const Value t107205[] = {({ const Value t107206 = K_52822; ({ const Value t107207[] = {({ const Value t107208 = L3_52827; ({ const Value t107209[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t107208, NM(297), SITE(70944), t107209, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t107210 = L3_52827; ({ const Value t107211[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t107210, NM(132), SITE(70945), t107211, uint32_t(4)); }); }))))}; invoke(t107206, NM(264), SITE(70946), t107207, uint32_t(3)); }); })}; invoke(t107204, NM(263), SITE(70947), t107205, uint32_t(1)); }); })}; invoke(t107202, NM(113), SITE(70948), t107203, uint32_t(5)); }); });
(void)({ const Value t107212 = P15_52825; ({ const Value t107213[] = {Value(a2_52874), Value(3.1), Value(15.0), Value(1.3), (less(d_52873, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t107212, NM(113), SITE(70949), t107213, uint32_t(5)); }); });
(void)({ const Value t107214 = P15_52825; ({ const Value t107215[] = {(less(d_52873, Value(0.0), 0) ? TX(6582) : TX(6583)), Value((a2_52874 + 7.5)), Value(3.34), Value(1.12)}; invoke(t107214, NM(39), SITE(70950), t107215, uint32_t(4)); }); });
}
}
return undefined;
}
// function 14035
Value w7791(const Call& c) { Globals& G = *now_; (void)c;     Value x_52974 = c[0]; 
return ({ Value t107497 = get(G.PLANE_643, NM(1019), SITE(71177)); add(t107497, ({ const Value t107495 = G.PLANE_643; ({ const Value t107496[] = {x_52974}; invoke(t107495, NM(1141), SITE(71178), t107496, uint32_t(1)); }); })); });
}
// shop 14341
Value w7836(const Call& c) { Globals& G = *now_; (void)c;     Value K_53210 = c[0]; Value i_53211 = c[1]; Value B13_53212 = c[2]; Value T5_53213 = c[3]; 
Value P15_53214 = get(T5_53213, NM(794), SITE(71581)); const Value t108171 = K_53210; needObject(t108171); Value L3_53215 = get(t108171, NM(192), SITE(71582)); Value north_53217 = ({ const Value t108172 = G.NORTH2_674; ({ const Value t108173[] = {get(i_53211, NM(404), SITE(71583))}; invoke(t108172, NM(58), SITE(71584), t108173, uint32_t(1)); }); }); Value foot8_53218 = ({ const Value t108174[] = {(truthy(north_53217) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_53214, undefined, t108174, uint32_t(1)); }); Value wall5_53219 = ({ const Value t108175[] = {(truthy(north_53217) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_53214, undefined, t108175, uint32_t(1)); }); Value tile_53220 = ({ const Value t108176[] = {(truthy(north_53217) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_53214, undefined, t108176, uint32_t(1)); }); Value dark5_53221 = ({ const Value t108177[] = {(truthy(north_53217) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_53214, undefined, t108177, uint32_t(1)); });
(void)({ const Value t108178 = B13_53212; ({ const Value t108179[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall5_53219}; invoke(t108178, NM(245), SITE(71585), t108179, uint32_t(5)); }); });
(void)({ const Value t108180 = B13_53212; ({ const Value t108181[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_53218, Value(false)}; invoke(t108180, NM(245), SITE(71586), t108181, uint32_t(6)); }); });
for (Walk t108182(listed({Value((-9.0)), Value(13.1)})); t108182.next();) { Value x_53223 = t108182.now();
(void)({ const Value t108183 = B13_53212; ({ const Value t108184[] = {x_53223, Value(0.0), Value(0.9), Value(4.1), foot8_53218, Value(false)}; invoke(t108183, NM(245), SITE(71587), t108184, uint32_t(6)); }); });
}
{ double e_53224 = 0.0;
for (; (e_53224 < 18.0); (e_53224 = (e_53224 + 1.0))) {
(void)({ const Value t108186 = B13_53212; ({ const Value t108187[] = {Value(({ double t108188 = ((-8.7) + (e_53224 * 1.28)); (t108188 + (0.3 * Jmod(e_53224, 3.0))); })), Value((truthy(double(i32(e_53224) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_53224, 4.0)))), Value(0.28), ({ const Value t108189[] = {(truthy(north_53217) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_53224, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_53214, undefined, t108189, uint32_t(1)); }), Value(false)}; invoke(t108186, NM(245), SITE(71588), t108187, uint32_t(6)); }); });
} }
if (less(get(B13_53212, NM(265), SITE(71589)), Value(6.0), 1)) {
(void)({ const Value t108190 = B13_53212; ({ const Value t108191[] = {({ Arr* t108192 = array(3); t108192->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t108192, ({ const Value t108193 = global(NM(175), SITE(71590)); ({ const Value t108194[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w7838, "", 2, {}, 2))}; invoke(t108193, NM(131), SITE(71591), t108194, uint32_t(2)); }); })); spread(t108192, ({ const Value t108195 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t108196[] = {Value(function(w7839, "", 1, {}, 2))}; invoke(t108195, NM(501), SITE(71592), t108196, uint32_t(1)); }); })); Value{t108192}; }), Value(0.6), Value(0.55)}; invoke(t108190, NM(276), SITE(71593), t108191, uint32_t(3)); }); });
}
(void)({ const Value t108197 = B13_53212; ({ const Value t108198[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile_53220}; invoke(t108197, NM(307), SITE(71594), t108198, uint32_t(2)); }); });
if (less(get(B13_53212, NM(265), SITE(71595)), Value(6.0), 1)) {
(void)({ const Value t108199 = B13_53212; ({ const Value t108200[] = {({ const Value t108201 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t108202[] = {Value(function(w7841, "", 1, {}, 2))}; invoke(t108201, NM(16), SITE(71596), t108202, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t108199, NM(276), SITE(71597), t108200, uint32_t(3)); }); });
}
(void)({ const Value t108203 = B13_53212; ({ const Value t108204[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t108205[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_53214, undefined, t108205, uint32_t(1)); })}; invoke(t108203, NM(245), SITE(71598), t108204, uint32_t(5)); }); });
(void)({ const Value t108206 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t108207[] = {Value(function(w7842, "", 2, {B13_53212, dark5_53221, wall5_53219, K_53210, P15_53214, L3_53215}, 2))}; invoke(t108206, NM(21), SITE(71599), t108207, uint32_t(1)); }); });
(void)({ const Value t108208 = T5_53213; ({ const Value t108209[] = {B13_53212}; invoke(t108208, NM(446), SITE(71600), t108209, uint32_t(1)); }); });
if (truthy(north_53217)) {
{
(void)({ const Value t108210 = B13_53212; ({ const Value t108211[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_53221}; invoke(t108210, NM(245), SITE(71601), t108211, uint32_t(5)); }); });
(void)({ const Value t108212 = B13_53212; ({ const Value t108213[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t108214[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_53214, undefined, t108214, uint32_t(1)); })}; invoke(t108212, NM(245), SITE(71602), t108213, uint32_t(5)); }); });
}
}
(void)({ const Value t108215[] = {K_53210, B13_53212, T5_53213, TX(135), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_667, undefined, t108215, uint32_t(8)); });
return undefined;
}
// function 15010
Value w7900(const Call& c) { (void)c;   const double peak3_53490 = num(c.fn->held_()[0]);  Value q2_53539 = c[0]; 
return Value(less(element(q2_53539, 0.0), Value(peak3_53490), 1));
}
// cooling 16504
Value w7980(const Call& c) { (void)c;     Value P15_54121 = c[0]; Value a2_54122 = c[1]; Value w_54123 = c[2]; Value h4_54124 = c[3]; Value s2_54125 = c[4]; Value al_54126 = c[5]; 
Value l_54127 = Value(array()); double n3_54128 = 14.0;
{ double e_54130 = 0.0;
for (; (e_54130 <= n3_54128); (e_54130 = (e_54130 + 1.0))) {
{
double u_54131 = (e_54130 / n3_54128); double q2_54132 = (0.5 * (0.62 + (0.38 * Jpow(((u_54131 - 0.74) / 0.74), 2.0))));
(void)({ const Value t110948 = l_54127; ({ const Value t110949[] = {listed({Value((u_54131 * num(h4_54124))), Value(q2_54132)})}; invoke(t110948, NM(2), SITE(73609), t110949, uint32_t(1)); }); });
}
} }

(void)({ const Value t110950 = P15_54121; ({ const Value t110951[] = {({ Arr* t110952 = array(2); spread(t110952, f7981((-1.0), l_54127, a2_54122, w_54123)); spread(t110952, ({ const Value t110953 = f7981(1.0, l_54127, a2_54122, w_54123); invoke(t110953, NM(222), SITE(73610), nullptr, uint32_t(0)); })); Value{t110952}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t110950, NM(275), SITE(73611), t110951, uint32_t(3)); }); });
(void)({ const Value t110954 = P15_54121; ({ const Value t110955[] = {({ Arr* t110956 = array(2); spread(t110956, f7981(1.0, l_54127, a2_54122, w_54123)); spread(t110956, ({ const Value t110959 = ({ const Value t110957 = f7981(1.0, l_54127, a2_54122, w_54123); ({ const Value t110958[] = {Value(function(w7983, "", 1, {a2_54122}, 2))}; invoke(t110957, NM(16), SITE(73612), t110958, uint32_t(1)); }); }); invoke(t110959, NM(222), SITE(73613), nullptr, uint32_t(0)); })); Value{t110956}; }), Value(0.15)}; invoke(t110954, NM(280), SITE(73614), t110955, uint32_t(2)); }); });
(void)({ const Value t110960 = P15_54121; ({ const Value t110961[] = {listed({f7981((-1.0), l_54127, a2_54122, w_54123), f7981(1.0, l_54127, a2_54122, w_54123), listed({listed({Value((num(a2_54122) - (num(element(element(l_54127, n3_54128), 1.0)) * num(w_54123)))), h4_54124}), listed({add(a2_54122, Value((num(element(element(l_54127, n3_54128), 1.0)) * num(w_54123)))), h4_54124})})})}; invoke(t110960, NM(276), SITE(73615), t110961, uint32_t(1)); }); });
(void)({ const Value t110962 = P15_54121; ({ const Value t110963[] = {a2_54122, add(h4_54124, Value(2.0)), Value((num(w_54123) * 0.24)), Value((num(w_54123) * 0.62)), Value((num(h4_54124) * 1.5)), al_54126, Value(13.0)}; invoke(t110962, NM(290), SITE(73616), t110963, uint32_t(7)); }); });
return undefined;
}
// function 17627
Value w8055(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_54784 = c.fn->held_()[0]; const Value i_54776 = c.fn->held_()[1]; const Value type_54781 = c.fn->held_()[2];   
return ({ const Value t112972[] = {P1_54784, Value(({ double t112975 = Jmod(num(get(i_54776, NM(137), SITE(74822))), 5.0); (t112975 + (truthy(({ const Value t112973 = G.SOUTH_719; ({ const Value t112974[] = {type_54781}; invoke(t112973, NM(306), SITE(74823), t112974, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t112977 = G.BRICKED_718; ({ const Value t112978[] = {type_54781}; invoke(t112977, NM(306), SITE(74825), t112978, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t112976 = G.PALE_717; element(t112976, Jmod(num(get(i_54776, NM(137), SITE(74824))), 3.0)); })), (truthy(({ const Value t112979 = listed({TX(6693), TX(6626)}); ({ const Value t112980[] = {type_54781}; invoke(t112979, NM(306), SITE(74826), t112980, uint32_t(1)); }); })) ? G.SLATE_463 : G.TILE_464)}; call(G.kirk_721, undefined, t112972, uint32_t(4)); });
}
// whitegate 19346
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value K_55519 = c[0]; Value q2_55520 = c[1]; Value T5_55521 = c[2]; 
Value P15_55522 = f139(K_55519, T5_55521, undefined); Value w_55523 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_55524 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t114586(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t114586.next();) { Value a2_55525 = t114586.now();
(void)({ const Value t114587 = P15_55522; ({ const Value t114588[] = {Value((num(a2_55525) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_55525, Value(2.4)) || equal(a2_55525, Value((-2.6)))) ? 4.0 : 3.4)), w_55523}; invoke(t114587, NM(113), SITE(75823), t114588, uint32_t(5)); }); });
}
(void)({ const Value t114589 = P15_55522; ({ const Value t114590[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_55523}; invoke(t114589, NM(275), SITE(75824), t114590, uint32_t(2)); }); });
(void)({ const Value t114591 = P15_55522; ({ const Value t114592[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_55524}; invoke(t114591, NM(113), SITE(75825), t114592, uint32_t(5)); }); });
(void)({ const Value t114593 = P15_55522; ({ const Value t114594[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_55524}; invoke(t114593, NM(113), SITE(75826), t114594, uint32_t(5)); }); });
(void)({ const Value t114595 = P15_55522; ({ const Value t114596[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_55523, Value(1.2)}; invoke(t114595, NM(276), SITE(75827), t114596, uint32_t(3)); }); });
(void)({ const Value t114597 = P15_55522; ({ const Value t114598[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t114597, NM(262), SITE(75828), t114598, uint32_t(4)); }); });
if (less(get(K_55519, NM(305), SITE(75829)), Value(0.4), 0)) {
(void)({ const Value t114599[] = {P15_55522, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_788, undefined, t114599, uint32_t(7)); });
(void)({ const Value t114600[] = {P15_55522, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_788, undefined, t114600, uint32_t(7)); });
}
return undefined;
}
// storknest 19475
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value K_55600 = c[0]; Value q2_55601 = c[1]; Value T5_55602 = c[2]; 
Value P15_55603 = f139(K_55600, T5_55602, undefined); Value doy_55604 = ({ const Value t114790[] = {K_55600}; call(G.doyOf_468, undefined, t114790, uint32_t(1)); }); bool here3_55605 = (less(doy_55604, Value(84.0), 1) && less(doy_55604, Value(238.0), 0));
(void)({ const Value t114791 = P15_55603; ({ const Value t114792[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T5_55602, NM(265), SITE(75939))))))}; invoke(t114791, NM(276), SITE(75940), t114792, uint32_t(3)); }); });
(void)({ const Value t114793 = P15_55603; ({ const Value t114794[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t114793, NM(275), SITE(75941), t114794, uint32_t(2)); }); });
(void)({ const Value t114795 = P15_55603; ({ const Value t114796[] = {({ const Value t114797 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t114798[] = {Value(function(w8213, "", 1, {}, 2))}; invoke(t114797, NM(16), SITE(75942), t114798, uint32_t(1)); }); }), get(P15_55603, NM(269), SITE(75943)), Value(0.7)}; invoke(t114795, NM(276), SITE(75944), t114796, uint32_t(3)); }); });
if (!here3_55605) {
return undefined;
}
for (Walk t114799(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t114799.next();) { const Value t114800 = listOf(t114799.now()); Value a2_55607 = element(t114800, 0.0); Value d_55608 = element(t114800, 1.0);
{
(void)({ const Value t114801 = P15_55603; ({ const Value t114802[] = {listed({listed({listed({a2_55607, Value(9.4)}), listed({a2_55607, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t114801, NM(276), SITE(75945), t114802, uint32_t(3)); }); });
(void)({ const Value t114803 = P15_55603; ({ const Value t114804[] = {a2_55607, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t114803, NM(278), SITE(75946), t114804, uint32_t(5)); }); });
(void)({ const Value t114805 = P15_55603; ({ const Value t114806[] = {listed({listed({Value((num(a2_55607) - (0.42 * num(d_55608)))), Value(10.2)}), listed({Value((num(a2_55607) - (0.72 * num(d_55608)))), Value(10.0)}), listed({Value((num(a2_55607) - (0.2 * num(d_55608)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t114805, NM(275), SITE(75947), t114806, uint32_t(3)); }); });
(void)({ const Value t114807 = P15_55603; ({ const Value t114808[] = {listed({listed({listed({add(a2_55607, Value((0.3 * num(d_55608)))), Value(10.3)}), listed({add(a2_55607, Value((0.36 * num(d_55608)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t114807, NM(276), SITE(75948), t114808, uint32_t(3)); }); });
(void)({ const Value t114809 = P15_55603; ({ const Value t114810[] = {listed({listed({listed({add(a2_55607, Value((0.38 * num(d_55608)))), Value(10.78)}), listed({add(a2_55607, Value((0.85 * num(d_55608)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t114809, NM(276), SITE(75949), t114810, uint32_t(3)); }); });
}
}
return undefined;
}
// formsOf 22368
Value w8344(const Call& c) { Globals& G = *now_; (void)c;     Value i_56167 = c[0]; 
return ({ const Value t116020 = G.kept2_885; const Value t116021 = i_56167; Value t116019 = element(t116020, t116021); if (t116019.none()) { t116019 = ({ const Value t116023 = ({ const Value t116022 = element(G.FORMS_884, i_56167); truthy(t116022) ? t116022 : Value(array()); }); ({ const Value t116024[] = {Value(function(w8345, "", 1, {i_56167}, 2))}; invoke(t116023, NM(16), SITE(76602), t116024, uint32_t(1)); }); }); put(t116020, t116021, t116019); } t116019; });
}
// paintOf 23078
Value w8377(const Call& c) { Globals& G = *now_; (void)c;     Value i_56353 = c[0]; Value t116341 = c[1]; if (t116341.undef()) t116341 = Value(0.0); Value v_56354 = t116341; 
return (equal(Value(kindOf(v_56354)), TX(112)) ? (truthy(({ const Value t116350 = v_56354; ({ const Value t116351[] = {TX(4529)}; invoke(t116350, NM(380), SITE(76759), t116351, uint32_t(1)); }); })) ? ({ const Value t116345 = ({ Value t116344 = G.WILD_915; element(t116344, ({ const Value t116342 = v_56354; ({ const Value t116343[] = {Value(2.0)}; invoke(t116342, NM(232), SITE(76757), t116343, uint32_t(1)); }); })); }); truthy(t116345) ? t116345 : element(element(G.PAINTS_912, i_56353), 0.0); }) : ({ const Value t116346[] = {i_56353, ({ const Value t116349 = ({ const Value t116347 = G.PLAIN2_917; ({ const Value t116348[] = {Value(function(w8378, "", 1, {v_56354}, 2))}; invoke(t116347, NM(381), SITE(76758), t116348, uint32_t(1)); }); }); truthy(t116349) ? t116349 : made(SHAPE(1372), {TX(6847), v_56354, G.SILVER_903, TX(6784)}); })}; call(G.keeps_918, undefined, t116346, uint32_t(2)); })) : ({ const Value t116358 = ({ Value t116353; t116353 = ({ const Value t116354 = element(G.PAINTS_912, i_56353); if (t116354.none()) goto L116352; element(t116354, v_56354); }); L116352: t116353; }); truthy(t116358) ? t116358 : ({ Value t116356; t116356 = ({ const Value t116357 = element(G.PAINTS_912, i_56353); if (t116357.none()) goto L116355; element(t116357, 0.0); }); L116355: t116356; }); }));
}
// function 26300
Value w8422(const Call& c) { (void)c;   const Value d_56510 = c.fn->held_()[0];  Value m3_56519 = c[0]; 
return Value(({ double t116681 = ({ Value t116678 = element(m3_56519, 1.0); (num(t116678) * std::cos(num(get(d_56510, NM(594), SITE(76931))))); }); (t116681 - ({ double t116680 = ({ Value t116679 = element(m3_56519, 2.0); (num(t116679) - num(element(element(get(d_56510, NM(588), SITE(76932)), 0.0), 1.0))); }); (t116680 * std::sin(num(get(d_56510, NM(594), SITE(76933))))); })); }));
}
// function 26364
Value w8455(const Call& c) { Globals& G = *now_; (void)c;   const double n3_56580 = num(c.fn->held_()[0]);  Value q2_56582 = c[0]; 
return ({ Value t116871 = G.SUITS_986; element(t116871, Jmod(num(add(Value(n3_56580), q2_56582)), 5.0)); });
}
// soon2 28943
Value w8530(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_56817 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_56822 = c[0]; Value f3_56823 = c[1]; 
return ({ const Value t117435 = get(self, NM(2025), SITE(77489)); ({ const Value t117436[] = {made(SHAPE(1389), {o_56822, Value(({ double t117438 = (0.45 + (1.3 * num(({ const Value t117437 = self; invoke(t117437, NM(1305), SITE(77490), nullptr, uint32_t(0)); })))); (t117438 + (num(n3_56817->v) * 0.5)); })), f3_56823})}; invoke(t117435, NM(2), SITE(77491), t117436, uint32_t(1)); }); });
}
// hold4 29555
Value f8571(Value V5_56990, Value c2_56981) { 
{ double i_56991 = 1.0;
for (; ({ double t117921 = i_56991; less(Value(t117921), lengthOf(get(c2_56981, NM(204), SITE(78002)), SITE(78003)), 0); }); (i_56991 = (i_56991 + 1.0))) {
{
Value p_56992 = ({ Value t117922 = get(c2_56981, NM(204), SITE(78004)); element(t117922, (i_56991 - 1.0)); }); Value o_56993 = ({ Value t117923 = get(c2_56981, NM(204), SITE(78005)); element(t117923, i_56991); }); double g_56994 = ({ double t117927 = ({ double t117925 = ({ Value t117924 = get(p_56992, NM(78), SITE(78006)); (num(t117924) - num(get(o_56993, NM(78), SITE(78007)))); }); (t117925 * num(get(c2_56981, NM(145), SITE(78008)))); }); (t117927 - (num(({ Value t117926 = get(p_56992, NM(59), SITE(78009)); add(t117926, get(o_56993, NM(59), SITE(78010))); })) / 2.0)); });
if (truthy(get(o_56993, NM(743), SITE(78011)))) {
(void)({ const double t117930 = ({ const double t117929 = Jmax(4.0, ({ Value t117928 = add(V5_56990, Value(2.5)); Jmin(num(t117928), num(add(get(p_56992, NM(188), SITE(78012)), Value(((g_56994 - 24.0) * 0.3))))); })); set(o_56993, NM(109), Value(t117929), SITE(78013)); t117929; }); set(o_56993, NM(499), Value(t117930), SITE(78014)); t117930; });
}
}
} }
return undefined;
}
// lean 30327
Value w8648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_57358 = c[0]; 
Value T5_57359 = get(self, NM(562), SITE(79009)); Value me_57360 = ({ const Value t118847[] = {T5_57359}; call(G.mine2_1126, undefined, t118847, uint32_t(1)); }); Value v_57361 = get(T5_57359, NM(188), SITE(79010));
Box* need3_57362 = box(Value(0.0)); Box* when2_57363 = box(Value(9.0)); Box* who3_57364 = box(null);
if (less(v_57361, Value(3.0), 1)) {
for (Walk t118848(get(T5_57359, NM(204), SITE(79011))); t118848.next();) { Value o_57369 = t118848.now();
{
if (truthy(get(o_57369, NM(553), SITE(79012)))) {
continue;
}
double u_57370 = (num(v_57361) - ({ Value t118849 = get(o_57369, NM(188), SITE(79013)); (num(t118849) * num(get(o_57369, NM(145), SITE(79014)))); })); double d_57371 = ({ Value t118850 = get(o_57369, NM(78), SITE(79015)); (num(t118850) - num(get(T5_57359, NM(78), SITE(79016)))); }); double far7_57372 = (less(get(o_57369, NM(145), SITE(79017)), Value(0.0), 1) ? G.SOON2_1130 : 1.7);
if ((((u_57370 < 0.5) || (d_57371 < ({ double t118851 = ((-num(get(o_57369, NM(59), SITE(79018)))) / 2.0); (t118851 - num(get(me_57360, NM(203), SITE(79019)))); }))) || (({ double t118852 = (d_57371 - (num(get(o_57369, NM(59), SITE(79020))) / 2.0)); (t118852 - num(get(me_57360, NM(203), SITE(79021)))); }) > (u_57370 * far7_57372)))) {
continue;
}
(void)({ const Value t118853 = f743(T5_57359, o_57369, G.B_1131); ({ const Value t118854[] = {Value(function(w8649, "", 2, {me_57360, Value(u_57370), Value(far7_57372), o_57369, want_57358, T5_57359, Value(reinterpret_cast<uint64_t>(when2_57363), 0), Value(reinterpret_cast<uint64_t>(need3_57362), 0), Value(reinterpret_cast<uint64_t>(who3_57364), 0), self}, 2))}; invoke(t118853, NM(21), SITE(79022), t118854, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_57364->v)) {
{
if ((({ const Value t118855 = self; const Value t118857 = get(t118855, NM(1013), SITE(79023)); const double t118858 = (num(t118857) - num(get(T5_57359, NM(2826), SITE(79024)))); set(t118855, NM(1013), Value(t118858), SITE(79025)); t118858; }) < 0.0)) {
(void)({ const double t118859 = 0.0; set(self, NM(2770), Value(t118859), SITE(79026)); t118859; });
}
}
} else {
{
(void)({ const Value t118860 = who3_57364->v; set(self, NM(696), t118860, SITE(79027)); t118860; });
if (!truthy(get(self, NM(2770), SITE(79028)))) {
({ const Value t118861 = self; const Value t118863 = get(t118861, NM(2824), SITE(79029)); const double t118864 = (num(t118863) + 1.0); set(t118861, NM(2824), Value(t118864), SITE(79030)); t118864; });
}
(void)({ const Value t118865 = need3_57362->v; set(self, NM(2770), t118865, SITE(79031)); t118865; });
(void)({ const double t118866 = 0.25; set(self, NM(1013), Value(t118866), SITE(79032)); t118866; });
(void)({ const bool t118867 = true; set(T5_57359, NM(1090), Value(t118867), SITE(79033)); t118867; });
}
}
if (!truthy(get(self, NM(2770), SITE(79034)))) {
return want_57358;
}
const Value t118870 = listOf(({ const Value t118868 = self; ({ const Value t118869[] = {(less(when2_57363->v, Value(9.0), 0) ? add(when2_57363->v, Value(0.1)) : Value(0.3))}; invoke(t118868, NM(446), SITE(79035), t118869, uint32_t(1)); }); })); Value lo_57365 = element(t118870, 0.0); Value hi_57366 = element(t118870, 1.0); Value y_57367 = ({ const Value t118871[] = {({ Value t118875 = (less(when2_57363->v, Value(9.0), 0) ? ({ const Value t118872 = self; ({ const Value t118873[] = {when2_57363->v}; invoke(t118872, NM(136), SITE(79036), t118873, uint32_t(1)); }); }) : Value((-num(({ const Value t118874[] = {get(T5_57359, NM(496), SITE(79037)), want_57358}; call(G.oursAt_273, undefined, t118874, uint32_t(2)); }))))); add(t118875, get(self, NM(2770), SITE(79038))); }), lo_57365, hi_57366}; call(G.clamp4_256, undefined, t118871, uint32_t(3)); }); double a2_57368 = ({ double t118876 = (-num(y_57367)); (t118876 / G.LANE3_1128); });
return ((a2_57368 < 0.0) ? Value(((-num(y_57367)) / 2.4)) : ({ const Value t118877 = get(T5_57359, NM(681), SITE(79039)); ({ const Value t118878[] = {Value(a2_57368)}; invoke(t118877, NM(581), SITE(79040), t118878, uint32_t(1)); }); }));
}
// function 30334
Value w8649(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_57360 = c.fn->held_()[0]; const double u_57370 = num(c.fn->held_()[1]); const double far7_57372 = num(c.fn->held_()[2]); const Value o_57369 = c.fn->held_()[3]; const Value want_57358 = c.fn->held_()[4]; const Value T5_57359 = c.fn->held_()[5]; Box* when2_57363 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_57362 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_57364 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_57373 = c[0]; Value n3_57374 = c[1]; 
double t0_57375 = Jmax(0.0, (({ double t118881 = ({ double t118880 = ({ Value t118879 = get(b_57373, NM(78), SITE(79041)); (num(t118879) - num(get(b_57373, NM(203), SITE(79042)))); }); (t118880 - num(get(me_57360, NM(78), SITE(79043)))); }); (t118881 - num(get(me_57360, NM(203), SITE(79044)))); }) / u_57370)); double t1_57376 = (num(({ double t118884 = ({ Value t118883 = ({ Value t118882 = get(b_57373, NM(78), SITE(79045)); add(t118882, get(b_57373, NM(203), SITE(79046))); }); (num(t118883) - num(get(me_57360, NM(78), SITE(79047)))); }); add(Value(t118884), get(me_57360, NM(203), SITE(79048))); })) / u_57370);
if (((t0_57375 > far7_57372) || (t1_57376 < 0.0))) {
return undefined;
}
double near13_57377 = ((({ double t118886 = ({ Value t118885 = get(b_57373, NM(78), SITE(79049)); (num(t118885) - num(get(b_57373, NM(203), SITE(79050)))); }); (t118886 - num(get(me_57360, NM(78), SITE(79051)))); }) < 0.0) ? 0.02 : t0_57375); Value y2_57378 = ({ const Value t118887 = self; ({ const Value t118888[] = {o_57369, b_57373, n3_57374, Value(near13_57377), Value(less(get(o_57369, NM(145), SITE(79052)), Value(0.0), 1))}; invoke(t118887, NM(2089), SITE(79053), t118888, uint32_t(5)); }); }); double dy_57379 = (num(({ const Value t118889 = self; ({ const Value t118890[] = {Value(near13_57377)}; invoke(t118889, NM(136), SITE(79054), t118890, uint32_t(1)); }); })) - num(y2_57378)); double p_57380 = (num(({ Value t118892 = ({ Value t118891 = get(b_57373, NM(4), SITE(79055)); add(t118891, get(me_57360, NM(4), SITE(79056))); }); add(t118892, Value(G.AIR3_1129)); })) - std::fabs(dy_57379));
if (((p_57380 <= 0.0) || (p_57380 > 2.3))) {
return undefined;
}
double side7_57381 = (((std::fabs(dy_57379) < 0.9) && (std::fabs((num(want_57358) - num(get(T5_57359, NM(581), SITE(79060))))) > 0.3)) ? Jsign((num(get(T5_57359, NM(581), SITE(79057))) - num(want_57358))) : ((std::fabs(dy_57379) > 0.25) ? Jsign(dy_57379) : ({ const double t118894 = Jsign(({ Value t118893 = get(me_57360, NM(8), SITE(79058)); (num(t118893) - num(get(b_57373, NM(8), SITE(79059)))); })); truthy(t118894) ? t118894 : 1.0; })));
if (((t0_57375 < (num(when2_57363->v) - 0.05)) || ((std::fabs((t0_57375 - num(when2_57363->v))) <= 0.05) && (p_57380 > std::fabs(num(need3_57362->v)))))) {
{
(void)(when2_57363->v = Value(t0_57375));
(void)(need3_57362->v = Value((p_57380 * side7_57381)));
(void)(who3_57364->v = o_57369);
}
}
return undefined;
}
// function 30618
Value w8681(const Call& c) { (void)c;   const Value z0_57569 = c.fn->held_()[0]; const Value to2_57572 = c.fn->held_()[1]; const Value h4_57568 = c.fn->held_()[2];  Value e_57575 = c[0]; 
return Value((({ Value t119272 = get(e_57575, NM(127), SITE(79380)); less(t119272, Value((Jmin(num(z0_57569), num(to2_57572)) - num(h4_57568))), 1); }) && ({ Value t119273 = get(e_57575, NM(126), SITE(79381)); less(t119273, add(Value(Jmax(num(z0_57569), num(to2_57572))), h4_57568), 0); })));
}
// way_ 31091
Value w8727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57814 = c[0]; Value t_57815 = c[1]; Value me_57816 = c[2]; Value W9_57817 = c[3]; Value ask2_57818 = c[4]; 
Value S37_57819 = get(self, NM(766), SITE(80052)); Value l_57820 = ({ const Value t119906 = S37_57819; ({ const Value t119907[] = {o_57814, t_57815, me_57816, W9_57817}; invoke(t119906, NM(75), SITE(80053), t119907, uint32_t(4)); }); }); Value a2_57821 = ({ const Value t119908 = S37_57819; ({ const Value t119909[] = {o_57814, t_57815, me_57816, W9_57817, l_57820}; invoke(t119908, NM(381), SITE(80054), t119909, uint32_t(5)); }); });
if (truthy(({ const Value t119910 = a2_57821; !truthy(t119910) ? t119910 : Value(!truthy(get(a2_57821, NM(2834), SITE(80055)))); }))) {
return a2_57821;
}
if (truthy(ask2_57818)) {
return ({ const Value t119913 = a2_57821; truthy(t119913) ? t119913 : ({ const Value t119911 = S37_57819; ({ const Value t119912[] = {o_57814, t_57815, me_57816, W9_57817, l_57820}; invoke(t119911, NM(60), SITE(80056), t119912, uint32_t(5)); }); }); });
}
Value c2_57822 = ({ const bool t119916 = less(t_57815, Value(1.6), 0); !t119916 ? Value(t119916) : ({ const Value t119914 = S37_57819; ({ const Value t119915[] = {o_57814, t_57815, me_57816, W9_57817}; invoke(t119914, NM(2850), SITE(80057), t119915, uint32_t(4)); }); }); });
return ({ const Value t119929 = ({ const Value t119928 = ({ const Value t119924 = ({ const Value t119921 = ({ const Value t119917 = c2_57822; truthy(t119917) ? t119917 : a2_57821; }); truthy(t119921) ? t119921 : ({ const bool t119920 = less(t_57815, Value(1.6), 0); !t119920 ? Value(t119920) : ({ const Value t119918 = S37_57819; ({ const Value t119919[] = {o_57814, t_57815, me_57816, W9_57817}; invoke(t119918, NM(617), SITE(80058), t119919, uint32_t(4)); }); }); }); }); truthy(t119924) ? t119924 : ({ const Value t119922 = S37_57819; ({ const Value t119923[] = {o_57814, t_57815, me_57816, W9_57817, l_57820}; invoke(t119922, NM(60), SITE(80059), t119923, uint32_t(5)); }); }); }); truthy(t119928) ? t119928 : ({ const bool t119927 = less(t_57815, Value(1.6), 0); !t119927 ? Value(t119927) : ({ const Value t119925 = S37_57819; ({ const Value t119926[] = {o_57814, t_57815, me_57816, W9_57817, Value(true)}; invoke(t119925, NM(617), SITE(80060), t119926, uint32_t(5)); }); }); }); }); truthy(t119929) ? t119929 : null; });
}
// fresh 31364
Value w8739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120344 = null; set(self, NM(696), t120344, SITE(80518)); t120344; });
(void)({ const bool t120345 = false; set(self, NM(1678), Value(t120345), SITE(80519)); t120345; });
(void)({ const Value t120346 = made(SHAPE(1428), {Value(0.0), Value(0.0)}); set(self, NM(1888), t120346, SITE(80520)); t120346; });
return undefined;
}
// down 32624
Value w8821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58490 = c[0]; Value dt_58491 = c[1]; Value s2_58492 = c[2]; Value v_58493 = c[3]; const Value t122395 = c[4]; needObject(t122395); Value want_58494 = get(t122395, NM(2384), SITE(82913)); Value odd3_58495 = get(t122395, NM(2758), SITE(82914)); Value idler_58496 = get(t122395, NM(2759), SITE(82915)); Value inLane2_58497 = get(t122395, NM(2888), SITE(82916)); Value m3_58498 = get(t122395, NM(265), SITE(82917)); Value me_58499 = get(t122395, NM(994), SITE(82918)); Value q2_58500 = get(t122395, NM(726), SITE(82919)); 
if ((less(get(o_58490, NM(2883), SITE(82920)), Value(0.0), 1) && ({ Value t122397 = get(o_58490, NM(78), SITE(82921)); less(t122397, add(({ Value t122396 = add(s2_58492, me_58499); add(t122396, Value((num(get(o_58490, NM(59), SITE(82922))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t122401 = m3_58498; !truthy(t122401) ? t122401 : Value((std::fabs(({ Value t122400 = get(o_58490, NM(54), SITE(82923)); (num(t122400) - num(({ const Value t122398 = self; ({ const Value t122399[] = {o_58490, get(o_58490, NM(549), SITE(82924)), q2_58500}; invoke(t122398, NM(476), SITE(82925), t122399, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_58501 = less(get(o_58490, NM(145), SITE(82926)), Value(0.0), 1); Value B13_58502 = ({ const Value t122402 = self; ({ const Value t122403[] = {o_58490, (truthy(m3_58498) ? ({ const Value t122404 = self; ({ const Value t122405[] = {o_58490, Value((num(get(o_58490, NM(549), SITE(82927))) - 1.0)), q2_58500}; invoke(t122404, NM(476), SITE(82928), t122405, uint32_t(3)); }); }) : Value(0.0)), G.F2_1175}; invoke(t122402, NM(122), SITE(82929), t122403, uint32_t(3)); }); });
bool clear2_58503 = (((({ Value t122408 = get(B13_58502, NM(387), SITE(82930)); less(t122408, Value(({ double t122407 = (9.0 + (0.35 * num(get(o_58490, NM(188), SITE(82931))))); (t122407 + (Jmax(0.0, ({ Value t122406 = get(o_58490, NM(188), SITE(82932)); (num(t122406) - num(get(B13_58502, NM(2869), SITE(82933)))); })) * 6.0)); })), 1); }) && ({ Value t122411 = get(B13_58502, NM(653), SITE(82934)); less(t122411, Value(({ double t122410 = (4.0 + (0.16 * num(get(o_58490, NM(188), SITE(82935))))); (t122410 + (Jmax(0.0, ({ Value t122409 = get(B13_58502, NM(2868), SITE(82936)); (num(t122409) - num(get(o_58490, NM(188), SITE(82937)))); })) * 3.0)); })), 1); })) && less(get(o_58490, NM(2373), SITE(82938)), Value(1.2), 1)) && ((!truthy(m3_58498) || less(want_58494, add(get(B13_58502, NM(2869), SITE(82939)), Value(1.5)), 0)) || ({ Value t122415 = get(B13_58502, NM(387), SITE(82940)); less(t122415, Value(({ double t122414 = (34.0 + (({ Value t122412 = get(o_58490, NM(188), SITE(82941)); (num(t122412) * num(get(o_58490, NM(330), SITE(82942)))); }) * 1.35)); (t122414 + (Jmax(0.0, ({ Value t122413 = get(o_58490, NM(188), SITE(82943)); (num(t122413) - num(get(B13_58502, NM(2869), SITE(82944)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t122418 = ({ const Value t122417 = ({ const bool t122416 = !clear2_58503; !t122416 ? Value(t122416) : m3_58498; }); !truthy(t122417) ? t122417 : Value(less(get(o_58490, NM(2373), SITE(82945)), Value(0.6), 1)); }); !truthy(t122418) ? t122418 : Value(!truthy(get(o_58490, NM(743), SITE(82946)))); }))) {
{
Value C6_58504 = ({ const Value t122419 = self; ({ const Value t122420[] = {o_58490, ({ const Value t122421 = self; ({ const Value t122422[] = {o_58490, get(o_58490, NM(549), SITE(82947)), q2_58500}; invoke(t122421, NM(476), SITE(82948), t122422, uint32_t(3)); }); }), G.F1_1174}; invoke(t122419, NM(122), SITE(82949), t122420, uint32_t(3)); }); }); double behind6_58505 = (truthy(({ const Value t122426 = ({ const bool t122425 = ours3_58501; !t122425 ? Value(t122425) : inLane2_58497; }); !truthy(t122426) ? t122426 : Value(less(s2_58492, get(o_58490, NM(78), SITE(82953)), 0)); })) ? ({ double t122424 = ({ double t122423 = ((num(get(o_58490, NM(78), SITE(82950))) - num(s2_58492)) - num(me_58499)); (t122423 - (num(get(o_58490, NM(59), SITE(82951))) / 2.0)); }); (t122424 / Jmax(0.1, (num(v_58493) - num(get(o_58490, NM(188), SITE(82952)))))); }) : 99.0);
if (((((({ Value t122427 = get(C6_58504, NM(653), SITE(82954)); less(t122427, get(C6_58504, NM(994), SITE(82955)), 0); }) && (({ Value t122429 = get(C6_58504, NM(653), SITE(82956)); (num(t122429) / Jmax(0.1, ({ Value t122428 = get(C6_58504, NM(2868), SITE(82957)); (num(t122428) - num(get(o_58490, NM(188), SITE(82958)))); }))); }) < 6.0)) && ({ Value t122430 = get(C6_58504, NM(2868), SITE(82959)); less(t122430, add(get(o_58490, NM(188), SITE(82960)), Value(1.0)), 1); })) || ((behind6_58505 > 0.0) && less(Value(behind6_58505), (truthy(get(get(self, NM(681), SITE(82963)), NM(132), SITE(82964))) ? ({ const Value t122431 = get(self, NM(681), SITE(82961)); ({ const Value t122432[] = {o_58490}; invoke(t122431, NM(1678), SITE(82962), t122432, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_58490, NM(2770), SITE(82965)), Value(0.0), 1))) {
(void)(clear2_58503 = (({ Value t122435 = get(B13_58502, NM(387), SITE(82966)); less(t122435, Value(({ double t122434 = (6.0 + (0.22 * num(get(o_58490, NM(188), SITE(82967))))); (t122434 + (Jmax(0.0, ({ Value t122433 = get(o_58490, NM(188), SITE(82968)); (num(t122433) - num(get(B13_58502, NM(2869), SITE(82969)))); })) * 1.8)); })), 1); }) && ({ Value t122438 = get(B13_58502, NM(653), SITE(82970)); less(t122438, Value(({ double t122437 = (3.0 + (0.1 * num(get(o_58490, NM(188), SITE(82971))))); (t122437 + (Jmax(0.0, ({ Value t122436 = get(B13_58502, NM(2868), SITE(82972)); (num(t122436) - num(get(o_58490, NM(188), SITE(82973)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t122451 = ({ const Value t122446 = ({ const Value t122444 = ({ const Value t122443 = ({ const Value t122442 = ({ const Value t122441 = ({ const Value t122440 = ({ const bool t122439 = clear2_58503; !t122439 ? Value(t122439) : get(get(self, NM(681), SITE(82974)), NM(132), SITE(82975)); }); !truthy(t122440) ? t122440 : m3_58498; }); !truthy(t122441) ? t122441 : Value(ours3_58501); }); !truthy(t122442) ? t122442 : inLane2_58497; }); !truthy(t122443) ? t122443 : Value(less(s2_58492, get(o_58490, NM(78), SITE(82976)), 0)); }); !truthy(t122444) ? t122444 : Value(less(v_58493, get(o_58490, NM(188), SITE(82977)), 1)); }); !truthy(t122446) ? t122446 : Value((std::fabs(({ Value t122445 = get(get(self, NM(681), SITE(82978)), NM(549), SITE(82979)); (num(t122445) - num(get(o_58490, NM(549), SITE(82980)))); })) < 0.6)); }); !truthy(t122451) ? t122451 : ({ const Value t122447 = get(self, NM(681), SITE(82981)); ({ const Value t122448[] = {o_58490, Value(({ double t122450 = ({ double t122449 = ((num(get(o_58490, NM(78), SITE(82982))) - num(s2_58492)) - num(me_58499)); (t122449 - (num(get(o_58490, NM(59), SITE(82983))) / 2.0)); }); (t122450 / (num(v_58493) - num(get(o_58490, NM(188), SITE(82984))))); }))}; invoke(t122447, NM(1625), SITE(82985), t122448, uint32_t(2)); }); }); }))) {
(void)(clear2_58503 = false);
}
if (({ Value t122452 = get(B13_58502, NM(994), SITE(82986)); less(t122452, Value((3.0 + (Jmax(0.0, (num(v_58493) - num(get(o_58490, NM(188), SITE(82987))))) * 2.0))), 0); })) {
(void)(clear2_58503 = false);
}
if (truthy(({ const Value t122456 = ({ const Value t122455 = odd3_58495; !truthy(t122455) ? t122455 : Value(({ Value t122454 = get(o_58490, NM(78), SITE(82988)); less(t122454, ({ Value t122453 = add(s2_58492, Value(9.0)); add(t122453, Value((num(get(o_58490, NM(59), SITE(82989))) / 2.0))); }), 0); })); }); !truthy(t122456) ? t122456 : Value(((num(s2_58492) - num(get(o_58490, NM(78), SITE(82990)))) < 90.0)); }))) {
(void)(clear2_58503 = false);
}
if (truthy(({ const Value t122460 = ({ const Value t122458 = ({ const Value t122457 = idler_58496; !truthy(t122457) ? t122457 : Value(!truthy(odd3_58495)); }); !truthy(t122458) ? t122458 : Value(ours3_58501); }); !truthy(t122460) ? t122460 : Value(({ double t122459 = std::fabs((num(get(o_58490, NM(78), SITE(82991))) - num(s2_58492))); (t122459 < (14.0 + (num(get(o_58490, NM(59), SITE(82992))) / 2.0))); })); }))) {
(void)(clear2_58503 = false);
}
if (truthy(({ const Value t122461 = get(o_58490, NM(1058), SITE(82993)); truthy(t122461) ? t122461 : Value(less(get(o_58490, NM(2771), SITE(82994)), Value(0.0), 1)); }))) {
(void)(clear2_58503 = false);
}
(void)({ const Value t122462 = o_58490; const Value t122464 = get(t122462, NM(2771), SITE(82995)); const double t122465 = (num(t122464) - num(dt_58491)); set(t122462, NM(2771), Value(t122465), SITE(82996)); t122465; });
if (clear2_58503) {
{
({ const Value t122466 = o_58490; const Value t122468 = get(t122466, NM(549), SITE(82997)); const double t122469 = (num(t122468) - 1.0); set(t122466, NM(549), Value(t122469), SITE(82998)); t122469; });
(void)({ const double t122470 = 0.0; set(o_58490, NM(2373), Value(t122470), SITE(82999)); t122470; });
}
}
}
return undefined;
}
// engine 33112
Value w8858(const Call& c) { Globals& G = *now_; (void)c;     Value t_58601 = c[0]; 
return made(SHAPE(1449), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t122619[] = {Value((num(t_58601) * 4.0))}; call(G.sin2_1192, undefined, t122619, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t122620[] = {Value((num(t_58601) * 5.0))}; call(G.sin2_1192, undefined, t122620, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t122621[] = {Value((num(t_58601) * 1.4))}; call(G.sin2_1192, undefined, t122621, uint32_t(1)); })))))});
}
// pee 33141
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value t_58621 = c[0]; 
return made(SHAPE(1441), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t122646[] = {t_58621, Value(7.0), Value(1.2)}; call(G.tog_1203, undefined, t122646, uint32_t(3)); })))))});
}
// head 33200
Value w8906(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(646), {listed({Value(0.08), Value(0.36)}), G.E_1206, Value(0.0)});
}
// golf 33223
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value t_58677 = c[0]; 
double u_58678 = Jmod(num(t_58677), 5.0); double a2_58679 = ({ Value t122748 = ({ const Value t122746[] = {Value(u_58678), Value(0.8), Value(1.8)}; call(G.ease3_1202, undefined, t122746, uint32_t(3)); }); (num(t122748) * (1.0 - num(({ const Value t122747[] = {Value(u_58678), Value(2.1), Value(2.3)}; call(G.ease3_1202, undefined, t122747, uint32_t(3)); })))); }); double b_58680 = ({ Value t122751 = ({ const Value t122749[] = {Value(u_58678), Value(2.1), Value(2.5)}; call(G.ease3_1202, undefined, t122749, uint32_t(3)); }); (num(t122751) * (1.0 - num(({ const Value t122750[] = {Value(u_58678), Value(3.6), Value(4.4)}; call(G.ease3_1202, undefined, t122750, uint32_t(3)); })))); });
return made(SHAPE(1449), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_58679)) + (0.25 * b_58680))), Value((((-0.4) + (0.55 * a2_58679)) + (0.6 * b_58680)))}), listed({Value(((0.28 - (0.5 * a2_58679)) + (0.25 * b_58680))), Value((((-0.38) + (0.5 * a2_58679)) + (0.58 * b_58680)))}), Value((0.25 - (0.4 * b_58680)))});
}
// seedOf 34389
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value o_58818 = c[0]; 
return Value((truthy(({ const Value t122990 = ({ const Value t122988 = global(NM(597), SITE(83177)); ({ const Value t122989[] = {Value(num(get(o_58818, NM(50), SITE(83178))))}; invoke(t122988, NM(1258), SITE(83179), t122989, uint32_t(1)); }); }); !truthy(t122990) ? t122990 : Value(!equal(get(o_58818, NM(50), SITE(83180)), null)); })) ? Jmod(num(({ const Value t122979[] = {({ const Value t122980[] = {get(o_58818, NM(50), SITE(83173))}; call(G.abs2_1218, undefined, t122980, uint32_t(1)); })}; call(G.floor_1222, undefined, t122979, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t122981[] = {({ double t122987 = (num(({ const Value t122982 = get(o_58818, NM(164), SITE(83174)); truthy(t122982) ? t122982 : Value(1.0); })) * 7919.0); add(Value(t122987), ({ const Value t122985 = ({ const Value t122983[] = {({ const Value t122984 = get(o_58818, NM(182), SITE(83175)); truthy(t122984) ? t122984 : TX(583); })}; call(G.rgb4_1226, undefined, t122983, uint32_t(1)); }); ({ const Value t122986[] = {Value(function(w8979, "", 2, {}, 2)), Value(0.0)}; invoke(t122985, NM(470), SITE(83176), t122986, uint32_t(2)); }); })); })}; call(G.floor_1222, undefined, t122981, uint32_t(1)); })), 9973.0)));
}
// trace2 36093
Value w8988(const Call& c) { (void)c;     Value c2_58865 = c[0]; Value l_58866 = c[1]; Value t123047 = c[2]; if (t123047.undef()) t123047 = Value(0.55); Value k_58867 = t123047; 
Value n3_58868 = lengthOf(l_58866, SITE(83206)); double t_58869 = (num(k_58867) / 3.0);
(void)({ const Value t123048 = c2_58865; ({ const Value t123049[] = {element(element(l_58866, 0.0), 0.0), element(element(l_58866, 0.0), 1.0)}; invoke(t123048, NM(187), SITE(83207), t123049, uint32_t(2)); }); });
{ double i_58870 = 0.0;
for (; less(Value(i_58870), n3_58868, 0); (i_58870 = (i_58870 + 1.0))) {
{
Value p_58871 = element(l_58866, Jmod((num(add(Value(i_58870), n3_58868)) - 1.0), num(n3_58868))); Value a2_58872 = element(l_58866, i_58870); Value b_58873 = element(l_58866, Jmod((i_58870 + 1.0), num(n3_58868))); Value q2_58874 = element(l_58866, Jmod((i_58870 + 2.0), num(n3_58868)));
(void)({ const Value t123051 = c2_58865; ({ const Value t123052[] = {({ Value t123054 = element(a2_58872, 0.0); add(t123054, Value((({ Value t123053 = element(b_58873, 0.0); (num(t123053) - num(element(p_58871, 0.0))); }) * t_58869))); }), ({ Value t123056 = element(a2_58872, 1.0); add(t123056, Value((({ Value t123055 = element(b_58873, 1.0); (num(t123055) - num(element(p_58871, 1.0))); }) * t_58869))); }), Value(({ Value t123058 = element(b_58873, 0.0); (num(t123058) - (({ Value t123057 = element(q2_58874, 0.0); (num(t123057) - num(element(a2_58872, 0.0))); }) * t_58869)); })), Value(({ Value t123060 = element(b_58873, 1.0); (num(t123060) - (({ Value t123059 = element(q2_58874, 1.0); (num(t123059) - num(element(a2_58872, 1.0))); }) * t_58869)); })), element(b_58873, 0.0), element(b_58873, 1.0)}; invoke(t123051, NM(244), SITE(83208), t123052, uint32_t(6)); }); });
}
} }
(void)({ const Value t123061 = c2_58865; invoke(t123061, NM(185), SITE(83209), nullptr, uint32_t(0)); });
return undefined;
}
// veil 36952
Value w9016(const Call& c) { (void)c;     Value c2_58979 = c[0]; Value q2_58980 = c[1]; 
if (!truthy(get(q2_58980, NM(984), SITE(83309)))) {
{
Value H6_58981 = get(q2_58980, NM(455), SITE(83310)); Value g_58982 = ({ const Value t123251 = ({ const Value t123249 = c2_58979; ({ const Value t123250[] = {Value(0.0), Value(0.0), Value(0.0), H6_58981}; invoke(t123249, NM(295), SITE(83311), t123250, uint32_t(4)); }); }); set(q2_58980, NM(984), t123251, SITE(83312)); t123251; });
(void)({ const Value t123252 = g_58982; ({ const Value t123253[] = {Value(0.0), TX(6927)}; invoke(t123252, NM(45), SITE(83313), t123253, uint32_t(2)); }); });
(void)({ const Value t123254 = g_58982; ({ const Value t123255[] = {Value(0.42), TX(6928)}; invoke(t123254, NM(45), SITE(83314), t123255, uint32_t(2)); }); });
(void)({ const Value t123256 = g_58982; ({ const Value t123257[] = {Value(0.62), TX(6929)}; invoke(t123256, NM(45), SITE(83315), t123257, uint32_t(2)); }); });
(void)({ const Value t123258 = g_58982; ({ const Value t123259[] = {Value(1.0), TX(6930)}; invoke(t123258, NM(45), SITE(83316), t123259, uint32_t(2)); }); });
}
}
return get(q2_58980, NM(984), SITE(83317));
}
// constructor 37693
Value w9086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123796 = get(G.STOP_813, NM(706), SITE(83692)); set(self, NM(569), t123796, SITE(83693)); t123796; });
(void)({ const double t123797 = 0.0; set(self, NM(767), Value(t123797), SITE(83694)); t123797; });
(void)({ const Value t123798 = TX(6920); set(self, NM(549), t123798, SITE(83695)); t123798; });
(void)({ const double t123799 = 0.0; set(self, NM(1235), Value(t123799), SITE(83696)); t123799; });
(void)({ const double t123800 = 0.0; set(self, NM(126), Value(t123800), SITE(83697)); t123800; });
return self;
}
// q 37744
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value l_59291 = c[0]; Value a2_59292 = restArgs(c, 1); 
return element(l_59291, std::floor(({ Value t123864 = ({ Arr* t123863 = array(1); spread(t123863, a2_59292); const Value t123863r = call(G.hash_260, undefined, t123863->a, uint32_t(t123863->n)); keep(t123863); t123863r; }); (num(t123864) * num(lengthOf(l_59291, SITE(83764)))); })));
}
// bait 38614
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value K_59586 = c[0]; Value i_59587 = c[1]; Value B13_59588 = c[2]; Value T5_59589 = c[3]; 
Value P15_59590 = get(T5_59589, NM(794), SITE(84419)); Value wall5_59591 = ({ Value t124874 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t124874, Jmod(num(get(i_59587, NM(137), SITE(84420))), 3.0)); }); Value tin_59592 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_59593 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t124875 = B13_59588; ({ const Value t124876[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t124877[] = {({ const Value t124878 = wall5_59591; ({ const Value t124879[] = {Value(function(w9163, "", 1, {}, 2))}; invoke(t124878, NM(16), SITE(84421), t124879, uint32_t(1)); }); })}; call(P15_59590, undefined, t124877, uint32_t(1)); })}; invoke(t124875, NM(245), SITE(84422), t124876, uint32_t(5)); }); });
(void)({ const Value t124880 = B13_59588; ({ const Value t124881[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t124882[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_59590, undefined, t124882, uint32_t(1)); })}; invoke(t124880, NM(307), SITE(84423), t124881, uint32_t(2)); }); });
(void)({ const Value t124883 = B13_59588; ({ const Value t124884[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t124885[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_59590, undefined, t124885, uint32_t(1)); })}; invoke(t124883, NM(245), SITE(84424), t124884, uint32_t(5)); }); });
(void)({ const Value t124886 = B13_59588; ({ const Value t124887[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t124888[] = {wall5_59591}; call(P15_59590, undefined, t124888, uint32_t(1)); })}; invoke(t124886, NM(245), SITE(84425), t124887, uint32_t(5)); }); });
if (less(get(B13_59588, NM(265), SITE(84426)), Value(6.0), 1)) {
(void)({ const Value t124889 = B13_59588; ({ const Value t124890[] = {({ const Value t124891[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows_1408, undefined, t124891, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t124889, NM(276), SITE(84427), t124890, uint32_t(3)); }); });
}
(void)({ const Value t124892 = B13_59588; ({ const Value t124893[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t124894[] = {wall5_59591}; call(P15_59590, undefined, t124894, uint32_t(1)); })}; invoke(t124892, NM(307), SITE(84428), t124893, uint32_t(2)); }); });
(void)({ const Value t124895 = B13_59588; ({ const Value t124896[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t124897[] = {tin_59592}; call(P15_59590, undefined, t124897, uint32_t(1)); })}; invoke(t124895, NM(307), SITE(84429), t124896, uint32_t(2)); }); });
(void)({ const Value t124898 = T5_59589; ({ const Value t124899[] = {B13_59588}; invoke(t124898, NM(446), SITE(84430), t124899, uint32_t(1)); }); });
(void)({ const Value t124900 = B13_59588; ({ const Value t124901[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t124902[] = {tin_59592}; call(P15_59590, undefined, t124902, uint32_t(1)); })}; invoke(t124900, NM(307), SITE(84431), t124901, uint32_t(2)); }); });
(void)({ const Value t124903 = B13_59588; ({ const Value t124904[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t124905[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_59590, undefined, t124905, uint32_t(1)); }), Value(false)}; invoke(t124903, NM(245), SITE(84432), t124904, uint32_t(6)); }); });
for (Walk t124906(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t124906.next();) { Value x_59595 = t124906.now();
(void)({ const Value t124907 = B13_59588; ({ const Value t124908[] = {x_59595, Value(0.0), Value(0.16), Value(2.7), ({ const Value t124909[] = {white2_59593}; call(P15_59590, undefined, t124909, uint32_t(1)); })}; invoke(t124907, NM(245), SITE(84433), t124908, uint32_t(5)); }); });
}
(void)({ const Value t124910 = B13_59588; ({ const Value t124911[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t124912[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_59590, undefined, t124912, uint32_t(1)); })}; invoke(t124910, NM(245), SITE(84434), t124911, uint32_t(5)); }); });
(void)({ const Value t124913 = B13_59588; ({ const Value t124914[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t124915[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_59590, undefined, t124915, uint32_t(1)); })}; invoke(t124913, NM(307), SITE(84435), t124914, uint32_t(2)); }); });
(void)({ const Value t124916 = B13_59588; ({ const Value t124917[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t124918[] = {white2_59593}; call(P15_59590, undefined, t124918, uint32_t(1)); })}; invoke(t124916, NM(262), SITE(84436), t124917, uint32_t(4)); }); });
(void)({ const Value t124919[] = {K_59586, B13_59588, T5_59589, TX(6958), Value((-0.1)), Value(4.3), Value(0.66), white2_59593}; call(G.say2_1407, undefined, t124919, uint32_t(8)); });
(void)({ const Value t124920 = B13_59588; ({ const Value t124921[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t124922[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_59590, undefined, t124922, uint32_t(1)); })}; invoke(t124920, NM(245), SITE(84437), t124921, uint32_t(5)); }); });
(void)({ const Value t124923 = B13_59588; ({ const Value t124924[] = {TX(6946), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t124925 = K_59586; ({ const Value t124926[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t124925, NM(263), SITE(84438), t124926, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t124923, NM(39), SITE(84439), t124924, uint32_t(7)); }); });
{ double e_59596 = 0.0;
for (; (e_59596 < 5.0); (e_59596 = (e_59596 + 1.0))) {
{
double x_59597 = ({ double t124928 = (10.1 + (Jmod(e_59596, 3.0) * 0.92)); (t124928 + ((e_59596 > 2.0) ? 0.4 : 0.0)); }); double y_59598 = ((e_59596 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t124929 = B13_59588; ({ const Value t124930[] = {Value(x_59597), Value(y_59598), Value(0.86), Value(0.6), ({ const Value t124931[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_59590, undefined, t124931, uint32_t(1)); })}; invoke(t124929, NM(245), SITE(84440), t124930, uint32_t(5)); }); });
(void)({ const Value t124932 = B13_59588; ({ const Value t124933[] = {listed({listed({listed({Value(x_59597), Value(y_59598)}), listed({Value((x_59597 + 0.86)), Value((y_59598 + 0.6))})}), listed({listed({Value((x_59597 + 0.86)), Value(y_59598)}), listed({Value(x_59597), Value((y_59598 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t124932, NM(276), SITE(84441), t124933, uint32_t(3)); }); });
}
} }
if (!truthy(get(T5_59589, NM(425), SITE(84442)))) {
{
for (Walk t124934(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t124934.next();) { const Value t124935 = listOf(t124934.now()); Value x_59599 = element(t124935, 0.0); Value d_59600 = element(t124935, 1.0);
{
double a2_59601 = (0.07 * std::sin(num(add(Value((num(get(K_59586, NM(154), SITE(84443))) * 1.3)), x_59599))));
(void)({ const Value t124936 = B13_59588; ({ const Value t124937[] = {listed({listed({f9164((-0.1), 0.04, x_59599, d_59600, a2_59601), f9164(0.35, 0.0, x_59599, d_59600, a2_59601), f9164(0.8, 0.06, x_59599, d_59600, a2_59601)}), listed({f9164(0.05, 0.02, x_59599, d_59600, a2_59601), f9164(0.0, 0.5, x_59599, d_59600, a2_59601), f9164((-0.22), 1.25, x_59599, d_59600, a2_59601)}), listed({f9164(0.6, 0.02, x_59599, d_59600, a2_59601), f9164(0.6, 0.46, x_59599, d_59600, a2_59601), f9164(0.0, 0.46, x_59599, d_59600, a2_59601)}), listed({f9164(0.62, 0.7, x_59599, d_59600, a2_59601), f9164((-0.05), 0.7, x_59599, d_59600, a2_59601)})}), Value(Jmax(1.2, (0.07 * num(get(B13_59588, NM(265), SITE(84444)))))), Value(1.0), white2_59593}; invoke(t124936, NM(276), SITE(84445), t124937, uint32_t(4)); }); });
}
}
(void)({ const Value t124938 = B13_59588; ({ const Value t124939[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t124940[] = {white2_59593}; call(P15_59590, undefined, t124940, uint32_t(1)); })}; invoke(t124938, NM(307), SITE(84446), t124939, uint32_t(2)); }); });
(void)({ const Value t124941 = B13_59588; ({ const Value t124942[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t124943[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_59590, undefined, t124943, uint32_t(1)); }), Value(false)}; invoke(t124941, NM(307), SITE(84447), t124942, uint32_t(3)); }); });
(void)({ const Value t124944 = B13_59588; ({ const Value t124945[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t124946[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_59590, undefined, t124946, uint32_t(1)); })}; invoke(t124944, NM(245), SITE(84448), t124945, uint32_t(5)); }); });
(void)({ const Value t124947 = B13_59588; ({ const Value t124948[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t124949[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_59590, undefined, t124949, uint32_t(1)); })}; invoke(t124947, NM(245), SITE(84449), t124948, uint32_t(5)); }); });
(void)({ const Value t124950 = B13_59588; ({ const Value t124951[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t124952[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_59590, undefined, t124952, uint32_t(1)); })}; invoke(t124950, NM(262), SITE(84450), t124951, uint32_t(4)); }); });
(void)({ const Value t124953 = B13_59588; ({ const Value t124954[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t124953, NM(276), SITE(84451), t124954, uint32_t(4)); }); });
}
}
return undefined;
}
// group3 41362
Value w9294(const Call& c) { (void)c;     Value S37_60112 = c[0]; Value who3_60113 = c[1]; Value n3_60114 = c[2]; Value t126824 = c[3]; if (t126824.undef()) t126824 = TX(13); Value from3_60115 = t126824; Value t126825 = c[4]; if (t126825.undef()) t126825 = Value(0.9); Value gap3_60116 = t126825; 
return ({ const Value t126826 = global(NM(175), SITE(85963)); ({ const Value t126827[] = {made(SHAPE(12), {n3_60114}), Value(function(w9295, "", 2, {S37_60112, who3_60113, from3_60115, gap3_60116}, 2))}; invoke(t126826, NM(131), SITE(85964), t126827, uint32_t(2)); }); });
}
// function 44543
static Sleeper g9351(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60277 = c[0]; 
Value a2_60278 = ({ const Value t127788 = S37_60277; ({ const Value t127789[] = {TX(1276), TX(13)}; invoke(t127788, NM(1064), SITE(86680), t127789, uint32_t(2)); }); }); Value b_60279 = ({ const Value t127790 = S37_60277; ({ const Value t127791[] = {TX(1045), TX(13)}; invoke(t127790, NM(1064), SITE(86681), t127791, uint32_t(2)); }); });
(void)({ const Value t127792 = b_60279; const Value t127794 = get(t127792, NM(7), SITE(86682)); const double t127795 = (num(t127794) - 1.0); set(t127792, NM(7), Value(t127795), SITE(86683)); t127795; });
Value m3_60280 = ({ const Value t127796 = S37_60277; ({ const Value t127797[] = {({ const Value t127798 = S37_60277; ({ const Value t127799[] = {TX(1219), TX(996), TX(995)}; invoke(t127798, NM(1063), SITE(86684), t127799, uint32_t(3)); }); }), TX(13)}; invoke(t127796, NM(1064), SITE(86685), t127797, uint32_t(2)); }); });
(void)({ const Value t127800 = m3_60280; const Value t127802 = get(t127800, NM(7), SITE(86686)); const double t127803 = (num(t127802) - 2.4); set(t127800, NM(7), Value(t127803), SITE(86687)); t127803; });
(void)({ const Value t127804 = S37_60277; ({ const Value t127805[] = {({ const Value t127806 = m3_60280; ({ const Value t127807[] = {Value((num(get(S37_60277, NM(7), SITE(86688))) - 2.0)), get(S37_60277, NM(139), SITE(86689))}; invoke(t127806, NM(1062), SITE(86690), t127807, uint32_t(2)); }); })}; invoke(t127804, NM(343), SITE(86691), t127805, uint32_t(1)); }); });
{ double i_60281 = 0.0;
for (; (i_60281 < 6.0); (i_60281 = (i_60281 + 1.0))) {
{
Value x_60282 = ({ Value t127811 = get(S37_60277, NM(7), SITE(86692)); add(t127811, ({ const Value t127809 = S37_60277; ({ const Value t127810[] = {Value((-3.0)), Value(3.0)}; invoke(t127809, NM(146), SITE(86693), t127810, uint32_t(2)); }); })); });
if (truthy(({ const Value t127812 = S37_60277; ({ const Value t127813[] = {Value(0.35)}; invoke(t127812, NM(254), SITE(86694), t127813, uint32_t(1)); }); }))) {
(void)({ const Value t127814 = S37_60277; ({ const Value t127815[] = {TX(1290), Value((-18.0)), a2_60278}; invoke(t127814, NM(1048), SITE(86695), t127815, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t127816 = S37_60277; ({ const Value t127817[] = {({ const Value t127818 = a2_60278; ({ const Value t127819[] = {x_60282, get(S37_60277, NM(139), SITE(86696)), made(SHAPE(240), {Value(true)})}; invoke(t127818, NM(1062), SITE(86697), t127819, uint32_t(3)); }); }), ({ const Value t127820 = b_60279; ({ const Value t127821[] = {add(x_60282, Value((truthy(double(i32(i_60281) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_60277, NM(139), SITE(86698)), made(SHAPE(240), {Value(true)})}; invoke(t127820, NM(1062), SITE(86699), t127821, uint32_t(3)); }); })}; invoke(t127816, NM(300), SITE(86700), t127817, uint32_t(2)); }); })});
if (truthy(({ const Value t127822 = S37_60277; ({ const Value t127823[] = {Value(0.12)}; invoke(t127822, NM(254), SITE(86701), t127823, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127824 = a2_60278; ({ const Value t127825[] = {TX(1337), Value(1.6)}; invoke(t127824, NM(1066), SITE(86702), t127825, uint32_t(2)); }); })});
(void)({ const Value t127826 = S37_60277; ({ const Value t127827[] = {TX(1552), Value((-18.0)), a2_60278}; invoke(t127826, NM(1048), SITE(86703), t127827, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127828 = S37_60277; ({ const Value t127829[] = {({ const Value t127830 = m3_60280; ({ const Value t127831[] = {Value((num(get(a2_60278, NM(7), SITE(86704))) - 0.5)), get(S37_60277, NM(139), SITE(86705)), made(SHAPE(240), {Value(true)})}; invoke(t127830, NM(1062), SITE(86706), t127831, uint32_t(3)); }); }), ({ const Value t127832 = a2_60278; ({ const Value t127833[] = {TX(1448), Value(2.0)}; invoke(t127832, NM(1066), SITE(86707), t127833, uint32_t(2)); }); })}; invoke(t127828, NM(300), SITE(86708), t127829, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127834 = S37_60277; ({ const Value t127835[] = {({ const Value t127836 = m3_60280; ({ const Value t127837[] = {TX(1447), Value(4.0)}; invoke(t127836, NM(1066), SITE(86709), t127837, uint32_t(2)); }); }), ({ const Value t127838 = a2_60278; ({ const Value t127839[] = {TX(1448), Value(3.5)}; invoke(t127838, NM(1066), SITE(86710), t127839, uint32_t(2)); }); })}; invoke(t127834, NM(300), SITE(86711), t127835, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t127840 = m3_60280; ({ const Value t127841[] = {a2_60278}; invoke(t127840, NM(122), SITE(86712), t127841, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127842 = m3_60280; ({ const Value t127843[] = {TX(1291), Value(2.0)}; invoke(t127842, NM(1066), SITE(86713), t127843, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127844 = S37_60277; ({ const Value t127845[] = {({ const Value t127846 = m3_60280; ({ const Value t127847[] = {Value(1.0)}; invoke(t127846, NM(581), SITE(86714), t127847, uint32_t(1)); }); }), ({ const Value t127848 = a2_60278; ({ const Value t127849[] = {Value(1.0)}; invoke(t127848, NM(581), SITE(86715), t127849, uint32_t(1)); }); }), ({ const Value t127850 = b_60279; ({ const Value t127851[] = {Value(1.0)}; invoke(t127850, NM(581), SITE(86716), t127851, uint32_t(1)); }); })}; invoke(t127844, NM(300), SITE(86717), t127845, uint32_t(3)); }); })});
co_return undefined;
}
Value w9351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// look 45994
Value w9437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_60544 = c[0]; 
Value X_60545 = (equal(Value(kindOf(at15_60544)), TX(1839)) ? at15_60544 : ({ Value t129316; t129316 = ({ const Value t129317 = at15_60544; if (t129317.none()) goto L129315; get(t129317, NM(7), SITE(87780)); }); L129315: t129316; }));
if ((!equal(X_60545, ({ 0.0; undefined; })) && less(({ const Value t129318[] = {Value((num(X_60545) - num(get(self, NM(7), SITE(87781)))))}; call(G.abs7_1532, undefined, t129318, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t129319 = (less(X_60545, get(self, NM(7), SITE(87782)), 0) ? (-1.0) : 1.0); set(self, NM(145), Value(t129319), SITE(87783)); t129319; });
}
return self;
}
// snd 46328
Value w9485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60679 = c[0]; Value t129771 = c[1]; if (t129771.undef()) t129771 = Value((-14.0)); Value dB_60680 = t129771; Value t129772 = c[2]; if (t129772.undef()) t129772 = self; Value at15_60681 = t129772; Value t129773 = c[3]; if (t129773.undef()) t129773 = Value(0.0); Value wait_60682 = t129773; 
double dull_60683 = 0.0;
if (truthy(get(get(self, NM(1015), SITE(88156)), NM(1061), SITE(88157)))) {
{
(void)(dull_60683 = (truthy(({ const Value t129779 = ({ Value t129775; t129775 = ({ const Value t129776 = get(self, NM(1037), SITE(88158)); if (t129776.none()) goto L129774; get(t129776, NM(125), SITE(88159)); }); L129774: t129775; }); !truthy(t129779) ? t129779 : ({ const Value t129777 = G.DULL_1543; ({ const Value t129778[] = {k_60679}; invoke(t129777, NM(58), SITE(88160), t129778, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_60683) && !truthy(({ const Value t129780 = G.RADIO_1544; ({ const Value t129781[] = {k_60679}; invoke(t129780, NM(58), SITE(88161), t129781, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_60680 = Value(({ Value t129782 = dB_60680; (num(t129782) - (truthy(dull_60683) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t129783 = get(get(self, NM(1015), SITE(88162)), NM(581), SITE(88163)); ({ const Value t129784[] = {made(SHAPE(1532), {k_60679, dB_60680, ({ const Value t129788 = ({ Value t129786; t129786 = ({ const Value t129787 = at15_60681; if (t129787.none()) goto L129785; get(t129787, NM(7), SITE(88164)); }); L129785: t129786; }); !t129788.none() ? t129788 : get(self, NM(7), SITE(88165)); }), ({ const Value t129792 = ({ Value t129790; t129790 = ({ const Value t129791 = at15_60681; if (t129791.none()) goto L129789; get(t129791, NM(139), SITE(88166)); }); L129789: t129790; }); !t129792.none() ? t129792 : get(self, NM(139), SITE(88167)); }), wait_60682, Value(dull_60683)})}; invoke(t129783, NM(2), SITE(88168), t129784, uint32_t(1)); }); });
return undefined;
}
// function 46713
Value w9546(const Call& c) { (void)c;   const Value E2_60867 = c.fn->held_()[0]; const double near13_60868 = num(c.fn->held_()[1]);  Value q2_60880 = c[0]; 
return (truthy(E2_60867) ? ({ Value t130477 = get(E2_60867, NM(78), SITE(88872)); add(t130477, Value(((num(q2_60880) - num(get(E2_60867, NM(78), SITE(88873)))) * near13_60868))); }) : q2_60880);
}
// indoors 46849
Value w9569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_60994 = get(self, NM(1071), SITE(89058));
return (!truthy(P15_60994) ? Value(array()) : ({ const Value t130707 = ({ const Value t130705 = ({ const Value t130704 = self; invoke(t130704, NM(300), SITE(89059), nullptr, uint32_t(0)); }); ({ const Value t130706[] = {Value(function(w9570, "", 1, {}, 2))}; invoke(t130705, NM(53), SITE(89060), t130706, uint32_t(1)); }); }); ({ const Value t130708[] = {Value(function(w9571, "", 1, {self}, 2))}; invoke(t130707, NM(16), SITE(89061), t130708, uint32_t(1)); }); }));
}
// function 46984
Value w9598(const Call& c) { (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value x_61033 = c.fn->held_()[3]; const Value m3_61035 = c.fn->held_()[4]; const Value d_61038 = c.fn->held_()[5]; const Value y_61034 = c.fn->held_()[6];  const Value t130867 = listOf(c[0]); Value u_61063 = element(t130867, 0.0); Value v_61064 = element(t130867, 1.0); Value i_61065 = c[1]; 
return ({ const Value t130868 = c2_61037; const Value t130869 = element(t130868, (truthy(i_61065) ? TX(116) : TX(117))); ({ const Value t130870[] = {f9591(u_61063, x_61033, m3_61035, d_61038), Value(f9592(v_61064, y_61034, m3_61035))}; call(t130869, t130868, t130870, uint32_t(2)); }); });
}
// ball 47138
Value w9626(const Call& c) { Globals& G = *now_; (void)c;     Value K_61289 = c[0]; Value a2_61290 = c[1]; Value x_61291 = c[2]; Value y_61292 = c[3]; Value m3_61293 = c[4]; Value t_61294 = c[5]; Value line9_61295 = c[6]; 
return ({ const Value t131132 = ({ const Value t131131[] = {K_61289, a2_61290, x_61291, y_61292, m3_61293, line9_61295}; call(G.pen2_1554, undefined, t131131, uint32_t(6)); }); ({ const Value t131133[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t131134[] = {({ const Value t131135 = get(a2_61290, NM(171), SITE(89306)); truthy(t131135) ? t131135 : TX(89); })}; call(t_61294, undefined, t131134, uint32_t(1)); })}; invoke(t131132, NM(262), SITE(89307), t131133, uint32_t(4)); }); });
}
// rnd 47425
Value w9665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t131594[] = {get(get(self, NM(4), SITE(89552)), NM(137), SITE(89553)), Value(830.0), Value(({ const Value t131595 = self; const Value t131597 = get(t131595, NM(146), SITE(89554)); const double t131598 = (num(t131597) + 1.0); set(t131595, NM(146), Value(t131598), SITE(89555)); t131598; }))}; call(G.hash_260, undefined, t131594, uint32_t(3)); });
}
// ridge 48958
Value w9729(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1846;
}
// sack 48959
Value w9730(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1847;
}
// function 49207
Value w9827(const Call& c) { Globals& G = *now_; (void)c;   const Value w_61966 = c.fn->held_()[0];  Value X_61992 = c[0]; 
return Value((({ Value t132778 = ({ const Value t132775[] = {({ const Value t132776 = w_61966; ({ const Value t132777[] = {X_61992}; invoke(t132776, NM(147), SITE(90555), t132777, uint32_t(1)); }); })}; call(G.base_271, undefined, t132775, uint32_t(1)); }); (num(t132778) - G.OURS_265); }) - 2.4));
}
// breath 52929
Value w10119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63746 = c[0]; Value x_63747 = c[1]; Value y_63748 = c[2]; Value m3_63749 = c[3]; Value d_63750 = c[4]; Value seed2_63751 = c[5]; Value t136927 = c[6]; if (t136927.undef()) t136927 = Value(1.0); Value big3_63752 = t136927; 
if (less(m3_63749, Value(6.0), 0)) {
return undefined;
}
double T5_63753 = 3.4; double u_63754 = Jmod(num(({ double t136929 = (num(get(K_63746, NM(154), SITE(93154))) / T5_63753); add(Value(t136929), ({ const Value t136928[] = {Value(double(i32(num(seed2_63751)) | i32(0.0))), Value(7.0)}; call(G.hash_260, undefined, t136928, uint32_t(2)); })); })), 1.0); double a2_63755 = ({ double t136934 = ({ double t136932 = ((1.0 - num(({ const Value t136930[] = {get(get(K_63746, NM(151), SITE(93155)), NM(135), SITE(93156)), Value((-3.0)), Value(3.0)}; call(G.ease_259, undefined, t136930, uint32_t(3)); }))) * 0.95); (t136932 * num(({ const Value t136931[] = {Value(u_63754), Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t136931, uint32_t(3)); }))); }); (t136934 * (1.0 - num(({ const Value t136933[] = {Value(u_63754), Value(0.2), Value(0.7)}; call(G.ease_259, undefined, t136933, uint32_t(3)); })))); });
if ((a2_63755 < 0.02)) {
return undefined;
}
(void)({ const Value t136935 = get(self, NM(188), SITE(93157)); ({ const Value t136936[] = {get(K_63746, NM(160), SITE(93158)), Value(({ Value t136937 = add(x_63747, Value((((num(d_63750) * (0.12 + (0.9 * u_63754))) * num(m3_63749)) * num(big3_63752)))); (num(t136937) - (((num(get(get(K_63746, NM(151), SITE(93159)), NM(302), SITE(93160))) * 0.05) * u_63754) * num(m3_63749))); })), Value((num(y_63748) - ((0.35 * u_63754) * num(m3_63749)))), Value((((0.12 + (0.55 * u_63754)) * num(m3_63749)) * num(big3_63752))), Value((((0.09 + (0.34 * u_63754)) * num(m3_63749)) * num(big3_63752))), ({ const Value t136938 = K_63746; ({ const Value t136939[] = {get(get(K_63746, NM(192), SITE(93161)), NM(303), SITE(93162)), get(K_63746, NM(1162), SITE(93163)), Value(0.85)}; invoke(t136938, NM(264), SITE(93164), t136939, uint32_t(3)); }); }), Value(a2_63755)}; invoke(t136935, NM(572), SITE(93165), t136936, uint32_t(7)); }); });
return undefined;
}
// shade 54322
Value w10234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64920 = c[0]; Value l_64921 = c[1]; Value t139035 = c[2]; if (t139035.undef()) t139035 = Value(0.45); Value al_64922 = t139035; Value t139036 = c[3]; if (t139036.undef()) t139036 = Value(0.035); Value b_64923 = t139036; 
(void)({ Value t139037 = get(self, NM(7), SITE(94961)); double t139038 = Jmax(num(b_64923), (2.0 / num(get(self, NM(164), SITE(94962))))); f1856(t139037, a2_64920, Value(0.0), l_64921, Value(t139038), listed({Value(5.0), Value(7.0), Value(9.0)}), al_64922); });
return undefined;
}
// function 56799
Value w10434(const Call& c) { (void)c;     Value r_65708 = c[0]; 
return element(r_65708, 0.0);
}
// palm2 62952
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66351 = c[0]; Value a2_66352 = c[1]; Value b_66353 = c[2]; Value h4_66354 = c[3]; Value t142210 = c[4]; if (t142210.undef()) t142210 = Value(0.0); Value n3_66355 = t142210; 
double lean5_66356 = ((num(({ const Value t142211[] = {n3_66355, Value(71.0)}; call(G.hash_260, undefined, t142211, uint32_t(2)); })) - 0.5) * 0.5); Value X_66357 = add(a2_66352, Value(lean5_66356)); Value Y_66358 = add(b_66353, h4_66354); bool near13_66359 = less(get(P15_66351, NM(265), SITE(96873)), Value(3.0), 1); Value bark2_66360 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t142212 = P15_66351; ({ const Value t142213[] = {listed({listed({Value((num(a2_66352) - 0.27)), b_66353}), listed({Value((num(add(a2_66352, Value((lean5_66356 * 0.5)))) - 0.19)), add(b_66353, Value((num(h4_66354) * 0.5)))}), listed({Value((num(X_66357) - 0.17)), Y_66358}), listed({add(X_66357, Value(0.17)), Y_66358}), listed({add(add(a2_66352, Value((lean5_66356 * 0.5))), Value(0.19)), add(b_66353, Value((num(h4_66354) * 0.5)))}), listed({add(a2_66352, Value(0.27)), b_66353})}), bark2_66360, Value(near13_66359)}; invoke(t142212, NM(275), SITE(96874), t142213, uint32_t(3)); }); });
if (less(get(P15_66351, NM(265), SITE(96875)), Value(9.0), 1)) {
(void)({ const Value t142214 = P15_66351; ({ const Value t142215[] = {({ const Value t142216 = global(NM(175), SITE(96876)); ({ const Value t142217[] = {made(SHAPE(12), {Value(double(i32((num(h4_66354) * 2.2)) | i32(0.0)))}), Value(function(w10551, "", 2, {h4_66354, a2_66352, Value(lean5_66356), b_66353}, 2))}; invoke(t142216, NM(131), SITE(96877), t142217, uint32_t(2)); }); }), ({ const Value t142218 = get(P15_66351, NM(1130), SITE(96878)); ({ const Value t142219[] = {G.BLACK2_461, Value(0.28)}; invoke(t142218, NM(263), SITE(96879), t142219, uint32_t(2)); }); }), Value(0.8)}; invoke(t142214, NM(276), SITE(96880), t142215, uint32_t(3)); }); });
}

{ double e_66378 = 0.0;
for (; (e_66378 < 8.0); (e_66378 = (e_66378 + 1.0))) {
(void)({ double t142224 = ((-0.2) + ((1.4 * ({ double t142222 = e_66378; (t142222 + (0.5 * num(({ const Value t142221[] = {n3_66355, Value(e_66378), Value(3.0)}; call(G.hash_260, undefined, t142221, uint32_t(3)); })))); })) / 7.5)); double t142225 = (1.7 + (0.35 * num(({ const Value t142223[] = {n3_66355, Value(e_66378)}; call(G.hash_260, undefined, t142223, uint32_t(2)); })))); f10552(t142224, t142225, listed({Value(58.0), Value(84.0), Value(50.0)}), X_66357, Y_66358, P15_66351); });
} }
(void)({ const Value t142226 = P15_66351; ({ const Value t142227[] = {listed({listed({Value((num(X_66357) - 0.18)), Value((num(Y_66358) - 1.05))}), listed({Value((num(X_66357) - 0.42)), Value((num(Y_66358) - 0.3))}), listed({Value((num(X_66357) - 0.3)), add(Y_66358, Value(0.12))}), listed({add(X_66357, Value(0.3)), add(Y_66358, Value(0.12))}), listed({add(X_66357, Value(0.42)), Value((num(Y_66358) - 0.3))}), listed({add(X_66357, Value(0.18)), Value((num(Y_66358) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_66359)}; invoke(t142226, NM(275), SITE(96881), t142227, uint32_t(3)); }); });
{ double e_66379 = 0.0;
for (; (e_66379 < 9.0); (e_66379 = (e_66379 + 1.0))) {
(void)({ double t142232 = ((-0.12) + ((1.24 * ({ double t142230 = e_66379; (t142230 + (0.5 * num(({ const Value t142229[] = {n3_66355, Value(e_66379), Value(4.0)}; call(G.hash_260, undefined, t142229, uint32_t(3)); })))); })) / 8.5)); double t142233 = (1.9 + (0.4 * num(({ const Value t142231[] = {n3_66355, Value(e_66379), Value(1.0)}; call(G.hash_260, undefined, t142231, uint32_t(3)); })))); f10552(t142232, t142233, listed({Value(78.0), Value(108.0), Value(62.0)}), X_66357, Y_66358, P15_66351); });
} }
return undefined;
}
// function 63979
Value w10644(const Call& c) { (void)c;     Value e_67010 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_67010) * 5.2))), Value((0.4 + (num(e_67010) * 0.42)))}), listed({Value(((-20.0) + (num(e_67010) * 5.2))), Value((1.4 + (num(e_67010) * 0.42)))})});
}
// flagthrower 65064
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value K_67560 = c[0]; Value q2_67561 = c[1]; Value T5_67562 = c[2]; 
if (!truthy(({ const Value t145148[] = {K_67560}; call(G.out4_2129, undefined, t145148, uint32_t(1)); }))) {
return undefined;
}
double u_67563 = (Jmod(num(get(K_67560, NM(154), SITE(98677))), 4.2) / 4.2); double up6_67564 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_67563 * 1.3)) * M_PI))))); double t_67565 = (num(get(K_67560, NM(154), SITE(98678))) * 7.0); Value P15_67566 = f139(K_67560, T5_67562, undefined); double s2_67567 = 0.6;
(void)({ const Value t145149[] = {K_67560, q2_67561, Value(0.0), made(SHAPE(1668), {TX(1291), Value(1.0), TX(6736), TX(7526)})}; call(G.one3_2132, undefined, t145149, uint32_t(4)); });

(void)({ const Value t145150 = P15_67566; ({ const Value t145151[] = {listed({f10774((-s2_67567), (-s2_67567), t_67565, up6_67564), f10774(s2_67567, (-s2_67567), t_67565, up6_67564), f10774(s2_67567, s2_67567, t_67565, up6_67564), f10774((-s2_67567), s2_67567, t_67565, up6_67564)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t145150, NM(275), SITE(98679), t145151, uint32_t(2)); }); });
(void)({ const Value t145152 = P15_67566; ({ const Value t145153[] = {listed({f10774((-0.13), (-0.4), t_67565, up6_67564), f10774(0.13, (-0.4), t_67565, up6_67564), f10774(0.13, 0.4, t_67565, up6_67564), f10774((-0.13), 0.4, t_67565, up6_67564)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t145152, NM(275), SITE(98680), t145153, uint32_t(3)); }); });
(void)({ const Value t145154 = P15_67566; ({ const Value t145155[] = {listed({f10774((-0.4), (-0.13), t_67565, up6_67564), f10774(0.4, (-0.13), t_67565, up6_67564), f10774(0.4, 0.13, t_67565, up6_67564), f10774((-0.4), 0.13, t_67565, up6_67564)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t145154, NM(275), SITE(98681), t145155, uint32_t(3)); }); });
{ double e_67571 = 0.0;
for (; (e_67571 < 4.0); (e_67571 = (e_67571 + 1.0))) {
(void)({ const Value t145157[] = {K_67560, q2_67561, Value((4.0 + e_67571)), made(SHAPE(231), {Value((-1.0))}), Value((e_67571 + 1.0))}; call(G.one3_2132, undefined, t145157, uint32_t(5)); });
} }
return undefined;
}
// P24 65726
Value w10833(const Call& c) { (void)c;     Value t_67799 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_67799 : ({ const Value t145694[] = {t_67799}; construct(global(NM(397), SITE(99008)), t145694, uint32_t(1)); }));
}
// function 66385
Value w10888(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68026 = c.fn->held_()[0]; const Value i_68027 = c.fn->held_()[1]; const Value r_68029 = c.fn->held_()[2];   
return ({ const Value t146118[] = {K_68026, i_68027, Value((-0.6)), Value((num(get(i_68027, NM(139), SITE(99215))) - 5.0)), Value(Jmod(num(get(i_68027, NM(137), SITE(99216))), 97.0)), made(SHAPE(578), {(less(({ const Value t146119[] = {Value(7.0)}; call(r_68029, undefined, t146119, uint32_t(1)); }), Value(0.5), 0) ? TX(68) : TX(70))})}; call(G.people2_2199, undefined, t146118, uint32_t(6)); });
}
// function 67215
Value w10974(const Call& c) { (void)c;     const Value t148093 = listOf(c[0]); Value a2_68614 = element(t148093, 0.0); Value b_68615 = element(t148093, 1.0); 
return listed({add(a2_68614, Value((num(b_68615) * 0.2))), b_68615});
}
// species 68500
Value w11082(const Call& c) { (void)c;     Value r_69040 = c[0]; 
return (less(r_69040, Value(0.74), 0) ? listed({TX(7864), Value(3.6), Value(9.5)}) : (less(r_69040, Value(0.86), 0) ? listed({TX(7687), Value(1.0), Value(2.2)}) : (less(r_69040, Value(0.94), 0) ? listed({TX(7688), Value(0.8), Value(1.7)}) : listed({TX(7865), Value(2.0), Value(4.0)}))));
}
// wintry 69388
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value K_69154 = c[0]; 
Value d_69155 = ({ const Value t148944[] = {K_69154}; call(G.doyOf_468, undefined, t148944, uint32_t(1)); });
return ((less(d_69155, Value(312.0), 1) || less(d_69155, Value(105.0), 0)) ? ({ const Value t148945 = global(NM(51), SITE(100986)); ({ const Value t148946[] = {({ const Value t148947 = global(NM(51), SITE(100987)); ({ const Value t148948[] = {K_69154}; invoke(t148947, NM(1525), SITE(100988), t148948, uint32_t(1)); }); }), made(SHAPE(904), {Value(1.0)})}; invoke(t148945, NM(454), SITE(100989), t148946, uint32_t(2)); }); }) : K_69154);
}
// function 69484
Value w11139(const Call& c) { (void)c;   const Value R5_69252 = c.fn->held_()[0];  Value p_69256 = c[0]; 
return ({ Arr* t149149 = array(1); spread(t149149, p_69256); const Value t149149r = call(R5_69252, undefined, t149149->a, uint32_t(t149149->n)); keep(t149149); t149149r; });
}
// radarhill 70477
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_69850 = c[0]; Value i_69851 = c[1]; Value T5_69852 = c[2]; 
Value P15_69853 = ({ const Value t150877[] = {K_69850, T5_69852, made(SHAPE(1332), {({ const Value t150878 = K_69850; ({ const Value t150879[] = {Value(0.7), get(T5_69852, NM(265), SITE(102153))}; invoke(t150878, NM(34), SITE(102154), t150879, uint32_t(2)); }); }), Value((less(({ const Value t150880 = T5_69852; ({ const Value t150881[] = {Value(1.0)}; invoke(t150880, NM(158), SITE(102155), t150881, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150877, uint32_t(3)); });
(void)({ const Value t150882 = P15_69853; ({ const Value t150883[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t150884 = K_69850; ({ const Value t150885[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t150884, NM(310), SITE(102156), t150885, uint32_t(2)); }); })}; invoke(t150882, NM(275), SITE(102157), t150883, uint32_t(2)); }); });
(void)({ const Value t150886 = P15_69853; ({ const Value t150887[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t150886, NM(280), SITE(102158), t150887, uint32_t(2)); }); });
for (Walk t150888(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t150888.next();) { const Value t150889 = listOf(t150888.now()); Value a2_69855 = element(t150889, 0.0); Value b_69856 = element(t150889, 1.0); Value r_69857 = element(t150889, 2.0);
{
(void)({ const Value t150890 = P15_69853; ({ const Value t150891[] = {Value((num(a2_69855) - (num(r_69857) * 0.7))), Value((num(b_69856) - 3.0)), Value((num(r_69857) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t150890, NM(113), SITE(102159), t150891, uint32_t(5)); }); });
(void)({ const Value t150892 = P15_69853; ({ const Value t150893[] = {a2_69855, add(add(b_69856, Value((num(r_69857) * 0.7))), Value(2.0)), r_69857, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t150892, NM(262), SITE(102160), t150893, uint32_t(4)); }); });
Value l_69858 = Value(array());
{ double e_69859 = 1.0;
for (; (e_69859 < 4.0); (e_69859 = (e_69859 + 1.0))) {
(void)({ const Value t150895 = l_69858; ({ const Value t150896[] = {listed({listed({Value((num(a2_69855) - (num(r_69857) * std::sin((e_69859 * 0.785))))), ({ Value t150897 = add(add(b_69856, Value((num(r_69857) * 0.7))), Value(2.0)); add(t150897, Value((num(r_69857) * std::cos((e_69859 * 0.785))))); })}), listed({add(a2_69855, Value((num(r_69857) * std::sin((e_69859 * 0.785))))), ({ Value t150898 = add(add(b_69856, Value((num(r_69857) * 0.7))), Value(2.0)); add(t150898, Value((num(r_69857) * std::cos((e_69859 * 0.785))))); })})})}; invoke(t150895, NM(2), SITE(102161), t150896, uint32_t(1)); }); });
} }
(void)({ const Value t150899 = P15_69853; ({ const Value t150900[] = {l_69858, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t150899, NM(276), SITE(102162), t150900, uint32_t(3)); }); });
(void)({ const Value t150901 = P15_69853; ({ const Value t150902[] = {a2_69855, add(add(b_69856, Value((num(r_69857) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150901, NM(287), SITE(102163), t150902, uint32_t(4)); }); });
}
}
double w_69854 = std::cos((num(get(K_69850, NM(154), SITE(102164))) * 0.5));
(void)({ const Value t150903 = P15_69853; ({ const Value t150904[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_69853, NM(269), SITE(102165)), Value(1.2)}; invoke(t150903, NM(276), SITE(102166), t150904, uint32_t(3)); }); });
(void)({ const Value t150905 = P15_69853; ({ const Value t150906[] = {listed({listed({Value((46.0 - (6.0 * w_69854))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_69854))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_69854))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_69854))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t150905, NM(275), SITE(102167), t150906, uint32_t(2)); }); });
return undefined;
}
// function 70494
Value w11231(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69860 = c.fn->held_()[0]; const Value T5_69862 = c.fn->held_()[1]; const Value i_69861 = c.fn->held_()[2];   
Value P15_69863 = ({ const Value t150909[] = {K_69860, T5_69862}; call(G.kit3_2317, undefined, t150909, uint32_t(2)); }); Value q2_69864 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t150910 = P15_69863; ({ const Value t150911[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_69864}; invoke(t150910, NM(275), SITE(102169), t150911, uint32_t(2)); }); });
(void)({ const Value t150912 = P15_69863; ({ const Value t150913[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t150912, NM(280), SITE(102170), t150913, uint32_t(2)); }); });
(void)({ const Value t150914 = P15_69863; ({ const Value t150915[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t150916 = K_69860; ({ const Value t150917[] = {({ const Value t150918 = K_69860; ({ const Value t150919[] = {({ const Value t150920 = get(K_69860, NM(192), SITE(102171)); ({ const Value t150921[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t150920, NM(297), SITE(102172), t150921, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t150922 = get(K_69860, NM(192), SITE(102173)); ({ const Value t150923[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t150922, NM(132), SITE(102174), t150923, uint32_t(4)); }); }))))}; invoke(t150918, NM(264), SITE(102175), t150919, uint32_t(3)); }); })}; invoke(t150916, NM(263), SITE(102176), t150917, uint32_t(1)); }); })}; invoke(t150914, NM(275), SITE(102177), t150915, uint32_t(2)); }); });
(void)({ const Value t150924 = P15_69863; ({ const Value t150925[] = {({ const Value t150926 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t150927[] = {Value(function(w11232, "", 1, {}, 2))}; invoke(t150926, NM(16), SITE(102178), t150927, uint32_t(1)); }); }), q2_69864, Value(1.2)}; invoke(t150924, NM(276), SITE(102179), t150925, uint32_t(3)); }); });
(void)({ const Value t150928 = P15_69863; ({ const Value t150929[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_69864}; invoke(t150928, NM(113), SITE(102180), t150929, uint32_t(5)); }); });
(void)({ const Value t150930 = P15_69863; ({ const Value t150931[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_69863, NM(269), SITE(102181)), Value(1.0)}; invoke(t150930, NM(276), SITE(102182), t150931, uint32_t(3)); }); });
(void)({ const Value t150932 = P15_69863; ({ const Value t150933[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150932, NM(287), SITE(102183), t150933, uint32_t(4)); }); });
{
double u_69867 = (Jmod(num(get(K_69860, NM(154), SITE(102184))), 5.0) / 5.0); double v_69868 = Jpow(Jmax(0.0, std::cos((u_69867 * G.TAU7_458))), 10.0);
(void)({ const Value t150934 = P15_69863; ({ const Value t150935[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_69868) + 1.0)), ((u_69867 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_69868))}; invoke(t150934, NM(289), SITE(102185), t150935, uint32_t(5)); }); });
}
(void)({ const Value t150936 = P15_69863; ({ const Value t150937[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_69864, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t150936, NM(96), SITE(102186), t150937, uint32_t(8)); }); });
(void)({ const Value t150938 = P15_69863; ({ const Value t150939[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_69861, NM(137), SITE(102187))}; invoke(t150938, NM(284), SITE(102188), t150939, uint32_t(9)); }); });
(void)({ const Value t150940 = P15_69863; ({ const Value t150941[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_69863, NM(269), SITE(102189)), Value(1.2)}; invoke(t150940, NM(276), SITE(102190), t150941, uint32_t(3)); }); });
double s2_69865 = (0.3 * std::sin((num(get(K_69860, NM(154), SITE(102191))) * 1.4)));
(void)({ const Value t150942 = P15_69863; ({ const Value t150943[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_69865))}), listed({Value(19.0), Value((7.4 + s2_69865))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t150942, NM(275), SITE(102192), t150943, uint32_t(2)); }); });
(void)({ const Value t150944[] = {P15_69863, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2332, undefined, t150944, uint32_t(4)); });
return undefined;
}
// function 70580
Value w11241(const Call& c) { (void)c;     Value v_69918 = c[0]; 
return Value((num(v_69918) * 0.86));
}
// function 70728
Value w11254(const Call& c) { Globals& G = *now_; (void)c;   const double a2_70015 = num(c.fn->held_()[0]); const double W9_70005 = num(c.fn->held_()[1]);  Value q2_70018 = c[0]; 
return listed({listed({Value((a2_70015 + ((num(q2_70018) * W9_70005) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_70018)) / 6.0)))))}), listed({Value((a2_70015 + (W9_70005 * num(({ const Value t151359[] = {Value((num(q2_70018) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_256, undefined, t151359, uint32_t(3)); }))))), Value(3.0)})});
}
// function 70837
Value w11268(const Call& c) { (void)c;   const Value a2_70081 = c.fn->held_()[0];  Value __70082 = c[0]; Value e_70083 = c[1]; 
return listed({Value(({ Value t151561 = add(a2_70081, Value(3.0)); (num(t151561) - (3.05 * std::cos(((M_PI * num(e_70083)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_70083)) / 8.0)))))});
}
// shore3 70899
Value w11274(const Call& c) { (void)c;     Value K_70111 = c[0]; Value X_70112 = c[1]; Value T5_70113 = c[2]; Value P15_70114 = c[3]; 
Value R5_70115 = ({ const Value t151642 = get(({ Value t151640 = get(K_70111, NM(400), SITE(102586)); element(t151640, get(K_70111, NM(401), SITE(102587))); }), NM(448), SITE(102588)); truthy(t151642) ? t151642 : get(({ Value t151641 = get(K_70111, NM(400), SITE(102589)); element(t151641, get(K_70111, NM(403), SITE(102590))); }), NM(448), SITE(102591)); });
double low9_70116 = 1000000000.0;
if (truthy(R5_70115)) {
{ double z_70117 = 40.0;
for (; (z_70117 < 260.0); (void)(z_70117 = (z_70117 + 6.0))) {
{
Value h4_70118 = ({ const Value t151644 = get(K_70111, NM(79), SITE(102592)); ({ const Value t151645[] = {X_70112, Value(z_70117)}; invoke(t151644, NM(54), SITE(102593), t151645, uint32_t(2)); }); });
if (less(h4_70118, get(R5_70115, NM(449), SITE(102594)), 1)) {
(void)(low9_70116 = ({ double t151648 = low9_70116; Jmin(t151648, num(({ const Value t151646 = K_70111; ({ const Value t151647[] = {h4_70118, Value(z_70117)}; invoke(t151646, NM(324), SITE(102595), t151647, uint32_t(2)); }); }))); }));
} else {
if (({ Value t151651 = ({ const Value t151649 = K_70111; ({ const Value t151650[] = {get(R5_70115, NM(449), SITE(102596)), Value(z_70117)}; invoke(t151649, NM(324), SITE(102597), t151650, uint32_t(2)); }); }); less(t151651, Value((low9_70116 - 5.0)), 0); })) {
return listed({Value(({ double t151655 = ({ Value t151654 = ({ const Value t151652 = K_70111; ({ const Value t151653[] = {X_70112, Value(z_70117)}; invoke(t151652, NM(323), SITE(102598), t151653, uint32_t(2)); }); }); (num(t151654) - num(get(T5_70113, NM(7), SITE(102599)))); }); (t151655 / num(get(T5_70113, NM(265), SITE(102600)))); })), Value(({ double t151659 = ({ Value t151658 = get(T5_70113, NM(8), SITE(102601)); (num(t151658) - num(({ const Value t151656 = K_70111; ({ const Value t151657[] = {get(R5_70115, NM(449), SITE(102602)), Value(z_70117)}; invoke(t151656, NM(324), SITE(102603), t151657, uint32_t(2)); }); }))); }); (t151659 / num(get(T5_70113, NM(265), SITE(102604)))); }))});
}
}
}
} }
}
return null;
}
// function 71192
Value w11317(const Call& c) { (void)c;   const Value K_70336 = c.fn->held_()[0]; const Value q2_70337 = c.fn->held_()[1];  Value X12_70342 = c[0]; 
return ({ const Value t152122 = get(K_70336, NM(79), SITE(102941)); ({ const Value t152123[] = {X12_70342, get(q2_70337, NM(139), SITE(102942))}; invoke(t152122, NM(54), SITE(102943), t152123, uint32_t(2)); }); });
}
// goldcar 71389
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_70454 = c[0]; Value q2_70455 = c[1]; Value T5_70456 = c[2]; 
Value P15_70457 = f139(K_70454, T5_70456, made(SHAPE(231), {Value((less(({ const Value t152378 = T5_70456; ({ const Value t152379[] = {Value(1.0)}; invoke(t152378, NM(158), SITE(103108), t152379, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152380 = T5_70456; ({ const Value t152381[] = {get(T5_70456, NM(7), SITE(103109)), get(T5_70456, NM(8), SITE(103110)), Value(2.4)}; invoke(t152380, NM(341), SITE(103111), t152381, uint32_t(3)); }); });
(void)({ const Value t152382 = P15_70457; ({ const Value t152383[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t152382, NM(275), SITE(103112), t152383, uint32_t(2)); }); });
(void)({ const Value t152384 = P15_70457; ({ const Value t152385[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t152384, NM(275), SITE(103113), t152385, uint32_t(2)); }); });
for (Walk t152386(listed({Value((-1.4)), Value(1.4)})); t152386.next();) { Value a2_70458 = t152386.now();
(void)({ const Value t152387 = P15_70457; ({ const Value t152388[] = {a2_70458, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t152387, NM(262), SITE(103114), t152388, uint32_t(4)); }); });
}
{ double e_70459 = 0.0;
for (; (e_70459 < 5.0); (e_70459 = (e_70459 + 1.0))) {
(void)({ const Value t152390[] = {K_70454, q2_70455, Value(((e_70459 < 3.0) ? ((-4.4) + (e_70459 * 0.8)) : (1.2 + (e_70459 * 0.8)))), made(SHAPE(1739), {Value(((e_70459 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_70459) & i32(1.0))) ? TX(950) : ({ 0.0; undefined; })), ((e_70459 == 2.0) ? TX(68) : ({ 0.0; undefined; }))}), Value(e_70459)}; call(G.one4_2343, undefined, t152390, uint32_t(5)); });
} }
return undefined;
}
// function 72643
Value w11469(const Call& c) { (void)c;     Value __71259 = c[0]; Value j_71260 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_71260) * 0.52))}), listed({Value(5.0), Value((num(j_71260) * 0.52))})});
}
// maize 73572
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71568 = c[0]; 
Value L3_71569 = Value(array());
{ double i_71570 = 0.0;
for (; (i_71570 < 6.0); (i_71570 = (i_71570 + 1.0))) {
{
double x_71571 = ({ double t155022 = ((i_71570 - 2.5) * 0.22); (t155022 + (0.06 * num(({ const Value t155021[] = {s2_71568, Value(i_71570)}; call(G.hash_260, undefined, t155021, uint32_t(2)); })))); }); double t_71572 = (0.82 + (0.18 * num(({ const Value t155023[] = {s2_71568, Value(i_71570), Value(2.0)}; call(G.hash_260, undefined, t155023, uint32_t(3)); }))));
(void)({ const Value t155024 = L3_71569; ({ const Value t155025[] = {({ const Value t155026[] = {Value(x_71571), Value(0.0), Value(x_71571), Value(t_71572), Value(0.014), Value(0.008)}; call(G.stick2_2394, undefined, t155026, uint32_t(6)); })}; invoke(t155024, NM(2), SITE(104649), t155025, uint32_t(1)); }); });
{ double e_71573 = 0.0;
for (; (e_71573 < 4.0); (e_71573 = (e_71573 + 1.0))) {
{
double y_71574 = (0.2 + (e_71573 * 0.17)); double d_71575 = (truthy(double(i32(({ double t155028 = e_71573; (t155028 + i_71570); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t155029 = L3_71569; ({ const Value t155030[] = {listed({listed({Value(x_71571), Value(y_71574)}), listed({Value((x_71571 + (d_71575 * 0.09))), Value((y_71574 + 0.12))}), listed({Value((x_71571 + (d_71575 * 0.19))), Value((y_71574 + 0.05))}), listed({Value((x_71571 + (d_71575 * 0.09))), Value((y_71574 + 0.07))})})}; invoke(t155029, NM(2), SITE(104650), t155030, uint32_t(1)); }); });
}
} }
(void)({ const Value t155031 = L3_71569; ({ const Value t155032[] = {listed({listed({Value((x_71571 - 0.02)), Value(t_71572)}), listed({Value((x_71571 - 0.04)), Value((t_71572 + 0.06))}), listed({Value(x_71571), Value((t_71572 + 0.1))}), listed({Value((x_71571 + 0.04)), Value((t_71572 + 0.05))})})}; invoke(t155031, NM(2), SITE(104651), t155032, uint32_t(1)); }); });
}
} }
return ({ const Value t155033[] = {({ const Value t155034[] = {L3_71569}; call(G.many2_2393, undefined, t155034, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2397, undefined, t155033, uint32_t(2)); });
}
// r 74025
Value w11604(const Call& c) { (void)c;   const Value T5_71823 = c.fn->held_()[0];  Value n3_71825 = c[0]; 
return (equal(n3_71825, Value(33.0)) ? Value(0.0) : ({ const Value t155370 = T5_71823; ({ const Value t155371[] = {n3_71825}; invoke(t155370, NM(158), SITE(104790), t155371, uint32_t(1)); }); }));
}
// bakkie 74347
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K_72102 = c[0]; Value q2_72103 = c[1]; Value T5_72104 = c[2]; 
(void)({ const Value t156105[] = {K_72102, q2_72103, made(SHAPE(1806), {TX(1617), get(q2_72103, NM(78), SITE(105247)), Value((less(({ const Value t156106 = T5_72104; ({ const Value t156107[] = {Value(1.0)}; invoke(t156106, NM(158), SITE(105248), t156107, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t156110 = listed({TX(694), TX(8118), TX(8119)}); element(t156110, double(i32((num(({ const Value t156108 = T5_72104; ({ const Value t156109[] = {Value(2.0)}; invoke(t156108, NM(158), SITE(105249), t156109, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t156113 = listed({TX(7500), TX(8120), TX(3717)}); element(t156113, double(i32((num(({ const Value t156111 = T5_72104; ({ const Value t156112[] = {Value(3.0)}; invoke(t156111, NM(158), SITE(105250), t156112, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2450, undefined, t156105, uint32_t(3)); });
(void)({ const Value t156114 = K_72102; ({ const Value t156115[] = {add(get(q2_72103, NM(78), SITE(105251)), Value(3.4)), get(q2_72103, NM(139), SITE(105252)), ({ Obj* t156116 = object(3); copyInto(t156116, ({ const Value t156117 = K_72102; ({ const Value t156118[] = {get(q2_72103, NM(141), SITE(105253))}; invoke(t156117, NM(379), SITE(105254), t156118, uint32_t(1)); }); })); t156116->put(NM(104), Value(2.0)); t156116->put(NM(105), TX(8121)); Value{t156116}; })}; invoke(t156114, NM(157), SITE(105255), t156115, uint32_t(3)); }); });
return undefined;
}
// function 74772
Value w11717(const Call& c) { (void)c;     Value a2_72390 = c[0]; 
return listed({listed({a2_72390, Value(0.5)}), listed({a2_72390, Value(3.4)})});
}
// nest 74791
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K_72403 = c[0]; Value i_72404 = c[1]; Value T5_72405 = c[2]; 
if (!truthy(({ const Value t156996[] = {K_72403, i_72404, Value((-9.0)), Value(9.0)}; call(G.wide2_2457, undefined, t156996, uint32_t(4)); }))) {
return undefined;
}
Value P15_72406 = ({ const Value t156997[] = {K_72403, i_72404, T5_72405}; call(G.at6_2456, undefined, t156997, uint32_t(3)); });
(void)({ Value t157000 = get(i_72404, NM(78), SITE(105836)); Value t157001 = get(i_72404, NM(139), SITE(105837)); double t157002 = (10.0 + (2.0 * num(({ const Value t156998 = T5_72405; ({ const Value t156999[] = {Value(1.0)}; invoke(t156998, NM(158), SITE(105838), t156999, uint32_t(1)); }); })))); Value t157003 = get(i_72404, NM(137), SITE(105839)); f2757(K_72403, TX(2051), t157000, t157001, Value(t157002), t157003, get(T5_72405, NM(270), SITE(105840)), undefined, undefined); });
(void)({ Value t157004 = get(T5_72405, NM(270), SITE(105841)); f2767(K_72403, P15_72406, t157004, (-0.9), 4.4, 2.7, 2.0, get(i_72404, NM(137), SITE(105842))); });
if (less(({ const Value t157005 = T5_72405; ({ const Value t157006[] = {Value(2.0)}; invoke(t157005, NM(158), SITE(105843), t157006, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t157007 = get(T5_72405, NM(270), SITE(105844)); f2767(K_72403, P15_72406, t157007, 3.0, 4.9, 1.3, 1.1, add(get(i_72404, NM(137), SITE(105845)), Value(1.0))); });
}
if (less(({ const Value t157008 = T5_72405; ({ const Value t157009[] = {Value(3.0)}; invoke(t157008, NM(158), SITE(105846), t157009, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t157010[] = {K_72403, ({ const Value t157011[] = {K_72403, get(i_72404, NM(137), SITE(105847)), Value(0.0)}; call(G.day10_2419, undefined, t157011, uint32_t(3)); }), Value(function(w11722, "", 0, {K_72403, i_72404}, 2))}; call(G.show_2421, undefined, t157010, uint32_t(3)); });
}
return undefined;
}
// lift6 75837
double f11794(Value X_72857, Value z_72858, Value K_72843, Value i_72844) { 
return (less(z_72858, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t158525 = ({ const Value t158517 = K_72843; ({ const Value t158518[] = {({ const Value t158519 = get(K_72843, NM(150), SITE(106882)); ({ const Value t158520[] = {get(i_72844, NM(78), SITE(106883))}; invoke(t158519, NM(42), SITE(106884), t158520, uint32_t(1)); }); }), z_72858}; invoke(t158517, NM(324), SITE(106885), t158518, uint32_t(2)); }); }); (num(t158525) - num(({ const Value t158521 = K_72843; ({ const Value t158522[] = {({ const Value t158523 = get(K_72843, NM(79), SITE(106886)); ({ const Value t158524[] = {X_72857, z_72858}; invoke(t158523, NM(54), SITE(106887), t158524, uint32_t(2)); }); }), z_72858}; invoke(t158521, NM(324), SITE(106888), t158522, uint32_t(2)); }); }))); })));
}
// function 75864
Value w11807(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72872 = c.fn->held_()[0];  Value n3_72885 = c[0]; Value X_72886 = c[1]; Value z_72887 = c[2]; Value o_72888 = c[3]; 
return ({ const Value t158560[] = {K_72872, null, Value(function(w11808, "", 1, {X_72886, z_72887, n3_72885, o_72888}, 2))}; call(G.alive_1950, undefined, t158560, uint32_t(3)); });
}
// function 79934
Value w12104(const Call& c) { (void)c;   const double cy_74681 = num(c.fn->held_()[0]);  Value __74698 = c[0]; Value e_74699 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_74699) * 1.24))), Value((cy_74681 - (num(e_74699) * 0.84)))}), listed({Value(((-4.6) - (num(e_74699) * 1.24))), Value(((cy_74681 + 1.0) - (num(e_74699) * 0.84)))})});
}
// function 80197
Value w12130(const Call& c) { (void)c;   const Value K_74878 = c.fn->held_()[0]; const Value i_74879 = c.fn->held_()[1];  Value X_74892 = c[0]; 
return ({ const Value t164169 = get(K_74878, NM(79), SITE(110366)); ({ const Value t164170[] = {X_74892, get(i_74879, NM(139), SITE(110367))}; invoke(t164169, NM(54), SITE(110368), t164170, uint32_t(2)); }); });
}
// ring7 80371
Value f12150(double k_75052, Value c2_75027, Value sd_75036, Value i_75025, double zn_75034, double zf_75033, Value K_75024, Value X_75032, Value H6_75035) { Globals& G = *now_; 
(void)({ const Value t164624 = c2_75027; invoke(t164624, NM(180), SITE(110662), nullptr, uint32_t(0)); });
{ double e_75053 = 0.0;
for (; (e_75053 <= 48.0); (e_75053 = (e_75053 + 1.0))) {
{
double g2_75054 = ({ double t164626 = (e_75053 / 48.0); (t164626 * G.TAU41_2584); }); double q2_75055 = (k_75052 * (1.0 + (0.1 * num(({ const Value t164627[] = {sd_75036, Value(double(i32(num(get(i_75025, NM(78), SITE(110663)))) | i32(0.0))), Value((((std::cos(g2_75054) * 1.7) + 9.0) + std::sin(g2_75054)))}; call(G.noise_261, undefined, t164627, uint32_t(3)); }))))); const Value t164630 = listOf(f12149(((std::cos(g2_75054) * 58.0) * q2_75055), ({ const Value t164628[] = {Value(zn_75034), Value(zf_75033), ({ const Value t164629[] = {Value((0.5 + ((0.5 * std::sin(g2_75054)) * q2_75055))), Value((-0.04)), Value(1.06)}; call(G.clamp4_256, undefined, t164629, uint32_t(3)); })}; call(G.mix3_257, undefined, t164628, uint32_t(3)); }), K_75024, X_75032, H6_75035)); Value x_75056 = element(t164630, 0.0); Value y_75057 = element(t164630, 1.0);
(void)({ const Value t164631 = c2_75027; const Value t164632 = element(t164631, (truthy(e_75053) ? TX(116) : TX(117))); ({ const Value t164633[] = {x_75056, y_75057}; call(t164632, t164631, t164633, uint32_t(2)); }); });
}
} }
(void)({ const Value t164634 = c2_75027; invoke(t164634, NM(185), SITE(110664), nullptr, uint32_t(0)); });
return undefined;
}
// bunch 80771
Value f12178(double a2_75317, double b_75318, double e_75319, Value q2_75312, Value P15_75314, Value f3_75315, Value T5_75313) { Globals& G = *now_; 
Value l_75320 = Value(array());
{ double k_75321 = 0.0;
for (; (k_75321 < 11.0); (k_75321 = (k_75321 + 1.0))) {
{
double g_75322 = ({ double t165415 = (k_75321 / 11.0); (t165415 * G.TAU41_2584); }); double R5_75323 = ({ double t165417 = (truthy(double(i32(k_75321) & i32(1.0))) ? 0.25 : 0.2); (t165417 * (1.0 + (0.2 * num(({ const Value t165416[] = {get(q2_75312, NM(141), SITE(111158)), Value(e_75319), Value(k_75321)}; call(G.hash_260, undefined, t165416, uint32_t(3)); }))))); });
(void)({ const Value t165418 = l_75320; ({ const Value t165419[] = {listed({Value((a2_75317 + ((std::cos(g_75322) * R5_75323) * 1.1))), Value((b_75318 + (std::sin(g_75322) * R5_75323)))})}; invoke(t165418, NM(2), SITE(111159), t165419, uint32_t(1)); }); });
}
} }
(void)({ const Value t165420 = P15_75314; ({ const Value t165421[] = {l_75320, ({ const Value t165422[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_75319, 3.0))}; call(f3_75315, undefined, t165422, uint32_t(1)); }), Value(less(get(T5_75313, NM(265), SITE(111160)), Value(6.0), 1))}; invoke(t165420, NM(275), SITE(111161), t165421, uint32_t(3)); }); });
return undefined;
}
// woolmules 82358
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value K_76215 = c[0]; Value q2_76216 = c[1]; Value T5_76217 = c[2]; 
double dir_76218 = (less(({ const Value t167941 = T5_76217; ({ const Value t167942[] = {Value(1.0)}; invoke(t167941, NM(158), SITE(112675), t167942, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167944 = listOf(({ const Value t167943[] = {K_76215, T5_76217, Value(0.9), Value(36.0)}; call(G.pace2_2655, undefined, t167943, uint32_t(4)); })); Value u_76219 = element(t167944, 0.0); Value a2_76220 = element(t167944, 1.0); Value f3_76221 = get(T5_76217, NM(182), SITE(112676));
(void)({ const Value t167945[] = {K_76215, a2_76220, Value(function(w12311, "", 0, {K_76215, q2_76216, Value(dir_76218), u_76219, T5_76217, f3_76221}, 2))}; call(G.faded_2656, undefined, t167945, uint32_t(3)); });
return undefined;
}
// dry 83141
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value d_76389 = c[0]; 
return Value(((0.2 * num(({ const Value t168149[] = {d_76389}; call(G.capeGreen_2681, undefined, t168149, uint32_t(1)); }))) - 0.04));
}
// function 84029
Value w12428(const Call& c) { (void)c;     Value e_76560 = c[0]; 
return Value(!equal(e_76560, TX(1000)));
}
// swim 85099
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value K_76837 = c[0]; Value X_76838 = c[1]; Value z_76839 = c[2]; Value seed2_76840 = c[3]; Value t169135 = c[4]; if (t169135.undef()) t169135 = Value(object()); Value o_76841 = t169135; 
const Value t169137 = listOf(({ const Value t169136[] = {K_76837, X_76838, z_76839}; call(G.foot4_2560, undefined, t169136, uint32_t(3)); })); Value x_76842 = element(t169137, 0.0); Value y_76843 = element(t169137, 1.0); Value m3_76844 = element(t169137, 2.0); double S37_76845 = Jmod(double(u32(num(seed2_76840)) >> (u32(0.0) & 31)), 64.0); double girl_76846 = double(i32(double(i32(S37_76845) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_76847 = element(listed({TX(8387), TX(8388), TX(8389), TX(8390)}), double(i32(S37_76845) & i32(3.0))); Value col_76848 = element(listed({TX(8391), TX(8392), TX(8393), TX(6991), TX(8394), TX(8395)}), Jmod(S37_76845, 6.0)); Value f3_76849 = ({ const Value t169138[] = {K_76837}; call(G.near6_2510, undefined, t169138, uint32_t(1)); });
if (((less(x_76842, Value((num(get(get(K_76837, NM(113), SITE(113309)), NM(7), SITE(113310))) - 30.0)), 0) || less(x_76842, add(get(K_76837, NM(327), SITE(113311)), Value(30.0)), 1)) || less(get(get(K_76837, NM(151), SITE(113312)), NM(134), SITE(113313)), Value(0.25), 1))) {
return undefined;
}
const Value t169139 = K_76837; needObject(t169139); Value c2_76850 = get(t169139, NM(160), SITE(113314));
(void)({ const Value t169140 = c2_76850; invoke(t169140, NM(35), SITE(113315), nullptr, uint32_t(0)); });
if (less(get(get(K_76837, NM(192), SITE(113316)), NM(292), SITE(113317)), Value(0.05), 1)) {
{
(void)({ const Value t169143 = ({ const Value t169141 = K_76837; ({ const Value t169142[] = {G.BLACK14_2749, Value((0.28 * num(get(get(K_76837, NM(192), SITE(113318)), NM(292), SITE(113319)))))}; invoke(t169141, NM(263), SITE(113320), t169142, uint32_t(2)); }); }); set(c2_76850, NM(27), t169143, SITE(113321)); t169143; });
(void)({ const Value t169144 = c2_76850; invoke(t169144, NM(180), SITE(113322), nullptr, uint32_t(0)); });
(void)({ const Value t169145 = c2_76850; ({ const Value t169146[] = {x_76842, y_76843, Value((0.35 * num(m3_76844))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t169145, NM(181), SITE(113323), t169146, uint32_t(7)); }); });
(void)({ const Value t169147 = c2_76850; invoke(t169147, NM(182), SITE(113324), nullptr, uint32_t(0)); });
}
}
(void)f763(c2_76850, x_76842, y_76843, m3_76844, ({ Obj* t169148 = object(12); copyInto(t169148, ({ const Value t169149 = K_76837; ({ const Value t169150[] = {Value(S37_76845)}; invoke(t169149, NM(379), SITE(113325), t169150, uint32_t(1)); }); })); t169148->put(NM(90), skin3_76847); t169148->put(NM(305), Value(1.0)); t169148->put(NM(94), Value(1.0)); t169148->put(NM(92), (truthy(girl_76846) ? col_76848 : skin3_76847)); t169148->put(NM(98), col_76848); t169148->put(NM(96), Value(girl_76846)); t169148->put(NM(163), skin3_76847); t169148->put(NM(154), get(K_76837, NM(154), SITE(113326))); t169148->put(NM(318), Value(function(w12518, "tint", 1, {f3_76849, K_76837}, 2))); t169148->put(NM(49), ({ const Value t169151 = K_76837; ({ const Value t169152[] = {get(K_76837, NM(49), SITE(113327)), Value(0.7)}; invoke(t169151, NM(263), SITE(113328), t169152, uint32_t(2)); }); })); copyInto(t169148, o_76841); Value{t169148}; }));
(void)({ const Value t169153 = c2_76850; invoke(t169153, NM(40), SITE(113329), nullptr, uint32_t(0)); });
return undefined;
}
// sabal 85125
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76857 = c[0]; 
double lean5_76858 = ((num(({ const Value t169169[] = {s2_76857, Value(1.0)}; call(G.hash_260, undefined, t169169, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_76859 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_76858 + 0.02)), Value(0.8)}), listed({Value((lean5_76858 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_76860 = listed({bark2_76859});
{ double i_76862 = 0.0;
for (; (i_76862 < 13.0); (i_76862 = (i_76862 + 1.0))) {
{
Value a2_76863 = ({ Value t169173 = ({ const Value t169171[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_76862 / 12.0))}; call(G.mix3_257, undefined, t169171, uint32_t(3)); }); add(t169173, Value((0.12 * (num(({ const Value t169172[] = {s2_76857, Value(i_76862)}; call(G.hash_260, undefined, t169172, uint32_t(2)); })) - 0.5)))); }); double L3_76864 = (0.17 + (0.05 * num(({ const Value t169174[] = {s2_76857, Value(i_76862), Value(3.0)}; call(G.hash_260, undefined, t169174, uint32_t(3)); })))); double x_76865 = (lean5_76858 + ((std::cos(num(a2_76863)) * L3_76864) * 0.55)); double y_76866 = (0.8 + ((std::sin(num(a2_76863)) * L3_76864) * 0.55)); Value fan3_76867 = listed({listed({Value(lean5_76858), Value(0.8)})});
{ double e_76868 = 0.0;
for (; (e_76868 <= 6.0); (e_76868 = (e_76868 + 1.0))) {
{
Value b_76869 = add(a2_76863, Value(((e_76868 - 3.0) * 0.2))); double r_76870 = (L3_76864 * (truthy(double(i32(e_76868) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t169176 = fan3_76867; ({ const Value t169177[] = {listed({Value((x_76865 + ((std::cos(num(b_76869)) * r_76870) * 0.6))), Value(((y_76866 + ((std::sin(num(b_76869)) * r_76870) * 0.6)) - ((0.02 * std::fabs((e_76868 - 3.0))) * 0.3)))})}; invoke(t169176, NM(2), SITE(113336), t169177, uint32_t(1)); }); });
}
} }
(void)({ const Value t169178 = m3_76860; ({ const Value t169179[] = {fan3_76867}; invoke(t169178, NM(2), SITE(113337), t169179, uint32_t(1)); }); });
}
} }
Value g_76861 = ({ const Value t169180[] = {m3_76860}; call(G.many3_2523, undefined, t169180, uint32_t(1)); });
(void)({ const Value t169181 = bark2_76859; set(g_76861, NM(230), t169181, SITE(113338)); t169181; });
(void)({ const double t169182 = 14.0; set(g_76861, NM(1459), Value(t169182), SITE(113339)); t169182; });
(void)({ const Value t169183 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_76858 - 0.02)), Value(0.66)}), listed({Value((lean5_76858 - 0.16)), Value(0.7)}), listed({Value((lean5_76858 - 0.18)), Value(0.86)}), listed({Value(lean5_76858), Value(1.0)}), listed({Value((lean5_76858 + 0.18)), Value(0.87)}), listed({Value((lean5_76858 + 0.16)), Value(0.7)}), listed({Value((lean5_76858 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_76861, NM(363), t169183, SITE(113340)); t169183; });
return g_76861;
}
// cigarworks 88332
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value K_78426 = c[0]; Value i_78427 = c[1]; Value T5_78428 = c[2]; 
Value P15_78429 = ({ const Value t173727[] = {K_78426, i_78427, T5_78428}; call(G.PT3_2823, undefined, t173727, uint32_t(3)); }); const Value t173728 = T5_78428; needObject(t173728); Value mat5_78430 = get(t173728, NM(270), SITE(116077)); Value br_78431 = ({ const Value t173729[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_78430, undefined, t173729, uint32_t(1)); }); Value pale2_78432 = ({ const Value t173730[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_78430, undefined, t173730, uint32_t(1)); }); double h4_78433 = 14.0;
(void)({ const Value t173731 = P15_78429; ({ const Value t173732[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_78433), br_78431}; invoke(t173731, NM(113), SITE(116078), t173732, uint32_t(5)); }); });
(void)({ const Value t173733 = P15_78429; ({ const Value t173734[] = {Value((-34.6)), Value((h4_78433 - 0.3)), Value(61.2), Value(0.8), pale2_78432}; invoke(t173733, NM(113), SITE(116079), t173734, uint32_t(5)); }); });
(void)({ const Value t173735 = P15_78429; ({ const Value t173736[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_78432, Value(false)}; invoke(t173735, NM(113), SITE(116080), t173736, uint32_t(6)); }); });
{ double f3_78435 = 0.0;
for (; (f3_78435 < 3.0); (f3_78435 = (f3_78435 + 1.0))) {
{ double e_78436 = 0.0;
for (; (e_78436 < 17.0); (e_78436 = (e_78436 + 1.0))) {
{
double x_78437 = ((-32.4) + (e_78436 * 3.45));
(void)({ const Value t173739 = P15_78429; ({ const Value t173740[] = {listed({listed({Value((x_78437 - 0.9)), Value((1.0 + (f3_78435 * 4.5)))}), listed({Value((x_78437 - 0.9)), Value((3.2 + (f3_78435 * 4.5)))}), listed({Value(x_78437), Value((4.1 + (f3_78435 * 4.5))), Value((x_78437 + 0.9)), Value((3.2 + (f3_78435 * 4.5)))}), listed({Value((x_78437 + 0.9)), Value((1.0 + (f3_78435 * 4.5)))})}), ({ const Value t173741[] = {K_78426, ({ const Value t173742[] = {get(i_78427, NM(137), SITE(116081)), Value(e_78436), Value(f3_78435)}; call(G.hash_260, undefined, t173742, uint32_t(3)); })}; call(G.pane3_2512, undefined, t173741, uint32_t(2)); }), Value(less(get(P15_78429, NM(265), SITE(116082)), Value(2.0), 1))}; invoke(t173739, NM(513), SITE(116083), t173740, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t173743 = P15_78429; ({ const Value t173744[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_78431}; invoke(t173743, NM(113), SITE(116084), t173744, uint32_t(5)); }); });
(void)({ const Value t173745 = P15_78429; ({ const Value t173746[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_78432}; invoke(t173745, NM(113), SITE(116085), t173746, uint32_t(5)); }); });
(void)({ const Value t173747 = P15_78429; ({ const Value t173748[] = {Value(30.5), Value(21.8), Value(2.0), pale2_78432}; invoke(t173747, NM(262), SITE(116086), t173748, uint32_t(4)); }); });
Value t_78434 = get(get(K_78426, NM(152), SITE(116087)), NM(153), SITE(116088));
(void)({ const Value t173749 = P15_78429; ({ const Value t173750[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_78434) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_78434) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t173751 = Jmod(num(t_78434), 1.0); (t173751 * G.TAU44_2813); })) * 1.5))), Value((21.8 + (std::cos(({ double t173752 = Jmod(num(t_78434), 1.0); (t173752 * G.TAU44_2813); })) * 1.5)))})})}), ({ const Value t173753[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_78430, undefined, t173753, uint32_t(1)); }), Value(1.2)}; invoke(t173749, NM(276), SITE(116089), t173750, uint32_t(3)); }); });
(void)({ const Value t173754 = P15_78429; ({ const Value t173755[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t173756[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_78430, undefined, t173756, uint32_t(1)); })}; invoke(t173754, NM(275), SITE(116090), t173755, uint32_t(2)); }); });
(void)({ const Value t173757 = P15_78429; ({ const Value t173758[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t173759[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_78430, undefined, t173759, uint32_t(1)); })}; invoke(t173757, NM(113), SITE(116091), t173758, uint32_t(5)); }); });
(void)({ const Value t173760 = P15_78429; ({ const Value t173761[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_78432}; invoke(t173760, NM(113), SITE(116092), t173761, uint32_t(5)); }); });
(void)({ const Value t173762 = P15_78429; ({ const Value t173763[] = {TX(8525), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t173764[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_78430, undefined, t173764, uint32_t(1)); })}; invoke(t173762, NM(39), SITE(116093), t173763, uint32_t(5)); }); });
(void)({ const Value t173765 = P15_78429; ({ const Value t173766[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_78433)}), listed({Value(26.0), Value(h4_78433)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t173767[] = {K_78426, Value(0.05)}; call(G.dark2_2824, undefined, t173767, uint32_t(2)); }), Value(false)}; invoke(t173765, NM(275), SITE(116094), t173766, uint32_t(3)); }); });
if (less(get(get(K_78426, NM(192), SITE(116095)), NM(224), SITE(116096)), Value(0.01), 1)) {
(void)({ const Value t173768[] = {K_78426, ({ const Value t173769 = P15_78429; ({ const Value t173770[] = {Value(30.5)}; invoke(t173769, NM(114), SITE(116097), t173770, uint32_t(1)); }); }), ({ const Value t173771 = P15_78429; ({ const Value t173772[] = {Value(21.8)}; invoke(t173771, NM(271), SITE(116098), t173772, uint32_t(1)); }); }), Value((6.0 * num(get(P15_78429, NM(265), SITE(116099))))), G.WARM18_2815, Value((0.5 * num(get(get(K_78426, NM(192), SITE(116100)), NM(224), SITE(116101)))))}; call(G.glow3_2514, undefined, t173768, uint32_t(6)); });
}
for (Walk t173773(listed({Value((-40.0)), Value(40.0)})); t173773.next();) { Value x_78438 = t173773.now();
(void)({ double t173775 = double(i32(num(add(get(i_78427, NM(137), SITE(116102)), x_78438))) & i32(1023.0)); f3061(K_78426, P15_78429, x_78438, Value(13.0), Value(t173775), ({ const Value t173774[] = {G.LEAF2_2818}; call(mat5_78430, undefined, t173774, uint32_t(1)); }), TX(2124)); });
}
return undefined;
}
// stiltcabin 89224
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value K_79052 = c[0]; Value i_79053 = c[1]; Value T5_79054 = c[2]; 
Value P15_79055 = ({ const Value t175869[] = {K_79052, T5_79054}; call(G.P04_2822, undefined, t175869, uint32_t(2)); }); const Value t175870 = T5_79054; needObject(t175870); Value mat5_79056 = get(t175870, NM(270), SITE(117195)); Value r_79057 = get(t175870, NM(158), SITE(117196)); Value wd_79058 = ({ const Value t175871[] = {({ Value t175872 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t175872, Jmod(num(get(i_79053, NM(137), SITE(117197))), 3.0)); })}; call(mat5_79056, undefined, t175871, uint32_t(1)); }); Value tin_79059 = ({ const Value t175873[] = {({ Value t175874 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t175874, Jmod(double(i32(num(get(i_79053, NM(137), SITE(117198)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_79056, undefined, t175873, uint32_t(1)); });
(void)({ const double t175875 = 0.9; set(get(K_79052, NM(160), SITE(117199)), NM(183), Value(t175875), SITE(117200)); t175875; });
(void)({ const Value t175876 = P15_79055; ({ const Value t175877[] = {({ const Value t175878 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t175879[] = {Value(function(w12841, "", 1, {}, 2))}; invoke(t175878, NM(16), SITE(117201), t175879, uint32_t(1)); }); }), wd_79058, Value(Jmax(1.6, (0.3 * num(get(P15_79055, NM(265), SITE(117202))))))}; invoke(t175876, NM(276), SITE(117203), t175877, uint32_t(3)); }); });
(void)({ const Value t175880 = P15_79055; ({ const Value t175881[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_79058}; invoke(t175880, NM(113), SITE(117204), t175881, uint32_t(5)); }); });
(void)({ const Value t175882 = P15_79055; ({ const Value t175883[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_79058}; invoke(t175882, NM(113), SITE(117205), t175883, uint32_t(5)); }); });
if (less(get(P15_79055, NM(265), SITE(117206)), Value(3.0), 1)) {
(void)({ const Value t175884 = P15_79055; ({ const Value t175885[] = {({ const Value t175886[] = {P15_79055, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2862, undefined, t175886, uint32_t(6)); }), ({ const Value t175887[] = {K_79052, Value(0.14)}; call(G.dark2_2824, undefined, t175887, uint32_t(2)); }), Value(0.7)}; invoke(t175884, NM(276), SITE(117207), t175885, uint32_t(3)); }); });
}
(void)({ const Value t175888 = P15_79055; ({ const Value t175889[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_79059}; invoke(t175888, NM(275), SITE(117208), t175889, uint32_t(2)); }); });
(void)({ const Value t175890 = P15_79055; ({ const Value t175891[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_79058, Value(1.5)}; invoke(t175890, NM(276), SITE(117209), t175891, uint32_t(3)); }); });
for (Walk t175892(listed({Value((-4.8)), Value(1.4)})); t175892.next();) { Value x_79061 = t175892.now();
(void)({ const Value t175893 = P15_79055; ({ const Value t175894[] = {x_79061, Value(3.2), Value(1.4), Value(1.2), ({ const Value t175895[] = {K_79052, ({ const Value t175896[] = {add(x_79061, Value(9.0))}; call(r_79057, undefined, t175896, uint32_t(1)); })}; call(G.pane3_2512, undefined, t175895, uint32_t(2)); })}; invoke(t175893, NM(113), SITE(117210), t175894, uint32_t(5)); }); });
}
(void)({ const Value t175897 = P15_79055; ({ const Value t175898[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t175899[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_79056, undefined, t175899, uint32_t(1)); })}; invoke(t175897, NM(113), SITE(117211), t175898, uint32_t(5)); }); });
(void)({ const Value t175900 = P15_79055; ({ const Value t175901[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t175902[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_79056, undefined, t175902, uint32_t(1)); })}; invoke(t175900, NM(513), SITE(117212), t175901, uint32_t(3)); }); });
(void)({ const Value t175903 = P15_79055; ({ const Value t175904[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_79058, Value(Jmax(1.5, (0.3 * num(get(P15_79055, NM(265), SITE(117213))))))}; invoke(t175903, NM(276), SITE(117214), t175904, uint32_t(3)); }); });
(void)({ const Value t175905[] = {K_79052, P15_79055, Value((-21.0)), Value(5.0), ({ const Value t175906[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_79056, undefined, t175906, uint32_t(1)); }), made(SHAPE(517), {Value(0.5)})}; call(G.boat2_2745, undefined, t175905, uint32_t(6)); });
(void)({ const Value t175907[] = {K_79052, P15_79055, listed({listed({Value(4.6), Value(4.7)})}), G.WARM18_2815, Value(1.0), Value(4.0)}; call(G.lampRow_2569, undefined, t175907, uint32_t(6)); });
if (less(get(get(K_79052, NM(192), SITE(117215)), NM(224), SITE(117216)), Value(0.02), 1)) {
{
(void)({ Value t175911 = get(K_79052, NM(160), SITE(117220)); ({ const Value t175910 = ({ const Value t175908 = K_79052; ({ const Value t175909[] = {G.WARM18_2815, Value((0.14 * num(get(get(K_79052, NM(192), SITE(117217)), NM(224), SITE(117218)))))}; invoke(t175908, NM(263), SITE(117219), t175909, uint32_t(2)); }); }); set(t175911, NM(27), t175910, SITE(117221)); t175910; }); });
(void)({ const Value t175912 = get(K_79052, NM(160), SITE(117222)); ({ const Value t175913[] = {({ const Value t175914 = P15_79055; ({ const Value t175915[] = {Value(3.6)}; invoke(t175914, NM(114), SITE(117223), t175915, uint32_t(1)); }); }), ({ const Value t175916 = P15_79055; ({ const Value t175917[] = {Value(0.0)}; invoke(t175916, NM(271), SITE(117224), t175917, uint32_t(1)); }); }), Value((2.0 * num(get(P15_79055, NM(265), SITE(117225))))), Value((3.0 * num(get(P15_79055, NM(265), SITE(117226)))))}; invoke(t175912, NM(46), SITE(117227), t175913, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t175920 = less(({ const Value t175918[] = {Value(3.0)}; call(r_79057, undefined, t175918, uint32_t(1)); }), Value(0.7), 0); !t175920 ? Value(t175920) : ({ const Value t175919[] = {K_79052}; call(G.day13_2827, undefined, t175919, uint32_t(1)); }); }))) {
{
(void)({ const Value t175921[] = {K_79052, P15_79055, Value((-15.6)), Value(0.6), ({ const Value t175922[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_79056, undefined, t175922, uint32_t(1)); }), ({ const Value t175923[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_79056, undefined, t175923, uint32_t(1)); })}; call(G.body_2832, undefined, t175921, uint32_t(6)); });
(void)({ const Value t175924 = P15_79055; ({ const Value t175925[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t175926[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_79056, undefined, t175926, uint32_t(1)); }), Value(0.9)}; invoke(t175924, NM(276), SITE(117228), t175925, uint32_t(3)); }); });
}
}
for (Walk t175927(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t175927.next();) { const Value t175928 = listOf(t175927.now()); Value x_79062 = element(t175928, 0.0); Value h4_79063 = element(t175928, 1.0);
(void)({ double t175930 = double(i32(num(add(get(i_79053, NM(137), SITE(117229)), x_79062))) & i32(1023.0)); f3061(K_79052, P15_79055, x_79062, h4_79063, Value(t175930), ({ const Value t175929[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_79056, undefined, t175929, uint32_t(1)); }), TX(8547)); });
}
return undefined;
}
// paddleboards 89380
Value w12857(const Call& c) { Globals& G = *now_; (void)c;     Value K_79170 = c[0]; Value q2_79171 = c[1]; Value T5_79172 = c[2]; 
Value f3_79173 = get(T5_79172, NM(182), SITE(117353));
{ double e_79174 = 0.0;
for (; (e_79174 < 3.0); (e_79174 = (e_79174 + 1.0))) {
{
Value z_79175 = ({ Value t176173 = get(q2_79171, NM(139), SITE(117354)); add(t176173, Value((e_79174 * 9.0))); }); Value X_79176 = ({ Value t176179 = ({ Value t176178 = get(q2_79171, NM(78), SITE(117355)); add(t176178, element(({ const Value t176174[] = {({ Value t176177 = get(K_79170, NM(154), SITE(117356)); add(t176177, Value((num(({ const Value t176175 = T5_79172; ({ const Value t176176[] = {Value(e_79174)}; invoke(t176175, NM(158), SITE(117357), t176176, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2791, undefined, t176174, uint32_t(3)); }), 0.0)); }); add(t176179, Value((e_79174 * 5.0))); }); Value dir_79177 = element(({ const Value t176180[] = {({ Value t176183 = get(K_79170, NM(154), SITE(117358)); add(t176183, Value((num(({ const Value t176181 = T5_79172; ({ const Value t176182[] = {Value(e_79174)}; invoke(t176181, NM(158), SITE(117359), t176182, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2791, undefined, t176180, uint32_t(3)); }), 1.0);
if (less(({ const Value t176184 = get(K_79170, NM(79), SITE(117360)); ({ const Value t176185[] = {X_79176, z_79175}; invoke(t176184, NM(54), SITE(117361), t176185, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_79178 = ({ const Value t176186[] = {K_79170, ({ const Value t176187 = K_79170; ({ const Value t176188[] = {X_79176, z_79175}; invoke(t176187, NM(323), SITE(117362), t176188, uint32_t(2)); }); }), ({ const Value t176189 = K_79170; ({ const Value t176190[] = {Value(0.0), z_79175}; invoke(t176189, NM(324), SITE(117363), t176190, uint32_t(2)); }); }), Value(({ Value t176191 = get(K_79170, NM(202), SITE(117364)); (num(t176191) / num(add(z_79175, get(K_79170, NM(314), SITE(117365))))); })), get(T5_79172, NM(269), SITE(117366)), dir_79177}; call(G.pen5_2513, undefined, t176186, uint32_t(6)); }); double s2_79179 = std::sin(({ double t176192 = (num(get(K_79170, NM(154), SITE(117367))) * 1.6); (t176192 + e_79174); })); Value sk_79180 = ({ const Value t176193[] = {({ Value t176194 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t176194, e_79174); })}; call(f3_79173, undefined, t176193, uint32_t(1)); });
(void)({ const Value t176195 = P15_79178; ({ const Value t176196[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t176197[] = {({ Value t176198 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t176198, e_79174); })}; call(f3_79173, undefined, t176197, uint32_t(1)); })}; invoke(t176195, NM(513), SITE(117368), t176196, uint32_t(2)); }); });
(void)({ const Value t176199 = P15_79178; ({ const Value t176200[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_79180, Value(Jmax(1.3, (0.14 * num(get(P15_79178, NM(265), SITE(117369))))))}; invoke(t176199, NM(276), SITE(117370), t176200, uint32_t(3)); }); });
(void)({ const Value t176201 = P15_79178; ({ const Value t176202[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t176203[] = {({ Value t176205 = G.SHADE_2754; element(t176205, Jmod(double(i32(num(({ Value t176204 = get(q2_79171, NM(141), SITE(117371)); add(t176204, Value(e_79174)); }))) & i32(1023.0)), 6.0)); })}; call(f3_79173, undefined, t176203, uint32_t(1)); }), Value(false)}; invoke(t176201, NM(113), SITE(117372), t176202, uint32_t(6)); }); });
(void)({ const Value t176206 = P15_79178; ({ const Value t176207[] = {Value(0.02), Value(1.72), Value(0.14), sk_79180, Value(false)}; invoke(t176206, NM(262), SITE(117373), t176207, uint32_t(5)); }); });
(void)({ const Value t176208 = P15_79178; ({ const Value t176209[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_79179))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_79179))), Value((-0.1))})})}), ({ const Value t176210[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_79173, undefined, t176210, uint32_t(1)); }), Value(1.1)}; invoke(t176208, NM(276), SITE(117374), t176209, uint32_t(3)); }); });
(void)({ const Value t176211 = P15_79178; ({ const Value t176212[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_79180, Value(1.3)}; invoke(t176211, NM(276), SITE(117375), t176212, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 89704
Value w12891(const Call& c) { Globals& G = *now_; (void)c;   const Value X_79367 = c.fn->held_()[0]; const Value w_79368 = c.fn->held_()[1];  Value q2_79369 = c[0]; 
return ({ const Value t176739 = ({ const bool t176736 = equal(get(q2_79369, NM(57), SITE(117674)), TX(204)); !t176736 ? Value(t176736) : ({ Value t176735 = G.ROOM8_2882; element(t176735, get(q2_79369, NM(116), SITE(117675))); }); }); !truthy(t176739) ? t176739 : Value(({ double t176738 = std::fabs((num(X_79367) - num(get(q2_79369, NM(78), SITE(117676))))); less(Value(t176738), add(({ Value t176737 = G.ROOM8_2882; element(t176737, get(q2_79369, NM(116), SITE(117677))); }), w_79368), 0); })); });
}
// market 92037
Value w13105(const Call& c) { (void)c;     Value r_80222 = c[0]; 
return Value((8.6 + (5.0 * num(r_80222))));
}
// swing 92094
Value w13113(const Call& c) { (void)c;     Value B13_80253 = c[0]; 
for (Walk t178376(listed({Value((-1.0)), Value(1.0)})); t178376.next();) { Value s2_80254 = t178376.now();
{
(void)({ const Value t178377 = B13_80253; ({ const Value t178378[] = {listed({listed({Value(((num(s2_80254) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_80254) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178377, NM(49), SITE(118572), t178378, uint32_t(3)); }); });
(void)({ const Value t178379 = B13_80253; ({ const Value t178380[] = {listed({listed({Value(((num(s2_80254) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_80254) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178379, NM(49), SITE(118573), t178380, uint32_t(3)); }); });
}
}
(void)({ const Value t178381 = B13_80253; ({ const Value t178382[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178381, NM(49), SITE(118574), t178382, uint32_t(3)); }); });
return undefined;
}
// clock 92132
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80268 = c[0]; Value w_80269 = c[1]; Value h4_80270 = c[2]; 
(void)({ const Value t178433 = B13_80268; ({ const Value t178434[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_80270, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t178433, NM(113), SITE(118597), t178434, uint32_t(5)); }); });
(void)({ const Value t178435 = B13_80268; ({ const Value t178436[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t178435, NM(113), SITE(118598), t178436, uint32_t(5)); }); });
(void)({ const Value t178437 = B13_80268; ({ const Value t178438[] = {Value((-1.8)), h4_80270, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t178437, NM(113), SITE(118599), t178438, uint32_t(5)); }); });
(void)({ const Value t178439[] = {B13_80268, listed({listed({Value((-1.9)), add(h4_80270, Value(0.5))}), listed({Value(0.0), add(h4_80270, Value(5.0))}), listed({Value(1.9), add(h4_80270, Value(0.5))})}), element(G.ROOFS4_2993, 0.0)}; call(G.tiles2_2991, undefined, t178439, uint32_t(3)); });
(void)({ const Value t178440 = B13_80268; ({ const Value t178441[] = {listed({listed({Value(0.0), add(h4_80270, Value(5.0))}), listed({Value(0.0), add(h4_80270, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t178440, NM(49), SITE(118600), t178441, uint32_t(3)); }); });
(void)({ const Value t178442 = B13_80268; ({ const Value t178443[] = {Value(0.0), add(h4_80270, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t178442, NM(262), SITE(118601), t178443, uint32_t(4)); }); });
(void)({ const Value t178444 = B13_80268; ({ const Value t178445[] = {Value(0.0), Value((num(h4_80270) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t178444, NM(262), SITE(118602), t178445, uint32_t(4)); }); });
(void)({ const Value t178446 = B13_80268; ({ const Value t178447[] = {Value(0.0), Value((num(h4_80270) - 1.8)), Value(1.0), ({ const Value t178448 = B13_80268; ({ const Value t178449[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t178448, NM(132), SITE(118603), t178449, uint32_t(3)); }); })}; invoke(t178446, NM(262), SITE(118604), t178447, uint32_t(4)); }); });
{ double i_80271 = 0.0;
for (; (i_80271 < 12.0); (i_80271 = (i_80271 + 1.0))) {
{
double a2_80272 = ({ double t178451 = (i_80271 / 12.0); (t178451 * G.TAU47_2980); });
(void)({ const Value t178452 = B13_80268; ({ const Value t178453[] = {listed({listed({Value((std::cos(a2_80272) * 0.78)), Value(((num(h4_80270) - 1.8) + (std::sin(a2_80272) * 0.78)))}), listed({Value((std::cos(a2_80272) * 0.92)), Value(((num(h4_80270) - 1.8) + (std::sin(a2_80272) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t178452, NM(49), SITE(118605), t178453, uint32_t(3)); }); });
}
} }
{ double y_80273 = 2.4;
for (; ({ double t178455 = y_80273; (t178455 < (num(h4_80270) - 4.0)); }); (void)(y_80273 = (y_80273 + 3.0))) {
(void)({ const Value t178456[] = {B13_80268, Value((-0.45)), Value(y_80273), Value(0.9), Value(1.4), G.WARM20_2962, Value(1.0), Value(0.0)}; call(G.win2_2989, undefined, t178456, uint32_t(8)); });
} }
(void)({ const Value t178457 = B13_80268; ({ const Value t178458[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t178457, NM(275), SITE(118606), t178458, uint32_t(3)); }); });
return undefined;
}
// crates 92161
Value w13123(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80276 = c[0]; Value w_80277 = c[1]; Value h4_80278 = c[2]; Value sd_80279 = c[3]; 
{ double i_80280 = 0.0;
for (; (i_80280 < 5.0); (i_80280 = (i_80280 + 1.0))) {
{
double x_80281 = ({ double t178478 = ((-1.4) + (Jmod(i_80280, 3.0) * 0.95)); (t178478 + ((i_80280 > 2.0) ? 0.45 : 0.0)); }); double y_80282 = ((i_80280 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t178479 = B13_80276; ({ const Value t178480[] = {Value(x_80281), Value(y_80282), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t178479, NM(113), SITE(118616), t178480, uint32_t(5)); }); });
{ double k_80283 = 0.0;
for (; (k_80283 < 4.0); (k_80283 = (k_80283 + 1.0))) {
(void)({ const Value t178482 = B13_80276; ({ const Value t178483[] = {Value(((x_80281 + 0.14) + (k_80283 * 0.2))), Value((y_80282 + 0.52)), Value(0.12), ({ const Value t178484[] = {B13_80276, ({ Value t178485 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t178485, double(i32(num(add(Value(i_80280), sd_80279))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2988, undefined, t178484, uint32_t(3)); })}; invoke(t178482, NM(262), SITE(118617), t178483, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// function 92974
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value k_80551 = c[0]; 
return element(G.BEASTS_1298, k_80551);
}
// KIOSK 93066
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80560 = c[0]; Value w_80561 = c[1]; Value h4_80562 = c[2]; Value sd_80563 = c[3]; 
Value q2_80564 = ({ Value t179075 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t179075, Jmod(num(sd_80563), 3.0)); });
(void)({ const Value t179076 = B13_80560; ({ const Value t179077[] = {Value(((-num(w_80561)) / 2.0)), Value(0.0), w_80561, Value(1.1), q2_80564}; invoke(t179076, NM(113), SITE(119054), t179077, uint32_t(5)); }); });
(void)({ const Value t179078 = B13_80560; ({ const Value t179079[] = {Value((((-num(w_80561)) / 2.0) + 0.1)), Value(1.1), Value((num(w_80561) - 0.2)), Value(1.2), ({ const Value t179080 = B13_80560; ({ const Value t179081[] = {G.WARM20_2962, Value(0.95), Value(0.4)}; invoke(t179080, NM(132), SITE(119055), t179081, uint32_t(3)); }); }), Value(0.5)}; invoke(t179078, NM(113), SITE(119056), t179079, uint32_t(6)); }); });
(void)({ const Value t179082 = B13_80560; ({ const Value t179083[] = {listed({listed({Value((((-num(w_80561)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_80561)) / 2.0)), Value(2.9)}), listed({Value((num(w_80561) / 2.0)), Value(2.9)}), listed({Value(((num(w_80561) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2969, 2.0)}; invoke(t179082, NM(275), SITE(119057), t179083, uint32_t(2)); }); });
{ double i_80565 = 0.0;
for (; (i_80565 < 6.0); (i_80565 = (i_80565 + 1.0))) {
(void)({ const Value t179085 = B13_80560; ({ const Value t179086[] = {Value(({ double t179088 = (((-num(w_80561)) / 2.0) + 0.4); (t179088 + (({ double t179087 = i_80565; (t179087 * (num(w_80561) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t179089 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t179089, double(i32(num(add(Value(i_80565), sd_80563))) & i32(3.0))); })}; invoke(t179085, NM(262), SITE(119058), t179086, uint32_t(4)); }); });
} }
(void)({ const Value t179090 = B13_80560; ({ const Value t179091[] = {({ Value t179092 = listed({TX(7345), TX(8684), TX(6946)}); element(t179092, Jmod(num(sd_80563), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B13_80560, NM(146), SITE(119059))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t179090, NM(39), SITE(119060), t179091, uint32_t(5)); }); });
return undefined;
}
// seen 94794
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value K_80706 = c[0]; 
return ({ const Value t179343 = ({ const Value t179342[] = {get(K_80706, NM(150), SITE(119247)), Value((num(get(K_80706, NM(148), SITE(119248))) - 30.0)), add(get(K_80706, NM(149), SITE(119249)), Value(30.0))}; call(G.locksNear_2928, undefined, t179342, uint32_t(3)); }); ({ const Value t179344[] = {Value(function(w13262, "", 1, {K_80706}, 2))}; invoke(t179343, NM(53), SITE(119250), t179344, uint32_t(1)); }); });
}
// function 96231
Value w13363(const Call& c) { (void)c;   const Value up6_81305 = c.fn->held_()[0]; const Value u_81310 = c.fn->held_()[1];  const Value t181140 = listOf(c[0]); Value x_81311 = element(t181140, 0.0); Value y_81312 = element(t181140, 1.0); Value i_81313 = c[1]; 
return listed({x_81311, add(y_81312, Value(((num(element(element(up6_81305, i_81313), 1.0)) - num(y_81312)) * num(u_81310))))});
}
// pencil 99024
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value l_82447 = restArgs(c, 0); 
return ({ Arr* t183379 = array(3); t183379->push(TX(4697)); t183379->push(G.pencil__7029); spread(t183379, l_82447); const Value t183379r = call(G.whole_3300, undefined, t183379->a, uint32_t(t183379->n)); keep(t183379); t183379r; });
}
// passhouse 101586
Value w13704(const Call& c) { Globals& G = *now_; (void)c;     Value K_83323 = c[0]; Value i_83324 = c[1]; Value T5_83325 = c[2]; 
Value P15_83326 = ({ const Value t185675[] = {K_83323, T5_83325}; call(G.at7_3349, undefined, t185675, uint32_t(2)); }); Value f3_83327 = ({ const Value t185676[] = {K_83323}; call(G.near6_2510, undefined, t185676, uint32_t(1)); }); Value s2_83328 = get(i_83324, NM(137), SITE(122621));
(void)({ const Value t185677 = P15_83326; ({ const Value t185678[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t185679[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_83327, undefined, t185679, uint32_t(1)); })}; invoke(t185677, NM(113), SITE(122622), t185678, uint32_t(5)); }); });
(void)({ const Value t185680[] = {K_83323, P15_83326, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t185681[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83327, undefined, t185681, uint32_t(1)); }), s2_83328}; call(G.lattice2_3342, undefined, t185680, uint32_t(8)); });
(void)({ const Value t185682 = P15_83326; ({ const Value t185683[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t185684 = K_83323; ({ const Value t185685[] = {({ const Value t185686 = K_83323; ({ const Value t185687[] = {({ const Value t185688 = get(K_83323, NM(192), SITE(122623)); ({ const Value t185689[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t185688, NM(297), SITE(122624), t185689, uint32_t(1)); }); }), G.WARM24_3223, Value((0.8 * num(({ const Value t185690[] = {K_83323}; call(G.eve3_3242, undefined, t185690, uint32_t(1)); }))))}; invoke(t185686, NM(264), SITE(122625), t185687, uint32_t(3)); }); })}; invoke(t185684, NM(263), SITE(122626), t185685, uint32_t(1)); }); })}; invoke(t185682, NM(113), SITE(122627), t185683, uint32_t(5)); }); });
(void)({ const Value t185691[] = {K_83323, P15_83326, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2348)}; call(G.noren_3256, undefined, t185691, uint32_t(8)); });
(void)({ const Value t185692 = P15_83326; ({ const Value t185693[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t185694 = K_83323; ({ const Value t185695[] = {({ const Value t185696 = K_83323; ({ const Value t185697[] = {({ const Value t185698 = get(K_83323, NM(192), SITE(122628)); ({ const Value t185699[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t185698, NM(297), SITE(122629), t185699, uint32_t(1)); }); }), G.WARM24_3223, Value((0.3 + (0.5 * num(({ const Value t185700[] = {K_83323}; call(G.eve3_3242, undefined, t185700, uint32_t(1)); })))))}; invoke(t185696, NM(264), SITE(122630), t185697, uint32_t(3)); }); })}; invoke(t185694, NM(263), SITE(122631), t185695, uint32_t(1)); }); })}; invoke(t185692, NM(113), SITE(122632), t185693, uint32_t(5)); }); });
(void)({ const Value t185701[] = {K_83323, P15_83326, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t185702[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_83327, undefined, t185702, uint32_t(1)); }), made(SHAPE(1970), {Value(1.3), Value(1.0)})}; call(G.roof2_3251, undefined, t185701, uint32_t(8)); });
(void)({ const Value t185703[] = {K_83323, P15_83326, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8796), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(556), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3248, undefined, t185703, uint32_t(9)); });
(void)f3600(K_83323, P15_83326, Value(9.6), s2_83328, MISSING);
(void)f3600(K_83323, P15_83326, Value(10.8), add(s2_83328, Value(1.0)), MISSING);
{ double e_83329 = 0.0;
for (; (e_83329 < 3.0); (e_83329 = (e_83329 + 1.0))) {
(void)({ double t185707 = ((-10.6) - (e_83329 * 1.3)); Value t185708 = ({ Value t185705 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t185705, e_83329); }); f3741(K_83323, P15_83326, t185707, 2.9, t185708, ({ Value t185706 = listed({TX(8797), TX(8798), TX(8799)}); element(t185706, e_83329); }), undefined); });
} }
(void)({ const Value t185709 = P15_83326; ({ const Value t185710[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t185711[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_83327, undefined, t185711, uint32_t(1)); })}; invoke(t185709, NM(113), SITE(122633), t185710, uint32_t(5)); }); });
(void)({ const Value t185712[] = {K_83323, P15_83326, TX(8800), Value(14.45), Value(2.4), Value(0.6), ({ const Value t185713[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_83327, undefined, t185713, uint32_t(1)); })}; call(G.down2_3241, undefined, t185712, uint32_t(7)); });
if ((less(({ const Value t185714[] = {K_83323}; call(G.hourOf_3231, undefined, t185714, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t185715[] = {K_83323}; call(G.hourOf_3231, undefined, t185715, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t185716[] = {K_83323, add(get(i_83324, NM(78), SITE(122634)), Value(5.0)), Value((num(get(i_83324, NM(139), SITE(122635))) - 0.7)), Value(3.0), s2_83328, Value(9.0), made(SHAPE(1348), {TX(1197), TX(1261)})}; call(G.crowd_3351, undefined, t185716, uint32_t(7)); });
}
{ double e_83330 = 0.0;
for (; (e_83330 < 3.0); (e_83330 = (e_83330 + 1.0))) {
if (less(({ const Value t185718 = T5_83325; ({ const Value t185719[] = {Value(e_83330)}; invoke(t185718, NM(158), SITE(122636), t185719, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t185720[] = {K_83323, Value(({ double t185721 = (num(get(i_83324, NM(78), SITE(122637))) - 12.0); (t185721 - (e_83330 * 5.4)); })), Value((num(get(i_83324, NM(139), SITE(122638))) - 2.0)), ({ Value t185722 = listed({TX(2324), TX(2327), TX(2325)}); element(t185722, e_83330); }), Value(1.0), add(s2_83328, Value(e_83330))}; call(G.park3_3352, undefined, t185720, uint32_t(6)); });
}
} }
(void)({ const Value t185723[] = {K_83323, P15_83326, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_83328}; call(G.steam_3291, undefined, t185723, uint32_t(8)); });
return undefined;
}
// truckshow 102546
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value K_83945 = c[0]; Value q2_83946 = c[1]; Value T5_83947 = c[2]; 
Value H6_83948 = get(get(K_83945, NM(150), SITE(123622)), NM(42), SITE(123623)); Value P15_83949 = get(get(get(get(K_83945, NM(150), SITE(123624)), NM(79), SITE(123625)), NM(748), SITE(123626)), NM(297), SITE(123627));
{ double e_83950 = 0.0;
for (; (e_83950 < 1.0); (e_83950 = (e_83950 + 1.0))) {
(void)({ const Value t187454 = K_83945; ({ const Value t187455[] = {made(SHAPE(505), {TX(8856), add(Value(40.0), ({ const Value t187456[] = {get(q2_83946, NM(141), SITE(123628)), Value(60.0)}; call(G.mod2_3296, undefined, t187456, uint32_t(2)); })), ({ Value t187457 = get(q2_83946, NM(78), SITE(123629)); add(t187457, Value((e_83950 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_83949, ({ const Value t187458[] = {get(q2_83946, NM(141), SITE(123630)), lengthOf(P15_83949, SITE(123631))}; call(G.mod2_3296, undefined, t187458, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_83946, NM(139), SITE(123632)), H6_83948}; invoke(t187454, NM(1513), SITE(123633), t187455, uint32_t(3)); }); });
} }
return undefined;
}
// price 103136
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value K_84328 = c[0]; Value i_84329 = c[1]; Value B13_84330 = c[2]; Value T5_84331 = c[3]; Value x_84332 = c[4]; 
(void)({ const Value t188513[] = {i_84329, T5_84331}; call(G.lark_3415, undefined, t188513, uint32_t(2)); });
Value P15_84333 = ({ const Value t188514[] = {K_84328, ({ const Value t188515 = B13_84330; ({ const Value t188516[] = {x_84332}; invoke(t188515, NM(114), SITE(124213), t188516, uint32_t(1)); }); }), ({ const Value t188517 = B13_84330; ({ const Value t188518[] = {Value(0.0), x_84332}; invoke(t188517, NM(271), SITE(124214), t188518, uint32_t(2)); }); }), get(B13_84330, NM(265), SITE(124215)), get(T5_84331, NM(269), SITE(124216))}; call(G.pen6_3233, undefined, t188514, uint32_t(5)); }); Value n3_84335 = ({ const Value t188519 = get(i_84329, NM(508), SITE(124217)); truthy(t188519) ? t188519 : Value(1.7); });
(void)({ const Value t188520 = P15_84333; ({ const Value t188521[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13866(listed({Value(170.0), Value(174.0), Value(176.0)}), K_84328, T5_84331), Value(Jmax(1.6, (0.16 * num(get(P15_84333, NM(265), SITE(124218))))))}; invoke(t188520, NM(276), SITE(124219), t188521, uint32_t(3)); }); });
(void)({ const Value t188522[] = {K_84328, P15_84333, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(6959), get(T5_84331, NM(1011), SITE(124220)), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3248, undefined, t188522, uint32_t(9)); });
(void)({ const Value t188523 = listed({listed({TX(8888), n3_84335, element(G.HOSE_3416, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8889), add(n3_84335, Value(0.11)), element(G.HOSE_3416, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8890), Value((num(n3_84335) - 0.2)), element(G.HOSE_3416, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t188524[] = {Value(function(w13868, "", 2, {P15_84333, K_84328, T5_84331}, 2))}; invoke(t188523, NM(21), SITE(124221), t188524, uint32_t(1)); }); });
return undefined;
}
// species 103506
Value w13907(const Call& c) { (void)c;     Value r_84486 = c[0]; 
return (less(r_84486, Value(0.3), 0) ? listed({TX(2401), Value(9.0), Value(17.0)}) : (less(r_84486, Value(0.5), 0) ? listed({TX(2332), Value(8.0), Value(14.0)}) : (less(r_84486, Value(0.66), 0) ? listed({TX(2427), Value(3.0), Value(5.0)}) : (less(r_84486, Value(0.84), 0) ? listed({TX(1701), Value(5.0), Value(8.0)}) : listed({TX(8729), Value(7.0), Value(11.0)})))));
}
// at 104200
Value w13934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84562 = c[0]; Value t188855 = c[1]; if (t188855.undef()) t188855 = Value(object()); Value o_84563 = t188855; 
double u_84564 = ({ double t188856 = (num(s2_84562) - num(get(self, NM(129), SITE(124367)))); (t188856 / G.STEP9_3466); });
double n3_84565 = std::floor(u_84564);
if (less(Value((n3_84565 + 2.0)), get(self, NM(146), SITE(124368)), 1)) {
(void)({ const Value t188857 = self; ({ const Value t188858[] = {Value((n3_84565 + 60.0))}; invoke(t188857, NM(1456), SITE(124369), t188858, uint32_t(1)); }); });
}
if (less(Value(n3_84565), get(self, NM(265), SITE(124370)), 2)) {
(void)({ const Value t188859 = self; ({ const Value t188860[] = {Value((n3_84565 - 60.0))}; invoke(t188859, NM(653), SITE(124371), t188860, uint32_t(1)); }); });
}
(void)(u_84564 = (u_84564 - n3_84565));
Value i_84566 = add(Value(n3_84565), get(self, NM(143), SITE(124372)));
(void)({ const Value t188865 = ({ Value t188864 = element(get(self, NM(114), SITE(124373)), i_84566); add(t188864, Value(({ double t188863 = ({ Value t188862 = ({ Value t188861 = get(self, NM(114), SITE(124374)); element(t188861, add(i_84566, Value(1.0))); }); (num(t188862) - num(element(get(self, NM(114), SITE(124375)), i_84566))); }); (t188863 * u_84564); }))); }); set(o_84563, NM(7), t188865, SITE(124376)); t188865; });
(void)({ const Value t188870 = ({ Value t188869 = element(get(self, NM(787), SITE(124377)), i_84566); add(t188869, Value(({ double t188868 = ({ Value t188867 = ({ Value t188866 = get(self, NM(787), SITE(124378)); element(t188866, add(i_84566, Value(1.0))); }); (num(t188867) - num(element(get(self, NM(787), SITE(124379)), i_84566))); }); (t188868 * u_84564); }))); }); set(o_84563, NM(139), t188870, SITE(124380)); t188870; });
(void)({ const Value t188875 = ({ Value t188874 = element(get(self, NM(1425), SITE(124381)), i_84566); add(t188874, Value(({ double t188873 = ({ Value t188872 = ({ Value t188871 = get(self, NM(1425), SITE(124382)); element(t188871, add(i_84566, Value(1.0))); }); (num(t188872) - num(element(get(self, NM(1425), SITE(124383)), i_84566))); }); (t188873 * u_84564); }))); }); set(o_84563, NM(126), t188875, SITE(124384)); t188875; });
(void)({ const Value t188876 = element(get(self, NM(1130), SITE(124385)), i_84566); set(o_84563, NM(164), t188876, SITE(124386)); t188876; });
(void)({ const Value t188879 = ({ const Value t188877 = get(self, NM(4), SITE(124387)); ({ const Value t188878[] = {s2_84562}; invoke(t188877, NM(42), SITE(124388), t188878, uint32_t(1)); }); }); set(o_84563, NM(8), t188879, SITE(124389)); t188879; });
return o_84563;
}
// light3 105468
Value w14024(const Call& c) { (void)c;     Value side7_84908 = c[0]; Value up6_84909 = c[1]; Value on13_84910 = c[2]; Value soft9_84911 = c[3]; 
double v_84912 = ({ double t189400 = ((num(side7_84908) * num(up6_84909)) * 0.35); (t189400 - (num(on13_84910) * (truthy(soft9_84911) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_84912 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_84912) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_84912 / 0.25)))))));
}
// function 106038
Value w14069(const Call& c) { (void)c;   const Value W9_85187 = c.fn->held_()[0];  Value x_85195 = c[0]; Value o_85196 = c[1]; 
return ({ const Value t189831 = W9_85187; ({ const Value t189832[] = {o_85196}; invoke(t189831, NM(203), SITE(125085), t189832, uint32_t(1)); }); });
}
// h4 106094
Value f14082(Value x2_85295, Value y_85278, Value W9_85272) { 
return add(y_85278, ({ const Value t190041 = W9_85272; ({ const Value t190042[] = {x2_85295}; invoke(t190041, NM(1141), SITE(125204), t190042, uint32_t(1)); }); }));
}
// bare 106760
Value w14140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_85593 = c[0]; Value X_85594 = c[1]; Value z_85595 = c[2]; 
for (Walk t190445(lines5_85593); t190445.next();) { Value l_85596 = t190445.now();
if ((({ double t190446 = std::fabs((num(X_85594) - num(get(l_85596, NM(78), SITE(125441))))); (t190446 < (num(get(l_85596, NM(371), SITE(125442))) - 60.0)); }) && less(z_85595, Value(((num(get(l_85596, NM(139), SITE(125443))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// draw 106774
Value w14144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85603 = c[0]; Value K_85604 = c[1]; Value s2_85605 = c[2]; Value time_85606 = c[3]; 
Value M7_85607 = construct(global(NM(423), SITE(125446)), nullptr, uint32_t(0));
for (Walk t190452(({ const Value t190453 = get(get(A3_85603, NM(1731), SITE(125447)), NM(218), SITE(125448)); invoke(t190453, NM(1333), SITE(125449), nullptr, uint32_t(0)); })); t190452.next();) { Value q2_85611 = t190452.now();
for (Walk t190454(get(q2_85611, NM(467), SITE(125450))); t190454.next();) { Value i_85612 = t190454.now();
if (truthy(({ Value t190456; t190456 = ({ const Value t190458 = ({ const Value t190457 = i_85612; if (t190457.none()) goto L190455; get(t190457, NM(942), SITE(125451)); }); if (t190458.none()) goto L190455; get(t190458, NM(535), SITE(125452)); }); L190455: t190456; }))) {
{
Value e_85613 = ({ const Value t190459 = M7_85607; ({ const Value t190460[] = {get(get(i_85612, NM(942), SITE(125453)), NM(78), SITE(125454))}; invoke(t190459, NM(197), SITE(125455), t190460, uint32_t(1)); }); });
if (!truthy(e_85613)) {
(void)({ const Value t190461 = M7_85607; ({ const Value t190462[] = {get(get(i_85612, NM(942), SITE(125456)), NM(78), SITE(125457)), (e_85613 = made(SHAPE(2005), {get(i_85612, NM(942), SITE(125458)), construct(global(NM(423), SITE(125459)), nullptr, uint32_t(0)), construct(global(NM(423), SITE(125460)), nullptr, uint32_t(0))}))}; invoke(t190461, NM(200), SITE(125461), t190462, uint32_t(2)); }); });
}
(void)({ const Value t190463 = get(e_85613, NM(203), SITE(125462)); ({ const Value t190464[] = {get(q2_85611, NM(164), SITE(125463)), get(get(i_85612, NM(942), SITE(125464)), NM(203), SITE(125465))}; invoke(t190463, NM(200), SITE(125466), t190464, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_85612, NM(942), SITE(125467)), NM(421), SITE(125468)), SITE(125469)))) {
(void)({ const Value t190465 = get(e_85613, NM(143), SITE(125470)); ({ const Value t190466[] = {get(q2_85611, NM(164), SITE(125471)), get(get(i_85612, NM(942), SITE(125472)), NM(421), SITE(125473))}; invoke(t190465, NM(200), SITE(125474), t190466, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_85607, NM(198), SITE(125475)))) {
return Value(0.0);
}
Value L3_85608 = get(self, NM(192), SITE(125476)); Value T5_85609 = get(A3_85603, NM(1471), SITE(125477)); Value E2_85610 = get(A3_85603, NM(954), SITE(125478));
(void)({ const double t190467 = 0.0; set(L3_85608, NM(146), Value(t190467), SITE(125479)); t190467; });
(void)({ const Value t190469 = ({ Arr* t190468 = array(1); spread(t190468, E2_85610); Value{t190468}; }); set(self, NM(954), t190469, SITE(125480)); t190469; });
(void)({ const Value t190470 = Value(array()); set(self, NM(288), t190470, SITE(125481)); t190470; });
(void)({ const Value t190472 = ({ const Value t190471[] = {get(get(K_85604, NM(192), SITE(125482)), NM(224), SITE(125483)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t190471, uint32_t(3)); }); set(self, NM(224), t190472, SITE(125484)); t190472; });
for (Walk t190473(({ const Value t190475 = M7_85607; invoke(t190475, NM(1333), SITE(125487), nullptr, uint32_t(0)); })); t190473.next();) { const Value t190474 = t190473.now(); needObject(t190474); Value l_85614 = get(t190474, NM(204), SITE(125485)); Value h4_85615 = get(t190474, NM(203), SITE(125486));
{
if (truthy(get(l_85614, NM(1842), SITE(125488)))) {
{
(void)({ const Value t190476 = self; ({ const Value t190477[] = {l_85614, ({ const Value t190478 = M7_85607; ({ const Value t190479[] = {get(l_85614, NM(78), SITE(125489))}; invoke(t190478, NM(197), SITE(125490), t190479, uint32_t(1)); }); }), T5_85609, E2_85610, s2_85605, time_85606}; invoke(t190476, NM(1842), SITE(125491), t190477, uint32_t(6)); }); });
continue;
}
}
Value t_85616 = f66(l_85614, time_85606);
if (!truthy(t_85616)) {
continue;
}
Value r_85617 = Value(function(w14145, "r", 1, {l_85614}, 2)); double len2_85618 = (num(get(t_85616, NM(190), SITE(125492))) - 0.8); Value o_85619 = ({ Value t190481 = get(l_85614, NM(421), SITE(125493)); add(t190481, Value((less(get(l_85614, NM(326), SITE(125496)), Value(4.0), 1) ? (({ Value t190480 = get(t_85616, NM(145), SITE(125494)); (num(t190480) * num(get(l_85614, NM(326), SITE(125495)))); }) * 0.46) : 0.0))); }); double end_85620 = (num(get(l_85614, NM(371), SITE(125497))) - 6.0);
{ double j_85631 = 0.0;
for (; ({ double t190483 = j_85631; less(Value(t190483), get(t_85616, NM(146), SITE(125498)), 0); }); (j_85631 = (j_85631 + 1.0))) {
{
double X_85632 = ({ Value t190486 = get(t_85616, NM(7), SITE(125499)); (num(t190486) - ({ double t190485 = ({ Value t190484 = get(t_85616, NM(145), SITE(125500)); (num(t190484) * (j_85631 + 0.5)); }); (t190485 * num(get(t_85616, NM(190), SITE(125501)))); })); });
if ((((X_85632 < (num(s2_85605) - 160.0)) || less(Value(X_85632), add(s2_85605, Value(2500.0)), 1)) || (std::fabs((X_85632 - num(get(l_85614, NM(78), SITE(125502))))) > end_85620))) {
continue;
}
Value f3_85633 = f14146((X_85632 + ((num(get(t_85616, NM(145), SITE(125503))) * len2_85618) / 2.0)), h4_85615, l_85614, end_85620, T5_85609, o_85619, E2_85610); Value b_85634 = f14146((X_85632 - ((num(get(t_85616, NM(145), SITE(125504))) * len2_85618) / 2.0)), h4_85615, l_85614, end_85620, T5_85609, o_85619, E2_85610);
if ((!truthy(f3_85633) || !truthy(b_85634))) {
continue;
}
(void)({ const Value t190487 = self; ({ const Value t190488[] = {get(l_85614, NM(116), SITE(125505)), Value(j_85631), get(t_85616, NM(146), SITE(125506)), f3_85633, b_85634, r_85617, Value((X_85632 - num(s2_85605))), get(l_85614, NM(137), SITE(125507))}; invoke(t190487, NM(2744), SITE(125508), t190488, uint32_t(8)); }); });
}
} }
}
}
return get(L3_85608, NM(146), SITE(125509));
}
// at 107829
Value w14184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85828 = c[0]; Value d_85829 = c[1]; 
(void)({ const Value t190698 = listed({X_85828, d_85829}); set(self, NM(266), t190698, SITE(125628)); t190698; });
return self;
}
// bags 108657
Value w14277(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value a2_86454 = c.fn->held_()[1]; const Value b_86455 = c.fn->held_()[2]; const Value g_86456 = c.fn->held_()[3]; const Value S37_86459 = c.fn->held_()[4];  Value A3_86525 = c[0]; Value B13_86526 = c[1]; 
return f14266(A3_86525, B13_86526, 0.66, Value(function(w14278, "", 3, {K_86453}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// build 109576
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value K_86886 = c[0]; Value X_86887 = c[1]; Value near13_86888 = c[2]; Value s2_86889 = c[3]; 
Value n3_86890 = get(K_86886, NM(146), SITE(126945));
if ((less(s2_86889, Value(0.0), 0) && (equal(n3_86890, Value((-1.0))) || equal(n3_86890, Value(2.0))))) {
(void)({ const Value t193397 = get(G.SITES_3684, NM(64), SITE(126946)); ({ const Value t193398[] = {K_86886, X_86887, near13_86888, s2_86889}; invoke(t193397, NM(478), SITE(126947), t193398, uint32_t(4)); }); });
} else {
{
(void)({ const Value t193399[] = {K_86886, X_86887, Value((num(near13_86888) * 0.7)), s2_86889, made(SHAPE(1511), {Value((less(n3_86890, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_7163, undefined, t193399, uint32_t(5)); });
if (((Jmod(num(n3_86890), 2.0) == 0.0) && less(X_86887, Value(700.0), 0))) {
(void)({ const Value t193400 = K_86886; ({ const Value t193401[] = {Value((num(X_86887) - 2.6)), Value(3.0)}; invoke(t193400, NM(3186), SITE(126948), t193401, uint32_t(2)); }); });
}
}
}
return undefined;
}
// bay3 110368
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value d_86975 = c[0]; 
return ({ const Value t193536[] = {Value((66.0 - num(({ const Value t193537[] = {d_86975}; call(G.abs9_3735, undefined, t193537, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_259, undefined, t193536, uint32_t(3)); });
}
// share7 111018
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value t_87246 = c[0]; Value s2_87247 = c[1]; 
double v_87248 = G.BORE_3773;
for (Walk t194024(get(t_87246, NM(77), SITE(127405))); t194024.next();) { Value h4_87249 = t194024.now();
(void)(v_87248 = ({ double t194030 = v_87248; Jmax(t194030, num(({ const Value t194025[] = {Value(G.BORE_3773), ({ Value t194026 = G.SHARE2_3772; element(t194026, get(h4_87249, NM(57), SITE(127406))); }), Value(({ Value t194029 = ({ const Value t194027[] = {Value((num(s2_87247) - num(get(h4_87249, NM(126), SITE(127407))))), Value((-26.0)), Value(60.0)}; call(G.ease_259, undefined, t194027, uint32_t(3)); }); (num(t194029) * num(({ const Value t194028[] = {Value((num(get(h4_87249, NM(127), SITE(127408))) - num(s2_87247))), Value((-26.0)), Value(60.0)}; call(G.ease_259, undefined, t194028, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t194025, uint32_t(3)); }))); }));
}
return Value(v_87248);
}
// function 111155
Value w14452(const Call& c) { (void)c;     Value p_87389 = c[0]; Value q2_87390 = c[1]; 
return Value((num(p_87389) - num(q2_87390)));
}
// function 111323
Value w14491(const Call& c) { (void)c;   const double last4_87570 = num(c.fn->held_()[0]);  Value v_87575 = c[0]; 
return Value(less(v_87575, Value((last4_87570 - 30.0)), 0));
}
// at15 111417
Value f14513(Value p_87731, Value o_87732, Value y_87733, Value pt_87714) { 
return ({ const Value t194832[] = {p_87731, o_87732, Value((num(y_87733) - num(get(p_87731, NM(221), SITE(127865)))))}; call(pt_87714, undefined, t194832, uint32_t(3)); });
}
Value w14513(const Call& c) { (void)c; const Value pt_87714 = c.fn->held_()[0]; return Value(f14513(c[0], c[1], c[2], pt_87714)); }
// o 111588
Value f14555(Value z0_87973, Value clip2_87962, Value side7_87966, Value k_87955) { 
return Value(function(w14556, "", 1, {clip2_87962, side7_87966, z0_87973, k_87955}, 2));
}
Value w14555(const Call& c) { (void)c; const Value clip2_87962 = c.fn->held_()[0]; const Value side7_87966 = c.fn->held_()[1]; const Value k_87955 = c.fn->held_()[2]; return Value(f14555(c[0], clip2_87962, side7_87966, k_87955)); }
// free 115254
Value w14818(const Call& c) { (void)c;      
return undefined;
}
// function 116392
Value w14951(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_89721 = c[0]; 
return ({ const Value t198639 = self; ({ const Value t198640[] = {i_89721}; invoke(t198639, NM(1071), SITE(130869), t198640, uint32_t(1)); }); });
}
// W 116487
Value w14962(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_89727 = c.fn->held_()[0];  Value e_89797 = c[0]; 
return listed({({ Value t198781 = ({ const Value t198780[] = {get(e_89797, NM(78), SITE(131016))}; call(G.toFro3_3986, undefined, t198780, uint32_t(1)); }); add(t198781, Value((0.6 * num(get(e_89797, NM(203), SITE(131017)))))); }), Value(({ double t198783 = (num(side7_89727) * num(({ const Value t198782 = get(e_89797, NM(362), SITE(131018)); !t198782.none() ? t198782 : get(e_89797, NM(139), SITE(131019)); }))); (t198783 + (0.8 * num(get(e_89797, NM(203), SITE(131020))))); }))});
}
// made4 116698
double f15005(Value s2_89956, Value w_89662) { 
Value m3_89957 = ({ const Value t198852 = w_89662; ({ const Value t198853[] = {s2_89956}; invoke(t198852, NM(67), SITE(131102), t198853, uint32_t(1)); }); });
return (equal(m3_89957, TX(33)) ? 2.0 : ((equal(m3_89957, TX(227)) || equal(m3_89957, TX(29))) ? 1.0 : 0.0));
}
// function 117322
Value w15115(const Call& c) { (void)c;     Value p_90619 = c[0]; Value q2_90620 = c[1]; 
return Value(({ Value t200098 = element(p_90619, 0.0); (num(t200098) - num(element(q2_90620, 0.0))); }));
}
// ashore 117610
Value w15142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_90755 = c[0]; Value w2_90756 = c[1]; 
if ((!truthy(({ Value t200586; t200586 = ({ const Value t200588 = ({ const Value t200587 = get(get(get(self, NM(4), SITE(132839)), NM(79), SITE(132840)), NM(1399), SITE(132841)); if (t200587.none()) goto L200585; element(t200587, get(g_90755, NM(116), SITE(132842))); }); if (t200588.none()) goto L200585; get(t200588, NM(329), SITE(132843)); }); L200585: t200586; })) || less(get(g_90755, NM(139), SITE(132844)), Value(70.0), 2))) {
return get(g_90755, NM(139), SITE(132845));
}
const Value t200591 = listOf(({ const Value t200589 = w2_90756; ({ const Value t200590[] = {get(g_90755, NM(78), SITE(132846))}; invoke(t200589, NM(427), SITE(132847), t200590, uint32_t(1)); }); })); Value a2_90757 = element(t200591, 0.0); Value b_90758 = element(t200591, 1.0); Value R5_90759 = get(get(get(self, NM(4), SITE(132848)), NM(79), SITE(132849)), NM(419), SITE(132850)); Value q2_90760 = ({ const Value t200592 = get(element(R5_90759, a2_90757), NM(448), SITE(132851)); truthy(t200592) ? t200592 : get(element(R5_90759, b_90758), NM(448), SITE(132852)); });
if ((!truthy(q2_90760) || ({ Value t200595 = ({ const Value t200593 = get(self, NM(3175), SITE(132853)); ({ const Value t200594[] = {get(g_90755, NM(78), SITE(132854)), get(g_90755, NM(139), SITE(132855))}; invoke(t200593, NM(54), SITE(132856), t200594, uint32_t(2)); }); }); less(t200595, add(get(q2_90760, NM(449), SITE(132857)), Value(0.3)), 3); }))) {
return get(g_90755, NM(139), SITE(132858));
}
Value z_90761 = add(({ const Value t200596[] = {w2_90756, get(g_90755, NM(78), SITE(132859))}; call(G.far2_543, undefined, t200596, uint32_t(2)); }), Value(24.0));
return (less(z_90761, Value(200.0), 0) ? Value(0.0) : z_90761);
}
// pt 117838
Value f15180(Value v_91121, double y_91122, Value P15_91117, Value O2_91118, Value i_91061, Value out10_91062) { Globals& G = *now_; 
Value o3_91123 = ({ const Value t201111[] = {P15_91117, add(O2_91118, Value((num(get(i_91061, NM(115), SITE(133392))) * num(v_91121))))}; call(G.bow2_3475, undefined, t201111, uint32_t(2)); });
return listed({({ Value t201112 = get(P15_91117, NM(7), SITE(133393)); add(t201112, Value((num(get(P15_91117, NM(160), SITE(133394))) * num(o3_91123)))); }), Value((({ Value t201113 = get(P15_91117, NM(221), SITE(133395)); (num(t201113) - num(get(out10_91062, NM(8), SITE(133396)))); }) + y_91122)), ({ Value t201114 = get(P15_91117, NM(139), SITE(133397)); add(t201114, Value((num(get(P15_91117, NM(146), SITE(133398))) * num(o3_91123)))); })});
}
// l 118444
Value w15237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91393 = c[0]; Value t202003 = c[1]; if (t202003.undef()) t202003 = Value(0.5); Value w_91394 = t202003; Value t202004 = c[2]; if (t202004.undef()) t202004 = TX(2576); Value col_91395 = t202004; Value t202005 = c[3]; if (t202005.undef()) t202005 = Value(0.8); Value a2_91396 = t202005; 
if (truthy(({ const Value t202007 = ({ const Value t202006 = get(self, NM(1203), SITE(134335)); !truthy(t202006) ? t202006 : get(self, NM(90), SITE(134336)); }); !truthy(t202007) ? t202007 : element(G.FOLD_4008, col_91395); }))) {
{
Value c2_91397 = get(self, NM(160), SITE(134337));
(void)({ const Value t202008 = c2_91397; invoke(t202008, NM(35), SITE(134338), nullptr, uint32_t(0)); });
(void)({ const Value t202009 = c2_91397; ({ const Value t202010[] = {get(self, NM(90), SITE(134339))}; invoke(t202009, NM(317), SITE(134340), t202010, uint32_t(1)); }); });
(void)({ const Value t202011 = self; ({ const Value t202012[] = {element(({ const Value t202013[] = {d_91393}; call(G.path3_4003, undefined, t202013, uint32_t(1)); }), 0.0), w_91394, col_91395, a2_91396}; invoke(t202011, NM(49), SITE(134341), t202012, uint32_t(4)); }); });
(void)({ const Value t202014 = c2_91397; invoke(t202014, NM(40), SITE(134342), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t202015 = self; ({ const Value t202016[] = {element(({ const Value t202017[] = {d_91393}; call(G.path3_4003, undefined, t202017, uint32_t(1)); }), 0.0), w_91394, col_91395, a2_91396}; invoke(t202015, NM(49), SITE(134343), t202016, uint32_t(4)); }); });
}
return undefined;
}
// function 118495
Value w15250(const Call& c) { (void)c;     Value __91450 = c[0]; Value i_91451 = c[1]; 
return Value(!truthy(double(i32(num(i_91451)) & i32(1.0))));
}
// below4 119863
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91621 = c[0]; Value w_91622 = c[1]; Value y_91623 = c[2]; Value t202381 = c[3]; if (t202381.undef()) t202381 = Value(12.0); Value h4_91624 = t202381; 
(void)({ const Value t202382 = P15_91621; ({ const Value t202383[] = {({ const Value t202384[] = {Value((-num(w_91622))), y_91623, w_91622, add(add(y_91623, h4_91624), Value(14.0)), Value(3.0)}; call(G.bx2_4025, undefined, t202384, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t202382, NM(202), SITE(134521), t202383, uint32_t(2)); }); });
return undefined;
}
// back 120183
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91680 = c[0]; 
(void)({ const Value t202579[] = {P15_91680, TX(9024)}; call(G.line5_4048, undefined, t202579, uint32_t(2)); });
(void)({ const Value t202580 = P15_91680; ({ const Value t202581[] = {({ const Value t202582[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4027, undefined, t202582, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t202580, NM(202), SITE(134578), t202581, uint32_t(3)); }); });
(void)({ const Value t202583 = P15_91680; ({ const Value t202584[] = {({ const Value t202585[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx2_4025, undefined, t202585, uint32_t(5)); }), TX(363), Value(0.8)}; invoke(t202583, NM(202), SITE(134579), t202584, uint32_t(3)); }); });
(void)({ const Value t202586 = P15_91680; ({ const Value t202587[] = {({ const Value t202588[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx2_4025, undefined, t202588, uint32_t(4)); }), TX(2581), Value(0.85)}; invoke(t202586, NM(202), SITE(134580), t202587, uint32_t(3)); }); });
(void)({ const Value t202589[] = {P15_91680, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(9025), Value(true), Value(2.2)}; call(G.lam_7252, undefined, t202589, uint32_t(5)); });
(void)({ const Value t202590 = P15_91680; ({ const Value t202591[] = {TX(362), ({ const Value t202592[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx2_4025, undefined, t202592, uint32_t(5)); })}; invoke(t202590, NM(287), SITE(134581), t202591, uint32_t(2)); }); });
(void)({ const Value t202593 = P15_91680; ({ const Value t202594[] = {({ const Value t202595[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx2_4025, undefined, t202595, uint32_t(5)); }), TX(8997)}; invoke(t202593, NM(127), SITE(134582), t202594, uint32_t(2)); }); });
return undefined;
}
// pair2 122273
Value w15469(const Call& c) { (void)c;     Value x02_92031 = c[0]; Value x12_92032 = c[1]; Value y02_92033 = c[2]; Value y12_92034 = c[3]; Value t204733 = c[4]; if (t204733.undef()) t204733 = Value(3.0); Value r_92035 = t204733; 
return Value(function(w15470, "", 1, {x02_92031, x12_92032, y02_92033, y12_92034, r_92035}, 2));
}
// first 124026
Value w15590(const Call& c) { (void)c;     Value P15_92393 = c[0]; 
Value d_92394 = TX(9301);
(void)f4901(P15_92393, d_92394, Value(106.0), Value(176.0), undefined);
(void)({ const Value t206876 = P15_92393; ({ const Value t206877[] = {d_92394, Value(1.8), TX(2619), Value(0.9)}; invoke(t206876, NM(204), SITE(135956), t206877, uint32_t(4)); }); });
(void)({ const Value t206878 = P15_92393; ({ const Value t206879[] = {TX(9302), TX(263), Value(0.3)}; invoke(t206878, NM(202), SITE(135957), t206879, uint32_t(3)); }); });
return undefined;
}
// rear 125142
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92633 = c[0]; 
Value B13_92634 = ({ const Value t208384[] = {G.S62_4165, TX(9521)}; call(G.hull4_4158, undefined, t208384, uint32_t(2)); });
(void)({ const Value t208385 = P15_92633; ({ const Value t208386[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t208385, NM(719), SITE(136433), t208386, uint32_t(3)); }); });
(void)({ const Value t208387 = P15_92633; ({ const Value t208388[] = {({ const Value t208389[] = {TX(9522)}; call(G.m_4157, undefined, t208389, uint32_t(1)); }), TX(242)}; invoke(t208387, NM(202), SITE(136434), t208388, uint32_t(2)); }); });
(void)({ const Value t208390 = P15_92633; ({ const Value t208391[] = {B13_92634}; invoke(t208390, NM(202), SITE(136435), t208391, uint32_t(1)); }); });
(void)({ const Value t208392[] = {P15_92633, B13_92634, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round11_4161, undefined, t208392, uint32_t(6)); });
if (!truthy(get(get(P15_92633, NM(143), SITE(136436)), NM(1120), SITE(136437)))) {
(void)({ const Value t208393 = P15_92633; ({ const Value t208394[] = {({ const Value t208395[] = {TX(9523)}; call(G.s_4156, undefined, t208395, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t208393, NM(1869), SITE(136438), t208394, uint32_t(4)); }); });
}
Value G17_92635 = ({ const Value t208396[] = {TX(9524)}; call(G.m_4157, undefined, t208396, uint32_t(1)); });
(void)({ const Value t208397 = P15_92633; ({ const Value t208398[] = {G17_92635, TX(242)}; invoke(t208397, NM(202), SITE(136439), t208398, uint32_t(2)); }); });
(void)({ const Value t208399 = P15_92633; ({ const Value t208400[] = {({ const Value t208401[] = {TX(9525)}; call(G.m_4157, undefined, t208401, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t208399, NM(266), SITE(136440), t208400, uint32_t(4)); }); });
(void)({ const Value t208402 = P15_92633; ({ const Value t208403[] = {G17_92635, Value(0.4), TX(2576), Value(0.6)}; invoke(t208402, NM(204), SITE(136441), t208403, uint32_t(4)); }); });
(void)({ const Value t208404 = P15_92633; ({ const Value t208405[] = {({ const Value t208406[] = {TX(9526)}; call(G.s_4156, undefined, t208406, uint32_t(1)); }), Value(0.8), TX(289), Value(0.55)}; invoke(t208404, NM(204), SITE(136442), t208405, uint32_t(4)); }); });
(void)({ const Value t208407 = P15_92633; ({ const Value t208408[] = {({ const Value t208409[] = {TX(9527)}; call(G.s_4156, undefined, t208409, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.35), TX(289), Value(0.22)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t208407, NM(1869), SITE(136443), t208408, uint32_t(4)); }); });
(void)({ const Value t208410 = P15_92633; ({ const Value t208411[] = {({ const Value t208412[] = {TX(9528)}; call(G.s_4156, undefined, t208412, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t208410, NM(570), SITE(136444), t208411, uint32_t(4)); }); });
(void)({ const Value t208413 = P15_92633; ({ const Value t208414[] = {({ const Value t208415[] = {TX(9529)}; call(G.m_4157, undefined, t208415, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(289), Value(0.28)}), listed({Value(0.4), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t208413, NM(266), SITE(136445), t208414, uint32_t(4)); }); });
(void)({ const Value t208416 = P15_92633; ({ const Value t208417[] = {({ const Value t208418[] = {TX(9530)}; call(G.m_4157, undefined, t208418, uint32_t(1)); }), TX(356), Value(0.22)}; invoke(t208416, NM(202), SITE(136446), t208417, uint32_t(3)); }); });
(void)({ const Value t208419 = P15_92633; ({ const Value t208420[] = {({ const Value t208421[] = {TX(9530)}; call(G.m_4157, undefined, t208421, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t208419, NM(204), SITE(136447), t208420, uint32_t(4)); }); });
(void)({ const Value t208422 = P15_92633; ({ const Value t208423[] = {({ const Value t208424[] = {TX(9531)}; call(G.m_4157, undefined, t208424, uint32_t(1)); }), TX(242)}; invoke(t208422, NM(202), SITE(136448), t208423, uint32_t(2)); }); });
{ double i_92637 = 0.0;
for (; (i_92637 < 8.0); (i_92637 = (i_92637 + 1.0))) {
(void)({ const Value t208426 = P15_92633; ({ const Value t208427[] = {({ const Value t208428[] = {glue({TX(9532), Value((77.6 + (i_92637 * 1.34))), TX(2627), Value((78.8 + (i_92637 * 1.4))), TX(9533), Value((77.6 + (i_92637 * 1.34)))})}; call(G.s_4156, undefined, t208428, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t208426, NM(204), SITE(136449), t208427, uint32_t(4)); }); });
} }
(void)({ const Value t208429 = P15_92633; ({ const Value t208430[] = {TX(362), ({ const Value t208431[] = {TX(9534)}; call(G.m_4157, undefined, t208431, uint32_t(1)); }), TX(8997)}; invoke(t208429, NM(287), SITE(136450), t208430, uint32_t(3)); }); });
Value L3_92636 = ({ const Value t208432[] = {TX(9535)}; call(G.m_4157, undefined, t208432, uint32_t(1)); });
(void)({ const Value t208433 = P15_92633; ({ const Value t208434[] = {L3_92636, TX(242)}; invoke(t208433, NM(202), SITE(136451), t208434, uint32_t(2)); }); });
(void)({ const Value t208435 = P15_92633; ({ const Value t208436[] = {TX(1937), ({ const Value t208437[] = {TX(9536)}; call(G.s_4156, undefined, t208437, uint32_t(1)); })}; invoke(t208435, NM(287), SITE(136452), t208436, uint32_t(2)); }); });
(void)({ const Value t208438 = P15_92633; ({ const Value t208439[] = {TX(47), ({ const Value t208440[] = {TX(9537)}; call(G.s_4156, undefined, t208440, uint32_t(1)); })}; invoke(t208438, NM(287), SITE(136453), t208439, uint32_t(2)); }); });
(void)({ const Value t208441 = P15_92633; ({ const Value t208442[] = {TX(192), ({ const Value t208443[] = {TX(9538)}; call(G.s_4156, undefined, t208443, uint32_t(1)); })}; invoke(t208441, NM(287), SITE(136454), t208442, uint32_t(2)); }); });
(void)({ const Value t208444 = P15_92633; ({ const Value t208445[] = {TX(9539), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t208444, NM(202), SITE(136455), t208445, uint32_t(2)); }); });
(void)({ const Value t208446 = P15_92633; ({ const Value t208447[] = {TX(2595), ({ const Value t208448[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_4160, undefined, t208448, uint32_t(5)); })}; invoke(t208446, NM(287), SITE(136456), t208447, uint32_t(2)); }); });
(void)({ const Value t208449 = P15_92633; ({ const Value t208450[] = {L3_92636, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.75), TX(263), Value(0.0)}), listed({Value(0.9), TX(263), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.25)})})}; invoke(t208449, NM(266), SITE(136457), t208450, uint32_t(4)); }); });
{ double y_92638 = 55.4;
for (; (y_92638 < 63.0); (void)(y_92638 = (y_92638 + 0.95))) {
(void)({ const Value t208452 = P15_92633; ({ const Value t208453[] = {glue({TX(9540), Value(y_92638), TX(9541)}), Value(0.16), TX(242), Value(0.32)}; invoke(t208452, NM(204), SITE(136458), t208453, uint32_t(4)); }); });
} }
(void)({ const Value t208454 = P15_92633; ({ const Value t208455[] = {TX(9542), Value(0.6), TX(242), Value(0.9)}; invoke(t208454, NM(570), SITE(136459), t208455, uint32_t(4)); }); });
(void)({ const Value t208456 = P15_92633; ({ const Value t208457[] = {L3_92636, Value(0.4), TX(2576), Value(0.7)}; invoke(t208456, NM(204), SITE(136460), t208457, uint32_t(4)); }); });
(void)({ const Value t208458 = P15_92633; ({ const Value t208459[] = {({ const Value t208460[] = {TX(9543)}; call(G.s_4156, undefined, t208460, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t208458, NM(570), SITE(136461), t208459, uint32_t(4)); }); });
(void)({ const Value t208461[] = {P15_92633, B13_92634, Value(45.0), Value(55.0), TX(289), Value(0.42)}; call(G.band5_4162, undefined, t208461, uint32_t(6)); });
(void)({ const Value t208462 = P15_92633; ({ const Value t208463[] = {({ const Value t208464[] = {TX(9544)}; call(G.m_4157, undefined, t208464, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(356), Value(0.05)}), listed({Value(1.0), TX(356), Value(0.4)})})}; invoke(t208462, NM(266), SITE(136462), t208463, uint32_t(4)); }); });
(void)({ const Value t208465 = P15_92633; ({ const Value t208466[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t208465, NM(631), SITE(136463), t208466, uint32_t(4)); }); });
(void)({ const Value t208467 = P15_92633; ({ const Value t208468[] = {TX(9545), Value(0.35), TX(2576), Value(0.45)}; invoke(t208467, NM(204), SITE(136464), t208468, uint32_t(4)); }); });
(void)({ const Value t208469 = P15_92633; ({ const Value t208470[] = {({ const Value t208471[] = {TX(9546)}; call(G.s_4156, undefined, t208471, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t208469, NM(570), SITE(136465), t208470, uint32_t(4)); }); });
(void)({ const Value t208472 = P15_92633; ({ const Value t208473[] = {({ const Value t208474[] = {TX(9547)}; call(G.m_4157, undefined, t208474, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.3)})})}; invoke(t208472, NM(266), SITE(136466), t208473, uint32_t(4)); }); });
(void)({ const Value t208475 = P15_92633; ({ const Value t208476[] = {({ const Value t208477[] = {TX(9548)}; call(G.s_4156, undefined, t208477, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208475, NM(127), SITE(136467), t208476, uint32_t(2)); }); });
(void)({ const Value t208478 = P15_92633; ({ const Value t208479[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t208478, NM(898), SITE(136468), t208479, uint32_t(4)); }); });
(void)({ const Value t208480 = P15_92633; ({ const Value t208481[] = {({ const Value t208482[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring4_4159, undefined, t208482, uint32_t(4)); }), Value(0.7), TX(363), Value(0.9)}; invoke(t208480, NM(570), SITE(136469), t208481, uint32_t(4)); }); });
return undefined;
}
// rear 126173
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92883 = c[0]; 
Value B13_92884 = ({ const Value t210563[] = {G.S52_4169, TX(9965)}; call(G.hull4_4158, undefined, t210563, uint32_t(2)); });
(void)({ const Value t210564 = P15_92883; ({ const Value t210565[] = {({ const Value t210566[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_4160, undefined, t210566, uint32_t(5)); }), TX(356)}; invoke(t210564, NM(127), SITE(137187), t210565, uint32_t(2)); }); });
(void)({ const Value t210567 = P15_92883; ({ const Value t210568[] = {({ const Value t210569[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring4_4159, undefined, t210569, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t210567, NM(202), SITE(137188), t210568, uint32_t(2)); }); });
(void)({ const Value t210570 = P15_92883; ({ const Value t210571[] = {B13_92884}; invoke(t210570, NM(202), SITE(137189), t210571, uint32_t(1)); }); });
(void)({ const Value t210572[] = {P15_92883, B13_92884, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round11_4161, undefined, t210572, uint32_t(6)); });
(void)({ const Value t210573 = P15_92883; ({ const Value t210574[] = {({ const Value t210575[] = {TX(9966)}; call(G.s_4156, undefined, t210575, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t210573, NM(1869), SITE(137190), t210574, uint32_t(4)); }); });
(void)({ const Value t210576 = P15_92883; ({ const Value t210577[] = {({ const Value t210578[] = {TX(9967)}; call(G.s_4156, undefined, t210578, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.5), TX(1850), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.04)})})}; invoke(t210576, NM(1869), SITE(137191), t210577, uint32_t(4)); }); });
(void)({ const Value t210579 = P15_92883; ({ const Value t210580[] = {({ const Value t210581[] = {TX(9968)}; call(G.m_4157, undefined, t210581, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(356), Value(0.15)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t210579, NM(266), SITE(137192), t210580, uint32_t(4)); }); });
(void)({ const Value t210582 = P15_92883; ({ const Value t210583[] = {({ const Value t210584[] = {TX(9969)}; call(G.s_4156, undefined, t210584, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t210582, NM(570), SITE(137193), t210583, uint32_t(4)); }); });
(void)({ const Value t210585 = P15_92883; ({ const Value t210586[] = {({ const Value t210587[] = {TX(9970)}; call(G.s_4156, undefined, t210587, uint32_t(1)); })}; invoke(t210585, NM(127), SITE(137194), t210586, uint32_t(1)); }); });
(void)({ const Value t210588 = P15_92883; ({ const Value t210589[] = {({ const Value t210590[] = {TX(9970)}; call(G.s_4156, undefined, t210590, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.35)})})}; invoke(t210588, NM(1869), SITE(137195), t210589, uint32_t(4)); }); });
(void)({ const Value t210591 = P15_92883; ({ const Value t210592[] = {({ const Value t210593[] = {TX(9970)}; call(G.s_4156, undefined, t210593, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t210591, NM(570), SITE(137196), t210592, uint32_t(4)); }); });
(void)({ const Value t210594 = P15_92883; ({ const Value t210595[] = {({ const Value t210596[] = {TX(9971)}; call(G.s_4156, undefined, t210596, uint32_t(1)); })}; invoke(t210594, NM(127), SITE(137197), t210595, uint32_t(1)); }); });
(void)({ const Value t210597 = P15_92883; ({ const Value t210598[] = {({ const Value t210599[] = {TX(9971)}; call(G.s_4156, undefined, t210599, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.5)}; invoke(t210597, NM(570), SITE(137198), t210598, uint32_t(4)); }); });
(void)({ const Value t210600 = P15_92883; ({ const Value t210601[] = {TX(9972), Value(0.8), TX(356), Value(1.0)}; invoke(t210600, NM(570), SITE(137199), t210601, uint32_t(4)); }); });
(void)({ const Value t210602 = P15_92883; ({ const Value t210603[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t210602, NM(898), SITE(137200), t210603, uint32_t(4)); }); });
(void)({ const Value t210604 = P15_92883; ({ const Value t210605[] = {({ const Value t210606[] = {TX(9973)}; call(G.m_4157, undefined, t210606, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t210604, NM(202), SITE(137201), t210605, uint32_t(2)); }); });
(void)({ const Value t210607 = P15_92883; ({ const Value t210608[] = {({ const Value t210609[] = {TX(9973)}; call(G.m_4157, undefined, t210609, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t210607, NM(266), SITE(137202), t210608, uint32_t(4)); }); });
for (Walk t210610(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t210610.next();) { const Value t210611 = listOf(t210610.now()); Value a2_92888 = element(t210611, 0.0); Value b_92889 = element(t210611, 1.0); Value c2_92890 = element(t210611, 2.0); Value d_92891 = element(t210611, 3.0); Value w_92892 = element(t210611, 4.0);
{
(void)({ const Value t210612 = P15_92883; ({ const Value t210613[] = {glue({TX(260), a2_92888, TX(1), b_92889, TX(241), c2_92890, TX(1), d_92891}), w_92892, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t210612, NM(570), SITE(137203), t210613, uint32_t(4)); }); });
(void)({ const Value t210614 = P15_92883; ({ const Value t210615[] = {glue({TX(260), a2_92888, TX(1), add(b_92889, Value((num(w_92892) * 0.25))), TX(241), c2_92890, TX(1), add(d_92891, Value((num(w_92892) * 0.25)))}), Value((num(w_92892) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t210614, NM(570), SITE(137204), t210615, uint32_t(4)); }); });
}
}
(void)({ const Value t210616 = P15_92883; ({ const Value t210617[] = {({ const Value t210618[] = {TX(9974)}; call(G.m_4157, undefined, t210618, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210616, NM(202), SITE(137205), t210617, uint32_t(2)); }); });
(void)({ const Value t210619 = P15_92883; ({ const Value t210620[] = {({ const Value t210621[] = {TX(9975)}; call(G.m_4157, undefined, t210621, uint32_t(1)); }), TX(242)}; invoke(t210619, NM(202), SITE(137206), t210620, uint32_t(2)); }); });
(void)({ const Value t210622 = P15_92883; ({ const Value t210623[] = {({ const Value t210624[] = {TX(9976)}; call(G.s_4156, undefined, t210624, uint32_t(1)); }), TX(242)}; invoke(t210622, NM(127), SITE(137207), t210623, uint32_t(2)); }); });
for (Walk t210625(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t210625.next();) { const Value t210626 = listOf(t210625.now()); Value x_92893 = element(t210626, 0.0); Value y_92894 = element(t210626, 1.0);
{
(void)({ const Value t210627 = P15_92883; ({ const Value t210628[] = {glue({TX(260), x_92893, TX(1), Value((less(x_92893, Value(10.0), 0) ? 6.0 : 13.0)), TX(241), x_92893, TX(1), y_92894}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t210627, NM(570), SITE(137208), t210628, uint32_t(4)); }); });
}
}
(void)({ const Value t210629 = P15_92883; ({ const Value t210630[] = {({ const Value t210631[] = {TX(9977)}; call(G.s_4156, undefined, t210631, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t210629, NM(204), SITE(137209), t210630, uint32_t(4)); }); });
(void)({ const Value t210632 = P15_92883; ({ const Value t210633[] = {({ const Value t210634[] = {TX(9978)}; call(G.m_4157, undefined, t210634, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t210632, NM(202), SITE(137210), t210633, uint32_t(2)); }); });
(void)({ const Value t210635 = P15_92883; ({ const Value t210636[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t210635, NM(719), SITE(137211), t210636, uint32_t(3)); }); });
(void)({ const Value t210637 = P15_92883; ({ const Value t210638[] = {({ const Value t210639[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_4160, undefined, t210639, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t210637, NM(1869), SITE(137212), t210638, uint32_t(4)); }); });
(void)({ const Value t210640 = P15_92883; ({ const Value t210641[] = {({ const Value t210642[] = {TX(9979)}; call(G.m_4157, undefined, t210642, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210640, NM(202), SITE(137213), t210641, uint32_t(2)); }); });
(void)({ const Value t210643 = P15_92883; ({ const Value t210644[] = {({ const Value t210645[] = {TX(9979)}; call(G.m_4157, undefined, t210645, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t210643, NM(266), SITE(137214), t210644, uint32_t(4)); }); });
Value E2_92885 = ({ const Value t210646[] = {TX(9980)}; call(G.s_4156, undefined, t210646, uint32_t(1)); }); Value F7_92886 = ({ const Value t210647[] = {TX(9981)}; call(G.m_4157, undefined, t210647, uint32_t(1)); }); Value G17_92887 = ({ const Value t210648[] = {TX(9982)}; call(G.m_4157, undefined, t210648, uint32_t(1)); });
if (!truthy(get(get(P15_92883, NM(143), SITE(137215)), NM(1120), SITE(137216)))) {
{
(void)({ const Value t210649 = P15_92883; ({ const Value t210650[] = {G17_92887, TX(263)}; invoke(t210649, NM(202), SITE(137217), t210650, uint32_t(2)); }); });
(void)({ const Value t210651 = P15_92883; ({ const Value t210652[] = {G17_92887, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.22)})})}; invoke(t210651, NM(266), SITE(137218), t210652, uint32_t(4)); }); });
(void)({ const Value t210653 = P15_92883; ({ const Value t210654[] = {({ const Value t210655[] = {TX(9983)}; call(G.m_4157, undefined, t210655, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210653, NM(202), SITE(137219), t210654, uint32_t(2)); }); });
(void)({ const Value t210656 = P15_92883; ({ const Value t210657[] = {F7_92886, TX(263)}; invoke(t210656, NM(202), SITE(137220), t210657, uint32_t(2)); }); });
(void)({ const Value t210658 = P15_92883; ({ const Value t210659[] = {F7_92886, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(1.0), TX(242), Value(0.02)})})}; invoke(t210658, NM(266), SITE(137221), t210659, uint32_t(4)); }); });
(void)({ const Value t210660 = P15_92883; ({ const Value t210661[] = {TX(9984), Value(0.4), TX(2576), Value(0.6)}; invoke(t210660, NM(204), SITE(137222), t210661, uint32_t(4)); }); });
(void)({ const Value t210662 = P15_92883; ({ const Value t210663[] = {E2_92885}; invoke(t210662, NM(127), SITE(137223), t210663, uint32_t(1)); }); });
(void)({ const Value t210664 = P15_92883; ({ const Value t210665[] = {E2_92885, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t210664, NM(1869), SITE(137224), t210665, uint32_t(4)); }); });
(void)({ const Value t210666 = P15_92883; ({ const Value t210667[] = {E2_92885, Value(0.3), TX(2576), Value(0.7)}; invoke(t210666, NM(570), SITE(137225), t210667, uint32_t(4)); }); });
}
}
(void)({ const Value t210668 = P15_92883; ({ const Value t210669[] = {({ const Value t210670[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_4160, undefined, t210670, uint32_t(5)); }), TX(242)}; invoke(t210668, NM(202), SITE(137226), t210669, uint32_t(2)); }); });
(void)({ const Value t210671 = P15_92883; ({ const Value t210672[] = {TX(362), ({ const Value t210673[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_4160, undefined, t210673, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t210671, NM(287), SITE(137227), t210672, uint32_t(3)); }); });
{ double y_92895 = 47.2;
for (; (y_92895 < 51.0); (void)(y_92895 = (y_92895 + 1.1))) {
{ double x_92896 = (-4.0);
for (; (x_92896 < 4.2); (void)(x_92896 = (x_92896 + 1.1))) {
(void)({ const Value t210676 = P15_92883; ({ const Value t210677[] = {({ const Value t210678[] = {Value(x_92896), Value(y_92895), Value(0.32)}; call(G.ring4_4159, undefined, t210678, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t210676, NM(202), SITE(137228), t210677, uint32_t(3)); }); });
} }
} }
(void)({ const Value t210679 = P15_92883; ({ const Value t210680[] = {({ const Value t210681[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_4160, undefined, t210681, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t210679, NM(202), SITE(137229), t210680, uint32_t(2)); }); });
return undefined;
}
// dash 126321
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92923 = c[0]; 
Value R5_92924 = ({ const Value t210867[] = {TX(10019)}; call(G.m_4157, undefined, t210867, uint32_t(1)); });
(void)({ const Value t210868 = P15_92923; ({ const Value t210869[] = {({ const Value t210870[] = {TX(10020)}; call(G.s_4156, undefined, t210870, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t210868, NM(202), SITE(137301), t210869, uint32_t(3)); }); });
(void)({ const Value t210871 = P15_92923; ({ const Value t210872[] = {({ const Value t210873[] = {TX(10021)}; call(G.s_4156, undefined, t210873, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t210871, NM(204), SITE(137302), t210872, uint32_t(4)); }); });
(void)({ const Value t210874 = P15_92923; ({ const Value t210875[] = {R5_92924}; invoke(t210874, NM(202), SITE(137303), t210875, uint32_t(1)); }); });
(void)({ const Value t210876 = P15_92923; ({ const Value t210877[] = {R5_92924, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(0.85), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t210876, NM(266), SITE(137304), t210877, uint32_t(4)); }); });
for (Walk t210878(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t210878.next();) { const Value t210879 = listOf(t210878.now()); Value x_92926 = element(t210879, 0.0); Value y_92927 = element(t210879, 1.0);
(void)({ const Value t210880 = P15_92923; ({ const Value t210881[] = {({ const Value t210882[] = {x_92926, y_92927, Value(0.6)}; call(G.ring4_4159, undefined, t210882, uint32_t(3)); }), TX(2619)}; invoke(t210880, NM(202), SITE(137305), t210881, uint32_t(2)); }); });
}
Value I2_92925 = ({ const Value t210883[] = {TX(10022)}; call(G.m_4157, undefined, t210883, uint32_t(1)); });
(void)({ const Value t210884 = P15_92923; ({ const Value t210885[] = {I2_92925, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210884, NM(202), SITE(137306), t210885, uint32_t(2)); }); });
(void)({ const Value t210886 = P15_92923; ({ const Value t210887[] = {I2_92925, Value(1.2), TX(242), Value(0.8)}; invoke(t210886, NM(204), SITE(137307), t210887, uint32_t(4)); }); });
(void)({ const Value t210888 = P15_92923; ({ const Value t210889[] = {I2_92925, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t210888, NM(266), SITE(137308), t210889, uint32_t(4)); }); });
(void)({ const Value t210890 = P15_92923; ({ const Value t210891[] = {({ const Value t210892[] = {TX(10023)}; call(G.m_4157, undefined, t210892, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t210890, NM(202), SITE(137309), t210891, uint32_t(2)); }); });
(void)({ const Value t210893 = P15_92923; ({ const Value t210894[] = {({ const Value t210895[] = {TX(10023)}; call(G.m_4157, undefined, t210895, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t210893, NM(204), SITE(137310), t210894, uint32_t(4)); }); });
return undefined;
}
// draw 127322
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93318 = c[0]; 
Value c2_93319 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_93320 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t212801[] = {P15_93318, Value(3.6)}; call(G.stalks_4195, undefined, t212801, uint32_t(2)); });
for (Walk t212802(listed({Value((-1.0)), Value(1.0)})); t212802.next();) { Value k_93321 = t212802.now();
{
(void)({ const Value t212803[] = {P15_93318, listed({listed({Value((num(k_93321) * 5.0)), Value(0.2)}), listed({Value((num(k_93321) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_93319}; call(G.spoke2_4193, undefined, t212803, uint32_t(5)); });
(void)({ const Value t212804 = P15_93318; ({ const Value t212805[] = {({ const Value t212806[] = {glue({Value((num(k_93321) * 8.4)), TX(10340), Value((num(k_93321) * 13.6)), TX(10341), Value((num(k_93321) * 13.4)), TX(10342), Value((num(k_93321) * 9.2)), TX(10343)})}; call(G.shut_4183, undefined, t212806, uint32_t(1)); }), e_93320}; invoke(t212804, NM(202), SITE(137963), t212805, uint32_t(2)); }); });
}
}
(void)({ const Value t212807[] = {P15_93318, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_93319}; call(G.spoke2_4193, undefined, t212807, uint32_t(5)); });
(void)({ const Value t212808 = P15_93318; ({ const Value t212809[] = {({ const Value t212810[] = {TX(10344)}; call(G.shut_4183, undefined, t212810, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t212808, NM(202), SITE(137964), t212809, uint32_t(3)); }); });
(void)({ const Value t212811[] = {P15_93318, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_4192, undefined, t212811, uint32_t(4)); });
(void)({ const Value t212812 = P15_93318; ({ const Value t212813[] = {TX(10345), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t212812, NM(204), SITE(137965), t212813, uint32_t(4)); }); });
(void)({ const Value t212814 = P15_93318; ({ const Value t212815[] = {({ const Value t212816[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4185, undefined, t212816, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t212814, NM(202), SITE(137966), t212815, uint32_t(2)); }); });
(void)({ const Value t212817 = P15_93318; ({ const Value t212818[] = {({ const Value t212819[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4185, undefined, t212819, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t212817, NM(266), SITE(137967), t212818, uint32_t(4)); }); });
(void)({ const Value t212820 = P15_93318; ({ const Value t212821[] = {({ const Value t212822[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov3_4185, undefined, t212822, uint32_t(3)); }), Value(0.9), TX(2619), Value(0.95)}; invoke(t212820, NM(204), SITE(137968), t212821, uint32_t(4)); }); });
(void)({ const Value t212823 = P15_93318; ({ const Value t212824[] = {({ const Value t212825[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4185, undefined, t212825, uint32_t(3)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t212823, NM(204), SITE(137969), t212824, uint32_t(4)); }); });
(void)({ const Value t212826 = P15_93318; ({ const Value t212827[] = {({ const Value t212828[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov3_4185, undefined, t212828, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t212826, NM(202), SITE(137970), t212827, uint32_t(2)); }); });
(void)({ const Value t212829 = P15_93318; ({ const Value t212830[] = {({ const Value t212831[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov3_4185, undefined, t212831, uint32_t(3)); }), Value(0.4), TX(2619), Value(0.7)}; invoke(t212829, NM(204), SITE(137971), t212830, uint32_t(4)); }); });
return undefined;
}
// draw 129256
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93637 = c[0]; 
(void)({ const Value t216769 = P15_93637; ({ const Value t216770[] = {TX(11095), Value(1.6), TX(242), Value(1.0)}; invoke(t216769, NM(570), SITE(139274), t216770, uint32_t(4)); }); });
(void)({ const Value t216771 = P15_93637; ({ const Value t216772[] = {({ const Value t216773[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov3_4185, undefined, t216773, uint32_t(4)); }), TX(242)}; invoke(t216771, NM(127), SITE(139275), t216772, uint32_t(2)); }); });
(void)({ const Value t216774 = P15_93637; ({ const Value t216775[] = {({ const Value t216776[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov3_4185, undefined, t216776, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t216774, NM(727), SITE(139276), t216775, uint32_t(4)); }); });
(void)({ const Value t216777[] = {P15_93637, ({ const Value t216778[] = {TX(11096)}; call(G.run4_4184, undefined, t216778, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_4207, undefined, t216777, uint32_t(5)); });
(void)({ const Value t216779[] = {P15_93637, ({ const Value t216780[] = {TX(11097)}; call(G.run4_4184, undefined, t216780, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4207, undefined, t216779, uint32_t(5)); });
(void)({ const Value t216781 = P15_93637; ({ const Value t216782[] = {({ const Value t216783[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_4186, undefined, t216783, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216781, NM(127), SITE(139277), t216782, uint32_t(2)); }); });
(void)({ const Value t216784 = P15_93637; ({ const Value t216785[] = {({ const Value t216786[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov3_4185, undefined, t216786, uint32_t(3)); }), TX(46), Value(0.8)}; invoke(t216784, NM(127), SITE(139278), t216785, uint32_t(3)); }); });
(void)({ const Value t216787 = P15_93637; ({ const Value t216788[] = {({ const Value t216789[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_4186, undefined, t216789, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216787, NM(127), SITE(139279), t216788, uint32_t(2)); }); });
(void)({ const Value t216790[] = {P15_93637, TX(11098), Value(5.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216790, uint32_t(5)); });
return undefined;
}
// dash 129812
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93803 = c[0]; 
(void)({ const Value t217597 = P15_93803; ({ const Value t217598[] = {TX(11278), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t217597, NM(202), SITE(139610), t217598, uint32_t(2)); }); });
(void)({ const Value t217599 = P15_93803; ({ const Value t217600[] = {TX(11279), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t217599, NM(266), SITE(139611), t217600, uint32_t(4)); }); });
(void)({ const Value t217601 = P15_93803; ({ const Value t217602[] = {TX(11280), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t217601, NM(202), SITE(139612), t217602, uint32_t(2)); }); });
(void)({ const Value t217603 = P15_93803; ({ const Value t217604[] = {TX(11281), Value(0.6), TX(242), Value(0.7)}; invoke(t217603, NM(204), SITE(139613), t217604, uint32_t(4)); }); });
(void)({ const Value t217605 = P15_93803; ({ const Value t217606[] = {TX(11282), TX(242)}; invoke(t217605, NM(202), SITE(139614), t217606, uint32_t(2)); }); });
(void)({ const Value t217607 = P15_93803; ({ const Value t217608[] = {TX(11283), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t217607, NM(204), SITE(139615), t217608, uint32_t(4)); }); });
(void)({ const Value t217609[] = {P15_93803, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_4261, undefined, t217609, uint32_t(6)); });
(void)({ const Value t217610[] = {P15_93803, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4261, undefined, t217610, uint32_t(6)); });
(void)({ const Value t217611[] = {P15_93803, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4261, undefined, t217611, uint32_t(6)); });
for (Walk t217612(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t217612.next();) { Value x_93804 = t217612.now();
(void)({ const Value t217613 = P15_93803; ({ const Value t217614[] = {({ const Value t217615[] = {x_93804, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_4235, undefined, t217615, uint32_t(5)); }), TX(242), Value(0.75)}; invoke(t217613, NM(202), SITE(139616), t217614, uint32_t(3)); }); });
}
(void)({ const Value t217616 = P15_93803; ({ const Value t217617[] = {TX(11284), TX(46)}; invoke(t217616, NM(202), SITE(139617), t217617, uint32_t(2)); }); });
(void)({ const Value t217618 = P15_93803; ({ const Value t217619[] = {TX(11285), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t217618, NM(202), SITE(139618), t217619, uint32_t(2)); }); });
(void)({ const Value t217620 = P15_93803; ({ const Value t217621[] = {({ const Value t217622[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_4235, undefined, t217622, uint32_t(5)); }), TX(242)}; invoke(t217620, NM(202), SITE(139619), t217621, uint32_t(2)); }); });
(void)({ const Value t217623 = P15_93803; ({ const Value t217624[] = {({ const Value t217625[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4235, undefined, t217625, uint32_t(5)); }), TX(242)}; invoke(t217623, NM(202), SITE(139620), t217624, uint32_t(2)); }); });
(void)({ const Value t217626 = P15_93803; ({ const Value t217627[] = {({ const Value t217628[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4235, undefined, t217628, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t217626, NM(202), SITE(139621), t217627, uint32_t(2)); }); });
(void)({ const Value t217629 = P15_93803; ({ const Value t217630[] = {({ const Value t217631[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4235, undefined, t217631, uint32_t(5)); }), TX(242)}; invoke(t217629, NM(202), SITE(139622), t217630, uint32_t(2)); }); });
(void)({ const Value t217632 = P15_93803; ({ const Value t217633[] = {({ const Value t217634[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4235, undefined, t217634, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t217632, NM(202), SITE(139623), t217633, uint32_t(2)); }); });
(void)({ const Value t217635 = P15_93803; ({ const Value t217636[] = {TX(11286), Value(0.5), TX(242), Value(0.5)}; invoke(t217635, NM(204), SITE(139624), t217636, uint32_t(4)); }); });
(void)({ const Value t217637[] = {P15_93803, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4261, undefined, t217637, uint32_t(6)); });
(void)({ const Value t217638 = P15_93803; ({ const Value t217639[] = {TX(11287), Value(0.4), TX(242), Value(0.5)}; invoke(t217638, NM(204), SITE(139625), t217639, uint32_t(4)); }); });
(void)({ const Value t217640 = P15_93803; ({ const Value t217641[] = {({ const Value t217642[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_4235, undefined, t217642, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t217640, NM(202), SITE(139626), t217641, uint32_t(3)); }); });
(void)({ const Value t217643[] = {P15_93803, Value(51.0), Value(20.0)}; call(G.mirror7_4240, undefined, t217643, uint32_t(3)); });
return undefined;
}
// bonnet 130760
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94013 = c[0]; 
Value T5_94014 = (truthy(get(get(P15_94013, NM(143), SITE(140272)), NM(611), SITE(140273))) ? TX(2632) : TX(387)); Value N8_94015 = TX(11653);
(void)({ const Value t219230 = P15_94013; ({ const Value t219231[] = {N8_94015}; invoke(t219230, NM(202), SITE(140274), t219231, uint32_t(1)); }); });
(void)({ const Value t219232 = P15_94013; ({ const Value t219233[] = {N8_94015, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.5), TX(387), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t219232, NM(266), SITE(140275), t219233, uint32_t(4)); }); });
(void)({ const Value t219234 = P15_94013; ({ const Value t219235[] = {TX(11654), T5_94014}; invoke(t219234, NM(202), SITE(140276), t219235, uint32_t(2)); }); });
(void)({ const Value t219236 = P15_94013; ({ const Value t219237[] = {TX(11655), T5_94014}; invoke(t219236, NM(202), SITE(140277), t219237, uint32_t(2)); }); });
(void)({ const Value t219238 = P15_94013; ({ const Value t219239[] = {TX(11656), Value(0.4), TX(2576), Value(0.6)}; invoke(t219238, NM(204), SITE(140278), t219239, uint32_t(4)); }); });
for (Walk t219240(listed({Value(34.6), Value((-86.6))})); t219240.next();) { Value x_94016 = t219240.now();
{
(void)({ const Value t219241 = P15_94013; ({ const Value t219242[] = {glue({TX(260), Value((num(x_94016) - 0.7)), TX(11657), add(x_94016, Value(0.7)), TX(11657), add(x_94016, Value(0.5)), TX(11658), Value((num(x_94016) - 0.5)), TX(11659)})}; invoke(t219241, NM(202), SITE(140279), t219242, uint32_t(1)); }); });
(void)({ const Value t219243 = P15_94013; ({ const Value t219244[] = {({ const Value t219245[] = {x_94016, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4235, undefined, t219245, uint32_t(5)); })}; invoke(t219243, NM(202), SITE(140280), t219244, uint32_t(1)); }); });
(void)({ const Value t219246 = P15_94013; ({ const Value t219247[] = {({ const Value t219248[] = {x_94016, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_4235, undefined, t219248, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t219246, NM(202), SITE(140281), t219247, uint32_t(2)); }); });
(void)({ const Value t219249 = P15_94013; ({ const Value t219250[] = {({ const Value t219251[] = {x_94016, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4235, undefined, t219251, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t219249, NM(204), SITE(140282), t219250, uint32_t(4)); }); });
}
}
(void)({ const Value t219252 = P15_94013; ({ const Value t219253[] = {TX(11660), Value(0.9), TX(242), Value(1.0)}; invoke(t219252, NM(204), SITE(140283), t219253, uint32_t(4)); }); });
return undefined;
}
// hull5 130848
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value p_94053 = c[0]; 
Value e_94054 = element(p_94053, (num(lengthOf(p_94053, SITE(140322))) - 1.0)); Value all6_94055 = ({ Arr* t219380 = array(2); spread(t219380, p_94053); spread(t219380, ({ const Value t219384 = ({ const Value t219383 = ({ const Value t219381 = p_94053; ({ const Value t219382[] = {Value(0.0), Value((-1.0))}; invoke(t219381, NM(232), SITE(140323), t219382, uint32_t(2)); }); }); invoke(t219383, NM(222), SITE(140324), nullptr, uint32_t(0)); }); ({ const Value t219385[] = {Value(function(w15921, "", 1, {}, 2))}; invoke(t219384, NM(16), SITE(140325), t219385, uint32_t(1)); }); })); Value{t219380}; });
if ((std::fabs(num(element(e_94054, 0.0))) > 0.01)) {
(void)({ const Value t219386 = all6_94055; ({ const Value t219387[] = {lengthOf(p_94053, SITE(140326)), Value(0.0), listed({Value((-num(element(e_94054, 0.0)))), element(e_94054, 1.0), element(e_94054, 2.0)})}; invoke(t219386, NM(344), SITE(140327), t219387, uint32_t(3)); }); });
}
Value s2_94056 = element(p_94053, 0.0);
return glue({TX(260), element(s2_94056, 0.0), TX(1), element(s2_94056, 1.0), ({ const Value t219388[] = {all6_94055}; call(G.seg_4263, undefined, t219388, uint32_t(1)); }), TX(3766)});
}
// p 131532
Value f15961(double r_94244, double o_94245, double c2_94240, double s2_94241) { 
return glue({Value(((r_94244 * c2_94240) - (o_94245 * s2_94241))), TX(1), Value(((r_94244 * s2_94241) + (o_94245 * c2_94240)))});
}
// front 132316
Value w15988(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94430 = c[0]; 
(void)({ const Value t221939 = P15_94430; ({ const Value t221940[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t221939, NM(719), SITE(141314), t221940, uint32_t(3)); }); });
(void)({ const Value t221941 = P15_94430; ({ const Value t221942[] = {TX(12162), TX(242)}; invoke(t221941, NM(202), SITE(141315), t221942, uint32_t(2)); }); });
Value w_94431 = TX(12163);
(void)({ const Value t221943 = P15_94430; ({ const Value t221944[] = {w_94431, TX(387)}; invoke(t221943, NM(127), SITE(141316), t221944, uint32_t(2)); }); });
(void)({ const Value t221945[] = {P15_94430, w_94431, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.4), TX(356), Value(0.1)}), listed({Value(0.8), TX(356), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; call(G.side4_4272, undefined, t221945, uint32_t(5)); });
(void)({ const Value t221946 = P15_94430; ({ const Value t221947[] = {w_94431, Value(0.45), TX(2576), Value(0.6)}; invoke(t221946, NM(570), SITE(141317), t221947, uint32_t(4)); }); });
Value O2_94432 = ({ const Value t221948[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_4264, undefined, t221948, uint32_t(1)); });
(void)({ const Value t221949[] = {P15_94430, O2_94432, Value(92.5), Value(115.0), made(SHAPE(2147), {Value(0.45), Value(0.25)})}; call(G.shell3_4268, undefined, t221949, uint32_t(5)); });
(void)({ const Value t221950 = P15_94430; ({ const Value t221951[] = {O2_94432, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(0.25), TX(356), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.5)}), listed({Value(0.8), TX(289), Value(0.7)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t221950, NM(266), SITE(141318), t221951, uint32_t(4)); }); });
(void)({ const Value t221952[] = {P15_94430, ({ const Value t221953[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_4264, undefined, t221953, uint32_t(1)); }), ({ const Value t221954[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_4264, undefined, t221954, uint32_t(1)); }), Value(71.0), Value(110.0)}; call(G.pane8_4269, undefined, t221952, uint32_t(5)); });
(void)({ const Value t221955 = P15_94430; ({ const Value t221956[] = {({ const Value t221957[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_4264, undefined, t221957, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221955, NM(202), SITE(141319), t221956, uint32_t(2)); }); });
(void)({ const Value t221958 = P15_94430; ({ const Value t221959[] = {({ const Value t221960[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4264, undefined, t221960, uint32_t(1)); }), TX(387)}; invoke(t221958, NM(202), SITE(141320), t221959, uint32_t(2)); }); });
(void)({ const Value t221961 = P15_94430; ({ const Value t221962[] = {({ const Value t221963[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4264, undefined, t221963, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.8)}; invoke(t221961, NM(204), SITE(141321), t221962, uint32_t(4)); }); });
(void)({ const Value t221964 = P15_94430; ({ const Value t221965[] = {TX(12164), TX(242)}; invoke(t221964, NM(202), SITE(141322), t221965, uint32_t(2)); }); });
(void)({ const Value t221966 = P15_94430; ({ const Value t221967[] = {TX(12165), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t221966, NM(204), SITE(141323), t221967, uint32_t(4)); }); });
(void)({ const Value t221968 = P15_94430; ({ const Value t221969[] = {TX(12166), Value(0.45), TX(2576), Value(0.7)}; invoke(t221968, NM(204), SITE(141324), t221969, uint32_t(4)); }); });
(void)({ const Value t221970 = P15_94430; ({ const Value t221971[] = {TX(12167), Value(0.5), TX(356), Value(0.3)}; invoke(t221970, NM(570), SITE(141325), t221971, uint32_t(4)); }); });
Value L3_94433 = TX(12168);
(void)({ const Value t221972 = P15_94430; ({ const Value t221973[] = {L3_94433, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t221972, NM(127), SITE(141326), t221973, uint32_t(2)); }); });
(void)({ const Value t221974 = P15_94430; ({ const Value t221975[] = {L3_94433, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t221974, NM(1869), SITE(141327), t221975, uint32_t(4)); }); });
(void)({ const Value t221976 = P15_94430; ({ const Value t221977[] = {TX(12169), Value(1.3), TX(242), Value(0.9)}; invoke(t221976, NM(570), SITE(141328), t221977, uint32_t(4)); }); });
(void)({ const Value t221978 = P15_94430; ({ const Value t221979[] = {({ const Value t221980[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_4267, undefined, t221980, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221978, NM(127), SITE(141329), t221979, uint32_t(2)); }); });
(void)({ const Value t221981 = P15_94430; ({ const Value t221982[] = {TX(212), ({ const Value t221983[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_4267, undefined, t221983, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t221981, NM(287), SITE(141330), t221982, uint32_t(3)); }); });
(void)({ const Value t221984 = P15_94430; ({ const Value t221985[] = {({ const Value t221986[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_4267, undefined, t221986, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221984, NM(127), SITE(141331), t221985, uint32_t(2)); }); });
(void)({ const Value t221987 = P15_94430; ({ const Value t221988[] = {({ const Value t221989[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_4266, undefined, t221989, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t221987, NM(127), SITE(141332), t221988, uint32_t(2)); }); });
for (Walk t221990(listed({Value(65.6), Value(68.0)})); t221990.next();) { Value x_94436 = t221990.now();
for (Walk t221991(listed({Value(58.0), Value(60.8)})); t221991.next();) { Value y_94437 = t221991.now();
(void)({ const Value t221992 = P15_94430; ({ const Value t221993[] = {({ const Value t221994[] = {x_94436, y_94437, Value(0.8)}; call(G.el_4267, undefined, t221994, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t221992, NM(127), SITE(141333), t221993, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t221995[] = {P15_94430, TX(212)}; call(G.on2_4270, undefined, t221995, uint32_t(2)); }))) {
{
(void)({ const Value t221996 = P15_94430; ({ const Value t221997[] = {({ const Value t221998[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_4267, undefined, t221998, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t221996, NM(127), SITE(141334), t221997, uint32_t(3)); }); });
(void)({ const Value t221999 = P15_94430; ({ const Value t222000[] = {({ const Value t222001[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_4267, undefined, t222001, uint32_t(3)); }), TX(263), Value(0.7)}; invoke(t221999, NM(127), SITE(141335), t222000, uint32_t(3)); }); });
}
}
(void)({ const Value t222002 = P15_94430; ({ const Value t222003[] = {TX(8999), ({ const Value t222004[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_4281, undefined, t222004, uint32_t(6)); })}; invoke(t222002, NM(287), SITE(141336), t222003, uint32_t(2)); }); });
(void)({ const Value t222005 = P15_94430; ({ const Value t222006[] = {TX(8999), ({ const Value t222007[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_4281, undefined, t222007, uint32_t(6)); })}; invoke(t222005, NM(287), SITE(141337), t222006, uint32_t(2)); }); });
(void)({ const Value t222008 = P15_94430; ({ const Value t222009[] = {TX(1937), ({ const Value t222010[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_4281, undefined, t222010, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t222008, NM(287), SITE(141338), t222009, uint32_t(3)); }); });
(void)({ const Value t222011 = P15_94430; ({ const Value t222012[] = {TX(1937), ({ const Value t222013[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_4281, undefined, t222013, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t222011, NM(287), SITE(141339), t222012, uint32_t(3)); }); });
(void)({ const Value t222014 = P15_94430; ({ const Value t222015[] = {TX(12170), TX(263), Value(0.2)}; invoke(t222014, NM(127), SITE(141340), t222015, uint32_t(3)); }); });
(void)({ const Value t222016 = P15_94430; ({ const Value t222017[] = {L3_94433, Value(0.45), TX(242), Value(0.8)}; invoke(t222016, NM(570), SITE(141341), t222017, uint32_t(4)); }); });
(void)({ const Value t222018 = P15_94430; ({ const Value t222019[] = {TX(12171), TX(356), Value(0.7)}; invoke(t222018, NM(127), SITE(141342), t222019, uint32_t(3)); }); });
Value m3_94434 = TX(12172);
(void)({ const Value t222020 = P15_94430; ({ const Value t222021[] = {m3_94434, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t222020, NM(202), SITE(141343), t222021, uint32_t(2)); }); });
(void)({ const Value t222022 = P15_94430; ({ const Value t222023[] = {m3_94434, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t222022, NM(266), SITE(141344), t222023, uint32_t(4)); }); });
Value d_94435 = TX(12173);
(void)({ const Value t222024 = P15_94430; ({ const Value t222025[] = {d_94435, TX(242)}; invoke(t222024, NM(127), SITE(141345), t222025, uint32_t(2)); }); });
{ double x_94438 = 46.0;
for (; (x_94438 < 74.0); (void)(x_94438 = (x_94438 + 1.3))) {
(void)({ const Value t222027 = P15_94430; ({ const Value t222028[] = {glue({TX(260), Value(x_94438), TX(12174), Value(x_94438), TX(12175)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t222027, NM(570), SITE(141346), t222028, uint32_t(4)); }); });
} }
(void)({ const Value t222029 = P15_94430; ({ const Value t222030[] = {TX(12176), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t222029, NM(570), SITE(141347), t222030, uint32_t(4)); }); });
(void)({ const Value t222031 = P15_94430; ({ const Value t222032[] = {m3_94434, Value(0.5), TX(2576), Value(0.8)}; invoke(t222031, NM(204), SITE(141348), t222032, uint32_t(4)); }); });
(void)({ const Value t222033 = P15_94430; ({ const Value t222034[] = {TX(12177), TX(356), Value(0.5)}; invoke(t222033, NM(127), SITE(141349), t222034, uint32_t(3)); }); });
(void)({ const Value t222035 = P15_94430; ({ const Value t222036[] = {TX(12178), Value(0.4), TX(2576), Value(0.7)}; invoke(t222035, NM(570), SITE(141350), t222036, uint32_t(4)); }); });
return undefined;
}
// bulb 135527
Value w16106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95243 = c[0]; Value x_95244 = c[1]; Value y_95245 = c[2]; Value r_95246 = c[3]; Value c2_95247 = c[4]; 
(void)({ const Value t227763 = P15_95243; ({ const Value t227764[] = {({ const Value t227765[] = {x_95244, y_95245, add(r_95246, Value(0.7))}; call(G.ov3_4185, undefined, t227765, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t227763, NM(202), SITE(143464), t227764, uint32_t(2)); }); });
(void)({ const Value t227766 = P15_95243; ({ const Value t227767[] = {({ const Value t227768[] = {x_95244, y_95245, add(r_95246, Value(0.5))}; call(G.ov3_4185, undefined, t227768, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t227766, NM(204), SITE(143465), t227767, uint32_t(4)); }); });
(void)({ const Value t227769 = P15_95243; ({ const Value t227770[] = {({ const Value t227771[] = {x_95244, y_95245, r_95246}; call(G.ov3_4185, undefined, t227771, uint32_t(3)); }), Value((num(y_95245) - num(r_95246))), add(y_95245, r_95246), listed({listed({Value(0.0), ({ const Value t227772 = c2_95247; ({ const Value t227773[] = {Value(function(w16107, "", 1, {}, 2))}; invoke(t227772, NM(16), SITE(143466), t227773, uint32_t(1)); }); })}), listed({Value(0.7), c2_95247}), listed({Value(1.0), ({ const Value t227774 = c2_95247; ({ const Value t227775[] = {Value(function(w16108, "", 1, {}, 2))}; invoke(t227774, NM(16), SITE(143467), t227775, uint32_t(1)); }); })})})}; invoke(t227769, NM(266), SITE(143468), t227770, uint32_t(4)); }); });
(void)({ const Value t227776 = P15_95243; ({ const Value t227777[] = {({ const Value t227778[] = {Value((num(x_95244) - (num(r_95246) * 0.3))), add(y_95245, Value((num(r_95246) * 0.4))), Value((num(r_95246) * 0.28))}; call(G.ov3_4185, undefined, t227778, uint32_t(3)); }), TX(263), Value(0.5)}; invoke(t227776, NM(202), SITE(143469), t227777, uint32_t(3)); }); });
return undefined;
}
// tell 137208
Value w16295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_96166 = c[0]; 
Value T5_96167 = ({ const Value t230388 = self; Value t230387 = get(t230388, NM(2162), SITE(144460)); if (!truthy(t230387)) { t230387 = construct(global(NM(423), SITE(144462)), nullptr, uint32_t(0)); set(t230388, NM(2162), t230387, SITE(144461)); } t230387; }); Value seen2_96168 = construct(global(NM(483), SITE(144463)), nullptr, uint32_t(0));
for (Walk t230389(listed({TX(1002), TX(4598), TX(1934)})); t230389.next();) { Value map_96171 = t230389.now();
for (Walk t230390(element(sc_96166, map_96171)); t230390.next();) { const Value t230391 = listOf(t230390.now()); Value k_96172 = element(t230391, 0.0); Value q2_96173 = element(t230391, 1.0);
{
Value key7_96174 = add(map_96171, k_96172);
(void)({ const Value t230392 = seen2_96168; ({ const Value t230393[] = {key7_96174}; invoke(t230392, NM(241), SITE(144464), t230393, uint32_t(1)); }); });
Box* e_96175 = box(({ const Value t230394 = T5_96167; ({ const Value t230395[] = {key7_96174}; invoke(t230394, NM(197), SITE(144465), t230395, uint32_t(1)); }); }));
if ((!truthy(e_96175->v) || !equal(get(e_96175->v, NM(726), SITE(144466)), q2_96173))) {
{
(void)({ const Value t230396 = T5_96167; ({ const Value t230397[] = {key7_96174, (e_96175->v = made(SHAPE(2185), {q2_96173, map_96171, k_96172, construct(global(NM(423), SITE(144467)), nullptr, uint32_t(0))}))}; invoke(t230396, NM(200), SITE(144468), t230397, uint32_t(2)); }); });
(void)({ const Value t230398 = self; ({ const Value t230399[] = {TX(13511), get(self, NM(1889), SITE(144469)), map_96171, k_96172, made(SHAPE(2186), {get(q2_96173, NM(78), SITE(144470)), get(q2_96173, NM(59), SITE(144471)), get(q2_96173, NM(7), SITE(144472)), get(q2_96173, NM(8), SITE(144473)), get(q2_96173, NM(139), SITE(144474)), f16296(get(q2_96173, NM(79), SITE(144475))), f16296(get(q2_96173, NM(439), SITE(144476))), f16296(get(q2_96173, NM(2463), SITE(144477))), f16296(get(q2_96173, NM(250), SITE(144478))), ({ const Value t230400 = get(q2_96173, NM(1041), SITE(144479)); truthy(t230400) ? t230400 : Value(0.0); }), ({ const Value t230401 = get(q2_96173, NM(138), SITE(144480)); truthy(t230401) ? t230401 : Value(0.0); }), ({ const Value t230402 = get(q2_96173, NM(1901), SITE(144481)); truthy(t230402) ? t230402 : Value(0.0); }), f16296(get(q2_96173, NM(3249), SITE(144482))), lengthOf(({ const Value t230403 = get(q2_96173, NM(467), SITE(144483)); ({ const Value t230404[] = {Value(function(w16297, "", 1, {self}, 2))}; invoke(t230403, NM(53), SITE(144484), t230404, uint32_t(1)); }); }), SITE(144485)), ({ const Value t230405 = get(q2_96173, NM(288), SITE(144486)); truthy(t230405) ? t230405 : Value(array()); }), ({ const Value t230406 = get(q2_96173, NM(1021), SITE(144487)); truthy(t230406) ? t230406 : Value(array()); }), ({ const Value t230408 = ({ const Value t230407 = get(q2_96173, NM(3288), SITE(144488)); truthy(t230407) ? t230407 : Value(array()); }); ({ const Value t230409[] = {Value(function(w16298, "", 1, {}, 2))}; invoke(t230408, NM(16), SITE(144489), t230409, uint32_t(1)); }); })})}; invoke(t230398, NM(1108), SITE(144490), t230399, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t230410 = get(q2_96173, NM(981), SITE(144491)); !truthy(t230410) ? t230410 : Value(!truthy(get(e_96175->v, NM(981), SITE(144492)))); }))) {
{
(void)({ const bool t230411 = true; set(e_96175->v, NM(981), Value(t230411), SITE(144493)); t230411; });
(void)({ const Value t230412 = self; ({ const Value t230413[] = {TX(5066), get(self, NM(1889), SITE(144494)), k_96172, f16296(get(q2_96173, NM(981), SITE(144495))), f16296(get(get(sc_96166, NM(981), SITE(144496)), NM(1358), SITE(144497)))}; invoke(t230412, NM(1108), SITE(144498), t230413, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t230414 = get(q2_96173, NM(1492), SITE(144499)); !truthy(t230414) ? t230414 : Value(!truthy(get(e_96175->v, NM(1492), SITE(144500)))); }))) {
{
(void)({ const bool t230415 = true; set(e_96175->v, NM(1492), Value(t230415), SITE(144501)); t230415; });
(void)({ const Value t230416 = self; ({ const Value t230417[] = {TX(2558), get(self, NM(1889), SITE(144502)), k_96172, f16296(get(q2_96173, NM(1492), SITE(144503))), f16296(get(sc_96166, NM(3247), SITE(144504)))}; invoke(t230416, NM(1108), SITE(144505), t230417, uint32_t(5)); }); });
}
}
(void)({ const Value t230418 = get(q2_96173, NM(467), SITE(144506)); ({ const Value t230419[] = {Value(function(w16299, "", 2, {Value(reinterpret_cast<uint64_t>(e_96175), 0), map_96171, k_96172, self}, 2))}; invoke(t230418, NM(21), SITE(144507), t230419, uint32_t(1)); }); });
}
}
}
for (Walk t230420(get(sc_96166, NM(484), SITE(144508))); t230420.next();) { const Value t230421 = listOf(t230420.now()); Value k_96181 = element(t230421, 0.0); Value q2_96182 = element(t230421, 1.0);
{
Value key7_96183 = add(TX(2566), k_96181); Value c2_96184 = get(q2_96182, NM(1730), SITE(144509));
if (!truthy(c2_96184)) {
continue;
}
(void)({ const Value t230422 = seen2_96168; ({ const Value t230423[] = {key7_96183}; invoke(t230422, NM(241), SITE(144510), t230423, uint32_t(1)); }); });
if (!equal(({ Value t230425; t230425 = ({ const Value t230428 = ({ const Value t230426 = T5_96167; ({ const Value t230427[] = {key7_96183}; invoke(t230426, NM(197), SITE(144511), t230427, uint32_t(1)); }); }); if (t230428.none()) goto L230424; get(t230428, NM(160), SITE(144512)); }); L230424: t230425; }), c2_96184)) {
{
(void)({ const Value t230429 = T5_96167; ({ const Value t230430[] = {key7_96183, made(SHAPE(2187), {c2_96184, TX(2566), k_96181})}; invoke(t230429, NM(200), SITE(144513), t230430, uint32_t(2)); }); });
(void)({ const Value t230431 = self; ({ const Value t230432[] = {TX(13512), get(self, NM(1889), SITE(144514)), k_96181, made(SHAPE(2188), {get(q2_96182, NM(114), SITE(144515)), get(q2_96182, NM(139), SITE(144516)), get(q2_96182, NM(221), SITE(144517)), get(q2_96182, NM(573), SITE(144518)), get(c2_96184, NM(255), SITE(144519)), get(c2_96184, NM(256), SITE(144520)), get(c2_96184, NM(257), SITE(144521)), get(c2_96184, NM(258), SITE(144522)), get(get(c2_96184, NM(153), SITE(144523)), NM(50), SITE(144524)), get(c2_96184, NM(225), SITE(144525)), get(q2_96182, NM(1120), SITE(144526)), f16296(get(q2_96182, NM(473), SITE(144527))), f16296(get(q2_96182, NM(265), SITE(144528)))})}; invoke(t230431, NM(1108), SITE(144529), t230432, uint32_t(4)); }); });
}
}
}
}
for (Walk t230433(T5_96167); t230433.next();) { const Value t230434 = listOf(t230433.now()); Value key7_96185 = element(t230434, 0.0); Value e_96186 = element(t230434, 1.0);
if (!truthy(({ const Value t230435 = seen2_96168; ({ const Value t230436[] = {key7_96185}; invoke(t230435, NM(58), SITE(144530), t230436, uint32_t(1)); }); }))) {
{
(void)({ const Value t230437 = T5_96167; ({ const Value t230438[] = {key7_96185}; invoke(t230437, NM(528), SITE(144531), t230438, uint32_t(1)); }); });
(void)({ const Value t230439 = self; ({ const Value t230440[] = {TX(13513), get(self, NM(1889), SITE(144532)), get(e_96186, NM(16), SITE(144533)), get(e_96186, NM(164), SITE(144534))}; invoke(t230439, NM(1108), SITE(144535), t230440, uint32_t(4)); }); });
}
}
}
(void)({ const Value t230441 = get(self, NM(339), SITE(144536)); invoke(t230441, NM(720), SITE(144537), nullptr, uint32_t(0)); });
return undefined;
}
// stopWay 137614
Value w16335(const Call& c) { (void)c;     Value d_96277 = c[0]; Value chute2_96278 = c[1]; Value t230851 = c[2]; if (t230851.undef()) t230851 = Value(1.0); Value more8_96279 = t230851; Value t230852 = c[3]; if (t230852.undef()) t230852 = Value(1.0); Value hold4_96280 = t230852; 
double v0_96281 = (num(get(d_96277, NM(1939), SITE(144949))) / 3.6); double way3_96282 = (Jmax(5.0, (less(more8_96279, Value(1.03), 1) ? ({ double t230853 = ((num(get(d_96277, NM(1940), SITE(144950))) * num(more8_96279)) - (0.45 * v0_96281)); (t230853 * (0.8 + (0.2 * num(more8_96279)))); }) : (({ double t230854 = (num(get(d_96277, NM(1940), SITE(144951))) - 10.0); (t230854 - ((truthy(chute2_96278) ? 1.2 : 0.4) * v0_96281)); }) / 1.2))) / Jmin(1.0, num(hold4_96280)));
return Value(function(w16336, "", 1, {Value(way3_96282), chute2_96278, Value(v0_96281)}, 2));
}
// function 139588
Value w16492(const Call& c) { (void)c;   Box* s2_97290 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_97290->v = Value(({ Value t233373 = s2_97290->v; double(i32(num(t233373)) ^ i32(double(int32_t(u32(num(s2_97290->v)) << (u32(13.0) & 31))))); })));
(void)(s2_97290->v = Value(({ Value t233374 = s2_97290->v; double(i32(num(t233374)) ^ i32(double(u32(num(s2_97290->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_97290->v = Value(({ Value t233375 = s2_97290->v; double(i32(num(t233375)) ^ i32(double(int32_t(u32(num(s2_97290->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_97290->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// edge5 139856
Value f16519(Value side7_97460, Value R5_97451) { 
return (less(side7_97460, Value(0.0), 1) ? element(get(R5_97451, NM(111), SITE(147434)), 0.0) : element(get(R5_97451, NM(111), SITE(147435)), 1.0));
}
// function 140154
Value w16529(const Call& c) { Globals& G = *now_; (void)c;     Value o_97510 = c[0]; 
return ({ const Value t233841[] = {o_97510, Value(0.84)}; call(G.put5_4547, undefined, t233841, uint32_t(2)); });
}
// function 140744
Value w16600(const Call& c) { Globals& G = *now_; (void)c;   const Value i_97819 = c.fn->held_()[0];  Value v_97820 = c[0]; Value k_97821 = c[1]; 
return ({ const Value t235047[] = {Value((num(v_97820) / Jmax(0.04, num(element(get(i_97819, NM(225), SITE(148571)), k_97821))))), Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t235047, uint32_t(3)); });
}
// d 141278
Value w16654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98254 = c[0]; Value t235965 = c[1]; if (t235965.undef()) t235965 = Value(true); Value shut3_98255 = t235965; Value t235966 = c[2]; if (t235966.undef()) t235966 = Value(0.0); Value o_98256 = t235966; 
return ({ const Value t235967 = self; ({ const Value t235968[] = {({ const Value t235970 = (equal(Value(kindOf(t_98254)), TX(112)) ? ({ const Value t235969[] = {t_98254}; call(G.list3_4567, undefined, t235969, uint32_t(1)); }) : t_98254); ({ const Value t235971[] = {Value(function(w16655, "", 1, {o_98256, self}, 2))}; invoke(t235970, NM(16), SITE(149309), t235971, uint32_t(1)); }); }), shut3_98255}; invoke(t235967, NM(254), SITE(149310), t235968, uint32_t(2)); }); });
}
// door 141520
Value w16698(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98483 = c[0]; 
(void)({ const Value t236427 = D10_98483; ({ const Value t236428[] = {TX(13591), Value(0.4), TX(242), Value(0.7)}; invoke(t236427, NM(204), SITE(149570), t236428, uint32_t(4)); }); });
(void)({ const Value t236429 = D10_98483; ({ const Value t236430[] = {({ const Value t236431 = D10_98483; ({ const Value t236432[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t236431, NM(113), SITE(149571), t236432, uint32_t(5)); }); }), TX(242)}; invoke(t236429, NM(202), SITE(149572), t236430, uint32_t(2)); }); });
(void)({ const Value t236433 = D10_98483; ({ const Value t236434[] = {({ const Value t236435 = D10_98483; ({ const Value t236436[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t236435, NM(113), SITE(149573), t236436, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t236433, NM(48), SITE(149574), t236434, uint32_t(4)); }); });
(void)({ const Value t236437 = D10_98483; ({ const Value t236438[] = {({ const Value t236439 = D10_98483; ({ const Value t236440[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t236439, NM(113), SITE(149575), t236440, uint32_t(5)); }); }), TX(363), Value(0.85), Value(1.2)}; invoke(t236437, NM(202), SITE(149576), t236438, uint32_t(4)); }); });
(void)({ const Value t236441 = D10_98483; ({ const Value t236442[] = {({ const Value t236443 = D10_98483; ({ const Value t236444[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t236443, NM(113), SITE(149577), t236444, uint32_t(5)); }); }), TX(46), Value(0.8), Value(1.2)}; invoke(t236441, NM(202), SITE(149578), t236442, uint32_t(4)); }); });
(void)({ const Value t236445 = D10_98483; ({ const Value t236446[] = {TX(13592), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t236445, NM(204), SITE(149579), t236446, uint32_t(5)); }); });
(void)({ const Value t236447 = D10_98483; ({ const Value t236448[] = {TX(13593), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t236447, NM(204), SITE(149580), t236448, uint32_t(5)); }); });
(void)({ const Value t236449 = D10_98483; ({ const Value t236450[] = {TX(13594), Value(0.4), TX(242), Value(0.7)}; invoke(t236449, NM(48), SITE(149581), t236450, uint32_t(4)); }); });
(void)({ const Value t236451[] = {D10_98483, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4571, undefined, t236451, uint32_t(4)); });
return undefined;
}
// speaker4 142656
Value w16765(const Call& c) { (void)c;     Value D10_98686 = c[0]; Value b_98687 = c[1]; Value h4_98688 = c[2]; Value r_98689 = c[3]; Value t237833 = c[4]; if (t237833.undef()) t237833 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98690 = t237833; 
(void)({ const Value t237834 = D10_98686; ({ const Value t237835[] = {({ const Value t237836 = D10_98686; ({ const Value t237837[] = {b_98687, h4_98688, r_98689}; invoke(t237836, NM(15), SITE(150235), t237837, uint32_t(3)); }); }), col_98690}; invoke(t237834, NM(202), SITE(150236), t237835, uint32_t(2)); }); });
(void)({ const Value t237838 = D10_98686; ({ const Value t237839[] = {({ const Value t237840 = D10_98686; ({ const Value t237841[] = {b_98687, h4_98688, r_98689}; invoke(t237840, NM(15), SITE(150237), t237841, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t237838, NM(48), SITE(150238), t237839, uint32_t(4)); }); });
(void)({ const Value t237842 = D10_98686; ({ const Value t237843[] = {({ const Value t237844 = D10_98686; ({ const Value t237845[] = {b_98687, h4_98688, Value((num(r_98689) * 0.72))}; invoke(t237844, NM(15), SITE(150239), t237845, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t237842, NM(48), SITE(150240), t237843, uint32_t(4)); }); });
return undefined;
}
// constructor 143078
Value w16807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238274 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(653), t238274, SITE(150483)); t238274; });
(void)({ const Value t238275 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(227), t238275, SITE(150484)); t238275; });
(void)({ const Value t238276 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(3496), t238276, SITE(150485)); t238276; });
(void)({ const Value t238277 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(3497), t238277, SITE(150486)); t238277; });
(void)({ const Value t238278 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(87), t238278, SITE(150487)); t238278; });
(void)({ const Value t238279 = call(G.sheet6_4593, undefined, nullptr, uint32_t(0)); set(self, NM(3498), t238279, SITE(150488)); t238279; });
(void)({ const double t238280 = 1.0; set(self, NM(1126), Value(t238280), SITE(150489)); t238280; });
(void)({ const Value t238281 = TX(2); set(self, NM(3499), t238281, SITE(150490)); t238281; });
(void)({ const Value t238282 = construct(G.Clock_4604, nullptr, uint32_t(0)); set(self, NM(2077), t238282, SITE(150491)); t238282; });
(void)({ const Value t238284 = ({ const Value t238283[] = {G.chief_228}; construct(G.Clocks_229, t238283, uint32_t(1)); }); set(self, NM(2208), t238284, SITE(150492)); t238284; });
(void)({ const Value t238285 = TX(2); set(self, NM(1235), t238285, SITE(150493)); t238285; });
(void)({ const double t238286 = 0.0; set(self, NM(54), Value(t238286), SITE(150494)); t238286; });
return self;
}
// skip 144822
Value w16939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239826 = self; invoke(t239826, NM(2492), SITE(151744), nullptr, uint32_t(0)); });
Value c2_99414 = get(self, NM(1380), SITE(151745));
(void)({ const double t239827 = 1.0; set(c2_99414, NM(1377), Value(t239827), SITE(151746)); t239827; });
(void)({ const double t239828 = 0.36; set(c2_99414, NM(54), Value(t239828), SITE(151747)); t239828; });
(void)({ const double t239829 = 0.0; set(c2_99414, NM(706), Value(t239829), SITE(151748)); t239829; });
(void)({ const Value t239830 = get(self, NM(716), SITE(151749)); set(c2_99414, NM(3521), t239830, SITE(151750)); t239830; });
return undefined;
}
// boxGoes 144941
Value w16948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_99467 = c[0]; 
Value x_99468 = get(self, NM(255), SITE(151921)); Value v_99469 = get(self, NM(188), SITE(151922)); bool chain2_99470 = (equal(get(self, NM(57), SITE(151923)), TX(1555)) || equal(get(self, NM(57), SITE(151924)), TX(3958)));
(void)({ const Value t239997 = made(SHAPE(2272), {mode_99467, Value(0.0), Value(chain2_99470), Value(0.05)}); set(self, NM(113), t239997, SITE(151925)); t239997; });
if (equal(mode_99467, Value(1.0))) {
{
{ double n3_99471 = 0.0;
for (; (n3_99471 < 7.0); (n3_99471 = (n3_99471 + 1.0))) {
(void)({ const Value t239999 = self; ({ const Value t240000[] = {get(G.BIT_3862, NM(3238), SITE(151926)), ({ Value t240001 = add(x_99468, Value((num(get(self, NM(701), SITE(151927))) * 0.5))); add(t240001, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_99469) * num(({ const Value t240002[] = {Value(0.7), Value(1.0)}; call(G.between3_3856, undefined, t240002, uint32_t(2)); })))), ({ const Value t240003[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3856, undefined, t240003, uint32_t(2)); }), ({ const Value t240004[] = {Value(0.02), Value(0.05)}; call(G.between3_3856, undefined, t240004, uint32_t(2)); }), Value(0.03)}; invoke(t239999, NM(3237), SITE(151928), t240000, uint32_t(7)); }); });
} }
(void)({ const Value t240010 = ({ const Value t240005 = self; ({ const Value t240006[] = {get(G.BIT_3862, NM(38), SITE(151929)), add(x_99468, Value((num(get(self, NM(701), SITE(151930))) * 0.5))), Value(0.2), Value(({ double t240009 = (num(v_99469) * 0.8); (t240009 + (truthy(({ const Value t240008 = get(self, NM(1014), SITE(151931)); truthy(t240008) ? t240008 : Value(less(v_99469, Value(3.0), 0)); })) ? (-num(({ const Value t240007[] = {Value(0.9), Value(1.5)}; call(G.between3_3856, undefined, t240007, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(57), SITE(151932)), TX(1615)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t240005, NM(3237), SITE(151933), t240006, uint32_t(8)); }); }); set(self, NM(38), t240010, SITE(151934)); t240010; });
(void)({ const double t240011 = Jmax(num(get(self, NM(2271), SITE(151935))), 0.6); set(self, NM(2271), Value(t240011), SITE(151936)); t240011; });
}
}
if ((equal(mode_99467, Value(2.0)) && chain2_99470)) {
(void)({ const Value t240012 = self; ({ const Value t240013[] = {get(G.BIT_3862, NM(3555), SITE(151937)), add(x_99468, Value((num(get(self, NM(701), SITE(151938))) * 0.4))), Value(0.3), Value((num(v_99469) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t240012, NM(3237), SITE(151939), t240013, uint32_t(7)); }); });
}
if (equal(mode_99467, Value(3.0))) {
(void)({ const double t240014 = 1.0; set(self, NM(3530), Value(t240014), SITE(151940)); t240014; });
}
(void)({ const Value t240015 = get(self, NM(2476), SITE(151941)); const Value t240017 = get(t240015, NM(3548), SITE(151942)); const Value t240018 = add(t240017, Value((equal(mode_99467, Value(2.0)) ? (-0.6) : (-0.3)))); set(t240015, NM(3548), t240018, SITE(151943)); t240018; });
return undefined;
}
// driver 145034
Value w16957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99506 = c[0]; Value layer_99507 = c[1]; 
Value a2_99508 = ({ const Value t240166 = ({ const Value t240165[] = {TX(4481), x_99506, layer_99507}; construct(G.Actor2_4687, t240165, uint32_t(3)); }); set(self, NM(1692), t240166, SITE(152072)); t240166; });
(void)({ const Value t240169 = ({ const Value t240168 = ({ const Value t240167 = self; invoke(t240167, NM(798), SITE(152073), nullptr, uint32_t(0)); }); set(a2_99508, NM(122), t240168, SITE(152074)); t240168; }); set(a2_99508, NM(119), t240169, SITE(152075)); t240169; });
if (truthy(get(self, NM(1014), SITE(152076)))) {
(void)({ const bool t240170 = false; set(a2_99508, NM(599), Value(t240170), SITE(152077)); t240170; });
}
(void)({ const Value t240171 = get(self, NM(161), SITE(152078)); ({ const Value t240172[] = {a2_99508}; invoke(t240171, NM(2), SITE(152079), t240172, uint32_t(1)); }); });
return a2_99508;
}
// function 147052
Value w17086(const Call& c) { (void)c;   const double r_100651 = num(c.fn->held_()[0]);  Value k_100653 = c[0]; 
return Value((num(k_100653) * r_100651));
}
// card 147108
Value w17090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100702 = c[0]; Value key7_100703 = c[1]; Value W9_100704 = c[2]; Value H6_100705 = c[3]; Value m3_100706 = c[4]; Value draw4_100707 = c[5]; Value p_100708 = c[6]; Value lit7_100709 = c[7]; Value over23_100710 = c[8]; 
Value gl_100711 = get(A3_100702, NM(339), SITE(154987)); Value g_100712 = get(gl_100711, NM(266), SITE(154988)); Value o_100713 = ({ const Value t243590 = ({ const Value t243593 = A3_100702; Value t243592 = get(t243593, NM(2646), SITE(154989)); if (!truthy(t243592)) { t243592 = Value(object()); set(t243593, NM(2646), t243592, SITE(154990)); } t243592; }); const Value t243591 = key7_100703; Value t243589 = element(t243590, t243591); if (!truthy(t243589)) { t243589 = made(SHAPE(2292), {({ const Value t243594 = gl_100711; ({ const Value t243595[] = {W9_100704, H6_100705}; invoke(t243594, NM(1358), SITE(154991), t243595, uint32_t(2)); }); }), ({ const Value t243600 = ({ const Value t243596 = global(NM(51), SITE(154992)); ({ const Value t243597[] = {({ const Value t243598 = global(NM(5), SITE(154993)); ({ const Value t243599[] = {TX(19)}; invoke(t243598, NM(41), SITE(154994), t243599, uint32_t(1)); }); }), made(SHAPE(658), {W9_100704, H6_100705})}; invoke(t243596, NM(454), SITE(154995), t243597, uint32_t(2)); }); }); ({ const Value t243601[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t243600, NM(43), SITE(154996), t243601, uint32_t(2)); }); }), Value(0.0)}); put(t243590, t243591, t243589); } t243589; });
if ((Jmod(({ const Value t243602 = o_100713; const double t243604 = num(get(t243602, NM(146), SITE(154997))); const double t243605 = (t243604 + 1.0); set(t243602, NM(146), Value(t243605), SITE(154998)); t243604; }), 2.0) == 0.0)) {
{
(void)({ const Value t243606 = get(o_100713, NM(160), SITE(154999)); ({ const Value t243607[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243606, NM(568), SITE(155000), t243607, uint32_t(6)); }); });
(void)({ const Value t243608 = get(o_100713, NM(160), SITE(155001)); ({ const Value t243609[] = {Value(0.0), Value(0.0), W9_100704, H6_100705}; invoke(t243608, NM(1835), SITE(155002), t243609, uint32_t(4)); }); });
(void)({ const Value t243610[] = {get(o_100713, NM(160), SITE(155003))}; call(draw4_100707, undefined, t243610, uint32_t(1)); });
(void)({ const Value t243611 = gl_100711; ({ const Value t243612[] = {get(o_100713, NM(153), SITE(155004)), get(get(o_100713, NM(160), SITE(155005)), NM(1535), SITE(155006))}; invoke(t243611, NM(182), SITE(155007), t243612, uint32_t(2)); }); });
}
}
Value e_100714 = get(A3_100702, NM(954), SITE(155008)); double x_100715 = ({ Value t243613 = element(p_100708, 0.0); (num(t243613) - num(element(e_100714, 0.0))); }); double y_100716 = ({ Value t243614 = element(p_100708, 1.0); (num(t243614) - num(element(e_100714, 1.0))); }); double z_100717 = ({ Value t243615 = element(p_100708, 2.0); (num(t243615) - num(element(e_100714, 2.0))); }); double deep4_100718 = ({ double t243616 = (x_100715 * num(element(get(A3_100702, NM(1733), SITE(155009)), 0.0))); (t243616 + (z_100717 * num(element(get(A3_100702, NM(1733), SITE(155010)), 2.0)))); });
if ((deep4_100718 < 0.3)) {
return undefined;
}
double far7_100719 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_100718))); Value X_100720 = get(A3_100702, NM(1508), SITE(155011)); double w_100721 = ((num(W9_100704) / num(m3_100706)) / 2.0); double h4_100722 = (num(H6_100705) / num(m3_100706)); Value l_100723 = ({ const Value t243618 = self; Value t243617 = get(t243618, NM(3612), SITE(155012)); if (!truthy(t243617)) { t243617 = ({ const Value t243619[] = {Value(30.0)}; construct(global(NM(540), SITE(155014)), t243619, uint32_t(1)); }); set(t243618, NM(3612), t243617, SITE(155013)); } t243617; });
double j_100724 = 0.0;
for (Walk t243620(G.CORN3_4729); t243620.next();) { const Value t243621 = listOf(t243620.now()); Value u_100725 = element(t243621, 0.0); Value v_100726 = element(t243621, 1.0);
{
double s2_100727 = (less(v_100726, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t243624 = ({ const double t243622 = j_100724; j_100724 = (t243622 + 1.0); t243622; }); ({ const double t243623 = ((x_100715 + ((num(element(X_100720, 0.0)) * num(u_100725)) * w_100721)) * far7_100719); put(l_100723, Value(t243624), Value(t243623)); t243623; }); });
(void)({ const double t243626 = ((y_100716 + (s2_100727 * h4_100722)) * far7_100719); put(l_100723, Value(({ const double t243625 = j_100724; j_100724 = (t243625 + 1.0); t243625; })), Value(t243626)); t243626; });
(void)({ double t243629 = ({ const double t243627 = j_100724; j_100724 = (t243627 + 1.0); t243627; }); ({ const double t243628 = ((z_100717 + ((num(element(X_100720, 2.0)) * num(u_100725)) * w_100721)) * far7_100719); put(l_100723, Value(t243629), Value(t243628)); t243628; }); });
(void)({ double t243632 = ({ const double t243630 = j_100724; j_100724 = (t243630 + 1.0); t243630; }); ({ const double t243631 = (0.5 + (num(u_100725) * 0.5)); put(l_100723, Value(t243632), Value(t243631)); t243631; }); });
(void)({ const double t243634 = (1.0 - s2_100727); put(l_100723, Value(({ const double t243633 = j_100724; j_100724 = (t243633 + 1.0); t243633; })), Value(t243634)); t243634; });
}
}
(void)({ const Value t243635 = g_100712; ({ const Value t243636[] = {get(g_100712, NM(1736), SITE(155015))}; invoke(t243635, NM(1737), SITE(155016), t243636, uint32_t(1)); }); });
(void)({ const Value t243637 = g_100712; ({ const Value t243638[] = {Value(false)}; invoke(t243637, NM(1738), SITE(155017), t243638, uint32_t(1)); }); });
if (truthy(over23_100710)) {
(void)({ const Value t243639 = g_100712; ({ const Value t243640[] = {get(g_100712, NM(3319), SITE(155018))}; invoke(t243639, NM(1899), SITE(155019), t243640, uint32_t(1)); }); });
}
(void)({ const Value t243641 = gl_100711; ({ const Value t243642[] = {TX(2495), made(SHAPE(659), {Value(0.0), listed({Value((truthy(lit7_100709) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t243643 = lit7_100709; truthy(t243643) ? t243643 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t243641, NM(760), SITE(155020), t243642, uint32_t(2)); }); });
(void)({ const Value t243644 = g_100712; ({ const Value t243645[] = {element(get(get(get(get(gl_100711, NM(254), SITE(155021)), NM(1730), SITE(155022)), NM(569), SITE(155023)), NM(801), SITE(155024)), 0.0), Value(0.0), Value(0.0)}; invoke(t243644, NM(3613), SITE(155025), t243645, uint32_t(3)); }); });
(void)({ const Value t243646 = g_100712; ({ const Value t243647[] = {element(get(get(get(get(gl_100711, NM(254), SITE(155026)), NM(1730), SITE(155027)), NM(569), SITE(155028)), NM(54), SITE(155029)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243646, NM(1739), SITE(155030), t243647, uint32_t(4)); }); });
(void)({ const Value t243648 = gl_100711; ({ const Value t243649[] = {get(o_100713, NM(153), SITE(155031))}; invoke(t243648, NM(1063), SITE(155032), t243649, uint32_t(1)); }); });
(void)({ const Value t243650 = gl_100711; ({ const Value t243651[] = {TX(2495), l_100723, Value(30.0)}; invoke(t243650, NM(942), SITE(155033), t243651, uint32_t(3)); }); });
(void)({ const Value t243652 = g_100712; ({ const Value t243653[] = {Value(true)}; invoke(t243652, NM(1738), SITE(155034), t243653, uint32_t(1)); }); });
if (truthy(over23_100710)) {
(void)({ const Value t243654 = g_100712; ({ const Value t243655[] = {get(g_100712, NM(3319), SITE(155035))}; invoke(t243654, NM(1737), SITE(155036), t243655, uint32_t(1)); }); });
}
return undefined;
}
// function 147634
Value w17151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t244214 = listOf(c[0]); Value r_100916 = element(t244214, 0.0); Value m3_100917 = element(t244214, 1.0); Value c2_100918 = element(t244214, 2.0); 
(void)({ const Value t244215 = null; set(self, NM(2766), t244215, SITE(155672)); t244215; });
if (!truthy(({ const Value t244216 = r_100916; invoke(t244216, NM(3631), SITE(155673), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t244218 = get(self, NM(3629), SITE(155674)); ({ const Value t244217 = G.CANNOT_247; set(t244218, NM(3630), t244217, SITE(155675)); t244217; }); });
return undefined;
}
}
(void)({ const Value t244219 = get(m3_100917, NM(123), SITE(155676)); set(self, NM(123), t244219, SITE(155677)); t244219; });
(void)({ const Value t244220 = get(c2_100918, NM(3632), SITE(155678)); set(self, NM(3632), t244220, SITE(155679)); t244220; });
(void)({ const Value t244221 = made(SHAPE(2307), {null, null, Value(false), Value(0.0)}); set(self, NM(121), t244221, SITE(155680)); t244221; });
(void)({ const Value t244223 = ({ const Value t244222[] = {get(self, NM(121), SITE(155681))}; construct(get(r_100916, NM(3633), SITE(155682)), t244222, uint32_t(1)); }); set(self, NM(1512), t244223, SITE(155683)); t244223; });
return undefined;
}
// said 148057
Value w17173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101121 = c[0]; Value rival_101122 = c[1]; 
if (!truthy(rival_101122)) {
return Value(0.0);
}
(void)({ const Value t245078 = ({ const Value t245077[] = {Value(14.0)}; call(G.F_31, undefined, t245077, uint32_t(1)); }); set(x_101121, NM(26), t245078, SITE(156538)); t245078; });
return get(({ const Value t245079 = x_101121; ({ const Value t245080[] = {glue({TX(13929), get(rival_101122, NM(65), SITE(156539))})}; invoke(t245079, NM(28), SITE(156540), t245080, uint32_t(1)); }); }), NM(29), SITE(156541));
}
// function 148695
Value w17261(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101334 = c.fn->held_()[0];  Value p_101358 = c[0]; Value n3_101359 = c[1]; 
return glue({TX(14061), n3_101359, TX(14062), ({ const Value t245786[] = {get(p_101358, NM(146), SITE(157239))}; call(G.h_4786, undefined, t245786, uint32_t(1)); }), TX(14038), Value(equal(p_101358, ({ const Value t245787[] = {i_101334}; call(G.worn_924, undefined, t245787, uint32_t(1)); }))), TX(14039), (equal(p_101358, ({ const Value t245788[] = {i_101334}; call(G.worn_924, undefined, t245788, uint32_t(1)); })) ? TX(2490) : TX(2)), TX(4865), ({ const Value t245789[] = {p_101358}; call(G.chip2_4788, undefined, t245789, uint32_t(1)); }), TX(4908)});
}
// love 149197
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246163 = ({ Value t246162 = G.LOVE_4812; element(t246162, ({ const Value t246161[] = {get(self, NM(1072), SITE(157637))}; call(G.bodyOf_119, undefined, t246161, uint32_t(1)); })); }); !t246163.none() ? t246163 : Value(0.5); });
}
// function 149222
Value w17315(const Call& c) { (void)c;     Value p2_101500 = c[0]; 
return get(get(p2_101500, NM(160), SITE(157767)), NM(696), SITE(157768));
}
// pulledUp 149575
Value w17335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_101545 = c[0]; 
Value n3_101546 = get(self, NM(577), SITE(158042));
if (truthy(get(n3_101546, NM(1002), SITE(158043)))) {
return undefined;
}
if ((less(left_101545, Value(8.0), 0) && !truthy(get(n3_101546, NM(3725), SITE(158044))))) {
{
(void)({ const bool t246616 = true; set(n3_101546, NM(3725), Value(t246616), SITE(158045)); t246616; });
if (less(left_101545, Value(3.0), 0)) {
(void)({ const Value t246617 = self; ({ const Value t246618[] = {Value(2.0), TX(14126), made(SHAPE(2339), {Value(0.7)})}; invoke(t246617, NM(2841), SITE(158046), t246618, uint32_t(3)); }); });
} else {
(void)({ const Value t246619 = self; ({ const Value t246620[] = {Value(0.8), Value(2.0), listed({TX(14126), TX(1056), TX(14113)}), made(SHAPE(2339), {Value(0.5)})}; invoke(t246619, NM(3706), SITE(158047), t246620, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t246622 = ({ const Value t246621 = get(n3_101546, NM(1095), SITE(158048)); truthy(t246621) ? t246621 : get(n3_101546, NM(2010), SITE(158049)); }); !truthy(t246622) ? t246622 : Value(!truthy(get(n3_101546, NM(1241), SITE(158050)))); }))) {
return ({ const Value t246623 = self; invoke(t246623, NM(3716), SITE(158051), nullptr, uint32_t(0)); });
}
(void)({ const Value t246624 = self; ({ const Value t246625[] = {Value(0.25), Value(1.0), listed({TX(1306), TX(1550)}), made(SHAPE(2344), {Value(0.15), Value(0.6)})}; invoke(t246624, NM(3706), SITE(158052), t246625, uint32_t(4)); }); });
return undefined;
}
// function 149995
Value w17395(const Call& c) { (void)c;     Value o_101755 = c[0]; 
return get(o_101755, NM(229), SITE(158827));
}
// function 150521
Value w17699(const Call& c) { (void)c;     Value e_102105 = c[0]; 
return Value((({ Value t249544 = ({ Value t249541 = ({ Value t249540 = get(e_102105, NM(352), SITE(159947)); add(t249540, Value((0.7 * num(get(e_102105, NM(3774), SITE(159948)))))); }); add(t249541, Value((0.5 * num(get(e_102105, NM(3773), SITE(159949)))))); }); (num(t249544) * num(({ const Value t249542 = e_102105; ({ const Value t249543[] = {TX(97), TX(1982), TX(1882), TX(1934)}; invoke(t249542, NM(54), SITE(159950), t249543, uint32_t(4)); }); }))); }) * 1.2));
}
// function 150533
Value w17710(const Call& c) { (void)c;     Value e_102116 = c[0]; 
return Value((({ double t249611 = ({ Value t249610 = ({ Value t249607 = get(e_102116, NM(352), SITE(159990)); add(t249607, Value((0.6 * num(get(e_102116, NM(3774), SITE(159991)))))); }); (num(t249610) * num(({ const Value t249608 = e_102116; ({ const Value t249609[] = {TX(8377), TX(214), TX(3405), TX(61)}; invoke(t249608, NM(54), SITE(159992), t249609, uint32_t(4)); }); }))); }); (t249611 * double(less(get(e_102116, NM(135), SITE(159993)), Value(18.0), 1))); }) * 1.4));
}
// function 150782
Value w17799(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_102251 = c[0]; 
return ({ const Value t250428 = ({ Value t250426 = G.HOUSES_4858; element(t250426, get(i_102251, NM(116), SITE(160554))); }); !truthy(t250428) ? t250428 : Value((std::fabs(({ Value t250427 = get(i_102251, NM(78), SITE(160555)); (num(t250427) - num(get(self, NM(1819), SITE(160556)))); })) < 2600.0)); });
}
// function 150807
Value w17804(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_102263 = c.fn->held_()[0]; const Value t_102262 = c.fn->held_()[1];  Value r_102271 = c[0]; 
return Value((!truthy(({ const Value t250498 = ({ const Value t250495[] = {r_102271}; call(far7_102263, undefined, t250495, uint32_t(1)); }); truthy(t250498) ? t250498 : Value(((less(get(r_102271, NM(526), SITE(160622)), t_102262, 1) && less(get(r_102271, NM(146), SITE(160623)), Value(0.0), 2)) && (less(t_102262, get(r_102271, NM(1013), SITE(160624)), 1) || less(({ const Value t250496 = self; ({ const Value t250497[] = {get(r_102271, NM(188), SITE(160625))}; invoke(t250496, NM(1969), SITE(160626), t250497, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t250499 = get(self, NM(12), SITE(160627)); ({ const Value t250500[] = {get(r_102271, NM(188), SITE(160628)), t_102262}; invoke(t250499, NM(200), SITE(160629), t250500, uint32_t(2)); }); }); (false); })));
}
// constructor 151293
Value w17861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_102513 = c[0]; Value t251309 = c[1]; if (t251309.undef()) t251309 = Value(object()); const Value t251310 = t251309; needObject(t251310); Value t251311 = get(t251310, NM(1306), SITE(161418)); if (t251311.undef()) t251311 = get(global(NM(14), SITE(161419)), NM(1306), SITE(161420)); Value random_102514 = t251311; Value t251312 = get(t251310, NM(1993), SITE(161421)); if (t251312.undef()) t251312 = null; Value log_102515 = t251312; 
(void)({ const Value t251313 = host4_102513; set(self, NM(203), t251313, SITE(161422)); t251313; });
(void)({ const Value t251314 = random_102514; set(self, NM(1305), t251314, SITE(161423)); t251314; });
(void)({ const Value t251315 = log_102515; set(self, NM(1993), t251315, SITE(161424)); t251315; });
(void)({ const Value t251316 = Value(object()); set(self, NM(3687), t251316, SITE(161425)); t251316; });
(void)({ const Value t251317 = Value(object()); set(self, NM(3816), t251317, SITE(161426)); t251317; });
(void)({ const Value t251318 = construct(global(NM(423), SITE(161427)), nullptr, uint32_t(0)); set(self, NM(3035), t251318, SITE(161428)); t251318; });
(void)({ const Value t251319 = null; set(self, NM(79), t251319, SITE(161429)); t251319; });
(void)({ const double t251320 = 0.8; set(self, NM(2400), Value(t251320), SITE(161430)); t251320; });
(void)({ const double t251321 = 0.8; set(self, NM(150), Value(t251321), SITE(161431)); t251321; });
(void)({ const double t251322 = 1.0; set(self, NM(2398), Value(t251322), SITE(161432)); t251322; });
(void)({ const double t251323 = 0.0; set(self, NM(881), Value(t251323), SITE(161433)); t251323; });
(void)({ const double t251324 = 0.0; set(self, NM(153), Value(t251324), SITE(161434)); t251324; });
(void)({ const Value t251325 = null; set(self, NM(1311), t251325, SITE(161435)); t251325; });
(void)({ const Value t251326 = Value(array()); set(self, NM(1396), t251326, SITE(161436)); t251326; });
(void)({ const Value t251327 = Value(array()); set(self, NM(474), t251327, SITE(161437)); t251327; });
(void)({ const Value t251328 = Value(object()); set(self, NM(316), t251328, SITE(161438)); t251328; });
(void)({ const Value t251329 = Value(object()); set(self, NM(487), t251329, SITE(161439)); t251329; });
(void)({ const double t251330 = 0.0; set(self, NM(218), Value(t251330), SITE(161440)); t251330; });
(void)({ const double t251331 = 0.0; set(self, NM(1907), Value(t251331), SITE(161441)); t251331; });
(void)({ const double t251332 = 0.0; set(self, NM(134), Value(t251332), SITE(161442)); t251332; });
(void)({ const double t251333 = (-9.0); set(self, NM(3016), Value(t251333), SITE(161443)); t251333; });
(void)({ const Value t251334 = Value(array()); set(self, NM(3817), t251334, SITE(161444)); t251334; });
(void)({ const Value t251335 = construct(global(NM(423), SITE(161445)), nullptr, uint32_t(0)); set(self, NM(1431), t251335, SITE(161446)); t251335; });
(void)({ const Value t251336 = null; set(self, NM(3818), t251336, SITE(161447)); t251336; });
(void)({ const Value t251337 = null; set(self, NM(577), t251337, SITE(161448)); t251337; });
(void)({ const Value t251338 = construct(global(NM(423), SITE(161449)), nullptr, uint32_t(0)); set(self, NM(3819), t251338, SITE(161450)); t251338; });
(void)({ const Value t251341 = ({ const Value t251339[] = {made(SHAPE(2389), {Value(function(w17862, "takes", 1, {self}, 2)), Value(function(w17863, "long", 1, {self}, 2)), Value(function(w17864, "sounding", 0, {self}, 2)), Value(function(w17867, "play", 1, {self}, 2)), Value(function(w17868, "stop", 2, {self}, 2)), Value(function(w17869, "warm", 1, {self}, 2)), Value(function(w17870, "cue", 3, {self}, 2))}), made(SHAPE(2390), {random_102514, ({ const Value t251340 = log_102515; !truthy(t251340) ? t251340 : Value(function(w17871, "", 1, {log_102515}, 2)); })})}; construct(G.Surround_4861, t251339, uint32_t(2)); }); set(self, NM(3820), t251341, SITE(161451)); t251341; });
return self;
}
// tune 151649
Value w17900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_102662 = c[0]; 
bool close3_102663 = less(get(self, NM(218), SITE(161969)), Value(0.02), 1); Value soon2_102664 = ({ const bool t251924 = close3_102663; t251924 ? Value(t251924) : ({ const Value t251922 = listed({TX(50), TX(239), TX(2820), TX(27), TX(238), TX(979), TX(107), TX(980)}); ({ const Value t251923[] = {state4_102662}; invoke(t251922, NM(306), SITE(161970), t251923, uint32_t(1)); }); }); }); Value m3_102665 = get(self, NM(577), SITE(161971));
if (less(get(self, NM(2400), SITE(161972)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t251928 = ({ const bool t251925 = !truthy(m3_102665); !t251925 ? Value(t251925) : soon2_102664; }); !truthy(t251928) ? t251928 : Value(({ Value t251927 = get(self, NM(153), SITE(161973)); less(t251927, ({ const Value t251926 = get(self, NM(3831), SITE(161974)); !t251926.none() ? t251926 : Value((-1.0)); }), 1); })); }))) {
{
Value k_102666 = ({ const Value t251929 = self; invoke(t251929, NM(1063), SITE(161975), nullptr, uint32_t(0)); });
if (!truthy(k_102666)) {
return undefined;
}
Value l_102667 = ({ const Value t251930 = get(element(get(self, NM(3816), SITE(161976)), k_102666), NM(458), SITE(161977)); truthy(t251930) ? t251930 : listed({Value(0.0)}); });
(void)({ const Value t251933 = made(SHAPE(2407), {k_102666, (truthy(get(self, NM(1365), SITE(161980))) ? Value(0.0) : element(l_102667, double(i32(({ Value t251932 = ({ const Value t251931 = self; invoke(t251931, NM(1305), SITE(161978), nullptr, uint32_t(0)); }); (num(t251932) * num(lengthOf(l_102667, SITE(161979)))); })) | i32(0.0)))), Value(true)}); set(self, NM(577), t251933, SITE(161981)); t251933; });
(void)({ const bool t251934 = false; set(self, NM(1365), Value(t251934), SITE(161982)); t251934; });
if (truthy(({ const Value t251935 = self; invoke(t251935, NM(3739), SITE(161983), nullptr, uint32_t(0)); }))) {
(void)({ const Value t251936 = self; ({ const Value t251937[] = {add(TX(14242), k_102666)}; invoke(t251936, NM(1244), SITE(161984), t251937, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t251938 = m3_102665; !truthy(t251938) ? t251938 : Value(close3_102663); }))) {
{
(void)({ const Value t251939 = null; set(self, NM(1070), t251939, SITE(161985)); t251939; });
if (truthy(get(m3_102665, NM(1001), SITE(161986)))) {
{
if (truthy(({ const Value t251941 = get(self, NM(203), SITE(161987)); !truthy(t251941) ? t251941 : Value(!truthy(({ const Value t251940 = self; invoke(t251940, NM(942), SITE(161988), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t251942 = false; set(m3_102665, NM(1001), Value(t251942), SITE(161989)); t251942; });
(void)({ const Value t251943 = get(self, NM(153), SITE(161990)); set(m3_102665, NM(131), t251943, SITE(161991)); t251943; });
(void)({ const double t251947 = ({ Value t251946 = ({ Value t251945 = get(self, NM(153), SITE(161992)); add(t251945, get(({ Value t251944 = get(self, NM(3816), SITE(161993)); element(t251944, get(m3_102665, NM(164), SITE(161994))); }), NM(78), SITE(161995))); }); (num(t251946) - num(get(m3_102665, NM(54), SITE(161996)))); }); set(m3_102665, NM(534), Value(t251947), SITE(161997)); t251947; });
(void)({ Value t251949; t251949 = ({ const Value t251950 = self; const Value t251951 = get(t251950, NM(1993), SITE(161998)); if (t251951.none()) goto L251948; ({ const Value t251952[] = {made(SHAPE(2408), {get(self, NM(153), SITE(161999)), get(m3_102665, NM(164), SITE(162000)), get(m3_102665, NM(54), SITE(162001))})}; call(t251951, t251950, t251952, uint32_t(1)); }); }); L251948: t251949; });
(void)({ const Value t251953 = self; ({ const Value t251954[] = {m3_102665}; invoke(t251953, NM(1059), SITE(162002), t251954, uint32_t(1)); }); });
}
} else {
if (({ Value t251955 = get(self, NM(153), SITE(162003)); less(t251955, add(get(m3_102665, NM(534), SITE(162004)), Value(1.4)), 1); })) {
{
(void)({ const Value t251956 = null; set(self, NM(577), t251956, SITE(162005)); t251956; });
(void)({ const bool t251957 = true; set(self, NM(1365), Value(t251957), SITE(162006)); t251957; });
}
}
}
}
} else {
if (truthy(({ const Value t251959 = ({ const Value t251958 = m3_102665; !truthy(t251958) ? t251958 : Value(!close3_102663); }); !truthy(t251959) ? t251959 : Value(!truthy(get(m3_102665, NM(1001), SITE(162007)))); }))) {
{
(void)({ const Value t251961 = self; Value t251960 = get(t251961, NM(1070), SITE(162008)); if (t251960.none()) { t251960 = get(self, NM(153), SITE(162010)); set(t251961, NM(1070), t251960, SITE(162009)); } t251960; });
if ((({ Value t251962 = get(self, NM(153), SITE(162011)); (num(t251962) - num(get(self, NM(1070), SITE(162012)))); }) > 2.5)) {
{
(void)({ const Value t251963 = self; ({ const Value t251964[] = {Value(0.5)}; invoke(t251963, NM(3821), SITE(162013), t251964, uint32_t(1)); }); });
(void)({ const Value t251965 = null; set(self, NM(1070), t251965, SITE(162014)); t251965; });
}
}
}
}
}
}
return undefined;
}
// function 151687
Value w17909(const Call& c) { (void)c;   const Value late3_102673 = c.fn->held_()[0];  Value k2_102688 = c[0]; 
return Value(!truthy(({ const Value t252011 = late3_102673; ({ const Value t252012[] = {k2_102688}; invoke(t252011, NM(306), SITE(162047), t252012, uint32_t(1)); }); })));
}
// function 152950
Value w18096(const Call& c) { (void)c;     Value x_103329 = c[0]; Value y_103330 = c[1]; 
return Value((({ Value t254037 = get(element(x_103329, 1.0), NM(65), SITE(163875)); less(t254037, get(element(y_103330, 1.0), NM(65), SITE(163876)), 0); }) ? (-1.0) : 1.0));
}
// function 152951
Value w18097(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t254038 = listOf(c[0]); Value w_103331 = element(t254038, 0.0); Value c2_103332 = element(t254038, 1.0); 
return Value((({ Value t254040 = get(c2_103332, NM(595), SITE(163877)); less(t254040, add(({ Value t254039 = G.LIMIT_4895; element(t254039, get(get(self, NM(200), SITE(163878)), NM(595), SITE(163879))); }), Value(0.001)), 1); }) || !truthy(({ const Value t254041 = self; ({ const Value t254042[] = {({ Value t254043 = add(w_103331, TX(231)); add(t254043, get(c2_103332, NM(65), SITE(163880))); })}; invoke(t254041, NM(2823), SITE(163881), t254042, uint32_t(1)); }); }))));
}
// place_ 154334
Value w18196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255865 = ({ Value t255864 = G.SITES_3684; element(t255864, get(self, NM(50), SITE(165424))); }); truthy(t255865) ? t255865 : get(G.SITES_3684, NM(476), SITE(165425)); });
}
// roam 154852
Value w18274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104337 = c[0]; Value far7_104338 = c[1]; Value t256805 = c[2]; if (t256805.undef()) t256805 = Value(1.0); Value k_104339 = t256805; Value t256806 = c[3]; if (t256806.undef()) t256806 = Value(0.0); Value y02_104340 = t256806; 
Value K_104341 = get(self, NM(1130), SITE(166210)); Value P15_104342 = get(self, NM(794), SITE(166211)); Value L3_104343 = get(K_104341, NM(192), SITE(166212)); Value line9_104344 = ({ const Value t256807[] = {get(K_104341, NM(49), SITE(166213)), Value(0.7)}; call(G.css2_1896, undefined, t256807, uint32_t(2)); }); Value lk_104345 = ({ Value t256808 = add(get(self, NM(3889), SITE(166214)), TX(333)); add(t256808, Value(Jround((num(get(L3_104343, NM(224), SITE(166215))) * 40.0)))); }); Value I2_104346 = (equal(({ Value t256813; t256813 = ({ const Value t256814 = get(self, NM(1483), SITE(166221)); if (t256814.none()) goto L256812; get(t256814, NM(164), SITE(166222)); }); L256812: t256813; }), lk_104345) ? get(self, NM(1483), SITE(166216)) : ({ const Value t256811 = ({ const Value t256809 = global(NM(51), SITE(166217)); ({ const Value t256810[] = {construct(global(NM(423), SITE(166218)), nullptr, uint32_t(0)), made(SHAPE(188), {lk_104345})}; invoke(t256809, NM(454), SITE(166219), t256810, uint32_t(2)); }); }); set(self, NM(1483), t256811, SITE(166220)); t256811; })); Value tone3_104347 = Value(function(w18275, "tone3", 1, {I2_104346, L3_104343}, 2));
if ((!truthy(get(self, NM(586), SITE(166223))) || !truthy(P15_104342))) {
return undefined;
}
Value l_104348 = ({ const Value t256818 = ({ const Value t256816 = ({ const Value t256815 = get(self, NM(586), SITE(166224)); invoke(t256815, NM(75), SITE(166225), nullptr, uint32_t(0)); }); ({ const Value t256817[] = {Value(function(w18276, "", 1, {far7_104338}, 2))}; invoke(t256816, NM(53), SITE(166226), t256817, uint32_t(1)); }); }); ({ const Value t256819[] = {Value(function(w18277, "", 2, {}, 2))}; invoke(t256818, NM(68), SITE(166227), t256819, uint32_t(1)); }); });
for (Walk t256820(l_104348); t256820.next();) { Value q2_104354 = t256820.now();
{
Value x_104355 = undefined; Value y_104356 = undefined; Value m3_104357 = undefined;
if (less(get(q2_104354, NM(143), SITE(166228)), Value((-7.15)), 0)) {
{
double d_104358 = ((-7.15) - num(get(q2_104354, NM(143), SITE(166229))));
(void)(m3_104357 = Value(({ double t256822 = ({ Value t256821 = get(P15_104342, NM(265), SITE(166230)); (num(t256821) * G.Z02_4927); }); (t256822 / (G.Z02_4927 + d_104358)); })));
(void)(x_104355 = ({ const Value t256823 = P15_104342; ({ const Value t256824[] = {get(q2_104354, NM(114), SITE(166231)), Value(d_104358)}; invoke(t256823, NM(323), SITE(166232), t256824, uint32_t(2)); }); }));
(void)(y_104356 = ({ const Value t256825 = P15_104342; ({ const Value t256826[] = {({ const Value t256827 = get(q2_104354, NM(8), SITE(166233)); truthy(t256827) ? t256827 : Value(0.0); }), Value(d_104358)}; invoke(t256825, NM(324), SITE(166234), t256826, uint32_t(2)); }); }));
}
} else {
{
Value u_104359 = ({ const Value t256828[] = {Value((num(add(get(q2_104354, NM(143), SITE(166235)), Value(7.15))) / 3.45))}; call(G.clamp4_256, undefined, t256828, uint32_t(1)); }); Value at15_104360 = listed({get(self, NM(363), SITE(166236)), get(self, NM(218), SITE(166237))});
(void)(m3_104357 = ({ const Value t256829[] = {get(P15_104342, NM(265), SITE(166238)), k_104339, u_104359}; call(G.mix3_257, undefined, t256829, uint32_t(3)); }));
(void)(x_104355 = ({ Value t256835 = ({ Value t256831 = get(get(K_104341, NM(113), SITE(166239)), NM(7), SITE(166240)); add(t256831, Value(({ Value t256830 = get(get(K_104341, NM(113), SITE(166241)), NM(4), SITE(166242)); (num(t256830) * num(get(K_104341, NM(54), SITE(166243)))); }))); }); add(t256835, Value(({ double t256834 = ({ Value t256832 = get(q2_104354, NM(114), SITE(166244)); (num(t256832) - num(get(K_104341, NM(78), SITE(166245)))); }); (t256834 * num(({ const Value t256833[] = {get(P15_104342, NM(265), SITE(166246)), k_104339, u_104359}; call(G.mix3_257, undefined, t256833, uint32_t(3)); }))); }))); }));
(void)(y_104356 = Value(({ Value t256842 = (less(get(q2_104354, NM(143), SITE(166248)), Value((-3.7)), 0) ? ({ const Value t256836[] = {y02_104340, element(at15_104360, 0.0), u_104359}; call(G.mix3_257, undefined, t256836, uint32_t(3)); }) : ({ Value t256839 = element(at15_104360, 1.0); add(t256839, Value((({ Value t256838 = get(q2_104354, NM(143), SITE(166247)); (num(t256838) * ({ Value t256837 = element(at15_104360, 1.0); (num(t256837) - num(element(at15_104360, 0.0))); })); }) / 3.7))); })); (num(t256842) - ({ Value t256841 = ({ const Value t256840 = get(q2_104354, NM(8), SITE(166249)); truthy(t256840) ? t256840 : Value(0.0); }); (num(t256841) * num(m3_104357)); })); })));
}
}
if ((({ Value t256844 = x_104355; less(t256844, Value(({ Value t256843 = get(get(K_104341, NM(113), SITE(166250)), NM(7), SITE(166251)); (num(t256843) - (3.0 * num(m3_104357))); })), 0); }) || ({ Value t256846 = x_104355; less(t256846, ({ Value t256845 = get(K_104341, NM(327), SITE(166252)); add(t256845, Value((3.0 * num(m3_104357)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t256847 = less(get(L3_104343, NM(292), SITE(166253)), Value(0.05), 1); t256847 ? Value(t256847) : get(get(K_104341, NM(1810), SITE(166254)), NM(279), SITE(166255)); }))) {
{
(void)({ const Value t256848 = glue({TX(14333), Value((truthy(get(get(K_104341, NM(1810), SITE(166257)), NM(279), SITE(166258))) ? 0.3 : (0.28 * num(get(L3_104343, NM(292), SITE(166256)))))), TX(22)}); set(c2_104337, NM(27), t256848, SITE(166259)); t256848; });
(void)({ const Value t256849 = c2_104337; invoke(t256849, NM(180), SITE(166260), nullptr, uint32_t(0)); });
(void)({ const Value t256850 = c2_104337; ({ const Value t256851[] = {x_104355, y_104356, Value(({ double t256857 = (0.4 * num(({ const Value t256856 = ({ Value t256853; t256853 = ({ const Value t256855 = ({ Value t256854 = G.SIZES_3888; element(t256854, get(q2_104354, NM(164), SITE(166261))); }); if (t256855.none()) goto L256852; element(t256855, 0.0); }); L256852: t256853; }); truthy(t256856) ? t256856 : Value(1.0); }))); (t256857 * num(m3_104357)); })), Value((0.09 * num(m3_104357))), Value(0.0), Value(0.0), Value(G.TAU66_4919)}; invoke(t256850, NM(181), SITE(166262), t256851, uint32_t(7)); }); });
(void)({ const Value t256858 = c2_104337; invoke(t256858, NM(182), SITE(166263), nullptr, uint32_t(0)); });
}
}
(void)({ Value t256859 = x_104355; Value t256860 = y_104356; Value t256861 = m3_104357; f4496(c2_104337, t256859, t256860, t256861, q2_104354, tone3_104347, line9_104344, get(self, NM(154), SITE(166264))); });
}
}
return undefined;
}
// need3 156842
Value f18476(Value L3_105267, double air_105271, Value x_105038) { 
return ({ const Value t259937 = L3_105267; ({ const Value t259938[] = {Value(function(w18477, "", 2, {Value(air_105271), x_105038}, 2)), Value((-air_105271))}; invoke(t259937, NM(470), SITE(169764), t259938, uint32_t(2)); }); });
}
// function 156842
Value w18477(const Call& c) { (void)c;   const double air_105271 = num(c.fn->held_()[0]); const Value x_105038 = c.fn->held_()[1];  Value s2_105277 = c[0]; Value q2_105278 = c[1]; 
return add(add(s2_105277, f18475(q2_105278, x_105038)), Value(air_105271));
}
// menu 158052
Value w18599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105777 = c[0]; Value dt_105778 = c[1]; Value first3_105779 = c[2]; 
Value x_105781 = ({ const Value t261179 = element(get(p_105777, NM(3976), SITE(170853)), 0.0); !t261179.none() ? t261179 : Value(0.0); }); Value y_105782 = ({ const Value t261180 = element(get(p_105777, NM(3976), SITE(170854)), 1.0); !t261180.none() ? t261180 : Value(0.0); }); Value dir_105783 = ((f18600(Value(12.0), p_105777) || less(y_105782, Value((-0.6)), 0)) ? TX(361) : ((f18600(Value(13.0), p_105777) || less(y_105782, Value(0.6), 1)) ? TX(2797) : ((f18600(Value(14.0), p_105777) || less(x_105781, Value((-0.6)), 0)) ? TX(13) : ((f18600(Value(15.0), p_105777) || less(x_105781, Value(0.6), 1)) ? TX(9) : null)))); Value m3_105784 = ({ const Value t261181 = get(self, NM(265), SITE(170855)); truthy(t261181) ? t261181 : Value(object()); }); Value n3_105785 = made(SHAPE(2522), {Value(f18600(({ const Value t261182 = self; invoke(t261182, NM(2024), SITE(170856), nullptr, uint32_t(0)); }), p_105777)), Value(f18600(({ const Value t261183 = self; invoke(t261183, NM(1222), SITE(170857), nullptr, uint32_t(0)); }), p_105777)), Value(f18600(Value(4.0), p_105777)), Value(f18600(Value(5.0), p_105777)), Value((f18600(Value(9.0), p_105777) || f18600(Value(8.0), p_105777))), dir_105783});
if (truthy(first3_105779)) {
{
(void)({ const Value t261184 = made(SHAPE(2522), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_105783}); set(self, NM(265), t261184, SITE(170858)); t261184; });
(void)({ const double t261185 = 0.38; set(self, NM(3969), Value(t261185), SITE(170859)); t261185; });
return undefined;
}
}
if (truthy(({ const Value t261186 = dir_105783; !truthy(t261186) ? t261186 : Value(!equal(dir_105783, get(m3_105784, NM(145), SITE(170860)))); }))) {
{
(void)({ const Value t261187 = get(self, NM(203), SITE(170861)); ({ const Value t261188[] = {dir_105783}; invoke(t261187, NM(3983), SITE(170862), t261188, uint32_t(1)); }); });
(void)({ const double t261189 = 0.38; set(self, NM(3969), Value(t261189), SITE(170863)); t261189; });
}
} else {
if (truthy(({ const Value t261194 = dir_105783; !truthy(t261194) ? t261194 : Value((({ const Value t261190 = self; const Value t261192 = get(t261190, NM(3969), SITE(170864)); const double t261193 = (num(t261192) - num(dt_105778)); set(t261190, NM(3969), Value(t261193), SITE(170865)); t261193; }) < 0.0)); }))) {
{
(void)({ const Value t261195 = get(self, NM(203), SITE(170866)); ({ const Value t261196[] = {dir_105783}; invoke(t261195, NM(3983), SITE(170867), t261196, uint32_t(1)); }); });
(void)({ const double t261197 = 0.09; set(self, NM(3969), Value(t261197), SITE(170868)); t261197; });
}
}
}
if (truthy(({ const Value t261198 = get(n3_105785, NM(2024), SITE(170869)); !truthy(t261198) ? t261198 : Value(!truthy(get(m3_105784, NM(2024), SITE(170870)))); }))) {
(void)({ const Value t261199 = get(self, NM(203), SITE(170871)); invoke(t261199, NM(2188), SITE(170872), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t261200 = get(n3_105785, NM(1222), SITE(170873)); !truthy(t261200) ? t261200 : Value(!truthy(get(m3_105784, NM(1222), SITE(170874)))); }))) {
(void)({ const Value t261201 = get(self, NM(203), SITE(170875)); invoke(t261201, NM(653), SITE(170876), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t261202 = get(n3_105785, NM(204), SITE(170877)); !truthy(t261202) ? t261202 : Value(!truthy(get(m3_105784, NM(204), SITE(170878)))); }))) {
(void)({ const Value t261203 = get(self, NM(203), SITE(170879)); ({ const Value t261204[] = {Value((-1.0))}; invoke(t261203, NM(1985), SITE(170880), t261204, uint32_t(1)); }); });
}
if (truthy(({ const Value t261205 = get(n3_105785, NM(158), SITE(170881)); !truthy(t261205) ? t261205 : Value(!truthy(get(m3_105784, NM(158), SITE(170882)))); }))) {
(void)({ const Value t261206 = get(self, NM(203), SITE(170883)); ({ const Value t261207[] = {Value(1.0)}; invoke(t261206, NM(1985), SITE(170884), t261207, uint32_t(1)); }); });
}
if (truthy(({ const Value t261208 = get(n3_105785, NM(200), SITE(170885)); !truthy(t261208) ? t261208 : Value(!truthy(get(m3_105784, NM(200), SITE(170886)))); }))) {
if (!truthy(({ Value t261210; t261210 = ({ const Value t261211 = get(self, NM(203), SITE(170887)); const Value t261212 = get(t261211, NM(1671), SITE(170888)); if (t261212.none()) goto L261209; call(t261212, t261211, nullptr, uint32_t(0)); }); L261209: t261210; }))) { (void)({ const Value t261213 = get(self, NM(203), SITE(170889)); invoke(t261213, NM(653), SITE(170890), nullptr, uint32_t(0)); });
 }
}
(void)({ const Value t261214 = n3_105785; set(self, NM(265), t261214, SITE(170891)); t261214; });
return undefined;
}
// then 158922
Value w18649(const Call& c) { (void)c;     Value x_105875 = c[0]; Value k_105876 = c[1]; 
return (equal(k_105876, TX(8962)) ? listed({listed({TX(2528), TX(14650), TX(13865)}), listed({TX(2528), TX(14651), TX(13865)}), listed({TX(2), TX(14652)})}) : listed({listed({TX(2), TX(14653)}), listed({TX(2528), TX(14654), TX(14655)}), listed({TX(2528), TX(14656), TX(14657)})}));
}
// log 158996
Value w18672(const Call& c) { (void)c;     Value x_105895 = c[0]; Value k_105896 = c[1]; 
return glue({TX(14742), (equal(k_105896, TX(14732)) ? TX(14743) : TX(14744))});
}
// tease 159102
Value w18705(const Call& c) { (void)c;      
return TX(14856);
}
// log 159411
Value w18801(const Call& c) { (void)c;      
return TX(15249);
}
// then 159584
Value w18840(const Call& c) { (void)c;     Value x_106061 = c[0]; Value k_106062 = c[1]; 
return ({ Arr* t261557 = array(4); spread(t261557, (equal(k_106062, TX(14591)) ? listed({listed({TX(2527), TX(15434), TX(14612)})}) : listed({listed({TX(2527), TX(15435), TX(14612)})}))); t261557->push(listed({TX(327), TX(15403)})); t261557->push(listed({TX(14581), TX(15436), TX(15437)})); t261557->push(listed({TX(2), TX(15438), TX(15326)})); Value{t261557}; });
}
// function 159736
Value w18897(const Call& c) { Globals& G = *now_; (void)c;     Value x_106109 = c[0]; 
return Value(!truthy(({ const Value t261592[] = {x_106109}; call(G.open8_5048, undefined, t261592, uint32_t(1)); })));
}
// plus 160234
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     Value v_106224 = c[0]; 
return ({ Value t261751 = (less(v_106224, Value(0.0), 1) ? TX(4862) : TX(2)); add(t261751, ({ const Value t261750[] = {v_106224}; call(G.money_5059, undefined, t261750, uint32_t(1)); })); });
}
// function 160354
Value w18997(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_106300 = c.fn->held_()[0];  Value d_106304 = c[0]; 
return Value(less(lengthOf(({ const Value t261893[] = {car3_106300, d_106304}; call(G.lastRuns_5166, undefined, t261893, uint32_t(2)); }), SITE(171598)), Value(1.0), 1));
}
// function 160923
Value w19155(const Call& c) { (void)c;     Value x_106496 = c[0]; 
return Value(!truthy(get(x_106496, NM(1956), SITE(171879))));
}
// show3 160968
Value w19169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106504 = c[0]; Value place9_106505 = c[1]; Value i_106506 = c[2]; Value what_106507 = c[3]; Value parts4_106508 = c[4]; Value hours2_106509 = c[5]; Value t262276 = c[6]; if (t262276.undef()) t262276 = null; Value botched_106510 = t262276; 
(void)({ const Value t262278 = made(SHAPE(2554), {place9_106505, i_106506, what_106507, parts4_106508, Value(Jround(num(({ const Value t262277[] = {Value((3.0 + (num(hours2_106509) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp31_5055, undefined, t262277, uint32_t(3)); })))), botched_106510}); set(s2_106504, NM(585), t262278, SITE(171897)); t262278; });
return undefined;
}
// haggle 161092
Value w19188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106546 = c[0]; Value id_106547 = c[1]; 
(void)({ const Value t262371[] = {s2_106546}; call(G.free2_5247, undefined, t262371, uint32_t(1)); });
Value l_106548 = ({ const Value t262372 = get(s2_106546, NM(1793), SITE(171963)); ({ const Value t262373[] = {Value(function(w19189, "", 1, {id_106547}, 2))}; invoke(t262372, NM(381), SITE(171964), t262373, uint32_t(1)); }); });
(void)({ const Value t262374[] = {({ const Value t262375 = l_106548; !truthy(t262375) ? t262375 : Value(!truthy(get(l_106548, NM(2160), SITE(171965)))); }), TX(15651)}; call(G.need2_5246, undefined, t262374, uint32_t(2)); });
(void)({ const bool t262376 = true; set(l_106548, NM(2160), Value(t262376), SITE(171966)); t262376; });
Value b_106549 = ({ const Value t262377[] = {get(get(l_106548, NM(1072), SITE(171967)), NM(141), SITE(171968))}; call(G.baseOf2_5143, undefined, t262377, uint32_t(1)); }); Value seen2_106550 = ({ Arr* t262378 = array(1); spread(t262378, ({ const Value t262379[] = {({ Arr* t262380 = array(2); spread(t262380, get(l_106548, NM(1976), SITE(171969))); spread(t262380, ({ const Value t262384 = ({ Value t262382; t262382 = ({ const Value t262383 = get(l_106548, NM(2159), SITE(171970)); if (t262383.none()) goto L262381; get(t262383, NM(4019), SITE(171971)); }); L262381: t262382; }); truthy(t262384) ? t262384 : Value(array()); })); Value{t262380}; })}; construct(global(NM(483), SITE(171972)), t262379, uint32_t(1)); })); Value{t262378}; }); Value arg_106551 = ({ const Value t262385[] = {({ const Value t262386 = seen2_106550; ({ const Value t262387[] = {Value(function(w19190, "", 1, {b_106549}, 2))}; invoke(t262386, NM(16), SITE(171973), t262387, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t262385, uint32_t(1)); }); double room8_106552 = (equal(get(l_106548, NM(2120), SITE(171975)), TX(3233)) ? 0.02 : (equal(get(l_106548, NM(2120), SITE(171974)), TX(239)) ? 0.08 : 0.01));
double floor9_106553 = (f5342(get(l_106548, NM(1072), SITE(171976))) * 0.96); Value to2_106554 = ({ const Value t262388[] = {Value(Jmax(floor9_106553, ({ double t262391 = ({ Value t262390 = get(l_106548, NM(547), SITE(171977)); (num(t262390) * (1.0 - (room8_106552 * num(({ const Value t262389[] = {s2_106546, Value(0.6), Value(1.2)}; call(G.between5_5065, undefined, t262389, uint32_t(3)); }))))); }); (t262391 - (num(arg_106551) * (equal(get(l_106548, NM(2120), SITE(171978)), TX(3233)) ? 0.5 : 0.9))); })))}; call(G.round52_5060, undefined, t262388, uint32_t(1)); });
if (truthy(({ const Value t262394 = ({ const bool t262393 = equal(get(l_106548, NM(2120), SITE(171979)), TX(3233)); !t262393 ? Value(t262393) : ({ const Value t262392[] = {s2_106546, Value(0.25)}; call(G.hit_5066, undefined, t262392, uint32_t(2)); }); }); !truthy(t262394) ? t262394 : Value(!truthy(arg_106551)); }))) {
{
(void)({ const double t262395 = 0.0; set(l_106548, NM(1013), Value(t262395), SITE(171980)); t262395; });
(void)({ const bool t262396 = true; set(l_106548, NM(1070), Value(t262396), SITE(171981)); t262396; });
(void)({ const Value t262399 = ({ const Value t262397 = get(s2_106546, NM(1793), SITE(171982)); ({ const Value t262398[] = {Value(function(w19191, "", 1, {l_106548}, 2))}; invoke(t262397, NM(53), SITE(171983), t262398, uint32_t(1)); }); }); set(s2_106546, NM(1793), t262399, SITE(171984)); t262399; });
(void)({ const Value t262400[] = {s2_106546, glue({TX(15652), ({ const Value t262401[] = {get(get(l_106548, NM(1072), SITE(171985)), NM(141), SITE(171986))}; call(G.a_5088, undefined, t262401, uint32_t(1)); }), TX(15653)})}; call(G.note_5136, undefined, t262400, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t262403 = equal(get(l_106548, NM(2120), SITE(171987)), TX(239)); !t262403 ? Value(t262403) : ({ const Value t262402[] = {s2_106546, Value(0.12)}; call(G.hit_5066, undefined, t262402, uint32_t(2)); }); }))) {
{
(void)({ const Value t262406 = ({ const Value t262404 = get(s2_106546, NM(1793), SITE(171988)); ({ const Value t262405[] = {Value(function(w19192, "", 1, {l_106548}, 2))}; invoke(t262404, NM(53), SITE(171989), t262405, uint32_t(1)); }); }); set(s2_106546, NM(1793), t262406, SITE(171990)); t262406; });
(void)({ const Value t262407[] = {s2_106546, glue({TX(15654), ({ const Value t262408[] = {get(get(l_106548, NM(1072), SITE(171991)), NM(141), SITE(171992))}; call(G.a_5088, undefined, t262408, uint32_t(1)); }), TX(15655)})}; call(G.note_5136, undefined, t262407, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t262409 = get(l_106548, NM(547), SITE(171993)); set(l_106548, NM(1235), t262409, SITE(171994)); t262409; });
(void)({ const double t262410 = Jmin(num(get(l_106548, NM(547), SITE(171995))), num(to2_106554)); set(l_106548, NM(547), Value(t262410), SITE(171996)); t262410; });
return undefined;
}
// dial 161763
Value w19259(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106772 = c[0]; Value v_106773 = c[1]; 
Value e_106774 = get(s2_106772, NM(2113), SITE(172728));
(void)({ const Value t263404[] = {({ const Value t263406 = ({ const Value t263405 = e_106774; !truthy(t263405) ? t263405 : Value(equal(get(e_106774, NM(1820), SITE(172729)), TX(3387))); }); !truthy(t263406) ? t263406 : get(e_106774, NM(2131), SITE(172730)); }), TX(15845)}; call(G.need2_5246, undefined, t263404, uint32_t(2)); });
(void)(v_106773 = ({ const Value t263407[] = {Value(num(v_106773))}; call(G.r2_5056, undefined, t263407, uint32_t(1)); }));
Value c2_106775 = ({ Value t263408 = G.CLASSES_5106; element(t263408, get(e_106774, NM(2136), SITE(172731))); });
if (truthy(({ const Value t263409 = c2_106775; !truthy(t263409) ? t263409 : Value(equal(get(e_106774, NM(1374), SITE(172732)), Value(2.0))); }))) {
(void)(v_106773 = ({ const Value t263410[] = {v_106773, get(c2_106775, NM(608), SITE(172733)), get(c2_106775, NM(609), SITE(172734))}; call(G.clamp31_5055, undefined, t263410, uint32_t(3)); }));
}
(void)({ const Value t263411 = v_106773; set(e_106774, NM(2132), t263411, SITE(172735)); t263411; });
return undefined;
}
// fuel 163448
Value w19538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107348 = c[0]; 
return Value(({ Value t265525 = get(({ const Value t265520[] = {get(({ Value t265521 = get(get(self, NM(3636), SITE(174933)), NM(1431), SITE(174934)); element(t265521, get(get(r_107348, NM(1072), SITE(174935)), NM(141), SITE(174936))); }), NM(1205), SITE(174937))}; call(G.tankOf_27, undefined, t265520, uint32_t(1)); }), NM(251), SITE(174938)); Jmin(num(t265525), num(({ const Value t265524 = get(get(r_107348, NM(1072), SITE(174939)), NM(468), SITE(174940)); !t265524.none() ? t265524 : Value((num(get(({ const Value t265522[] = {get(({ Value t265523 = get(get(self, NM(3636), SITE(174941)), NM(1431), SITE(174942)); element(t265523, get(get(r_107348, NM(1072), SITE(174943)), NM(141), SITE(174944))); }), NM(1205), SITE(174945))}; call(G.tankOf_27, undefined, t265522, uint32_t(1)); }), NM(251), SITE(174946))) * 0.35)); }))); }));
}
// function 163554
Value w19558(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_107424 = c.fn->held_()[0];   
return ({ const Value t265702 = get(self, NM(214), SITE(175216)); !truthy(t265702) ? t265702 : ({ const Value t265700 = host4_107424; ({ const Value t265701[] = {TX(1475), made(SHAPE(67), {Value(true)})}; invoke(t265700, NM(2387), SITE(175217), t265701, uint32_t(2)); }); }); });
}
// S15 164710
Value w19678(const Call& c) { Globals& G = *now_; (void)c;     Value t_107708 = c[0]; Value a2_107709 = c[1]; Value b_107710 = c[2]; 
return ({ const Value t266434[] = {Value(({ double t266435 = (num(t_107708) - num(a2_107709)); (t266435 / (num(b_107710) - num(a2_107709))); }))}; call(G.ease13_5375, undefined, t266434, uint32_t(1)); });
}
// on4 164970
Value w19743(const Call& c) { (void)c;     Value t_107789 = c[0]; Value a2_107790 = c[1]; Value b_107791 = c[2]; 
return Value((less(t_107789, a2_107790, 3) && less(t_107789, b_107791, 0)));
}
// rest 166041
Value w19916(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5531;
}
// extras 166058
Value w19928(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5486;
}
// function 166447
Value w19952(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108229 = c.fn->held_()[0];  Value p_108230 = c[0]; 
Value s2_108231 = get(c2_108229, NM(78), SITE(176892)); Value d_108232 = ({ const Value t267726[] = {({ const Value t267727 = get(s2_108231, NM(133), SITE(176893)); !t267727.none() ? t267727 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t267726, uint32_t(1)); }); Value lit7_108233 = ({ const bool t267728 = less(d_108232, Value(0.5), 0); t267728 ? Value(t267728) : get(s2_108231, NM(520), SITE(176894)); }); double j_108234 = (truthy(get(s2_108231, NM(142), SITE(176896))) ? (std::sin((num(get(c2_108229, NM(153), SITE(176895))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t267729 = p_108230; ({ const Value t267730[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit7_108233) ? TX(16604) : TX(16605))}; invoke(t267729, NM(158), SITE(176897), t267730, uint32_t(5)); }); });
(void)({ const Value t267731 = p_108230; ({ const Value t267732[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit7_108233) ? TX(4679) : TX(16606)), Value(0.0)}; invoke(t267731, NM(158), SITE(176898), t267732, uint32_t(6)); }); });
(void)({ const Value t267733 = listed({listed({TX(4143), Value(0.16)}), listed({TX(3926), Value(0.36)}), listed({TX(3901), Value(0.56)}), listed({TX(4349), Value(0.78)}), listed({TX(16522), Value(1.0)})}); ({ const Value t267734[] = {Value(function(w19953, "", 2, {s2_108231, p_108230, Value(j_108234)}, 2))}; invoke(t267733, NM(21), SITE(176899), t267734, uint32_t(1)); }); });
(void)({ const Value t267735 = p_108230; ({ const Value t267736[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit7_108233) ? TX(16607) : TX(16608)), Value(0.0)}; invoke(t267735, NM(158), SITE(176900), t267736, uint32_t(6)); }); });
(void)({ const Value t267737 = p_108230; ({ const Value t267738[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit7_108233) ? TX(16522) : TX(16609)), Value(0.0)}; invoke(t267737, NM(143), SITE(176901), t267738, uint32_t(5)); }); });
(void)({ const Value t267739 = p_108230; ({ const Value t267740[] = {glue({TX(16610), Value(0.3), TX(16611), Value((0.18 + (truthy(get(s2_108231, NM(2308), SITE(176902))) ? 0.1 : 0.0))), TX(16612)}), TX(16613), Value(0.0)}; invoke(t267739, NM(248), SITE(176903), t267740, uint32_t(3)); }); });
(void)({ const Value t267741 = p_108230; ({ const Value t267742[] = {TX(16614), TX(16613), Value(0.0)}; invoke(t267741, NM(248), SITE(176904), t267742, uint32_t(3)); }); });
if (truthy(get(s2_108231, NM(2308), SITE(176905)))) {
{
(void)({ const Value t267743 = p_108230; ({ const Value t267744[] = {TX(16615), TX(4340), G.INK12_5472, Value(0.01)}; invoke(t267743, NM(248), SITE(176906), t267744, uint32_t(4)); }); });
(void)({ const Value t267745 = p_108230; ({ const Value t267746[] = {Value(0.36), Value(0.38), Value(0.1), TX(4211), G.INK12_5472, Value(0.01)}; invoke(t267745, NM(143), SITE(176907), t267746, uint32_t(6)); }); });
(void)({ const Value t267747 = p_108230; ({ const Value t267748[] = {TX(16616), TX(6253), Value(0.0)}; invoke(t267747, NM(248), SITE(176908), t267748, uint32_t(3)); }); });
}
}
(void)({ const Value t267749 = p_108230; ({ const Value t267750[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4186), Value(0.0)}; invoke(t267749, NM(158), SITE(176909), t267750, uint32_t(6)); }); });
(void)({ const Value t267751 = p_108230; ({ const Value t267752[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4536), Value(0.05)}; invoke(t267751, NM(204), SITE(176910), t267752, uint32_t(3)); }); });
return undefined;
}
// function 166484
Value w19958(const Call& c) { (void)c;   const double S03_108249 = num(c.fn->held_()[0]); const Value u_108251 = c.fn->held_()[1]; const Value c2_108244 = c.fn->held_()[2];  Value p_108252 = c[0]; 
{ double r_108253 = 0.0;
for (; (r_108253 < 6.0); (r_108253 = (r_108253 + 1.0))) {
{ double n3_108254 = 0.0;
for (; (n3_108254 < 15.0); (n3_108254 = (n3_108254 + 1.0))) {
{
double a2_108255 = ({ double t267796 = ((S03_108249 + 0.45) + (r_108253 * 0.42)); (t267796 + (n3_108254 * 0.17)); }); double q2_108256 = (Jmod(({ double t267797 = (n3_108254 * 37.0); (t267797 + (r_108253 * 61.0)); }), 100.0) / 100.0);
if (((a2_108255 > (S03_108249 + 3.0)) || less(Value(q2_108256), u_108251, 1))) {
continue;
}
double y_108257 = ((0.95 + (r_108253 * 0.2)) + 0.2); double j_108258 = (0.05 * std::fabs(std::sin(((num(get(c2_108244, NM(153), SITE(176959))) * (6.0 + (q2_108256 * 4.0))) + (q2_108256 * 9.0)))));
(void)({ const Value t267798 = p_108252; ({ const Value t267799[] = {listed({listed({Value((a2_108255 - 0.03)), Value(((y_108257 - 0.06) + j_108258))}), listed({Value((a2_108255 - 0.05)), Value(((y_108257 + 0.05) + j_108258))})}), ({ Value t267800 = listed({TX(4211), TX(4212), TX(3904)}); element(t267800, Jmod(n3_108254, 3.0)); }), Value(0.02)}; invoke(t267798, NM(204), SITE(176960), t267799, uint32_t(3)); }); });
(void)({ const Value t267801 = p_108252; ({ const Value t267802[] = {listed({listed({Value((a2_108255 + 0.03)), Value(((y_108257 - 0.06) + j_108258))}), listed({Value((a2_108255 + 0.055)), Value(((y_108257 + 0.05) + j_108258))})}), ({ Value t267803 = listed({TX(4211), TX(4212), TX(3904)}); element(t267803, Jmod(n3_108254, 3.0)); }), Value(0.02)}; invoke(t267801, NM(204), SITE(176961), t267802, uint32_t(3)); }); });
(void)({ const Value t267804 = p_108252; ({ const Value t267805[] = {Value(a2_108255), Value(((y_108257 - 0.01) + j_108258)), Value(0.034), ({ Value t267806 = listed({TX(4211), TX(4212), TX(3904)}); element(t267806, Jmod(n3_108254, 3.0)); }), Value(0.0)}; invoke(t267804, NM(143), SITE(176962), t267805, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// rng5 166589
Value w19979(const Call& c) { (void)c;     Box* s2_108320 = box(c[0]); 
return Value(function(w19980, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108320), 0)}, 2));
}
// function 166751
Value w20004(const Call& c) { (void)c;     Value p2_108377 = c[0]; 
(void)({ const Value t268169 = p2_108377; ({ const Value t268170[] = {TX(16686), TX(16687)}; invoke(t268169, NM(248), SITE(177226), t268170, uint32_t(2)); }); });
(void)({ const Value t268171 = p2_108377; ({ const Value t268172[] = {TX(16686), Value(0.0), TX(16688), Value(0.003)}; invoke(t268171, NM(248), SITE(177227), t268172, uint32_t(4)); }); });
return undefined;
}
// function 167930
Value w20164(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108777 = c[0]; 
return ({ const Value t269399[] = {p2_108777, Value(0.8)}; call(G.shadesOn_5550, undefined, t269399, uint32_t(2)); });
}
// function 169651
Value w20303(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109165 = c[0]; 
return ({ const Value t270120[] = {p2_109165}; call(G.creeper_1779, undefined, t270120, uint32_t(1)); });
}
// at 169661
Value w20310(const Call& c) { (void)c;   const Value w_109172 = c.fn->held_()[0];  Value t_109173 = c[0]; 
return made(SHAPE(2665), {({ const Value t270136 = w_109172; ({ const Value t270137[] = {t_109173}; invoke(t270136, NM(54), SITE(178512), t270137, uint32_t(1)); }); })});
}
// at 169852
Value w20368(const Call& c) { (void)c;   const Value h4_109343 = c.fn->held_()[0]; const Value g_109342 = c.fn->held_()[1];  Value t_109346 = c[0]; 
return made(SHAPE(2671), {({ const Value t270610 = h4_109343; ({ const Value t270611[] = {t_109346}; invoke(t270610, NM(54), SITE(178891), t270611, uint32_t(1)); }); }), listed({({ const Value t270612 = g_109342; ({ const Value t270613[] = {t_109346}; invoke(t270612, NM(54), SITE(178892), t270613, uint32_t(1)); }); })})});
}
// get 170423
static Sleeper g20456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_109556 = c[0]; Value how_109557 = c[1]; 
Value r_109558 = (co_await Wait{({ const Value t271195[] = {({ const Value t271196[] = {u_109556, TX(13516)}; construct(global(NM(3354), SITE(179418)), t271196, uint32_t(2)); })}; call(global(NM(1244), SITE(179417)), undefined, t271195, uint32_t(1)); })});
if (!truthy(get(r_109558, NM(1251), SITE(179419)))) {
throw Thrown{({ const Value t271197[] = {u_109556}; construct(global(NM(1528), SITE(179420)), t271197, uint32_t(1)); })};
}
co_return ({ const Value t271198 = r_109558; const Value t271199 = element(t271198, how_109557); call(t271199, t271198, nullptr, uint32_t(0)); });
}
Value w20456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// read6 170427
Value f20457(Value b_109559, Value c2_109542) { 
return ({ const Value t271200[] = {Value(function(w20458, "", 2, {c2_109542, b_109559}, 2))}; construct(global(NM(3029), SITE(179421)), t271200, uint32_t(1)); });
}
// some2 170441
static Sleeper g20464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_109551 = c.fn->held_()[0]; const Value c2_109542 = c.fn->held_()[1]; const Value get_109545 = c.fn->held_()[2]; const Value put7_109552 = c.fn->held_()[3]; Box* miss_109553 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_109570 = undefined;
for (; truthy(({ const Value t271226 = (k_109570 = ({ const Value t271225 = l_109551; invoke(t271225, NM(272), SITE(179437), nullptr, uint32_t(0)); })); !truthy(t271226) ? t271226 : Value(equal(get(self, NM(2042), SITE(179438)), c2_109542)); })); ) {
{ bool t271229 = false; Value t271228; try {
Value b_109571 = (co_await Wait{({ const Value t271230[] = {glue({get(self, NM(4088), SITE(179439)), k_109570, TX(14134)}), TX(16938)}; call(get_109545, undefined, t271230, uint32_t(2)); })});
(void)({ const Value t271231[] = {k_109570, (co_await Wait{f20457(b_109571, c2_109542)})}; call(put7_109552, undefined, t271231, uint32_t(2)); });
}
 catch (Thrown& t271227) { t271229 = true; t271228 = t271227.v; } if (t271229) { Value e_109572 = t271228;
(void)({ const Value t271232 = get(self, NM(2180), SITE(179440)); ({ const Value t271233[] = {k_109570}; invoke(t271232, NM(528), SITE(179441), t271233, uint32_t(1)); }); });
(miss_109553->v = Value((num(miss_109553->v) + 1.0)));
(void)({ const Value t271234 = global(NM(2352), SITE(179442)); ({ const Value t271235[] = {TX(16939), k_109570, e_109572}; invoke(t271234, NM(32), SITE(179443), t271235, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w20464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hang 171071
Value w20552(const Call& c) { (void)c;   const Value P15_109816 = c.fn->held_()[0]; const Value p_109835 = c.fn->held_()[1]; const Value X_109836 = c.fn->held_()[2]; const Value B13_109834 = c.fn->held_()[3]; const Value k_109817 = c.fn->held_()[4];  Value id_109847 = c[0]; Value f3_109848 = c[1]; 
Value q2_109849 = element(get(P15_109816, NM(54), SITE(180736)), id_109847);
if (truthy(q2_109849)) {
(void)({ const Value t272534 = p_109835; ({ const Value t272535[] = {({ const Value t272536[] = {get(q2_109849, NM(7), SITE(180737))}; call(X_109836, undefined, t272536, uint32_t(1)); }), Value((num(B13_109834) - (num(get(q2_109849, NM(8), SITE(180738))) * num(k_109817)))), f3_109848}; invoke(t272534, NM(54), SITE(180739), t272535, uint32_t(3)); }); });
}
return undefined;
}
// function 171199
Value w20573(const Call& c) { (void)c;   const Value S37_109846 = c.fn->held_()[0];  Value m4_109908 = c[0]; 
return ({ const bool t272586 = ({ Value t272582 = get(m4_109908, NM(696), SITE(180781)); equal(t272582, get(S37_109846, NM(696), SITE(180782))); }); t272586 ? Value(t272586) : ({ const bool t272585 = equal(get(S37_109846, NM(696), SITE(180783)), TX(3386)); !t272585 ? Value(t272585) : ({ const Value t272583 = regex(TX(16965), ""); ({ const Value t272584[] = {get(m4_109908, NM(696), SITE(180784))}; invoke(t272583, NM(231), SITE(180785), t272584, uint32_t(1)); }); }); }); });
}
// play 171805
Value w20695(const Call& c) { (void)c;   const Value d_110219 = c.fn->held_()[0];  Value c2_110220 = c[0]; 
return f6265(c2_110220, d_110219);
}
// trophy 171839
Value w20701(const Call& c) { Globals& G = *now_; (void)c;     Value p_110239 = c[0]; Value h4_110240 = c[1]; Value t273359 = c[2]; if (t273359.undef()) t273359 = Value(object()); Value o_110241 = t273359; 
(void)({ const Value t273360 = p_110239; ({ const Value t273361[] = {Value(((-0.2) * num(h4_110240))), Value(0.0), Value((0.4 * num(h4_110240))), Value((0.16 * num(h4_110240))), TX(4329), G.INK16_5712, Value(0.006)}; invoke(t273360, NM(158), SITE(181532), t273361, uint32_t(7)); }); });
(void)({ const Value t273362 = p_110239; ({ const Value t273363[] = {Value(((-0.13) * num(h4_110240))), Value((0.05 * num(h4_110240))), Value((0.26 * num(h4_110240))), Value((0.07 * num(h4_110240))), TX(3922), Value(0.0)}; invoke(t273362, NM(158), SITE(181533), t273363, uint32_t(6)); }); });
(void)({ const Value t273364 = p_110239; ({ const Value t273365[] = {Value(((-0.045) * num(h4_110240))), Value((0.16 * num(h4_110240))), Value((0.09 * num(h4_110240))), Value((0.16 * num(h4_110240))), TX(16683), G.INK16_5712, Value(0.005)}; invoke(t273364, NM(158), SITE(181534), t273365, uint32_t(7)); }); });
for (Walk t273366(listed({Value((-1.0)), Value(1.0)})); t273366.next();) { Value d_110242 = t273366.now();
(void)({ const Value t273367 = p_110239; ({ const Value t273368[] = {Value(((num(d_110242) * 0.25) * num(h4_110240))), Value((0.62 * num(h4_110240))), Value((0.11 * num(h4_110240))), Value(0.0), G.TAU80_5708, TX(3922), Value((0.035 * num(h4_110240)))}; invoke(t273367, NM(196), SITE(181535), t273368, uint32_t(7)); }); });
}
(void)({ const Value t273369 = p_110239; ({ const Value t273370[] = {glue({TX(260), Value(((-0.27) * num(h4_110240))), TX(231), Value((0.86 * num(h4_110240))), TX(462), Value(((-0.26) * num(h4_110240))), TX(231), Value((0.34 * num(h4_110240))), TX(16762), Value((0.31 * num(h4_110240))), TX(462), Value((0.26 * num(h4_110240))), TX(231), Value((0.34 * num(h4_110240))), TX(231), Value((0.27 * num(h4_110240))), TX(231), Value((0.86 * num(h4_110240))), TX(3766)}), ({ const Value t273371 = p_110239; ({ const Value t273372[] = {Value(((-0.27) * num(h4_110240))), Value(0.0), Value((0.27 * num(h4_110240))), Value(0.0), listed({Value(0.0), TX(16681)}), listed({Value(0.35), TX(17031)}), listed({Value(0.6), TX(17030)}), listed({Value(1.0), TX(16681)})}; invoke(t273371, NM(266), SITE(181536), t273372, uint32_t(8)); }); })}; invoke(t273369, NM(248), SITE(181537), t273370, uint32_t(2)); }); });
(void)({ const Value t273373 = p_110239; ({ const Value t273374[] = {({ const Value t273375 = get(o_110241, NM(39), SITE(181538)); truthy(t273375) ? t273375 : TX(4667); }), Value(0.0), Value((0.52 * num(h4_110240))), Value((0.17 * num(h4_110240))), TX(16684), TX(11), Value(600.0)}; invoke(t273373, NM(153), SITE(181539), t273374, uint32_t(7)); }); });
if (!truthy(get(o_110241, NM(399), SITE(181540)))) {
(void)({ const Value t273376 = p_110239; ({ const Value t273377[] = {Value(0.0), Value((0.86 * num(h4_110240))), Value(function(w20702, "", 1, {h4_110240}, 2))}; invoke(t273376, NM(458), SITE(181541), t273377, uint32_t(3)); }); });
}
return undefined;
}
// frame 172207
Value w20752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110352 = c[0]; 
if (truthy(({ const Value t273773 = ({ const bool t273768 = !truthy(get(self, NM(132), SITE(181854))); t273768 ? Value(t273768) : get(global(NM(5), SITE(181855)), NM(1093), SITE(181856)); }); truthy(t273773) ? t273773 : ({ Value t273770; t273770 = ({ const Value t273771 = get(self, NM(3636), SITE(181857)); const Value t273772 = get(t273771, NM(2937), SITE(181858)); if (t273772.none()) goto L273769; call(t273772, t273771, nullptr, uint32_t(0)); }); L273769: t273770; }); }))) {
return undefined;
}
Value w_110353 = ({ const Value t273775 = add(({ const Value t273774 = get(self, NM(1001), SITE(181859)); truthy(t273774) ? t273774 : Value(0.0); }), dt_110352); set(self, NM(1001), t273775, SITE(181860)); t273775; });
if (less(w_110353, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t273776 = 0.0; set(self, NM(1001), Value(t273776), SITE(181861)); t273776; });
(void)({ const Value t273777 = get(self, NM(539), SITE(181862)); ({ const Value t273778[] = {w_110353}; invoke(t273777, NM(424), SITE(181863), t273778, uint32_t(1)); }); });
if (truthy(({ const Value t273779 = get(self, NM(132), SITE(181864)); !truthy(t273779) ? t273779 : get(get(self, NM(539), SITE(181865)), NM(362), SITE(181866)); }))) {
(void)({ const Value t273780 = get(self, NM(539), SITE(181867)); invoke(t273780, NM(334), SITE(181868), nullptr, uint32_t(0)); });
}
return undefined;
}
// cloth3 172392
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value p_110473 = c[0]; Value u_110474 = c[1]; Value T5_110475 = c[2]; 
Value C6_110476 = TX(17101); Value xe_110477 = ({ const Value t273972[] = {Value(3.46), Value((-0.86)), u_110474}; call(G.mix34_5741, undefined, t273972, uint32_t(3)); }); double n3_110478 = 22.0; Value L3_110479 = Value(array());
if (less(u_110474, Value(0.985), 0)) {
{
double a0_110482 = (-0.8);
{ double i_110485 = 0.0;
for (; (i_110485 <= n3_110478); (i_110485 = (i_110485 + 1.0))) {
{
Value a2_110486 = ({ const Value t273974[] = {Value(a0_110482), xe_110477, Value((i_110485 / n3_110478))}; call(G.mix34_5741, undefined, t273974, uint32_t(3)); });
(void)({ const Value t273975 = L3_110479; ({ const Value t273976[] = {listed({a2_110486, ({ Value t273979 = add(({ const Value t273977[] = {({ const Value t273978[] = {a2_110486, Value((-0.72)), Value(3.36)}; call(G.clamp48_5740, undefined, t273978, uint32_t(3)); })}; call(G.topAt_5762, undefined, t273977, uint32_t(1)); }), Value(0.045)); add(t273979, Value(((i_110485 == n3_110478) ? (-0.03) : (0.012 * std::sin((num(a2_110486) * 7.0)))))); })})}; invoke(t273975, NM(2), SITE(181953), t273976, uint32_t(1)); }); });
}
} }
Value hand7_110483 = (less(u_110474, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_110474)))), Value(1.02)}) : null); Value low9_110484 = Value(array());
{ double i_110487 = n3_110478;
for (; (i_110487 >= 0.0); (i_110487 = (i_110487 - 1.0))) {
{
Value a2_110488 = ({ const Value t273981[] = {Value((a0_110482 - 0.04)), add(xe_110477, Value((0.07 * (1.0 - num(u_110474))))), Value((i_110487 / n3_110478))}; call(G.mix34_5741, undefined, t273981, uint32_t(3)); });
(void)({ const Value t273982 = low9_110484; ({ const Value t273983[] = {listed({a2_110488, Value(({ double t273984 = f20785(a2_110488, u_110474); (t273984 + ((less(u_110474, Value(0.0), 1) && (i_110487 > (n3_110478 - 3.0))) ? ((0.1 * ((i_110487 - n3_110478) + 3.0)) * num(u_110474)) : 0.0)); }))})}; invoke(t273982, NM(2), SITE(181954), t273983, uint32_t(1)); }); });
}
} }
(void)({ const Value t273985 = p_110473; ({ const Value t273986[] = {({ Arr* t273987 = array(3); spread(t273987, L3_110479); spread(t273987, low9_110484); spread(t273987, (truthy(hand7_110483) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_110483, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t273987}; }), ({ const Value t273988 = p_110473; ({ const Value t273989[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17102)}), listed({Value(0.45), C6_110476}), listed({Value(1.0), TX(17103)})}; invoke(t273988, NM(266), SITE(181955), t273989, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t273985, NM(254), SITE(181956), t273986, uint32_t(4)); }); });
{ double i_110489 = 1.0;
for (; (i_110489 < 13.0); (i_110489 = (i_110489 + 1.0))) {
{
Value a2_110490 = ({ const Value t273991[] = {Value(a0_110482), xe_110477, Value((i_110489 / 13.0))}; call(G.mix34_5741, undefined, t273991, uint32_t(3)); }); Value y_110491 = ({ const Value t273992[] = {({ const Value t273993[] = {a2_110490, Value((-0.72)), Value(3.36)}; call(G.clamp48_5740, undefined, t273993, uint32_t(3)); })}; call(G.topAt_5762, undefined, t273992, uint32_t(1)); }); double w_110492 = (0.05 * std::sin((i_110489 * 2.7))); double e_110493 = (0.5 + (0.5 * std::sin((i_110489 * 4.1))));
(void)({ const Value t273994 = p_110473; ({ const Value t273995[] = {listed({listed({a2_110490, add(y_110491, Value(0.02))}), listed({add(a2_110490, Value(w_110492)), ({ const Value t273996[] = {y_110491, Value(0.2), Value(0.5)}; call(G.mix34_5741, undefined, t273996, uint32_t(3)); })}), listed({add(a2_110490, Value((w_110492 * 1.7))), Value((f20785(a2_110490, u_110474) + 0.02))})}), glue({TX(17104), Value((0.16 + (0.16 * e_110493))), TX(22)}), Value((0.018 + (0.014 * e_110493)))}; invoke(t273994, NM(204), SITE(181957), t273995, uint32_t(3)); }); });
(void)({ const Value t273997 = p_110473; ({ const Value t273998[] = {listed({listed({add(a2_110490, Value(0.05)), Value((num(y_110491) - 0.02))}), listed({add(add(a2_110490, Value(0.05)), Value(w_110492)), ({ const Value t273999[] = {y_110491, Value(0.2), Value(0.45)}; call(G.mix34_5741, undefined, t273999, uint32_t(3)); })})}), TX(17105), Value(0.02)}; invoke(t273997, NM(204), SITE(181958), t273998, uint32_t(3)); }); });
}
} }
(void)({ const Value t274000 = p_110473; ({ const Value t274001[] = {({ const Value t274002[] = {Value(a0_110482), xe_110477, Value(0.42)}; call(G.mix34_5741, undefined, t274002, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_110477) - a0_110482)) * 0.2))), Value(0.3), TX(17106), TX(17107), Value(0.0), Value(0.008)}; invoke(t274000, NM(158), SITE(181959), t274001, uint32_t(8)); }); });
if (truthy(hand7_110483)) {
for (Walk t274003(listed({Value(0.3), Value(0.6)})); t274003.next();) { Value q2_110494 = t274003.now();
(void)({ const Value t274004 = p_110473; ({ const Value t274005[] = {listed({listed({({ const Value t274006[] = {Value((-0.8)), element(hand7_110483, 0.0), q2_110494}; call(G.mix34_5741, undefined, t274006, uint32_t(3)); }), ({ const Value t274007[] = {Value(1.05), element(hand7_110483, 1.0), q2_110494}; call(G.mix34_5741, undefined, t274007, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_110494)))), Value(0.3)})}), TX(17108), Value(0.014)}; invoke(t274004, NM(204), SITE(181960), t274005, uint32_t(3)); }); });
}
}
}
}
if (less(u_110474, Value(0.03), 1)) {
{
double w_110495 = (0.16 + (0.36 * num(u_110474))); double h4_110496 = (0.1 + (0.3 * num(u_110474))); double x_110497 = (-0.93);
(void)({ const Value t274008 = get(p_110473, NM(7), SITE(181961)); invoke(t274008, NM(180), SITE(181962), nullptr, uint32_t(0)); });
(void)({ const Value t274009 = get(p_110473, NM(7), SITE(181963)); ({ const Value t274010[] = {Value((x_110497 - w_110495)), Value((-0.05))}; invoke(t274009, NM(187), SITE(181964), t274010, uint32_t(2)); }); });
{ double i_110498 = 0.0;
for (; (i_110498 <= 12.0); (i_110498 = (i_110498 + 1.0))) {
{
double e_110499 = (i_110498 / 12.0);
(void)({ const Value t274012 = get(p_110473, NM(7), SITE(181965)); ({ const Value t274013[] = {Value(((x_110497 - w_110495) + ((2.0 * w_110495) * e_110499))), Value(((-0.05) + ((Jpow(std::sin((e_110499 * M_PI)), 0.7) * h4_110496) * (1.0 + (0.16 * std::sin(((i_110498 * 2.3) + 1.0)))))))}; invoke(t274012, NM(186), SITE(181966), t274013, uint32_t(2)); }); });
}
} }
(void)({ const Value t274014 = get(p_110473, NM(7), SITE(181967)); invoke(t274014, NM(185), SITE(181968), nullptr, uint32_t(0)); });
(void)({ Value t274018 = get(p_110473, NM(7), SITE(181970)); ({ const Value t274017 = ({ const Value t274015 = p_110473; ({ const Value t274016[] = {Value(0.0), Value(h4_110496), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17102)}), listed({Value(1.0), TX(17109)})}; invoke(t274015, NM(266), SITE(181969), t274016, uint32_t(6)); }); }); set(t274018, NM(27), t274017, SITE(181971)); t274017; }); });
(void)({ const Value t274019 = get(p_110473, NM(7), SITE(181972)); invoke(t274019, NM(182), SITE(181973), nullptr, uint32_t(0)); });
(void)({ const Value t274020 = p_110473; ({ const Value t274021[] = {Value(1.0), Value(0.012)}; invoke(t274020, NM(269), SITE(181974), t274021, uint32_t(2)); }); });
{ double i_110500 = 0.0;
for (; (i_110500 < 6.0); (i_110500 = (i_110500 + 1.0))) {
(void)({ const Value t274023 = p_110473; ({ const Value t274024[] = {listed({listed({Value(((x_110497 - (w_110495 * 0.8)) + ((i_110500 * w_110495) * 0.3))), Value(0.0)}), listed({Value(((x_110497 - (w_110495 * 0.6)) + ((i_110500 * w_110495) * 0.26))), Value((h4_110496 * (0.35 + (0.35 * Jpow(std::sin((i_110500 * 1.9)), 2.0)))))}), listed({Value(((x_110497 - (w_110495 * 0.3)) + ((i_110500 * w_110495) * 0.2))), Value((h4_110496 * 0.3))})}), TX(17110), Value(0.014)}; invoke(t274023, NM(204), SITE(181975), t274024, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 175189
Value w21146(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112053 = c[0]; 
return ({ const Value t278032 = p3_112053; ({ const Value t278033[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4064), G.INK21_5868, Value(0.0), Value(0.004)}; invoke(t278032, NM(158), SITE(184742), t278033, uint32_t(8)); }); });
}
// function 175313
Value w21170(const Call& c) { (void)c;   const double w_112106 = num(c.fn->held_()[0]);  const Value t278137 = listOf(c[0]); Value x_112109 = element(t278137, 0.0); Value l_112110 = tail(t278137, 1); 
return ({ Arr* t278138 = array(2); t278138->push(Value(((num(x_112109) * w_112106) / 10.6))); spread(t278138, l_112110); Value{t278138}; });
}
// live 175410
Value w21184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_112141 = c.fn->held_()[0];  Value p_112149 = c[0]; Value t_112150 = c[1]; 
double a2_112151 = 4.9; double l_112152 = ((a2_112151 - (num(({ const Value t278254[] = {get(q2_112141, NM(2772), SITE(184837))}; call(G.long3_5880, undefined, t278254, uint32_t(1)); })) / 2.0)) - 0.25); double up6_112153 = (num(({ const Value t278255[] = {t_112150, Value(4.6), Value(5.4)}; call(G.st3_5825, undefined, t278255, uint32_t(3)); })) * 0.75); Value c2_112154 = ({ const Value t278256[] = {self, get(q2_112141, NM(2772), SITE(184838)), get(p_112149, NM(164), SITE(184839))}; call(G.sheeted_5903, undefined, t278256, uint32_t(3)); });
(void)({ const Value t278257 = p_112149; ({ const Value t278258[] = {Value(a2_112151), Value((num(({ const Value t278259[] = {get(q2_112141, NM(2772), SITE(184840))}; call(G.long3_5880, undefined, t278259, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t278257, NM(341), SITE(184841), t278258, uint32_t(4)); }); });
if (truthy(up6_112153)) {
(void)({ const Value t278260[] = {p_112149, get(q2_112141, NM(2772), SITE(184842)), Value(a2_112151), Value(1.0)}; call(G.auto_5882, undefined, t278260, uint32_t(4)); });
}
double lift6_112155 = ((l_112152 + 0.1) + (0.9 * up6_112153));
if (truthy(up6_112153)) {
{
(void)({ const Value t278261 = get(p_112149, NM(7), SITE(184843)); invoke(t278261, NM(35), SITE(184844), nullptr, uint32_t(0)); });
(void)({ const Value t278262 = get(p_112149, NM(7), SITE(184845)); invoke(t278262, NM(180), SITE(184846), nullptr, uint32_t(0)); });
(void)({ const Value t278263 = get(p_112149, NM(7), SITE(184847)); ({ const Value t278264[] = {Value((lift6_112155 + (0.3 * up6_112153))), Value((-0.3))}; invoke(t278263, NM(187), SITE(184848), t278264, uint32_t(2)); }); });
(void)({ const Value t278265 = get(p_112149, NM(7), SITE(184849)); ({ const Value t278266[] = {Value((lift6_112155 + (0.75 * up6_112153))), Value(0.55)}; invoke(t278265, NM(186), SITE(184850), t278266, uint32_t(2)); }); });
(void)({ const Value t278267 = get(p_112149, NM(7), SITE(184851)); ({ const Value t278268[] = {Value((l_112152 + 0.2)), Value(1.05)}; invoke(t278267, NM(186), SITE(184852), t278268, uint32_t(2)); }); });
(void)({ const Value t278269 = get(p_112149, NM(7), SITE(184853)); ({ const Value t278270[] = {Value((l_112152 - 0.4)), Value(2.6)}; invoke(t278269, NM(186), SITE(184854), t278270, uint32_t(2)); }); });
(void)({ const Value t278271 = get(p_112149, NM(7), SITE(184855)); ({ const Value t278272[] = {Value(11.0), Value(2.6)}; invoke(t278271, NM(186), SITE(184856), t278272, uint32_t(2)); }); });
(void)({ const Value t278273 = get(p_112149, NM(7), SITE(184857)); ({ const Value t278274[] = {Value(11.0), Value((-0.3))}; invoke(t278273, NM(186), SITE(184858), t278274, uint32_t(2)); }); });
(void)({ const Value t278275 = get(p_112149, NM(7), SITE(184859)); invoke(t278275, NM(185), SITE(184860), nullptr, uint32_t(0)); });
(void)({ const Value t278276 = get(p_112149, NM(7), SITE(184861)); invoke(t278276, NM(317), SITE(184862), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t278277[] = {p_112149, Value(a2_112151), Value(0.0), Value(function(w21185, "", 2, {c2_112154}, 2))}; call(G.px2_5750, undefined, t278277, uint32_t(4)); });
if (truthy(up6_112153)) {
{
(void)({ const Value t278278 = get(p_112149, NM(7), SITE(184863)); invoke(t278278, NM(40), SITE(184864), nullptr, uint32_t(0)); });
(void)({ const Value t278279 = p_112149; ({ const Value t278280[] = {listed({listed({Value((lift6_112155 + (0.3 * up6_112153))), Value((-0.02))}), listed({Value((lift6_112155 + (0.75 * up6_112153))), Value(0.55)}), listed({Value((l_112152 + 0.25)), Value(1.05)}), listed({Value((l_112152 + 0.12)), Value(0.92)}), listed({Value((l_112152 + 0.3)), Value(0.62)})}), TX(17599), G.INK21_5868}; invoke(t278279, NM(254), SITE(184865), t278280, uint32_t(3)); }); });
}
}
double f3_112156 = ({ double t278282 = (0.05 * num(({ const Value t278281[] = {Value((num(t_112150) * 3.1))}; call(G.sin9_5873, undefined, t278281, uint32_t(1)); }))); (t278282 * (less(t_112150, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t278283 = p_112149; ({ const Value t278284[] = {listed({listed({Value(((a2_112151 + (num(({ const Value t278285[] = {get(q2_112141, NM(2772), SITE(184866))}; call(G.long3_5880, undefined, t278285, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_112151 + (num(({ const Value t278286[] = {get(q2_112141, NM(2772), SITE(184867))}; call(G.long3_5880, undefined, t278286, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_112151 + (num(({ const Value t278287[] = {get(q2_112141, NM(2772), SITE(184868))}; call(G.long3_5880, undefined, t278287, uint32_t(1)); })) / 2.0)) + 0.42) + f3_112156)), Value((0.14 + f3_112156))}), listed({Value(((a2_112151 + (num(({ const Value t278288[] = {get(q2_112141, NM(2772), SITE(184869))}; call(G.long3_5880, undefined, t278288, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17600), G.INK21_5868}; invoke(t278283, NM(254), SITE(184870), t278284, uint32_t(3)); }); });
(void)({ const Value t278289[] = {p_112149, t_112150, TX(3386), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_112152 - 0.32))}), listed({Value(9.0), Value((l_112152 - 0.32))})}), (less(t_112150, Value(4.4), 0) ? made(SHAPE(578), {TX(69)}) : made(SHAPE(927), {made(SHAPE(1455), {listed({({ const Value t278290[] = {Value(0.2), Value(0.5), Value((up6_112153 / 0.75))}; call(G.mix38_5870, undefined, t278290, uint32_t(3)); }), ({ const Value t278291[] = {Value((-0.5)), Value((-0.36)), Value((up6_112153 / 0.75))}; call(G.mix38_5870, undefined, t278291, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_5879, undefined, t278289, uint32_t(5)); });
return undefined;
}
// function 175659
Value w21226(const Call& c) { (void)c;      
return Value(0.0);
}
// draw 176148
Value w21311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(185284)))) {
(void)({ const Value t279235 = self; invoke(t279235, NM(4131), SITE(185285), nullptr, uint32_t(0)); });
}
Value E2_112480 = get(self, NM(453), SITE(185286)); Value x_112481 = get(self, NM(7), SITE(185287)); Value t_112482 = ({ const Value t279236 = self; invoke(t279236, NM(577), SITE(185288), nullptr, uint32_t(0)); }); Value p_112483 = ({ const Value t279237[] = {x_112481, get(self, NM(1338), SITE(185289))}; construct(G.Pen8_5866, t279237, uint32_t(2)); }); Value at15_112484 = Value(function(w21312, "at15", 1, {p_112483, self}, 2));
(void)({ const Value t279238 = x_112481; ({ const Value t279239[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t279238, NM(568), SITE(185290), t279239, uint32_t(6)); }); });
(void)({ const Value t279240 = x_112481; ({ const Value t279241[] = {get(self, NM(119), SITE(185291)), Value(0.0), Value(0.0)}; invoke(t279240, NM(47), SITE(185292), t279241, uint32_t(3)); }); });
(void)({ const Value t279242[] = {Value(function(w21313, "", 1, {E2_112480, t_112482}, 2))}; call(at15_112484, undefined, t279242, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(794), SITE(185293)), NM(681), SITE(185294)), SITE(185295)))) {
(void)({ const Value t279243[] = {Value(function(w21314, "", 1, {self}, 2))}; call(at15_112484, undefined, t279243, uint32_t(1)); });
}
if (truthy(get(E2_112480, NM(876), SITE(185296)))) {
(void)({ const Value t279244 = self; ({ const Value t279245[] = {get(self, NM(242), SITE(185297)), ({ const Value t279246 = E2_112480; ({ const Value t279247[] = {t_112482}; invoke(t279246, NM(876), SITE(185298), t279247, uint32_t(1)); }); })}; invoke(t279244, NM(287), SITE(185299), t279245, uint32_t(2)); }); });
}
(void)({ const Value t279248 = TX(1948); set(x_112481, NM(238), t279248, SITE(185300)); t279248; });
(void)({ const Value t279249 = x_112481; ({ const Value t279250[] = {get(self, NM(242), SITE(185301)), Value(0.0), Value(0.0)}; invoke(t279249, NM(47), SITE(185302), t279250, uint32_t(3)); }); });
(void)({ const Value t279251 = TX(110); set(x_112481, NM(238), t279251, SITE(185303)); t279251; });
if (truthy(get(E2_112480, NM(511), SITE(185304)))) {
(void)({ const Value t279252[] = {Value(function(w21315, "", 1, {E2_112480, t_112482}, 2))}; call(at15_112484, undefined, t279252, uint32_t(1)); });
}
return undefined;
}
// pier 177580
Value w21521(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1139), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18035), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18036), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w21522, "back", 3, {}, 2)), Value(function(w21523, "live", 3, {}, 2)), Value(function(w21524, "over", 2, {}, 2))});
}
// constructor 178594
Value w21727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_113744 = c[0]; Value name_113745 = c[1]; Value t282457 = c[2]; if (t282457.undef()) t282457 = Value(0.62); Value high4_113746 = t282457; 
(void)({ const Value t282458[] = {app_113744, name_113745, Value(array())}; superCall(self, c.fn, t282458, uint32_t(3), fresh); });
(void)({ const Value t282459 = high4_113746; set(self, NM(455), t282459, SITE(186774)); t282459; });
(void)({ const Value t282460 = made(SHAPE(2940), {Value(0.0), Value(array())}); set(self, NM(794), t282460, SITE(186775)); t282460; });
(void)({ const double t282461 = 0.0; set(self, NM(153), Value(t282461), SITE(186776)); t282461; });
return self;
}
// function 179338
Value w21836(const Call& c) { (void)c;   const Value c2_113953 = c.fn->held_()[0];  Value x_113959 = c[0]; 
return Value(({ Value t283493 = get(x_113959, NM(50), SITE(187864)); equal(t283493, get(c2_113953, NM(439), SITE(187865))); }));
}
// function 179513
Value w21883(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_114073 = c[0]; 
return glue({TX(18430), Value((num(({ const Value t283971 = get(self, NM(75), SITE(188421)); ({ const Value t283972[] = {c2_114073}; invoke(t283971, NM(2), SITE(188422), t283972, uint32_t(1)); }); })) - 1.0)), TX(14057), (truthy(get(c2_114073, NM(706), SITE(188423))) ? TX(14058) : TX(2)), TX(14064), ({ const Value t283973[] = {get(c2_114073, NM(2032), SITE(188424))}; call(G.h3_5999, undefined, t283973, uint32_t(1)); }), (truthy(({ const Value t283975[] = {c2_114073}; call(G.sum4_6002, undefined, t283975, uint32_t(1)); })) ? glue({TX(18403), ({ const Value t283974[] = {c2_114073}; call(G.sum4_6002, undefined, t283974, uint32_t(1)); }), TX(53)}) : TX(2)), TX(18304), ({ const Value t283976[] = {({ const Value t283977 = get(c2_114073, NM(706), SITE(188425)); truthy(t283977) ? t283977 : get(c2_114073, NM(507), SITE(188426)); })}; call(G.h3_5999, undefined, t283976, uint32_t(1)); }), TX(14050)});
}
// function 179525
Value w21892(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114085 = c[0]; 
return ({ const Value t283991 = self; ({ const Value t283992[] = {c2_114085}; invoke(t283991, NM(1417), SITE(188439), t283992, uint32_t(1)); }); });
}
// function 179656
Value w21960(const Call& c) { Globals& G = *now_; (void)c;     Value t_114238 = c[0]; 
return glue({TX(18385), ({ const Value t284416[] = {get(t_114238, NM(82), SITE(188867))}; call(G.h3_5999, undefined, t284416, uint32_t(1)); }), TX(18384), (truthy(lengthOf(get(t_114238, NM(775), SITE(188871)), SITE(188872))) ? glue({TX(18565), ({ const Value t284419 = ({ const Value t284417 = get(t_114238, NM(775), SITE(188868)); ({ const Value t284418[] = {Value(function(w21961, "", 1, {}, 2))}; invoke(t284417, NM(16), SITE(188869), t284418, uint32_t(1)); }); }); ({ const Value t284420[] = {TX(2)}; invoke(t284419, NM(17), SITE(188870), t284420, uint32_t(1)); }); }), TX(18566)}) : TX(18567)), TX(2767)});
}
// function 179762
Value w21992(const Call& c) { (void)c;     const Value t284699 = listOf(c[0]); Value w_114307 = element(t284699, 0.0); 
return w_114307;
}
// slide4 180663
Value f22071(bool v_114428, Box* gone2_114426, Value el2_114419, Value out10_114422) { 
(void)(gone2_114426->v = Value(v_114428));
(void)({ const Value t285288 = get(el2_114419, NM(18), SITE(189661)); ({ const Value t285289[] = {TX(3030), Value(!v_114428)}; invoke(t285288, NM(19), SITE(189662), t285289, uint32_t(2)); }); });
(void)({ const Value t285290[] = {Value(v_114428)}; call(out10_114422, undefined, t285290, uint32_t(1)); });
return undefined;
}
// nightOf 181009
Value w22116(const Call& c) { Globals& G = *now_; (void)c;     Value i_114479 = c[0]; 
Value q2_114480 = ({ Value t285540; t285540 = ({ const Value t285541 = G.panels_6159; if (t285541.none()) goto L285539; element(t285541, i_114479); }); L285539: t285540; }); Value c2_114481 = ({ const Value t285547 = ({ Value t285543; t285543 = ({ const Value t285545 = ({ const Value t285544 = q2_114480; if (t285544.none()) goto L285542; get(t285544, NM(75), SITE(189939)); }); ({ const Value t285546[] = {Value(function(w22117, "", 1, {}, 2))}; invoke(t285545, NM(381), SITE(189940), t285546, uint32_t(1)); }); }); L285542: t285543; }); truthy(t285547) ? t285547 : q2_114480; });
return made(SHAPE(2980), {({ const Value t285555 = (({ Value t285554 = ({ Value t285552; t285552 = ({ const Value t285553 = c2_114481; if (t285553.none()) goto L285551; get(t285553, NM(146), SITE(189943)); }); L285551: t285552; }); equal(t285554, ({ 0.0; undefined; })); }) ? ({ Value t285549; t285549 = ({ const Value t285550 = q2_114480; if (t285550.none()) goto L285548; get(t285550, NM(146), SITE(189941)); }); L285548: t285549; }) : get(c2_114481, NM(146), SITE(189942))); truthy(t285555) ? t285555 : null; }), ({ const Value t285565 = ({ const Value t285564 = ({ Value t285557; t285557 = ({ const Value t285559 = ({ const Value t285558 = c2_114481; if (t285558.none()) goto L285556; get(t285558, NM(2630), SITE(189944)); }); if (t285559.none()) goto L285556; element(t285559, 0.0); }); L285556: t285557; }); truthy(t285564) ? t285564 : ({ Value t285561; t285561 = ({ const Value t285563 = ({ const Value t285562 = q2_114480; if (t285562.none()) goto L285560; get(t285562, NM(2630), SITE(189945)); }); if (t285563.none()) goto L285560; element(t285563, 0.0); }); L285560: t285561; }); }); truthy(t285565) ? t285565 : null; })});
}
// gearAuto 181192
Value w22151(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t285694 = !less(get(get(G.host3_6020, NM(577), SITE(190081)), NM(38), SITE(190082)), Value(0.0), 1); !t285694 ? Value(t285694) : get(G.S36_6039, NM(1812), SITE(190083)); }))) {
return call(G.down4_6194, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t285695 = true; set(G.S36_6039, NM(1785), Value(t285695), SITE(190084)); t285695; });
(void)({ const Value t285696 = G.host3_6020; ({ const Value t285697[] = {TX(4961), made(SHAPE(67), {Value((less(get(get(G.host3_6020, NM(577), SITE(190085)), NM(38), SITE(190086)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t285696, NM(2387), SITE(190087), t285697, uint32_t(2)); }); });
return undefined;
}
// flatWay 181588
Value w22212(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(190342)), Value(520.0), 2));
}
// padPart 181719
Value w22293(const Call& c) { (void)c;     const Value t286398 = listOf(c[0]); Value n3_114690 = element(t286398, 0.0); Value x_114691 = element(t286398, 1.0); Value y_114692 = element(t286398, 2.0); Value i_114693 = c[1]; Value side7_114694 = c[2]; 
Value c2_114695 = add(TX(246), n3_114690); bool r_114696 = equal(side7_114694, TX(9)); double ly2_114697 = ((-229.0) + ((19.0 + (42.0 * num(i_114693))) * 1.875)); double ex_114698 = (r_114696 ? 330.0 : 0.0); double bend3_114699 = (r_114696 ? (312.0 - (num((less(i_114693, Value(3.0), 1) ? Value((7.0 - num(i_114693))) : i_114693)) * 5.0)) : (18.0 + (num((less(i_114693, Value(3.0), 1) ? Value((7.0 - num(i_114693))) : i_114693)) * 5.0)));
return glue({TX(19007), Value(ex_114698), TX(1), Value(ly2_114697), TX(231), Value(bend3_114699), TX(1), Value(ly2_114697), TX(231), x_114691, TX(1), y_114692, TX(19008), x_114691, TX(19009), y_114692, TX(19010)});
}
// onHands 181735
Value w22300(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286434[] = {TX(19034), TX(19035), listed({listed({Value(0.0), TX(19036)}), listed({Value(1.0), TX(19037)}), listed({Value(3.0), TX(19038)}), listed({Value(2.0), TX(19039)})}), get(get(G.S36_6039, NM(2427), SITE(190756)), NM(1023), SITE(190757)), ({ Value t286435 = listed({TX(2), TX(19040), TX(19041), TX(19042)}); element(t286435, get(get(G.S36_6039, NM(2427), SITE(190758)), NM(1023), SITE(190759))); })}; call(G.ask_6264, undefined, t286434, uint32_t(5)); }), (equal(get(get(G.S36_6039, NM(2427), SITE(190762)), NM(1023), SITE(190763)), Value(2.0)) ? ({ const Value t286436[] = {TX(19043), TX(19044), listed({TX(19045), TX(19046)}), get(get(G.S36_6039, NM(2427), SITE(190760)), NM(2428), SITE(190761)), TX(19047)}; call(G.ask_6264, undefined, t286436, uint32_t(5)); }) : TX(2)), ({ const Value t286437[] = {TX(19048), TX(2759), listed({TX(19049), TX(18867), TX(19050)}), get(get(G.S36_6039, NM(2427), SITE(190764)), NM(198), SITE(190765))}; call(G.ask_6264, undefined, t286437, uint32_t(4)); }), ({ const Value t286438[] = {TX(19051), TX(19052), listed({TX(19053), TX(18867), TX(19054)}), get(get(G.S36_6039, NM(2427), SITE(190766)), NM(326), SITE(190767)), TX(19055)}; call(G.ask_6264, undefined, t286438, uint32_t(5)); }), ({ const Value t286439[] = {TX(19056), TX(19057), listed({listed({Value(1.0), TX(19058)}), listed({Value(0.0), TX(19059)})}), get(get(G.S36_6039, NM(2427), SITE(190768)), NM(1483), SITE(190769)), TX(19060)}; call(G.ask_6264, undefined, t286439, uint32_t(5)); }), ({ const Value t286440[] = {TX(19061), TX(19062), listed({TX(19063), TX(19064)}), get(get(G.S36_6039, NM(2396), SITE(190770)), NM(942), SITE(190771)), element(({ const Value t286441 = G.RULES_4408; ({ const Value t286442[] = {Value(function(w22301, "", 1, {}, 2))}; invoke(t286441, NM(381), SITE(190772), t286442, uint32_t(1)); }); }), 4.0)}; call(G.ask_6264, undefined, t286440, uint32_t(5)); })});
}
// worth2 181937
Value w22364(const Call& c) { (void)c;     Value i_114775 = c[0]; 
return Value((!equal(get(get(i_114775, NM(80), SITE(191039)), NM(78), SITE(191040)), TX(1069)) ? num(get(i_114775, NM(527), SITE(191035))) : (less(get(i_114775, NM(527), SITE(191038)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t286792 = Value(Jpow(2.0, num(get(i_114775, NM(527), SITE(191036))))); ({ const Value t286793[] = {Value(3.0)}; invoke(t286792, NM(195), SITE(191037), t286793, uint32_t(1)); }); })))));
}
// function 182520
Value w22447(const Call& c) { (void)c;     Value e_114848 = c[0]; 
return ({ const Value t287246 = e_114848; ({ const Value t287247[] = {TX(19208)}; invoke(t287246, NM(2429), SITE(191410), t287247, uint32_t(1)); }); });
}
// seen 182551
Value w22462(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t287301; t287301 = ({ const Value t287302 = get(G.rum_6355, NM(3636), SITE(191444)); if (t287302.none()) goto L287300; ({ const Value t287303[] = {TX(4694)}; invoke(t287302, NM(2655), SITE(191445), t287303, uint32_t(1)); }); }); L287300: t287301; });
}
 catch (Thrown& t287299) { (void)t287299; 
} }
(void)f6436();
if (equal(G.sheet9_6243, TX(18806))) {
(void)f6419(G.sheet9_6243, Value(true));
}
if (!truthy(get(G.pad2_6356, NM(132), SITE(191446)))) {
(void)({ const Value t287304[] = {null}; call(G.point_6346, undefined, t287304, uint32_t(1)); });
}
return undefined;
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f186, "waterface.js:8 at15"},
{(const void*)w400, "road.js:26 function"},
{(const void*)w454, "road.js:199 function"},
{(const void*)w478, "road.js:220 sky"},
{(const void*)w522, "carforms.js:384 function"},
{(const void*)w551, "carpipes.js:24 function"},
{(const void*)w718, "roadcars.js:115 carried2"},
{(const void*)w803, "figure.js:205 foil"},
{(const void*)w812, "figure.js:207 melon"},
{(const void*)w814, "figure.js:207 corn"},
{(const void*)w927, "fauna.js:216 function"},
{(const void*)f972, "wildkin.js:118 run9"},
{(const void*)f982, "nature.js:8 natural"},
{(const void*)w1027, "stationroom.js:89 function"},
{(const void*)w1118, "restplace.js:43 function"},
{(const void*)g1225, "stationlocal.js:93 function"}, {(const void*)w1225, "stationlocal.js:93 function"},
{(const void*)w1270, "stationlocal.js:124 function"},
{(const void*)f1584, "stationmoonrest.js:13 O2"},
{(const void*)g1596, "stationmoonrest.js:30 function"}, {(const void*)w1596, "stationmoonrest.js:30 function"},
{(const void*)w1618, "stationmoonrest.js:40 function"},
{(const void*)g1636, "stationplays.js:27 smoker"}, {(const void*)w1636, "stationplays.js:27 smoker"},
{(const void*)g1667, "stationmoon.js:18 function"}, {(const void*)w1667, "stationmoon.js:18 function"},
{(const void*)w1674, "stationmoon.js:20 function"},
{(const void*)g1690, "stationmoon.js:29 function"}, {(const void*)w1690, "stationmoon.js:29 function"},
{(const void*)w1860, "weatherview.js:22 function"},
{(const void*)f1916, "groundwork.js:8 groundwork"},
{(const void*)w1985, "roadpaint.js:69 function"},
{(const void*)f1996, "roadpaint.js:75 filled3"},
{(const void*)f2025, "roadpaint.js:89 zw"}, {(const void*)w2025, "roadpaint.js:89 zw"},
{(const void*)w2058, "light.js:127 function"},
{(const void*)f2212, "roadview.js:524 footLow"},
{(const void*)w2354, "roadview.js:822 function"},
{(const void*)f2358, "roadview.js:824 top3"},
{(const void*)f2367, "roadview.js:192 toSun"},
{(const void*)w2412, "roadview.js:295 function"},
{(const void*)f2469, "roadview.js:771 X"},
{(const void*)f2520, "alpsland.js:50 h4"},
{(const void*)w2663, "nevadaland.js:140 function"},
{(const void*)f2686, "nevadaland.js:181 suburbWall"},
{(const void*)w2744, "africahouses.js:15 rondavel"},
{(const void*)f2763, "africalittles.js:20 bicycle"},
{(const void*)f2790, "africaview.js:106 water2"},
{(const void*)f2937, "asiaplaces.js:51 mat5"}, {(const void*)w2937, "asiaplaces.js:51 mat5"},
{(const void*)f3006, "africaplaces.js:76 mat5"}, {(const void*)w3006, "africaplaces.js:76 mat5"},
{(const void*)w3044, "floridaview.js:81 function"},
{(const void*)f3075, "floridaview.js:317 run9"},
{(const void*)w3151, "moonlock.js:40 function"},
{(const void*)f3171, "moonlock.js:82 lockWord"}, {(const void*)w3171, "moonlock.js:82 lockWord"},
{(const void*)w3268, "mooncity.js:115 function"},
{(const void*)f3296, "mooncity.js:142 t"},
{(const void*)f3306, "mooncity.js:151 rock3"},
{(const void*)f3308, "mooncity.js:164 gems"},
{(const void*)f3332, "mooncity.js:188 r"},
{(const void*)f3363, "mooncity.js:231 r"},
{(const void*)w3385, "moonsky.js:11 before"},
{(const void*)f3405, "moonsky.js:64 squeeze2"},
{(const void*)f3413, "moonsky.js:87 r"},
{(const void*)f3417, "moonlockview.js:51 live"},
{(const void*)f3435, "moonlockview.js:95 kerb"},
{(const void*)f3478, "dreamview.js:36 span7"},
{(const void*)f3503, "dreamview.js:100 rocket"},
{(const void*)w3578, "japantokyo.js:58 function"},
{(const void*)w3618, "japantokyo.js:138 function"},
{(const void*)w3792, "japanview.js:11 function"},
{(const void*)f3806, "coarse.js:27 slopes"},
{(const void*)w3846, "gorge.js:16 tri2"},
{(const void*)w3880, "gorge.js:81 function"},
{(const void*)w3974, "earth.js:85 function"},
{(const void*)f4125, "fans.js:50 x"},
{(const void*)f4136, "sites.js:311 skin2"},
{(const void*)w4331, "form3.js:158 function"},
{(const void*)w4378, "form3.js:172 function"},
{(const void*)w4423, "houses.js:23 at"},
{(const void*)f4502, "meet.js:7 meet"}, {(const void*)w4502, "meet.js:7 meet"},
{(const void*)f4643, "wetland.js:10 has10"},
{(const void*)w4849, "solid.js:102 function"},
{(const void*)w4879, "solid.js:138 function"},
{(const void*)w4893, "solid.js:152 function"},
{(const void*)f4912, "traffic.js:32 eye2"},
{(const void*)w4918, "traffic.js:50 function"},
{(const void*)w4926, "traffic.js:151 rear"},
{(const void*)w4999, "moonview.js:38 function"},
{(const void*)w5115, "garage.js:12 function"},
{(const void*)w5120, "ground.js:29 function"},
{(const void*)f5139, "radio.js:21 programme"},
{(const void*)f5162, "builder.js:12 builder"},
{(const void*)w5175, "builder.js:31 function"},
{(const void*)f5221, "builder.js:15 other2"},
{(const void*)f5232, "builder.js:20 bodily"}, {(const void*)w5232, "builder.js:20 bodily"},
{(const void*)w5304, "story.js:574 function"},
{(const void*)f5367, "career.js:357 atThePump"},
{(const void*)f5379, "career.js:367 out8"},
{(const void*)w5524, "career.js:887 function"},
{(const void*)f5599, "shoprudy.js:10 put7"},
{(const void*)f5644, "shoprudy.js:48 bury"},
{(const void*)w5656, "shopcar.js:48 function"},
{(const void*)w5672, "shopmarta.js:21 function"},
{(const void*)w5966, "shopshed.js:171 at"},
{(const void*)w5971, "shopshed.js:184 view"},
{(const void*)w5976, "shopshed.js:191 view"},
{(const void*)w6110, "shoppaint.js:47 function"},
{(const void*)f6130, "shopacts.js:34 brakes"}, {(const void*)w6130, "shopacts.js:34 brakes"},
{(const void*)w6186, "shopacts.js:105 function"},
{(const void*)w6255, "shopdeal.js:77 function"},
{(const void*)w6330, "shopfilm.js:51 function"},
{(const void*)f6374, "main.js:58 applyCar"}, {(const void*)w6374, "main.js:58 applyCar"},
{(const void*)w6440, "main.js:571 function"},
{(const void*)f6455, "main.js:713 greetings"},
{(const void*)w6478, "clocks.js:1 chief"},
{(const void*)f6529, "draw.js:95 a2"},
{(const void*)w6621, "draw.js:269 function"},
{(const void*)w6965, "dials.js:161 back"},
{(const void*)w7119, "dials.js:445 pos"},
{(const void*)w7136, "dials.js:464 function"},
{(const void*)f7173, "dials.js:589 put7"},
{(const void*)w7195, "clocks.js:20 v"},
{(const void*)w7279, "clocks.js:244 function"},
{(const void*)w7364, "beat.js:9 constructor"},
{(const void*)w7405, "roadshape.js:39 wantOf"},
{(const void*)w7417, "motion.js:30 soften"},
{(const void*)w7468, "peoples.js:19 za"},
{(const void*)w7527, "many.js:26 function"},
{(const void*)w7575, "form.js:45 restore"},
{(const void*)w7643, "germanyview.js:88 over"},
{(const void*)w7644, "germanyview.js:88 function"},
{(const void*)w7730, "germanydom.js:61 domview"},
{(const void*)w7739, "germanydom.js:80 shopstreet"},
{(const void*)w7791, "pumproofs.js:40 function"},
{(const void*)w7836, "germanystation.js:70 shop"},
{(const void*)w7900, "alpsview.js:67 function"},
{(const void*)w7980, "germanysights.js:6 cooling"},
{(const void*)w8055, "germanysights.js:152 function"},
{(const void*)w8201, "germanylittles.js:45 whitegate"},
{(const void*)w8212, "germanylittles.js:67 storknest"},
{(const void*)w8344, "carforms.js:378 formsOf"},
{(const void*)w8377, "paint.js:94 paintOf"},
{(const void*)w8422, "carart.js:1312 function"},
{(const void*)w8455, "carart.js:1340 function"},
{(const void*)w8530, "roadhorn.js:66 soon2"},
{(const void*)f8571, "roadfast.js:57 hold4"},
{(const void*)w8648, "roadsolid.js:50 lean"},
{(const void*)w8649, "roadsolid.js:52 function"},
{(const void*)w8681, "roadroom.js:62 function"},
{(const void*)w8727, "roadhand.js:95 way_"},
{(const void*)w8739, "roadround.js:8 fresh"},
{(const void*)w8821, "traffic.js:236 down"},
{(const void*)w8858, "figure.js:35 engine"},
{(const void*)w8874, "figure.js:52 pee"},
{(const void*)w8906, "figure.js:84 head"},
{(const void*)w8926, "figure.js:104 golf"},
{(const void*)w8978, "fauna.js:114 seedOf"},
{(const void*)w8988, "wildkin.js:8 trace2"},
{(const void*)w9016, "roadbeasts.js:40 veil"},
{(const void*)w9086, "roadyard.js:58 constructor"},
{(const void*)w9094, "moonsuit.js:6 q"},
{(const void*)w9162, "stationkinds.js:97 bait"},
{(const void*)w9294, "stationwild.js:5 group3"},
{(const void*)g9351, "stationplays.js:95 function"}, {(const void*)w9351, "stationplays.js:95 function"},
{(const void*)w9437, "stationlife.js:50 look"},
{(const void*)w9485, "stationlife.js:108 snd"},
{(const void*)w9546, "stationlife.js:186 function"},
{(const void*)w9569, "stationlife.js:217 indoors"},
{(const void*)w9598, "stationlife.js:248 function"},
{(const void*)w9626, "stationlife.js:263 ball"},
{(const void*)w9665, "roadsky.js:32 rnd"},
{(const void*)w9729, "shopwrecks.js:1 ridge"},
{(const void*)w9730, "shopwrecks.js:1 sack"},
{(const void*)w9827, "roadage.js:78 function"},
{(const void*)w10119, "wild.js:112 breath"},
{(const void*)w10234, "shopthings.js:35 shade"},
{(const void*)w10434, "light.js:47 function"},
{(const void*)w10550, "alpssights.js:12 palm2"},
{(const void*)w10644, "alpsvillage.js:53 function"},
{(const void*)w10773, "alpslittles.js:47 flagthrower"},
{(const void*)w10833, "nevadaview.js:7 P24"},
{(const void*)w10888, "nevadaview.js:160 function"},
{(const void*)w10974, "nevadaview.js:296 function"},
{(const void*)w11082, "nevadaregions.js:17 species"},
{(const void*)w11122, "nevadasights.js:5 wintry"},
{(const void*)w11139, "nevadasights.js:22 function"},
{(const void*)w11229, "nevadasights.js:127 radarhill"},
{(const void*)w11231, "nevadasights.js:128 function"},
{(const void*)w11241, "nevadasights.js:135 function"},
{(const void*)w11254, "nevadasights.js:153 function"},
{(const void*)w11268, "nevadasights.js:163 function"},
{(const void*)w11274, "nevadalittles.js:11 shore3"},
{(const void*)w11317, "nevadalittles.js:63 function"},
{(const void*)w11336, "nevadalittles.js:90 goldcar"},
{(const void*)w11469, "nevadacity.js:95 function"},
{(const void*)w11529, "africaplants.js:22 maize"},
{(const void*)w11604, "africalittles.js:36 r"},
{(const void*)w11665, "africalittles.js:78 bakkie"},
{(const void*)w11717, "africaview.js:33 function"},
{(const void*)w11721, "africaview.js:36 nest"},
{(const void*)f11794, "stalls.js:16 lift6"},
{(const void*)w11807, "stalls.js:22 function"},
{(const void*)w12104, "asiaplaces.js:161 function"},
{(const void*)w12130, "asiaplaces.js:187 function"},
{(const void*)f12150, "asiaplaces.js:203 ring7"},
{(const void*)f12178, "asiaplaces.js:243 bunch"},
{(const void*)w12310, "africaplaces.js:233 woolmules"},
{(const void*)w12363, "africa.js:117 dry"},
{(const void*)w12428, "asiabazaar.js:53 function"},
{(const void*)w12517, "floridaview.js:17 swim"},
{(const void*)w12520, "floridaview.js:21 sabal"},
{(const void*)w12754, "floridaplaces.js:163 cigarworks"},
{(const void*)w12840, "floridaplaces.js:245 stiltcabin"},
{(const void*)w12857, "floridaplaces.js:268 paddleboards"},
{(const void*)w12891, "floridacity.js:9 function"},
{(const void*)w13105, "moontown.js:46 market"},
{(const void*)w13113, "moontown.js:56 swing"},
{(const void*)w13120, "moontown.js:62 clock"},
{(const void*)w13123, "moontown.js:65 crates"},
{(const void*)w13201, "mooncity.js:65 function"},
{(const void*)w13205, "mooncity.js:86 KIOSK"},
{(const void*)w13261, "moonlockview.js:13 seen"},
{(const void*)w13363, "moonrest.js:9 function"},
{(const void*)w13573, "japantokyo.js:117 pencil"},
{(const void*)w13704, "japanplaces.js:88 passhouse"},
{(const void*)w13803, "japanlittles.js:106 truckshow"},
{(const void*)w13865, "japancars.js:44 price"},
{(const void*)w13907, "japan.js:47 species"},
{(const void*)w13934, "track.js:27 at"},
{(const void*)w14024, "earth.js:11 light3"},
{(const void*)w14069, "roofs.js:53 function"},
{(const void*)f14082, "roofs.js:69 h4"},
{(const void*)w14140, "rails.js:49 bare"},
{(const void*)w14144, "rails.js:57 draw"},
{(const void*)w14184, "sites.js:22 at"},
{(const void*)w14277, "sites.js:143 bags"},
{(const void*)w14340, "sites.js:284 build"},
{(const void*)w14363, "stop.js:9 bay3"},
{(const void*)w14423, "moon.js:19 share7"},
{(const void*)w14452, "moon.js:51 function"},
{(const void*)w14491, "moon.js:89 function"},
{(const void*)f14513, "moon.js:111 at15"}, {(const void*)w14513, "moon.js:111 at15"},
{(const void*)f14555, "moon.js:139 o"}, {(const void*)w14555, "moon.js:139 o"},
{(const void*)w14818, "lines.js:14 free"},
{(const void*)w14951, "scene.js:185 function"},
{(const void*)w14962, "scene.js:193 W"},
{(const void*)f15005, "scene.js:225 made4"},
{(const void*)w15115, "scene.js:348 function"},
{(const void*)w15142, "scene.js:379 ashore"},
{(const void*)f15180, "scene.js:438 pt"},
{(const void*)w15237, "pen.js:28 l"},
{(const void*)w15250, "pen.js:40 function"},
{(const void*)w15295, "traffic.js:36 below4"},
{(const void*)w15315, "traffic.js:95 back"},
{(const void*)w15469, "traffic.js:390 pair2"},
{(const void*)w15590, "traffic.js:605 first"},
{(const void*)w15683, "eight.js:168 rear"},
{(const void*)w15715, "eight.js:517 rear"},
{(const void*)w15718, "eight.js:565 dash"},
{(const void*)w15781, "young.js:133 draw"},
{(const void*)w15847, "young.js:760 draw"},
{(const void*)w15877, "street.js:198 dash"},
{(const void*)w15914, "street.js:526 bonnet"},
{(const void*)w15920, "icons.js:4 hull5"},
{(const void*)f15961, "icons.js:309 p"},
{(const void*)w15988, "icons.js:615 front"},
{(const void*)w16106, "groupc.js:5 bulb"},
{(const void*)w16295, "maker.js:30 tell"},
{(const void*)w16335, "rules.js:43 stopWay"},
{(const void*)w16492, "fall.js:5 function"},
{(const void*)f16519, "rear.js:36 edge5"},
{(const void*)w16529, "hall.js:10 function"},
{(const void*)w16600, "view.js:92 function"},
{(const void*)w16654, "room.js:26 d"},
{(const void*)w16698, "young.js:15 door"},
{(const void*)w16765, "cars2.js:2 speaker4"},
{(const void*)w16807, "cab.js:42 constructor"},
{(const void*)w16939, "scene.js:284 skip"},
{(const void*)w16948, "scene.js:319 boxGoes"},
{(const void*)w16957, "scene.js:356 driver"},
{(const void*)w17086, "crash.js:104 function"},
{(const void*)w17090, "crash.js:116 card"},
{(const void*)w17151, "strip.js:23 function"},
{(const void*)w17173, "strip.js:88 said"},
{(const void*)w17261, "garage.js:51 function"},
{(const void*)w17309, "crowd.js:55 love"},
{(const void*)w17315, "crowd.js:67 function"},
{(const void*)w17335, "crowd.js:157 pulledUp"},
{(const void*)w17395, "crowd.js:282 function"},
{(const void*)w17699, "surround.js:100 function"},
{(const void*)w17710, "surround.js:112 function"},
{(const void*)w17799, "surround.js:210 function"},
{(const void*)w17804, "surround.js:216 function"},
{(const void*)w17861, "station.js:35 constructor"},
{(const void*)w17900, "station.js:117 tune"},
{(const void*)w17909, "station.js:127 function"},
{(const void*)w18096, "announcer.js:113 function"},
{(const void*)w18097, "announcer.js:114 function"},
{(const void*)w18196, "venue.js:37 place_"},
{(const void*)w18274, "venue.js:150 roam"},
{(const void*)f18476, "tour.js:253 need3"},
{(const void*)w18477, "tour.js:253 function"},
{(const void*)w18599, "pad.js:62 menu"},
{(const void*)w18649, "story.js:68 then"},
{(const void*)w18672, "story.js:109 log"},
{(const void*)w18705, "story.js:168 tease"},
{(const void*)w18801, "story.js:335 log"},
{(const void*)w18840, "story.js:402 then"},
{(const void*)w18897, "story.js:508 function"},
{(const void*)w18962, "career.js:189 plus"},
{(const void*)w18997, "career.js:243 function"},
{(const void*)w19155, "career.js:501 function"},
{(const void*)w19169, "career.js:530 show3"},
{(const void*)w19188, "career.js:555 haggle"},
{(const void*)w19259, "career.js:628 dial"},
{(const void*)w19538, "careerrun.js:78 fuel"},
{(const void*)w19558, "careerrun.js:114 function"},
{(const void*)w19678, "shopway.js:3 S15"},
{(const void*)w19743, "shopollie.js:5 on4"},
{(const void*)w19916, "shophome.js:1 rest"},
{(const void*)w19928, "shopdrive.js:1 extras"},
{(const void*)w19952, "shopdrive.js:60 function"},
{(const void*)w19958, "shopdrive.js:62 function"},
{(const void*)w19979, "shophome.js:5 rng5"},
{(const void*)w20004, "shophome.js:33 function"},
{(const void*)w20164, "shopshed.js:72 function"},
{(const void*)w20303, "shoplife.js:23 function"},
{(const void*)w20310, "shoplife.js:24 at"},
{(const void*)w20368, "shoplife.js:42 at"},
{(const void*)g20456, "shopsound.js:30 get"}, {(const void*)w20456, "shopsound.js:30 get"},
{(const void*)f20457, "shopsound.js:30 read6"},
{(const void*)g20464, "shopsound.js:32 some2"}, {(const void*)w20464, "shopsound.js:32 some2"},
{(const void*)w20552, "shop.js:83 hang"},
{(const void*)w20573, "shop.js:98 function"},
{(const void*)w20695, "shopdeal.js:107 play"},
{(const void*)w20701, "shopbig.js:8 trophy"},
{(const void*)w20752, "shopfilm.js:46 frame"},
{(const void*)w20784, "firstplaces.js:47 cloth3"},
{(const void*)w21146, "weekcard.js:95 function"},
{(const void*)w21170, "weekcard.js:113 function"},
{(const void*)w21184, "weekcard.js:123 live"},
{(const void*)w21226, "weekcard.js:147 function"},
{(const void*)w21311, "weekcard.js:213 draw"},
{(const void*)w21521, "storyart.js:143 pier"},
{(const void*)w21727, "storyart.js:243 constructor"},
{(const void*)w21836, "careerview.js:119 function"},
{(const void*)w21883, "careerview.js:176 function"},
{(const void*)w21892, "careerview.js:183 function"},
{(const void*)w21960, "careerview.js:252 function"},
{(const void*)w21992, "storyvoice.js:23 function"},
{(const void*)f22071, "main.js:223 slide4"},
{(const void*)w22116, "main.js:272 nightOf"},
{(const void*)w22151, "main.js:296 gearAuto"},
{(const void*)w22212, "main.js:360 flatWay"},
{(const void*)w22293, "main.js:414 padPart"},
{(const void*)w22300, "main.js:422 onHands"},
{(const void*)w22364, "main.js:470 worth2"},
{(const void*)w22447, "main.js:544 function"},
{(const void*)w22462, "main.js:551 seen"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
