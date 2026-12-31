#include "game.hpp"
// lampsFor 9578
double f24(Value w_7767, Value s2_7768) { Globals& G = *now_; 
Value n3_7769 = null;
for (Walk t240(({ const Value t241 = w_7767; ({ const Value t242[] = {Value((num(s2_7768) - 40.0)), add(s2_7768, Value(420.0)), TX(48)}; invoke(t241, NM(75), SITE(158), t242, uint32_t(3)); }); })); t240.next();) { Value t_7771 = t240.now();
if ((!truthy(n3_7769) || ({ Value t243 = get(n3_7769, NM(76), SITE(159)); less(t243, Value((num(s2_7768) - 15.0)), 0); }))) {
(void)(n3_7769 = t_7771);
}
}
Value c2_7770 = (truthy(({ const Value t246 = ({ const Value t244 = n3_7769; !truthy(t244) ? t244 : Value(!truthy(get(n3_7769, NM(77), SITE(160)))); }); !truthy(t246) ? t246 : Value(!truthy(({ const Value t245[] = {n3_7769}; call(G.warm_323, undefined, t245, uint32_t(1)); }))); })) ? G.COOL_321 : G.WARM2_320);
{ double i_7772 = 0.0;
for (; (i_7772 < 3.0); (i_7772 = (i_7772 + 1.0))) {
(void)({ Value t249 = G.LAMPS_322; double t250 = i_7772; ({ const Value t248 = element(c2_7770, i_7772); put(t249, Value(t250), t248); t248; }); });
} }
return (equal(c2_7770, G.COOL_321) ? 1.0 : 0.0);
}
// metroAt 10234
Value f68(Value a2_8055, Value b_8056, Value k_8057, Value time_8058) { Globals& G = *now_; 
double T5_8059 = 118.0; double u_8060 = Jmod((Jmod(num(add(time_8058, Value((num(k_8057) * 53.0)))), T5_8059) + T5_8059), T5_8059); double dir_8061 = (truthy(k_8057) ? (-1.0) : 1.0); double full_8062 = ({ Value t670 = get(G.METRO_403, NM(192), SITE(542)); (num(t670) * num(get(G.METRO_403, NM(193), SITE(543)))); }); double p_8063 = ({ double t673 = (num(({ const Value t671[] = {Value(u_8060), Value(0.0), Value(40.0)}; call(G.ease_259, undefined, t671, uint32_t(3)); })) * 0.5); (t673 + (num(({ const Value t672[] = {Value(u_8060), Value(62.0), Value(104.0)}; call(G.ease_259, undefined, t672, uint32_t(3)); })) * 0.5)); }); double way3_8064 = (p_8063 * ((num(b_8056) - num(a2_8055)) + full_8062));
return ((u_8060 > 106.0) ? null : made(SHAPE(14), {Value(dir_8061), Value(((dir_8061 > 0.0) ? (num(add(add(a2_8055, Value(20.0)), Value(way3_8064))) - full_8062) : ((num(b_8056) - 20.0) - way3_8064))), (truthy(k_8057) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// bezierCurveTo 11023
Value w127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1]; Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8500 = c[0]; Value b_8501 = c[1]; Value d_8502 = c[2]; Value e_8503 = c[3]; Value x_8504 = c[4]; Value y_8505 = c[5]; 
Value o_8506 = ({ Value t1248; t1248 = ({ const Value t1249 = cur_8435->v; if (t1249.none()) goto L1247; element(t1249, (num(lengthOf(cur_8435->v, SITE(859))) - 1.0)); }); L1247: t1248; });
if (truthy(o_8506)) {
{
Value m3_8507 = f115(self, a2_8500, b_8501, M7_8433); Value q2_8508 = f115(self, d_8502, e_8503, M7_8433); Value z_8509 = f115(self, x_8504, y_8505, M7_8433);
if (({ Value t1250 = lengthOf(cur_8435->v, SITE(860)); less(t1250, Value(G.MOST3_445), 0); })) {
for (Walk t1251(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1251.next();) { Value t_8510 = t1251.now();
(void)({ const Value t1252 = cur_8435->v; ({ const Value t1253[] = {({ const Value t1254 = listed({Value(0.0), Value(1.0)}); ({ const Value t1255[] = {Value(function(w128, "", 1, {t_8510, o_8506, m3_8507, q2_8508, z_8509}, 2))}; invoke(t1254, NM(16), SITE(861), t1255, uint32_t(1)); }); })}; invoke(t1252, NM(2), SITE(862), t1253, uint32_t(1)); }); });
}
} else {
(void)({ const double t1256 = 1.0; set(cur_8435->v, NM(249), Value(t1256), SITE(863)); t1256; });
}
(void)({ const double t1257 = 1.0; set(cur_8435->v, NM(15), Value(t1257), SITE(864)); t1257; });
}
} else {
(void)f116(self, x_8504, y_8505, Value(1.0), cur_8435, subs_8434, M7_8433);
}
(void)({ const Value t1258 = get(own9_8432, NM(244), SITE(865)); ({ const Value t1259[] = {self, a2_8500, b_8501, d_8502, e_8503, x_8504, y_8505}; invoke(t1258, NM(237), SITE(866), t1259, uint32_t(7)); }); });
return undefined;
}
// function 11066
Value w135(const Call& c) { (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_8544 = c[0]; Value y_8545 = c[1]; Value r_8546 = c[2]; Value s2_8547 = c[3]; Value t_8548 = c[4]; Value a2_8549 = c[5]; Value b_8550 = c[6]; Value q2_8551 = c[7]; 
double d_8552 = (num(b_8550) - num(a2_8549));
if (truthy(({ const Value t1304 = q2_8551; !truthy(t1304) ? t1304 : Value((d_8552 > 0.0)); }))) {
(void)(d_8552 = (d_8552 - (2.0 * M_PI)));
}
if ((!truthy(q2_8551) && (d_8552 < 0.0))) {
(void)(d_8552 = (d_8552 + (2.0 * M_PI)));
}
if ((std::fabs(d_8552) > (2.0 * M_PI))) {
(void)(d_8552 = (2.0 * M_PI));
}
double N8_8553 = Jmax(3.0, std::ceil((std::fabs(d_8552) / 0.5))); double ct_8554 = std::cos(num(t_8548)); double st4_8555 = std::sin(num(t_8548));
if (!truthy(cur_8435->v)) {
(void)({ const Value t1305 = subs_8434->v; ({ const Value t1306[] = {(cur_8435->v = Value(array()))}; invoke(t1305, NM(2), SITE(891), t1306, uint32_t(1)); }); });
}
{ double i_8556 = 0.0;
for (; (i_8556 <= N8_8553); (i_8556 = (i_8556 + 1.0))) {
{
Value e_8557 = add(a2_8549, Value((({ double t1308 = d_8552; (t1308 * i_8556); }) / N8_8553))); double u_8558 = (num(r_8546) * std::cos(num(e_8557))); double v_8559 = (num(s2_8547) * std::sin(num(e_8557)));
(void)({ double t1309 = (num(add(x_8544, Value((u_8558 * ct_8554)))) - (v_8559 * st4_8555)); f116(self, Value(t1309), add(add(y_8545, Value((u_8558 * st4_8555))), Value((v_8559 * ct_8554))), Value(1.0), cur_8435, subs_8434, M7_8433); });
}
} }
if ((less(r_8546, Value(0.0), 1) && (std::fabs(d_8552) > 6.2))) {
(void)({ const double t1310 = 1.0; set(cur_8435->v, NM(262), Value(t1310), SITE(892)); t1310; });
}
return undefined;
}
// has10 12828
bool f216(double i_9284, Value N8_9269, Value land2_9275, Value i0_9268, Value dx_9271, Value world_9276) { 
return ((less(Value(i_9284), N8_9269, 0) && less(({ const Value t2653 = land2_9275; ({ const Value t2654[] = {Value((num(add(i0_9268, Value(i_9284))) * num(dx_9271)))}; invoke(t2653, NM(64), SITE(1760), t2654, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2655 = world_9276; ({ const Value t2656[] = {Value((num(add(i0_9268, Value(i_9284))) * num(dx_9271))), Value(function(w217, "", 1, {}, 2))}; invoke(t2655, NM(329), SITE(1761), t2656, uint32_t(2)); }); }), Value(0.85), 1));
}
// y 12863
double f221(double a2_9322, Value T5_9301, Value X_9307, Value d_9317, Value m3_9306) { 
return ({ Value t2778 = element(({ const Value t2776 = T5_9301; ({ const Value t2777[] = {add(X_9307, Value(a2_9322))}; invoke(t2776, NM(54), SITE(1826), t2777, uint32_t(1)); }); }), 1.0); (num(t2778) - ((num(d_9317) * 0.3) * num(m3_9306))); });
}
// function 13475
Value w241(const Call& c) { (void)c;     Value v_9463 = c[0]; 
return Value((num(v_9463) * 0.88));
}
// gab 18208
Value f298(double a2_9917, double w2_9918, double H6_9919, double R5_9920, Value wall5_9921, Value roof5_9922, Value walls2_9895, Value dim15_9889, Value css12_9882, Value mixc17_9883, Value K_9876, Value o_9880, Value L3_9884, Value c2_9881, Value X_9891, Value Yb_9892, Value x_9877, Value m3_9879, Value y_9878) { 
(void)({ const Value t4137 = walls2_9895; ({ const Value t4138[] = {listed({Value(a2_9917), Value(w2_9918), Value(H6_9919), Value(R5_9920)})}; invoke(t4137, NM(2), SITE(2650), t4138, uint32_t(1)); }); });
(void)({ Value t4139 = listed({listed({Value(a2_9917), Value(0.0)}), listed({Value(a2_9917), Value(H6_9919)}), listed({Value((a2_9917 + (w2_9918 / 2.0))), Value((H6_9919 + R5_9920))}), listed({Value((a2_9917 + w2_9918)), Value(H6_9919)}), listed({Value((a2_9917 + w2_9918)), Value(0.0)})}); f296(t4139, f292(wall5_9921, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
(void)({ Value t4140 = listed({listed({Value((a2_9917 - 0.5)), Value((H6_9919 - 0.4))}), listed({Value((a2_9917 + (w2_9918 / 2.0))), Value(((H6_9919 + R5_9920) + 0.5))}), listed({Value(((a2_9917 + w2_9918) + 0.5)), Value((H6_9919 - 0.4))}), listed({Value((a2_9917 + (w2_9918 / 2.0))), Value(((H6_9919 + R5_9920) - 0.8))})}); f296(t4140, f293(roof5_9922, K_9876, dim15_9889, css12_9882, mixc17_9883, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
return undefined;
}
// road 20333
Value f322(Value seed2_10105_p, Value opt_10106) { Globals& G = *now_; if (missing(seed2_10105_p)) seed2_10105_p = Value(1.0); Box* seed2_10105 = box(seed2_10105_p); if (missing(opt_10106)) opt_10106 = Value(object()); 
Box* land2_10107 = box();
Box* REG_10108 = box();
Box* JOURNEYS_10109 = box();
Box* NAMES14_10110 = box();
Box* day0_10113 = box();
Box* journeys9_10115 = box();
Box* levels_10116 = box();
Box* chapters_10117 = box();
Box* N8_10123 = box();
Box* wished_10129 = box();
Box* owners_10132 = box();
Box* here3_10145 = box();
Box* find2_10146 = box();
Box* EDGE6_10149 = box();
Box* blend4_10150 = box();
Box* of3_10160 = box();
Box* sky2_10161 = box();
Box* windAt_10164 = box();
Box* self2_10172 = box();
Box* build9_10141 = box();
build9_10141->v = Value(function(w323, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(NAMES14_10110), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(levels_10116), 0), Value(reinterpret_cast<uint64_t>(wished_10129), 0), Value(reinterpret_cast<uint64_t>(owners_10132), 0)}, 0));
Value at15_10166 = Value(function(w392, "at15", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(sky2_10161), 0), Value(reinterpret_cast<uint64_t>(windAt_10164), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(self2_10172), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(of3_10160), 0), Value(reinterpret_cast<uint64_t>(day0_10113), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(blend4_10150), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0)}, 0));
(void)(seed2_10105->v = Value(double(i32(std::floor(num(seed2_10105->v))) | i32(0.0))));
land2_10107->v = ({ const Value t4541 = get(opt_10106, NM(79), SITE(2901)); truthy(t4541) ? t4541 : G.europe_796; }); REG_10108->v = get(land2_10107->v, NM(419), SITE(2902)); JOURNEYS_10109->v = get(land2_10107->v, NM(420), SITE(2903)); NAMES14_10110->v = get(land2_10107->v, NM(414), SITE(2904));
(void)({ const Value t4542[] = {land2_10107->v}; call(G.known_281, undefined, t4542, uint32_t(1)); });
double lat2_10112 = ({ Value t4545 = ({ const Value t4544 = ({ const Value t4543 = get(opt_10106, NM(421), SITE(2905)); !t4543.none() ? t4543 : get(land2_10107->v, NM(421), SITE(2906)); }); !t4544.none() ? t4544 : Value(47.0); }); (num(t4545) * G.RAD2_799); }); day0_10113->v = ({ const Value t4546 = get(opt_10106, NM(293), SITE(2907)); !t4546.none() ? t4546 : Value(285.0); }); Value year_10114 = ({ const Value t4547 = get(opt_10106, NM(422), SITE(2908)); !t4547.none() ? t4547 : Value(2026.0); });
journeys9_10115->v = construct(global(NM(423), SITE(2909)), nullptr, uint32_t(0)); levels_10116->v = construct(global(NM(423), SITE(2910)), nullptr, uint32_t(0)); chapters_10117->v = construct(global(NM(423), SITE(2911)), nullptr, uint32_t(0));




N8_10123->v = Value(16.0);


wished_10129->v = Value(function(w409, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0)}, 2));


owners_10132->v = construct(global(NM(423), SITE(2912)), nullptr, uint32_t(0));






here3_10145->v = null;
find2_10146->v = Value(function(w436, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));

Value height_10148 = Value(function(w438, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
EDGE6_10149->v = Value(2500.0);
blend4_10150->v = Value(function(w439, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));

Value across3_10153 = Value(function(w442, "across3", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2));
Value tops2_10154 = Value(function(w443, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
Value laneEnds_10155 = Value(function(w444, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2));
Value regionOf_10156 = Value(function(w447, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
Value made4_10157 = Value(function(w448, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
Value lanes2_10158 = Value(function(w449, "lanes2", 1, {across3_10153, Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2));
Value blind_10159 = Value(function(w450, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
of3_10160->v = Value(function(w451, "of3", 2, {Value(reinterpret_cast<uint64_t>(blend4_10150), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
sky2_10161->v = Value(function(w452, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(of3_10160), 0), Value(reinterpret_cast<uint64_t>(day0_10113), 0), Value(reinterpret_cast<uint64_t>(blend4_10150), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));


windAt_10164->v = Value(function(w461, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of3_10160), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(blend4_10150), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));

Value step4_10167 = Value(function(w464, "step4", 1, {at15_10166, Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(sky2_10161), 0), Value(reinterpret_cast<uint64_t>(windAt_10164), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(self2_10172), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(of3_10160), 0), Value(reinterpret_cast<uint64_t>(day0_10113), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(blend4_10150), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0)}, 2));

Value list5_10169 = Value(function(w466, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
Value ahead3_10170 = Value(function(w469, "ahead3", 2, {list5_10169, Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
Value profile2_10171 = Value(function(w471, "profile2", 3, {height_10148, Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
self2_10172->v = made(SHAPE(49), {seed2_10105->v, land2_10107->v, Value(lat2_10112), day0_10113->v, year_10114, at15_10166, step4_10167, height_10148, list5_10169, ahead3_10170, profile2_10171, blend4_10150->v, lanes2_10158, of3_10160->v, find2_10146->v, Value(function(w472, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0)}, 2)), across3_10153, blind_10159, tops2_10154, made4_10157, laneEnds_10155, regionOf_10156, Value(function(w473, "z", 2, {across3_10153, Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2)), Value(function(w474, "lanesEach", 1, {across3_10153, Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2)), Value(function(w475, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2)), windAt_10164->v, sky2_10161->v, Value(function(w477, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2)), Value(function(w478, "sky", 1, {year_10114, Value(reinterpret_cast<uint64_t>(day0_10113), 0), Value(lat2_10112)}, 2))});
return self2_10172->v;
}
// lights3 20774
Value f390(Value out10_10497, Value put7_10498, Box* seed2_10105) { Globals& G = *now_; 
Value L3_10499 = get(out10_10497, NM(192), SITE(3345)); Value gap3_10500 = get(get(out10_10497, NM(121), SITE(3346)), NM(73), SITE(3347));
{ Box* x_10501 = box(Value((500.0 + (num(gap3_10500) * (0.3 + (0.5 * num(({ const Value t5270[] = {seed2_10105->v, Value(981.0), get(out10_10497, NM(50), SITE(3348))}; call(G.hash_260, undefined, t5270, uint32_t(3)); })))))))); double k_10502 = 0.0;
for (bool t5269 = false;; t5269 = true) { if (t5269) { x_10501 = box(x_10501->v); (k_10502 = (k_10502 + 1.0));
 } if (!({ Value t5271 = x_10501->v; less(t5271, Value((num(L3_10499) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t5272 = get(out10_10497, NM(467), SITE(3349)); ({ const Value t5273[] = {Value(function(w391, "", 1, {Value(reinterpret_cast<uint64_t>(x_10501), 0)}, 2))}; invoke(t5272, NM(56), SITE(3350), t5273, uint32_t(1)); }); }))) {
{
double long4_10504 = (62.0 + (24.0 * num(({ const Value t5274[] = {seed2_10105->v, Value(982.0), get(out10_10497, NM(50), SITE(3351))}; call(G.hash_260, undefined, t5274, uint32_t(3)); })))); double v_10505 = (num(({ const Value t5275 = get(get(out10_10497, NM(121), SITE(3352)), NM(512), SITE(3353)); truthy(t5275) ? t5275 : Value(13.0); })) * 0.95);
(void)({ const Value t5276[] = {TX(230), x_10501->v, made(SHAPE(68), {Value(k_10502), Value(long4_10504), Value((0.52 + (0.12 * num(({ const Value t5277[] = {seed2_10105->v, Value(983.0), get(out10_10497, NM(50), SITE(3354)), Value(k_10502)}; call(G.hash_260, undefined, t5277, uint32_t(4)); }))))), Value(({ double t5279 = (num(x_10501->v) / v_10505); (t5279 + (6.0 * (num(({ const Value t5278[] = {seed2_10105->v, Value(984.0), get(out10_10497, NM(50), SITE(3355)), Value(k_10502)}; call(G.hash_260, undefined, t5278, uint32_t(4)); })) - 0.5))); }))})}; call(put7_10498, undefined, t5276, uint32_t(3)); });
}
}
(void)(x_10501->v = ({ Value t5281 = x_10501->v; add(t5281, Value((num(gap3_10500) * (0.7 + (0.6 * num(({ const Value t5280[] = {seed2_10105->v, Value(985.0), get(out10_10497, NM(50), SITE(3356)), Value(k_10502)}; call(G.hash_260, undefined, t5280, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// laneEnds 20854
Value f444(Value a2_10664, Value b_10665, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141, Box* land2_10107, Box* REG_10108) { 
Value out10_10666 = Value(array());
Box* c2_10667 = box(f436(a2_10664, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141));
{ double n3_10668 = 0.0;
for (; truthy(({ const bool t5519 = (n3_10668 < 9.0); !t5519 ? Value(t5519) : c2_10667->v; })); (n3_10668 = (n3_10668 + 1.0))) {
{
Value l_10669 = ({ const Value t5521 = c2_10667->v; Value t5520 = get(t5521, NM(533), SITE(3573)); if (!truthy(t5520)) { t5520 = ({ const Value t5522 = Value(function(w445, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10667), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2)); call(t5522, undefined, nullptr, uint32_t(0)); }); set(t5521, NM(533), t5520, SITE(3574)); } t5520; });
for (Walk t5523(l_10669); t5523.next();) { Value q2_10679 = t5523.now();
if ((less(get(q2_10679, NM(78), SITE(3575)), a2_10664, 3) && less(get(q2_10679, NM(78), SITE(3576)), b_10665, 2))) {
(void)({ const Value t5524 = out10_10666; ({ const Value t5525[] = {q2_10679}; invoke(t5524, NM(2), SITE(3577), t5525, uint32_t(1)); }); });
}
}
if (less(get(c2_10667->v, NM(76), SITE(3578)), b_10665, 3)) {
break;
}
(void)(c2_10667->v = f436(add(get(c2_10667->v, NM(76), SITE(3579)), Value(1.0)), here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141));
}
} }
return out10_10666;
}
Value w444(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f444(c[0], c[1], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108)); }
// bow 25749
Value f562(Value p_11598, Value a2_11599, Value b_11600) { 
double t_11601 = (4.0 * std::atan(num(get(b_11600, NM(127), SITE(4398))))); double d_11602 = ({ double t6990 = ({ Value t6988 = get(b_11600, NM(7), SITE(4399)); (num(t6988) - num(get(a2_11599, NM(7), SITE(4400)))); }); Jhypot(t6990, ({ Value t6989 = get(b_11600, NM(8), SITE(4401)); (num(t6989) - num(get(a2_11599, NM(8), SITE(4402)))); })); }); double R5_11603 = ((d_11602 / 2.0) / std::sin((t_11601 / 2.0))); double h4_11604 = ((({ double t6993 = ({ Value t6991 = get(b_11600, NM(8), SITE(4403)); (num(t6991) - num(get(a2_11599, NM(8), SITE(4404)))); }); std::atan2(t6993, ({ Value t6992 = get(b_11600, NM(7), SITE(4405)); (num(t6992) - num(get(a2_11599, NM(7), SITE(4406)))); })); }) + (M_PI / 2.0)) - (t_11601 / 2.0)); Value x_11605 = add(get(a2_11599, NM(7), SITE(4407)), Value((R5_11603 * std::cos(h4_11604)))); Value y_11606 = add(get(a2_11599, NM(8), SITE(4408)), Value((R5_11603 * std::sin(h4_11604)))); double s2_11607 = ({ double t6994 = (num(get(a2_11599, NM(8), SITE(4409))) - num(y_11606)); std::atan2(t6994, (num(get(a2_11599, NM(7), SITE(4410))) - num(x_11605))); });
(void)({ const Value t6995 = p_11598; ({ const Value t6996[] = {x_11605, y_11606, Value(std::fabs(R5_11603)), Value(s2_11607), Value((s2_11607 + t_11601)), Value((t_11601 < 0.0))}; invoke(t6995, NM(196), SITE(4411), t6996, uint32_t(6)); }); });
return undefined;
}
// meet2 25895
double f580(Value P15_11750, Value Q6_11751, Value U2_11752, Value V5_11753) { 
double ux_11754 = ({ Value t7242 = element(Q6_11751, 0.0); (num(t7242) - num(element(P15_11750, 0.0))); }); double uy_11755 = ({ Value t7243 = element(Q6_11751, 1.0); (num(t7243) - num(element(P15_11750, 1.0))); }); double vx_11756 = ({ Value t7244 = element(V5_11753, 0.0); (num(t7244) - num(element(U2_11752, 0.0))); }); double vy_11757 = ({ Value t7245 = element(V5_11753, 1.0); (num(t7245) - num(element(U2_11752, 1.0))); });
return (({ double t7248 = (({ Value t7246 = element(U2_11752, 0.0); (num(t7246) - num(element(P15_11750, 0.0))); }) * vy_11757); (t7248 - (({ Value t7247 = element(U2_11752, 1.0); (num(t7247) - num(element(P15_11750, 1.0))); }) * vx_11756)); }) / ((ux_11754 * vy_11757) - (uy_11755 * vx_11756)));
}
// f3 26596
Value f650(Value q2_12179, Value col_12180, Value base10_12037, double al_12170, Value ctx_12009, Value grey2_12048, double W9_12034, double u_12035) { 
(void)({ const double t8300 = (num(base10_12037) * al_12170); set(ctx_12009, NM(30), Value(t8300), SITE(5391)); t8300; });
(void)({ const Value t8301 = grey2_12048; set(ctx_12009, NM(179), t8301, SITE(5392)); t8301; });
(void)({ const double t8302 = ((W9_12034 * 1.5) / u_12035); set(ctx_12009, NM(183), Value(t8302), SITE(5393)); t8302; });
(void)({ const Value t8303 = ctx_12009; ({ const Value t8304[] = {q2_12179}; invoke(t8303, NM(184), SITE(5394), t8304, uint32_t(1)); }); });
(void)({ const Value t8305 = col_12180; set(ctx_12009, NM(27), t8305, SITE(5395)); t8305; });
(void)({ const Value t8306 = ctx_12009; ({ const Value t8307[] = {q2_12179}; invoke(t8306, NM(182), SITE(5396), t8307, uint32_t(1)); }); });
return undefined;
}
// dots3 27211
Value f675(double n3_12326, double R5_12327, double h4_12328, Value c2_12329, double off3_12330, Value ctx_12009, Value tone3_12027, Value base10_12037, Value blur3_12317) { Globals& G = *now_; if (missing(off3_12330)) off3_12330 = 0.0; 
(void)({ const Value t9013 = ctx_12009; invoke(t9013, NM(180), SITE(5925), nullptr, uint32_t(0)); });
{ double k2_12331 = 0.0;
for (; (k2_12331 < n3_12326); (k2_12331 = (k2_12331 + 1.0))) {
{
double t_12332 = (({ double t9015 = (k2_12331 + off3_12330); (t9015 * G.TAU12_942); }) / n3_12326);
(void)({ const Value t9016 = ctx_12009; ({ const Value t9017[] = {Value(((R5_12327 * std::cos(t_12332)) + h4_12328)), Value((R5_12327 * std::sin(t_12332)))}; invoke(t9016, NM(187), SITE(5926), t9017, uint32_t(2)); }); });
(void)({ const Value t9018 = ctx_12009; ({ const Value t9019[] = {Value((R5_12327 * std::cos(t_12332))), Value((R5_12327 * std::sin(t_12332))), Value(h4_12328), Value(0.0), Value(G.TAU12_942)}; invoke(t9018, NM(196), SITE(5927), t9019, uint32_t(5)); }); });
}
} }
(void)({ const Value t9021 = ({ const Value t9020[] = {c2_12329}; call(tone3_12027, undefined, t9020, uint32_t(1)); }); set(ctx_12009, NM(27), t9021, SITE(5928)); t9021; });
(void)({ const double t9022 = (num(base10_12037) * (1.0 - (num(blur3_12317) * 0.8))); set(ctx_12009, NM(30), Value(t9022), SITE(5929)); t9022; });
(void)({ const Value t9023 = ctx_12009; invoke(t9023, NM(182), SITE(5930), nullptr, uint32_t(0)); });
(void)({ const Value t9024 = base10_12037; set(ctx_12009, NM(30), t9024, SITE(5931)); t9024; });
return undefined;
}
// follow2 30228
Value f742(Value T5_12903, Value o_12904, Value dt_12905) { Globals& G = *now_; 
Value p_12906 = ({ const Value t10540[] = {o_12904}; call(G.partsOf_1125, undefined, t10540, uint32_t(1)); }); double y_12907 = (-(num(({ const Value t10541 = get(T5_12903, NM(4), SITE(7128)); ({ const Value t10542[] = {get(o_12904, NM(78), SITE(7129)), get(o_12904, NM(54), SITE(7130)), get(o_12904, NM(145), SITE(7131))}; invoke(t10541, NM(139), SITE(7132), t10542, uint32_t(3)); }); })) - 30.0));
(void)({ Value t10552 = ({ const Value t10544 = o_12904; Value t10543 = get(t10544, NM(773), SITE(7133)); if (!truthy(t10543)) { t10543 = Value(object()); set(t10544, NM(773), t10543, SITE(7134)); } t10543; }); Value t10553 = get(o_12904, NM(78), SITE(7135)); Value t10554 = get(o_12904, NM(145), SITE(7136)); double t10555 = (0.28 * num((truthy(p_12906) ? get(element(p_12906, 0.0), NM(59), SITE(7137)) : get(o_12904, NM(59), SITE(7138))))); Value t10556 = ({ const Value t10545[] = {o_12904}; call(G.two2_845, undefined, t10545, uint32_t(1)); }); Value t10557 = ({ const Value t10549 = ({ Value t10547; t10547 = ({ const Value t10548 = p_12906; if (t10548.none()) goto L10546; element(t10548, 1.0); }); L10546: t10547; }); truthy(t10549) ? t10549 : null; }); f741(t10552, t10553, Value(y_12907), t10554, t10555, dt_12905, 0.0, Value(0.0), t10556, t10557, (truthy(({ const Value t10551[] = {o_12904}; call(G.two2_845, undefined, t10551, uint32_t(1)); })) ? ({ const Value t10550 = get(o_12904, NM(558), SITE(7139)); truthy(t10550) ? t10550 : Value(0.0); }) : null)); });
return get(o_12904, NM(773), SITE(7140));
}
// function 36367
Value w961(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13991 = c.fn->held_()[0]; Box* A3_14021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_13993 = c.fn->held_()[2]; Box* c2_13986 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_13999 = c.fn->held_()[4]; const Value base10_13996 = c.fn->held_()[5]; const Value m0_13989 = c.fn->held_()[6]; const Value skin3_14004 = c.fn->held_()[7]; const Value near13_13998 = c.fn->held_()[8];   
if (truthy(get(q2_13991, NM(933), SITE(9679)))) {
{
(void)({ Value t14828 = c2_13986->v; ({ const double t14827 = ({ Value t14826 = A3_14021->v; (num(t14826) * num(get(K_13993, NM(208), SITE(9680)))); }); set(t14828, NM(30), Value(t14827), SITE(9681)); t14827; }); });
(void)({ Value t14830 = c2_13986->v; ({ const Value t14829 = get(K_13993, NM(49), SITE(9682)); set(t14830, NM(179), t14829, SITE(9683)); t14829; }); });
(void)({ Value t14832 = c2_13986->v; ({ const double t14831 = (num(get(K_13993, NM(979), SITE(9684))) * 2.0); set(t14832, NM(183), Value(t14831), SITE(9685)); t14831; }); });
if (truthy(fine_13999)) {
{
(void)({ const Value t14833 = c2_13986->v; ({ const Value t14834[] = {get(q2_13991, NM(121), SITE(9686))}; invoke(t14833, NM(184), SITE(9687), t14834, uint32_t(1)); }); });
(void)({ const Value t14835 = c2_13986->v; ({ const Value t14836[] = {get(q2_13991, NM(221), SITE(9688))}; invoke(t14835, NM(184), SITE(9689), t14836, uint32_t(1)); }); });
}
}
(void)({ Value t14838 = c2_13986->v; ({ const Value t14837 = A3_14021->v; set(t14838, NM(30), t14837, SITE(9690)); t14837; }); });
(void)({ const Value t14839 = base10_13996; set(c2_13986->v, NM(27), t14839, SITE(9691)); t14839; });
(void)({ const Value t14840 = c2_13986->v; ({ const Value t14841[] = {get(q2_13991, NM(221), SITE(9692))}; invoke(t14840, NM(182), SITE(9693), t14841, uint32_t(1)); }); });
(void)({ Value t14844 = c2_13986->v; ({ const Value t14843 = ({ const Value t14842[] = {base10_13996, TX(910), Value(0.2)}; call(G.blend3_1228, undefined, t14842, uint32_t(3)); }); set(t14844, NM(27), t14843, SITE(9694)); t14843; }); });
(void)({ const Value t14845 = c2_13986->v; ({ const Value t14846[] = {get(q2_13991, NM(121), SITE(9695))}; invoke(t14845, NM(182), SITE(9696), t14846, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_13999)) {
{
(void)({ Value t14849 = c2_13986->v; ({ const double t14848 = ({ Value t14847 = A3_14021->v; (num(t14847) * num(get(K_13993, NM(208), SITE(9697)))); }); set(t14849, NM(30), Value(t14848), SITE(9698)); t14848; }); });
(void)({ Value t14851 = c2_13986->v; ({ const Value t14850 = get(K_13993, NM(49), SITE(9699)); set(t14851, NM(179), t14850, SITE(9700)); t14850; }); });
(void)({ Value t14853 = c2_13986->v; ({ const double t14852 = (num(get(K_13993, NM(979), SITE(9701))) * 2.0); set(t14853, NM(183), Value(t14852), SITE(9702)); t14852; }); });
(void)({ const Value t14854 = c2_13986->v; ({ const Value t14855[] = {get(q2_13991, NM(221), SITE(9703))}; invoke(t14854, NM(184), SITE(9704), t14855, uint32_t(1)); }); });
(void)({ Value t14857 = c2_13986->v; ({ const Value t14856 = A3_14021->v; set(t14857, NM(30), t14856, SITE(9705)); t14856; }); });
}
}
(void)({ const Value t14858 = base10_13996; set(c2_13986->v, NM(27), t14858, SITE(9706)); t14858; });
(void)({ const Value t14859 = c2_13986->v; ({ const Value t14860[] = {get(q2_13991, NM(221), SITE(9707))}; invoke(t14859, NM(182), SITE(9708), t14860, uint32_t(1)); }); });
}
}
if ((!truthy(fine_13999) && less(m0_13989, Value(5.0), 1))) {
{
(void)({ const Value t14861 = skin3_14004; set(c2_13986->v, NM(27), t14861, SITE(9709)); t14861; });
(void)({ const Value t14862 = c2_13986->v; ({ const Value t14863[] = {get(q2_13991, NM(312), SITE(9710))}; invoke(t14862, NM(182), SITE(9711), t14863, uint32_t(1)); }); });
}
}
if (truthy(fine_13999)) {
{
if (!truthy(get(q2_13991, NM(933), SITE(9712)))) {
{
(void)({ const Value t14864 = c2_13986->v; invoke(t14864, NM(180), SITE(9713), nullptr, uint32_t(0)); });
(void)({ const Value t14865[] = {c2_13986->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace2_1275, undefined, t14865, uint32_t(2)); });
(void)({ const Value t14866 = K_13993; ({ const Value t14867[] = {({ const Value t14868[] = {base10_13996, TX(910), Value(0.28)}; call(G.blend3_1228, undefined, t14868, uint32_t(3)); })}; invoke(t14866, NM(182), SITE(9714), t14867, uint32_t(1)); }); });
}
}
(void)({ const Value t14869 = skin3_14004; set(c2_13986->v, NM(27), t14869, SITE(9715)); t14869; });
(void)({ const Value t14870 = c2_13986->v; ({ const Value t14871[] = {get(q2_13991, NM(312), SITE(9716))}; invoke(t14870, NM(182), SITE(9717), t14871, uint32_t(1)); }); });
(void)({ const Value t14872 = c2_13986->v; invoke(t14872, NM(180), SITE(9718), nullptr, uint32_t(0)); });
(void)({ const Value t14873 = c2_13986->v; ({ const Value t14874[] = {Value(0.052), Value(0.124)}; invoke(t14873, NM(187), SITE(9719), t14874, uint32_t(2)); }); });
(void)({ const Value t14875 = c2_13986->v; ({ const Value t14876[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t14875, NM(243), SITE(9720), t14876, uint32_t(4)); }); });
(void)({ const Value t14877 = K_13993; ({ const Value t14878[] = {({ const Value t14879[] = {base10_13996, TX(775), Value(0.5)}; call(G.blend3_1228, undefined, t14879, uint32_t(3)); }), Value(0.011)}; invoke(t14877, NM(334), SITE(9721), t14878, uint32_t(2)); }); });
}
}
(void)({ Value t14881 = c2_13986->v; ({ const Value t14880 = A3_14021->v; set(t14881, NM(30), t14880, SITE(9722)); t14880; }); });
double ex_14069 = (truthy(get(q2_13991, NM(933), SITE(9723))) ? (-0.012) : (-0.006)); double ey_14070 = (truthy(get(q2_13991, NM(933), SITE(9724))) ? 0.082 : 0.078); double er_14071 = (truthy(get(q2_13991, NM(933), SITE(9725))) ? 0.019 : 0.026);
if (truthy(fine_13999)) {
{
(void)({ const Value t14882 = c2_13986->v; invoke(t14882, NM(180), SITE(9726), nullptr, uint32_t(0)); });
(void)({ const Value t14883 = c2_13986->v; ({ const Value t14884[] = {Value(ex_14069), Value(ey_14070), Value((er_14071 * 0.82)), Value(er_14071), Value(0.25), Value(0.0), Value(G.TAU18_1265)}; invoke(t14883, NM(181), SITE(9727), t14884, uint32_t(7)); }); });
(void)({ const Value t14885 = K_13993; ({ const Value t14886[] = {(truthy(get(q2_13991, NM(933), SITE(9728))) ? ({ const Value t14887[] = {base10_13996, TX(911), Value(0.3)}; call(G.blend3_1228, undefined, t14887, uint32_t(3)); }) : ({ const Value t14888[] = {skin3_14004, base10_13996, Value(0.25)}; call(G.blend3_1228, undefined, t14888, uint32_t(3)); }))}; invoke(t14885, NM(182), SITE(9729), t14886, uint32_t(1)); }); });
}
}
if (truthy(near13_13998)) {
{
(void)({ const Value t14889 = K_13993; ({ const Value t14890[] = {TX(912), get(K_13993, NM(979), SITE(9730))}; invoke(t14889, NM(334), SITE(9731), t14890, uint32_t(2)); }); });
(void)({ const Value t14891 = c2_13986->v; invoke(t14891, NM(180), SITE(9732), nullptr, uint32_t(0)); });
(void)({ const Value t14892 = c2_13986->v; ({ const Value t14893[] = {Value((ex_14069 + 0.003)), Value((ey_14070 - 0.002)), Value((er_14071 * 0.42)), Value((er_14071 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU18_1265)}; invoke(t14892, NM(181), SITE(9733), t14893, uint32_t(7)); }); });
(void)({ const Value t14894 = K_13993; ({ const Value t14895[] = {({ const Value t14896[] = {skin3_14004, TX(913), Value(0.4)}; call(G.blend3_1228, undefined, t14896, uint32_t(3)); })}; invoke(t14894, NM(182), SITE(9734), t14895, uint32_t(1)); }); });
}
}
return undefined;
}
// disc 38987
Value w1076(const Call& c) { (void)c; Value self = c.self;  const Value c2_14870 = c.fn->held_()[0]; const double m3_14882 = num(c.fn->held_()[1]); const Value css12_14872 = c.fn->held_()[2];  Value x_14910 = c[0]; Value y_14911 = c[1]; Value r_14912 = c[2]; Value fill_14913 = c[3]; 
(void)({ const Value t17066 = c2_14870; invoke(t17066, NM(180), SITE(11124), nullptr, uint32_t(0)); });
(void)({ const Value t17067 = c2_14870; ({ const Value t17068[] = {({ const Value t17069 = self; ({ const Value t17070[] = {x_14910}; invoke(t17069, NM(114), SITE(11125), t17070, uint32_t(1)); }); }), ({ const Value t17071 = self; ({ const Value t17072[] = {y_14911, x_14910}; invoke(t17071, NM(271), SITE(11126), t17072, uint32_t(2)); }); }), Value((num(r_14912) * m3_14882)), Value(0.0), Value(7.0)}; invoke(t17067, NM(196), SITE(11127), t17068, uint32_t(5)); }); });
(void)({ const Value t17074 = (equal(Value(kindOf(fill_14913)), TX(112)) ? fill_14913 : ({ const Value t17073[] = {fill_14913, Value(1.0)}; call(css12_14872, undefined, t17073, uint32_t(2)); })); set(c2_14870, NM(27), t17074, SITE(11128)); t17074; });
(void)({ const Value t17075 = c2_14870; invoke(t17075, NM(182), SITE(11129), nullptr, uint32_t(0)); });
return undefined;
}
// fill 39858
Value f1141(Value list5_15240, Value col_15241, double al_15242, Value c2_15195, Value K_15189, Value X_15203, Value Y_15204, double T5_15200, Value css12_15196) { if (missing(al_15242)) al_15242 = 1.0; 
if ((!truthy(({ Value t17794; t17794 = ({ const Value t17795 = list5_15240; if (t17795.none()) goto L17793; lengthOf(t17795, SITE(11630)); }); L17793: t17794; })) || (al_15242 < 0.02))) {
return undefined;
}
(void)({ const Value t17796 = c2_15195; invoke(t17796, NM(180), SITE(11631), nullptr, uint32_t(0)); });
for (Walk t17797(list5_15240); t17797.next();) { Value q2_15243 = t17797.now();
(void)({ const Value t17798 = K_15189; ({ const Value t17799[] = {c2_15195, q2_15243, X_15203, Y_15204, Value(T5_15200)}; invoke(t17798, NM(307), SITE(11632), t17799, uint32_t(5)); }); });
}
(void)({ const Value t17801 = ({ const Value t17800[] = {col_15241, Value(al_15242)}; call(css12_15196, undefined, t17800, uint32_t(2)); }); set(c2_15195, NM(27), t17801, SITE(11633)); t17801; });
(void)({ const Value t17802 = c2_15195; invoke(t17802, NM(182), SITE(11634), nullptr, uint32_t(0)); });
return undefined;
}
// function 40443
Value w1188(const Call& c) { (void)c;     Value a2_15404 = c[0]; 
return ({ const Value t18658 = get(a2_15404, NM(1078), SITE(12076)); truthy(t18658) ? t18658 : get(a2_15404, NM(1070), SITE(12077)); });
}
// function 40516
Value w1207(const Call& c) { (void)c;   const Value L3_15434 = c.fn->held_()[0];  Value a2_15439 = c[0]; Value i_15440 = c[1]; 
return ({ const Value t18849 = element(element(L3_15434, i_15440), 0.0); set(a2_15439, NM(58), t18849, SITE(12195)); t18849; });
}
// function 40518
Value w1209(const Call& c) { (void)c;   const Value L3_15434 = c.fn->held_()[0];  Value a2_15443 = c[0]; Value i_15444 = c[1]; 
(void)({ const double t18852 = 1.0; set(a2_15443, NM(145), Value(t18852), SITE(12199)); t18852; });
(void)({ const Value t18854 = ({ const Value t18853 = element(element(L3_15434, i_15444), 1.0); set(a2_15443, NM(487), t18853, SITE(12200)); t18853; }); set(a2_15443, NM(144), t18854, SITE(12201)); t18854; });
return undefined;
}
// function 41827
static Sleeper g1408(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15864 = c.fn->held_()[0]; const Value l_15867 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21732 = S37_15864; ({ const Value t21733[] = {Value(1.4)}; invoke(t21732, NM(1001), SITE(14155), t21733, uint32_t(1)); }); })});
(void)({ const Value t21734 = l_15867; ({ const Value t21735[] = {Value(function(w1409, "", 1, {}, 2))}; invoke(t21734, NM(21), SITE(14156), t21735, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21736 = S37_15864; ({ Arr* t21737 = array(1); spread(t21737, ({ const Value t21738 = l_15867; ({ const Value t21739[] = {Value(function(w1410, "", 1, {S37_15864}, 2))}; invoke(t21738, NM(16), SITE(14157), t21739, uint32_t(1)); }); })); const Value t21737r = invoke(t21736, NM(300), SITE(14158), t21737->a, uint32_t(t21737->n)); keep(t21737); t21737r; }); })});
(void)({ const Value t21740 = l_15867; ({ const Value t21741[] = {Value(function(w1411, "", 1, {}, 2))}; invoke(t21740, NM(21), SITE(14159), t21741, uint32_t(1)); }); });
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41893
Value w1425(const Call& c) { (void)c;     Value a2_15906 = c[0]; 
return ({ const Value t21960 = a2_15906; ({ const Value t21961[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t21960, NM(581), SITE(14311), t21961, uint32_t(2)); }); });
}
// function 42253
static Sleeper g1446(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_15962 = c.fn->held_()[0]; const Value s2_15960 = c.fn->held_()[1]; const Value S37_15959 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22615 = h4_15962; ({ const Value t22616[] = {(less(s2_15960, Value(0.0), 1) ? Value((num(element(get(S37_15959, NM(348), SITE(14757)), 0.0)) - 4.0)) : add(element(get(S37_15959, NM(348), SITE(14758)), 1.0), Value(4.0))), get(S37_15959, NM(139), SITE(14759)), made(SHAPE(229), {Value(4.4)})}; invoke(t22615, NM(1062), SITE(14760), t22616, uint32_t(3)); }); })});
(void)({ const bool t22617 = true; set(h4_15962, NM(1070), Value(t22617), SITE(14761)); t22617; });
co_return undefined;
}
Value w1446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42375
static Sleeper g1466(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15989 = c.fn->held_()[0]; const Value g_15991 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22871 = S37_15989; ({ const Value t22872[] = {Value(1.0)}; invoke(t22871, NM(1001), SITE(14957), t22872, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22873 = g_15991; ({ const Value t22874[] = {Value((num(element(get(S37_15989, NM(348), SITE(14958)), 0.0)) - 4.0)), get(G.Z_1493, NM(142), SITE(14959)), made(SHAPE(229), {Value(0.8)})}; invoke(t22873, NM(1062), SITE(14960), t22874, uint32_t(3)); }); })});
co_return undefined;
}
Value w1466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42430
Value w1471(const Call& c) { (void)c;   const Value S37_15999 = c.fn->held_()[0];   
return ({ const Value t22993 = get(get(S37_15999, NM(577), SITE(15045)), NM(939), SITE(15046)); truthy(t22993) ? t22993 : Value(less(get(get(S37_15999, NM(577), SITE(15047)), NM(1088), SITE(15048)), Value(0.4), 1)); });
}
// when 42801
Value w1512(const Call& c) { (void)c;     Value N8_16110 = c[0]; Value P16_16111 = c[1]; 
return Value(true);
}
// function 42899
static Sleeper g1524(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16143 = c[0]; 
Value l_16144 = ({ const Value t23813 = global(NM(175), SITE(15561)); ({ const Value t23814[] = {made(SHAPE(12), {({ const Value t23815 = S37_16143; ({ const Value t23816[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t23815, NM(1063), SITE(15562), t23816, uint32_t(3)); }); })}), Value(function(w1525, "", 2, {S37_16143}, 2))}; invoke(t23813, NM(131), SITE(15563), t23814, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23817 = S37_16143; ({ Arr* t23818 = array(1); spread(t23818, ({ const Value t23819 = l_16144; ({ const Value t23820[] = {Value(function(w1526, "", 2, {}, 2))}; invoke(t23819, NM(16), SITE(15564), t23820, uint32_t(1)); }); })); const Value t23818r = invoke(t23817, NM(300), SITE(15565), t23818->a, uint32_t(t23818->n)); keep(t23818); t23818r; }); })});
(void)({ const Value t23821 = l_16144; ({ const Value t23822[] = {Value(function(w1527, "", 2, {}, 2))}; invoke(t23821, NM(21), SITE(15566), t23822, uint32_t(1)); }); });
{ double i_16151 = 0.0;
for (; (i_16151 < 3.0); (i_16151 = (i_16151 + 1.0))) {
{
(void)(co_await Each{({ const Value t23824 = S37_16143; ({ Arr* t23825 = array(1); spread(t23825, ({ const Value t23826 = l_16144; ({ const Value t23827[] = {Value(function(w1528, "", 2, {S37_16143}, 2))}; invoke(t23826, NM(16), SITE(15567), t23827, uint32_t(1)); }); })); const Value t23825r = invoke(t23824, NM(300), SITE(15568), t23825->a, uint32_t(t23825->n)); keep(t23825); t23825r; }); })});
}
} }
(void)(co_await Each{({ const Value t23828 = S37_16143; ({ Arr* t23829 = array(1); spread(t23829, ({ const Value t23830 = l_16144; ({ const Value t23831[] = {Value(function(w1529, "", 1, {}, 2))}; invoke(t23830, NM(16), SITE(15569), t23831, uint32_t(1)); }); })); const Value t23829r = invoke(t23828, NM(300), SITE(15570), t23829->a, uint32_t(t23829->n)); keep(t23829); t23829r; }); })});
co_return undefined;
}
Value w1524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// alone 51181
double f1821(Value r_17914, Value X_17915, Value u_17916, Value near13_17891, Value f3_17865, Value dz_17866, Value H6_17873, Value st4_17868, Value stay_17879, Value S03_17880, Value carX_17872, Value a2_17874, Value STILL2_17882, Value da_17881) { Globals& G = *now_; 
if ((equal(r_17914, near13_17891) || !truthy(near13_17891))) {
return 1.0;
}
Value N8_17917 = f1817(near13_17891, MISSING, stay_17879, STILL2_17882, da_17881, dz_17866, H6_17873); double M7_17918 = (num(f3_17865) / num(add(get(N8_17917, NM(787), SITE(19552)), dz_17866))); Value G17_17919 = get(near13_17891, NM(330), SITE(19553)); Value d_17920 = ({ Value t29887 = ({ Value t29885 = element(get(H6_17873, NM(1228), SITE(19554)), 0.0); add(t29885, Value(({ double t29884 = (({ Value t29883 = get(st4_17868, NM(153), SITE(19555)); (num(t29883) * num(get(near13_17891, NM(139), SITE(19556)))); }) * 0.4); (t29884 * (truthy(stay_17879) ? 0.12 : 1.0)); }))); }); add(t29887, Value((num(G17_17919) * num(({ const Value t29886[] = {get(H6_17873, NM(137), SITE(19557)), add(Value(3100.0), get(near13_17891, NM(1222), SITE(19558)))}; call(G.hash_260, undefined, t29886, uint32_t(2)); }))))); }); double mid5_17921 = Jround((({ Value t29888 = add(add(S03_17880, get(N8_17917, NM(143), SITE(19559))), d_17920); (num(t29888) - ((num(carX_17872) - num(X_17915)) / M7_17918)); }) / num(G17_17919)));
double k_17922 = 1.0;
{ Box* i_17923 = box(Value((mid5_17921 - 1.0)));
for (bool t29889 = false;; t29889 = true) { if (t29889) { i_17923 = box(i_17923->v); (i_17923->v = Value((num(i_17923->v) + 1.0)));
 } if (!less(i_17923->v, Value((mid5_17921 + 1.0)), 2)) break;
{
double die2_17925 = ({ Value t29890 = f1822(0.0, H6_17873, near13_17891, i_17923, N8_17917); (num(t29890) / num(get(near13_17891, NM(61), SITE(19560)))); });
if ((die2_17925 > 1.0)) {
continue;
}
Value on13_17926 = ({ const Value t29891[] = {Value((((num(get(a2_17874, NM(1211), SITE(19561))) * 1.12) - die2_17925) / 0.16))}; call(G.clamp4_256, undefined, t29891, uint32_t(1)); }); Value x_17927 = add(carX_17872, Value((({ double t29893 = ((({ double t29892 = (num(i_17923->v) * num(G17_17919)); (t29892 + (((num(f1822(1.0, H6_17873, near13_17891, i_17923, N8_17917)) - 0.5) * num(G17_17919)) * 0.42)); }) - num(d_17920)) - num(S03_17880)); (t29893 - num(get(N8_17917, NM(143), SITE(19562)))); }) * M7_17918))); double half6_17928 = ({ double t29897 = ((num(({ const Value t29894[] = {element(get(near13_17891, NM(4), SITE(19563)), 0.0), element(get(near13_17891, NM(4), SITE(19564)), 1.0), Value(Jpow(num(f1822(2.0, H6_17873, near13_17891, i_17923, N8_17917)), 1.5))}; call(G.mix3_257, undefined, t29894, uint32_t(3)); })) * M7_17918) * 0.78); (t29897 + (({ double t29896 = (num(({ const Value t29895[] = {element(get(r_17914, NM(4), SITE(19565)), 0.0), element(get(r_17914, NM(4), SITE(19566)), 1.0), Value(Jpow(num(u_17916), 1.5))}; call(G.mix3_257, undefined, t29895, uint32_t(3)); })) * num(f3_17865)); (t29896 / num(add(get(r_17914, NM(139), SITE(19567)), dz_17866))); }) * 0.6)); });
(void)(k_17922 = ({ double t29898 = k_17922; (t29898 * (1.0 - (num(on13_17926) * std::exp((-Jpow(((num(X_17915) - num(x_17927)) / half6_17928), 6.0)))))); }));
}
} }
return k_17922;
}
// h4 51334
Value f1832(double q3_18103, Value H6_18070, Box* i_18092, Value z_18069) { Globals& G = *now_; 
return ({ const Value t30105[] = {get(H6_18070, NM(137), SITE(19734)), Value((3400.0 + q3_18103)), i_18092->v, z_18069}; call(G.hash_260, undefined, t30105, uint32_t(4)); });
}
// function 56280
Value w1964(const Call& c) { (void)c;   const Value z_19003 = c.fn->held_()[0]; const Value w_19004 = c.fn->held_()[1]; const Value noise4_18976 = c.fn->held_()[2]; const Value sd_18980 = c.fn->held_()[3];  Value X_19006 = c[0]; 
return Value(({ double t31868 = (num(z_19003) - num(w_19004)); (t31868 + (0.16 * num(({ const Value t31867[] = {sd_18980, Value((1746.0 + double(i32(num(z_19003)) | i32(0.0)))), Value((num(X_19006) / 23.0))}; call(noise4_18976, undefined, t31867, uint32_t(3)); })))); }));
}
// on13 56521
bool f2028(Value i_19235, Value R5_19228) { 
return (less(get(element(get(R5_19228, NM(1191), SITE(20954)), i_19235), NM(208), SITE(20955)), Value(0.5), 2) && less(get(element(get(R5_19228, NM(1191), SITE(20956)), i_19235), NM(1344), SITE(20957)), Value(0.4), 1));
}
Value w2028(const Call& c) { (void)c; const Value R5_19228 = c.fn->held_()[0]; return Value(f2028(c[0], R5_19228)); }
// hornOn 58204
Value f2078(Value w_19885, double dark5_19886) { Globals& G = *now_; if (missing(dark5_19886)) dark5_19886 = 0.0; 
Value l_19887 = ({ const Value t33352[] = {w_19885}; call(G.landOf_2008, undefined, t33352, uint32_t(1)); }); Value t_19888 = ({ const Value t33353 = get(get(l_19887, NM(748), SITE(21501)), NM(154), SITE(21502)); !t33353.none() ? t33353 : Value(0.0); });
(void)({ const Value t33354 = get(get(l_19887, NM(748), SITE(21503)), NM(1370), SITE(21504)); invoke(t33354, NM(939), SITE(21505), nullptr, uint32_t(0)); });
if (((num(t_19888) - num(({ const Value t33355 = get(l_19887, NM(1371), SITE(21506)); !t33355.none() ? t33355 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t33356 = t_19888; set(l_19887, NM(1371), t33356, SITE(21507)); t33356; });
if ((dark5_19886 < 0.4)) {
(void)({ const Value t33357 = get(l_19887, NM(522), SITE(21508)); invoke(t33357, NM(1372), SITE(21509), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t33362 = ({ const Value t33359 = ({ const Value t33358 = get(l_19887, NM(93), SITE(21510)); truthy(t33358) ? t33358 : Value(array()); }); ({ const Value t33360[] = {Value(function(w2079, "", 1, {l_19887}, 2))}; invoke(t33359, NM(56), SITE(21511), t33360, uint32_t(1)); }); }); !truthy(t33362) ? t33362 : Value(less(({ const Value t33361[] = {get(w_19885, NM(137), SITE(21512)), Value(990.0), Value(double(i32(num(t_19888)) | i32(0.0)))}; call(G.hash_260, undefined, t33361, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t33363 = get(l_19887, NM(1373), SITE(21513)); ({ const Value t33364[] = {made(SHAPE(374), {TX(841), Value(60.0), Value((num(({ const Value t33365[] = {Value(double(i32(num(t_19888)) | i32(0.0)))}; call(G.hash_260, undefined, t33365, uint32_t(1)); })) - 0.5))})}; invoke(t33363, NM(2), SITE(21514), t33364, uint32_t(1)); }); });
}
return undefined;
}
// lean_ 59312
double f2116(double X_20493, Value i_20494, Value way4_20495, Value R5_20434, Box* land2_19918, double n3_20424, Box* f3_19921, double i0_20427, double dx_20426, Value z_20425, Value z2_20441, Value R22_20443, double dx2_20442, Value world_19902) { Globals& G = *now_; 
double a3_20496 = ((({ Value t35470 = ({ Value t35466 = get(R5_20434, NM(203), SITE(22896)); element(t35466, ({ const Value t35464 = land2_19918->v; ({ const Value t35465[] = {Value(n3_20424), f3_19921->v, add(add(Value(i0_20427), i_20494), Value(1.0))}; invoke(t35464, NM(1417), SITE(22897), t35465, uint32_t(3)); }); })); }); (num(t35470) - num(({ Value t35469 = get(R5_20434, NM(203), SITE(22898)); element(t35469, ({ const Value t35467 = land2_19918->v; ({ const Value t35468[] = {Value(n3_20424), f3_19921->v, Value((num(add(Value(i0_20427), i_20494)) - 1.0))}; invoke(t35467, NM(1417), SITE(22899), t35468, uint32_t(3)); }); })); }))); }) / (2.0 * dx_20426)) * num(way4_20495)); double t_20497 = ({ double t35477 = Jmax(0.0, ({ double t35475 = ({ Value t35474 = ({ Value t35473 = get(R5_20434, NM(203), SITE(22900)); element(t35473, ({ const Value t35471 = land2_19918->v; ({ const Value t35472[] = {Value(n3_20424), f3_19921->v, add(Value(i0_20427), i_20494)}; invoke(t35471, NM(1417), SITE(22901), t35472, uint32_t(3)); }); })); }); (num(t35474) - num(f2113(X_20493, R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902))); }); (t35475 / Jmax(4.0, (num(z_20425) - num(z2_20441)))); })); (t35477 * (1.0 + (0.9 * num(({ const Value t35476[] = {Value((num(z_20425) - num(z2_20441))), Value(12.0), Value(55.0)}; call(G.ease_259, undefined, t35476, uint32_t(3)); }))))); });
return ((a3_20496 < 0.0) ? 0.0 : Jhypot(a3_20496, t_20497));
}
// function 59391
Value w2124(const Call& c) { (void)c;   const double lit7_20483 = num(c.fn->held_()[0]);  Value v2_20547 = c[0]; 
return Value((num(v2_20547) * lit7_20483));
}
// function 59394
Value w2125(const Call& c) { (void)c;   const double lit7_20483 = num(c.fn->held_()[0]); const bool wet__20436 = truthy(c.fn->held_()[1]);  Value v2_20548 = c[0]; Value k__20549 = c[1]; 
return Value(({ double t35542 = (num(v2_20548) * lit7_20483); (t35542 * num((wet__20436 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__20549)))); }));
}
// clod 59441
Value f2130(Box* RG_19914, Box* rt_19954, Box* ra_19952, Box* rb_19953, Value world_19902, Box* frost_19990, Box* L3_19957, Box* dry6_19991, Box* now4_19982, Box* bare6_19948, Box* carX_19931, Value rill_19981, Box* ground5_19993, Box* rock3_19994, Box* here3_19928, Box* autumn2_19947, Box* doy_19946, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; 
Value R5_20583 = element(RG_19914->v, (less(rt_19954->v, Value(0.5), 0) ? ra_19952->v : rb_19953->v)); Value id_20584 = (less(rt_19954->v, Value(0.5), 0) ? ra_19952->v : rb_19953->v); Value so_20585 = ({ const Value t35585[] = {get(get(world_19902, NM(79), SITE(22952)), NM(50), SITE(22953)), id_20584}; call(G.soilOf2_1864, undefined, t35585, uint32_t(2)); }); Value leaf4_20586 = f2381(({ const Value t35586 = L3_19957->v; ({ const Value t35587[] = {f2382(({ const Value t35588 = f2377(get(R5_20583, NM(1447), SITE(22954)), doy_19946); truthy(t35588) ? t35588 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19902, bare6_19948, doy_19946, here3_19928)}; invoke(t35586, NM(297), SITE(22955), t35587, uint32_t(1)); }); }), undefined, snowy7_19989, white2_19951); double warm16_20587 = (1.0 - num(bare6_19948->v));
return made(SHAPE(412), {carX_19931->v, rill_19981, ground5_19993->v, f2381(rock3_19994->v, Value(0.3), snowy7_19989, white2_19951), f2381(({ const Value t35589 = L3_19957->v; ({ const Value t35590[] = {({ const Value t35593 = so_20585; truthy(t35593) ? t35593 : (truthy(({ const Value t35592 = ({ const Value t35591 = get(R5_20583, NM(509), SITE(22957)); truthy(t35591) ? t35591 : get(R5_20583, NM(1448), SITE(22958)); }); truthy(t35592) ? t35592 : get(R5_20583, NM(1309), SITE(22959)); })) ? get(R5_20583, NM(365), SITE(22956)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t35589, NM(297), SITE(22960), t35590, uint32_t(1)); }); }), Value(0.4), snowy7_19989, white2_19951), ({ const Value t35594[] = {leaf4_20586, ground5_19993->v, Value(0.3)}; call(G.mixc2_1897, undefined, t35594, uint32_t(3)); }), (truthy(({ const Value t35595 = get(R5_20583, NM(509), SITE(22961)); truthy(t35595) ? t35595 : get(R5_20583, NM(1448), SITE(22962)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R5_20583, NM(509), SITE(22964))) ? 0.55 : (truthy(get(R5_20583, NM(1309), SITE(22963))) ? 0.3 : 0.62))), ({ const Value t35596[] = {Value((num(({ const Value t35597 = get(here3_19928->v, NM(345), SITE(22965)); truthy(t35597) ? t35597 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_256, undefined, t35596, uint32_t(3)); }), ((((warm16_20587 > 0.3) && less(autumn2_19947->v, Value(0.7), 0)) && !truthy(get(R5_20583, NM(1309), SITE(22967)))) ? (truthy(get(R5_20583, NM(509), SITE(22966))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// forest 59547
Value w2142(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19902 = c.fn->held_()[0]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_20060 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B13_20061 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_20002 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_19989 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_19903 = c.fn->held_()[17]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_20662 = c[0]; Value z_20663 = c[1]; Value i0_20664 = c[2]; Value N8_20665 = c[3]; Value x02_20666 = c[4]; const Value t35778 = listOf(c[5]); Value lo_20667 = element(t35778, 0.0); Value hi_20668 = element(t35778, 1.0); Value col_20669 = element(t35778, 2.0); 
bool any2_20670 = false;
Value T6_20671 = Value(array()); Value U2_20672 = Value(array());
{ double i_20673 = 0.0;
for (; less(Value(i_20673), N8_20665, 0); (i_20673 = (i_20673 + 1.0))) {
{
Value j_20674 = add(i0_20664, Value(i_20673)); Value q2_20675 = ({ const Value t35780[] = {get(world_19902, NM(137), SITE(23069)), add(Value(760.0), n3_20662), Value((num(j_20674) / 9.0))}; call(G.noise_261, undefined, t35780, uint32_t(3)); }); Value g_20676 = ({ const Value t35781[] = {get(world_19902, NM(137), SITE(23070)), add(Value(770.0), n3_20662), Value((num(j_20674) / 23.0))}; call(G.noise_261, undefined, t35781, uint32_t(3)); }); double top3_20677 = f2365(({ Value t35783 = add(hi_20668, Value((110.0 * num(q2_20675)))); add(t35783, Value((34.0 * (num(({ const Value t35782[] = {get(world_19902, NM(137), SITE(23071)), Value(772.0), j_20674, n3_20662}; call(G.hash_260, undefined, t35782, uint32_t(4)); })) - 0.5)))); }), z_20663, yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ double t35786 = i_20673; ({ const double t35785 = ({ Value t35784 = element(Y_20060->v, i_20673); Jmax(num(t35784), Jmin(top3_20677, num(element(B13_20061->v, i_20673)))); }); put(T6_20671, Value(t35786), Value(t35785)); t35785; }); });
(void)({ double t35799 = i_20673; ({ const double t35798 = ({ Value t35797 = element(T6_20671, i_20673); Jmax(num(t35797), num(({ Value t35796 = element(T6_20671, i_20673); add(t35796, Value(({ double t35795 = ({ double t35793 = ({ double t35792 = f2365(Value(({ Value t35791 = ({ Value t35789 = add(lo_20667, Value((46.0 * num(({ const Value t35787[] = {get(world_19902, NM(137), SITE(23072)), add(Value(774.0), n3_20662), Value((num(j_20674) / 5.3))}; call(G.noise_261, undefined, t35787, uint32_t(3)); }))))); add(t35789, Value((22.0 * (num(({ const Value t35788[] = {get(world_19902, NM(137), SITE(23073)), Value(775.0), j_20674, n3_20662}; call(G.hash_260, undefined, t35788, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t35791), num(({ Value t35790 = add(f2143((((num(j_20674) * G.STEP7_1966) * num(z_20663)) / num(f3_19921->v)), world_19902), Value(14.0)); add(t35790, Value((60.0 * num(g_20676)))); }))); })), z_20663, yh_19933, H0_19930, f3_19921, dz_19913); Jmin(t35792, num(element(B13_20061->v, i_20673))); }); (t35793 - num(element(T6_20671, i_20673))); }); (t35795 * (1.0 - num(({ const Value t35794[] = {g_20676, Value(0.1), Value(0.55)}; call(G.ease_259, undefined, t35794, uint32_t(3)); })))); }))); }))); }); put(U2_20672, Value(t35799), Value(t35798)); t35798; }); });
if (({ Value t35800 = element(U2_20672, i_20673); less(t35800, add(element(T6_20671, i_20673), Value(1.0)), 1); })) {
(void)(any2_20670 = true);
}
}
} }
if (!any2_20670) {
return undefined;
}
(void)({ const Value t35801 = c2_19900->v; invoke(t35801, NM(180), SITE(23074), nullptr, uint32_t(0)); });
{ double i_20678 = 0.0;
for (; less(Value(i_20678), N8_20665, 0); (i_20678 = (i_20678 + 1.0))) {
{
Value x_20679 = add(x02_20666, Value(({ double t35803 = i_20678; (t35803 * num(SP_20002->v)); }))); bool on13_20680 = ({ Value t35804 = element(U2_20672, i_20678); less(t35804, add(element(T6_20671, i_20678), Value(1.5)), 1); }); Value j_20681 = add(i0_20664, Value(i_20678));
if (!truthy(i_20678)) {
{
(void)({ const Value t35805 = c2_19900->v; ({ const Value t35806[] = {x_20679, element(T6_20671, i_20678)}; invoke(t35805, NM(187), SITE(23075), t35806, uint32_t(2)); }); });
continue;
}
}
if ((on13_20680 && ({ Value t35807 = element(U2_20672, (i_20678 - 1.0)); less(t35807, add(element(T6_20671, (i_20678 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t35808 = c2_19900->v; ({ const Value t35809[] = {Value((num(x_20679) - ({ Value t35811 = SP_20002->v; (num(t35811) * (0.3 + (0.4 * num(({ const Value t35810[] = {get(world_19902, NM(137), SITE(23076)), Value(777.0), j_20681, n3_20662}; call(G.hash_260, undefined, t35810, uint32_t(4)); }))))); }))), Value(({ double t35814 = ((num(({ Value t35812 = element(T6_20671, i_20678); add(t35812, element(T6_20671, (i_20678 - 1.0))); })) / 2.0) - 0.7); (t35814 - (2.1 * num(({ const Value t35813[] = {get(world_19902, NM(137), SITE(23077)), Value(776.0), j_20681, n3_20662}; call(G.hash_260, undefined, t35813, uint32_t(4)); })))); }))}; invoke(t35808, NM(186), SITE(23078), t35809, uint32_t(2)); }); });
}
(void)({ const Value t35815 = c2_19900->v; ({ const Value t35816[] = {x_20679, Value(({ Value t35818 = element(T6_20671, i_20678); (num(t35818) - (on13_20680 ? (0.7 * num(({ const Value t35817[] = {get(world_19902, NM(137), SITE(23079)), Value(778.0), j_20681, n3_20662}; call(G.hash_260, undefined, t35817, uint32_t(4)); }))) : 0.0)); }))}; invoke(t35815, NM(186), SITE(23080), t35816, uint32_t(2)); }); });
}
} }
{ double i_20682 = (num(N8_20665) - 1.0);
for (; (i_20682 >= 0.0); (i_20682 = (i_20682 - 1.0))) {
(void)({ const Value t35820 = c2_19900->v; ({ const Value t35821[] = {add(x02_20666, Value(({ double t35822 = i_20682; (t35822 * num(SP_20002->v)); }))), element(U2_20672, i_20682)}; invoke(t35820, NM(186), SITE(23081), t35821, uint32_t(2)); }); });
} }
(void)({ const Value t35823 = c2_19900->v; invoke(t35823, NM(185), SITE(23082), nullptr, uint32_t(0)); });
(void)({ Value t35828 = c2_19900->v; ({ const Value t35827 = ({ const Value t35824[] = {f2385(z_20663, f2381(({ const Value t35825 = L3_19957->v; ({ const Value t35826[] = {col_20669}; invoke(t35825, NM(297), SITE(23083), t35826, uint32_t(1)); }); }), Value(0.5), snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), Value(0.9)}; call(G.css2_1896, undefined, t35824, uint32_t(2)); }); set(t35828, NM(27), t35827, SITE(23084)); t35827; }); });
(void)({ const Value t35829 = c2_19900->v; invoke(t35829, NM(182), SITE(23085), nullptr, uint32_t(0)); });
return undefined;
}
// function 60747
Value w2226(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_21186 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_21336 = num(c.fn->held_()[2]); const double m3_21185 = num(c.fn->held_()[3]); Box* y_21187 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T6_21337 = num(c.fn->held_()[5]);  const Value t37654 = listOf(c[0]); Value a2_21339 = element(t37654, 0.0); Value b_21340 = element(t37654, 1.0); Value j_21341 = c[1]; 
return ({ const Value t37655 = c2_19900->v; const Value t37656 = element(t37655, (truthy(j_21341) ? TX(116) : TX(117))); ({ const Value t37657[] = {({ Value t37658 = X_21186->v; add(t37658, Value((((num(a2_21339) * W9_21336) * 0.5) * m3_21185))); }), Value(({ Value t37659 = y_21187->v; (num(t37659) - ((num(b_21340) * T6_21337) * m3_21185)); }))}; call(t37656, t37655, t37657, uint32_t(2)); }); });
}
// zf 61464
Value f2273(Value X_21656, Value world_19902) { Globals& G = *now_; 
Value q2_21657 = ({ const Value t38549 = world_19902; ({ const Value t38550[] = {X_21656}; invoke(t38549, NM(147), SITE(24643), t38550, uint32_t(1)); }); });
return ({ Value t38553 = ({ const Value t38551[] = {q2_21657}; call(G.farOf_275, undefined, t38551, uint32_t(1)); }); add(t38553, ({ const Value t38552[] = {q2_21657, Value((-1.0))}; call(G.railOff_1329, undefined, t38552, uint32_t(2)); })); });
}
Value w2273(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; return Value(f2273(c[0], world_19902)); }
// G17 62862
double f2507(double i_22968, double D10_22858, Value H6_22863, double i0_22860, double R5_22859) { 
return (({ Value t41161 = f2485((i_22968 + 1.0), H6_22863, i0_22860, R5_22859); (num(t41161) - num(f2485((i_22968 - 1.0), H6_22863, i0_22860, R5_22859))); }) / (2.0 * D10_22858));
}
// buttes 66079
Value f2556(Value K_23235, Value n3_23236, Value z_23237, Value i0_23238, Value N8_23239, Value x02_23240, Value dx_23241, Value SP_23242, Value Y_23243) { Globals& G = *now_; 
const Value t41813 = listOf(element(G.ROW3_2193, z_23237)); Value G17_23244 = element(t41813, 0.0); Value p_23245 = element(t41813, 1.0); Value lo_23246 = element(t41813, 2.0); Value hi_23247 = element(t41813, 3.0); Value wide4_23248 = element(t41813, 4.0); Value sd_23249 = get(get(K_23235, NM(150), SITE(26756)), NM(137), SITE(26757)); double m3_23250 = ({ Value t41814 = get(K_23235, NM(202), SITE(26758)); (num(t41814) / num(add(z_23237, get(K_23235, NM(314), SITE(26759))))); }); double a2_23251 = (std::floor(((num(i0_23238) * num(dx_23241)) / num(G17_23244))) - 1.0); double b_23252 = (std::ceil(((num(add(i0_23238, N8_23239)) * num(dx_23241)) / num(G17_23244))) + 1.0); Value sun_23253 = ({ const Value t41815[] = {K_23235}; call(G.sunSide_2191, undefined, t41815, uint32_t(1)); }); Value g_23254 = ({ const Value t41816[] = {K_23235}; call(G.dusk2_2192, undefined, t41816, uint32_t(1)); }); bool snow2_23255 = ({ Value t41817 = get(K_23235, NM(273), SITE(26760)); less(t41817, get(get(K_23235, NM(151), SITE(26761)), NM(42), SITE(26762)), 0); });
{ Box* i_23256 = box(Value(a2_23251));
for (bool t41818 = false;; t41818 = true) { if (t41818) { i_23256 = box(i_23256->v); (i_23256->v = Value((num(i_23256->v) + 1.0)));
 } if (!less(i_23256->v, Value(b_23252), 2)) break;
{
double X_23258 = (num(({ Value t41819 = add(i_23256->v, Value(0.15)); add(t41819, Value((0.7 * num(f2557(1.0, sd_23249, n3_23236, i_23256))))); })) * num(G17_23244)); Value on13_23259 = ({ const Value t41820 = get(K_23235, NM(150), SITE(26763)); ({ const Value t41821[] = {Value(X_23258), Value(function(w2558, "", 1, {}, 2))}; invoke(t41820, NM(329), SITE(26764), t41821, uint32_t(2)); }); });
if ((less(on13_23259, Value(0.5), 0) || less(f2557(0.0, sd_23249, n3_23236, i_23256), p_23245, 1))) {
continue;
}
Value kind3_23260 = (less(f2557(2.0, sd_23249, n3_23236, i_23256), Value(0.34), 0) ? TX(1871) : (less(f2557(2.0, sd_23249, n3_23236, i_23256), Value(0.6), 0) ? TX(1962) : (less(f2557(2.0, sd_23249, n3_23236, i_23256), Value(0.82), 0) ? TX(1963) : TX(1964)))); double h4_23261 = ({ double t41823 = (num(({ const Value t41822[] = {lo_23246, hi_23247, f2557(3.0, sd_23249, n3_23236, i_23256)}; call(G.mix3_257, undefined, t41822, uint32_t(3)); })) * m3_23250); (t41823 * (equal(kind3_23260, TX(1962)) ? 0.82 : 1.0)); }); double w_23262 = ({ double t41825 = ((num(wide4_23248) * num(({ const Value t41824[] = {Value(0.7), Value(1.25), f2557(4.0, sd_23249, n3_23236, i_23256)}; call(G.mix3_257, undefined, t41824, uint32_t(3)); }))) * m3_23250); (t41825 * (equal(kind3_23260, TX(1962)) ? 2.1 : (equal(kind3_23260, TX(1964)) ? 0.9 : 0.8))); }); Value px3_23263 = ({ const Value t41826 = K_23235; ({ const Value t41827[] = {Value(X_23258), z_23237}; invoke(t41826, NM(323), SITE(26765), t41827, uint32_t(2)); }); }); double j_23264 = Jround(((num(px3_23263) - num(x02_23240)) / num(SP_23242)));
if ((less(px3_23263, Value((num(get(get(K_23235, NM(113), SITE(26766)), NM(7), SITE(26767))) - w_23262)), 0) || less(px3_23263, add(get(K_23235, NM(327), SITE(26768)), Value(w_23262)), 1))) {
continue;
}
Value y_23265 = add(element(Y_23243, ({ const Value t41828[] = {Value(j_23264), Value(0.0), Value((num(N8_23239) - 1.0))}; call(G.clamp4_256, undefined, t41828, uint32_t(3)); })), Value(2.5));
(void)f2548(K_23235, px3_23263, y_23265, w_23262, h4_23261, made(SHAPE(450), {add(Value((num(i_23256->v) * 31.0)), n3_23236), kind3_23260, z_23237, sun_23253, g_23254, Value(snow2_23255), ({ Value t41829 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t41829, double(i32((num(f2557(5.0, sd_23249, n3_23236, i_23256)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 68107
Value w2647(const Call& c) { (void)c;   const Value W9_23907 = c.fn->held_()[0]; const Value H6_23908 = c.fn->held_()[1];  const Value t43172 = listOf(c[0]); Value u_23955 = element(t43172, 0.0); Value h4_23956 = element(t43172, 1.0); 
return listed({Value((num(W9_23907) * num(u_23955))), Value((num(H6_23908) * num(h4_23956)))});
}
// function 72821
Value w2712(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24352 = c.fn->held_()[0]; const Value d_24353 = c.fn->held_()[1];  Value P15_24354 = c[0]; Value r_24355 = c[1]; Value i_24356 = c[2]; Value X_24357 = c[3]; Value Q6_24358 = c[4]; Value K2_24359 = c[5]; Value on13_24360 = c[6]; 
Value town2_24361 = ({ const Value t44072[] = {K2_24359, X_24357}; call(G.townAt_433, undefined, t44072, uint32_t(2)); }); Value sorts_24362 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_24363 = ({ const Value t44074 = ({ const Value t44073[] = {get(K2_24359, NM(150), SITE(28100)), town2_24361, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_432, undefined, t44073, uint32_t(5)); }); ({ const Value t44075[] = {i_24356}; invoke(t44074, NM(383), SITE(28101), t44075, uint32_t(1)); }); }); double turn6_24364 = double(i32((num(({ const Value t44076[] = {get(get(K2_24359, NM(150), SITE(28102)), NM(137), SITE(28103)), Value(1911.0), Value(double(i32(num(get(town2_24361, NM(78), SITE(28104)))) | i32(0.0)))}; call(G.hash_260, undefined, t44076, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_24365 = (equal(own9_24363, Value(6.0)) ? Value(4.0) : (equal(own9_24363, Value(11.0)) ? Value(6.0) : (less(own9_24363, Value(0.0), 3) ? Value(((Jmod(num(own9_24363), 3.0) == 1.0) ? 1.0 : (equal(own9_24363, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_24362, Jmod((Jmod(num(i_24356), 6.0) + 6.0), 6.0))))); Value C6_24366 = ({ Value t44078 = G.NEON2_2162; element(t44078, ({ Value t44077 = G.COLS2_2195; element(t44077, Jmod((Jmod(num(i_24356), 6.0) + 6.0), 6.0)); })); }); Value D10_24367 = ({ Value t44080 = G.NEON2_2162; element(t44080, ({ Value t44079 = G.COLS2_2195; element(t44079, Jmod((Jmod(((num(i_24356) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_24365, Value(3.0), 0)) {
{
double h4_24368 = (10.0 + (4.0 * num(({ const Value t44081[] = {Value(1.0)}; call(r_24355, undefined, t44081, uint32_t(1)); })))); Value n3_24369 = ({ Value t44084 = G.NAMES7_2374; element(t44084, Jmod(({ double t44083 = ({ Value t44082 = add(own9_24363, Value(turn6_24364)); (num(t44082) - double(less(own9_24363, Value(6.0), 1))); }); (t44083 - double(less(own9_24363, Value(11.0), 1))); }), 16.0)); });
(void)f2707(K2_24359, P15_24354, 1.0, 23.0, h4_24368, C6_24366, D10_24367, n3_24369, Value(double(i32(num(i_24356)) & i32(1023.0))));
if (equal(o_24365, Value(1.0))) {
{
(void)({ const Value t44085 = P15_24354; ({ const Value t44086[] = {listed({listed({listed({Value(4.0), Value((h4_24368 - 2.0))}), listed({Value(4.0), Value((h4_24368 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t44085, NM(276), SITE(28105), t44086, uint32_t(3)); }); });
(void)({ const Value t44087 = P15_24354; ({ const Value t44088[] = {Value(2.4), Value(h4_24368), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t44087, NM(113), SITE(28106), t44088, uint32_t(5)); }); });
(void)({ const Value t44089[] = {K2_24359, P15_24354, ({ const Value t44096 = element(({ const Value t44094 = ({ const Value t44092 = ({ const Value t44090 = n3_24369; ({ const Value t44091[] = {TX(2025), TX(2)}; invoke(t44090, NM(1573), SITE(28107), t44091, uint32_t(2)); }); }); ({ const Value t44093[] = {TX(231)}; invoke(t44092, NM(20), SITE(28108), t44093, uint32_t(1)); }); }); ({ const Value t44095[] = {Value(function(w2713, "", 2, {}, 2))}; invoke(t44094, NM(68), SITE(28109), t44095, uint32_t(1)); }); }), 0.0); ({ const Value t44097[] = {Value(0.0), Value(10.0)}; invoke(t44096, NM(232), SITE(28110), t44097, uint32_t(2)); }); }), Value(4.0), Value((h4_24368 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t44102 = ({ const Value t44100 = ({ const Value t44098 = n3_24369; ({ const Value t44099[] = {TX(2025), TX(2)}; invoke(t44098, NM(1573), SITE(28111), t44099, uint32_t(2)); }); }); ({ const Value t44101[] = {TX(231)}; invoke(t44100, NM(20), SITE(28112), t44101, uint32_t(1)); }); }); ({ const Value t44103[] = {Value(function(w2714, "", 2, {}, 2))}; invoke(t44102, NM(68), SITE(28113), t44103, uint32_t(1)); }); }), 0.0), SITE(28114)))) * 0.96))), D10_24367, on13_24360}; call(G.down_2367, undefined, t44089, uint32_t(8)); });
(void)({ const Value t44104[] = {K2_24359, P15_24354, listed({listed({listed({Value(2.4), Value(h4_24368)}), listed({Value(2.4), Value((h4_24368 + 11.0))}), listed({Value(5.6), Value((h4_24368 + 11.0))}), listed({Value(5.6), Value(h4_24368)})})}), C6_24366, Value(1.6)}; call(G.tube3_2167, undefined, t44104, uint32_t(5)); });
}
} else {
if (equal(o_24365, Value(2.0))) {
(void)({ const Value t44105[] = {K2_24359, P15_24354, Value(function(w2715, "", 2, {Value(h4_24368), C6_24366}, 2))}; call(G.alive_1950, undefined, t44105, uint32_t(3)); });
}
}
}
} else {
if (equal(o_24365, Value(3.0))) {
{
(void)({ const Value t44106 = P15_24354; ({ const Value t44107[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t44109 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t44109, double(i32((num(({ const Value t44108[] = {Value(6.0)}; call(r_24355, undefined, t44108, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44106, NM(113), SITE(28115), t44107, uint32_t(5)); }); });
{ double f3_24376 = 0.0;
for (; (f3_24376 < 2.0); (f3_24376 = (f3_24376 + 1.0))) {
{ double e_24377 = 0.0;
for (; (e_24377 < 6.0); (e_24377 = (e_24377 + 1.0))) {
{
(void)({ const Value t44112 = P15_24354; ({ const Value t44113[] = {Value((1.0 + (e_24377 * 4.0))), Value(((f3_24376 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t44115 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t44115, double(i32((num(({ const Value t44114[] = {Value(7.0)}; call(r_24355, undefined, t44114, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44112, NM(113), SITE(28116), t44113, uint32_t(5)); }); });
(void)({ const Value t44116 = P15_24354; ({ const Value t44117[] = {Value((2.4 + (e_24377 * 4.0))), Value(((f3_24376 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t44119 = ({ double t44118 = (double(i32(num(i_24356)) & i32(127.0)) * 7.0); (t44118 + (f3_24376 * 6.0)); }); (t44119 + e_24377); }))}; invoke(t44116, NM(284), SITE(28117), t44117, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t44120 = P15_24354; ({ const Value t44121[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t44120, NM(113), SITE(28118), t44121, uint32_t(5)); }); });
(void)({ const Value t44122 = P15_24354; ({ const Value t44123[] = {({ const Value t44126 = ({ const Value t44124 = global(NM(175), SITE(28119)); ({ const Value t44125[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w2716, "", 2, {}, 2))}; invoke(t44124, NM(131), SITE(28120), t44125, uint32_t(2)); }); }); ({ const Value t44127[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t44126, NM(413), SITE(28121), t44127, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t44122, NM(276), SITE(28122), t44123, uint32_t(3)); }); });
(void)({ const Value t44128 = P15_24354; ({ const Value t44129[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t44128, NM(113), SITE(28123), t44129, uint32_t(5)); }); });
{
Value q2_24380 = ({ Value t44131 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t44131, double(i32((num(({ const Value t44130[] = {Value(8.0)}; call(r_24355, undefined, t44130, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_24381 = double(i32((num(({ const Value t44132[] = {Value(9.0)}; call(r_24355, undefined, t44132, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t44133 = P15_24354; ({ const Value t44134[] = {((e_24381 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_24381 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_24380}; invoke(t44133, NM(275), SITE(28124), t44134, uint32_t(2)); }); });
}
(void)({ const Value t44135[] = {K2_24359, P15_24354, TX(1965), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2162, NM(358), SITE(28125)), on13_24360}; call(G.word2_2366, undefined, t44135, uint32_t(8)); });
(void)({ const Value t44136[] = {K2_24359, P15_24354, (less(({ const Value t44137[] = {Value(5.0)}; call(r_24355, undefined, t44137, uint32_t(1)); }), Value(0.5), 0) ? TX(2011) : TX(2026)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2162, NM(1574), SITE(28126))}; call(G.word2_2366, undefined, t44136, uint32_t(7)); });
(void)({ const Value t44138[] = {K2_24359, P15_24354, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2365, undefined, t44138, uint32_t(7)); });
(void)({ const Value t44139[] = {K2_24359, P15_24354, Value(function(w2717, "", 1, {X_24357, r_24355}, 2))}; call(G.alive_1950, undefined, t44139, uint32_t(3)); });
}
} else {
if (equal(o_24365, Value(4.0))) {
{
(void)({ const Value t44140 = P15_24354; ({ const Value t44141[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t44140, NM(113), SITE(28127), t44141, uint32_t(5)); }); });
(void)({ const Value t44142 = P15_24354; ({ const Value t44143[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t44144 = P15_24354; ({ const Value t44145[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t44144, NM(279), SITE(28128), t44145, uint32_t(1)); }); })}; invoke(t44142, NM(275), SITE(28129), t44143, uint32_t(2)); }); });
(void)({ const Value t44146 = P15_24354; ({ const Value t44147[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t44146, NM(275), SITE(28130), t44147, uint32_t(2)); }); });
Value h4_24383 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t44148[] = {K2_24359, P15_24354, listed({h4_24383, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2162, NM(957), SITE(28131)), Value(1.8)}; call(G.tube3_2167, undefined, t44148, uint32_t(5)); });
(void)({ const Value t44149 = P15_24354; ({ const Value t44150[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t44149, NM(113), SITE(28132), t44150, uint32_t(5)); }); });
(void)({ const Value t44151 = P15_24354; ({ const Value t44152[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t44151, NM(113), SITE(28133), t44152, uint32_t(5)); }); });
(void)({ const Value t44153[] = {K2_24359, P15_24354, TX(2027), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2162, NM(957), SITE(28134)), on13_24360}; call(G.word2_2366, undefined, t44153, uint32_t(8)); });
(void)({ const Value t44154[] = {K2_24359, P15_24354, TX(2028), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2162, NM(358), SITE(28135))}; call(G.word2_2366, undefined, t44154, uint32_t(7)); });
(void)({ const Value t44155[] = {P15_24354, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_24356)) & i32(15.0)))}; call(G.palm2_2043, undefined, t44155, uint32_t(5)); });
{ double e_24384 = 0.0;
for (; (e_24384 < 5.0); (e_24384 = (e_24384 + 1.0))) {
(void)({ const Value t44157 = P15_24354; ({ const Value t44158[] = {Value((14.0 + (e_24384 * 2.0))), Value(0.0), Value(0.8), TX(97), Value(e_24384)}; invoke(t44157, NM(291), SITE(28136), t44158, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_24365, Value(5.0))) {
{
double h4_24385 = 7.6;
(void)({ const Value t44159 = P15_24354; ({ const Value t44160[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_24385), ({ Value t44162 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t44162, double(i32((num(({ const Value t44161[] = {Value(6.0)}; call(r_24355, undefined, t44161, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44159, NM(113), SITE(28137), t44160, uint32_t(5)); }); });
{ double e_24386 = 0.0;
for (; (e_24386 < 4.0); (e_24386 = (e_24386 + 1.0))) {
{
double a2_24387 = (0.5 + (e_24386 * 6.3)); Value cc_24388 = ({ Value t44165 = G.NEON2_2162; element(t44165, ({ Value t44164 = G.COLS2_2195; element(t44164, Jmod((Jmod(num(add(i_24356, Value(e_24386))), 6.0) + 6.0), 6.0)); })); });
Value what_24389 = ({ Value t44168 = G.SIDE5_2375; element(t44168, Jmod((Jmod(({ double t44167 = ({ double t44166 = (std::floor((num(i_24356) / 6.0)) * 8.0); (t44166 + ((Jmod((Jmod(num(i_24356), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t44167 + e_24386); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t44169 = P15_24354; ({ const Value t44170[] = {Value(a2_24387), Value(0.3), Value(5.6), Value(2.9), ({ const Value t44171 = K2_24359; ({ const Value t44172[] = {({ const Value t44173 = K2_24359; ({ const Value t44174[] = {({ const Value t44175 = L3_24352; ({ const Value t44176[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t44175, NM(297), SITE(28138), t44176, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t44177 = L3_24352; ({ const Value t44178[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44177, NM(132), SITE(28139), t44178, uint32_t(4)); }); }))))}; invoke(t44173, NM(264), SITE(28140), t44174, uint32_t(3)); }); })}; invoke(t44171, NM(263), SITE(28141), t44172, uint32_t(1)); }); })}; invoke(t44169, NM(113), SITE(28142), t44170, uint32_t(5)); }); });
(void)({ const Value t44179[] = {K2_24359, P15_24354, Value(a2_24387), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(41), {what_24389, Value(({ double t44180 = (num(i_24356) * 4.0); (t44180 + e_24386); })), ({ const Value t44181 = L3_24352; ({ const Value t44182[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44181, NM(132), SITE(28143), t44182, uint32_t(4)); }); })})}; call(G.goods_6480, undefined, t44179, uint32_t(7)); });
(void)({ const Value t44183 = P15_24354; ({ const Value t44184[] = {Value((a2_24387 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t44183, NM(113), SITE(28144), t44184, uint32_t(5)); }); });
(void)({ const Value t44185[] = {K2_24359, P15_24354, what_24389, Value((a2_24387 + 2.8)), Value(3.8), Value(1.2), cc_24388, ((e_24386 == 1.0) ? on13_24360 : Value(1.0))}; call(G.word2_2366, undefined, t44185, uint32_t(8)); });
}
} }
(void)({ const Value t44186 = P15_24354; ({ const Value t44187[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_24356)) & i32(255.0)))}; invoke(t44186, NM(284), SITE(28145), t44187, uint32_t(9)); }); });
}
} else {
if (equal(o_24365, Value(6.0))) {
{
(void)({ const Value t44188 = P15_24354; ({ const Value t44189[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t44188, NM(113), SITE(28146), t44189, uint32_t(5)); }); });
(void)({ const Value t44190 = P15_24354; ({ const Value t44191[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t44192 = K2_24359; ({ const Value t44193[] = {({ const Value t44194 = K2_24359; ({ const Value t44195[] = {({ const Value t44196 = L3_24352; ({ const Value t44197[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t44196, NM(297), SITE(28147), t44197, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_24353)))}; invoke(t44194, NM(264), SITE(28148), t44195, uint32_t(3)); }); })}; invoke(t44192, NM(263), SITE(28149), t44193, uint32_t(1)); }); })}; invoke(t44190, NM(275), SITE(28150), t44191, uint32_t(2)); }); });
(void)({ const Value t44198 = P15_24354; ({ const Value t44199[] = {({ Value t44201 = listed({TX(2029), TX(2030), TX(2031)}); element(t44201, double(i32((num(({ const Value t44200[] = {Value(3.0)}; call(r_24355, undefined, t44200, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t44198, NM(39), SITE(28151), t44199, uint32_t(5)); }); });
(void)({ const Value t44202[] = {K2_24359, P15_24354, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2365, undefined, t44202, uint32_t(7)); });
(void)({ const Value t44203[] = {K2_24359, P15_24354, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2365, undefined, t44203, uint32_t(7)); });
(void)({ const Value t44204 = P15_24354; ({ const Value t44205[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t44204, NM(113), SITE(28152), t44205, uint32_t(5)); }); });
(void)({ const Value t44206[] = {K2_24359, P15_24354, TX(2032), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2162, NM(1042), SITE(28153)), on13_24360}; call(G.down_2367, undefined, t44206, uint32_t(8)); });
(void)({ const Value t44207[] = {K2_24359, P15_24354, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2162, NM(1575), SITE(28154)), Value(1.8)}; call(G.tube3_2167, undefined, t44207, uint32_t(5)); });
(void)({ const Value t44208 = P15_24354; ({ const Value t44209[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t44210 = K2_24359; ({ const Value t44211[] = {({ const Value t44212 = K2_24359; ({ const Value t44213[] = {({ const Value t44214 = L3_24352; ({ const Value t44215[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t44214, NM(297), SITE(28155), t44215, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t44216 = L3_24352; ({ const Value t44217[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44216, NM(132), SITE(28156), t44217, uint32_t(4)); }); }))))}; invoke(t44212, NM(264), SITE(28157), t44213, uint32_t(3)); }); })}; invoke(t44210, NM(263), SITE(28158), t44211, uint32_t(1)); }); }), Value(false)}; invoke(t44208, NM(113), SITE(28159), t44209, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t44218 = P15_24354; ({ const Value t44219[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t44218, NM(113), SITE(28160), t44219, uint32_t(5)); }); });
(void)({ const Value t44220[] = {P15_24354, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_24356)) & i32(15.0)))}; call(G.palm2_2043, undefined, t44220, uint32_t(5)); });
(void)({ const Value t44221[] = {P15_24354, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_24356, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2043, undefined, t44221, uint32_t(5)); });
(void)({ const Value t44222 = P15_24354; ({ const Value t44223[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t44222, NM(113), SITE(28161), t44223, uint32_t(5)); }); });
(void)({ const Value t44224 = P15_24354; ({ const Value t44225[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t44224, NM(275), SITE(28162), t44225, uint32_t(2)); }); });
(void)({ const Value t44226 = P15_24354; ({ const Value t44227[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_24356)) & i32(255.0))), made(SHAPE(455), {Value(1.0)})}; invoke(t44226, NM(284), SITE(28163), t44227, uint32_t(10)); }); });
(void)({ const Value t44228 = P15_24354; ({ const Value t44229[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t44228, NM(113), SITE(28164), t44229, uint32_t(5)); }); });
(void)({ const Value t44230[] = {K2_24359, P15_24354, ({ Value t44231 = listed({TX(2033), TX(2034), TX(2035), TX(2036)}); element(t44231, Jmod((Jmod(std::floor((num(i_24356) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2162, NM(24), SITE(28165)), on13_24360}; call(G.word2_2366, undefined, t44230, uint32_t(8)); });
(void)({ const Value t44232[] = {K2_24359, P15_24354, TX(2037), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2162, NM(1042), SITE(28166))}; call(G.word2_2366, undefined, t44232, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 74549
Value w2772(const Call& c) { (void)c;   const Value z_24741 = c.fn->held_()[0]; const Value K_24739 = c.fn->held_()[1];  Value X12_24751 = c[0]; 
return (less(z_24741, Value(52.0), 1) ? ({ const Value t45001 = get(K_24739, NM(79), SITE(28672)); ({ const Value t45002[] = {X12_24751, z_24741}; invoke(t45001, NM(54), SITE(28673), t45002, uint32_t(2)); }); }) : ({ const Value t45003 = get(K_24739, NM(150), SITE(28674)); ({ const Value t45004[] = {X12_24751}; invoke(t45003, NM(42), SITE(28675), t45004, uint32_t(1)); }); }));
}
// G17 75563
double f2806(double n3_24987, double a2_24988, Value world_24963) { Globals& G = *now_; 
return (60.0 * num(({ const Value t45599[] = {get(world_24963, NM(137), SITE(29031)), Value((1821.0 + n3_24987)), Value((a2_24988 * 1.7))}; call(G.noise_261, undefined, t45599, uint32_t(3)); })));
}
// terraces 77075
Value f2871(Value K_25455, Value n3_25456, Value z_25457, Value i0_25458, Value N8_25459, Value x02_25460, Value dx_25461, Value SP_25462, Value Y_25463) { Globals& G = *now_; 
const Value t46439 = K_25455; needObject(t46439); Value c2_25464 = get(t46439, NM(160), SITE(29568)); Value L3_25465 = get(t46439, NM(192), SITE(29569)); Value css12_25466 = get(t46439, NM(263), SITE(29570)); Value mixc17_25467 = get(t46439, NM(264), SITE(29571)); Value world_25468 = get(t46439, NM(150), SITE(29572)); Value land2_25469 = get(t46439, NM(79), SITE(29573)); Value PY_25470 = get(t46439, NM(324), SITE(29574)); Value tone3_25471 = get(t46439, NM(313), SITE(29575)); Value z2_25472 = ({ Value t46440 = G.ROWS4_2507; element(t46440, add(n3_25456, Value(1.0))); }); double dx2_25473 = ({ double t46441 = (num(get(K_25455, NM(1506), SITE(29576))) * num(z2_25472)); (t46441 / num(get(K_25455, NM(202), SITE(29577)))); }); bool tea2_25474 = less(({ Value t46446 = ({ const Value t46443 = get(({ Value t46442 = get(K_25455, NM(400), SITE(29578)); element(t46442, get(K_25455, NM(401), SITE(29579))); }), NM(1591), SITE(29580)); truthy(t46443) ? t46443 : Value(0.0); }); add(t46446, ({ const Value t46445 = get(({ Value t46444 = get(K_25455, NM(400), SITE(29581)); element(t46444, get(K_25455, NM(403), SITE(29582))); }), NM(1591), SITE(29583)); truthy(t46445) ? t46445 : Value(0.0); })); }), Value(0.0), 1); double h0_25475 = (num(element(G.RISE_2551, z_25457)) * (tea2_25474 ? 0.62 : 1.0)); Value sd_25476 = get(world_25468, NM(137), SITE(29584)); Value d0_25477 = ({ const Value t46447[] = {K_25455}; call(G.dayOf_2511, undefined, t46447, uint32_t(1)); }); Value G17_25478 = construct(global(NM(423), SITE(29585)), nullptr, uint32_t(0));
Value H1_25480 = Value(array()); Value H22_25481 = Value(array()); Value ok2_25482 = Value(array());
bool here3_25483 = false;
{ double i_25492 = 0.0;
for (; less(Value(i_25492), N8_25459, 0); (i_25492 = (i_25492 + 1.0))) {
{
double X_25493 = (num(add(i0_25458, Value(i_25492))) * num(dx_25461)); Value x_25494 = add(x02_25460, Value((i_25492 * num(SP_25462)))); Value X2_25495 = ({ Value t46453 = get(K_25455, NM(78), SITE(29586)); add(t46453, Value(({ double t46452 = ({ double t46451 = (num(x_25494) - num(({ const Value t46449 = K_25455; ({ const Value t46450[] = {get(K_25455, NM(78), SITE(29587)), z2_25472}; invoke(t46449, NM(323), SITE(29588), t46450, uint32_t(2)); }); }))); (t46451 * num(add(z2_25472, get(K_25455, NM(314), SITE(29589))))); }); (t46452 / num(get(K_25455, NM(202), SITE(29590)))); }))); });
(void)({ double t46458 = i_25492; ({ const Value t46457 = ({ Value t46456 = get(element(get(land2_25469, NM(775), SITE(29591)), n3_25456), NM(203), SITE(29592)); element(t46456, ({ const Value t46454 = land2_25469; ({ const Value t46455[] = {n3_25456, get(K_25455, NM(202), SITE(29593)), add(i0_25458, Value(i_25492))}; invoke(t46454, NM(1417), SITE(29594), t46455, uint32_t(3)); }); })); }); put(H1_25480, Value(t46458), t46457); t46457; }); });
(void)({ double t46462 = i_25492; ({ const Value t46461 = ({ const Value t46459 = land2_25469; ({ const Value t46460[] = {add(n3_25456, Value(1.0)), get(K_25455, NM(202), SITE(29595)), Value((num(X2_25495) / dx2_25473))}; invoke(t46459, NM(1414), SITE(29596), t46460, uint32_t(3)); }); }); put(H22_25481, Value(t46462), t46461); t46461; }); });
if ((!truthy(i_25492) || (Jmod(num(add(i0_25458, Value(i_25492))), 6.0) == 0.0))) {
(void)(here3_25483 = less(({ const Value t46463 = world_25468; ({ const Value t46464[] = {Value(((std::floor((num(add(i0_25458, Value(i_25492))) / 6.0)) * 6.0) * num(dx_25461))), Value(function(w2874, "", 1, {}, 2))}; invoke(t46463, NM(329), SITE(29597), t46464, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t46469 = i_25492; ({ const Value t46468 = ((here3_25483 && ({ Value t46467 = element(H1_25480, i_25492); less(t46467, add(element(H22_25481, i_25492), Value(1.0)), 1); })) ? add(({ const Value t46465[] = {sd_25476, Value(1950.0), Value(({ double t46466 = (X_25493 / num(add(Value(700.0), z_25457))); (t46466 + (num(n3_25456) * 1.7)); }))}; call(G.noise_261, undefined, t46465, uint32_t(3)); }), Value((tea2_25474 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_25482, Value(t46469), t46468); t46468; }); });
}
} }
double top3_25484 = (-1000000000.0); double low9_25485 = 1000000000.0;
{ double i_25497 = 0.0;
for (; less(Value(i_25497), N8_25459, 0); (i_25497 = (i_25497 + 1.0))) {
if (less(element(ok2_25482, i_25497), Value(0.0), 1)) {
{
(void)(top3_25484 = ({ double t46471 = top3_25484; Jmax(t46471, num(element(H1_25480, i_25497))); }));
(void)(low9_25485 = ({ double t46472 = low9_25485; Jmin(t46472, num(element(H22_25481, i_25497))); }));
}
}
} }
if (({ double t46473 = top3_25484; (t46473 < low9_25485); })) {
return undefined;
}
double j0_25486 = std::ceil((low9_25485 / h0_25475)); double j1_25487 = Jmin(std::floor((top3_25484 / h0_25475)), (j0_25486 + 90.0));
{ Box* j_25501 = box(Value(j0_25486));
for (bool t46474 = false;; t46474 = true) { if (t46474) { j_25501 = box(j_25501->v); (j_25501->v = Value((num(j_25501->v) + 1.0)));
 } if (!less(j_25501->v, Value(j1_25487), 2)) break;
{
Box* run9_25502 = box(Value(array())); double gap3_25503 = 0.0; Value full_25504 = Value(1.0); double was_25505 = 0.0;
double thin2_25506 = (truthy(Jmod(num(j_25501->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t46475[] = {sd_25476, Value(1957.0), j_25501->v}; call(G.hash_260, undefined, t46475, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t46476[] = {sd_25476, Value(1957.0), j_25501->v}; call(G.hash_260, undefined, t46476, uint32_t(3)); })))));
{ double i_25511 = 0.0;
for (; less(Value(i_25511), N8_25459, 0); (i_25511 = (i_25511 + 1.0))) {
{
if (((less(element(ok2_25482, i_25511), Value(0.0), 0) || ({ double t46478 = (num(add(j_25501->v, Value(1.0))) * h0_25475); less(Value(t46478), element(H22_25481, i_25511), 0); })) || ({ double t46479 = ((num(j_25501->v) - 1.0) * h0_25475); less(Value(t46479), element(H1_25480, i_25511), 1); }))) {
{
if (truthy(lengthOf(run9_25502->v, SITE(29598)))) {
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
}
continue;
}
}
double wob_25512 = (0.8 * num(({ const Value t46480[] = {sd_25476, Value(1951.0), Value(({ double t46481 = ((num(add(i0_25458, Value(i_25511))) * num(SP_25462)) / 70.0); (t46481 + (num(j_25501->v) * 0.35)); }))}; call(G.noise_261, undefined, t46480, uint32_t(3)); }))); double v_25513 = (({ Value t46486 = element(ok2_25482, i_25511); less(t46486, Value(({ double t46485 = (0.3 * num(({ const Value t46482[] = {sd_25476, Value(1955.0), j_25501->v}; call(G.hash_260, undefined, t46482, uint32_t(3)); }))); (t46485 + (0.1 * num(({ const Value t46483[] = {sd_25476, Value(1956.0), ({ double t46484 = (num(add(i0_25458, Value(i_25511))) / 9.0); add(Value(t46484), j_25501->v); })}; call(G.noise_261, undefined, t46483, uint32_t(3)); })))); })), 1); }) ? (num(add(j_25501->v, Value((wob_25512 * 0.55)))) * h0_25475) : NAN);
if (!(less(Value(v_25513), element(H22_25481, i_25511), 1) && less(Value(v_25513), element(H1_25480, i_25511), 0))) {
{
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
continue;
}
}
double u_25514 = ({ double t46488 = (v_25513 - num(element(H22_25481, i_25511))); (t46488 / ({ Value t46487 = element(H1_25480, i_25511); (num(t46487) - num(element(H22_25481, i_25511))); })); }); Value y2_25515 = ({ const Value t46489[] = {element(H22_25481, i_25511), z2_25472}; call(PY_25470, undefined, t46489, uint32_t(2)); });
if (less(y2_25515, add(element(Y_25463, i_25511), Value(2.0)), 0)) {
{
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
continue;
}
}
(void)(gap3_25503 = ({ double t46491 = ((num(y2_25515) - num(element(Y_25463, i_25511))) * h0_25475); (t46491 / ({ Value t46490 = element(H1_25480, i_25511); (num(t46490) - num(element(H22_25481, i_25511))); })); }));
if ((gap3_25503 < thin2_25506)) {
{
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
continue;
}
}
(void)(gap3_25503 = Jmin(gap3_25503, 11.0));
(void)(full_25504 = ({ const Value t46492[] = {Value(({ double t46494 = ((gap3_25503 - thin2_25506) / 1.4); double t46495 = ((v_25513 - num(element(H22_25481, i_25511))) / (0.3 * h0_25475)); double t46496 = (((num(y2_25515) - num(element(Y_25463, i_25511))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t46494, t46495), t46496), (({ Value t46493 = element(H1_25480, i_25511); (num(t46493) - num(element(H22_25481, i_25511))); }) - 1.0)); }))}; call(G.clamp4_256, undefined, t46492, uint32_t(1)); }));
{
double cell3_25516 = std::floor(({ double t46497 = (num(add(i0_25458, Value(i_25511))) * num(dx_25461)); (t46497 / ((num(z_25457) * 0.8) + 90.0)); }));
if (truthy(({ const Value t46498 = lengthOf(run9_25502->v, SITE(29599)); !truthy(t46498) ? t46498 : Value(!(cell3_25516 == was_25505)); }))) {
{
(void)({ const Value t46499 = run9_25502->v; ({ const Value t46500[] = {listed({add(x02_25460, Value((i_25511 * num(SP_25462)))), ({ const Value t46501[] = {y2_25515, element(Y_25463, i_25511), Value(u_25514)}; call(G.mix3_257, undefined, t46501, uint32_t(3)); }), Value(i_25511), Value(gap3_25503), full_25504})}; invoke(t46499, NM(2), SITE(29600), t46500, uint32_t(1)); }); });
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
}
}
(void)(was_25505 = cell3_25516);
}
(void)({ const Value t46502 = run9_25502->v; ({ const Value t46503[] = {listed({add(x02_25460, Value((i_25511 * num(SP_25462)))), ({ const Value t46504[] = {y2_25515, element(Y_25463, i_25511), Value(u_25514)}; call(G.mix3_257, undefined, t46504, uint32_t(3)); }), Value(i_25511), Value(gap3_25503), full_25504})}; invoke(t46502, NM(2), SITE(29601), t46503, uint32_t(1)); }); });
if (({ Value t46506 = ({ const Value t46505[] = {sd_25476, Value(1954.0), add(i0_25458, Value(i_25511)), j_25501->v}; call(G.hash_260, undefined, t46505, uint32_t(4)); }); less(t46506, Value((num(SP_25462) * 0.0022)), 0); })) {
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
}
}
} }
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
}
} }

for (Walk t46507(G17_25478); t46507.next();) { const Value t46508 = listOf(t46507.now()); Value k_25524 = element(t46508, 0.0); Value l_25525 = element(t46508, 1.0);
{
(void)f2877(l_25525, 0.0, 0.5, c2_25464);
bool bushy_25526 = (equal(k_25524, TX(1166)) || equal(k_25524, TX(1495)));
(void)({ const Value t46514 = ({ const Value t46509[] = {({ const Value t46510[] = {z_25457, ({ const Value t46511[] = {({ const Value t46512 = L3_25465; ({ const Value t46513[] = {(bushy_25526 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t46512, NM(297), SITE(29602), t46513, uint32_t(1)); }); }), get(L3_25465, NM(79), SITE(29603)), Value(0.25)}; call(mixc17_25467, undefined, t46511, uint32_t(3)); })}; call(tone3_25471, undefined, t46510, uint32_t(2)); }), Value(0.85)}; call(css12_25466, undefined, t46509, uint32_t(2)); }); set(c2_25464, NM(27), t46514, SITE(29604)); t46514; });
(void)({ const Value t46515 = c2_25464; invoke(t46515, NM(182), SITE(29605), nullptr, uint32_t(0)); });
(void)f2877(l_25525, (bushy_25526 ? 0.62 : 0.42), (bushy_25526 ? (-0.12) : 0.06), c2_25464);
(void)({ const Value t46521 = ((equal(k_25524, TX(66)) || equal(k_25524, TX(37))) ? ({ const Value t46516[] = {K_25455}; call(G.sheen_2546, undefined, t46516, uint32_t(1)); }) : ({ const Value t46517[] = {({ const Value t46518[] = {z_25457, ({ const Value t46519 = L3_25465; ({ const Value t46520[] = {(equal(k_25524, TX(1166)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_25524, TX(1495)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_25524, TX(44)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_25524, TX(2064)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t46519, NM(297), SITE(29606), t46520, uint32_t(1)); }); })}; call(tone3_25471, undefined, t46518, uint32_t(2)); })}; call(css12_25466, undefined, t46517, uint32_t(1)); })); set(c2_25464, NM(27), t46521, SITE(29607)); t46521; });
(void)({ const Value t46522 = c2_25464; invoke(t46522, NM(182), SITE(29608), nullptr, uint32_t(0)); });
if (equal(k_25524, TX(37))) {
{
(void)({ const Value t46527 = ({ const Value t46523[] = {({ const Value t46524[] = {z_25457, ({ const Value t46525 = L3_25465; ({ const Value t46526[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t46525, NM(297), SITE(29609), t46526, uint32_t(1)); }); })}; call(tone3_25471, undefined, t46524, uint32_t(2)); }), Value(0.4)}; call(css12_25466, undefined, t46523, uint32_t(2)); }); set(c2_25464, NM(27), t46527, SITE(29610)); t46527; });
(void)({ const Value t46528 = c2_25464; invoke(t46528, NM(182), SITE(29611), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t46529 = c2_25464; invoke(t46529, NM(180), SITE(29612), nullptr, uint32_t(0)); });
for (Walk t46530(({ const Value t46531 = G17_25478; invoke(t46531, NM(1333), SITE(29613), nullptr, uint32_t(0)); })); t46530.next();) { Value l_25527 = t46530.now();
for (Walk t46532(l_25527); t46532.next();) { Value q2_25528 = t46532.now();
(void)({ const Value t46533 = q2_25528; ({ const Value t46534[] = {Value(function(w2879, "", 2, {c2_25464}, 2))}; invoke(t46533, NM(21), SITE(29614), t46534, uint32_t(1)); }); });
}
}
(void)({ const Value t46539 = ({ const Value t46535[] = {({ const Value t46536[] = {get(K_25455, NM(49), SITE(29615)), get(L3_25465, NM(303), SITE(29616)), Value((num(({ const Value t46537 = K_25455; ({ const Value t46538[] = {z_25457}; invoke(t46537, NM(319), SITE(29617), t46538, uint32_t(1)); }); })) * 0.8))}; call(mixc17_25467, undefined, t46536, uint32_t(3)); }), Value(0.3)}; call(css12_25466, undefined, t46535, uint32_t(2)); }); set(c2_25464, NM(179), t46539, SITE(29618)); t46539; });
(void)({ const double t46540 = 0.7; set(c2_25464, NM(183), Value(t46540), SITE(29619)); t46540; });
(void)({ const Value t46541 = c2_25464; invoke(t46541, NM(184), SITE(29620), nullptr, uint32_t(0)); });
return undefined;
}
// at15 78885
Value f2922(double q2_25876, double n3_25877, double id_25830) { 
return ({ const Value t47394 = global(NM(175), SITE(30129)); ({ const Value t47395[] = {made(SHAPE(12), {Value(n3_25877)}), Value(function(w2923, "", 2, {Value(n3_25877), Value(q2_25876), Value(id_25830)}, 2))}; invoke(t47394, NM(131), SITE(30130), t47395, uint32_t(2)); }); });
}
// function 81354
Value w3018(const Call& c) { (void)c;   const double w_26777 = num(c.fn->held_()[0]); const double h4_26805 = num(c.fn->held_()[1]);  Value __26807 = c[0]; Value e_26808 = c[1]; 
return listed({listed({Value((1.0 + (((w_26777 - 2.0) * num(add(e_26808, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_26777 - 2.0) * num(add(e_26808, Value(1.0)))) / 6.0))), Value(h4_26805)})});
}
// frame 92769
Value f3206(Value K_28443, Value Q6_28444, Value z_28445, Value col_28446, Value lit7_28447) { Globals& G = *now_; 
if (truthy(get(K_28443, NM(1632), SITE(33326)))) {
return undefined;
}
const Value t53011 = K_28443; needObject(t53011); Value c2_28448 = get(t53011, NM(160), SITE(33327)); Value f3_28449 = get(t53011, NM(202), SITE(33328)); Value dz_28450 = get(t53011, NM(314), SITE(33329)); Value PX_28451 = get(t53011, NM(323), SITE(33330)); Value PY_28452 = get(t53011, NM(324), SITE(33331)); Value box10_28453 = get(t53011, NM(113), SITE(33332)); Value right_28454 = get(t53011, NM(327), SITE(33333)); double dx_28455 = ((7.0 * num(z_28445)) / num(f3_28449)); double i0_28456 = (std::floor((num(element(({ const Value t53012[] = {K_28443, z_28445}; call(G.span3_3019, undefined, t53012, uint32_t(2)); }), 0.0)) / dx_28455)) - 1.0); double n3_28457 = (std::ceil(({ double t53014 = (num(right_28454) - num(get(box10_28453, NM(7), SITE(33334)))); (t53014 / ({ double t53013 = (7.0 * num(z_28445)); (t53013 / num(add(z_28445, dz_28450))); })); })) + 3.0); double top3_28458 = (num(get(box10_28453, NM(8), SITE(33335))) - 6.0); Value ys_28459 = Value(array());
bool any2_28460 = false;
{ double i_28465 = 0.0;
for (; (i_28465 < n3_28457); (i_28465 = (i_28465 + 1.0))) {
{
double X_28466 = ((i0_28456 + i_28465) * dx_28455); Value y_28467 = ({ const Value t53016[] = {({ Value t53021 = ({ const Value t53017 = Q6_28444; ({ const Value t53018[] = {Value(X_28466)}; invoke(t53017, NM(392), SITE(33336), t53018, uint32_t(1)); }); }); add(t53021, ({ const Value t53019 = Q6_28444; ({ const Value t53020[] = {Value(X_28466), z_28445}; invoke(t53019, NM(279), SITE(33337), t53020, uint32_t(2)); }); })); }), z_28445}; call(PY_28452, undefined, t53016, uint32_t(2)); });
(void)({ const Value t53022 = ys_28459; ({ const Value t53023[] = {Value(Jmax(top3_28458, num(y_28467)))}; invoke(t53022, NM(2), SITE(33338), t53023, uint32_t(1)); }); });
if (less(y_28467, Value(top3_28458), 1)) {
(void)(any2_28460 = true);
}
}
} }
if (!any2_28460) {
return undefined;
}
Value bottom2_28462 = add(get(K_28443, NM(321), SITE(33339)), Value(4.0));

(void)({ const Value t53024 = c2_28448; invoke(t53024, NM(180), SITE(33340), nullptr, uint32_t(0)); });
(void)f3208(0.0, n3_28457, i0_28456, dx_28455, ys_28459, c2_28448, top3_28458, Q6_28444, z_28445, bottom2_28462, PX_28451);
(void)({ const Value t53025 = c2_28448; ({ const Value t53026[] = {f3207((n3_28457 - 1.0), PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53025, NM(186), SITE(33341), t53026, uint32_t(2)); }); });
(void)({ const Value t53027 = c2_28448; ({ const Value t53028[] = {f3207(0.0, PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53027, NM(186), SITE(33342), t53028, uint32_t(2)); }); });
(void)({ const Value t53029 = c2_28448; invoke(t53029, NM(185), SITE(33343), nullptr, uint32_t(0)); });
(void)({ const Value t53032 = ({ const Value t53030 = K_28443; ({ const Value t53031[] = {lit7_28447}; invoke(t53030, NM(263), SITE(33344), t53031, uint32_t(1)); }); }); set(c2_28448, NM(27), t53032, SITE(33345)); t53032; });
(void)({ const Value t53033 = c2_28448; invoke(t53033, NM(182), SITE(33346), nullptr, uint32_t(0)); });
double d_28464 = (3.0 + (900.0 / num(add(z_28445, Value(60.0)))));
(void)({ const Value t53034 = c2_28448; invoke(t53034, NM(180), SITE(33347), nullptr, uint32_t(0)); });
(void)f3208(d_28464, n3_28457, i0_28456, dx_28455, ys_28459, c2_28448, top3_28458, Q6_28444, z_28445, bottom2_28462, PX_28451);
(void)({ const Value t53035 = c2_28448; ({ const Value t53036[] = {f3207((n3_28457 - 1.0), PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53035, NM(186), SITE(33348), t53036, uint32_t(2)); }); });
(void)({ const Value t53037 = c2_28448; ({ const Value t53038[] = {f3207(0.0, PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53037, NM(186), SITE(33349), t53038, uint32_t(2)); }); });
(void)({ const Value t53039 = c2_28448; invoke(t53039, NM(185), SITE(33350), nullptr, uint32_t(0)); });
(void)({ const Value t53042 = ({ const Value t53040 = K_28443; ({ const Value t53041[] = {col_28446}; invoke(t53040, NM(263), SITE(33351), t53041, uint32_t(1)); }); }); set(c2_28448, NM(27), t53042, SITE(33352)); t53042; });
(void)({ const Value t53043 = c2_28448; invoke(t53043, NM(182), SITE(33353), nullptr, uint32_t(0)); });
(void)({ const Value t53044 = c2_28448; invoke(t53044, NM(180), SITE(33354), nullptr, uint32_t(0)); });
(void)f3208((d_28464 * 2.6), n3_28457, i0_28456, dx_28455, ys_28459, c2_28448, top3_28458, Q6_28444, z_28445, bottom2_28462, PX_28451);
(void)({ const Value t53045 = c2_28448; ({ const Value t53046[] = {f3207((n3_28457 - 1.0), PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53045, NM(186), SITE(33355), t53046, uint32_t(2)); }); });
(void)({ const Value t53047 = c2_28448; ({ const Value t53048[] = {f3207(0.0, PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53047, NM(186), SITE(33356), t53048, uint32_t(2)); }); });
(void)({ const Value t53049 = c2_28448; invoke(t53049, NM(185), SITE(33357), nullptr, uint32_t(0)); });
(void)({ const Value t53054 = ({ const Value t53050 = K_28443; ({ const Value t53051[] = {({ const Value t53052 = K_28443; ({ const Value t53053[] = {col_28446, G.BLACK16_3017, Value(0.22)}; invoke(t53052, NM(264), SITE(33358), t53053, uint32_t(3)); }); })}; invoke(t53050, NM(263), SITE(33359), t53051, uint32_t(1)); }); }); set(c2_28448, NM(27), t53054, SITE(33360)); t53054; });
(void)({ const Value t53055 = c2_28448; invoke(t53055, NM(182), SITE(33361), nullptr, uint32_t(0)); });
(void)({ const Value t53056 = c2_28448; invoke(t53056, NM(180), SITE(33362), nullptr, uint32_t(0)); });
(void)f3208(0.0, n3_28457, i0_28456, dx_28455, ys_28459, c2_28448, top3_28458, Q6_28444, z_28445, bottom2_28462, PX_28451);
(void)({ const Value t53061 = ({ const Value t53057 = K_28443; ({ const Value t53058[] = {({ const Value t53059 = K_28443; ({ const Value t53060[] = {lit7_28447, G.WHITE19_3016, Value(0.3)}; invoke(t53059, NM(264), SITE(33363), t53060, uint32_t(3)); }); }), Value(0.5)}; invoke(t53057, NM(263), SITE(33364), t53058, uint32_t(2)); }); }); set(c2_28448, NM(179), t53061, SITE(33365)); t53061; });
(void)({ const double t53062 = 0.9; set(c2_28448, NM(183), Value(t53062), SITE(33366)); t53062; });
(void)({ const Value t53063 = c2_28448; invoke(t53063, NM(184), SITE(33367), nullptr, uint32_t(0)); });
return undefined;
}
// tone 92979
Value w3223(const Call& c) { (void)c;   const Value K_28599 = c.fn->held_()[0];  Value v_28612 = c[0]; 
return f3222(v_28612, K_28599);
}
// function 93288
Value w3261(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const Value v_28786 = c.fn->held_()[2]; const Value st4_28680 = c.fn->held_()[3]; const Value G17_28787 = c.fn->held_()[4]; const Value busy3_28685 = c.fn->held_()[5]; const Value k_28788 = c.fn->held_()[6];   
return ({ double t53836 = (less(v_28786, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28680, NM(1649), SITE(33853))) ? 1.0 : 0.0))); f3266(K_28678, Q6_28679, t53836, v_28786, G17_28787, ((num(get(st4_28680, NM(1653), SITE(33854))) * num(busy3_28685)) * 0.8), k_28788); });
}
// function 93396
Value w3283(const Call& c) { (void)c;   const Value U2_28859 = c.fn->held_()[0]; const Value out10_28861 = c.fn->held_()[1]; const Value K_28857 = c.fn->held_()[2]; const Value Q6_28858 = c.fn->held_()[3];  Value i_28865 = c[0]; Value r_28866 = c[1]; 
double X_28867 = (num(add(i_28865, Value(0.5))) * 34.0);
if (truthy(({ const Value t54029 = U2_28859; ({ const Value t54030[] = {Value(X_28867), Value(58.0), Value(14.0)}; invoke(t54029, NM(709), SITE(33958), t54030, uint32_t(3)); }); }))) {
(void)({ const Value t54031 = out10_28861; ({ const Value t54032[] = {listed({Value(57.6), Value(function(w3284, "", 0, {K_28857, Q6_28858, U2_28859, Value(X_28867), r_28866}, 2))})}; invoke(t54031, NM(2), SITE(33959), t54032, uint32_t(1)); }); });
}
return undefined;
}
// t 93838
Value f3322(Value q2_29171, Value K_29155) { 
return ({ const Value t54864 = K_29155; ({ const Value t54865[] = {({ const Value t54866 = K_29155; ({ const Value t54867[] = {({ const Value t54868 = get(K_29155, NM(192), SITE(34407)); ({ const Value t54869[] = {q2_29171}; invoke(t54868, NM(297), SITE(34408), t54869, uint32_t(1)); }); }), get(get(K_29155, NM(192), SITE(34409)), NM(79), SITE(34410)), Value(0.1)}; invoke(t54866, NM(264), SITE(34411), t54867, uint32_t(3)); }); })}; invoke(t54864, NM(263), SITE(34412), t54865, uint32_t(1)); }); });
}
// gateFace 95467
Value f3451(Value B13_30146, double w_30147, double h4_30148, Value inner2_30149) { Globals& G = *now_; 
Value face5_30150 = ({ const Value t56950 = (truthy(inner2_30149) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t56951[] = {Value(function(w3452, "", 1, {}, 2))}; invoke(t56950, NM(16), SITE(35717), t56951, uint32_t(1)); }); }); double x_30151 = ((-w_30147) / 2.0);
for (Walk t56952(listed({Value(0.0), Value(1.0)})); t56952.next();) { Value e_30153 = t56952.now();
{
double y_30154 = ((num(e_30153) * h4_30148) / 2.0);
(void)({ const Value t56953 = B13_30146; ({ const Value t56954[] = {Value(x_30151), Value(y_30154), Value(w_30147), Value((h4_30148 / 2.0)), face5_30150, Value(0.0)}; invoke(t56953, NM(113), SITE(35718), t56954, uint32_t(6)); }); });
for (Walk t56955(listed({Value(0.9), Value(1.5), Value(2.1)})); t56955.next();) { Value r_30155 = t56955.now();
(void)({ const Value t56956 = B13_30146; ({ const Value t56957[] = {Value(x_30151), (truthy(e_30153) ? add(add(Value(y_30154), r_30155), Value(0.2)) : Value((((y_30154 + (h4_30148 / 2.0)) - num(r_30155)) - 0.4))), Value(w_30147), Value(0.14), ({ const Value t56958 = face5_30150; ({ const Value t56959[] = {Value(function(w3453, "", 1, {}, 2))}; invoke(t56958, NM(16), SITE(35719), t56959, uint32_t(1)); }); }), Value(0.0)}; invoke(t56956, NM(113), SITE(35720), t56957, uint32_t(6)); }); });
}
{ double u_30157 = 1.0;
for (; (u_30157 < 6.0); (u_30157 = (u_30157 + 1.0))) {
(void)({ const Value t56961 = B13_30146; ({ const Value t56962[] = {Value(((x_30151 + ((w_30147 * u_30157) / 6.0)) - 0.03)), Value(y_30154), Value(0.06), Value((h4_30148 / 2.0)), ({ const Value t56963 = face5_30150; ({ const Value t56964[] = {Value(function(w3454, "", 1, {}, 2))}; invoke(t56963, NM(16), SITE(35721), t56964, uint32_t(1)); }); }), Value(0.0)}; invoke(t56961, NM(113), SITE(35722), t56962, uint32_t(6)); }); });
} }
(void)({ const Value t56965[] = {B13_30146, Value(x_30151), Value((truthy(e_30153) ? (y_30154 + 0.3) : ((y_30154 + (h4_30148 / 2.0)) - 0.75))), Value(w_30147), Value(0.45)}; call(G.hazard_3105, undefined, t56965, uint32_t(5)); });
(void)({ const Value t56966 = B13_30146; ({ const Value t56967[] = {Value(x_30151), Value((truthy(e_30153) ? y_30154 : ((y_30154 + (h4_30148 / 2.0)) - 0.16))), Value(w_30147), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t56966, NM(113), SITE(35723), t56967, uint32_t(6)); }); });
}
}
return undefined;
}
// function 96499
Value w3480(const Call& c) { (void)c;     Value R6_30373 = c[0]; 
return Value((truthy(get(R6_30373, NM(130), SITE(36055))) ? 1.0 : 0.0));
}
// function 97321
Value w3521(const Call& c) { (void)c;   const double h4_30642 = num(c.fn->held_()[0]);  Value __30643 = c[0]; Value e_30644 = c[1]; 
return listed({listed({Value((0.8 + (num(e_30644) * 0.12))), Value(((h4_30642 * num(add(e_30644, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_30644) * 0.12))), Value(((h4_30642 * num(add(e_30644, Value(1.0)))) / 9.0))})});
}
// function 99314
Value w3639(const Call& c) { (void)c;   const Value K_31534 = c.fn->held_()[0];  Value q2_31543 = c[0]; 
return ({ const Value t60091 = get(K_31534, NM(150), SITE(37474)); ({ const Value t60092[] = {q2_31543}; invoke(t60091, NM(42), SITE(37475), t60092, uint32_t(1)); }); });
}
// run9 101812
Value f3780(Value X_32623, double z_32624, double h4_32625, double w_32626, Value q2_32627, double a2_32628, Value PX_32611, double len2_32619, Value K_32607, Value PY_32612, Value c2_32608, Value css12_32610, Value f3_32614, Value dz_32615, Value world_32613) { 
Value x02_32629 = ({ const Value t63128[] = {Value((num(X_32623) - len2_32619)), Value(z_32624)}; call(PX_32611, undefined, t63128, uint32_t(2)); }); Value x12_32630 = ({ const Value t63129[] = {add(X_32623, Value(len2_32619)), Value(z_32624)}; call(PX_32611, undefined, t63129, uint32_t(2)); });
if ((less(x12_32630, get(get(K_32607, NM(113), SITE(38961)), NM(7), SITE(38962)), 0) || less(x02_32629, get(K_32607, NM(327), SITE(38963)), 1))) {
return undefined;
}
Value y02_32631 = ({ const Value t63130[] = {add(f3779(Value((num(X_32623) - len2_32619)), world_32613), Value(h4_32625)), Value(z_32624)}; call(PY_32612, undefined, t63130, uint32_t(2)); }); Value y12_32632 = ({ const Value t63131[] = {add(f3779(add(X_32623, Value(len2_32619)), world_32613), Value(h4_32625)), Value(z_32624)}; call(PY_32612, undefined, t63131, uint32_t(2)); }); Value g_32633 = ({ const Value t63132 = c2_32608; ({ const Value t63133[] = {x02_32629, Value(0.0), x12_32630, Value(0.0)}; invoke(t63132, NM(295), SITE(38964), t63133, uint32_t(4)); }); });
(void)({ const Value t63134 = g_32633; ({ const Value t63135[] = {Value(0.0), ({ const Value t63136[] = {q2_32627, Value(0.0)}; call(css12_32610, undefined, t63136, uint32_t(2)); })}; invoke(t63134, NM(45), SITE(38965), t63135, uint32_t(2)); }); });
(void)({ const Value t63137 = g_32633; ({ const Value t63138[] = {Value(0.5), ({ const Value t63139[] = {q2_32627, Value(a2_32628)}; call(css12_32610, undefined, t63139, uint32_t(2)); })}; invoke(t63137, NM(45), SITE(38966), t63138, uint32_t(2)); }); });
(void)({ const Value t63140 = g_32633; ({ const Value t63141[] = {Value(1.0), ({ const Value t63142[] = {q2_32627, Value(0.0)}; call(css12_32610, undefined, t63142, uint32_t(2)); })}; invoke(t63140, NM(45), SITE(38967), t63141, uint32_t(2)); }); });
(void)({ const Value t63143 = c2_32608; invoke(t63143, NM(180), SITE(38968), nullptr, uint32_t(0)); });
(void)({ const Value t63144 = c2_32608; ({ const Value t63145[] = {x02_32629, y02_32631}; invoke(t63144, NM(187), SITE(38969), t63145, uint32_t(2)); }); });
(void)({ const Value t63146 = c2_32608; ({ const Value t63147[] = {x12_32630, y12_32632}; invoke(t63146, NM(186), SITE(38970), t63147, uint32_t(2)); }); });
(void)({ const Value t63148 = g_32633; set(c2_32608, NM(179), t63148, SITE(38971)); t63148; });
(void)({ const double t63150 = ({ double t63149 = (w_32626 * num(f3_32614)); (t63149 / num(add(Value(z_32624), dz_32615))); }); set(c2_32608, NM(183), Value(t63150), SITE(38972)); t63150; });
(void)({ const Value t63151 = c2_32608; invoke(t63151, NM(184), SITE(38973), nullptr, uint32_t(0)); });
return undefined;
}
// strollers 101948
Value f3784(Value K_32661) { Globals& G = *now_; 
Value t_32662 = ({ const Value t63208[] = {K_32661}; call(G.hourOf_3231, undefined, t63208, uint32_t(1)); }); double G17_32663 = 3.6; const Value t63209 = K_32661; needObject(t63209); Value c2_32664 = get(t63209, NM(160), SITE(39009)); Value world_32665 = get(t63209, NM(150), SITE(39010)); Value d_32666 = ({ const Value t63210[] = {K_32661}; call(G.dayOf2_3230, undefined, t63210, uint32_t(1)); }); bool dress9_32667 = less(get(get(K_32661, NM(151), SITE(39011)), NM(134), SITE(39012)), Value(0.1), 0);
double any2_32668 = 0.0;
for (Walk t63211(listed({get(K_32661, NM(148), SITE(39013)), get(K_32661, NM(78), SITE(39014)), get(K_32661, NM(149), SITE(39015))})); t63211.next();) { Value X_32669 = t63211.now();
if (truthy(({ Value t63216 = G.CROWD_3404; element(t63216, ({ Value t63213; t63213 = ({ const Value t63215 = ({ const Value t63214[] = {K_32661, X_32669}; call(G.lookAt2_3299, undefined, t63214, uint32_t(2)); }); if (t63215.none()) goto L63212; get(t63215, NM(122), SITE(39016)); }); L63212: t63213; })); }))) {
(void)(any2_32668 = 1.0);
}
}
if (!truthy(any2_32668)) {
return undefined;
}
{ double row7_32670 = 0.0;
for (; (row7_32670 < 3.0); (row7_32670 = (row7_32670 + 1.0))) {
{ double i_32671 = std::floor(((num(get(K_32661, NM(148), SITE(39017))) - 26.0) / G17_32663)); double e_32672 = std::ceil((num(add(get(K_32661, NM(149), SITE(39018)), Value(26.0))) / G17_32663));
for (; (i_32671 <= e_32672); (i_32671 = (i_32671 + 1.0))) {
{
double s2_32673 = ({ double t63219 = (i_32671 * 3.0); (t63219 + row7_32670); }); Value h4_32674 = ({ const Value t63220[] = {Value(s2_32673), Value(71.0)}; call(G.hash_260, undefined, t63220, uint32_t(2)); }); double X02_32675 = (num(({ double t63222 = i_32671; add(Value(t63222), ({ const Value t63221[] = {Value(s2_32673), Value(72.0)}; call(G.hash_260, undefined, t63221, uint32_t(2)); })); })) * G17_32663); Value look7_32676 = ({ Value t63224; t63224 = ({ const Value t63226 = ({ const Value t63225[] = {K_32661, Value(X02_32675)}; call(G.lookAt2_3299, undefined, t63225, uint32_t(2)); }); if (t63226.none()) goto L63223; get(t63226, NM(122), SITE(39019)); }); L63223: t63224; }); Value n3_32677 = element(G.CROWD_3404, look7_32676);
if (!truthy(n3_32677)) {
continue;
}
Value on13_32678 = ({ const Value t63227[] = {Value((((({ double t63232 = (num(n3_32677) * num(({ const Value t63229 = ({ const Value t63228 = element(G.BUSY_3406, look7_32676); truthy(t63228) ? t63228 : G.DAYTIME_3407; }); ({ const Value t63230[] = {t_32662}; call(t63229, undefined, t63230, uint32_t(1)); }); }))); (t63232 * (1.0 - (0.45 * num(({ const Value t63231[] = {Value((num(get(get(K_32661, NM(151), SITE(39020)), NM(134), SITE(39021))) * 2.0))}; call(G.clamp4_256, undefined, t63231, uint32_t(1)); }))))); }) * 0.62) - num(h4_32674)) * 45.0))}; call(G.clamp4_256, undefined, t63227, uint32_t(1)); });
if ((((((less(on13_32678, Value(0.02), 0) || less(({ const Value t63233 = world_32665; ({ const Value t63234[] = {Value((X02_32675 - 24.0))}; invoke(t63233, NM(428), SITE(39022), t63234, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63235 = world_32665; ({ const Value t63236[] = {Value(X02_32675)}; invoke(t63235, NM(428), SITE(39023), t63236, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63237 = world_32665; ({ const Value t63238[] = {Value((X02_32675 + 24.0))}; invoke(t63237, NM(428), SITE(39024), t63238, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t63240; t63240 = ({ const Value t63242 = ({ const Value t63241[] = {K_32661, Value((X02_32675 - 25.0))}; call(G.lookAt2_3299, undefined, t63241, uint32_t(2)); }); if (t63242.none()) goto L63239; get(t63242, NM(122), SITE(39025)); }); L63239: t63240; }))) || !truthy(({ Value t63244; t63244 = ({ const Value t63246 = ({ const Value t63245[] = {K_32661, Value((X02_32675 + 25.0))}; call(G.lookAt2_3299, undefined, t63245, uint32_t(2)); }); if (t63246.none()) goto L63243; get(t63246, NM(122), SITE(39026)); }); L63243: t63244; })))) {
continue;
}
double dir_32679 = (less(({ const Value t63247[] = {Value(s2_32673), Value(73.0)}; call(G.hash_260, undefined, t63247, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_32680 = less(({ const Value t63248[] = {Value(s2_32673), Value(74.0)}; call(G.hash_260, undefined, t63248, uint32_t(2)); }), Value(0.14), 0); const Value t63252 = listOf((still12_32680 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t63249[] = {get(K_32661, NM(154), SITE(39027)), Value((0.8 + (0.75 * num(({ const Value t63250[] = {Value(s2_32673), Value(75.0)}; call(G.hash_260, undefined, t63250, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t63251[] = {Value(s2_32673), Value(76.0)}; call(G.hash_260, undefined, t63251, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3293, undefined, t63249, uint32_t(5)); }))); Value u_32681 = element(t63252, 0.0); Value a2_32682 = element(t63252, 1.0);
if (((num(a2_32682) * num(on13_32678)) < 0.03)) {
continue;
}
Value g_32683 = get(c2_32664, NM(30), SITE(39028)); double z_32684 = ({ double t63254 = (46.2 - (row7_32670 * 1.35)); (t63254 + (0.5 * num(({ const Value t63253[] = {Value(s2_32673), Value(77.0)}; call(G.hash_260, undefined, t63253, uint32_t(2)); })))); }); double X_32685 = (X02_32675 + (dir_32679 * num(u_32681))); bool pair3_32686 = (!still12_32680 && less(({ const Value t63255[] = {Value(s2_32673), Value(78.0)}; call(G.hash_260, undefined, t63255, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t63256 = ((num(g_32683) * num(a2_32682)) * num(on13_32678)); set(c2_32664, NM(30), Value(t63256), SITE(39029)); t63256; });

if (pair3_32686) {
(void)f3785((X_32685 - (dir_32679 * 0.75)), (s2_32673 + 50021.0), still12_32680, u_32681, look7_32676, dress9_32667, t_32662, K_32661, z_32684, d_32666, dir_32679);
}
(void)f3785(X_32685, s2_32673, still12_32680, u_32681, look7_32676, dress9_32667, t_32662, K_32661, z_32684, d_32666, dir_32679);
(void)({ const Value t63257 = g_32683; set(c2_32664, NM(30), t63257, SITE(39030)); t63257; });
}
} }
} }
return undefined;
}
// towers2 104811
Value f3810(Value sc_32890, Value L3_32891, Value out10_32892, double S03_32893, Value len2_32894, Value put7_32895) { Globals& G = *now_; 
Value w_32896 = get(sc_32890, NM(4), SITE(39202)); Value sd_32897 = get(w_32896, NM(137), SITE(39203));
if (truthy(({ const bool t63624 = !equal(get(get(w_32896, NM(79), SITE(39204)), NM(50), SITE(39205)), TX(79)); t63624 ? Value(t63624) : get(w_32896, NM(123), SITE(39206)); }))) {
return undefined;
}
Value any2_32898 = ({ const Value t63625 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t63626[] = {Value(function(w3811, "", 1, {w_32896, Value(S03_32893), len2_32894}, 2))}; invoke(t63625, NM(56), SITE(39207), t63626, uint32_t(1)); }); });
if (!truthy(any2_32898)) {
return undefined;
}
for (Walk t63627(listed({Value((-1.0)), Value(1.0)})); t63627.next();) { Value side7_32901 = t63627.now();
for (Walk t63628(listed({listed({G.KARST2_3494, TX(2068)}), listed({G.KARST2_3494, TX(2069)}), listed({G.STACKS2_3495, TX(2070)})})); t63628.next();) { const Value t63629 = listOf(t63628.now()); Value T5_32902 = element(t63629, 0.0); Value kind3_32903 = element(t63629, 1.0);
for (Keys t63630(T5_32902); t63630.next();) { Value key7_32904 = t63630.now();
{
double z_32905 = num(key7_32904); const Value t63631 = listOf(element(T5_32902, key7_32904)); Value G17_32906 = element(t63631, 0.0); Value p_32907 = element(t63631, 1.0); Value lo_32908 = element(t63631, 2.0); Value hi_32909 = element(t63631, 3.0); Value n3_32910 = ({ const Value t63632[] = {Value(z_32905)}; call(G.rowOf2_3489, undefined, t63632, uint32_t(1)); });
if (((equal(kind3_32903, TX(2069)) && (z_32905 < 1000.0)) || (less(side7_32901, Value(0.0), 1) && !equal(kind3_32903, TX(2068))))) {
continue;
}
{ double i_32911 = (std::floor((S03_32893 / num(G17_32906))) - 1.0);
for (; ({ double t63634 = ((i_32911 + 0.1) * num(G17_32906)); less(Value(t63634), add(Value(S03_32893), len2_32894), 0); }); (i_32911 = (i_32911 + 1.0))) {
{
double j_32912 = ({ double t63635 = i_32911; (t63635 + (less(side7_32901, Value(0.0), 1) ? G.OTHER_3485 : 0.0)); }); double X_32914 = (({ double t63636 = (i_32911 + 0.1); (t63636 + (0.8 * num(f3813(1.0, sd_32897, n3_32910, j_32912)))); }) * num(G17_32906));
if ((((X_32914 < S03_32893) || less(Value(X_32914), add(Value(S03_32893), len2_32894), 3)) || less(f3813(0.0, sd_32897, n3_32910, j_32912), p_32907, 1))) {
continue;
}
Value a2_32915 = ({ const Value t63637 = w_32896; ({ const Value t63638[] = {Value(X_32914), Value(function(w3814, "", 1, {kind3_32903}, 2))}; invoke(t63637, NM(329), SITE(39208), t63638, uint32_t(2)); }); });
if ((less(a2_32915, Value((equal(kind3_32903, TX(2070)) ? 0.5 : 0.2)), 0) || (equal(kind3_32903, TX(2070)) ? less(({ const Value t63639[] = {sd_32897, Value(1911.0), Value(((X_32914 / 2100.0) + z_32905))}; call(G.noise_261, undefined, t63639, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t63641 = ({ const Value t63640[] = {sd_32897, Value(1910.0), Value(((X_32914 + (less(side7_32901, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_261, undefined, t63640, uint32_t(3)); }); less(t63641, Value(((1.0 - (2.0 * num((equal(kind3_32903, TX(2069)) ? Value(0.62) : a2_32915)))) * 0.42)), 1); })))) {
continue;
}
bool sea_32916 = !equal(kind3_32903, TX(2068)); double h4_32917 = ({ Value t63643 = ({ const Value t63642[] = {lo_32908, hi_32909, Value(Jpow(num(f3813(3.0, sd_32897, n3_32910, j_32912)), 1.5))}; call(G.mix3_257, undefined, t63642, uint32_t(3)); }); (num(t63643) * (equal(kind3_32903, TX(2069)) ? 0.8 : 1.0)); });
if ((sea_32916 && equal(({ const Value t63644 = sc_32890; ({ const Value t63645[] = {Value(X_32914), Value(z_32905), Value((-1.0))}; invoke(t63644, NM(1509), SITE(39209), t63645, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t63648 = (h4_32917 * num(({ const Value t63646[] = {Value(0.55), Value(1.25), ({ const Value t63647[] = {Value(j_32912), Value(4.0)}; call(G.hash_260, undefined, t63647, uint32_t(2)); })}; call(G.mix3_257, undefined, t63646, uint32_t(3)); }))); f3815(sc_32890, L3_32891, out10_32892, X_32914, z_32905, side7_32901, h4_32917, t63648, add(Value((j_32912 * 31.0)), n3_32910), sea_32916, put7_32895); });
if (less(f3813(6.0, sd_32897, n3_32910, j_32912), Value(0.5), 0)) {
{
double q2_32920 = (h4_32917 * (0.42 + (0.3 * num(f3813(9.0, sd_32897, n3_32910, j_32912)))));
(void)({ double t63652 = (X_32914 + ({ double t63649 = (h4_32917 * (less(f3813(7.0, sd_32897, n3_32910, j_32912), Value(0.5), 0) ? (-1.0) : 1.0)); (t63649 * (0.5 + (0.3 * num(f3813(8.0, sd_32897, n3_32910, j_32912))))); })); double t63653 = (q2_32920 * num(({ const Value t63650[] = {Value(0.55), Value(1.25), ({ const Value t63651[] = {Value((j_32912 + 5000.0)), Value(4.0)}; call(G.hash_260, undefined, t63651, uint32_t(2)); })}; call(G.mix3_257, undefined, t63650, uint32_t(3)); }))); f3815(sc_32890, L3_32891, out10_32892, t63652, z_32905, side7_32901, q2_32920, t63653, add(Value(((j_32912 + 5000.0) * 31.0)), n3_32910), sea_32916, put7_32895); });
}
}
}
} }
}
}
}
}
return undefined;
}
// marks2 105283
Value f3883(Value w_33551, Value land2_33552, Value a2_33553, Value b_33554, Value fine_33555) { Globals& G = *now_; 
Value l_33556 = Value(array());
for (Walk t64611((truthy(get(w_33551, NM(123), SITE(39788))) ? G.NONE3_3523 : ({ const Value t64612 = w_33551; ({ const Value t64613[] = {Value((num(a2_33553) - 180.0)), add(b_33554, Value(180.0)), TX(65)}; invoke(t64612, NM(75), SITE(39787), t64613, uint32_t(3)); }); }))); t64611.next();) { Value q2_33557 = t64611.now();
{
for (Walk t64614(listed({listed({get(q2_33557, NM(78), SITE(39789)), Value(1.0)}), listed({get(q2_33557, NM(76), SITE(39790)), Value((-1.0))})})); t64614.next();) { const Value t64615 = listOf(t64614.now()); Value m3_33558 = element(t64615, 0.0); Value dir_33559 = element(t64615, 1.0);
for (Walk t64616(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t64616.next();) { Value e_33560 = t64616.now();
(void)({ const Value t64617 = l_33556; ({ const Value t64618[] = {add(m3_33558, Value((num(dir_33559) * num(e_33560))))}; invoke(t64617, NM(2), SITE(39791), t64618, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_33557, NM(399), SITE(39792))) && less(get(q2_33557, NM(480), SITE(39793)), Value(4.0), 1))) {
(void)({ const Value t64619 = l_33556; ({ Arr* t64620 = array(1); spread(t64620, ({ const Value t64621 = f3839(land2_33552, q2_33557); ({ const Value t64622[] = {Value(function(w3884, "", 2, {fine_33555}, 2))}; invoke(t64621, NM(53), SITE(39794), t64622, uint32_t(1)); }); })); const Value t64620r = invoke(t64619, NM(2), SITE(39795), t64620->a, uint32_t(t64620->n)); keep(t64620); t64620r; }); });
}
}
}
return l_33556;
}
// W9 105415
Value f3910(double e_33748, Value X_33719, Value z_33718) { 
return listed({Value((Jmod(num(X_33719), 4000.0) + e_33748)), z_33718});
}
// dk 107543
Value f4114(Value v_35171, double f3_35172) { 
return ({ const Value t67301 = v_35171; ({ const Value t67302[] = {Value(function(w4115, "", 1, {Value(f3_35172)}, 2))}; invoke(t67301, NM(16), SITE(41547), t67302, uint32_t(1)); }); });
}
// function 107738
Value w4126(const Call& c) { (void)c;   const Value c2_35125 = c.fn->held_()[0];  const Value t67317 = listOf(c[0]); Value x_35253 = element(t67317, 0.0); Value y_35254 = element(t67317, 1.0); Value i_35255 = c[1]; 
return (truthy(i_35255) ? ({ const Value t67318 = c2_35125; ({ const Value t67319[] = {x_35253, y_35254}; invoke(t67318, NM(186), SITE(41552), t67319, uint32_t(2)); }); }) : ({ const Value t67320 = c2_35125; ({ const Value t67321[] = {x_35253, y_35254}; invoke(t67320, NM(187), SITE(41553), t67321, uint32_t(2)); }); }));
}
// joint3 109730
Value f4140(Value X_35344, double f3_35345, double w_35346, Value out10_35325, Value L3_35326, Value R5_35327) { if (missing(f3_35345)) f3_35345 = 0.62; if (missing(w_35346)) w_35346 = 0.06; 
return ({ const Value t67599 = out10_35325; ({ const Value t67600[] = {made(SHAPE(617), {listed({listed({X_35344, L3_35326}), listed({X_35344, R5_35327})}), Value(w_35346), listed({Value(f3_35345), Value(f3_35345), Value(f3_35345)})})}; invoke(t67599, NM(2), SITE(41684), t67600, uint32_t(1)); }); });
}
// beam2 110474
Value f4239(Value p_36123, Value q2_36124, double w_36125, Value c2_36126, Value a2_36076, Value m3_36080, Value L3_36072) { 

(void)({ const Value t68647 = L3_36072; ({ const Value t68648[] = {f4240(p_36123, 0.0, (-w_36125), 0.0, a2_36076, m3_36080), f4240(p_36123, 0.0, w_36125, 0.0, a2_36076, m3_36080), f4240(q2_36124, 0.0, w_36125, 0.0, a2_36076, m3_36080), f4240(q2_36124, 0.0, (-w_36125), 0.0, a2_36076, m3_36080), c2_36126, Value(3.0)}; invoke(t68647, NM(1663), SITE(42127), t68648, uint32_t(6)); }); });
(void)({ const Value t68649 = L3_36072; ({ const Value t68650[] = {f4240(p_36123, (-w_36125), 0.0, 0.0, a2_36076, m3_36080), f4240(p_36123, w_36125, 0.0, 0.0, a2_36076, m3_36080), f4240(q2_36124, w_36125, 0.0, 0.0, a2_36076, m3_36080), f4240(q2_36124, (-w_36125), 0.0, 0.0, a2_36076, m3_36080), f4238(c2_36126, 0.84), Value(3.0)}; invoke(t68649, NM(1663), SITE(42128), t68650, uint32_t(6)); }); });
(void)({ const Value t68651 = L3_36072; ({ const Value t68652[] = {f4240(p_36123, 0.0, 0.0, (-w_36125), a2_36076, m3_36080), f4240(p_36123, 0.0, 0.0, w_36125, a2_36076, m3_36080), f4240(q2_36124, 0.0, 0.0, w_36125, a2_36076, m3_36080), f4240(q2_36124, 0.0, 0.0, (-w_36125), a2_36076, m3_36080), f4238(c2_36126, 0.92), Value(3.0)}; invoke(t68651, NM(1663), SITE(42129), t68652, uint32_t(6)); }); });
return undefined;
}
// rest2 112582
Value f4283(Value s2_36435) { Globals& G = *now_; 
Value u_36436 = get(s2_36435, NM(1019), SITE(42921));
if ((equal(get(u_36436, NM(1777), SITE(42922)), TX(2490)) && !truthy(get(u_36436, NM(200), SITE(42923))))) {
(void)f4283(u_36436);
}
(void)({ const bool t69454 = true; set(s2_36435, NM(200), Value(t69454), SITE(42924)); t69454; });
bool small11_36437 = (less(get(s2_36435, NM(4), SITE(42925)), Value(1.7), 0) && !truthy(get(s2_36435, NM(279), SITE(42926)))); Value mid5_36438 = ({ Value t69455 = get(u_36436, NM(127), SITE(42927)); add(t69455, Value((num(get(u_36436, NM(1006), SITE(42928))) / 2.0))); });
if (small11_36437) {
{
(void)({ const double t69456 = Jmin(num(get(s2_36435, NM(4), SITE(42929))), 1.2); set(s2_36435, NM(1006), Value(t69456), SITE(42930)); t69456; });
(void)({ const Value t69462 = ({ const Value t69457[] = {({ const Value t69458[] = {u_36436, Value(({ Value t69459 = add(get(s2_36435, NM(257), SITE(42931)), Value(0.3)); Jmin(num(t69459), num((truthy(get(u_36436, NM(279), SITE(42934))) ? get(get(u_36436, NM(279), SITE(42932)), NM(258), SITE(42933)) : Value(0.0)))); }))}; call(G.lean2_3802, undefined, t69458, uint32_t(2)); }), get(u_36436, NM(127), SITE(42935)), Value(({ Value t69461 = ({ Value t69460 = get(u_36436, NM(127), SITE(42936)); add(t69460, get(u_36436, NM(1006), SITE(42937))); }); (num(t69461) - num(get(s2_36435, NM(1006), SITE(42938)))); }))}; call(G.clamp4_256, undefined, t69457, uint32_t(3)); }); set(s2_36435, NM(127), t69462, SITE(42939)); t69462; });
if (truthy(({ const Value t69464 = get(u_36436, NM(279), SITE(42940)); !truthy(t69464) ? t69464 : Value(({ Value t69463 = get(s2_36435, NM(257), SITE(42941)); less(t69463, Value((num(get(get(u_36436, NM(279), SITE(42942)), NM(258), SITE(42943))) - 0.8)), 1); })); }))) {
(void)({ const double t69465 = (num(mid5_36438) - (num(get(s2_36435, NM(1006), SITE(42944))) / 2.0)); set(s2_36435, NM(127), Value(t69465), SITE(42945)); t69465; });
}
if (!truthy(get(u_36436, NM(279), SITE(42946)))) {
(void)({ const double t69466 = (num(mid5_36438) - (num(get(s2_36435, NM(1006), SITE(42947))) / 2.0)); set(s2_36435, NM(127), Value(t69466), SITE(42948)); t69466; });
}
return undefined;
}
}
if (truthy(({ const Value t69471 = ({ const Value t69470 = ({ const Value t69468 = get(u_36436, NM(279), SITE(42949)); !truthy(t69468) ? t69468 : Value(({ Value t69467 = get(s2_36435, NM(257), SITE(42950)); less(t69467, Value((num(get(get(u_36436, NM(279), SITE(42951)), NM(258), SITE(42952))) - 0.3)), 0); })); }); !truthy(t69470) ? t69470 : Value(({ Value t69469 = get(s2_36435, NM(4), SITE(42953)); less(t69469, Value((0.7 * num(get(u_36436, NM(4), SITE(42954))))), 0); })); }); !truthy(t69471) ? t69471 : Value(!equal(get(get(u_36436, NM(279), SITE(42955)), NM(57), SITE(42956)), TX(1937))); }))) {
{
(void)({ const double t69474 = ({ Value t69473 = get(u_36436, NM(127), SITE(42957)); Jmax(num(t69473), num(({ const Value t69472[] = {u_36436, get(s2_36435, NM(257), SITE(42958))}; call(G.lean2_3802, undefined, t69472, uint32_t(2)); }))); }); set(s2_36435, NM(127), Value(t69474), SITE(42959)); t69474; });
(void)({ const double t69475 = Jmax(0.5, (num(mid5_36438) - num(get(s2_36435, NM(127), SITE(42960))))); set(s2_36435, NM(1006), Value(t69475), SITE(42961)); t69475; });
(void)({ const bool t69476 = true; set(s2_36435, NM(1784), Value(t69476), SITE(42962)); t69476; });
return undefined;
}
}
if (({ Value t69477 = get(s2_36435, NM(4), SITE(42963)); less(t69477, Value((0.82 * num(get(u_36436, NM(4), SITE(42964))))), 0); })) {
{
(void)({ const double t69480 = ({ Value t69479 = get(s2_36435, NM(1006), SITE(42965)); Jmin(num(t69479), ({ Value t69478 = get(u_36436, NM(1006), SITE(42966)); (num(t69478) * (less(get(s2_36435, NM(4), SITE(42967)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_36435, NM(1006), Value(t69480), SITE(42968)); t69480; });
(void)({ const double t69481 = (num(mid5_36438) - (num(get(s2_36435, NM(1006), SITE(42969))) / 2.0)); set(s2_36435, NM(127), Value(t69481), SITE(42970)); t69481; });
}
} else {
{
(void)({ const Value t69482 = get(u_36436, NM(1006), SITE(42971)); set(s2_36435, NM(1006), t69482, SITE(42972)); t69482; });
(void)({ const Value t69483 = get(u_36436, NM(127), SITE(42973)); set(s2_36435, NM(127), t69483, SITE(42974)); t69483; });
}
}
return undefined;
}
// atCut 112794
Value f4308(Value a2_36520, Value b_36521, Value cut3_36507, Value c0_36508, Value c1_36509) { Globals& G = *now_; 
return ({ const Value t69777 = cut3_36507; !truthy(t69777) ? t69777 : Value((((!truthy(element(cut3_36507, 2.0)) && less(({ const Value t69773[] = {Value((num(element(a2_36520, 0.0)) - num(c0_36508)))}; call(G.abs10_3787, undefined, t69773, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69774[] = {Value((num(element(b_36521, 0.0)) - num(c0_36508)))}; call(G.abs10_3787, undefined, t69774, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_36507, 3.0)) && less(({ const Value t69775[] = {Value((num(element(a2_36520, 0.0)) - num(c1_36509)))}; call(G.abs10_3787, undefined, t69775, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69776[] = {Value((num(element(b_36521, 0.0)) - num(c1_36509)))}; call(G.abs10_3787, undefined, t69776, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 113388
Value w4416(const Call& c) { (void)c;     Value s2_37157 = c[0]; 
return ({ Value t70608 = get(s2_37157, NM(127), SITE(43908)); add(t70608, get(s2_37157, NM(1006), SITE(43909))); });
}
// build6 113580
Value f4454(Value sc_37376, Value i_37377, Value out10_37378, Value P15_37379) { Globals& G = *now_; 
Value f3_37380 = get(i_37377, NM(409), SITE(44121)); Value c2_37381 = get(i_37377, NM(1730), SITE(44122)); Value t_37382 = get(c2_37381, NM(313), SITE(44123));
(void)({ const Value t70810 = get(i_37377, NM(1795), SITE(44124)); set(f3_37380, NM(533), t70810, SITE(44125)); t70810; });
Value V5_37383 = ({ Value t70812 = get(P15_37379, NM(6), SITE(44126)); Value t70813 = ({ Obj* t70811 = object(2); copyInto(t70811, t_37382); t70811->put(NM(1063), get(c2_37381, NM(1063), SITE(44127))); Value{t70811}; }); Value t70814 = ({ 0.0; undefined; }); f4304(f3_37380, c2_37381, t70812, t70813, t70814, get(P15_37379, NM(128), SITE(44128))); });
if (truthy(({ const Value t70815 = get(i_37377, NM(1795), SITE(44129)); !truthy(t70815) ? t70815 : get(c2_37381, NM(1132), SITE(44130)); }))) {
(void)f4451(get(i_37377, NM(1795), SITE(44131)), f3_37380, c2_37381, P15_37379, V5_37383);
}
(void)({ const Value t70817 = ({ const Value t70816[] = {get(c2_37381, NM(1732), SITE(44132)), Value(function(w4455, "", 2, {f3_37380, P15_37379}, 2))}; call(G.vents_3595, undefined, t70816, uint32_t(2)); }); set(i_37377, NM(1732), t70817, SITE(44133)); t70817; });
if (truthy(get(P15_37379, NM(1796), SITE(44134)))) {
(void)f4447(f3_37380, get(({ const Value t70818 = P15_37379; ({ const Value t70819[] = {element(get(f3_37380, NM(204), SITE(44135)), 0.0)}; invoke(t70818, NM(6), SITE(44136), t70819, uint32_t(1)); }); }), NM(54), SITE(44137)), t_37382, V5_37383);
}
(void)({ const Value t70823 = (truthy(get(V5_37383, NM(146), SITE(44141))) ? ({ const Value t70820 = get(sc_37376, NM(339), SITE(44138)); ({ const Value t70821[] = {TX(983), ({ const Value t70822 = V5_37383; invoke(t70822, NM(587), SITE(44139), nullptr, uint32_t(0)); })}; invoke(t70820, NM(1797), SITE(44140), t70821, uint32_t(2)); }); }) : null); set(i_37377, NM(473), t70823, SITE(44142)); t70823; });
Value L3_37386 = Value(array());
Value S37_37387 = (truthy(get(sc_37376, NM(351), SITE(44143))) ? null : Value(array()));
for (Walk t70824(get(f3_37380, NM(1448), SITE(44144))); t70824.next();) { const Value t70825 = listOf(t70824.now()); Box* x02_37395 = box(element(t70825, 0.0)); Value y02_37396 = element(t70825, 1.0); Box* x12_37397 = box(element(t70825, 2.0)); Value y12_37398 = element(t70825, 3.0); Value b_37399 = element(t70825, 4.0); Value mid5_37400 = element(t70825, 5.0); Value low9_37401 = element(t70825, 6.0); Value leafy_37402 = element(t70825, 7.0);
{
if (truthy(get(P15_37379, NM(128), SITE(44145)))) {
{
if (equal(mid5_37400, null)) {
{
(void)(x02_37395->v = Value(({ Value t70826 = x02_37395->v; Jmax(num(t70826), num(element(get(P15_37379, NM(128), SITE(44146)), 0.0))); })));
(void)(x12_37397->v = Value(({ Value t70827 = x12_37397->v; Jmin(num(t70827), num(element(get(P15_37379, NM(128), SITE(44147)), 1.0))); })));
if ((({ Value t70828 = x12_37397->v; (num(t70828) - num(x02_37395->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_37400, element(get(P15_37379, NM(128), SITE(44148)), 0.0), 0) || less(mid5_37400, element(get(P15_37379, NM(128), SITE(44149)), 1.0), 3))) {
continue;
}
}
}
}
Value g_37403 = ({ const Value t70829 = P15_37379; ({ const Value t70830[] = {({ const Value t70832 = mid5_37400; !t70832.none() ? t70832 : Value((num(({ Value t70831 = x02_37395->v; add(t70831, x12_37397->v); })) / 2.0)); }), b_37399, low9_37401}; invoke(t70829, NM(1203), SITE(44150), t70830, uint32_t(3)); }); });
if (truthy(({ const Value t70837 = ({ const Value t70835 = ({ const Value t70834 = ({ const Value t70833 = S37_37387; !truthy(t70833) ? t70833 : low9_37401; }); !truthy(t70834) ? t70834 : Value(less(y12_37398, Value(0.8), 1)); }); !truthy(t70835) ? t70835 : Value(less(get(P15_37379, NM(139), SITE(44151)), Value(420.0), 0)); }); !truthy(t70837) ? t70837 : Value((({ Value t70836 = x12_37397->v; (num(t70836) - num(x02_37395->v)); }) < 60.0)); }))) {
for (Walk t70838(listed({listed({x02_37395->v, y02_37396}), listed({x12_37397->v, y02_37396}), listed({x12_37397->v, y12_37398}), listed({x02_37395->v, y02_37396}), listed({x12_37397->v, y12_37398}), listed({x02_37395->v, y12_37398})})); t70838.next();) { const Value t70839 = listOf(t70838.now()); Value x_37414 = element(t70839, 0.0); Value y_37415 = element(t70839, 1.0);
{
Value q2_37416 = (equal(mid5_37400, null) ? f4459(x_37414, P15_37379, mid5_37400, b_37399, x02_37395, x12_37397, g_37403) : listed({element(g_37403, 0.0), element(g_37403, 2.0)}));
(void)({ const Value t70840 = S37_37387; ({ Arr* t70841 = array(8); t70841->push(element(q2_37416, 0.0)); t70841->push(element(g_37403, 1.0)); t70841->push(element(q2_37416, 1.0)); t70841->push(Value(f4456(x_37414, c2_37381))); t70841->push(Value(f4457(y_37415, c2_37381))); t70841->push(Value((equal(mid5_37400, null) ? 0.0 : (num(x_37414) - num(mid5_37400))))); t70841->push(Value(Jmax(0.0, num(y_37415)))); spread(t70841, get(P15_37379, NM(617), SITE(44152))); const Value t70841r = invoke(t70840, NM(2), SITE(44153), t70841->a, uint32_t(t70841->n)); keep(t70841); t70841r; }); });
}
}
}
if (truthy(leafy_37402)) {
{

(void)({ Value t70842 = f4460(x02_37395->v, g_37403, P15_37379, mid5_37400); f4458(t70842, f4460(x12_37397->v, g_37403, P15_37379, mid5_37400), g_37403, x02_37395, y02_37396, x12_37397, y12_37398, L3_37386, c2_37381); });
continue;
}
}
(void)({ Value t70843 = f4459(x02_37395->v, P15_37379, mid5_37400, b_37399, x02_37395, x12_37397, g_37403); f4458(t70843, f4459(x12_37397->v, P15_37379, mid5_37400, b_37399, x02_37395, x12_37397, g_37403), g_37403, x02_37395, y02_37396, x12_37397, y12_37398, L3_37386, c2_37381); });
if (!equal(mid5_37400, null)) {
{

(void)({ Value t70844 = f4461(x02_37395->v, g_37403, P15_37379, mid5_37400); f4458(t70844, f4461(x12_37397->v, g_37403, P15_37379, mid5_37400), g_37403, x02_37395, y02_37396, x12_37397, y12_37398, L3_37386, c2_37381); });
}
}
}
}
if (truthy(({ Value t70846; t70846 = ({ const Value t70847 = S37_37387; if (t70847.none()) goto L70845; lengthOf(t70847, SITE(44154)); }); L70845: t70846; }))) {
(void)({ const Value t70851 = ({ const Value t70848 = get(sc_37376, NM(339), SITE(44155)); ({ const Value t70849[] = {TX(288), ({ const Value t70850[] = {S37_37387}; construct(global(NM(540), SITE(44156)), t70850, uint32_t(1)); })}; invoke(t70848, NM(1797), SITE(44157), t70849, uint32_t(2)); }); }); set(i_37377, NM(586), t70851, SITE(44158)); t70851; });
}
(void)({ const Value t70855 = (truthy(lengthOf(L3_37386, SITE(44162))) ? ({ const Value t70852 = get(sc_37376, NM(339), SITE(44159)); ({ const Value t70853[] = {TX(2495), ({ const Value t70854[] = {L3_37386}; construct(global(NM(540), SITE(44160)), t70854, uint32_t(1)); })}; invoke(t70852, NM(1797), SITE(44161), t70853, uint32_t(2)); }); }) : null); set(i_37377, NM(265), t70855, SITE(44163)); t70855; });
if ((!truthy(get(i_37377, NM(265), SITE(44164))) && !truthy(get(i_37377, NM(473), SITE(44165))))) {
(void)({ const bool t70856 = true; set(i_37377, NM(1798), Value(t70856), SITE(44166)); t70856; });
}
return undefined;
}
// function 114844
Value w4544(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_37722 = c.fn->held_()[0]; const Value cache2_37727 = c.fn->held_()[1]; const Value sc_37720 = c.fn->held_()[2]; const Value S03_37724 = c.fn->held_()[3];  Value v_37913 = c[0]; 
return ({ Value t72054 = element(v_37913, 0.0); double t72055 = ({ double t72053 = (G.EL2_3891 - 0.15); (t72053 - num(element(v_37913, 2.0))); }); f4535(t72054, Value(t72055), element(v_37913, 1.0), out10_37722, cache2_37727, sc_37720, S03_37724); });
}
// function 115049
Value w4562(const Call& c) { (void)c;     Value v_38074 = c[0]; 
return Value((num(v_38074) / 255.0));
}
// outline3 118836
Value f4723(Value side7_39004, double high4_39005, Value c2_39006, double S37_39007, double kS_39008, double y02_39009, Value pipe6_39010) { Globals& G = *now_; 
double k_39011 = Jmin(2.0, (1400.0 / num(get(side7_39004, NM(59), SITE(45848))))); double W9_39012 = (std::ceil((num(get(side7_39004, NM(59), SITE(45849))) * k_39011)) + 8.0); double H6_39013 = (truthy(get(side7_39004, NM(125), SITE(45850))) ? (std::ceil(((high4_39005 + 60.0) * k_39011)) + 4.0) : (std::floor(((y02_39009 / kS_39008) * k_39011)) + 2.0)); Value d_39014 = ({ const Value t73547[] = {Value((W9_39012 * H6_39013))}; construct(global(NM(1174), SITE(45851)), t73547, uint32_t(1)); });
Value a4_39015 = undefined;
if (truthy(get(side7_39004, NM(125), SITE(45852)))) {
{
Value q2_39018 = ({ const Value t73548[] = {Value(W9_39012), Value(H6_39013)}; call(G.sheet5_4015, undefined, t73548, uint32_t(2)); });
(void)({ const Value t73549 = q2_39018; ({ const Value t73550[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_39013 - 2.0))}; invoke(t73549, NM(568), SITE(45853), t73550, uint32_t(6)); }); });
(void)({ const Value t73551 = side7_39004; ({ const Value t73552[] = {q2_39018, Value(k_39011), Value(true)}; invoke(t73551, NM(334), SITE(45854), t73552, uint32_t(3)); }); });
(void)(a4_39015 = get(({ const Value t73553 = q2_39018; ({ const Value t73554[] = {Value(0.0), Value(0.0), Value(W9_39012), Value(H6_39013)}; invoke(t73553, NM(592), SITE(45855), t73554, uint32_t(4)); }); }), NM(587), SITE(45856)));
{ double i_39019 = 0.0;
for (; ({ double t73556 = i_39019; less(Value(t73556), lengthOf(d_39014, SITE(45857)), 0); }); (i_39019 = (i_39019 + 1.0))) {
(void)({ double t73559 = i_39019; ({ const Value t73558 = ({ Value t73557 = a4_39015; element(t73557, ((i_39019 * 4.0) + 3.0)); }); put(d_39014, Value(t73559), t73558); t73558; }); });
} }
}
} else {
{
(void)(a4_39015 = get(({ const Value t73560 = c2_39006; ({ const Value t73561[] = {Value(0.0), Value(0.0), Value(S37_39007), Value((std::ceil(y02_39009) + 1.0))}; invoke(t73560, NM(592), SITE(45858), t73561, uint32_t(4)); }); }), NM(587), SITE(45859)));
Value xs_39020 = ({ const Value t73562 = global(NM(175), SITE(45860)); ({ const Value t73563[] = {made(SHAPE(12), {Value(W9_39012)}), Value(function(w4724, "", 2, {Value(k_39011), Value(kS_39008), Value(S37_39007)}, 2))}; invoke(t73562, NM(131), SITE(45861), t73563, uint32_t(2)); }); });
{ double y_39023 = 0.0;
for (; (y_39023 < H6_39013); (y_39023 = (y_39023 + 1.0))) {
{
double Y_39024 = (num(({ const Value t73565[] = {Value(std::floor((y02_39009 - ((((H6_39013 - 2.5) - y_39023) / k_39011) * kS_39008)))), Value(0.0), Value(std::ceil(y02_39009))}; call(G.clamp4_256, undefined, t73565, uint32_t(3)); })) * S37_39007);
{ double x_39025 = 0.0;
for (; (x_39025 < W9_39012); (x_39025 = (x_39025 + 1.0))) {
(void)({ double t73570 = ({ double t73568 = (y_39023 * W9_39012); (t73568 + x_39025); }); ({ const Value t73569 = ({ Value t73567 = a4_39015; element(t73567, ((num(add(Value(Y_39024), element(xs_39020, x_39025))) * 4.0) + 3.0)); }); put(d_39014, Value(t73570), t73569); t73569; }); });
} }
}
} }
}
}
Value top3_39016 = Value(array()); Value low9_39017 = Value(array());
{ double x_39026 = 0.0;
for (; (x_39026 < W9_39012); (x_39026 = (x_39026 + 1.0))) {
{
Value runs5_39027 = Value(array());
double a2_39028 = (-1.0);
{ double y_39030 = 0.0;
for (; (y_39030 <= H6_39013); (y_39030 = (y_39030 + 1.0))) {
{
bool on13_39031 = ((y_39030 < H6_39013) && less(element(d_39014, ({ double t73573 = (y_39030 * W9_39012); (t73573 + x_39026); })), Value(150.0), 1));
if ((on13_39031 && (a2_39028 < 0.0))) {
(void)(a2_39028 = y_39030);
}
if ((!on13_39031 && (a2_39028 >= 0.0))) {
{
if ((({ double t73574 = y_39030; (t73574 - a2_39028); }) > 2.0)) {
(void)({ const Value t73575 = runs5_39027; ({ const Value t73576[] = {listed({Value(a2_39028), Value(y_39030)})}; invoke(t73575, NM(2), SITE(45862), t73576, uint32_t(1)); }); });
}
(void)(a2_39028 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_39027, SITE(45863)), Value(1.0), 1) && (f4725(({ const Value t73577 = runs5_39027; ({ const Value t73578[] = {Value((-1.0))}; invoke(t73577, NM(54), SITE(45864), t73578, uint32_t(1)); }); }), k_39011) < 9.0)) && (f4725(element(runs5_39027, 0.0), k_39011) > 3.0)) && less(Value((((H6_39013 - 2.0) - num(element(({ const Value t73579 = runs5_39027; ({ const Value t73580[] = {Value((-1.0))}; invoke(t73579, NM(54), SITE(45865), t73580, uint32_t(1)); }); }), 0.0))) / k_39011)), pipe6_39010, 0)) && (({ Value t73585 = element(({ const Value t73581 = runs5_39027; ({ const Value t73582[] = {Value((-1.0))}; invoke(t73581, NM(54), SITE(45866), t73582, uint32_t(1)); }); }), 0.0); (num(t73585) - num(element(({ const Value t73583 = runs5_39027; ({ const Value t73584[] = {Value((-2.0))}; invoke(t73583, NM(54), SITE(45867), t73584, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_39011)))) {
(void)({ const Value t73586 = runs5_39027; invoke(t73586, NM(223), SITE(45868), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_39027, SITE(45869)), Value(1.0), 1) && (f4725(element(runs5_39027, 1.0), k_39011) > 9.0)) && (({ Value t73587 = element(element(runs5_39027, 0.0), 1.0); (num(t73587) - num(element(element(runs5_39027, 0.0), 0.0))); }) < (15.0 * k_39011))) && (({ Value t73588 = element(element(runs5_39027, 1.0), 0.0); (num(t73588) - num(element(element(runs5_39027, 0.0), 1.0))); }) > (2.5 * k_39011)))) {
(void)({ const Value t73589 = runs5_39027; invoke(t73589, NM(272), SITE(45870), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_39027, SITE(45871)))) {
{
(void)({ const Value t73590 = top3_39016; ({ const Value t73591[] = {Value(0.0)}; invoke(t73590, NM(2), SITE(45872), t73591, uint32_t(1)); }); });
(void)({ const Value t73592 = low9_39017; ({ const Value t73593[] = {Value(0.0)}; invoke(t73592, NM(2), SITE(45873), t73593, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t73594 = top3_39016; ({ const Value t73595[] = {Value((((H6_39013 - 2.0) - num(element(element(runs5_39027, 0.0), 0.0))) / k_39011))}; invoke(t73594, NM(2), SITE(45874), t73595, uint32_t(1)); }); });
(void)({ const Value t73596 = low9_39017; ({ const Value t73597[] = {Value((((H6_39013 - 2.0) - num(element(({ const Value t73598 = runs5_39027; ({ const Value t73599[] = {Value((-1.0))}; invoke(t73598, NM(54), SITE(45875), t73599, uint32_t(1)); }); }), 1.0))) / k_39011))}; invoke(t73596, NM(2), SITE(45876), t73597, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(683), {Value(function(w4726, "at", 1, {Value(k_39011), Value(W9_39012), top3_39016, low9_39017}, 2)), Value(function(w4727, "fine", 1, {Value(k_39011), Value(W9_39012), Value(H6_39013), top3_39016, d_39014}, 2)), Value(function(w4730, "inside", 3, {Value(H6_39013), Value(k_39011), Value(W9_39012), d_39014}, 2))});
}
// uH 119051
Value f4753(Value p_39179, Value xH_39105, double kH_39104, double S37_39075, double yH_39106, double zH_39102, double TT_39077) { 
return listed({Value((num(add(xH_39105, Value((num(element(p_39179, 0.0)) * kH_39104)))) / S37_39075)), Value(((yH_39106 - ((num(element(p_39179, 2.0)) - zH_39102) * kH_39104)) / TT_39077))});
}
Value w4753(const Call& c) { (void)c; const Value xH_39105 = c.fn->held_()[0]; const double kH_39104 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double yH_39106 = num(c.fn->held_()[3]); const double zH_39102 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]); return Value(f4753(c[0], xH_39105, kH_39104, S37_39075, yH_39106, zH_39102, TT_39077)); }
// function 119185
Value w4776(const Call& c) { (void)c;     Value p_39356 = c[0]; Value q2_39357 = c[1]; 
return Value((num(p_39356) - num(q2_39357)));
}
// f3 119304
Value w4805(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value p_39478 = c[0]; 
return ({ Value t74867 = element(p_39478, 0.0); f4769(t74867, element(p_39478, 1.0), Value(0.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// function 119480
Value w4851(const Call& c) { (void)c;   const double zH_39102 = num(c.fn->held_()[0]); const Value Ol_39089 = c.fn->held_()[1]; const Value len2_39081 = c.fn->held_()[2];  const Value t75037 = listOf(c[0]); Value y_39707 = element(t75037, 0.0); Value e_39708 = element(t75037, 1.0); 
return listed({add(Value(zH_39102), y_39707), add(f4754(add(Value(zH_39102), y_39707), Ol_39089, len2_39081), e_39708), Value((num(f4754(add(Value(zH_39102), y_39707), Ol_39089, len2_39081)) - 2.0))});
}
// function 137566
Value w4988(const Call& c) { Globals& G = *now_; (void)c;     Value e_40504 = c[0]; 
return Value(!truthy(({ const Value t76470 = G.SPECIAL_4403; ({ const Value t76471[] = {element(e_40504, 1.0)}; invoke(t76470, NM(58), SITE(47302), t76471, uint32_t(1)); }); })));
}
// function 137895
Value w5000(const Call& c) { (void)c;     Value h4_40558 = c[0]; 
return listed({add(get(h4_40558, NM(126), SITE(47348)), Value(20.0)), Value((num(get(h4_40558, NM(127), SITE(47349))) - 20.0))});
}
// function 142924
Value w5042(const Call& c) { (void)c;   const double s2_40987 = num(c.fn->held_()[0]);  const Value t77427 = listOf(c[0]); Value u_40994 = element(t77427, 0.0); Value v_40995 = element(t77427, 1.0); 
return listed({Value((num(u_40994) * s2_40987)), v_40995});
}
// function 147194
Value w5081(const Call& c) { (void)c;   const Value x_41304 = c.fn->held_()[0]; const Value P15_41319 = c.fn->held_()[1];  Value p_41340 = c[0]; Value n3_41341 = c[1]; 
return ({ const Value t78151 = x_41304; const Value t78152 = element(t78151, (truthy(n3_41341) ? TX(116) : TX(117))); ({ Arr* t78153 = array(1); spread(t78153, ({ Arr* t78154 = array(1); spread(t78154, p_41340); const Value t78154r = call(P15_41319, undefined, t78154->a, uint32_t(t78154->n)); keep(t78154); t78154r; })); const Value t78153r = call(t78152, t78151, t78153->a, uint32_t(t78153->n)); keep(t78153); t78153r; }); });
}
// function 147269
Value w5088(const Call& c) { (void)c;     Value v_41418 = c[0]; 
return Value(((num(v_41418) * 0.98) + 6.0));
}
// function 158795
Value w5208(const Call& c) { (void)c;     Value n3_42004 = c[0]; Value x2_42005 = c[1]; 
return add(n3_42004, get(x2_42005, NM(2036), SITE(49548)));
}
// entrants 160420
Value f5351(Value s2_42457, Value cls_42458) { Globals& G = *now_; 
Value n3_42459 = ({ const Value t80612 = ({ const Value t80610 = global(NM(51), SITE(50578)); ({ const Value t80611[] = {G.RIVALS_5123}; invoke(t80610, NM(469), SITE(50579), t80611, uint32_t(1)); }); }); ({ const Value t80613[] = {Value(function(w5352, "", 1, {cls_42458, s2_42457}, 2))}; invoke(t80612, NM(53), SITE(50580), t80613, uint32_t(1)); }); });
return ({ const Value t80618 = ({ Arr* t80614 = array(2); spread(t80614, n3_42459); spread(t80614, ({ const Value t80616 = ({ const Value t80615[] = {s2_42457, element(get(s2_42457, NM(2023), SITE(50581)), cls_42458)}; call(G.shuffle_5067, undefined, t80615, uint32_t(2)); }); ({ const Value t80617[] = {Value(function(w5353, "", 1, {}, 2))}; invoke(t80616, NM(16), SITE(50582), t80617, uint32_t(1)); }); })); Value{t80614}; }); ({ const Value t80619[] = {Value(0.0), Value(16.0)}; invoke(t80618, NM(232), SITE(50583), t80619, uint32_t(2)); }); });
}
// function 160777
Value w5401(const Call& c) { (void)c;   Box* i_42607 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_42609 = c[0]; 
return Value(({ Value t81208 = get(get(l_42609, NM(1072), SITE(51077)), NM(141), SITE(51078)); equal(t81208, i_42607->v); }));
}
// function 162066
Value w5452(const Call& c) { (void)c;     Value x_42792 = c[0]; 
return get(x_42792, NM(146), SITE(51716));
}
// recordRun 162478
Value f5492(Value s2_42962, Value e_42963, Value car3_42964, Value me_42965, Value dead2_42966) { Globals& G = *now_; 
({ const Value t82544 = e_42963; const Value t82546 = get(t82544, NM(1488), SITE(52463)); const double t82547 = (num(t82546) - 1.0); set(t82544, NM(1488), Value(t82547), SITE(52464)); t82547; });
if (truthy(dead2_42966)) {
{
(void)({ const Value t82548 = get(e_42963, NM(2117), SITE(52465)); ({ const Value t82549[] = {dead2_42966}; invoke(t82548, NM(2), SITE(52466), t82549, uint32_t(1)); }); });
(void)({ const bool t82550 = true; set(e_42963, NM(2010), Value(t82550), SITE(52467)); t82550; });
}
}
bool good_42967 = (!looseEqual(get(me_42965, NM(2130), SITE(52468)), null) && less(get(me_42965, NM(1508), SITE(52469)), Value(0.0), 3));
if (!truthy(get(e_42963, NM(486), SITE(52470)))) {
{
if ((good_42967 && ({ Value t82551 = get(me_42965, NM(2130), SITE(52471)); less(t82551, get(e_42963, NM(912), SITE(52472)), 0); }))) {
{
(void)({ const Value t82552 = get(me_42965, NM(2130), SITE(52473)); set(e_42963, NM(486), t82552, SITE(52474)); t82552; });
(void)({ const Value t82556 = glue({({ const Value t82553[] = {get(me_42965, NM(2130), SITE(52475)), Value(3.0)}; call(G.sec5_5061, undefined, t82553, uint32_t(2)); }), TX(3492), ({ const Value t82554[] = {get(e_42963, NM(912), SITE(52476)), Value(3.0)}; call(G.sec5_5061, undefined, t82554, uint32_t(2)); }), TX(2834), ((less(get(e_42963, NM(1488), SITE(52478)), Value(0.0), 1) && !truthy(dead2_42966)) ? glue({TX(3493), ({ const Value t82555[] = {Value((num(get(me_42965, NM(2130), SITE(52477))) * 1.01)), Value(3.0)}; call(G.sec5_5061, undefined, t82555, uint32_t(2)); }), TX(3494)}) : TX(3495))}); set(e_42963, NM(2211), t82556, SITE(52479)); t82556; });
}
} else {
(void)({ const Value t82561 = (looseEqual(get(me_42965, NM(2130), SITE(52485)), null) ? TX(3410) : (less(get(me_42965, NM(1508), SITE(52484)), Value(0.0), 0) ? glue({({ const Value t82557[] = {get(me_42965, NM(2130), SITE(52480)), Value(3.0)}; call(G.sec5_5061, undefined, t82557, uint32_t(2)); }), TX(3496), ({ const Value t82558[] = {get(e_42963, NM(912), SITE(52481)), Value(3.0)}; call(G.sec5_5061, undefined, t82558, uint32_t(2)); }), TX(2873)}) : glue({({ const Value t82559[] = {get(me_42965, NM(2130), SITE(52482)), Value(3.0)}; call(G.sec5_5061, undefined, t82559, uint32_t(2)); }), TX(3492), ({ const Value t82560[] = {get(e_42963, NM(912), SITE(52483)), Value(3.0)}; call(G.sec5_5061, undefined, t82560, uint32_t(2)); }), TX(2873)}))); set(e_42963, NM(2211), t82561, SITE(52486)); t82561; });
}
(void)({ const Value t82562 = ((less(get(e_42963, NM(1488), SITE(52487)), Value(0.0), 1) && !truthy(dead2_42966)) ? TX(3387) : TX(3413)); set(e_42963, NM(1820), t82562, SITE(52488)); t82562; });
if (truthy(({ const Value t82564 = get(e_42963, NM(486), SITE(52489)); !truthy(t82564) ? t82564 : ({ const bool t82563 = less(get(e_42963, NM(1488), SITE(52490)), Value(0.0), 2); t82563 ? Value(t82563) : dead2_42966; }); }))) {
{
(void)({ const Value t82565 = get(e_42963, NM(2117), SITE(52491)); ({ const Value t82566[] = {TX(3497)}; invoke(t82565, NM(2), SITE(52492), t82566, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_42967 && ({ Value t82567 = get(me_42965, NM(2130), SITE(52493)); less(t82567, Value((num(get(e_42963, NM(486), SITE(52494))) * 1.01)), 2); }))) {
{
double et_42968 = ({ Value t82568 = get(e_42963, NM(486), SITE(52495)); Jmin(num(t82568), num(get(me_42965, NM(2130), SITE(52496)))); });
(void)({ Value t82571 = get(s2_42962, NM(1151), SITE(52498)); Value t82572 = glue({get(car3_42964, NM(141), SITE(52499)), TX(2873), get(e_42963, NM(1374), SITE(52500))}); ({ const Value t82570 = made(SHAPE(858), {({ const Value t82569[] = {Value(et_42968)}; call(G.r3_5057, undefined, t82569, uint32_t(1)); }), get(s2_42962, NM(422), SITE(52497))}); put(t82571, t82572, t82570); t82570; }); });
(void)({ const bool t82573 = true; set(e_42963, NM(2201), Value(t82573), SITE(52501)); t82573; });
(void)({ const Value t82574 = TX(3414); set(e_42963, NM(1820), t82574, SITE(52502)); t82574; });
(void)({ const Value t82577 = glue({({ const Value t82575[] = {get(me_42965, NM(2130), SITE(52503)), Value(3.0)}; call(G.sec5_5061, undefined, t82575, uint32_t(2)); }), TX(3498), ({ const Value t82576[] = {Value(et_42968), Value(3.0)}; call(G.sec5_5061, undefined, t82576, uint32_t(2)); }), TX(2873)}); set(e_42963, NM(2211), t82577, SITE(52504)); t82577; });
}
} else {
{
(void)({ const Value t82578 = TX(3413); set(e_42963, NM(1820), t82578, SITE(52505)); t82578; });
(void)({ const Value t82580 = (looseEqual(get(me_42965, NM(2130), SITE(52507)), null) ? TX(3499) : glue({({ const Value t82579[] = {get(me_42965, NM(2130), SITE(52506)), Value(3.0)}; call(G.sec5_5061, undefined, t82579, uint32_t(2)); }), TX(3500)})); set(e_42963, NM(2211), t82580, SITE(52508)); t82580; });
}
}
return undefined;
}
// function 162918
Value w5547(const Call& c) { (void)c;     Value x_43130 = c[0]; Value y_43131 = c[1]; 
return Value(({ const double t83432 = ({ bool t83430 = !!truthy(get(x_43130, NM(706), SITE(53316))); (double(t83430) - double(!!truthy(get(y_43131, NM(706), SITE(53317))))); }); truthy(t83432) ? t83432 : ({ Value t83431 = get(y_43131, NM(2241), SITE(53318)); (num(t83431) - num(get(x_43130, NM(2241), SITE(53319)))); }); }));
}
// function 163986
Value w5624(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43408 = c[0]; 
(void)({ const Value t84060 = p3_43408; ({ const Value t84061[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3912)}; invoke(t84060, NM(158), SITE(53755), t84061, uint32_t(5)); }); });
(void)({ const Value t84062 = p3_43408; ({ const Value t84063[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3913), Value(0.0)}; invoke(t84062, NM(158), SITE(53756), t84063, uint32_t(6)); }); });
(void)({ const Value t84064 = p3_43408; ({ const Value t84065[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(884), {G.INK9_5347, TX(3914)})}; invoke(t84064, NM(1072), SITE(53757), t84065, uint32_t(5)); }); });
(void)({ const Value t84066 = p3_43408; ({ const Value t84067[] = {TX(3915), Value(0.0), Value((-0.54)), Value(0.1), TX(3895)}; invoke(t84066, NM(153), SITE(53758), t84067, uint32_t(5)); }); });
(void)({ const Value t84068 = p3_43408; ({ const Value t84069[] = {TX(3916), Value(0.0), Value((-0.62)), Value(0.055), TX(3895), TX(11), Value(500.0)}; invoke(t84068, NM(153), SITE(53759), t84069, uint32_t(7)); }); });
(void)({ const Value t84070 = p3_43408; ({ const Value t84071[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3874), Value(0.0)}; invoke(t84070, NM(254), SITE(53760), t84071, uint32_t(3)); }); });
return undefined;
}
// function 164936
Value w5704(const Call& c) { (void)c;   const Value t_43677 = c.fn->held_()[0];  Value q2_43685 = c[0]; 
return Value((less(t_43677, q2_43685, 0) ? 0.0 : std::exp(((-(num(t_43677) - num(q2_43685))) * 14.0))));
}
// function 165274
Value w5726(const Call& c) { (void)c;   const Value f3_43788 = c.fn->held_()[0]; const double rot_43789 = num(c.fn->held_()[1]); const double sc_43790 = num(c.fn->held_()[2]);  Value p2_43791 = c[0]; 
return ({ const Value t84860 = p2_43791; ({ const Value t84861[] = {Value(0.0), Value(0.0), f3_43788, Value(rot_43789), Value(sc_43790)}; invoke(t84860, NM(458), SITE(54257), t84861, uint32_t(5)); }); });
}
// function 165518
Value w5760(const Call& c) { (void)c;   const Value p2_43867 = c.fn->held_()[0]; const double h4_43854 = num(c.fn->held_()[1]); const Value t_43856 = c.fn->held_()[2]; const Value d_43857 = c.fn->held_()[3];  const Value t85142 = listOf(c[0]); Value a2_43873 = element(t85142, 0.0); Value c2_43874 = element(t85142, 1.0); Value n3_43875 = c[1]; 
return ({ const Value t85143 = p2_43867; ({ const Value t85144[] = {a2_43873, Value((h4_43854 * 0.47)), Value(function(w5761, "", 1, {n3_43875, c2_43874, d_43857}, 2)), Value((std::sin(num(add(Value((num(t_43856) * 1.3)), n3_43875))) * 0.1))}; invoke(t85143, NM(458), SITE(54380), t85144, uint32_t(4)); }); });
}
// function 166217
Value w5813(const Call& c) { (void)c;   const Value d_44031 = c.fn->held_()[0]; const Value dim15_44032 = c.fn->held_()[1];  Value p2_44090 = c[0]; 
(void)({ const Value t85652 = p2_44090; ({ const Value t85653[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(535)}; invoke(t85652, NM(158), SITE(54688), t85653, uint32_t(5)); }); });
(void)({ const Value t85654 = p2_44090; ({ const Value t85655[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_44031, Value(0.4), 0) ? TX(4187) : ({ const Value t85656[] = {TX(4188)}; call(dim15_44032, undefined, t85656, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t85654, NM(158), SITE(54689), t85655, uint32_t(7)); }); });
if (less(d_44031, Value(0.4), 0)) {
(void)({ const Value t85657 = p2_44090; ({ const Value t85658[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t85657, NM(240), SITE(54690), t85658, uint32_t(5)); }); });
}
return undefined;
}
// function 167648
Value w5922(const Call& c) { Globals& G = *now_; (void)c;   const Value u_44392 = c.fn->held_()[0]; const Value n3_44397 = c.fn->held_()[1]; const double x_44393 = num(c.fn->held_()[2]); const Value t_44395 = c.fn->held_()[3]; const double y_44394 = num(c.fn->held_()[4]);  const Value t86744 = listOf(c[0]); Value a2_44399 = element(t86744, 0.0); Value b_44400 = element(t86744, 1.0); Value i_44401 = c[1]; 
Value e_44402 = ({ const Value t86745[] = {Value(({ double t86746 = (num(u_44392) * 1.6); (t86746 - ((1.0 - (less(i_44401, Value(9.0), 0) ? (num(i_44401) / 8.0) : ((num(n3_44397) - num(i_44401)) / 5.0))) * 0.6)); }))}; call(G.clamp40_5539, undefined, t86745, uint32_t(1)); }); double g_44403 = ((num(i_44401) * num(G.TAU74_5541)) / num(n3_44397)); Value f3_44404 = ({ const Value t86747[] = {e_44402}; call(G.ease17_5540, undefined, t86747, uint32_t(1)); });
return listed({({ Value t86750 = ({ const Value t86748[] = {a2_44399, Value((x_44393 + (0.17 * std::cos(g_44403)))), f3_44404}; call(G.mix25_5538, undefined, t86748, uint32_t(3)); }); add(t86750, Value((({ double t86749 = ((0.02 * std::sin(num(add(Value((num(t_44395) * 7.0)), i_44401)))) * num(u_44392)); (t86749 * (1.0 - num(u_44392))); }) * 4.0))); }), ({ Value t86752 = ({ const Value t86751[] = {b_44400, Value(((y_44394 - 0.16) + ((0.3 * std::sin(g_44403)) * 0.8))), f3_44404}; call(G.mix25_5538, undefined, t86751, uint32_t(3)); }); add(t86752, Value((0.34 * std::sin((M_PI * num(f3_44404)))))); })});
}
// function 168120
Value w5929(const Call& c) { (void)c;   const Value t_44418 = c.fn->held_()[0]; const Value X_44413 = c.fn->held_()[1]; const Value u_44419 = c.fn->held_()[2];  Value p_44423 = c[0]; 
if (less(t_44418, Value(12.9), 1)) {
(void)({ const Value t86818 = p_44423; ({ const Value t86819[] = {add(X_44413, Value(1.35)), Value(0.0), Value(function(w5930, "", 1, {}, 2))}; invoke(t86818, NM(458), SITE(55266), t86819, uint32_t(3)); }); });
} else {
(void)({ const Value t86820 = p_44423; ({ const Value t86821[] = {X_44413, Value(0.122), Value(function(w5931, "", 1, {u_44419, t_44418}, 2))}; invoke(t86820, NM(458), SITE(55267), t86821, uint32_t(3)); }); });
}
return undefined;
}
// function 168176
Value w5952(const Call& c) { (void)c;     Value p2_44463 = c[0]; 
return f1880(p2_44463, undefined);
}
// sink 168352
Value f5984(Value t_44578, double dead2_44573) { Globals& G = *now_; 
return ({ const Value t87181[] = {Value((-0.05)), Value(G.CHIN_5564), Value(Jpow(num(({ const Value t87182[] = {Value((((num(t_44578) - dead2_44573) + 0.2) / 1.1))}; call(G.clamp40_5539, undefined, t87182, uint32_t(1)); })), 2.0))}; call(G.mix25_5538, undefined, t87181, uint32_t(3)); });
}
// fx 168654
Value w6088(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_44865 = c.fn->held_()[0]; const Value G17_44853 = c.fn->held_()[1]; const Value t_44864 = c.fn->held_()[2];  Value x_44874 = c[0]; Value V5_44875 = c[1]; 
if (truthy(run9_44865)) {
(void)({ const Value t87690[] = {x_44874, V5_44875, G17_44853, Value(19.0), t_44864, Value(9.0), (less(t_44864, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5559, undefined, t87690, uint32_t(8)); });
}
return undefined;
}
// pipe4 169086
Value f6172(Value c2_45244) { Globals& G = *now_; 
const Value t88357 = c2_45244; needObject(t88357); Value G17_45245 = get(t88357, NM(452), SITE(56243)); bool lift6_45246 = equal(get(c2_45244, NM(696), SITE(56244)), TX(2958)); double up6_45247 = (lift6_45246 ? 1.55 : 0.0); double F7_45248 = (lift6_45246 ? 0.0 : (-G.DEEP5_5349)); double X_45249 = (lift6_45246 ? (({ Value t88358 = get(get(G17_45245, NM(653), SITE(56245)), NM(7), SITE(56246)); (num(t88358) - num(get(get(G17_45245, NM(653), SITE(56247)), NM(158), SITE(56248)))); }) - 0.02) : (num(get(G17_45245, NM(160), SITE(56249))) - 1.25)); double y02_45250 = (num(add(Value(up6_45247), get(G17_45245, NM(713), SITE(56250)))) - 0.08); double mx_45251 = (X_45249 + 0.75); Value HITS_45252 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(891), {TX(4001), listed({Value((X_45249 + 0.3)), Value((lift6_45246 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_45244, NM(696), SITE(56251)), TX(4001)})}), ({ Arr* t88359 = array(3); spread(t88359, ({ const Value t88360[] = {HITS_45252, TX(4006)}; call(G.cue_5383, undefined, t88360, uint32_t(2)); })); t88359->push(listed({Value(1.28), TX(4007)})); spread(t88359, ({ const Value t88361[] = {({ const Value t88362[] = {Value(2.82), Value(4.6)}; call(G.backs2_5379, undefined, t88362, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88361, uint32_t(2)); })); Value{t88359}; }), Value(function(w6173, "at", 1, {c2_45244, Value(mx_45251), Value(F7_45248), Value(y02_45250), Value(X_45249), HITS_45252, Value(up6_45247), Value(lift6_45246)}, 0))});
}
Value w6172(const Call& c) { (void)c;  return Value(f6172(c[0])); }
// fit3 169117
Value f6183(Value c2_45275) { Globals& G = *now_; 
const Value t88414 = c2_45275; needObject(t88414); Value G17_45276 = get(t88414, NM(452), SITE(56272)); Value d_45277 = ({ const Value t88415[] = {G17_45276}; call(G.side6_5608, undefined, t88415, uint32_t(1)); }); Value mx_45278 = ({ const Value t88416[] = {G17_45276}; call(G.lean4_5609, undefined, t88416, uint32_t(1)); }); bool gas_45279 = equal(get(c2_45275, NM(1313), SITE(56273)), TX(4583)); Value y_45280 = get(G17_45276, NM(2257), SITE(56274));
if (truthy(({ const bool t88417 = gas_45279; !t88417 ? Value(t88417) : get(G17_45276, NM(1005), SITE(56275)); }))) {
return f6179(c2_45275);
}
return made(SHAPE(891), {TX(4580), listed({Value((num(mx_45278) - (num(d_45277) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_45275, NM(696), SITE(56276)), TX(4580)})}), ({ Arr* t88418 = array(3); t88418->push(listed({Value(0.06), TX(4579)})); spread(t88418, ({ const Value t88419[] = {({ const Value t88420[] = {Value(1.72), Value(3.2)}; call(G.backs2_5379, undefined, t88420, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88419, uint32_t(2)); })); t88418->push(listed({Value(3.83), TX(4573)})); Value{t88418}; }), Value(function(w6184, "at", 1, {c2_45275, mx_45278, d_45277, y_45280, Value(gas_45279)}, 0))});
}
Value w6183(const Call& c) { (void)c;  return Value(f6183(c[0])); }
// rollbar 169141
Value f6187(Value c2_45288) { 
const Value t88446 = c2_45288; needObject(t88446); Value G17_45289 = get(t88446, NM(452), SITE(56287)); Value door4_45290 = ({ const Value t88447 = get(G17_45289, NM(1005), SITE(56288)); truthy(t88447) ? t88447 : listed({Value((num(get(G17_45289, NM(160), SITE(56289))) - 0.3)), add(get(G17_45289, NM(160), SITE(56290)), Value(0.5))}); }); double mx_45291 = (num(element(door4_45290, 0.0)) - 0.02); double wx_45292 = (mx_45291 + 0.7); double wy_45293 = 0.86; bool cage_45294 = equal(get(c2_45288, NM(1313), SITE(56291)), TX(3105));
return made(SHAPE(891), {TX(4585), listed({Value(wx_45292), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_45288, NM(696), SITE(56292)), TX(4585)})}), listed({listed({Value(0.5), TX(2214), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2214), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4002)})}), Value(function(w6188, "at", 1, {c2_45288, Value(mx_45291), Value(wx_45292), Value(wy_45293), Value(cage_45294)}, 0))});
}
Value w6187(const Call& c) { (void)c;  return Value(f6187(c[0])); }
// talk2 170260
Value f6233(Value ctx_45508, Value st4_45509, Value id_45510) { Globals& G = *now_; 
Value q2_45511 = get(st4_45509, NM(2117), SITE(56487));
(void)({ const Value t88791[] = {G.soon_5651}; call(global(NM(1250), SITE(56488)), undefined, t88791, uint32_t(1)); });
if ((!truthy(q2_45511) || !truthy(ctx_45508))) {
return undefined;
}
(void)({ const Value t88792 = G.voice2_5649; ({ const Value t88793[] = {ctx_45508, get(st4_45509, NM(446), SITE(56489))}; invoke(t88792, NM(738), SITE(56490), t88793, uint32_t(2)); }); });
Value now4_45512 = call(G.clock3_5652, undefined, nullptr, uint32_t(0)); double rest5_45513 = (num(G.until_5650) - num(now4_45512)); double first3_45514 = Jmax(0.0, (-num(get(q2_45511, NM(153), SITE(56491)))));
if ((((rest5_45513 <= 0.0) || (rest5_45513 > 1.6)) || !truthy(get(get(G.voice2_5649, NM(132), SITE(56492)), NM(198), SITE(56493))))) {
(void)({ const Value t88794 = G.voice2_5649; invoke(t88794, NM(1085), SITE(56494), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t88795 = ((rest5_45513 > first3_45514) && (rest5_45513 <= 1.6)); !t88795 ? Value(t88795) : get(get(G.voice2_5649, NM(132), SITE(56495)), NM(198), SITE(56496)); }))) {
{
(void)({ const double t88796 = Jmin(num(get(q2_45511, NM(153), SITE(56497))), ((-rest5_45513) - 0.12)); set(q2_45511, NM(153), Value(t88796), SITE(56498)); t88796; });
(void)(G.soon_5651 = ({ const Value t88797[] = {Value(function(w6235, "", 0, {st4_45509, q2_45511, id_45510}, 2)), Value(((rest5_45513 + 0.12) * 1000.0))}; call(global(NM(579), SITE(56499)), undefined, t88797, uint32_t(2)); }));
}
} else {
(void)f6234(first3_45514, id_45510, st4_45509, q2_45511);
}
return undefined;
}
// function 171702
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_45591 = c.fn->held_()[0]; const Value d_45586 = c.fn->held_()[1];  Value p_45609 = c[0]; 
return ({ const Value t89004[] = {p_45609, f3_45591, get(d_45586, NM(265), SITE(56685))}; call(G.tread2_5692, undefined, t89004, uint32_t(3)); });
}
// function 172244
Value w6335(const Call& c) { (void)c;   const Value f3_45907 = c.fn->held_()[0];  Value o_45913 = c[0]; 
return Value(({ Value t89527 = get(o_45913, NM(50), SITE(57113)); equal(t89527, get(f3_45907, NM(50), SITE(57114))); }));
}
// CRASH 177671
Value f6355(double held6_46054) { 
return made(SHAPE(1080), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4007), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4483), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4784), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6356, "back", 3, {Value(held6_46054)}, 2)), Value(function(w6359, "live", 3, {Value(held6_46054)}, 2)), Value(function(w6361, "over", 1, {Value(held6_46054)}, 2))});
}
// applyCar 179947
Value f6374(Value load_46103) { Globals& G = *now_; if (missing(load_46103)) load_46103 = Value(true); 
(void)f6368();
(void)call(G.mineNow_6056, undefined, nullptr, uint32_t(0));
if (truthy(load_46103)) {
(void)f6432();
}
Value car3_46104 = ({ Value t90019 = G.S36_6039; ({ const Value t90018 = ({ Value t90017 = get(G.S36_6039, NM(141), SITE(57478)); f6371(t90017, get(G.S36_6039, NM(1158), SITE(57479))); }); set(t90019, NM(1072), t90018, SITE(57480)); t90018; }); });
(void)({ Value t90023 = G.S36_6039; ({ const Value t90022 = ({ const Value t90020 = G.BIKE_6128; ({ const Value t90021[] = {get(G.S36_6039, NM(141), SITE(57481))}; invoke(t90020, NM(306), SITE(57482), t90021, uint32_t(1)); }); }); set(t90023, NM(1812), t90022, SITE(57483)); t90022; }); });
if (!truthy(get(G.S36_6039, NM(1847), SITE(57484)))) {
(void)({ const Value t90024 = G.store4_4778; ({ const Value t90025[] = {TX(2596), get(G.S36_6039, NM(141), SITE(57485))}; invoke(t90024, NM(200), SITE(57486), t90025, uint32_t(2)); }); });
}
(void)({ const Value t90026 = G.U_21; ({ const Value t90027[] = {get(get(G.S36_6039, NM(585), SITE(57487)), NM(1009), SITE(57488)), ({ Value t90028 = G.cars5_6017; element(t90028, get(G.S36_6039, NM(141), SITE(57489))); })}; invoke(t90026, NM(200), SITE(57490), t90027, uint32_t(2)); }); });
(void)({ Value t90030 = G.mini_6027; ({ const Value t90029 = call(G.sideWant_6235, undefined, nullptr, uint32_t(0)); set(t90030, NM(2384), t90029, SITE(57491)); t90029; }); });
for (Walk t90031(listed({G.tach_6025, G.mini_6027, G.chan_6026, G.traces2_6028, G.cyl_6029})); t90031.next();) { Value g_46105 = t90031.now();
(void)({ const Value t90032 = g_46105; ({ const Value t90033[] = {car3_46104, get(get(car3_46104, NM(2195), SITE(57492)), NM(1923), SITE(57493))}; invoke(t90032, NM(2385), SITE(57494), t90033, uint32_t(2)); }); });
}
(void)({ Value t90035 = G.chan_6026; ({ const Value t90034 = (truthy(get(get(G.mini_6027, NM(78), SITE(57496)), NM(4), SITE(57497))) ? get(G.mini_6027, NM(469), SITE(57495)) : null); set(t90035, NM(2386), t90034, SITE(57498)); t90034; }); });
(void)({ const Value t90036 = G.curve7_6030; ({ const Value t90037[] = {car3_46104, get(car3_46104, NM(2003), SITE(57499)), get(car3_46104, NM(2382), SITE(57500))}; invoke(t90036, NM(200), SITE(57501), t90037, uint32_t(3)); }); });
(void)({ const Value t90038 = G.strip4_6031; ({ const Value t90039[] = {get(G.S36_6039, NM(141), SITE(57502)), car3_46104, get(car3_46104, NM(1471), SITE(57503))}; invoke(t90038, NM(2385), SITE(57504), t90039, uint32_t(3)); }); });
(void)({ const Value t90040 = G.stage_6032; ({ const Value t90041[] = {get(G.S36_6039, NM(141), SITE(57505)), car3_46104}; invoke(t90040, NM(2385), SITE(57506), t90041, uint32_t(2)); }); });
(void)({ Value t90044 = ({ const Value t90042[] = {TX(4808)}; call(G.__6012, undefined, t90042, uint32_t(1)); }); ({ const Value t90043 = get(car3_46104, NM(65), SITE(57507)); set(t90044, NM(84), t90043, SITE(57508)); t90043; }); });
(void)({ Value t90049 = ({ const Value t90047[] = {TX(4809)}; call(G.__6012, undefined, t90047, uint32_t(1)); }); ({ const Value t90048 = (truthy(({ const Value t90046 = get(G.S36_6039, NM(1847), SITE(57513)); !truthy(t90046) ? t90046 : Value(!truthy(get(get(G.S36_6039, NM(1847), SITE(57514)), NM(2043), SITE(57515)))); })) ? ({ const Value t90045 = G.runs4_6338; invoke(t90045, NM(82), SITE(57509), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_6039, NM(1158), SITE(57511)), TX(2859)) || equal(get(G.S36_6039, NM(1158), SITE(57512)), TX(39))) ? TX(2) : get(car3_46104, NM(1909), SITE(57510)))); set(t90049, NM(84), t90048, SITE(57516)); t90048; }); });
(void)({ const Value t90050 = get(G.body2_6013, NM(18), SITE(57517)); ({ const Value t90051[] = {TX(4810), Value(!!truthy(get(G.S36_6039, NM(1847), SITE(57518))))}; invoke(t90050, NM(19), SITE(57519), t90051, uint32_t(2)); }); });
(void)({ const Value t90052 = get(G.body2_6013, NM(18), SITE(57520)); ({ const Value t90053[] = {TX(4811), Value(!truthy(get(get(G.S36_6039, NM(585), SITE(57521)), NM(65), SITE(57522))))}; invoke(t90052, NM(19), SITE(57523), t90053, uint32_t(2)); }); });
if (({ Value t90054 = G.wasCar_6237; !equal(t90054, get(G.S36_6039, NM(141), SITE(57524))); })) {
{
if (less(G.wasCar_6237, Value(0.0), 3)) {
(void)call(G.showName_6238, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_6237 = get(G.S36_6039, NM(141), SITE(57525)));
}
}
if ((!equal(get(G.S36_6039, NM(1158), SITE(57526)), TX(2859)) && G.handSelf_6134)) {
{
(void)(G.handSelf_6134 = false);
(void)({ const Value t90055[] = {Value(false)}; call(G.hand6_6135, undefined, t90055, uint32_t(1)); });
}
}
if (truthy(load_46103)) {
{
(void)f6376(car3_46104);
(void)call(G.parkIt_6150, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t90056 = G.host3_6020; ({ const Value t90057[] = {TX(3165), made(SHAPE(1093), {get(get(car3_46104, NM(2195), SITE(57527)), NM(905), SITE(57528)), get(get(car3_46104, NM(2195), SITE(57529)), NM(326), SITE(57530))})}; invoke(t90056, NM(2387), SITE(57531), t90057, uint32_t(2)); }); });
(void)({ const Value t90058 = G.host3_6020; ({ const Value t90059[] = {TX(4812), made(SHAPE(1094), {get(car3_46104, NM(2195), SITE(57532)), get(car3_46104, NM(2376), SITE(57533))})}; invoke(t90058, NM(2387), SITE(57534), t90059, uint32_t(2)); }); });
}
}
(void)f6382();
(void)f6390();
(void)f6422();
return undefined;
}
Value w6374(const Call& c) { (void)c;  return Value(f6374(c[0])); }
// setRule 181495
Value f6415(Value k_46252, Value v_46253) { Globals& G = *now_; 
if (truthy(({ const Value t90649 = get(G.S36_6039, NM(1847), SITE(58215)); !truthy(t90649) ? t90649 : Value(!truthy(({ const Value t90647 = G.OURS3_6232; ({ const Value t90648[] = {k_46252}; invoke(t90647, NM(306), SITE(58216), t90648, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_46252, TX(60)) && equal(get(G.S36_6039, NM(1158), SITE(58217)), TX(39)))) {
{
if ((!truthy(v_46253) || equal(v_46253, call(G.boxNow_6115, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t90650 = v_46253; set(G.S36_6039, NM(2434), t90650, SITE(58218)); t90650; });
(void)({ const Value t90651 = G.store4_4778; ({ const Value t90652[] = {TX(4897), v_46253}; invoke(t90651, NM(200), SITE(58219), t90652, uint32_t(2)); }); });
if (truthy(get(G.S36_6039, NM(1847), SITE(58220)))) {
{
(void)f6382();
(void)f6422();
}
} else {
(void)f6413(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_6039, NM(2396), SITE(58221)), k_46252), v_46253)) {
return undefined;
}
(void)({ const Value t90653 = v_46253; put(get(G.S36_6039, NM(2396), SITE(58222)), k_46252, t90653); t90653; });
if (truthy(({ const Value t90656 = ({ const Value t90654 = G.TASTE_4410; ({ const Value t90655[] = {k_46252}; invoke(t90654, NM(306), SITE(58223), t90655, uint32_t(1)); }); }); !truthy(t90656) ? t90656 : Value(!equal(k_46252, TX(840))); }))) {
{
(void)({ const Value t90657 = G.store4_4778; ({ const Value t90658[] = {TX(4896), (truthy(get(G.S36_6039, NM(1847), SITE(58229))) ? ({ Value t90661 = get(G.runs4_6338, NM(1416), SITE(58226)); ({ const Value t90660 = ({ Obj* t90659 = object(2); copyInto(t90659, get(get(G.runs4_6338, NM(1416), SITE(58224)), NM(2396), SITE(58225))); { const Name k_ = nameOf(k_46252); t90659->put(k_, v_46253); } Value{t90659}; }); set(t90661, NM(2396), t90660, SITE(58227)); t90660; }); }) : get(G.S36_6039, NM(2396), SITE(58228)))}; invoke(t90657, NM(200), SITE(58230), t90658, uint32_t(2)); }); });
if ((!truthy(v_46253) && equal(k_46252, TX(4898)))) {
(void)({ const Value t90662[] = {Value(false)}; call(G.hand6_6135, undefined, t90662, uint32_t(1)); });
}
(void)f6382();
(void)f6422();
return undefined;
}
}
(void)f6413(undefined);
return undefined;
}
Value w6415(const Call& c) { (void)c;  return Value(f6415(c[0], c[1])); }
// function 182331
Value w6428(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t90922 = get(G.body2_6013, NM(18), SITE(58487)); ({ const Value t90923[] = {TX(3029)}; invoke(t90922, NM(2444), SITE(58488), t90923, uint32_t(1)); }); });
}
// tank 30
Value w6484(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_225;
}
// spot6 1482
Value f6688(Value i_47275, Value clk2_47192, Value mix40_47193, Value a0_47248, Value a1_47249, double n3_47263, Value x_47244, Value r_47246, Value q2_47254, Value y_47245) { 
Value a2_47276 = ({ const Value t93806[] = {({ const Value t93807[] = {a0_47248, a1_47249, Value((num(i_47275) / n3_47263))}; call(mix40_47193, undefined, t93807, uint32_t(3)); })}; call(clk2_47192, undefined, t93806, uint32_t(1)); });
return listed({add(x_47244, Value(((std::cos(num(a2_47276)) * num(r_47246)) * num(q2_47254)))), add(y_47245, Value(((std::sin(num(a2_47276)) * num(r_47246)) * num(q2_47254))))});
}
// function 1717
Value w6711(const Call& c) { (void)c;   const Value p_47389 = c.fn->held_()[0];  Value n3_47393 = c[0]; Value i_47394 = c[1]; 
double x_47395 = ((-99.0) + (num(i_47394) * 66.0));
(void)({ const Value t94149 = p_47389; ({ const Value t94150[] = {Value((x_47395 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(565), TX(5358)}; invoke(t94149, NM(113), SITE(61592), t94150, uint32_t(7)); }); });
(void)({ const Value t94151 = p_47389; ({ const Value t94152[] = {n3_47393, Value(x_47395), Value(66.0), Value(7.0), TX(5365), made(SHAPE(1176), {Value(5.6), Value(44.0)})}; invoke(t94151, NM(109), SITE(61593), t94152, uint32_t(6)); }); });
{ double k_47396 = 0.0;
for (; (k_47396 <= 5.0); (k_47396 = (k_47396 + 1.0))) {
(void)({ const Value t94154 = p_47389; ({ const Value t94155[] = {((less(i_47394, Value(3.0), 0) && (k_47396 > 3.0)) ? TX(5360) : TX(5361)), Value(1.3), Value(((x_47395 - 20.0) + (k_47396 * 8.0))), Value(81.0), Value(((x_47395 - 20.0) + (k_47396 * 8.0))), Value((truthy(Jmod(k_47396, 5.0)) ? 77.5 : 75.0))}; invoke(t94154, NM(49), SITE(61594), t94155, uint32_t(6)); }); });
} }
return undefined;
}
// back 2294
Value w6750(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_47669 = c[0]; Value S37_47670 = c[1]; Value D10_47671 = c[2]; 
Value W9_47672 = TX(5558); Value st4_47673 = made(SHAPE(1188), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t94959 = p_47669; ({ const Value t94960[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t94961 = p_47669; ({ const Value t94962[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5559), TX(5560), TX(565)}; invoke(t94961, NM(618), SITE(62060), t94962, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t94959, NM(307), SITE(62061), t94960, uint32_t(5)); }); });
(void)({ const Value t94963 = p_47669; ({ const Value t94964[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5561), TX(5253), Value(1.2)}; invoke(t94963, NM(307), SITE(62062), t94964, uint32_t(5)); }); });
for (Walk t94965(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t94965.next();) { const Value t94966 = listOf(t94965.now()); Value X_47674 = element(t94966, 0.0); Value y_47675 = element(t94966, 1.0); Value r_47676 = element(t94966, 2.0);
{
(void)({ const Value t94967 = p_47669; ({ const Value t94968[] = {X_47674, y_47675, add(r_47676, Value(2.0)), TX(5253)}; invoke(t94967, NM(262), SITE(62063), t94968, uint32_t(4)); }); });
(void)({ const Value t94969 = p_47669; ({ const Value t94970[] = {X_47674, y_47675, r_47676, TX(5562), TX(5563)}; invoke(t94969, NM(838), SITE(62064), t94970, uint32_t(5)); }); });
(void)({ const Value t94971 = p_47669; ({ const Value t94972[] = {X_47674, y_47675, Value((num(r_47676) - 0.6)), Value(0.8), TX(5564)}; invoke(t94971, NM(48), SITE(62065), t94972, uint32_t(5)); }); });
}
}
(void)({ const Value t94973 = p_47669; ({ const Value t94974[] = {S37_47670, Value(58.0), made(SHAPE(1162), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47672, W9_47672, W9_47672}), TX(5294)})}; invoke(t94973, NM(2583), SITE(62066), t94974, uint32_t(3)); }); });
(void)({ const Value t94975 = p_47669; ({ const Value t94976[] = {S37_47670, get(S37_47670, NM(24), SITE(62067)), get(S37_47670, NM(251), SITE(62068)), Value(57.0), Value(3.2), TX(5565)}; invoke(t94975, NM(1047), SITE(62069), t94976, uint32_t(6)); }); });
(void)({ const Value t94977 = p_47669; ({ const Value t94978[] = {S37_47670, Value(41.0), Value(13.0), W9_47672, made(SHAPE(1163), {st4_47673, TX(5566)})}; invoke(t94977, NM(2584), SITE(62070), t94978, uint32_t(5)); }); });
(void)({ const Value t94979 = p_47669; ({ const Value t94980[] = {add(add(TX(5270), get(S37_47670, NM(2585), SITE(62071))), TX(2747)), Value((-98.0)), Value(42.0), Value(6.6), W9_47672, made(SHAPE(1166), {Value(46.0)})}; invoke(t94979, NM(109), SITE(62072), t94980, uint32_t(6)); }); });
(void)({ const Value t94981[] = {p_47669, Value(28.0), Value(2.0), Value(58.0), f6681(D10_47671, TOP13_47214, bodyOf3_47204), made(SHAPE(1189), {Value((-126.0)), Value(126.0), Value(8.4), st4_47673, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_47222, undefined, t94981, uint32_t(6)); });
(void)({ const Value t94982 = p_47669; ({ const Value t94983[] = {get(U2_47203, NM(146), SITE(62073)), Value(28.0), Value((-17.0)), Value(6.6), W9_47672}; invoke(t94982, NM(109), SITE(62074), t94983, uint32_t(5)); }); });
for (Walk t94984(get(self, NM(1191), SITE(62075))); t94984.next();) { const Value t94985 = listOf(t94984.now()); Value X_47677 = element(t94985, 0.0); Value y_47678 = element(t94985, 1.0); Value n3_47679 = element(t94985, 2.0); Value l_47680 = element(t94985, 3.0); Value r_47681 = element(t94985, 4.0);
{
(void)({ const Value t94986 = p_47669; ({ const Value t94987[] = {X_47677, y_47678, Value(32.0), TX(5253)}; invoke(t94986, NM(262), SITE(62076), t94987, uint32_t(4)); }); });
(void)({ const Value t94988 = p_47669; ({ const Value t94989[] = {X_47677, y_47678, Value(30.4), TX(5562), TX(5563)}; invoke(t94988, NM(838), SITE(62077), t94989, uint32_t(5)); }); });
{ double k_47682 = 0.0;
for (; (k_47682 <= 4.0); (k_47682 = (k_47682 + 1.0))) {
{
Value w_47683 = ({ const Value t94991[] = {Value(((-60.0) + (k_47682 * 30.0)))}; call(clk2_47192, undefined, t94991, uint32_t(1)); }); double c2_47684 = std::cos(num(w_47683)); double s2_47685 = std::sin(num(w_47683)); bool hot3_47686 = (equal(n3_47679, TX(5227)) ? (k_47682 == 4.0) : (k_47682 == 0.0));
(void)({ const Value t94992 = p_47669; ({ const Value t94993[] = {(hot3_47686 ? TX(5294) : W9_47672), Value((truthy(Jmod(k_47682, 2.0)) ? 1.1 : 2.2)), add(X_47677, Value((c2_47684 * 27.0))), add(add(y_47678, Value(4.0)), Value((s2_47685 * 27.0))), add(X_47677, Value((c2_47684 * 20.0))), add(add(y_47678, Value(4.0)), Value((s2_47685 * 20.0)))}; invoke(t94992, NM(49), SITE(62078), t94993, uint32_t(6)); }); });
}
} }
(void)({ const Value t94994 = p_47669; ({ const Value t94995[] = {l_47680, Value((num(X_47677) - 20.0)), add(y_47678, Value(12.0)), Value(7.0), W9_47672, st4_47673}; invoke(t94994, NM(2582), SITE(62079), t94995, uint32_t(6)); }); });
(void)({ const Value t94996 = p_47669; ({ const Value t94997[] = {r_47681, add(X_47677, Value(20.0)), add(y_47678, Value(12.0)), Value(7.0), W9_47672, st4_47673}; invoke(t94996, NM(2582), SITE(62080), t94997, uint32_t(6)); }); });
(void)({ const Value t94998 = p_47669; ({ const Value t94999[] = {n3_47679, X_47677, add(y_47678, Value(19.0)), Value(6.0), W9_47672, made(SHAPE(1166), {Value(28.0)})}; invoke(t94998, NM(109), SITE(62081), t94999, uint32_t(6)); }); });
}
}
return undefined;
}
// max 2457
Value w6763(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 4956
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value p_49090 = c[0]; Value S37_49091 = c[1]; 
Value x_49092 = get(p_49090, NM(7), SITE(63900));
(void)({ const Value t97973 = p_49090; ({ const Value t97974[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t97975 = p_49090; ({ const Value t97976[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5263), TX(5907), TX(5255), TX(5340)}; invoke(t97975, NM(618), SITE(63901), t97976, uint32_t(8)); }); })}; invoke(t97973, NM(113), SITE(63902), t97974, uint32_t(6)); }); });
(void)({ const Value t97977 = p_49090; ({ const Value t97978[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t97979 = p_49090; ({ const Value t97980[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(483), TX(5908), TX(5422)}; invoke(t97979, NM(618), SITE(63903), t97980, uint32_t(7)); }); }), TX(5255)}; invoke(t97977, NM(113), SITE(63904), t97978, uint32_t(7)); }); });
(void)({ const Value t97981 = p_49090; ({ const Value t97982[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t97981, NM(2594), SITE(63905), t97982, uint32_t(4)); }); });
(void)({ const Value t97983 = p_49090; ({ const Value t97984[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t97983, NM(2594), SITE(63906), t97984, uint32_t(4)); }); });
(void)({ const Value t97985 = p_49090; ({ const Value t97986[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t97987 = p_49090; ({ const Value t97988[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t97987, NM(601), SITE(63907), t97988, uint32_t(3)); }); })}; invoke(t97985, NM(262), SITE(63908), t97986, uint32_t(4)); }); });
(void)({ const Value t97989 = p_49090; ({ const Value t97990[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1777)}; invoke(t97989, NM(48), SITE(63909), t97990, uint32_t(5)); }); });
(void)({ const Value t97991 = p_49090; ({ const Value t97992[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5527)}; invoke(t97991, NM(262), SITE(63910), t97992, uint32_t(4)); }); });
(void)({ const Value t97993 = p_49090; ({ const Value t97994[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5909)}; invoke(t97993, NM(262), SITE(63911), t97994, uint32_t(4)); }); });
(void)({ const Value t97995 = p_49090; ({ const Value t97996[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5910), ({ const Value t97997 = p_49090; ({ const Value t97998[] = {S37_49091, Value(0.0)}; invoke(t97997, NM(1425), SITE(63912), t97998, uint32_t(2)); }); }), ({ const Value t97999 = p_49090; ({ const Value t98000[] = {S37_49091, get(S37_49091, NM(251), SITE(63913))}; invoke(t97999, NM(1425), SITE(63914), t98000, uint32_t(2)); }); })}; invoke(t97995, NM(48), SITE(63915), t97996, uint32_t(7)); }); });
(void)({ const Value t98001 = p_49090; ({ const Value t98002[] = {S37_49091, Value(62.0), made(SHAPE(1206), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(291), TX(291), TX(5911)}), TX(5427)})}; invoke(t98001, NM(2583), SITE(63916), t98002, uint32_t(3)); }); });
(void)({ const Value t98003 = p_49090; ({ const Value t98004[] = {S37_49091, get(S37_49091, NM(24), SITE(63917)), get(S37_49091, NM(251), SITE(63918)), Value(65.0), Value(5.0), TX(5427)}; invoke(t98003, NM(1047), SITE(63919), t98004, uint32_t(6)); }); });
(void)({ const Value t98005 = p_49090; ({ const Value t98006[] = {S37_49091, Value(41.0), Value(16.5), TX(383), made(SHAPE(1163), {({ Obj* t98007 = object(3); copyInto(t98007, G.BOLD_162); t98007->put(NM(4), Value(0.56)); t98007->put(NM(153), Value(0.19)); Value{t98007}; }), TX(5912)})}; invoke(t98005, NM(2584), SITE(63920), t98006, uint32_t(5)); }); });
(void)({ const Value t98008 = p_49090; ({ const Value t98009[] = {add(TX(5517), get(S37_49091, NM(2585), SITE(63921))), Value(0.0), Value(29.0), Value(8.0), TX(5877), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98008, NM(109), SITE(63922), t98009, uint32_t(6)); }); });
(void)({ const Value t98010 = p_49090; ({ const Value t98011[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t98012 = p_49090; ({ const Value t98013[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t98012, NM(1758), SITE(63923), t98013, uint32_t(3)); }); }), TX(5255)}; invoke(t98010, NM(307), SITE(63924), t98011, uint32_t(4)); }); });
(void)({ const Value t98014 = p_49090; ({ const Value t98015[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5263), TX(477)}; invoke(t98014, NM(299), SITE(63925), t98015, uint32_t(7)); }); });
(void)({ const Value t98016 = p_49090; ({ const Value t98017[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5263), TX(477)}; invoke(t98016, NM(299), SITE(63926), t98017, uint32_t(7)); }); });
return undefined;
}
// back 5023
Value w6976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49104 = c[0]; Value S37_49105 = c[1]; 
Value H6_49106 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t98088 = p_49104; ({ const Value t98089[] = {H6_49106, Value(5.0), TX(5665), TX(5932), Value(1.6)}; invoke(t98088, NM(307), SITE(63971), t98089, uint32_t(5)); }); });
(void)({ const Value t98090 = p_49104; ({ const Value t98091[] = {({ const Value t98092 = H6_49106; ({ const Value t98093[] = {Value(function(w6977, "", 2, {}, 2))}; invoke(t98092, NM(16), SITE(63972), t98093, uint32_t(1)); }); }), Value(4.0), ({ const Value t98094 = p_49104; ({ const Value t98095[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5933), TX(3849)}; invoke(t98094, NM(618), SITE(63973), t98095, uint32_t(6)); }); })}; invoke(t98090, NM(307), SITE(63974), t98091, uint32_t(3)); }); });
(void)({ const Value t98096 = self; ({ const Value t98097[] = {p_49104, S37_49105, Value(function(w6978, "", 2, {S37_49105}, 2))}; invoke(t98096, NM(1082), SITE(63975), t98097, uint32_t(3)); }); });
(void)({ const Value t98098 = p_49104; ({ const Value t98099[] = {S37_49105, Value(91.0), Value(12.5), TX(5934), made(SHAPE(1163), {({ Obj* t98100 = object(2); copyInto(t98100, G.SQUARE_161); t98100->put(NM(2559), Value(0.16)); Value{t98100}; }), TX(5935)})}; invoke(t98098, NM(2584), SITE(63976), t98099, uint32_t(5)); }); });
(void)({ const Value t98101 = p_49104; ({ const Value t98102[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5936)}; invoke(t98101, NM(307), SITE(63977), t98102, uint32_t(3)); }); });
(void)({ const Value t98103 = p_49104; ({ const Value t98104[] = {add(TX(5937), get(S37_49105, NM(2585), SITE(63978))), Value(0.0), Value(45.5), Value(7.5), TX(4232), made(SHAPE(1106), {Value(1.0)})}; invoke(t98103, NM(109), SITE(63979), t98104, uint32_t(6)); }); });
(void)({ const Value t98105 = p_49104; ({ const Value t98106[] = {TX(5345), Value((-100.0)), Value(71.0), Value(7.0), TX(5938), made(SHAPE(1210), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t98105, NM(109), SITE(63980), t98106, uint32_t(6)); }); });
return undefined;
}
// function 5717
Value w7029(const Call& c) { (void)c;     Value q2_49395 = c[0]; Value i_49396 = c[1]; 
return add(q2_49395, Value((truthy(double(i32(num(i_49396)) & i32(1.0))) ? 3.0 : 2.0)));
}
// bed3 7281
Value w7180(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_50162 = c.fn->held_()[0]; const Value cx_50174 = c.fn->held_()[1]; const Value y_50176 = c.fn->held_()[2];  Value r_50187 = c[0]; Value h4_50188 = c[1]; 
if ((!truthy(get(self, NM(917), SITE(66491))) && !truthy(get(self, NM(305), SITE(66492))))) {
return undefined;
}
(void)({ const Value t101411 = TX(6436); set(x_50162, NM(27), t101411, SITE(66493)); t101411; });
(void)({ const Value t101412 = x_50162; invoke(t101412, NM(180), SITE(66494), nullptr, uint32_t(0)); });
if (truthy(get(x_50162, NM(1544), SITE(66495)))) { (void)({ const Value t101413 = x_50162; ({ const Value t101414[] = {Value((num(cx_50174) - num(r_50187))), Value((num(y_50176) - num(h4_50188))), Value((num(r_50187) * 2.0)), Value((num(h4_50188) * 2.0)), h4_50188}; invoke(t101413, NM(1544), SITE(66496), t101414, uint32_t(5)); }); });
 } else { (void)({ const Value t101415 = x_50162; ({ const Value t101416[] = {Value((num(cx_50174) - num(r_50187))), Value((num(y_50176) - num(h4_50188))), Value((num(r_50187) * 2.0)), Value((num(h4_50188) * 2.0))}; invoke(t101415, NM(245), SITE(66497), t101416, uint32_t(4)); }); });
 }
(void)({ const Value t101417 = x_50162; invoke(t101417, NM(182), SITE(66498), nullptr, uint32_t(0)); });
return undefined;
}
// needle 8313
Value w7310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50771 = c[0]; Value c2_50772 = c[1]; Value col_50773 = c[2]; Value a2_50774 = c[3]; 
Value x_50775 = get(p_50771, NM(7), SITE(67558)); Value r_50776 = get(c2_50772, NM(158), SITE(67559)); Value X_50777 = ({ Value t102592 = get(c2_50772, NM(7), SITE(67560)); add(t102592, element(get(c2_50772, NM(706), SITE(67561)), 0.0)); }); Value Y_50778 = ({ Value t102593 = get(c2_50772, NM(271), SITE(67562)); add(t102593, element(get(c2_50772, NM(706), SITE(67563)), 1.0)); }); double L3_50779 = (truthy(get(c2_50772, NM(2040), SITE(67566))) ? (num(r_50776) * (equal(get(c2_50772, NM(2642), SITE(67564)), TX(1266)) ? 0.84 : 0.87)) : (num(r_50776) * num(({ const Value t102594 = get(c2_50772, NM(2639), SITE(67565)); truthy(t102594) ? t102594 : Value(0.74); })))); double T5_50780 = (equal(get(c2_50772, NM(633), SITE(67567)), Value(0.0)) ? 0.0 : (num(r_50776) * 0.1)); double w_50781 = ({ double t102595 = (truthy(get(c2_50772, NM(2040), SITE(67569))) ? (num(r_50776) * (equal(get(c2_50772, NM(2642), SITE(67568)), TX(1266)) ? 0.036 : 0.062)) : (num(r_50776) * 0.085)); Jmax(t102595, (1.2 / num(get(p_50771, NM(2624), SITE(67570))))); }); double h4_50782 = (w_50781 / 2.0);
(void)({ const Value t102596 = x_50775; invoke(t102596, NM(35), SITE(67571), nullptr, uint32_t(0)); });
(void)({ const Value t102597 = x_50775; ({ const Value t102598[] = {X_50777, Y_50778}; invoke(t102597, NM(201), SITE(67572), t102598, uint32_t(2)); }); });
(void)({ const Value t102599 = x_50775; ({ const Value t102600[] = {a2_50774}; invoke(t102599, NM(650), SITE(67573), t102600, uint32_t(1)); }); });
(void)({ const Value t102601 = x_50775; invoke(t102601, NM(180), SITE(67574), nullptr, uint32_t(0)); });
if (equal(get(c2_50772, NM(2642), SITE(67575)), TX(1266))) {
(void)({ const Value t102602 = x_50775; ({ const Value t102603[] = {Value((-T5_50780)), Value((-h4_50782)), Value((L3_50779 + T5_50780)), Value(w_50781)}; invoke(t102602, NM(245), SITE(67576), t102603, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t102604 = equal(get(c2_50772, NM(2642), SITE(67577)), TX(5349)); !t102604 ? Value(t102604) : get(c2_50772, NM(2040), SITE(67578)); }))) {
{
(void)({ const Value t102605 = x_50775; ({ const Value t102606[] = {Value((-T5_50780)), Value((-h4_50782))}; invoke(t102605, NM(187), SITE(67579), t102606, uint32_t(2)); }); });
(void)({ const Value t102607 = x_50775; ({ const Value t102608[] = {Value((L3_50779 * 0.58)), Value(((-h4_50782) * 0.45))}; invoke(t102607, NM(186), SITE(67580), t102608, uint32_t(2)); }); });
(void)({ const Value t102609 = x_50775; ({ const Value t102610[] = {Value((L3_50779 * 0.68)), Value(((-h4_50782) * 1.5))}; invoke(t102609, NM(186), SITE(67581), t102610, uint32_t(2)); }); });
(void)({ const Value t102611 = x_50775; ({ const Value t102612[] = {Value(L3_50779), Value(0.0)}; invoke(t102611, NM(186), SITE(67582), t102612, uint32_t(2)); }); });
(void)({ const Value t102613 = x_50775; ({ const Value t102614[] = {Value((L3_50779 * 0.68)), Value((h4_50782 * 1.5))}; invoke(t102613, NM(186), SITE(67583), t102614, uint32_t(2)); }); });
(void)({ const Value t102615 = x_50775; ({ const Value t102616[] = {Value((L3_50779 * 0.58)), Value((h4_50782 * 0.45))}; invoke(t102615, NM(186), SITE(67584), t102616, uint32_t(2)); }); });
(void)({ const Value t102617 = x_50775; ({ const Value t102618[] = {Value((-T5_50780)), Value(h4_50782)}; invoke(t102617, NM(186), SITE(67585), t102618, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t102619 = x_50775; ({ const Value t102620[] = {Value((-T5_50780)), Value((-h4_50782))}; invoke(t102619, NM(187), SITE(67586), t102620, uint32_t(2)); }); });
(void)({ const Value t102621 = x_50775; ({ const Value t102622[] = {Value(L3_50779), Value(((-h4_50782) * 0.42))}; invoke(t102621, NM(186), SITE(67587), t102622, uint32_t(2)); }); });
(void)({ const Value t102623 = x_50775; ({ const Value t102624[] = {Value(L3_50779), Value((h4_50782 * 0.42))}; invoke(t102623, NM(186), SITE(67588), t102624, uint32_t(2)); }); });
(void)({ const Value t102625 = x_50775; ({ const Value t102626[] = {Value((-T5_50780)), Value(h4_50782)}; invoke(t102625, NM(186), SITE(67589), t102626, uint32_t(2)); }); });
}
}
}
(void)({ const Value t102627 = x_50775; invoke(t102627, NM(185), SITE(67590), nullptr, uint32_t(0)); });
(void)({ const Value t102628 = col_50773; set(x_50775, NM(27), t102628, SITE(67591)); t102628; });
(void)({ const Value t102629 = x_50775; invoke(t102629, NM(182), SITE(67592), nullptr, uint32_t(0)); });
(void)({ const Value t102630 = x_50775; invoke(t102630, NM(40), SITE(67593), nullptr, uint32_t(0)); });
return undefined;
}
// glowOf 8423
Value w7317(const Call& c) { (void)c;     Value hot3_50826 = c[0]; Value c2_50827 = c[1]; 
return (truthy(({ const Value t102761 = get(c2_50827, NM(146), SITE(67756)); truthy(t102761) ? t102761 : get(c2_50827, NM(2630), SITE(67757)); })) ? (truthy(({ const Value t102760 = get(c2_50827, NM(2630), SITE(67754)); !truthy(t102760) ? t102760 : Value(!truthy(get(c2_50827, NM(146), SITE(67755)))); })) ? null : TX(6518)) : null);
}
// mirrorPx 11490
Value w7548(const Call& c) { Globals& G = *now_; (void)c;     Value K_51789 = c[0]; Value x02_51790 = c[1]; Value x12_51791 = c[2]; Value y02_51792 = c[3]; Value H6_51793 = c[4]; Value t104655 = c[5]; if (t104655.undef()) t104655 = Value(1.0); Value m3_51794 = t104655; 
const Value t104656 = K_51789; needObject(t104656); Value c2_51795 = get(t104656, NM(160), SITE(69259)); Value css12_51796 = get(t104656, NM(263), SITE(69260)); Value mixc17_51797 = get(t104656, NM(264), SITE(69261)); Value L3_51798 = get(t104656, NM(192), SITE(69262)); Value q2_51799 = ({ const Value t104657[] = {get(L3_51798, NM(79), SITE(69263)), G.BLACK2_461, Value(0.3)}; call(mixc17_51797, undefined, t104657, uint32_t(3)); }); double n3_51800 = 9.0;
(void)({ const Value t104658 = c2_51795; invoke(t104658, NM(180), SITE(69264), nullptr, uint32_t(0)); });
(void)({ const Value t104659 = c2_51795; ({ const Value t104660[] = {x02_51790, y02_51792}; invoke(t104659, NM(187), SITE(69265), t104660, uint32_t(2)); }); });
(void)({ const Value t104661 = c2_51795; ({ const Value t104662[] = {x12_51791, y02_51792}; invoke(t104661, NM(186), SITE(69266), t104662, uint32_t(2)); }); });
if (less(H6_51793, Value(4.0), 0)) {
{
(void)({ const Value t104663 = c2_51795; ({ const Value t104664[] = {x12_51791, add(y02_51792, H6_51793)}; invoke(t104663, NM(186), SITE(69267), t104664, uint32_t(2)); }); });
(void)({ const Value t104665 = c2_51795; ({ const Value t104666[] = {x02_51790, add(y02_51792, H6_51793)}; invoke(t104665, NM(186), SITE(69268), t104666, uint32_t(2)); }); });
}
} else {
{
{ double e_51802 = 0.0;
for (; (e_51802 <= n3_51800); (e_51802 = (e_51802 + 1.0))) {
{
double v_51803 = (e_51802 / n3_51800); double d_51804 = (((truthy(double(i32(e_51802) & i32(1.0))) ? 0.8 : 2.6) * v_51803) * num(m3_51794));
(void)({ const Value t104668 = c2_51795; ({ const Value t104669[] = {Value((num(x12_51791) - d_51804)), add(y02_51792, Value((num(H6_51793) * v_51803)))}; invoke(t104668, NM(186), SITE(69269), t104669, uint32_t(2)); }); });
}
} }
{ double e_51805 = n3_51800;
for (; (e_51805 >= 0.0); (e_51805 = (e_51805 - 1.0))) {
{
double v_51806 = (e_51805 / n3_51800); double d_51807 = (((truthy(double(i32(e_51805) & i32(1.0))) ? 0.8 : 2.6) * v_51806) * num(m3_51794));
(void)({ const Value t104671 = c2_51795; ({ const Value t104672[] = {add(x02_51790, Value(d_51807)), add(y02_51792, Value((num(H6_51793) * v_51806)))}; invoke(t104671, NM(186), SITE(69270), t104672, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t104673 = c2_51795; invoke(t104673, NM(185), SITE(69271), nullptr, uint32_t(0)); });
Value G17_51801 = ({ const Value t104674 = c2_51795; ({ const Value t104675[] = {Value(0.0), y02_51792, Value(0.0), add(y02_51792, H6_51793)}; invoke(t104674, NM(295), SITE(69272), t104675, uint32_t(4)); }); });
(void)({ const Value t104676 = G17_51801; ({ const Value t104677[] = {Value(0.0), ({ const Value t104678[] = {q2_51799, Value(0.34)}; call(css12_51796, undefined, t104678, uint32_t(2)); })}; invoke(t104676, NM(45), SITE(69273), t104677, uint32_t(2)); }); });
(void)({ const Value t104679 = G17_51801; ({ const Value t104680[] = {Value(1.0), ({ const Value t104681[] = {q2_51799, Value((less(H6_51793, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_51796, undefined, t104681, uint32_t(2)); })}; invoke(t104679, NM(45), SITE(69274), t104680, uint32_t(2)); }); });
(void)({ const Value t104682 = G17_51801; set(c2_51795, NM(27), t104682, SITE(69275)); t104682; });
(void)({ const Value t104683 = c2_51795; invoke(t104683, NM(182), SITE(69276), nullptr, uint32_t(0)); });
return undefined;
}
// at15 12699
Value f7653(Value u_52354, Value v_52355, Value L1_52339, Value R1_52340, Value l2_52341, Value r22_52342, Value ya_52343, Value yb_52344, Value yc_52345, Value yd_52346) { Globals& G = *now_; 
return listed({({ const Value t105947[] = {({ const Value t105948[] = {L1_52339, R1_52340, u_52354}; call(G.mix3_257, undefined, t105948, uint32_t(3)); }), ({ const Value t105949[] = {l2_52341, r22_52342, u_52354}; call(G.mix3_257, undefined, t105949, uint32_t(3)); }), v_52355}; call(G.mix3_257, undefined, t105947, uint32_t(3)); }), ({ const Value t105950[] = {({ const Value t105951[] = {ya_52343, yb_52344, u_52354}; call(G.mix3_257, undefined, t105951, uint32_t(3)); }), ({ const Value t105952[] = {yc_52345, yd_52346, u_52354}; call(G.mix3_257, undefined, t105952, uint32_t(3)); }), v_52355}; call(G.mix3_257, undefined, t105950, uint32_t(3)); })});
}
// lorrymast 14405
Value w7849(const Call& c) { (void)c;     Value K_53257 = c[0]; Value i_53258 = c[1]; Value T5_53259 = c[2]; 
if (!truthy(get(K_53257, NM(553), SITE(71671)))) {
{
const Value t108329 = K_53257; needObject(t108329); Value c2_53266 = get(t108329, NM(160), SITE(71672)); double a2_53267 = (num(get(i_53258, NM(78), SITE(71673))) - 25.0); Value b_53268 = add(get(i_53258, NM(78), SITE(71674)), Value(42.0)); Value l_53269 = ({ const Value t108330 = global(NM(175), SITE(71675)); ({ const Value t108331[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w7850, "", 2, {Value(a2_53267), b_53268}, 2))}; invoke(t108330, NM(131), SITE(71676), t108331, uint32_t(2)); }); });
(void)({ const Value t108332 = c2_53266; invoke(t108332, NM(180), SITE(71677), nullptr, uint32_t(0)); });
(void)({ const Value t108333 = l_53269; ({ const Value t108334[] = {Value(function(w7852, "", 2, {c2_53266, K_53257}, 2))}; invoke(t108333, NM(21), SITE(71678), t108334, uint32_t(1)); }); });
for (Walk t108335(({ const Value t108336 = l_53269; invoke(t108336, NM(222), SITE(71679), nullptr, uint32_t(0)); })); t108335.next();) { Value X_53278 = t108335.now();
(void)({ const Value t108337 = c2_53266; ({ Arr* t108338 = array(1); spread(t108338, f7851(X_53278, 68.2, 0.0, K_53257)); const Value t108338r = invoke(t108337, NM(186), SITE(71680), t108338->a, uint32_t(t108338->n)); keep(t108338); t108338r; }); });
}
(void)({ const Value t108339 = c2_53266; invoke(t108339, NM(185), SITE(71681), nullptr, uint32_t(0)); });
(void)({ const Value t108344 = ({ const Value t108340 = K_53257; ({ const Value t108341[] = {({ const Value t108342 = get(K_53257, NM(192), SITE(71682)); ({ const Value t108343[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t108342, NM(297), SITE(71683), t108343, uint32_t(1)); }); })}; invoke(t108340, NM(263), SITE(71684), t108341, uint32_t(1)); }); }); set(c2_53266, NM(27), t108344, SITE(71685)); t108344; });
(void)({ const Value t108345 = c2_53266; invoke(t108345, NM(182), SITE(71686), nullptr, uint32_t(0)); });
}
}
Value P15_53260 = f139(K_53257, T5_53259, undefined); const Value t108346 = K_53257; needObject(t108346); Value L3_53261 = get(t108346, NM(192), SITE(71687)); Value loud_53262 = (truthy(double(i32(num(get(i_53258, NM(137), SITE(71688)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t108347 = P15_53260; ({ const Value t108348[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t108347, NM(113), SITE(71689), t108348, uint32_t(5)); }); });
(void)({ const Value t108349 = P15_53260; ({ const Value t108350[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t108349, NM(113), SITE(71690), t108350, uint32_t(5)); }); });
(void)({ const Value t108351 = P15_53260; ({ const Value t108352[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_53262, Value(false)}; invoke(t108351, NM(113), SITE(71691), t108352, uint32_t(6)); }); });
for (Walk t108353(listed({Value(3.35), Value(6.35)})); t108353.next();) { Value y_53280 = t108353.now();
(void)({ const Value t108354 = P15_53260; ({ const Value t108355[] = {Value((-21.0)), y_53280, Value(13.0), Value(0.4), loud_53262, Value(false)}; invoke(t108354, NM(113), SITE(71692), t108355, uint32_t(6)); }); });
}
for (Walk t108356(listed({Value((-18.6)), Value((-10.4))})); t108356.next();) { Value x_53281 = t108356.now();
(void)({ const Value t108357 = P15_53260; ({ const Value t108358[] = {x_53281, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t108357, NM(113), SITE(71693), t108358, uint32_t(6)); }); });
}
(void)({ const Value t108359 = P15_53260; ({ const Value t108360[] = {TX(6639), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t108361 = loud_53262; ({ const Value t108362[] = {Value(function(w7854, "", 1, {L3_53261}, 2))}; invoke(t108361, NM(16), SITE(71694), t108362, uint32_t(1)); }); })}; invoke(t108359, NM(39), SITE(71695), t108360, uint32_t(5)); }); });
(void)({ const Value t108363 = P15_53260; ({ const Value t108364[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t108363, NM(113), SITE(71696), t108364, uint32_t(5)); }); });
(void)({ const Value t108365 = P15_53260; ({ const Value t108366[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_53262, Value(false)}; invoke(t108365, NM(113), SITE(71697), t108366, uint32_t(6)); }); });
{ double y_53283 = 0.0;
for (; (y_53283 < 3.0); (y_53283 = (y_53283 + 1.0))) {
{
(void)({ const Value t108368 = P15_53260; ({ const Value t108369[] = {Value((-20.0)), Value((1.3 + (y_53283 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t108370 = get(i_53258, NM(137), SITE(71698)); add(t108370, Value(y_53283)); })}; invoke(t108368, NM(284), SITE(71699), t108369, uint32_t(9)); }); });
if (less(get(P15_53260, NM(265), SITE(71700)), Value(3.0), 1)) {
{ double e_53284 = 0.0;
for (; (e_53284 < 6.0); (e_53284 = (e_53284 + 1.0))) {
{
double c2_53285 = Jmod(num(({ double t108373 = ({ double t108372 = (e_53284 * 5.0); (t108372 + (y_53283 * 3.0)); }); add(Value(t108373), get(i_53258, NM(137), SITE(71701))); })), 4.0);
if (truthy(({ const double t108374 = c2_53285; !truthy(t108374) ? Value(t108374) : Value(!((!truthy(y_53283) && (e_53284 > 1.0)) && (e_53284 < 5.0))); }))) {
(void)({ const Value t108375 = P15_53260; ({ const Value t108376[] = {Value((((-20.0) + (2.0 * e_53284)) + ((c2_53285 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_53283 * 3.0))), Value(((c2_53285 == 3.0) ? 1.1 : 0.4)), Value(((c2_53285 == 3.0) ? 0.5 : 1.4)), f7853((truthy(double(i32(c2_53285) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K_53257, L3_53261), Value(false)}; invoke(t108375, NM(113), SITE(71702), t108376, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t108377(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t108377.next();) { Value x_53286 = t108377.now();
(void)({ const Value t108378 = P15_53260; ({ const Value t108379[] = {x_53286, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t108378, NM(113), SITE(71703), t108379, uint32_t(5)); }); });
}

(void)f7855(30.2, 4.8, loud_53262, P15_53260, K_53257, L3_53261);
(void)f7855(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_53260, K_53257, L3_53261);
(void)f7855(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_53260, K_53257, L3_53261);
(void)f7855(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_53260, K_53257, L3_53261);
(void)({ const Value t108380 = P15_53260; ({ const Value t108381[] = {TX(134), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t108380, NM(39), SITE(71704), t108381, uint32_t(5)); }); });
(void)({ const Value t108382 = P15_53260; ({ const Value t108383[] = {TX(6640), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t108382, NM(39), SITE(71705), t108383, uint32_t(5)); }); });
(void)({ const Value t108384 = P15_53260; ({ const Value t108385[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t108384, NM(287), SITE(71706), t108385, uint32_t(6)); }); });
Value w_53265 = f7853(listed({Value(54.0), Value(50.0), Value(40.0)}), K_53257, L3_53261);
(void)({ const Value t108386 = P15_53260; ({ const Value t108387[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_53265, Value(false)}; invoke(t108386, NM(113), SITE(71707), t108387, uint32_t(6)); }); });
for (Walk t108388(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t108388.next();) { Value x_53290 = t108388.now();
(void)({ const Value t108389 = P15_53260; ({ const Value t108390[] = {x_53290, Value(24.9), Value(0.16), Value(0.9), w_53265, Value(false)}; invoke(t108389, NM(113), SITE(71708), t108390, uint32_t(6)); }); });
}
(void)({ const Value t108391 = P15_53260; ({ const Value t108392[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_53265, Value(false)}; invoke(t108391, NM(113), SITE(71709), t108392, uint32_t(6)); }); });
(void)({ const Value t108393 = P15_53260; ({ const Value t108394[] = {Value((-1.28)), Value(25.3), Value(0.3), w_53265, Value(false)}; invoke(t108393, NM(262), SITE(71710), t108394, uint32_t(5)); }); });
(void)({ const Value t108395 = P15_53260; ({ const Value t108396[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_53265, Value(false)}; invoke(t108395, NM(113), SITE(71711), t108396, uint32_t(6)); }); });
(void)({ const Value t108397 = P15_53260; ({ const Value t108398[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_53265, Value(false)}; invoke(t108397, NM(113), SITE(71712), t108398, uint32_t(6)); }); });
(void)({ const Value t108399 = P15_53260; ({ const Value t108400[] = {Value(1.15), Value(25.05), Value(0.24), w_53265, Value(false)}; invoke(t108399, NM(262), SITE(71713), t108400, uint32_t(5)); }); });
(void)({ const Value t108401 = P15_53260; ({ const Value t108402[] = {TX(2270), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t108401, NM(39), SITE(71714), t108402, uint32_t(5)); }); });
return undefined;
}
// regionAt 17593
Value w8050(const Call& c) { (void)c;     Value K_54765 = c[0]; Value i_54766 = c[1]; 
return get(({ const Value t112887 = get(K_54765, NM(150), SITE(74769)); ({ const Value t112888[] = {get(i_54766, NM(78), SITE(74770)), Value(12.0)}; invoke(t112887, NM(54), SITE(74771), t112888, uint32_t(2)); }); }), NM(404), SITE(74772));
}
// near22 18113
Value w8104(const Call& c) { (void)c;     Value K_55145 = c[0]; Value z_55146 = c[1]; 
const Value t113838 = K_55145; needObject(t113838); Value css12_55147 = get(t113838, NM(263), SITE(75314)); Value mixc17_55148 = get(t113838, NM(264), SITE(75315)); Value L3_55149 = get(t113838, NM(192), SITE(75316)); double dark5_55150 = (0.5 * (1.0 - num(get(L3_55149, NM(293), SITE(75317))))); Value mat5_55151 = Value(function(w8105, "mat5", 1, {css12_55147, mixc17_55148, K_55145, z_55146, L3_55149, Value(dark5_55150)}, 2));
(void)({ const Value t113839 = Value(function(w8106, "", 1, {K_55145, mat5_55151, css12_55147, mixc17_55148, z_55146, L3_55149, Value(dark5_55150)}, 2)); set(mat5_55151, NM(292), t113839, SITE(75318)); t113839; });
return mat5_55151;
}
// bed 19137
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55401 = c[0]; Value a2_55402 = c[1]; Value w_55403 = c[2]; Value n3_55404 = c[3]; Value cols3_55405 = c[4]; Value t114258 = c[5]; if (t114258.undef()) t114258 = Value(0.0); Value b_55406 = t114258; Value t114259 = c[6]; if (t114259.undef()) t114259 = Value(0.6); Value h4_55407 = t114259; 
(void)({ const Value t114260 = P15_55401; ({ const Value t114261[] = {({ Arr* t114262 = array(3); t114262->push(listed({a2_55402, b_55406})); spread(t114262, ({ const Value t114263 = global(NM(175), SITE(75625)); ({ const Value t114264[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w8184, "", 2, {a2_55402, w_55403, b_55406, h4_55407}, 2))}; invoke(t114263, NM(131), SITE(75626), t114264, uint32_t(2)); }); })); t114262->push(listed({add(a2_55402, w_55403), b_55406})); Value{t114262}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t114260, NM(275), SITE(75627), t114261, uint32_t(2)); }); });
{ double e_55410 = 0.0;
for (; less(Value(e_55410), n3_55404, 0); (e_55410 = (e_55410 + 1.0))) {
{
double u_55411 = (0.08 + (0.84 * num(({ const Value t114266[] = {Value(e_55410), n3_55404}; call(G.hash_260, undefined, t114266, uint32_t(2)); }))));
(void)({ const Value t114267 = P15_55401; ({ const Value t114268[] = {add(a2_55402, Value((num(w_55403) * u_55411))), add(add(b_55406, Value(((num(h4_55407) * (0.3 + (0.55 * num(({ const Value t114269[] = {Value(e_55410), n3_55404, Value(2.0)}; call(G.hash_260, undefined, t114269, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_55411))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t114270[] = {Value(e_55410), n3_55404, Value(3.0)}; call(G.hash_260, undefined, t114270, uint32_t(3)); }))))), element(cols3_55405, ({ double t114271 = e_55410; Jmod(t114271, num(lengthOf(cols3_55405, SITE(75628)))); })), Value(false)}; invoke(t114267, NM(262), SITE(75629), t114268, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 20141
Value w8263(const Call& c) { (void)c;     Value r_55902 = c[0]; 
return (less(r_55902, Value(0.4), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : listed({TX(97), Value(1.0), Value(3.0)}));
}
// share 21118
Value w8291(const Call& c) { (void)c;     Value o_55987 = c[0]; 
return Value((equal(get(o_55987, NM(164), SITE(76488)), TX(2048)) ? 0.55 : 1.0));
}
// split 23156
Value w8386(const Call& c) { (void)c;     Value t_56379 = c[0]; 
return ({ const Value t116392 = ({ const Value t116390 = ({ const Value t116388 = ({ const Value t116385 = Value(array()); ({ const Value t116386[] = {({ const Value t116387 = t_56379; truthy(t116387) ? t116387 : Value(array()); })}; invoke(t116385, NM(413), SITE(76765), t116386, uint32_t(1)); }); }); ({ const Value t116389[] = {Value(function(w8387, "", 1, {}, 2))}; invoke(t116388, NM(501), SITE(76766), t116389, uint32_t(1)); }); }); ({ const Value t116391[] = {Value(function(w8388, "", 1, {}, 2))}; invoke(t116390, NM(16), SITE(76767), t116391, uint32_t(1)); }); }); ({ const Value t116393[] = {global(NM(531), SITE(76768))}; invoke(t116392, NM(53), SITE(76769), t116393, uint32_t(1)); }); });
}
// at15 26103
Value f8405(Value x_56472, Value y_56473, Value B13_56455, Value P15_56456) { 
(void)({ const double t116591 = Jmin(num(element(B13_56455, 0.0)), num(x_56472)); put(B13_56455, Value(0.0), Value(t116591)); t116591; });
(void)({ const double t116592 = Jmin(num(element(B13_56455, 1.0)), num(y_56473)); put(B13_56455, Value(1.0), Value(t116592)); t116592; });
(void)({ const double t116593 = Jmax(num(element(B13_56455, 2.0)), num(x_56472)); put(B13_56455, Value(2.0), Value(t116593)); t116593; });
(void)({ const double t116594 = Jmax(num(element(B13_56455, 3.0)), num(y_56473)); put(B13_56455, Value(3.0), Value(t116594)); t116594; });
if (less(lengthOf(P15_56456, SITE(76858)), Value(400.0), 0)) {
(void)({ const Value t116595 = P15_56456; ({ const Value t116596[] = {listed({x_56472, y_56473})}; invoke(t116595, NM(2), SITE(76859), t116596, uint32_t(1)); }); });
}
return undefined;
}
// function 26352
Value w8448(const Call& c) { (void)c;     Value q2_56567 = c[0]; 
return ({ const Value t116828[] = {q2_56567, Value(16.0)}; call(global(NM(687), SITE(77018)), undefined, t116828, uint32_t(2)); });
}
// rvtow 28121
Value w8491(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1035, NM(2411), SITE(77104)), get(G.TOW_1036, NM(2752), SITE(77105))});
}
// function 29385
Value w8556(const Call& c) { (void)c;   const Value art2_56887 = c.fn->held_()[0];  Value e_56889 = c[0]; 
return ({ const bool t117597 = less(element(e_56889, 1.0), Value(0.0), 1); !t117597 ? Value(t117597) : ({ const bool t117596 = (!equal(Value(kindOf(element(e_56889, 0.0))), TX(1839)) || !truthy(art2_56887)); t117596 ? Value(t117596) : element(art2_56887, element(e_56889, 0.0)); }); });
}
// step 29771
Value w8603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57109 = c[0]; Value s2_57110 = c[1]; Value v_57111 = c[2]; Value q2_57112 = c[3]; Value N8_57113 = c[4]; Value st4_57114 = c[5]; Value here3_57115 = c[6]; 
Value T5_57116 = get(self, NM(562), SITE(78290)); Value l_57117 = get(T5_57116, NM(204), SITE(78291)); Value time_57118 = get(T5_57116, NM(154), SITE(78292));
(void)({ const Value t118200 = s2_57110; set(T5_57116, NM(78), t118200, SITE(78293)); t118200; });
(void)({ const Value t118201 = v_57111; set(T5_57116, NM(188), t118201, SITE(78294)); t118201; });
(void)({ const double t118202 = 1.0; set(T5_57116, NM(145), Value(t118202), SITE(78295)); t118202; });
(void)({ const Value t118203 = q2_57112; set(T5_57116, NM(726), t118203, SITE(78296)); t118203; });
(void)({ const Value t118204 = get(T5_57116, NM(581), SITE(78297)); set(T5_57116, NM(54), t118204, SITE(78298)); t118204; });
Value was_57119 = get(self, NM(2801), SITE(78299));
(void)({ const Value t118205 = null; set(self, NM(2801), t118205, SITE(78300)); t118205; });
for (Walk t118206(l_57117); t118206.next();) { Value o_57122 = t118206.now();
if (less(get(o_57122, NM(2802), SITE(78301)), Value(0.0), 1)) {
(void)({ const Value t118207 = o_57122; const Value t118209 = get(t118207, NM(2802), SITE(78302)); const double t118210 = (num(t118209) - num(dt_57109)); set(t118207, NM(2802), Value(t118210), SITE(78303)); t118210; });
} else {
if (({ Value t118211 = get(o_57122, NM(2072), SITE(78304)); !equal(t118211, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t118212 = ({ 0.0; undefined; }); set(o_57122, NM(2072), t118212, SITE(78305)); t118212; });
(void)({ const bool t118213 = false; set(o_57122, NM(1161), Value(t118213), SITE(78306)); t118213; });
}
}
}
}
bool open11_57120 = ((((((equal(N8_57113, Value(1.0)) && !truthy(get(here3_57115, NM(130), SITE(78307)))) && !truthy(get(here3_57115, NM(482), SITE(78308)))) && !truthy(get(st4_57114, NM(706), SITE(78309)))) && less(v_57111, Value(13.0), 1)) && !truthy(get(get(T5_57116, NM(765), SITE(78310)), NM(2789), SITE(78311)))) && !truthy(lengthOf(get(T5_57116, NM(2803), SITE(78312)), SITE(78313))));
if (equal(get(self, NM(526), SITE(78314)), null)) {
{
(void)({ const double t118218 = ({ Value t118217 = ({ const Value t118214 = self; ({ const Value t118215[] = {st4_57114}; invoke(t118214, NM(331), SITE(78315), t118215, uint32_t(1)); }); }); (num(t118217) * (0.3 + (0.7 * num(({ const Value t118216 = self; invoke(t118216, NM(1305), SITE(78316), nullptr, uint32_t(0)); }))))); }); set(self, NM(526), Value(t118218), SITE(78317)); t118218; });
(void)({ const Value t118221 = ({ const Value t118219 = self; ({ const Value t118220[] = {st4_57114, Value(2.2)}; invoke(t118219, NM(331), SITE(78318), t118220, uint32_t(2)); }); }); set(self, NM(1469), t118221, SITE(78319)); t118221; });
}
}
if ((open11_57120 && less(get(T5_57116, NM(1067), SITE(78320)), Value(0.02), 1))) {
{
(void)({ const Value t118222 = self; const Value t118224 = get(t118222, NM(526), SITE(78321)); const double t118225 = (num(t118224) - num(dt_57109)); set(t118222, NM(526), Value(t118225), SITE(78322)); t118225; });
(void)({ const Value t118226 = self; const Value t118228 = get(t118226, NM(1469), SITE(78323)); const double t118229 = (num(t118228) - num(dt_57109)); set(t118226, NM(1469), Value(t118229), SITE(78324)); t118229; });
}
}
if (((equal(N8_57113, Value(1.0)) && !truthy(get(st4_57114, NM(706), SITE(78325)))) && !truthy(get(get(T5_57116, NM(681), SITE(78326)), NM(132), SITE(78327))))) {
(void)({ const Value t118230 = self; ({ const Value t118231[] = {dt_57109, s2_57110, v_57111, st4_57114, Value(open11_57120), time_57118}; invoke(t118230, NM(425), SITE(78328), t118231, uint32_t(6)); }); });
} else {
(void)({ const Value t118232 = null; set(self, NM(1183), t118232, SITE(78329)); t118232; });
}
if (((((equal(N8_57113, Value(1.0)) && !truthy(get(st4_57114, NM(706), SITE(78330)))) && !truthy(get(get(T5_57116, NM(681), SITE(78331)), NM(132), SITE(78332)))) && less(v_57111, Value(3.0), 2)) && less(get(T5_57116, NM(581), SITE(78333)), Value(0.3), 1))) {
{
for (Walk t118233(l_57117); t118233.next();) { Value o_57123 = t118233.now();
if ((less(get(o_57123, NM(145), SITE(78334)), Value(0.0), 0) && !truthy(get(o_57123, NM(553), SITE(78335))))) {
{
double d_57124 = (num(get(o_57123, NM(78), SITE(78336))) - num(s2_57110));
if (((d_57124 > (((-num(({ Value t118234 = get(o_57123, NM(59), SITE(78337)); add(t118234, get(T5_57116, NM(59), SITE(78338))); }))) / 2.0) - 1.0)) && (d_57124 < (40.0 + (num(get(o_57123, NM(188), SITE(78339))) * 3.2))))) {
{
(void)({ const Value t118235 = self; ({ const Value t118236[] = {o_57123, Value((-0.72)), Value(0.5), Value(true)}; invoke(t118235, NM(2072), SITE(78340), t118236, uint32_t(4)); }); });
if ((less(get(o_57123, NM(188), SITE(78341)), Value(6.0), 1) && (d_57124 > 0.0))) {
(void)({ const double t118238 = Jmax(num(({ const Value t118237 = get(o_57123, NM(2000), SITE(78342)); truthy(t118237) ? t118237 : Value(0.0); })), 0.2); set(o_57123, NM(2000), Value(t118238), SITE(78343)); t118238; });
}
}
}
}
}
}
}
}
for (Walk t118239(l_57117); t118239.next();) { Value o_57125 = t118239.now();
if (((((!truthy(get(o_57125, NM(553), SITE(78344))) && (({ Value t118240 = get(o_57125, NM(2804), SITE(78345)); equal(t118240, ({ 0.0; undefined; })); }) || (less(get(o_57125, NM(2805), SITE(78346)), time_57118, 1) && less(({ const Value t118241 = self; ({ const Value t118242[] = {o_57125}; invoke(t118241, NM(549), SITE(78347), t118242, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_57125, NM(188), SITE(78348)), Value(4.0), 1) || !truthy(get(get(get(T5_57116, NM(4), SITE(78349)), NM(79), SITE(78350)), NM(2806), SITE(78351))))) && less((less(get(o_57125, NM(145), SITE(78356)), Value(0.0), 1) ? get(get(o_57125, NM(726), SITE(78352)), NM(146), SITE(78353)) : get(get(o_57125, NM(726), SITE(78354)), NM(265), SITE(78355))), Value(1.5), 0)) && less(({ const Value t118243 = self; ({ const Value t118244[] = {o_57125}; invoke(t118243, NM(549), SITE(78357), t118244, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t118245 = self; ({ const Value t118246[] = {o_57125, dt_57109, st4_57114, s2_57110, v_57111}; invoke(t118245, NM(2807), SITE(78358), t118246, uint32_t(5)); }); });
}
}
if (((((equal(N8_57113, Value(1.0)) && !truthy(get(st4_57114, NM(706), SITE(78359)))) && !truthy(get(get(T5_57116, NM(681), SITE(78360)), NM(132), SITE(78361)))) && less(v_57111, Value(3.0), 1)) && (less(get(T5_57116, NM(581), SITE(78362)), Value(0.15), 1) || less(get(T5_57116, NM(564), SITE(78363)), Value(0.3), 1)))) {
(void)({ const Value t118247 = self; ({ const Value t118248[] = {T5_57116, dt_57109, st4_57114, s2_57110, v_57111}; invoke(t118247, NM(2807), SITE(78364), t118248, uint32_t(5)); }); });
}
if (truthy(({ const Value t118250 = ({ const Value t118249 = was_57119; !truthy(t118249) ? t118249 : Value(!truthy(get(self, NM(2801), SITE(78365)))); }); !truthy(t118250) ? t118250 : Value(less(get(was_57119, NM(54), SITE(78366)), Value(0.0), 0)); }))) {
(void)({ const Value t118253 = ((({ const double t118252 = (num(({ const Value t118251 = get(was_57119, NM(12), SITE(78367)); !t118251.none() ? t118251 : Value(0.5); })) - num(dt_57109)); set(was_57119, NM(12), Value(t118252), SITE(78368)); t118252; }) > 0.0) ? was_57119 : null); set(self, NM(2801), t118253, SITE(78369)); t118253; });
}
if (truthy(({ const Value t118258 = get(self, NM(1760), SITE(78370)); !truthy(t118258) ? t118258 : Value((({ const Value t118254 = get(self, NM(1760), SITE(78371)); const Value t118256 = get(t118254, NM(153), SITE(78372)); const double t118257 = (num(t118256) - num(dt_57109)); set(t118254, NM(153), Value(t118257), SITE(78373)); t118257; }) < 0.0)); }))) {
(void)({ const Value t118259 = null; set(self, NM(1760), t118259, SITE(78374)); t118259; });
}
for (Walk t118260(get(self, NM(2409), SITE(78375))); t118260.next();) { const Value t118261 = listOf(t118260.now()); Value o_57126 = element(t118261, 0.0); Value e_57127 = element(t118261, 1.0);
if ((!truthy(({ const Value t118262 = l_57117; ({ const Value t118263[] = {o_57126}; invoke(t118262, NM(306), SITE(78376), t118263, uint32_t(1)); }); })) || ((num(time_57118) - num(get(e_57127, NM(153), SITE(78377)))) > 30.0))) {
(void)({ const Value t118264 = get(self, NM(2409), SITE(78378)); ({ const Value t118265[] = {o_57126}; invoke(t118264, NM(528), SITE(78379), t118265, uint32_t(1)); }); });
}
}
for (Walk t118266(l_57117); t118266.next();) { Value o_57128 = t118266.now();
if (!truthy(get(o_57128, NM(553), SITE(78380)))) {
{
Value z2_57129 = ({ const Value t118267 = get(T5_57116, NM(4), SITE(78381)); ({ const Value t118268[] = {get(o_57128, NM(78), SITE(78382)), get(o_57128, NM(54), SITE(78383)), get(o_57128, NM(145), SITE(78384))}; invoke(t118267, NM(139), SITE(78385), t118268, uint32_t(3)); }); });
(void)({ const Value t118275 = ({ const Value t118269[] = {Value((less(get(o_57128, NM(145), SITE(78390)), Value(0.0), 1) ? ((num(({ const Value t118270 = T5_57116; ({ const Value t118271[] = {get(o_57128, NM(726), SITE(78386))}; invoke(t118270, NM(2808), SITE(78387), t118271, uint32_t(1)); }); })) - num(z2_57129)) + 0.85) : ({ Value t118274 = add(z2_57129, Value(0.85)); (num(t118274) - num(({ const Value t118272 = T5_57116; ({ const Value t118273[] = {get(o_57128, NM(726), SITE(78388))}; invoke(t118272, NM(2809), SITE(78389), t118273, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_256, undefined, t118269, uint32_t(3)); }); set(o_57128, NM(1329), t118275, SITE(78391)); t118275; });
}
}
}
Value z_57121 = add(Value(30.0), ({ const Value t118276[] = {q2_57112, get(T5_57116, NM(581), SITE(78392))}; call(G.oursAt_273, undefined, t118276, uint32_t(2)); }));
(void)({ const Value t118284 = (truthy(get(st4_57114, NM(706), SITE(78396))) ? Value((num(({ const Value t118277 = get(st4_57114, NM(1327), SITE(78393)); truthy(t118277) ? t118277 : Value(0.0); })) * 0.9)) : (less(v_57111, Value(2.0), 0) ? Value(0.0) : ({ const Value t118278[] = {Value((({ double t118283 = (num(({ const Value t118279 = T5_57116; ({ const Value t118280[] = {q2_57112}; invoke(t118279, NM(2808), SITE(78394), t118280, uint32_t(1)); }); })) - num(z_57121)); Jmax(t118283, (num(z_57121) - num(({ const Value t118281 = T5_57116; ({ const Value t118282[] = {q2_57112}; invoke(t118281, NM(2809), SITE(78395), t118282, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_256, undefined, t118278, uint32_t(3)); }))); set(self, NM(1329), t118284, SITE(78397)); t118284; });
return undefined;
}
// constructor 30263
Value w8641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57322 = c[0]; 
(void)({ const Value t118778 = T5_57322; set(self, NM(562), t118778, SITE(78925)); t118778; });
(void)({ const double t118779 = 0.0; set(self, NM(1888), Value(t118779), SITE(78926)); t118779; });
(void)({ const double t118780 = 0.0; set(self, NM(2824), Value(t118780), SITE(78927)); t118780; });
(void)({ const Value t118781 = null; set(self, NM(1762), t118781, SITE(78928)); t118781; });
(void)({ const double t118782 = 0.0; set(self, NM(2770), Value(t118782), SITE(78929)); t118782; });
(void)({ const double t118783 = 0.0; set(self, NM(1013), Value(t118783), SITE(78930)); t118783; });
return self;
}
// sway 30416
Value w8652(const Call& c) { Globals& G = *now_; (void)c;     Value o_57407 = c[0]; Value kind3_57408 = c[1]; 
return Value(({ double t118977 = ({ Value t118976 = element(G.DARE_1139, kind3_57408); (num(t118976) * Jmin(1.0, (0.24 + (num(get(o_57407, NM(188), SITE(79143))) * 0.042)))); }); (t118977 * (truthy(get(o_57407, NM(755), SITE(79144))) ? 0.72 : 1.0)); }));
}
// gone 30959
Value w8712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_57743 = c[0]; Value half6_57744 = c[1]; Value rel_57745 = c[2]; 
return Value((less(d_57743, Value(0.0), 0) && (less(d_57743, Value((-num(half6_57744))), 0) || (less(rel_57745, Value(0.5), 1) && ((num(add(d_57743, half6_57744)) / num(rel_57745)) < 0.5)))));
}
// around 31838
Value w8792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58174 = c[0]; Value A3_58175 = c[1]; Value a2_58176 = c[2]; Value gap3_58177 = c[3]; Value m3_58178 = c[4]; Value stands5_58179 = c[5]; 
Value was_58180 = get(o_58174, NM(2875), SITE(81241));
(void)({ const double t121080 = 0.0; set(o_58174, NM(2875), Value(t121080), SITE(81242)); t121080; });
if (truthy(({ const Value t121087 = ({ const Value t121085 = ({ const Value t121083 = ({ const bool t121082 = (((((!truthy(stands5_58179) || less(get(o_58174, NM(145), SITE(81243)), Value(0.0), 0)) || less(get(o_58174, NM(188), SITE(81244)), Value(2.4), 1)) || less(gap3_58177, Value(9.0), 1)) || !((({ Value t121081 = get(o_58174, NM(534), SITE(81245)); (num(t121081) - num(get(o_58174, NM(54), SITE(81246)))); }) > 0.1) || less(get(o_58174, NM(54), SITE(81247)), Value(0.4), 1))) || !equal(get(A3_58175, NM(696), SITE(81248)), self)); t121082 ? Value(t121082) : get(o_58174, NM(1485), SITE(81249)); }); truthy(t121083) ? t121083 : get(o_58174, NM(1070), SITE(81250)); }); truthy(t121085) ? t121085 : Value(({ Value t121084 = get(o_58174, NM(2536), SITE(81251)); !equal(t121084, ({ 0.0; undefined; })); })); }); truthy(t121087) ? t121087 : Value(({ Value t121086 = get(o_58174, NM(367), SITE(81252)); less(t121086, get(self, NM(154), SITE(81253)), 1); })); }))) {
return a2_58176;
}
Value miss_58182 = ({ const Value t121088 = self; ({ const Value t121089[] = {o_58174}; invoke(t121088, NM(2307), SITE(81254), t121089, uint32_t(1)); }); }); Value to2_58183 = (truthy(m3_58178) ? get(o_58174, NM(534), SITE(81255)) : Value(1.0)); bool room8_58184 = ({ Value t121090 = get(A3_58175, NM(653), SITE(81256)); less(t121090, Value((2.0 + (3.0 * num(get(A3_58175, NM(2868), SITE(81257)))))), 1); }); Value near13_58185 = Value(function(w8794, "near13", 3, {o_58174, self}, 2));
if (less(miss_58182, Value(0.03), 0)) {
return (truthy(({ const Value t121091 = get(self, NM(204), SITE(81258)); ({ const Value t121092[] = {Value(function(w8796, "", 1, {o_58174, near13_58185}, 2))}; invoke(t121091, NM(56), SITE(81259), t121092, uint32_t(1)); }); })) ? a2_58176 : Value(f8793(o_58174, a2_58176)));
}
if (truthy(({ const bool t121098 = (!truthy(m3_58178) && ({ Value t121093 = get(o_58174, NM(54), SITE(81260)); less(t121093, Value(G.OUT__1170), 0); })); !t121098 ? Value(t121098) : ({ const Value t121094 = self; ({ const Value t121095[] = {o_58174, ({ const Value t121096 = self; ({ const Value t121097[] = {o_58174, gap3_58177, miss_58182}; invoke(t121096, NM(2872), SITE(81261), t121097, uint32_t(3)); }); })}; invoke(t121094, NM(2049), SITE(81262), t121095, uint32_t(2)); }); }); }))) {
{
(void)({ const double t121099 = 0.0; set(o_58174, NM(2874), Value(t121099), SITE(81263)); t121099; });
return Value(Jmin(num(a2_58176), (less(get(o_58174, NM(188), SITE(81264)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t121102 = less(gap3_58177, Value((-0.2)), 0); t121102 ? Value(t121102) : ({ const Value t121100 = get(self, NM(204), SITE(81265)); ({ const Value t121101[] = {Value(function(w8797, "", 1, {near13_58185, to2_58183, o_58174}, 2))}; invoke(t121100, NM(56), SITE(81266), t121101, uint32_t(1)); }); }); }))) {
return a2_58176;
}
double need3_58187 = (0.9 + (num(miss_58182) / (G.LOCK_1171 * 0.8)));
if ((room8_58184 && (equal(was_58180, Value(2.0)) ? less(gap3_58177, Value((need3_58187 + 0.3)), 0) : ((less(get(o_58174, NM(188), SITE(81267)), Value(0.1), 0) && less(gap3_58177, Value(need3_58187), 0)) && (!equal(was_58180, Value(1.0)) || less(gap3_58177, Value(0.8), 0)))))) {
{
(void)({ const double t121103 = 2.0; set(o_58174, NM(2875), Value(t121103), SITE(81268)); t121103; });
return Value(Jmin(num(a2_58176), 0.0));
}
}
return (less(gap3_58177, Value(0.65), 1) ? Value(f8793(o_58174, a2_58176)) : a2_58176);
}
// function 32590
Value w8818(const Call& c) { (void)c;   const Value m3_58454 = c.fn->held_()[0]; const Value o_58442 = c.fn->held_()[1];  Value h4_58479 = c[0]; 
return Value(((!truthy(({ const Value t122385 = get(h4_58479, NM(242), SITE(82892)); !truthy(t122385) ? t122385 : m3_58454; })) && (({ double t122387 = ({ Value t122386 = get(h4_58479, NM(78), SITE(82893)); (num(t122386) - num(get(o_58442, NM(78), SITE(82894)))); }); (t122387 * num(get(o_58442, NM(145), SITE(82895)))); }) > (-20.0))) && (({ double t122389 = ({ Value t122388 = get(h4_58479, NM(78), SITE(82896)); (num(t122388) - num(get(o_58442, NM(78), SITE(82897)))); }); (t122389 * num(get(o_58442, NM(145), SITE(82898)))); }) < 330.0)));
}
// ridge 36942
Value w9015(const Call& c) { (void)c;     Value s2_58974 = c[0]; Value high4_58975 = c[1]; 
Value n3_58976 = ({ const Value t123244 = ({ const Value t123243 = ({ const Value t123241 = s2_58974; ({ const Value t123242[] = {regex(TX(6925), "g")}; invoke(t123241, NM(598), SITE(83306), t123242, uint32_t(1)); }); }); truthy(t123243) ? t123243 : Value(array()); }); ({ const Value t123245[] = {global(NM(597), SITE(83307))}; invoke(t123244, NM(16), SITE(83308), t123245, uint32_t(1)); }); });
double y_58977 = 0.0;
{ double i_58978 = 0.0;
for (; ({ double t123247 = (i_58978 + 1.0); less(Value(t123247), lengthOf(n3_58976, SITE(83309)), 0); }); (void)(i_58978 = (i_58978 + 2.0))) {
if ((({ Value t123248 = element(n3_58976, i_58978); less(t123248, Value(((-0.5) * num(high4_58975))), 1); }) && ({ Value t123249 = element(n3_58976, i_58978); less(t123249, Value((0.12 * num(high4_58975))), 0); }))) {
(void)(y_58977 = ({ double t123250 = y_58977; Jmax(t123250, num(element(n3_58976, (i_58978 + 1.0)))); }));
}
} }
return Value(y_58977);
}
// step 37228
Value w9021(const Call& c) { Globals& G = *now_; (void)c;     Value x_58998 = c[0]; Value a2_58999 = c[1]; Value b_59000 = c[2]; 
Value u_59001 = ({ const Value t123290[] = {Value(({ double t123291 = (num(x_58998) - num(a2_58999)); (t123291 / (num(b_59000) - num(a2_58999))); }))}; call(G.clamp4_256, undefined, t123290, uint32_t(1)); });
return Value(({ double t123292 = (num(u_59001) * num(u_59001)); (t123292 * (3.0 - (2.0 * num(u_59001)))); }));
}
// function 38429
Value w9147(const Call& c) { (void)c;   const Value k_59473 = c.fn->held_()[0];  Value v_59474 = c[0]; 
return Value((num(v_59474) * num(k_59473)));
}
// function 44509
static Sleeper g9349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60271 = c.fn->held_()[0]; const Value b_60272 = c.fn->held_()[1];  
while (!truthy(get(a2_60271, NM(1070), SITE(86635)))) {
{
(void)({ const Value t127729 = ({ Value t127728 = get(a2_60271, NM(7), SITE(86636)); add(t127728, Value((num(get(a2_60271, NM(145), SITE(86637))) * 0.6))); }); set(b_60272, NM(7), t127729, SITE(86638)); t127729; });
(void)({ const Value t127730 = get(a2_60271, NM(145), SITE(86639)); set(b_60272, NM(145), t127730, SITE(86640)); t127730; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t127731 = true; set(b_60272, NM(1070), Value(t127731), SITE(86641)); t127731; });
co_return undefined;
}
Value w9349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44543
static Sleeper g9351(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60277 = c[0]; 
Value a2_60278 = ({ const Value t127790 = S37_60277; ({ const Value t127791[] = {TX(1276), TX(13)}; invoke(t127790, NM(1064), SITE(86681), t127791, uint32_t(2)); }); }); Value b_60279 = ({ const Value t127792 = S37_60277; ({ const Value t127793[] = {TX(1045), TX(13)}; invoke(t127792, NM(1064), SITE(86682), t127793, uint32_t(2)); }); });
(void)({ const Value t127794 = b_60279; const Value t127796 = get(t127794, NM(7), SITE(86683)); const double t127797 = (num(t127796) - 1.0); set(t127794, NM(7), Value(t127797), SITE(86684)); t127797; });
Value m3_60280 = ({ const Value t127798 = S37_60277; ({ const Value t127799[] = {({ const Value t127800 = S37_60277; ({ const Value t127801[] = {TX(1219), TX(996), TX(995)}; invoke(t127800, NM(1063), SITE(86685), t127801, uint32_t(3)); }); }), TX(13)}; invoke(t127798, NM(1064), SITE(86686), t127799, uint32_t(2)); }); });
(void)({ const Value t127802 = m3_60280; const Value t127804 = get(t127802, NM(7), SITE(86687)); const double t127805 = (num(t127804) - 2.4); set(t127802, NM(7), Value(t127805), SITE(86688)); t127805; });
(void)({ const Value t127806 = S37_60277; ({ const Value t127807[] = {({ const Value t127808 = m3_60280; ({ const Value t127809[] = {Value((num(get(S37_60277, NM(7), SITE(86689))) - 2.0)), get(S37_60277, NM(139), SITE(86690))}; invoke(t127808, NM(1062), SITE(86691), t127809, uint32_t(2)); }); })}; invoke(t127806, NM(343), SITE(86692), t127807, uint32_t(1)); }); });
{ double i_60281 = 0.0;
for (; (i_60281 < 6.0); (i_60281 = (i_60281 + 1.0))) {
{
Value x_60282 = ({ Value t127813 = get(S37_60277, NM(7), SITE(86693)); add(t127813, ({ const Value t127811 = S37_60277; ({ const Value t127812[] = {Value((-3.0)), Value(3.0)}; invoke(t127811, NM(146), SITE(86694), t127812, uint32_t(2)); }); })); });
if (truthy(({ const Value t127814 = S37_60277; ({ const Value t127815[] = {Value(0.35)}; invoke(t127814, NM(254), SITE(86695), t127815, uint32_t(1)); }); }))) {
(void)({ const Value t127816 = S37_60277; ({ const Value t127817[] = {TX(1290), Value((-18.0)), a2_60278}; invoke(t127816, NM(1048), SITE(86696), t127817, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t127818 = S37_60277; ({ const Value t127819[] = {({ const Value t127820 = a2_60278; ({ const Value t127821[] = {x_60282, get(S37_60277, NM(139), SITE(86697)), made(SHAPE(240), {Value(true)})}; invoke(t127820, NM(1062), SITE(86698), t127821, uint32_t(3)); }); }), ({ const Value t127822 = b_60279; ({ const Value t127823[] = {add(x_60282, Value((truthy(double(i32(i_60281) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_60277, NM(139), SITE(86699)), made(SHAPE(240), {Value(true)})}; invoke(t127822, NM(1062), SITE(86700), t127823, uint32_t(3)); }); })}; invoke(t127818, NM(300), SITE(86701), t127819, uint32_t(2)); }); })});
if (truthy(({ const Value t127824 = S37_60277; ({ const Value t127825[] = {Value(0.12)}; invoke(t127824, NM(254), SITE(86702), t127825, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127826 = a2_60278; ({ const Value t127827[] = {TX(1337), Value(1.6)}; invoke(t127826, NM(1066), SITE(86703), t127827, uint32_t(2)); }); })});
(void)({ const Value t127828 = S37_60277; ({ const Value t127829[] = {TX(1552), Value((-18.0)), a2_60278}; invoke(t127828, NM(1048), SITE(86704), t127829, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127830 = S37_60277; ({ const Value t127831[] = {({ const Value t127832 = m3_60280; ({ const Value t127833[] = {Value((num(get(a2_60278, NM(7), SITE(86705))) - 0.5)), get(S37_60277, NM(139), SITE(86706)), made(SHAPE(240), {Value(true)})}; invoke(t127832, NM(1062), SITE(86707), t127833, uint32_t(3)); }); }), ({ const Value t127834 = a2_60278; ({ const Value t127835[] = {TX(1448), Value(2.0)}; invoke(t127834, NM(1066), SITE(86708), t127835, uint32_t(2)); }); })}; invoke(t127830, NM(300), SITE(86709), t127831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127836 = S37_60277; ({ const Value t127837[] = {({ const Value t127838 = m3_60280; ({ const Value t127839[] = {TX(1447), Value(4.0)}; invoke(t127838, NM(1066), SITE(86710), t127839, uint32_t(2)); }); }), ({ const Value t127840 = a2_60278; ({ const Value t127841[] = {TX(1448), Value(3.5)}; invoke(t127840, NM(1066), SITE(86711), t127841, uint32_t(2)); }); })}; invoke(t127836, NM(300), SITE(86712), t127837, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t127842 = m3_60280; ({ const Value t127843[] = {a2_60278}; invoke(t127842, NM(122), SITE(86713), t127843, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127844 = m3_60280; ({ const Value t127845[] = {TX(1291), Value(2.0)}; invoke(t127844, NM(1066), SITE(86714), t127845, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127846 = S37_60277; ({ const Value t127847[] = {({ const Value t127848 = m3_60280; ({ const Value t127849[] = {Value(1.0)}; invoke(t127848, NM(581), SITE(86715), t127849, uint32_t(1)); }); }), ({ const Value t127850 = a2_60278; ({ const Value t127851[] = {Value(1.0)}; invoke(t127850, NM(581), SITE(86716), t127851, uint32_t(1)); }); }), ({ const Value t127852 = b_60279; ({ const Value t127853[] = {Value(1.0)}; invoke(t127852, NM(581), SITE(86717), t127853, uint32_t(1)); }); })}; invoke(t127846, NM(300), SITE(86718), t127847, uint32_t(3)); }); })});
co_return undefined;
}
Value w9351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear 46593
Value w9517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t130214(({ Arr* t130215 = array(1); spread(t130215, get(self, NM(2930), SITE(88620))); Value{t130215}; })); t130214.next();) { Value S37_60788 = t130214.now();
(void)({ const Value t130216 = self; ({ const Value t130217[] = {S37_60788}; invoke(t130216, NM(76), SITE(88621), t130217, uint32_t(1)); }); });
}
(void)({ const Value t130219 = ({ const Value t130218 = null; set(self, NM(446), t130218, SITE(88622)); t130218; }); set(self, NM(2933), t130219, SITE(88623)); t130219; });
(void)({ const Value t130220 = Value(array()); set(self, NM(12), t130220, SITE(88624)); t130220; });
(void)({ const Value t130221 = get(self, NM(2927), SITE(88625)); invoke(t130221, NM(199), SITE(88626), nullptr, uint32_t(0)); });
(void)({ const double t130222 = 0.0; set(get(self, NM(581), SITE(88627)), NM(55), Value(t130222), SITE(88628)); t130222; });
return undefined;
}
// propeller 47621
Value w9677(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61655 = c[0]; Value x_61656 = c[1]; Value y_61657 = c[2]; Value m3_61658 = c[3]; Value d_61659 = c[4]; Value o_61660 = c[5]; 
double k_61661 = Jmax(num(m3_61658), 0.8);
(void)({ const Value t131871 = c2_61655; invoke(t131871, NM(35), SITE(89820), nullptr, uint32_t(0)); });
(void)({ const Value t131872 = c2_61655; ({ const Value t131873[] = {x_61656, y_61657}; invoke(t131872, NM(201), SITE(89821), t131873, uint32_t(2)); }); });
(void)({ const Value t131874 = c2_61655; ({ const Value t131875[] = {Value((num(d_61659) * k_61661)), Value(k_61661)}; invoke(t131874, NM(176), SITE(89822), t131875, uint32_t(2)); }); });
(void)({ const Value t131876 = get(o_61660, NM(269), SITE(89823)); set(c2_61655, NM(179), t131876, SITE(89824)); t131876; });
(void)({ const double t131877 = (0.7 / k_61661); set(c2_61655, NM(183), Value(t131877), SITE(89825)); t131877; });
(void)({ const Value t131878 = get(o_61660, NM(269), SITE(89826)); set(c2_61655, NM(27), t131878, SITE(89827)); t131878; });
(void)({ const Value t131879 = c2_61655; invoke(t131879, NM(180), SITE(89828), nullptr, uint32_t(0)); });
for (Walk t131880(listed({Value(2.5), Value(0.4)})); t131880.next();) { Value e_61662 = t131880.now();
{
(void)({ const Value t131881 = c2_61655; ({ const Value t131882[] = {add(e_61662, Value(0.28)), Value(1.25)}; invoke(t131881, NM(187), SITE(89829), t131882, uint32_t(2)); }); });
(void)({ const Value t131883 = c2_61655; ({ const Value t131884[] = {e_61662, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_1560)}; invoke(t131883, NM(196), SITE(89830), t131884, uint32_t(5)); }); });
}
}
(void)({ const Value t131885 = c2_61655; invoke(t131885, NM(182), SITE(89831), nullptr, uint32_t(0)); });
(void)({ const Value t131886 = c2_61655; invoke(t131886, NM(180), SITE(89832), nullptr, uint32_t(0)); });
(void)({ const Value t131887 = c2_61655; ({ const Value t131888[] = {Value(2.5), Value(0.5)}; invoke(t131887, NM(187), SITE(89833), t131888, uint32_t(2)); }); });
(void)({ const Value t131889 = c2_61655; ({ const Value t131890[] = {Value(2.5), Value(1.2)}; invoke(t131889, NM(186), SITE(89834), t131890, uint32_t(2)); }); });
(void)({ const Value t131891 = c2_61655; ({ const Value t131892[] = {Value(0.8), Value(0.5)}; invoke(t131891, NM(187), SITE(89835), t131892, uint32_t(2)); }); });
(void)({ const Value t131893 = c2_61655; ({ const Value t131894[] = {Value(0.4), Value(1.2)}; invoke(t131893, NM(186), SITE(89836), t131894, uint32_t(2)); }); });
(void)({ const Value t131895 = c2_61655; invoke(t131895, NM(184), SITE(89837), nullptr, uint32_t(0)); });
(void)({ const Value t131898 = ({ const Value t131896 = o_61660; ({ const Value t131897[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t131896, NM(194), SITE(89838), t131897, uint32_t(1)); }); }); set(c2_61655, NM(27), t131898, SITE(89839)); t131898; });
(void)({ const Value t131899 = c2_61655; invoke(t131899, NM(180), SITE(89840), nullptr, uint32_t(0)); });
(void)({ const Value t131900 = c2_61655; ({ const Value t131901[] = {Value(3.3), Value(0.3)}; invoke(t131900, NM(187), SITE(89841), t131901, uint32_t(2)); }); });
(void)({ const Value t131902 = c2_61655; ({ const Value t131903[] = {Value(3.4), Value((-0.35))}; invoke(t131902, NM(186), SITE(89842), t131903, uint32_t(2)); }); });
(void)({ const Value t131904 = c2_61655; ({ const Value t131905[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t131904, NM(243), SITE(89843), t131905, uint32_t(4)); }); });
(void)({ const Value t131906 = c2_61655; ({ const Value t131907[] = {Value(1.3), Value((-1.2))}; invoke(t131906, NM(186), SITE(89844), t131907, uint32_t(2)); }); });
(void)({ const Value t131908 = c2_61655; ({ const Value t131909[] = {Value((-0.6)), Value((-1.2))}; invoke(t131908, NM(186), SITE(89845), t131909, uint32_t(2)); }); });
(void)({ const Value t131910 = c2_61655; ({ const Value t131911[] = {Value((-3.4)), Value((-0.45))}; invoke(t131910, NM(186), SITE(89846), t131911, uint32_t(2)); }); });
(void)({ const Value t131912 = c2_61655; ({ const Value t131913[] = {Value((-4.3)), Value((-1.75))}; invoke(t131912, NM(186), SITE(89847), t131913, uint32_t(2)); }); });
(void)({ const Value t131914 = c2_61655; ({ const Value t131915[] = {Value((-4.75)), Value((-1.75))}; invoke(t131914, NM(186), SITE(89848), t131915, uint32_t(2)); }); });
(void)({ const Value t131916 = c2_61655; ({ const Value t131917[] = {Value((-4.4)), Value((-0.05))}; invoke(t131916, NM(186), SITE(89849), t131917, uint32_t(2)); }); });
(void)({ const Value t131918 = c2_61655; ({ const Value t131919[] = {Value((-1.0)), Value(0.6)}; invoke(t131918, NM(186), SITE(89850), t131919, uint32_t(2)); }); });
(void)({ const Value t131920 = c2_61655; ({ const Value t131921[] = {Value(2.4), Value(0.6)}; invoke(t131920, NM(186), SITE(89851), t131921, uint32_t(2)); }); });
(void)({ const Value t131922 = c2_61655; invoke(t131922, NM(185), SITE(89852), nullptr, uint32_t(0)); });
(void)({ const Value t131923 = c2_61655; invoke(t131923, NM(182), SITE(89853), nullptr, uint32_t(0)); });
(void)({ const Value t131924 = c2_61655; invoke(t131924, NM(184), SITE(89854), nullptr, uint32_t(0)); });
(void)({ const Value t131927 = ({ const Value t131925 = o_61660; ({ const Value t131926[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t131925, NM(194), SITE(89855), t131926, uint32_t(1)); }); }); set(c2_61655, NM(27), t131927, SITE(89856)); t131927; });
(void)({ const Value t131928 = c2_61655; invoke(t131928, NM(180), SITE(89857), nullptr, uint32_t(0)); });
(void)({ const Value t131929 = c2_61655; ({ const Value t131930[] = {Value(1.7), Value((-0.5))}; invoke(t131929, NM(187), SITE(89858), t131930, uint32_t(2)); }); });
(void)({ const Value t131931 = c2_61655; ({ const Value t131932[] = {Value(1.2), Value((-1.05))}; invoke(t131931, NM(186), SITE(89859), t131932, uint32_t(2)); }); });
(void)({ const Value t131933 = c2_61655; ({ const Value t131934[] = {Value((-0.7)), Value((-1.05))}; invoke(t131933, NM(186), SITE(89860), t131934, uint32_t(2)); }); });
(void)({ const Value t131935 = c2_61655; ({ const Value t131936[] = {Value((-1.0)), Value((-0.5))}; invoke(t131935, NM(186), SITE(89861), t131936, uint32_t(2)); }); });
(void)({ const Value t131937 = c2_61655; invoke(t131937, NM(185), SITE(89862), nullptr, uint32_t(0)); });
(void)({ const Value t131938 = c2_61655; invoke(t131938, NM(182), SITE(89863), nullptr, uint32_t(0)); });
(void)({ const Value t131941 = ({ const Value t131939 = o_61660; ({ const Value t131940[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t131939, NM(194), SITE(89864), t131940, uint32_t(1)); }); }); set(c2_61655, NM(27), t131941, SITE(89865)); t131941; });
(void)({ const Value t131942 = c2_61655; ({ const Value t131943[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t131942, NM(46), SITE(89866), t131943, uint32_t(4)); }); });
(void)({ const Value t131944 = c2_61655; ({ const Value t131945[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t131944, NM(46), SITE(89867), t131945, uint32_t(4)); }); });
(void)({ const double t131946 = 0.5; set(c2_61655, NM(30), Value(t131946), SITE(89868)); t131946; });
(void)({ const Value t131947 = c2_61655; invoke(t131947, NM(180), SITE(89869), nullptr, uint32_t(0)); });
(void)({ const Value t131948 = c2_61655; ({ const Value t131949[] = {Value(3.5), Value((-1.0))}; invoke(t131948, NM(187), SITE(89870), t131949, uint32_t(2)); }); });
(void)({ const Value t131950 = c2_61655; ({ const Value t131951[] = {Value(3.5), Value(1.0)}; invoke(t131950, NM(186), SITE(89871), t131951, uint32_t(2)); }); });
(void)({ const Value t131952 = c2_61655; invoke(t131952, NM(184), SITE(89872), nullptr, uint32_t(0)); });
(void)({ const double t131953 = 1.0; set(c2_61655, NM(30), Value(t131953), SITE(89873)); t131953; });
(void)({ const Value t131954 = c2_61655; invoke(t131954, NM(40), SITE(89874), nullptr, uint32_t(0)); });
if (less(get(o_61660, NM(224), SITE(89875)), Value(0.1), 1)) {
(void)({ const Value t131955[] = {c2_61655, x_61656, y_61657, o_61660}; call(G.blink_1563, undefined, t131955, uint32_t(4)); });
}
return undefined;
}
// gears 48997
Value w9763(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1823;
}
// pick3 49099
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value l_61889 = c[0]; Value u_61890 = c[1]; 
return element(l_61889, ({ const Value t132562[] = {Value((num(lengthOf(l_61889, SITE(90409))) - 1.0)), Value(double(i32((num(u_61890) * num(lengthOf(l_61889, SITE(90410))))) | i32(0.0)))}; call(G.min9_1601, undefined, t132562, uint32_t(2)); }));
}
// function 49118
Value w9800(const Call& c) { (void)c;     Value a2_61902 = c[0]; Value c2_61903 = c[1]; 
return Value(double(i32(num(({ double t132595 = (num(a2_61902) * 31.0); add(Value(t132595), ({ const Value t132593 = c2_61903; ({ const Value t132594[] = {Value(0.0)}; invoke(t132593, NM(172), SITE(90438), t132594, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// h 49134
Value w9802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_61909 = c[0]; Value i_61910 = c[1]; Value t132602 = c[2]; if (t132602.undef()) t132602 = Value(0.0); Value j_61911 = t132602; 
return ({ const Value t132603[] = {get(self, NM(137), SITE(90443)), add(Value(G.SALT_1597), e_61909), i_61910, j_61911}; call(G.hash_260, undefined, t132603, uint32_t(4)); });
}
// function 49217
Value w9833(const Call& c) { (void)c;   const Value o_62002 = c.fn->held_()[0];   
return add(o_62002, Value(0.3));
}
// area5 49237
Value f9837(Value p_62046, Value f3_62047, Value o_62048, Value out10_62016) { Globals& G = *now_; if (missing(o_62048)) o_62048 = Value(object()); 
Value a2_62049 = Value(1000000000000.0); Value b_62050 = Value((-1000000000000.0));
for (Walk t132924(p_62046); t132924.next();) { Value q2_62051 = t132924.now();
{
(void)(a2_62049 = ({ const Value t132925[] = {a2_62049, element(q2_62051, 0.0)}; call(G.min9_1601, undefined, t132925, uint32_t(2)); }));
(void)(b_62050 = ({ const Value t132926[] = {b_62050, element(q2_62051, 0.0)}; call(G.max9_1602, undefined, t132926, uint32_t(2)); }));
}
}
(void)({ const Value t132927 = out10_62016; ({ const Value t132928[] = {({ Obj* t132929 = object(8); t132929->put(NM(153), TX(1835)); t132929->put(NM(254), p_62046); t132929->put(NM(202), (equal(Value(kindOf(f3_62047)), TX(1839)) ? listed({f3_62047, f3_62047, f3_62047}) : f3_62047)); t132929->put(NM(126), a2_62049); t132929->put(NM(127), b_62050); t132929->put(NM(227), Value(0.0)); t132929->put(NM(479), Value(0.0)); copyInto(t132929, o_62048); Value{t132929}; })}; invoke(t132927, NM(2), SITE(90649), t132928, uint32_t(1)); }); });
return undefined;
}
Value w9837(const Call& c) { (void)c; const Value out10_62016 = c.fn->held_()[0]; return Value(f9837(c[0], c[1], c[2], out10_62016)); }
// function 49552
Value w9897(const Call& c) { (void)c;   const Value G17_62397 = c.fn->held_()[0];  Value v_62401 = c[0]; Value i_62402 = c[1]; 
return Value(({ double t133495 = (num(v_62401) * 0.45); (t133495 + (num(element(G17_62397, i_62402)) * 0.55)); }));
}
// tow 49900
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62581 = c[0]; Value seed2_62582 = c[1]; Value r_62583 = c[2]; 
Value l_62584 = Value(array()); double foot8_62585 = 0.06; Value look7_62586 = call(r_62583, undefined, nullptr, uint32_t(0)); bool slim4_62587 = less(look7_62586, Value(0.3), 0); bool fat_62588 = less(look7_62586, Value(0.68), 1); Value big3_62589 = ({ const Value t133750[] = {Value(0.68), Value(0.88)}; call(r_62583, undefined, t133750, uint32_t(2)); }); double x_62590 = (num(W9_62581) * num(({ const Value t133751[] = {Value(0.42), Value(0.58)}; call(r_62583, undefined, t133751, uint32_t(2)); })));
(void)({ const Value t133752[] = {l_62584, r_62583, Value((num(W9_62581) * num(({ const Value t133753[] = {Value(0.05), Value(0.14)}; call(r_62583, undefined, t133753, uint32_t(2)); })))), Value((num(W9_62581) * num(({ const Value t133754[] = {Value(0.84), Value(0.95)}; call(r_62583, undefined, t133754, uint32_t(2)); })))), Value(foot8_62585), ({ const Value t133755[] = {Value(0.07), Value(0.13)}; call(r_62583, undefined, t133755, uint32_t(2)); }), Value(std::ceil((num(W9_62581) * 10.0)))}; call(G.bank2_1642, undefined, t133752, uint32_t(7)); });
(void)({ double t133760 = (num(W9_62581) * num((slim4_62587 ? ({ const Value t133756[] = {Value(0.15), Value(0.19)}; call(r_62583, undefined, t133756, uint32_t(2)); }) : (fat_62588 ? ({ const Value t133757[] = {Value(0.27), Value(0.33)}; call(r_62583, undefined, t133757, uint32_t(2)); }) : ({ const Value t133758[] = {Value(0.2), Value(0.26)}; call(r_62583, undefined, t133758, uint32_t(2)); }))))); double t133761 = (slim4_62587 ? 2.0 : (fat_62588 ? (4.0 + double(i32((num(call(r_62583, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1797(l_62584, r_62583, x_62590, foot8_62585, big3_62589, t133760, t133761, ({ const Value t133759[] = {Value((-0.22)), Value(0.03)}; call(r_62583, undefined, t133759, uint32_t(2)); }), W9_62581, MISSING); });
return listed({l_62584, made(SHAPE(1587), {Value(3.0), Value(7.0), Value(foot8_62585), Value(1.0)}), made(SHAPE(1588), {Value(foot8_62585), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// sky_ 53888
Value w10198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64498 = c[0]; 
const Value t138440 = K_64498; needObject(t138440); Value box10_64499 = get(t138440, NM(113), SITE(94524)); Value f3_64500 = get(t138440, NM(202), SITE(94525)); Value dz_64501 = get(t138440, NM(314), SITE(94526)); Value PX_64502 = get(t138440, NM(323), SITE(94527)); Value PY_64503 = get(t138440, NM(324), SITE(94528)); Value here3_64504 = get(t138440, NM(151), SITE(94529)); double E2_64505 = 26.0; Value own9_64506 = get(get(K_64498, NM(152), SITE(94530)), NM(78), SITE(94531)); Value g_64507 = ({ const Value t138441 = get(here3_64504, NM(418), SITE(94532)); truthy(t138441) ? t138441 : Value(0.0); }); Value c0_64508 = ({ const Value t138442[] = {get(K_64498, NM(78), SITE(94533)), Value(1.0)}; call(PX_64502, undefined, t138442, uint32_t(2)); }); Value o_64512 = made(SHAPE(1626), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1627), {Value(function(w10203, "more", 1, {box10_64499, f3_64500, Value(E2_64505)}, 2)), Value(function(w10204, "at", 6, {f3_64500, dz_64501, o_64512, PX_64502, box10_64499, PY_64503, here3_64504, g_64507, own9_64506, Value(E2_64505), K_64498, c0_64508, self}, 2))});
}
// pale2 53907
double f10206(double size2_64566, double len2_64567) { 
return Jmax(0.3, Jpow(((size2_64566 * 5.0) / ((size2_64566 * 5.0) + len2_64567)), 0.6));
}
// mug 54705
Value w10272(const Call& c) { Globals& G = *now_; (void)c;     Value p_65062 = c[0]; Value t139475 = c[1]; if (t139475.undef()) t139475 = Value(object()); Value s2_65063 = t139475; 
(void)({ const Value t139476 = p_65062; ({ const Value t139477[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t139478 = get(s2_65063, NM(160), SITE(95198)); truthy(t139478) ? t139478 : TX(3926); }), Value(1.0), Value(0.008)}; invoke(t139476, NM(158), SITE(95199), t139477, uint32_t(7)); }); });
if (!equal(get(s2_65063, NM(2332), SITE(95200)), Value(0.0))) {
(void)({ const Value t139479 = p_65062; ({ const Value t139480[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t139481 = get(s2_65063, NM(160), SITE(95201)); truthy(t139481) ? t139481 : TX(3926); }), Value(0.014)}; invoke(t139479, NM(196), SITE(95202), t139480, uint32_t(7)); }); });
}
if (truthy(get(s2_65063, NM(317), SITE(95203)))) {
{
(void)({ const Value t139482 = p_65062; ({ const Value t139483[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t139484 = get(s2_65063, NM(160), SITE(95204)); truthy(t139484) ? t139484 : TX(3926); }), Value(0.014)}; invoke(t139482, NM(196), SITE(95205), t139483, uint32_t(7)); }); });
for (Walk t139485(listed({Value(0.017), Value(0.08)})); t139485.next();) { Value y_65064 = t139485.now();
{
(void)({ const Value t139486 = p_65062; ({ const Value t139487[] = {listed({listed({Value((-0.043)), y_65064}), listed({Value(0.05), y_65064})}), TX(527), Value(0.011)}; invoke(t139486, NM(204), SITE(95206), t139487, uint32_t(3)); }); });
(void)({ const Value t139488 = p_65062; ({ const Value t139489[] = {listed({listed({Value((-0.042)), add(y_65064, Value(0.002))}), listed({Value(0.05), add(y_65064, Value(0.002))})}), TX(3828), Value(0.005)}; invoke(t139488, NM(204), SITE(95207), t139489, uint32_t(3)); }); });
(void)({ const Value t139490 = p_65062; ({ const Value t139491[] = {Value((-0.014)), Value((num(y_65064) - 0.008)), Value(0.028), Value(0.016), TX(1747), Value(0.8)}; invoke(t139490, NM(158), SITE(95208), t139491, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_65063, NM(2254), SITE(95209)))) {
(void)({ const Value t139492 = p_65062; ({ const Value t139493[] = {TX(7182), Value(0.0), Value(0.035), Value(0.03), G.RED7_1771}; invoke(t139492, NM(153), SITE(95210), t139493, uint32_t(5)); }); });
}
return undefined;
}
// function 55197
Value w10341(const Call& c) { (void)c;   const Value G17_65259 = c.fn->held_()[0]; const Value j_65261 = c.fn->held_()[1]; const Value o_65262 = c.fn->held_()[2];  Value p2_65263 = c[0]; 
(void)({ const Value t140050 = p2_65263; ({ const Value t140051[] = {Value((num(get(G17_65259, NM(716), SITE(95513))) - 0.06)), add(Value((0.79 - num(get(G17_65259, NM(158), SITE(95514))))), j_65261), Value(function(w10342, "", 1, {o_65262}, 2))}; invoke(t140050, NM(458), SITE(95515), t140051, uint32_t(3)); }); });
(void)({ const Value t140052 = p2_65263; ({ const Value t140053[] = {Value(0.66), Value((1.45 - num(get(G17_65259, NM(158), SITE(95516))))), Value(function(w10343, "", 1, {o_65262}, 2))}; invoke(t140052, NM(458), SITE(95517), t140053, uint32_t(3)); }); });
return undefined;
}
// key 55218
Value w10349(const Call& c) { (void)c;     Value s2_65279 = c[0]; 
return ({ const Value t140074 = listed({TX(3405), Value(Jround(num(get(s2_65279, NM(133), SITE(95542)))))}); invoke(t140074, NM(17), SITE(95543), nullptr, uint32_t(0)); });
}
// function 55228
Value w10353(const Call& c) { (void)c;   const double L3_65292 = num(c.fn->held_()[0]); const Value R5_65290 = c.fn->held_()[1]; const bool late3_65293 = truthy(c.fn->held_()[2]);  Value p2_65298 = c[0]; 
{ double a2_65299 = (-0.3);
for (; (a2_65299 < (L3_65292 + 0.4)); (void)(a2_65299 = (a2_65299 + 0.55))) {
(void)({ const Value t140114 = p2_65298; ({ const Value t140115[] = {Value(a2_65299), Value((0.12 + (num(call(R5_65290, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f10352(TX(7340), TX(7341), late3_65293), Value(0.0)}; invoke(t140114, NM(143), SITE(95569), t140115, uint32_t(5)); }); });
} }
(void)({ const Value t140116 = p2_65298; ({ const Value t140117[] = {Value(0.0), Value(0.0), Value(L3_65292), Value(0.2), f10352(TX(7342), TX(7343), late3_65293), Value(0.0)}; invoke(t140116, NM(158), SITE(95570), t140117, uint32_t(6)); }); });
for (Walk t140118(listed({listed({Value(0.5), TX(7344), TX(7345)}), listed({Value(1.35), TX(1824), TX(2)}), listed({Value(2.2), TX(4668), TX(7346)})})); t140118.next();) { const Value t140119 = listOf(t140118.now()); Value a2_65300 = element(t140119, 0.0); Value c2_65301 = element(t140119, 1.0); Value t_65302 = element(t140119, 2.0);
(void)({ const Value t140120 = p2_65298; ({ const Value t140121[] = {a2_65300, Value(0.18), Value(function(w10354, "", 1, {c2_65301, t_65302, Value(late3_65293)}, 2))}; invoke(t140120, NM(458), SITE(95571), t140121, uint32_t(3)); }); });
}
(void)({ const Value t140122 = p2_65298; ({ const Value t140123[] = {Value((L3_65292 * 0.56)), Value(0.2), Value(function(w10355, "", 1, {Value(late3_65293)}, 2))}; invoke(t140122, NM(458), SITE(95572), t140123, uint32_t(3)); }); });
(void)({ const Value t140124 = p2_65298; ({ const Value t140125[] = {Value((L3_65292 - 0.75)), Value(0.2), Value(function(w10356, "", 1, {}, 2))}; invoke(t140124, NM(458), SITE(95573), t140125, uint32_t(3)); }); });
{ double a2_65306 = 0.0;
for (; (a2_65306 < L3_65292); (void)(a2_65306 = (a2_65306 + 0.28))) {
{
Value c2_65307 = ({ Value t140127 = listed({TX(7344), TX(4741), TX(4668)}); element(t140127, Jmod(Jround((a2_65306 / 0.28)), 3.0)); });
(void)({ const Value t140128 = p2_65298; ({ const Value t140129[] = {listed({listed({Value(a2_65306), Value((1.52 + (0.05 * std::sin((a2_65306 * 2.0)))))}), listed({Value((a2_65306 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_65306 * 2.0)))))}), listed({Value((a2_65306 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_65306 * 2.0)))))})}), f10352(c2_65307, TX(7347), late3_65293), Value(0.0)}; invoke(t140128, NM(254), SITE(95574), t140129, uint32_t(3)); }); });
}
} }
return undefined;
}
// plume 55889
Value w10389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_65409 = c[0]; Value X_65410 = c[1]; Value z_65411 = c[2]; Value v_65412 = c[3]; Value ds_65413 = c[4]; Value much2_65414 = c[5]; Value col_65415 = c[6]; Value dir_65416 = c[7]; Value wide4_65417 = c[8]; Value first3_65418 = c[9]; 
Value rnd5_65419 = get(self, NM(1305), SITE(95688)); double a2_65420 = std::fabs(num(v_65412)); double q2_65421 = (num(({ const Value t140356[] = {Value(((a2_65420 - 2.0) / 13.0))}; call(G.clamp10_1869, undefined, t140356, uint32_t(1)); })) * num(much2_65414)); Value e_65422 = ({ const Value t140359 = ({ const Value t140357 = get(self, NM(2820), SITE(95689)); ({ const Value t140358[] = {add(TX(2469), who3_65409)}; invoke(t140357, NM(197), SITE(95690), t140358, uint32_t(1)); }); }); truthy(t140359) ? t140359 : listed({call(rnd5_65419, undefined, nullptr, uint32_t(0)), call(rnd5_65419, undefined, nullptr, uint32_t(0))}); });
if ((q2_65421 <= 0.0)) {
return undefined;
}
(void)({ const Value t140360 = e_65422; const Value t140361 = Value(0.0); const Value t140362 = element(t140360, t140361); const Value t140363 = add(t140362, Value(((3.2 * num(ds_65413)) * q2_65421))); put(t140360, t140361, t140363); t140363; });
(void)({ const Value t140364 = e_65422; const Value t140365 = Value(1.0); const Value t140366 = element(t140364, t140365); const Value t140367 = add(t140366, Value((((0.42 + (6.0 / Jmax(12.0, a2_65420))) * num(ds_65413)) * q2_65421))); put(t140364, t140365, t140367); t140367; });
(void)({ const Value t140368 = get(self, NM(2820), SITE(95691)); ({ const Value t140369[] = {add(TX(2469), who3_65409), e_65422}; invoke(t140368, NM(200), SITE(95692), t140369, uint32_t(2)); }); });
Value put7_65424 = Value(function(w10391, "put7", 1, {X_65410, dir_65416, rnd5_65419, ds_65413, col_65415, self}, 2));
{ double n3_65428 = f10390(0.0, e_65422, rnd5_65419);
for (; (({ const double t140371 = n3_65428; n3_65428 = (t140371 - 1.0); t140371; }) > 0.0); ) {
(void)({ const Value t140372[] = {made(SHAPE(1635), {add(z_65411, Value(({ double t140373 = ((less(call(rnd5_65419, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_65417)); (t140373 * (0.8 + (0.5 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_65412) * (0.1 + (0.25 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))), Value(({ double t140375 = (0.5 + (0.9 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))); (t140375 * num(({ const Value t140374[] = {Value((a2_65420 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1869, undefined, t140374, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_65420)) * (0.7 + (0.5 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_65420)), Value(1.6)})}; call(put7_65424, undefined, t140372, uint32_t(1)); });
} }
if (!truthy(first3_65418)) {
{ double n3_65429 = f10390(1.0, e_65422, rnd5_65419);
for (; (({ const double t140377 = n3_65429; n3_65429 = (t140377 - 1.0); t140377; }) > 0.0); ) {
(void)({ const Value t140378[] = {made(SHAPE(1635), {add(z_65411, Value((((num(call(rnd5_65419, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_65417)) * 2.4))), Value((num(v_65412) * (0.12 + (0.2 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_65420)), Value((2.0 + (1.2 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))})}; call(put7_65424, undefined, t140378, uint32_t(1)); });
} }
}
return undefined;
}
// path2 56034
Value w10407(const Call& c) { (void)c;     Value K_65553 = c[0]; Value R5_65554 = c[1]; Value z_65555 = c[2]; Value on13_65556 = c[3]; Value t140643 = c[4]; if (t140643.undef()) t140643 = Value(0.0); Value up6_65557 = t140643; 
const Value t140644 = K_65553; needObject(t140644); Value c2_65558 = get(t140644, NM(160), SITE(95957)); Value PX_65559 = get(t140644, NM(323), SITE(95958)); Value PY_65560 = get(t140644, NM(324), SITE(95959));
bool pen7_65561 = false;
{ double i_65562 = 0.0;
for (; ({ double t140646 = i_65562; less(Value(t140646), get(R5_65554, NM(1338), SITE(95960)), 2); }); (i_65562 = (i_65562 + 1.0))) {
{
if (truthy(({ const Value t140648 = on13_65556; !truthy(t140648) ? t140648 : Value(!truthy(({ const Value t140647[] = {Value(i_65562)}; call(on13_65556, undefined, t140647, uint32_t(1)); }))); }))) {
{
(void)(pen7_65561 = false);
continue;
}
}
Value X_65563 = ({ Value t140650 = get(R5_65554, NM(148), SITE(95961)); add(t140650, Value(({ double t140649 = i_65562; (t140649 * num(get(R5_65554, NM(1336), SITE(95962)))); }))); }); Value q2_65564 = (equal(Value(kindOf(z_65555)), TX(1839)) ? z_65555 : ({ const Value t140651[] = {Value(i_65562)}; call(z_65555, undefined, t140651, uint32_t(1)); })); Value x_65565 = ({ const Value t140652[] = {X_65563, q2_65564}; call(PX_65559, undefined, t140652, uint32_t(2)); }); Value y_65566 = ({ const Value t140653[] = {add(({ Value t140654 = get(R5_65554, NM(794), SITE(95963)); element(t140654, i_65562); }), up6_65557), q2_65564}; call(PY_65560, undefined, t140653, uint32_t(2)); });
if (pen7_65561) { (void)({ const Value t140655 = c2_65558; ({ const Value t140656[] = {x_65565, y_65566}; invoke(t140655, NM(186), SITE(95964), t140656, uint32_t(2)); }); });
 } else { (void)({ const Value t140657 = c2_65558; ({ const Value t140658[] = {x_65565, y_65566}; invoke(t140657, NM(187), SITE(95965), t140658, uint32_t(2)); }); });
 }
(void)(pen7_65561 = true);
}
} }
return undefined;
}
// firBig 58008
Value w10504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66117 = c[0]; 
Value l_66118 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R5_66119 = Value(array()); double n3_66120 = (8.0 + double(i32((num(({ const Value t141778[] = {s2_66117, Value(1.0)}; call(G.hash_260, undefined, t141778, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_66121 = (0.17 + (0.06 * num(({ const Value t141779[] = {s2_66117, Value(2.0)}; call(G.hash_260, undefined, t141779, uint32_t(2)); }))));
(void)({ const Value t141780 = Value(array()); set(l_66118, NM(273), t141780, SITE(96651)); t141780; });
{ double i_66127 = 0.0;
for (; (i_66127 < n3_66120); (i_66127 = (i_66127 + 1.0))) {
{
const Value t141782 = listOf(f10505(i_66127, 3.0, n3_66120, w_66121, s2_66117)); Value q2_66128 = element(t141782, 0.0); Value y_66129 = element(t141782, 1.0); double g_66130 = (0.93 / n3_66120);
(void)({ const Value t141783 = l_66118; ({ const Value t141784[] = {listed({Value(((-num(q2_66128)) * 0.9)), add(y_66129, Value(0.012))}), listed({Value((-num(q2_66128))), Value((num(y_66129) - 0.006))}), listed({Value(((-num(q2_66128)) * 0.62)), add(y_66129, Value((g_66130 * 0.34)))}), listed({Value(((-num(q2_66128)) * 0.44)), add(y_66129, Value((g_66130 * 0.62)))})}; invoke(t141783, NM(2), SITE(96652), t141784, uint32_t(4)); }); });
if (truthy(i_66127)) {
(void)({ const Value t141785 = get(l_66118, NM(273), SITE(96653)); ({ const Value t141786[] = {listed({listed({Value(((-num(q2_66128)) * 0.98)), add(y_66129, Value(0.002))}), listed({Value(((-num(q2_66128)) * 0.6)), add(y_66129, Value((g_66130 * 0.36)))}), listed({Value(((-num(q2_66128)) * 0.12)), add(y_66129, Value((g_66130 * 0.5)))}), listed({Value(((-num(q2_66128)) * 0.3)), add(y_66129, Value((g_66130 * 0.16)))})})}; invoke(t141785, NM(2), SITE(96654), t141786, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141787 = l_66118; ({ const Value t141788[] = {listed({Value(0.0), Value(1.0)})}; invoke(t141787, NM(2), SITE(96655), t141788, uint32_t(1)); }); });
{ double i_66131 = (n3_66120 - 1.0);
for (; (i_66131 >= 0.0); (i_66131 = (i_66131 - 1.0))) {
{
const Value t141790 = listOf(f10505(i_66131, 4.0, n3_66120, w_66121, s2_66117)); Value q2_66132 = element(t141790, 0.0); Value y_66133 = element(t141790, 1.0); double g_66134 = (0.93 / n3_66120);
(void)({ const Value t141791 = l_66118; ({ const Value t141792[] = {listed({Value((num(q2_66132) * 0.44)), add(y_66133, Value((g_66134 * 0.62)))}), listed({Value((num(q2_66132) * 0.62)), add(y_66133, Value((g_66134 * 0.34)))}), listed({q2_66132, Value((num(y_66133) - 0.006))}), listed({Value((num(q2_66132) * 0.9)), add(y_66133, Value(0.012))})}; invoke(t141791, NM(2), SITE(96656), t141792, uint32_t(4)); }); });
if (truthy(i_66131)) {
(void)({ const Value t141793 = get(l_66118, NM(273), SITE(96657)); ({ const Value t141794[] = {listed({listed({Value((num(q2_66132) * 0.98)), add(y_66133, Value(0.002))}), listed({Value((num(q2_66132) * 0.6)), add(y_66133, Value((g_66134 * 0.36)))}), listed({Value((num(q2_66132) * 0.06)), add(y_66133, Value((g_66134 * 0.5)))}), listed({Value((num(q2_66132) * 0.34)), add(y_66133, Value((g_66134 * 0.16)))})})}; invoke(t141793, NM(2), SITE(96658), t141794, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141795 = l_66118; ({ const Value t141796[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t141795, NM(2), SITE(96659), t141796, uint32_t(2)); }); });
(void)({ const Value t141797 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_66118, NM(230), t141797, SITE(96660)); t141797; });
(void)({ R5_66119; undefined; });
return l_66118;
}
// function 64333
Value w10702(const Call& c) { (void)c;   const Value c2_67222 = c.fn->held_()[0];   
return ({ const Value t144629 = c2_67222; invoke(t144629, NM(182), SITE(98321), nullptr, uint32_t(0)); });
}
// rock 65328
Value w10807(const Call& c) { (void)c;     Value r_67724 = c[0]; 
return (less(r_67724, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_67724, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// function 66834
Value w10919(const Call& c) { (void)c;   const Value K_68284 = c.fn->held_()[0]; const Value i_68285 = c.fn->held_()[1]; Box* e_68296 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_68287 = c.fn->held_()[3];   
return ({ const Value t147167 = K_68284; ({ const Value t147168[] = {TX(1564), Value(({ double t147171 = ({ double t147169 = (num(get(i_68285, NM(78), SITE(99841))) - 26.0); (t147169 + (num(e_68296->v) * 3.0)); }); (t147171 + (1.4 * std::sin(num(({ double t147170 = (num(get(K_68284, NM(154), SITE(99842))) * 0.07); add(Value(t147170), e_68296->v); }))))); })), Value(({ double t147172 = (num(get(i_68285, NM(139), SITE(99843))) - 2.0); (t147172 + double(i32(num(e_68296->v)) & i32(1.0))); })), made(SHAPE(1684), {Value((less(({ const Value t147173[] = {add(Value(20.0), e_68296->v)}; call(r_68287, undefined, t147173, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7575), TX(7576), get(K_68284, NM(154), SITE(99844))})}; invoke(t147167, NM(1087), SITE(99845), t147168, uint32_t(4)); }); });
}
// locals 67081
Value w10959(const Call& c) { Globals& G = *now_; (void)c;     Value K_68501 = c[0]; Value q2_68502 = c[1]; Value T5_68503 = c[2]; 
bool talk3_68504 = less(({ const Value t147726 = T5_68503; ({ const Value t147727[] = {Value(1.0)}; invoke(t147726, NM(158), SITE(100280), t147727, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_68504) {
{
{ double j_68505 = 0.0;
for (; ({ double t147731 = j_68505; (t147731 < (2.0 + double(i32((num(({ const Value t147729 = T5_68503; ({ const Value t147730[] = {Value(2.0)}; invoke(t147729, NM(158), SITE(100281), t147730, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_68505 = (j_68505 + 1.0))) {
(void)({ const Value t147732 = K_68501; ({ const Value t147733[] = {({ Value t147734 = get(q2_68502, NM(78), SITE(100282)); add(t147734, Value((j_68505 * 1.3))); }), get(q2_68502, NM(139), SITE(100283)), ({ Obj* t147735 = object(6); copyInto(t147735, ({ const Value t147736 = K_68501; ({ const Value t147737[] = {({ Value t147738 = get(q2_68502, NM(141), SITE(100284)); add(t147738, Value((j_68505 * 5.0))); })}; invoke(t147736, NM(379), SITE(100285), t147737, uint32_t(1)); }); })); t147735->put(NM(104), Value((less(({ const Value t147739 = T5_68503; ({ const Value t147740[] = {Value((10.0 + j_68505))}; invoke(t147739, NM(158), SITE(100286), t147740, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t147735->put(NM(105), ({ Value t147742 = G.HATS2_2203; element(t147742, Jmod(num(({ Value t147741 = get(q2_68502, NM(141), SITE(100287)); add(t147741, Value(j_68505)); })), 4.0)); })); t147735->put(NM(144), (((j_68505 == 1.0) && (std::sin((num(get(K_68501, NM(154), SITE(100288))) * 0.7)) > 0.7)) ? TX(1291) : TX(70))); t147735->put(NM(58), ((j_68505 == 0.0) ? TX(949) : ({ 0.0; undefined; }))); t147735->put(NM(145), Value((truthy(j_68505) ? (-1.0) : 1.0))); Value{t147735}; })}; invoke(t147732, NM(157), SITE(100289), t147733, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t147743 = K_68501; ({ const Value t147744[] = {q2_68502, Value(26.0), Value(1.1), ({ const Value t147745[] = {K_68501, Value(Jmod(num(get(q2_68502, NM(141), SITE(100290))), 73.0))}; call(G.cowboy_2204, undefined, t147745, uint32_t(2)); }), (less(({ const Value t147746 = T5_68503; ({ const Value t147747[] = {Value(3.0)}; invoke(t147746, NM(158), SITE(100291), t147747, uint32_t(1)); }); }), Value(0.5), 0) ? TX(841) : null), (less(({ const Value t147751 = T5_68503; ({ const Value t147752[] = {Value(4.0)}; invoke(t147751, NM(158), SITE(100294), t147752, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t147748 = object(1); copyInto(t147748, ({ const Value t147749 = K_68501; ({ const Value t147750[] = {add(get(q2_68502, NM(141), SITE(100292)), Value(3.0))}; invoke(t147749, NM(379), SITE(100293), t147750, uint32_t(1)); }); })); Value{t147748}; }) : null)}; invoke(t147743, NM(1515), SITE(100295), t147744, uint32_t(6)); }); });
}
return undefined;
}
// function 68121
Value w11046(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68947 = c.fn->held_()[0]; const Value t_68948 = c.fn->held_()[1];  Value q2_68952 = c[0]; Value i_68953 = c[1]; 
return listed({({ const Value t148696[] = {get(get(K_68947, NM(150), SITE(100817)), NM(137), SITE(100818)), add(Value(1935.0), i_68953), Value(double(i32(num(get(t_68948, NM(78), SITE(100819)))) | i32(0.0)))}; call(G.hash_260, undefined, t148696, uint32_t(3)); }), q2_68952});
}
// species 68642
Value w11086(const Call& c) { (void)c;     Value r_69044 = c[0]; 
return (less(r_69044, Value(0.7), 0) ? listed({TX(7687), Value(0.8), Value(2.0)}) : (less(r_69044, Value(0.84), 0) ? listed({TX(7868), Value(2.4), Value(4.4)}) : listed({TX(124), Value(0.6), Value(2.6)})));
}
// kit3 69392
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value K_69156 = c[0]; Value T5_69157 = c[1]; Value o_69158 = c[2]; 
return ({ const Value t148951 = global(NM(51), SITE(100991)); ({ const Value t148952[] = {f139(({ const Value t148953[] = {K_69156}; call(G.wintry_2316, undefined, t148953, uint32_t(1)); }), T5_69157, o_69158), made(SHAPE(449), {K_69156})}; invoke(t148951, NM(454), SITE(100992), t148952, uint32_t(2)); }); });
}
// swather 71926
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value K_70794 = c[0]; Value q2_70795 = c[1]; Value T5_70796 = c[2]; 
Value g_70797 = ({ const Value t153225[] = {K_70794, Value(150.0), Value(1.9), Value((num(({ const Value t153226 = T5_70796; ({ const Value t153227[] = {Value(1.0)}; invoke(t153226, NM(158), SITE(103609), t153227, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t153225, uint32_t(4)); }); Value d_70798 = ({ const Value t153228 = get(g_70797, NM(145), SITE(103610)); truthy(t153228) ? t153228 : Value(1.0); }); Value X_70799 = ({ Value t153229 = get(q2_70795, NM(78), SITE(103611)); add(t153229, get(g_70797, NM(7), SITE(103612))); }); const Value t153232 = listOf(({ const Value t153230 = T5_70796; ({ const Value t153231[] = {X_70799}; invoke(t153230, NM(54), SITE(103613), t153231, uint32_t(1)); }); })); Value x_70800 = element(t153232, 0.0); Value y_70801 = element(t153232, 1.0); Value P15_70802 = ({ Value t153234 = ({ Obj* t153233 = object(3); copyInto(t153233, T5_70796); t153233->put(NM(7), x_70800); t153233->put(NM(8), y_70801); Value{t153233}; }); f139(K_70794, t153234, made(SHAPE(231), {d_70798})); });
(void)({ const Value t153235 = T5_70796; ({ const Value t153236[] = {x_70800, y_70801, Value(3.0)}; invoke(t153235, NM(341), SITE(103614), t153236, uint32_t(3)); }); });
(void)({ const Value t153237 = P15_70802; ({ const Value t153238[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t153237, NM(113), SITE(103615), t153238, uint32_t(5)); }); });
(void)({ const Value t153239 = P15_70802; ({ const Value t153240[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t153239, NM(113), SITE(103616), t153240, uint32_t(5)); }); });
(void)({ const Value t153241 = P15_70802; ({ const Value t153242[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t153241, NM(113), SITE(103617), t153242, uint32_t(5)); }); });
(void)({ const Value t153243 = P15_70802; ({ const Value t153244[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t153243, NM(262), SITE(103618), t153244, uint32_t(4)); }); });
(void)({ const Value t153245 = P15_70802; ({ const Value t153246[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t153245, NM(262), SITE(103619), t153246, uint32_t(4)); }); });
(void)({ const Value t153247 = P15_70802; ({ const Value t153248[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t153247, NM(113), SITE(103620), t153248, uint32_t(5)); }); });
double w_70803 = (num(get(K_70794, NM(154), SITE(103621))) * 3.0);
(void)({ const Value t153249 = P15_70802; ({ const Value t153250[] = {({ const Value t153251 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t153252[] = {Value(function(w11401, "", 1, {Value(w_70803)}, 2))}; invoke(t153251, NM(16), SITE(103622), t153252, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t153249, NM(276), SITE(103623), t153250, uint32_t(3)); }); });
return undefined;
}
// horses 72020
Value w11411(const Call& c) { (void)c;     Value K_70858 = c[0]; Value q2_70859 = c[1]; 
(void)({ const Value t153387 = K_70858; ({ const Value t153388[] = {q2_70859, TX(1309), made(SHAPE(1311), {Value(5.0), Value(18.0)})}; invoke(t153387, NM(1485), SITE(103706), t153388, uint32_t(3)); }); });
return undefined;
}
// big3 72544
Value f11460(Value t_71200, double a2_71201, double b_71202, double h4_71203, Value q2_71204, double on13_71205, double tilt2_71206, Value K_71193, Value P15_71196, Value d_71197) { Globals& G = *now_; if (missing(tilt2_71206)) tilt2_71206 = 0.0; 
Value c2_71207 = get(K_71193, NM(160), SITE(104307));
(void)({ const Value t154374 = c2_71207; invoke(t154374, NM(35), SITE(104308), nullptr, uint32_t(0)); });
(void)({ const Value t154375 = c2_71207; ({ const Value t154376[] = {({ const Value t154377 = P15_71196; ({ const Value t154378[] = {Value(a2_71201)}; invoke(t154377, NM(114), SITE(104309), t154378, uint32_t(1)); }); }), ({ const Value t154379 = P15_71196; ({ const Value t154380[] = {Value(b_71202)}; invoke(t154379, NM(271), SITE(104310), t154380, uint32_t(1)); }); })}; invoke(t154375, NM(201), SITE(104311), t154376, uint32_t(2)); }); });
(void)({ const Value t154381 = c2_71207; ({ const Value t154382[] = {Value(tilt2_71206)}; invoke(t154381, NM(650), SITE(104312), t154382, uint32_t(1)); }); });
(void)({ const Value t154385 = ({ const Value t154383 = K_71193; ({ const Value t154384[] = {Value((h4_71203 * num(get(P15_71196, NM(265), SITE(104313))))), Value(700.0)}; invoke(t154383, NM(312), SITE(104314), t154384, uint32_t(2)); }); }); set(c2_71207, NM(26), t154385, SITE(104315)); t154385; });
(void)({ const Value t154386 = TX(11); set(c2_71207, NM(31), t154386, SITE(104316)); t154386; });
(void)({ const Value t154387 = TX(91); set(c2_71207, NM(177), t154387, SITE(104317)); t154387; });
(void)({ const Value t154390 = ({ const Value t154388 = P15_71196; ({ const Value t154389[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t154388, NM(194), SITE(104318), t154389, uint32_t(1)); }); }); set(c2_71207, NM(179), t154390, SITE(104319)); t154390; });
(void)({ const double t154391 = Jmax(2.0, (0.3 * num(get(P15_71196, NM(265), SITE(104320))))); set(c2_71207, NM(183), Value(t154391), SITE(104321)); t154391; });
(void)({ const Value t154392 = c2_71207; ({ const Value t154393[] = {t_71200, Value(0.0), Value(0.0)}; invoke(t154392, NM(1804), SITE(104322), t154393, uint32_t(3)); }); });
(void)({ const Value t154402 = ({ const Value t154394 = K_71193; ({ const Value t154395[] = {({ const Value t154396 = K_71193; ({ const Value t154397[] = {({ const Value t154398 = get(K_71193, NM(192), SITE(104323)); ({ const Value t154399[] = {q2_71204}; invoke(t154398, NM(297), SITE(104324), t154399, uint32_t(1)); }); }), ({ const Value t154400 = K_71193; ({ const Value t154401[] = {q2_71204, G.WHITE2_459, Value(0.4)}; invoke(t154400, NM(264), SITE(104325), t154401, uint32_t(3)); }); }), Value((num(d_71197) * on13_71205))}; invoke(t154396, NM(264), SITE(104326), t154397, uint32_t(3)); }); })}; invoke(t154394, NM(263), SITE(104327), t154395, uint32_t(1)); }); }); set(c2_71207, NM(27), t154402, SITE(104328)); t154402; });
(void)({ const Value t154403 = c2_71207; ({ const Value t154404[] = {t_71200, Value(0.0), Value(0.0)}; invoke(t154403, NM(33), SITE(104329), t154404, uint32_t(3)); }); });
(void)({ const Value t154405 = c2_71207; invoke(t154405, NM(40), SITE(104330), nullptr, uint32_t(0)); });
if (truthy(on13_71205)) {
(void)({ const Value t154406 = P15_71196; ({ const Value t154407[] = {Value(a2_71201), Value((b_71202 + (h4_71203 * 0.4))), Value((h4_71203 * 1.4)), q2_71204, Value(0.3)}; invoke(t154406, NM(289), SITE(104331), t154407, uint32_t(5)); }); });
}
return undefined;
}
// h4 73621
Value f11536(double n4_71613, Value s2_71607) { Globals& G = *now_; 
return ({ const Value t155092[] = {s2_71607, Value(n4_71613)}; call(G.hash_260, undefined, t155092, uint32_t(2)); });
}
// straight2 73927
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value K_71737 = c[0]; Value q2_71738 = c[1]; Value T5_71739 = c[2]; 
return ({ const Value t155284[] = {K_71737, get(T5_71739, NM(7), SITE(104734)), get(T5_71739, NM(8), SITE(104735)), get(T5_71739, NM(265), SITE(104736)), get(T5_71739, NM(269), SITE(104737))}; call(G.pen4_2165, undefined, t155284, uint32_t(5)); });
}
// hipponight 74148
Value w11635(const Call& c) { Globals& G = *now_; (void)c;     Value K_71949 = c[0]; Value q2_71950 = c[1]; Value T5_71951 = c[2]; 
(void)({ Value t155599 = ({ const Value t155598[] = {T5_71951, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155598, uint32_t(4)); }); f2758(K_71949, q2_71950, T5_71951, TX(8102), t155599, 14.0, made(SHAPE(1800), {Value(1.2)})); });
return undefined;
}
// room 75684
Value w11774(const Call& c) { Globals& G = *now_; (void)c;     Value i_72756 = c[0]; 
return ({ const Value t158174 = ({ Value t158173 = made(SHAPE(1821), {made(SHAPE(1822), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(99)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1677), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(99)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t158173, ({ const Value t158172[] = {i_72756}; call(G.look2_2469, undefined, t158172, uint32_t(1)); })); }); truthy(t158174) ? t158174 : made(SHAPE(1822), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(99)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// craft 76225
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73033 = c[0]; 
const Value t159019 = S37_73033; needObject(t159019); Value P15_73034 = get(t159019, NM(794), SITE(107177)); Value mat5_73035 = get(t159019, NM(270), SITE(107178)); Value r_73036 = get(t159019, NM(158), SITE(107179));
(void)({ const Value t159020[] = {S37_73033, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6802, undefined, t159020, uint32_t(5)); });
(void)({ const Value t159021 = S37_73033; ({ const Value t159022[] = {Value(function(w11857, "", 0, {S37_73033, P15_73034, mat5_73035}, 2))}; invoke(t159021, NM(585), SITE(107180), t159022, uint32_t(1)); }); });
(void)({ const Value t159023[] = {S37_73033, Value(0.5)}; call(G.seller_2491, undefined, t159023, uint32_t(2)); });
(void)({ const Value t159024[] = {S37_73033, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2492, undefined, t159024, uint32_t(2)); });
(void)({ r_73036; undefined; });
return undefined;
}
// fruits 76343
Value w11870(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73081 = c[0]; 
const Value t159183 = S37_73081; needObject(t159183); Value P15_73082 = get(t159183, NM(794), SITE(107263)); Value mat5_73083 = get(t159183, NM(270), SITE(107264)); Value r_73084 = get(t159183, NM(158), SITE(107265));
if (less(({ const Value t159184[] = {Value(1.0)}; call(r_73084, undefined, t159184, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t159185[] = {S37_73081, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t159188[] = {Value(2.0)}; call(r_73084, undefined, t159188, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t159186 = S37_73081; ({ const Value t159187[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159186, NM(1063), SITE(107266), t159187, uint32_t(2)); }); }))}; call(G.tarp_6802, undefined, t159185, uint32_t(5)); });
} else {
(void)({ const Value t159189[] = {S37_73081, Value(0.0), ({ const Value t159190 = S37_73081; ({ const Value t159191[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159190, NM(1063), SITE(107267), t159191, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t159189, uint32_t(3)); });
}
(void)({ const Value t159192[] = {S37_73081, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2482, undefined, t159192, uint32_t(4)); });
(void)({ const Value t159193 = S37_73081; ({ const Value t159194[] = {Value(function(w11871, "", 0, {S37_73081, r_73084, P15_73082, mat5_73083}, 2))}; invoke(t159193, NM(585), SITE(107268), t159194, uint32_t(1)); }); });
(void)({ const Value t159195[] = {S37_73081, Value(0.4)}; call(G.seller_2491, undefined, t159195, uint32_t(2)); });
(void)({ const Value t159196[] = {S37_73081, listed({Value(2.2)})}; call(G.buyers_2492, undefined, t159196, uint32_t(2)); });
return undefined;
}
// banana2 76707
Value w11919(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73304 = c[0]; 
Value m3_73305 = Value(array()); double n3_73306 = (2.0 + double(i32((num(({ const Value t159627[] = {s2_73304, Value(1.0)}; call(G.hash_260, undefined, t159627, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_73308 = 0.0;
for (; (q2_73308 < n3_73306); (q2_73308 = (q2_73308 + 1.0))) {
{
double x_73309 = ((q2_73308 - ((n3_73306 - 1.0) / 2.0)) * 0.3); double h4_73310 = (0.42 + (0.16 * num(({ const Value t159629[] = {s2_73304, Value(q2_73308), Value(2.0)}; call(G.hash_260, undefined, t159629, uint32_t(3)); }))));
(void)({ const Value t159630 = m3_73305; ({ const Value t159631[] = {({ const Value t159632[] = {Value((x_73309 * 0.7)), Value(0.0), Value(x_73309), Value(h4_73310), Value(0.05), Value(0.035)}; call(G.stick3_2524, undefined, t159632, uint32_t(6)); })}; invoke(t159630, NM(2), SITE(107518), t159631, uint32_t(1)); }); });
{ double i_73311 = 0.0;
for (; (i_73311 < 6.0); (i_73311 = (i_73311 + 1.0))) {
{
Value a2_73312 = ({ Value t159636 = ({ const Value t159634[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_73311 / 5.0))}; call(G.mix3_257, undefined, t159634, uint32_t(3)); }); add(t159636, Value((0.2 * (num(({ const Value t159635[] = {s2_73304, Value(q2_73308), Value(i_73311)}; call(G.hash_260, undefined, t159635, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t159637 = m3_73305; ({ const Value t159638[] = {({ const Value t159639[] = {Value(x_73309), Value(h4_73310), a2_73312, Value((0.42 + (0.12 * num(({ const Value t159640[] = {s2_73304, Value(i_73311), Value((q2_73308 + 5.0))}; call(G.hash_260, undefined, t159640, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_73312)))))), Value(0.1), Value(0.0)}; call(G.frond_2528, undefined, t159639, uint32_t(7)); })}; invoke(t159637, NM(2), SITE(107519), t159638, uint32_t(1)); }); });
}
} }
}
} }
Value g_73307 = ({ const Value t159641[] = {m3_73305}; call(G.many3_2523, undefined, t159641, uint32_t(1)); });
(void)({ const Value t159642 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_73307, NM(363), t159642, SITE(107520)); t159642; });
return g_73307;
}
// PT 79167
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value K_74517 = c[0]; Value i_74518 = c[1]; Value T5_74519 = c[2]; 
(void)({ const double t163059 = 0.9; set(get(K_74517, NM(160), SITE(109770)), NM(183), Value(t163059), SITE(109771)); t163059; });
return ({ const Value t163060[] = {K_74517, get(T5_74519, NM(114), SITE(109772)), add(({ const Value t163061 = K_74517; ({ const Value t163062[] = {({ const Value t163063 = get(K_74517, NM(150), SITE(109773)); ({ const Value t163064[] = {get(i_74518, NM(78), SITE(109774))}; invoke(t163063, NM(42), SITE(109775), t163064, uint32_t(1)); }); }), get(i_74518, NM(139), SITE(109776))}; invoke(t163061, NM(324), SITE(109777), t163062, uint32_t(2)); }); }), Value(2.0)), get(T5_74519, NM(265), SITE(109778)), get(T5_74519, NM(49), SITE(109779))}; call(G.pen5_2513, undefined, t163060, uint32_t(5)); });
}
// sand2 82451
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value X_76343 = c[0]; Value z_76344 = c[1]; Value base10_76345 = c[2]; Value k_76346 = c[3]; Value sd_76347 = c[4]; 
Value n3_76348 = ({ const Value t168122[] = {sd_76347, k_76346, X_76343, z_76344}; call(G.roll2_2670, undefined, t168122, uint32_t(4)); }); double off3_76349 = Jmax(0.0, (num(z_76344) - 45.0)); Value low9_76350 = add(add(base10_76345, Value(((num(({ const Value t168123[] = {Value(off3_76349), Value(10.0), Value(200.0)}; call(G.ease_259, undefined, t168123, uint32_t(3)); })) * 1.2) * num(n3_76348)))), Value((off3_76349 * 0.003)));
if (less(z_76344, Value(420.0), 0)) {
return low9_76350;
}
double w_76351 = ((num(z_76344) * 0.2) + 260.0); double a2_76352 = (1.0 - std::fabs(num(({ const Value t168124[] = {sd_76347, add(k_76346, Value(100.0)), Value((num(X_76343) / w_76351))}; call(G.noise_261, undefined, t168124, uint32_t(3)); })))); double b_76353 = (1.0 - std::fabs(num(({ const Value t168125[] = {sd_76347, add(k_76346, Value(120.0)), Value((num(X_76343) / (w_76351 * 0.42)))}; call(G.noise_261, undefined, t168125, uint32_t(3)); })))); Value on13_76354 = ({ const Value t168126[] = {({ const Value t168127[] = {sd_76347, add(k_76346, Value(160.0)), Value((num(X_76343) / 5200.0))}; call(G.noise_261, undefined, t168127, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_259, undefined, t168126, uint32_t(3)); }); double tall2_76355 = (less(z_76344, Value(700.0), 0) ? 26.0 : (less(z_76344, Value(1300.0), 0) ? 70.0 : (less(z_76344, Value(2600.0), 0) ? 130.0 : (less(z_76344, Value(5000.0), 0) ? 200.0 : (less(z_76344, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_76350, Value(({ double t168128 = ((tall2_76355 * num(on13_76354)) * ((0.1 + (0.66 * Jpow(a2_76352, 2.2))) + (((0.26 * b_76353) * b_76353) * a2_76352))); (t168128 * (less(z_76344, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// function 83722
Value w12387(const Call& c) { (void)c;   const Value S37_76424 = c.fn->held_()[0];  Value x_76426 = c[0]; Value e_76427 = c[1]; 
if (less(({ const Value t168199 = S37_76424; ({ const Value t168200[] = {add(Value(80.0), e_76427)}; invoke(t168199, NM(158), SITE(112773), t168200, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t168201 = S37_76424; ({ const Value t168202[] = {x_76426, made(SHAPE(1868), {Value((1.0 + (0.3 * num(e_76427)))), Value((less(({ const Value t168203 = S37_76424; ({ const Value t168204[] = {add(Value(84.0), e_76427)}; invoke(t168203, NM(158), SITE(112774), t168204, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t168205 = S37_76424; ({ const Value t168206[] = {add(Value(88.0), e_76427)}; invoke(t168205, NM(158), SITE(112775), t168206, uint32_t(1)); }); }), Value(0.8), 1) ? TX(68) : TX(70)), (less(({ const Value t168207 = S37_76424; ({ const Value t168208[] = {add(Value(92.0), e_76427)}; invoke(t168207, NM(158), SITE(112776), t168208, uint32_t(1)); }); }), Value(0.3), 0) ? TX(654) : ({ 0.0; undefined; }))}), add(Value(9.0), e_76427)}; invoke(t168201, NM(157), SITE(112777), t168202, uint32_t(3)); }); });
}
return undefined;
}
// roof5 84124
Value f12445(double a2_76632, double y_76633, double h4_76634, double k_76635, Value P15_76619, Value red_76623, Value rim4_76624, Value T5_76618, Value gold2_76622) { 
(void)({ const Value t168868 = P15_76619; ({ const Value t168869[] = {listed({listed({Value((-a2_76632)), Value(y_76633)}), listed({Value(((-a2_76632) + (h4_76634 * k_76635))), Value((y_76633 + h4_76634))}), listed({Value((a2_76632 - (h4_76634 * k_76635))), Value((y_76633 + h4_76634))}), listed({Value(a2_76632), Value(y_76633)})}), red_76623}; invoke(t168868, NM(275), SITE(113162), t168869, uint32_t(2)); }); });
(void)({ const Value t168870 = P15_76619; ({ const Value t168871[] = {listed({listed({listed({Value(((-a2_76632) + 0.3)), Value((y_76633 + 0.35))}), listed({Value((a2_76632 - 0.3)), Value((y_76633 + 0.35))})})}), rim4_76624, Value(Jmax(1.4, (0.5 * num(get(T5_76618, NM(265), SITE(113163))))))}; invoke(t168870, NM(276), SITE(113164), t168871, uint32_t(3)); }); });
for (Walk t168872(listed({Value((-1.0)), Value(1.0)})); t168872.next();) { Value d_76636 = t168872.now();
(void)({ const Value t168873 = P15_76619; ({ const Value t168874[] = {listed({listed({Value((num(d_76636) * (a2_76632 - 0.3))), Value(y_76633)}), listed({Value((num(d_76636) * (a2_76632 + 1.2))), Value((y_76633 + 0.2)), Value((num(d_76636) * (a2_76632 + 1.7))), Value((y_76633 + 2.2))})}), null, gold2_76622, Value(Jmax(1.4, (0.24 * num(get(T5_76618, NM(265), SITE(113165))))))}; invoke(t168873, NM(513), SITE(113166), t168874, uint32_t(4)); }); });
}
return undefined;
}
// delta 84240
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value X_76744 = c[0]; Value z_76745 = c[1]; Value base10_76746 = c[2]; Value k_76747 = c[3]; Value sd_76748 = c[4]; Value w_76749 = c[5]; 
Value q2_76750 = ({ const Value t169026[] = {sd_76748, add(Value(1440.0), k_76747), Value((num(X_76744) / ((num(z_76745) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t169026, uint32_t(3)); }); double up6_76751 = Jmax(0.0, (num(base10_76746) - 9.5)); double W9_76752 = (G.WATER2_2725 + up6_76751);
if (((up6_76751 > 1.0) && less(z_76745, Value(60.0), 1))) {
return Value(({ double t169027 = (num(base10_76746) - 2.0); (t169027 + (0.4 * num(q2_76750))); }));
}
if (less(z_76745, Value(60.0), 0)) {
return Value(({ double t169028 = Jmax((W9_76752 + 1.9), (num(base10_76746) - 1.6)); (t169028 + (0.3 * num(q2_76750))); }));
}
if (less(z_76745, Value(80.0), 0)) {
return Value(((W9_76752 + 1.7) + (0.4 * num(q2_76750))));
}
if (less(z_76745, Value(120.0), 0)) {
return Value((W9_76752 + (less(({ const Value t169029[] = {sd_76748, Value(1450.0), Value((num(X_76744) / 500.0))}; call(G.noise_261, undefined, t169029, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_76750))) : (-3.0))));
}
if (less(z_76745, Value(200.0), 0)) {
return Value((W9_76752 - 4.0));
}
if (less(z_76745, Value(300.0), 0)) {
return Value((less(({ const Value t169030[] = {w_76749, X_76744}; call(G.far2_543, undefined, t169030, uint32_t(2)); }), Value(262.0), 0) ? ((W9_76752 + 1.4) + (0.6 * num(q2_76750))) : (W9_76752 - 4.0)));
}
return Value(({ double t169032 = ((W9_76752 + 2.0) + (num(q2_76750) * 0.8)); (t169032 + ({ double t169031 = (Jmax(0.0, (num(z_76745) - 6000.0)) * 0.0014); (t169031 * num(add(Value(1.0), q2_76750))); })); }));
}
// pinkbird 86747
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_77784 = c[0]; Value q2_77785 = c[1]; Value T5_77786 = c[2]; 
Value P15_77787 = ({ const Value t171967[] = {K_77784, T5_77786}; call(G.small6_2759, undefined, t171967, uint32_t(2)); });
for (Walk t171968(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t171968.next();) { const Value t171969 = listOf(t171968.now()); Value a2_77788 = element(t171969, 0.0); Value d_77789 = element(t171969, 1.0);
{
(void)({ const Value t171970 = P15_77787; ({ const Value t171971[] = {listed({listed({listed({a2_77788, Value(0.0)}), listed({a2_77788, Value(0.55)})}), listed({listed({add(a2_77788, Value((0.08 * num(d_77789)))), Value(0.0)}), listed({add(a2_77788, Value((0.08 * num(d_77789)))), Value(0.55)})})}), get(T5_77786, NM(269), SITE(114971)), Value(0.9)}; invoke(t171970, NM(276), SITE(114972), t171971, uint32_t(3)); }); });
(void)({ const Value t171972 = P15_77787; ({ const Value t171973[] = {listed({listed({Value((num(a2_77788) - (0.36 * num(d_77789)))), Value(0.72)}), listed({Value((num(a2_77788) - (0.1 * num(d_77789)))), Value(0.45), add(a2_77788, Value((0.2 * num(d_77789)))), Value(0.58)}), listed({add(a2_77788, Value((0.32 * num(d_77789)))), Value(0.8), add(a2_77788, Value((0.16 * num(d_77789)))), Value(0.98)}), listed({add(a2_77788, Value((0.06 * num(d_77789)))), Value(1.14), add(a2_77788, Value((0.24 * num(d_77789)))), Value(1.16)}), listed({add(a2_77788, Value((0.4 * num(d_77789)))), Value(1.12), add(a2_77788, Value((0.36 * num(d_77789)))), Value(0.98)}), listed({add(a2_77788, Value((0.3 * num(d_77789)))), Value(1.28), add(a2_77788, Value((0.12 * num(d_77789)))), Value(1.24)}), listed({Value((num(a2_77788) - (0.04 * num(d_77789)))), Value(1.12), add(a2_77788, Value((0.1 * num(d_77789)))), Value(0.9)}), listed({a2_77788, Value(0.84), Value((num(a2_77788) - (0.36 * num(d_77789)))), Value(0.72)})}), ({ const Value t171974 = T5_77786; ({ const Value t171975[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t171974, NM(182), SITE(114973), t171975, uint32_t(1)); }); })}; invoke(t171972, NM(513), SITE(114974), t171973, uint32_t(2)); }); });
}
}
return undefined;
}
// function 88793
Value w12791(const Call& c) { (void)c;   const double H6_78739 = num(c.fn->held_()[0]);  Value __78742 = c[0]; Value e_78743 = c[1]; 
return listed({listed({Value((-num(f12790((num(e_78743) * 5.0), H6_78739)))), Value((num(e_78743) * 5.0))}), listed({f12790(((num(e_78743) * 5.0) + 5.0), H6_78739), Value(((num(e_78743) * 5.0) + 5.0))})});
}
// bigdish 89127
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value K_78975 = c[0]; Value i_78976 = c[1]; Value T5_78977 = c[2]; 
Value P15_78978 = ({ const Value t175610[] = {K_78975, T5_78977}; call(G.P04_2822, undefined, t175610, uint32_t(2)); }); const Value t175611 = T5_78977; needObject(t175611); Value mat5_78979 = get(t175611, NM(270), SITE(117030)); Value m3_78980 = get(t175611, NM(265), SITE(117031)); Value w_78981 = ({ const Value t175612[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_78979, undefined, t175612, uint32_t(1)); }); Value g_78982 = ({ const Value t175613[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_78979, undefined, t175613, uint32_t(1)); }); double a2_78983 = (0.5 + (0.24 * std::sin(num(({ double t175614 = (num(get(K_78975, NM(154), SITE(117032))) * 0.01); add(Value(t175614), get(i_78976, NM(137), SITE(117033))); }))))); const Value t175615 = K_78975; needObject(t175615); Value c2_78984 = get(t175615, NM(160), SITE(117034));
(void)({ const Value t175616 = P15_78978; ({ const Value t175617[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t175618[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_78979, undefined, t175618, uint32_t(1)); })}; invoke(t175616, NM(113), SITE(117035), t175617, uint32_t(5)); }); });
(void)({ const Value t175619 = P15_78978; ({ const Value t175620[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t175621[] = {K_78975, Value(0.4)}; call(G.pane3_2512, undefined, t175621, uint32_t(2)); })}; invoke(t175619, NM(113), SITE(117036), t175620, uint32_t(5)); }); });
(void)({ const Value t175622 = P15_78978; ({ const Value t175623[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_78982}; invoke(t175622, NM(275), SITE(117037), t175623, uint32_t(2)); }); });
(void)({ const Value t175624 = c2_78984; invoke(t175624, NM(35), SITE(117038), nullptr, uint32_t(0)); });
(void)({ const Value t175625 = c2_78984; ({ const Value t175626[] = {({ const Value t175627 = P15_78978; ({ const Value t175628[] = {Value(0.0)}; invoke(t175627, NM(114), SITE(117039), t175628, uint32_t(1)); }); }), ({ const Value t175629 = P15_78978; ({ const Value t175630[] = {Value(12.2)}; invoke(t175629, NM(271), SITE(117040), t175630, uint32_t(1)); }); })}; invoke(t175625, NM(201), SITE(117041), t175626, uint32_t(2)); }); });
(void)({ const Value t175631 = c2_78984; ({ const Value t175632[] = {Value((-a2_78983))}; invoke(t175631, NM(650), SITE(117042), t175632, uint32_t(1)); }); });
Value D10_78985 = ({ const Value t175633[] = {K_78975, Value(0.0), Value(0.0), Value((num(m3_78980) * 0.62)), get(T5_78977, NM(49), SITE(117043))}; call(G.pen5_2513, undefined, t175633, uint32_t(5)); });
(void)({ const Value t175634 = D10_78985; ({ const Value t175635[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_78981}; invoke(t175634, NM(513), SITE(117044), t175635, uint32_t(2)); }); });
(void)({ const Value t175636 = D10_78985; ({ const Value t175637[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_78982}; invoke(t175636, NM(513), SITE(117045), t175637, uint32_t(2)); }); });
(void)({ const Value t175638 = D10_78985; ({ const Value t175639[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_78982, Value(1.2)}; invoke(t175638, NM(276), SITE(117046), t175639, uint32_t(3)); }); });
(void)({ const Value t175640 = D10_78985; ({ const Value t175641[] = {Value(0.0), Value(13.0), Value(0.8), w_78981}; invoke(t175640, NM(262), SITE(117047), t175641, uint32_t(4)); }); });
(void)({ const Value t175642 = D10_78985; ({ const Value t175643[] = {({ const Value t175644 = global(NM(175), SITE(117048)); ({ const Value t175645[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12827, "", 2, {}, 2))}; invoke(t175644, NM(131), SITE(117049), t175645, uint32_t(2)); }); }), g_78982, Value(1.0)}; invoke(t175642, NM(276), SITE(117050), t175643, uint32_t(3)); }); });
(void)({ const Value t175646 = c2_78984; invoke(t175646, NM(40), SITE(117051), nullptr, uint32_t(0)); });
(void)({ const Value t175647 = P15_78978; ({ const Value t175648[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_78982, Value(1.0)}; invoke(t175647, NM(276), SITE(117052), t175648, uint32_t(3)); }); });
(void)({ const Value t175649[] = {K_78975, P15_78978, listed({listed({Value(0.0), Value(5.0)})}), G.WARM18_2815, Value(1.0), Value(4.0)}; call(G.lampRow_2569, undefined, t175649, uint32_t(6)); });
return undefined;
}
// boardwalk 89250
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value K_79064 = c[0]; Value i_79065 = c[1]; Value T5_79066 = c[2]; 
Value P15_79067 = ({ const Value t175933[] = {K_79064, T5_79066}; call(G.P04_2822, undefined, t175933, uint32_t(2)); }); const Value t175934 = T5_79066; needObject(t175934); Value mat5_79068 = get(t175934, NM(270), SITE(117231)); Value r_79069 = get(t175934, NM(158), SITE(117232)); Value w_79070 = ({ const Value t175935[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_79068, undefined, t175935, uint32_t(1)); });
(void)({ const double t175936 = 0.9; set(get(K_79064, NM(160), SITE(117233)), NM(183), Value(t175936), SITE(117234)); t175936; });
for (Walk t175937(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t175937.next();) { const Value t175938 = listOf(t175937.now()); Value x_79071 = element(t175938, 0.0); Value h4_79072 = element(t175938, 1.0); Value d_79073 = element(t175938, 2.0);
(void)({ Value t175940 = add(get(i_79065, NM(137), SITE(117235)), d_79073); f3061(K_79064, P15_79067, x_79071, h4_79072, t175940, ({ const Value t175939[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_79068, undefined, t175939, uint32_t(1)); }), TX(8547)); });
}
(void)({ const Value t175941 = P15_79067; ({ const Value t175942[] = {({ const Value t175943[] = {P15_79067, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2862, undefined, t175943, uint32_t(6)); }), w_79070, Value(Jmax(1.3, (0.2 * num(get(P15_79067, NM(265), SITE(117236))))))}; invoke(t175941, NM(276), SITE(117237), t175942, uint32_t(3)); }); });
(void)({ const Value t175944 = P15_79067; ({ const Value t175945[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_79070}; invoke(t175944, NM(113), SITE(117238), t175945, uint32_t(5)); }); });
if (truthy(({ const Value t175946[] = {K_79064}; call(G.day13_2827, undefined, t175946, uint32_t(1)); }))) {
{
double n3_79074 = 4.0;
{ double e_79075 = 0.0;
for (; (e_79075 < n3_79074); (e_79075 = (e_79075 + 1.0))) {
{
const Value t175951 = listOf(((e_79075 < 2.0) ? listed({Value(e_79075)}) : ({ const Value t175948[] = {({ Value t175950 = get(K_79064, NM(154), SITE(117239)); add(t175950, Value((num(({ const Value t175949[] = {Value(e_79075)}; call(r_79069, undefined, t175949, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2791, undefined, t175948, uint32_t(3)); }))); Value u_79076 = element(t175951, 0.0); Value a2_79077 = ({ Value t175952 = add(Value((-10.0)), u_79076); add(t175952, Value(((e_79075 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t175953 = P15_79067; ({ const Value t175954[] = {listed({listed({listed({Value((num(a2_79077) - 0.1)), Value(1.05)}), listed({a2_79077, Value(1.8)})}), listed({listed({add(a2_79077, Value(0.12)), Value(1.05)}), listed({a2_79077, Value(1.8)})})}), ({ const Value t175955[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_79068, undefined, t175955, uint32_t(1)); }), Value(1.7)}; invoke(t175953, NM(276), SITE(117240), t175954, uint32_t(3)); }); });
(void)({ const Value t175956 = P15_79067; ({ const Value t175957[] = {Value((num(a2_79077) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t175958[] = {({ Value t175960 = G.SHADE_2754; element(t175960, Jmod(num(({ double t175959 = e_79075; add(Value(t175959), get(i_79065, NM(137), SITE(117241))); })), 6.0)); })}; call(mat5_79068, undefined, t175958, uint32_t(1)); }), Value(false)}; invoke(t175956, NM(113), SITE(117242), t175957, uint32_t(6)); }); });
(void)({ const Value t175961 = P15_79067; ({ const Value t175962[] = {a2_79077, Value(2.72), Value(0.15), ({ const Value t175963[] = {({ Value t175964 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t175964, double(i32(e_79075) & i32(1.0))); })}; call(mat5_79068, undefined, t175963, uint32_t(1)); }), Value(false)}; invoke(t175961, NM(262), SITE(117243), t175962, uint32_t(5)); }); });
(void)({ const Value t175965 = P15_79067; ({ const Value t175966[] = {listed({listed({Value((num(a2_79077) - 0.28)), Value(2.8)}), listed({Value((num(a2_79077) - 0.1)), Value(2.98)}), listed({add(a2_79077, Value(0.12)), Value(2.98)}), listed({add(a2_79077, Value(0.3)), Value(2.8)})}), ({ const Value t175967[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_79068, undefined, t175967, uint32_t(1)); }), Value(false)}; invoke(t175965, NM(275), SITE(117244), t175966, uint32_t(3)); }); });
if ((e_79075 < 2.0)) {
(void)({ const Value t175968 = P15_79067; ({ const Value t175969[] = {listed({listed({listed({add(a2_79077, Value(0.1)), Value(2.4)}), listed({add(a2_79077, Value(0.6)), Value((2.7 + (0.4 * e_79075)))})})}), ({ const Value t175970[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_79068, undefined, t175970, uint32_t(1)); }), Value(1.6)}; invoke(t175968, NM(276), SITE(117245), t175969, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t175971 = P15_79067; ({ const Value t175972[] = {({ Arr* t175973 = array(3); t175973->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t175973->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t175973, ({ const Value t175974[] = {P15_79067, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2862, undefined, t175974, uint32_t(6)); })); Value{t175973}; }), w_79070, Value(1.2)}; invoke(t175971, NM(276), SITE(117246), t175972, uint32_t(3)); }); });
(void)({ const Value t175975 = P15_79067; ({ const Value t175976[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t175977[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_79068, undefined, t175977, uint32_t(1)); })}; invoke(t175975, NM(113), SITE(117247), t175976, uint32_t(5)); }); });
(void)({ const Value t175978 = P15_79067; ({ const Value t175979[] = {TX(8548), Value(23.2), Value(1.9), Value(0.34), ({ const Value t175980 = K_79064; ({ const Value t175981[] = {G.WHITE17_2814, Value(0.9)}; invoke(t175980, NM(263), SITE(117248), t175981, uint32_t(2)); }); })}; invoke(t175978, NM(39), SITE(117249), t175979, uint32_t(5)); }); });
return undefined;
}
// function 89409
Value w12861(const Call& c) { Globals& G = *now_; (void)c;   const double cx_79204 = num(c.fn->held_()[0]); const double r_79201 = num(c.fn->held_()[1]); const double h4_79202 = num(c.fn->held_()[2]); const double d_79193 = num(c.fn->held_()[3]);  Value __79206 = c[0]; Value e_79207 = c[1]; 
double a2_79208 = ({ double t176281 = (num(e_79207) / 18.0); (t176281 * G.TAU44_2813); });
return listed({Value(f12860((cx_79204 + (std::cos(a2_79208) * r_79201)), d_79193)), Value((h4_79202 + ((std::sin(a2_79208) * r_79201) * 0.4)))});
}
// function 89457
Value w12866(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79229 = c.fn->held_()[0]; const double dir_79231 = num(c.fn->held_()[1]); const Value u_79232 = c.fn->held_()[2]; const Value K_79228 = c.fn->held_()[3]; const Value T5_79230 = c.fn->held_()[4]; const Value f3_79234 = c.fn->held_()[5];   
Value X_79235 = ({ Value t176385 = get(q2_79229, NM(78), SITE(117490)); add(t176385, Value((dir_79231 * num(u_79232)))); }); const Value t176387 = listOf(({ const Value t176386[] = {K_79228, X_79235, get(q2_79229, NM(139), SITE(117491))}; call(G.foot4_2560, undefined, t176386, uint32_t(3)); })); Value x_79236 = element(t176387, 0.0); Value y_79237 = element(t176387, 1.0); Value m3_79238 = element(t176387, 2.0); Value P15_79239 = ({ const Value t176388[] = {K_79228, x_79236, y_79237, m3_79238, get(T5_79230, NM(269), SITE(117492)), Value(dir_79231)}; call(G.pen5_2513, undefined, t176388, uint32_t(6)); }); Value w_79240 = ({ const Value t176389[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_79234, undefined, t176389, uint32_t(1)); }); Value red_79241 = ({ const Value t176390[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_79234, undefined, t176390, uint32_t(1)); });
(void)({ const Value t176391 = K_79228; ({ const Value t176392[] = {TX(1309), add(X_79235, Value((dir_79231 * 3.4))), get(q2_79229, NM(139), SITE(117493)), made(SHAPE(1888), {Value(dir_79231), Value((num(u_79232) * 1.6)), get(K_79228, NM(154), SITE(117494)), ({ Value t176393 = listed({TX(6683), TX(7568), TX(7569)}); element(t176393, Jmod(double(i32(num(get(q2_79229, NM(141), SITE(117495)))) & i32(1023.0)), 3.0)); }), TX(960)})}; invoke(t176391, NM(1087), SITE(117496), t176392, uint32_t(4)); }); });
(void)({ const Value t176394 = P15_79239; ({ const Value t176395[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t176396[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_79234, undefined, t176396, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_79238))))}; invoke(t176394, NM(276), SITE(117497), t176395, uint32_t(3)); }); });
(void)({ const Value t176397 = P15_79239; ({ const Value t176398[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_79240}; invoke(t176397, NM(513), SITE(117498), t176398, uint32_t(2)); }); });
(void)({ const Value t176399 = P15_79239; ({ const Value t176400[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_79241, Value(false)}; invoke(t176399, NM(113), SITE(117499), t176400, uint32_t(6)); }); });
(void)({ const Value t176401 = P15_79239; ({ const Value t176402[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t176403[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_79234, undefined, t176403, uint32_t(1)); }), Value(1.2)}; invoke(t176401, NM(276), SITE(117500), t176402, uint32_t(3)); }); });
(void)({ const Value t176404 = P15_79239; ({ const Value t176405[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_79241}; invoke(t176404, NM(275), SITE(117501), t176405, uint32_t(2)); }); });
if (less(m3_79238, Value(4.0), 1)) {
(void)({ const Value t176406 = P15_79239; ({ const Value t176407[] = {listed({({ const Value t176408 = global(NM(175), SITE(117502)); ({ const Value t176409[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12867, "", 2, {}, 2))}; invoke(t176408, NM(131), SITE(117503), t176409, uint32_t(2)); }); })}), w_79240, Value(1.0)}; invoke(t176406, NM(276), SITE(117504), t176407, uint32_t(3)); }); });
}
for (Walk t176410(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t176410.next();) { const Value t176411 = listOf(t176410.now()); Value a__79244 = element(t176411, 0.0); Value r_79245 = element(t176411, 1.0);
{
const Value t176412 = K_79228; needObject(t176412); Value c2_79246 = get(t176412, NM(160), SITE(117505));
(void)({ const Value t176413 = c2_79246; invoke(t176413, NM(180), SITE(117506), nullptr, uint32_t(0)); });
(void)({ const Value t176414 = c2_79246; ({ const Value t176415[] = {({ const Value t176416 = P15_79239; ({ const Value t176417[] = {a__79244}; invoke(t176416, NM(114), SITE(117507), t176417, uint32_t(1)); }); }), ({ const Value t176418 = P15_79239; ({ const Value t176419[] = {r_79245}; invoke(t176418, NM(271), SITE(117508), t176419, uint32_t(1)); }); }), Value((num(r_79245) * num(m3_79238))), Value(0.0), Value(G.TAU44_2813)}; invoke(t176414, NM(196), SITE(117509), t176415, uint32_t(5)); }); });
(void)({ const Value t176421 = ({ const Value t176420[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_79234, undefined, t176420, uint32_t(1)); }); set(c2_79246, NM(179), t176421, SITE(117510)); t176421; });
(void)({ const double t176422 = Jmax(1.2, (0.09 * num(m3_79238))); set(c2_79246, NM(183), Value(t176422), SITE(117511)); t176422; });
(void)({ const Value t176423 = c2_79246; invoke(t176423, NM(184), SITE(117512), nullptr, uint32_t(0)); });
(void)({ const double t176424 = 0.8; set(c2_79246, NM(183), Value(t176424), SITE(117513)); t176424; });
(void)({ const Value t176425 = c2_79246; invoke(t176425, NM(180), SITE(117514), nullptr, uint32_t(0)); });
{ double e_79247 = 0.0;
for (; (e_79247 < 4.0); (e_79247 = (e_79247 + 1.0))) {
{
double g_79248 = ({ double t176427 = (num(u_79232) / num(r_79245)); (t176427 + ((e_79247 * M_PI) / 4.0)); });
(void)({ const Value t176428 = c2_79246; ({ const Value t176429[] = {({ const Value t176430 = P15_79239; ({ const Value t176431[] = {Value((num(a__79244) - (std::cos(g_79248) * num(r_79245))))}; invoke(t176430, NM(114), SITE(117515), t176431, uint32_t(1)); }); }), ({ const Value t176432 = P15_79239; ({ const Value t176433[] = {Value((num(r_79245) - (std::sin(g_79248) * num(r_79245))))}; invoke(t176432, NM(271), SITE(117516), t176433, uint32_t(1)); }); })}; invoke(t176428, NM(187), SITE(117517), t176429, uint32_t(2)); }); });
(void)({ const Value t176434 = c2_79246; ({ const Value t176435[] = {({ const Value t176436 = P15_79239; ({ const Value t176437[] = {add(a__79244, Value((std::cos(g_79248) * num(r_79245))))}; invoke(t176436, NM(114), SITE(117518), t176437, uint32_t(1)); }); }), ({ const Value t176438 = P15_79239; ({ const Value t176439[] = {add(r_79245, Value((std::sin(g_79248) * num(r_79245))))}; invoke(t176438, NM(271), SITE(117519), t176439, uint32_t(1)); }); })}; invoke(t176434, NM(186), SITE(117520), t176435, uint32_t(2)); }); });
}
} }
(void)({ const Value t176440 = c2_79246; invoke(t176440, NM(184), SITE(117521), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176441[] = {K_79228, P15_79239, Value(0.7), Value(1.24), ({ const Value t176442[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_79234, undefined, t176442, uint32_t(1)); }), ({ const Value t176443[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_79234, undefined, t176443, uint32_t(1)); })}; call(G.body_2832, undefined, t176441, uint32_t(6)); });
(void)({ const Value t176444 = P15_79239; ({ const Value t176445[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t176446[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_79234, undefined, t176446, uint32_t(1)); }), Value(false)}; invoke(t176444, NM(113), SITE(117522), t176445, uint32_t(6)); }); });
(void)({ const Value t176447[] = {K_79228, P15_79239, Value((-1.5)), Value(1.26), ({ const Value t176448[] = {({ Value t176449 = G.SHADE_2754; element(t176449, Jmod(double(i32(num(get(q2_79229, NM(141), SITE(117523)))) & i32(1023.0)), 6.0)); })}; call(f3_79234, undefined, t176448, uint32_t(1)); }), ({ const Value t176450[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_79234, undefined, t176450, uint32_t(1)); })}; call(G.body_2832, undefined, t176447, uint32_t(6)); });
(void)({ const Value t176451[] = {K_79228, P15_79239, Value((-0.9)), Value(1.2), ({ const Value t176452[] = {({ Value t176453 = G.SHADE_2754; element(t176453, Jmod((double(i32(num(get(q2_79229, NM(141), SITE(117524)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_79234, undefined, t176452, uint32_t(1)); }), ({ const Value t176454[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_79234, undefined, t176454, uint32_t(1)); })}; call(G.body_2832, undefined, t176451, uint32_t(6)); });
(void)({ const Value t176455[] = {K_79228, P15_79239, listed({listed({Value(1.2), Value(1.7)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t176455, uint32_t(6)); });
return undefined;
}
// B6 89614
Value w12882(const Call& c) { (void)c;     Value w_79340 = c[0]; Value d_79341 = c[1]; Value h4_79342 = c[2]; Value m3_79343 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_79340, d_79341, h4_79342}), m3_79343});
}
// function 90065
Value w12932(const Call& c) { (void)c;     Value q2_79515 = c[0]; 
return Value((!equal(element(q2_79515, 0.0), TX(8578)) && !equal(element(q2_79515, 0.0), TX(1352))));
}
// function 90346
Value w12948(const Call& c) { (void)c;     Value e_79531 = c[0]; 
return Value(less(get(get(e_79531, NM(151), SITE(117874)), NM(134), SITE(117875)), Value(0.3), 0));
}
// function 90847
Value w12978(const Call& c) { Globals& G = *now_; (void)c;   const Value k_79570 = c.fn->held_()[0]; const Value f3_79571 = c.fn->held_()[1]; const Value memo2_79559 = c.fn->held_()[2];  Value K_79572 = c[0]; Value q2_79573 = c[1]; Value T5_79574 = c[2]; 
if (truthy(({ const Value t177106 = ({ const bool t177105 = (less(get(q2_79573, NM(139), SITE(117922)), Value(58.0), 1) && !truthy(({ const Value t177100 = get(G.florida_2912, NM(1467), SITE(117923)); ({ const Value t177101[] = {k_79570}; invoke(t177100, NM(58), SITE(117924), t177101, uint32_t(1)); }); }))); !t177105 ? Value(t177105) : ({ const Value t177104 = get(({ Value t177102 = get(K_79572, NM(400), SITE(117925)); element(t177102, get(K_79572, NM(401), SITE(117926))); }), NM(3120), SITE(117927)); truthy(t177104) ? t177104 : get(({ Value t177103 = get(K_79572, NM(400), SITE(117928)); element(t177103, get(K_79572, NM(403), SITE(117929))); }), NM(3120), SITE(117930)); }); }); !truthy(t177106) ? t177106 : Value(!truthy(f12976(K_79572, q2_79573, memo2_79559))); }))) {
return undefined;
}
(void)({ const Value t177107[] = {K_79572, q2_79573, T5_79574}; call(f3_79571, undefined, t177107, uint32_t(3)); });
return undefined;
}
// row3 90912
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value x_79587 = c[0]; Value n3_79588 = c[1]; Value t177125 = c[2]; if (t177125.undef()) t177125 = Value(G.ROOM9_2918); Value d_79589 = t177125; 
return ({ const Value t177126 = global(NM(175), SITE(117950)); ({ const Value t177127[] = {made(SHAPE(12), {add(n3_79588, Value(1.0))}), Value(function(w12985, "", 2, {x_79587, d_79589}, 2))}; invoke(t177126, NM(131), SITE(117951), t177127, uint32_t(2)); }); });
}
// function 91233
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79671 = c[0]; const Value t177247 = c[1]; needObject(t177247); Value put7_79672 = get(t177247, NM(477), SITE(118054)); Value seed2_79673 = get(t177247, NM(137), SITE(118055)); 
Value q2_79674 = ({ const Value t177248[] = {seed2_79673, Value(7004.0), get(c2_79671, NM(50), SITE(118056))}; call(G.hash_260, undefined, t177248, uint32_t(3)); }); Value what_79675 = (less(q2_79674, get(G.RARE2_2942, NM(2060), SITE(118059)), 0) ? TX(8631) : (less(q2_79674, ({ Value t177249 = get(G.RARE2_2942, NM(2060), SITE(118057)); add(t177249, get(G.RARE2_2942, NM(3122), SITE(118058))); }), 0) ? TX(95) : TX(2)));
if (truthy(({ const Value t177250 = what_79675; !truthy(t177250) ? t177250 : Value(less(get(c2_79671, NM(192), SITE(118060)), Value(6000.0), 1)); }))) {
(void)({ const Value t177251[] = {TX(204), Value(({ Value t177254 = get(c2_79671, NM(192), SITE(118061)); (num(t177254) * num(({ const Value t177252[] = {Value(0.34), Value(0.66), ({ const Value t177253[] = {seed2_79673, Value(7005.0), get(c2_79671, NM(50), SITE(118062))}; call(G.hash_260, undefined, t177253, uint32_t(3)); })}; call(G.mix3_257, undefined, t177252, uint32_t(3)); }))); })), made(SHAPE(1899), {what_79675, Value(Jround(num((equal(what_79675, TX(8631)) ? ({ const Value t177255[] = {Value(300.0), Value(400.0), ({ const Value t177256[] = {seed2_79673, Value(7006.0), get(c2_79671, NM(50), SITE(118063))}; call(G.hash_260, undefined, t177256, uint32_t(3)); })}; call(G.mix3_257, undefined, t177255, uint32_t(3)); }) : ({ const Value t177257[] = {Value(900.0), Value(1300.0), ({ const Value t177258[] = {seed2_79673, Value(7006.0), get(c2_79671, NM(50), SITE(118064))}; call(G.hash_260, undefined, t177258, uint32_t(3)); })}; call(G.mix3_257, undefined, t177257, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t177259[] = {seed2_79673, Value(7007.0), get(c2_79671, NM(50), SITE(118065))}; call(G.hash_260, undefined, t177259, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_79672, undefined, t177251, uint32_t(3)); });
}
if ((equal(what_79675, TX(95)) && less(({ const Value t177260[] = {seed2_79673, Value(7008.0), get(c2_79671, NM(50), SITE(118066))}; call(G.hash_260, undefined, t177260, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t177261[] = {TX(204), ({ Value t177265 = add(get(({ const Value t177262 = get(c2_79671, NM(467), SITE(118067)); ({ const Value t177263[] = {Value((-1.0))}; invoke(t177262, NM(54), SITE(118068), t177263, uint32_t(1)); }); }), NM(7), SITE(118069)), Value(150.0)); add(t177265, Value((200.0 * num(({ const Value t177264[] = {seed2_79673, Value(7009.0), get(c2_79671, NM(50), SITE(118070))}; call(G.hash_260, undefined, t177264, uint32_t(3)); }))))); }), made(SHAPE(1899), {TX(8632), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t177266[] = {seed2_79673, Value(7007.0), get(c2_79671, NM(50), SITE(118071))}; call(G.hash_260, undefined, t177266, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_79672, undefined, t177261, uint32_t(3)); });
}
return undefined;
}
// r 91527
Value f13045(double i_79845, Value sd_79843) { Globals& G = *now_; 
return ({ const Value t177548[] = {sd_79843, Value(61.0), Value(i_79845)}; call(G.hash_260, undefined, t177548, uint32_t(3)); });
}
// chess 92088
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80250 = c[0]; 
(void)({ const Value t178368 = B13_80250; ({ const Value t178369[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2969, 2.0)}; invoke(t178368, NM(113), SITE(118569), t178369, uint32_t(5)); }); });
(void)({ const Value t178370 = B13_80250; ({ const Value t178371[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2969, 1.0)}; invoke(t178370, NM(113), SITE(118570), t178371, uint32_t(5)); }); });
{ double i_80251 = 0.0;
for (; (i_80251 < 6.0); (i_80251 = (i_80251 + 1.0))) {
(void)({ const Value t178373 = B13_80250; ({ const Value t178374[] = {Value(((-0.38) + (i_80251 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_80251, 3.0)))), ((i_80251 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t178373, NM(113), SITE(118571), t178374, uint32_t(6)); }); });
} }
for (Walk t178375(listed({Value((-1.0)), Value(1.0)})); t178375.next();) { Value s2_80252 = t178375.now();
(void)({ const Value t178376 = B13_80250; ({ const Value t178377[] = {Value(((num(s2_80252) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2969, 1.0)}; invoke(t178376, NM(113), SITE(118572), t178377, uint32_t(5)); }); });
}
return undefined;
}
// domePlace 92673
Value w13190(const Call& c) { Globals& G = *now_; (void)c;     Value w_80531 = c[0]; Value d_80532 = c[1]; 
return ({ const Value t179045[] = {w_80531, add(TX(247), Value(Jround(num(get(d_80532, NM(78), SITE(119017)))))), Value(function(w13191, "", 0, {d_80532, w_80531}, 2))}; call(G.remember_3025, undefined, t179045, uint32_t(3)); });
}
// mixc 95431
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80863 = c[0]; Value b_80864 = c[1]; Value t_80865 = c[2]; 
return listed({({ const Value t179731[] = {element(a2_80863, 0.0), element(b_80864, 0.0), t_80865}; call(G.mix3_257, undefined, t179731, uint32_t(3)); }), ({ const Value t179732[] = {element(a2_80863, 1.0), element(b_80864, 1.0), t_80865}; call(G.mix3_257, undefined, t179732, uint32_t(3)); }), ({ const Value t179733[] = {element(a2_80863, 2.0), element(b_80864, 2.0), t_80865}; call(G.mix3_257, undefined, t179733, uint32_t(3)); })});
}
// relay 96971
Value w13407(const Call& c) { Globals& G = *now_; (void)c;     Value K_81531 = c[0]; Value i_81532 = c[1]; Value T5_81533 = c[2]; 
Value P15_81534 = ({ const Value t181684[] = {K_81531, i_81532, T5_81533}; call(G.begin2_3176, undefined, t181684, uint32_t(3)); }); Value mat5_81535 = ({ const Value t181685[] = {K_81531, T5_81533}; call(G.matOf_3193, undefined, t181685, uint32_t(2)); });
(void)({ const Value t181686 = P15_81534; ({ const Value t181687[] = {f3501(P15_81534, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t181686, NM(276), SITE(120574), t181687, uint32_t(3)); }); });
for (Walk t181688(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t181688.next();) { const Value t181689 = listOf(t181688.now()); Value y_81536 = element(t181689, 0.0); Value a2_81537 = element(t181689, 1.0); Value R5_81538 = element(t181689, 2.0);
(void)({ double t181691 = (less(a2_81537, Value(1.0), 0) ? 2.0 : (-2.0)); f3499(K_81531, P15_81534, t181691, y_81536, R5_81538, a2_81537, ({ const Value t181690[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81535, undefined, t181690, uint32_t(1)); }), undefined); });
}
(void)({ const Value t181692[] = {K_81531, P15_81534, Value(0.0), Value(53.0)}; call(G.blinker_3194, undefined, t181692, uint32_t(4)); });
(void)({ const Value t181693 = P15_81534; ({ const Value t181694[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t181695[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_81535, undefined, t181695, uint32_t(1)); })}; invoke(t181693, NM(113), SITE(120575), t181694, uint32_t(5)); }); });
(void)({ const Value t181696 = P15_81534; ({ const Value t181697[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t181698[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_81535, undefined, t181698, uint32_t(1)); })}; invoke(t181696, NM(113), SITE(120576), t181697, uint32_t(5)); }); });
return undefined;
}
// ropeway 96980
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K_81539 = c[0]; Value i_81540 = c[1]; Value T5_81541 = c[2]; 
Value P15_81542 = ({ const Value t181699[] = {K_81539, i_81540, T5_81541}; call(G.begin2_3176, undefined, t181699, uint32_t(3)); }); Value mat5_81543 = ({ const Value t181700[] = {K_81539, T5_81541}; call(G.matOf_3193, undefined, t181700, uint32_t(2)); }); bool red_81544 = false; Value A3_81545 = listed({Value((-88.0)), Value(22.0)}); Value B13_81546 = listed({Value(92.0), Value(50.0)});
for (Walk t181701(listed({A3_81545, B13_81546})); t181701.next();) { const Value t181702 = listOf(t181701.now()); Value x_81548 = element(t181702, 0.0); Value h4_81549 = element(t181702, 1.0);
{
(void)({ const Value t181703 = P15_81542; ({ const Value t181704[] = {f3501(P15_81542, x_81548, 4.0, 2.0, h4_81549, 6.0), null, Value(1.0)}; invoke(t181703, NM(276), SITE(120577), t181704, uint32_t(3)); }); });
(void)({ const Value t181705 = P15_81542; ({ const Value t181706[] = {Value((num(x_81548) - 5.0)), h4_81549, Value(10.0), Value(2.4), ({ const Value t181707[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_81543, undefined, t181707, uint32_t(1)); })}; invoke(t181705, NM(113), SITE(120578), t181706, uint32_t(5)); }); });
(void)({ const Value t181708[] = {K_81539, P15_81542, x_81548, add(h4_81549, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_81548}; call(G.blinker_3194, undefined, t181708, uint32_t(7)); });
}
}

(void)({ const Value t181709 = P15_81542; ({ const Value t181710[] = {listed({({ const Value t181711 = global(NM(175), SITE(120579)); ({ const Value t181712[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w13410, "", 2, {A3_81545, B13_81546}, 2))}; invoke(t181711, NM(131), SITE(120580), t181712, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_81545, 0.0), add(element(A3_81545, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B13_81546, 0.0), add(element(B13_81546, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t181709, NM(276), SITE(120581), t181710, uint32_t(3)); }); });
for (Walk t181713(listed({Value(0.0), Value(1.0)})); t181713.next();) { Value o_81553 = t181713.now();
{
const Value t181716 = listOf(({ const Value t181714[] = {({ Value t181715 = get(K_81539, NM(154), SITE(120582)); add(t181715, Value((num(o_81553) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3179, undefined, t181714, uint32_t(3)); })); Value d_81554 = element(t181716, 0.0); const Value t181717 = listOf(f13409(add(Value(0.5), (truthy(o_81553) ? Value((-num(d_81554))) : d_81554)), A3_81545, B13_81546)); Value x_81555 = element(t181717, 0.0); Value y_81556 = element(t181717, 1.0); Value c2_81557 = get(K_81539, NM(160), SITE(120583));
(void)({ const Value t181718 = P15_81542; ({ const Value t181719[] = {listed({listed({listed({x_81555, y_81556}), listed({x_81555, Value((num(y_81556) - 3.4))})})}), null, Value(1.0)}; invoke(t181718, NM(276), SITE(120584), t181719, uint32_t(3)); }); });
(void)({ const Value t181720 = P15_81542; ({ const Value t181721[] = {listed({listed({Value((num(x_81555) - 4.0)), Value((num(y_81556) - 8.0))}), listed({Value((num(x_81555) - 4.4)), Value((num(y_81556) - 4.6))}), listed({Value((num(x_81555) - 3.6)), Value((num(y_81556) - 3.4)), x_81555, Value((num(y_81556) - 3.4))}), listed({add(x_81555, Value(3.6)), Value((num(y_81556) - 3.4)), add(x_81555, Value(4.4)), Value((num(y_81556) - 4.6))}), listed({add(x_81555, Value(4.0)), Value((num(y_81556) - 8.0))})}), ({ const Value t181722[] = {(red_81544 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_81543, undefined, t181722, uint32_t(1)); })}; invoke(t181720, NM(513), SITE(120585), t181721, uint32_t(2)); }); });
(void)({ const Value t181724 = ({ const Value t181723[] = {K_81539, Value((0.3 + (0.2 * num(o_81553))))}; call(G.pane3_2512, undefined, t181723, uint32_t(2)); }); set(c2_81557, NM(27), t181724, SITE(120586)); t181724; });
(void)({ const Value t181725 = c2_81557; ({ const Value t181726[] = {({ const Value t181727 = P15_81542; ({ const Value t181728[] = {Value((num(x_81555) - 3.4))}; invoke(t181727, NM(114), SITE(120587), t181728, uint32_t(1)); }); }), ({ const Value t181729 = P15_81542; ({ const Value t181730[] = {Value((num(y_81556) - 4.4))}; invoke(t181729, NM(271), SITE(120588), t181730, uint32_t(1)); }); }), Value((6.8 * num(get(P15_81542, NM(265), SITE(120589))))), Value((1.9 * num(get(P15_81542, NM(265), SITE(120590)))))}; invoke(t181725, NM(46), SITE(120591), t181726, uint32_t(4)); }); });
}
}
return undefined;
}
// take 97965
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82137 = c[0]; 
Value m3_82138 = Value(array());
{ double i_82140 = 0.0;
for (; (i_82140 < 7.0); (i_82140 = (i_82140 + 1.0))) {
{
double u_82141 = (((i_82140 / 6.0) * 2.0) - 1.0); double L3_82142 = (0.8 + (0.2 * num(({ const Value t182863[] = {s2_82137, Value(i_82140), Value(2.0)}; call(G.hash_260, undefined, t182863, uint32_t(3)); })))); double a2_82143 = ((u_82141 * 0.1) + (0.05 * (num(({ const Value t182864[] = {s2_82137, Value(i_82140)}; call(G.hash_260, undefined, t182864, uint32_t(2)); })) - 0.5))); double x12_82144 = ((u_82141 * 0.13) + ((std::sin(a2_82143) * L3_82142) * 0.7)); double y12_82145 = (L3_82142 * 0.82); double x2_82146 = (x12_82144 + ((u_82141 >= 0.0) ? 0.1 : (-0.1))); double y2_82147 = L3_82142;
(void)({ const Value t182865 = m3_82138; ({ const Value t182866[] = {({ const Value t182867[] = {Value((u_82141 * 0.13)), Value(0.0), Value(x12_82144), Value(y12_82145), Value(0.007), Value(0.005)}; call(G.stick3_2524, undefined, t182867, uint32_t(6)); }), ({ const Value t182868[] = {Value(x12_82144), Value(y12_82145), Value(x2_82146), Value((y2_82147 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2524, undefined, t182868, uint32_t(6)); })}; invoke(t182865, NM(2), SITE(121217), t182866, uint32_t(2)); }); });
{ double e_82148 = 0.0;
for (; (e_82148 < 6.0); (e_82148 = (e_82148 + 1.0))) {
{
double v_82149 = (0.42 + (0.11 * e_82148));
(void)({ const Value t182870 = m3_82138; ({ const Value t182871[] = {({ const Value t182872[] = {Value(({ double t182874 = ({ double t182873 = (num(s2_82137) * 9.0); (t182873 + (i_82140 * 7.0)); }); (t182874 + e_82148); })), ({ Value t182877 = ({ const Value t182875[] = {Value((u_82141 * 0.13)), Value(x12_82144), Value(v_82149)}; call(G.mix3_257, undefined, t182875, uint32_t(3)); }); add(t182877, Value((0.09 * (num(({ const Value t182876[] = {s2_82137, Value(i_82140), Value((e_82148 + 9.0))}; call(G.hash_260, undefined, t182876, uint32_t(3)); })) - 0.5)))); }), Value(((y12_82145 * v_82149) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2527, undefined, t182872, uint32_t(7)); })}; invoke(t182870, NM(2), SITE(121218), t182871, uint32_t(1)); }); });
}
} }
(void)({ const Value t182878 = m3_82138; ({ const Value t182879[] = {({ const Value t182880[] = {Value(({ double t182881 = (num(s2_82137) * 7.0); (t182881 + i_82140); })), Value(x2_82146), Value((y2_82147 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2527, undefined, t182880, uint32_t(7)); })}; invoke(t182878, NM(2), SITE(121219), t182879, uint32_t(1)); }); });
}
} }
Value g_82139 = ({ const Value t182882[] = {m3_82138}; call(G.many3_2523, undefined, t182882, uint32_t(1)); });
(void)({ const double t182883 = 16.0; set(g_82139, NM(1459), Value(t182883), SITE(121220)); t182883; });
(void)({ const Value t182884 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_82139, NM(363), t182884, SITE(121221)); t182884; });
return g_82139;
}
// cover2 98634
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value K_82372 = c[0]; Value kind3_82373 = c[1]; Value x_82374 = c[2]; Value y_82375 = c[3]; Value w_82376 = c[4]; Value h4_82377 = c[5]; Value cw_82378 = c[6]; Value ch2_82379 = c[7]; Value al_82380 = c[8]; Value t183285 = c[9]; if (t183285.undef()) t183285 = Value(0.0); Value seed2_82381 = t183285; 
if (((less(al_82380, Value((0.02 + (0.1 * num(({ const Value t183286[] = {K_82372}; call(G.eve3_3242, undefined, t183286, uint32_t(1)); }))))), 0) || less(w_82376, Value(1.0), 0)) || less(h4_82377, Value(1.0), 0))) {
return undefined;
}
const Value t183287 = K_82372; needObject(t183287); Value c2_82382 = get(t183287, NM(160), SITE(121410)); double want_82383 = (num(cw_82378) * 2.4); double px3_82384 = ((want_82383 > 22.0) ? 28.0 : ((want_82383 > 10.0) ? 14.0 : ((want_82383 > 5.0) ? 7.0 : 4.0))); Value t_82385 = ({ const Value t183288[] = {K_82372, kind3_82373, Value(px3_82384)}; call(G.tex_3307, undefined, t183288, uint32_t(3)); });
if (!truthy(t_82385)) {
return undefined;
}
double sx_82386 = (num(cw_82378) / px3_82384); double sy_82387 = (num(ch2_82379) / px3_82384); double ox_82388 = (num(({ const Value t183289[] = {Value((num(seed2_82381) * 5.0)), Value(16.0)}; call(G.mod2_3296, undefined, t183289, uint32_t(2)); })) * px3_82384); double oy_82389 = (num(({ const Value t183290[] = {Value((num(seed2_82381) * 11.0)), Value(32.0)}; call(G.mod2_3296, undefined, t183290, uint32_t(2)); })) * px3_82384);
(void)({ const Value t183291 = c2_82382; invoke(t183291, NM(35), SITE(121411), nullptr, uint32_t(0)); });
(void)({ const Value t183292 = c2_82382; const Value t183294 = get(t183292, NM(30), SITE(121412)); const double t183295 = (num(t183294) * num(al_82380)); set(t183292, NM(30), Value(t183295), SITE(121413)); t183295; });
(void)({ const Value t183296 = c2_82382; ({ const Value t183297[] = {x_82374, y_82375}; invoke(t183296, NM(201), SITE(121414), t183297, uint32_t(2)); }); });
(void)({ const Value t183298 = c2_82382; ({ const Value t183299[] = {Value(sx_82386), Value(sy_82387)}; invoke(t183298, NM(176), SITE(121415), t183299, uint32_t(2)); }); });
(void)({ const Value t183300 = c2_82382; ({ const Value t183301[] = {Value((-ox_82388)), Value((-oy_82389))}; invoke(t183300, NM(201), SITE(121416), t183301, uint32_t(2)); }); });
(void)({ const Value t183302 = t_82385; set(c2_82382, NM(27), t183302, SITE(121417)); t183302; });
(void)({ const Value t183303 = c2_82382; ({ const Value t183304[] = {Value(ox_82388), Value(oy_82389), Value((num(w_82376) / sx_82386)), Value((num(h4_82377) / sy_82387))}; invoke(t183303, NM(46), SITE(121418), t183304, uint32_t(4)); }); });
(void)({ const Value t183305 = c2_82382; invoke(t183305, NM(40), SITE(121419), nullptr, uint32_t(0)); });
return undefined;
}
// villa 99284
Value w13594(const Call& c) { Globals& G = *now_; (void)c;     Value l_82505 = restArgs(c, 0); 
return ({ Arr* t183431 = array(3); t183431->push(TX(7415)); t183431->push(G.villa__7036); spread(t183431, l_82505); const Value t183431r = call(G.whole_3300, undefined, t183431->a, uint32_t(t183431->n)); keep(t183431); t183431r; });
}
// bath2 100414
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value K_82708 = c[0]; Value i_82709 = c[1]; Value T5_82710 = c[2]; 
return ({ Value t183804 = ({ const Value t183803[] = {K_82708, T5_82710}; call(G.at7_3349, undefined, t183803, uint32_t(2)); }); f3714(K_82708, t183804, 0.0, 12.0, get(i_82709, NM(137), SITE(121638))); });
}
// teafactory 101149
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value K_83004 = c[0]; Value i_83005 = c[1]; Value T5_83006 = c[2]; 
Value P15_83007 = ({ const Value t184649[] = {K_83004, T5_83006}; call(G.at7_3349, undefined, t184649, uint32_t(2)); }); Value f3_83008 = ({ const Value t184650[] = {K_83004}; call(G.near6_2510, undefined, t184650, uint32_t(1)); }); Value s2_83009 = get(i_83005, NM(137), SITE(122088));
(void)({ const Value t184651 = P15_83007; ({ const Value t184652[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t184653[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_83008, undefined, t184653, uint32_t(1)); })}; invoke(t184651, NM(113), SITE(122089), t184652, uint32_t(5)); }); });
(void)({ const Value t184654 = P15_83007; ({ const Value t184655[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t184656[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_83008, undefined, t184656, uint32_t(1)); })}; invoke(t184654, NM(275), SITE(122090), t184655, uint32_t(2)); }); });
(void)({ const Value t184657 = P15_83007; ({ const Value t184658[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t184659[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_83008, undefined, t184659, uint32_t(1)); })}; invoke(t184657, NM(113), SITE(122091), t184658, uint32_t(5)); }); });
(void)({ const Value t184660 = P15_83007; ({ const Value t184661[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t184662[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_83008, undefined, t184662, uint32_t(1)); })}; invoke(t184660, NM(113), SITE(122092), t184661, uint32_t(5)); }); });
(void)({ const Value t184663 = P15_83007; ({ const Value t184664[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t184665[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_83008, undefined, t184665, uint32_t(1)); })}; invoke(t184663, NM(113), SITE(122093), t184664, uint32_t(5)); }); });
(void)({ const Value t184666 = P15_83007; ({ const Value t184667[] = {TX(8768), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t184668[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_83008, undefined, t184668, uint32_t(1)); })}; invoke(t184666, NM(39), SITE(122094), t184667, uint32_t(5)); }); });
if (truthy(({ const Value t184674 = ({ const Value t184669 = G.WHEN_3235; ({ const Value t184670[] = {({ const Value t184671[] = {K_83004}; call(G.dayOf2_3230, undefined, t184671, uint32_t(1)); })}; invoke(t184669, NM(1690), SITE(122095), t184670, uint32_t(1)); }); }); truthy(t184674) ? t184674 : Value((less(({ const Value t184672[] = {K_83004}; call(G.dayOf2_3230, undefined, t184672, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t184673[] = {K_83004}; call(G.dayOf2_3230, undefined, t184673, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t184675[] = {K_83004, P15_83007, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_83009}; call(G.steam_3291, undefined, t184675, uint32_t(8)); });
}
(void)({ const Value t184676[] = {K_83004, add(get(i_83005, NM(78), SITE(122096)), Value(11.0)), Value((num(get(i_83005, NM(139), SITE(122097))) - 3.0)), TX(2417), Value((-1.0)), s2_83009}; call(G.park3_3352, undefined, t184676, uint32_t(6)); });
(void)({ const Value t184677[] = {K_83004, P15_83007, listed({listed({Value(17.0), Value(6.0), TX(2427)}), listed({Value((-17.0)), Value(8.0), TX(1701)})}), s2_83009}; call(G.trees_3354, undefined, t184677, uint32_t(4)); });
return undefined;
}
// runs2 101713
Value w13716(const Call& c) { (void)c;     Value K_83403 = c[0]; Value S37_83404 = c[1]; Value ok2_83405 = c[2]; 
Value l_83406 = Value(array());
Value a2_83407 = null;
{ Value X_83408 = Value((std::floor(((num(get(K_83403, NM(148), SITE(122724))) - 30.0) / num(S37_83404))) * num(S37_83404)));
for (; ({ Value t185882 = X_83408; less(t185882, add(add(get(K_83403, NM(149), SITE(122725)), Value(30.0)), S37_83404), 2); }); (void)(X_83408 = add(X_83408, S37_83404))) {
{
Value q2_83409 = ({ const bool t185886 = ({ Value t185883 = X_83408; less(t185883, add(get(K_83403, NM(149), SITE(122726)), Value(30.0)), 2); }); !t185886 ? Value(t185886) : ({ const Value t185884[] = {({ Value t185885 = X_83408; add(t185885, Value((num(S37_83404) / 2.0))); })}; call(ok2_83405, undefined, t185884, uint32_t(1)); }); });
if (truthy(({ const Value t185887 = q2_83409; !truthy(t185887) ? t185887 : Value(equal(a2_83407, null)); }))) {
(void)(a2_83407 = X_83408);
}
if ((!truthy(q2_83409) && !equal(a2_83407, null))) {
{
(void)({ const Value t185888 = l_83406; ({ const Value t185889[] = {listed({a2_83407, X_83408})}; invoke(t185888, NM(2), SITE(122727), t185889, uint32_t(1)); }); });
(void)(a2_83407 = null);
}
}
}
} }
return l_83406;
}
// roadwork 102126
Value w13761(const Call& c) { Globals& G = *now_; (void)c;     Value K_83643 = c[0]; Value q2_83644 = c[1]; Value T5_83645 = c[2]; 
Value P15_83646 = ({ const Value t186467[] = {K_83643, T5_83645}; call(G.at8_3388, undefined, t186467, uint32_t(2)); }); Value f3_83647 = ({ const Value t186468[] = {K_83643}; call(G.near6_2510, undefined, t186468, uint32_t(1)); }); const Value t186469 = K_83643; needObject(t186469); Value L3_83648 = get(t186469, NM(192), SITE(123050)); double on13_83649 = double(i32(std::floor((num(get(K_83643, NM(154), SITE(123051))) * 1.3))) & i32(1.0));
(void)({ const Value t186470 = T5_83645; ({ const Value t186471[] = {get(T5_83645, NM(7), SITE(123052)), get(T5_83645, NM(8), SITE(123053)), Value(2.4)}; invoke(t186470, NM(341), SITE(123054), t186471, uint32_t(3)); }); });
{ double e_83652 = 0.0;
for (; (e_83652 < 6.0); (e_83652 = (e_83652 + 1.0))) {
{
double a2_83653 = ((-3.4) + (e_83652 * 1.3));
(void)({ const Value t186473 = P15_83646; ({ const Value t186474[] = {listed({listed({Value((a2_83653 - 0.2)), Value(0.0)}), listed({Value((a2_83653 - 0.05)), Value(0.68)}), listed({Value((a2_83653 + 0.05)), Value(0.68)}), listed({Value((a2_83653 + 0.2)), Value(0.0)})}), ({ const Value t186475[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_83647, undefined, t186475, uint32_t(1)); })}; invoke(t186473, NM(275), SITE(123055), t186474, uint32_t(2)); }); });
(void)({ const Value t186476 = P15_83646; ({ const Value t186477[] = {Value((a2_83653 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t186478[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83647, undefined, t186478, uint32_t(1)); }), Value(false)}; invoke(t186476, NM(113), SITE(123056), t186477, uint32_t(6)); }); });
if (truthy(({ const bool t186480 = less(({ const Value t186479[] = {K_83643}; call(G.eve3_3242, undefined, t186479, uint32_t(1)); }), Value(0.1), 1); !t186480 ? Value(t186480) : Value(double(i32((e_83652 + on13_83649)) & i32(1.0))); }))) {
{
(void)({ const Value t186481 = P15_83646; ({ const Value t186482[] = {Value(a2_83653), Value(0.76), Value(0.06), ({ const Value t186483 = K_83643; ({ const Value t186484[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t186483, NM(263), SITE(123057), t186484, uint32_t(1)); }); }), Value(false)}; invoke(t186481, NM(262), SITE(123058), t186482, uint32_t(5)); }); });
(void)({ const Value t186485[] = {K_83643, ({ const Value t186486 = P15_83646; ({ const Value t186487[] = {Value(a2_83653)}; invoke(t186486, NM(114), SITE(123059), t186487, uint32_t(1)); }); }), ({ const Value t186488 = P15_83646; ({ const Value t186489[] = {Value(0.76)}; invoke(t186488, NM(271), SITE(123060), t186489, uint32_t(1)); }); }), Value((0.8 * num(get(P15_83646, NM(265), SITE(123061))))), G.RED16_3226, Value((0.5 * num(({ const Value t186490[] = {K_83643}; call(G.eve3_3242, undefined, t186490, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t186485, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t186491 = P15_83646; ({ const Value t186492[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t186493[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83647, undefined, t186493, uint32_t(1)); })}; invoke(t186491, NM(113), SITE(123062), t186492, uint32_t(5)); }); });
(void)({ const Value t186494 = P15_83646; ({ const Value t186495[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t186496[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_83647, undefined, t186496, uint32_t(1)); }), Value(false)}; invoke(t186494, NM(113), SITE(123063), t186495, uint32_t(6)); }); });
(void)({ const Value t186497 = P15_83646; ({ const Value t186498[] = {TX(8819), Value(0.0), Value(0.64), Value(0.42), ({ const Value t186499[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83647, undefined, t186499, uint32_t(1)); })}; invoke(t186497, NM(39), SITE(123064), t186498, uint32_t(5)); }); });
(void)({ const Value t186500 = P15_83646; ({ const Value t186501[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t186502[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_83647, undefined, t186502, uint32_t(1)); }), Value(1.0)}; invoke(t186500, NM(276), SITE(123065), t186501, uint32_t(3)); }); });
double w_83650 = std::sin((num(get(K_83643, NM(154), SITE(123066))) * 2.6)); Value Q6_83651 = ({ const Value t186503[] = {K_83643, ({ Value t186504 = get(T5_83645, NM(7), SITE(123067)); add(t186504, Value((4.2 * num(get(T5_83645, NM(265), SITE(123068)))))); }), get(T5_83645, NM(8), SITE(123069)), get(T5_83645, NM(265), SITE(123070)), get(T5_83645, NM(269), SITE(123071))}; call(G.pen6_3233, undefined, t186503, uint32_t(5)); });
(void)({ const Value t186505 = K_83643; ({ const Value t186506[] = {add(get(q2_83644, NM(78), SITE(123072)), Value(4.2)), get(q2_83644, NM(139), SITE(123073)), ({ Obj* t186507 = object(7); copyInto(t186507, ({ const Value t186508 = K_83643; ({ const Value t186509[] = {get(q2_83644, NM(141), SITE(123074))}; invoke(t186508, NM(379), SITE(123075), t186509, uint32_t(1)); }); })); t186507->put(NM(92), TX(8820)); t186507->put(NM(98), TX(8820)); t186507->put(NM(104), Value(4.0)); t186507->put(NM(105), TX(6598)); t186507->put(NM(145), Value((-1.0))); t186507->put(NM(144), TX(107)); Value{t186507}; })}; invoke(t186505, NM(157), SITE(123076), t186506, uint32_t(3)); }); });
(void)({ const Value t186510 = Q6_83651; ({ const Value t186511[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t186512[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_83647, undefined, t186512, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_83646, NM(265), SITE(123077))))))}; invoke(t186510, NM(276), SITE(123078), t186511, uint32_t(3)); }); });
(void)({ const Value t186513 = Q6_83651; ({ const Value t186514[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_83650 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_83650 * 0.7)))))})})}), ({ const Value t186515 = K_83643; ({ const Value t186516[] = {({ const Value t186517 = K_83643; ({ const Value t186518[] = {({ const Value t186519 = L3_83648; ({ const Value t186520[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t186519, NM(297), SITE(123079), t186520, uint32_t(1)); }); }), G.RED16_3226, ({ const Value t186521[] = {K_83643}; call(G.eve3_3242, undefined, t186521, uint32_t(1)); })}; invoke(t186517, NM(264), SITE(123080), t186518, uint32_t(3)); }); })}; invoke(t186515, NM(263), SITE(123081), t186516, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_83646, NM(265), SITE(123082))))))}; invoke(t186513, NM(276), SITE(123083), t186514, uint32_t(3)); }); });
if (less(({ const Value t186522 = T5_83645; ({ const Value t186523[] = {Value(2.0)}; invoke(t186522, NM(158), SITE(123084), t186523, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_83654 = (-7.6);
(void)({ const Value t186524 = P15_83646; ({ const Value t186525[] = {Value(a2_83654), Value(0.3), Value(2.4), Value(0.9), ({ const Value t186526[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83647, undefined, t186526, uint32_t(1)); })}; invoke(t186524, NM(113), SITE(123085), t186525, uint32_t(5)); }); });
(void)({ const Value t186527 = P15_83646; ({ const Value t186528[] = {Value((a2_83654 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t186529[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83647, undefined, t186529, uint32_t(1)); })}; invoke(t186527, NM(113), SITE(123086), t186528, uint32_t(5)); }); });
(void)({ const Value t186530 = P15_83646; ({ const Value t186531[] = {Value((a2_83654 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t186532[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_83647, undefined, t186532, uint32_t(1)); }), Value(false)}; invoke(t186530, NM(113), SITE(123087), t186531, uint32_t(6)); }); });
(void)({ const Value t186533 = P15_83646; ({ const Value t186534[] = {Value((a2_83654 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t186535[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83647, undefined, t186535, uint32_t(1)); })}; invoke(t186533, NM(113), SITE(123088), t186534, uint32_t(5)); }); });
(void)({ const Value t186536 = P15_83646; ({ const Value t186537[] = {({ const Value t186538 = listed({listed({Value((a2_83654 + 1.6)), Value(1.4)}), listed({Value((a2_83654 + 2.6)), Value(3.2), Value((a2_83654 + 3.4)), Value(2.6)}), listed({Value((a2_83654 + 4.0)), Value(1.4)}), listed({Value((a2_83654 + 3.8)), Value(1.3)}), listed({Value((a2_83654 + 3.2)), Value(2.3), Value((a2_83654 + 2.6)), Value(2.6)}), listed({Value((a2_83654 + 1.9)), Value(1.2)})}); ({ const Value t186539[] = {Value(function(w13762, "", 1, {}, 2))}; invoke(t186538, NM(16), SITE(123089), t186539, uint32_t(1)); }); }), ({ const Value t186540[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83647, undefined, t186540, uint32_t(1)); })}; invoke(t186536, NM(513), SITE(123090), t186537, uint32_t(2)); }); });
(void)({ const Value t186541 = P15_83646; ({ const Value t186542[] = {listed({listed({Value((a2_83654 + 3.6)), Value(1.5)}), listed({Value((a2_83654 + 4.3)), Value(1.4)}), listed({Value((a2_83654 + 4.1)), Value(0.7)}), listed({Value((a2_83654 + 3.5)), Value(0.9)})}), ({ const Value t186543[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_83647, undefined, t186543, uint32_t(1)); })}; invoke(t186541, NM(275), SITE(123091), t186542, uint32_t(2)); }); });
}
}
return undefined;
}
// pilgrims 102305
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value K_83766 = c[0]; Value q2_83767 = c[1]; Value T5_83768 = c[2]; 
(void)({ const Value t186878[] = {K_83766, q2_83767, T5_83768, Value((2.0 + double(i32((num(({ const Value t186879 = T5_83768; ({ const Value t186880[] = {Value(3.0)}; invoke(t186879, NM(158), SITE(123291), t186880, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w13776, "", 4, {K_83766, q2_83767, T5_83768}, 2))}; call(G.walkers3_3392, undefined, t186878, uint32_t(7)); });
return undefined;
}
// species 103642
Value w13911(const Call& c) { (void)c;     Value r_84490 = c[0]; 
return (less(r_84490, Value(0.74), 0) ? listed({TX(2401), Value(15.0), Value(29.0)}) : (less(r_84490, Value(0.86), 0) ? listed({TX(8728), Value(8.0), Value(14.0)}) : (less(r_84490, Value(0.94), 0) ? listed({TX(2365), Value(5.0), Value(9.0)}) : listed({TX(8729), Value(9.0), Value(14.0)}))));
}
// arc2 106736
Value f14138(double r_85572, Value g_85573, double j_85574, double high4_85575, Value o_85510, Value R5_85569) { 
double t_85576 = ((M_PI * j_85574) / 6.0);
return listed({add(o_85510, Value(((num(R5_85569) * r_85572) * std::cos(t_85576)))), Value(((num(g_85573) - 2.0) + (((high4_85575 + 2.0) * r_85572) * std::sin(t_85576))))});
}
// draw 106774
Value w14144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85603 = c[0]; Value K_85604 = c[1]; Value s2_85605 = c[2]; Value time_85606 = c[3]; 
Value M7_85607 = construct(global(NM(423), SITE(125447)), nullptr, uint32_t(0));
for (Walk t190454(({ const Value t190455 = get(get(A3_85603, NM(1731), SITE(125448)), NM(218), SITE(125449)); invoke(t190455, NM(1333), SITE(125450), nullptr, uint32_t(0)); })); t190454.next();) { Value q2_85611 = t190454.now();
for (Walk t190456(get(q2_85611, NM(467), SITE(125451))); t190456.next();) { Value i_85612 = t190456.now();
if (truthy(({ Value t190458; t190458 = ({ const Value t190460 = ({ const Value t190459 = i_85612; if (t190459.none()) goto L190457; get(t190459, NM(942), SITE(125452)); }); if (t190460.none()) goto L190457; get(t190460, NM(535), SITE(125453)); }); L190457: t190458; }))) {
{
Value e_85613 = ({ const Value t190461 = M7_85607; ({ const Value t190462[] = {get(get(i_85612, NM(942), SITE(125454)), NM(78), SITE(125455))}; invoke(t190461, NM(197), SITE(125456), t190462, uint32_t(1)); }); });
if (!truthy(e_85613)) {
(void)({ const Value t190463 = M7_85607; ({ const Value t190464[] = {get(get(i_85612, NM(942), SITE(125457)), NM(78), SITE(125458)), (e_85613 = made(SHAPE(2005), {get(i_85612, NM(942), SITE(125459)), construct(global(NM(423), SITE(125460)), nullptr, uint32_t(0)), construct(global(NM(423), SITE(125461)), nullptr, uint32_t(0))}))}; invoke(t190463, NM(200), SITE(125462), t190464, uint32_t(2)); }); });
}
(void)({ const Value t190465 = get(e_85613, NM(203), SITE(125463)); ({ const Value t190466[] = {get(q2_85611, NM(164), SITE(125464)), get(get(i_85612, NM(942), SITE(125465)), NM(203), SITE(125466))}; invoke(t190465, NM(200), SITE(125467), t190466, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_85612, NM(942), SITE(125468)), NM(421), SITE(125469)), SITE(125470)))) {
(void)({ const Value t190467 = get(e_85613, NM(143), SITE(125471)); ({ const Value t190468[] = {get(q2_85611, NM(164), SITE(125472)), get(get(i_85612, NM(942), SITE(125473)), NM(421), SITE(125474))}; invoke(t190467, NM(200), SITE(125475), t190468, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_85607, NM(198), SITE(125476)))) {
return Value(0.0);
}
Value L3_85608 = get(self, NM(192), SITE(125477)); Value T5_85609 = get(A3_85603, NM(1471), SITE(125478)); Value E2_85610 = get(A3_85603, NM(954), SITE(125479));
(void)({ const double t190469 = 0.0; set(L3_85608, NM(146), Value(t190469), SITE(125480)); t190469; });
(void)({ const Value t190471 = ({ Arr* t190470 = array(1); spread(t190470, E2_85610); Value{t190470}; }); set(self, NM(954), t190471, SITE(125481)); t190471; });
(void)({ const Value t190472 = Value(array()); set(self, NM(288), t190472, SITE(125482)); t190472; });
(void)({ const Value t190474 = ({ const Value t190473[] = {get(get(K_85604, NM(192), SITE(125483)), NM(224), SITE(125484)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t190473, uint32_t(3)); }); set(self, NM(224), t190474, SITE(125485)); t190474; });
for (Walk t190475(({ const Value t190477 = M7_85607; invoke(t190477, NM(1333), SITE(125488), nullptr, uint32_t(0)); })); t190475.next();) { const Value t190476 = t190475.now(); needObject(t190476); Value l_85614 = get(t190476, NM(204), SITE(125486)); Value h4_85615 = get(t190476, NM(203), SITE(125487));
{
if (truthy(get(l_85614, NM(1842), SITE(125489)))) {
{
(void)({ const Value t190478 = self; ({ const Value t190479[] = {l_85614, ({ const Value t190480 = M7_85607; ({ const Value t190481[] = {get(l_85614, NM(78), SITE(125490))}; invoke(t190480, NM(197), SITE(125491), t190481, uint32_t(1)); }); }), T5_85609, E2_85610, s2_85605, time_85606}; invoke(t190478, NM(1842), SITE(125492), t190479, uint32_t(6)); }); });
continue;
}
}
Value t_85616 = f66(l_85614, time_85606);
if (!truthy(t_85616)) {
continue;
}
Value r_85617 = Value(function(w14145, "r", 1, {l_85614}, 2)); double len2_85618 = (num(get(t_85616, NM(190), SITE(125493))) - 0.8); Value o_85619 = ({ Value t190483 = get(l_85614, NM(421), SITE(125494)); add(t190483, Value((less(get(l_85614, NM(326), SITE(125497)), Value(4.0), 1) ? (({ Value t190482 = get(t_85616, NM(145), SITE(125495)); (num(t190482) * num(get(l_85614, NM(326), SITE(125496)))); }) * 0.46) : 0.0))); }); double end_85620 = (num(get(l_85614, NM(371), SITE(125498))) - 6.0);
{ double j_85631 = 0.0;
for (; ({ double t190485 = j_85631; less(Value(t190485), get(t_85616, NM(146), SITE(125499)), 0); }); (j_85631 = (j_85631 + 1.0))) {
{
double X_85632 = ({ Value t190488 = get(t_85616, NM(7), SITE(125500)); (num(t190488) - ({ double t190487 = ({ Value t190486 = get(t_85616, NM(145), SITE(125501)); (num(t190486) * (j_85631 + 0.5)); }); (t190487 * num(get(t_85616, NM(190), SITE(125502)))); })); });
if ((((X_85632 < (num(s2_85605) - 160.0)) || less(Value(X_85632), add(s2_85605, Value(2500.0)), 1)) || (std::fabs((X_85632 - num(get(l_85614, NM(78), SITE(125503))))) > end_85620))) {
continue;
}
Value f3_85633 = f14146((X_85632 + ((num(get(t_85616, NM(145), SITE(125504))) * len2_85618) / 2.0)), h4_85615, l_85614, end_85620, T5_85609, o_85619, E2_85610); Value b_85634 = f14146((X_85632 - ((num(get(t_85616, NM(145), SITE(125505))) * len2_85618) / 2.0)), h4_85615, l_85614, end_85620, T5_85609, o_85619, E2_85610);
if ((!truthy(f3_85633) || !truthy(b_85634))) {
continue;
}
(void)({ const Value t190489 = self; ({ const Value t190490[] = {get(l_85614, NM(116), SITE(125506)), Value(j_85631), get(t_85616, NM(146), SITE(125507)), f3_85633, b_85634, r_85617, Value((X_85632 - num(s2_85605))), get(l_85614, NM(137), SITE(125508))}; invoke(t190489, NM(2744), SITE(125509), t190490, uint32_t(8)); }); });
}
} }
}
}
return get(L3_85608, NM(146), SITE(125510));
}
// wall 107837
Value w14186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85834 = c[0]; Value X12_85835 = c[1]; Value y02_85836 = c[2]; Value y12_85837 = c[3]; Value d_85838 = c[4]; Value c2_85839 = c[5]; Value k_85840 = c[6]; 
(void)({ const Value t190708 = self; ({ const Value t190709[] = {listed({listed({X02_85834, y02_85836, d_85838}), listed({X12_85835, y02_85836, d_85838}), listed({X12_85835, y12_85837, d_85838}), listed({X02_85834, y12_85837, d_85838})}), c2_85839, k_85840}; invoke(t190708, NM(801), SITE(125633), t190709, uint32_t(3)); }); });
return undefined;
}
// tree 108177
Value w14230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86152 = c[0]; Value d_86153 = c[1]; Value h4_86154 = c[2]; Value t191245 = c[3]; if (t191245.undef()) t191245 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_86155 = t191245; 
(void)({ const Value t191246 = self; ({ const Value t191247[] = {X_86152, d_86153}; invoke(t191246, NM(54), SITE(125906), t191247, uint32_t(2)); }); });
(void)({ const Value t191248 = self; ({ const Value t191249[] = {Value((num(X_86152) - 0.22)), add(X_86152, Value(0.22)), Value((num(d_86153) - 0.2)), add(d_86153, Value(0.2)), Value(0.0), Value((num(h4_86154) * 0.5)), get(G.C2_3670, NM(230), SITE(125907))}; invoke(t191248, NM(113), SITE(125908), t191249, uint32_t(7)); }); });
{ double i_86156 = 0.0;
for (; (i_86156 < 6.0); (i_86156 = (i_86156 + 1.0))) {
{
Value a2_86157 = ({ double t191252 = (((i_86156 / 6.0) * M_PI) * 2.0); add(Value(t191252), ({ const Value t191251 = self; invoke(t191251, NM(158), SITE(125909), nullptr, uint32_t(0)); })); }); double q2_86158 = ((i_86156 == 5.0) ? 0.0 : (0.22 * num(h4_86154))); Value x_86159 = add(X_86152, Value((std::cos(num(a2_86157)) * q2_86158))); double r_86160 = (num(h4_86154) * (0.21 + (0.07 * num(({ const Value t191253 = self; invoke(t191253, NM(158), SITE(125910), nullptr, uint32_t(0)); })))));
(void)({ const Value t191254 = self; ({ const Value t191255[] = {x_86159, Value(({ double t191257 = (num(h4_86154) * (0.62 + (0.16 * num(({ const Value t191256 = self; invoke(t191256, NM(158), SITE(125911), nullptr, uint32_t(0)); }))))); (t191257 + ((i_86156 == 5.0) ? (num(h4_86154) * 0.1) : 0.0)); })), add(d_86153, Value(((std::sin(num(a2_86157)) * q2_86158) * 0.7))), Value(r_86160), ({ const Value t191258[] = {c2_86155, Value((0.78 + (0.3 * num(({ const Value t191259 = self; invoke(t191259, NM(158), SITE(125912), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191258, uint32_t(2)); })}; invoke(t191254, NM(864), SITE(125913), t191255, uint32_t(5)); }); });
}
} }
return undefined;
}
// P15 108284
Value f14236(double t_86234, double q2_86235, Value y_86236, Value X_86221, Value d_86222) { 
return listed({add(X_86221, Value((std::cos(t_86234) * q2_86235))), y_86236, add(d_86222, Value((std::sin(t_86234) * q2_86235)))});
}
// tyres 108638
Value w14273(const Call& c) { (void)c;   const Value lime_86457 = c.fn->held_()[0]; const Value K_86453 = c.fn->held_()[1]; const Value a2_86454 = c.fn->held_()[2]; const Value b_86455 = c.fn->held_()[3]; const Value g_86456 = c.fn->held_()[4]; const Value S37_86459 = c.fn->held_()[5];  Value A3_86505 = c[0]; Value B13_86506 = c[1]; 
return f14266(A3_86505, B13_86506, 0.74, Value(function(w14274, "", 3, {lime_86457, K_86453}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// bricks 108690
Value w14283(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value a2_86454 = c.fn->held_()[1]; const Value b_86455 = c.fn->held_()[2]; const Value g_86456 = c.fn->held_()[3]; const Value S37_86459 = c.fn->held_()[4];  Value A3_86553 = c[0]; Value B13_86554 = c[1]; 
return f14266(A3_86553, B13_86554, 1.5, Value(function(w14284, "", 3, {K_86453}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// function 108690
Value w14284(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86453 = c.fn->held_()[0];  Value X_86555 = c[0]; Value i_86556 = c[1]; Value h4_86557 = c[2]; 
double top3_86558 = ({ double t192070 = (0.35 + (0.5 * std::fabs(std::sin((num(X_86555) * 0.9))))); (t192070 + (0.1 * num(({ const Value t192069[] = {Value(1.0)}; call(h4_86557, undefined, t192069, uint32_t(1)); })))); }); Value c2_86559 = ({ const Value t192071[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_86557, undefined, nullptr, uint32_t(0))))))}; call(G.dim8_3669, undefined, t192071, uint32_t(2)); });
(void)f14268(X_86555, add(X_86555, Value(1.5)), 0.1, 0.5, 0.0, top3_86558, c2_86559, Value(1.0), K_86453);
{ double y_86560 = 0.15;
for (; (y_86560 < (top3_86558 - 0.04)); (void)(y_86560 = (y_86560 + 0.16))) {
(void)({ const Value t192073 = K_86453; ({ const Value t192074[] = {X_86555, add(X_86555, Value(1.5)), Value(y_86560), Value((y_86560 + 0.02)), Value(0.085), ({ const Value t192075[] = {c2_86559, Value(0.7)}; call(G.dim8_3669, undefined, t192075, uint32_t(2)); })}; invoke(t192073, NM(367), SITE(126247), t192074, uint32_t(6)); }); });
} }
{ double e_86561 = 0.0;
for (; (e_86561 < 3.0); (e_86561 = (e_86561 + 1.0))) {
(void)({ const Value t192077 = K_86453; ({ const Value t192078[] = {({ Value t192079 = add(X_86555, Value(0.15)); add(t192079, Value((e_86561 * 0.5))); }), ({ Value t192080 = add(X_86555, Value(0.17)); add(t192080, Value((e_86561 * 0.5))); }), Value(0.0), Value(top3_86558), Value(0.085), ({ const Value t192081[] = {c2_86559, Value(0.74)}; call(G.dim8_3669, undefined, t192081, uint32_t(2)); })}; invoke(t192077, NM(367), SITE(126248), t192078, uint32_t(6)); }); });
} }
if (less(({ const Value t192082[] = {Value(2.0)}; call(h4_86557, undefined, t192082, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_86562 = 0.0;
for (; (e_86562 < 3.0); (e_86562 = (e_86562 + 1.0))) {
(void)({ const Value t192084 = K_86453; ({ const Value t192085[] = {({ Value t192086 = add(X_86555, Value(0.2)); add(t192086, Value((e_86562 * 0.3))); }), ({ Value t192087 = add(X_86555, Value(0.42)); add(t192087, Value((e_86562 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_86562))), ({ const Value t192088[] = {c2_86559, Value(1.1)}; call(G.dim8_3669, undefined, t192088, uint32_t(2)); })}; invoke(t192084, NM(113), SITE(126249), t192085, uint32_t(7)); }); });
} }
}
return undefined;
}
// seamOn 110005
Value w14349(const Call& c) { (void)c;     Value f3_86916 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_86916)))));
}
// box 110389
Value w14370(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_86980 = c.fn->held_()[0]; const Value a2_86983 = c.fn->held_()[1]; const Value sc_86979 = c.fn->held_()[2]; const Value out10_86982 = c.fn->held_()[3]; const Value at15_86981 = c.fn->held_()[4];  Value s0_87005 = c[0]; Value s1_87006 = c[1]; Value o0_87007 = c[2]; Value o1_87008 = c[3]; Value y02_87009 = c[4]; Value y12_87010 = c[5]; Value c2_87011 = c[6]; Value t193557 = c[7]; if (t193557.undef()) t193557 = Value(3.0); Value k_87012 = t193557; Value t193558 = c[8]; if (t193558.undef()) t193558 = Value(0.0); Value lamps3_87013 = t193558; 
(void)({ const Value t193559 = L3_86980; ({ const Value t193560[] = {f14366(s0_87005, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14368(c2_87011, 0.86, k_87012), k_87012}; invoke(t193559, NM(1663), SITE(127059), t193560, uint32_t(6)); }); });
(void)({ const Value t193561 = L3_86980; ({ const Value t193562[] = {f14366(s1_87006, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14368(c2_87011, 0.7, k_87012), k_87012}; invoke(t193561, NM(1663), SITE(127060), t193562, uint32_t(6)); }); });
(void)({ const Value t193563 = L3_86980; ({ const Value t193564[] = {f14366(s1_87006, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14368(c2_87011, 0.76, k_87012), k_87012}; invoke(t193563, NM(1663), SITE(127061), t193564, uint32_t(6)); }); });
if (less(y12_87010, Value(0.5), 1)) {
(void)({ const Value t193565 = L3_86980; ({ const Value t193566[] = {f14366(s0_87005, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14368(c2_87011, 0.92, k_87012), k_87012}; invoke(t193565, NM(1663), SITE(127062), t193566, uint32_t(6)); }); });
}
(void)({ const Value t193567 = L3_86980; ({ const Value t193568[] = {f14366(s0_87005, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14368(c2_87011, 1.05, k_87012), k_87012}; invoke(t193567, NM(1663), SITE(127063), t193568, uint32_t(6)); }); });
if (truthy(({ const bool t193569 = less(y02_87009, Value(1.0), 1); !t193569 ? Value(t193569) : lamps3_87013; }))) {
{
double x_87014 = ((num(s1_87006) - num(s0_87005)) / 2.0);
(void)({ const Value t193570[] = {made(SHAPE(2032), {a2_86983}), L3_86980, add(s0_87005, Value(x_87014)), listed({listed({Value(x_87014), o0_87007}), listed({Value(x_87014), o1_87008}), listed({Value((-x_87014)), o1_87008}), listed({Value((-x_87014)), o0_87007})}), Value(function(w14371, "", 0, {y02_87009}, 2)), c2_87011, listed({Value((-x_87014)), Value(x_87014), o0_87007, o1_87008}), lamps3_87013}; call(G.soffit_3573, undefined, t193570, uint32_t(8)); });
}
} else {
if (less(y02_87009, Value(1.0), 1)) {
(void)({ const Value t193571 = L3_86980; ({ const Value t193572[] = {f14366(s1_87006, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14368(c2_87011, (equal(k_87012, Value(3.0)) ? 0.95 : 0.55), k_87012), (equal(k_87012, Value(3.0)) ? Value(G.CEIL_3572) : k_87012)}; invoke(t193571, NM(1663), SITE(127064), t193572, uint32_t(6)); }); });
}
}
return undefined;
}
// kit 110969
Value w14416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87226 = c[0]; 
Box* k_87227 = box(null);
{ try {
(void)({ const Value t193999 = get(self, NM(152), SITE(127381)); ({ const Value t194000[] = {s2_87226, Value(function(w14417, "", 1, {Value(reinterpret_cast<uint64_t>(k_87227), 0)}, 2))}; invoke(t193999, NM(1840), SITE(127382), t194000, uint32_t(2)); }); });
}
 catch (Thrown& t193998) { (void)t193998; 
} }
return k_87227->v;
}
// W9 111137
Value f14447(Value f3_87354, Value v_87355, Value S03_87335) { 
return listed({Value((num(({ double t194231 = Jmod(num(S03_87335), 4000.0); add(Value(t194231), get(f3_87354, NM(78), SITE(127614))); })) - num(S03_87335))), v_87355});
}
Value w14447(const Call& c) { (void)c; const Value S03_87335 = c.fn->held_()[0]; return Value(f14447(c[0], c[1], S03_87335)); }
// function 111249
Value w14482(const Call& c) { (void)c;     Value f3_87495 = c[0]; 
return add(get(f3_87495, NM(1714), SITE(127714)), Value(0.8));
}
// function 111325
Value w14497(const Call& c) { (void)c;   const Value lats_87571 = c.fn->held_()[0]; const Value R5_87580 = c.fn->held_()[1]; const Value l_87569 = c.fn->held_()[2]; const Value h4_87553 = c.fn->held_()[3]; const Value side7_87579 = c.fn->held_()[4]; const Value base10_87567 = c.fn->held_()[5];  Value s2_87584 = c[0]; Value i_87585 = c[1]; 
return ({ const Value t194709 = lats_87571; ({ const Value t194710[] = {Value(function(w14498, "", 2, {R5_87580, i_87585, lats_87571, l_87569, h4_87553, s2_87584, side7_87579, base10_87567}, 2))}; invoke(t194709, NM(16), SITE(127809), t194710, uint32_t(1)); }); });
}
// wr 111334
Value f14499(Value e_87612, double o3_87613, Value r_87614, Value W9_87565) { 
Value v_87615 = ({ const Value t194727[] = {e_87612, Value(o3_87613)}; call(W9_87565, undefined, t194727, uint32_t(2)); });
return listed({({ Value t194728 = element(v_87615, 0.0); add(t194728, Value((num(r_87614) * 0.55))); }), ({ Value t194729 = element(v_87615, 1.0); add(t194729, Value((num(r_87614) * 0.5))); })});
}
// function 111423
Value w14515(const Call& c) { (void)c;     Value f3_87735 = c[0]; 
return get(f3_87735, NM(1714), SITE(127868));
}
// function 111865
Value w14645(const Call& c) { (void)c;   Box* d_88368 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_88369 = c[0]; 
(void)(d_88368->v = get(get(K_88369, NM(192), SITE(128371)), NM(224), SITE(128372)));
return Value(1.0);
}
// function 113330
Value w14743(const Call& c) { (void)c;     Value s2_88811 = c[0]; 
return Value((less(get(s2_88811, NM(4), SITE(129079)), Value(1.6), 1) && less(get(s2_88811, NM(203), SITE(129080)), Value(1.4), 1)));
}
// function 116284
Value w14920(const Call& c) { (void)c;   const double d2_89559 = num(c.fn->held_()[0]);  Value v_89563 = c[0]; 
return Value((num(v_89563) * d2_89559));
}
// rills 116812
Value w15022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90014 = c[0]; Value at15_90015 = c[1]; Value P15_90016 = c[2]; Value S03_90017 = c[3]; Value len2_90018 = c[4]; 
Value W9_90019 = get(get(self, NM(79), SITE(131253)), NM(360), SITE(131254));
for (Walk t198994(({ const Value t198995 = W9_90019; ({ const Value t198996[] = {S03_90017, add(S03_90017, len2_90018)}; invoke(t198995, NM(75), SITE(131255), t198996, uint32_t(2)); }); })); t198994.next();) { Value b_90020 = t198994.now();
{
if ((!truthy(get(get(b_90020, NM(164), SITE(131256)), NM(362), SITE(131257))) || less(get(b_90020, NM(192), SITE(131258)), Value(1.0), 0))) {
continue;
}
Value was_90021 = null;
{ double i_90022 = 0.0;
for (; ({ double t198998 = i_90022; less(Value(t198998), lengthOf(P15_90016, SITE(131259)), 2); }); (i_90022 = (i_90022 + 1.0))) {
{
Value p_90023 = element(P15_90016, i_90022); Value S37_90024 = ({ const Value t199001 = p_90023; !truthy(t199001) ? t199001 : ({ const Value t198999 = W9_90019; ({ const Value t199000[] = {b_90020, get(p_90023, NM(78), SITE(131260))}; invoke(t198999, NM(373), SITE(131261), t199000, uint32_t(2)); }); }); });
Value now4_90025 = null;
if (truthy(({ const Value t199005 = ({ const Value t199004 = ({ const Value t199002 = S37_90024; !truthy(t199002) ? t199002 : Value(less(element(S37_90024, 0.0), Value(45.0), 1)); }); !truthy(t199004) ? t199004 : Value((({ Value t199003 = element(S37_90024, 1.0); (num(t199003) - num(element(S37_90024, 0.0))); }) < 110.0)); }); !truthy(t199005) ? t199005 : Value(less(element(S37_90024, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_90025 = ({ const Value t199006 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t199007[] = {Value(function(w15023, "", 1, {S37_90024, p_90023, at15_90015, b_90020, S03_90017, self}, 2))}; invoke(t199006, NM(16), SITE(131262), t199007, uint32_t(1)); }); }));
if (truthy(({ const Value t199008 = now4_90025; ({ const Value t199009[] = {Value(function(w15024, "", 1, {b_90020}, 2))}; invoke(t199008, NM(56), SITE(131263), t199009, uint32_t(1)); }); }))) {
(void)(now4_90025 = null);
}
}
}
if (truthy(({ const Value t199010 = was_90021; !truthy(t199010) ? t199010 : now4_90025; }))) {
{ double e_90030 = 0.0;
for (; (e_90030 < 2.0); (e_90030 = (e_90030 + 1.0))) {
{
const Value t199016 = listOf(listed({({ Value t199012 = was_90021; element(t199012, (e_90030 + 1.0)); }), ({ Value t199013 = was_90021; element(t199013, e_90030); }), ({ Value t199014 = now4_90025; element(t199014, e_90030); }), ({ Value t199015 = now4_90025; element(t199015, (e_90030 + 1.0)); })})); Value q2_90031 = element(t199016, 0.0); Value r_90032 = element(t199016, 1.0); Value t_90033 = element(t199016, 2.0); Value v_90034 = element(t199016, 3.0);
(void)({ const Value t199017 = L3_90014; ({ const Value t199018[] = {get(q2_90031, NM(254), SITE(131264)), get(r_90032, NM(254), SITE(131265)), get(t_90033, NM(254), SITE(131266)), get(v_90034, NM(254), SITE(131267)), ({ const Value t199019 = self; ({ const Value t199020[] = {get(p_90023, NM(78), SITE(131268))}; invoke(t199019, NM(3273), SITE(131269), t199020, uint32_t(1)); }); }), Value(1.0), listed({get(q2_90031, NM(78), SITE(131270)), Value((-num(get(q2_90031, NM(139), SITE(131271)))))}), listed({get(r_90032, NM(78), SITE(131272)), Value((-num(get(r_90032, NM(139), SITE(131273)))))}), listed({get(t_90033, NM(78), SITE(131274)), Value((-num(get(t_90033, NM(139), SITE(131275)))))}), listed({get(v_90034, NM(78), SITE(131276)), Value((-num(get(v_90034, NM(139), SITE(131277)))))})}; invoke(t199017, NM(1663), SITE(131278), t199018, uint32_t(10)); }); });
}
} }
}
(void)(was_90021 = now4_90025);
}
} }
}
}
return undefined;
}
// quad2 117731
Value f15165(Value L3_90960, Value a2_90961, Value b_90962, Value y02_90963, Value y12_90964, double ua_90965, double ub_90966, Value c2_90935) { 
double va_90967 = ({ double t200901 = (num(get(c2_90935, NM(258), SITE(133195))) - num(y02_90963)); (t200901 / ({ Value t200900 = get(c2_90935, NM(258), SITE(133196)); (num(t200900) - num(get(c2_90935, NM(257), SITE(133197)))); })); }); double vb_90968 = ({ double t200903 = (num(get(c2_90935, NM(258), SITE(133198))) - num(y12_90964)); (t200903 / ({ Value t200902 = get(c2_90935, NM(258), SITE(133199)); (num(t200902) - num(get(c2_90935, NM(257), SITE(133200)))); })); });
(void)({ const Value t200904 = L3_90960; ({ const Value t200905[] = {element(a2_90961, 0.0), add(element(a2_90961, 2.0), y02_90963), element(a2_90961, 1.0), Value(ua_90965), Value(va_90967), element(b_90962, 0.0), add(element(b_90962, 2.0), y02_90963), element(b_90962, 1.0), Value(ub_90966), Value(va_90967), element(b_90962, 0.0), add(element(b_90962, 2.0), y12_90964), element(b_90962, 1.0), Value(ub_90966), Value(vb_90968), element(a2_90961, 0.0), add(element(a2_90961, 2.0), y02_90963), element(a2_90961, 1.0), Value(ua_90965), Value(va_90967), element(b_90962, 0.0), add(element(b_90962, 2.0), y12_90964), element(b_90962, 1.0), Value(ub_90966), Value(vb_90968), element(a2_90961, 0.0), add(element(a2_90961, 2.0), y12_90964), element(a2_90961, 1.0), Value(ua_90965), Value(vb_90968)}; invoke(t200904, NM(2), SITE(133201), t200905, uint32_t(30)); }); });
return undefined;
}
// function 118346
Value w15219(const Call& c) { (void)c;     Value p2_91331 = c[0]; Value q3_91332 = c[1]; 
return Value(({ Value t201912 = get(p2_91331, NM(146), SITE(134265)); (num(t201912) - num(get(q3_91332, NM(146), SITE(134266)))); }));
}
// path3 118383
Value w15224(const Call& c) { Globals& G = *now_; (void)c;     Value d_91353 = c[0]; 
Value p_91354 = ({ const Value t201921 = G.kept10_4000; ({ const Value t201922[] = {d_91353}; invoke(t201921, NM(197), SITE(134276), t201922, uint32_t(1)); }); });
if (!truthy(p_91354)) {
{
if (less(get(G.kept10_4000, NM(198), SITE(134277)), Value(4000.0), 1)) {
(void)({ const Value t201923 = G.kept10_4000; invoke(t201923, NM(199), SITE(134278), nullptr, uint32_t(0)); });
}
Value a2_91355 = ({ const Value t201924[] = {d_91353}; construct(global(NM(397), SITE(134279)), t201924, uint32_t(1)); }); Value b_91356 = construct(global(NM(397), SITE(134280)), nullptr, uint32_t(0));
(void)({ const Value t201925 = b_91356; ({ const Value t201926[] = {a2_91355, G.M6_3999}; invoke(t201925, NM(2747), SITE(134281), t201926, uint32_t(2)); }); });
Value both_91357 = ({ const Value t201927[] = {a2_91355}; construct(global(NM(397), SITE(134282)), t201927, uint32_t(1)); });
(void)({ const Value t201928 = both_91357; ({ const Value t201929[] = {b_91356}; invoke(t201928, NM(2747), SITE(134283), t201929, uint32_t(1)); }); });
(void)({ const Value t201930 = G.kept10_4000; ({ const Value t201931[] = {d_91353, (p_91354 = listed({a2_91355, both_91357, b_91356}))}; invoke(t201930, NM(200), SITE(134284), t201931, uint32_t(2)); }); });
}
}
return p_91354;
}
// box 118505
Value w15252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91454 = c[0]; 
Value q2_91455 = ({ const Value t202128 = G.boxes2_4002; ({ const Value t202129[] = {d_91454}; invoke(t202128, NM(197), SITE(134427), t202129, uint32_t(1)); }); });
if (({ Value t202130 = q2_91455; !equal(t202130, ({ 0.0; undefined; })); })) {
return q2_91455;
}
double W9_91456 = 170.0; double H6_91457 = 220.0; Value k_91458 = ({ const Value t202136 = ({ Value t202131 = G.probe2_4001; if (!truthy(t202131)) { t202131 = ({ const Value t202132 = Value(function(w15253, "", 1, {Value(W9_91456), Value(H6_91457)}, 2)); ({ const Value t202133[] = {({ const Value t202134 = global(NM(5), SITE(134428)); ({ const Value t202135[] = {TX(19)}; invoke(t202134, NM(41), SITE(134429), t202135, uint32_t(1)); }); })}; call(t202132, undefined, t202133, uint32_t(1)); }); }); G.probe2_4001 = t202131; } t202131; }); set(self, NM(893), t202136, SITE(134430)); t202136; });
(void)({ const Value t202137 = k_91458; ({ const Value t202138[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t202137, NM(568), SITE(134431), t202138, uint32_t(6)); }); });
(void)({ const Value t202139 = k_91458; ({ const Value t202140[] = {Value(0.0), Value(0.0), Value(W9_91456), Value(H6_91457)}; invoke(t202139, NM(1835), SITE(134432), t202140, uint32_t(4)); }); });
(void)({ const Value t202141 = k_91458; ({ const Value t202142[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_91456 / 2.0)), Value(0.0)}; invoke(t202141, NM(568), SITE(134433), t202142, uint32_t(6)); }); });
(void)({ const Value t202143 = TX(291); set(k_91458, NM(27), t202143, SITE(134434)); t202143; });
(void)({ const Value t202144 = k_91458; ({ const Value t202145[] = {element(({ const Value t202146[] = {d_91454}; call(G.path3_4003, undefined, t202146, uint32_t(1)); }), 0.0)}; invoke(t202144, NM(182), SITE(134435), t202145, uint32_t(1)); }); });
Value e_91459 = get(({ const Value t202147 = k_91458; ({ const Value t202148[] = {Value(0.0), Value(0.0), Value(W9_91456), Value(H6_91457)}; invoke(t202147, NM(592), SITE(134436), t202148, uint32_t(4)); }); }), NM(587), SITE(134437));
double x02_91460 = W9_91456; double x12_91461 = (-1.0); double y02_91462 = H6_91457; double y12_91463 = (-1.0);
{ double y_91465 = 0.0;
for (; (y_91465 < H6_91457); (y_91465 = (y_91465 + 1.0))) {
{ double x_91466 = 0.0;
for (; (x_91466 < W9_91456); (x_91466 = (x_91466 + 1.0))) {
if (less(element(e_91459, ((({ double t202151 = (y_91465 * W9_91456); (t202151 + x_91466); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t202152 = x_91466; (t202152 < x02_91460); })) {
(void)(x02_91460 = x_91466);
}
if (({ double t202153 = x_91466; (t202153 > x12_91461); })) {
(void)(x12_91461 = x_91466);
}
if (({ double t202154 = y_91465; (t202154 < y02_91462); })) {
(void)(y02_91462 = y_91465);
}
if (({ double t202155 = y_91465; (t202155 > y12_91463); })) {
(void)(y12_91463 = y_91465);
}
}
}
} }
} }
(void)(q2_91455 = ((x12_91461 < 0.0) ? null : listed({Value(((x02_91460 - (W9_91456 / 2.0)) * 2.0)), Value((y02_91462 * 2.0)), Value((((x12_91461 + 1.0) - (W9_91456 / 2.0)) * 2.0)), Value(((y12_91463 + 1.0) * 2.0))})));
(void)({ const Value t202156 = G.boxes2_4002; ({ const Value t202157[] = {d_91454, q2_91455}; invoke(t202156, NM(200), SITE(134438), t202157, uint32_t(2)); }); });
return q2_91455;
}
// pan2 119768
Value w15283(const Call& c) { Globals& G = *now_; (void)c;     Value y02_91569 = c[0]; Value w0_91570 = c[1]; Value y12_91571 = c[2]; Value w1_91572 = c[3]; Value t202283 = c[4]; if (t202283.undef()) t202283 = Value(4.0); Value r_91573 = t202283; Value t202284 = c[5]; if (t202284.undef()) t202284 = Value(0.0); Value b0_91574 = t202284; Value t202285 = c[6]; if (t202285.undef()) t202285 = Value(0.0); Value b1_91575 = t202285; 
double l_91576 = ({ double t202286 = (num(w1_91572) - num(w0_91570)); Jhypot(t202286, (num(y12_91571) - num(y02_91569))); }); double k_91577 = (Jmin(num(r_91573), (l_91576 / 2.0)) / l_91576); Value X_91579 = f15284(w0_91570, w1_91572, k_91577); Value Y_91580 = f15284(y02_91569, y12_91571, k_91577); Value U2_91581 = f15284(w1_91572, w0_91570, k_91577); Value V5_91582 = f15284(y12_91571, y02_91569, k_91577); Value p_91583 = ({ const Value t202287[] = {Value((num(w0_91570) - num(r_91573)))}; call(G.N4_4022, undefined, t202287, uint32_t(1)); }); Value q2_91584 = ({ const Value t202288[] = {Value((num(w1_91572) - num(r_91573)))}; call(G.N4_4022, undefined, t202288, uint32_t(1)); });
return glue({TX(260), Value((-num(p_91583))), TX(1), y02_91569, TX(2600), ({ const Value t202289[] = {add(y02_91569, Value((2.0 * num(b0_91574))))}; call(G.N4_4022, undefined, t202289, uint32_t(1)); }), TX(231), p_91583, TX(1), y02_91569, TX(261), w0_91570, TX(1), y02_91569, TX(231), X_91579, TX(1), Y_91580, TX(241), U2_91581, TX(1), V5_91582, TX(261), w1_91572, TX(1), y12_91571, TX(231), q2_91584, TX(1), y12_91571, TX(2600), ({ const Value t202290[] = {add(y12_91571, Value((2.0 * num(b1_91575))))}; call(G.N4_4022, undefined, t202290, uint32_t(1)); }), TX(231), Value((-num(q2_91584))), TX(1), y12_91571, TX(261), Value((-num(w1_91572))), TX(1), y12_91571, TX(231), Value((-num(U2_91581))), TX(1), V5_91582, TX(241), Value((-num(X_91579))), TX(1), Y_91580, TX(261), Value((-num(w0_91570))), TX(1), y02_91569, TX(231), Value((-num(p_91583))), TX(1), y02_91569, TX(262)});
}
// c2 119769
Value f15284(Value a2_91585, Value b_91586, double t_91587) { Globals& G = *now_; 
return ({ const Value t202291[] = {({ const Value t202292[] = {a2_91585, b_91586, Value(t_91587)}; call(G.I_4023, undefined, t202292, uint32_t(3)); })}; call(G.N4_4022, undefined, t202291, uint32_t(1)); });
}
// spare 120578
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91762 = c[0]; Value x_91763 = c[1]; Value y_91764 = c[2]; Value r_91765 = c[3]; Value t202941 = c[4]; if (t202941.undef()) t202941 = TX(2619); Value hub2_91766 = t202941; 
(void)({ const Value t202942 = P15_91762; ({ const Value t202943[] = {({ const Value t202944[] = {x_91763, y_91764, r_91765}; call(G.ov2_4026, undefined, t202944, uint32_t(3)); }), TX(2621)}; invoke(t202942, NM(202), SITE(134697), t202943, uint32_t(2)); }); });
(void)({ const Value t202945 = P15_91762; ({ const Value t202946[] = {({ const Value t202947[] = {x_91763, y_91764, Value((num(r_91765) * 0.97))}; call(G.ov2_4026, undefined, t202947, uint32_t(3)); }), Value(0.8), TX(242), Value(0.8)}; invoke(t202945, NM(204), SITE(134698), t202946, uint32_t(4)); }); });
(void)({ const Value t202948 = P15_91762; ({ const Value t202949[] = {({ const Value t202950[] = {x_91763, y_91764, Value((num(r_91765) * 0.8))}; call(G.ov2_4026, undefined, t202950, uint32_t(3)); }), Value(0.7), TX(242), Value(0.7)}; invoke(t202948, NM(204), SITE(134699), t202949, uint32_t(4)); }); });
(void)({ const Value t202951 = P15_91762; ({ const Value t202952[] = {({ const Value t202953[] = {x_91763, y_91764, Value((num(r_91765) * 0.6))}; call(G.ov2_4026, undefined, t202953, uint32_t(3)); }), hub2_91766}; invoke(t202951, NM(202), SITE(134700), t202952, uint32_t(2)); }); });
(void)({ const Value t202954 = P15_91762; ({ const Value t202955[] = {({ const Value t202956[] = {x_91763, y_91764, Value((num(r_91765) * 0.6))}; call(G.ov2_4026, undefined, t202956, uint32_t(3)); }), Value((num(y_91764) - (num(r_91765) * 0.6))), add(y_91764, Value((num(r_91765) * 0.6))), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t202954, NM(266), SITE(134701), t202955, uint32_t(4)); }); });
(void)({ const Value t202957 = P15_91762; ({ const Value t202958[] = {({ const Value t202959[] = {x_91763, y_91764, Value((num(r_91765) * 0.2))}; call(G.ov2_4026, undefined, t202959, uint32_t(3)); }), TX(2581)}; invoke(t202957, NM(202), SITE(134702), t202958, uint32_t(2)); }); });
{ double i_91767 = 0.0;
for (; (i_91767 < 5.0); (i_91767 = (i_91767 + 1.0))) {
{
double a2_91768 = ((i_91767 * 1.2566) + 0.3);
(void)({ const Value t202961 = P15_91762; ({ const Value t202962[] = {({ const Value t202963[] = {add(x_91763, Value(((std::cos(a2_91768) * num(r_91765)) * 0.34))), add(y_91764, Value(((std::sin(a2_91768) * num(r_91765)) * 0.34))), Value((num(r_91765) * 0.055))}; call(G.ov2_4026, undefined, t202963, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t202961, NM(202), SITE(134703), t202962, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 120620
Value w15351(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91771 = c.fn->held_()[0];   
return ({ const Value t202976 = P15_91771; ({ const Value t202977[] = {({ const Value t202978[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx2_4025, undefined, t202978, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t202976, NM(202), SITE(134706), t202977, uint32_t(3)); }); });
}
// back 120623
Value w15352(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91772 = c[0]; 
for (Walk t202979(listed({Value(30.0)})); t202979.next();) { Value x_91773 = t202979.now();
(void)({ const Value t202980 = P15_91772; ({ const Value t202981[] = {glue({TX(260), x_91773, TX(9057), x_91773, TX(9058)}), Value(1.4), TX(242), Value(0.95)}; invoke(t202980, NM(570), SITE(134707), t202981, uint32_t(4)); }); });
}
(void)({ const Value t202982[] = {P15_91772, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(9059), Value(true), Value(1.6), TX(2581)}; call(G.lam_7252, undefined, t202982, uint32_t(6)); });
(void)({ const Value t202983 = P15_91772; ({ const Value t202984[] = {({ const Value t202985[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx2_4025, undefined, t202985, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.9)}; invoke(t202983, NM(204), SITE(134708), t202984, uint32_t(4)); }); });
(void)({ const Value t202986 = P15_91772; ({ const Value t202987[] = {({ const Value t202988[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx2_4025, undefined, t202988, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t202986, NM(204), SITE(134709), t202987, uint32_t(4)); }); });
(void)({ const Value t202989 = P15_91772; ({ const Value t202990[] = {({ const Value t202991[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx2_4025, undefined, t202991, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(263), Value(0.05)}), listed({Value(0.9), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t202989, NM(266), SITE(134710), t202990, uint32_t(4)); }); });
(void)({ const Value t202992 = P15_91772; ({ const Value t202993[] = {({ const Value t202994[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx2_4025, undefined, t202994, uint32_t(5)); }), TX(242), Value(0.9)}; invoke(t202992, NM(202), SITE(134711), t202993, uint32_t(3)); }); });
(void)({ const Value t202995 = P15_91772; ({ const Value t202996[] = {TX(362), ({ const Value t202997[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx2_4025, undefined, t202997, uint32_t(5)); })}; invoke(t202995, NM(287), SITE(134712), t202996, uint32_t(2)); }); });
(void)({ const Value t202998 = P15_91772; ({ const Value t202999[] = {({ const Value t203000[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_4027, undefined, t203000, uint32_t(5)); }), TX(2581), Value(0.9)}; invoke(t202998, NM(202), SITE(134713), t202999, uint32_t(3)); }); });
return undefined;
}
// tan 126920
Value f15742(Value i_93099, Value shut3_93090, Value n3_93091, Value a2_93089) { 
Value p_93100 = f15740(i_93099, shut3_93090, a2_93089, n3_93091); Value u_93101 = f15740(Value((num(i_93099) - 1.0)), shut3_93090, a2_93089, n3_93091); Value v_93102 = f15740(add(i_93099, Value(1.0)), shut3_93090, a2_93089, n3_93091); double l_93103 = ({ double t212057 = f15741(p_93100, u_93101); (t212057 + f15741(v_93102, p_93100)); });
return (truthy(({ const Value t212060 = element(p_93100, 2.0); truthy(t212060) ? t212060 : Value((!truthy(shut3_93090) && (equal(i_93099, Value(0.0)) || equal(i_93099, Value((num(n3_93091) - 1.0)))))); })) ? null : listed({Value((({ Value t212058 = element(v_93102, 0.0); (num(t212058) - num(element(u_93101, 0.0))); }) / l_93103)), Value((({ Value t212059 = element(v_93102, 1.0); (num(t212059) - num(element(u_93101, 1.0))); }) / l_93103))}));
}
// m3 126974
Value f15758(Value b_93174, double t_93175, Value col_93170) { 
return ({ const Value t212128 = col_93170; ({ const Value t212129[] = {Value(function(w15759, "", 2, {b_93174, Value(t_93175)}, 2))}; invoke(t212128, NM(16), SITE(137725), t212129, uint32_t(1)); }); });
}
// bonnet 129074
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93605 = c[0]; 
Value g_93606 = ({ const Value t216430[] = {TX(11039)}; call(G.half2_4181, undefined, t216430, uint32_t(1)); });
(void)({ const Value t216431 = P15_93605; ({ const Value t216432[] = {g_93606}; invoke(t216431, NM(202), SITE(139158), t216432, uint32_t(1)); }); });
(void)({ const Value t216433 = P15_93605; ({ const Value t216434[] = {g_93606, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216433, NM(266), SITE(139159), t216434, uint32_t(4)); }); });
(void)({ const Value t216435 = P15_93605; ({ const Value t216436[] = {g_93606, Value(0.45), TX(2576), Value(0.7)}; invoke(t216435, NM(204), SITE(139160), t216436, uint32_t(4)); }); });
(void)({ const Value t216437 = P15_93605; ({ const Value t216438[] = {TX(11040), Value(0.35), TX(2576), Value(0.4)}; invoke(t216437, NM(570), SITE(139161), t216438, uint32_t(4)); }); });
return undefined;
}
// dash 129235
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93633 = c[0]; 
(void)({ const Value t216729 = P15_93633; ({ const Value t216730[] = {({ const Value t216731[] = {TX(11090)}; call(G.run4_4184, undefined, t216731, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t216729, NM(570), SITE(139259), t216730, uint32_t(4)); }); });
Value h4_93634 = ({ const Value t216732[] = {TX(11091)}; call(G.shut_4183, undefined, t216732, uint32_t(1)); });
(void)({ const Value t216733 = P15_93633; ({ const Value t216734[] = {h4_93634, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t216733, NM(202), SITE(139260), t216734, uint32_t(2)); }); });
(void)({ const Value t216735 = P15_93633; ({ const Value t216736[] = {h4_93634, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t216735, NM(266), SITE(139261), t216736, uint32_t(4)); }); });
(void)({ const Value t216737 = P15_93633; ({ const Value t216738[] = {h4_93634, Value(0.5), TX(242), Value(0.8)}; invoke(t216737, NM(204), SITE(139262), t216738, uint32_t(4)); }); });
(void)({ const Value t216739 = P15_93633; ({ const Value t216740[] = {({ const Value t216741[] = {TX(11092)}; call(G.shut_4183, undefined, t216741, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t216739, NM(202), SITE(139263), t216740, uint32_t(2)); }); });
Value y_93635 = ({ const Value t216742[] = {TX(11093)}; call(G.half2_4181, undefined, t216742, uint32_t(1)); });
(void)({ const Value t216743 = P15_93633; ({ const Value t216744[] = {y_93635, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t216743, NM(202), SITE(139264), t216744, uint32_t(2)); }); });
(void)({ const Value t216745 = P15_93633; ({ const Value t216746[] = {y_93635, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t216745, NM(266), SITE(139265), t216746, uint32_t(4)); }); });
(void)({ const Value t216747 = P15_93633; ({ const Value t216748[] = {y_93635, Value(0.4), TX(242), Value(0.8)}; invoke(t216747, NM(204), SITE(139266), t216748, uint32_t(4)); }); });
(void)({ const Value t216749 = P15_93633; ({ const Value t216750[] = {({ const Value t216751[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov3_4185, undefined, t216751, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t216749, NM(127), SITE(139267), t216750, uint32_t(2)); }); });
(void)({ const Value t216752 = P15_93633; ({ const Value t216753[] = {({ const Value t216754[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov3_4185, undefined, t216754, uint32_t(3)); }), TX(46)}; invoke(t216752, NM(127), SITE(139268), t216753, uint32_t(2)); }); });
(void)({ const Value t216755 = P15_93633; ({ const Value t216756[] = {({ const Value t216757[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov3_4185, undefined, t216757, uint32_t(3)); }), TX(2602)}; invoke(t216755, NM(202), SITE(139269), t216756, uint32_t(2)); }); });
(void)({ const Value t216758 = P15_93633; ({ const Value t216759[] = {({ const Value t216760[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov3_4185, undefined, t216760, uint32_t(3)); }), TX(242)}; invoke(t216758, NM(202), SITE(139270), t216759, uint32_t(2)); }); });
(void)({ const Value t216761 = P15_93633; ({ const Value t216762[] = {({ const Value t216763[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_4186, undefined, t216763, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t216761, NM(127), SITE(139271), t216762, uint32_t(2)); }); });
Value t_93636 = ({ const Value t216764[] = {TX(11094)}; call(G.half2_4181, undefined, t216764, uint32_t(1)); });
(void)({ const Value t216765 = P15_93633; ({ const Value t216766[] = {t_93636}; invoke(t216765, NM(202), SITE(139272), t216766, uint32_t(1)); }); });
(void)({ const Value t216767 = P15_93633; ({ const Value t216768[] = {t_93636, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.6), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t216767, NM(266), SITE(139273), t216768, uint32_t(4)); }); });
(void)({ const Value t216769 = P15_93633; ({ const Value t216770[] = {t_93636, Value(0.45), TX(2576), Value(0.7)}; invoke(t216769, NM(204), SITE(139274), t216770, uint32_t(4)); }); });
return undefined;
}
// draw 131372
Value w15954(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94208 = c[0]; 
(void)({ const Value t220329[] = {P15_94208, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_4277, undefined, t220329, uint32_t(5)); });
(void)({ const Value t220330 = P15_94208; ({ const Value t220331[] = {TX(11857), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t220330, NM(570), SITE(140692), t220331, uint32_t(4)); }); });
(void)({ const Value t220332 = P15_94208; ({ const Value t220333[] = {TX(11858), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t220332, NM(570), SITE(140693), t220333, uint32_t(4)); }); });
(void)({ const Value t220334 = P15_94208; ({ const Value t220335[] = {TX(11859), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t220334, NM(127), SITE(140694), t220335, uint32_t(2)); }); });
(void)({ const Value t220336 = P15_94208; ({ const Value t220337[] = {TX(11860), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t220336, NM(570), SITE(140695), t220337, uint32_t(4)); }); });
(void)({ const Value t220338 = P15_94208; ({ const Value t220339[] = {TX(11861), Value(0.4), TX(242), Value(0.9)}; invoke(t220338, NM(570), SITE(140696), t220339, uint32_t(4)); }); });
(void)({ const Value t220340 = P15_94208; ({ const Value t220341[] = {TX(11862), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t220340, NM(202), SITE(140697), t220341, uint32_t(2)); }); });
Value h4_94209 = TX(11863);
(void)({ const Value t220342 = P15_94208; ({ const Value t220343[] = {h4_94209, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t220342, NM(266), SITE(140698), t220343, uint32_t(4)); }); });
(void)({ const Value t220344 = P15_94208; ({ const Value t220345[] = {h4_94209, Value(0.4), TX(242), Value(0.9)}; invoke(t220344, NM(204), SITE(140699), t220345, uint32_t(4)); }); });
(void)({ const Value t220346 = P15_94208; ({ const Value t220347[] = {({ const Value t220348[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_4267, undefined, t220348, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220346, NM(202), SITE(140700), t220347, uint32_t(2)); }); });
(void)({ const Value t220349 = P15_94208; ({ const Value t220350[] = {({ const Value t220351[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_4267, undefined, t220351, uint32_t(3)); }), TX(2602)}; invoke(t220349, NM(202), SITE(140701), t220350, uint32_t(2)); }); });
(void)({ const Value t220352 = P15_94208; ({ const Value t220353[] = {({ const Value t220354[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_4267, undefined, t220354, uint32_t(3)); }), TX(242)}; invoke(t220352, NM(202), SITE(140702), t220353, uint32_t(2)); }); });
return undefined;
}
// dash 133738
Value w16044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94829 = c[0]; 
(void)({ const Value t224346 = P15_94829; ({ const Value t224347[] = {TX(12661), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t224346, NM(202), SITE(142270), t224347, uint32_t(2)); }); });
(void)({ const Value t224348 = P15_94829; ({ const Value t224349[] = {TX(12662), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t224348, NM(266), SITE(142271), t224349, uint32_t(4)); }); });
(void)({ const Value t224350 = P15_94829; ({ const Value t224351[] = {TX(12663), Value(0.3), TX(263), Value(0.16)}; invoke(t224350, NM(204), SITE(142272), t224351, uint32_t(4)); }); });
Value H6_94830 = TX(12664);
(void)({ const Value t224352 = P15_94829; ({ const Value t224353[] = {H6_94830, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t224352, NM(202), SITE(142273), t224353, uint32_t(2)); }); });
(void)({ const Value t224354 = P15_94829; ({ const Value t224355[] = {TX(12665), Value(0.5), TX(242), Value(0.9)}; invoke(t224354, NM(204), SITE(142274), t224355, uint32_t(4)); }); });
(void)({ const Value t224356 = P15_94829; ({ const Value t224357[] = {TX(12666), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224356, NM(202), SITE(142275), t224357, uint32_t(2)); }); });
(void)({ const Value t224358 = P15_94829; ({ const Value t224359[] = {({ const Value t224360[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_4235, undefined, t224360, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t224358, NM(202), SITE(142276), t224359, uint32_t(2)); }); });
for (Walk t224361(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t224361.next();) { const Value t224362 = listOf(t224361.now()); Value y_94832 = element(t224362, 0.0); Value h4_94833 = element(t224362, 1.0);
{
(void)({ const Value t224363 = P15_94829; ({ const Value t224364[] = {({ const Value t224365[] = {Value((-39.6)), y_94832, Value(11.4), h4_94833, Value(0.4)}; call(G.box7_4235, undefined, t224365, uint32_t(5)); }), TX(242)}; invoke(t224363, NM(202), SITE(142277), t224364, uint32_t(2)); }); });
(void)({ const Value t224366 = P15_94829; ({ const Value t224367[] = {({ const Value t224368[] = {Value((-39.6)), y_94832, Value(11.4), h4_94833, Value(0.4)}; call(G.box7_4235, undefined, t224368, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t224366, NM(204), SITE(142278), t224367, uint32_t(4)); }); });
{ double k_94834 = 0.0;
for (; (k_94834 < 4.0); (k_94834 = (k_94834 + 1.0))) {
(void)({ const Value t224370 = P15_94829; ({ const Value t224371[] = {glue({TX(12355), Value(({ double t224373 = ((num(y_94832) - (num(h4_94833) / 2.0)) + 1.0); (t224373 + (({ double t224372 = k_94834; (t224372 * (num(h4_94833) - 1.0)); }) / 3.4)); })), TX(12667)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t224370, NM(204), SITE(142279), t224371, uint32_t(4)); }); });
} }
{ double k_94835 = 0.0;
for (; (k_94835 < 4.0); (k_94835 = (k_94835 + 1.0))) {
(void)({ const Value t224375 = P15_94829; ({ const Value t224376[] = {glue({TX(260), Value(((-43.4) + (k_94835 * 2.6))), TX(1), Value(((num(y_94832) - (num(h4_94833) / 2.0)) + 0.4)), TX(2578), Value((num(h4_94833) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t224375, NM(204), SITE(142280), t224376, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t224377 = P15_94829; ({ const Value t224378[] = {({ const Value t224379[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4235, undefined, t224379, uint32_t(5)); }), TX(242)}; invoke(t224377, NM(202), SITE(142281), t224378, uint32_t(2)); }); });
(void)({ const Value t224380 = P15_94829; ({ const Value t224381[] = {({ const Value t224382[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4235, undefined, t224382, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t224380, NM(204), SITE(142282), t224381, uint32_t(4)); }); });
(void)({ const Value t224383 = P15_94829; ({ const Value t224384[] = {({ const Value t224385[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4234, undefined, t224385, uint32_t(3)); }), TX(242)}; invoke(t224383, NM(202), SITE(142283), t224384, uint32_t(2)); }); });
(void)({ const Value t224386 = P15_94829; ({ const Value t224387[] = {({ const Value t224388[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4234, undefined, t224388, uint32_t(3)); }), Value(0.3), TX(2603), Value(0.8)}; invoke(t224386, NM(204), SITE(142284), t224387, uint32_t(4)); }); });
(void)({ const Value t224389 = P15_94829; ({ const Value t224390[] = {TX(12668), Value(0.5), TX(2619), Value(0.8)}; invoke(t224389, NM(204), SITE(142285), t224390, uint32_t(4)); }); });
(void)({ const Value t224391 = P15_94829; ({ const Value t224392[] = {({ const Value t224393[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4235, undefined, t224393, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t224391, NM(202), SITE(142286), t224392, uint32_t(2)); }); });
(void)({ const Value t224394 = P15_94829; ({ const Value t224395[] = {({ const Value t224396[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4235, undefined, t224396, uint32_t(5)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t224394, NM(204), SITE(142287), t224395, uint32_t(4)); }); });
(void)({ const Value t224397 = P15_94829; ({ const Value t224398[] = {TX(12669), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t224397, NM(202), SITE(142288), t224398, uint32_t(3)); }); });
for (Walk t224399(listed({Value(25.4)})); t224399.next();) { Value x_94836 = t224399.now();
{
(void)({ const Value t224400 = P15_94829; ({ const Value t224401[] = {({ const Value t224402[] = {x_94836, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4235, undefined, t224402, uint32_t(5)); }), TX(242)}; invoke(t224400, NM(202), SITE(142289), t224401, uint32_t(2)); }); });
(void)({ const Value t224403 = P15_94829; ({ const Value t224404[] = {({ const Value t224405[] = {x_94836, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4235, undefined, t224405, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t224403, NM(204), SITE(142290), t224404, uint32_t(4)); }); });
}
}
(void)({ const Value t224406 = P15_94829; ({ const Value t224407[] = {({ const Value t224408[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_4235, undefined, t224408, uint32_t(5)); }), TX(242)}; invoke(t224406, NM(202), SITE(142291), t224407, uint32_t(2)); }); });
for (Walk t224409(listed({Value(35.2), Value(47.6)})); t224409.next();) { Value x_94837 = t224409.now();
{
{ double k_94838 = 0.0;
for (; (k_94838 < 5.0); (k_94838 = (k_94838 + 1.0))) {
(void)({ const Value t224411 = P15_94829; ({ const Value t224412[] = {glue({TX(260), Value((num(x_94837) - 5.6)), TX(1), Value(((-28.6) + (k_94838 * 1.3))), TX(12670)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t224411, NM(204), SITE(142292), t224412, uint32_t(4)); }); });
} }
{ double k_94839 = 0.0;
for (; (k_94839 < 4.0); (k_94839 = (k_94839 + 1.0))) {
(void)({ const Value t224414 = P15_94829; ({ const Value t224415[] = {glue({TX(260), Value(({ double t224416 = (num(x_94837) - 4.2); (t224416 + (k_94839 * 2.8)); })), TX(12671)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t224414, NM(204), SITE(142293), t224415, uint32_t(4)); }); });
} }
}
}
for (Walk t224417(listed({Value(32.0), Value(40.6), Value(49.4)})); t224417.next();) { Value x_94840 = t224417.now();
{
(void)({ const Value t224418 = P15_94829; ({ const Value t224419[] = {({ const Value t224420[] = {x_94840, Value((-34.4)), Value(2.7)}; call(G.ell_4234, undefined, t224420, uint32_t(3)); }), TX(242)}; invoke(t224418, NM(202), SITE(142294), t224419, uint32_t(2)); }); });
(void)({ const Value t224421 = P15_94829; ({ const Value t224422[] = {({ const Value t224423[] = {x_94840, Value((-34.4)), Value(2.7)}; call(G.ell_4234, undefined, t224423, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t224421, NM(204), SITE(142295), t224422, uint32_t(4)); }); });
(void)({ const Value t224424 = P15_94829; ({ const Value t224425[] = {glue({TX(260), x_94840, TX(12672)}), Value(0.5), TX(2619), Value(0.9)}; invoke(t224424, NM(204), SITE(142296), t224425, uint32_t(4)); }); });
}
}
(void)({ const Value t224426 = P15_94829; ({ const Value t224427[] = {({ const Value t224428[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4235, undefined, t224428, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224426, NM(202), SITE(142297), t224427, uint32_t(2)); }); });
(void)({ const Value t224429 = P15_94829; ({ const Value t224430[] = {({ const Value t224431[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4235, undefined, t224431, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.7)}; invoke(t224429, NM(204), SITE(142298), t224430, uint32_t(4)); }); });
(void)({ const Value t224432 = P15_94829; ({ const Value t224433[] = {({ const Value t224434[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_4235, undefined, t224434, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t224432, NM(202), SITE(142299), t224433, uint32_t(2)); }); });
for (Walk t224435(listed({Value(31.4), Value(50.6)})); t224435.next();) { Value x_94841 = t224435.now();
{
(void)({ const Value t224436 = P15_94829; ({ const Value t224437[] = {({ const Value t224438[] = {x_94841, Value((-41.4)), Value(1.7)}; call(G.ell_4234, undefined, t224438, uint32_t(3)); }), TX(2603)}; invoke(t224436, NM(202), SITE(142300), t224437, uint32_t(2)); }); });
}
}
{ double k_94842 = 0.0;
for (; (k_94842 < 5.0); (k_94842 = (k_94842 + 1.0))) {
(void)({ const Value t224440 = P15_94829; ({ const Value t224441[] = {({ const Value t224442[] = {Value((36.4 + (k_94842 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_4235, undefined, t224442, uint32_t(5)); }), TX(2603)}; invoke(t224440, NM(202), SITE(142301), t224441, uint32_t(2)); }); });
} }
(void)({ const Value t224443 = P15_94829; ({ const Value t224444[] = {({ const Value t224445[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_4235, undefined, t224445, uint32_t(5)); }), TX(242)}; invoke(t224443, NM(202), SITE(142302), t224444, uint32_t(2)); }); });
Value G17_94831 = TX(12673);
(void)({ const Value t224446 = P15_94829; ({ const Value t224447[] = {G17_94831, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t224446, NM(266), SITE(142303), t224447, uint32_t(4)); }); });
(void)({ const Value t224448 = P15_94829; ({ const Value t224449[] = {G17_94831, Value(0.45), TX(242), Value(0.7)}; invoke(t224448, NM(204), SITE(142304), t224449, uint32_t(4)); }); });
(void)({ const Value t224450 = P15_94829; ({ const Value t224451[] = {({ const Value t224452[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_4235, undefined, t224452, uint32_t(5)); }), TX(242)}; invoke(t224450, NM(202), SITE(142305), t224451, uint32_t(2)); }); });
(void)({ const Value t224453 = P15_94829; ({ const Value t224454[] = {({ const Value t224455[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_4235, undefined, t224455, uint32_t(5)); }), TX(242)}; invoke(t224453, NM(202), SITE(142306), t224454, uint32_t(2)); }); });
{ double k_94843 = 0.0;
for (; (k_94843 < 4.0); (k_94843 = (k_94843 + 1.0))) {
(void)({ const Value t224457 = P15_94829; ({ const Value t224458[] = {glue({TX(12674), Value(((-28.6) + (k_94843 * 1.3))), TX(10495)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t224457, NM(204), SITE(142307), t224458, uint32_t(4)); }); });
} }
(void)({ const Value t224459[] = {P15_94829, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_4240, undefined, t224459, uint32_t(5)); });
return undefined;
}
// draw 135334
Value w16098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95202 = c[0]; 
(void)({ const Value t227402[] = {P15_95202, Value(2.0), Value(25.0)}; call(G.stalks_4195, undefined, t227402, uint32_t(3)); });
Value c2_95203 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t227403(listed({Value((-1.0)), Value(1.0)})); t227403.next();) { Value k_95205 = t227403.now();
{
(void)({ const Value t227404[] = {P15_95202, listed({listed({Value((num(k_95205) * 6.0)), Value(1.8)}), listed({Value((num(k_95205) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_95203}; call(G.spoke2_4193, undefined, t227404, uint32_t(5)); });
(void)({ const Value t227405 = P15_95202; ({ const Value t227406[] = {({ const Value t227407[] = {Value((num(k_95205) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov3_4185, undefined, t227407, uint32_t(3)); }), TX(242)}; invoke(t227405, NM(202), SITE(143344), t227406, uint32_t(2)); }); });
}
}
(void)({ const Value t227408[] = {P15_95202, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_95203}; call(G.spoke2_4193, undefined, t227408, uint32_t(5)); });
(void)({ const Value t227409 = P15_95202; ({ const Value t227410[] = {({ const Value t227411[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov3_4185, undefined, t227411, uint32_t(3)); }), TX(242)}; invoke(t227409, NM(202), SITE(143345), t227410, uint32_t(2)); }); });
(void)({ const Value t227412[] = {P15_95202, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_4192, undefined, t227412, uint32_t(4)); });
Value h4_95204 = ({ const Value t227413[] = {TX(13214)}; call(G.shut_4183, undefined, t227413, uint32_t(1)); });
(void)({ const Value t227414 = P15_95202; ({ const Value t227415[] = {h4_95204, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t227414, NM(202), SITE(143346), t227415, uint32_t(2)); }); });
(void)({ const Value t227416 = P15_95202; ({ const Value t227417[] = {h4_95204, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t227416, NM(266), SITE(143347), t227417, uint32_t(4)); }); });
(void)({ const Value t227418 = P15_95202; ({ const Value t227419[] = {h4_95204, Value(0.4), TX(242), Value(0.7)}; invoke(t227418, NM(204), SITE(143348), t227419, uint32_t(4)); }); });
(void)({ const Value t227420 = P15_95202; ({ const Value t227421[] = {({ const Value t227422[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov3_4185, undefined, t227422, uint32_t(3)); }), TX(242)}; invoke(t227420, NM(202), SITE(143349), t227421, uint32_t(2)); }); });
(void)({ const Value t227423 = P15_95202; ({ const Value t227424[] = {({ const Value t227425[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov3_4185, undefined, t227425, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t227423, NM(204), SITE(143350), t227424, uint32_t(4)); }); });
return undefined;
}
// draw 136667
Value w16207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95832 = c[0]; Value L3_95833 = c[1]; Value X_95834 = c[2]; 
const Value t229810 = listOf(({ const Value t229809[] = {P15_95832, L3_95833, X_95834, made(SHAPE(2166), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_4367, undefined, t229809, uint32_t(4)); })); Value x_95835 = element(t229810, 0.0); Value y_95836 = element(t229810, 1.0);
(void)({ const Value t229811[] = {P15_95832, Value((num(x_95835) * 0.52)), Value(6.0), Value(13.0), Value((num(x_95835) * 0.26)), Value(3.0)}; call(G.slits_4360, undefined, t229811, uint32_t(6)); });
(void)({ y_95836; undefined; });
return undefined;
}
// outOf 136949
Value w16270(const Call& c) { Globals& G = *now_; (void)c;     Value place9_96095 = c[0]; Value tail3_96096 = c[1]; 
return (truthy(element(G.OUT2_1851, place9_96095)) ? Value(function(w16271, "", 1, {place9_96095, tail3_96096}, 2)) : null);
}
// free 137089
Value w16284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_96133 = c[0]; 
if (truthy(m3_96133)) {
(void)({ const Value t230260 = get(self, NM(3348), SITE(144289)); ({ const Value t230261[] = {listed({TX(4807), get(m3_96133, NM(50), SITE(144290))})}; invoke(t230260, NM(2), SITE(144291), t230261, uint32_t(1)); }); });
}
return undefined;
}
// tidy 137372
Value w16316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230587 = c[0]; if (t230587.undef()) t230587 = Value(26.0); Value most2_96210 = t230587; 
if (less(get(get(self, NM(1431), SITE(144713)), NM(198), SITE(144714)), most2_96210, 2)) {
return undefined;
}
Value now4_96211 = ({ const Value t230588 = global(NM(576), SITE(144715)); invoke(t230588, NM(577), SITE(144716), nullptr, uint32_t(0)); }); Value l_96212 = ({ const Value t230592 = ({ const Value t230590 = ({ Arr* t230589 = array(1); spread(t230589, get(self, NM(1431), SITE(144717))); Value{t230589}; }); ({ const Value t230591[] = {Value(function(w16317, "", 1, {now4_96211}, 2))}; invoke(t230590, NM(53), SITE(144718), t230591, uint32_t(1)); }); }); ({ const Value t230593[] = {Value(function(w16318, "", 2, {}, 2))}; invoke(t230592, NM(68), SITE(144719), t230593, uint32_t(1)); }); });
while (truthy(({ const bool t230594 = less(get(get(self, NM(1431), SITE(144720)), NM(198), SITE(144721)), most2_96210, 1); !t230594 ? Value(t230594) : lengthOf(l_96212, SITE(144722)); }))) {
{
const Value t230596 = listOf(({ const Value t230595 = l_96212; invoke(t230595, NM(272), SITE(144723), nullptr, uint32_t(0)); })); Value k_96216 = element(t230596, 0.0); Value q2_96217 = element(t230596, 1.0);
for (Walk t230597(get(q2_96217, NM(715), SITE(144724))); t230597.next();) { Value p_96218 = t230597.now();
{
(void)({ const Value t230598 = get(self, NM(339), SITE(144725)); ({ const Value t230599[] = {get(p_96218, NM(1797), SITE(144726))}; invoke(t230598, NM(499), SITE(144727), t230599, uint32_t(1)); }); });
(void)({ const Value t230600 = get(self, NM(339), SITE(144728)); ({ const Value t230601[] = {get(p_96218, NM(1358), SITE(144729))}; invoke(t230600, NM(1070), SITE(144730), t230601, uint32_t(1)); }); });
}
}
(void)({ const Value t230602 = get(self, NM(1431), SITE(144731)); ({ const Value t230603[] = {k_96216}; invoke(t230602, NM(528), SITE(144732), t230603, uint32_t(1)); }); });
}
}
return undefined;
}
// function 138152
Value w16410(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96695 = c.fn->held_()[0]; const Value S37_96711 = c.fn->held_()[1]; const Value time_96698 = c.fn->held_()[2]; const Value spot6_96699 = c.fn->held_()[3]; const double jr_96712 = num(c.fn->held_()[4]);  Value g_96713 = c[0]; Value k_96714 = c[1]; 
if ((less(g_96713, Value((num(s2_96695) - 4.0)), 0) || less(g_96713, add(s2_96695, Value(900.0)), 1))) {
return undefined;
}
Value o_96715 = element(get(S37_96711, NM(143), SITE(145645)), k_96714); bool move3_96716 = (std::fabs(num(element(get(S37_96711, NM(188), SITE(145646)), k_96714))) > 0.01); double n3_96717 = (less(o_96715, Value(0.97), 1) ? 0.0 : ((move3_96716 || less(o_96715, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_96718 = (!(n3_96717 == 1.0) || (Jmod((num(time_96698) * 3.0), 1.0) < 0.6)); Value C6_96719 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_96717); double near13_96720 = (1.0 - num(({ const Value t231749[] = {Value((num(g_96713) - num(s2_96695))), Value(40.0), Value(300.0)}; call(G.ease_259, undefined, t231749, uint32_t(3)); })));
{ double j_96721 = 0.0;
for (; (j_96721 < 3.0); (j_96721 = (j_96721 + 1.0))) {
{
bool lit7_96722 = ((j_96721 == n3_96717) && on13_96718); Value c2_96723 = ({ Value t231751 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t231751, j_96721); });
(void)({ const Value t231752[] = {Value((num(g_96713) - 1.17)), Value(((j_96721 - 1.0) * 0.58)), Value(5.9), Value((lit7_96722 ? 0.24 : 0.17)), c2_96723, Value((lit7_96722 ? 1.0 : 0.1))}; call(spot6_96699, undefined, t231752, uint32_t(6)); });
(void)({ const Value t231753[] = {Value((num(g_96713) - 1.06)), Value((jr_96712 - 0.02)), Value((2.4 + (j_96721 * 0.56))), Value((lit7_96722 ? 0.22 : 0.15)), c2_96723, Value((lit7_96722 ? 1.0 : 0.1))}; call(spot6_96699, undefined, t231753, uint32_t(6)); });
if (lit7_96722) {
{
(void)({ const Value t231754[] = {Value((num(g_96713) - 1.2)), Value(((j_96721 - 1.0) * 0.58)), Value(5.9), ({ const Value t231755[] = {Value(1.6), Value(0.8), Value(near13_96720)}; call(G.mix3_257, undefined, t231755, uint32_t(3)); }), c2_96723, Value(0.5)}; call(spot6_96699, undefined, t231754, uint32_t(6)); });
(void)({ const Value t231756[] = {Value((num(g_96713) - 1.1)), Value((jr_96712 - 0.02)), Value((2.4 + (j_96721 * 0.56))), Value(1.1), c2_96723, Value(0.4)}; call(spot6_96699, undefined, t231756, uint32_t(6)); });
}
}
}
} }
(void)({ C6_96719; undefined; });
return undefined;
}
// at15 138872
Value f16441(Value q2_97007, Value e_97001) { 
return listed({Value(({ Value t232586 = get(q2_97007, NM(7), SITE(146400)); (num(t232586) - num(element(e_97001, 0.0))); })), Value(({ Value t232587 = get(q2_97007, NM(8), SITE(146401)); (num(t232587) - num(element(e_97001, 1.0))); })), Value(({ Value t232588 = get(q2_97007, NM(139), SITE(146402)); (num(t232588) - num(element(e_97001, 2.0))); }))});
}
// r 139497
Value w16479(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97198 = c.fn->held_()[0]; const Value v_97202 = c.fn->held_()[1];  Value n3_97204 = c[0]; 
return ({ const Value t233233[] = {get(w_97198, NM(137), SITE(146966)), add(Value(964.0), n3_97204), get(v_97202, NM(141), SITE(146967))}; call(G.hash_260, undefined, t233233, uint32_t(3)); });
}
// tone 140736
Value w16596(const Call& c) { (void)c;     Value q2_97802 = c[0]; 
return q2_97802;
}
// tan 141235
Value f16648(double i_98219, Value shut3_98210, Value n3_98211, Value a2_98209) { 
Value p_98220 = f16646(i_98219, shut3_98210, a2_98209, n3_98211); Value u_98221 = f16646((i_98219 - 1.0), shut3_98210, a2_98209, n3_98211); Value v_98222 = f16646((i_98219 + 1.0), shut3_98210, a2_98209, n3_98211); double l_98223 = ({ double t235922 = f16647(p_98220, u_98221); (t235922 + f16647(v_98222, p_98220)); });
return (truthy(({ const Value t235925 = element(p_98220, 2.0); truthy(t235925) ? t235925 : Value((!truthy(shut3_98210) && ((i_98219 == 0.0) || (i_98219 == (num(n3_98211) - 1.0))))); })) ? null : listed({Value((({ Value t235923 = element(v_98222, 0.0); (num(t235923) - num(element(u_98221, 0.0))); }) / l_98223)), Value((({ Value t235924 = element(v_98222, 1.0); (num(t235924) - num(element(u_98221, 1.0))); }) / l_98223))}));
}
// f 141286
Value w16658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98265 = c[0]; Value col_98266 = c[1]; Value t235988 = c[2]; if (t235988.undef()) t235988 = Value(1.0); Value a2_98267 = t235988; Value t235989 = c[3]; if (t235989.undef()) t235989 = Value(0.0); Value o_98268 = t235989; 
(void)({ const Value t235990 = get(self, NM(794), SITE(149319)); ({ const Value t235991[] = {({ const Value t235992 = self; ({ const Value t235993[] = {t_98265, Value(true), o_98268}; invoke(t235992, NM(248), SITE(149320), t235993, uint32_t(3)); }); }), col_98266, a2_98267}; invoke(t235990, NM(202), SITE(149321), t235991, uint32_t(3)); }); });
return undefined;
}
// function 141349
Value w16673(const Call& c) { (void)c;     const Value t236129 = listOf(c[0]); Value u_98345 = element(t236129, 0.0); Value v_98346 = element(t236129, 1.0); Value c2_98347 = element(t236129, 2.0); 
return listed({Value((num(u_98345) - 4.6)), v_98346, c2_98347});
}
// door 141977
Value w16723(const Call& c) { (void)c;     Value D10_98557 = c[0]; 
Value I2_98558 = TX(13673);
(void)({ const Value t236971 = D10_98557; ({ const Value t236972[] = {I2_98558, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t236971, NM(202), SITE(149823), t236972, uint32_t(2)); }); });
(void)({ const Value t236973 = D10_98557; ({ const Value t236974[] = {I2_98558, listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t236973, NM(266), SITE(149824), t236974, uint32_t(2)); }); });
(void)({ const Value t236975 = D10_98557; ({ const Value t236976[] = {I2_98558, Value(0.45), TX(242), Value(0.8)}; invoke(t236975, NM(48), SITE(149825), t236976, uint32_t(4)); }); });
(void)({ const Value t236977 = D10_98557; ({ const Value t236978[] = {TX(13674), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236977, NM(202), SITE(149826), t236978, uint32_t(2)); }); });
for (Walk t236979(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t236979.next();) { const Value t236980 = listOf(t236979.now()); Value b_98559 = element(t236980, 0.0); Value h4_98560 = element(t236980, 1.0);
{
(void)({ const Value t236981 = D10_98557; ({ const Value t236982[] = {({ const Value t236983 = D10_98557; ({ const Value t236984[] = {b_98559, h4_98560, add(b_98559, Value(2.6)), add(h4_98560, Value(3.0)), Value(0.5)}; invoke(t236983, NM(113), SITE(149827), t236984, uint32_t(5)); }); }), TX(242)}; invoke(t236981, NM(202), SITE(149828), t236982, uint32_t(2)); }); });
(void)({ const Value t236985 = D10_98557; ({ const Value t236986[] = {({ const Value t236987 = D10_98557; ({ const Value t236988[] = {b_98559, h4_98560, add(b_98559, Value(2.6)), add(h4_98560, Value(3.0)), Value(0.5)}; invoke(t236987, NM(113), SITE(149829), t236988, uint32_t(5)); }); }), Value(0.25), TX(2603), Value(0.6)}; invoke(t236985, NM(48), SITE(149830), t236986, uint32_t(4)); }); });
}
}
(void)({ const Value t236989 = D10_98557; ({ const Value t236990[] = {({ const Value t236991 = D10_98557; ({ const Value t236992[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t236991, NM(113), SITE(149831), t236992, uint32_t(5)); }); }), TX(2619)}; invoke(t236989, NM(202), SITE(149832), t236990, uint32_t(2)); }); });
(void)({ const Value t236993 = D10_98557; ({ const Value t236994[] = {({ const Value t236995 = D10_98557; ({ const Value t236996[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t236995, NM(113), SITE(149833), t236996, uint32_t(5)); }); }), TX(242)}; invoke(t236993, NM(202), SITE(149834), t236994, uint32_t(2)); }); });
(void)({ const Value t236997 = D10_98557; ({ const Value t236998[] = {({ const Value t236999 = D10_98557; ({ const Value t237000[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t236999, NM(113), SITE(149835), t237000, uint32_t(5)); }); }), TX(363), Value(0.85), Value(1.0)}; invoke(t236997, NM(202), SITE(149836), t236998, uint32_t(4)); }); });
(void)({ const Value t237001 = D10_98557; ({ const Value t237002[] = {TX(13675), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t237001, NM(204), SITE(149837), t237002, uint32_t(5)); }); });
(void)({ const Value t237003 = D10_98557; ({ const Value t237004[] = {TX(13676), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t237003, NM(202), SITE(149838), t237004, uint32_t(4)); }); });
return undefined;
}
// out10 143101
Value f16812(Value v_98850, Value L3_98829) { 
return ({ const Value t238378 = L3_98829; ({ const Value t238379[] = {v_98850}; invoke(t238378, NM(297), SITE(150569), t238379, uint32_t(1)); }); });
}
Value w16812(const Call& c) { (void)c; const Value L3_98829 = c.fn->held_()[0]; return Value(f16812(c[0], L3_98829)); }
// facepalm 144084
Value w16888(const Call& c) { Globals& G = *now_; (void)c;     Value o_99235 = c[0]; Value u_99236 = c[1]; 
return ({ const Value t239279[] = {o_99235, Value(G.STAND2_4666), Value(5.0), Value((18.0 * num(({ const Value t239280[] = {Value((num(u_99236) * 2.0))}; call(G.ease9_4649, undefined, t239280, uint32_t(1)); })))), TX(2186), (less(u_99236, Value(0.25), 1) ? TX(836) : TX(2186))}; call(G.pose2_4682, undefined, t239279, uint32_t(6)); });
}
// clip 144699
Value w16927(const Call& c) { (void)c;     Value x_99373 = c[0]; Value keys4_99374 = c[1]; Value first3_99375 = c[2]; 
return made(SHAPE(2263), {TX(13852), x_99373, keys4_99374, get(element(keys4_99374, (num(lengthOf(keys4_99374, SITE(151560))) - 1.0)), NM(153), SITE(151561)), first3_99375});
}
// gone2 145677
Value f16998(double r_99860, double n3_99861, Value c2_99833) { 
return ({ const Value t241543 = ({ const Value t241542 = ({ const Value t241541 = ({ const Value t241540 = ({ const Value t241539 = c2_99833; !truthy(t241539) ? t241539 : Value(less(get(c2_99833, NM(1344), SITE(153121)), Value(0.75), 1)); }); !truthy(t241540) ? t241540 : Value((n3_99861 == 4.0)); }); !truthy(t241541) ? t241541 : Value((r_99860 > 0.0)); }); !truthy(t241542) ? t241542 : Value((r_99860 < 4.0)); }); !truthy(t241543) ? t241543 : get(c2_99833, NM(3031), SITE(153122)); });
}
// thick 146168
double f17020(Value i_100117, Value n3_100111) { 
return (0.022 + ({ double t242167 = (0.05 * Jmin(1.0, (num(i_100117) / 3.0))); (t242167 * Jmin(1.0, ((((num(n3_100111) - 1.0) - num(i_100117)) / 1.5) + 0.4))); }));
}
// ease11 147569
Value w17139(const Call& c) { (void)c;     Value x_100901 = c[0]; 
return Value(({ double t244147 = (num(x_100901) * num(x_100901)); (t244147 * (3.0 - (2.0 * num(x_100901)))); }));
}
// on 149213
Value w17313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_101491 = c[0]; Value t246172 = c[1]; if (t246172.undef()) t246172 = Value(object()); Value d_101492 = t246172; 
Value k_101493 = ({ const Value t246173 = element(G.NAMES10_4820, e_101491); truthy(t246173) ? t246173 : e_101491; });
if (!truthy(({ const Value t246174 = self; invoke(t246174, NM(3702), SITE(157648), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t246175 = self; invoke(t246175, NM(151), SITE(157649), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_101494 = get(self, NM(577), SITE(157650)); Value p_101495 = get(self, NM(2831), SITE(157651)); Value W9_101496 = get(self, NM(595), SITE(157652)); bool first3_101497 = !truthy(element(get(n3_101494, NM(2409), SITE(157653)), k_101493));
(void)({ const double t246176 = 1.0; put(get(n3_101494, NM(2409), SITE(157654)), k_101493, Value(t246176)); t246176; });
(void)({ const Value t246177 = get(self, NM(153), SITE(157655)); set(self, NM(3705), t246177, SITE(157656)); t246177; });
{ const Value t246178 = k_101493; int t246179 = -1; if (t246179 < 0 && equal(t246178, TX(4816))) t246179 = 0; if (t246179 < 0 && equal(t246178, TX(2822))) t246179 = 1; if (t246179 < 0 && equal(t246178, TX(5087))) t246179 = 2; if (t246179 < 0 && equal(t246178, TX(14103))) t246179 = 3; if (t246179 < 0 && equal(t246178, TX(365))) t246179 = 4; if (t246179 < 0 && equal(t246178, TX(44))) t246179 = 5; if (t246179 < 0 && equal(t246178, TX(3249))) t246179 = 6; if (t246179 < 0 && equal(t246178, TX(14104))) t246179 = 7; if (t246179 < 0 && equal(t246178, TX(4591))) t246179 = 8; if (t246179 < 0 && equal(t246178, TX(14105))) t246179 = 9; if (t246179 < 0 && equal(t246178, TX(14106))) t246179 = 10; if (t246179 < 0 && equal(t246178, TX(14107))) t246179 = 11; if (t246179 < 0 && equal(t246178, TX(3107))) t246179 = 12; if (t246179 < 0 && equal(t246178, TX(14108))) t246179 = 13; if (t246179 < 0 && equal(t246178, TX(2799))) t246179 = 14; if (t246179 < 0 && equal(t246178, TX(4461))) t246179 = 15; if (t246179 < 0 && equal(t246178, TX(2800))) t246179 = 16; if (t246179 < 0 && equal(t246178, TX(14109))) t246179 = 17; if (t246179 < 0 && equal(t246178, TX(13899))) t246179 = 18; if (t246179 < 0 && equal(t246178, TX(5085))) t246179 = 19; if (t246179 < 0 && equal(t246178, TX(7721))) t246179 = 20; if (t246179 < 0 && equal(t246178, TX(14110))) t246179 = 21; if (t246179 < 0 && equal(t246178, TX(71))) t246179 = 22; if (t246179 < 0 && equal(t246178, TX(5215))) t246179 = 23; if (t246179 < 0 && equal(t246178, TX(4828))) t246179 = 24; if (t246179 < 0 && equal(t246178, TX(8631))) t246179 = 25; if (t246179 < 0 && equal(t246178, TX(2815))) t246179 = 26; if (t246179 < 0 && equal(t246178, TX(14111))) t246179 = 27; switch (t246179) {
case 0: {
{
Value stay_101498 = ({ const Value t246180[] = {({ Arr* t246181 = array(2); spread(t246181, ({ const Value t246182 = get(self, NM(1396), SITE(157657)); ({ const Value t246183[] = {Value(function(w17314, "", 1, {}, 2))}; invoke(t246182, NM(16), SITE(157658), t246183, uint32_t(1)); }); })); spread(t246181, ({ const Value t246184 = get(self, NM(474), SITE(157659)); ({ const Value t246185[] = {Value(function(w17315, "", 1, {}, 2))}; invoke(t246184, NM(16), SITE(157660), t246185, uint32_t(1)); }); })); Value{t246181}; })}; construct(global(NM(483), SITE(157661)), t246180, uint32_t(1)); });
(void)({ const Value t246193 = ({ const Value t246186 = global(NM(51), SITE(157662)); ({ const Value t246187[] = {({ const Value t246191 = ({ const Value t246188 = global(NM(51), SITE(157663)); ({ const Value t246189[] = {({ const Value t246190 = get(self, NM(718), SITE(157664)); truthy(t246190) ? t246190 : Value(object()); })}; invoke(t246188, NM(52), SITE(157665), t246189, uint32_t(1)); }); }); ({ const Value t246192[] = {Value(function(w17316, "", 1, {stay_101498}, 2))}; invoke(t246191, NM(53), SITE(157666), t246192, uint32_t(1)); }); })}; invoke(t246186, NM(642), SITE(157667), t246187, uint32_t(1)); }); }); set(self, NM(718), t246193, SITE(157668)); t246193; });
}
(void)({ const Value t246194 = self; invoke(t246194, NM(1670), SITE(157669), nullptr, uint32_t(0)); });
(void)({ const Value t246195 = self; invoke(t246195, NM(725), SITE(157670), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_101497 && ({ Value t246196 = get(self, NM(2713), SITE(157671)); equal(t246196, Value(G.READY2_4806)); })) && less(get(self, NM(3704), SITE(157672)), Value(0.75), 1))) {
{
(void)({ const Value t246197 = self; ({ const Value t246198[] = {Value(0.12)}; invoke(t246197, NM(3451), SITE(157673), t246198, uint32_t(1)); }); });
(void)({ const Value t246199 = self; ({ const Value t246200[] = {Value(0.3), Value(0.0), listed({TX(1550), TX(14112), TX(1306)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246199, NM(3706), SITE(157674), t246200, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_101497 && ({ Value t246201 = get(self, NM(2713), SITE(157675)); equal(t246201, Value(G.RUN5_4808)); }))) {
{
(void)({ const Value t246202 = self; ({ const Value t246203[] = {Value(0.25)}; invoke(t246202, NM(3451), SITE(157676), t246203, uint32_t(1)); }); });
(void)({ const Value t246204 = self; ({ const Value t246205[] = {Value(1.0), listed({TX(14113), TX(1113)}), made(SHAPE(2340), {Value(0.5), Value(true)})}; invoke(t246204, NM(2841), SITE(157677), t246205, uint32_t(3)); }); });
(void)({ const Value t246206 = self; ({ const Value t246207[] = {Value(0.7), Value(1.0), TX(14114), made(SHAPE(2341), {Value(0.9)})}; invoke(t246206, NM(3706), SITE(157678), t246207, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t246208 = 1.0; set(self, NM(3693), Value(t246208), SITE(157679)); t246208; });
(void)({ const Value t246209 = self; ({ const Value t246210[] = {Value(3.0), Value(0.9)}; invoke(t246209, NM(2181), SITE(157680), t246210, uint32_t(2)); }); });
if (first3_101497) {
(void)({ const Value t246211 = self; ({ const Value t246212[] = {Value(0.45), Value(0.0), TX(14115), made(SHAPE(2342), {Value(0.5), Value(true)})}; invoke(t246211, NM(3706), SITE(157681), t246212, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t246213 = 1.0; set(self, NM(3693), Value(t246213), SITE(157682)); t246213; });
(void)({ const Value t246214 = self; ({ const Value t246215[] = {Value(1.0), Value(0.5)}; invoke(t246214, NM(2181), SITE(157683), t246215, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t246216 = self; invoke(t246216, NM(1888), SITE(157684), nullptr, uint32_t(0)); });
(void)({ const double t246217 = 0.0; set(self, NM(3693), Value(t246217), SITE(157685)); t246217; });
(void)({ const Value t246218 = self; ({ const Value t246219[] = {Value(0.3)}; invoke(t246218, NM(3451), SITE(157686), t246219, uint32_t(1)); }); });
(void)({ const Value t246220 = get(self, NM(153), SITE(157687)); set(n3_101494, NM(3708), t246220, SITE(157688)); t246220; });
(void)({ const Value t246221 = self; ({ const Value t246222[] = {Value(0.3), Value(1.0), TX(14116), made(SHAPE(2341), {Value(0.25)})}; invoke(t246221, NM(3706), SITE(157689), t246222, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t246223 = self; invoke(t246223, NM(1888), SITE(157690), nullptr, uint32_t(0)); });
(void)({ const double t246224 = 0.0; set(self, NM(3693), Value(t246224), SITE(157691)); t246224; });
({ const Value t246225 = p_101495; const Value t246227 = get(t246225, NM(3695), SITE(157692)); const double t246228 = (num(t246227) + 1.0); set(t246225, NM(3695), Value(t246228), SITE(157693)); t246228; });
(void)({ const Value t246229 = self; ({ const Value t246230[] = {Value(0.2)}; invoke(t246229, NM(3451), SITE(157694), t246230, uint32_t(1)); }); });
(void)({ const Value t246231 = self; ({ const Value t246232[] = {Value(1.0), (less(get(p_101495, NM(3695), SITE(157695)), Value(2.0), 1) ? listed({TX(1056), TX(14117)}) : listed({TX(14117), TX(14113), TX(14118)})), made(SHAPE(2339), {Value(0.5)})}; invoke(t246231, NM(2841), SITE(157696), t246232, uint32_t(3)); }); });
(void)({ const Value t246233 = self; ({ const Value t246234[] = {Value(0.55), Value(1.0), TX(46), made(SHAPE(2341), {add(Value(1.1), ({ const Value t246235 = self; invoke(t246235, NM(1305), SITE(157697), nullptr, uint32_t(0)); }))})}; invoke(t246233, NM(3706), SITE(157698), t246234, uint32_t(4)); }); });
if (less(get(p_101495, NM(3695), SITE(157699)), Value(1.0), 1)) {
(void)({ const Value t246236 = self; ({ const Value t246237[] = {Value((0.4 + (num(W9_101496) * 0.5))), Value(1.0), (less(W9_101496, Value(0.6), 1) ? listed({TX(14119), TX(1056)}) : TX(1056)), made(SHAPE(2343), {Value(1.6), Value(0.4)})}; invoke(t246236, NM(3706), SITE(157700), t246237, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_101497) {
{
(void)({ const Value t246238 = self; ({ const Value t246239[] = {Value(0.1)}; invoke(t246238, NM(3451), SITE(157701), t246239, uint32_t(1)); }); });
(void)({ const Value t246240 = self; ({ const Value t246241[] = {Value(0.75), Value(1.0), listed({TX(14113), TX(14117)}), made(SHAPE(2339), {Value(0.35)})}; invoke(t246240, NM(3706), SITE(157702), t246241, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_101497) {
(void)({ const Value t246242 = self; ({ const Value t246243[] = {Value(0.3), Value(1.0), listed({TX(14117), TX(14113), TX(1056)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246242, NM(3706), SITE(157703), t246243, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_101497) {
(void)({ const Value t246244 = self; ({ const Value t246245[] = {Value(0.3), Value(1.0), TX(14113), made(SHAPE(2339), {Value(0.3)})}; invoke(t246244, NM(3706), SITE(157704), t246245, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_101497 && ({ Value t246246 = get(self, NM(2713), SITE(157705)); equal(t246246, Value(G.RUN5_4808)); }))) {
(void)({ const Value t246247 = self; ({ const Value t246248[] = {Value(0.3), Value(1.0), listed({TX(14113), TX(1113)}), made(SHAPE(2339), {Value(0.4)})}; invoke(t246247, NM(3706), SITE(157706), t246248, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_101497) {
(void)({ const Value t246249 = self; ({ const Value t246250[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3709), SITE(157707))) ? TX(1056) : listed({TX(14113), TX(1056), TX(1113)})), made(SHAPE(2339), {Value(0.3)})}; invoke(t246249, NM(3706), SITE(157708), t246250, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_101497) {
(void)({ const Value t246251 = self; ({ const Value t246252[] = {Value(0.25), Value(1.0), listed({TX(1306), TX(1550)}), made(SHAPE(2339), {Value(0.3)})}; invoke(t246251, NM(3706), SITE(157709), t246252, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t246253 = self; ({ const Value t246254[] = {Value(2.0), TX(1318), made(SHAPE(2339), {Value(0.8)})}; invoke(t246253, NM(2841), SITE(157710), t246254, uint32_t(3)); }); });
(void)({ const Value t246255 = self; ({ const Value t246256[] = {Value(0.5), Value(2.0), TX(14120), made(SHAPE(2341), {Value(0.9)})}; invoke(t246255, NM(3706), SITE(157711), t246256, uint32_t(4)); }); });
(void)({ const Value t246257 = self; ({ const Value t246258[] = {Value(0.3)}; invoke(t246257, NM(3451), SITE(157712), t246258, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t246259 = self; ({ const Value t246260[] = {Value(0.6), Value(1.0), listed({TX(14117), TX(14118)}), made(SHAPE(2339), {Value(0.4)})}; invoke(t246259, NM(3706), SITE(157713), t246260, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t246261 = self; ({ const Value t246262[] = {Value(2.0), Value(0.3)}; invoke(t246261, NM(2181), SITE(157714), t246262, uint32_t(2)); }); });
(void)({ const Value t246263 = self; ({ const Value t246264[] = {Value(3.0), listed({TX(1318), TX(14113)}), made(SHAPE(2340), {Value(0.9), Value(true)})}; invoke(t246263, NM(2841), SITE(157715), t246264, uint32_t(3)); }); });
(void)({ const Value t246265 = self; ({ const Value t246266[] = {Value(0.7), Value(2.0), listed({TX(14117), TX(14118)}), made(SHAPE(2343), {Value(2.2), Value(0.7)})}; invoke(t246265, NM(3706), SITE(157716), t246266, uint32_t(4)); }); });
(void)({ const Value t246267 = self; ({ const Value t246268[] = {Value(0.5), Value(2.0), TX(14121), made(SHAPE(2341), {Value(3.0)})}; invoke(t246267, NM(3706), SITE(157717), t246268, uint32_t(4)); }); });
(void)({ const double t246269 = 0.75; set(self, NM(3692), Value(t246269), SITE(157718)); t246269; });
(void)({ const bool t246270 = true; set(n3_101494, NM(2010), Value(t246270), SITE(157719)); t246270; });
break;
}
case 16: {
(void)({ const Value t246271 = self; ({ const Value t246272[] = {Value(1.0), Value(0.4)}; invoke(t246271, NM(2181), SITE(157720), t246272, uint32_t(2)); }); });
(void)({ const Value t246273 = self; ({ const Value t246274[] = {Value(2.0), listed({TX(14117), TX(14113), TX(14118)}), made(SHAPE(2339), {Value(0.6)})}; invoke(t246273, NM(2841), SITE(157721), t246274, uint32_t(3)); }); });
(void)({ const Value t246275 = self; ({ const Value t246276[] = {Value(0.3), Value(2.0), TX(14121), made(SHAPE(2341), {Value(1.4)})}; invoke(t246275, NM(3706), SITE(157722), t246276, uint32_t(4)); }); });
(void)({ const bool t246277 = true; set(n3_101494, NM(2010), Value(t246277), SITE(157723)); t246277; });
break;
}
case 17: {
(void)({ const Value t246278 = self; ({ const Value t246279[] = {Value(2.0), Value(0.3)}; invoke(t246278, NM(2181), SITE(157724), t246279, uint32_t(2)); }); });
(void)({ const Value t246280 = self; ({ const Value t246281[] = {Value(3.0), TX(1318), made(SHAPE(2340), {Value(1.0), Value(true)})}; invoke(t246280, NM(2841), SITE(157725), t246281, uint32_t(3)); }); });
(void)({ const Value t246282 = self; ({ const Value t246283[] = {Value(0.5), Value(2.0), TX(14113), made(SHAPE(2343), {Value(1.3), Value(0.7)})}; invoke(t246282, NM(3706), SITE(157726), t246283, uint32_t(4)); }); });
(void)({ const Value t246284 = self; ({ const Value t246285[] = {Value(0.5), Value(2.0), TX(14120), made(SHAPE(2341), {Value(0.8)})}; invoke(t246284, NM(3706), SITE(157727), t246285, uint32_t(4)); }); });
(void)({ const double t246286 = 0.8; set(self, NM(3692), Value(t246286), SITE(157728)); t246286; });
(void)({ const bool t246287 = true; set(n3_101494, NM(1095), Value(t246287), SITE(157729)); t246287; });
break;
}
case 18: {
(void)({ const bool t246288 = true; set(n3_101494, NM(1241), Value(t246288), SITE(157730)); t246288; });
(void)({ const bool t246290 = ({ const bool t246289 = false; set(n3_101494, NM(3710), Value(t246289), SITE(157731)); t246289; }); set(n3_101494, NM(2470), Value(t246290), SITE(157732)); t246290; });
if (truthy(get(get(n3_101494, NM(2409), SITE(157733)), NM(2060), SITE(157734)))) {
{
(void)({ const Value t246291 = self; invoke(t246291, NM(1371), SITE(157735), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t246292 = self; ({ const Value t246293[] = {Value(2.0), Value(0.4)}; invoke(t246292, NM(2181), SITE(157736), t246293, uint32_t(2)); }); });
(void)({ const Value t246294 = self; ({ const Value t246295[] = {Value(3.0), TX(1318), made(SHAPE(2339), {Value(0.8)})}; invoke(t246294, NM(2841), SITE(157737), t246295, uint32_t(3)); }); });
(void)({ const Value t246296 = self; ({ const Value t246297[] = {Value(0.8), Value(3.0), TX(14120), made(SHAPE(2341), {Value((1.3 + (0.8 * num(({ const Value t246298 = self; invoke(t246298, NM(1305), SITE(157738), nullptr, uint32_t(0)); })))))})}; invoke(t246296, NM(3706), SITE(157739), t246297, uint32_t(4)); }); });
(void)({ const Value t246299 = self; ({ const Value t246300[] = {Value(0.7), Value(3.0), TX(14122), made(SHAPE(2341), {Value((4.0 + (2.0 * num(({ const Value t246301 = self; invoke(t246301, NM(1305), SITE(157740), nullptr, uint32_t(0)); })))))})}; invoke(t246299, NM(3706), SITE(157741), t246300, uint32_t(4)); }); });
(void)({ const double t246302 = 0.5; set(self, NM(3692), Value(t246302), SITE(157742)); t246302; });
(void)({ const bool t246303 = true; set(n3_101494, NM(1095), Value(t246303), SITE(157743)); t246303; });
(void)({ const Value t246304 = self; invoke(t246304, NM(3711), SITE(157744), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t246305 = self; invoke(t246305, NM(2470), SITE(157745), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t246306 = self; invoke(t246306, NM(3712), SITE(157746), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t246307 = p_101495; const Value t246309 = get(t246307, NM(3697), SITE(157747)); const double t246310 = (num(t246309) + 1.0); set(t246307, NM(3697), Value(t246310), SITE(157748)); t246310; });
(void)({ const Value t246311 = self; ({ const Value t246312[] = {Value(1.0), (less(get(p_101495, NM(3697), SITE(157749)), Value(1.0), 1) ? TX(1056) : listed({TX(14118), TX(14117), TX(1056)})), made(SHAPE(2339), {Value(0.4)})}; invoke(t246311, NM(2841), SITE(157750), t246312, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t246313 = self; invoke(t246313, NM(3713), SITE(157751), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t246314 = get(self, NM(153), SITE(157752)); set(n3_101494, NM(511), t246314, SITE(157753)); t246314; });
(void)({ const Value t246315 = get(d_101492, NM(126), SITE(157754)); set(n3_101494, NM(2130), t246315, SITE(157755)); t246315; });
(void)({ const Value t246316 = get(d_101492, NM(127), SITE(157756)); set(n3_101494, NM(1939), t246316, SITE(157757)); t246316; });
break;
}
case 24: {
(void)({ const Value t246317 = self; ({ const Value t246318[] = {d_101492}; invoke(t246317, NM(3714), SITE(157758), t246318, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t246319 = self; ({ const Value t246320[] = {({ const Value t246322 = ({ const Value t246321 = get(d_101492, NM(126), SITE(157759)); !t246321.none() ? t246321 : get(d_101492, NM(1907), SITE(157760)); }); !t246322.none() ? t246322 : Value(100.0); })}; invoke(t246319, NM(3715), SITE(157761), t246320, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t246323 = self; ({ const Value t246324[] = {d_101492}; invoke(t246323, NM(3716), SITE(157762), t246324, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t246325 = self; ({ const Value t246326[] = {({ const Value t246327 = get(d_101492, NM(127), SITE(157763)); !t246327.none() ? t246327 : Value(99.0); })}; invoke(t246325, NM(3717), SITE(157764), t246326, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 149786
Value w17358(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_101630 = c.fn->held_()[0]; const Value has10_101636 = c.fn->held_()[1];  Value c3_101642 = c[0]; 
return Value(({ double t247015 = std::exp(({ double t247012 = ((-std::fabs((num(get(c3_101642, NM(198), SITE(158382))) - num(want_101630)))) * 1.5); (t247012 - (Jpow(({ Value t247011 = get(c3_101642, NM(595), SITE(158383)); (num(t247011) - (num(get(self, NM(595), SITE(158384))) * 0.9)); }), 2.0) * 3.0)); })); (t247015 * (truthy(({ const Value t247013 = has10_101636; ({ const Value t247014[] = {get(c3_101642, NM(50), SITE(158385))}; invoke(t247013, NM(58), SITE(158386), t247014, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 149787
Value w17359(const Call& c) { (void)c;     Value a2_101643 = c[0]; Value b_101644 = c[1]; 
return add(a2_101643, b_101644);
}
// function 150515
Value w17692(const Call& c) { (void)c;     Value e_102098 = c[0]; 
return Value(({ Value t249510 = ({ Value t249507 = ({ const Value t249503 = e_102098; ({ const Value t249504[] = {TX(214), TX(61), TX(8137), TX(1882)}; invoke(t249503, NM(54), SITE(159930), t249504, uint32_t(4)); }); }); add(t249507, Value((0.5 * num(({ const Value t249505 = e_102098; ({ const Value t249506[] = {TX(97), TX(1831), TX(233)}; invoke(t249505, NM(54), SITE(159931), t249506, uint32_t(3)); }); }))))); }); (num(t249510) * num(({ const Value t249508 = e_102098; ({ const Value t249509[] = {Value((-1.0)), Value(4.0)}; invoke(t249508, NM(405), SITE(159932), t249509, uint32_t(2)); }); }))); }));
}
// function 150588
Value w17777(const Call& c) { (void)c;     Value e_102183 = c[0]; 
return Value(({ double t250093 = ({ double t250092 = ({ Value t250089 = ({ Value t250086 = get(e_102183, NM(352), SITE(160256)); add(t250086, Value((0.5 * num(get(e_102183, NM(3774), SITE(160257)))))); }); (num(t250089) * num(({ const Value t250087 = e_102183; ({ const Value t250088[] = {Value(80.0), Value(270.0)}; invoke(t250087, NM(422), SITE(160258), t250088, uint32_t(2)); }); }))); }); (t250092 * num(({ const Value t250090 = e_102183; ({ const Value t250091[] = {TX(14151)}; invoke(t250090, NM(54), SITE(160259), t250091, uint32_t(1)); }); }))); }); (t250093 * (truthy(get(e_102183, NM(1365), SITE(160260))) ? 1.2 : 0.6)); }));
}
// function 150912
Value w17821(const Call& c) { (void)c;   const Value r_102304 = c.fn->held_()[0]; const Value t_102306 = c.fn->held_()[1]; const double long4_102317 = num(c.fn->held_()[2]);  Value q2_102327 = c[0]; 
return Value((((!equal(q2_102327, r_102304) && ({ Value t250732 = get(q2_102327, NM(188), SITE(160858)); equal(t250732, get(r_102304, NM(188), SITE(160859))); })) && less(get(q2_102327, NM(146), SITE(160860)), Value(0.0), 2)) && ({ Value t250733 = get(q2_102327, NM(526), SITE(160861)); less(t250733, add(t_102306, Value(long4_102317)), 1); })));
}
// do 150998
Value w17837(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_102392 = c.fn->held_()[0]; const Value C6_102374 = c.fn->held_()[1]; const Value L3_102395 = c.fn->held_()[2]; const Value rate_102394 = c.fn->held_()[3];   
return ({ const Value t250905 = get(self, NM(143), SITE(161009)); ({ const Value t250906[] = {made(SHAPE(2371), {k_102392, TX(14125), get(C6_102374, NM(78), SITE(161010)), get(C6_102374, NM(139), SITE(161011)), Value(25.0), Value(({ Value t250910 = ({ const Value t250907 = self; ({ const Value t250908[] = {L3_102395, get(C6_102374, NM(78), SITE(161012)), get(C6_102374, NM(139), SITE(161013)), Value(25.0)}; invoke(t250907, NM(3800), SITE(161014), t250908, uint32_t(4)); }); }); (num(t250910) - (0.8 * num(({ const Value t250909 = self; invoke(t250909, NM(1305), SITE(161015), nullptr, uint32_t(0)); })))); })), rate_102394})}; invoke(t250905, NM(1037), SITE(161016), t250906, uint32_t(1)); }); });
}
// function 151182
Value w17855(const Call& c) { (void)c;     const Value t251225 = listOf(c[0]); Value k_102481 = element(t251225, 0.0); Value L3_102482 = element(t251225, 1.0); Value w_102483 = element(t251225, 2.0); 
return listed({k_102481, add(L3_102482, Value((20.0 * std::log10(num(w_102483)))))});
}
// mix15 152384
Value w17976(const Call& c) { (void)c;     Value l_103003 = c[0]; Value rnd5_103004 = c[1]; 
(void)(l_103003 = ({ Arr* t253059 = array(1); spread(t253059, l_103003); Value{t253059}; }));
{ Value i_103005 = lengthOf(l_103003, SITE(163094));
for (; less(i_103005, Value(1.0), 1); ) {
{
double j_103006 = double(i32(({ Value t253062 = call(rnd5_103004, undefined, nullptr, uint32_t(0)); (num(t253062) * ({ const double t253061 = num(i_103005); i_103005 = Value((t253061 - 1.0)); t253061; })); })) | i32(0.0));
(void)({ const Value t253063 = listed({element(l_103003, j_103006), ({ Value t253068 = l_103003; element(t253068, i_103005); })}); const Value t253064 = listOf(t253063); ({ Value t253066 = l_103003; ({ const Value t253065 = element(t253064, 0.0); put(t253066, i_103005, t253065); t253065; }); }); ({ const Value t253067 = element(t253064, 1.0); put(l_103003, Value(j_103006), t253067); t253067; }); t253063; });
}
} }
return l_103003;
}
// F7 152538
Value f17996(Value type_103058, Value f3_103059, double q2_103060, double dB_103061, Value c2_103048) { if (missing(q2_103060)) q2_103060 = 0.7; if (missing(dB_103061)) dB_103061 = 0.0; 
Value b_103062 = ({ const Value t253263 = c2_103048; invoke(t253263, NM(3754), SITE(163291), nullptr, uint32_t(0)); });
(void)({ const Value t253264 = type_103058; set(b_103062, NM(120), t253264, SITE(163292)); t253264; });
(void)({ const Value t253265 = f3_103059; set(get(b_103062, NM(3755), SITE(163293)), NM(527), t253265, SITE(163294)); t253265; });
(void)({ const double t253266 = q2_103060; set(get(b_103062, NM(1191), SITE(163295)), NM(527), Value(t253266), SITE(163296)); t253266; });
(void)({ const double t253267 = dB_103061; set(get(b_103062, NM(790), SITE(163297)), NM(527), Value(t253267), SITE(163298)); t253267; });
return b_103062;
}
// function 152629
Value w18002(const Call& c) { (void)c;     Value id_103090 = c[0]; 
return ({ const Value t253331 = id_103090; ({ const Value t253332[] = {add(({ const Value t253333 = id_103090; ({ const Value t253334[] = {TX(2873)}; invoke(t253333, NM(582), SITE(163346), t253334, uint32_t(1)); }); }), Value(1.0))}; invoke(t253331, NM(232), SITE(163347), t253332, uint32_t(1)); }); });
}
// function 152991
Value w18106(const Call& c) { (void)c;     Value l_103364 = c[0]; 
return ({ const Value t254116 = l_103364; ({ const Value t254117[] = {Value(function(w18107, "", 1, {}, 2))}; invoke(t254116, NM(16), SITE(163934), t254117, uint32_t(1)); }); });
}
// step 153119
Value w18121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103392 = c[0]; Value dt_103393 = c[1]; 
Value v_103394 = (equal(get(get(self, NM(2067), SITE(164007)), NM(57), SITE(164008)), TX(144)) ? Value(0.0) : ({ const Value t254188 = get(t_103392, NM(1442), SITE(164006)); !t254188.none() ? t254188 : Value(0.0); })); double spin_103395 = (equal(get(get(self, NM(2067), SITE(164010)), NM(57), SITE(164011)), TX(144)) ? 0.0 : Jmax(0.0, ((num(({ const Value t254189 = get(t_103392, NM(2623), SITE(164009)); truthy(t254189) ? t254189 : Value(0.0); })) / 3.6) - std::fabs(num(v_103394)))));
(void)({ const Value t254190 = self; const Value t254192 = get(t254190, NM(154), SITE(164012)); const Value t254193 = add(t254192, dt_103393); set(t254190, NM(154), t254193, SITE(164013)); t254193; });
(void)({ const Value t254194 = self; const Value t254196 = get(t254194, NM(111), SITE(164014)); const Value t254197 = add(t254196, Value((num(v_103394) * num(dt_103393)))); set(t254194, NM(111), t254197, SITE(164015)); t254197; });
(void)({ const double t254198 = std::fabs(num(v_103394)); set(self, NM(1045), Value(t254198), SITE(164016)); t254198; });
(void)({ const Value t254199 = self; const Value t254201 = get(t254199, NM(522), SITE(164017)); const Value t254202 = add(t254201, Value(({ double t254205 = ({ Value t254204 = ({ const Value t254203[] = {Value((num(get(self, NM(1045), SITE(164018))) / 30.0))}; call(G.clamp23_4905, undefined, t254203, uint32_t(1)); }); (num(t254204) - num(get(self, NM(522), SITE(164019)))); }); (t254205 * Jmin(1.0, (num(dt_103393) * 0.9))); }))); set(t254199, NM(522), t254202, SITE(164020)); t254202; });
(void)({ const Value t254206 = self; const Value t254208 = get(t254206, NM(1720), SITE(164021)); const Value t254209 = add(t254208, Value((({ double t254210 = (2.0 + (34.0 * num(get(self, NM(522), SITE(164022))))); (t254210 * (less(get(self, NM(522), SITE(164023)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_103393)))); set(t254206, NM(1720), t254209, SITE(164024)); t254209; });
{
Value b_103402 = ({ const Value t254211[] = {Value((num(get(self, NM(522), SITE(164025))) * 1.5))}; call(G.clamp23_4905, undefined, t254211, uint32_t(1)); });
(void)({ const Value t254214 = ({ Value t254213 = ({ const Value t254212 = get(self, NM(1070), SITE(164026)); truthy(t254212) ? t254212 : Value(0.0); }); add(t254213, Value(((9.0 * num(b_103402)) * num(dt_103393)))); }); set(self, NM(1070), t254214, SITE(164027)); t254214; });
(void)({ const Value t254217 = ({ Value t254216 = ({ const Value t254215 = get(self, NM(3872), SITE(164028)); truthy(t254215) ? t254215 : Value(0.0); }); add(t254216, Value(((7.0 + (15.0 * num(b_103402))) * num(dt_103393)))); }); set(self, NM(3872), t254217, SITE(164029)); t254217; });
}
Value push_103396 = ({ const Value t254218[] = {Value((Jmax(0.0, num(({ const Value t254219 = get(t_103392, NM(2), SITE(164030)); truthy(t254219) ? t254219 : Value(0.0); }))) / 0.5))}; call(G.clamp23_4905, undefined, t254218, uint32_t(1)); });
(void)({ const Value t254220 = self; const Value t254222 = get(t254220, NM(738), SITE(164031)); const Value t254223 = add(t254222, Value(({ double t254224 = (num(push_103396) - num(get(self, NM(738), SITE(164032)))); (t254224 * Jmin(1.0, (num(dt_103393) * 6.0))); }))); set(t254220, NM(738), t254223, SITE(164033)); t254223; });
(void)({ const Value t254225 = self; const Value t254227 = get(t254225, NM(240), SITE(164034)); const Value t254228 = add(t254227, Value(({ double t254233 = ({ Value t254232 = ({ const Value t254229[] = {Value((({ Value t254231 = ({ const Value t254230 = get(t_103392, NM(1919), SITE(164035)); truthy(t254230) ? t254230 : Value(0.0); }); (num(t254231) * (less(get(self, NM(1045), SITE(164036)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp23_4905, undefined, t254229, uint32_t(1)); }); (num(t254232) - num(get(self, NM(240), SITE(164037)))); }); (t254233 * Jmin(1.0, (num(dt_103393) / (less(get(t_103392, NM(1919), SITE(164038)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t254225, NM(240), t254228, SITE(164039)); t254228; });
Value want_103397 = (equal(get(get(self, NM(2067), SITE(164041)), NM(57), SITE(164042)), TX(144)) ? Value(0.0) : ({ const Value t254234[] = {Value((num(({ const Value t254235 = get(t_103392, NM(2), SITE(164040)); truthy(t254235) ? t254235 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp23_4905, undefined, t254234, uint32_t(3)); })); double n3_103398 = Jmax(1.0, std::ceil((num(dt_103393) / 0.004))); double e_103399 = (num(dt_103393) / n3_103398);
{ double i_103403 = 0.0;
for (; (i_103403 < n3_103398); (i_103403 = (i_103403 + 1.0))) {
{
(void)({ const Value t254237 = self; const Value t254239 = get(t254237, NM(557), SITE(164043)); const Value t254240 = add(t254239, Value((({ double t254241 = ((num(want_103397) - num(get(self, NM(54), SITE(164044)))) * 380.0); (t254241 - (num(get(self, NM(557), SITE(164045))) * 11.0)); }) * e_103399))); set(t254237, NM(557), t254240, SITE(164046)); t254240; });
(void)({ const Value t254242 = self; const Value t254244 = get(t254242, NM(54), SITE(164047)); const Value t254245 = add(t254244, Value((num(get(self, NM(557), SITE(164048))) * e_103399))); set(t254242, NM(54), t254245, SITE(164049)); t254245; });
}
} }
(void)({ const Value t254246 = v_103394; set(get(self, NM(2067), SITE(164050)), NM(3553), t254246, SITE(164051)); t254246; });
(void)({ Value t254248 = get(self, NM(2067), SITE(164053)); ({ const bool t254247 = less(get(self, NM(1045), SITE(164052)), Value(0.5), 1); set(t254248, NM(1482), Value(t254247), SITE(164054)); t254247; }); });
(void)({ Value t254250 = get(self, NM(2067), SITE(164056)); ({ const double t254249 = (num(get(self, NM(522), SITE(164055))) * 6.5); set(t254250, NM(3576), Value(t254249), SITE(164057)); t254249; }); });
(void)({ const Value t254251 = get(self, NM(2067), SITE(164058)); ({ const Value t254252[] = {({ Obj* t254253 = object(7); copyInto(t254253, t_103392); t254253->put(NM(1907), Value(0.0)); t254253->put(NM(1442), Value(0.0)); t254253->put(NM(2623), Value((spin_103395 * 3.6))); t254253->put(NM(266), ({ const Value t254254[] = {Value((num(({ const Value t254255 = get(t_103392, NM(2), SITE(164059)); truthy(t254255) ? t254255 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp23_4905, undefined, t254254, uint32_t(3)); })); t254253->put(NM(1119), Value(0.0)); t254253->put(NM(1820), Value(0.0)); Value{t254253}; }), dt_103393, ({ Value t254257 = get(({ Value t254256 = G.ART_971; element(t254256, get(self, NM(141), SITE(164060))); }), NM(716), SITE(164061)); add(t254257, get(self, NM(54), SITE(164062))); })}; invoke(t254251, NM(424), SITE(164063), t254252, uint32_t(3)); }); });
bool full_103400 = (((less(({ const Value t254259 = ({ const Value t254258 = get(t_103392, NM(722), SITE(164064)); !t254258.none() ? t254258 : get(t_103392, NM(2714), SITE(164065)); }); !t254259.none() ? t254259 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2067), SITE(164066)), NM(57), SITE(164067)), TX(144)) || (less(get(t_103392, NM(38), SITE(164068)), Value(0.0), 1) && (spin_103395 < 4.0)))) && !less(get(t_103392, NM(2456), SITE(164069)), Value(0.0), 1)) && less(get(t_103392, NM(2391), SITE(164070)), Value(0.0), 1));
if (full_103400) {
{
if (!truthy(get(self, NM(554), SITE(164071)))) {
{
if (less(lengthOf(({ const Value t254260 = get(self, NM(2269), SITE(164072)); ({ const Value t254261[] = {Value(function(w18122, "", 1, {}, 2))}; invoke(t254260, NM(53), SITE(164073), t254261, uint32_t(1)); }); }), SITE(164074)), Value(10.0), 1)) {
(void)({ const Value t254262 = get(self, NM(2269), SITE(164075)); set(self, NM(1311), t254262, SITE(164076)); t254262; });
}
(void)({ const Value t254263 = Value(array()); set(self, NM(2269), t254263, SITE(164077)); t254263; });
}
}
(void)({ const Value t254264 = (truthy(get(self, NM(554), SITE(164079))) ? add(get(self, NM(2373), SITE(164078)), dt_103393) : Value(0.0)); set(self, NM(2373), t254264, SITE(164080)); t254264; });
double n4_103404 = Jround((num(get(t_103392, NM(0), SITE(164081))) / 100.0));
if ((less(get(t_103392, NM(1919), SITE(164082)), Value(0.0), 1) && less(get(self, NM(2373), SITE(164083)), Value(0.3), 1))) {
(void)({ Value t254267 = get(self, NM(2269), SITE(164088)); ({ const Value t254266 = (truthy(element(get(self, NM(2269), SITE(164087)), n4_103404)) ? Value(({ double t254265 = (num(element(get(self, NM(2269), SITE(164084)), n4_103404)) * 0.7); (t254265 + (num(get(t_103392, NM(1919), SITE(164085))) * 0.3)); })) : get(t_103392, NM(1919), SITE(164086))); put(t254267, Value(n4_103404), t254266); t254266; }); });
}
}
}
(void)({ const bool t254268 = full_103400; set(self, NM(554), Value(t254268), SITE(164089)); t254268; });
(void)({ const double t254270 = ((less(get(t_103392, NM(2391), SITE(164091)), Value(0.0), 1) && (full_103400 || ({ Value t254269 = get(t_103392, NM(0), SITE(164092)); less(t254269, Value((num(get(t_103392, NM(1922), SITE(164093))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3791), SITE(164090))) - num(dt_103393)))); set(self, NM(3791), Value(t254270), SITE(164094)); t254270; });
Value m3_103401 = get(self, NM(1692), SITE(164095));
(void)({ const Value t254271 = m3_103401; const Value t254273 = get(t254271, NM(153), SITE(164096)); const double t254274 = (num(t254273) - num(dt_103393)); set(t254271, NM(153), Value(t254274), SITE(164097)); t254274; });
(void)({ const Value t254275 = self; ({ const Value t254276[] = {t_103392, dt_103393}; invoke(t254275, NM(3873), SITE(164098), t254276, uint32_t(2)); }); });
(void)({ const Value t254277 = self; ({ const Value t254278[] = {t_103392, dt_103393}; invoke(t254277, NM(3874), SITE(164099), t254278, uint32_t(2)); }); });
if (((!truthy(get(m3_103401, NM(1595), SITE(164100))) && !truthy(lengthOf(get(m3_103401, NM(726), SITE(164101)), SITE(164102)))) && less(get(m3_103401, NM(153), SITE(164103)), Value(0.0), 2))) {
{
(void)({ const Value t254281 = (truthy(get(self, NM(1004), SITE(164105))) ? TX(1138) : (less(get(self, NM(1045), SITE(164104)), Value(12.0), 1) ? ({ const Value t254279[] = {listed({TX(1086), TX(1273), TX(102), TX(3976)})}; call(G.any_4914, undefined, t254279, uint32_t(1)); }) : ({ const Value t254280[] = {listed({TX(1273), TX(102), TX(1086), TX(3976), TX(947), TX(102), TX(1320)})}; call(G.any_4914, undefined, t254280, uint32_t(1)); }))); set(m3_103401, NM(144), t254281, SITE(164106)); t254281; });
(void)({ const double t254282 = (truthy(get(self, NM(1004), SITE(164107))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_103401, NM(153), Value(t254282), SITE(164108)); t254282; });
(void)({ const bool t254283 = false; set(self, NM(1004), Value(t254283), SITE(164109)); t254283; });
}
}
if (truthy(({ const Value t254287 = ({ const Value t254286 = ({ const bool t254284 = !full_103400; !t254284 ? Value(t254284) : lengthOf(get(self, NM(2269), SITE(164110)), SITE(164111)); }); !truthy(t254286) ? t254286 : Value(({ Value t254285 = get(t_103392, NM(0), SITE(164112)); less(t254285, Value((num(get(t_103392, NM(1922), SITE(164113))) * 0.9)), 1); })); }); !truthy(t254287) ? t254287 : Value(!truthy(get(self, NM(2409), SITE(164114)))); }))) {
{
(void)({ const bool t254289 = ({ const bool t254288 = true; set(self, NM(2409), Value(t254288), SITE(164115)); t254288; }); set(self, NM(1004), Value(t254289), SITE(164116)); t254289; });
(void)({ const double t254290 = Jmin(num(get(m3_103401, NM(153), SITE(164117))), 0.6); set(m3_103401, NM(153), Value(t254290), SITE(164118)); t254290; });
}
}
if (full_103400) {
(void)({ const bool t254291 = false; set(self, NM(2409), Value(t254291), SITE(164119)); t254291; });
}
return undefined;
}
// line9 153662
Value f18153(Value l_103632, Value n3_103633, Value c2_103634, double lw_103635, Value x_103600, Value P15_103615) { 
(void)({ const Value t254974 = c2_103634; set(x_103600, NM(179), t254974, SITE(164690)); t254974; });
(void)({ const double t254975 = lw_103635; set(x_103600, NM(183), Value(t254975), SITE(164691)); t254975; });
(void)({ const Value t254976 = TX(91); set(x_103600, NM(177), t254976, SITE(164692)); t254976; });
(void)({ const Value t254977 = x_103600; invoke(t254977, NM(180), SITE(164693), nullptr, uint32_t(0)); });
bool on13_103636 = false;
for (Walk t254978(l_103632); t254978.next();) { const Value t254979 = listOf(t254978.now()); Value r_103637 = element(t254979, 0.0); Value q2_103638 = element(t254979, 1.0);
{
Value p_103639 = ({ const Value t254980[] = {r_103637, (truthy(n3_103633) ? Value(f18152(q2_103638, r_103637)) : q2_103638), n3_103633}; call(P15_103615, undefined, t254980, uint32_t(3)); });
if (on13_103636) { (void)({ const Value t254981 = x_103600; ({ Arr* t254982 = array(1); spread(t254982, p_103639); const Value t254982r = invoke(t254981, NM(186), SITE(164694), t254982->a, uint32_t(t254982->n)); keep(t254982); t254982r; }); });
 } else { (void)({ const Value t254983 = x_103600; ({ Arr* t254984 = array(1); spread(t254984, p_103639); const Value t254984r = invoke(t254983, NM(187), SITE(164695), t254984->a, uint32_t(t254984->n)); keep(t254984); t254984r; }); });
 }
(void)(on13_103636 = true);
}
}
(void)({ const Value t254985 = x_103600; invoke(t254985, NM(184), SITE(164696), nullptr, uint32_t(0)); });
return undefined;
}
// blower 153946
Value w18172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103742 = c[0]; 
const Value t255283 = get(self, NM(188), SITE(164945)); needObject(t255283); Value k_103743 = get(t255283, NM(164), SITE(164946)); Value X_103744 = get(t255283, NM(114), SITE(164947)); Value g_103745 = get(get(self, NM(188), SITE(164948)), NM(8), SITE(164949)); Value A3_103746 = ({ Value t255284 = G.ART_971; element(t255284, get(self, NM(141), SITE(164950))); });
if (equal(get(get(self, NM(2067), SITE(164951)), NM(57), SITE(164952)), TX(144))) {
return undefined;
}
Value l_103747 = ({ Value t255286 = ({ const Value t255285[] = {get(A3_103746, NM(716), SITE(164953))}; call(X_103744, undefined, t255285, uint32_t(1)); }); add(t255286, Value((0.84 * num(k_103743)))); }); double y_103748 = (num(g_103745) - (0.66 * num(k_103743))); double R5_103749 = (0.47 * num(k_103743)); double D10_103750 = (0.42 * num(k_103743)); Value b_103751 = ({ const Value t255287[] = {Value((num(get(self, NM(522), SITE(164954))) * 1.5))}; call(G.clamp23_4905, undefined, t255287, uint32_t(1)); });
(void)({ Value t255288 = add(l_103747, Value((D10_103750 * 0.5))); double t255289 = (0.42 * num(k_103743)); double t255290 = Jmax(2.0, (0.06 * num(k_103743))); f1856(x_103742, t255288, g_103745, Value(t255289), Value(t255290), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t255291 = G.DARK13_4912; set(x_103742, NM(179), t255291, SITE(164955)); t255291; });
(void)({ const double t255292 = Jmax(1.4, (0.05 * num(k_103743))); set(x_103742, NM(183), Value(t255292), SITE(164956)); t255292; });
(void)({ const Value t255293 = x_103742; invoke(t255293, NM(180), SITE(164957), nullptr, uint32_t(0)); });
(void)({ const Value t255294 = x_103742; ({ const Value t255295[] = {add(l_103747, Value((D10_103750 * 0.55))), Value(y_103748)}; invoke(t255294, NM(187), SITE(164958), t255295, uint32_t(2)); }); });
(void)({ const Value t255296 = x_103742; ({ const Value t255297[] = {add(l_103747, Value((0.02 * num(k_103743)))), Value((num(g_103745) - (0.07 * num(k_103743))))}; invoke(t255296, NM(186), SITE(164959), t255297, uint32_t(2)); }); });
(void)({ const Value t255298 = x_103742; ({ const Value t255299[] = {add(l_103747, Value((D10_103750 * 0.55))), Value(y_103748)}; invoke(t255298, NM(187), SITE(164960), t255299, uint32_t(2)); }); });
(void)({ const Value t255300 = x_103742; ({ const Value t255301[] = {add(l_103747, Value((D10_103750 * 1.05))), Value((num(g_103745) - (0.07 * num(k_103743))))}; invoke(t255300, NM(186), SITE(164961), t255301, uint32_t(2)); }); });
(void)({ const Value t255302 = x_103742; invoke(t255302, NM(184), SITE(164962), nullptr, uint32_t(0)); });
(void)({ const Value t255303 = G.INK8_4908; set(x_103742, NM(27), t255303, SITE(164963)); t255303; });
for (Walk t255304(listed({add(l_103747, Value((0.02 * num(k_103743)))), add(l_103747, Value((D10_103750 * 1.05)))})); t255304.next();) { Value q2_103754 = t255304.now();
{
(void)({ const Value t255305 = x_103742; invoke(t255305, NM(180), SITE(164964), nullptr, uint32_t(0)); });
(void)({ const Value t255306 = x_103742; ({ const Value t255307[] = {q2_103754, Value((num(g_103745) - (0.06 * num(k_103743)))), Value((0.055 * num(k_103743))), Value(0.0), Value(G.TAU65_4906)}; invoke(t255306, NM(196), SITE(164965), t255307, uint32_t(5)); }); });
(void)({ const Value t255308 = x_103742; invoke(t255308, NM(182), SITE(164966), nullptr, uint32_t(0)); });
}
}
Value G17_103752 = ({ const Value t255309 = x_103742; ({ const Value t255310[] = {Value(0.0), Value((y_103748 - R5_103749)), Value(0.0), Value((y_103748 + R5_103749))}; invoke(t255309, NM(295), SITE(164967), t255310, uint32_t(4)); }); });
(void)({ const Value t255311 = G17_103752; ({ const Value t255312[] = {Value(0.0), TX(14311)}; invoke(t255311, NM(45), SITE(164968), t255312, uint32_t(2)); }); });
(void)({ const Value t255313 = G17_103752; ({ const Value t255314[] = {Value(0.3), TX(14312)}; invoke(t255313, NM(45), SITE(164969), t255314, uint32_t(2)); }); });
(void)({ const Value t255315 = G17_103752; ({ const Value t255316[] = {Value(1.0), TX(14313)}; invoke(t255315, NM(45), SITE(164970), t255316, uint32_t(2)); }); });
(void)({ const Value t255317 = G17_103752; set(x_103742, NM(27), t255317, SITE(164971)); t255317; });
(void)({ const Value t255318 = G.INK8_4908; set(x_103742, NM(179), t255318, SITE(164972)); t255318; });
(void)({ const double t255319 = 1.0; set(x_103742, NM(183), Value(t255319), SITE(164973)); t255319; });
(void)({ const Value t255320 = x_103742; invoke(t255320, NM(180), SITE(164974), nullptr, uint32_t(0)); });
(void)({ const Value t255321 = x_103742; ({ const Value t255322[] = {l_103747, Value((y_103748 - R5_103749))}; invoke(t255321, NM(187), SITE(164975), t255322, uint32_t(2)); }); });
(void)({ const Value t255323 = x_103742; ({ const Value t255324[] = {add(l_103747, Value(D10_103750)), Value((y_103748 - (R5_103749 * 0.94)))}; invoke(t255323, NM(186), SITE(164976), t255324, uint32_t(2)); }); });
(void)({ const Value t255325 = x_103742; ({ const Value t255326[] = {add(l_103747, Value(D10_103750)), Value(y_103748), Value((0.1 * num(k_103743))), Value((R5_103749 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t255325, NM(181), SITE(164977), t255326, uint32_t(7)); }); });
(void)({ const Value t255327 = x_103742; ({ const Value t255328[] = {l_103747, Value((y_103748 + R5_103749))}; invoke(t255327, NM(186), SITE(164978), t255328, uint32_t(2)); }); });
(void)({ const Value t255329 = x_103742; invoke(t255329, NM(185), SITE(164979), nullptr, uint32_t(0)); });
(void)({ const Value t255330 = x_103742; invoke(t255330, NM(182), SITE(164980), nullptr, uint32_t(0)); });
(void)({ const Value t255331 = x_103742; invoke(t255331, NM(184), SITE(164981), nullptr, uint32_t(0)); });
(void)({ const Value t255332 = TX(427); set(x_103742, NM(27), t255332, SITE(164982)); t255332; });
(void)({ const Value t255333 = x_103742; ({ const Value t255334[] = {add(l_103747, Value((D10_103750 * 0.42))), Value((y_103748 - (R5_103749 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_103743)))), Value((R5_103749 * 1.94))}; invoke(t255333, NM(46), SITE(164983), t255334, uint32_t(4)); }); });
(void)({ const Value t255335 = x_103742; invoke(t255335, NM(180), SITE(164984), nullptr, uint32_t(0)); });
(void)({ const Value t255336 = x_103742; ({ const Value t255337[] = {l_103747, Value(y_103748), Value((0.13 * num(k_103743))), Value(R5_103749), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t255336, NM(181), SITE(164985), t255337, uint32_t(7)); }); });
(void)({ const Value t255338 = TX(5948); set(x_103742, NM(27), t255338, SITE(164986)); t255338; });
(void)({ const Value t255339 = x_103742; invoke(t255339, NM(182), SITE(164987), nullptr, uint32_t(0)); });
(void)({ const Value t255340 = x_103742; invoke(t255340, NM(184), SITE(164988), nullptr, uint32_t(0)); });
(void)({ const Value t255341 = x_103742; invoke(t255341, NM(35), SITE(164989), nullptr, uint32_t(0)); });
(void)({ const Value t255342 = x_103742; invoke(t255342, NM(180), SITE(164990), nullptr, uint32_t(0)); });
(void)({ const Value t255343 = x_103742; ({ const Value t255344[] = {l_103747, Value(y_103748), Value((0.125 * num(k_103743))), Value((R5_103749 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t255343, NM(181), SITE(164991), t255344, uint32_t(7)); }); });
(void)({ const Value t255345 = x_103742; invoke(t255345, NM(317), SITE(164992), nullptr, uint32_t(0)); });
Value whole3_103753 = ({ const Value t255346[] = {Value(((num(get(self, NM(522), SITE(164993))) - 0.1) / 0.34))}; call(G.clamp23_4905, undefined, t255346, uint32_t(1)); });
(void)({ const Value t255347 = glue({TX(14314), Value((1.0 - num(whole3_103753))), TX(22)}); set(x_103742, NM(179), t255347, SITE(164994)); t255347; });
(void)({ const double t255348 = Jmax(2.0, (0.09 * num(k_103743))); set(x_103742, NM(183), Value(t255348), SITE(164995)); t255348; });
(void)({ const Value t255349 = x_103742; invoke(t255349, NM(180), SITE(164996), nullptr, uint32_t(0)); });
if (less(whole3_103753, Value(1.0), 0)) {
{ double n3_103755 = 0.0;
for (; (n3_103755 < 5.0); (n3_103755 = (n3_103755 + 1.0))) {
{
Value u_103756 = ({ Value t255352 = get(self, NM(1720), SITE(164997)); add(t255352, Value((({ double t255351 = n3_103755; (t255351 * G.TAU65_4906); }) / 5.0))); });
(void)({ const Value t255353 = x_103742; ({ const Value t255354[] = {l_103747, Value(y_103748)}; invoke(t255353, NM(187), SITE(164998), t255354, uint32_t(2)); }); });
(void)({ const Value t255355 = x_103742; ({ const Value t255356[] = {add(l_103747, Value(((std::cos(num(u_103756)) * 0.12) * num(k_103743)))), Value((y_103748 + ((std::sin(num(u_103756)) * R5_103749) * 0.9)))}; invoke(t255355, NM(186), SITE(164999), t255356, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t255357 = x_103742; invoke(t255357, NM(184), SITE(165000), nullptr, uint32_t(0)); });
if (truthy(whole3_103753)) {
{
(void)({ const Value t255358 = glue({TX(14314), Value((0.3 * num(whole3_103753))), TX(22)}); set(x_103742, NM(27), t255358, SITE(165001)); t255358; });
(void)({ const Value t255359 = x_103742; ({ const Value t255360[] = {Value((num(l_103747) - R5_103749)), Value((y_103748 - R5_103749)), Value((2.0 * R5_103749)), Value((2.0 * R5_103749))}; invoke(t255359, NM(46), SITE(165002), t255360, uint32_t(4)); }); });
}
}
(void)({ const Value t255361 = x_103742; invoke(t255361, NM(40), SITE(165003), nullptr, uint32_t(0)); });
(void)({ const Value t255362 = TX(14315); set(x_103742, NM(179), t255362, SITE(165004)); t255362; });
(void)({ const double t255363 = 0.7; set(x_103742, NM(183), Value(t255363), SITE(165005)); t255363; });
(void)({ const Value t255364 = x_103742; invoke(t255364, NM(180), SITE(165006), nullptr, uint32_t(0)); });
for (Walk t255365(listed({Value(0.4), Value(0.72), Value(1.0)})); t255365.next();) { Value q2_103757 = t255365.now();
{
(void)({ const Value t255366 = x_103742; ({ const Value t255367[] = {add(l_103747, Value(((0.13 * num(k_103743)) * num(q2_103757)))), Value(y_103748)}; invoke(t255366, NM(187), SITE(165007), t255367, uint32_t(2)); }); });
(void)({ const Value t255368 = x_103742; ({ const Value t255369[] = {l_103747, Value(y_103748), Value(((0.13 * num(k_103743)) * num(q2_103757))), Value((R5_103749 * num(q2_103757))), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t255368, NM(181), SITE(165008), t255369, uint32_t(7)); }); });
}
}
(void)({ const Value t255370 = x_103742; invoke(t255370, NM(184), SITE(165009), nullptr, uint32_t(0)); });
(void)({ const Value t255371 = TX(14316); set(x_103742, NM(179), t255371, SITE(165010)); t255371; });
(void)({ const double t255372 = Jmax(1.1, (0.028 * num(k_103743))); set(x_103742, NM(183), Value(t255372), SITE(165011)); t255372; });
for (Walk t255373(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t255373.next();) { const Value t255374 = listOf(t255373.now()); Value q2_103758 = element(t255374, 0.0); Value L3_103759 = element(t255374, 1.0);
{
double y02_103760 = (y_103748 + (num(q2_103758) * R5_103749)); double T5_103761 = ({ Value t255375 = get(self, NM(3872), SITE(165012)); (num(t255375) * (less(q2_103758, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t255376 = x_103742; invoke(t255376, NM(180), SITE(165013), nullptr, uint32_t(0)); });
(void)({ const Value t255377 = x_103742; ({ const Value t255378[] = {Value((num(l_103747) - (0.1 * num(k_103743)))), Value(y02_103760)}; invoke(t255377, NM(187), SITE(165014), t255378, uint32_t(2)); }); });
{ double n3_103762 = 1.0;
for (; (n3_103762 <= 5.0); (n3_103762 = (n3_103762 + 1.0))) {
{
double f3_103763 = (n3_103762 / 5.0); Value flow2_103764 = ({ const Value t255380[] = {Value((num(b_103751) * 2.4))}; call(G.clamp23_4905, undefined, t255380, uint32_t(1)); });
(void)({ const Value t255381 = x_103742; ({ const Value t255382[] = {Value(({ double t255383 = (num(l_103747) - (0.1 * num(k_103743))); (t255383 - (((num(L3_103759) * num(k_103743)) * f3_103763) * num(flow2_103764))); })), Value(({ double t255386 = (y02_103760 + ({ double t255384 = ((num(L3_103759) * num(k_103743)) * f3_103763); (t255384 * (1.0 - num(flow2_103764))); })); (t255386 + ((((({ double t255385 = std::sin(((T5_103761 - (f3_103763 * 5.0)) + (num(q2_103758) * 4.0))); (t255385 + (0.55 * std::sin(num(add(Value(((T5_103761 * 1.73) - (f3_103763 * 8.0))), q2_103758))))); }) * 0.028) * num(k_103743)) * f3_103763) * num(flow2_103764))); }))}; invoke(t255381, NM(186), SITE(165015), t255382, uint32_t(2)); }); });
}
} }
(void)({ const Value t255387 = x_103742; invoke(t255387, NM(184), SITE(165016), nullptr, uint32_t(0)); });
}
}
if (less(b_103751, Value(0.05), 1)) {
{
(void)({ const Value t255388 = TX(91); set(x_103742, NM(178), t255388, SITE(165017)); t255388; });
Value hair_103765 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t255389 = get(self, NM(1070), SITE(165018)); f64(t255389, 30.0, 1.15, 611.0, Value(function(w18173, "", 3, {b_103751, l_103747, k_103743, Value(y_103748), Value(R5_103749), hair_103765}, 2))); });
(void)({ const Value t255390 = hair_103765; ({ const Value t255391[] = {Value(function(w18174, "", 2, {b_103751, x_103742, k_103743}, 2))}; invoke(t255390, NM(21), SITE(165019), t255391, uint32_t(1)); }); });
(void)({ const Value t255392 = TX(320); set(x_103742, NM(178), t255392, SITE(165020)); t255392; });
}
}
return undefined;
}
// PY 154702
double f18255(Value y_104215, Value d_104216, Value foot8_104172, double lift6_104186, Value sc_104188, Value m3_104174) { Globals& G = *now_; 
return ({ double t256698 = (num(foot8_104172) - ({ double t256697 = (lift6_104186 * num(d_104216)); (t256697 / num(add(Value(G.Z02_4927), d_104216))); })); (t256698 - (num(y_104215) * f18253(d_104216, m3_104174))); });
}
Value w18255(const Call& c) { (void)c; const Value foot8_104172 = c.fn->held_()[0]; const double lift6_104186 = num(c.fn->held_()[1]); const Value sc_104188 = c.fn->held_()[2]; const Value m3_104174 = c.fn->held_()[3]; return Value(f18255(c[0], c[1], foot8_104172, lift6_104186, sc_104188, m3_104174)); }
// X 154958
Value f18290(Value q2_104445, Value box10_104426, Value K_104424, Value s2_104428, Value k_104423) { 
return ({ Value t257085 = ({ Value t257084 = get(box10_104426, NM(7), SITE(166473)); add(t257084, Value(({ Value t257083 = get(box10_104426, NM(4), SITE(166474)); (num(t257083) * num(get(K_104424, NM(54), SITE(166475)))); }))); }); add(t257085, Value(((num(q2_104445) - num(s2_104428)) * num(k_104423)))); });
}
// step 155512
Value w18335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257699 = c[0]; needObject(t257699); Value v_104677 = get(t257699, NM(188), SITE(167071)); Value dt_104678 = get(t257699, NM(2481), SITE(167072)); Value red_104679 = get(t257699, NM(24), SITE(167073)); Value t257700 = get(t257699, NM(1943), SITE(167074)); if (t257700.undef()) t257700 = Value(0.0); Value gas_104680 = t257700; Value t257701 = get(t257699, NM(209), SITE(167075)); if (t257701.undef()) t257701 = Value(0.0); Value foot8_104681 = t257701; Value t257702 = get(t257699, NM(2450), SITE(167076)); if (t257702.undef()) t257702 = Value(0.0); Value cruise_104682 = t257702; Value t257703 = get(t257699, NM(113), SITE(167077)); if (t257703.undef()) t257703 = Value(0.0); Value box10_104683 = t257703; Value t257704 = get(t257699, NM(38), SITE(167078)); if (t257704.undef()) t257704 = Value(1.0); Value gear_104684 = t257704; Value t257705 = get(t257699, NM(0), SITE(167079)); if (t257705.undef()) t257705 = Value(2000.0); Value rpm_104685 = t257705; Value t257706 = get(t257699, NM(1941), SITE(167080)); if (t257706.undef()) t257706 = Value(800.0); Value idle5_104686 = t257706; Value t257707 = get(t257699, NM(1922), SITE(167081)); if (t257707.undef()) t257707 = Value(6000.0); Value redline_104687 = t257707; Value t257708 = get(t257699, NM(2456), SITE(167082)); if (t257708.undef()) t257708 = Value(0.0); Value shifting_104688 = t257708; 
if (!less(dt_104678, Value(0.0), 1)) {
return (truthy(get(self, NM(132), SITE(167084))) ? get(self, NM(581), SITE(167083)) : null);
}
(void)({ const Value t257709 = self; const Value t257711 = get(t257709, NM(1001), SITE(167085)); const Value t257712 = add(t257711, dt_104678); set(t257709, NM(1001), t257712, SITE(167086)); t257712; });
(void)({ const Value t257713 = self; const Value t257715 = get(t257713, NM(153), SITE(167087)); const Value t257716 = add(t257715, dt_104678); set(t257713, NM(153), t257716, SITE(167088)); t257716; });
if (equal(get(self, NM(1235), SITE(167089)), null)) {
(void)({ const Value t257717 = v_104677; set(self, NM(1235), t257717, SITE(167090)); t257717; });
}
if (less(get(self, NM(1001), SITE(167091)), Value(0.2), 1)) {
{
(void)({ const Value t257718 = self; const Value t257720 = get(t257718, NM(2507), SITE(167092)); const Value t257721 = add(t257720, Value((({ Value t257724 = ({ const Value t257722[] = {Value(({ double t257723 = (num(get(self, NM(1235), SITE(167093))) - num(v_104677)); (t257723 / num(get(self, NM(1001), SITE(167094)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp25_4951, undefined, t257722, uint32_t(3)); }); (num(t257724) - num(get(self, NM(2507), SITE(167095)))); }) * 0.6))); set(t257718, NM(2507), t257721, SITE(167096)); t257721; });
(void)({ const Value t257725 = v_104677; set(self, NM(1235), t257725, SITE(167097)); t257725; });
(void)({ const double t257726 = 0.0; set(self, NM(1001), Value(t257726), SITE(167098)); t257726; });
}
}
if (((((!truthy(red_104679) || less(gas_104680, Value(0.05), 1)) || less(cruise_104682, Value(0.0), 1)) || less(v_104677, Value((-0.2)), 0)) || (less(foot8_104681, Value(0.05), 1) && !truthy(get(self, NM(132), SITE(167099)))))) {
{
(void)({ const bool t257727 = false; set(self, NM(132), Value(t257727), SITE(167100)); t257727; });
(void)({ const double t257728 = 0.0; set(self, NM(127), Value(t257728), SITE(167101)); t257728; });
return null;
}
}
double dv3_104689 = Jmax(0.0, (num(v_104677) - num(get(red_104679, NM(188), SITE(167102))))); double need3_104690 = ((dv3_104689 * dv3_104689) / (2.0 * Jmax(0.4, num(get(red_104679, NM(248), SITE(167103))))));
if (!truthy(get(self, NM(132), SITE(167104)))) {
{
if (((((need3_104690 < 1.0) || (need3_104690 > 5.0)) || less(get(red_104679, NM(248), SITE(167105)), Value(1.0), 0)) || less(v_104677, Value(1.0), 0))) {
return null;
}
(void)({ const bool t257729 = true; set(self, NM(132), Value(t257729), SITE(167106)); t257729; });
(void)({ const double t257730 = 0.0; set(self, NM(127), Value(t257730), SITE(167107)); t257730; });
}
}
if (less(v_104677, Value(0.15), 0)) {
(void)({ const double t257731 = 0.35; set(self, NM(127), Value(t257731), SITE(167108)); t257731; });
} else {
{
double want_104692 = Jmin(4.5, ((less(get(red_104679, NM(248), SITE(167109)), Value(1.5), 0) && less(v_104677, Value(2.0), 0)) ? 1.6 : need3_104690));
(void)({ const Value t257735 = ({ const Value t257732[] = {({ Value t257734 = get(self, NM(127), SITE(167110)); add(t257734, Value((num(({ const Value t257733[] = {Value(((want_104692 - num(get(self, NM(2507), SITE(167111)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp25_4951, undefined, t257733, uint32_t(3)); })) * num(dt_104678)))); }), Value(0.0), Value(0.7)}; call(G.clamp25_4951, undefined, t257732, uint32_t(3)); }); set(self, NM(127), t257735, SITE(167112)); t257735; });
}
}
Value act5_104691 = Value(array());
if (truthy(({ const Value t257740 = ({ const Value t257738 = ({ const Value t257737 = ({ const Value t257736 = box10_104683; !truthy(t257736) ? t257736 : Value(less(gear_104684, Value(1.0), 1)); }); !truthy(t257737) ? t257737 : Value(!truthy(shifting_104688)); }); !truthy(t257738) ? t257738 : Value(less(get(self, NM(153), SITE(167113)), Value(0.45), 1)); }); !truthy(t257740) ? t257740 : Value(less(rpm_104685, Value(({ double t257739 = (num(idle5_104686) * 1.7); Jmax(t257739, (num(redline_104687) * 0.24)); })), 0)); }))) {
{
(void)({ const double t257741 = 0.0; set(self, NM(153), Value(t257741), SITE(167114)); t257741; });
(void)({ const Value t257742 = act5_104691; ({ const Value t257743[] = {TX(2797)}; invoke(t257742, NM(2), SITE(167115), t257743, uint32_t(1)); }); });
}
}
return ({ const Value t257744 = made(SHAPE(2476), {get(self, NM(127), SITE(167116)), Value(0.0), Value(true), act5_104691}); set(self, NM(581), t257744, SITE(167117)); t257744; });
}
// function 155806
Value w18358(const Call& c) { (void)c;   const Value type_104787 = c.fn->held_()[0];  Value g2_104796 = c[0]; 
return Value(equal(element(g2_104796, 0.0), type_104787));
}
// horn 156153
Value w18402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_104876 = c[0]; 
if (truthy(({ const Value t258461 = ({ const Value t258460 = on13_104876; !truthy(t258460) ? t258460 : Value(!truthy(get(self, NM(2474), SITE(167952)))); }); !truthy(t258461) ? t258461 : get(self, NM(150), SITE(167953)); }))) {
(void)({ Value t258462 = get(self, NM(150), SITE(167954)); f2078(t258462, (truthy(get(self, NM(224), SITE(167955))) ? 1.0 : 0.0)); });
}
(void)({ const bool t258463 = !!truthy(on13_104876); set(self, NM(2474), Value(t258463), SITE(167956)); t258463; });
return undefined;
}
// line 156497
Value w18426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_105020 = c[0]; Value e_105021 = c[1]; Value y_105022 = c[2]; Value m3_105023 = c[3]; 
Value cab3_105024 = ({ const Value t259078 = ({ const Value t259076 = get(get(global(NM(5), SITE(168751)), NM(6), SITE(168752)), NM(18), SITE(168753)); ({ const Value t259077[] = {TX(4885)}; invoke(t259076, NM(2414), SITE(168754), t259077, uint32_t(1)); }); }); !truthy(t259078) ? t259078 : get(self, NM(1512), SITE(168755)); }); Value x_105025 = (truthy(cab3_105024) ? Value(({ double t259081 = (num(e_105021) - 210.0); Jmin(t259081, num(({ const Value t259079 = get(self, NM(1512), SITE(168756)); ({ const Value t259080[] = {l_105020, Value((num(y_105022) - 17.0)), e_105021, y_105022, Value(1.0)}; invoke(t259079, NM(499), SITE(168757), t259080, uint32_t(5)); }); }))); })) : l_105020);
return made(SHAPE(2323), {x_105025, Value((num(e_105021) - num(x_105025))), y_105022, Value((num(e_105021) - num((truthy(m3_105023) ? (truthy(cab3_105024) ? Value(Jmin(num(x_105025), num(({ const Value t259082 = get(self, NM(1512), SITE(168758)); ({ const Value t259083[] = {m3_105023, Value((num(y_105022) - 17.0)), x_105025, y_105022, Value(1.0)}; invoke(t259082, NM(499), SITE(168759), t259083, uint32_t(5)); }); })))) : m3_105023) : x_105025))))});
}
// mix16 157280
Value w18509(const Call& c) { (void)c;     Value a2_105458 = c[0]; Value b_105459 = c[1]; Value u_105460 = c[2]; 
return add(a2_105458, Value(((num(b_105459) - num(a2_105458)) * num(u_105460))));
}
// gauge 157741
Value w18562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105656 = c[0]; Value cx_105657 = c[1]; Value cy_105658 = c[2]; Value R5_105659 = c[3]; Value turn6_105660 = c[4]; Value flat11_105661 = c[5]; 
bool live3_105663 = equal(get(self, NM(1158), SITE(170566)), TX(4898)); bool out10_105664 = (std::fabs(num(turn6_105660)) > G.MARK2_4993); double side7_105665 = Jsign(num(turn6_105660)); double T5_105666 = 45.0;
(void)({ const Value t260827 = x_105656; invoke(t260827, NM(35), SITE(170567), nullptr, uint32_t(0)); });
(void)({ const Value t260828 = x_105656; ({ const Value t260829[] = {cx_105657, cy_105658}; invoke(t260828, NM(201), SITE(170568), t260829, uint32_t(2)); }); });
(void)({ const Value t260830 = TX(91); set(x_105656, NM(178), t260830, SITE(170569)); t260830; });
(void)({ const Value t260831 = TX(14519); set(x_105656, NM(27), t260831, SITE(170570)); t260831; });
(void)({ const Value t260832 = x_105656; invoke(t260832, NM(180), SITE(170571), nullptr, uint32_t(0)); });
(void)({ const Value t260833 = x_105656; ({ const Value t260834[] = {Value(0.0), Value(0.0), Value((num(R5_105659) * 1.02)), Value(0.0), Value(G.TAU67_4987)}; invoke(t260833, NM(196), SITE(170572), t260834, uint32_t(5)); }); });
(void)({ const Value t260835 = x_105656; invoke(t260835, NM(182), SITE(170573), nullptr, uint32_t(0)); });
(void)({ const double t260836 = (num(R5_105659) * 0.085); set(x_105656, NM(183), Value(t260836), SITE(170574)); t260836; });
(void)({ const Value t260837 = TX(14520); set(x_105656, NM(179), t260837, SITE(170575)); t260837; });
(void)({ const Value t260838 = x_105656; invoke(t260838, NM(180), SITE(170576), nullptr, uint32_t(0)); });
(void)({ const Value t260839 = x_105656; ({ const Value t260840[] = {Value(0.0), Value(0.0), R5_105659, Value(f18563((-T5_105666))), Value(f18563(T5_105666))}; invoke(t260839, NM(196), SITE(170577), t260840, uint32_t(5)); }); });
(void)({ const Value t260841 = x_105656; invoke(t260841, NM(184), SITE(170578), nullptr, uint32_t(0)); });
for (Walk t260842(listed({Value((-1.0)), Value(1.0)})); t260842.next();) { Value s2_105678 = t260842.now();
{
(void)({ const Value t260843 = ((out10_105664 && equal(Value(side7_105665), s2_105678)) ? TX(1821) : TX(14521)); set(x_105656, NM(179), t260843, SITE(170579)); t260843; });
(void)({ const Value t260844 = x_105656; invoke(t260844, NM(180), SITE(170580), nullptr, uint32_t(0)); });
(void)({ const Value t260845 = x_105656; ({ const Value t260846[] = {Value(0.0), Value(0.0), R5_105659, Value(f18563((less(s2_105678, Value(0.0), 0) ? (-T5_105666) : (G.MARK2_4993 + 3.0)))), Value(f18563((less(s2_105678, Value(0.0), 0) ? ((-G.MARK2_4993) - 3.0) : T5_105666)))}; invoke(t260845, NM(196), SITE(170581), t260846, uint32_t(5)); }); });
(void)({ const Value t260847 = x_105656; invoke(t260847, NM(184), SITE(170582), nullptr, uint32_t(0)); });
double e_105679 = f18563((num(s2_105678) * (T5_105666 + 13.0))); double px3_105680 = (std::cos(e_105679) * num(R5_105659)); double py2_105681 = (std::sin(e_105679) * num(R5_105659)); double u_105682 = (num(R5_105659) * 0.11);
(void)({ const Value t260848 = x_105656; invoke(t260848, NM(35), SITE(170583), nullptr, uint32_t(0)); });
(void)({ const Value t260849 = x_105656; ({ const Value t260850[] = {Value(px3_105680), Value(py2_105681)}; invoke(t260849, NM(201), SITE(170584), t260850, uint32_t(2)); }); });
(void)({ const Value t260851 = x_105656; ({ const Value t260852[] = {Value((e_105679 + (less(s2_105678, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t260851, NM(650), SITE(170585), t260852, uint32_t(1)); }); });
(void)({ const Value t260853 = ((out10_105664 && equal(Value(side7_105665), s2_105678)) ? TX(504) : TX(14522)); set(x_105656, NM(179), t260853, SITE(170586)); t260853; });
(void)({ const double t260854 = (num(R5_105659) * 0.05); set(x_105656, NM(183), Value(t260854), SITE(170587)); t260854; });
(void)({ const Value t260855 = TX(91); set(x_105656, NM(177), t260855, SITE(170588)); t260855; });
(void)({ const Value t260856 = x_105656; invoke(t260856, NM(180), SITE(170589), nullptr, uint32_t(0)); });
(void)({ const Value t260857 = x_105656; ({ const Value t260858[] = {Value(((-u_105682) * 0.5)), Value((-u_105682))}; invoke(t260857, NM(187), SITE(170590), t260858, uint32_t(2)); }); });
(void)({ const Value t260859 = x_105656; ({ const Value t260860[] = {Value((u_105682 * 0.5)), Value(0.0)}; invoke(t260859, NM(186), SITE(170591), t260860, uint32_t(2)); }); });
(void)({ const Value t260861 = x_105656; ({ const Value t260862[] = {Value(((-u_105682) * 0.5)), Value(u_105682)}; invoke(t260861, NM(186), SITE(170592), t260862, uint32_t(2)); }); });
(void)({ const Value t260863 = x_105656; invoke(t260863, NM(184), SITE(170593), nullptr, uint32_t(0)); });
(void)({ const Value t260864 = x_105656; invoke(t260864, NM(40), SITE(170594), nullptr, uint32_t(0)); });
}
}
Value a2_105667 = ({ const Value t260865[] = {turn6_105660, Value((-T5_105666)), Value(T5_105666)}; call(G.clamp28_4988, undefined, t260865, uint32_t(3)); });
(void)({ const Value t260866 = x_105656; invoke(t260866, NM(35), SITE(170595), nullptr, uint32_t(0)); });
(void)({ const Value t260867 = x_105656; ({ const Value t260868[] = {Value(((num(a2_105667) * M_PI) / 180.0))}; invoke(t260867, NM(650), SITE(170596), t260868, uint32_t(1)); }); });
(void)({ const Value t260869 = (out10_105664 ? TX(383) : (live3_105663 ? TX(5886) : TX(504))); set(x_105656, NM(27), t260869, SITE(170597)); t260869; });
(void)({ const Value t260870 = x_105656; invoke(t260870, NM(180), SITE(170598), nullptr, uint32_t(0)); });
(void)({ const Value t260871 = x_105656; ({ const Value t260872[] = {Value(0.0), Value(((-num(R5_105659)) * 0.95))}; invoke(t260871, NM(187), SITE(170599), t260872, uint32_t(2)); }); });
(void)({ const Value t260873 = x_105656; ({ const Value t260874[] = {Value(((-num(R5_105659)) * 0.075)), Value(((-num(R5_105659)) * 0.8))}; invoke(t260873, NM(186), SITE(170600), t260874, uint32_t(2)); }); });
(void)({ const Value t260875 = x_105656; ({ const Value t260876[] = {Value((num(R5_105659) * 0.075)), Value(((-num(R5_105659)) * 0.8))}; invoke(t260875, NM(186), SITE(170601), t260876, uint32_t(2)); }); });
(void)({ const Value t260877 = x_105656; invoke(t260877, NM(182), SITE(170602), nullptr, uint32_t(0)); });
double pw_105668 = (num(R5_105659) * 0.62); double ph_105669 = (num(R5_105659) * 1.26); const Value t260878 = listOf((truthy(flat11_105661) ? listed({Value(ph_105669), Value(pw_105668)}) : listed({Value(pw_105668), Value(ph_105669)}))); Value a0_105670 = element(t260878, 0.0); Value b0_105671 = element(t260878, 1.0); double r_105672 = (num(R5_105659) * 0.11);
(void)({ const Value t260879 = TX(14523); set(x_105656, NM(27), t260879, SITE(170603)); t260879; });
(void)({ const Value t260880 = TX(504); set(x_105656, NM(179), t260880, SITE(170604)); t260880; });
(void)({ const double t260881 = (num(R5_105659) * 0.035); set(x_105656, NM(183), Value(t260881), SITE(170605)); t260881; });
(void)({ const Value t260882 = x_105656; invoke(t260882, NM(180), SITE(170606), nullptr, uint32_t(0)); });
(void)({ const Value t260883 = x_105656; ({ const Value t260884[] = {Value(((-num(a0_105670)) / 2.0)), Value(((-num(b0_105671)) / 2.0)), a0_105670, b0_105671, Value(r_105672)}; invoke(t260883, NM(1544), SITE(170607), t260884, uint32_t(5)); }); });
(void)({ const Value t260885 = x_105656; invoke(t260885, NM(182), SITE(170608), nullptr, uint32_t(0)); });
(void)({ const Value t260886 = x_105656; invoke(t260886, NM(184), SITE(170609), nullptr, uint32_t(0)); });
(void)({ const Value t260887 = TX(504); set(x_105656, NM(27), t260887, SITE(170610)); t260887; });
(void)({ const Value t260888 = x_105656; invoke(t260888, NM(180), SITE(170611), nullptr, uint32_t(0)); });
if (truthy(flat11_105661)) { (void)({ const Value t260889 = x_105656; ({ const Value t260890[] = {Value(({ double t260891 = ((-num(a0_105670)) / 2.0); (t260891 + (num(R5_105659) * 0.07)); })), Value(((-num(R5_105659)) * 0.1)), Value((num(R5_105659) * 0.055)), Value((num(R5_105659) * 0.2)), Value((num(R5_105659) * 0.027))}; invoke(t260889, NM(1544), SITE(170612), t260890, uint32_t(5)); }); });
 } else { (void)({ const Value t260892 = x_105656; ({ const Value t260893[] = {Value(((-num(R5_105659)) * 0.1)), Value(({ double t260894 = ((-num(b0_105671)) / 2.0); (t260894 + (num(R5_105659) * 0.07)); })), Value((num(R5_105659) * 0.2)), Value((num(R5_105659) * 0.055)), Value((num(R5_105659) * 0.027))}; invoke(t260892, NM(1544), SITE(170613), t260893, uint32_t(5)); }); });
 }
(void)({ const Value t260895 = x_105656; invoke(t260895, NM(182), SITE(170614), nullptr, uint32_t(0)); });
(void)({ const Value t260896 = TX(479); set(x_105656, NM(27), t260896, SITE(170615)); t260896; });
(void)({ const Value t260897 = x_105656; invoke(t260897, NM(180), SITE(170616), nullptr, uint32_t(0)); });
double rw_105673 = (truthy(flat11_105661) ? (num(R5_105659) * 0.46) : (num(R5_105659) * 0.26)); double t0_105674 = ((-num(b0_105671)) * 0.1); double t1_105675 = (num(b0_105671) * 0.42);
(void)({ const Value t260898 = x_105656; ({ const Value t260899[] = {Value(((-num(R5_105659)) * 0.03)), Value(t0_105674)}; invoke(t260898, NM(187), SITE(170617), t260899, uint32_t(2)); }); });
(void)({ const Value t260900 = x_105656; ({ const Value t260901[] = {Value((num(R5_105659) * 0.03)), Value(t0_105674)}; invoke(t260900, NM(186), SITE(170618), t260901, uint32_t(2)); }); });
(void)({ const Value t260902 = x_105656; ({ const Value t260903[] = {Value(rw_105673), Value(t1_105675)}; invoke(t260902, NM(186), SITE(170619), t260903, uint32_t(2)); }); });
(void)({ const Value t260904 = x_105656; ({ const Value t260905[] = {Value((-rw_105673)), Value(t1_105675)}; invoke(t260904, NM(186), SITE(170620), t260905, uint32_t(2)); }); });
(void)({ const Value t260906 = x_105656; invoke(t260906, NM(182), SITE(170621), nullptr, uint32_t(0)); });
(void)({ const Value t260907 = TX(14524); set(x_105656, NM(27), t260907, SITE(170622)); t260907; });
double q2_105676 = ((num(({ const Value t260908[] = {Value((num(get(self, NM(7), SITE(170623))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp28_4988, undefined, t260908, uint32_t(3)); })) * rw_105673) * 0.5);
(void)({ const Value t260909 = x_105656; invoke(t260909, NM(180), SITE(170624), nullptr, uint32_t(0)); });
(void)({ const Value t260910 = x_105656; ({ const Value t260911[] = {Value((q2_105676 - (num(R5_105659) * 0.085))), Value((t1_105675 - (num(R5_105659) * 0.2))), Value((num(R5_105659) * 0.17)), Value((num(R5_105659) * 0.12)), Value((num(R5_105659) * 0.03))}; invoke(t260910, NM(1544), SITE(170625), t260911, uint32_t(5)); }); });
(void)({ const Value t260912 = x_105656; invoke(t260912, NM(182), SITE(170626), nullptr, uint32_t(0)); });
(void)({ const Value t260913 = x_105656; invoke(t260913, NM(40), SITE(170627), nullptr, uint32_t(0)); });
(void)({ const Value t260914 = x_105656; invoke(t260914, NM(40), SITE(170628), nullptr, uint32_t(0)); });
return undefined;
}
// clamp29 157867
Value w18571(const Call& c) { (void)c;     Value x_105713 = c[0]; 
return (less(x_105713, Value(0.0), 0) ? Value(0.0) : (less(x_105713, Value(1.0), 1) ? Value(1.0) : x_105713));
}
// yes 157893
Value w18576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t260973 = ({ const Value t260972 = self; invoke(t260972, NM(3975), SITE(170664), nullptr, uint32_t(0)); }); equal(t260973, get(G.NAMES11_5004, NM(3973), SITE(170665))); }) ? 1.0 : 0.0));
}
// function 157981
Value w18595(const Call& c) { Globals& G = *now_; (void)c;     Value b_105760 = c[0]; 
return ({ const Value t261139 = get(b_105760, NM(3930), SITE(170810)); truthy(t261139) ? t261139 : Value(({ Value t261138 = get(b_105760, NM(527), SITE(170811)); less(t261138, Value(G.ON2_5014), 1); })); });
}
// app 158115
Value w18605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t261251; t261251 = ({ const Value t261253 = ({ const Value t261252 = get(global(NM(693), SITE(170912)), NM(2648), SITE(170913)); if (t261252.none()) goto L261250; get(t261252, NM(2649), SITE(170914)); }); if (t261253.none()) goto L261250; get(t261253, NM(3988), SITE(170915)); }); L261250: t261251; });
}
// sec4 158842
Value w18625(const Call& c) { (void)c;     Value v_105852 = c[0]; 
return ({ const Value t261409 = v_105852; ({ const Value t261410[] = {Value(2.0)}; invoke(t261409, NM(195), SITE(171043), t261410, uint32_t(1)); }); });
}
// act 158966
Value w18663(const Call& c) { (void)c;     Value x_105887 = c[0]; Value k_105888 = c[1]; 
(void)({ Value t261427 = get(x_105887, NM(202), SITE(171077)); ({ const double t261426 = (equal(k_105888, TX(3301)) ? 1.0 : 0.0); set(t261427, NM(2075), Value(t261426), SITE(171078)); t261426; }); });
return undefined;
}
// then 159139
Value w18715(const Call& c) { (void)c;     Value x_105933 = c[0]; Value k_105934 = c[1]; 
return (equal(k_105934, TX(3029)) ? listed({listed({TX(2), TX(14917)}), listed({TX(327), TX(14902)}), listed({TX(3032), TX(14918), TX(14788)}), listed({TX(3032), TX(14919), TX(14788)}), listed({TX(2), TX(14920)})}) : ({ Arr* t261454 = array(5); spread(t261454, (equal(k_105934, TX(3406)) ? listed({listed({TX(3032), TX(14921), TX(14922)})}) : listed({listed({TX(2), TX(14923)})}))); t261454->push(listed({TX(327), TX(14924)})); t261454->push(listed({TX(2), TX(14925)})); t261454->push(listed({TX(2), TX(14926), TX(14927)})); spread(t261454, (truthy(get(get(x_105933, NM(202), SITE(171125)), NM(75), SITE(171126))) ? listed({listed({TX(327), TX(14928)}), listed({TX(2), TX(14929)}), listed({TX(2), TX(14930)}), listed({TX(327), TX(14931)}), listed({TX(3032), TX(14932), TX(14933)}), listed({TX(2), TX(14934)})}) : listed({listed({TX(327), TX(14928)}), listed({TX(2), TX(14935)}), listed({TX(327), TX(14936)}), listed({TX(2), TX(14937)}), listed({TX(327), TX(14938)}), listed({TX(3032), TX(14939), TX(2132)}), listed({TX(2), TX(14940)})}))); Value{t261454}; }));
}
// ask 159289
Value w18767(const Call& c) { (void)c;      
return listed({TX(15087), listed({listed({TX(15088), TX(15089), TX(15090)}), listed({TX(3302), TX(15091), TX(14821)})})});
}
// shuffle 159984
Value w18924(const Call& c) { (void)c;     Value s2_106148 = c[0]; Value a2_106149 = c[1]; 
Value o_106150 = ({ Arr* t261636 = array(1); spread(t261636, a2_106149); Value{t261636}; });
{ double i_106151 = (num(lengthOf(o_106150, SITE(171437))) - 1.0);
for (; (i_106151 > 0.0); (i_106151 = (i_106151 - 1.0))) {
{
double j_106152 = std::floor(({ double t261638 = f5326(s2_106148); (t261638 * (i_106151 + 1.0)); }));
(void)({ const Value t261639 = listed({element(o_106150, j_106152), element(o_106150, i_106151)}); const Value t261640 = listOf(t261639); ({ const Value t261641 = element(t261640, 0.0); put(o_106150, Value(i_106151), t261641); t261641; }); ({ const Value t261642 = element(t261640, 1.0); put(o_106150, Value(j_106152), t261642); t261642; }); t261639; });
}
} }
return o_106150;
}
// ready6 160364
Value w19003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106315 = c[0]; Value car3_106316 = c[1]; 
return Value((((((({ Value t261916 = get(car3_106316, NM(581), SITE(171613)); less(t261916, ({ const Value t261915[] = {s2_106315}; call(G.stamp2_5173, undefined, t261915, uint32_t(1)); }), 2); }) && !truthy(get(car3_106316, NM(1995), SITE(171614)))) && less(get(car3_106316, NM(1917), SITE(171615)), Value(0.0), 1)) && less(get(car3_106316, NM(1924), SITE(171616)), Value(0.0), 1)) && less(get(car3_106316, NM(1999), SITE(171617)), Value(0.0), 1)) && less(get(car3_106316, NM(6), SITE(171618)), Value(25.0), 1)));
}
// stamp2 160366
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106318 = c[0]; 
return ({ double t261919 = ({ double t261918 = (num(get(s2_106318, NM(422), SITE(171620))) - 1.0); (t261918 * G.WEEKS_5053); }); add(Value(t261919), get(s2_106318, NM(1981), SITE(171621))); });
}
// asked4 160529
Value w19050(const Call& c) { (void)c;     Value s2_106397 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t262091 = get(s2_106397, NM(2154), SITE(171722)); truthy(t262091) ? t262091 : Value(0.0); }))))));
}
// text 160918
Value w19129(const Call& c) { Globals& G = *now_; (void)c;     Value r_106480 = c[0]; 
return glue({TX(15626), ({ const Value t262222[] = {({ const Value t262223[] = {r_106480}; call(G.he_5131, undefined, t262223, uint32_t(1)); })}; call(G.cap3_5133, undefined, t262222, uint32_t(1)); }), TX(15627)});
}
// function 161095
Value w19189(const Call& c) { (void)c;   const Value id_106547 = c.fn->held_()[0];  Value x_106555 = c[0]; 
return Value(({ Value t262413 = get(x_106555, NM(50), SITE(171998)); equal(t262413, Value(num(id_106547))); }));
}
// roadSky 161895
Value w19290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106831 = c[0]; Value id_106832 = c[1]; 
double n3_106833 = ({ double t263532 = G.EVENINGS_5054; (t263532 - num(get(s2_106831, NM(2036), SITE(172854)))); }); Value day17_106834 = ({ const Value t263533[] = {get(s2_106831, NM(1981), SITE(172855)), Value(Jmax(0.0, n3_106833))}; call(G.yearDay_5022, undefined, t263533, uint32_t(2)); });
return made(SHAPE(2564), {TX(15880), ({ const Value t263534[] = {Value((16.8 + (3.2 * num(f19291(1.0, s2_106831, day17_106834, id_106832)))))}; call(G.r2_5056, undefined, t263534, uint32_t(1)); }), day17_106834, ({ const Value t263535[] = {s2_106831}; call(G.landSeed_5266, undefined, t263535, uint32_t(1)); }), Value(std::floor((num(f19291(2.0, s2_106831, day17_106834, id_106832)) * 1000000.0)))});
}
// ch 162969
Value w19346(const Call& c) { (void)c;     Value label2_106951 = c[0]; Value d_106952 = c[1]; Value t263774 = c[2]; if (t263774.undef()) t263774 = Value(object()); Value x_106953 = t263774; 
return ({ Obj* t263775 = object(7); t263775->put(NM(2032), label2_106951); t263775->put(NM(1066), d_106952); t263775->put(NM(507), TX(2)); t263775->put(NM(508), Value(0.0)); t263775->put(NM(2036), Value(0.0)); t263775->put(NM(706), TX(2)); copyInto(t263775, x_106953); Value{t263775}; });
}
// function 162993
Value w19358(const Call& c) { (void)c;   const Value s2_106968 = c.fn->held_()[0]; const Value x_106976 = c.fn->held_()[1];  Value r_106977 = c[0]; 
Value m3_106978 = f5443(s2_106968, get(x_106976, NM(164), SITE(173247)), r_106977);
return Value((!truthy(get(m3_106978, NM(706), SITE(173248))) || !truthy(({ const Value t263920 = regex(TX(15952), ""); ({ const Value t263921[] = {get(m3_106978, NM(706), SITE(173249))}; invoke(t263920, NM(231), SITE(173250), t263921, uint32_t(1)); }); }))));
}
// function 163082
Value w19403(const Call& c) { (void)c;     Value x_107080 = c[0]; 
return element(x_107080, 1.0);
}
// garage 163088
Value w19415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107098 = c[0]; Value id_107099 = c[1]; 
Value g_107100 = Value(array());
if ((looseEqual(id_107099, null) || !truthy(({ const Value t264487[] = {s2_107098, id_107099}; call(G.own8_5174, undefined, t264487, uint32_t(2)); })))) {
{
for (Walk t264488(get(s2_107098, NM(1431), SITE(173805))); t264488.next();) { Value c3_107110 = t264488.now();
(void)({ const Value t264489 = g_107100; ({ const Value t264490[] = {made(SHAPE(2605), {TX(2596), get(c3_107110, NM(141), SITE(173806)), ({ const Value t264491[] = {s2_107098, c3_107110}; call(G.asLeft_5322, undefined, t264491, uint32_t(2)); }), ({ const Value t264492[] = {get(c3_107110, NM(141), SITE(173807))}; call(G.ours2_5079, undefined, t264492, uint32_t(1)); }), ({ const Value t264493[] = {c3_107110}; call(G.coatOf_5149, undefined, t264493, uint32_t(1)); }), (({ Value t264498 = get(c3_107110, NM(581), SITE(173820)); less(t264498, ({ const Value t264497[] = {s2_107098}; call(G.stamp2_5173, undefined, t264497, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t264495 = ({ const Value t264494 = get(c3_107110, NM(1915), SITE(173808)); !truthy(t264494) ? t264494 : Value(!truthy(get(c3_107110, NM(1488), SITE(173809)))); }); !truthy(t264495) ? t264495 : Value(!truthy(get(c3_107110, NM(1538), SITE(173810)))); })) ? TX(16160) : TX(3708)) : (truthy(get(c3_107110, NM(1995), SITE(173819))) ? TX(3709) : (truthy(get(c3_107110, NM(2009), SITE(173818))) ? ((less(get(c3_107110, NM(1917), SITE(173811)), Value(0.0), 1) && less(get(c3_107110, NM(1924), SITE(173812)), Value(0.0), 1)) ? TX(16161) : TX(16162)) : glue({get(({ Value t264496 = G.CARS4_5070; element(t264496, get(c3_107110, NM(141), SITE(173813))); }), NM(422), SITE(173814)), TX(2834), (truthy(get(c3_107110, NM(1488), SITE(173817))) ? glue({get(c3_107110, NM(1488), SITE(173815)), TX(3530), (less(get(c3_107110, NM(1488), SITE(173816)), Value(1.0), 1) ? TX(372) : TX(2))}) : TX(16163)), TX(16164)})))), listed({({ const Value t264499[] = {TX(16165), (equal(({ Value t264501; t264501 = ({ const Value t264502 = get(c3_107110, NM(1995), SITE(173823)); if (t264502.none()) goto L264500; get(t264502, NM(116), SITE(173824)); }); L264500: t264501; }), TX(2814)) ? listed({TX(1441), Value(toStr(get(c3_107110, NM(50), SITE(173821))))}) : listed({TX(223), get(c3_107110, NM(50), SITE(173822))}))}; call(G.go_5317, undefined, t264499, uint32_t(2)); })})})}; invoke(t264489, NM(2), SITE(173825), t264490, uint32_t(1)); }); });
}
(void)({ const Value t264503 = g_107100; ({ const Value t264504[] = {made(SHAPE(2606), {Value(1.0), TX(16166), ({ const Value t264513 = ({ const Value t264511 = ({ const Value t264509 = ({ const Value t264507 = ({ const Value t264505 = global(NM(51), SITE(173826)); ({ const Value t264506[] = {G.GEAR_5175}; invoke(t264505, NM(469), SITE(173827), t264506, uint32_t(1)); }); }); ({ const Value t264508[] = {Value(function(w19416, "", 1, {s2_107098}, 2))}; invoke(t264507, NM(53), SITE(173828), t264508, uint32_t(1)); }); }); ({ const Value t264510[] = {Value(function(w19417, "", 1, {}, 2))}; invoke(t264509, NM(16), SITE(173829), t264510, uint32_t(1)); }); }); ({ const Value t264512[] = {TX(2753)}; invoke(t264511, NM(17), SITE(173830), t264512, uint32_t(1)); }); }); truthy(t264513) ? t264513 : TX(16167); }), ({ const Value t264518 = ({ const Value t264516 = ({ const Value t264514 = global(NM(51), SITE(173831)); ({ const Value t264515[] = {G.GEAR_5175}; invoke(t264514, NM(469), SITE(173832), t264515, uint32_t(1)); }); }); ({ const Value t264517[] = {Value(function(w19418, "", 1, {s2_107098}, 2))}; invoke(t264516, NM(53), SITE(173833), t264517, uint32_t(1)); }); }); ({ const Value t264519[] = {Value(function(w19419, "", 1, {}, 2))}; invoke(t264518, NM(16), SITE(173834), t264519, uint32_t(1)); }); })})}; invoke(t264503, NM(2), SITE(173835), t264504, uint32_t(1)); }); });
(void)({ const Value t264520 = g_107100; ({ Arr* t264521 = array(1); spread(t264521, ({ const Value t264522 = G.W8_5325; ({ const Value t264523[] = {s2_107098}; invoke(t264522, NM(1012), SITE(173836), t264523, uint32_t(1)); }); })); const Value t264521r = invoke(t264520, NM(2), SITE(173837), t264521->a, uint32_t(t264521->n)); keep(t264521); t264521r; }); });
if (!truthy(lengthOf(get(s2_107098, NM(1431), SITE(173838)), SITE(173839)))) {
(void)({ const Value t264524 = g_107100; ({ const Value t264525[] = {made(SHAPE(751), {TX(16168), TX(16169), listed({({ const Value t264526[] = {TX(16010), listed({TX(3704)})}; call(G.go_5317, undefined, t264526, uint32_t(2)); })})})}; invoke(t264524, NM(1116), SITE(173840), t264525, uint32_t(1)); }); });
}
return made(SHAPE(2607), {TX(223), TX(16170), g_107100, G.SCREENS_5319});
}
}
if (truthy(get(({ const Value t264527[] = {s2_107098, id_107099}; call(G.own8_5174, undefined, t264527, uint32_t(2)); }), NM(2009), SITE(173841)))) {
return ({ const Value t264528 = G.W8_5325; ({ const Value t264529[] = {s2_107098, ({ const Value t264530[] = {s2_107098, id_107099}; call(G.own8_5174, undefined, t264530, uint32_t(2)); })}; invoke(t264528, NM(1986), SITE(173842), t264529, uint32_t(2)); }); });
}
if (equal(({ Value t264532; t264532 = ({ const Value t264534 = get(({ const Value t264533[] = {s2_107098, id_107099}; call(G.own8_5174, undefined, t264533, uint32_t(2)); }), NM(1995), SITE(173843)); if (t264534.none()) goto L264531; get(t264534, NM(116), SITE(173844)); }); L264531: t264532; }), TX(2814))) {
return ({ const Value t264535 = G.W8_5325; ({ const Value t264536[] = {s2_107098, Value(toStr(id_107099))}; invoke(t264535, NM(1985), SITE(173845), t264536, uint32_t(2)); }); });
}
Value c2_107101 = ({ const Value t264537[] = {s2_107098, id_107099}; call(G.own8_5174, undefined, t264537, uint32_t(2)); }); Value k_107102 = ({ Value t264538 = G.CARS4_5070; element(t264538, get(c2_107101, NM(141), SITE(173846))); }); Value heard_107103 = ({ const Value t264539 = get(c2_107101, NM(1992), SITE(173847)); ({ const Value t264540[] = {Value(function(w19420, "", 1, {}, 2))}; invoke(t264539, NM(53), SITE(173848), t264540, uint32_t(1)); }); }); bool away3_107104 = ({ Value t264542 = get(c2_107101, NM(581), SITE(173849)); less(t264542, ({ const Value t264541[] = {s2_107098}; call(G.stamp2_5173, undefined, t264541, uint32_t(1)); }), 1); }); Value gone2_107105 = (away3_107104 ? ({ const Value t264543[] = {s2_107098, c2_107101}; call(G.whoHas_5323, undefined, t264543, uint32_t(2)); }) : (truthy(get(c2_107101, NM(1995), SITE(173850))) ? TX(3366) : TX(2))); Value jobs_107106 = ({ const Value t264549 = ({ Arr* t264544 = array(8); spread(t264544, ({ const Value t264547 = ({ const Value t264545 = heard_107103; ({ const Value t264546[] = {Value(function(w19421, "", 1, {}, 2))}; invoke(t264545, NM(53), SITE(173851), t264546, uint32_t(1)); }); }); ({ const Value t264548[] = {Value(function(w19422, "", 1, {}, 2))}; invoke(t264547, NM(16), SITE(173852), t264548, uint32_t(1)); }); })); t264544->push(TX(3273)); t264544->push(TX(3264)); t264544->push(TX(3263)); t264544->push(TX(60)); t264544->push(TX(2801)); spread(t264544, (truthy(get(k_107102, NM(1998), SITE(173853))) ? listed({TX(2799)}) : Value(array()))); spread(t264544, (less(get(c2_107101, NM(6), SITE(173854)), Value(80.0), 0) ? listed({TX(387)}) : Value(array()))); Value{t264544}; }); ({ const Value t264550[] = {Value(function(w19423, "", 1, {c2_107101, k_107102}, 2))}; invoke(t264549, NM(53), SITE(173855), t264550, uint32_t(1)); }); });
(void)({ const Value t264551 = g_107100; ({ const Value t264552[] = {made(SHAPE(751), {TX(16113), (truthy(lengthOf(heard_107103, SITE(173859))) ? ({ const Value t264555 = ({ const Value t264553 = heard_107103; ({ const Value t264554[] = {Value(function(w19424, "", 1, {s2_107098, c2_107101}, 2))}; invoke(t264553, NM(16), SITE(173856), t264554, uint32_t(1)); }); }); ({ const Value t264556[] = {TX(231)}; invoke(t264555, NM(17), SITE(173857), t264556, uint32_t(1)); }); }) : (truthy(get(c2_107101, NM(2004), SITE(173858))) ? TX(16171) : TX(16172))), listed({({ const Value t264557[] = {TX(16173), listed({TX(210), get(c2_107101, NM(50), SITE(173860))}), made(SHAPE(757), {Value(1.0), (less(({ const Value t264558 = get(c2_107101, NM(2051), SITE(173861)); truthy(t264558) ? t264558 : Value(0.0); }), Value(70.0), 3) ? TX(16174) : TX(16175)), gone2_107105})}; call(G.ch_5316, undefined, t264557, uint32_t(3)); }), ({ const Value t264559[] = {TX(16176), listed({TX(2458), get(c2_107101, NM(50), SITE(173862)), TX(2956)}), made(SHAPE(756), {Value(50.0), TX(16177), gone2_107105})}; call(G.ch_5316, undefined, t264559, uint32_t(3)); }), ({ const Value t264560[] = {TX(16178), listed({TX(2458), get(c2_107101, NM(50), SITE(173863)), TX(2958)}), made(SHAPE(756), {Value(140.0), TX(16179), gone2_107105})}; call(G.ch_5316, undefined, t264560, uint32_t(3)); }), ({ const Value t264561[] = {TX(2974), listed({TX(2805), get(c2_107101, NM(50), SITE(173864))}), made(SHAPE(759), {Value(200.0), Value(1.0), glue({TX(16180), (truthy(get(k_107102, NM(1998), SITE(173865))) ? TX(16181) : TX(16182)), TX(16183)}), (truthy(({ const Value t264562[] = {s2_107098, c2_107101}; call(G.ready6_5171, undefined, t264562, uint32_t(2)); })) ? TX(2) : (away3_107104 ? gone2_107105 : TX(3164)))})}; call(G.ch_5316, undefined, t264561, uint32_t(3)); })})})}; invoke(t264551, NM(2), SITE(173866), t264552, uint32_t(1)); }); });
if (truthy(({ const Value t264565 = ({ const Value t264563[] = {s2_107098, c2_107101}; call(G.ready6_5171, undefined, t264563, uint32_t(2)); }); !truthy(t264565) ? t264565 : ({ const Value t264564[] = {get(c2_107101, NM(141), SITE(173867))}; call(G.roadable_5146, undefined, t264564, uint32_t(1)); }); }))) {
(void)({ const Value t264566 = g_107100; ({ const Value t264567[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(2608), {TX(2972), listed({TX(2859), get(c2_107101, NM(50), SITE(173868))}), (less(get(c2_107101, NM(1538), SITE(173870)), Value(800.0), 0) ? glue({TX(16184), ({ const Value t264568[] = {get(c2_107101, NM(141), SITE(173869)), TX(3279), TX(3280)}; call(G.by2_5087, undefined, t264568, uint32_t(3)); }), TX(16185)}) : TX(16186))})})})}; invoke(t264566, NM(2), SITE(173871), t264567, uint32_t(1)); }); });
}
if (truthy(get(c2_107101, NM(1995), SITE(173872)))) {
(void)({ const Value t264569 = g_107100; ({ const Value t264570[] = {made(SHAPE(751), {TX(2945), glue({get(({ const Value t264571[] = {get(get(c2_107101, NM(1995), SITE(173873)), NM(116), SITE(173874)), get(c2_107101, NM(141), SITE(173875))}; call(G.jobOf_5103, undefined, t264571, uint32_t(2)); }), NM(65), SITE(173876)), TX(2834), get(get(c2_107101, NM(1995), SITE(173877)), NM(12), SITE(173878)), TX(3020), (less(get(get(c2_107101, NM(1995), SITE(173879)), NM(12), SITE(173880)), Value(1.0), 1) ? TX(372) : TX(2)), TX(2935)}), listed({({ const Value t264572[] = {TX(2936), listed({TX(2937), get(c2_107101, NM(50), SITE(173881))}), made(SHAPE(2609), {Value(1.0)})}; call(G.ch_5316, undefined, t264572, uint32_t(3)); })})})}; invoke(t264569, NM(2), SITE(173882), t264570, uint32_t(1)); }); });
}
(void)({ const Value t264573 = g_107100; ({ Arr* t264574 = array(1); spread(t264574, ({ const Value t264575 = G.W8_5325; ({ const Value t264576[] = {s2_107098, c2_107101}; invoke(t264575, NM(1005), SITE(173883), t264576, uint32_t(2)); }); })); const Value t264574r = invoke(t264573, NM(2), SITE(173884), t264574->a, uint32_t(t264574->n)); keep(t264574); t264574r; }); });
for (Walk t264577(jobs_107106); t264577.next();) { Value j_107120 = t264577.now();
{
Value w_107121 = ({ const Value t264582 = ({ const Value t264580 = ({ const Value t264578 = global(NM(51), SITE(173885)); ({ const Value t264579[] = {G.HANDS_5104}; invoke(t264578, NM(469), SITE(173886), t264579, uint32_t(1)); }); }); ({ const Value t264581[] = {Value(function(w19425, "", 1, {s2_107098, c2_107101, j_107120}, 2))}; invoke(t264580, NM(16), SITE(173887), t264581, uint32_t(1)); }); }); ({ const Value t264583[] = {Value(function(w19426, "", 1, {}, 2))}; invoke(t264582, NM(53), SITE(173888), t264583, uint32_t(1)); }); });
(void)({ const Value t264584 = g_107100; ({ const Value t264585[] = {made(SHAPE(2610), {Value(1.0), glue({TX(16187), ({ const Value t264586[] = {({ const Value t264587 = global(NM(14), SITE(173889)); ({ Arr* t264588 = array(1); spread(t264588, ({ const Value t264589 = w_107121; ({ const Value t264590[] = {Value(function(w19427, "", 1, {}, 2))}; invoke(t264589, NM(16), SITE(173890), t264590, uint32_t(1)); }); })); const Value t264588r = invoke(t264587, NM(252), SITE(173891), t264588->a, uint32_t(t264588->n)); keep(t264588); t264588r; }); })}; call(G.money_5059, undefined, t264586, uint32_t(1)); })}), get(({ const Value t264591[] = {j_107120, get(c2_107101, NM(141), SITE(173892))}; call(G.jobOf_5103, undefined, t264591, uint32_t(2)); }), NM(65), SITE(173893)), glue({(truthy(element(G.JOBS_5240, j_107120)) ? get(({ const Value t264592[] = {j_107120, get(c2_107101, NM(141), SITE(173894))}; call(G.jobOf_5103, undefined, t264592, uint32_t(2)); }), NM(1744), SITE(173895)) : ({ const Value t264597 = ({ const Value t264595 = listed({get(({ const Value t264593[] = {j_107120, get(c2_107101, NM(141), SITE(173896))}; call(G.faultOf_5102, undefined, t264593, uint32_t(2)); }), NM(160), SITE(173897)), get(({ const Value t264594[] = {j_107120, get(c2_107101, NM(141), SITE(173898))}; call(G.faultOf_5102, undefined, t264594, uint32_t(2)); }), NM(1744), SITE(173899))}); ({ const Value t264596[] = {global(NM(531), SITE(173900))}; invoke(t264595, NM(53), SITE(173901), t264596, uint32_t(1)); }); }); ({ const Value t264598[] = {TX(231)}; invoke(t264597, NM(17), SITE(173902), t264598, uint32_t(1)); }); })), (({ Value t264603 = ({ const Value t264599 = global(NM(14), SITE(173903)); ({ Arr* t264600 = array(1); spread(t264600, ({ const Value t264601 = w_107121; ({ const Value t264602[] = {Value(function(w19428, "", 1, {}, 2))}; invoke(t264601, NM(16), SITE(173904), t264602, uint32_t(1)); }); })); const Value t264600r = invoke(t264599, NM(252), SITE(173905), t264600->a, uint32_t(t264600->n)); keep(t264600); t264600r; }); }); less(t264603, Value(f5342(c2_107101)), 1); }) ? TX(16188) : TX(2))}), ({ const Value t264604 = w_107121; ({ const Value t264605[] = {Value(function(w19429, "", 1, {c2_107101, j_107120}, 2))}; invoke(t264604, NM(16), SITE(173906), t264605, uint32_t(1)); }); })})}; invoke(t264584, NM(2), SITE(173907), t264585, uint32_t(1)); }); });
}
}
(void)({ const Value t264606 = g_107100; ({ const Value t264607[] = {made(SHAPE(2610), {Value(1.0), glue({Value(Jround(num(get(get(c2_107101, NM(1755), SITE(173908)), NM(12), SITE(173909))))), TX(16189)}), TX(2765), glue({({ const Value t264608[] = {get(c2_107101, NM(141), SITE(173910)), get(get(c2_107101, NM(1755), SITE(173911)), NM(57), SITE(173912))}; call(G.tyreName_5090, undefined, t264608, uint32_t(2)); }), TX(2873)}), ({ Arr* t264609 = array(2); spread(t264609, ({ const Value t264610 = get(c2_107101, NM(1012), SITE(173913)); ({ const Value t264611[] = {Value(function(w19430, "", 2, {c2_107101}, 2))}; invoke(t264610, NM(16), SITE(173914), t264611, uint32_t(1)); }); })); spread(t264609, ({ const Value t264613 = ({ const Value t264612[] = {get(c2_107101, NM(141), SITE(173915))}; call(G.kindsFor_5091, undefined, t264612, uint32_t(1)); }); ({ const Value t264614[] = {Value(function(w19431, "", 1, {c2_107101}, 2))}; invoke(t264613, NM(16), SITE(173916), t264614, uint32_t(1)); }); })); Value{t264609}; })})}; invoke(t264606, NM(2), SITE(173917), t264607, uint32_t(1)); }); });
{
Value l_107131 = ({ const Value t264615[] = {get(c2_107101, NM(141), SITE(173918))}; call(G.hornsFor_5188, undefined, t264615, uint32_t(1)); }); Value now5_107132 = ({ const Value t264616[] = {({ const Value t264617[] = {c2_107101}; call(G.hornOf_5187, undefined, t264617, uint32_t(1)); })}; call(G.hornAt_5186, undefined, t264616, uint32_t(1)); }); Value off3_107133 = gone2_107105;
if (truthy(lengthOf(l_107131, SITE(173919)))) {
(void)({ const Value t264618 = g_107100; ({ const Value t264619[] = {made(SHAPE(2610), {Value(1.0), (truthy(now5_107132) ? get(now5_107132, NM(65), SITE(173920)) : get(({ const Value t264620[] = {get(c2_107101, NM(141), SITE(173921))}; call(G.builtHorn_5189, undefined, t264620, uint32_t(1)); }), NM(65), SITE(173922))), TX(16190), (truthy(now5_107132) ? get(now5_107132, NM(507), SITE(173923)) : get(({ const Value t264621[] = {get(c2_107101, NM(141), SITE(173924))}; call(G.builtHorn_5189, undefined, t264621, uint32_t(1)); }), NM(39), SITE(173925))), ({ Arr* t264622 = array(2); spread(t264622, (truthy(now5_107132) ? listed({({ const Value t264623[] = {glue({TX(16191), ({ const Value t264624[] = {get(now5_107132, NM(65), SITE(173926))}; call(G.low6_5134, undefined, t264624, uint32_t(1)); })}), listed({TX(16192), get(c2_107101, NM(50), SITE(173927))}), made(SHAPE(2611), {get(now5_107132, NM(146), SITE(173928)), TX(16193), off3_107133})}; call(G.ch_5316, undefined, t264623, uint32_t(3)); })}) : Value(array()))); spread(t264622, ({ const Value t264629 = ({ const Value t264627 = ({ const Value t264625 = l_107131; ({ const Value t264626[] = {Value(function(w19432, "", 1, {now5_107132}, 2))}; invoke(t264625, NM(53), SITE(173929), t264626, uint32_t(1)); }); }); ({ const Value t264628[] = {Value(function(w19433, "", 2, {s2_107098}, 2))}; invoke(t264627, NM(68), SITE(173930), t264628, uint32_t(1)); }); }); ({ const Value t264630[] = {Value(function(w19434, "", 1, {s2_107098, c2_107101, off3_107133}, 2))}; invoke(t264629, NM(16), SITE(173931), t264630, uint32_t(1)); }); })); Value{t264622}; })})}; invoke(t264618, NM(2), SITE(173932), t264619, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_107101, NM(2030), SITE(173933)))) {
(void)({ const Value t264631 = g_107100; ({ const Value t264632[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(16194), listed({TX(143), get(c2_107101, NM(50), SITE(173934))}), glue({TX(16195), get(({ const Value t264633[] = {get(c2_107101, NM(141), SITE(173935)), ({ const Value t264634[] = {c2_107101}; call(G.coatOf_5149, undefined, t264634, uint32_t(1)); })}; call(G.paintOf_919, undefined, t264633, uint32_t(2)); }), NM(146), SITE(173936)), TX(16196), ({ const Value t264635[] = {({ const Value t264636[] = {get(c2_107101, NM(141), SITE(173937)), TX(533)}; call(G.sprayPrice_5150, undefined, t264636, uint32_t(2)); })}; call(G.money_5059, undefined, t264635, uint32_t(1)); }), TX(2873)}), gone2_107105})})})}; invoke(t264631, NM(2), SITE(173938), t264632, uint32_t(1)); }); });
}
(void)({ const Value t264637 = g_107100; ({ const Value t264638[] = {made(SHAPE(2606), {Value(1.0), TX(16197), glue({(equal(get(c2_107101, NM(2002), SITE(173948)), Value(1.0)) ? ({ const Value t264639[] = {({ const Value t264649 = ({ Arr* t264640 = array(2); t264640->push(({ const Value t264641[] = {get(c2_107101, NM(141), SITE(173939)), (equal(({ const Value t264642[] = {get(c2_107101, NM(141), SITE(173940))}; call(G.bodyOf_119, undefined, t264642, uint32_t(1)); }), Value(12.0)) ? TX(16198) : TX(16199)), TX(16200)}; call(G.by2_5087, undefined, t264641, uint32_t(3)); })); spread(t264640, ({ const Value t264647 = ({ const Value t264645 = ({ const Value t264643 = global(NM(51), SITE(173941)); ({ const Value t264644[] = {G.PARTS2_5251}; invoke(t264643, NM(469), SITE(173942), t264644, uint32_t(1)); }); }); ({ const Value t264646[] = {Value(function(w19435, "", 1, {c2_107101}, 2))}; invoke(t264645, NM(53), SITE(173943), t264646, uint32_t(1)); }); }); ({ const Value t264648[] = {Value(function(w19436, "", 1, {}, 2))}; invoke(t264647, NM(16), SITE(173944), t264648, uint32_t(1)); }); })); Value{t264640}; }); ({ const Value t264650[] = {TX(2753)}; invoke(t264649, NM(17), SITE(173945), t264650, uint32_t(1)); }); })}; call(G.cap3_5133, undefined, t264639, uint32_t(1)); }) : glue({TX(16195), ({ const Value t264651[] = {({ const Value t264652[] = {get(c2_107101, NM(141), SITE(173946)), get(c2_107101, NM(2002), SITE(173947))}; call(G.finalName_5255, undefined, t264652, uint32_t(2)); })}; call(G.low6_5134, undefined, t264651, uint32_t(1)); })})), TX(2873), (truthy(get(c2_107101, NM(2003), SITE(173949))) ? TX(2) : TX(16201))}), ({ Arr* t264653 = array(3); spread(t264653, (!equal(get(k_107102, NM(57), SITE(173952)), TX(1491)) ? ({ const Value t264656 = ({ const Value t264654 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t264655[] = {Value(function(w19437, "", 1, {c2_107101}, 2))}; invoke(t264654, NM(53), SITE(173950), t264655, uint32_t(1)); }); }); ({ const Value t264657[] = {Value(function(w19438, "", 1, {c2_107101, gone2_107105}, 2))}; invoke(t264656, NM(501), SITE(173951), t264657, uint32_t(1)); }); }) : Value(array()))); spread(t264653, ({ const Value t264662 = ({ const Value t264660 = ({ const Value t264658 = global(NM(51), SITE(173953)); ({ const Value t264659[] = {G.PARTS2_5251}; invoke(t264658, NM(469), SITE(173954), t264659, uint32_t(1)); }); }); ({ const Value t264661[] = {Value(function(w19440, "", 1, {c2_107101}, 2))}; invoke(t264660, NM(53), SITE(173955), t264661, uint32_t(1)); }); }); ({ const Value t264663[] = {Value(function(w19441, "", 1, {c2_107101}, 2))}; invoke(t264662, NM(16), SITE(173956), t264663, uint32_t(1)); }); })); spread(t264653, (truthy(get(get(c2_107101, NM(715), SITE(173960)), NM(2129), SITE(173961))) ? listed({({ const Value t264664[] = {TX(16202), listed({TX(1136), get(c2_107101, NM(50), SITE(173957))}), made(SHAPE(756), {Value(90.0), glue({Value(Jround(((num(({ const Value t264665 = get(c2_107101, NM(832), SITE(173958)); truthy(t264665) ? t264665 : Value(0.0); })) / 5.0) * 100.0))), TX(16203)}), (less(get(c2_107101, NM(832), SITE(173959)), Value(5.0), 3) ? TX(15728) : TX(2))})}; call(G.ch_5316, undefined, t264664, uint32_t(3)); })}) : Value(array()))); Value{t264653}; })})}; invoke(t264637, NM(2), SITE(173962), t264638, uint32_t(1)); }); });
(void)({ const Value t264666 = g_107100; ({ const Value t264667[] = {made(SHAPE(2606), {Value(1.0), TX(16204), (!truthy(get(c2_107101, NM(750), SITE(173976))) ? TX(16205) : (truthy(({ const Value t264671 = get(get(c2_107101, NM(750), SITE(173969)), NM(2409), SITE(173970)); truthy(t264671) ? t264671 : Value(((!truthy(get(get(c2_107101, NM(750), SITE(173971)), NM(2409), SITE(173972))) && !truthy(get(get(c2_107101, NM(750), SITE(173973)), NM(1251), SITE(173974)))) && ({ Value t264670 = get(c2_107101, NM(2004), SITE(173975)); equal(t264670, ({ const Value t264669[] = {s2_107098}; call(G.stamp2_5173, undefined, t264669, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_107101, NM(750), SITE(173965)), NM(1251), SITE(173966))) ? (equal(get(get(c2_107101, NM(750), SITE(173963)), NM(164), SITE(173964)), TX(14793)) ? TX(16206) : TX(16207)) : TX(16208)) : glue({({ const Value t264668[] = {get(get(c2_107101, NM(750), SITE(173967)), NM(164), SITE(173968))}; call(G.cap3_5133, undefined, t264668, uint32_t(1)); }), TX(16209)}))), (equal(get(k_107102, NM(57), SITE(173978)), TX(1491)) ? Value(array()) : ({ const Value t264672 = listed({TX(14793), TX(14127)}); ({ const Value t264673[] = {Value(function(w19442, "", 1, {s2_107098, c2_107101}, 2))}; invoke(t264672, NM(501), SITE(173977), t264673, uint32_t(1)); }); }))})}; invoke(t264666, NM(2), SITE(173979), t264667, uint32_t(1)); }); });
if (truthy(({ const Value t264674 = get(get(c2_107101, NM(715), SITE(173980)), NM(2129), SITE(173981)); truthy(t264674) ? t264674 : get(get(c2_107101, NM(715), SITE(173982)), NM(1994), SITE(173983)); }))) {
(void)({ const Value t264675 = g_107100; ({ const Value t264676[] = {made(SHAPE(2591), {TX(16036), TX(16210), ({ const Value t264677[] = {c2_107101}; call(G.tuneLimits_5285, undefined, t264677, uint32_t(1)); }), ({ const Value t264678[] = {s2_107098, c2_107101}; call(G.dials_5299, undefined, t264678, uint32_t(2)); })})}; invoke(t264675, NM(2), SITE(173984), t264676, uint32_t(1)); }); });
}
Value et_107107 = ({ const Value t264679[] = {c2_107101}; call(G.expected_5167, undefined, t264679, uint32_t(1)); }); Value miss_107108 = ({ const Value t264680 = listed({TX(3104), TX(3103), TX(3106), TX(3105), TX(3107)}); ({ const Value t264681[] = {Value(function(w19444, "", 1, {c2_107101}, 2))}; invoke(t264680, NM(53), SITE(173985), t264681, uint32_t(1)); }); });
if (truthy(({ const Value t264682 = listed({TX(2596)}); ({ const Value t264683[] = {get(k_107102, NM(57), SITE(173986))}; invoke(t264682, NM(306), SITE(173987), t264683, uint32_t(1)); }); }))) {
(void)({ const Value t264684 = g_107100; ({ const Value t264685[] = {made(SHAPE(2606), {Value(1.0), TX(16211), glue({TX(16212), ({ const Value t264686[] = {et_107107}; call(G.sec5_5061, undefined, t264686, uint32_t(1)); }), TX(3550), ({ const Value t264693 = ({ const Value t264691 = ({ const Value t264689 = ({ const Value t264687 = global(NM(51), SITE(173988)); ({ const Value t264688[] = {get(c2_107101, NM(2126), SITE(173989))}; invoke(t264687, NM(469), SITE(173990), t264688, uint32_t(1)); }); }); ({ const Value t264690[] = {Value(function(w19445, "", 1, {}, 2))}; invoke(t264689, NM(16), SITE(173991), t264690, uint32_t(1)); }); }); ({ const Value t264692[] = {TX(2753)}; invoke(t264691, NM(17), SITE(173992), t264692, uint32_t(1)); }); }); truthy(t264693) ? t264693 : TX(16213); })}), ({ const Value t264694 = miss_107108; ({ const Value t264695[] = {Value(function(w19446, "", 1, {c2_107101}, 2))}; invoke(t264694, NM(16), SITE(173993), t264695, uint32_t(1)); }); })})}; invoke(t264684, NM(2), SITE(173994), t264685, uint32_t(1)); }); });
}
Value now4_107109 = ({ const Value t264696[] = {s2_107098, c2_107101}; call(G.asLeft_5322, undefined, t264696, uint32_t(2)); });
if (truthy(get(c2_107101, NM(2165), SITE(173995)))) {
(void)({ const Value t264697 = g_107100; ({ const Value t264698[] = {made(SHAPE(751), {TX(2978), ({ const Value t264699[] = {c2_107101}; call(G.NOTYOURS_5295, undefined, t264699, uint32_t(1)); }), Value(array())})}; invoke(t264697, NM(2), SITE(173996), t264698, uint32_t(1)); }); });
} else {
(void)({ const Value t264700 = g_107100; ({ const Value t264701[] = {made(SHAPE(2610), {Value(1.0), ({ const Value t264702[] = {({ const Value t264703[] = {now4_107109, ({ const Value t264704[] = {c2_107101}; call(G.dealer_5197, undefined, t264704, uint32_t(1)); })}; call(G.ofWorth_5199, undefined, t264703, uint32_t(2)); })}; call(G.money_5059, undefined, t264702, uint32_t(1)); }), TX(2978), ({ const Value t264714 = ({ const Value t264712 = listed({(less(({ const Value t264710[] = {c2_107101}; call(G.told3_5196, undefined, t264710, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16214), ({ const Value t264705[] = {Value(({ Value t264709 = ({ const Value t264706[] = {now4_107109, ({ const Value t264707[] = {c2_107101}; call(G.dealer_5197, undefined, t264707, uint32_t(1)); })}; call(G.ofWorth_5199, undefined, t264706, uint32_t(2)); }); (num(t264709) - num(({ const Value t264708[] = {now4_107109, Value(0.76)}; call(G.ofWorth_5199, undefined, t264708, uint32_t(2)); }))); }))}; call(G.money_5059, undefined, t264705, uint32_t(1)); }), TX(2873)}) : TX(2)), (truthy(({ const Value t264711[] = {c2_107101}; call(G.hornOf_5187, undefined, t264711, uint32_t(1)); })) ? TX(16215) : TX(2))}); ({ const Value t264713[] = {global(NM(531), SITE(173997))}; invoke(t264712, NM(53), SITE(173998), t264713, uint32_t(1)); }); }); ({ const Value t264715[] = {TX(231)}; invoke(t264714, NM(17), SITE(173999), t264715, uint32_t(1)); }); }), listed({({ const Value t264716[] = {TX(16216), listed({TX(4655), get(c2_107101, NM(50), SITE(174000))}), made(SHAPE(2573), {({ const Value t264717[] = {now4_107109, ({ const Value t264718[] = {c2_107101}; call(G.dealer_5197, undefined, t264718, uint32_t(1)); })}; call(G.ofWorth_5199, undefined, t264717, uint32_t(2)); }), TX(16217), (away3_107104 ? gone2_107105 : (truthy(get(c2_107101, NM(1995), SITE(174001))) ? TX(15685) : TX(2)))})}; call(G.ch_5316, undefined, t264716, uint32_t(3)); }), ({ const Value t264719[] = {TX(16218), listed({TX(16219), get(c2_107101, NM(50), SITE(174002))}), made(SHAPE(756), {Value(40.0), glue({TX(16220), ({ const Value t264723 = ({ const Value t264721 = ({ const Value t264720[] = {c2_107101}; call(G.advert_5198, undefined, t264720, uint32_t(1)); }); ({ const Value t264722[] = {Value(function(w19447, "", 1, {now4_107109}, 2))}; invoke(t264721, NM(16), SITE(174003), t264722, uint32_t(1)); }); }); ({ const Value t264724[] = {TX(3575)}; invoke(t264723, NM(17), SITE(174004), t264724, uint32_t(1)); }); }), TX(16221)}), (truthy(get(c2_107101, NM(2037), SITE(174006))) ? TX(2896) : (away3_107104 ? gone2_107105 : (truthy(get(c2_107101, NM(1995), SITE(174005))) ? TX(15685) : TX(2))))})}; call(G.ch_5316, undefined, t264719, uint32_t(3)); })})})}; invoke(t264700, NM(2), SITE(174007), t264701, uint32_t(1)); }); });
}
return made(SHAPE(2612), {TX(223), (equal(get(c2_107101, NM(57), SITE(174009)), TX(1491)) ? null : made(SHAPE(67), {({ const Value t264725 = get(c2_107101, NM(2051), SITE(174008)); truthy(t264725) ? t264725 : Value(0.0); })})), ({ const Value t264726[] = {get(c2_107101, NM(141), SITE(174010))}; call(G.ours2_5079, undefined, t264726, uint32_t(1)); }), glue({((away3_107104 && ({ Value t264741 = ({ Value t264739; t264739 = ({ const Value t264740 = get(c2_107101, NM(54), SITE(174017)); if (t264740.none()) goto L264738; element(t264740, 1.0); }); L264738: t264739; }); equal(t264741, get(c2_107101, NM(581), SITE(174018))); })) ? glue({TX(3022), element(({ const Value t264728 = get(({ Value t264727 = G.HANDS_5104; element(t264727, element(get(c2_107101, NM(54), SITE(174011)), 0.0)); }), NM(65), SITE(174012)); ({ const Value t264729[] = {TX(231)}; invoke(t264728, NM(20), SITE(174013), t264729, uint32_t(1)); }); }), 0.0), TX(16222), ((({ Value t264737 = get(c2_107101, NM(581), SITE(174016)); (num(t264737) - num(({ const Value t264736[] = {s2_107098}; call(G.stamp2_5173, undefined, t264736, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16223), ({ const Value t264735 = ({ Value t264732 = G.WORD2_5288; element(t264732, ({ Value t264731 = get(c2_107101, NM(581), SITE(174014)); (num(t264731) - num(({ const Value t264730[] = {s2_107098}; call(G.stamp2_5173, undefined, t264730, uint32_t(1)); }))); })); }); truthy(t264735) ? t264735 : Value(({ Value t264734 = get(c2_107101, NM(581), SITE(174015)); (num(t264734) - num(({ const Value t264733[] = {s2_107098}; call(G.stamp2_5173, undefined, t264733, uint32_t(1)); }))); })); }), TX(16224)}) : TX(16225)), TX(2834)}) : TX(2)), get(k_107102, NM(422), SITE(174019)), (truthy(get(c2_107101, NM(2012), SITE(174021))) ? glue({TX(2753), ({ const Value t264742[] = {get(c2_107101, NM(2012), SITE(174020))}; call(G.kms_5314, undefined, t264742, uint32_t(1)); })}) : TX(2)), TX(2834), (truthy(get(c2_107101, NM(1488), SITE(174024))) ? glue({get(c2_107101, NM(1488), SITE(174022)), TX(3530), (less(get(c2_107101, NM(1488), SITE(174023)), Value(1.0), 1) ? TX(372) : TX(2)), TX(16164)}) : TX(16226)), (truthy(({ const Value t264746 = ({ const Value t264745[] = {get(c2_107101, NM(141), SITE(174026))}; call(G.roadable_5146, undefined, t264745, uint32_t(1)); }); !truthy(t264746) ? t264746 : Value(!truthy(get(c2_107101, NM(2030), SITE(174027)))); })) ? glue({TX(231), get(({ Value t264744 = G.FEEL_5190; element(t264744, ({ const Value t264743[] = {c2_107101}; call(G.feelAt_5191, undefined, t264743, uint32_t(1)); })); }), NM(65), SITE(174025)), TX(2873)}) : TX(2)), TX(231), ((less(get(c2_107101, NM(1538), SITE(174029)), Value(800.0), 0) && !({ Value t264748 = get(c2_107101, NM(581), SITE(174030)); less(t264748, ({ const Value t264747[] = {s2_107098}; call(G.stamp2_5173, undefined, t264747, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_107101, NM(1538), SITE(174028)))))), TX(3169)}) : TX(2))}), get(c2_107101, NM(141), SITE(174031)), ({ const Value t264749[] = {c2_107101}; call(G.coatOf_5149, undefined, t264749, uint32_t(1)); }), f5471(s2_107098, c2_107101), (truthy(({ const Value t264750[] = {s2_107098, c2_107101}; call(G.ready6_5171, undefined, t264750, uint32_t(2)); })) ? get(c2_107101, NM(50), SITE(174032)) : null), TX(16227), ({ Arr* t264751 = array(7); t264751->push(listed({TX(2732), (truthy(get(c2_107101, NM(2039), SITE(174035))) ? TX(237) : (truthy(get(c2_107101, NM(430), SITE(174034))) ? TX(16228) : ({ const Value t264752[] = {get(now4_107109, NM(1917), SITE(174033))}; call(G.cond_5315, undefined, t264752, uint32_t(1)); })))})); t264751->push(listed({TX(2750), ({ const Value t264753[] = {get(now4_107109, NM(1924), SITE(174036))}; call(G.cond_5315, undefined, t264753, uint32_t(1)); })})); t264751->push(listed({TX(4918), ({ const Value t264754[] = {get(now4_107109, NM(1999), SITE(174037))}; call(G.cond_5315, undefined, t264754, uint32_t(1)); })})); spread(t264751, (truthy(get(k_107102, NM(1998), SITE(174039))) ? listed({listed({TX(16229), ({ const Value t264755[] = {get(now4_107109, NM(2001), SITE(174038))}; call(G.cond_5315, undefined, t264755, uint32_t(1)); })})}) : Value(array()))); t264751->push(listed({TX(16230), (truthy(({ Value t264763 = get(get(s2_107098, NM(1993), SITE(174049)), NM(2085), SITE(174050)); element(t264763, get(c2_107101, NM(141), SITE(174051))); })) ? ({ const Value t264756[] = {({ Value t264757 = get(get(s2_107098, NM(1993), SITE(174040)), NM(2085), SITE(174041)); element(t264757, get(c2_107101, NM(141), SITE(174042))); }), Value(3.0)}; call(G.sec5_5061, undefined, t264756, uint32_t(2)); }) : (truthy(({ Value t264761; t264761 = ({ const Value t264762 = get(get(s2_107098, NM(1993), SITE(174046)), NM(626), SITE(174047)); if (t264762.none()) goto L264760; element(t264762, get(c2_107101, NM(141), SITE(174048))); }); L264760: t264761; })) ? add(({ const Value t264758[] = {({ Value t264759 = get(get(s2_107098, NM(1993), SITE(174043)), NM(626), SITE(174044)); element(t264759, get(c2_107101, NM(141), SITE(174045))); }), Value(3.0)}; call(G.sec5_5061, undefined, t264758, uint32_t(2)); }), TX(5191)) : TX(16231)))})); spread(t264751, (truthy(({ Value t264767; t264767 = ({ const Value t264768 = get(get(s2_107098, NM(1993), SITE(174055)), NM(363), SITE(174056)); if (t264768.none()) goto L264766; element(t264768, get(c2_107101, NM(141), SITE(174057))); }); L264766: t264767; })) ? listed({listed({TX(16232), ({ const Value t264764[] = {({ Value t264765 = get(get(s2_107098, NM(1993), SITE(174052)), NM(363), SITE(174053)); element(t264765, get(c2_107101, NM(141), SITE(174054))); }), Value(3.0)}; call(G.sec5_5061, undefined, t264764, uint32_t(2)); })})}) : Value(array()))); t264751->push(listed({TX(3723), ({ const Value t264769[] = {get(s2_107098, NM(1966), SITE(174058))}; call(G.money_5059, undefined, t264769, uint32_t(1)); })})); Value{t264751}; }), g_107100, listed({TX(2964)})});
}
// function 163156
Value w19462(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107178 = c.fn->held_()[0];  Value k_107184 = c[0]; 
return made(SHAPE(2624), {TX(2596), k_107184, Value(0.0), ({ const Value t264926[] = {k_107184}; call(G.carName_5076, undefined, t264926, uint32_t(1)); }), glue({({ const Value t264927[] = {({ const Value t264928[] = {s2_107178, k_107184}; call(G.newPrice_5151, undefined, t264928, uint32_t(2)); })}; call(G.money_5059, undefined, t264927, uint32_t(1)); }), TX(2834), (({ Value t264930 = ({ const Value t264929[] = {s2_107178, k_107184}; call(G.newPrice_5151, undefined, t264929, uint32_t(2)); }); less(t264930, get(s2_107178, NM(1966), SITE(174246)), 1); }) ? TX(16266) : glue({lengthOf(element(G.PAINTS_912, k_107184), SITE(174245)), TX(16267)}))}), listed({({ const Value t264931[] = {({ const Value t264932[] = {k_107184}; call(G.carName_5076, undefined, t264932, uint32_t(1)); }), listed({TX(16261), k_107184})}; call(G.go_5317, undefined, t264931, uint32_t(2)); })})});
}
// feel 163389
Value w19532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107327 = c[0]; Value t_107328 = c[1]; 
Value n3_107329 = get(r_107327, NM(4031), SITE(174818)); double q2_107330 = 0.25; bool on13_107331 = less(get(t_107328, NM(2391), SITE(174819)), Value(0.0), 1); Value hit3_107334 = Value(function(w19535, "hit3", 1, {r_107327, self}, 2));
if (!on13_107331) {
(void)({ const bool t265421 = less(get(t_107328, NM(2392), SITE(174820)), Value(50.0), 0); set(n3_107329, NM(479), Value(t265421), SITE(174821)); t265421; });
} else {
if (truthy(get(n3_107329, NM(479), SITE(174822)))) {
{
(void)({ const double t265422 = 0.0; set(n3_107329, NM(479), Value(t265422), SITE(174823)); t265422; });
(void)({ const double t265423 = 1.0; set(n3_107329, NM(89), Value(t265423), SITE(174824)); t265423; });
}
}
}
if (truthy(({ const Value t265425 = ({ const Value t265424 = get(n3_107329, NM(89), SITE(174825)); !truthy(t265424) ? t265424 : Value(on13_107331); }); !truthy(t265425) ? t265425 : Value(f19534(TX(16380), true, 4.0, n3_107329, q2_107330)); }))) {
(void)({ const Value t265426[] = {TX(5057)}; call(hit3_107334, undefined, t265426, uint32_t(1)); });
}
if (f19534(TX(16381), (on13_107331 && less(get(t_107328, NM(1907), SITE(174826)), Value(1.0), 0)), 12.0, n3_107329, q2_107330)) {
(void)({ const Value t265427[] = {TX(2976)}; call(hit3_107334, undefined, t265427, uint32_t(1)); });
}
if (((less(get(t_107328, NM(38), SITE(174827)), Value(0.0), 1) && ({ Value t265428 = get(t_107328, NM(38), SITE(174828)); !equal(t265428, get(n3_107329, NM(38), SITE(174829))); })) && less(get(t_107328, NM(1907), SITE(174830)), Value(8.0), 1))) {
{
(void)({ const Value t265429 = get(t_107328, NM(38), SITE(174831)); set(n3_107329, NM(38), t265429, SITE(174832)); t265429; });
(void)({ const Value t265431 = add(({ const Value t265430 = get(n3_107329, NM(2102), SITE(174833)); truthy(t265430) ? t265430 : Value(0.0); }), Value(1.0)); set(n3_107329, NM(2102), t265431, SITE(174834)); t265431; });
if (less(get(n3_107329, NM(2102), SITE(174835)), Value(10.0), 3)) {
(void)({ const Value t265432[] = {TX(13522)}; call(hit3_107334, undefined, t265432, uint32_t(1)); });
}
}
}
if (f19533(TX(16382), (((on13_107331 && less(get(t_107328, NM(722), SITE(174836)), Value(0.8), 1)) && ({ Value t265433 = get(t_107328, NM(0), SITE(174837)); less(t265433, Value((num(get(t_107328, NM(1922), SITE(174838))) * 0.6)), 1); })) && less(get(t_107328, NM(1907), SITE(174839)), Value(20.0), 1)), 2.0, n3_107329, q2_107330)) {
{
(void)({ const double t265434 = (-4.0); set(n3_107329, NM(4034), Value(t265434), SITE(174840)); t265434; });
(void)({ const Value t265436 = add(({ const Value t265435 = get(n3_107329, NM(4035), SITE(174841)); truthy(t265435) ? t265435 : Value(0.0); }), Value(1.0)); set(n3_107329, NM(4035), t265436, SITE(174842)); t265436; });
if (less(get(n3_107329, NM(4035), SITE(174843)), Value(2.0), 3)) {
(void)({ const Value t265437[] = {TX(3170)}; call(hit3_107334, undefined, t265437, uint32_t(1)); });
}
}
}
Value up6_107335 = ({ const Value t265442 = ({ Value t265439; t265439 = ({ const Value t265441 = get(({ const Value t265440 = get(self, NM(3636), SITE(174844)); invoke(t265440, NM(3629), SITE(174845), nullptr, uint32_t(0)); }), NM(151), SITE(174846)); if (t265441.none()) goto L265438; element(t265441, 0.0); }); L265438: t265439; }); !t265442.none() ? t265442 : Value(0.0); });
if (f19534(TX(361), (((on13_107331 && less(up6_107335, Value(0.03), 1)) && less(get(t_107328, NM(722), SITE(174847)), Value(0.15), 1)) && less(get(t_107328, NM(1907), SITE(174848)), Value(20.0), 1)), 20.0, n3_107329, q2_107330)) {
(void)({ const Value t265443[] = {TX(957)}; call(hit3_107334, undefined, t265443, uint32_t(1)); });
}
if (f19533(TX(232), ((on13_107331 && less(get(t_107328, NM(1907), SITE(174849)), Value(50.0), 1)) && (std::fabs(({ Value t265445 = get(t_107328, NM(1907), SITE(174850)); (num(t265445) - num(({ const Value t265444 = get(n3_107329, NM(188), SITE(174851)); !t265444.none() ? t265444 : get(t_107328, NM(1907), SITE(174852)); }))); })) < 8.0)), 30.0, n3_107329, q2_107330)) {
(void)({ const Value t265446[] = {TX(4966)}; call(hit3_107334, undefined, t265446, uint32_t(1)); });
}
if (!truthy(get(n3_107329, NM(62), SITE(174853)))) {
(void)({ const Value t265447 = get(t_107328, NM(1907), SITE(174854)); set(n3_107329, NM(188), t265447, SITE(174855)); t265447; });
}
if (({ Value t265449 = get(r_107327, NM(2147), SITE(174856)); less(t265449, add(({ const Value t265448 = get(n3_107329, NM(2013), SITE(174857)); truthy(t265448) ? t265448 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t265450 = get(r_107327, NM(2147), SITE(174858)); set(n3_107329, NM(2013), t265450, SITE(174859)); t265450; });
(void)({ const Value t265451 = get(self, NM(3636), SITE(174860)); ({ const Value t265452[] = {glue({({ const Value t265453 = G.U_21; ({ const Value t265454[] = {TX(5062), get(r_107327, NM(2147), SITE(174861)), Value(1.0)}; invoke(t265453, NM(78), SITE(174862), t265454, uint32_t(3)); }); }), TX(16383), ({ const Value t265457 = Value(({ Value t265456 = get(r_107327, NM(2147), SITE(174863)); (num(t265456) * num(({ const Value t265455[] = {get(get(r_107327, NM(1652), SITE(174864)), NM(78), SITE(174865)), get(self, NM(79), SITE(174866))}; call(G.fuelPrice_5207, undefined, t265455, uint32_t(2)); }))); })); ({ const Value t265458[] = {Value(2.0)}; invoke(t265457, NM(195), SITE(174867), t265458, uint32_t(1)); }); })}), TX(2858), Value(900.0)}; invoke(t265451, NM(1108), SITE(174868), t265452, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t265463 = ({ const Value t265459 = get(get(r_107327, NM(1652), SITE(174869)), NM(1538), SITE(174870)); !truthy(t265459) ? t265459 : Value(!truthy(get(r_107327, NM(2153), SITE(174871)))); }); !truthy(t265463) ? t265463 : Value(({ Value t265462 = ({ const Value t265460 = self; ({ const Value t265461[] = {r_107327}; invoke(t265460, NM(363), SITE(174872), t265461, uint32_t(1)); }); }); less(t265462, get(get(r_107327, NM(1652), SITE(174873)), NM(1538), SITE(174874)), 3); })); }))) {
{
(void)({ const bool t265464 = true; set(r_107327, NM(2153), Value(t265464), SITE(174875)); t265464; });
(void)({ const Value t265465 = get(self, NM(3636), SITE(174876)); ({ const Value t265466[] = {(truthy(get(get(r_107327, NM(1652), SITE(174877)), NM(1072), SITE(174878))) ? TX(16384) : TX(16385)), TX(2858), Value(6000.0)}; invoke(t265465, NM(1108), SITE(174879), t265466, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t265473 = ({ const Value t265469 = ({ const Value t265468 = ({ const Value t265467 = get(get(r_107327, NM(1652), SITE(174880)), NM(1538), SITE(174881)); !truthy(t265467) ? t265467 : Value(!truthy(get(r_107327, NM(2153), SITE(174882)))); }); !truthy(t265468) ? t265468 : Value(!truthy(get(r_107327, NM(218), SITE(174883)))); }); !truthy(t265469) ? t265469 : Value(less(get(get(r_107327, NM(1652), SITE(174884)), NM(1538), SITE(174885)), Value(2.0), 1)); }); !truthy(t265473) ? t265473 : Value(({ Value t265472 = ({ const Value t265470 = self; ({ const Value t265471[] = {r_107327}; invoke(t265470, NM(363), SITE(174886), t265471, uint32_t(1)); }); }); less(t265472, Value((num(get(get(r_107327, NM(1652), SITE(174887)), NM(1538), SITE(174888))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t265474 = true; set(r_107327, NM(218), Value(t265474), SITE(174889)); t265474; });
(void)({ const Value t265475 = get(self, NM(3636), SITE(174890)); ({ const Value t265476[] = {glue({({ const Value t265477 = G.U_21; ({ const Value t265478[] = {TX(2859), Value(1.0), Value(1.0)}; invoke(t265477, NM(78), SITE(174891), t265478, uint32_t(3)); }); }), TX(2517)}), TX(2858), Value(4000.0)}; invoke(t265475, NM(1108), SITE(174892), t265476, uint32_t(3)); }); });
}
}
(void)({ const Value t265480 = (less(get(t_107328, NM(1907), SITE(174894)), Value(2.0), 0) ? add(({ const Value t265479 = get(r_107327, NM(2931), SITE(174893)); truthy(t265479) ? t265479 : Value(0.0); }), Value(q2_107330)) : Value(0.0)); set(r_107327, NM(2931), t265480, SITE(174895)); t265480; });
if (truthy(({ const Value t265481 = get(r_107327, NM(2153), SITE(174896)); !truthy(t265481) ? t265481 : Value(less(get(r_107327, NM(2931), SITE(174897)), Value(0.5), 3)); }))) {
(void)({ const Value t265482 = get(self, NM(3636), SITE(174898)); ({ const Value t265483[] = {(truthy(get(get(r_107327, NM(1652), SITE(174899)), NM(1072), SITE(174900))) ? TX(16386) : TX(16387)), TX(2858), Value(900.0)}; invoke(t265482, NM(1108), SITE(174901), t265483, uint32_t(3)); }); });
}
return undefined;
}
// LOW 163590
Value w19567(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_5351);
}
// function 164153
Value w19596(const Call& c) { (void)c;     Value c2_107475 = c[0]; 
return ({ const Value t265825 = c2_107475; ({ const Value t265826[] = {TX(1119), Value(function(w19597, "", 1, {c2_107475}, 2))}; invoke(t265825, NM(2286), SITE(175351), t265826, uint32_t(2)); }); });
}
// function 164190
Value w19611(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107499 = c[0]; 
double a2_107500 = ({ double t265875 = (std::sin((num(get(c2_107499, NM(153), SITE(175412))) * 1.1)) * 0.05); (t265875 + (({ Value t265874 = ({ const Value t265873 = get(get(c2_107499, NM(78), SITE(175413)), NM(1762), SITE(175414)); truthy(t265873) ? t265873 : Value(0.0); }); (num(t265874) * std::sin((num(get(c2_107499, NM(153), SITE(175415))) * 5.0))); }) * 0.4)); }); double L3_107501 = 1.05; double top3_107502 = Jmax(0.0, ({ Value t265877 = get(get(c2_107499, NM(561), SITE(175416)), NM(119), SITE(175417)); (num(t265877) - ({ double t265876 = G.HIGH5_5350; (t265876 * num(get(get(c2_107499, NM(561), SITE(175418)), NM(164), SITE(175419)))); })); })); Value X02_107503 = ({ const Value t265878 = c2_107499; ({ const Value t265879[] = {get(get(c2_107499, NM(794), SITE(175420)), NM(1584), SITE(175421))}; invoke(t265878, NM(114), SITE(175422), t265879, uint32_t(1)); }); });
(void)({ const Value t265880 = get(c2_107499, NM(254), SITE(175423)); ({ const Value t265881[] = {X02_107503, Value(top3_107502), Value(function(w19612, "", 1, {Value(L3_107501), c2_107499, Value(a2_107500)}, 2))}; invoke(t265880, NM(54), SITE(175424), t265881, uint32_t(3)); }); });
(void)({ Value t265884 = get(c2_107499, NM(78), SITE(175431)); ({ const Value t265883 = listed({add(get(get(c2_107499, NM(794), SITE(175425)), NM(1584), SITE(175426)), Value((std::sin(a2_107500) * 1.2))), Value(((({ double t265882 = (num(get(get(c2_107499, NM(561), SITE(175427)), NM(119), SITE(175428))) - top3_107502); (t265882 / num(get(get(c2_107499, NM(561), SITE(175429)), NM(164), SITE(175430)))); }) - L3_107501) - 0.2))}); set(t265884, NM(4046), t265883, SITE(175432)); t265883; }); });
return undefined;
}
// ALWAYS 164801
Value w19696(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5466;
}
// BEAM 164802
Value w19697(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_5414);
}
// posts2 165443
Value w19773(const Call& c) { Globals& G = *now_; (void)c;     Value p_107884 = c[0]; Value R5_107885 = c[1]; Value deck4_107886 = c[2]; Value near13_107887 = c[3]; Value t266873 = c[4]; if (t266873.undef()) t266873 = Value(0.0); Value t_107888 = t266873; 
for (Walk t266874(listed({Value((-1.0)), Value(1.0)})); t266874.next();) { Value d_107889 = t266874.now();
{
double a2_107890 = (num(d_107889) * num(add(R5_107885, Value(0.13))));
(void)({ const Value t266875 = p_107884; ({ const Value t266876[] = {Value(a2_107890), Value(0.16), Value(0.4)}; invoke(t266875, NM(341), SITE(176227), t266876, uint32_t(3)); }); });
(void)({ const Value t266877 = p_107884; ({ const Value t266878[] = {Value((a2_107890 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_107887) ? TX(16539) : TX(16540))}; invoke(t266877, NM(158), SITE(176228), t266878, uint32_t(5)); }); });
(void)({ const Value t266879 = p_107884; ({ const Value t266880[] = {Value((a2_107890 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_107887) ? ({ const Value t266881 = p_107884; ({ const Value t266882[] = {Value((a2_107890 - 0.08)), Value(0.0), Value((a2_107890 + 0.08)), Value(0.0), listed({Value(0.0), TX(16541)}), listed({Value(0.4), TX(16542)}), listed({Value(1.0), TX(16543)})}; invoke(t266881, NM(266), SITE(176229), t266882, uint32_t(7)); }); }) : TX(16544))}; invoke(t266879, NM(158), SITE(176230), t266880, uint32_t(5)); }); });
if (truthy(near13_107887)) {
{
(void)({ const Value t266883 = p_107884; ({ const Value t266884[] = {Value((a2_107890 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16545), Value(0.0)}; invoke(t266883, NM(158), SITE(176231), t266884, uint32_t(6)); }); });
{ double n3_107891 = 0.0;
for (; (n3_107891 < 26.0); (n3_107891 = (n3_107891 + 1.0))) {
{
double y_107892 = (0.12 + Jmod(({ double t266886 = (n3_107891 * 0.08); (t266886 + (num(deck4_107886) * 1.7)); }), 2.04));
(void)({ const Value t266887 = p_107884; ({ const Value t266888[] = {listed({listed({Value((a2_107890 - 0.02)), Value(y_107892)}), listed({Value((a2_107890 + 0.02)), Value((y_107892 + 0.03))})}), TX(16470), Value(0.01)}; invoke(t266887, NM(204), SITE(176232), t266888, uint32_t(3)); }); });
}
} }
(void)({ const Value t266889 = p_107884; ({ const Value t266890[] = {Value((a2_107890 - 0.1)), Value((num(deck4_107886) - 0.15)), Value(0.2), Value(0.17), TX(16530), Value(1.0), Value(0.015)}; invoke(t266889, NM(158), SITE(176233), t266890, uint32_t(7)); }); });
(void)({ const Value t266891 = p_107884; ({ const Value t266892[] = {Value(a2_107890), Value(2.24), Value(0.02), G.BRASS_5417}; invoke(t266891, NM(143), SITE(176234), t266892, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_107887)) {
{
(void)({ const Value t266893 = p_107884; ({ const Value t266894[] = {Value((num(add(R5_107885, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7233)}; invoke(t266893, NM(158), SITE(176235), t266894, uint32_t(5)); }); });
(void)({ const Value t266895 = p_107884; ({ const Value t266896[] = {TX(16546), add(R5_107885, Value(0.13)), Value(1.555), Value(0.034), TX(3895)}; invoke(t266895, NM(153), SITE(176236), t266896, uint32_t(5)); }); });
(void)({ const Value t266897 = p_107884; ({ const Value t266898[] = {TX(8934), add(R5_107885, Value(0.13)), Value(1.515), Value(0.034), TX(4138)}; invoke(t266897, NM(153), SITE(176237), t266898, uint32_t(5)); }); });
(void)({ const Value t266899 = p_107884; ({ const Value t266900[] = {Value((((-num(R5_107885)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5525)}; invoke(t266899, NM(158), SITE(176238), t266900, uint32_t(5)); }); });
(void)({ const Value t266901 = p_107884; ({ const Value t266902[] = {Value(((-num(R5_107885)) - 0.13)), Value(1.365), Value(0.014), TX(4327), Value(0.0)}; invoke(t266901, NM(143), SITE(176239), t266902, uint32_t(5)); }); });
(void)({ const Value t266903 = p_107884; ({ const Value t266904[] = {Value(((-num(R5_107885)) - 0.13)), Value(1.315), Value(0.014), TX(3966), Value(0.0)}; invoke(t266903, NM(143), SITE(176240), t266904, uint32_t(5)); }); });
}
}
return undefined;
}
// function 165557
Value w19787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107927 = c[0]; 
Value d_107928 = ({ const Value t266974[] = {({ const Value t266975 = get(get(c2_107927, NM(78), SITE(176277)), NM(133), SITE(176278)); !t266975.none() ? t266975 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t266974, uint32_t(1)); });
if (truthy(({ const bool t266976 = less(d_107928, Value(0.5), 0); t266976 ? Value(t266976) : get(get(c2_107927, NM(78), SITE(176279)), NM(520), SITE(176280)); }))) {
return undefined;
}
Value x_107929 = get(c2_107927, NM(7), SITE(176281)); Value w_107930 = get(get(get(c2_107927, NM(794), SITE(176282)), NM(54), SITE(176283)), NM(4053), SITE(176284)); Value a2_107931 = ({ const Value t266977 = c2_107927; ({ const Value t266978[] = {add(get(w_107930, NM(7), SITE(176285)), Value(0.1))}; invoke(t266977, NM(114), SITE(176286), t266978, uint32_t(1)); }); }); Value b_107932 = ({ const Value t266979 = c2_107927; ({ const Value t266980[] = {({ Value t266981 = get(w_107930, NM(7), SITE(176287)); add(t266981, get(w_107930, NM(4), SITE(176288))); })}; invoke(t266979, NM(114), SITE(176289), t266980, uint32_t(1)); }); }); double Y_107933 = ({ Value t266984 = get(get(c2_107927, NM(561), SITE(176290)), NM(119), SITE(176291)); (num(t266984) - ({ Value t266983 = ({ Value t266982 = get(w_107930, NM(8), SITE(176292)); add(t266982, get(w_107930, NM(203), SITE(176293))); }); (num(t266983) * num(get(get(c2_107927, NM(561), SITE(176294)), NM(164), SITE(176295)))); })); }); Value k_107934 = get(get(c2_107927, NM(561), SITE(176296)), NM(164), SITE(176297));
(void)({ const Value t266985 = glue({TX(16555), Value((0.12 * num(d_107928))), TX(22)}); set(x_107929, NM(27), t266985, SITE(176298)); t266985; });
(void)({ const Value t266986 = x_107929; invoke(t266986, NM(180), SITE(176299), nullptr, uint32_t(0)); });
(void)({ const Value t266987 = x_107929; ({ const Value t266988[] = {a2_107931, Value(Y_107933)}; invoke(t266987, NM(187), SITE(176300), t266988, uint32_t(2)); }); });
(void)({ const Value t266989 = x_107929; ({ const Value t266990[] = {b_107932, Value(Y_107933)}; invoke(t266989, NM(186), SITE(176301), t266990, uint32_t(2)); }); });
(void)({ const Value t266991 = x_107929; ({ const Value t266992[] = {add(b_107932, Value((1.7 * num(k_107934)))), get(get(c2_107927, NM(561), SITE(176302)), NM(8), SITE(176303))}; invoke(t266991, NM(186), SITE(176304), t266992, uint32_t(2)); }); });
(void)({ const Value t266993 = x_107929; ({ const Value t266994[] = {add(a2_107931, Value((1.2 * num(k_107934)))), get(get(c2_107927, NM(561), SITE(176305)), NM(8), SITE(176306))}; invoke(t266993, NM(186), SITE(176307), t266994, uint32_t(2)); }); });
(void)({ const Value t266995 = x_107929; invoke(t266995, NM(185), SITE(176308), nullptr, uint32_t(0)); });
(void)({ const Value t266996 = x_107929; invoke(t266996, NM(182), SITE(176309), nullptr, uint32_t(0)); });
{ double n3_107935 = 0.0;
for (; (n3_107935 < 18.0); (n3_107935 = (n3_107935 + 1.0))) {
{
const Value t266999 = listOf(({ Value t266998 = get(c2_107927, NM(153), SITE(176310)); f62(t266998, Value(0.02), Value(n3_107935), Value(11.0)); })); Value u_107936 = element(t266999, 0.0); Value r_107937 = element(t266999, 1.0);
(void)({ const Value t267000 = glue({TX(16417), Value((0.6 * std::sin((num(u_107936) * M_PI)))), TX(22)}); set(x_107929, NM(27), t267000, SITE(176311)); t267000; });
(void)({ const Value t267001 = x_107929; ({ const Value t267002[] = {({ Value t267006 = ({ const Value t267003[] = {a2_107931, add(b_107932, Value((1.3 * num(k_107934)))), ({ const Value t267004[] = {Value(1.0)}; call(r_107937, undefined, t267004, uint32_t(1)); })}; call(G.mix22_5402, undefined, t267003, uint32_t(3)); }); add(t267006, Value(((std::sin(({ double t267005 = (num(get(c2_107927, NM(153), SITE(176312))) * 0.3); (t267005 + n3_107935); })) * 0.06) * num(k_107934)))); }), ({ const Value t267007[] = {Value(Y_107933), get(get(c2_107927, NM(561), SITE(176313)), NM(8), SITE(176314)), u_107936}; call(G.mix22_5402, undefined, t267007, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t267001, NM(46), SITE(176315), t267002, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 165577
Value w19791(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107947 = c[0]; 
(void)({ const Value t267035 = p2_107947; ({ const Value t267036[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_5417, Value(0.008)}; invoke(t267035, NM(204), SITE(176335), t267036, uint32_t(3)); }); });
(void)({ const Value t267037 = p2_107947; ({ const Value t267038[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_5417}; invoke(t267037, NM(143), SITE(176336), t267038, uint32_t(4)); }); });
return undefined;
}
// function 167261
Value w20051(const Call& c) { (void)c;   const Value c2_108485 = c.fn->held_()[0];  Value p2_108489 = c[0]; 
return ({ const Value t268498 = p2_108489; ({ const Value t268499[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_108485, NM(78), SITE(177463)), NM(1384), SITE(177464)), TX(4133)) ? TX(16736) : TX(16631)), Value(0.0)}; invoke(t268498, NM(247), SITE(177465), t268499, uint32_t(6)); }); });
}
// nuts 168881
Value w20257(const Call& c) { Globals& G = *now_; (void)c;     Value p_109046 = c[0]; Value x_109047 = c[1]; Value y_109048 = c[2]; Value t_109049 = c[3]; Value t269937 = c[4]; if (t269937.undef()) t269937 = Value(0.054); Value r_109050 = t269937; Value one9_109051 = c[5]; 
if (truthy(one9_109051)) {
{
if (less(t_109049, Value(0.8), 0)) {
(void)({ const Value t269938 = p_109046; ({ const Value t269939[] = {x_109047, y_109048, Value(0.02), TX(3828), Value(0.8)}; invoke(t269938, NM(143), SITE(178360), t269939, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_109052 = 0.0;
for (; (n3_109052 < 5.0); (n3_109052 = (n3_109052 + 1.0))) {
if (less(t_109049, Value(({ double t269941 = (n3_109052 + 1.0); (t269941 * G.NUT_5603); })), 0)) {
{
double a2_109053 = ((({ double t269942 = n3_109052; (t269942 * num(G.TAU76_5600)); }) / 5.0) + 0.3);
(void)({ const Value t269943 = p_109046; ({ const Value t269944[] = {add(x_109047, Value((std::cos(a2_109053) * num(r_109050)))), add(y_109048, Value((std::sin(a2_109053) * num(r_109050)))), Value(0.012), TX(3828), Value(0.6)}; invoke(t269943, NM(143), SITE(178361), t269944, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 169821
Value w20359(const Call& c) { (void)c;   const Value f3_109316 = c.fn->held_()[0];  Value p2_109319 = c[0]; 
return ({ const Value t270508 = p2_109319; ({ const Value t270509[] = {Value(0.0), Value(0.0), Value(function(w20360, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_109316)) * 5.0)))}; invoke(t270508, NM(458), SITE(178815), t270509, uint32_t(4)); }); });
}
// function 169953
Value w20405(const Call& c) { (void)c;      
return Value(1.0);
}
// hold 170648
Value w20484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109649 = c[0]; Value on13_109650 = c[1]; Value t271505 = c[2]; if (t271505.undef()) t271505 = Value(0.5); Value at15_109651 = t271505; 
Value h4_109652 = element(get(self, NM(1482), SITE(179714)), k_109649);
if (truthy(({ const Value t271510 = on13_109650; !truthy(t271510) ? t271510 : Value(!truthy(({ const Value t271509 = ({ const Value t271506 = h4_109652; !truthy(t271506) ? t271506 : Value(!truthy(get(h4_109652, NM(1070), SITE(179715)))); }); !truthy(t271509) ? t271509 : ({ const Value t271507 = get(self, NM(1396), SITE(179716)); ({ const Value t271508[] = {h4_109652}; invoke(t271507, NM(58), SITE(179717), t271508, uint32_t(1)); }); }); }))); }))) {
{
Value v_109653 = ({ const Value t271511 = self; ({ const Value t271512[] = {k_109649, Value(0.0), at15_109651}; invoke(t271511, NM(1037), SITE(179718), t271512, uint32_t(3)); }); });
if (truthy(v_109653)) {
{
(void)({ const double t271513 = 1.0; set(get(v_109653, NM(143), SITE(179719)), NM(1416), Value(t271513), SITE(179720)); t271513; });
(void)({ const Value t271514 = v_109653; put(get(self, NM(1482), SITE(179721)), k_109649, t271514); t271514; });
}
}
}
} else {
if (truthy(({ const bool t271515 = !truthy(on13_109650); !t271515 ? Value(t271515) : h4_109652; }))) {
{
(void)eraseAt(get(self, NM(1482), SITE(179722)), k_109649);
if (truthy(({ const Value t271516 = get(self, NM(1396), SITE(179723)); ({ const Value t271517[] = {h4_109652}; invoke(t271516, NM(58), SITE(179724), t271517, uint32_t(1)); }); }))) {
{
(void)({ const Value t271518 = self; ({ const Value t271519[] = {h4_109652, Value(0.05)}; invoke(t271518, NM(1057), SITE(179725), t271519, uint32_t(2)); }); });
if (equal(on13_109650, null)) {
return undefined;
}
(void)({ const Value t271520 = self; ({ const Value t271521[] = {add(k_109649, TX(3306)), Value(0.0), at15_109651}; invoke(t271520, NM(1037), SITE(179726), t271521, uint32_t(3)); }); });
(void)({ const Value t271522 = self; ({ const Value t271523[] = {TX(1463), Value((-2.0)), at15_109651, Value(function(w20485, "", 0, {}, 2))}; invoke(t271522, NM(1037), SITE(179727), t271523, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// draw 171040
Value w20549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_109808 = ({ Value t272256; t272256 = ({ const Value t272257 = get(self, NM(78), SITE(180487)); if (t272257.none()) goto L272255; invoke(t272257, NM(1224), SITE(180488), nullptr, uint32_t(0)); }); L272255: t272256; });
if ((!truthy(x_109808) || !truthy(get(self, NM(446), SITE(180489))))) {
return undefined;
}
(void)({ const Value t272258 = self; ({ const Value t272259[] = {x_109808, get(get(self, NM(78), SITE(180490)), NM(4), SITE(180491)), get(get(self, NM(78), SITE(180492)), NM(203), SITE(180493)), get(get(self, NM(78), SITE(180494)), NM(248), SITE(180495))}; invoke(t272258, NM(297), SITE(180496), t272259, uint32_t(4)); }); });
return undefined;
}
// function 171335
Value w20598(const Call& c) { (void)c;     Value f3_109999 = c[0]; 
return Value(equal(get(f3_109999, NM(202), SITE(181012)), TX(3289)));
}
// job 171405
Value w20621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110030 = c[0]; Value was_110031 = c[1]; Value next3_110032 = c[2]; 
Value gone2_110033 = ({ const Value t272955 = get(was_110031, NM(1431), SITE(181165)); ({ const Value t272956[] = {Value(function(w20622, "", 1, {next3_110032}, 2))}; invoke(t272955, NM(381), SITE(181166), t272956, uint32_t(1)); }); }); Value m3_110034 = get(get(self, NM(388), SITE(181167)), NM(2694), SITE(181168));
if (truthy(({ const Value t272957 = gone2_110033; !truthy(t272957) ? t272957 : Value(!truthy(get(m3_110034, NM(486), SITE(181169)))); }))) {
{
(void)({ const Value t272959 = made(SHAPE(1087), {get(gone2_110033, NM(141), SITE(181170)), ({ const Value t272958[] = {gone2_110033}; call(G.coatOf_5149, undefined, t272958, uint32_t(1)); })}); set(m3_110034, NM(486), t272959, SITE(181171)); t272959; });
(void)({ const Value t272960 = get(self, NM(388), SITE(181172)); invoke(t272960, NM(35), SITE(181173), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t272967 = ({ const Value t272962 = ({ const bool t272961 = equal(element(a2_110030, 0.0), TX(2490)); !t272961 ? Value(t272961) : get(was_110031, NM(2072), SITE(181174)); }); !truthy(t272962) ? t272962 : Value(!truthy(get(get(was_110031, NM(2072), SITE(181175)), NM(439), SITE(181176)))); }); !truthy(t272967) ? t272967 : ({ Value t272964; t272964 = ({ const Value t272965 = get(get(was_110031, NM(2072), SITE(181177)), NM(1993), SITE(181178)); if (t272965.none()) goto L272963; ({ const Value t272966[] = {Value(function(w20624, "", 1, {}, 2))}; invoke(t272965, NM(56), SITE(181179), t272966, uint32_t(1)); }); }); L272963: t272964; }); }))) {
{
(void)({ const Value t272968 = (truthy(get(get(was_110031, NM(2072), SITE(181186)), NM(2201), SITE(181187))) ? TX(16985) : (truthy(get(get(was_110031, NM(2072), SITE(181184)), NM(2086), SITE(181185))) ? glue({get(get(was_110031, NM(2072), SITE(181180)), NM(2086), SITE(181181)), TX(16986), (less(get(get(was_110031, NM(2072), SITE(181182)), NM(2086), SITE(181183)), Value(1.0), 1) ? TX(8038) : TX(2))}) : TX(16987))); set(m3_110034, NM(1311), t272968, SITE(181188)); t272968; });
(void)({ const Value t272969 = get(self, NM(388), SITE(181189)); invoke(t272969, NM(35), SITE(181190), nullptr, uint32_t(0)); });
}
}
Value own9_110035 = ({ const Value t272970 = self; ({ const Value t272971[] = {a2_110030, was_110031, next3_110032}; invoke(t272970, NM(1912), SITE(181191), t272971, uint32_t(3)); }); });
if (!equal(own9_110035, ({ 0.0; undefined; }))) {
return own9_110035;
}
Value id_110036 = (equal(element(a2_110030, 0.0), TX(2703)) ? element(a2_110030, 2.0) : element(a2_110030, 1.0)); Value b_110037 = ({ const Value t272972 = get(was_110031, NM(1431), SITE(181192)); ({ const Value t272973[] = {Value(function(w20625, "", 1, {id_110036}, 2))}; invoke(t272972, NM(381), SITE(181193), t272973, uint32_t(1)); }); }); Value c2_110038 = ({ const Value t272974 = get(next3_110032, NM(1431), SITE(181194)); ({ const Value t272975[] = {Value(function(w20626, "", 1, {id_110036}, 2))}; invoke(t272974, NM(381), SITE(181195), t272975, uint32_t(1)); }); }); Value spare4_110039 = ({ const bool t272979 = equal(element(a2_110030, 0.0), TX(2937)); !t272979 ? Value(t272979) : ({ Value t272977; t272977 = ({ const Value t272978 = b_110037; if (t272978.none()) goto L272976; get(t272978, NM(1995), SITE(181196)); }); L272976: t272977; }); }); Value act5_110040 = (truthy(spare4_110039) ? f6218(listed({TX(951), id_110036, get(get(b_110037, NM(1995), SITE(181197)), NM(116), SITE(181198))})) : f6218(a2_110030));
if ((!truthy(act5_110040) || !truthy(c2_110038))) {
return null;
}
Value who3_110041 = (truthy(spare4_110039) ? TX(2952) : ({ const Value t272981 = ({ const Value t272980[] = {a2_110030}; call(G.whoFor_5620, undefined, t272980, uint32_t(1)); }); truthy(t272981) ? t272981 : null; })); Value room8_110042 = ({ const Value t272982 = self; ({ const Value t272983[] = {who3_110041}; invoke(t272982, NM(54), SITE(181199), t272983, uint32_t(1)); }); });
return ({ const Value t272984 = self; ({ const Value t272985[] = {next3_110032, id_110036, room8_110042, act5_110040, made(SHAPE(2761), {(equal(element(a2_110030, 0.0), TX(2703)) ? element(a2_110030, 1.0) : element(a2_110030, 2.0)), (equal(element(a2_110030, 0.0), TX(1090)) ? ({ const Value t272986[] = {b_110037}; call(G.coatOf_5149, undefined, t272986, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_110030, 0.0), TX(4601)) ? Value(num(element(a2_110030, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_110041, TX(2952)) && !equal(({ const Value t272987[] = {room8_110042}; call(G.HOST_5674, undefined, t272987, uint32_t(1)); }), who3_110041)) ? who3_110041 : null), Value((equal(who3_110041, TX(2956)) && ({ Value t272990 = ({ const Value t272988[] = {c2_110038}; call(G.loose2_5680, undefined, t272988, uint32_t(1)); }); less(t272990, ({ const Value t272989[] = {b_110037}; call(G.loose2_5680, undefined, t272989, uint32_t(1)); }), 1); }))), Value(function(w20627, "engine", 1, {next3_110032, c2_110038, self}, 2))})}; invoke(t272984, NM(1037), SITE(181200), t272985, uint32_t(5)); }); });
}
// spot4 171683
Value w20675(const Call& c) { (void)c;     Value P15_110183 = c[0]; 
return Value(({ Value t273308 = add(get(P15_110183, NM(158), SITE(181483)), Value(0.3)); Jmin(num(t273308), (num(get(P15_110183, NM(327), SITE(181484))) - 1.6)); }));
}
// function 171803
Value w20689(const Call& c) { (void)c;   const Value d_110213 = c.fn->held_()[0];  Value c2_110214 = c[0]; 
return f6249(c2_110214, d_110213);
}
// live 172715
Value w20825(const Call& c) { (void)c;      
return undefined;
}
// function 173018
Value w20866(const Call& c) { (void)c;     Value u_110851 = c[0]; 
return listed({Value((0.032 - (num(u_110851) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_110851) * 5.0)))))});
}
// cup 174733
Value w21082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111783 = c[0]; Value a2_111784 = c[1]; Value b_111785 = c[2]; Value lit7_111786 = c[3]; 
(void)({ const Value t277400 = p_111783; ({ const Value t277401[] = {a2_111784, b_111785, Value(function(w21083, "", 1, {b_111785, lit7_111786, self}, 2))}; invoke(t277400, NM(458), SITE(184493), t277401, uint32_t(3)); }); });
return undefined;
}
// back 175092
Value w21127(const Call& c) { (void)c;     Value p_112014 = c[0]; 
(void)({ const Value t277917 = p_112014; ({ const Value t277918[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4231)}; invoke(t277917, NM(158), SITE(184695), t277918, uint32_t(5)); }); });
return undefined;
}
// heardcard 175165
Value w21138(const Call& c) { (void)c;     Value q2_112036 = c[0]; 
return made(SHAPE(2815), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3387), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1016), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1016), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4660), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w21139, "back", 1, {}, 2)), Value(function(w21141, "live", 2, {}, 2))});
}
// live 175853
Value w21259(const Call& c) { Globals& G = *now_; (void)c;     Value p_112341 = c[0]; Value t_112342 = c[1]; 
for (Walk t278844(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t278844.next();) { const Value t278845 = listOf(t278844.now()); Value a2_112345 = element(t278845, 0.0); Value d_112346 = element(t278845, 1.0);
{
(void)({ const Value t278846 = p_112341; ({ const Value t278847[] = {Value(((num(a2_112345) - (num(d_112346) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17683)}; invoke(t278846, NM(158), SITE(185052), t278847, uint32_t(5)); }); });
(void)({ const Value t278848 = p_112341; ({ const Value t278849[] = {Value(({ double t278850 = (num(a2_112345) - (num(d_112346) * 0.2)); Jmin(t278850, num(add(a2_112345, Value((num(d_112346) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17515)}; invoke(t278848, NM(158), SITE(185053), t278849, uint32_t(5)); }); });
}
}
(void)({ const Value t278851[] = {p_112341, Value(1.2), TX(2952), made(SHAPE(2812), {t_112342, TX(1341), TX(949), TX(1824)})}; call(G.man2_5878, undefined, t278851, uint32_t(4)); });
Value u_112343 = (less(t_112342, Value(4.4), 0) ? ({ const Value t278852[] = {t_112342, Value(2.2), Value(4.3)}; call(G.st3_5825, undefined, t278852, uint32_t(3)); }) : Value((1.0 - num(({ const Value t278853[] = {t_112342, Value(5.2), Value(6.7)}; call(G.st3_5825, undefined, t278853, uint32_t(3)); }))))); Value X_112344 = ({ const Value t278854[] = {Value(3.36), Value(2.35), u_112343}; call(G.mix38_5870, undefined, t278854, uint32_t(3)); });
(void)({ const Value t278855[] = {p_112341, Value(4.2), TX(2867), ({ Obj* t278856 = object(4); t278856->put(NM(153), t_112342); t278856->put(NM(145), Value((-1.0))); t278856->put(NM(144), TX(1342)); copyInto(t278856, ((less(t_112342, Value(1.8), 1) && less(t_112342, Value(7.0), 0)) ? made(SHAPE(927), {made(SHAPE(1451), {Value(0.47), Value((0.12 + (0.3 * num(u_112343)))), listed({Value(({ double t278858 = ((4.2 - num(X_112344)) - 0.16); (t278858 - (0.52 * num(({ const Value t278857[] = {Value((0.12 + (0.3 * num(u_112343))))}; call(G.sin9_5873, undefined, t278857, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t278859[] = {Value((0.12 + (0.3 * num(u_112343))))}; call(G.cos8_5874, undefined, t278859, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_112342, Value(7.0), 3) ? made(SHAPE(927), {made(SHAPE(1451), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t278856}; })}; call(G.man2_5878, undefined, t278855, uint32_t(4)); });
(void)({ const Value t278860 = p_112341; ({ const Value t278861[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4679), G.INK21_5868, Value(0.01)}; invoke(t278860, NM(158), SITE(185054), t278861, uint32_t(7)); }); });
for (Walk t278862(listed({Value(1.85), Value(3.6)})); t278862.next();) { Value a2_112347 = t278862.now();
(void)({ const Value t278863 = p_112341; ({ const Value t278864[] = {a2_112347, Value(0.3), Value(0.06), Value(0.4), TX(17515)}; invoke(t278863, NM(158), SITE(185055), t278864, uint32_t(5)); }); });
}
(void)({ const Value t278865 = p_112341; ({ const Value t278866[] = {Value(2.05), Value(0.75), Value(function(w21260, "", 1, {}, 2))}; invoke(t278865, NM(458), SITE(185056), t278866, uint32_t(3)); }); });
(void)({ const Value t278867 = p_112341; ({ const Value t278868[] = {Value(2.62), Value(0.75), Value(function(w21261, "", 1, {}, 2))}; invoke(t278867, NM(458), SITE(185057), t278868, uint32_t(3)); }); });
(void)({ const Value t278869 = p_112341; ({ const Value t278870[] = {Value(3.55), Value(0.75), Value(function(w21262, "", 1, {}, 2))}; invoke(t278869, NM(458), SITE(185058), t278870, uint32_t(3)); }); });
(void)({ const Value t278871 = p_112341; ({ const Value t278872[] = {X_112344, Value(0.75), Value(function(w21263, "", 1, {t_112342}, 2))}; invoke(t278871, NM(458), SITE(185059), t278872, uint32_t(3)); }); });
if (less(t_112342, Value(6.75), 1)) {
(void)({ const Value t278873 = p_112341; ({ const Value t278874[] = {Value(3.2), Value(0.75), Value(function(w21264, "", 1, {}, 2))}; invoke(t278873, NM(458), SITE(185060), t278874, uint32_t(3)); }); });
}
return undefined;
}
// live 175945
Value w21272(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112365 = c.fn->held_()[0]; const bool T5_112366 = truthy(c.fn->held_()[1]); const Value y02_112368 = c.fn->held_()[2]; const Value draw4_112367 = c.fn->held_()[3]; const Value big3_112369 = c.fn->held_()[4]; const double foot8_112372 = num(c.fn->held_()[5]); const Value bw_112370 = c.fn->held_()[6]; const Value bh_112371 = c.fn->held_()[7];  Value p_112382 = c[0]; Value t_112383 = c[1]; 
(void)({ const Value t278970 = p_112382; ({ const Value t278971[] = {Value(3.3), Value(0.0), Value(function(w21273, "", 1, {q2_112365, Value(T5_112366), y02_112368, draw4_112367, big3_112369, t_112383, Value(foot8_112372), bw_112370, bh_112371}, 2))}; invoke(t278970, NM(458), SITE(185097), t278971, uint32_t(3)); }); });
(void)({ const Value t278972[] = {p_112382, Value(4.75), TX(2848), ({ Obj* t278973 = object(3); t278973->put(NM(153), t_112383); t278973->put(NM(145), Value((-1.0))); copyInto(t278973, (T5_112366 ? ({ Obj* t278974 = object(2); t278974->put(NM(144), (less(t_112383, Value(3.0), 0) ? TX(1273) : TX(800))); copyInto(t278974, (less(t_112383, Value(3.0), 3) ? made(SHAPE(927), {made(SHAPE(1444), {listed({({ const Value t278975[] = {Value(0.2), Value(0.52), ({ const Value t278976[] = {t_112383, Value(3.0), Value(3.5)}; call(G.st3_5825, undefined, t278976, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278975, uint32_t(3)); }), ({ const Value t278977[] = {Value((-0.22)), Value((-0.26)), ({ const Value t278978[] = {t_112383, Value(3.0), Value(3.5)}; call(G.st3_5825, undefined, t278978, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278977, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t278974}; }) : (less(t_112383, Value(4.4), 0) ? made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t278979[] = {Value(((num(t_112383) - 2.4) / 2.0))}; call(G.clamp52_5869, undefined, t278979, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(578), {TX(1273)})))); Value{t278973}; })}; call(G.man2_5878, undefined, t278972, uint32_t(4)); });
(void)({ const Value t278980[] = {p_112382, Value(1.95), TX(2952), made(SHAPE(1088), {add(t_112383, Value(1.0)), TX(69)})}; call(G.man2_5878, undefined, t278980, uint32_t(4)); });
return undefined;
}
// pennant 176527
Value w21335(const Call& c) { (void)c;     Value p_112600 = c[0]; Value a2_112601 = c[1]; Value y_112602 = c[2]; Value s2_112603 = c[3]; Value t_112604 = c[4]; 
return ({ const Value t279438 = p_112600; ({ const Value t279439[] = {a2_112601, add(y_112602, Value((5.28 * num(s2_112603)))), Value(function(w21336, "", 1, {t_112604}, 2)), Value(0.0), s2_112603}; invoke(t279438, NM(458), SITE(185391), t279439, uint32_t(5)); }); });
}
// function 176661
Value w21360(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112719 = c[0]; 
(void)({ const Value t279682 = p2_112719; ({ const Value t279683[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17811), G.INK22_5923, Value(0.01)}; invoke(t279682, NM(158), SITE(185496), t279683, uint32_t(7)); }); });
(void)({ const Value t279684 = p2_112719; ({ const Value t279685[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4547), Value(0.0)}; invoke(t279684, NM(158), SITE(185497), t279685, uint32_t(6)); }); });
return undefined;
}
// MUG 177801
Value w21552(const Call& c) { (void)c;     Value p_113198 = c[0]; Value a2_113199 = c[1]; Value b_113200 = c[2]; Value c2_113201 = c[3]; Value t281179 = c[4]; if (t281179.undef()) t281179 = Value(1.0); Value s2_113202 = t281179; 
return ({ const Value t281180 = p_113198; ({ const Value t281181[] = {a2_113199, b_113200, Value(function(w21553, "", 1, {c2_113201}, 2)), Value(0.0), s2_113202}; invoke(t281180, NM(458), SITE(186175), t281181, uint32_t(5)); }); });
}
// function 178179
Value w21638(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113470 = c[0]; 
return ({ const Value t281831[] = {p2_113470, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(376), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5943, undefined, t281831, uint32_t(5)); });
}
// done 179340
Value w21837(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_113953 = c.fn->held_()[0]; const Value extra2_113957 = c.fn->held_()[1];  Value r_113960 = c[0]; 
Value was_113961 = get(self, NM(78), SITE(187867));
(void)({ const Value t283498 = ({ const Value t283496[] = {get(self, NM(78), SITE(187868)), TX(4525), get(c2_113953, NM(439), SITE(187869)), ({ Obj* t283497 = object(2); copyInto(t283497, r_113960); copyInto(t283497, extra2_113957); Value{t283497}; })}; call(G.act2_7381, undefined, t283496, uint32_t(4)); }); set(self, NM(78), t283498, SITE(187870)); t283498; });
(void)({ const Value t283499 = self; ({ const Value t283500[] = {was_113961}; invoke(t283499, NM(2190), SITE(187871), t283500, uint32_t(1)); }); });
(void)({ const Value t283501 = self; ({ const Value t283502[] = {TX(4525), was_113961, get(self, NM(78), SITE(187872))}; invoke(t283501, NM(709), SITE(187873), t283502, uint32_t(3)); }); });
(void)({ const Value t283503 = self; invoke(t283503, NM(35), SITE(187874), nullptr, uint32_t(0)); });
return undefined;
}
// look7 179447
Value f21852(Value c2_113998) { Globals& G = *now_; 
return made(SHAPE(1087), {get(c2_113998, NM(141), SITE(188138)), ({ const Value t283691[] = {c2_113998}; call(G.coatOf_5149, undefined, t283691, uint32_t(1)); })});
}
// bark 179461
Value w21862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114017 = c[0]; Value t_114018 = c[1]; 
return glue({TX(18369), ({ const Value t283736[] = {({ const Value t283740 = ({ Value t283738; t283738 = ({ const Value t283739 = element(G.RIVALS_5123, id_114017); if (t283739.none()) goto L283737; get(t283739, NM(146), SITE(188176)); }); L283737: t283738; }); truthy(t283740) ? t283740 : TX(2); })}; call(G.h3_5999, undefined, t283736, uint32_t(1)); }), TX(18370), ({ const Value t283741[] = {t_114018}; call(G.h3_5999, undefined, t283741, uint32_t(1)); }), TX(2722)});
}
// function 179627
Value w21935(const Call& c) { (void)c;   const Value own9_114194 = c.fn->held_()[0];  Value f3_114196 = c[0]; 
return Value((!truthy(({ const Value t284289 = own9_114194; ({ const Value t284290[] = {({ const Value t284291 = element(f3_114196, 0.0); invoke(t284291, NM(2058), SITE(188721), nullptr, uint32_t(0)); })}; invoke(t284289, NM(58), SITE(188722), t284290, uint32_t(1)); }); })) || !truthy(({ const Value t284292 = regex(TX(18530), ""); ({ const Value t284293[] = {element(f3_114196, 1.0)}; invoke(t284292, NM(231), SITE(188723), t284293, uint32_t(1)); }); }))));
}
// plain 179680
Value w21974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114268 = c[0]; 
Value s2_114269 = get(self, NM(78), SITE(188949)); Value out10_114270 = listed({({ const Value t284508 = self; invoke(t284508, NM(2151), SITE(188950), nullptr, uint32_t(0)); })}); Value main_114271 = ({ const Value t284511 = ({ const Value t284509 = get(v_114268, NM(2034), SITE(188951)); ({ const Value t284510[] = {Value(function(w21975, "", 1, {}, 2))}; invoke(t284509, NM(501), SITE(188952), t284510, uint32_t(1)); }); }); ({ const Value t284512[] = {Value(function(w21976, "", 1, {}, 2))}; invoke(t284511, NM(381), SITE(188953), t284512, uint32_t(1)); }); });
Value shop2_114272 = ({ const Value t284517 = ({ const Value t284513 = G.ShopView_5681; ({ const Value t284514[] = {v_114268}; invoke(t284513, NM(4168), SITE(188954), t284514, uint32_t(1)); }); }); !truthy(t284517) ? t284517 : ({ const Value t284515 = get(self, NM(388), SITE(188955)); ({ const Value t284516[] = {s2_114269, element(get(self, NM(54), SITE(188956)), 1.0), get(get(get(self, NM(388), SITE(188957)), NM(113), SITE(188958)), NM(1933), SITE(188959))}; invoke(t284515, NM(477), SITE(188960), t284516, uint32_t(3)); }); }); });
if (truthy(shop2_114272)) {
{
(void)({ const Value t284518 = out10_114270; ({ const Value t284519[] = {({ const Value t284520 = get(self, NM(388), SITE(188961)); invoke(t284520, NM(1623), SITE(188962), nullptr, uint32_t(0)); })}; invoke(t284518, NM(2), SITE(188963), t284519, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(388), SITE(188964)), NM(1119), SITE(188965)))) {
(void)({ const Value t284521 = out10_114270; ({ const Value t284522[] = {({ const Value t284523 = self; ({ const Value t284524[] = {v_114268}; invoke(t284523, NM(151), SITE(188966), t284524, uint32_t(1)); }); })}; invoke(t284521, NM(2), SITE(188967), t284522, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_114268, NM(141), SITE(188968)), null)) {
(void)({ const Value t284525 = out10_114270; ({ const Value t284526[] = {glue({TX(18584), ({ const Value t284527[] = {v_114268}; call(G.pic3_5992, undefined, t284527, uint32_t(1)); }), TX(2767)})}; invoke(t284525, NM(2), SITE(188969), t284526, uint32_t(1)); }); });
}
}
if (equal(get(v_114268, NM(2033), SITE(188970)), TX(3095))) {
(void)({ const Value t284528 = out10_114270; ({ const Value t284529[] = {({ const Value t284530 = self; ({ const Value t284531[] = {glue({TX(18585), get(s2_114269, NM(1966), SITE(188971)), TX(231), ({ Value t284533; t284533 = ({ const Value t284534 = get(s2_114269, NM(2038), SITE(188972)); if (t284534.none()) goto L284532; get(t284534, NM(12), SITE(188973)); }); L284532: t284533; })}), Value(array())}; invoke(t284530, NM(1012), SITE(188974), t284531, uint32_t(2)); }); })}; invoke(t284528, NM(2), SITE(188975), t284529, uint32_t(1)); }); });
}
if (truthy(({ const Value t284535 = get(v_114268, NM(39), SITE(188976)); !truthy(t284535) ? t284535 : Value(!equal(get(v_114268, NM(2033), SITE(188977)), TX(2859))); }))) {
(void)({ const Value t284536 = out10_114270; ({ const Value t284537[] = {glue({TX(18426), ({ const Value t284538[] = {get(v_114268, NM(39), SITE(188978))}; call(G.h3_5999, undefined, t284538, uint32_t(1)); }), TX(2722)})}; invoke(t284536, NM(2), SITE(188979), t284537, uint32_t(1)); }); });
}
if (truthy(({ const Value t284539 = get(v_114268, NM(2051), SITE(188980)); !truthy(t284539) ? t284539 : Value(equal(get(v_114268, NM(2033), SITE(188981)), TX(2859))); }))) {
(void)({ const Value t284540 = out10_114270; ({ const Value t284541[] = {({ const Value t284542 = self; ({ const Value t284543[] = {get(v_114268, NM(2051), SITE(188982))}; invoke(t284542, NM(2051), SITE(188983), t284543, uint32_t(1)); }); })}; invoke(t284540, NM(2), SITE(188984), t284541, uint32_t(1)); }); });
}
if (truthy(({ const Value t284547 = ({ Value t284545; t284545 = ({ const Value t284546 = get(v_114268, NM(1913), SITE(188985)); if (t284546.none()) goto L284544; lengthOf(t284546, SITE(188986)); }); L284544: t284545; }); !truthy(t284547) ? t284547 : Value(!truthy(get(v_114268, NM(4024), SITE(188987)))); }))) {
(void)({ const Value t284548 = out10_114270; ({ const Value t284549[] = {({ const Value t284550 = self; ({ const Value t284551[] = {({ const Value t284552 = get(v_114268, NM(1913), SITE(188988)); ({ const Value t284553[] = {Value(function(w21977, "", 1, {}, 2))}; invoke(t284552, NM(53), SITE(188989), t284553, uint32_t(1)); }); })}; invoke(t284550, NM(1913), SITE(188990), t284551, uint32_t(1)); }); })}; invoke(t284548, NM(2), SITE(188991), t284549, uint32_t(1)); }); });
}
if (truthy(({ const Value t284554 = get(v_114268, NM(2043), SITE(188992)); !truthy(t284554) ? t284554 : Value(!looseEqual(get(v_114268, NM(2044), SITE(188993)), null)); }))) {
(void)({ const Value t284555 = out10_114270; ({ const Value t284556[] = {(({ Value t284561 = get(self, NM(132), SITE(188999)); equal(t284561, get(v_114268, NM(2044), SITE(189000))); }) ? glue({TX(18586), ({ const Value t284557 = global(NM(2668), SITE(188994)); ({ const Value t284558[] = {get(self, NM(54), SITE(188995))}; invoke(t284557, NM(2669), SITE(188996), t284558, uint32_t(1)); }); }), TX(18587)}) : glue({TX(18588), get(v_114268, NM(2044), SITE(188997)), TX(18589), ({ const Value t284559[] = {({ const Value t284560 = get(v_114268, NM(2045), SITE(188998)); truthy(t284560) ? t284560 : TX(2); })}; call(G.h3_5999, undefined, t284559, uint32_t(1)); }), TX(18590)}))}; invoke(t284555, NM(2), SITE(189001), t284556, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_114268, NM(2044), SITE(189002)), null) && !equal(({ Value t284563; t284563 = ({ const Value t284564 = get(self, NM(3636), SITE(189003)); const Value t284565 = get(t284564, NM(2435), SITE(189004)); if (t284565.none()) goto L284562; call(t284565, t284564, nullptr, uint32_t(0)); }); L284562: t284563; }), Value(0.0)))) {
(void)({ const Value t284566 = out10_114270; ({ const Value t284567[] = {TX(18591)}; invoke(t284566, NM(2), SITE(189005), t284567, uint32_t(1)); }); });
}
(void)({ const Value t284568 = get(v_114268, NM(2034), SITE(189006)); ({ const Value t284569[] = {Value(function(w21978, "", 2, {out10_114270, main_114271, v_114268, self}, 2))}; invoke(t284568, NM(21), SITE(189007), t284569, uint32_t(1)); }); });
if (truthy(({ const bool t284570 = equal(get(v_114268, NM(2033), SITE(189008)), TX(2859)); !t284570 ? Value(t284570) : lengthOf(get(v_114268, NM(1983), SITE(189009)), SITE(189010)); }))) {
(void)({ const Value t284571 = out10_114270; ({ const Value t284572[] = {glue({TX(18592), ({ const Value t284573 = self; ({ const Value t284574[] = {get(v_114268, NM(1983), SITE(189011))}; invoke(t284573, NM(2654), SITE(189012), t284574, uint32_t(1)); }); })})}; invoke(t284571, NM(2), SITE(189013), t284572, uint32_t(1)); }); });
}
if (equal(get(v_114268, NM(2033), SITE(189014)), TX(3095))) {
(void)({ const Value t284575 = out10_114270; ({ const Value t284576[] = {glue({TX(18593), (equal(get(self, NM(328), SITE(189015)), TX(4999)) ? TX(14694) : TX(2)), TX(18594), (equal(get(self, NM(328), SITE(189016)), TX(4999)) ? TX(18378) : TX(18595)), TX(18596)})}; invoke(t284575, NM(2), SITE(189017), t284576, uint32_t(1)); }); });
}
return made(SHAPE(2969), {get(v_114268, NM(82), SITE(189018)), get(v_114268, NM(1553), SITE(189019)), get(v_114268, NM(1375), SITE(189020)), ({ const Value t284577 = get(v_114268, NM(653), SITE(189021)); truthy(t284577) ? t284577 : listed({TX(2964)}); }), ({ const Value t284578 = out10_114270; ({ const Value t284579[] = {TX(2)}; invoke(t284578, NM(17), SITE(189022), t284579, uint32_t(1)); }); }), shop2_114272, (truthy(main_114271) ? ({ const Value t284580 = self; ({ const Value t284581[] = {main_114271, get(main_114271, NM(507), SITE(189023))}; invoke(t284580, NM(2040), SITE(189024), t284581, uint32_t(2)); }); }) : TX(2))});
}
// say 179747
Value w21989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_114293 = c[0]; Value who3_114294 = c[1]; Value text2_114295 = c[2]; Value t284670 = c[3]; if (t284670.undef()) t284670 = TX(2); Value set8_114296 = t284670; 
(void)({ const Value t284671 = self; invoke(t284671, NM(1085), SITE(189099), nullptr, uint32_t(0)); });
Value x_114297 = ({ const Value t284672 = self; invoke(t284672, NM(131), SITE(189100), nullptr, uint32_t(0)); });
if ((!truthy(x_114297) || !truthy(who3_114294))) {
return Value(0.0);
}
(void)({ const Value t284673 = get(self, NM(188), SITE(189101)); ({ const Value t284674[] = {x_114297, listed({who3_114294})}; invoke(t284673, NM(738), SITE(189102), t284674, uint32_t(2)); }); });
return ({ const Value t284675 = get(self, NM(188), SITE(189103)); ({ const Value t284676[] = {({ const Value t284677[] = {scene3_114293, who3_114294, text2_114295}; call(G.lineId_5051, undefined, t284677, uint32_t(3)); }), made(SHAPE(2970), {(truthy(({ const Value t284680 = element(G.ROOM13_6007, set8_114296); !truthy(t284680) ? t284680 : Value(!truthy(({ const Value t284678 = G.PHONE2_6008; ({ const Value t284679[] = {scene3_114293}; invoke(t284678, NM(58), SITE(189104), t284679, uint32_t(1)); }); }))); })) ? element(G.ROOM13_6007, set8_114296) : TX(2920)), (truthy(({ const Value t284683 = G.PHONE2_6008; ({ const Value t284684[] = {scene3_114293}; invoke(t284683, NM(58), SITE(189106), t284684, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t284681 = self; ({ const Value t284682[] = {who3_114294}; invoke(t284681, NM(115), SITE(189105), t284682, uint32_t(1)); }); })), Value(0.08)})}; invoke(t284675, NM(1108), SITE(189107), t284676, uint32_t(2)); }); });
}
// function 180712
Value w22078(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_114441 = G.owed_6109;
(void)(G.owed_6109 = null);
if (!truthy(q2_114441)) {
return undefined;
}
(void)({ const Value t285324 = q2_114441; invoke(t285324, NM(4152), SITE(189696), nullptr, uint32_t(0)); });
(void)(G.given2_6110 = q2_114441);
(void)(G.givenAt_6111 = ({ const Value t285325 = global(NM(576), SITE(189697)); invoke(t285325, NM(577), SITE(189698), nullptr, uint32_t(0)); }));
return undefined;
}
// togThree 181403
Value w22187(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_6039, NM(348), SITE(190257)), TX(2859)) && !equal(get(G.S36_6039, NM(348), SITE(190258)), TX(39)))) {
return undefined;
}
if (truthy(({ const bool t285867 = equal(get(G.S36_6039, NM(348), SITE(190259)), TX(2859)); !t285867 ? Value(t285867) : call(G.stands4_6142, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6150, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t285868 = G.tour_6330; ({ const Value t285869[] = {Value(!truthy(get(G.tour_6330, NM(1760), SITE(190260))))}; invoke(t285868, NM(1023), SITE(190261), t285869, uint32_t(1)); }); });
(void)f6422();
return undefined;
}
// function 181457
Value w22198(const Call& c) { (void)c;      
return f6433();
}
// fixed2 181586
Value w22210(const Call& c) { Globals& G = *now_; (void)c;     Value k_114545 = c[0]; 
return ({ const bool t285947 = !!truthy(get(G.S36_6039, NM(1847), SITE(190334))); !t285947 ? Value(t285947) : ({ const Value t285946 = ({ const Value t285937 = listed({TX(3046), TX(2515), TX(2874), TX(18728), TX(3407)}); ({ const Value t285938[] = {k_114545}; invoke(t285937, NM(306), SITE(190335), t285938, uint32_t(1)); }); }); truthy(t285946) ? t285946 : ({ const Value t285945 = ({ const Value t285939 = k_114545; ({ const Value t285940[] = {TX(18729)}; invoke(t285939, NM(380), SITE(190336), t285940, uint32_t(1)); }); }); !truthy(t285945) ? t285945 : Value(!truthy(({ const Value t285941 = G.OURS3_6232; ({ const Value t285942[] = {({ const Value t285943 = k_114545; ({ const Value t285944[] = {Value(5.0)}; invoke(t285943, NM(232), SITE(190337), t285944, uint32_t(1)); }); })}; invoke(t285941, NM(306), SITE(190338), t285942, uint32_t(1)); }); }))); }); }); });
}
// line8 181594
Value w22217(const Call& c) { Globals& G = *now_; (void)c;     Value k_114552 = c[0]; Value name_114553 = c[1]; Value right_114554 = c[2]; Value t285954 = c[3]; if (t285954.undef()) t285954 = TX(2); Value note2_114555 = t285954; Value t285955 = c[4]; if (t285955.undef()) t285955 = TX(2); Value mark2_114556 = t285955; 
return glue({TX(18736), (equal(G.openK_6248, k_114552) ? TX(18737) : TX(2)), TX(18738), mark2_114556, TX(13986), name_114553, TX(53), (truthy(note2_114555) ? ({ const Value t285956[] = {k_114552, name_114553}; call(G.infoOf_6260, undefined, t285956, uint32_t(2)); }) : TX(2)), TX(18384), right_114554, TX(2767), ({ const Value t285957[] = {k_114552, note2_114555}; call(G.noteOf_6261, undefined, t285957, uint32_t(2)); })});
}
// paint 182395
Value w22406(const Call& c) { Globals& G = *now_; (void)c;     Value i_114819 = c[0]; Value v_114820 = c[1]; 
Value p_114821 = ({ const Value t287091 = G.store4_4778; ({ const Value t287092[] = {TX(143), Value(object())}; invoke(t287091, NM(197), SITE(191289), t287092, uint32_t(2)); }); });
(void)({ const Value t287093 = v_114820; put(p_114821, i_114819, t287093); t287093; });
(void)({ const Value t287094 = G.store4_4778; ({ const Value t287095[] = {TX(143), p_114821}; invoke(t287094, NM(200), SITE(191290), t287095, uint32_t(2)); }); });
(void)call(G.dress8_6055, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 183587
Value w22542(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114941 = c.fn->held_()[0];   
return ({ const Value t287605[] = {get(e_114941, NM(587), SITE(191758))}; call(G.take2_6402, undefined, t287605, uint32_t(1)); });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)f68, "trains.js:18 metroAt"},
{(const void*)w127, "mould.js:36 bezierCurveTo"},
{(const void*)w135, "mould.js:43 function"},
{(const void*)f216, "germanyview.js:113 has10"},
{(const void*)f221, "germanyview.js:120 y"},
{(const void*)w241, "germanydom.js:38 function"},
{(const void*)f298, "germanyland.js:85 gab"},
{(const void*)f322, "road.js:18 road"},
{(const void*)f390, "road.js:170 lights3"},
{(const void*)f444, "road.js:190 laneEnds"}, {(const void*)w444, "road.js:190 laneEnds"},
{(const void*)f562, "carart.js:1177 bow"},
{(const void*)f580, "carart.js:1221 meet2"},
{(const void*)f650, "carart.js:1390 f3"},
{(const void*)f675, "carart.js:1440 dots3"},
{(const void*)f742, "roadsolid.js:19 follow2"},
{(const void*)w961, "wildkin.js:65 function"},
{(const void*)w1076, "roadstop.js:38 disc"},
{(const void*)f1141, "restplace.js:67 fill"},
{(const void*)w1188, "stationlocal.js:65 function"},
{(const void*)w1207, "stationlocal.js:81 function"},
{(const void*)w1209, "stationlocal.js:81 function"},
{(const void*)g1408, "stationwild.js:33 function"}, {(const void*)w1408, "stationwild.js:33 function"},
{(const void*)w1425, "stationwild.js:41 function"},
{(const void*)g1446, "stationwild.js:54 function"}, {(const void*)w1446, "stationwild.js:54 function"},
{(const void*)g1466, "stationwild.js:57 function"}, {(const void*)w1466, "stationwild.js:57 function"},
{(const void*)w1471, "stationwild.js:59 function"},
{(const void*)w1512, "stationrest.js:48 when"},
{(const void*)g1524, "stationrest.js:54 function"}, {(const void*)w1524, "stationrest.js:54 function"},
{(const void*)f1821, "clouds.js:193 alone"},
{(const void*)f1832, "clouds.js:248 h4"},
{(const void*)w1964, "roadpaint.js:50 function"},
{(const void*)f2028, "roadpaint.js:95 on13"}, {(const void*)w2028, "roadpaint.js:95 on13"},
{(const void*)f2078, "roadview.js:166 hornOn"},
{(const void*)f2116, "roadview.js:377 lean_"},
{(const void*)w2124, "roadview.js:387 function"},
{(const void*)w2125, "roadview.js:387 function"},
{(const void*)f2130, "roadview.js:393 clod"},
{(const void*)w2142, "roadview.js:409 forest"},
{(const void*)w2226, "roadview.js:548 function"},
{(const void*)f2273, "roadview.js:668 zf"}, {(const void*)w2273, "roadview.js:668 zf"},
{(const void*)f2507, "roadview.js:896 G17"},
{(const void*)f2556, "nevadaview.js:93 buttes"},
{(const void*)w2647, "nevadaland.js:118 function"},
{(const void*)w2712, "nevadacity.js:131 function"},
{(const void*)w2772, "africalittles.js:106 function"},
{(const void*)f2806, "africaview.js:134 G17"},
{(const void*)f2871, "asiaview.js:122 terraces"},
{(const void*)f2922, "asiaview.js:393 at15"},
{(const void*)w3018, "africaplaces.js:99 function"},
{(const void*)f3206, "mooncity.js:45 frame"},
{(const void*)w3223, "mooncity.js:66 tone"},
{(const void*)w3261, "mooncity.js:111 function"},
{(const void*)w3283, "mooncity.js:129 function"},
{(const void*)f3322, "mooncity.js:180 t"},
{(const void*)f3451, "moonlockview.js:127 gateFace"},
{(const void*)w3480, "dreamview.js:38 function"},
{(const void*)w3521, "dreamview.js:183 function"},
{(const void*)w3639, "japantokyo.js:167 function"},
{(const void*)f3780, "japanroad.js:24 run9"},
{(const void*)f3784, "japanlittles.js:41 strollers"},
{(const void*)f3810, "coarse.js:44 towers2"},
{(const void*)f3883, "bridges.js:10 marks2"},
{(const void*)f3910, "bridges.js:49 W9"},
{(const void*)f4114, "fans.js:31 dk"},
{(const void*)w4126, "fans.js:60 function"},
{(const void*)f4140, "sites.js:312 joint3"},
{(const void*)f4239, "stop.js:37 beam2"},
{(const void*)f4283, "form3.js:74 rest2"},
{(const void*)f4308, "form3.js:113 atCut"},
{(const void*)w4416, "houses.js:16 function"},
{(const void*)f4454, "houses.js:55 build6"},
{(const void*)w4544, "meet.js:56 function"},
{(const void*)w4562, "meet.js:103 function"},
{(const void*)f4723, "solid.js:16 outline3"},
{(const void*)f4753, "solid.js:43 uH"}, {(const void*)w4753, "solid.js:43 uH"},
{(const void*)w4776, "solid.js:62 function"},
{(const void*)w4805, "solid.js:76 f3"},
{(const void*)w4851, "solid.js:104 function"},
{(const void*)w4988, "rows.js:10 function"},
{(const void*)w5000, "moonview.js:38 function"},
{(const void*)w5042, "sides.js:10 function"},
{(const void*)w5081, "crash.js:132 function"},
{(const void*)w5088, "crash.js:143 function"},
{(const void*)w5208, "builder.js:127 function"},
{(const void*)f5351, "career.js:283 entrants"},
{(const void*)w5401, "career.js:422 function"},
{(const void*)w5452, "career.js:717 function"},
{(const void*)f5492, "career.js:809 recordRun"},
{(const void*)w5547, "career.js:923 function"},
{(const void*)w5624, "shoprudy.js:36 function"},
{(const void*)w5704, "shopunder.js:39 function"},
{(const void*)w5726, "shopollie.js:62 function"},
{(const void*)w5760, "shopollie.js:92 function"},
{(const void*)w5813, "shopdrive.js:38 function"},
{(const void*)w5922, "shopshed.js:30 function"},
{(const void*)w5929, "shopshed.js:123 function"},
{(const void*)w5952, "shopshed.js:145 function"},
{(const void*)f5984, "shopshed.js:198 sink"},
{(const void*)w6088, "shopshed.js:296 fx"},
{(const void*)f6172, "shopacts.js:87 pipe4"}, {(const void*)w6172, "shopacts.js:87 pipe4"},
{(const void*)f6183, "shopacts.js:101 fit3"}, {(const void*)w6183, "shopacts.js:101 fit3"},
{(const void*)f6187, "shopacts.js:109 rollbar"}, {(const void*)w6187, "shopacts.js:109 rollbar"},
{(const void*)f6233, "shopvoice.js:76 talk2"},
{(const void*)w6252, "shopdeal.js:68 function"},
{(const void*)w6335, "shopfilm.js:58 function"},
{(const void*)f6355, "storyart.js:152 CRASH"},
{(const void*)f6374, "main.js:58 applyCar"}, {(const void*)w6374, "main.js:58 applyCar"},
{(const void*)f6415, "main.js:338 setRule"}, {(const void*)w6415, "main.js:338 setRule"},
{(const void*)w6428, "main.js:516 function"},
{(const void*)w6484, "clocks.js:1 tank"},
{(const void*)f6688, "dials2.js:15 spot6"},
{(const void*)w6711, "dials2.js:63 function"},
{(const void*)w6750, "dials2.js:176 back"},
{(const void*)w6763, "dials2.js:211 max"},
{(const void*)w6972, "dials.js:175 back"},
{(const void*)w6976, "dials.js:189 back"},
{(const void*)w7029, "dials.js:318 function"},
{(const void*)w7180, "dials.js:605 bed3"},
{(const void*)w7310, "clocks.js:319 needle"},
{(const void*)w7317, "clocks.js:344 glowOf"},
{(const void*)w7548, "germanykit.js:68 mirrorPx"},
{(const void*)f7653, "germanyview.js:93 at15"},
{(const void*)w7849, "germanystation.js:95 lorrymast"},
{(const void*)w8050, "germanysights.js:141 regionAt"},
{(const void*)w8104, "germanyland.js:57 near22"},
{(const void*)w8183, "germanylittles.js:10 bed"},
{(const void*)w8263, "europe.js:50 species"},
{(const void*)w8291, "roadlean.js:9 share"},
{(const void*)w8386, "carvents.js:37 split"},
{(const void*)f8405, "carart.js:1268 at15"},
{(const void*)w8448, "carart.js:1336 function"},
{(const void*)w8491, "roadcars.js:68 rvtow"},
{(const void*)w8556, "roadfast.js:24 function"},
{(const void*)w8603, "roadclose.js:21 step"},
{(const void*)w8641, "roadsolid.js:34 constructor"},
{(const void*)w8652, "roadroom.js:10 sway"},
{(const void*)w8712, "roadhand.js:63 gone"},
{(const void*)w8792, "traffic.js:92 around"},
{(const void*)w8818, "traffic.js:223 function"},
{(const void*)w9015, "roadbeasts.js:34 ridge"},
{(const void*)w9021, "nature.js:6 step"},
{(const void*)w9147, "stationkinds.js:44 function"},
{(const void*)g9349, "stationplays.js:93 function"}, {(const void*)w9349, "stationplays.js:93 function"},
{(const void*)g9351, "stationplays.js:95 function"}, {(const void*)w9351, "stationplays.js:95 function"},
{(const void*)w9517, "stationlife.js:153 clear"},
{(const void*)w9677, "roadsky.js:73 propeller"},
{(const void*)w9763, "shopthings.js:1 gears"},
{(const void*)w9793, "roadage.js:42 pick3"},
{(const void*)w9800, "roadage.js:49 function"},
{(const void*)w9802, "roadage.js:51 h"},
{(const void*)w9833, "roadage.js:81 function"},
{(const void*)f9837, "roadage.js:88 area5"}, {(const void*)w9837, "roadage.js:88 area5"},
{(const void*)w9897, "roadage.js:168 function"},
{(const void*)w9928, "cloudpaint.js:90 tow"},
{(const void*)w10198, "weatherview.js:151 sky_"},
{(const void*)f10206, "weatherview.js:161 pale2"},
{(const void*)w10272, "shopthings.js:104 mug"},
{(const void*)w10341, "shopwrecks.js:77 function"},
{(const void*)w10349, "shopwrecks.js:83 key"},
{(const void*)w10353, "shopwrecks.js:86 function"},
{(const void*)w10389, "roaddust.js:26 plume"},
{(const void*)w10407, "roadpaint.js:8 path2"},
{(const void*)w10504, "roadview.js:135 firBig"},
{(const void*)w10702, "alpsland.js:42 function"},
{(const void*)w10807, "alps.js:23 rock"},
{(const void*)w10919, "nevadaview.js:230 function"},
{(const void*)w10959, "nevadaview.js:278 locals"},
{(const void*)w11046, "nevadaland.js:125 function"},
{(const void*)w11086, "nevadaregions.js:35 species"},
{(const void*)w11123, "nevadasights.js:6 kit3"},
{(const void*)w11400, "nevadalittles.js:162 swather"},
{(const void*)w11411, "nevadalittles.js:175 horses"},
{(const void*)f11460, "nevadacity.js:78 big3"},
{(const void*)f11536, "africaplants.js:28 h4"},
{(const void*)w11582, "africalittles.js:4 straight2"},
{(const void*)w11635, "africalittles.js:54 hipponight"},
{(const void*)w11774, "africaview.js:150 room"},
{(const void*)w11856, "africamarket.js:35 craft"},
{(const void*)w11870, "africamarket.js:46 fruits"},
{(const void*)w11919, "asiaview.js:44 banana2"},
{(const void*)w12078, "asiaplaces.js:8 PT"},
{(const void*)w12334, "africa.js:29 sand2"},
{(const void*)w12387, "asiabazaar.js:9 function"},
{(const void*)f12445, "asiabazaar.js:72 roof5"},
{(const void*)w12470, "asia.js:22 delta"},
{(const void*)w12645, "floridaview.js:249 pinkbird"},
{(const void*)w12791, "floridaplaces.js:206 function"},
{(const void*)w12826, "floridaplaces.js:235 bigdish"},
{(const void*)w12842, "floridaplaces.js:247 boardwalk"},
{(const void*)w12861, "floridaplaces.js:272 function"},
{(const void*)w12866, "floridaplaces.js:278 function"},
{(const void*)w12882, "floridaplaces.js:300 B6"},
{(const void*)w12932, "florida.js:33 function"},
{(const void*)w12948, "florida.js:65 function"},
{(const void*)w12978, "florida.js:153 function"},
{(const void*)w12984, "moonlock.js:12 row3"},
{(const void*)w13008, "moonplace.js:24 function"},
{(const void*)f13045, "moonstamp.js:50 r"},
{(const void*)w13112, "moontown.js:55 chess"},
{(const void*)w13190, "mooncity.js:16 domePlace"},
{(const void*)w13294, "moonlockview.js:118 mixc"},
{(const void*)w13407, "dreamview.js:120 relay"},
{(const void*)w13408, "dreamview.js:122 ropeway"},
{(const void*)w13520, "japankit.js:97 take"},
{(const void*)w13564, "japantokyo.js:29 cover2"},
{(const void*)w13594, "japantokyo.js:163 villa"},
{(const void*)w13627, "japansights.js:62 bath2"},
{(const void*)w13664, "japanplaces.js:49 teafactory"},
{(const void*)w13716, "japanroad.js:11 runs2"},
{(const void*)w13761, "japanlittles.js:65 roadwork"},
{(const void*)w13775, "japanlittles.js:80 pilgrims"},
{(const void*)w13911, "japan.js:65 species"},
{(const void*)f14138, "rails.js:42 arc2"},
{(const void*)w14144, "rails.js:57 draw"},
{(const void*)w14186, "sites.js:24 wall"},
{(const void*)w14230, "sites.js:79 tree"},
{(const void*)f14236, "sites.js:92 P15"},
{(const void*)w14273, "sites.js:141 tyres"},
{(const void*)w14283, "sites.js:146 bricks"},
{(const void*)w14284, "sites.js:146 function"},
{(const void*)w14349, "mend.js:8 seamOn"},
{(const void*)w14370, "stop.js:16 box"},
{(const void*)w14416, "close.js:41 kit"},
{(const void*)f14447, "moon.js:46 W9"}, {(const void*)w14447, "moon.js:46 W9"},
{(const void*)w14482, "moon.js:74 function"},
{(const void*)w14497, "moon.js:91 function"},
{(const void*)f14499, "moon.js:92 wr"},
{(const void*)w14515, "moon.js:112 function"},
{(const void*)w14645, "moon.js:180 function"},
{(const void*)w14743, "houses.js:8 function"},
{(const void*)w14920, "scene.js:151 function"},
{(const void*)w15022, "scene.js:246 rills"},
{(const void*)f15165, "scene.js:415 quad2"},
{(const void*)w15219, "sky.js:71 function"},
{(const void*)w15224, "pen.js:13 path3"},
{(const void*)w15252, "pen.js:43 box"},
{(const void*)w15283, "traffic.js:13 pan2"},
{(const void*)f15284, "traffic.js:13 c2"},
{(const void*)w15348, "traffic.js:160 spare"},
{(const void*)w15351, "traffic.js:171 function"},
{(const void*)w15352, "traffic.js:172 back"},
{(const void*)f15742, "young.js:8 tan"},
{(const void*)f15758, "young.js:22 m3"},
{(const void*)w15840, "young.js:713 bonnet"},
{(const void*)w15846, "young.js:754 dash"},
{(const void*)w15954, "icons.js:239 draw"},
{(const void*)w16044, "cars3.js:317 dash"},
{(const void*)w16098, "cars2.js:385 draw"},
{(const void*)w16207, "hoods.js:107 draw"},
{(const void*)w16270, "out.js:71 outOf"},
{(const void*)w16284, "maker.js:10 free"},
{(const void*)w16316, "mirror.js:21 tidy"},
{(const void*)w16410, "moonview.js:96 function"},
{(const void*)f16441, "sunmap.js:22 at15"},
{(const void*)w16479, "others.js:52 r"},
{(const void*)w16596, "view.js:87 tone"},
{(const void*)f16648, "room.js:13 tan"},
{(const void*)w16658, "room.js:28 f"},
{(const void*)w16673, "room.js:45 function"},
{(const void*)w16723, "eight.js:9 door"},
{(const void*)f16812, "cab.js:46 out10"}, {(const void*)w16812, "cab.js:46 out10"},
{(const void*)w16888, "scene.js:132 facepalm"},
{(const void*)w16927, "scene.js:250 clip"},
{(const void*)f16998, "scene.js:540 gone2"},
{(const void*)f17020, "scene.js:609 thick"},
{(const void*)w17139, "strip.js:4 ease11"},
{(const void*)w17313, "crowd.js:63 on"},
{(const void*)w17358, "crowd.js:231 function"},
{(const void*)w17359, "crowd.js:231 function"},
{(const void*)w17692, "surround.js:93 function"},
{(const void*)w17777, "surround.js:166 function"},
{(const void*)w17821, "surround.js:235 function"},
{(const void*)w17837, "surround.js:253 do"},
{(const void*)w17855, "surround.js:288 function"},
{(const void*)w17976, "radio.js:19 mix15"},
{(const void*)f17996, "radio.js:53 F7"},
{(const void*)w18002, "announcer.js:24 function"},
{(const void*)w18106, "announcer.js:126 function"},
{(const void*)w18121, "stage.js:28 step"},
{(const void*)f18153, "stage.js:119 line9"},
{(const void*)w18172, "stage.js:150 blower"},
{(const void*)f18255, "venue.js:121 PY"}, {(const void*)w18255, "venue.js:121 PY"},
{(const void*)f18290, "venue.js:164 X"},
{(const void*)w18335, "roadaid.js:41 step"},
{(const void*)w18358, "tour.js:25 function"},
{(const void*)w18402, "tour.js:93 horn"},
{(const void*)w18426, "tour.js:178 line"},
{(const void*)w18509, "hello.js:6 mix16"},
{(const void*)w18562, "hello.js:91 gauge"},
{(const void*)w18571, "pad.js:23 clamp29"},
{(const void*)w18576, "pad.js:30 yes"},
{(const void*)w18595, "pad.js:49 function"},
{(const void*)w18605, "rumble.js:8 app"},
{(const void*)w18625, "story.js:22 sec4"},
{(const void*)w18663, "story.js:94 act"},
{(const void*)w18715, "story.js:190 then"},
{(const void*)w18767, "story.js:277 ask"},
{(const void*)w18924, "career.js:22 shuffle"},
{(const void*)w19003, "career.js:246 ready6"},
{(const void*)w19005, "career.js:249 stamp2"},
{(const void*)w19050, "career.js:348 asked4"},
{(const void*)w19129, "career.js:495 text"},
{(const void*)w19189, "career.js:555 function"},
{(const void*)w19290, "career.js:665 roadSky"},
{(const void*)w19346, "career.js:950 ch"},
{(const void*)w19358, "career.js:963 function"},
{(const void*)w19403, "career.js:1006 function"},
{(const void*)w19415, "career.js:1008 garage"},
{(const void*)w19462, "career.js:1039 function"},
{(const void*)w19532, "careerrun.js:61 feel"},
{(const void*)w19567, "shoprudy.js:1 LOW"},
{(const void*)w19596, "shoprudy.js:67 function"},
{(const void*)w19611, "shoprudy.js:72 function"},
{(const void*)w19696, "shopollie.js:1 ALWAYS"},
{(const void*)w19697, "shopollie.js:1 BEAM"},
{(const void*)w19773, "shopollie.js:82 posts2"},
{(const void*)w19787, "shopollie.js:101 function"},
{(const void*)w19791, "shopollie.js:102 function"},
{(const void*)w20051, "shophome.js:98 function"},
{(const void*)w20257, "shopacts.js:10 nuts"},
{(const void*)w20359, "shoplife.js:38 function"},
{(const void*)w20405, "shoplife.js:57 function"},
{(const void*)w20484, "shopsound.js:66 hold"},
{(const void*)w20549, "shop.js:77 draw"},
{(const void*)w20598, "shopview.js:13 function"},
{(const void*)w20621, "shopview.js:33 job"},
{(const void*)w20675, "shopdeal.js:58 spot4"},
{(const void*)w20689, "shopdeal.js:104 function"},
{(const void*)w20825, "firstplaces.js:118 live"},
{(const void*)w20866, "firstevening.js:29 function"},
{(const void*)w21082, "lastweek.js:92 cup"},
{(const void*)w21127, "weekcard.js:81 back"},
{(const void*)w21138, "weekcard.js:93 heardcard"},
{(const void*)w21259, "weekcard.js:174 live"},
{(const void*)w21272, "weekcard.js:182 live"},
{(const void*)w21335, "storyart.js:32 pennant"},
{(const void*)w21360, "storyart.js:57 function"},
{(const void*)w21552, "storyart.js:168 MUG"},
{(const void*)w21638, "storyart.js:202 function"},
{(const void*)w21837, "careerview.js:120 done"},
{(const void*)f21852, "careerview.js:140 look7"},
{(const void*)w21862, "careerview.js:149 bark"},
{(const void*)w21935, "careerview.js:237 function"},
{(const void*)w21974, "careerview.js:262 plain"},
{(const void*)w21989, "storyvoice.js:20 say"},
{(const void*)w22078, "main.js:229 function"},
{(const void*)w22187, "main.js:325 togThree"},
{(const void*)w22198, "main.js:330 function"},
{(const void*)w22210, "main.js:358 fixed2"},
{(const void*)w22217, "main.js:362 line8"},
{(const void*)w22406, "main.js:524 paint"},
{(const void*)w22542, "makerwork.js:5 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
