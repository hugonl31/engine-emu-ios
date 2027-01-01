#include "game.hpp"
// pic4 19664
Value f184(Value q3_9957, double w_9927, double h4_9928) { 
Value c3_9958 = ({ const Value t2668 = global(NM(5), SITE(1193)); ({ const Value t2669[] = {TX(19)}; invoke(t2668, NM(41), SITE(1194), t2669, uint32_t(1)); }); });
(void)({ const double t2670 = w_9927; set(c3_9958, NM(29), Value(t2670), SITE(1195)); t2670; });
(void)({ const double t2671 = h4_9928; set(c3_9958, NM(42), Value(t2671), SITE(1196)); t2671; });
(void)({ const Value t2674 = ({ const Value t2672 = c3_9958; ({ const Value t2673[] = {TX(20)}; invoke(t2672, NM(43), SITE(1197), t2673, uint32_t(1)); }); }); ({ const Value t2675[] = {q3_9957, Value(0.0), Value(0.0)}; invoke(t2674, NM(243), SITE(1198), t2675, uint32_t(3)); }); });
return c3_9958;
}
// at19 19907
Value f207(double a2_10108, double e_10109, double b_10110, Value up6_10105, Value c2_10099, Value r4_10100, Value ax2_10106) { Globals& G = *now_; 
Value o_10111 = ({ const Value t2861[] = {({ const Value t2862[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), up6_10105, Value(std::cos(a2_10108))}; call(G.add_626, undefined, t2862, uint32_t(3)); }), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(std::sin(a2_10108))}; call(G.add_626, undefined, t2861, uint32_t(3)); });
return listed({({ const Value t2863[] = {({ const Value t2864[] = {c2_10099, o_10111, add(r4_10100, Value((1.5 * std::cos(b_10110))))}; call(G.add_626, undefined, t2864, uint32_t(3)); }), ax2_10106, Value((1.5 * std::sin(b_10110)))}; call(G.add_626, undefined, t2863, uint32_t(3)); }), ({ const Value t2865[] = {({ const Value t2866[] = {({ const Value t2867[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), o_10111, Value(std::cos(b_10110))}; call(G.add_626, undefined, t2867, uint32_t(3)); }), ax2_10106, Value(std::sin(b_10110))}; call(G.add_626, undefined, t2866, uint32_t(3)); })}; call(G.unit2_630, undefined, t2865, uint32_t(1)); })});
}
// function 23864
Value w281(const Call& c) { (void)c;   const Value p_10640 = c.fn->held_()[0]; const double H7_10643 = num(c.fn->held_()[1]); const Value q2_10638 = c.fn->held_()[2];  const Value t3876 = listOf(c[0]); Value x_10656 = element(t3876, 0.0); Value y_10657 = element(t3876, 1.0); Value r4_10658 = element(t3876, 2.0); Value i_10659 = c[1]; 
return ({ const Value t3877 = p_10640; ({ const Value t3878[] = {add(x_10656, Value((num(r4_10658) * std::cos((f280(i_10659, q2_10638) + H7_10643))))), add(y_10657, Value((num(r4_10658) * std::sin((f280(i_10659, q2_10638) + H7_10643)))))}; invoke(t3877, NM(276), SITE(1979), t3878, uint32_t(2)); }); });
}
// function 24786
Value w342(const Call& c) { (void)c;   const Value g_11020 = c.fn->held_()[0]; const Value S44_11018 = c.fn->held_()[1]; const Value tone3_10740 = c.fn->held_()[2];  Value h4_11021 = c[0]; Value n3_11022 = c[1]; 
return ({ const Value t5283 = g_11020; ({ const Value t5284[] = {Value((num(n3_11022) / (num(lengthOf(S44_11018, SITE(3143))) - 1.0))), ({ const Value t5285[] = {h4_11021}; call(tone3_10740, undefined, t5285, uint32_t(1)); })}; invoke(t5283, NM(45), SITE(3144), t5284, uint32_t(2)); }); });
}
// of4 37984
Value f402(Value l_11418, double e_11419, Value h4_11409, Value n3_11406, Value land2_11405) { 
return element(l_11418, double(i32(({ Value t6114 = f401(Value(e_11419), n3_11406, land2_11405); (num(t6114) * num(lengthOf(l_11418, SITE(3770)))); })) | i32(0.0)));
}
// left 48460
double f658(Value F6_13378, Box* side8_13384, double e_13410, double late3_13411) { 
return ({ Value t9893 = get(F6_13378, NM(673), SITE(6140)); (num(t9893) - ({ double t9892 = (num(side8_13384->v) * e_13410); Jmax(t9892, (num(side8_13384->v) * late3_13411)); })); });
}
// could 48600
Value f771(Value j_13930, Value key7_13931, Box* REG_13436, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433) { 
return ({ const Value t10827 = f746(j_13930, journeys9_13443, JOURNEYS_13437, seed2_13433); ({ const Value t10828[] = {Value(function(w772, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13436), 0), key7_13931}, 2))}; invoke(t10827, NM(70), SITE(6761), t10828, uint32_t(1)); }); });
}
// laneEnds 49059
Value f791(Value a2_13993, Value b_13994, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469, Box* land2_13435, Box* REG_13436) { 
Value out10_13995 = Value(array());
Box* c2_13996 = box(f783(a2_13993, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469));
{ double n3_13997 = 0.0;
for (; truthy(({ const bool t10918 = (n3_13997 < 9.0); !t10918 ? Value(t10918) : c2_13996->v; })); (n3_13997 = (n3_13997 + 1.0))) {
{
Value l_13998 = ({ const Value t10920 = c2_13996->v; Value t10919 = get(t10920, NM(225), SITE(6854)); if (!truthy(t10919)) { t10919 = ({ const Value t10921 = Value(function(w792, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13996), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2)); call(t10921, undefined, nullptr, uint32_t(0)); }); set(t10920, NM(225), t10919, SITE(6855)); } t10919; });
for (Walk t10922(l_13998); t10922.next();) { Value q2_14008 = t10922.now();
if ((less(get(q2_14008, NM(103), SITE(6856)), a2_13993, 3) && less(get(q2_14008, NM(103), SITE(6857)), b_13994, 2))) {
(void)({ const Value t10923 = out10_13995; ({ const Value t10924[] = {q2_14008}; invoke(t10923, NM(2), SITE(6858), t10924, uint32_t(1)); }); });
}
}
if (less(get(c2_13996->v, NM(101), SITE(6859)), b_13994, 3)) {
break;
}
(void)(c2_13996->v = f783(add(get(c2_13996->v, NM(101), SITE(6860)), Value(1.0)), here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469));
}
} }
return out10_13995;
}
Value w791(const Call& c) { (void)c; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f791(c[0], c[1], find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469, land2_13435, REG_13436)); }
// at19 50004
Value f855(Value x_14460, Value s2_14440, Value dir_14441, Value mid6_14444) { 
return add(s2_14440, Value((num(dir_14441) * (num(x_14460) - num(mid6_14444)))));
}
// banana 57374
Value w979(const Call& c) { (void)c;   const Value tint4_15330 = c.fn->held_()[0]; const Value c2_15327 = c.fn->held_()[1]; const Value x_15338 = c.fn->held_()[2]; const Value y_15339 = c.fn->held_()[3];   
(void)({ const Value t13944 = ({ const Value t13943[] = {TX(812)}; call(tint4_15330, undefined, t13943, uint32_t(1)); }); set(c2_15327, NM(289), t13944, SITE(9107)); t13944; });
(void)({ const double t13945 = 0.04; set(c2_15327, NM(290), Value(t13945), SITE(9108)); t13945; });
(void)({ const Value t13946 = c2_15327; invoke(t13946, NM(119), SITE(9109), nullptr, uint32_t(0)); });
(void)({ const Value t13947 = c2_15327; ({ const Value t13948[] = {add(x_15338, Value(0.02)), add(y_15339, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t13947, NM(275), SITE(9110), t13948, uint32_t(5)); }); });
(void)({ const Value t13949 = c2_15327; invoke(t13949, NM(291), SITE(9111), nullptr, uint32_t(0)); });
return undefined;
}
// function 61668
Value w1182(const Call& c) { (void)c;   const Value c2_16511 = c.fn->held_()[0];  const Value t18673 = listOf(c[0]); Value V5_16569 = element(t18673, 0.0); Value x_16570 = element(t18673, 1.0); Value y_16571 = element(t18673, 2.0); Value e_16572 = c[1]; 
return ({ const Value t18674 = c2_16511; const Value t18675 = element(t18674, (truthy(e_16572) ? TX(257) : TX(258))); ({ const Value t18676[] = {({ const Value t18677 = V5_16569; ({ const Value t18678[] = {x_16570}; invoke(t18677, NM(477), SITE(11816), t18678, uint32_t(1)); }); }), ({ const Value t18679 = V5_16569; ({ const Value t18680[] = {y_16571, x_16570}; invoke(t18679, NM(560), SITE(11817), t18680, uint32_t(2)); }); })}; call(t18675, t18674, t18676, uint32_t(2)); }); });
}
// R6 62346
Value f1211(Value x_16729, Value h4_16730, Value mid6_16725) { 
return listed({({ const Value t18925 = mid6_16725; ({ const Value t18926[] = {x_16729}; invoke(t18925, NM(477), SITE(12008), t18926, uint32_t(1)); }); }), ({ const Value t18927 = mid6_16725; ({ const Value t18928[] = {h4_16730}; invoke(t18927, NM(560), SITE(12009), t18928, uint32_t(1)); }); })});
}
// function 62641
Value w1259(const Call& c) { (void)c;   const Value x_16995 = c.fn->held_()[0];  const Value t19440 = listOf(c[0]); Value u_16996 = element(t19440, 0.0); Value v_16997 = element(t19440, 1.0); 
return listed({add(x_16995, u_16996), v_16997});
}
// function 65463
Value w1590(const Call& c) { (void)c;   const Value n3_17890 = c.fn->held_()[0]; const Value l_17891 = c.fn->held_()[1];  Value a2_17907 = c[0]; 
(void)({ const double t24082 = 0.0; set(a2_17907, NM(723), Value(t24082), SITE(15355)); t24082; });
(void)({ const Value t24083 = ((equal(n3_17890, Value(1.0)) || !equal(a2_17907, element(l_17891, 0.0))) ? TX(1595) : TX(1591)); set(a2_17907, NM(84), t24083, SITE(15356)); t24083; });
return undefined;
}
// function 66071
Value w1646(const Call& c) { (void)c;   const Value S44_18023 = c.fn->held_()[0];  Value m3_18030 = c[0]; Value i_18031 = c[1]; 
(void)({ const Value t25247 = TX(1032); set(m3_18030, NM(1152), t25247, SITE(16191)); t25247; });
(void)({ const double t25248 = 1.0; set(m3_18030, NM(990), Value(t25248), SITE(16192)); t25248; });
if (less(i_18031, Value(3.0), 0)) {
{
(void)({ const double t25249 = (equal(i_18031, Value(1.0)) ? 2.35 : 1.0); set(m3_18030, NM(145), Value(t25249), SITE(16193)); t25249; });
(void)({ const Value t25250 = get(S44_18023, NM(493), SITE(16194)); set(m3_18030, NM(493), t25250, SITE(16195)); t25250; });
}
}
return undefined;
}
// function 66435
Value w1687(const Call& c) { (void)c;   const Value S44_18133 = c.fn->held_()[0];  Value __18136 = c[0]; Value i_18137 = c[1]; 
Value a2_18138 = ({ const Value t25849 = S44_18133; ({ const Value t25850[] = {({ const Value t25851 = S44_18133; ({ const Value t25852[] = {TX(1342), TX(1118), TX(1168), TX(1342), TX(1165)}; invoke(t25851, NM(1128), SITE(16551), t25852, uint32_t(5)); }); }), TX(13)}; invoke(t25849, NM(1129), SITE(16552), t25850, uint32_t(2)); }); });
(void)({ const Value t25853 = a2_18138; const Value t25855 = get(t25853, NM(7), SITE(16553)); const double t25856 = (num(t25855) - num(i_18137)); set(t25853, NM(7), Value(t25856), SITE(16554)); t25856; });
return a2_18138;
}
// function 66645
Value w1720(const Call& c) { (void)c;   const Value b_18213 = c.fn->held_()[0];  Value a2_18219 = c[0]; Value i_18220 = c[1]; 
(void)({ Value t26374 = element(b_18213, i_18220); ({ const Value t26373 = ({ Value t26372 = get(a2_18219, NM(7), SITE(16878)); add(t26372, Value((num(get(a2_18219, NM(370), SITE(16879))) * 0.5))); }); set(t26374, NM(7), t26373, SITE(16880)); t26373; }); });
(void)({ Value t26376 = element(b_18213, i_18220); ({ const Value t26375 = get(a2_18219, NM(370), SITE(16881)); set(t26376, NM(370), t26375, SITE(16882)); t26375; }); });
return undefined;
}
// function 66667
Value w1724(const Call& c) { (void)c;     Value a2_18225 = c[0]; 
return ({ const Value t26387 = a2_18225; ({ const Value t26388[] = {Value(1.0)}; invoke(t26387, NM(143), SITE(16892), t26388, uint32_t(1)); }); });
}
// function 66847
Value w1737(const Call& c) { (void)c;     Value a2_18277 = c[0]; Value i_18278 = c[1]; 
(void)({ const double t26793 = 1.0; set(a2_18277, NM(370), Value(t26793), SITE(17175)); t26793; });
(void)({ const Value t26795 = ({ const Value t26794 = (equal(i_18278, Value(2.0)) ? TX(1195) : TX(1184)); set(a2_18277, NM(361), t26794, SITE(17176)); t26794; }); set(a2_18277, NM(723), t26795, SITE(17177)); t26795; });
return undefined;
}
// A3 68771
Value f1820(Value id_18579, double r4_18580, Value o_18581, Value f3_18582, Value P15_18570, Value MO_18571) { 
return ({ const Value t28594[] = {id_18579, Value(r4_18580), ({ Obj* t28595 = object(5); t28595->put(NM(1111), MO_18571); t28595->put(NM(606), Value(1.0)); t28595->put(NM(756), Value(1.0)); t28595->put(NM(754), Value(true)); copyInto(t28595, o_18581); Value{t28595}; }), f3_18582}; call(P15_18570, undefined, t28594, uint32_t(4)); });
}
// function 68846
Value w1835(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18623 = c[0]; 
return ({ const Value t28819 = a2_18623; ({ const Value t28820[] = {Value(1.0), G.slow3_2163}; invoke(t28819, NM(143), SITE(18467), t28820, uint32_t(2)); }); });
}
// put7 69195
Value f1893(Value name_18750, Value x_18751, Value z_18752, double w_18753, double d_18754, Value o_18755, Value l_18748) { 
return ({ const Value t29577 = l_18748; ({ const Value t29578[] = {({ Obj* t29579 = object(6); t29579->put(NM(91), name_18750); t29579->put(NM(7), x_18751); t29579->put(NM(493), z_18752); t29579->put(NM(4), Value(w_18753)); t29579->put(NM(550), Value(d_18754)); copyInto(t29579, o_18755); Value{t29579}; })}; invoke(t29577, NM(2), SITE(18989), t29578, uint32_t(1)); }); });
}
// function 71883
Value w1937(const Call& c) { (void)c;   const double W9_19067 = num(c.fn->held_()[0]); const Value c2_18981 = c.fn->held_()[1]; const Value q2_18987 = c.fn->held_()[2]; const Value o_18986 = c.fn->held_()[3]; const Value wag_18993 = c.fn->held_()[4]; const bool moving_18994 = truthy(c.fn->held_()[5]); const double ph_18998 = num(c.fn->held_()[6]);   
(void)({ const double t30299 = W9_19067; set(c2_18981, NM(290), Value(t30299), SITE(19621)); t30299; });
(void)({ const Value t30300 = c2_18981; ({ const Value t30301[] = {get(q2_18987, NM(140), SITE(19622))}; invoke(t30300, NM(291), SITE(19623), t30301, uint32_t(1)); }); });
if (truthy(get(q2_18987, NM(52), SITE(19624)))) {
{
(void)f1932(0.0, q2_18987, o_18986, wag_18993, moving_18994, ph_18998, c2_18981);
(void)({ const double t30302 = W9_19067; set(c2_18981, NM(290), Value(t30302), SITE(19625)); t30302; });
(void)({ const Value t30303 = c2_18981; invoke(t30303, NM(291), SITE(19626), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_18987, NM(1208), SITE(19627)))) {
(void)({ const Value t30304 = c2_18981; ({ const Value t30305[] = {get(q2_18987, NM(1208), SITE(19628))}; invoke(t30304, NM(291), SITE(19629), t30305, uint32_t(1)); }); });
}
if (truthy(({ const Value t30306 = get(q2_18987, NM(1209), SITE(19630)); !truthy(t30306) ? t30306 : get(o_18986, NM(1210), SITE(19631)); }))) {
(void)({ const Value t30307 = c2_18981; ({ const Value t30308[] = {get(q2_18987, NM(1209), SITE(19632))}; invoke(t30307, NM(291), SITE(19633), t30308, uint32_t(1)); }); });
}
return undefined;
}
// plane 78622
Value f2054(Value p_20472, Value s2_20473) { Globals& G = *now_; if (missing(s2_20473)) s2_20473 = Value(object()); 
(void)({ const Value t33070 = p_20472; ({ const Value t33071[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t33070, NM(239), SITE(21329), t33071, uint32_t(3)); }); });
(void)({ const Value t33072 = p_20472; ({ const Value t33073[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t33074 = p_20472; ({ const Value t33075[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1862)}), listed({Value(0.42), TX(1924)}), listed({Value(0.5), G.NAVY_2476}), listed({Value(1.0), TX(1925)})}; invoke(t33074, NM(127), SITE(21330), t33075, uint32_t(8)); }); })}; invoke(t33072, NM(124), SITE(21331), t33073, uint32_t(2)); }); });
(void)({ const Value t33076 = p_20472; ({ const Value t33077[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_2476}; invoke(t33076, NM(124), SITE(21332), t33077, uint32_t(2)); }); });
(void)({ const Value t33078 = p_20472; ({ const Value t33079[] = {TX(1926), TX(1927), G.INK5_2470, Value(0.03)}; invoke(t33078, NM(550), SITE(21333), t33079, uint32_t(4)); }); });
(void)({ const Value t33080 = p_20472; ({ const Value t33081[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1928), Value(0.04)}; invoke(t33080, NM(117), SITE(21334), t33081, uint32_t(3)); }); });
(void)({ const Value t33082 = p_20472; ({ const Value t33083[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1928), Value(0.04)}; invoke(t33082, NM(117), SITE(21335), t33083, uint32_t(3)); }); });
if (truthy(get(s2_20473, NM(137), SITE(21336)))) {
(void)({ const Value t33084 = p_20472; ({ const Value t33085[] = {TX(1929), TX(1930), G.INK5_2470, Value(0.02)}; invoke(t33084, NM(550), SITE(21337), t33085, uint32_t(4)); }); });
}
if (!truthy(get(s2_20473, NM(294), SITE(21338)))) {
{
(void)({ const Value t33086 = p_20472; ({ const Value t33087[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t33088 = p_20472; ({ const Value t33089[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1931)}), listed({Value(0.5), TX(1932)}), listed({Value(1.0), TX(1933)})}; invoke(t33088, NM(127), SITE(21339), t33089, uint32_t(7)); }); }), G.INK5_2470, Value(0.16)}; invoke(t33086, NM(61), SITE(21340), t33087, uint32_t(7)); }); });
(void)({ const Value t33090 = p_20472; ({ const Value t33091[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(652), G.INK5_2470, Value(0.05)}; invoke(t33090, NM(61), SITE(21341), t33091, uint32_t(7)); }); });
(void)({ const Value t33092 = p_20472; ({ const Value t33093[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1839), Value(0.0)}; invoke(t33092, NM(61), SITE(21342), t33093, uint32_t(6)); }); });
{ double n3_20474 = 0.0;
for (; (n3_20474 < 5.0); (n3_20474 = (n3_20474 + 1.0))) {
(void)({ const Value t33095 = p_20472; ({ const Value t33096[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_20474 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_20474 * 0.24)))})}), TX(1934), Value(0.008)}; invoke(t33095, NM(117), SITE(21343), t33096, uint32_t(3)); }); });
} }
(void)({ const Value t33097 = p_20472; ({ const Value t33098[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1859)}; invoke(t33097, NM(549), SITE(21344), t33098, uint32_t(5)); }); });
for (Walk t33099(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t33099.next();) { const Value t33100 = listOf(t33099.now()); Value a2_20475 = element(t33100, 0.0); Value b_20476 = element(t33100, 1.0); Value c2_20477 = element(t33100, 2.0);
(void)({ const Value t33101 = p_20472; ({ const Value t33102[] = {glue({TX(1935), Value((0.75 + ((num(a2_20475) * num(b_20476)) * 0.5))), TX(67), Value((num(c2_20477) * 0.3)), TX(67), Value((0.75 + ((num(a2_20475) * num(b_20476)) * 0.62))), TX(393), c2_20477, TX(67), Value((0.75 + ((num(a2_20475) * num(b_20476)) * 0.7))), TX(67), Value((num(c2_20477) - 0.08)), TX(67), Value((0.75 + ((num(a2_20475) * num(b_20476)) * 0.62))), TX(393), Value((num(c2_20477) * 0.4)), TX(67), Value((0.75 + ((num(a2_20475) * num(b_20476)) * 0.45))), TX(1936)}), TX(1839), G.INK5_2470, Value(0.008)}; invoke(t33101, NM(550), SITE(21345), t33102, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t33103 = p_20472; ({ const Value t33104[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1876)}; invoke(t33103, NM(124), SITE(21346), t33104, uint32_t(2)); }); });
for (Walk t33105(listed({listed({Value(0.4), TX(1879)}), listed({Value(0.75), TX(1937)}), listed({Value(1.05), TX(1938)}), listed({Value(0.95), TX(1913)})})); t33105.next();) { const Value t33106 = listOf(t33105.now()); Value y_20478 = element(t33106, 0.0); Value c2_20479 = element(t33106, 1.0);
(void)({ const Value t33107 = p_20472; ({ const Value t33108[] = {glue({TX(1939), y_20478, TX(1940)}), Value(0.0), c2_20479, Value(0.022)}; invoke(t33107, NM(550), SITE(21347), t33108, uint32_t(4)); }); });
}
}
}
(void)({ const Value t33109 = p_20472; ({ const Value t33110[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1932)}; invoke(t33109, NM(124), SITE(21348), t33110, uint32_t(2)); }); });
(void)({ const Value t33111 = p_20472; ({ const Value t33112[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1931)}; invoke(t33111, NM(124), SITE(21349), t33112, uint32_t(2)); }); });
(void)({ const Value t33113 = p_20472; ({ const Value t33114[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1941), Value(0.0)}; invoke(t33113, NM(171), SITE(21350), t33114, uint32_t(5)); }); });
(void)({ const Value t33115 = p_20472; ({ const Value t33116[] = {TX(1942), Value((-5.3)), Value(0.72), Value(0.42), TX(1943)}; invoke(t33115, NM(174), SITE(21351), t33116, uint32_t(5)); }); });
(void)({ const Value t33117 = p_20472; ({ const Value t33118[] = {TX(1944), Value((-3.2)), Value(1.24), Value(0.12), TX(1941)}; invoke(t33117, NM(174), SITE(21352), t33118, uint32_t(5)); }); });
return undefined;
}
Value w2054(const Call& c) { (void)c;  return Value(f2054(c[0], c[1])); }
// list5 79052
Value f2084(double gap3_20673, double k_20674, double share9_20675, Value fn_20676, Value a2_20554, Value b_20555, Value sd_20563, Value top3_20556, Value q2_20540) { Globals& G = *now_; 
{ double i_20677 = std::floor((num(a2_20554) / gap3_20673));
for (; ({ double t33555 = i_20677; (t33555 < (num(b_20555) / gap3_20673)); }); (i_20677 = (i_20677 + 1.0))) {
if (less(({ const Value t33556[] = {sd_20563, Value(k_20674), Value(i_20677)}; call(G.hash_268, undefined, t33556, uint32_t(3)); }), Value(share9_20675), 0)) {
{
double X_20678 = (num(({ double t33558 = i_20677; add(Value(t33558), ({ const Value t33557[] = {sd_20563, Value((k_20674 + 1.0)), Value(i_20677)}; call(G.hash_268, undefined, t33557, uint32_t(3)); })); })) * gap3_20673); Value t_20679 = ({ const Value t33559[] = {Value(X_20678)}; call(top3_20556, undefined, t33559, uint32_t(1)); });
if (((less(Value(X_20678), add(get(q2_20540, NM(60), SITE(21557)), Value(1.0)), 1) && (X_20678 < (num(get(q2_20540, NM(129), SITE(21558))) - 1.0))) && less(t_20679, Value(1.0), 1))) {
(void)({ const Value t33560[] = {Value(X_20678), t_20679, Value(i_20677)}; call(fn_20676, undefined, t33560, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 79073
Value w2086(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20563 = c.fn->held_()[0]; const double line10_20692 = num(c.fn->held_()[1]); const Value S44_20691 = c.fn->held_()[2];  Value X_20695 = c[0]; Value t_20696 = c[1]; Value i_20697 = c[2]; 
double r4_20698 = (0.05 + (0.17 * Jpow(num(({ const Value t33575[] = {sd_20563, Value(1032.0), i_20697}; call(G.hash_268, undefined, t33575, uint32_t(3)); })), 2.2))); double v_20699 = ({ double t33578 = (line10_20692 + (0.5 * num(({ const Value t33576[] = {sd_20563, Value(1010.0), Value((num(X_20695) / 13.0))}; call(G.noise_269, undefined, t33576, uint32_t(3)); })))); (t33578 + ((num(({ const Value t33577[] = {sd_20563, Value(1033.0), i_20697}; call(G.hash_268, undefined, t33577, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_20699 < (num(t_20696) - 0.6))) {
(void)({ const Value t33579 = S44_20691; ({ const Value t33580[] = {listed({X_20695, Value(v_20699), Value(r4_20698), i_20697})}; invoke(t33579, NM(2), SITE(21564), t33580, uint32_t(1)); }); });
}
return undefined;
}
// holes2 79915
Value f2153(double w_21196, Value a2_21197, Value b_21198, Value smear_21158, Value A_3_21176) { Globals& G = *now_; 
Value l_21199 = Value(array());
if (less(smear_21158, Value(5.0), 0)) {
{
{ double j_21200 = std::floor((num(a2_21197) / G.CELL6_1813));
for (; less(Value(({ double t34373 = j_21200; (t34373 * G.CELL6_1813); })), b_21198, 0); (j_21200 = (j_21200 + 1.0))) {
for (Walk t34374(({ const Value t34375 = A_3_21176; ({ const Value t34376[] = {Value(j_21200), Value(w_21196)}; invoke(t34375, NM(1421), SITE(22144), t34376, uint32_t(2)); }); })); t34374.next();) { Value g_21201 = t34374.now();
if ((less(element(g_21201, 1.0), a2_21197, 1) && less(element(g_21201, 0.0), b_21198, 0))) {
(void)({ const Value t34377 = l_21199; ({ const Value t34378[] = {g_21201}; invoke(t34377, NM(2), SITE(22145), t34378, uint32_t(1)); }); });
}
}
} }
}
}
return l_21199;
}
// pooled 82458
Value f2282(Value t_22495, bool close3_22496, Box* LIT6_22165, Box* c2_22022, Box* dz_22035, Box* f3_22043, Box* PX_22058, Box* PY_22059, Box* yh_22055, Box* carX_22053, Box* near15_22174, Box* X0_22158, Box* X1_22159, Box* L5_22080, Box* s2_22045, Box* H0_22052, Box* doy_22069, Value world_22024, Box* now4_22105, Box* RG_22036) { 
if (less(LIT6_22165->v, Value(0.01), 0)) {
return undefined;
}
Value old3_22497 = get(c2_22022->v, NM(517), SITE(24128));
(void)f2618(t_22495, Value(function(w2283, "", 2, {Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(close3_22496), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2)), near15_22174, X0_22158, X1_22159, LIT6_22165, L5_22080, doy_22069, world_22024, now4_22105, RG_22036);
(void)({ const Value t37644 = old3_22497; set(c2_22022->v, NM(517), t37644, SITE(24129)); t37644; });
return undefined;
}
// riverOf 83811
Value f2375(double X_23208, Value z_23209, Box* land2_22040) { 
return ({ const Value t39161 = ({ const Value t39160 = get(land2_22040->v, NM(1495), SITE(24887)); truthy(t39160) ? t39160 : Value(array()); }); ({ const Value t39162[] = {Value(function(w2376, "", 1, {Value(X_23208), z_23209, Value(reinterpret_cast<uint64_t>(land2_22040), 0)}, 2))}; invoke(t39161, NM(73), SITE(24888), t39162, uint32_t(1)); }); });
}
// step5 84046
double f2396(double i_23379, Value l_23361) { 
return Jmin(5.0, std::ceil(((num(element(l_23361, (i_23379 + 3.0))) - 28.0) / 4.4)));
}
// function 84092
Value w2401(const Call& c) { (void)c;     Value w2_23404 = c[0]; 
return get(w2_23404, NM(68), SITE(25205));
}
// winter3 84126
Value f2408(Value l_23432, Value name_23433, Value z_23434, double blur3_23435, Box* tone3_22123, Box* L5_22080, Box* c2_22022, Box* WX_22081, Box* frost_22113, Box* ground8_22116, Box* snowy7_22112, Box* white2_22074, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
Value list5_23436 = ({ Value t39672 = G.SHAPES2_2661; element(t39672, (equal(name_23433, TX(1979)) ? TX(32) : (equal(name_23433, TX(1982)) ? TX(998) : TX(1949)))); }); Value wood5_23437 = ({ const Value t39673[] = {f2592(z_23434, ({ const Value t39674 = L5_22080->v; ({ const Value t39675[] = {(equal(name_23433, TX(1982)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t39674, NM(193), SITE(25217), t39675, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(25218)), Value((0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(25219))))))}; call(G.mixc3_2555, undefined, t39673, uint32_t(3)); }); double soft9_23438 = (1.0 / (1.0 + (blur3_23435 / 10.0)));
for (Walk t39676(listed({Value(0.0), Value(1.0)})); t39676.next();) { Value pass2_23439 = t39676.now();
{
(void)({ const Value t39677 = c2_22022->v; invoke(t39677, NM(119), SITE(25220), nullptr, uint32_t(0)); });
double W9_23440 = 0.0;
{ double i_23441 = 0.0;
for (; ({ double t39679 = i_23441; less(Value(t39679), lengthOf(l_23432, SITE(25221)), 0); }); (void)(i_23441 = (i_23441 + 5.0))) {
{
Value X_23442 = element(l_23432, (i_23441 + 1.0)); Value Y2_23443 = element(l_23432, (i_23441 + 2.0)); Value T7_23444 = element(l_23432, (i_23441 + 3.0)); Value q2_23445 = element(list5_23436, ({ Value t39682 = ({ double t39681 = ({ Value t39680 = element(l_23432, (i_23441 + 4.0)); Jmod(num(t39680), num(lengthOf(list5_23436, SITE(25222)))); }); add(Value(t39681), lengthOf(list5_23436, SITE(25223))); }); Jmod(num(t39682), num(lengthOf(list5_23436, SITE(25224)))); })); double turn9_23446 = (truthy(double(i32(num(element(l_23432, (i_23441 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_23447 = (less(T7_23444, Value(34.0), 0) ? 1.0 : 0.0); double lean6_23448 = (truthy(WX_22081->v) ? (num(({ const Value t39683 = WX_22081->v; ({ const Value t39684[] = {X_23442, element(l_23432, (i_23441 + 4.0)), name_23433}; invoke(t39683, NM(708), SITE(25225), t39684, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_23440 = Jmax(W9_23440, num(T7_23444)));
for (Walk t39685(q2_23445); t39685.next();) { const Value t39686 = listOf(t39685.now()); Value a2_23449 = element(t39686, 0.0); Value b_23450 = element(t39686, 1.0); Value e_23451 = element(t39686, 2.0); Value g_23452 = element(t39686, 3.0); Value deep5_23453 = element(t39686, 4.0);
{
if ((!equal(Value((less(deep5_23453, Value(2.0), 1) ? 0.0 : 1.0)), pass2_23439) || less(deep5_23453, Value(cut3_23447), 0))) {
continue;
}
(void)({ const Value t39687 = c2_22022->v; ({ const Value t39688[] = {add(X_23442, Value((({ double t39689 = (num(a2_23449) * turn9_23446); (t39689 + ((lean6_23448 * num(b_23450)) * num(b_23450))); }) * num(T7_23444)))), Value((num(Y2_23443) - (num(b_23450) * num(T7_23444))))}; invoke(t39687, NM(326), SITE(25226), t39688, uint32_t(2)); }); });
(void)({ const Value t39690 = c2_22022->v; ({ const Value t39691[] = {add(X_23442, Value((({ double t39692 = (num(e_23451) * turn9_23446); (t39692 + ((lean6_23448 * num(g_23452)) * num(g_23452))); }) * num(T7_23444)))), Value((num(Y2_23443) - (num(g_23452) * num(T7_23444))))}; invoke(t39690, NM(276), SITE(25227), t39691, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t39693 = TX(225); set(c2_22022->v, NM(325), t39693, SITE(25228)); t39693; });
(void)({ Value t39696 = c2_22022->v; ({ const Value t39695 = ({ const Value t39694[] = {(truthy(pass2_23439) ? f2588(wood5_23437, Value(0.18), snowy7_22112, white2_22074) : wood5_23437), Value(((truthy(pass2_23439) ? 0.66 : 0.95) * soft9_23438))}; call(G.css2_2554, undefined, t39694, uint32_t(2)); }); set(t39696, NM(289), t39695, SITE(25229)); t39695; }); });
(void)({ Value t39701 = c2_22022->v; ({ const Value t39700 = (truthy(pass2_23439) ? ({ const Value t39697[] = {Value((W9_23440 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t39697, uint32_t(3)); }) : (equal(name_23433, TX(1982)) ? ({ const Value t39698[] = {Value((W9_23440 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_264, undefined, t39698, uint32_t(3)); }) : ({ const Value t39699[] = {Value((W9_23440 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_264, undefined, t39699, uint32_t(3)); }))); set(t39701, NM(290), t39700, SITE(25230)); t39700; }); });
(void)({ const Value t39702 = c2_22022->v; invoke(t39702, NM(291), SITE(25231), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39703 = TX(241); set(c2_22022->v, NM(325), t39703, SITE(25232)); t39703; });
return undefined;
}
// thing2 84212
Value f2415(Value i_23499, Box* f3_22043, Box* dz_22035, Box* PX_22058, Box* PY_22059, Value world_22024, Box* airy2_22121, Box* tone3_22123, Box* L5_22080, Value MATS_22110, Value line__22120, Box* win3_22102, Box* c2_22022, Box* time_22037, Box* bot_22056, Box* big4_22127, Box* here3_22050, Box* land2_22040, Box* turn8_22039, Value box11_22023, Box* right2_22057, Box* hour_22098, Box* k_22042, Box* carX_22053, Box* s2_22045, Value st6_22025, Box* yh_22055, Box* H0_22052, Box* ground8_22116, Box* gone__22038, Box* keep4_22134, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* v_22032, Box* vel_22031, Box* X0_22158, Box* X1_22159, Box* line10_22119, Box* pale2_22118, Box* white2_22074, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* frost_22113, Box* dry6_22114, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; 
double m3_23500 = (num(f3_22043->v) / num(add(get(i_23499, NM(493), SITE(25292)), dz_22035->v)));
Box* X_23501 = box(({ Value t39804 = get(i_23499, NM(103), SITE(25293)); f2571(t39804, get(i_23499, NM(493), SITE(25294)), carX_22053, s2_22045, f3_22043, dz_22035); })); Box* y_23502 = box(Value(({ Value t39813 = (truthy(({ Value t39810; t39810 = ({ const Value t39811 = get(get(world_22024, NM(104), SITE(25300)), NM(1548), SITE(25301)); if (t39811.none()) goto L39809; ({ const Value t39812[] = {get(i_23499, NM(478), SITE(25302))}; invoke(t39811, NM(84), SITE(25303), t39812, uint32_t(1)); }); }); L39809: t39810; })) ? ({ const Value t39805 = world_22024; ({ const Value t39806[] = {get(i_23499, NM(103), SITE(25295))}; invoke(t39805, NM(42), SITE(25296), t39806, uint32_t(1)); }); }) : ({ Value t39807 = get(i_23499, NM(478), SITE(25297)); Value t39808 = get(i_23499, NM(103), SITE(25298)); f2414(t39807, t39808, get(i_23499, NM(493), SITE(25299)), st6_22025, land2_22040); })); f2572(t39813, get(i_23499, NM(493), SITE(25304)), yh_22055, H0_22052, f3_22043, dz_22035); })));
Value r4_23503 = Value(function(w2416, "r4", 1, {i_23499}, 2)); double haze2_23504 = f2590(get(i_23499, NM(493), SITE(25305)), st6_22025, here3_22050); Value mat5_23505 = Value(function(w2417, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_22123), 0), i_23499, Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2)); Value sunny_23506 = ({ const Value t39814 = Value(function(w2418, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_22123), 0), i_23499, Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2)); set(mat5_23505, NM(575), t39814, SITE(25306)); t39814; }); Value col_23507 = (truthy(element(MATS_22110, get(i_23499, NM(478), SITE(25310)))) ? f2417(element(MATS_22110, get(i_23499, NM(478), SITE(25307))), undefined, tone3_22123, i_23499, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050) : ({ const Value t39815[] = {({ const Value t39816[] = {f2592(get(i_23499, NM(493), SITE(25308)), undefined, ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(25309)), Value(0.5)}; call(G.mixc3_2555, undefined, t39816, uint32_t(3)); })}; call(G.css2_2554, undefined, t39815, uint32_t(1)); })); Value soil_23508 = ({ const Value t39817[] = {f2592(get(i_23499, NM(493), SITE(25311)), undefined, ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050)}; call(G.css2_2554, undefined, t39817, uint32_t(1)); }); Value line11_23509 = ({ const Value t39818[] = {({ const Value t39819[] = {line__22120, get(L5_22080->v, NM(579), SITE(25312)), Value(haze2_23504)}; call(G.mixc3_2555, undefined, t39819, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_23504)))}; call(G.css2_2554, undefined, t39818, uint32_t(2)); }); Value lit8_23510 = Value(function(w2419, "lit8", 0, {Value(reinterpret_cast<uint64_t>(L5_22080), 0), r4_23503, Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(haze2_23504), i_23499}, 2)); Value flood__23511 = ({ const Value t39820 = L5_22080->v; ({ const Value t39821[] = {f2416(Value(59.0), undefined, i_23499)}; invoke(t39820, NM(577), SITE(25313), t39821, uint32_t(1)); }); }); Value box__23512 = Value(function(w2420, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(X_23501), 0), Value(m3_23500), Value(reinterpret_cast<uint64_t>(y_23502), 0)}, 2));
(void)({ const double t39822 = 0.8; set(c2_22022->v, NM(290), Value(t39822), SITE(25314)); t39822; });
(void)({ const Value t39823 = line11_23509; set(c2_22022->v, NM(289), t39823, SITE(25315)); t39823; });
(void)({ const Value t39824 = col_23507; set(c2_22022->v, NM(27), t39824, SITE(25316)); t39824; });
Value done2_23513 = Value(function(w2421, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2)); double blink2_23514 = ((std::sin(((num(time_22037->v) * G.TAU35_2617) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_23515 = Value(function(w2422, "red", 2, {Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(m3_23500), Value(haze2_23504), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(X_23501), 0), Value(reinterpret_cast<uint64_t>(y_23502), 0)}, 2));
if ((({ Value t39825 = y_23502->v; less(t39825, add(bot_22056->v, Value(60.0)), 1); }) && !equal(get(i_23499, NM(478), SITE(25317)), TX(1983)))) {
return undefined;
}
{ const Value t39826 = get(i_23499, NM(478), SITE(25318)); int t39827 = -1; if (t39827 < 0 && equal(t39826, TX(628))) t39827 = 0; if (t39827 < 0 && equal(t39826, TX(1984))) t39827 = 1; if (t39827 < 0 && equal(t39826, TX(1985))) t39827 = 2; if (t39827 < 0 && equal(t39826, TX(630))) t39827 = 3; if (t39827 < 0 && equal(t39826, TX(1986))) t39827 = 4; if (t39827 < 0 && equal(t39826, TX(1987))) t39827 = 5; if (t39827 < 0 && equal(t39826, TX(1988))) t39827 = 6; if (t39827 < 0 && equal(t39826, TX(1989))) t39827 = 7; if (t39827 < 0 && equal(t39826, TX(1990))) t39827 = 8; if (t39827 < 0 && equal(t39826, TX(1740))) t39827 = 9; if (t39827 < 0 && equal(t39826, TX(1991))) t39827 = 10; if (t39827 < 0 && equal(t39826, TX(1992))) t39827 = 11; if (t39827 < 0 && equal(t39826, TX(1993))) t39827 = 12; if (t39827 < 0 && equal(t39826, TX(1983))) t39827 = 13; if (t39827 < 0 && equal(t39826, TX(632))) t39827 = 14; if (t39827 < 0 && equal(t39826, TX(1994))) t39827 = 15; if (t39827 < 0 && equal(t39826, TX(1995))) t39827 = 16; if (t39827 < 0 && equal(t39826, TX(1996))) t39827 = 17; if (t39827 < 0 && equal(t39826, TX(627))) t39827 = 18; if (t39827 < 0) t39827 = 19; switch (t39827) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_23531 = (equal(get(i_23499, NM(478), SITE(25320)), TX(628)) ? (9.0 + double(i32((num(f2416(Value(1.0), undefined, i_23499)) * 7.0)) | i32(0.0))) : (equal(get(i_23499, NM(478), SITE(25319)), TX(1985)) ? 2.0 : 1.0)); Value g_23532 = f2593(Value(0.42), Value(m3_23500), undefined, st6_22025, f3_22043); Value win4_23533 = Value(array());
{ double j_23534 = 0.0;
for (; (j_23534 < n3_23531); (j_23534 = (j_23534 + 1.0))) {
{
double a2_23535 = ({ double t39829 = (((j_23534 - (n3_23531 / 2.0)) * 15.0) * num(g_23532)); (t39829 + ((num(f2416(Value(2.0), Value(j_23534), i_23499)) * 9.0) * num(g_23532))); }); double W9_23536 = ((9.0 + (6.0 * num(f2416(Value(3.0), Value(j_23534), i_23499)))) * num(g_23532)); double hh_23537 = ((4.0 + (2.5 * num(f2416(Value(4.0), Value(j_23534), i_23499)))) * num(g_23532)); double rf_23538 = (3.2 * num(g_23532)); double up6_23539 = ((num(f2416(Value(5.0), Value(j_23534), i_23499)) * 5.0) * num(g_23532));
if (((std::fabs(a2_23535) < (9.0 * num(g_23532))) && (n3_23531 > 4.0))) {
continue;
}
(void)({ const Value t39830 = c2_22022->v; invoke(t39830, NM(119), SITE(25321), nullptr, uint32_t(0)); });
(void)({ const Value t39831 = c2_22022->v; ({ const Value t39832[] = {add(X_23501->v, Value((a2_23535 * m3_23500))), add(y_23502->v, Value(3.0))}; invoke(t39831, NM(326), SITE(25322), t39832, uint32_t(2)); }); });
(void)({ const Value t39833 = c2_22022->v; ({ const Value t39834[] = {add(X_23501->v, Value((a2_23535 * m3_23500))), Value((num(y_23502->v) - ((up6_23539 + hh_23537) * m3_23500)))}; invoke(t39833, NM(276), SITE(25323), t39834, uint32_t(2)); }); });
(void)({ const Value t39835 = c2_22022->v; ({ const Value t39836[] = {add(X_23501->v, Value(((a2_23535 + (W9_23536 * 0.5)) * m3_23500))), Value((num(y_23502->v) - (((up6_23539 + hh_23537) + rf_23538) * m3_23500)))}; invoke(t39835, NM(276), SITE(25324), t39836, uint32_t(2)); }); });
(void)({ const Value t39837 = c2_22022->v; ({ const Value t39838[] = {add(X_23501->v, Value(((a2_23535 + W9_23536) * m3_23500))), Value((num(y_23502->v) - ((up6_23539 + hh_23537) * m3_23500)))}; invoke(t39837, NM(276), SITE(25325), t39838, uint32_t(2)); }); });
(void)({ const Value t39839 = c2_22022->v; ({ const Value t39840[] = {add(X_23501->v, Value(((a2_23535 + W9_23536) * m3_23500))), add(y_23502->v, Value(3.0))}; invoke(t39839, NM(276), SITE(25326), t39840, uint32_t(2)); }); });
(void)f2421(c2_22022);
if (less(get(L5_22080->v, NM(576), SITE(25327)), Value(0.1), 1)) {
{
(void)({ const Value t39841 = c2_22022->v; invoke(t39841, NM(119), SITE(25328), nullptr, uint32_t(0)); });
(void)({ const Value t39842 = c2_22022->v; ({ const Value t39843[] = {add(X_23501->v, Value(((a2_23535 - 0.4) * m3_23500))), Value((num(y_23502->v) - ((up6_23539 + hh_23537) * m3_23500)))}; invoke(t39842, NM(326), SITE(25329), t39843, uint32_t(2)); }); });
(void)({ const Value t39844 = c2_22022->v; ({ const Value t39845[] = {add(X_23501->v, Value(((a2_23535 + (W9_23536 * 0.5)) * m3_23500))), Value((num(y_23502->v) - (((up6_23539 + hh_23537) + rf_23538) * m3_23500)))}; invoke(t39844, NM(276), SITE(25330), t39845, uint32_t(2)); }); });
(void)({ const Value t39846 = c2_22022->v; ({ const Value t39847[] = {add(X_23501->v, Value((((a2_23535 + W9_23536) + 0.4) * m3_23500))), Value((num(y_23502->v) - ((up6_23539 + hh_23537) * m3_23500)))}; invoke(t39846, NM(276), SITE(25331), t39847, uint32_t(2)); }); });
(void)({ const Value t39848 = c2_22022->v; invoke(t39848, NM(277), SITE(25332), nullptr, uint32_t(0)); });
(void)({ Value t39851 = c2_22022->v; ({ const Value t39850 = ({ const Value t39849[] = {(equal(get(i_23499, NM(478), SITE(25333)), TX(1985)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_23534, 3.0)) ? G.ROOF_2637 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_23506, undefined, t39849, uint32_t(1)); }); set(t39851, NM(27), t39850, SITE(25334)); t39850; }); });
(void)f2421(c2_22022);
(void)({ const Value t39852 = col_23507; set(c2_22022->v, NM(27), t39852, SITE(25335)); t39852; });
}
}
if (less(f2416(Value(6.0), Value(j_23534), i_23499), Value(0.7), 0)) {
(void)({ const Value t39853 = win4_23533; ({ const Value t39854[] = {listed({Value((a2_23535 + (W9_23536 * (0.2 + (0.5 * num(f2416(Value(7.0), Value(j_23534), i_23499))))))), Value((up6_23539 + (hh_23537 * 0.45)))})}; invoke(t39853, NM(2), SITE(25336), t39854, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_23499, NM(478), SITE(25337)), TX(1985))) {
{
double q2_23540 = (equal(get(i_23499, NM(478), SITE(25338)), TX(628)) ? (num(g_23532) * (1.0 + (0.3 * num(f2416(Value(8.0), undefined, i_23499))))) : 1.1);
(void)({ const Value t39855 = c2_22022->v; invoke(t39855, NM(119), SITE(25339), nullptr, uint32_t(0)); });
(void)f2420(Value(0.0), Value(0.0), Value((13.0 * q2_23540)), Value((8.0 * q2_23540)), c2_22022, X_23501, m3_23500, y_23502);
(void)f2420(Value(((-5.0) * q2_23540)), Value(0.0), Value((5.0 * q2_23540)), Value((17.0 * q2_23540)), c2_22022, X_23501, m3_23500, y_23502);
(void)f2421(c2_22022);
(void)({ const Value t39856 = c2_22022->v; invoke(t39856, NM(119), SITE(25340), nullptr, uint32_t(0)); });
(void)({ Value t39858 = c2_22022->v; ({ const Value t39857 = f2417(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_22123, i_23499, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t39858, NM(27), t39857, SITE(25341)); t39857; }); });
(void)({ const Value t39859 = c2_22022->v; ({ const Value t39860[] = {Value((num(X_23501->v) - ((5.6 * q2_23540) * m3_23500))), Value((num(y_23502->v) - ((17.0 * q2_23540) * m3_23500)))}; invoke(t39859, NM(326), SITE(25342), t39860, uint32_t(2)); }); });
(void)({ const Value t39861 = c2_22022->v; ({ const Value t39862[] = {Value((num(X_23501->v) - ((2.5 * q2_23540) * m3_23500))), Value(({ Value t39863 = y_23502->v; (num(t39863) - (((less(f2416(Value(9.0), undefined, i_23499), Value(0.6), 0) ? 33.0 : 25.0) * q2_23540) * m3_23500)); }))}; invoke(t39861, NM(276), SITE(25343), t39862, uint32_t(2)); }); });
(void)({ const Value t39864 = c2_22022->v; ({ const Value t39865[] = {add(X_23501->v, Value(((0.6 * q2_23540) * m3_23500))), Value((num(y_23502->v) - ((17.0 * q2_23540) * m3_23500)))}; invoke(t39864, NM(276), SITE(25344), t39865, uint32_t(2)); }); });
(void)f2421(c2_22022);
(void)({ Value t39867 = c2_22022->v; ({ const Value t39866 = f2417(G.ROOF_2637, undefined, tone3_22123, i_23499, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t39867, NM(27), t39866, SITE(25345)); t39866; }); });
(void)({ const Value t39868 = c2_22022->v; invoke(t39868, NM(119), SITE(25346), nullptr, uint32_t(0)); });
(void)({ const Value t39869 = c2_22022->v; ({ const Value t39870[] = {X_23501->v, Value((num(y_23502->v) - ((8.0 * q2_23540) * m3_23500)))}; invoke(t39869, NM(326), SITE(25347), t39870, uint32_t(2)); }); });
(void)({ const Value t39871 = c2_22022->v; ({ const Value t39872[] = {add(X_23501->v, Value(((6.5 * q2_23540) * m3_23500))), Value((num(y_23502->v) - ((13.0 * q2_23540) * m3_23500)))}; invoke(t39871, NM(276), SITE(25348), t39872, uint32_t(2)); }); });
(void)({ const Value t39873 = c2_22022->v; ({ const Value t39874[] = {add(X_23501->v, Value(((13.0 * q2_23540) * m3_23500))), Value((num(y_23502->v) - ((8.0 * q2_23540) * m3_23500)))}; invoke(t39873, NM(276), SITE(25349), t39874, uint32_t(2)); }); });
(void)f2421(c2_22022);
(void)({ const Value t39875 = win4_23533; ({ const Value t39876[] = {listed({Value((5.0 * q2_23540)), Value((4.0 * q2_23540))})}; invoke(t39875, NM(2), SITE(25350), t39876, uint32_t(1)); }); });
}
}
(void)({ const Value t39877 = win4_23533; ({ const Value t39878[] = {Value(function(w2423, "", 2, {Value(m3_23500), lit8_23510, Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(X_23501), 0), Value(reinterpret_cast<uint64_t>(y_23502), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), r4_23503, Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(haze2_23504), i_23499}, 2))}; invoke(t39877, NM(21), SITE(25351), t39878, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_23545 = 1.5;
(void)({ const Value t39879 = soil_23508; set(c2_22022->v, NM(27), t39879, SITE(25352)); t39879; });
(void)({ const Value t39880 = c2_22022->v; invoke(t39880, NM(119), SITE(25353), nullptr, uint32_t(0)); });
(void)({ const Value t39881 = c2_22022->v; ({ const Value t39882[] = {Value((num(X_23501->v) - (95.0 * m3_23500))), add(y_23502->v, Value(4.0))}; invoke(t39881, NM(326), SITE(25354), t39882, uint32_t(2)); }); });
(void)({ const Value t39883 = c2_22022->v; ({ const Value t39884[] = {Value((num(X_23501->v) - (45.0 * m3_23500))), Value((num(y_23502->v) - (22.0 * m3_23500))), Value((num(X_23501->v) - (34.0 * m3_23500))), Value((num(y_23502->v) - (26.0 * m3_23500)))}; invoke(t39883, NM(327), SITE(25355), t39884, uint32_t(4)); }); });
(void)({ const Value t39885 = c2_22022->v; ({ const Value t39886[] = {add(X_23501->v, Value((40.0 * m3_23500))), Value((num(y_23502->v) - (26.0 * m3_23500)))}; invoke(t39885, NM(276), SITE(25356), t39886, uint32_t(2)); }); });
(void)({ const Value t39887 = c2_22022->v; ({ const Value t39888[] = {add(X_23501->v, Value((60.0 * m3_23500))), Value((num(y_23502->v) - (18.0 * m3_23500))), add(X_23501->v, Value((105.0 * m3_23500))), add(y_23502->v, Value(4.0))}; invoke(t39887, NM(327), SITE(25357), t39888, uint32_t(4)); }); });
(void)f2421(c2_22022);
(void)(y_23502->v = Value((num(y_23502->v) - (25.0 * m3_23500))));
(void)({ Value t39896 = c2_22022->v; ({ const Value t39895 = ({ const Value t39889[] = {({ const Value t39890[] = {({ const Value t39891[] = {({ Value t39894 = get(i_23499, NM(493), SITE(25358)); f2592(t39894, ({ const Value t39892 = L5_22080->v; ({ const Value t39893[] = {get(MATS_22110, NM(1549), SITE(25359))}; invoke(t39892, NM(193), SITE(25360), t39893, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050); }), get(L5_22080->v, NM(104), SITE(25361)), Value((0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(25362))))))}; call(G.mixc3_2555, undefined, t39891, uint32_t(3)); }), G.WARM11_2630, Value((0.16 * num(flood__23511)))}; call(G.mixc3_2555, undefined, t39890, uint32_t(3)); })}; call(G.css2_2554, undefined, t39889, uint32_t(1)); }); set(t39896, NM(27), t39895, SITE(25363)); t39895; }); });
(void)({ const Value t39897 = c2_22022->v; invoke(t39897, NM(119), SITE(25364), nullptr, uint32_t(0)); });
for (Walk t39898(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t39898.next();) { const Value t39899 = listOf(t39898.now()); Value a2_23546 = element(t39899, 0.0); Value b_23547 = element(t39899, 1.0); Value W9_23548 = element(t39899, 2.0);
(void)({ double t39900 = ((num(a2_23546) * q2_23545) * 0.8); double t39901 = ((num(W9_23548) * q2_23545) * 0.8); f2420(Value(t39900), Value(0.0), Value(t39901), Value(((num(b_23547) * q2_23545) * 0.8)), c2_22022, X_23501, m3_23500, y_23502); });
}
(void)f2421(c2_22022);
(void)({ Value t39903 = c2_22022->v; ({ const Value t39902 = f2417(G.ROOF_2637, undefined, tone3_22123, i_23499, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t39903, NM(27), t39902, SITE(25365)); t39902; }); });
(void)({ const Value t39904 = c2_22022->v; invoke(t39904, NM(119), SITE(25366), nullptr, uint32_t(0)); });
(void)({ const Value t39905 = c2_22022->v; ({ const Value t39906[] = {Value((num(X_23501->v) - ((34.5 * 1.2) * m3_23500))), Value((num(y_23502->v) - ((22.0 * 1.2) * m3_23500)))}; invoke(t39905, NM(326), SITE(25367), t39906, uint32_t(2)); }); });
(void)({ const Value t39907 = c2_22022->v; ({ const Value t39908[] = {Value((num(X_23501->v) - ((29.5 * 1.2) * m3_23500))), Value((num(y_23502->v) - ((32.0 * 1.2) * m3_23500)))}; invoke(t39907, NM(276), SITE(25368), t39908, uint32_t(2)); }); });
(void)({ const Value t39909 = c2_22022->v; ({ const Value t39910[] = {Value((num(X_23501->v) - ((24.5 * 1.2) * m3_23500))), Value((num(y_23502->v) - ((22.0 * 1.2) * m3_23500)))}; invoke(t39909, NM(276), SITE(25369), t39910, uint32_t(2)); }); });
(void)f2421(c2_22022);
(void)({ const Value t39911 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t39912[] = {Value(function(w2424, "", 2, {lit8_23510, Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(X_23501), 0), Value(m3_23500), Value(reinterpret_cast<uint64_t>(y_23502), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), r4_23503, Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(haze2_23504), i_23499}, 2))}; invoke(t39911, NM(21), SITE(25370), t39912, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_23552 = (3.0 + double(i32((num(f2416(Value(1.0), undefined, i_23499)) * 5.0)) | i32(0.0))); Value wind_23553 = get(here3_22050->v, NM(600), SITE(25371));
{ double j_23554 = 0.0;
for (; (j_23554 < n3_23552); (j_23554 = (j_23554 + 1.0))) {
{
double zz_23555 = ({ Value t39914 = get(i_23499, NM(493), SITE(25372)); (num(t39914) * (1.0 + (0.35 * num(f2416(Value(2.0), Value(j_23554), i_23499))))); }); double mm_23556 = (num(f3_22043->v) / num(add(Value(zz_23555), dz_22035->v))); Value gx_23557 = f2571(({ Value t39916 = ({ Value t39915 = get(i_23499, NM(103), SITE(25373)); add(t39915, Value(((j_23554 - (n3_23552 / 2.0)) * 430.0))); }); add(t39916, Value((num(f2416(Value(3.0), Value(j_23554), i_23499)) * 160.0))); }), Value(zz_23555), carX_22053, s2_22045, f3_22043, dz_22035); double gy_23558 = (less(get(i_23499, NM(493), SITE(25376)), Value(4500.0), 1) ? f2572(Value(0.0), Value(zz_23555), yh_22055, H0_22052, f3_22043, dz_22035) : f2572(({ const Value t39917 = land2_22040->v; ({ const Value t39918[] = {({ Value t39919 = get(i_23499, NM(103), SITE(25374)); add(t39919, Value(((j_23554 - (n3_23552 / 2.0)) * 430.0))); }), Value(zz_23555)}; invoke(t39917, NM(81), SITE(25375), t39918, uint32_t(2)); }); }), Value(zz_23555), yh_22055, H0_22052, f3_22043, dz_22035)); double hub2_23559 = ((105.0 + (25.0 * num(f2416(Value(4.0), undefined, i_23499)))) * mm_23556); double R6_23560 = ((56.0 + (10.0 * num(f2416(Value(4.0), undefined, i_23499)))) * mm_23556); double a2_23561 = ({ double t39923 = ({ Value t39921 = f2570(TX(1997), Value((num(({ const Value t39920[] = {wind_23553, Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t39920, uint32_t(3)); })) * 0.115)), gone__22038); (num(t39921) * (0.9 + (0.2 * num(f2416(Value(6.0), Value(j_23554), i_23499))))); }); (t39923 + ({ Value t39922 = f2416(Value(5.0), Value(j_23554), i_23499); (num(t39922) * G.TAU35_2617); })); });
if ((less(gx_23557, Value((num(get(box11_22023, NM(7), SITE(25377))) - 60.0)), 0) || less(gx_23557, add(right2_22057->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t39928 = c2_22022->v; ({ const Value t39927 = ({ const Value t39924[] = {({ const Value t39925[] = {({ const Value t39926[] = {get(L5_22080->v, NM(49), SITE(25378)), G.WHITE10_2631, Value(0.12)}; call(G.mixc3_2555, undefined, t39926, uint32_t(3)); }), get(L5_22080->v, NM(579), SITE(25379)), Value(f2590(Value(zz_23555), st6_22025, here3_22050))}; call(G.mixc3_2555, undefined, t39925, uint32_t(3)); }), Value(0.95)}; call(G.css2_2554, undefined, t39924, uint32_t(2)); }); set(t39928, NM(289), t39927, SITE(25380)); t39927; }); });
(void)({ Value t39931 = c2_22022->v; ({ const Value t39930 = ({ const Value t39929[] = {Value((3.4 * mm_23556)), Value(0.9), Value(1.8)}; call(G.clamp4_264, undefined, t39929, uint32_t(3)); }); set(t39931, NM(290), t39930, SITE(25381)); t39930; }); });
(void)({ const Value t39932 = c2_22022->v; invoke(t39932, NM(119), SITE(25382), nullptr, uint32_t(0)); });
(void)({ const Value t39933 = c2_22022->v; ({ const Value t39934[] = {gx_23557, Value((gy_23558 + 2.0))}; invoke(t39933, NM(326), SITE(25383), t39934, uint32_t(2)); }); });
(void)({ const Value t39935 = c2_22022->v; ({ const Value t39936[] = {gx_23557, Value((gy_23558 - hub2_23559))}; invoke(t39935, NM(276), SITE(25384), t39936, uint32_t(2)); }); });
(void)({ const Value t39937 = c2_22022->v; invoke(t39937, NM(291), SITE(25385), nullptr, uint32_t(0)); });
(void)({ Value t39940 = c2_22022->v; ({ const Value t39939 = ({ const Value t39938[] = {Value((2.0 * mm_23556)), Value(0.7), Value(1.3)}; call(G.clamp4_264, undefined, t39938, uint32_t(3)); }); set(t39940, NM(290), t39939, SITE(25386)); t39939; }); });
(void)({ const Value t39941 = c2_22022->v; invoke(t39941, NM(119), SITE(25387), nullptr, uint32_t(0)); });
{ double b_23562 = 0.0;
for (; (b_23562 < 3.0); (b_23562 = (b_23562 + 1.0))) {
{
(void)({ const Value t39943 = c2_22022->v; ({ const Value t39944[] = {gx_23557, Value((gy_23558 - hub2_23559))}; invoke(t39943, NM(326), SITE(25388), t39944, uint32_t(2)); }); });
(void)({ const Value t39945 = c2_22022->v; ({ const Value t39946[] = {add(gx_23557, Value((std::sin((a2_23561 + (({ double t39947 = b_23562; (t39947 * G.TAU35_2617); }) / 3.0))) * R6_23560))), Value(((gy_23558 - hub2_23559) - (std::cos((a2_23561 + (({ double t39948 = b_23562; (t39948 * G.TAU35_2617); }) / 3.0))) * R6_23560)))}; invoke(t39945, NM(276), SITE(25389), t39946, uint32_t(2)); }); });
}
} }
(void)({ const Value t39949 = c2_22022->v; invoke(t39949, NM(291), SITE(25390), nullptr, uint32_t(0)); });
(void)(X_23501->v = gx_23557);
(void)(y_23502->v = Value(gy_23558));
if (less(get(L5_22080->v, NM(65), SITE(25391)), Value(0.02), 1)) {
{
(void)({ Value t39953 = c2_22022->v; ({ const Value t39952 = ({ const Value t39950[] = {G.RED9_2632, Value(({ double t39951 = (num(get(L5_22080->v, NM(65), SITE(25392))) * blink2_23514); (t39951 * (0.95 - (0.5 * f2590(Value(zz_23555), st6_22025, here3_22050)))); }))}; call(G.css2_2554, undefined, t39950, uint32_t(2)); }); set(t39953, NM(27), t39952, SITE(25393)); t39952; }); });
(void)({ const Value t39954 = c2_22022->v; ({ const Value t39955[] = {Value((num(gx_23557) - 1.0)), Value(((gy_23558 - hub2_23559) - 1.0)), Value(2.2), Value(2.2)}; invoke(t39954, NM(46), SITE(25394), t39955, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T7_23563 = (150.0 + (90.0 * num(f2416(Value(1.0), undefined, i_23499))));
(void)({ const Value t39956 = c2_22022->v; invoke(t39956, NM(119), SITE(25395), nullptr, uint32_t(0)); });
(void)({ const Value t39957 = c2_22022->v; ({ const Value t39958[] = {Value((num(X_23501->v) - (1.4 * m3_23500))), add(y_23502->v, Value(2.0))}; invoke(t39957, NM(326), SITE(25396), t39958, uint32_t(2)); }); });
(void)({ const Value t39959 = c2_22022->v; ({ const Value t39960[] = {X_23501->v, Value((num(y_23502->v) - (T7_23563 * m3_23500)))}; invoke(t39959, NM(276), SITE(25397), t39960, uint32_t(2)); }); });
(void)({ const Value t39961 = c2_22022->v; ({ const Value t39962[] = {add(X_23501->v, Value((1.4 * m3_23500))), add(y_23502->v, Value(2.0))}; invoke(t39961, NM(276), SITE(25398), t39962, uint32_t(2)); }); });
(void)({ const Value t39963 = c2_22022->v; ({ const Value t39964[] = {X_23501->v, Value((num(y_23502->v) - ((T7_23563 * 0.9) * m3_23500)))}; invoke(t39963, NM(326), SITE(25399), t39964, uint32_t(2)); }); });
(void)({ const Value t39965 = c2_22022->v; ({ const Value t39966[] = {Value((num(X_23501->v) - ((T7_23563 * 0.4) * m3_23500))), y_23502->v}; invoke(t39965, NM(276), SITE(25400), t39966, uint32_t(2)); }); });
(void)({ const Value t39967 = c2_22022->v; ({ const Value t39968[] = {X_23501->v, Value((num(y_23502->v) - ((T7_23563 * 0.9) * m3_23500)))}; invoke(t39967, NM(326), SITE(25401), t39968, uint32_t(2)); }); });
(void)({ const Value t39969 = c2_22022->v; ({ const Value t39970[] = {add(X_23501->v, Value(((T7_23563 * 0.4) * m3_23500))), y_23502->v}; invoke(t39969, NM(276), SITE(25402), t39970, uint32_t(2)); }); });
(void)({ const Value t39971 = c2_22022->v; invoke(t39971, NM(35), SITE(25403), nullptr, uint32_t(0)); });
(void)({ const double t39972 = 0.55; set(c2_22022->v, NM(30), Value(t39972), SITE(25404)); t39972; });
(void)({ const Value t39973 = c2_22022->v; invoke(t39973, NM(291), SITE(25405), nullptr, uint32_t(0)); });
(void)({ const Value t39974 = c2_22022->v; invoke(t39974, NM(40), SITE(25406), nullptr, uint32_t(0)); });
(void)({ const Value t39975 = c2_22022->v; invoke(t39975, NM(119), SITE(25407), nullptr, uint32_t(0)); });
(void)({ const Value t39976 = c2_22022->v; ({ const Value t39977[] = {X_23501->v, y_23502->v}; invoke(t39976, NM(326), SITE(25408), t39977, uint32_t(2)); }); });
(void)({ const Value t39978 = c2_22022->v; ({ const Value t39979[] = {X_23501->v, Value((num(y_23502->v) - (T7_23563 * m3_23500)))}; invoke(t39978, NM(276), SITE(25409), t39979, uint32_t(2)); }); });
(void)({ const Value t39980 = c2_22022->v; invoke(t39980, NM(291), SITE(25410), nullptr, uint32_t(0)); });
(void)f2422(Value(0.0), Value(T7_23563), Value(blink2_23514), L5_22080, m3_23500, haze2_23504, c2_22022, X_23501, y_23502);
(void)f2422(Value(0.0), Value((T7_23563 * 0.66)), undefined, L5_22080, m3_23500, haze2_23504, c2_22022, X_23501, y_23502);
(void)f2422(Value(0.0), Value((T7_23563 * 0.33)), undefined, L5_22080, m3_23500, haze2_23504, c2_22022, X_23501, y_23502);
break;
}
}
case 6: {
{
(void)({ const Value t39981 = c2_22022->v; invoke(t39981, NM(119), SITE(25411), nullptr, uint32_t(0)); });
{ double j_23564 = 0.0;
for (; (j_23564 < 5.0); (j_23564 = (j_23564 + 1.0))) {
(void)f2420(Value((j_23564 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_22022, X_23501, m3_23500, y_23502);
} }
(void)f2420(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_22022, X_23501, m3_23500, y_23502);
(void)f2420(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_22022, X_23501, m3_23500, y_23502);
(void)f2421(c2_22022);
(void)({ Value t39984 = c2_22022->v; ({ const Value t39983 = f2419(Value(0.8), undefined, L5_22080, r4_23503, win3_22102, haze2_23504, i_23499); set(t39984, NM(27), t39983, SITE(25412)); t39983; }); });
(void)({ const Value t39985 = c2_22022->v; ({ const Value t39986[] = {add(X_23501->v, Value((50.0 * m3_23500))), Value((num(y_23502->v) - (5.0 * m3_23500))), Value(1.6), Value(1.4)}; invoke(t39985, NM(46), SITE(25413), t39986, uint32_t(4)); }); });
(void)f2422(Value(15.0), Value(33.0), undefined, L5_22080, m3_23500, haze2_23504, c2_22022, X_23501, y_23502);
break;
}
}
case 7: {
{
(void)({ const Value t39987 = c2_22022->v; invoke(t39987, NM(119), SITE(25414), nullptr, uint32_t(0)); });
(void)({ const Value t39988 = c2_22022->v; ({ const Value t39989[] = {Value((num(X_23501->v) - (6.0 * m3_23500))), add(y_23502->v, Value(2.0))}; invoke(t39988, NM(326), SITE(25415), t39989, uint32_t(2)); }); });
(void)({ const Value t39990 = c2_22022->v; ({ const Value t39991[] = {Value((num(X_23501->v) - (4.5 * m3_23500))), Value((num(y_23502->v) - (24.0 * m3_23500)))}; invoke(t39990, NM(276), SITE(25416), t39991, uint32_t(2)); }); });
(void)({ const Value t39992 = c2_22022->v; ({ const Value t39993[] = {add(X_23501->v, Value((6.0 * m3_23500))), add(y_23502->v, Value(2.0))}; invoke(t39992, NM(326), SITE(25417), t39993, uint32_t(2)); }); });
(void)({ const Value t39994 = c2_22022->v; ({ const Value t39995[] = {add(X_23501->v, Value((4.5 * m3_23500))), Value((num(y_23502->v) - (24.0 * m3_23500)))}; invoke(t39994, NM(276), SITE(25418), t39995, uint32_t(2)); }); });
(void)({ const Value t39996 = c2_22022->v; ({ const Value t39997[] = {X_23501->v, add(y_23502->v, Value(2.0))}; invoke(t39996, NM(326), SITE(25419), t39997, uint32_t(2)); }); });
(void)({ const Value t39998 = c2_22022->v; ({ const Value t39999[] = {X_23501->v, Value((num(y_23502->v) - (24.0 * m3_23500)))}; invoke(t39998, NM(276), SITE(25420), t39999, uint32_t(2)); }); });
(void)({ const Value t40000 = c2_22022->v; ({ const Value t40001[] = {Value((num(X_23501->v) - (5.4 * m3_23500))), Value((num(y_23502->v) - (9.0 * m3_23500)))}; invoke(t40000, NM(326), SITE(25421), t40001, uint32_t(2)); }); });
(void)({ const Value t40002 = c2_22022->v; ({ const Value t40003[] = {add(X_23501->v, Value((5.4 * m3_23500))), Value((num(y_23502->v) - (9.0 * m3_23500)))}; invoke(t40002, NM(276), SITE(25422), t40003, uint32_t(2)); }); });
(void)({ const Value t40004 = c2_22022->v; invoke(t40004, NM(291), SITE(25423), nullptr, uint32_t(0)); });
(void)({ const Value t40005 = c2_22022->v; invoke(t40005, NM(119), SITE(25424), nullptr, uint32_t(0)); });
(void)({ const Value t40006 = c2_22022->v; ({ const Value t40007[] = {Value((num(X_23501->v) - (7.0 * m3_23500))), Value((num(y_23502->v) - (24.0 * m3_23500)))}; invoke(t40006, NM(326), SITE(25425), t40007, uint32_t(2)); }); });
(void)({ const Value t40008 = c2_22022->v; ({ const Value t40009[] = {Value((num(X_23501->v) - (7.0 * m3_23500))), Value((num(y_23502->v) - (33.0 * m3_23500)))}; invoke(t40008, NM(276), SITE(25426), t40009, uint32_t(2)); }); });
(void)({ const Value t40010 = c2_22022->v; ({ const Value t40011[] = {X_23501->v, Value((num(y_23502->v) - (38.0 * m3_23500)))}; invoke(t40010, NM(276), SITE(25427), t40011, uint32_t(2)); }); });
(void)({ const Value t40012 = c2_22022->v; ({ const Value t40013[] = {add(X_23501->v, Value((7.0 * m3_23500))), Value((num(y_23502->v) - (33.0 * m3_23500)))}; invoke(t40012, NM(276), SITE(25428), t40013, uint32_t(2)); }); });
(void)({ const Value t40014 = c2_22022->v; ({ const Value t40015[] = {add(X_23501->v, Value((7.0 * m3_23500))), Value((num(y_23502->v) - (24.0 * m3_23500)))}; invoke(t40014, NM(276), SITE(25429), t40015, uint32_t(2)); }); });
(void)({ const Value t40016 = c2_22022->v; ({ const Value t40017[] = {X_23501->v, Value((num(y_23502->v) - (20.0 * m3_23500))), Value((num(X_23501->v) - (7.0 * m3_23500))), Value((num(y_23502->v) - (24.0 * m3_23500)))}; invoke(t40016, NM(327), SITE(25430), t40017, uint32_t(4)); }); });
(void)f2421(c2_22022);
(void)f2422(Value(0.0), Value(39.0), undefined, L5_22080, m3_23500, haze2_23504, c2_22022, X_23501, y_23502);
break;
}
}
case 8: {
{
const Value t40018 = f422(i_23499, time_22037->v); needObject(t40018); Value X02_23565 = get(t40018, NM(7), SITE(25431)); Value dir_23566 = get(t40018, NM(370), SITE(25432)); Value n3_23567 = get(t40018, NM(126), SITE(25433)); double L1_23568 = 26.0;
{ double j_23569 = 0.0;
for (; less(Value(j_23569), n3_23567, 0); (j_23569 = (j_23569 + 1.0))) {
{
double wx_23570 = (num(X02_23565) - ((num(dir_23566) * j_23569) * (L1_23568 + 1.0))); double q2_23571 = (1.0 - num(({ const Value t40020[] = {Value(std::fabs((wx_23570 - num(get(i_23499, NM(103), SITE(25434)))))), Value(2500.0), Value(2900.0)}; call(G.ease_267, undefined, t40020, uint32_t(3)); }))); Value xa_23572 = f2571(Value(wx_23570), get(i_23499, NM(493), SITE(25435)), carX_22053, s2_22045, f3_22043, dz_22035); double W9_23573 = (L1_23568 * m3_23500);
if ((((q2_23571 <= 0.0) || less(xa_23572, Value((num(get(box11_22023, NM(7), SITE(25436))) - W9_23573)), 0)) || less(xa_23572, add(right2_22057->v, Value(W9_23573)), 1))) {
continue;
}
double yy_23574 = (({ Value t40023 = ({ const Value t40021 = land2_22040->v; ({ const Value t40022[] = {Value(wx_23570), get(i_23499, NM(493), SITE(25437))}; invoke(t40021, NM(81), SITE(25438), t40022, uint32_t(2)); }); }); f2572(t40023, get(i_23499, NM(493), SITE(25439)), yh_22055, H0_22052, f3_22043, dz_22035); }) - (2.2 * m3_23500)); double hh_23575 = (3.7 * m3_23500);
(void)({ const double t40024 = q2_23571; set(c2_22022->v, NM(30), Value(t40024), SITE(25440)); t40024; });
(void)({ const Value t40025 = col_23507; set(c2_22022->v, NM(27), t40025, SITE(25441)); t40025; });
(void)({ const Value t40026 = line11_23509; set(c2_22022->v, NM(289), t40026, SITE(25442)); t40026; });
(void)({ const Value t40027 = c2_22022->v; invoke(t40027, NM(119), SITE(25443), nullptr, uint32_t(0)); });
if (truthy(j_23569)) {
(void)({ const Value t40028 = c2_22022->v; ({ const Value t40029[] = {Value((num(xa_23572) - (W9_23573 / 2.0))), Value((yy_23574 - hh_23575)), Value(W9_23573), Value(hh_23575)}; invoke(t40028, NM(120), SITE(25444), t40029, uint32_t(4)); }); });
} else {
{
(void)({ const Value t40030 = c2_22022->v; ({ const Value t40031[] = {Value((num(xa_23572) - ((num(dir_23566) * W9_23573) / 2.0))), Value(yy_23574)}; invoke(t40030, NM(326), SITE(25445), t40031, uint32_t(2)); }); });
(void)({ const Value t40032 = c2_22022->v; ({ const Value t40033[] = {Value((num(xa_23572) - ((num(dir_23566) * W9_23573) / 2.0))), Value((yy_23574 - hh_23575))}; invoke(t40032, NM(276), SITE(25446), t40033, uint32_t(2)); }); });
(void)({ const Value t40034 = c2_22022->v; ({ const Value t40035[] = {add(xa_23572, Value(((num(dir_23566) * W9_23573) * 0.28))), Value((yy_23574 - hh_23575))}; invoke(t40034, NM(276), SITE(25447), t40035, uint32_t(2)); }); });
(void)({ const Value t40036 = c2_22022->v; ({ const Value t40037[] = {add(xa_23572, Value(((num(dir_23566) * W9_23573) / 2.0))), Value((yy_23574 - (hh_23575 * 0.25)))}; invoke(t40036, NM(276), SITE(25448), t40037, uint32_t(2)); }); });
(void)({ const Value t40038 = c2_22022->v; ({ const Value t40039[] = {add(xa_23572, Value(((num(dir_23566) * W9_23573) / 2.0))), Value(yy_23574)}; invoke(t40038, NM(276), SITE(25449), t40039, uint32_t(2)); }); });
(void)({ const Value t40040 = c2_22022->v; invoke(t40040, NM(277), SITE(25450), nullptr, uint32_t(0)); });
}
}
(void)f2421(c2_22022);
double wins2_23576 = Jmax(3.0, Jmin(8.0, double(i32((W9_23573 / 3.4)) | i32(0.0))));
(void)({ Value t40045 = c2_22022->v; ({ const Value t40044 = ({ const Value t40041[] = {({ const Value t40042[] = {get(L5_22080->v, NM(579), SITE(25451)), G.WARM11_2630, ({ const Value t40043[] = {get(L5_22080->v, NM(65), SITE(25452)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t40043, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t40042, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L5_22080->v, NM(65), SITE(25453))))))}; call(G.css2_2554, undefined, t40041, uint32_t(2)); }); set(t40045, NM(27), t40044, SITE(25454)); t40044; }); });
{ double e_23577 = 0.0;
for (; (e_23577 < wins2_23576); (e_23577 = (e_23577 + 1.0))) {
(void)({ const Value t40047 = c2_22022->v; ({ const Value t40048[] = {Value(({ double t40050 = (num(xa_23572) - (W9_23573 * 0.42)); (t40050 + ({ double t40049 = (((e_23577 * W9_23573) * 0.84) / wins2_23576); (t40049 * (truthy(j_23569) ? 1.0 : 0.7)); })); })), Value((yy_23574 - (hh_23575 * 0.72))), Value((((W9_23573 * 0.84) / wins2_23576) * 0.6)), Value(Jmax(1.0, (hh_23575 * 0.3)))}; invoke(t40047, NM(46), SITE(25455), t40048, uint32_t(4)); }); });
} }
if (!truthy(j_23569)) {
{
(void)({ Value t40053 = c2_22022->v; ({ const Value t40052 = ({ const Value t40051[] = {G.LAMP4_2633, Value((0.4 + (0.5 * num(get(L5_22080->v, NM(65), SITE(25456))))))}; call(G.css2_2554, undefined, t40051, uint32_t(2)); }); set(t40053, NM(27), t40052, SITE(25457)); t40052; }); });
(void)({ const Value t40054 = c2_22022->v; ({ const Value t40055[] = {Value((num(add(xa_23572, Value(((num(dir_23566) * W9_23573) / 2.0)))) - 1.0)), Value((yy_23574 - 1.6)), Value(2.0), Value(1.6)}; invoke(t40054, NM(46), SITE(25458), t40055, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t40056 = 1.0; set(c2_22022->v, NM(30), Value(t40056), SITE(25459)); t40056; });
break;
}
}
case 9: {
{
double float2_23578 = ({ double t40059 = (1.0 - num(({ const Value t40057[] = {get(L5_22080->v, NM(65), SITE(25460)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t40057, uint32_t(3)); }))); (t40059 * (1.0 - num(({ const Value t40058[] = {get(here3_22050->v, NM(489), SITE(25461)), Value(0.05), Value(0.14)}; call(G.ease_267, undefined, t40058, uint32_t(3)); })))); });
if ((float2_23578 <= 0.0)) {
break;
}
(void)({ const double t40060 = float2_23578; set(c2_22022->v, NM(30), Value(t40060), SITE(25462)); t40060; });
double Y0_23579 = ({ double t40063 = ({ Value t40061 = y_23502->v; (num(t40061) - ((90.0 + (120.0 * num(f2416(Value(1.0), undefined, i_23499)))) * m3_23500)); }); (t40063 - (std::sin(num(({ double t40062 = (num(time_22037->v) * 0.07); add(Value(t40062), get(i_23499, NM(492), SITE(25463))); }))) * 6.0)); }); Value x12_23580 = ({ Value t40065 = X_23501->v; add(t40065, Value(((140.0 * std::sin(num(({ double t40064 = (num(time_22037->v) * 0.009); add(Value(t40064), get(i_23499, NM(492), SITE(25464))); })))) * m3_23500))); }); double R6_23581 = ((9.5 * m3_23500) * 1.4);
(void)({ const Value t40066 = c2_22022->v; invoke(t40066, NM(119), SITE(25465), nullptr, uint32_t(0)); });
(void)({ const Value t40067 = c2_22022->v; ({ const Value t40068[] = {x12_23580, Value(Y0_23579), Value(R6_23581), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t40067, NM(275), SITE(25466), t40068, uint32_t(5)); }); });
(void)({ const Value t40069 = c2_22022->v; ({ const Value t40070[] = {add(x12_23580, Value((R6_23581 * 0.5))), Value((Y0_23579 + (R6_23581 * 1.1))), add(x12_23580, Value((R6_23581 * 0.16))), Value((Y0_23579 + (R6_23581 * 1.45)))}; invoke(t40069, NM(327), SITE(25467), t40070, uint32_t(4)); }); });
(void)({ const Value t40071 = c2_22022->v; ({ const Value t40072[] = {Value((num(x12_23580) - (R6_23581 * 0.16))), Value((Y0_23579 + (R6_23581 * 1.45)))}; invoke(t40071, NM(276), SITE(25468), t40072, uint32_t(2)); }); });
(void)({ const Value t40073 = c2_22022->v; ({ const Value t40074[] = {Value((num(x12_23580) - (R6_23581 * 0.5))), Value((Y0_23579 + (R6_23581 * 1.1))), Value((num(x12_23580) - (R6_23581 * 0.93))), Value((Y0_23579 + (R6_23581 * 0.36)))}; invoke(t40073, NM(327), SITE(25469), t40074, uint32_t(4)); }); });
(void)f2421(c2_22022);
(void)({ const Value t40075 = c2_22022->v; invoke(t40075, NM(119), SITE(25470), nullptr, uint32_t(0)); });
(void)({ const Value t40076 = c2_22022->v; ({ const Value t40077[] = {x12_23580, Value(Y0_23579), Value((R6_23581 * 0.42)), Value(R6_23581), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40076, NM(324), SITE(25471), t40077, uint32_t(7)); }); });
(void)({ Value t40079 = c2_22022->v; ({ const Value t40078 = f2417(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_22123, i_23499, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t40079, NM(27), t40078, SITE(25472)); t40078; }); });
(void)({ const Value t40080 = c2_22022->v; invoke(t40080, NM(204), SITE(25473), nullptr, uint32_t(0)); });
(void)({ const Value t40081 = c2_22022->v; ({ const Value t40082[] = {x12_23580, Value((Y0_23579 - R6_23581))}; invoke(t40081, NM(326), SITE(25474), t40082, uint32_t(2)); }); });
(void)({ const Value t40083 = c2_22022->v; ({ const Value t40084[] = {x12_23580, Value((Y0_23579 + (R6_23581 * 1.4)))}; invoke(t40083, NM(276), SITE(25475), t40084, uint32_t(2)); }); });
(void)({ const Value t40085 = c2_22022->v; ({ const Value t40086[] = {Value((num(x12_23580) - 1.4)), Value((Y0_23579 + (R6_23581 * 1.75))), Value(2.8), Value(2.0)}; invoke(t40085, NM(120), SITE(25476), t40086, uint32_t(4)); }); });
(void)({ const Value t40087 = c2_22022->v; invoke(t40087, NM(291), SITE(25477), nullptr, uint32_t(0)); });
(void)({ const double t40088 = 1.0; set(c2_22022->v, NM(30), Value(t40088), SITE(25478)); t40088; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_23499, NM(478), SITE(25479)), TX(1992))) {
{
(void)({ const Value t40089 = c2_22022->v; invoke(t40089, NM(119), SITE(25480), nullptr, uint32_t(0)); });
(void)f2420(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_22022, X_23501, m3_23500, y_23502);
(void)f2420(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_22022, X_23501, m3_23500, y_23502);
(void)f2420(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_22022, X_23501, m3_23500, y_23502);
(void)f2421(c2_22022);
for (Walk t40090(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t40090.next();) { const Value t40091 = listOf(t40090.now()); Value a2_23585 = element(t40091, 0.0); Value T7_23586 = element(t40091, 1.0);
{
(void)({ const Value t40092 = col_23507; set(c2_22022->v, NM(27), t40092, SITE(25481)); t40092; });
(void)({ const Value t40093 = c2_22022->v; invoke(t40093, NM(119), SITE(25482), nullptr, uint32_t(0)); });
(void)({ const Value t40094 = c2_22022->v; ({ const Value t40095[] = {({ Value t40096 = X_23501->v; add(t40096, Value(((num(a2_23585) - 2.8) * m3_23500))); }), y_23502->v}; invoke(t40094, NM(326), SITE(25483), t40095, uint32_t(2)); }); });
(void)({ const Value t40097 = c2_22022->v; ({ const Value t40098[] = {({ Value t40099 = X_23501->v; add(t40099, Value(((num(a2_23585) - 1.7) * m3_23500))); }), Value(({ Value t40100 = y_23502->v; (num(t40100) - (num(T7_23586) * m3_23500)); }))}; invoke(t40097, NM(276), SITE(25484), t40098, uint32_t(2)); }); });
(void)({ const Value t40101 = c2_22022->v; ({ const Value t40102[] = {({ Value t40103 = X_23501->v; add(t40103, Value((num(add(a2_23585, Value(1.7))) * m3_23500))); }), Value(({ Value t40104 = y_23502->v; (num(t40104) - (num(T7_23586) * m3_23500)); }))}; invoke(t40101, NM(276), SITE(25485), t40102, uint32_t(2)); }); });
(void)({ const Value t40105 = c2_22022->v; ({ const Value t40106[] = {({ Value t40107 = X_23501->v; add(t40107, Value((num(add(a2_23585, Value(2.8))) * m3_23500))); }), y_23502->v}; invoke(t40105, NM(276), SITE(25486), t40106, uint32_t(2)); }); });
(void)f2421(c2_22022);
{ double e_23587 = 0.0;
for (; (e_23587 < 14.0); (e_23587 = (e_23587 + 1.0))) {
{
Value u_23588 = f417(time_22037->v, 0.05, e_23587, Value(14.0), undefined);
(void)({ Value t40116 = c2_22022->v; Value t40117 = ({ Value t40111 = ({ Value t40109 = X_23501->v; add(t40109, Value((num(a2_23585) * m3_23500))); }); add(t40111, Value(({ double t40110 = (num(u_23588) * 46.0); (t40110 * Jsign((num(get(here3_22050->v, NM(600), SITE(25487))) - 0.0))); }))); }); double t40118 = (({ double t40113 = ({ Value t40112 = y_23502->v; (num(t40112) - (num(T7_23586) * m3_23500)); }); (t40113 - (num(u_23588) * 13.0)); }) - 1.0); double t40119 = (1.6 + (num(u_23588) * 7.0)); Value t40120 = ({ const Value t40114[] = {get(L5_22080->v, NM(579), SITE(25488)), G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t40114, uint32_t(3)); }); double t40121 = ({ double t40115 = (0.55 * (1.0 - num(u_23588))); (t40115 * Jmin(1.0, ((num(u_23588) * 9.0) + 0.4))); }); f425(t40116, t40117, Value(t40118), t40119, t40120, Value(t40121), Value(e_23587)); });
}
} }
(void)f2422(a2_23585, T7_23586, undefined, L5_22080, m3_23500, haze2_23504, c2_22022, X_23501, y_23502);
}
}
{ double e_23589 = 0.0;
for (; (e_23589 < 12.0); (e_23589 = (e_23589 + 1.0)), (void)({ Value t40123 = c2_22022->v; ({ const Value t40122 = f2419(Value((0.8 * (truthy(Jmod(e_23589, 3.0)) ? 1.0 : 0.8))), undefined, L5_22080, r4_23503, win3_22102, haze2_23504, i_23499); set(t40123, NM(27), t40122, SITE(25489)); t40122; }); })) {
(void)({ const Value t40125 = c2_22022->v; ({ const Value t40126[] = {({ Value t40127 = X_23501->v; add(t40127, Value((((-55.0) + (e_23589 * 9.0)) * m3_23500))); }), Value(({ Value t40128 = y_23502->v; (num(t40128) - ((6.0 + (8.0 * num(f2416(Value(3.0), Value(e_23589), i_23499)))) * m3_23500)); })), Value(1.4), Value(1.2)}; invoke(t40125, NM(46), SITE(25490), t40126, uint32_t(4)); }); });
} }
break;
}
}
double n3_23582 = 22.0; Value q2_23583 = f2593(Value(0.17), Value(m3_23500), undefined, st6_22025, f3_22043); Value win4_23584 = Value(array());
(void)({ const Value t40129 = c2_22022->v; invoke(t40129, NM(119), SITE(25491), nullptr, uint32_t(0)); });
{ double j_23590 = 0.0;
for (; (j_23590 < n3_23582); (j_23590 = (j_23590 + 1.0))) {
{
double a2_23591 = ({ double t40131 = ((j_23590 - (n3_23582 / 2.0)) * 46.0); (t40131 + (num(f2416(Value(1.0), Value(j_23590), i_23499)) * 24.0)); }); double mid6_23592 = (1.0 - (std::fabs((j_23590 - (n3_23582 / 2.0))) / (n3_23582 / 2.0))); double hh_23593 = (({ double t40132 = (14.0 + (26.0 * num(f2416(Value(2.0), Value(j_23590), i_23499)))); (t40132 + (((90.0 * mid6_23592) * mid6_23592) * num(f2416(Value(3.0), Value(j_23590), i_23499)))); }) * num(q2_23583)); double W9_23594 = ((22.0 + (26.0 * num(f2416(Value(4.0), Value(j_23590), i_23499)))) * num(q2_23583));
(void)f2420(Value(a2_23591), Value(0.0), Value(W9_23594), Value(hh_23593), c2_22022, X_23501, m3_23500, y_23502);
{ double e_23595 = 0.0;
for (; (e_23595 < 9.0); (e_23595 = (e_23595 + 1.0))) {
if (less(({ double t40134 = (20.0 + e_23595); f2416(Value(t40134), Value(j_23590), i_23499); }), Value(0.55), 0)) {
(void)({ const Value t40135 = win4_23584; ({ const Value t40136[] = {listed({Value(((a2_23591 + ((W9_23594 * num(({ double t40137 = (30.0 + e_23595); f2416(Value(t40137), Value(j_23590), i_23499); }))) * 0.85)) + 2.0)), Value((hh_23593 * (0.12 + (0.8 * num(({ double t40138 = (40.0 + e_23595); f2416(Value(t40138), Value(j_23590), i_23499); }))))))})}; invoke(t40135, NM(2), SITE(25492), t40136, uint32_t(1)); }); });
}
} }
if ((hh_23593 > (85.0 * num(q2_23583)))) {
(void)f2422(Value((a2_23591 + (W9_23594 / 2.0))), Value((hh_23593 + 2.0)), Value(0.9), L5_22080, m3_23500, haze2_23504, c2_22022, X_23501, y_23502);
}
(void)({ const Value t40139 = col_23507; set(c2_22022->v, NM(27), t40139, SITE(25493)); t40139; });
}
} }
(void)f2421(c2_22022);
{ double e_23596 = 0.0;
for (; (e_23596 < 5.0); (e_23596 = (e_23596 + 1.0))) {
{
(void)({ Value t40145 = c2_22022->v; ({ const Value t40144 = ({ const Value t40141[] = {G.WARM11_2630, Value(((({ Value t40143 = ({ const Value t40142[] = {get(L5_22080->v, NM(630), SITE(25494)), Value(((e_23596 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_2590, undefined, t40142, uint32_t(5)); }); (num(t40143) * (less(hour_22098->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_23504))) * 0.8))}; call(G.css2_2554, undefined, t40141, uint32_t(2)); }); set(t40145, NM(27), t40144, SITE(25495)); t40144; }); });
{ double j_23597 = e_23596;
for (; ({ double t40147 = j_23597; less(Value(t40147), lengthOf(win4_23584, SITE(25496)), 0); }); (void)(j_23597 = (j_23597 + 5.0))) {
(void)({ const Value t40148 = c2_22022->v; ({ const Value t40149[] = {({ Value t40150 = X_23501->v; add(t40150, Value((num(element(element(win4_23584, j_23597), 0.0)) * m3_23500))); }), Value(({ Value t40151 = y_23502->v; (num(t40151) - (num(element(element(win4_23584, j_23597), 1.0)) * m3_23500)); })), Value(1.1), Value(1.1)}; invoke(t40148, NM(46), SITE(25497), t40149, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_23598 = ({ Value t40152 = y_23502->v; Jmin(num(t40152), f2572(Value(6.0), get(i_23499, NM(493), SITE(25498)), yh_22055, H0_22052, f3_22043, dz_22035)); }); double T7_23599 = 34.0; Value tw_23600 = X_23501->v; double ty_23601 = gy_23598;
(void)(y_23502->v = Value(gy_23598));
(void)({ const Value t40153 = soil_23508; set(c2_22022->v, NM(27), t40153, SITE(25499)); t40153; });
(void)({ const Value t40154 = c2_22022->v; invoke(t40154, NM(119), SITE(25500), nullptr, uint32_t(0)); });
(void)({ const Value t40155 = c2_22022->v; ({ const Value t40156[] = {Value((num(X_23501->v) - (95.0 * m3_23500))), add(y_23502->v, Value((7.0 * m3_23500)))}; invoke(t40155, NM(326), SITE(25501), t40156, uint32_t(2)); }); });
(void)({ const Value t40157 = c2_22022->v; ({ const Value t40158[] = {Value((num(X_23501->v) - (40.0 * m3_23500))), Value((num(y_23502->v) - (1.0 * m3_23500))), X_23501->v, y_23502->v}; invoke(t40157, NM(327), SITE(25502), t40158, uint32_t(4)); }); });
(void)({ const Value t40159 = c2_22022->v; ({ const Value t40160[] = {add(X_23501->v, Value((60.0 * m3_23500))), y_23502->v, add(X_23501->v, Value((120.0 * m3_23500))), add(y_23502->v, Value((7.0 * m3_23500)))}; invoke(t40159, NM(327), SITE(25503), t40160, uint32_t(4)); }); });
(void)f2421(c2_22022);
(void)({ const Value t40161 = col_23507; set(c2_22022->v, NM(27), t40161, SITE(25504)); t40161; });
(void)({ const Value t40162 = c2_22022->v; invoke(t40162, NM(119), SITE(25505), nullptr, uint32_t(0)); });
(void)({ const Value t40163 = c2_22022->v; ({ const Value t40164[] = {Value((num(X_23501->v) - (3.6 * m3_23500))), y_23502->v}; invoke(t40163, NM(326), SITE(25506), t40164, uint32_t(2)); }); });
(void)({ const Value t40165 = c2_22022->v; ({ const Value t40166[] = {Value((num(X_23501->v) - (2.2 * m3_23500))), Value((num(y_23502->v) - (T7_23599 * m3_23500)))}; invoke(t40165, NM(276), SITE(25507), t40166, uint32_t(2)); }); });
(void)({ const Value t40167 = c2_22022->v; ({ const Value t40168[] = {add(X_23501->v, Value((2.2 * m3_23500))), Value((num(y_23502->v) - (T7_23599 * m3_23500)))}; invoke(t40167, NM(276), SITE(25508), t40168, uint32_t(2)); }); });
(void)({ const Value t40169 = c2_22022->v; ({ const Value t40170[] = {add(X_23501->v, Value((3.6 * m3_23500))), y_23502->v}; invoke(t40169, NM(276), SITE(25509), t40170, uint32_t(2)); }); });
(void)f2421(c2_22022);
(void)({ Value t40172 = c2_22022->v; ({ const Value t40171 = f2417(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_22123, i_23499, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t40172, NM(27), t40171, SITE(25510)); t40171; }); });
(void)({ const Value t40173 = c2_22022->v; invoke(t40173, NM(119), SITE(25511), nullptr, uint32_t(0)); });
for (Walk t40174(listed({Value(0.24), Value(0.62)})); t40174.next();) { Value u_23602 = t40174.now();
{
double a2_23603 = (3.6 - (1.4 * num(u_23602))); double b_23604 = (3.6 - (1.4 * num(add(u_23602, Value(0.19)))));
(void)({ const Value t40175 = c2_22022->v; ({ const Value t40176[] = {Value((num(X_23501->v) - (a2_23603 * m3_23500))), Value(({ Value t40177 = y_23502->v; (num(t40177) - ((T7_23599 * num(u_23602)) * m3_23500)); }))}; invoke(t40175, NM(326), SITE(25512), t40176, uint32_t(2)); }); });
(void)({ const Value t40178 = c2_22022->v; ({ const Value t40179[] = {Value((num(X_23501->v) - (b_23604 * m3_23500))), Value(({ Value t40180 = y_23502->v; (num(t40180) - ((T7_23599 * num(add(u_23602, Value(0.19)))) * m3_23500)); }))}; invoke(t40178, NM(276), SITE(25513), t40179, uint32_t(2)); }); });
(void)({ const Value t40181 = c2_22022->v; ({ const Value t40182[] = {add(X_23501->v, Value((b_23604 * m3_23500))), Value(({ Value t40183 = y_23502->v; (num(t40183) - ((T7_23599 * num(add(u_23602, Value(0.19)))) * m3_23500)); }))}; invoke(t40181, NM(276), SITE(25514), t40182, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_22022->v; ({ const Value t40185[] = {add(X_23501->v, Value((a2_23603 * m3_23500))), Value(({ Value t40186 = y_23502->v; (num(t40186) - ((T7_23599 * num(u_23602)) * m3_23500)); }))}; invoke(t40184, NM(276), SITE(25515), t40185, uint32_t(2)); }); });
}
}
(void)({ const Value t40187 = c2_22022->v; invoke(t40187, NM(204), SITE(25516), nullptr, uint32_t(0)); });
(void)({ const Value t40188 = c2_22022->v; invoke(t40188, NM(119), SITE(25517), nullptr, uint32_t(0)); });
(void)f2420(Value((-1.8)), Value(T7_23599), Value(3.6), Value(3.6), c2_22022, X_23501, m3_23500, y_23502);
(void)f2420(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_22022, X_23501, m3_23500, y_23502);
(void)f2421(c2_22022);
if (less(get(L5_22080->v, NM(65), SITE(25518)), Value(0.02), 1)) {
{
Value a2_23605 = ({ double t40189 = ((num(time_22037->v) * G.TAU35_2617) / 10.0); add(Value(t40189), get(i_23499, NM(492), SITE(25519))); }); double A4_23606 = ({ Value t40191 = ({ const Value t40190[] = {get(L5_22080->v, NM(630), SITE(25520)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_2590, undefined, t40190, uint32_t(5)); }); (num(t40191) * (1.0 - (0.3 * num(get(here3_22050->v, NM(533), SITE(25521)))))); });
for (Walk t40192(listed({Value(0.0), Value(M_PI)})); t40192.next();) { Value q2_23608 = t40192.now();
{
double reach9_23609 = std::cos(num(add(a2_23605, q2_23608))); double len4_23610 = (((190.0 * std::fabs(reach9_23609)) * num(k_22042->v)) / 6.0); double to2_23611 = std::sin(num(add(a2_23605, q2_23608)));
Value gg_23612 = ({ const Value t40193 = c2_22022->v; ({ const Value t40194[] = {tw_23600, Value(0.0), add(tw_23600, Value((Jsign(reach9_23609) * Jmax(8.0, len4_23610)))), Value(0.0)}; invoke(t40193, NM(301), SITE(25522), t40194, uint32_t(4)); }); });
(void)({ const Value t40195 = gg_23612; ({ const Value t40196[] = {Value(0.0), ({ const Value t40197[] = {G.LAMP4_2633, Value(((A4_23606 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_22050->v, NM(531), SITE(25523))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to2_23611)))))}; call(G.css2_2554, undefined, t40197, uint32_t(2)); })}; invoke(t40195, NM(45), SITE(25524), t40196, uint32_t(2)); }); });
(void)({ const Value t40198 = gg_23612; ({ const Value t40199[] = {Value(1.0), ({ const Value t40200[] = {G.LAMP4_2633, Value(0.0)}; call(G.css2_2554, undefined, t40200, uint32_t(2)); })}; invoke(t40198, NM(45), SITE(25525), t40199, uint32_t(2)); }); });
(void)({ const Value t40201 = gg_23612; set(c2_22022->v, NM(27), t40201, SITE(25526)); t40201; });
(void)({ const Value t40202 = c2_22022->v; invoke(t40202, NM(119), SITE(25527), nullptr, uint32_t(0)); });
(void)({ const Value t40203 = c2_22022->v; ({ const Value t40204[] = {tw_23600, Value((ty_23601 - ((T7_23599 + 1.8) * m3_23500)))}; invoke(t40203, NM(326), SITE(25528), t40204, uint32_t(2)); }); });
(void)({ const Value t40205 = c2_22022->v; ({ const Value t40206[] = {add(tw_23600, Value((Jsign(reach9_23609) * len4_23610))), Value((((ty_23601 - ((T7_23599 + 1.8) * m3_23500)) - 5.0) - (to2_23611 * 3.0)))}; invoke(t40205, NM(276), SITE(25529), t40206, uint32_t(2)); }); });
(void)({ const Value t40207 = c2_22022->v; ({ const Value t40208[] = {add(tw_23600, Value((Jsign(reach9_23609) * len4_23610))), Value((((ty_23601 - ((T7_23599 + 1.8) * m3_23500)) + 5.0) - (to2_23611 * 3.0)))}; invoke(t40207, NM(276), SITE(25530), t40208, uint32_t(2)); }); });
(void)({ const Value t40209 = c2_22022->v; invoke(t40209, NM(204), SITE(25531), nullptr, uint32_t(0)); });
}
}
double flash4_23607 = (Jpow(Jmax(0.0, std::sin(num(a2_23605))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_23605)))), 24.0));
(void)({ Value t40212 = c2_22022->v; ({ const Value t40211 = ({ const Value t40210[] = {G.LAMP4_2633, Value((A4_23606 * (0.45 + (0.55 * flash4_23607))))}; call(G.css2_2554, undefined, t40210, uint32_t(2)); }); set(t40212, NM(27), t40211, SITE(25532)); t40211; }); });
(void)({ const Value t40213 = c2_22022->v; invoke(t40213, NM(119), SITE(25533), nullptr, uint32_t(0)); });
(void)({ const Value t40214 = c2_22022->v; ({ const Value t40215[] = {tw_23600, Value((ty_23601 - ((T7_23599 + 1.8) * m3_23500))), Value((1.4 + (2.4 * flash4_23607))), Value(0.0), Value(G.TAU35_2617)}; invoke(t40214, NM(275), SITE(25534), t40215, uint32_t(5)); }); });
(void)({ const Value t40216 = c2_22022->v; invoke(t40216, NM(204), SITE(25535), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_23613 = ((less(f2416(Value(1.0), undefined, i_23499), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_23614 = ({ Value t40218 = ({ Value t40217 = get(i_23499, NM(103), SITE(25536)); add(t40217, Value(((Jmod(num(time_22037->v), 3600.0) * u_23613) * 0.5))); }); f2571(t40218, get(i_23499, NM(493), SITE(25537)), carX_22053, s2_22045, f3_22043, dz_22035); }); double W9_23615 = Jmax((210.0 * m3_23500), 13.0); double y02_23616 = f2572(Value(0.0), get(i_23499, NM(493), SITE(25538)), yh_22055, H0_22052, f3_22043, dz_22035); double d_23617 = Jsign(u_23613); double q2_23618 = (W9_23615 / 210.0);
if (less(Value(y02_23616), bot_22056->v, 1)) {
break;
}
(void)(X_23501->v = x12_23614);
(void)({ const Value t40219 = c2_22022->v; invoke(t40219, NM(119), SITE(25539), nullptr, uint32_t(0)); });
(void)({ const Value t40220 = c2_22022->v; ({ const Value t40221[] = {Value((num(X_23501->v) - ((d_23617 * W9_23615) / 2.0))), Value(y02_23616)}; invoke(t40220, NM(326), SITE(25540), t40221, uint32_t(2)); }); });
(void)({ const Value t40222 = c2_22022->v; ({ const Value t40223[] = {Value((num(X_23501->v) - ((d_23617 * W9_23615) * 0.53))), Value((y02_23616 - (14.0 * q2_23618)))}; invoke(t40222, NM(276), SITE(25541), t40223, uint32_t(2)); }); });
(void)({ const Value t40224 = c2_22022->v; ({ const Value t40225[] = {add(X_23501->v, Value(((d_23617 * W9_23615) * 0.56))), Value((y02_23616 - (16.0 * q2_23618)))}; invoke(t40224, NM(276), SITE(25542), t40225, uint32_t(2)); }); });
(void)({ const Value t40226 = c2_22022->v; ({ const Value t40227[] = {add(X_23501->v, Value(((d_23617 * W9_23615) / 2.0))), Value(y02_23616)}; invoke(t40226, NM(276), SITE(25543), t40227, uint32_t(2)); }); });
(void)({ const Value t40228 = c2_22022->v; invoke(t40228, NM(277), SITE(25544), nullptr, uint32_t(0)); });
(void)f2421(c2_22022);
(void)({ Value t40230 = c2_22022->v; ({ const Value t40229 = f2417(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_22123, i_23499, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t40230, NM(27), t40229, SITE(25545)); t40229; }); });
(void)({ const Value t40231 = c2_22022->v; invoke(t40231, NM(119), SITE(25546), nullptr, uint32_t(0)); });
(void)({ const Value t40232 = c2_22022->v; ({ const Value t40233[] = {Value(({ double t40234 = (num(X_23501->v) - ((d_23617 * W9_23615) * 0.47)); Jmin(t40234, (num(X_23501->v) - ((d_23617 * W9_23615) * 0.36))); })), Value((y02_23616 - (38.0 * q2_23618))), Value((W9_23615 * 0.11)), Value((24.0 * q2_23618))}; invoke(t40232, NM(120), SITE(25547), t40233, uint32_t(4)); }); });
if (less(f2416(Value(2.0), undefined, i_23499), Value(0.6), 0)) {
{ double e_23619 = 0.0;
for (; (e_23619 < 6.0); (e_23619 = (e_23619 + 1.0))) {
(void)({ const Value t40236 = c2_22022->v; ({ const Value t40237[] = {Value((num(({ Value t40238 = X_23501->v; add(t40238, Value(((d_23617 * W9_23615) * ((-0.3) + (e_23619 * 0.125))))); })) - (W9_23615 * 0.05))), Value((y02_23616 - ((22.0 + (9.0 * num(f2416(Value(3.0), Value(e_23619), i_23499)))) * q2_23618))), Value((W9_23615 * 0.1)), Value(((8.0 + (9.0 * num(f2416(Value(3.0), Value(e_23619), i_23499)))) * q2_23618))}; invoke(t40236, NM(120), SITE(25548), t40237, uint32_t(4)); }); });
} }
}
(void)f2421(c2_22022);
(void)({ Value t40240 = c2_22022->v; ({ const Value t40239 = f2419(Value(0.9), undefined, L5_22080, r4_23503, win3_22102, haze2_23504, i_23499); set(t40240, NM(27), t40239, SITE(25549)); t40239; }); });
(void)({ const Value t40241 = c2_22022->v; ({ const Value t40242[] = {Value((num(X_23501->v) - ((d_23617 * W9_23615) * 0.43))), Value((y02_23616 - (33.0 * q2_23618))), Value(1.4), Value(1.2)}; invoke(t40241, NM(46), SITE(25550), t40242, uint32_t(4)); }); });
(void)({ Value t40245 = c2_22022->v; ({ const Value t40244 = ({ const Value t40243[] = {G.WHITE10_2631, Value((num(get(L5_22080->v, NM(607), SITE(25551))) * 0.8))}; call(G.css2_2554, undefined, t40243, uint32_t(2)); }); set(t40245, NM(27), t40244, SITE(25552)); t40244; }); });
(void)({ const Value t40246 = c2_22022->v; ({ const Value t40247[] = {add(X_23501->v, Value(((d_23617 * W9_23615) * 0.46))), Value((y02_23616 - (30.0 * q2_23618))), Value(1.2), Value(1.2)}; invoke(t40246, NM(46), SITE(25553), t40247, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_23502->v = Value(f2572(Value(3.0), get(i_23499, NM(493), SITE(25554)), yh_22055, H0_22052, f3_22043, dz_22035)));
(void)({ const double t40248 = Jmax(1.0, (1.5 * m3_23500)); set(c2_22022->v, NM(290), Value(t40248), SITE(25555)); t40248; });
(void)({ Value t40250 = c2_22022->v; ({ const Value t40249 = f2417(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_22123, i_23499, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t40250, NM(289), t40249, SITE(25556)); t40249; }); });
(void)({ const Value t40251 = c2_22022->v; invoke(t40251, NM(119), SITE(25557), nullptr, uint32_t(0)); });
(void)f2420(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_22022, X_23501, m3_23500, y_23502);
(void)f2421(c2_22022);
for (Walk t40252(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t40252.next();) { Value a2_23620 = t40252.now();
{
double up6_23621 = (less(f2416(Value(1.0), add(a2_23620, Value(200.0)), i_23499), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t40253 = c2_22022->v; invoke(t40253, NM(119), SITE(25558), nullptr, uint32_t(0)); });
(void)({ const Value t40254 = c2_22022->v; ({ const Value t40255[] = {({ Value t40256 = X_23501->v; add(t40256, Value(((num(a2_23620) - 9.0) * m3_23500))); }), y_23502->v}; invoke(t40254, NM(326), SITE(25559), t40255, uint32_t(2)); }); });
(void)({ const Value t40257 = c2_22022->v; ({ const Value t40258[] = {({ Value t40259 = X_23501->v; add(t40259, Value(((num(a2_23620) - 7.0) * m3_23500))); }), Value((num(y_23502->v) - (42.0 * m3_23500)))}; invoke(t40257, NM(276), SITE(25560), t40258, uint32_t(2)); }); });
(void)({ const Value t40260 = c2_22022->v; ({ const Value t40261[] = {({ Value t40262 = X_23501->v; add(t40262, Value((num(add(a2_23620, Value(9.0))) * m3_23500))); }), Value((num(y_23502->v) - (42.0 * m3_23500)))}; invoke(t40260, NM(276), SITE(25561), t40261, uint32_t(2)); }); });
(void)({ const Value t40263 = c2_22022->v; ({ const Value t40264[] = {({ Value t40265 = X_23501->v; add(t40265, Value((num(add(a2_23620, Value(11.0))) * m3_23500))); }), y_23502->v}; invoke(t40263, NM(276), SITE(25562), t40264, uint32_t(2)); }); });
(void)({ const Value t40266 = c2_22022->v; ({ const Value t40267[] = {({ Value t40268 = X_23501->v; add(t40268, Value(((num(a2_23620) - 30.0) * m3_23500))); }), Value((num(y_23502->v) - (42.0 * m3_23500)))}; invoke(t40266, NM(326), SITE(25563), t40267, uint32_t(2)); }); });
(void)({ const Value t40269 = c2_22022->v; ({ const Value t40270[] = {({ Value t40271 = X_23501->v; add(t40271, Value((num(add(a2_23620, Value(9.0))) * m3_23500))); }), Value((num(y_23502->v) - (42.0 * m3_23500)))}; invoke(t40269, NM(276), SITE(25564), t40270, uint32_t(2)); }); });
(void)({ const Value t40272 = c2_22022->v; ({ const Value t40273[] = {({ Value t40274 = X_23501->v; add(t40274, Value((num(add(a2_23620, Value((truthy(up6_23621) ? 26.0 : 58.0)))) * m3_23500))); }), Value((num(y_23502->v) - ((truthy(up6_23621) ? 88.0 : 42.0) * m3_23500)))}; invoke(t40272, NM(276), SITE(25565), t40273, uint32_t(2)); }); });
(void)({ const Value t40275 = c2_22022->v; ({ const Value t40276[] = {({ Value t40277 = X_23501->v; add(t40277, Value((num(add(a2_23620, Value(1.0))) * m3_23500))); }), Value((num(y_23502->v) - (42.0 * m3_23500)))}; invoke(t40275, NM(326), SITE(25566), t40276, uint32_t(2)); }); });
(void)({ const Value t40278 = c2_22022->v; ({ const Value t40279[] = {({ Value t40280 = X_23501->v; add(t40280, Value((num(add(a2_23620, Value(3.0))) * m3_23500))); }), Value((num(y_23502->v) - (62.0 * m3_23500)))}; invoke(t40278, NM(276), SITE(25567), t40279, uint32_t(2)); }); });
(void)({ const Value t40281 = c2_22022->v; ({ const Value t40282[] = {({ Value t40283 = X_23501->v; add(t40283, Value((num(add(a2_23620, Value((truthy(up6_23621) ? 20.0 : 40.0)))) * m3_23500))); }), Value((num(y_23502->v) - ((truthy(up6_23621) ? 72.0 : 42.0) * m3_23500)))}; invoke(t40281, NM(276), SITE(25568), t40282, uint32_t(2)); }); });
(void)({ const Value t40284 = c2_22022->v; invoke(t40284, NM(291), SITE(25569), nullptr, uint32_t(0)); });
(void)f2422(add(a2_23620, Value(3.0)), Value(63.0), Value(0.8), L5_22080, m3_23500, haze2_23504, c2_22022, X_23501, y_23502);
}
}
(void)({ Value t40286 = c2_22022->v; ({ const Value t40285 = f2419(Value(0.85), undefined, L5_22080, r4_23503, win3_22102, haze2_23504, i_23499); set(t40286, NM(27), t40285, SITE(25570)); t40285; }); });
{ double e_23622 = 0.0;
for (; (e_23622 < 16.0); (e_23622 = (e_23622 + 1.0))) {
(void)({ const Value t40288 = c2_22022->v; ({ const Value t40289[] = {({ Value t40290 = X_23501->v; add(t40290, Value((((-150.0) + (e_23622 * 20.0)) * m3_23500))); }), Value(({ Value t40291 = y_23502->v; (num(t40291) - ((4.0 + (9.0 * num(f2416(Value(5.0), Value(e_23622), i_23499)))) * m3_23500)); })), Value(1.3), Value(1.2)}; invoke(t40288, NM(46), SITE(25571), t40289, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_23623 = listed({Value((num(X_23501->v) - (130.0 * m3_23500))), Value((num(y_23502->v) - (20.0 * m3_23500)))}); double gy_23624 = ({ Value t40294 = ({ const Value t40292 = land2_22040->v; ({ const Value t40293[] = {add(get(i_23499, NM(103), SITE(25572)), Value(190.0)), get(i_23499, NM(493), SITE(25573))}; invoke(t40292, NM(81), SITE(25574), t40293, uint32_t(2)); }); }); f2572(t40294, get(i_23499, NM(493), SITE(25575)), yh_22055, H0_22052, f3_22043, dz_22035); }); Value M1_23625 = listed({add(X_23501->v, Value((190.0 * m3_23500))), Value(Jmin((gy_23624 - (46.0 * m3_23500)), (num(y_23502->v) - (60.0 * m3_23500))))}); Value M22_23626 = listed({add(X_23501->v, Value((520.0 * m3_23500))), Value((num(element(M1_23625, 1.0)) - (250.0 * m3_23500)))}); Value ga0_23628 = get(c2_22022->v, NM(30), SITE(25576));
(void)({ const Value t40295 = c2_22022->v; invoke(t40295, NM(119), SITE(25577), nullptr, uint32_t(0)); });
for (Walk t40296(listed({Value((-3.4)), Value(3.4)})); t40296.next();) { Value e_23635 = t40296.now();
{
(void)({ const Value t40297 = c2_22022->v; ({ const Value t40298[] = {({ Value t40299 = element(M1_23625, 0.0); add(t40299, Value((num(e_23635) * m3_23500))); }), Value((gy_23624 + (2.0 * m3_23500)))}; invoke(t40297, NM(326), SITE(25578), t40298, uint32_t(2)); }); });
(void)({ const Value t40300 = c2_22022->v; ({ const Value t40301[] = {add(element(M1_23625, 0.0), Value(((Jsign(num(e_23635)) * 0.9) * m3_23500))), Value((num(element(M1_23625, 1.0)) - (2.0 * m3_23500)))}; invoke(t40300, NM(276), SITE(25579), t40301, uint32_t(2)); }); });
}
}
{ double e_23636 = 0.0;
for (; (e_23636 < 5.0); (e_23636 = (e_23636 + 1.0))) {
{
double k0_23639 = (e_23636 / 5.0); double k1_23640 = ((e_23636 + 1.0) / 5.0);
(void)({ const Value t40303 = c2_22022->v; ({ const Value t40304[] = {Value(({ Value t40305 = element(M1_23625, 0.0); (num(t40305) - f2426(k0_23639, m3_23500)); })), Value(f2427(k0_23639, gy_23624, M1_23625))}; invoke(t40303, NM(326), SITE(25580), t40304, uint32_t(2)); }); });
(void)({ const Value t40306 = c2_22022->v; ({ const Value t40307[] = {({ Value t40308 = element(M1_23625, 0.0); add(t40308, Value(f2426(k1_23640, m3_23500))); }), Value(f2427(k1_23640, gy_23624, M1_23625))}; invoke(t40306, NM(276), SITE(25581), t40307, uint32_t(2)); }); });
(void)({ const Value t40309 = c2_22022->v; ({ const Value t40310[] = {({ Value t40311 = element(M1_23625, 0.0); add(t40311, Value(f2426(k0_23639, m3_23500))); }), Value(f2427(k0_23639, gy_23624, M1_23625))}; invoke(t40309, NM(326), SITE(25582), t40310, uint32_t(2)); }); });
(void)({ const Value t40312 = c2_22022->v; ({ const Value t40313[] = {Value(({ Value t40314 = element(M1_23625, 0.0); (num(t40314) - f2426(k1_23640, m3_23500)); })), Value(f2427(k1_23640, gy_23624, M1_23625))}; invoke(t40312, NM(276), SITE(25583), t40313, uint32_t(2)); }); });
}
} }
(void)({ const Value t40315 = c2_22022->v; ({ const Value t40316[] = {Value((num(element(M1_23625, 0.0)) - (4.0 * m3_23500))), element(M1_23625, 1.0)}; invoke(t40315, NM(326), SITE(25584), t40316, uint32_t(2)); }); });
(void)({ const Value t40317 = c2_22022->v; ({ const Value t40318[] = {add(element(M1_23625, 0.0), Value((4.0 * m3_23500))), element(M1_23625, 1.0)}; invoke(t40317, NM(276), SITE(25585), t40318, uint32_t(2)); }); });
(void)({ const Value t40319 = c2_22022->v; invoke(t40319, NM(291), SITE(25586), nullptr, uint32_t(0)); });
(void)({ const Value t40320 = c2_22022->v; invoke(t40320, NM(119), SITE(25587), nullptr, uint32_t(0)); });
{ double e_23643 = 0.0;
for (; (e_23643 <= 10.0); (e_23643 = (e_23643 + 1.0))) {
(void)({ const Value t40322 = c2_22022->v; ({ Arr* t40323 = array(1); spread(t40323, f2425(M0_23623, M1_23625, 12.0, (e_23643 / 10.0), m3_23500)); const Value t40323r = invoke(t40322, NM(276), SITE(25588), t40323->a, uint32_t(t40323->n)); keep(t40323); t40323r; }); });
} }
(void)({ const Value t40324 = c2_22022->v; invoke(t40324, NM(291), SITE(25589), nullptr, uint32_t(0)); });
{ double e_23644 = 0.0;
for (; (e_23644 < 12.0); (e_23644 = (e_23644 + 1.0))) {
{
(void)({ Value t40327 = c2_22022->v; ({ const double t40326 = (num(ga0_23628) * (1.0 - ((e_23644 + 0.5) / 12.0))); set(t40327, NM(30), Value(t40326), SITE(25590)); t40326; }); });
(void)({ const Value t40328 = c2_22022->v; invoke(t40328, NM(119), SITE(25591), nullptr, uint32_t(0)); });
(void)({ const Value t40329 = c2_22022->v; ({ Arr* t40330 = array(1); spread(t40330, f2425(M1_23625, M22_23626, 20.0, (e_23644 / 12.0), m3_23500)); const Value t40330r = invoke(t40329, NM(326), SITE(25592), t40330->a, uint32_t(t40330->n)); keep(t40330); t40330r; }); });
(void)({ const Value t40331 = c2_22022->v; ({ Arr* t40332 = array(1); spread(t40332, f2425(M1_23625, M22_23626, 20.0, ((e_23644 + 1.0) / 12.0), m3_23500)); const Value t40332r = invoke(t40331, NM(276), SITE(25593), t40332->a, uint32_t(t40332->n)); keep(t40332); t40332r; }); });
(void)({ const Value t40333 = c2_22022->v; invoke(t40333, NM(291), SITE(25594), nullptr, uint32_t(0)); });
}
} }
for (Walk t40334(listed({Value(0.0), Value(0.5)})); t40334.next();) { Value p_23645 = t40334.now();
{
double u_23646 = std::fabs(((Jmod(num(add(Value((num(time_22037->v) / 240.0)), p_23645)), 1.0) * 2.0) - 1.0)); const Value t40335 = listOf(((u_23646 < 0.5) ? f2425(M0_23623, M1_23625, 12.0, (u_23646 * 2.0), m3_23500) : f2425(M1_23625, M22_23626, 20.0, ((u_23646 * 2.0) - 1.0), m3_23500))); Value gx_23647 = element(t40335, 0.0); Value g1_23648 = element(t40335, 1.0);
(void)({ Value t40338 = c2_22022->v; ({ const double t40337 = (num(ga0_23628) * (1.0 - num(({ const Value t40336[] = {Value(u_23646), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t40336, uint32_t(3)); })))); set(t40338, NM(30), Value(t40337), SITE(25595)); t40337; }); });
if (less(get(c2_22022->v, NM(30), SITE(25596)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t40339 = col_23507; set(c2_22022->v, NM(27), t40339, SITE(25597)); t40339; });
(void)({ const Value t40340 = c2_22022->v; invoke(t40340, NM(119), SITE(25598), nullptr, uint32_t(0)); });
(void)({ const Value t40341 = c2_22022->v; ({ const Value t40342[] = {gx_23647, g1_23648}; invoke(t40341, NM(326), SITE(25599), t40342, uint32_t(2)); }); });
(void)({ const Value t40343 = c2_22022->v; ({ const Value t40344[] = {gx_23647, add(g1_23648, Value(4.0))}; invoke(t40343, NM(276), SITE(25600), t40344, uint32_t(2)); }); });
(void)({ const Value t40345 = c2_22022->v; ({ const Value t40346[] = {Value((num(gx_23647) - 3.0)), add(g1_23648, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t40345, NM(120), SITE(25601), t40346, uint32_t(4)); }); });
(void)f2421(c2_22022);
(void)({ Value t40348 = c2_22022->v; ({ const Value t40347 = f2419(Value(0.9), undefined, L5_22080, r4_23503, win3_22102, haze2_23504, i_23499); set(t40348, NM(27), t40347, SITE(25602)); t40347; }); });
(void)({ const Value t40349 = c2_22022->v; ({ const Value t40350[] = {Value((num(gx_23647) - 2.0)), add(g1_23648, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t40349, NM(46), SITE(25603), t40350, uint32_t(4)); }); });
}
}
(void)({ const Value t40351 = ga0_23628; set(c2_22022->v, NM(30), t40351, SITE(25604)); t40351; });
{
double yb_23649 = (({ double t40355 = ({ Value t40354 = ({ const Value t40352 = land2_22040->v; ({ const Value t40353[] = {Value((num(get(i_23499, NM(103), SITE(25605))) - 131.0)), get(i_23499, NM(493), SITE(25606))}; invoke(t40352, NM(81), SITE(25607), t40353, uint32_t(2)); }); }); f2572(t40354, get(i_23499, NM(493), SITE(25608)), yh_22055, H0_22052, f3_22043, dz_22035); }); (t40355 - num(y_23502->v)); }) + 2.0);
(void)({ const Value t40356 = c2_22022->v; invoke(t40356, NM(119), SITE(25609), nullptr, uint32_t(0)); });
(void)({ Value t40358 = c2_22022->v; ({ const Value t40357 = f2417(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_22123, i_23499, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t40358, NM(27), t40357, SITE(25610)); t40357; }); });
(void)f2420(Value((-142.0)), Value(((-yb_23649) / m3_23500)), Value(24.0), Value((17.0 + (yb_23649 / m3_23500))), c2_22022, X_23501, m3_23500, y_23502);
(void)f2421(c2_22022);
(void)({ const Value t40359 = c2_22022->v; invoke(t40359, NM(119), SITE(25611), nullptr, uint32_t(0)); });
(void)({ const Value t40360 = c2_22022->v; ({ const Value t40361[] = {Value((num(X_23501->v) - (145.0 * m3_23500))), Value((num(y_23502->v) - (17.0 * m3_23500)))}; invoke(t40360, NM(326), SITE(25612), t40361, uint32_t(2)); }); });
(void)({ const Value t40362 = c2_22022->v; ({ const Value t40363[] = {Value((num(X_23501->v) - (139.0 * m3_23500))), Value((num(y_23502->v) - (24.0 * m3_23500)))}; invoke(t40362, NM(276), SITE(25613), t40363, uint32_t(2)); }); });
(void)({ const Value t40364 = c2_22022->v; ({ const Value t40365[] = {Value((num(X_23501->v) - (115.0 * m3_23500))), Value((num(y_23502->v) - (21.0 * m3_23500)))}; invoke(t40364, NM(276), SITE(25614), t40365, uint32_t(2)); }); });
(void)({ const Value t40366 = c2_22022->v; ({ const Value t40367[] = {Value((num(X_23501->v) - (115.0 * m3_23500))), Value((num(y_23502->v) - (17.0 * m3_23500)))}; invoke(t40366, NM(276), SITE(25615), t40367, uint32_t(2)); }); });
(void)({ Value t40369 = c2_22022->v; ({ const Value t40368 = f2417(get(G.MAT_2636, NM(1550), SITE(25616)), undefined, tone3_22123, i_23499, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t40369, NM(27), t40368, SITE(25617)); t40368; }); });
(void)f2421(c2_22022);
(void)({ Value t40371 = c2_22022->v; ({ const Value t40370 = f2419(Value(0.8), undefined, L5_22080, r4_23503, win3_22102, haze2_23504, i_23499); set(t40371, NM(27), t40370, SITE(25618)); t40370; }); });
{ double e_23650 = 0.0;
for (; (e_23650 < 4.0); (e_23650 = (e_23650 + 1.0))) {
(void)({ const Value t40373 = c2_22022->v; ({ const Value t40374[] = {Value(({ Value t40375 = X_23501->v; (num(t40375) - ((138.0 - (e_23650 * 5.0)) * m3_23500)); })), Value((num(y_23502->v) - (8.0 * m3_23500))), Value((2.6 * m3_23500)), Value((2.4 * m3_23500))}; invoke(t40373, NM(46), SITE(25619), t40374, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_23651 = (260.0 + (420.0 * num(f2416(Value(1.0), undefined, i_23499)))); double T7_23652 = ({ double t40376 = (150.0 + (130.0 * num(f2416(Value(2.0), undefined, i_23499)))); (t40376 * (less(f2416(Value(3.0), undefined, i_23499), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_23653 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t40377 = c2_22022->v; invoke(t40377, NM(119), SITE(25620), nullptr, uint32_t(0)); });
(void)({ const Value t40378 = l_23653; ({ const Value t40379[] = {Value(function(w2428, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(X_23501), 0), Value(W9_23651), Value(m3_23500), Value(reinterpret_cast<uint64_t>(y_23502), 0), Value(T7_23652)}, 2))}; invoke(t40378, NM(21), SITE(25621), t40379, uint32_t(1)); }); });
(void)f2421(c2_22022);
(void)({ const Value t40380 = c2_22022->v; invoke(t40380, NM(35), SITE(25622), nullptr, uint32_t(0)); });
(void)({ const double t40381 = 0.4; set(c2_22022->v, NM(30), Value(t40381), SITE(25623)); t40381; });
(void)({ const Value t40382 = c2_22022->v; invoke(t40382, NM(119), SITE(25624), nullptr, uint32_t(0)); });
(void)({ const Value t40383 = c2_22022->v; ({ const Value t40384[] = {Value((num(X_23501->v) - (((0.8 * W9_23651) * 0.5) * m3_23500))), Value((num(y_23502->v) - ((0.8 * T7_23652) * m3_23500)))}; invoke(t40383, NM(326), SITE(25625), t40384, uint32_t(2)); }); });
(void)({ const Value t40385 = c2_22022->v; ({ const Value t40386[] = {add(X_23501->v, Value((((0.66 * W9_23651) * 0.5) * m3_23500))), Value((num(y_23502->v) - ((0.79 * T7_23652) * m3_23500)))}; invoke(t40385, NM(276), SITE(25626), t40386, uint32_t(2)); }); });
{ double e_23657 = 0.0;
for (; (e_23657 < 7.0); (e_23657 = (e_23657 + 1.0))) {
{
double a2_23658 = ((-0.7) + (1.3 * num(f2416(Value(5.0), Value(e_23657), i_23499))));
(void)({ const Value t40388 = c2_22022->v; ({ const Value t40389[] = {add(X_23501->v, Value((((a2_23658 * W9_23651) * 0.5) * m3_23500))), Value((num(y_23502->v) - ((0.78 * T7_23652) * m3_23500)))}; invoke(t40388, NM(326), SITE(25627), t40389, uint32_t(2)); }); });
(void)({ const Value t40390 = c2_22022->v; ({ const Value t40391[] = {add(X_23501->v, Value((((a2_23658 * W9_23651) * 0.5) * m3_23500))), Value(({ Value t40392 = y_23502->v; (num(t40392) - (((0.45 + (0.15 * num(f2416(Value(6.0), Value(e_23657), i_23499)))) * T7_23652) * m3_23500)); }))}; invoke(t40390, NM(276), SITE(25628), t40391, uint32_t(2)); }); });
}
} }
(void)({ const Value t40393 = c2_22022->v; invoke(t40393, NM(291), SITE(25629), nullptr, uint32_t(0)); });
(void)({ const Value t40394 = c2_22022->v; invoke(t40394, NM(40), SITE(25630), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_23659 = 0.0;
for (; (j_23659 < 4.0); (j_23659 = (j_23659 + 1.0))) {
{
double a2_23660 = ((j_23659 - 1.5) * 70.0); double R6_23661 = (12.5 * m3_23500);
(void)({ const Value t40396 = c2_22022->v; invoke(t40396, NM(119), SITE(25631), nullptr, uint32_t(0)); });
(void)({ const Value t40397 = c2_22022->v; ({ const Value t40398[] = {add(X_23501->v, Value(((a2_23660 - 5.0) * m3_23500))), add(y_23502->v, Value(2.0))}; invoke(t40397, NM(326), SITE(25632), t40398, uint32_t(2)); }); });
(void)({ const Value t40399 = c2_22022->v; ({ const Value t40400[] = {add(X_23501->v, Value((a2_23660 * m3_23500))), Value((num(y_23502->v) - (13.0 * m3_23500)))}; invoke(t40399, NM(276), SITE(25633), t40400, uint32_t(2)); }); });
(void)({ const Value t40401 = c2_22022->v; ({ const Value t40402[] = {add(X_23501->v, Value(((a2_23660 + 5.0) * m3_23500))), add(y_23502->v, Value(2.0))}; invoke(t40401, NM(276), SITE(25634), t40402, uint32_t(2)); }); });
(void)({ const Value t40403 = c2_22022->v; invoke(t40403, NM(291), SITE(25635), nullptr, uint32_t(0)); });
(void)({ const Value t40404 = c2_22022->v; invoke(t40404, NM(119), SITE(25636), nullptr, uint32_t(0)); });
(void)({ const Value t40405 = c2_22022->v; ({ const Value t40406[] = {add(X_23501->v, Value((a2_23660 * m3_23500))), Value((num(y_23502->v) - (17.0 * m3_23500))), Value(R6_23661), Value((R6_23661 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t40405, NM(324), SITE(25637), t40406, uint32_t(7)); }); });
(void)({ const Value t40407 = c2_22022->v; invoke(t40407, NM(277), SITE(25638), nullptr, uint32_t(0)); });
(void)f2421(c2_22022);
(void)({ const Value t40408 = c2_22022->v; invoke(t40408, NM(119), SITE(25639), nullptr, uint32_t(0)); });
(void)({ const Value t40409 = c2_22022->v; ({ const Value t40410[] = {add(X_23501->v, Value((a2_23660 * m3_23500))), Value((num(y_23502->v) - (17.0 * m3_23500)))}; invoke(t40409, NM(326), SITE(25640), t40410, uint32_t(2)); }); });
(void)({ const Value t40411 = c2_22022->v; ({ const Value t40412[] = {add(X_23501->v, Value(((a2_23660 - 7.0) * m3_23500))), Value((num(y_23502->v) - (25.0 * m3_23500)))}; invoke(t40411, NM(276), SITE(25641), t40412, uint32_t(2)); }); });
(void)({ const Value t40413 = c2_22022->v; invoke(t40413, NM(291), SITE(25642), nullptr, uint32_t(0)); });
}
} }
(void)f2422(Value((-105.0)), Value(30.0), undefined, L5_22080, m3_23500, haze2_23504, c2_22022, X_23501, y_23502);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t40415; t40415 = ({ const Value t40416 = get(get(world_22024, NM(104), SITE(25643)), NM(1477), SITE(25644)); if (t40416.none()) goto L40414; const Value t40417 = element(t40416, get(i_23499, NM(478), SITE(25645))); if (t40417.none()) goto L40414; ({ const Value t40418[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), i_23499, made(SHAPE(471), {X_23501->v, y_23502->v, Value(m3_23500), r4_23503, Value(haze2_23504), mat5_23505, line11_23509, soil_23508, lit8_23510, done2_23513, red_23515, box__23512, Value(blink2_23514)})}; call(t40417, t40416, t40418, uint32_t(3)); }); }); L40414: t40415; });
}
} }
return undefined;
}
// paved3 86204
Value f2554(double X_24478, double z2_24479, bool town2_24447, Value side__24450) { 
return ({ const Value t43007 = ({ const bool t42999 = town2_24447; !t42999 ? Value(t42999) : ({ const Value t42997 = side__24450; ({ const Value t42998[] = {Value(X_24478)}; invoke(t42997, NM(220), SITE(27179), t42998, uint32_t(1)); }); }); }); !truthy(t43007) ? t43007 : Value(!truthy(({ const Value t43006 = ({ const Value t43001 = ({ const double t43000 = z2_24479; !truthy(t43000) ? Value(t43000) : get(side__24450, NM(211), SITE(27180)); }); !truthy(t43001) ? t43001 : Value((Jmod((X_24478 * 5.7), 1.0) > 0.7)); }); !truthy(t43006) ? t43006 : ({ const Value t43002 = side__24450; ({ const Value t43003[] = {Value(X_24478), Value((num(({ const Value t43004 = side__24450; ({ const Value t43005[] = {Value(X_24478)}; invoke(t43004, NM(452), SITE(27181), t43005, uint32_t(1)); }); })) - z2_24479))}; invoke(t43002, NM(1180), SITE(27182), t43003, uint32_t(2)); }); }); }))); });
}
// function 82843
Value w2658(const Call& c) { Globals& G = *now_; (void)c;   const Value z_24892 = c.fn->held_()[0]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24891 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22024 = c.fn->held_()[3];  Value X_24984 = c[0]; 
return (less(z_24892, Value(80.0), 1) ? ({ const Value t43467 = land2_22040->v; ({ const Value t43468[] = {X_24984, ({ Value t43469 = G.Z3_2624; element(t43469, add(n3_24891->v, Value(1.0))); })}; invoke(t43467, NM(81), SITE(27459), t43468, uint32_t(2)); }); }) : ({ const Value t43470[] = {({ const Value t43471 = land2_22040->v; ({ const Value t43472[] = {X_24984, Value(53.0)}; invoke(t43471, NM(81), SITE(27460), t43472, uint32_t(2)); }); }), ({ const Value t43473 = world_22024; ({ const Value t43474[] = {X_24984}; invoke(t43473, NM(42), SITE(27461), t43474, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_265, undefined, t43470, uint32_t(3)); }));
}
// function 85176
Value w2668(const Call& c) { (void)c;   Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22157 = num(c.fn->held_()[2]); const Value N__22164 = c.fn->held_()[3]; Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22161 = c.fn->held_()[5]; const Value V5_22162 = c.fn->held_()[6]; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_25025 = c[0]; Value k2_25026 = c[1]; 
Value x_25027 = ({ Value t43497 = add(X0_22158->v, Value((num(i_25025) * dX_22157))); f2571(t43497, element(N__22164, i_25025), carX_22053, s2_22045, f3_22043, dz_22035); }); double y_25028 = ({ double t43500 = ({ double t43499 = ({ Value t43498 = element(P15_22161, i_25025); (num(t43498) - num(element(V5_22162, i_25025))); }); (t43499 + (less(element(V5_22162, i_25025), Value(1.0), 1) ? 0.0 : 0.02)); }); f2572(Value(t43500), element(N__22164, i_25025), yh_22055, H0_22052, f3_22043, dz_22035); });
if (truthy(k2_25026)) { (void)({ const Value t43501 = c2_22022->v; ({ const Value t43502[] = {x_25027, Value(y_25028)}; invoke(t43501, NM(276), SITE(27468), t43502, uint32_t(2)); }); });
 } else { (void)({ const Value t43503 = c2_22022->v; ({ const Value t43504[] = {x_25027, Value(y_25028)}; invoke(t43503, NM(326), SITE(27469), t43504, uint32_t(2)); }); });
 }
return undefined;
}
// function 86087
Value w2686(const Call& c) { (void)c;   Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22024 = c.fn->held_()[2]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_25104 = c[0]; Value z_25105 = c[1]; 
return listed({f2571(s3_25104, z_25105, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(({ const Value t43559 = world_22024; ({ const Value t43560[] = {s3_25104}; invoke(t43559, NM(42), SITE(27495), t43560, uint32_t(1)); }); }), z_25105, yh_22055, H0_22052, f3_22043, dz_22035))});
}
// function 86508
Value w2693(const Call& c) { (void)c;   const Value x_25135 = c.fn->held_()[0]; const Value dir_25128 = c.fn->held_()[1]; const Value a2_25166 = c.fn->held_()[2]; const double lean6_25147 = num(c.fn->held_()[3]);  Value b_25167 = c[0]; 
return ({ Value t43666 = add(x_25135, Value((num(dir_25128) * num(a2_25166)))); add(t43666, Value((lean6_25147 * num(b_25167)))); });
}
// function 88348
Value w2749(const Call& c) { Globals& G = *now_; (void)c;   const double X_25471 = num(c.fn->held_()[0]);  Value q2_25472 = c[0]; 
return ({ const Value t44384 = ({ const bool t44381 = equal(get(q2_25472, NM(83), SITE(28155)), TX(616)); !t44381 ? Value(t44381) : ({ Value t44380 = G.ROOM3_2725; element(t44380, get(q2_25472, NM(478), SITE(28156))); }); }); !truthy(t44384) ? t44384 : Value(({ double t44383 = std::fabs((X_25471 - num(get(q2_25472, NM(103), SITE(28157))))); less(Value(t44383), add(({ Value t44382 = G.ROOM3_2725; element(t44382, get(q2_25472, NM(478), SITE(28158))); }), Value(8.0)), 0); })); });
}
// low_ 89988
Value f2775(double b_25637, Value feet4_25631, Value Rw_25630, Value K2_25614, Value n3_25615, Value z_25616) { 
Value v_25638 = ({ const Value t44702 = feet4_25631; ({ const Value t44703[] = {Value(b_25637)}; invoke(t44702, NM(75), SITE(28364), t44703, uint32_t(1)); }); });
if (({ Value t44704 = v_25638; equal(t44704, ({ 0.0; undefined; })); })) {
{
(void)(v_25638 = Value(1000000000.0));
{ double e_25639 = (-40.0);
for (; (e_25639 <= 40.0); (void)(e_25639 = (e_25639 + 5.0))) {
(void)(v_25638 = Value(({ Value t44709 = v_25638; Jmin(num(t44709), num(({ Value t44708 = get(Rw_25630, NM(140), SITE(28365)); element(t44708, ({ const Value t44706 = get(K2_25614, NM(104), SITE(28366)); ({ const Value t44707[] = {n3_25615, get(K2_25614, NM(116), SITE(28367)), Value(((b_25637 * 32.0) + e_25639))}; invoke(t44706, NM(1494), SITE(28368), t44707, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t44710 = feet4_25631; ({ const Value t44711[] = {Value(b_25637), (v_25638 = Value(({ Value t44715 = add(get(K2_25614, NM(856), SITE(28369)), Value(3.0)); Jmax(num(t44715), ({ Value t44714 = get(K2_25614, NM(591), SITE(28370)); Jmin(num(t44714), num(({ const Value t44712 = K2_25614; ({ const Value t44713[] = {v_25638, z_25616}; invoke(t44712, NM(593), SITE(28371), t44713, uint32_t(2)); }); }))); })); })))}; invoke(t44710, NM(76), SITE(28372), t44711, uint32_t(2)); }); });
}
}
return v_25638;
}
// function 90070
Value w2781(const Call& c) { (void)c;     Value q2_25696 = c[0]; 
return Value((truthy(get(q2_25696, NM(1633), SITE(28477))) ? 1.0 : 0.0));
}
// sash 91228
Value f2813(double a2_25890, double b_25891, double w_25892, double h4_25893, double u_25894, Value P15_25868, Value K2_25867, Value r4_25869, bool all6_25879) { Globals& G = *now_; 
(void)({ const Value t45336 = P15_25868; ({ const Value t45337[] = {Value(a2_25890), Value(b_25891), Value(w_25892), Value(h4_25893), ({ const Value t45338[] = {K2_25867, ({ const Value t45339[] = {Value(u_25894)}; call(r4_25869, undefined, t45339, uint32_t(1)); })}; call(G.pane6_2824, undefined, t45338, uint32_t(2)); })}; invoke(t45336, NM(476), SITE(28729), t45337, uint32_t(5)); }); });
if (all6_25879) {
(void)({ const Value t45340 = P15_25868; ({ const Value t45341[] = {listed({listed({listed({Value((a2_25890 + (w_25892 / 2.0))), Value(b_25891)}), listed({Value((a2_25890 + (w_25892 / 2.0))), Value((b_25891 + h4_25893))})}), listed({listed({Value(a2_25890), Value((b_25891 + (h4_25893 * 0.5)))}), listed({Value((a2_25890 + w_25892)), Value((b_25891 + (h4_25893 * 0.5)))})})}), ({ const Value t45342 = K2_25867; ({ const Value t45343[] = {G.BLACK9_2820, Value(0.3)}; invoke(t45342, NM(555), SITE(28730), t45343, uint32_t(2)); }); }), Value(0.6)}; invoke(t45340, NM(210), SITE(28731), t45341, uint32_t(3)); }); });
}
return undefined;
}
// function 92066
Value w2879(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_26360 = c.fn->held_()[0]; const Value H7_26361 = c.fn->held_()[1]; const double s2_26362 = num(c.fn->held_()[2]);  Value K3_26368 = c[0]; Value P16_26369 = c[1]; 
Value L5_26370 = get(K3_26368, NM(207), SITE(29215)); Value c2_26371 = get(K3_26368, NM(186), SITE(29216)); double a3_26372 = (num(W9_26360) * 0.1); double w2_26373 = (num(W9_26360) * 0.56); double b_26374 = 3.0; double h4_26375 = (num(H7_26361) - 1.0); Value C7_26376 = ({ const Value t46115[] = {K3_26368, Value(Jmod(s2_26362, 13.0)), Value(9.0)}; call(G.hue2_2912, undefined, t46115, uint32_t(3)); }); Value D11_26377 = ({ const Value t46116[] = {K3_26368, Value(Jmod((s2_26362 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2912, undefined, t46116, uint32_t(3)); }); double lum2_26378 = (0.3 + (0.7 * num(get(L5_26370, NM(65), SITE(29217)))));
(void)({ const Value t46117 = P16_26369; ({ const Value t46118[] = {Value(a3_26372), Value(b_26374), Value(w2_26373), Value(h4_26375), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t46117, NM(476), SITE(29218), t46118, uint32_t(5)); }); });
(void)({ const Value t46119 = c2_26371; invoke(t46119, NM(35), SITE(29219), nullptr, uint32_t(0)); });
(void)({ const Value t46120 = P16_26369; ({ const Value t46121[] = {listed({listed({Value((a3_26372 + 0.4)), Value((b_26374 + 0.4))}), listed({Value(((a3_26372 + w2_26373) - 0.4)), Value((b_26374 + 0.4))}), listed({Value(((a3_26372 + w2_26373) - 0.4)), Value(((b_26374 + h4_26375) - 0.4))}), listed({Value((a3_26372 + 0.4)), Value(((b_26374 + h4_26375) - 0.4))})})}; invoke(t46120, NM(314), SITE(29220), t46121, uint32_t(1)); }); });
(void)({ const Value t46122 = c2_26371; invoke(t46122, NM(121), SITE(29221), nullptr, uint32_t(0)); });
{ double e_26379 = 0.0;
for (; (e_26379 < 5.0); (e_26379 = (e_26379 + 1.0))) {
{
double u_26380 = (0.5 + (0.5 * std::sin(({ double t46125 = (({ Value t46124 = get(K3_26368, NM(502), SITE(29222)); (num(t46124) * (0.23 + (0.05 * e_26379))); }) + s2_26362); (t46125 + (e_26379 * 1.9)); })))); double v_26381 = (0.5 + (0.5 * std::sin((({ double t46126 = (num(get(K3_26368, NM(502), SITE(29223))) * 0.19); (t46126 + (e_26379 * 2.3)); }) + s2_26362)))); double R6_26382 = (h4_26375 * (0.5 + (0.16 * e_26379))); Value g_26383 = ({ const Value t46127 = c2_26371; ({ const Value t46128[] = {({ const Value t46129 = P16_26369; ({ const Value t46130[] = {Value((a3_26372 + (w2_26373 * u_26380)))}; invoke(t46129, NM(477), SITE(29224), t46130, uint32_t(1)); }); }), ({ const Value t46131 = P16_26369; ({ const Value t46132[] = {Value((b_26374 + (h4_26375 * v_26381)))}; invoke(t46131, NM(560), SITE(29225), t46132, uint32_t(1)); }); }), Value(0.0), ({ const Value t46133 = P16_26369; ({ const Value t46134[] = {Value((a3_26372 + (w2_26373 * u_26380)))}; invoke(t46133, NM(477), SITE(29226), t46134, uint32_t(1)); }); }), ({ const Value t46135 = P16_26369; ({ const Value t46136[] = {Value((b_26374 + (h4_26375 * v_26381)))}; invoke(t46135, NM(560), SITE(29227), t46136, uint32_t(1)); }); }), Value((R6_26382 * num(get(P16_26369, NM(302), SITE(29228)))))}; invoke(t46127, NM(44), SITE(29229), t46128, uint32_t(6)); }); });
(void)({ const Value t46137 = g_26383; ({ const Value t46138[] = {Value(0.0), ({ const Value t46139 = K3_26368; ({ const Value t46140[] = {(truthy(double(i32(e_26379) & i32(1.0))) ? C7_26376 : D11_26377), Value((0.8 * lum2_26378))}; invoke(t46139, NM(555), SITE(29230), t46140, uint32_t(2)); }); })}; invoke(t46137, NM(45), SITE(29231), t46138, uint32_t(2)); }); });
(void)({ const Value t46141 = g_26383; ({ const Value t46142[] = {Value(1.0), ({ const Value t46143 = K3_26368; ({ const Value t46144[] = {(truthy(double(i32(e_26379) & i32(1.0))) ? C7_26376 : D11_26377), Value(0.0)}; invoke(t46143, NM(555), SITE(29232), t46144, uint32_t(2)); }); })}; invoke(t46141, NM(45), SITE(29233), t46142, uint32_t(2)); }); });
(void)({ const Value t46145 = g_26383; set(c2_26371, NM(27), t46145, SITE(29234)); t46145; });
(void)({ const Value t46146 = c2_26371; ({ const Value t46147[] = {({ const Value t46148 = P16_26369; ({ const Value t46149[] = {Value(a3_26372)}; invoke(t46148, NM(477), SITE(29235), t46149, uint32_t(1)); }); }), ({ const Value t46150 = P16_26369; ({ const Value t46151[] = {Value((b_26374 + h4_26375))}; invoke(t46150, NM(560), SITE(29236), t46151, uint32_t(1)); }); }), Value((w2_26373 * num(get(P16_26369, NM(302), SITE(29237))))), Value((h4_26375 * num(get(P16_26369, NM(302), SITE(29238)))))}; invoke(t46146, NM(46), SITE(29239), t46147, uint32_t(4)); }); });
}
} }
(void)({ const Value t46152 = P16_26369; ({ const Value t46153[] = {element(listed({TX(2113), TX(2114), TX(2115), TX(2116), TX(2117), TX(2118)}), Jmod(s2_26362, 6.0)), Value((a3_26372 + (w2_26373 / 2.0))), Value((b_26374 + (h4_26375 * 0.34))), Value(Jmin((h4_26375 * 0.44), (w2_26373 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t46152, NM(39), SITE(29240), t46153, uint32_t(7)); }); });
(void)({ const Value t46154 = c2_26371; invoke(t46154, NM(40), SITE(29241), nullptr, uint32_t(0)); });
if (less(get(L5_26370, NM(65), SITE(29242)), Value(0.02), 1)) {
(void)({ const Value t46155[] = {K3_26368, ({ const Value t46156 = P16_26369; ({ const Value t46157[] = {Value((a3_26372 + (w2_26373 / 2.0)))}; invoke(t46156, NM(477), SITE(29243), t46157, uint32_t(1)); }); }), ({ const Value t46158 = P16_26369; ({ const Value t46159[] = {Value((b_26374 + (h4_26375 / 2.0)))}; invoke(t46158, NM(560), SITE(29244), t46159, uint32_t(1)); }); }), Value(((w2_26373 * 0.8) * num(get(P16_26369, NM(302), SITE(29245))))), C7_26376, Value((0.2 * num(get(L5_26370, NM(65), SITE(29246)))))}; call(G.glow2_2826, undefined, t46155, uint32_t(6)); });
}
return undefined;
}
// function 96821
Value w2939(const Call& c) { (void)c;     Value __26795 = c[0]; Value e_26796 = c[1]; 
return listed({listed({Value((num(e_26796) * 1.06)), Value(3.2)}), listed({Value((num(e_26796) * 1.06)), Value(4.1)})});
}
// on14 96982
double f2955(double X_26917, Value K2_26898) { 
return (equal(get(({ const Value t47441 = get(K2_26898, NM(500), SITE(29990)); ({ const Value t47442[] = {Value(X_26917)}; invoke(t47441, NM(480), SITE(29991), t47442, uint32_t(1)); }); }), NM(199), SITE(29992)), TX(52)) ? 1.0 : 0.0);
}
// hut5 99398
Value w3011(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27234 = c[0]; Value x_27235 = c[1]; Value y_27236 = c[2]; Value m3_27237 = c[3]; const Value t48145 = c[4]; needObject(t48145); Value i_27238 = get(t48145, NM(495), SITE(30386)); Value n3_27239 = get(t48145, NM(126), SITE(30387)); Value lit8_27240 = get(t48145, NM(66), SITE(30388)); Value z_27241 = get(t48145, NM(493), SITE(30389)); 
Value P15_27242 = ({ const Value t48146[] = {K2_27234, x_27235, y_27236, m3_27237, ({ const Value t48147 = K2_27234; ({ const Value t48148[] = {({ const Value t48149 = K2_27234; ({ const Value t48150[] = {({ const Value t48151 = K2_27234; ({ const Value t48152[] = {get(get(K2_27234, NM(207), SITE(30390)), NM(104), SITE(30391)), G.BLACK10_3087, Value(0.5)}; invoke(t48151, NM(556), SITE(30392), t48152, uint32_t(3)); }); }), get(get(K2_27234, NM(207), SITE(30393)), NM(579), SITE(30394)), ({ const Value t48153 = K2_27234; ({ const Value t48154[] = {z_27241}; invoke(t48153, NM(589), SITE(30395), t48154, uint32_t(1)); }); })}; invoke(t48149, NM(556), SITE(30396), t48150, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t48155 = K2_27234; ({ const Value t48156[] = {z_27241}; invoke(t48155, NM(589), SITE(30397), t48156, uint32_t(1)); }); })))))}; invoke(t48147, NM(555), SITE(30398), t48148, uint32_t(2)); }); })}; call(G.pen4_2825, undefined, t48146, uint32_t(5)); }); Value mat5_27243 = Value(function(w3012, "mat5", 1, {K2_27234, z_27241}, 2)); Value h4_27244 = ({ const Value t48157[] = {get(get(K2_27234, NM(500), SITE(30399)), NM(492), SITE(30400)), Value(765.0), i_27238}; call(G.hash_268, undefined, t48157, uint32_t(3)); });
(void)({ Value t48159 = get(K2_27234, NM(186), SITE(30402)); ({ const Value t48158 = get(P15_27242, NM(190), SITE(30401)); set(t48159, NM(289), t48158, SITE(30403)); t48158; }); });
(void)({ const double t48160 = 0.7; set(get(K2_27234, NM(186), SITE(30404)), NM(290), Value(t48160), SITE(30405)); t48160; });
{ double e_27246 = 0.0;
for (; ({ double t48162 = e_27246; (t48162 < (1.0 + double(i32((num(h4_27244) * 3.0)) | i32(0.0)))); }); (e_27246 = (e_27246 + 1.0))) {
if (less(({ const Value t48163[] = {i_27238, Value(e_27246), n3_27239}; call(G.hash_268, undefined, t48163, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t48164[] = {K2_27234, P15_27242, mat5_27243, Value(({ double t48165 = (num(i_27238) * 5.0); (t48165 + e_27246); })), made(SHAPE(522), {Value((e_27246 * 6.4)), lit8_27240})}; call(G.rondavel_7655, undefined, t48164, uint32_t(5)); });
 } else { (void)({ const Value t48166[] = {K2_27234, P15_27242, mat5_27243, Value(({ double t48167 = (num(i_27238) * 5.0); (t48167 + e_27246); })), made(SHAPE(523), {Value(((e_27246 * 6.4) - 2.0)), Value(5.6), lit8_27240, Value(false)})}; call(G.tinhouse_7656, undefined, t48166, uint32_t(5)); });
 }
} }
return undefined;
}
// tint4 101003
Value f3086(Value q2_27818, Value mixc18_27803, Value L5_27801, double air_27805) { 
return ({ const Value t49320[] = {({ const Value t49321[] = {({ const Value t49322 = L5_27801; ({ const Value t49323[] = {q2_27818}; invoke(t49322, NM(193), SITE(31135), t49323, uint32_t(1)); }); }), get(L5_27801, NM(579), SITE(31136)), Value(air_27805)}; call(mixc18_27803, undefined, t49321, uint32_t(3)); }), get(L5_27801, NM(104), SITE(31137)), Value((0.18 * (1.0 - num(get(L5_27801, NM(576), SITE(31138))))))}; call(mixc18_27803, undefined, t49320, uint32_t(3)); });
}
// r4 102901
Value f3139(double n3_28300, double id_28291) { Globals& G = *now_; 
return ({ const Value t50438[] = {Value(id_28291), Value(n3_28300), Value(91.0)}; call(G.hash_268, undefined, t50438, uint32_t(3)); });
}
// function 109475
Value w3269(const Call& c) { (void)c;     Value b_29528 = c[0]; 
return ({ const Value t53026 = get(b_29528, NM(137), SITE(33172)); !truthy(t53026) ? t53026 : Value(less(get(b_29528, NM(85), SITE(33173)), Value(1450.0), 1)); });
}
// visit3 115078
Value f3378(Value s2_30569, Value v_30570, Value len3_30571, bool own9_30572, Value o_30573, Box* A3_30526, Value n3_30535, Value q2_30532, Box* S44_30533, Value held6_30538, Value eager_30536, Value mine7_30537, Value under13_30540, Value asks_30539) { Globals& G = *now_; 
double h4_30574 = (num(len3_30571) / 2.0); double u2_30575 = std::fabs(num(v_30570)); Value far8_30576 = (own9_30572 ? ({ const Value t55552[] = {Value(u2_30575), Value(({ Value t55554 = get(A3_30526->v, NM(60), SITE(34616)); (num(t55554) * Jsign(num(({ const Value t55553 = v_30570; truthy(t55553) ? t55553 : Value(1.0); })))); }))}; call(G.reach5_3598, undefined, t55552, uint32_t(2)); }) : Value((((u2_30575 * 2.3) + ((u2_30575 * u2_30575) / 16.0)) + 17.0)));
{ double k_30577 = 0.0;
for (; less(Value(k_30577), n3_30535, 0); (k_30577 = (k_30577 + 1.0))) {
{
double d_30578 = (num(({ Value t55556 = get(q2_30532, NM(1710), SITE(34617)); element(t55556, k_30577); })) - num(s2_30569)); bool slow5_30579 = (u2_30575 < 0.7); Value dirs_30580 = (own9_30572 ? (slow5_30579 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_30570)))})) : listed({get(o_30573, NM(370), SITE(34618))}));
if ((std::fabs(d_30578) < (h4_30574 + ((own9_30572 || (((d_30578 * num(get(o_30573, NM(370), SITE(34619)))) < 0.0) && less(({ Value t55557 = get(S44_30533->v, NM(171), SITE(34620)); element(t55557, k_30577); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t55558 = 1.0; put(held6_30538, Value(k_30577), Value(t55558)); t55558; });
(void)({ const double t55559 = 0.0; put(eager_30536, Value(k_30577), Value(t55559)); t55559; });
if (own9_30572) {
(void)({ const double t55560 = 1.0; put(mine7_30537, Value(k_30577), Value(t55560)); t55560; });
} else {
(void)({ const Value t55561 = element(under13_30540, k_30577); ({ const Value t55562[] = {o_30573}; invoke(t55561, NM(307), SITE(34621), t55562, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t55563(dirs_30580); t55563.next();) { Value g_30582 = t55563.now();
{
double x_30583 = ((d_30578 * num(g_30582)) - h4_30574);
if (((x_30583 > 0.0) && less(Value(x_30583), (slow5_30579 ? Value((own9_30572 ? 9.0 : 22.0)) : far8_30576), 0))) {
{
double t_30584 = (own9_30572 ? (x_30583 / Jmax((u2_30575 + (Jmax(0.0, num(get(A3_30526->v, NM(60), SITE(34622)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_30575 * u2_30575) + (5.0 * x_30583))) - u2_30575) / 2.5));
if (own9_30572) {
{
(void)({ const double t55564 = 1.0; put(mine7_30537, Value(k_30577), Value(t55564)); t55564; });
(void)({ double t55566 = k_30577; ({ const double t55565 = Jmin(num(element(eager_30536, k_30577)), t_30584); put(eager_30536, Value(t55566), Value(t55565)); t55565; }); });
}
} else {
(void)({ const Value t55567 = asks_30539; ({ const Value t55568[] = {listed({Value(t_30584), Value(k_30577), o_30573})}; invoke(t55567, NM(2), SITE(34623), t55568, uint32_t(1)); }); });
}
}
}
}
}
double past_30581 = (std::fabs(d_30578) - h4_30574);
if (((own9_30572 && less(({ Value t55569 = get(S44_30533->v, NM(171), SITE(34624)); element(t55569, k_30577); }), Value(0.5), 1)) && ((past_30581 < 2.6) || ((u2_30575 < 2.0) && (past_30581 < 5.0))))) {
{
(void)({ const double t55570 = 1.0; put(mine7_30537, Value(k_30577), Value(t55570)); t55570; });
(void)({ double t55572 = k_30577; ({ const double t55571 = Jmin(num(element(eager_30536, k_30577)), 2.0); put(eager_30536, Value(t55572), Value(t55571)); t55571; }); });
}
}
}
} }
return undefined;
}
// tram 117404
Value f3495(Value B14_31287, double end2_31288, Value j_31289) { Globals& G = *now_; 
Value q2_31290 = (truthy(j_31289) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t56967 = B14_31287; ({ const Value t56968[] = {(truthy(end2_31288) ? ({ const Value t56969 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t56970[] = {Value(function(w3496, "", 1, {Value(end2_31288)}, 2))}; invoke(t56969, NM(16), SITE(35559), t56970, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t56967, NM(562), SITE(35560), t56968, uint32_t(3)); }); });
(void)({ const Value t56971 = B14_31287; ({ const Value t56972[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_31290, Value(0.0)}; invoke(t56971, NM(476), SITE(35561), t56972, uint32_t(6)); }); });
(void)({ const Value t56973 = B14_31287; ({ const Value t56974[] = {Value((-4.4)), Value(1.35), Value((truthy(end2_31288) ? 7.4 : 8.8)), Value(1.3), ({ const Value t56975 = B14_31287; ({ const Value t56976[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t56975, NM(220), SITE(35562), t56976, uint32_t(3)); }); }), Value(0.6)}; invoke(t56973, NM(476), SITE(35563), t56974, uint32_t(6)); }); });
{ double x_31292 = (-3.2);
for (; (x_31292 < 3.0); (void)(x_31292 = (x_31292 + 2.2))) {
(void)({ const Value t56978 = B14_31287; ({ const Value t56979[] = {listed({listed({Value(x_31292), Value(1.35)}), listed({Value(x_31292), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t56978, NM(49), SITE(35564), t56979, uint32_t(3)); }); });
} }
{ double i_31293 = 0.0;
for (; (i_31293 < 6.0); (i_31293 = (i_31293 + 1.0))) {
if (less(({ const Value t56981[] = {j_31289, Value((end2_31288 + 3.0)), Value(i_31293)}; call(G.hash_268, undefined, t56981, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_31294 = ((-3.8) + (i_31293 * 1.3));
(void)({ const Value t56982 = B14_31287; ({ const Value t56983[] = {Value(x_31294), Value(2.02), Value(0.16), (truthy(get(B14_31287, NM(126), SITE(35565))) ? ({ const Value t56984[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3704, undefined, t56984, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t56982, NM(349), SITE(35566), t56983, uint32_t(4)); }); });
(void)({ const Value t56985 = B14_31287; ({ const Value t56986[] = {Value((x_31294 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B14_31287, NM(126), SITE(35567))) ? ({ const Value t56987[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3704, undefined, t56987, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t56985, NM(476), SITE(35568), t56986, uint32_t(6)); }); });
}
}
} }
if (truthy(end2_31288)) {
(void)({ const Value t56988 = B14_31287; ({ const Value t56989[] = {Value(((end2_31288 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B14_31287, NM(126), SITE(35569))) ? ({ const Value t56990[] = {((end2_31288 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3704, undefined, t56990, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t56988, NM(476), SITE(35570), t56989, uint32_t(6)); }); });
}
return undefined;
}
// function 117473
Value w3503(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_31322 = c.fn->held_()[0]; const double X_31327 = num(c.fn->held_()[1]); const Value r4_31326 = c.fn->held_()[2];   
return ({ const Value t57083 = U2_31322; ({ const Value t57084[] = {TX(2326), Value(X_31327), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t57085[] = {Value(1.0)}; call(r4_31326, undefined, t57085, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_3641, NM(1741), SITE(35618))}; invoke(t57083, NM(1143), SITE(35619), t57084, uint32_t(7)); }); });
}
// mist3 122598
Value f3784(Value K2_33448, Value n3_33449, Value z_33450, Value i0_33451, Value N8_33452, Value x02_33453, Value dx_33454, Value SP_33455, Value Y_33456) { Globals& G = *now_; 
const Value t61768 = K2_33448; needObject(t61768); Value c2_33457 = get(t61768, NM(186), SITE(38449)); Value L5_33458 = get(t61768, NM(207), SITE(38450)); Value css12_33459 = get(t61768, NM(555), SITE(38451)); Value mixc18_33460 = get(t61768, NM(556), SITE(38452)); Value here3_33461 = get(t61768, NM(501), SITE(38453)); Value t_33462 = ({ const Value t61769[] = {K2_33448}; call(G.hourOf_3893, undefined, t61769, uint32_t(1)); }); double dawn_33463 = ({ Value t61772 = ({ const Value t61770[] = {t_33462, Value(3.5), Value(5.8)}; call(G.ease_267, undefined, t61770, uint32_t(3)); }); (num(t61772) * (1.0 - num(({ const Value t61771[] = {t_33462, Value(7.6), Value(10.0)}; call(G.ease_267, undefined, t61771, uint32_t(3)); })))); }); Value sd_33464 = get(get(K2_33448, NM(500), SITE(38454)), NM(492), SITE(38455)); double G22_33465 = (num(z_33450) * 0.6); Value T6_33466 = ({ const Value t61773 = K2_33448; ({ const Value t61774[] = {add(TX(2390), n3_33449), Value(1.2)}; invoke(t61773, NM(639), SITE(38456), t61774, uint32_t(2)); }); });
(void)({ const Value t61775 = c2_33457; invoke(t61775, NM(35), SITE(38457), nullptr, uint32_t(0)); });
(void)({ const Value t61779 = ({ const Value t61776[] = {({ const Value t61777[] = {get(L5_33458, NM(579), SITE(38458)), ({ const Value t61778[] = {get(L5_33458, NM(49), SITE(38459)), G.WHITE25_3884, Value((0.8 * num(get(L5_33458, NM(576), SITE(38460)))))}; call(mixc18_33460, undefined, t61778, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L5_33458, NM(576), SITE(38461))))))}; call(mixc18_33460, undefined, t61777, uint32_t(3)); })}; call(css12_33459, undefined, t61776, uint32_t(1)); }); set(c2_33457, NM(27), t61779, SITE(38462)); t61779; });
{ Box* i_33467 = box(Value((std::floor((((num(i0_33451) * num(dx_33454)) - num(T6_33466)) / G22_33465)) - 1.0)));
for (bool t61780 = false;; t61780 = true) { if (t61780) { i_33467 = box(i_33467->v); (i_33467->v = Value((num(i_33467->v) + 1.0)));
 } if (!({ Value t61781 = i_33467->v; less(t61781, Value((std::ceil((((num(add(i0_33451, N8_33452)) * num(dx_33454)) - num(T6_33466)) / G22_33465)) + 1.0)), 2); })) break;
{
Value X_33469 = add(Value((num(({ Value t61782 = i_33467->v; add(t61782, f3785(1.0, sd_33464, n3_33449, i_33467)); })) * G22_33465)), T6_33466); double a2_33470 = ({ double t61789 = ({ double t61788 = ({ Value t61786 = ({ const Value t61783 = get(K2_33448, NM(500), SITE(38463)); ({ const Value t61784[] = {X_33469, Value(function(w3786, "", 1, {}, 2))}; invoke(t61783, NM(267), SITE(38464), t61784, uint32_t(2)); }); }); (num(t61786) * ({ double t61785 = ((0.06 + (0.6 * dawn_33463)) + (0.42 * num(get(here3_33461, NM(754), SITE(38465))))); (t61785 + (0.2 * num(get(here3_33461, NM(533), SITE(38466))))); })); }); (t61788 * ({ double t61787 = (0.4 + (0.6 * num(get(L5_33458, NM(576), SITE(38467))))); (t61787 + (0.2 * num(get(L5_33458, NM(606), SITE(38468))))); })); }); (t61789 - (num(f3785(0.0, sd_33464, n3_33449, i_33467)) * 0.5)); });
if ((a2_33470 < 0.04)) {
continue;
}
Value x_33471 = ({ const Value t61790 = K2_33448; ({ const Value t61791[] = {X_33469, z_33450}; invoke(t61790, NM(592), SITE(38469), t61791, uint32_t(2)); }); }); Value j_33472 = ({ const Value t61792[] = {Value(Jround(((num(x_33471) - num(x02_33453)) / num(SP_33455)))), Value(0.0), Value((num(N8_33452) - 1.0))}; call(G.clamp4_264, undefined, t61792, uint32_t(3)); }); double foot8_33473 = ({ Value t61797 = get(K2_33448, NM(591), SITE(38470)); Jmin(num(t61797), num(({ const Value t61793 = K2_33448; ({ const Value t61794[] = {Value((num(({ const Value t61795 = get(K2_33448, NM(500), SITE(38471)); ({ const Value t61796[] = {X_33469}; invoke(t61795, NM(42), SITE(38472), t61796, uint32_t(1)); }); })) - 1.0)), z_33450}; invoke(t61793, NM(593), SITE(38473), t61794, uint32_t(2)); }); }))); }); Value y_33474 = ({ const Value t61798[] = {Value(foot8_33473), element(Y_33456, j_33472), Value((0.15 + (0.4 * num(f3785(2.0, sd_33464, n3_33449, i_33467)))))}; call(G.mix3_265, undefined, t61798, uint32_t(3)); }); double w_33475 = (50.0 + (100.0 * num(f3785(3.0, sd_33464, n3_33449, i_33467)))); double h4_33476 = (4.0 + (6.0 * num(f3785(4.0, sd_33464, n3_33449, i_33467))));
if ((less(x_33471, Value((num(get(get(K2_33448, NM(476), SITE(38474)), NM(7), SITE(38475))) - w_33475)), 0) || less(x_33471, add(get(K2_33448, NM(595), SITE(38476)), Value(w_33475)), 1))) {
continue;
}
for (Walk t61799(listed({Value(1.0), Value(0.7), Value(0.44)})); t61799.next();) { Value q2_33479 = t61799.now();
{
(void)({ const double t61800 = (Jmin(0.5, a2_33470) * 0.4); set(c2_33457, NM(30), Value(t61800), SITE(38477)); t61800; });
(void)({ const Value t61801 = c2_33457; invoke(t61801, NM(119), SITE(38478), nullptr, uint32_t(0)); });
(void)({ const Value t61802 = c2_33457; ({ const Value t61803[] = {Value((num(x_33471) - (w_33475 * num(q2_33479)))), y_33474}; invoke(t61802, NM(326), SITE(38479), t61803, uint32_t(2)); }); });
(void)({ const Value t61804 = c2_33457; ({ const Value t61805[] = {Value((num(x_33471) - ((w_33475 * 0.5) * num(q2_33479)))), Value((num(y_33474) - ((h4_33476 * num(q2_33479)) * 1.3))), add(x_33471, Value(((w_33475 * 0.1) * num(q2_33479)))), Value((num(y_33474) - (h4_33476 * num(q2_33479)))), add(x_33471, Value((w_33475 * num(q2_33479)))), add(y_33474, Value((h4_33476 * 0.15)))}; invoke(t61804, NM(338), SITE(38480), t61805, uint32_t(6)); }); });
(void)({ const Value t61806 = c2_33457; ({ const Value t61807[] = {add(x_33471, Value(((w_33475 * 0.4) * num(q2_33479)))), add(y_33474, Value(((h4_33476 * 0.7) * num(q2_33479)))), Value((num(x_33471) - ((w_33475 * 0.5) * num(q2_33479)))), add(y_33474, Value(((h4_33476 * 0.6) * num(q2_33479)))), Value((num(x_33471) - (w_33475 * num(q2_33479)))), y_33474}; invoke(t61806, NM(338), SITE(38481), t61807, uint32_t(6)); }); });
(void)({ const Value t61808 = c2_33457; invoke(t61808, NM(204), SITE(38482), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t61809 = c2_33457; invoke(t61809, NM(40), SITE(38483), nullptr, uint32_t(0)); });
return undefined;
}
// redtower 122912
Value f3809(Value K2_33652, double X_33653, double D11_33654) { Globals& G = *now_; if (missing(D11_33654)) D11_33654 = 820.0; 
const Value t62137 = K2_33652; needObject(t62137); Value L5_33655 = get(t62137, NM(207), SITE(38724)); Value mixc18_33656 = get(t62137, NM(556), SITE(38725)); Value css12_33657 = get(t62137, NM(555), SITE(38726)); Value tone3_33658 = get(t62137, NM(372), SITE(38727)); Value c2_33659 = get(t62137, NM(186), SITE(38728)); double m3_33660 = ({ Value t62138 = get(K2_33652, NM(116), SITE(38729)); (num(t62138) / num(add(Value(D11_33654), get(K2_33652, NM(587), SITE(38730))))); }); Value x_33661 = ({ const Value t62139 = K2_33652; ({ const Value t62140[] = {Value(X_33653), Value(D11_33654)}; invoke(t62139, NM(592), SITE(38731), t62140, uint32_t(2)); }); });
if ((less(x_33661, Value((num(get(get(K2_33652, NM(476), SITE(38732)), NM(7), SITE(38733))) - (70.0 * m3_33660))), 0) || less(x_33661, add(get(K2_33652, NM(595), SITE(38734)), Value((70.0 * m3_33660))), 1))) {
return undefined;
}
Value P15_33662 = ({ const Value t62141[] = {K2_33652, x_33661, ({ const Value t62142 = K2_33652; ({ const Value t62143[] = {Value((num(({ const Value t62144 = get(K2_33652, NM(500), SITE(38735)); ({ const Value t62145[] = {Value(X_33653)}; invoke(t62144, NM(42), SITE(38736), t62145, uint32_t(1)); }); })) - 4.0)), Value(D11_33654)}; invoke(t62142, NM(593), SITE(38737), t62143, uint32_t(2)); }); }), Value(m3_33660), TX(308)}; call(G.pen6_3895, undefined, t62141, uint32_t(5)); }); Value n3_33663 = ({ const Value t62146[] = {K2_33652}; call(G.eve3_3904, undefined, t62146, uint32_t(1)); }); Value o_33664 = ({ const Value t62147[] = {({ const Value t62148[] = {({ const Value t62149[] = {({ const Value t62150[] = {Value(D11_33654), ({ const Value t62151 = L5_33655; ({ const Value t62152[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t62151, NM(193), SITE(38738), t62152, uint32_t(1)); }); })}; call(tone3_33658, undefined, t62150, uint32_t(2)); }), get(L5_33655, NM(104), SITE(38739)), Value((0.3 * (1.0 - num(get(L5_33655, NM(576), SITE(38740))))))}; call(mixc18_33656, undefined, t62149, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_33663)))}; call(mixc18_33656, undefined, t62148, uint32_t(3)); })}; call(css12_33657, undefined, t62147, uint32_t(1)); }); Value w_33665 = ({ const Value t62153[] = {({ const Value t62154[] = {({ const Value t62155[] = {({ const Value t62156[] = {Value(D11_33654), ({ const Value t62157 = L5_33655; ({ const Value t62158[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t62157, NM(193), SITE(38741), t62158, uint32_t(1)); }); })}; call(tone3_33658, undefined, t62156, uint32_t(2)); }), get(L5_33655, NM(104), SITE(38742)), Value((0.3 * (1.0 - num(get(L5_33655, NM(576), SITE(38743))))))}; call(mixc18_33656, undefined, t62155, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_33663)))}; call(mixc18_33656, undefined, t62154, uint32_t(3)); })}; call(css12_33657, undefined, t62153, uint32_t(1)); });
if (less(n3_33663, Value(0.05), 1)) {
(void)({ const Value t62159[] = {K2_33652, x_33661, ({ const Value t62160 = P15_33662; ({ const Value t62161[] = {Value(150.0)}; invoke(t62160, NM(560), SITE(38744), t62161, uint32_t(1)); }); }), Value((190.0 * m3_33660)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_33663)))}; call(G.glow3_3175, undefined, t62159, uint32_t(6)); });
}
double lw_33667 = Jmax(1.0, (2.6 * m3_33660));
(void)f3811(0.0, 145.0, o_33664, (lw_33667 * 1.7), lw_33667, P15_33662);
Value X1_33669 = Value(array());
{ double h4_33677 = 0.0; double i_33678 = 0.0;
for (; (h4_33677 < 250.0); (i_33678 = (i_33678 + 1.0))) {
{
double s2_33679 = ((h4_33677 < 145.0) ? Jmax(9.0, (num(f3810(h4_33677)) * 0.75)) : 9.0); double q2_33680 = Jmin(250.0, (h4_33677 + s2_33679));
(void)({ const Value t62163 = X1_33669; ({ const Value t62164[] = {listed({listed({Value((-num(f3810(h4_33677)))), Value(h4_33677)}), listed({f3810(q2_33680), Value(q2_33680)})}), listed({listed({f3810(h4_33677), Value(h4_33677)}), listed({Value((-num(f3810(q2_33680)))), Value(q2_33680)})}), listed({listed({Value((-num(f3810(q2_33680)))), Value(q2_33680)}), listed({f3810(q2_33680), Value(q2_33680)})})}; invoke(t62163, NM(2), SITE(38745), t62164, uint32_t(3)); }); });
(void)(h4_33677 = q2_33680);
}
} }
(void)({ const Value t62165 = P15_33662; ({ const Value t62166[] = {X1_33669, o_33664, Value(Jmax(0.55, (lw_33667 * 0.42)))}; invoke(t62165, NM(210), SITE(38746), t62166, uint32_t(3)); }); });
(void)({ const Value t62167 = P15_33662; ({ const Value t62168[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_33664}; invoke(t62167, NM(747), SITE(38747), t62168, uint32_t(3)); }); });
(void)f3811(145.0, 170.0, o_33664, (lw_33667 * 1.4), lw_33667, P15_33662);
(void)f3811(170.0, 198.0, w_33665, (lw_33667 * 1.4), lw_33667, P15_33662);
(void)f3811(198.0, 226.0, o_33664, (lw_33667 * 1.3), lw_33667, P15_33662);
(void)f3811(226.0, 250.0, w_33665, (lw_33667 * 1.2), lw_33667, P15_33662);
(void)({ const Value t62169 = P15_33662; ({ const Value t62170[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_33664, Value(false)}; invoke(t62169, NM(562), SITE(38748), t62170, uint32_t(3)); }); });
(void)({ const Value t62171 = P15_33662; ({ const Value t62172[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_33665, Value(false)}; invoke(t62171, NM(476), SITE(38749), t62172, uint32_t(6)); }); });
(void)({ const Value t62173 = P15_33662; ({ const Value t62174[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_33665, Value(false)}; invoke(t62173, NM(476), SITE(38750), t62174, uint32_t(6)); }); });
(void)({ const Value t62175 = P15_33662; ({ const Value t62176[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_33665, Value(false)}; invoke(t62175, NM(476), SITE(38751), t62176, uint32_t(6)); }); });
(void)({ const Value t62177 = P15_33662; ({ const Value t62178[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t62179[] = {({ const Value t62180[] = {({ const Value t62181[] = {({ const Value t62182 = L5_33655; ({ const Value t62183[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t62182, NM(193), SITE(38752), t62183, uint32_t(1)); }); }), get(L5_33655, NM(579), SITE(38753)), Value(0.3)}; call(mixc18_33656, undefined, t62181, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_33663}; call(mixc18_33656, undefined, t62180, uint32_t(3)); })}; call(css12_33657, undefined, t62179, uint32_t(1)); }), Value(false)}; invoke(t62177, NM(476), SITE(38754), t62178, uint32_t(6)); }); });
(void)({ const Value t62184 = P15_33662; ({ const Value t62185[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_33665, Value(false)}; invoke(t62184, NM(476), SITE(38755), t62185, uint32_t(6)); }); });
if (less(n3_33663, Value(0.05), 1)) {
{
(void)({ const Value t62187 = ({ const Value t62186[] = {G.RED17_3888, n3_33663}; call(css12_33657, undefined, t62186, uint32_t(2)); }); set(c2_33659, NM(27), t62187, SITE(38756)); t62187; });
(void)({ const Value t62188 = c2_33659; ({ const Value t62189[] = {Value((num(x_33661) - 1.0)), Value((num(({ const Value t62190 = P15_33662; ({ const Value t62191[] = {Value(334.0)}; invoke(t62190, NM(560), SITE(38757), t62191, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t62188, NM(46), SITE(38758), t62189, uint32_t(4)); }); });
}
}
return undefined;
}
// hh 123429
double f3866(Value X_34056, double H7_34021, Value a0_34044, Value b0_34045) { Globals& G = *now_; 
return (H7_34021 * num(({ const Value t63327[] = {Value(({ double t63328 = (num(X_34056) - num(a0_34044)); Jmin(t63328, (num(b0_34045) - num(X_34056))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t63327, uint32_t(3)); })));
}
// hut7 124811
Value f3983(Value K2_34951, Value x_34952, Value y_34953, Value m3_34954, Value o_34955) { Globals& G = *now_; 
double s2_34956 = std::fabs(({ double t65841 = (num(get(o_34955, NM(495), SITE(40424))) * 7.0); (t65841 + (num(get(o_34955, NM(126), SITE(40425))) * 3.0)); })); Value P15_34958 = ({ const Value t65842[] = {K2_34951, x_34952, y_34953, m3_34954, ({ const Value t65843 = K2_34951; ({ const Value t65844[] = {get(K2_34951, NM(49), SITE(40426)), Value(0.5)}; invoke(t65843, NM(555), SITE(40427), t65844, uint32_t(2)); }); })}; call(G.pen6_3895, undefined, t65842, uint32_t(5)); }); bool snow2_34960 = (equal(get(({ const Value t65845 = get(K2_34951, NM(500), SITE(40428)); ({ const Value t65846[] = {get(o_34955, NM(477), SITE(40429))}; invoke(t65845, NM(81), SITE(40430), t65846, uint32_t(1)); }); }), NM(650), SITE(40431)), TX(2537)) && less(f3984(1.0, s2_34956), Value(0.6), 0)); double w_34961 = (11.0 + (4.0 * num(f3984(2.0, s2_34956)))); bool white2_34962 = less(get(K2_34951, NM(613), SITE(40432)), Value(0.3), 1);
(void)({ const double t65847 = 0.7; set(get(K2_34951, NM(186), SITE(40433)), NM(290), Value(t65847), SITE(40434)); t65847; });
(void)({ const Value t65848 = P15_34958; ({ const Value t65849[] = {Value(((-w_34961) / 2.0)), Value(0.0), Value(w_34961), Value(3.2), f3985(G.PLASTER4_4002, K2_34951, o_34955)}; invoke(t65848, NM(476), SITE(40435), t65849, uint32_t(5)); }); });
(void)({ const Value t65850 = P15_34958; ({ const Value t65851[] = {Value(((-w_34961) / 2.0)), Value(0.0), Value(w_34961), Value(1.1), f3985(element(G.WOOD5_4001, Jmod(s2_34956, 3.0)), K2_34951, o_34955)}; invoke(t65850, NM(476), SITE(40436), t65851, uint32_t(5)); }); });
Value col_34963 = f3985((white2_34962 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_34960 ? G.THATCH4_4027 : ({ Value t65852 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t65852, double(i32((num(f3984(3.0, s2_34956)) * 4.0)) | i32(0.0))); }))), K2_34951, o_34955);
if (snow2_34960) {
(void)({ const Value t65853 = P15_34958; ({ const Value t65854[] = {listed({listed({Value((((-w_34961) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_34961) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_34961 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_34961 / 2.0) + 0.8)), Value(2.8)})}), col_34963}; invoke(t65853, NM(562), SITE(40437), t65854, uint32_t(2)); }); });
} else {
(void)({ const Value t65855[] = {K2_34951, P15_34958, Value(0.0), Value(w_34961), Value(3.1), Value(3.2), col_34963, made(SHAPE(627), {Value(1.0), Value(true), Value(false)})}; call(G.roof4_3913, undefined, t65855, uint32_t(8)); });
}
if (truthy(get(o_34955, NM(34), SITE(40438)))) {
{
(void)({ const Value t65856 = P15_34958; ({ const Value t65857[] = {Value(((w_34961 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3985(listed({Value(232.0), Value(230.0), Value(222.0)}), K2_34951, o_34955)}; invoke(t65856, NM(476), SITE(40439), t65857, uint32_t(5)); }); });
(void)({ const Value t65858 = P15_34958; ({ const Value t65859[] = {listed({listed({Value(((w_34961 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_34961 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_34961 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_34961 / 2.0) + 7.4)), Value(4.1)})}), f3985((white2_34962 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K2_34951, o_34955)}; invoke(t65858, NM(562), SITE(40440), t65859, uint32_t(2)); }); });
(void)({ const Value t65860 = P15_34958; ({ const Value t65861[] = {Value((((-w_34961) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3985(listed({Value(130.0), Value(120.0), Value(108.0)}), K2_34951, o_34955)}; invoke(t65860, NM(476), SITE(40441), t65861, uint32_t(5)); }); });
}
}
if (less(get(o_34955, NM(66), SITE(40442)), Value(0.02), 1)) {
{
(void)({ Value t65865 = get(K2_34951, NM(186), SITE(40445)); ({ const Value t65864 = ({ const Value t65862 = K2_34951; ({ const Value t65863[] = {G.WARM25_3885, get(o_34955, NM(66), SITE(40443))}; invoke(t65862, NM(555), SITE(40444), t65863, uint32_t(2)); }); }); set(t65865, NM(27), t65864, SITE(40446)); t65864; }); });
(void)({ const Value t65866 = get(K2_34951, NM(186), SITE(40447)); ({ const Value t65867[] = {({ const Value t65868 = P15_34958; ({ const Value t65869[] = {Value(((-w_34961) * 0.3))}; invoke(t65868, NM(477), SITE(40448), t65869, uint32_t(1)); }); }), ({ const Value t65870 = P15_34958; ({ const Value t65871[] = {Value(2.4)}; invoke(t65870, NM(560), SITE(40449), t65871, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_34954)))), Value(Jmax(1.2, (1.1 * num(m3_34954))))}; invoke(t65866, NM(46), SITE(40450), t65867, uint32_t(4)); }); });
(void)({ const Value t65872 = get(K2_34951, NM(186), SITE(40451)); ({ const Value t65873[] = {({ const Value t65874 = P15_34958; ({ const Value t65875[] = {Value((w_34961 * 0.1))}; invoke(t65874, NM(477), SITE(40452), t65875, uint32_t(1)); }); }), ({ const Value t65876 = P15_34958; ({ const Value t65877[] = {Value(2.4)}; invoke(t65876, NM(560), SITE(40453), t65877, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_34954)))), Value(Jmax(1.2, (1.1 * num(m3_34954))))}; invoke(t65872, NM(46), SITE(40454), t65873, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3983(const Call& c) { (void)c;  return Value(f3983(c[0], c[1], c[2], c[3], c[4])); }
// function 129466
Value w4091(const Call& c) { (void)c;   const Value X_35860 = c.fn->held_()[0]; const Value z_35859 = c.fn->held_()[1]; const Value side8_35856 = c.fn->held_()[2]; const Value sc_35830 = c.fn->held_()[3]; const Value out10_35832 = c.fn->held_()[4];  Value e_35872 = c[0]; 
return f4090(add(X_35860, e_35872), z_35859, side8_35856, sc_35830, out10_35832);
}
// function 129483
Value w4096(const Call& c) { (void)c;     Value t_35882 = c[0]; 
return get(t_35882, NM(140), SITE(41318));
}
// G22 129865
Value f4180(Value e_36250, bool wet__36229, Value sc_36220) { Globals& G = *now_; 
return (wet__36229 ? ({ const Value t68132[] = {sc_36220, get(e_36250, NM(1195), SITE(42017))}; call(G.H_2_4213, undefined, t68132, uint32_t(2)); }) : ({ const Value t68133[] = {sc_36220, get(e_36250, NM(1195), SITE(42018))}; call(G.G__4210, undefined, t68133, uint32_t(2)); }));
}
Value w4180(const Call& c) { (void)c; const bool wet__36229 = truthy(c.fn->held_()[0]); const Value sc_36220 = c.fn->held_()[1]; return Value(f4180(c[0], wet__36229, sc_36220)); }
// stand5 130243
Value w4241(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36801 = c[0]; Value out10_36802 = c[1]; Value S03_36803 = c[2]; Value S110_36804 = c[3]; Value all6_36805 = c[4]; const Value t69006 = c[5]; needObject(t69006); Value tun_36806 = get(t69006, NM(1793), SITE(42586)); Value bri_36807 = get(t69006, NM(1810), SITE(42587)); Value town2_36808 = get(t69006, NM(487), SITE(42588)); Value stops2_36809 = get(t69006, NM(1811), SITE(42589)); Value rl2_36810 = c[6]; 
Value w_36811 = get(sc_36801, NM(4), SITE(42590)); Value st6_36812 = get(sc_36801, NM(268), SITE(42591)); Value sd_36813 = get(w_36811, NM(492), SITE(42592)); Value land2_36814 = get(sc_36801, NM(104), SITE(42593)); Value id_36815 = get(get(w_36811, NM(104), SITE(42594)), NM(80), SITE(42595)); Value hem_36816 = element(G.HEM2_4245, id_36815);
if (!truthy(hem_36816)) {
return undefined;
}
bool any2_36817 = false;
{ Value s2_36823 = S03_36803;
for (; (less(s2_36823, S110_36804, 2) && !any2_36817); (void)(s2_36823 = add(s2_36823, Value(25.0)))) {
(void)(any2_36817 = (less(f833(w_36811, s2_36823, Value((-1.0))), Value(130.0), 0) || less(f833(w_36811, s2_36823, Value(1.0)), Value(130.0), 0)));
} }
if (!any2_36817) {
return undefined;
}
Value keep4_36818 = ({ const Value t69016 = ({ const Value t69010 = ({ const Value t69009 = out10_36802; Value t69008 = get(t69009, NM(400), SITE(42596)); if (!truthy(t69008)) { t69008 = construct(global(NM(679), SITE(42598)), nullptr, uint32_t(0)); set(t69009, NM(400), t69008, SITE(42597)); } t69008; }); ({ const Value t69011[] = {S03_36803}; invoke(t69010, NM(75), SITE(42599), t69011, uint32_t(1)); }); }); truthy(t69016) ? t69016 : ({ const Value t69014 = ({ const Value t69012 = get(out10_36802, NM(400), SITE(42600)); ({ const Value t69013[] = {S03_36803, f4222(sc_36801, S03_36803, S110_36804)}; invoke(t69012, NM(76), SITE(42601), t69013, uint32_t(2)); }); }); ({ const Value t69015[] = {S03_36803}; invoke(t69014, NM(75), SITE(42602), t69015, uint32_t(1)); }); }); }); Value look7_36819 = ({ Value t69018 = (less(get(sc_36801, NM(613), SITE(42603)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69018, ({ const Value t69017 = get(st6_36812, NM(1460), SITE(42604)); truthy(t69017) ? t69017 : TX(2); })); }); Value signs_36820 = ({ const Value t69021 = ({ const Value t69019 = get(out10_36802, NM(100), SITE(42605)); ({ const Value t69020[] = {Value(function(w4242, "", 1, {}, 2))}; invoke(t69019, NM(70), SITE(42606), t69020, uint32_t(1)); }); }); ({ const Value t69022[] = {Value(function(w4243, "", 1, {}, 2))}; invoke(t69021, NM(16), SITE(42607), t69022, uint32_t(1)); }); }); bool humid_36821 = (equal(id_36815, TX(509)) || equal(id_36815, TX(560))); bool pines2_36822 = equal(id_36815, TX(48));
{ Box* j_36826 = box(Value(0.0));
for (bool t69023 = false;; t69023 = true) { if (t69023) { j_36826 = box(j_36826->v); (j_36826->v = Value((num(j_36826->v) + 1.0)));
 } if (!({ Value t69024 = j_36826->v; less(t69024, lengthOf(G.ROWS6_4246, SITE(42608)), 0); })) break;
for (Walk t69025(listed({Value((-1.0)), Value(1.0)})); t69025.next();) { Value side8_36827 = t69025.now();
{
const Value t69027 = listOf(({ Value t69026 = G.ROWS6_4246; element(t69026, j_36826->v); })); Value back6_36828 = element(t69027, 0.0); Value G22_36829 = element(t69027, 1.0);
{ Box* i_36830 = box(Value(std::ceil((num(S03_36803) / num(G22_36829)))));
for (bool t69028 = false;; t69028 = true) { if (t69028) { i_36830 = box(i_36830->v); (i_36830->v = Value((num(i_36830->v) + 1.0)));
 } if (!less(Value((num(i_36830->v) * num(G22_36829))), S110_36804, 0)) break;
{
if (less(({ const Value t69029 = get(out10_36802, NM(1806), SITE(42609)); truthy(t69029) ? t69029 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36832 = ({ double t69031 = (num(S110_36804) - 0.01); Jmin(t69031, (num(({ Value t69030 = i_36830->v; add(t69030, Value((0.85 * num(f4244(Value(0.0), sd_36813, i_36830, j_36826, side8_36827))))); })) * num(G22_36829))); }); Value edge7_36833 = f833(w_36811, Value(X_36832), side8_36827);
if (less(edge7_36833, Value(130.0), 1)) {
continue;
}
Value D11_36834 = ({ Value t69034 = add(edge7_36833, back6_36828); add(t69034, Value(({ double t69033 = ({ double t69032 = (num(f4244(Value(1.0), sd_36813, i_36830, j_36826, side8_36827)) - 0.3); (t69032 * (truthy(j_36826->v) ? 3.4 : 1.6)); }); (t69033 * (1.0 + (0.04 * num(back6_36828)))); }))); });
if (((less(D11_36834, Value((less(edge7_36833, Value(40.0), 1) ? 118.0 : 92.0)), 1) || (equal(j_36826->v, Value(0.0)) && less(f4244(Value(2.0), sd_36813, i_36830, j_36826, side8_36827), Value(0.62), 1))) || less(f4244(Value(2.0), sd_36813, i_36830, j_36826, side8_36827), Value((pines2_36822 ? 0.66 : 0.94)), 1))) {
continue;
}
if (truthy(({ const Value t69049 = ({ const Value t69047 = ({ const Value t69043 = ({ const Value t69039 = ({ const Value t69035 = tun_36806; ({ const Value t69036[] = {Value(function(w4245, "", 1, {Value(X_36832)}, 2))}; invoke(t69035, NM(73), SITE(42610), t69036, uint32_t(1)); }); }); truthy(t69039) ? t69039 : ({ const Value t69037 = bri_36807; ({ const Value t69038[] = {Value(function(w4246, "", 1, {Value(X_36832), D11_36834}, 2))}; invoke(t69037, NM(73), SITE(42611), t69038, uint32_t(1)); }); }); }); truthy(t69043) ? t69043 : ({ const bool t69042 = (less(side8_36827, Value(0.0), 1) && less(D11_36834, Value(72.0), 0)); !t69042 ? Value(t69042) : ({ const Value t69040 = stops2_36809; ({ const Value t69041[] = {Value(function(w4247, "", 1, {Value(X_36832)}, 2))}; invoke(t69040, NM(73), SITE(42612), t69041, uint32_t(1)); }); }); }); }); truthy(t69047) ? t69047 : ({ const bool t69046 = less(D11_36834, Value(60.0), 0); !t69046 ? Value(t69046) : ({ const Value t69044 = town2_36808; ({ const Value t69045[] = {Value(function(w4248, "", 1, {Value(X_36832)}, 2))}; invoke(t69044, NM(73), SITE(42613), t69045, uint32_t(1)); }); }); }); }); truthy(t69049) ? t69049 : ({ const Value t69048[] = {keep4_36818, Value(X_36832), D11_36834, side8_36827}; call(G.held3_4242, undefined, t69048, uint32_t(4)); }); }))) {
continue;
}
Value p_36835 = ({ const Value t69050 = sc_36801; ({ const Value t69051[] = {Value(X_36832), out10_36802}; invoke(t69050, NM(178), SITE(42614), t69051, uint32_t(2)); }); }); Value o_36836 = add((less(side8_36827, Value(0.0), 0) ? get(p_36835, NM(1784), SITE(42615)) : get(p_36835, NM(1785), SITE(42616))), D11_36834); Value z_36837 = ({ const Value t69052 = sc_36801; ({ const Value t69053[] = {p_36835, Value((num(side8_36827) * num(o_36836)))}; invoke(t69052, NM(1807), SITE(42617), t69053, uint32_t(2)); }); }); Value h4_36838 = ({ const Value t69054 = sc_36801; ({ const Value t69055[] = {p_36835, side8_36827, o_36836, Value(X_36832)}; invoke(t69054, NM(1264), SITE(42618), t69055, uint32_t(4)); }); });
if (truthy(({ const Value t69070 = ({ const bool t69066 = ((less(({ const Value t69056 = land2_36814; ({ const Value t69057[] = {Value(X_36832), z_36837, side8_36827}; invoke(t69056, NM(599), SITE(42619), t69057, uint32_t(3)); }); }), Value(1.4), 1) || ((!pines2_36822 && less(h4_36838, Value(1900.0), 1)) && ({ Value t69059 = f4244(Value(3.0), sd_36813, i_36830, j_36826, side8_36827); less(t69059, ({ const Value t69058[] = {h4_36838, Value(1900.0), Value(2100.0)}; call(G.ease_267, undefined, t69058, uint32_t(3)); }), 0); }))) || !equal(({ const Value t69060 = sc_36801; ({ const Value t69061[] = {Value(X_36832), z_36837, h4_36838}; invoke(t69060, NM(1592), SITE(42620), t69061, uint32_t(3)); }); }), null)); t69066 ? Value(t69066) : ({ const Value t69065 = ({ const bool t69062 = less(side8_36827, Value(0.0), 0); !t69062 ? Value(t69062) : lengthOf(rl2_36810, SITE(42621)); }); !truthy(t69065) ? t69065 : Value(less(({ const Value t69063 = get(sc_36801, NM(342), SITE(42622)); ({ const Value t69064[] = {rl2_36810, Value(X_36832), add(Value(30.0), o_36836)}; invoke(t69063, NM(530), SITE(42623), t69064, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69070) ? t69070 : Value(({ Value t69069 = f4244(Value(3.0), sd_36813, i_36830, j_36826, side8_36827); less(t69069, ({ const Value t69067 = land2_36814; ({ const Value t69068[] = {Value(X_36832), z_36837}; invoke(t69067, NM(137), SITE(42624), t69068, uint32_t(2)); }); }), 1); })); }))) {
continue;
}
double hx7_36839 = (num(({ const Value t69071 = sc_36801; ({ const Value t69072[] = {({ const Value t69073 = sc_36801; ({ const Value t69074[] = {Value((X_36832 + 3.0)), out10_36802}; invoke(t69073, NM(178), SITE(42625), t69074, uint32_t(2)); }); }), side8_36827, o_36836, Value((X_36832 + 3.0))}; invoke(t69071, NM(1264), SITE(42626), t69072, uint32_t(4)); }); })) - num(h4_36838)); double hd_36840 = (num(({ const Value t69075 = sc_36801; ({ const Value t69076[] = {p_36835, side8_36827, add(o_36836, Value(3.0)), Value(X_36832)}; invoke(t69075, NM(1264), SITE(42627), t69076, uint32_t(4)); }); })) - num(h4_36838)); double steep3_36841 = (Jhypot(hx7_36839, hd_36840) / 3.0);
if ((steep3_36841 > (humid_36821 ? 0.34 : 0.95))) {
continue;
}
if (truthy(({ const bool t69079 = (less(D11_36834, Value(26.0), 0) && less(side8_36827, Value(0.0), 1)); !t69079 ? Value(t69079) : ({ const Value t69077[] = {signs_36820, Value(X_36832), D11_36834, ({ const Value t69078 = get(p_36835, NM(152), SITE(42628)); truthy(t69078) ? t69078 : Value(0.0); })}; call(G.hides_4247, undefined, t69077, uint32_t(4)); }); }))) {
continue;
}
Value name_36842 = hem_36816; double high4_36843 = (pines2_36822 ? (0.6 + (0.7 * num(f4244(Value(4.0), sd_36813, i_36830, j_36826, side8_36827)))) : (1.1 + (1.5 * num(f4244(Value(4.0), sd_36813, i_36830, j_36826, side8_36827))))); double sunk_36844 = 0.1;
Value young2_36845 = ({ const Value t69084 = ({ const Value t69081 = ({ const bool t69080 = equal(id_36815, TX(509)); !t69080 ? Value(t69080) : j_36826->v; }); !truthy(t69081) ? t69081 : Value(less(j_36826->v, Value(6.0), 0)); }); !truthy(t69084) ? t69084 : Value(({ Value t69083 = f4244(Value(15.0), sd_36813, i_36830, j_36826, side8_36827); less(t69083, ({ Value t69082 = listed({Value(0.0), Value(0.52), Value(0.3), Value(0.6), Value(0.5), Value(0.4)}); element(t69082, j_36826->v); }), 0); })); });
if (truthy(young2_36845)) {
{
bool reeds2_36852 = less(f4244(Value(16.0), sd_36813, i_36830, j_36826, side8_36827), Value(0.24), 0);
(void)(name_36842 = (reeds2_36852 ? TX(2564) : TX(2565)));
(void)(high4_36843 = (reeds2_36852 ? (4.5 + (4.0 * num(f4244(Value(4.0), sd_36813, i_36830, j_36826, side8_36827)))) : (2.0 + ({ double t69085 = (equal(j_36826->v, Value(1.0)) ? 1.0 : 2.2); (t69085 * num(f4244(Value(4.0), sd_36813, i_36830, j_36826, side8_36827))); }))));
}
} else {
if (truthy(j_36826->v)) {
{
Value q2_36853 = (pines2_36822 ? (less(f4244(Value(6.0), sd_36813, i_36830, j_36826, side8_36827), Value(0.74), 0) ? listed({TX(2566), Value(13.0), Value(25.0)}) : (less(f4244(Value(6.0), sd_36813, i_36830, j_36826, side8_36827), Value(0.88), 0) ? listed({TX(541), Value(2.6), Value(5.4)}) : listed({TX(2567), Value(3.0), Value(6.4)}))) : ({ const Value t69086 = sc_36801; ({ const Value t69087[] = {Value(X_36832), z_36837, h4_36838, f4244(Value(6.0), sd_36813, i_36830, j_36826, side8_36827), f4244(Value(5.0), sd_36813, i_36830, j_36826, side8_36827)}; invoke(t69086, NM(226), SITE(42629), t69087, uint32_t(5)); }); }));
if (!truthy(q2_36853)) {
continue;
}
(void)(name_36842 = element(q2_36853, 0.0));
(void)(high4_36843 = ({ Value t69089 = ({ const Value t69088[] = {element(q2_36853, 1.0), element(q2_36853, 2.0), Value((0.25 + (0.75 * num(f4244(Value(13.0), sd_36813, i_36830, j_36826, side8_36827)))))}; call(G.mix3_265, undefined, t69088, uint32_t(3)); }); (num(t69089) * (equal(j_36826->v, Value(1.0)) ? (0.5 + (0.3 * num(f4244(Value(14.0), sd_36813, i_36830, j_36826, side8_36827)))) : (equal(j_36826->v, Value(2.0)) ? 0.86 : 1.0))); }));
(void)(sunk_36844 = 0.02);
}
}
}
Value hb_36846 = ({ const Value t69090 = sc_36801; ({ const Value t69091[] = {p_36835, side8_36827, o_36836, Value(X_36832)}; invoke(t69090, NM(1809), SITE(42630), t69091, uint32_t(4)); }); });
if (equal(hb_36846, null)) {
continue;
}
(void)({ Value t69092 = name_36842; double t69093 = high4_36843; double t69094 = sunk_36844; Value t69095 = Value(function(w4249, "", 1, {sd_36813, Value(reinterpret_cast<uint64_t>(i_36830), 0), Value(reinterpret_cast<uint64_t>(j_36826), 0), side8_36827}, 2)); Value t69096 = i_36830->v; f4226(out10_36802, all6_36805, st6_36812, p_36835, side8_36827, o_36836, Value(X_36832), hb_36846, (hx7_36839 * 0.6), (hd_36840 * 0.6), t69092, Value(t69093), Value(t69094), t69095, num(t69096), look7_36819, Value(0.0), Value(less(j_36826->v, Value(2.0), 1)), undefined); });
}
} }
}
}
} }
return undefined;
}
// r4 130292
Value f4251(Value e_36888, Value sd_36867, Box* i_36875, Box* j_36871, Value side8_36874) { Globals& G = *now_; 
return ({ const Value t69171[] = {sd_36867, add(Value(1770.0), e_36888), ({ double t69172 = (num(i_36875->v) * 64.0); add(Value(t69172), j_36871->v); }), side8_36874}; call(G.hash_268, undefined, t69171, uint32_t(4)); });
}
// craters 130596
Value f4305(Value sc_37255, Value L5_37256, Value out10_37257, double S03_37258, Value len3_37259, Value free4_37260, Value toFro4_37261) { Globals& G = *now_; 
Value w_37262 = get(sc_37255, NM(4), SITE(43146)); Value sd_37263 = get(w_37262, NM(492), SITE(43147)); Value M7_37264 = get(sc_37255, NM(606), SITE(43148));
for (Walk t69788(listed({Value((-1.0)), Value(1.0)})); t69788.next();) { Value side8_37265 = t69788.now();
{ Box* n3_37266 = box(Value(0.0));
for (bool t69789 = false;; t69789 = true) { if (t69789) { n3_37266 = box(n3_37266->v); (n3_37266->v = Value((num(n3_37266->v) + 1.0)));
 } if (!({ Value t69790 = n3_37266->v; less(t69790, lengthOf(G.KINDS10_4260, SITE(43149)), 0); })) break;
{
const Value t69792 = listOf(({ Value t69791 = G.KINDS10_4260; element(t69791, n3_37266->v); })); Value G22_37267 = element(t69792, 0.0); Value often3_37268 = element(t69792, 1.0); Value r0_37269 = element(t69792, 2.0); Value r12_37270 = element(t69792, 3.0); Value d0_37271 = element(t69792, 4.0); Value d1_37272 = element(t69792, 5.0);
{ Box* i_37273 = box(Value(std::ceil(((S03_37258 - (num(G22_37267) * 0.5)) / num(G22_37267)))));
for (bool t69793 = false;; t69793 = true) { if (t69793) { i_37273 = box(i_37273->v); (i_37273->v = Value((num(i_37273->v) + 1.0)));
 } if (!({ double t69794 = (num(add(i_37273->v, Value(0.5))) * num(G22_37267)); less(Value(t69794), add(Value(S03_37258), len3_37259), 0); })) break;
{
double X_37275 = (num(({ Value t69795 = add(i_37273->v, Value(0.2)); add(t69795, Value((0.6 * num(f4306(1.0, sd_37263, n3_37266, side8_37265, i_37273))))); })) * num(G22_37267));
if (((less(f4306(0.0, sd_37263, n3_37266, side8_37265, i_37273), often3_37268, 1) || (X_37275 < S03_37258)) || less(Value(X_37275), add(Value(S03_37258), len3_37259), 3))) {
continue;
}
Value R6_37276 = add(r0_37269, Value(({ double t69796 = (num(r12_37270) - num(r0_37269)); (t69796 * Jpow(num(f4306(2.0, sd_37263, n3_37266, side8_37265, i_37273)), 1.7)); }))); Value D11_37277 = ({ const Value t69797[] = {add(d0_37271, Value((2.1 * num(R6_37276)))), d1_37272, Value(Jpow(num(f4306(3.0, sd_37263, n3_37266, side8_37265, i_37273)), 1.6))}; call(G.mix3_265, undefined, t69797, uint32_t(3)); }); double wide4_37278 = (2.1 * num(R6_37276));
if (truthy(({ const Value t69807 = ({ const Value t69804 = ({ const bool t69802 = (((num(D11_37277) - wide4_37278) < 14.0) || !truthy(({ const Value t69798[] = {Value(X_37275), Value(wide4_37278)}; call(free4_37260, undefined, t69798, uint32_t(2)); }))); t69802 ? Value(t69802) : ({ const Value t69801 = M7_37264; !truthy(t69801) ? t69801 : lengthOf(({ const Value t69799 = M7_37264; ({ const Value t69800[] = {Value((X_37275 - wide4_37278)), Value((X_37275 + wide4_37278))}; invoke(t69799, NM(1815), SITE(43150), t69800, uint32_t(2)); }); }), SITE(43151)); }); }); truthy(t69804) ? t69804 : ({ const Value t69803[] = {w_37262, Value(X_37275)}; call(G.domeAt_3607, undefined, t69803, uint32_t(2)); }); }); truthy(t69807) ? t69807 : Value(less(({ const Value t69805 = w_37262; ({ const Value t69806[] = {Value(X_37275), Value(function(w4307, "", 1, {}, 2))}; invoke(t69805, NM(267), SITE(43152), t69806, uint32_t(2)); }); }), Value(0.2), 1)); }))) {
continue;
}
if (truthy(({ const Value t69810 = ({ const Value t69808 = w_37262; ({ const Value t69809[] = {Value(((X_37275 - wide4_37278) - 20.0)), Value(((X_37275 + wide4_37278) + 20.0))}; invoke(t69808, NM(100), SITE(43153), t69809, uint32_t(2)); }); }); ({ const Value t69811[] = {Value(function(w4308, "", 1, {D11_37277, Value(wide4_37278), Value(X_37275)}, 2))}; invoke(t69810, NM(73), SITE(43154), t69811, uint32_t(1)); }); }))) {
continue;
}
bool fresh5_37279 = less(f4306(4.0, sd_37263, n3_37266, side8_37265, i_37273), Value(0.2), 0); double N8_37280 = (less(R6_37276, Value(9.0), 1) ? 16.0 : (less(R6_37276, Value(3.8), 1) ? 12.0 : 8.0)); double top3_37281 = ({ double t69812 = ((fresh5_37279 ? 0.4 : (0.24 + (0.1 * num(f4306(5.0, sd_37263, n3_37266, side8_37265, i_37273))))) * num(R6_37276)); Jmin(t69812, (1.3 + (0.13 * num(R6_37276)))); }); double low__37282 = (0.05 * num(R6_37276)); double lift6_37283 = (0.05 + (0.006 * num(R6_37276))); Value rows6_37284 = listed({listed({Value(2.1), Value((-0.12))}), listed({Value(1.5), Value(0.2)}), listed({Value(1.02), Value(1.0)}), listed({Value(0.9), Value(0.84)}), listed({Value(0.6), Value(0.16)}), listed({Value(0.0), Value(0.0)})}); Value net5_37285 = Value(array());
Value p0_37286 = ({ const Value t69813 = sc_37255; ({ const Value t69814[] = {Value(X_37275), out10_37257}; invoke(t69813, NM(178), SITE(43155), t69814, uint32_t(2)); }); }); Value e0_37287 = (less(side8_37265, Value(0.0), 0) ? get(p0_37286, NM(1784), SITE(43156)) : get(p0_37286, NM(1785), SITE(43157))); Value H0_37288 = ({ const Value t69815 = sc_37255; ({ const Value t69816[] = {p0_37286, side8_37265, add(e0_37287, D11_37277), Value(X_37275)}; invoke(t69815, NM(1264), SITE(43158), t69816, uint32_t(4)); }); }); Value K2_37289 = get(({ const Value t69817 = sc_37255; ({ const Value t69818[] = {Value(X_37275), add(Value(30.0), D11_37277), H0_37288, side8_37265}; invoke(t69817, NM(1787), SITE(43159), t69818, uint32_t(4)); }); }), NM(186), SITE(43160)); Value pale2_37290 = ({ const Value t69819 = K2_37289; ({ const Value t69820[] = {Value(function(w4309, "", 1, {Value(fresh5_37279)}, 2))}; invoke(t69819, NM(16), SITE(43161), t69820, uint32_t(1)); }); }); Value wall6_37291 = ({ const Value t69821 = K2_37289; ({ const Value t69822[] = {Value(function(w4310, "", 1, {Value(fresh5_37279)}, 2))}; invoke(t69821, NM(16), SITE(43162), t69822, uint32_t(1)); }); }); Value dim15_37292 = ({ const Value t69823 = K2_37289; ({ const Value t69824[] = {Value(function(w4311, "", 1, {}, 2))}; invoke(t69823, NM(16), SITE(43163), t69824, uint32_t(1)); }); }); Value tint4_37293 = listed({K2_37289, K2_37289, pale2_37290, wall6_37291, wall6_37291, dim15_37292}); Value tilt2_37294 = listed({Value((-0.1)), Value((-0.5)), Value((-0.3)), Value(0.9), Value(0.7), Value(0.0)});
bool bad_37295 = false;
{ double j_37302 = 0.0;
for (; (({ double t69826 = j_37302; less(Value(t69826), lengthOf(rows6_37284, SITE(43164)), 0); }) && !bad_37295); (j_37302 = (j_37302 + 1.0))) {
{
const Value t69827 = listOf(element(rows6_37284, j_37302)); Value q2_37303 = element(t69827, 0.0); Value u_37304 = element(t69827, 1.0); Value l_37305 = Value(array());
{ double e_37306 = 0.0;
for (; ({ double t69829 = e_37306; (t69829 < (truthy(q2_37303) ? N8_37280 : 1.0)); }); (e_37306 = (e_37306 + 1.0))) {
{
double a2_37307 = ({ double t69830 = (e_37306 / N8_37280); (t69830 * G.TAU55_4259); }); double k_37308 = ({ double t69833 = (num(R6_37276) * num(q2_37303)); (t69833 * (1.0 + (less(q2_37303, Value(0.3), 1) ? ({ double t69832 = (0.1 * (num(({ const Value t69831[] = {sd_37263, Value((1970.0 + e_37306)), i_37273->v, n3_37266->v}; call(G.hash_268, undefined, t69831, uint32_t(4)); })) - 0.5)); (t69832 + (0.07 * std::sin(((2.0 * a2_37307) + (6.0 * num(f4306(6.0, sd_37263, n3_37266, side8_37265, i_37273))))))); }) : 0.0))); }); Value high4_37309 = ({ const Value t69834[] = {Value(low__37282), Value(top3_37281), Value(Jpow((0.5 + (0.5 * std::cos((a2_37307 - 0.9)))), 1.4))}; call(G.mix3_265, undefined, t69834, uint32_t(3)); }); double x_37310 = (X_37275 + (k_37308 * std::cos(a2_37307))); Value d_37311 = add(D11_37277, Value((k_37308 * std::sin(a2_37307)))); Value p_37312 = ({ const Value t69835 = sc_37255; ({ const Value t69836[] = {Value(x_37310), out10_37257}; invoke(t69835, NM(178), SITE(43165), t69836, uint32_t(2)); }); }); Value o_37313 = add((less(side8_37265, Value(0.0), 0) ? get(p_37312, NM(1784), SITE(43166)) : get(p_37312, NM(1785), SITE(43167))), d_37311); Value h4_37314 = ({ const Value t69837 = sc_37255; ({ const Value t69838[] = {p_37312, side8_37265, o_37313, Value(x_37310)}; invoke(t69837, NM(1264), SITE(43168), t69838, uint32_t(4)); }); }); Value v_37315 = ({ const Value t69839[] = {p_37312, Value((num(side8_37265) * num(o_37313)))}; call(G.lay3_4147, undefined, t69839, uint32_t(2)); });
if (({ double t69840 = std::fabs((num(h4_37314) - num(H0_37288))); (t69840 > ((1.1 * num(R6_37276)) + 1.0)); })) {
{
(void)(bad_37295 = true);
break;
}
}
Value y_37316 = ({ Value t69843 = add(h4_37314, Value(lift6_37283)); add(t69843, Value(({ double t69842 = (num(high4_37309) * num(u_37304)); (t69842 * (less(u_37304, Value(0.5), 1) ? (0.9 + (0.2 * num(({ const Value t69841[] = {sd_37263, Value((1990.0 + e_37306)), i_37273->v, n3_37266->v}; call(G.hash_268, undefined, t69841, uint32_t(4)); })))) : 1.0)); }))); });
Value g_37317 = ({ const Value t69844[] = {side8_37265, Value((num(element(tilt2_37294, j_37302)) * std::sin(a2_37307))), Value((num(element(tilt2_37294, j_37302)) * std::cos(a2_37307)))}; call(G.light3_4193, undefined, t69844, uint32_t(3)); }); double f3_37318 = Jmax(0.55, (less(g_37317, Value(1.0), 1) ? (1.0 + ({ double t69845 = (((j_37302 > 2.0) && (j_37302 < 5.0)) ? 2.6 : 1.0); (t69845 * (num(g_37317) - 1.0)); })) : (1.0 + (1.5 * (num(g_37317) - 1.0)))));
(void)({ const Value t69846 = l_37305; ({ const Value t69847[] = {made(SHAPE(671), {({ const Value t69848 = element(tint4_37293, j_37302); ({ const Value t69849[] = {Value(function(w4312, "", 1, {Value(f3_37318)}, 2))}; invoke(t69848, NM(16), SITE(43169), t69849, uint32_t(1)); }); }), listed({({ Value t69850 = get(p_37312, NM(7), SITE(43170)); add(t69850, element(v_37315, 0.0)); }), Value((num(y_37316) - num(get(out10_37257, NM(8), SITE(43171))))), ({ Value t69851 = get(p_37312, NM(493), SITE(43172)); add(t69851, element(v_37315, 1.0)); })}), listed({({ Value t69853 = ({ const Value t69852[] = {Value(x_37310)}; call(toFro4_37261, undefined, t69852, uint32_t(1)); }); add(t69853, Value((0.6 * num(y_37316)))); }), Value(({ double t69854 = (num(side8_37265) * num(d_37311)); (t69854 + (0.8 * num(y_37316))); }))})})}; invoke(t69846, NM(2), SITE(43173), t69847, uint32_t(1)); }); });
}
} }
(void)({ const Value t69855 = net5_37285; ({ const Value t69856[] = {l_37305}; invoke(t69855, NM(2), SITE(43174), t69856, uint32_t(1)); }); });
}
} }
if (bad_37295) {
continue;
}
{ double j_37320 = 0.0;
for (; ({ double t69858 = (j_37320 + 1.0); less(Value(t69858), lengthOf(net5_37285, SITE(43175)), 0); }); (j_37320 = (j_37320 + 1.0))) {
{ double e_37321 = 0.0;
for (; (e_37321 < N8_37280); (e_37321 = (e_37321 + 1.0))) {
{
Value A3_37322 = ({ Value t69860 = element(net5_37285, j_37320); element(t69860, e_37321); }); Value B14_37323 = ({ Value t69861 = element(net5_37285, j_37320); element(t69861, Jmod((e_37321 + 1.0), N8_37280)); }); Value C7_37324 = ({ const Value t69863 = ({ Value t69862 = element(net5_37285, (j_37320 + 1.0)); element(t69862, Jmod((e_37321 + 1.0), N8_37280)); }); truthy(t69863) ? t69863 : element(element(net5_37285, (j_37320 + 1.0)), 0.0); }); Value E2_37325 = ({ const Value t69865 = ({ Value t69864 = element(net5_37285, (j_37320 + 1.0)); element(t69864, e_37321); }); truthy(t69865) ? t69865 : element(element(net5_37285, (j_37320 + 1.0)), 0.0); });
for (Walk t69866((less(lengthOf(element(net5_37285, (j_37320 + 1.0)), SITE(43176)), Value(1.0), 1) ? (less(side8_37265, Value(0.0), 0) ? listed({A3_37322, B14_37323, C7_37324, A3_37322, C7_37324, E2_37325}) : listed({B14_37323, A3_37322, E2_37325, B14_37323, E2_37325, C7_37324})) : (less(side8_37265, Value(0.0), 0) ? listed({A3_37322, B14_37323, E2_37325}) : listed({B14_37323, A3_37322, E2_37325})))); t69866.next();) { Value q2_37326 = t69866.now();
(void)({ const Value t69867 = L5_37256; ({ const Value t69868[] = {get(q2_37326, NM(124), SITE(43177)), get(q2_37326, NM(186), SITE(43178)), Value(0.0), element(get(q2_37326, NM(4), SITE(43179)), 0.0), element(get(q2_37326, NM(4), SITE(43180)), 1.0)}; invoke(t69867, NM(716), SITE(43181), t69868, uint32_t(5)); }); });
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
// function 131162
Value w4341(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_37535 = c.fn->held_()[0];   
Value z_37542 = ({ const Value t70213[] = {S44_37535}; call(G.wordSize_2076, undefined, t70213, uint32_t(1)); }); Value d_37543 = (truthy(get(S44_37535, NM(654), SITE(43416))) ? add(get(S44_37535, NM(174), SITE(43414)), Value(0.12)) : Value((num(get(S44_37535, NM(174), SITE(43415))) - 0.02))); double O2_37544 = (num(({ Value t70214 = get(S44_37535, NM(1085), SITE(43417)); add(t70214, get(S44_37535, NM(1086), SITE(43418))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S44_37535, NM(60), SITE(43419))) - 0.04)), Value(O2_37544), ({ Value t70217 = ({ const Value t70215 = S44_37535; ({ const Value t70216[] = {Value(O2_37544)}; invoke(t70215, NM(140), SITE(43420), t70216, uint32_t(1)); }); }); add(t70217, (truthy(get(S44_37535, NM(654), SITE(43422))) ? get(S44_37535, NM(174), SITE(43421)) : d_37543)); }), z_37542}), listed({Value(1.0), Value((num(({ Value t70218 = get(S44_37535, NM(60), SITE(43423)); add(t70218, get(S44_37535, NM(129), SITE(43424))); })) / 2.0)), Value((num(get(S44_37535, NM(1085), SITE(43425))) - 0.04)), add(({ const Value t70219 = S44_37535; ({ const Value t70220[] = {get(S44_37535, NM(1085), SITE(43426))}; invoke(t70219, NM(140), SITE(43427), t70220, uint32_t(1)); }); }), d_37543), z_37542})});
}
// arch2 131859
Value f4366(Value q2_37738, double n3_37739) { if (missing(n3_37739)) n3_37739 = 24.0; 
double a2_37740 = ((-num(get(q2_37738, NM(1784), SITE(43559)))) - 1.0); Value b_37741 = add(get(q2_37738, NM(1785), SITE(43560)), Value(1.0)); double m3_37742 = (num(add(Value(a2_37740), b_37741)) / 2.0); double r4_37743 = ((num(b_37741) - a2_37740) / 2.0); Value l_37744 = listed({listed({Value(a2_37740), Value(0.0)})});
{ double i_37745 = 0.0;
for (; (i_37745 <= n3_37739); (i_37745 = (i_37745 + 1.0))) {
{
double u_37746 = (-std::cos(((M_PI * i_37745) / n3_37739)));
(void)({ const Value t70510 = l_37744; ({ const Value t70511[] = {listed({Value((m3_37742 + (r4_37743 * u_37746))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_37746 * u_37746)))), 0.92))))})}; invoke(t70510, NM(2), SITE(43561), t70511, uint32_t(1)); }); });
}
} }
(void)({ const Value t70512 = l_37744; ({ const Value t70513[] = {listed({b_37741, Value(0.0)})}; invoke(t70512, NM(2), SITE(43562), t70513, uint32_t(1)); }); });
return l_37744;
}
// function 134605
Value w4464(const Call& c) { (void)c;   const Value X_38536 = c.fn->held_()[0]; const double n3_38544 = num(c.fn->held_()[1]); const double e_38546 = num(c.fn->held_()[2]); const Value h4_38541 = c.fn->held_()[3]; const Value o_38538 = c.fn->held_()[4]; const double w_38539 = num(c.fn->held_()[5]); const bool whole3_38543 = truthy(c.fn->held_()[6]);  Value u_38556 = c[0]; Value k_38557 = c[1]; 
return listed({({ Value t71854 = add(X_38536, u_38556); add(t71854, Value((equal(k_38557, Value(n3_38544)) ? (-e_38546) : (truthy(k_38557) ? (0.2 * (num(({ const Value t71853[] = {Value(94.0), k_38557}; call(h4_38541, undefined, t71853, uint32_t(2)); })) - 0.5)) : (e_38546 * 0.5))))); }), ({ Value t71855 = add(o_38538, Value(w_38539)); add(t71855, Value(f4462(k_38557, 1.0, whole3_38543, h4_38541, w_38539))); })});
}
// verge5 135253
Value f4545(double s2_39181, Value i_39152, Value sc_39150, Value out10_39154) { Globals& G = *now_; 
double d_39182 = (s2_39181 - num(get(i_39152, NM(103), SITE(44546)))); Value a3_39183 = add(f4542(Value(s2_39181), sc_39150, out10_39154), Value(0.55)); double b_39184 = (({ Value t72704 = ({ const Value t72703[] = {Value(d_39182)}; call(G.slip_1485, undefined, t72703, uint32_t(1)); }); (num(t72704) * num(get(G.YARD_2000, NM(794), SITE(44547)))); }) - 1.75);
return listed({a3_39183, Value(Jmax(num(a3_39183), b_39184))});
}
// function 137659
Value w4626(const Call& c) { (void)c;   const Value bb_39710 = c.fn->held_()[0]; Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39691 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_39705 = c.fn->held_()[3]; const Value r5_39699 = c.fn->held_()[4]; const Value rise_39706 = c.fn->held_()[5]; const Value rear2_39708 = c.fn->held_()[6];  Value q3_39723 = c[0]; 
return listed({element(q3_39723, 0.0), element(q3_39723, 1.0), Value(f4624(element(q3_39723, 1.0), B14_39690, D11_39691, o_39705, r5_39699, rise_39706, rear2_39708))});
}
// function 137716
Value w4647(const Call& c) { (void)c;   const Value p_39796 = c.fn->held_()[0]; const Value q2_39797 = c.fn->held_()[1];  Value y2_39822 = c[0]; 
return listed({y2_39822, Value(f4646(y2_39822, p_39796, q2_39797))});
}
// function 137949
Value w4700(const Call& c) { (void)c;     Value q2_40086 = c[0]; 
return Value(!truthy(get(q2_40086, NM(1328), SITE(46122))));
}
// sheet 138299
Value w4740(const Call& c) { (void)c;   const Value at19_40363 = c.fn->held_()[0]; const Value ex_40361 = c.fn->held_()[1]; const Value eb_40362 = c.fn->held_()[2];  Value x_40368 = c[0]; Value b_40369 = c[1]; 
return f4738(x_40368, Value(0.0), b_40369, ex_40361, eb_40362);
}
// function 139131
Value w4793(const Call& c) { (void)c;   const Value X_40715 = c.fn->held_()[0]; const double u_40718 = num(c.fn->held_()[1]); const Value d_40716 = c.fn->held_()[2]; const double v_40719 = num(c.fn->held_()[3]);  const Value t75484 = listOf(c[0]); Value x_40722 = element(t75484, 0.0); Value y_40723 = element(t75484, 1.0); Value e_40724 = element(t75484, 2.0); 
return listed({Value(({ Value t75485 = add(X_40715, Value(((num(x_40722) - num(X_40715)) * u_40718))); (num(t75485) - ((num(e_40724) - num(d_40716)) * v_40719)); })), y_40723, ({ Value t75486 = add(d_40716, Value(((num(x_40722) - num(X_40715)) * v_40719))); add(t75486, Value(((num(e_40724) - num(d_40716)) * u_40718))); })});
}
// pole3 139768
Value f4844(double o_40978, double h4_40979, double lean6_40980, Value L5_40878, Value F6_40894, Value bam_40971, Value out10_40879, Value cache2_40884, Value sc_40877, Value S03_40881) { 
for (Walk t76270(listed({Value(0.0), Value(0.13)})); t76270.next();) { Value e_40981 = t76270.now();
(void)({ const Value t76271 = L5_40878; ({ const Value t76272[] = {f4848(F6_40894, Value((num(add(Value(o_40978), e_40981)) - 0.05)), Value(0.0), out10_40879, cache2_40884, sc_40877, S03_40881), f4848(F6_40894, add(add(Value(o_40978), e_40981), Value(0.05)), Value(0.0), out10_40879, cache2_40884, sc_40877, S03_40881), f4848(F6_40894, add(add(add(Value(o_40978), e_40981), Value(0.05)), Value(lean6_40980)), Value(h4_40979), out10_40879, cache2_40884, sc_40877, S03_40881), f4848(F6_40894, Value(((num(add(Value(o_40978), e_40981)) - 0.05) + lean6_40980)), Value(h4_40979), out10_40879, cache2_40884, sc_40877, S03_40881), f4849(bam_40971, (truthy(e_40981) ? 0.84 : 1.0)), Value(3.0)}; invoke(t76271, NM(1749), SITE(47349), t76272, uint32_t(6)); }); });
}
return undefined;
}
// roam2 139909
Value f4869(Value A3_41200, Value st6_41201, Value K2_41202, Value L5_41203) { 
Value c2_41204 = ({ Value t76444; t76444 = ({ const Value t76445 = get(st6_41201, NM(482), SITE(47473)); if (t76445.none()) goto L76443; get(t76445, NM(234), SITE(47474)); }); L76443: t76444; }); Value m3_41205 = get(get(A3_41200, NM(4), SITE(47475)), NM(482), SITE(47476));
if (!truthy(({ Value t76447; t76447 = ({ const Value t76448 = c2_41204; if (t76448.none()) goto L76446; get(t76448, NM(1914), SITE(47477)); }); L76446: t76447; }))) {
return undefined;
}
Value line10_41206 = ({ const Value t76449 = K2_41202; ({ const Value t76450[] = {get(K2_41202, NM(49), SITE(47478)), Value(0.7)}; invoke(t76449, NM(555), SITE(47479), t76450, uint32_t(2)); }); }); Value tone3_41207 = Value(function(w4870, "tone3", 1, {K2_41202, L5_41203}, 2));
(void)({ const Value t76451 = get(A3_41200, NM(1570), SITE(47480)); ({ const Value t76452[] = {A3_41200, K2_41202, get(st6_41201, NM(103), SITE(47481)), ({ const Value t76454 = ({ const Value t76453 = c2_41204; invoke(t76453, NM(100), SITE(47482), nullptr, uint32_t(0)); }); ({ const Value t76455[] = {Value(function(w4871, "", 1, {m3_41205, A3_41200, K2_41202, tone3_41207, line10_41206, st6_41201}, 2))}; invoke(t76454, NM(16), SITE(47483), t76455, uint32_t(1)); }); })}; invoke(t76451, NM(451), SITE(47484), t76452, uint32_t(4)); }); });
return undefined;
}
Value w4869(const Call& c) { (void)c;  return Value(f4869(c[0], c[1], c[2], c[3])); }
// steam2 139921
Value f4873(Value A3_41216, Value st6_41217) { Globals& G = *now_; 
Value m3_41218 = get(get(A3_41216, NM(4), SITE(47514)), NM(482), SITE(47515)); Value S44_41219 = ({ const Value t76486[] = {get(A3_41216, NM(4), SITE(47516))}; call(G.siteOf_4402, undefined, t76486, uint32_t(1)); });
if ((!equal(get(S44_41219, NM(749), SITE(47517)), TX(913)) || !truthy(get(st6_41217, NM(1015), SITE(47518))))) {
return undefined;
}
if (!equal(get(A3_41216, NM(1917), SITE(47519)), m3_41218)) {
{
(void)({ const Value t76487 = m3_41218; set(A3_41216, NM(1917), t76487, SITE(47520)); t76487; });
(void)({ const Value t76488 = construct(global(NM(679), SITE(47521)), nullptr, uint32_t(0)); set(A3_41216, NM(1918), t76488, SITE(47522)); t76488; });
}
}
double n0_41220 = std::floor(({ double t76490 = (({ Value t76489 = get(st6_41217, NM(103), SITE(47523)); (num(t76489) - num(get(m3_41218, NM(103), SITE(47524)))); }) - 8.0); (t76490 / G.G15_4608); })); Value l_41221 = Value(array()); Value e_41222 = get(A3_41216, NM(287), SITE(47525)); Value L5_41223 = ({ Value t76492; t76492 = ({ const Value t76493 = get(A3_41216, NM(1195), SITE(47526)); if (t76493.none()) goto L76491; get(t76493, NM(207), SITE(47527)); }); L76491: t76492; });
double made5_41225 = 0.0;
{ double n3_41232 = n0_41220;
for (; (n3_41232 < (n0_41220 + 4.0)); (n3_41232 = (n3_41232 + 1.0))) {
for (Walk t76495(listed({Value((-1.0)), Value(1.0)})); t76495.next();) { Value s2_41233 = t76495.now();
{
double k_41234 = ({ double t76496 = (n3_41232 * 2.0); (t76496 + double(less(s2_41233, Value(0.0), 1))); });
Value q2_41235 = ({ const Value t76497 = get(A3_41216, NM(1918), SITE(47528)); ({ const Value t76498[] = {Value(k_41234)}; invoke(t76497, NM(75), SITE(47529), t76498, uint32_t(1)); }); });
if (!truthy(q2_41235)) {
{
if (truthy(({ const double t76499 = made5_41225; made5_41225 = (t76499 + 1.0); t76499; }))) {
continue;
}
(void)({ const Value t76500 = get(A3_41216, NM(1918), SITE(47530)); ({ const Value t76501[] = {Value(k_41234), (q2_41235 = get(({ double t76502 = n3_41232; f4446(S44_41219, Value(t76502), s2_41233, get(m3_41218, NM(1852), SITE(47531)), MISSING); }), NM(1919), SITE(47532)))}; invoke(t76500, NM(76), SITE(47533), t76501, uint32_t(2)); }); });
}
}
for (Walk t76503(q2_41235); t76503.next();) { Value p_41236 = t76503.now();
for (Walk t76504(({ const Value t76506[] = {p_41236, get(st6_41217, NM(502), SITE(47534)), Value(0.0)}; call(G.puffs3_4400, undefined, t76506, uint32_t(3)); })); t76504.next();) { const Value t76505 = listOf(t76504.now()); Value dx_41237 = element(t76505, 0.0); Value y_41238 = element(t76505, 1.0); Value r4_41239 = element(t76505, 2.0); Value a2_41240 = element(t76505, 3.0);
{
Value w_41241 = ({ const Value t76507 = get(A3_41216, NM(1556), SITE(47535)); ({ const Value t76508[] = {add(({ Value t76509 = get(m3_41218, NM(103), SITE(47536)); add(t76509, get(p_41236, NM(477), SITE(47537))); }), dx_41237), (less(s2_41233, Value(0.0), 0) ? Value(({ double t76510 = (G.EL2_4600 - 0.15); (t76510 - num(get(p_41236, NM(550), SITE(47538)))); })) : ({ double t76511 = (G.ER2_4601 + 0.15); add(Value(t76511), get(p_41236, NM(550), SITE(47539))); })), y_41238}; invoke(t76507, NM(1044), SITE(47540), t76508, uint32_t(3)); }); });
(void)({ const Value t76512 = l_41221; ({ const Value t76513[] = {listed({Value(({ Value t76514 = element(w_41241, 0.0); (num(t76514) - num(element(e_41222, 0.0))); })), Value(({ Value t76515 = element(w_41241, 1.0); (num(t76515) - num(element(e_41222, 1.0))); })), Value(({ Value t76516 = element(w_41241, 2.0); (num(t76516) - num(element(e_41222, 2.0))); })), r4_41239, f4874(get(p_41236, NM(186), SITE(47541)), L5_41223), a2_41240})}; invoke(t76512, NM(2), SITE(47542), t76513, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_41221, SITE(47543)))) {
return undefined;
}
Value g_41226 = get(get(A3_41216, NM(522), SITE(47544)), NM(127), SITE(47545)); Value X_41227 = get(A3_41216, NM(1591), SITE(47546)); Value b_41228 = ({ const Value t76518 = A3_41216; Value t76517 = get(t76518, NM(1920), SITE(47547)); if (!truthy(t76517)) { t76517 = ({ const Value t76519[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(205), SITE(47549)), t76519, uint32_t(1)); }); set(t76518, NM(1920), t76517, SITE(47548)); } t76517; });
double j_41229 = 0.0;
for (Walk t76520(({ const Value t76522 = l_41221; ({ const Value t76523[] = {Value(0.0), Value(160.0)}; invoke(t76522, NM(74), SITE(47550), t76523, uint32_t(2)); }); })); t76520.next();) { const Value t76521 = listOf(t76520.now()); Value x_41242 = element(t76521, 0.0); Value y_41243 = element(t76521, 1.0); Value z_41244 = element(t76521, 2.0); Value r4_41245 = element(t76521, 3.0); Value c2_41246 = element(t76521, 4.0); Value a2_41247 = element(t76521, 5.0);
for (Walk t76524(G.CORNER2_4598); t76524.next();) { const Value t76525 = listOf(t76524.now()); Value u_41248 = element(t76525, 0.0); Value v_41249 = element(t76525, 1.0);
{
(void)({ double t76528 = ({ const double t76526 = j_41229; j_41229 = (t76526 + 1.0); t76526; }); ({ const Value t76527 = add(x_41242, Value(((num(element(X_41227, 0.0)) * num(u_41248)) * num(r4_41245)))); put(b_41228, Value(t76528), t76527); t76527; }); });
(void)({ double t76531 = ({ const double t76529 = j_41229; j_41229 = (t76529 + 1.0); t76529; }); ({ const Value t76530 = add(y_41243, Value((num(v_41249) * num(r4_41245)))); put(b_41228, Value(t76531), t76530); t76530; }); });
(void)({ double t76534 = ({ const double t76532 = j_41229; j_41229 = (t76532 + 1.0); t76532; }); ({ const Value t76533 = add(z_41244, Value(((num(element(X_41227, 2.0)) * num(u_41248)) * num(r4_41245)))); put(b_41228, Value(t76534), t76533); t76533; }); });
(void)({ const Value t76536 = u_41248; put(b_41228, Value(({ const double t76535 = j_41229; j_41229 = (t76535 + 1.0); t76535; })), t76536); t76536; });
(void)({ const Value t76538 = v_41249; put(b_41228, Value(({ const double t76537 = j_41229; j_41229 = (t76537 + 1.0); t76537; })), t76538); t76538; });
(void)({ double t76541 = ({ const double t76539 = j_41229; j_41229 = (t76539 + 1.0); t76539; }); ({ const Value t76540 = element(c2_41246, 0.0); put(b_41228, Value(t76541), t76540); t76540; }); });
(void)({ double t76544 = ({ const double t76542 = j_41229; j_41229 = (t76542 + 1.0); t76542; }); ({ const Value t76543 = element(c2_41246, 1.0); put(b_41228, Value(t76544), t76543); t76543; }); });
(void)({ double t76547 = ({ const double t76545 = j_41229; j_41229 = (t76545 + 1.0); t76545; }); ({ const Value t76546 = element(c2_41246, 2.0); put(b_41228, Value(t76547), t76546); t76546; }); });
(void)({ const Value t76549 = a2_41247; put(b_41228, Value(({ const double t76548 = j_41229; j_41229 = (t76548 + 1.0); t76548; })), t76549); t76549; });
}
}
}
(void)({ const Value t76550 = g_41226; ({ const Value t76551[] = {get(g_41226, NM(1825), SITE(47551))}; invoke(t76550, NM(1826), SITE(47552), t76551, uint32_t(1)); }); });
(void)({ const Value t76552 = g_41226; ({ const Value t76553[] = {Value(false)}; invoke(t76552, NM(1827), SITE(47553), t76553, uint32_t(1)); }); });
(void)({ const Value t76554 = get(A3_41216, NM(522), SITE(47554)); ({ const Value t76555[] = {TX(2575)}; invoke(t76554, NM(839), SITE(47555), t76555, uint32_t(1)); }); });
(void)({ const Value t76556 = g_41226; ({ const Value t76557[] = {element(get(get(get(get(get(A3_41216, NM(522), SITE(47556)), NM(124), SITE(47557)), NM(211), SITE(47558)), NM(125), SITE(47559)), NM(81), SITE(47560)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76556, NM(1828), SITE(47561), t76557, uint32_t(4)); }); });
(void)({ const Value t76558 = get(A3_41216, NM(522), SITE(47562)); ({ const Value t76559[] = {TX(2575), b_41228, Value(j_41229)}; invoke(t76558, NM(1015), SITE(47563), t76559, uint32_t(3)); }); });
(void)({ const Value t76560 = g_41226; ({ const Value t76561[] = {Value(true)}; invoke(t76560, NM(1827), SITE(47564), t76561, uint32_t(1)); }); });
return undefined;
}
Value w4873(const Call& c) { (void)c;  return Value(f4873(c[0], c[1])); }
// G22 140620
Value f4972(double i2_41889, double y_41890, Value side8_41823, double s0_41817, Value l_41829, Value P15_41812) { 
return listed({Value(f4966(i2_41889, s0_41817, l_41829, P15_41812)), Value((num(side8_41823) * y_41890))});
}
// uR 144422
Value f5111(Value x_42679, Value y_42680, Value r4_42681, double tw_42479, double kE_42481, double S44_42469, double sideY_42478, double th2_42480, double TT_42471) { 
return listed({Value((((tw_42479 / 2.0) + (num(x_42679) * kE_42481)) / S44_42469)), Value((({ double t79273 = (((sideY_42478 + (num(r4_42681) * th2_42480)) + th2_42480) - 2.0); (t79273 - (num(y_42680) * kE_42481)); }) / TT_42471))});
}
// function 144686
Value w5184(const Call& c) { (void)c;   const Value q2_42989 = c.fn->held_()[0]; const Value nor_42735 = c.fn->held_()[1];  const Value t79628 = listOf(c[0]); Value a2_42998 = element(t79628, 0.0); Value b_42999 = element(t79628, 1.0); 
return ({ const Value t79629[] = {element(element(nor_42735, a2_42998), b_42999)}; call(q2_42989, undefined, t79629, uint32_t(1)); });
}
// function 144937
Value w5229(const Call& c) { (void)c;   const Value side8_42459 = c.fn->held_()[0];  Value v_43381 = c[0]; 
return (truthy(get(side8_42459, NM(390), SITE(49442))) ? ({ const Value t79762 = side8_42459; ({ const Value t79763[] = {v_43381}; invoke(t79762, NM(390), SITE(49441), t79763, uint32_t(1)); }); }) : v_43381);
}
// spot7 144946
Value f5230(Value k_43401, Value h5_43402, Value names6_43389, Value c2_42482, double S44_42469, double TT_42471) { 
Value i_43403 = ({ const Value t79764 = names6_43389; ({ const Value t79765[] = {Value(function(w5231, "", 1, {h5_43402}, 2))}; invoke(t79764, NM(711), SITE(49443), t79765, uint32_t(1)); }); });
if (less(i_43403, Value(0.0), 0)) {
{
(void)(i_43403 = lengthOf(names6_43389, SITE(49444)));
(void)({ const Value t79766 = names6_43389; ({ const Value t79767[] = {listed({h5_43402})}; invoke(t79766, NM(2), SITE(49445), t79767, uint32_t(1)); }); });
(void)({ const Value t79768 = h5_43402; set(c2_42482, NM(27), t79768, SITE(49446)); t79768; });
(void)({ const Value t79769 = c2_42482; ({ const Value t79770[] = {Value((78.0 + (num(i_43403) * 12.0))), Value((S44_42469 - 12.0)), Value(12.0), Value(12.0)}; invoke(t79769, NM(46), SITE(49447), t79770, uint32_t(4)); }); });
}
}
return listed({Value(((84.0 + (num(i_43403) * 12.0)) / S44_42469)), Value(((S44_42469 - 6.0) / TT_42471))});
}
// function 144947
Value w5231(const Call& c) { (void)c;   const Value h5_43402 = c.fn->held_()[0];  Value q2_43404 = c[0]; 
return Value(equal(element(q2_43404, 0.0), h5_43402));
}
// t 156228
double f5417(double d_44657, Value g_44653) { 
Value k_44658 = ({ const Value t82244 = g_44653; ({ const Value t82245[] = {Value(function(w5418, "", 1, {Value(d_44657)}, 2))}; invoke(t82244, NM(711), SITE(51133), t82245, uint32_t(1)); }); });
return (less(k_44658, Value(1.0), 0) ? NAN : ((num(k_44658) - ({ double t82247 = (num(element(g_44653, k_44658)) - d_44657); (t82247 / Jmax(0.000001, ({ Value t82246 = element(g_44653, k_44658); (num(t82246) - num(element(g_44653, (num(k_44658) - 1.0)))); }))); })) / 10.0));
}
// voice 156338
Value f5428(Value car3_44713, Value opt_44714, Value launch_44715, Value pos_44716, Value finish2_44717) { Globals& G = *now_; 
double n3_44718 = ((num(lengthOf(pos_44716, SITE(51159))) - 1.0) * 2.0); Value rpm_44719 = Value(array()); Value gas_44720 = Value(array()); double K2_44721 = (30.0 / M_PI); Value start3_44722 = ({ Value t82348 = get(car3_44713, NM(2024), SITE(51160)); add(t82348, Value((num(launch_44715) * ({ Value t82347 = get(car3_44713, NM(2005), SITE(51161)); (num(t82347) - num(get(car3_44713, NM(2024), SITE(51162)))); })))); });
double g_44723 = 0.0; double swap4_44724 = 0.0; double from4_44725 = 0.0;

{ double k_44728 = 0.0;
for (; (k_44728 <= n3_44718); (k_44728 = (k_44728 + 1.0))) {
{
double v_44729 = Jmax(0.0, f5429(k_44728, pos_44716)); Value gone2_44730 = ({ const Value t82350[] = {pos_44716, Value((k_44728 / 2.0))}; call(G.at15_5170, undefined, t82350, uint32_t(2)); }); bool past_44731 = less(gone2_44730, finish2_44717, 3);
double r4_44732 = ((v_44729 * num(({ Value t82351 = get(car3_44713, NM(2025), SITE(51163)); element(t82351, g_44723); }))) * K2_44721);
if ((((!past_44731 && ({ double t82352 = g_44723; (t82352 < (num(lengthOf(get(car3_44713, NM(2025), SITE(51164)), SITE(51165))) - 1.0)); })) && ({ double t82354 = r4_44732; less(Value(t82354), ({ const Value t82353 = element(opt_44714, g_44723); truthy(t82353) ? t82353 : Value((num(get(car3_44713, NM(2005), SITE(51166))) * 0.97)); }), 1); })) && !truthy(swap4_44724))) {
{
(void)(from4_44725 = r4_44732);
(g_44723 = (g_44723 + 1.0));
(void)(swap4_44724 = Jmax(2.0, Jround((num(add(get(car3_44713, NM(224), SITE(51167)), Value(0.1))) * 20.0))));
(void)(r4_44732 = ((v_44729 * num(({ Value t82355 = get(car3_44713, NM(2025), SITE(51168)); element(t82355, g_44723); }))) * K2_44721));
}
}
if (((past_44731 && (g_44723 > 0.0)) && ({ double t82356 = r4_44732; (t82356 < (num(get(car3_44713, NM(2005), SITE(51169))) * 0.35)); }))) {
{
(g_44723 = (g_44723 - 1.0));
(void)(r4_44732 = ((v_44729 * num(({ Value t82357 = get(car3_44713, NM(2025), SITE(51170)); element(t82357, g_44723); }))) * K2_44721));
}
}
if (truthy(swap4_44724)) {
{
double left_44733 = ({ double t82358 = swap4_44724; (t82358 / Jmax(2.0, Jround((num(add(get(car3_44713, NM(224), SITE(51171)), Value(0.1))) * 20.0)))); });
(void)(r4_44732 = ({ double t82360 = r4_44732; (t82360 + ((({ double t82359 = from4_44725; (t82359 - r4_44732); }) * left_44733) * 0.8)); }));
(swap4_44724 = (swap4_44724 - 1.0));
(void)({ const Value t82361 = gas_44720; ({ const Value t82362[] = {Value(0.05)}; invoke(t82361, NM(2), SITE(51172), t82362, uint32_t(1)); }); });
}
} else {
(void)({ const Value t82363 = gas_44720; ({ const Value t82364[] = {Value((past_44731 ? 0.0 : 1.0))}; invoke(t82363, NM(2), SITE(51173), t82364, uint32_t(1)); }); });
}
if (((g_44723 == 0.0) && !past_44731)) {
(void)(r4_44732 = ({ double t82365 = r4_44732; Jmax(t82365, (num(start3_44722) * Jmax(0.8, (1.0 - (k_44728 * 0.01))))); }));
}
(void)({ const Value t82366 = rpm_44719; ({ const Value t82367[] = {Value(({ Value t82368 = get(car3_44713, NM(2024), SITE(51174)); Jmax(num(t82368), r4_44732); }))}; invoke(t82366, NM(2), SITE(51175), t82367, uint32_t(1)); }); });
}
} }
return made(SHAPE(800), {rpm_44719, gas_44720});
}
// function 164724
Value w5492(const Call& c) { (void)c;   const Value y_45175 = c.fn->held_()[0]; const Value dy_45176 = c.fn->held_()[1]; const Value fz_45178 = c.fn->held_()[2]; const Value e_45174 = c.fn->held_()[3]; const Value l_45173 = c.fn->held_()[4]; const Value x_45171 = c.fn->held_()[5]; const Value grey2_45177 = c.fn->held_()[6];  Value L5_45186 = c[0]; Value k_45187 = c[1]; 
Value Y_45188 = add(y_45175, Value((num(k_45187) * num(dy_45176))));
Box* z_45189 = box(fz_45178); Box* short2_45190 = box(Value(0.0)); Box* T6_45191 = box(undefined);
for (Walk t83122(listed({listed({fz_45178, Value(0.0)}), listed({Value((num(fz_45178) - 1.0)), Value(0.0)}), listed({Value((num(fz_45178) - 2.0)), Value(0.0)}), listed({Value((num(fz_45178) - 1.0)), Value(1.0)}), listed({Value((num(fz_45178) - 2.5)), Value(1.0)})})); t83122.next();) { Value t_45192 = t83122.now();
{
(void)({ const Value t83123 = t_45192; const Value t83124 = listOf(t83123); z_45189->v = element(t83124, 0.0); short2_45190->v = element(t83124, 1.0); t83123; });
(void)(T6_45191->v = ({ const Value t83125 = L5_45186; ({ const Value t83126[] = {Value(function(w5493, "", 1, {Value(reinterpret_cast<uint64_t>(z_45189), 0), Value(reinterpret_cast<uint64_t>(short2_45190), 0), x_45171}, 2))}; invoke(t83125, NM(16), SITE(51790), t83126, uint32_t(1)); }); }));
if (({ Value t83130 = ({ Value t83129 = ({ const Value t83127 = T6_45191->v; ({ const Value t83128[] = {Value(function(w5494, "", 2, {}, 2)), Value(0.0)}; invoke(t83127, NM(132), SITE(51791), t83128, uint32_t(2)); }); }); add(t83129, Value((9.0 * (num(lengthOf(L5_45186, SITE(51792))) - 1.0)))); }); less(t83130, Value((num(e_45174) - num(l_45173))), 2); })) {
break;
}
}
}
(void)({ const Value t83131 = L5_45186; ({ const Value t83132[] = {Value(function(w5495, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45191), 0), L5_45186, e_45174, l_45173, x_45171, Value(reinterpret_cast<uint64_t>(short2_45190), 0), Y_45188, Value(reinterpret_cast<uint64_t>(z_45189), 0), grey2_45177}, 2))}; invoke(t83131, NM(21), SITE(51793), t83132, uint32_t(1)); }); });
return undefined;
}
// function 165017
Value w5521(const Call& c) { (void)c;   const Value fx2_45338 = c.fn->held_()[0]; const Value fy2_45339 = c.fn->held_()[1];  Value i_45349 = c[0]; 
return ({ const Value t83444 = ({ const Value t83442 = listed({Value(0.0), Value(1.0)}); ({ const Value t83443[] = {Value(function(w5522, "", 1, {fx2_45338, i_45349, fy2_45339}, 2))}; invoke(t83442, NM(16), SITE(52112), t83443, uint32_t(1)); }); }); ({ const Value t83445[] = {TX(2)}; invoke(t83444, NM(17), SITE(52113), t83445, uint32_t(1)); }); });
}
// feed 169881
Value f5532(Value o_45428, Value age2_45429, Value q2_45430) { Globals& G = *now_; 
Value g_45431 = get(o_45428, NM(127), SITE(52195));
(void)({ const Value t83593 = get(q2_45430, NM(103), SITE(52196)); set(g_45431, NM(103), t83593, SITE(52197)); t83593; });
(void)({ const Value t83594 = get(q2_45430, NM(8), SITE(52198)); set(g_45431, NM(8), t83594, SITE(52199)); t83594; });
(void)({ const Value t83595 = get(q2_45430, NM(296), SITE(52200)); set(g_45431, NM(296), t83595, SITE(52201)); t83595; });
(void)({ const Value t83596 = get(q2_45430, NM(850), SITE(52202)); set(g_45431, NM(850), t83596, SITE(52203)); t83596; });
(void)({ const Value t83598 = ({ const Value t83597 = get(q2_45430, NM(60), SITE(52204)); truthy(t83597) ? t83597 : Value(0.0); }); set(g_45431, NM(60), t83598, SITE(52205)); t83598; });
(void)({ const double t83599 = 0.0; set(g_45431, NM(1236), Value(t83599), SITE(52206)); t83599; });
if (!truthy(get(o_45428, NM(817), SITE(52207)))) {
{
(void)({ const bool t83600 = true; set(o_45428, NM(817), Value(t83600), SITE(52208)); t83600; });
(void)({ const Value t83601 = get(q2_45430, NM(103), SITE(52209)); set(o_45428, NM(103), t83601, SITE(52210)); t83601; });
(void)({ const Value t83602 = get(q2_45430, NM(8), SITE(52211)); set(o_45428, NM(8), t83602, SITE(52212)); t83602; });
(void)({ const Value t83604 = ({ const Value t83603 = get(q2_45430, NM(296), SITE(52213)); set(o_45428, NM(2083), t83603, SITE(52214)); t83603; }); set(o_45428, NM(296), t83604, SITE(52215)); t83604; });
(void)({ const Value t83606 = ({ const Value t83605 = get(q2_45430, NM(850), SITE(52216)); set(o_45428, NM(2084), t83605, SITE(52217)); t83605; }); set(o_45428, NM(850), t83606, SITE(52218)); t83606; });
}
}
if (less(age2_45429, Value(0.0), 0)) {
{
(void)({ const Value t83607 = g_45431; const Value t83609 = get(t83607, NM(103), SITE(52219)); const Value t83610 = add(t83609, Value((num(get(g_45431, NM(296), SITE(52220))) * num(age2_45429)))); set(t83607, NM(103), t83610, SITE(52221)); t83610; });
(void)({ const Value t83611 = g_45431; const Value t83613 = get(t83611, NM(8), SITE(52222)); const Value t83614 = add(t83613, Value((num(get(g_45431, NM(850), SITE(52223))) * num(age2_45429)))); set(t83611, NM(8), t83614, SITE(52224)); t83614; });
}
}
{ double t_45432 = Jmin(num(age2_45429), 1.0);
for (; (t_45432 > 0.000001); (void)(t_45432 = (t_45432 - 0.05))) {
(void)({ const Value t83616[] = {g_45431, Value(Jmin(t_45432, 0.05))}; call(G.on3_5627, undefined, t83616, uint32_t(2)); });
} }
return undefined;
}
// step 170787
Value w5631(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45517 = c.fn->held_()[0]; Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45488 = c.fn->held_()[2]; Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45486 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45485 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45478 = c.fn->held_()[6]; Box* note2_45484 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_45504 = c.fn->held_()[8]; const Value hit3_45494 = c.fn->held_()[9]; const Value did_45542 = c.fn->held_()[10]; Box* HANDS3_45480 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_45520 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp64_45513 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45512 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap5_45509 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_45503 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_45519 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_45539 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_45489 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_45521 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_45538 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_45808 = c[0]; Value id_45809 = c[1]; Value step5_45810 = c[2]; Value who3_45811 = c[3]; 
(void)({ const Value t84446[] = {s2_45808}; call(free4_45517, undefined, t84446, uint32_t(1)); });
Value c2_45812 = ({ const Value t84447[] = {s2_45808, id_45809}; call(own9_45492->v, undefined, t84447, uint32_t(2)); }); Value x_45813 = ({ const Value t84451 = ({ Value t84449; t84449 = ({ const Value t84450 = c2_45812; if (t84450.none()) goto L84448; get(t84450, NM(717), SITE(53134)); }); L84448: t84449; }); !truthy(t84451) ? t84451 : f5596(c2_45812); });
(void)({ const Value t84452[] = {({ const Value t84459 = ({ const Value t84455 = x_45813; !truthy(t84455) ? t84455 : Value(({ Value t84454 = get(c2_45812, NM(143), SITE(53135)); less(t84454, ({ const Value t84453[] = {s2_45808}; call(stamp3_45491->v, undefined, t84453, uint32_t(1)); }), 2); })); }); !truthy(t84459) ? t84459 : Value(equal(({ Value t84457; t84457 = ({ const Value t84458 = get(c2_45812, NM(2133), SITE(53136)); if (t84458.none()) goto L84456; get(t84458, NM(478), SITE(53137)); }); L84456: t84457; }), TX(3019))); }), TX(3085)}; call(need3_45488, undefined, t84452, uint32_t(2)); });
(void)({ const Value t84460[] = {Value(!truthy(get(get(c2_45812, NM(2133), SITE(53138)), NM(12), SITE(53139)))), TX(3200)}; call(need3_45488, undefined, t84460, uint32_t(2)); });
(void)({ const Value t84461[] = {Value(equal(get(x_45813, NM(80), SITE(53140)), step5_45810)), TX(3201)}; call(need3_45488, undefined, t84461, uint32_t(2)); });
if (equal(who3_45811, TX(3142))) {
{
(void)({ const Value t84462[] = {get(x_45813, NM(400), SITE(53141)), TX(3202)}; call(need3_45488, undefined, t84462, uint32_t(2)); });
Value p2_45818 = ({ const Value t84463 = get(get(x_45813, NM(400), SITE(53142)), NM(743), SITE(53143)); truthy(t84463) ? t84463 : Value(0.0); }); Value n3_45819 = ({ const Value t84464 = get(get(x_45813, NM(400), SITE(53144)), NM(2173), SITE(53145)); truthy(t84464) ? t84464 : Value(0.0); });
if (truthy(n3_45819)) {
{
(void)({ const Value t84465[] = {Value(less(get(s2_45808, NM(2173), SITE(53146)), Value(0.0), 1)), TX(3199)}; call(need3_45488, undefined, t84465, uint32_t(2)); });
(void)({ const Value t84466[] = {s2_45808, p2_45818}; call(cash3_45486->v, undefined, t84466, uint32_t(2)); });
if (truthy(p2_45818)) {
(void)({ const Value t84467[] = {s2_45808, Value((-num(p2_45818))), TX(3193)}; call(pay3_45485->v, undefined, t84467, uint32_t(3)); });
}
(void)({ const bool t84468 = true; set(get(c2_45812, NM(717), SITE(53147)), NM(400), Value(t84468), SITE(53148)); t84468; });
(void)({ const Value t84469 = global(NM(50), SITE(53149)); ({ const Value t84470[] = {get(c2_45812, NM(2133), SITE(53150)), made(SHAPE(868), {step5_45810, n3_45819, f5608(s2_45808, c2_45812, ({ Obj* t84471 = object(2); copyInto(t84471, x_45813); t84471->put(NM(2173), n3_45819); Value{t84471}; }), TX(3154), clamp64_45513, HANDS3_45480)})}; invoke(t84469, NM(55), SITE(53151), t84470, uint32_t(2)); }); });
(void)({ const Value t84472 = get(K2_45478, NM(2190), SITE(53152)); ({ const Value t84473[] = {s2_45808, id_45809}; invoke(t84472, NM(2191), SITE(53153), t84473, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t84474 = true; set(get(c2_45812, NM(717), SITE(53154)), NM(400), Value(t84474), SITE(53155)); t84474; });
(void)({ const Value t84475 = get(get(c2_45812, NM(717), SITE(53156)), NM(1072), SITE(53157)); ({ const Value t84476[] = {get(x_45813, NM(80), SITE(53158))}; invoke(t84475, NM(2), SITE(53159), t84476, uint32_t(1)); }); });
(void)({ const Value t84477[] = {s2_45808, glue({({ const Value t84478[] = {get(c2_45812, NM(495), SITE(53160))}; call(The2_45504, undefined, t84478, uint32_t(1)); }), TX(3203)})}; call(note2_45484->v, undefined, t84477, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t84479[] = {({ const Value t84480 = f5611(x_45813); ({ const Value t84481[] = {who3_45811}; invoke(t84480, NM(443), SITE(53161), t84481, uint32_t(1)); }); }), TX(3204)}; call(need3_45488, undefined, t84479, uint32_t(2)); });
Value p_45814 = f5609(x_45813, who3_45811, round53_45512, HANDS3_45480); Value q2_45815 = f5608(s2_45808, c2_45812, x_45813, who3_45811, clamp64_45513, HANDS3_45480);
(void)({ const Value t84482[] = {s2_45808, p_45814}; call(cash3_45486->v, undefined, t84482, uint32_t(2)); });
if (equal(get(x_45813, NM(80), SITE(53162)), TX(178))) {
(void)({ const bool t84483 = false; set(get(c2_45812, NM(717), SITE(53163)), NM(400), Value(t84483), SITE(53164)); t84483; });
}
if (equal(who3_45811, TX(3154))) {
{
(void)({ const Value t84484[] = {Value(less(get(s2_45808, NM(2173), SITE(53165)), Value(0.0), 1)), TX(3199)}; call(need3_45488, undefined, t84484, uint32_t(2)); });
if (truthy(p_45814)) {
(void)({ const Value t84485[] = {s2_45808, Value((-num(p_45814))), TX(3193)}; call(pay3_45485->v, undefined, t84485, uint32_t(3)); });
}
(void)({ const Value t84486 = global(NM(50), SITE(53166)); ({ const Value t84487[] = {get(c2_45812, NM(2133), SITE(53167)), made(SHAPE(868), {step5_45810, get(x_45813, NM(2173), SITE(53168)), q2_45815})}; invoke(t84486, NM(55), SITE(53169), t84487, uint32_t(2)); }); });
(void)({ const Value t84488 = get(K2_45478, NM(2190), SITE(53170)); ({ const Value t84489[] = {s2_45808, id_45809}; invoke(t84488, NM(2191), SITE(53171), t84489, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t84490[] = {s2_45808, Value((-num(p_45814))), TX(3205)}; call(pay3_45485->v, undefined, t84490, uint32_t(3)); });
Value bad_45816 = ({ const Value t84491[] = {s2_45808, q2_45815}; call(hit3_45494, undefined, t84491, uint32_t(2)); }); Value t_45817 = f5547(s2_45808, c2_45812, step5_45810, bad_45816, who3_45811, FAULTS2_45481, cap5_45509, the2_45503, canHave2_45519, bodily_45539, known5_45489, stamp3_45491, sponsorOffers2_45521, OWNED2_45538);
(void)({ const Value t84493 = add(({ const Value t84492[] = {s2_45808}; call(stamp3_45491->v, undefined, t84492, uint32_t(1)); }), Value(1.0)); set(c2_45812, NM(143), t84493, SITE(53172)); t84493; });
(void)({ const Value t84494 = listed({who3_45811, get(c2_45812, NM(143), SITE(53173))}); set(c2_45812, NM(81), t84494, SITE(53174)); t84494; });
(void)({ const Value t84495 = glue({get(element(HANDS3_45480->v, who3_45811), NM(91), SITE(53175)), TX(3206), t_45817}); set(c2_45812, NM(2098), t84495, SITE(53176)); t84495; });
(void)({ const Value t84496[] = {s2_45808, who3_45811, (truthy(get(c2_45812, NM(717), SITE(53181))) ? get(({ Value t84497 = G.KITS_130; element(t84497, get(get(c2_45812, NM(717), SITE(53177)), NM(152), SITE(53178))); }), NM(6), SITE(53179)) : get(c2_45812, NM(495), SITE(53180))), get(x_45813, NM(91), SITE(53182)), get(x_45813, NM(798), SITE(53183)), Value(({ Value t84498 = get(x_45813, NM(2173), SITE(53184)); (num(t84498) * G.HOURS3_5659); })), bad_45816}; call(show4_45520->v, undefined, t84496, uint32_t(7)); });
return undefined;
}
// dnf 172925
Value f5777(Value x_46322) { 
return ({ const bool t85726 = looseEqual(get(x_46322, NM(2090), SITE(54362)), null); t85726 ? Value(t85726) : get(x_46322, NM(143), SITE(54363)); });
}
// function 173466
Value w5850(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_46559 = c.fn->held_()[0]; const Value s2_46558 = c.fn->held_()[1];  Value k2_46565 = c[0]; 
return ({ const bool t86546 = (!truthy(get(element(G.SITS4_5889, k2_46565), NM(695), SITE(55042))) && !truthy(({ const Value t86542 = seen4_46559; ({ const Value t86543[] = {k2_46565}; invoke(t86542, NM(443), SITE(55043), t86543, uint32_t(1)); }); }))); !t86546 ? Value(t86546) : ({ const Value t86544 = element(G.SITS4_5889, k2_46565); ({ const Value t86545[] = {s2_46558}; invoke(t86544, NM(1328), SITE(55044), t86545, uint32_t(1)); }); }); });
}
// k 174683
double f5896(Value i_46719, Value e_46715, Value s2_46714) { Globals& G = *now_; 
return ({ Value t87129 = ({ Value t87127 = get(element(G.T5_5725, i_46719), NM(2021), SITE(55599)); element(t87127, get(e_46715, NM(1450), SITE(55600))); }); (num(t87129) * num(({ const Value t87128[] = {s2_46714, e_46715, i_46719, get(e_46715, NM(1450), SITE(55601))}; call(G.flatK_5815, undefined, t87128, uint32_t(4)); }))); });
}
// function 175343
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46946 = c.fn->held_()[0];  Value c3_46958 = c[0]; 
return ({ const Value t88325 = ({ const Value t88324[] = {s2_46946, c3_46958}; call(G.ready6_5821, undefined, t88324, uint32_t(2)); }); truthy(t88325) ? t88325 : Value(less(get(c3_46958, NM(2000), SITE(56903)), Value(20.0), 1)); });
}
// function 176605
Value w6051(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47292 = c[0]; 
return ({ const Value t89231[] = {p2_47292}; call(G.extinguisher_2448, undefined, t89231, uint32_t(1)); });
}
// function 178379
Value w6198(const Call& c) { (void)c;     Value p2_47798 = c[0]; 
(void)({ const Value t90378 = p2_47798; ({ const Value t90379[] = {Value(0.06), Value(0.02), Value(function(w6199, "", 1, {}, 2)), Value((-0.5))}; invoke(t90378, NM(664), SITE(58259), t90379, uint32_t(4)); }); });
return undefined;
}
// function 178422
Value w6211(const Call& c) { (void)c;   const Value X_47817 = c.fn->held_()[0]; const Value y_47825 = c.fn->held_()[1]; const Value G22_47815 = c.fn->held_()[2]; const double down5_47824 = num(c.fn->held_()[3]); const Value show4_47826 = c.fn->held_()[4]; const Value hx7_47830 = c.fn->held_()[5]; const double dir_47821 = num(c.fn->held_()[6]); const Value hy2_47831 = c.fn->held_()[7]; const bool clu_47822 = truthy(c.fn->held_()[8]); const bool fresh5_47828 = truthy(c.fn->held_()[9]); const double nose2_47827 = num(c.fn->held_()[10]); const Value t_47823 = c.fn->held_()[11];  Value p_47832 = c[0]; 
(void)({ const Value t90428 = p_47832; ({ const Value t90429[] = {X_47817, Value(0.0), Value(function(w6212, "", 1, {y_47825}, 2))}; invoke(t90428, NM(664), SITE(58283), t90429, uint32_t(3)); }); });
(void)({ const Value t90430 = p_47832; ({ const Value t90431[] = {X_47817, y_47825, Value(function(w6213, "", 1, {G22_47815, Value(down5_47824)}, 2)), Value(0.0), get(G22_47815, NM(2405), SITE(58284)), Value(1.0)}; invoke(t90430, NM(664), SITE(58285), t90431, uint32_t(6)); }); });
if (truthy(show4_47826)) {
(void)({ const Value t90432 = p_47832; ({ const Value t90433[] = {add(hx7_47830, Value((dir_47821 * 0.04))), add(hy2_47831, Value(0.02)), Value(function(w6214, "", 1, {Value(clu_47822), Value(fresh5_47828)}, 2)), Value((clu_47822 ? 0.0 : (0.25 * dir_47821))), Value((clu_47822 ? 1.15 : 0.9))}; invoke(t90432, NM(664), SITE(58286), t90433, uint32_t(5)); }); });
}
if (truthy(({ const Value t90435 = ({ const Value t90434 = show4_47826; !truthy(t90434) ? t90434 : Value((nose2_47827 > 0.5)); }); !truthy(t90435) ? t90435 : Value(!clu_47822); }))) {
{ double n3_47836 = 0.0;
for (; (n3_47836 < 3.0); (n3_47836 = (n3_47836 + 1.0))) {
(void)({ const Value t90437 = p_47832; ({ const Value t90438[] = {listed({listed({add(hx7_47830, Value((dir_47821 * (0.02 + (n3_47836 * 0.03))))), add(hy2_47831, Value(0.06))}), listed({add(hx7_47830, Value((dir_47821 * (0.03 + (n3_47836 * 0.03))))), ({ Value t90440 = add(hy2_47831, Value(0.1)); add(t90440, Value((0.02 * std::sin(({ double t90439 = (num(t_47823) * 6.0); (t90439 + n3_47836); }))))); })})}), TX(4392), Value(0.006)}; invoke(t90437, NM(117), SITE(58287), t90438, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 178979
Value w6261(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0]; const Value D11_47916 = c.fn->held_()[1]; const Value s2_47907 = c.fn->held_()[2];  Value p2_48027 = c[0]; 
(void)({ const Value t91090 = p2_48027; ({ const Value t91091[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t91090, NM(239), SITE(58603), t91091, uint32_t(3)); }); });
(void)({ const Value t91092 = p2_48027; ({ const Value t91093[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t91094[] = {TX(4475)}; call(dim15_47918, undefined, t91094, uint32_t(1)); })}; invoke(t91092, NM(124), SITE(58604), t91093, uint32_t(2)); }); });
(void)({ const Value t91095 = p2_48027; ({ const Value t91096[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t91097[] = {TX(4476)}; call(dim15_47918, undefined, t91097, uint32_t(1)); })}; invoke(t91095, NM(124), SITE(58605), t91096, uint32_t(2)); }); });
(void)({ const Value t91098 = p2_48027; ({ const Value t91099[] = {Value(0.1), Value(0.08), Value(0.08), TX(1913)}; invoke(t91098, NM(171), SITE(58606), t91099, uint32_t(4)); }); });
(void)({ const Value t91100 = p2_48027; ({ const Value t91101[] = {get(D11_47916, NM(1283), SITE(58607)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t91102[] = {TX(4465)}; call(dim15_47918, undefined, t91102, uint32_t(1)); })}; invoke(t91100, NM(174), SITE(58608), t91101, uint32_t(5)); }); });
(void)({ const Value t91103 = p2_48027; ({ const Value t91104[] = {(truthy(get(s2_47907, NM(2439), SITE(58609))) ? TX(4477) : TX(4478)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t91105[] = {TX(4465)}; call(dim15_47918, undefined, t91105, uint32_t(1)); })}; invoke(t91103, NM(174), SITE(58610), t91104, uint32_t(5)); }); });
return undefined;
}
// function 179498
Value w6273(const Call& c) { (void)c;     Value p3_48101 = c[0]; 
return Value(0.0);
}
// function 180740
Value w6357(const Call& c) { (void)c;     Value p2_48308 = c[0]; 
return f6340(p2_48308, undefined);
}
// view 180934
Value w6400(const Call& c) { Globals& G = *now_; (void)c;   const double x02_48408 = num(c.fn->held_()[0]); const double mid6_48410 = num(c.fn->held_()[1]);  Value t_48411 = c[0]; 
return (truthy(({ const Value t92294[] = {t_48411, Value(7.4), Value(10.6)}; call(G.on7_6196, undefined, t92294, uint32_t(3)); })) ? listed({Value((x02_48408 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t92290[] = {Value((mid6_48410 - 0.45)), Value(mid6_48410), ({ const Value t92291[] = {t_48411, Value(4.0), Value(5.4)}; call(G.S37_6195, undefined, t92291, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92290, uint32_t(3)); }), Value(1.15), ({ const Value t92292[] = {Value(1.12), Value(1.3), ({ const Value t92293[] = {t_48411, Value(4.0), Value(5.4)}; call(G.S37_6195, undefined, t92293, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92292, uint32_t(3)); })}));
}
// at 180950
Value w6406(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48429 = num(c.fn->held_()[0]); const double t1_48430 = num(c.fn->held_()[1]); const Value X_48428 = c.fn->held_()[2]; const Value G22_48427 = c.fn->held_()[3]; const Value d_48425 = c.fn->held_()[4]; const Value f3_48432 = c.fn->held_()[5];  Value t_48435 = c[0]; 
bool run9_48436 = less(t_48435, Value(0.6), 1); double down5_48437 = ({ double t92315 = (Jpow(num(({ const Value t92313[] = {Value(((num(t_48435) - t0_48429) / (t1_48430 - t0_48429)))}; call(G.clamp49_6191, undefined, t92313, uint32_t(1)); })), 2.0) * 0.85); (t92315 + (0.15 * num(({ const Value t92314[] = {t_48435, Value((t0_48429 - 0.4)), Value(t0_48429)}; call(G.S37_6195, undefined, t92314, uint32_t(3)); })))); }); double bump3_48438 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_48435) - t1_48430) - 0.1)) * 10.0))) * 0.012); Value a2_48439 = ({ const Value t92316[] = {Value((-0.05)), Value(G.CHIN_6216), Value(down5_48437)}; call(G.mix24_6190, undefined, t92316, uint32_t(3)); }); Value y_48440 = ({ Value t92317 = listed({listed({Value(0.0), X_48428, TX(1209)}), listed({Value(t0_48429), X_48428, TX(1382)}), listed({Value(9.6), X_48428, TX(500)}), listed({Value(10.4), Value((num(X_48428) - 0.5)), TX(1234)}), listed({Value(12.0), Value((num(X_48428) - 0.5)), TX(500)}), listed({Value(13.3), Value((num(get(G22_48427, NM(186), SITE(59270))) - 0.1)), TX(4669)}), listed({Value(14.6), Value((num(get(G22_48427, NM(186), SITE(59271))) - 0.1)), TX(1237)})}); f6108(t_48435, TX(3154), t92317, made(SHAPE(272), {Value((-1.0))})); }); Value z_48441 = ({ Value t92318 = listed({listed({Value(0.0), add(X_48428, Value(0.85)), TX(1396)}), listed({Value((t0_48429 + 0.4)), add(X_48428, Value(0.85)), TX(1129)}), listed({Value(8.6), add(X_48428, Value(0.85)), TX(1209)})}); f6108(t_48435, TX(3051), t92318, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1054), {made(SHAPE(1055), {Value(true), Value(run9_48436), add(a2_48439, Value(bump3_48438)), Value((run9_48436 ? (0.014 * std::sin((num(t_48435) * 34.0))) : 0.0))}), listed({z_48441, y_48440}), listed({({ const Value t92319[] = {d_48425, G22_48427, add(a2_48439, Value(bump3_48438)), Value(0.0), Value((run9_48436 ? (0.01 * std::sin((num(t_48435) * 34.0))) : 0.0))}; call(G.ghost_6220, undefined, t92319, uint32_t(5)); })}), made(SHAPE(1056), {Value(Jmin(num(t_48435), 12.4)), Value(Jmax(0.0, (num(t_48435) - 11.85))), ({ const Value t92320[] = {t_48435, Value(7.0), Value(9.0)}; call(G.S37_6195, undefined, t92320, uint32_t(3)); })}), made(SHAPE(1057), {Value(less(t_48435, Value(12.4), 3))}), Value(function(w6407, "fx", 3, {Value(run9_48436), G22_48427, d_48425, t_48435, Value(t1_48430)}, 2)), listed({Value(function(w6408, "", 1, {t_48435, Value(t1_48430), G22_48427, f3_48432}, 2))})});
}
// function 181207
Value w6501(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48718 = c[0]; 
return ({ const Value t92758[] = {p2_48718, Value(0.28)}; call(G.cheese_6200, undefined, t92758, uint32_t(2)); });
}
// view 181214
Value w6503(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48724 = truthy(c.fn->held_()[0]); const Value X_48725 = c.fn->held_()[1];  Value t_48727 = c[0]; 
return (truthy(({ const bool t92762 = v_48724; !t92762 ? Value(t92762) : ({ const Value t92761[] = {t_48727, Value(4.2), Value(7.6)}; call(G.on7_6196, undefined, t92761, uint32_t(3)); }); })) ? listed({add(X_48725, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_48725, Value(0.35)), Value(1.15), Value(1.55)}));
}
// view 181253
Value w6509(const Call& c) { Globals& G = *now_; (void)c;   const double c1_48744 = num(c.fn->held_()[0]); const double c22_48745 = num(c.fn->held_()[1]); const Value v_48740 = c.fn->held_()[2]; const Value m3_48742 = c.fn->held_()[3]; const Value G22_48739 = c.fn->held_()[4]; const Value P15_48738 = c.fn->held_()[5];  Value t_48749 = c[0]; 
return (truthy(({ const Value t92829[] = {t_48749, Value(c1_48744), Value(c22_48745)}; call(G.on7_6196, undefined, t92829, uint32_t(3)); })) ? (truthy(v_48740) ? listed({add(element(m3_48742, 0.0), Value(0.05)), element(m3_48742, 1.0), Value(5.2)}) : listed({add(get(G22_48739, NM(186), SITE(59645)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_48738, NM(186), SITE(59646)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// brakes 181557
Value f6559(Value c2_48985) { Globals& G = *now_; 
if (truthy(get(get(c2_48985, NM(703), SITE(59939)), NM(461), SITE(59940)))) {
return f6556(c2_48985);
}
const Value t93288 = c2_48985; needObject(t93288); Value G22_48986 = get(t93288, NM(703), SITE(59941)); Value n3_48987 = get(G22_48986, NM(150), SITE(59942)); Value w_48988 = get(G22_48986, NM(149), SITE(59943)); Value up6_48989 = ({ const Value t93289 = get(c2_48985, NM(145), SITE(59944)); !t93289.none() ? t93289 : Value((equal(get(c2_48985, NM(425), SITE(59945)), TX(3160)) ? 0.5 : 0.2)); }); Value hx7_48990 = get(w_48988, NM(7), SITE(59946)); Value hy2_48991 = add(up6_48989, get(w_48988, NM(61), SITE(59947))); double R6_48992 = (num(get(w_48988, NM(68), SITE(59948))) * 0.72); Value mx_48993 = add(add(hx7_48990, get(w_48988, NM(61), SITE(59949))), Value(0.24)); Value pose4_48994 = (equal(get(c2_48985, NM(425), SITE(59950)), TX(3160)) ? TX(117) : TX(4802)); double fl_48995 = ((num(hx7_48990) - num(get(w_48988, NM(61), SITE(59951)))) - 0.5);
return made(SHAPE(1003), {TX(4394), listed({Value((num(hx7_48990) - 0.1)), Value((0.9 + (num(up6_48989) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_48985, NM(425), SITE(59952)), TX(4394)})}), ({ Arr* t93290 = array(3); spread(t93290, ({ const Value t93291[] = {({ const Value t93292[] = {Value(0.02), Value(0.7)}; call(G.backs2_6031, undefined, t93292, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93291, uint32_t(2)); })); t93290->push(listed({Value(1.93), TX(268)})); spread(t93290, (equal(get(c2_48985, NM(425), SITE(59953)), TX(3160)) ? listed({listed({Value(3.36), TX(2826)}), listed({Value(4.03), TX(4713)})}) : ({ const Value t93293[] = {({ const Value t93294[] = {Value(3.36), Value(4.4)}; call(G.backs2_6031, undefined, t93294, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93293, uint32_t(2)); }))); Value{t93290}; }), Value(function(w6560, "at", 1, {hx7_48990, Value(fl_48995), hy2_48991, Value(R6_48992), c2_48985, mx_48993, pose4_48994, up6_48989, n3_48987, w_48988, G22_48986}, 0))});
}
Value w6559(const Call& c) { (void)c;  return Value(f6559(c[0])); }
// talk2 182880
Value f6662(Value ctx_49394, Value st6_49395, Value id_49396) { Globals& G = *now_; 
Value q2_49397 = get(st6_49395, NM(2238), SITE(60309));
(void)({ const Value t93965[] = {G.soon_6303}; call(global(NM(1327), SITE(60310)), undefined, t93965, uint32_t(1)); });
if ((!truthy(q2_49397) || !truthy(ctx_49394))) {
return undefined;
}
(void)({ const Value t93966 = G.voice2_6301; ({ const Value t93967[] = {ctx_49394, get(st6_49395, NM(673), SITE(60311))}; invoke(t93966, NM(818), SITE(60312), t93967, uint32_t(2)); }); });
Value now4_49398 = call(G.clock4_6304, undefined, nullptr, uint32_t(0)); double rest5_49399 = (num(G.until_6302) - num(now4_49398)); double first4_49400 = Jmax(0.0, (-num(get(q2_49397, NM(174), SITE(60313)))));
if ((((rest5_49399 <= 0.0) || (rest5_49399 > 1.6)) || !truthy(get(get(G.voice2_6301, NM(220), SITE(60314)), NM(111), SITE(60315))))) {
(void)({ const Value t93968 = G.voice2_6301; invoke(t93968, NM(1150), SITE(60316), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t93969 = ((rest5_49399 > first4_49400) && (rest5_49399 <= 1.6)); !t93969 ? Value(t93969) : get(get(G.voice2_6301, NM(220), SITE(60317)), NM(111), SITE(60318)); }))) {
{
(void)({ const double t93970 = Jmin(num(get(q2_49397, NM(174), SITE(60319))), ((-rest5_49399) - 0.12)); set(q2_49397, NM(174), Value(t93970), SITE(60320)); t93970; });
(void)(G.soon_6303 = ({ const Value t93971[] = {Value(function(w6664, "", 0, {st6_49395, q2_49397, id_49396}, 2)), Value(((rest5_49399 + 0.12) * 1000.0))}; call(global(NM(223), SITE(60321)), undefined, t93971, uint32_t(2)); }));
}
} else {
(void)f6663(first4_49400, id_49396, st6_49395, q2_49397);
}
return undefined;
}
// function 193455
Value w6815(const Call& c) { (void)c;   const Value d_50015 = c.fn->held_()[0];  Value r4_50022 = c[0]; Value k_50023 = c[1]; 
return Value((((num(element(get(d_50015, NM(1), SITE(61351)), k_50023)) * num(r4_50022)) * M_PI) / 30000.0));
}
// rebuild 193548
Value f6823() { Globals& G = *now_; 
if (truthy(get(G.tour_7081, NM(2529), SITE(61496)))) {
return undefined;
}
(void)eraseAt(get(G.S43_6763, NM(504), SITE(61497)), get(G.S43_6763, NM(495), SITE(61498)));
(void)({ const Value t95370 = G.store4_5146; ({ const Value t95371[] = {TX(5052), get(G.S43_6763, NM(504), SITE(61499))}; invoke(t95370, NM(76), SITE(61500), t95371, uint32_t(2)); }); });
(void)({ Value t95374 = G.S43_6763; ({ const Value t95373 = ({ const Value t95372 = global(NM(218), SITE(61501)); invoke(t95372, NM(219), SITE(61502), nullptr, uint32_t(0)); }); set(t95374, NM(2535), t95373, SITE(61503)); t95373; }); });
(void)({ const Value t95375 = G.host4_6744; ({ const Value t95376[] = {TX(3518)}; invoke(t95375, NM(2528), SITE(61504), t95376, uint32_t(1)); }); });
return undefined;
}
// function 195208
Value w6859(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_50179 = c.fn->held_()[0];  Value k_50183 = c[0]; 
return Value((!equal(k_50183, TX(178)) || equal(n3_50179, get(G.S43_6763, NM(702), SITE(62147)))));
}
// function 196284
Value w6881(const Call& c) { (void)c;   const Value c2_50221 = c.fn->held_()[0];  Value l_50225 = c[0]; 
return Value(({ Value t96343 = get(l_50225, NM(80), SITE(62538)); equal(t96343, get(c2_50221, NM(104), SITE(62539))); }));
}
// ask 197698
Value w6918(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t97585 = G.tilt_6985; invoke(t97585, NM(2649), SITE(63955), nullptr, uint32_t(0)); });
return ({ const Value t97586 = G.tilt_6985; ({ const Value t97587[] = {Value(true)}; invoke(t97586, NM(76), SITE(63956), t97587, uint32_t(1)); }); });
}
// thirsty 750
Value w7033(const Call& c) { (void)c;     Value t_50669 = c[0]; Value car3_50670 = c[1]; 
return Value(!!truthy(({ const Value t98375 = get(t_50669, NM(2696), SITE(64749)); !t98375.none() ? t98375 : Value(({ Value t98374 = get(t_50669, NM(2585), SITE(64750)); less(t98374, Value(Jmax(0.4, (num(({ const Value t98373 = ({ Value t98371; t98371 = ({ const Value t98372 = get(car3_50670, NM(775), SITE(64751)); if (t98372.none()) goto L98370; get(t98372, NM(130), SITE(64752)); }); L98370: t98371; }); truthy(t98373) ? t98373 : Value(60.0); })) * 0.04))), 0); })); })));
}
// function 1408
Value w7140(const Call& c) { (void)c;   const Value b_51153 = c.fn->held_()[0]; const Value X_51147 = c.fn->held_()[1]; const Value Y_51160 = c.fn->held_()[2]; const Value ys2_51166 = c.fn->held_()[3];  Value r4_51170 = c[0]; Value i_51171 = c[1]; 
return (truthy(i_51171) ? ({ const Value t99479 = b_51153; ({ const Value t99480[] = {({ const Value t99481[] = {r4_51170}; call(X_51147, undefined, t99481, uint32_t(1)); }), ({ const Value t99482[] = {element(ys2_51166, i_51171)}; call(Y_51160, undefined, t99482, uint32_t(1)); })}; invoke(t99479, NM(276), SITE(65736), t99480, uint32_t(2)); }); }) : ({ const Value t99483 = b_51153; ({ const Value t99484[] = {({ const Value t99485[] = {r4_51170}; call(X_51147, undefined, t99485, uint32_t(1)); }), ({ const Value t99486[] = {element(ys2_51166, i_51171)}; call(Y_51160, undefined, t99486, uint32_t(1)); })}; invoke(t99483, NM(326), SITE(65737), t99484, uint32_t(2)); }); }));
}
// live 1911
Value w7193(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51224 = c.fn->held_()[0]; const Value water5_51223 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value clamp64_51220 = c.fn->held_()[3]; const Value num22_51227 = c.fn->held_()[4]; const Value DIN3_51231 = c.fn->held_()[5]; const Value TOP17_51240 = c.fn->held_()[6]; const Value bodyOf3_51230 = c.fn->held_()[7]; const Value U2_51229 = c.fn->held_()[8];  Value p_51480 = c[0]; Value S44_51481 = c[1]; Value D11_51482 = c[2]; Value v_51483 = c[3]; 
Value t_51484 = get(v_51483, NM(174), SITE(66156)); Value R6_51485 = TX(5691);
(void)({ const Value t100169 = p_51480; ({ const Value t100170[] = {element(get(self, NM(477), SITE(66157)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100171[] = {t_51484, D11_51482}; call(fuel2_51224, undefined, t100171, uint32_t(2)); }), R6_51485}; invoke(t100169, NM(2738), SITE(66158), t100170, uint32_t(7)); }); });
(void)({ const Value t100172 = p_51480; ({ const Value t100173[] = {element(get(self, NM(477), SITE(66159)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100174[] = {t_51484}; call(water5_51223, undefined, t100174, uint32_t(1)); }), R6_51485}; invoke(t100172, NM(2738), SITE(66160), t100173, uint32_t(7)); }); });
Value a2_51486 = ({ const Value t100175[] = {Value((218.0 - (76.0 * num(({ const Value t100176[] = {Value(((num(({ const Value t100177 = get(t_51484, NM(2533), SITE(66161)); !t100177.none() ? t100177 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp64_51220, undefined, t100176, uint32_t(1)); })))))}; call(clk2_51218, undefined, t100175, uint32_t(1)); }); double c2_51487 = std::cos(num(a2_51486)); double s2_51488 = std::sin(num(a2_51486));
(void)({ const Value t100178 = p_51480; ({ const Value t100179[] = {R6_51485, Value(2.4), Value((60.0 + (c2_51487 * 55.0))), Value(((-14.0) + (s2_51488 * 55.0))), Value((60.0 + (c2_51487 * 42.0))), Value(((-14.0) + (s2_51488 * 42.0)))}; invoke(t100178, NM(49), SITE(66162), t100179, uint32_t(6)); }); });
(void)({ const Value t100180[] = {p_51480, get(v_51483, NM(1110), SITE(66163)), Value((-60.0)), Value(21.5), Value(16.0), TX(5679), Value(32.0)}; call(num22_51227, undefined, t100180, uint32_t(7)); });
(void)({ const Value t100181 = p_51480; ({ const Value t100182[] = {get(v_51483, NM(38), SITE(66164)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t100183 = v_51483; ({ const Value t100184[] = {TX(5679), TX(5692)}; invoke(t100183, NM(190), SITE(66165), t100184, uint32_t(2)); }); }), ({ Obj* t100185 = object(2); copyInto(t100185, DIN3_51231); t100185->put(NM(1960), Value(18.0)); Value{t100185}; })}; invoke(t100181, NM(2732), SITE(66166), t100182, uint32_t(6)); }); });
(void)({ const Value t100186 = p_51480; ({ const Value t100187[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5589), ({ const Value t100188 = get(v_51483, NM(220), SITE(66167)); !truthy(t100188) ? t100188 : Value(!truthy(get(t_51484, NM(2532), SITE(66168)))); }), TX(5590)}; invoke(t100186, NM(133), SITE(66169), t100187, uint32_t(6)); }); });
for (Walk t100189(listed({listed({Value((-60.0)), ({ const Value t100191[] = {Value(((-128.0) + (256.0 * num(f7157(v_51483, f7153(D11_51482, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t100191, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t100192 = p_51480; ({ const Value t100193[] = {S44_51481, get(v_51483, NM(0), SITE(66170))}; invoke(t100192, NM(1502), SITE(66171), t100193, uint32_t(2)); }); })})})); t100189.next();) { const Value t100190 = listOf(t100189.now()); Value x_51489 = element(t100190, 0.0); Value w_51490 = element(t100190, 1.0);
{
(void)({ const Value t100194 = p_51480; ({ const Value t100195[] = {x_51489, Value((-14.0)), w_51490, TX(1389), Value(52.0), Value(3.0), R6_51485, Value(0.0)}; invoke(t100194, NM(1512), SITE(66172), t100195, uint32_t(8)); }); });
(void)({ const Value t100196 = p_51480; ({ const Value t100197[] = {x_51489, Value((-14.0)), Value(10.5), TX(5693)}; invoke(t100196, NM(349), SITE(66173), t100197, uint32_t(4)); }); });
(void)({ const Value t100198 = p_51480; ({ const Value t100199[] = {x_51489, Value((-14.0)), Value(10.5), Value(1.0), TX(5694)}; invoke(t100198, NM(48), SITE(66174), t100199, uint32_t(5)); }); });
}
}
return undefined;
}
// oil 4365
Value w7354(const Call& c) { (void)c;     Value p_52597 = c[0]; Value x_52598 = c[1]; Value y_52599 = c[2]; Value h4_52600 = c[3]; Value c2_52601 = c[4]; Value w_52602 = c[5]; 
double q2_52603 = (num(h4_52600) / 2.0);
(void)({ const Value t102942 = p_52597; ({ const Value t102943[] = {c2_52601, w_52602, Value((num(x_52598) - q2_52603)), Value((num(y_52599) - (q2_52603 * 0.3))), Value((num(x_52598) - (q2_52603 * 0.6))), Value((num(y_52599) - (q2_52603 * 0.1))), Value((num(x_52598) - (q2_52603 * 0.6))), add(y_52599, Value((q2_52603 * 0.55))), add(x_52598, Value((q2_52603 * 0.35))), add(y_52599, Value((q2_52603 * 0.55))), add(x_52598, Value(q2_52603)), Value((num(y_52599) - (q2_52603 * 0.35))), add(x_52598, Value((q2_52603 * 0.45))), Value((num(y_52599) - (q2_52603 * 0.1))), Value((num(x_52598) - (q2_52603 * 0.6))), Value((num(y_52599) - (q2_52603 * 0.1)))}; invoke(t102942, NM(49), SITE(67771), t102943, uint32_t(16)); }); });
(void)({ const Value t102944 = p_52597; ({ const Value t102945[] = {c2_52601, w_52602, Value((num(x_52598) - (q2_52603 * 0.1))), Value((num(y_52599) - (q2_52603 * 0.1))), Value((num(x_52598) - (q2_52603 * 0.1))), Value((num(y_52599) - (q2_52603 * 0.45)))}; invoke(t102944, NM(49), SITE(67772), t102945, uint32_t(6)); }); });
(void)({ const Value t102946 = p_52597; ({ const Value t102947[] = {c2_52601, w_52602, Value((num(x_52598) - (q2_52603 * 0.35))), Value((num(y_52599) - (q2_52603 * 0.45))), add(x_52598, Value((q2_52603 * 0.15))), Value((num(y_52599) - (q2_52603 * 0.45)))}; invoke(t102946, NM(49), SITE(67773), t102947, uint32_t(6)); }); });
(void)({ const Value t102948 = p_52597; ({ const Value t102949[] = {add(x_52598, Value(q2_52603)), add(y_52599, Value((q2_52603 * 0.15))), Value((q2_52603 * 0.14)), c2_52601}; invoke(t102948, NM(349), SITE(67774), t102949, uint32_t(4)); }); });
return undefined;
}
// wood 4721
Value w7393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52872 = c[0]; Value t_52873 = c[1]; Value w_52874 = c[2]; Value h4_52875 = c[3]; Value r4_52876 = c[4]; Value dark5_52877 = c[5]; Value light5_52878 = c[6]; Value t103365 = c[7]; if (t103365.undef()) t103365 = Value(5.0); Value seed2_52879 = t103365; 
Value x_52880 = get(self, NM(7), SITE(68062));
(void)({ const Value t103366 = self; ({ const Value t103367[] = {l_52872, t_52873, w_52874, h4_52875, r4_52876, ({ const Value t103368 = self; ({ const Value t103369[] = {l_52872, t_52873, add(l_52872, Value((num(w_52874) * 0.3))), add(t_52873, h4_52875), light5_52878, dark5_52877, light5_52878, dark5_52877}; invoke(t103368, NM(335), SITE(68063), t103369, uint32_t(8)); }); })}; invoke(t103366, NM(476), SITE(68064), t103367, uint32_t(6)); }); });
(void)({ const Value t103370 = x_52880; invoke(t103370, NM(35), SITE(68065), nullptr, uint32_t(0)); });
(void)({ const Value t103371 = x_52880; invoke(t103371, NM(121), SITE(68066), nullptr, uint32_t(0)); });
Box* s2_52881 = box(seed2_52879);

{ double i_52883 = 0.0;
for (; (i_52883 < 46.0); (i_52883 = (i_52883 + 1.0))) {
{
Value y_52884 = add(t_52873, Value(((num(h4_52875) * i_52883) / 45.0))); double a2_52885 = (2.0 + (f7394(s2_52881) * 5.0)); double f3_52886 = (0.02 + (f7394(s2_52881) * 0.03)); double p_52887 = (f7394(s2_52881) * 9.0);
(void)({ const Value t103373 = (truthy(double(i32(i_52883) & i32(1.0))) ? TX(6153) : TX(6154)); set(x_52880, NM(289), t103373, SITE(68067)); t103373; });
(void)({ const double t103374 = (0.5 + (f7394(s2_52881) * 1.6)); set(x_52880, NM(290), Value(t103374), SITE(68068)); t103374; });
(void)({ const Value t103375 = x_52880; invoke(t103375, NM(119), SITE(68069), nullptr, uint32_t(0)); });
{ Value q2_52888 = l_52872;
for (; ({ Value t103377 = q2_52888; less(t103377, add(l_52872, w_52874), 2); }); (void)(q2_52888 = add(q2_52888, Value(5.0)))) {
(void)({ const Value t103378 = x_52880; ({ const Value t103379[] = {q2_52888, ({ Value t103380 = add(y_52884, Value((std::sin(((num(q2_52888) * f3_52886) + p_52887)) * a2_52885))); add(t103380, Value(((std::sin((((num(q2_52888) * f3_52886) * 2.7) + (p_52887 * 2.0))) * a2_52885) * 0.4))); })}; invoke(t103378, NM(276), SITE(68070), t103379, uint32_t(2)); }); });
} }
(void)({ const Value t103381 = x_52880; invoke(t103381, NM(291), SITE(68071), nullptr, uint32_t(0)); });
}
} }
{ double i_52889 = 0.0;
for (; (i_52889 < 9.0); (i_52889 = (i_52889 + 1.0))) {
{
Value px3_52890 = add(l_52872, Value((f7394(s2_52881) * num(w_52874)))); Value py2_52891 = add(t_52873, Value((f7394(s2_52881) * num(h4_52875)))); double q2_52892 = (2.0 + (f7394(s2_52881) * 4.0));
{ double j_52893 = 3.0;
for (; (j_52893 > 0.0); (j_52893 = (j_52893 - 1.0))) {
(void)({ const Value t103384 = self; ({ const Value t103385[] = {px3_52890, py2_52891, Value(((q2_52892 * j_52893) * 0.7)), Value(0.8), glue({TX(6155), Value((0.5 - (j_52893 * 0.1))), TX(22)})}; invoke(t103384, NM(48), SITE(68072), t103385, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t103386 = x_52880; invoke(t103386, NM(40), SITE(68073), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 4923
Value w7415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_53028 = c[0]; Value k_53029 = c[1]; Value n3_53030 = c[2]; Value f3_53031 = c[3]; 
(void)({ const Value t103681[] = {x_53028, k_53029}; superCall(self, c.fn, t103681, uint32_t(2), fresh); });
(void)({ const Value t103682 = n3_53030; set(self, NM(126), t103682, SITE(68277)); t103682; });
(void)({ const Value t103683 = f3_53031; set(self, NM(116), t103683, SITE(68278)); t103683; });
(void)({ const bool t103684 = true; set(self, NM(66), Value(t103684), SITE(68279)); t103684; });
return self;
}
// bowl 4988
Value w7431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53097 = c[0]; Value py2_53098 = c[1]; Value r4_53099 = c[2]; Value c0_53100 = c[3]; Value c1_53101 = c[4]; 
Value h4_53102 = ({ const Value t103779[] = {c0_53100}; call(G.hue_149, undefined, t103779, uint32_t(1)); });
if ((less(get(h4_53102, NM(117), SITE(68337)), Value(0.5), 0) && !truthy(({ const Value t103782 = ({ const Value t103781 = ({ const Value t103780 = get(self, NM(116), SITE(68338)); !truthy(t103780) ? t103780 : Value(less(get(h4_53102, NM(103), SITE(68339)), Value(0.5), 1)); }); !truthy(t103781) ? t103781 : Value(less(get(h4_53102, NM(117), SITE(68340)), Value(0.1), 1)); }); !truthy(t103782) ? t103782 : Value(less(r4_53099, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t103785 = ({ const Value t103784 = self; Value t103783 = get(t103784, NM(36), SITE(68341)); if (!truthy(t103783)) { t103783 = Value(array()); set(t103784, NM(36), t103783, SITE(68342)); } t103783; }); ({ const Value t103786[] = {listed({px3_53097, py2_53098, r4_53099})}; invoke(t103785, NM(2), SITE(68343), t103786, uint32_t(1)); }); });
(void)({ const bool t103787 = true; set(self, NM(2758), Value(t103787), SITE(68344)); t103787; });
Value n3_53103 = ({ const Value t103791 = get(self, NM(116), SITE(68345)); truthy(t103791) ? t103791 : ({ const Value t103788[] = {({ const Value t103789[] = {c0_53100, ({ const Value t103790 = get(self, NM(126), SITE(68346)); truthy(t103790) ? t103790 : TX(6163); }), Value((less(get(h4_53102, NM(103), SITE(68347)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_152, undefined, t103789, uint32_t(3)); }), TX(365), Value(0.2)}; call(G.toward_152, undefined, t103788, uint32_t(3)); }); });
(void)({ const Value t103792[] = {px3_53097, py2_53098, r4_53099, n3_53103, ({ const Value t103793[] = {n3_53103, TX(365), Value(0.17)}; call(G.toward_152, undefined, t103793, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(914), false, self), self, t103792, uint32_t(5)); });
(void)({ const bool t103794 = false; set(self, NM(2758), Value(t103794), SITE(68348)); t103794; });
return undefined;
}
// back 5171
Value w7454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53167 = c[0]; Value S44_53168 = c[1]; 
Value H7_53169 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t104035 = p_53167; ({ const Value t104036[] = {H7_53169, Value(5.0), TX(5928), TX(6215), Value(1.6)}; invoke(t104035, NM(581), SITE(68504), t104036, uint32_t(5)); }); });
(void)({ const Value t104037 = p_53167; ({ const Value t104038[] = {({ const Value t104039 = H7_53169; ({ const Value t104040[] = {Value(function(w7455, "", 2, {}, 2))}; invoke(t104039, NM(16), SITE(68505), t104040, uint32_t(1)); }); }), Value(4.0), ({ const Value t104041 = p_53167; ({ const Value t104042[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(6216), TX(376)}; invoke(t104041, NM(335), SITE(68506), t104042, uint32_t(6)); }); })}; invoke(t104037, NM(581), SITE(68507), t104038, uint32_t(3)); }); });
(void)({ const Value t104043 = self; ({ const Value t104044[] = {p_53167, S44_53168, Value(function(w7456, "", 2, {S44_53168}, 2))}; invoke(t104043, NM(1147), SITE(68508), t104044, uint32_t(3)); }); });
(void)({ const Value t104045 = p_53167; ({ const Value t104046[] = {S44_53168, Value(91.0), Value(12.5), TX(6217), made(SHAPE(1296), {({ Obj* t104047 = object(2); copyInto(t104047, G.SQUARE_169); t104047->put(NM(2710), Value(0.16)); Value{t104047}; }), TX(6218)})}; invoke(t104045, NM(2734), SITE(68509), t104046, uint32_t(5)); }); });
(void)({ const Value t104048 = p_53167; ({ const Value t104049[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(6219)}; invoke(t104048, NM(581), SITE(68510), t104049, uint32_t(3)); }); });
(void)({ const Value t104050 = p_53167; ({ const Value t104051[] = {add(TX(6220), get(S44_53168, NM(2735), SITE(68511))), Value(0.0), Value(45.5), Value(7.5), TX(4470), made(SHAPE(1220), {Value(1.0)})}; invoke(t104050, NM(440), SITE(68512), t104051, uint32_t(6)); }); });
(void)({ const Value t104052 = p_53167; ({ const Value t104053[] = {TX(5609), Value((-100.0)), Value(71.0), Value(7.0), TX(6221), made(SHAPE(1345), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t104052, NM(440), SITE(68513), t104053, uint32_t(6)); }); });
return undefined;
}
// live 6038
Value w7516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53531 = c[0]; Value S44_53532 = c[1]; Value D11_53533 = c[2]; Value v_53534 = c[3]; 
Value f3_53535 = ({ const Value t105346[] = {Value(({ Value t105347 = get(v_53534, NM(0), SITE(69327)); (num(t105347) / num(get(S44_53532, NM(130), SITE(69328)))); }))}; call(G.clamp2_136, undefined, t105346, uint32_t(1)); }); double R6_53536 = ({ Value t105348 = get(S44_53532, NM(24), SITE(69329)); (num(t105348) / num(get(S44_53532, NM(130), SITE(69330)))); });
for (Walk t105349(listed({Value((-1.0)), Value(1.0)})); t105349.next();) { Value m3_53538 = t105349.now();
{
(void)({ const Value t105350 = self; ({ const Value t105351[] = {p_53531, m3_53538, Value(0.0), Value(Jmin(num(f3_53535), R6_53536)), (({ Value t105352 = get(v_53534, NM(0), SITE(69331)); less(t105352, Value((num(get(S44_53532, NM(24), SITE(69332))) * 0.92)), 1); }) ? TX(6466) : TX(6467))}; invoke(t105350, NM(390), SITE(69333), t105351, uint32_t(5)); }); });
if (less(f3_53535, Value(R6_53536), 1)) {
(void)({ const Value t105353 = self; ({ const Value t105354[] = {p_53531, m3_53538, Value(R6_53536), f3_53535, TX(6367)}; invoke(t105353, NM(390), SITE(69334), t105354, uint32_t(5)); }); });
}
const Value t105357 = listOf(({ const Value t105355 = self; ({ const Value t105356[] = {f3_53535, m3_53538}; invoke(t105355, NM(81), SITE(69335), t105356, uint32_t(2)); }); })); Value a2_53539 = element(t105357, 0.0); Value b_53540 = element(t105357, 1.0);
(void)({ const Value t105358 = p_53531; ({ const Value t105359[] = {TX(309), Value(2.0), a2_53539, b_53540, add(a2_53539, Value((num(m3_53538) * 5.0))), ({ Value t105360 = add(b_53540, Value(7.0)); add(t105360, Value((num(f3_53535) * 20.0))); })}; invoke(t105358, NM(49), SITE(69336), t105359, uint32_t(6)); }); });
}
}
(void)({ const Value t105361 = p_53531; ({ const Value t105362[] = {get(v_53534, NM(38), SITE(69337)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t105363 = v_53534; ({ const Value t105364[] = {TX(6468), TX(6469)}; invoke(t105363, NM(190), SITE(69338), t105364, uint32_t(2)); }); }), made(SHAPE(1344), {Value(600.0), Value(50.0)})}; invoke(t105361, NM(39), SITE(69339), t105362, uint32_t(6)); }); });
(void)({ const Value t105365[] = {p_53531, get(v_53534, NM(1110), SITE(69340)), Value(0.0), Value((-30.0)), Value(46.0), TX(309), Value(72.0)}; call(G.num2_173, undefined, t105365, uint32_t(7)); });
(void)({ const Value t105366 = p_53531; ({ const Value t105367[] = {get(v_53534, NM(2740), SITE(69341)), Value(0.0), Value(1.0), Value(9.6), TX(6470)}; invoke(t105366, NM(39), SITE(69342), t105367, uint32_t(5)); }); });
Value t_53537 = get(v_53534, NM(174), SITE(69343));
for (Walk t105368(listed({listed({Value((-1.0)), ({ const Value t105370[] = {t_53537, D11_53533}; call(G.fuel_157, undefined, t105370, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t105371[] = {t_53537}; call(G.water_156, undefined, t105371, uint32_t(1)); }), Value(less(get(t_53537, NM(2694), SITE(69344)), Value(108.0), 1))})})); t105368.next();) { const Value t105369 = listOf(t105368.now()); Value q2_53541 = element(t105369, 0.0); Value a2_53542 = element(t105369, 1.0); Value hot3_53543 = element(t105369, 2.0);
{ double i_53544 = 0.0;
for (; (i_53544 < 6.0); (i_53544 = (i_53544 + 1.0))) {
(void)({ const Value t105373 = p_53531; ({ const Value t105374[] = {Value(({ double t105377 = ({ double t105376 = ((num(q2_53541) * 92.0) - 9.0); (t105376 + ({ double t105375 = (5.0 - i_53544); (t105375 * (less(q2_53541, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t105377 + (less(q2_53541, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_53544 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_53544 / 6.0)), a2_53542, 0) ? (truthy(hot3_53543) ? TX(317) : TX(6467)) : TX(6471))}; invoke(t105373, NM(120), SITE(69345), t105374, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 6719
Value w7594(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53853 = c.fn->held_()[0]; const Value S44_53854 = c.fn->held_()[1];  Value i_53858 = c[0]; Value f3_53859 = c[1]; 
return ({ const Value t106362 = self; ({ const Value t106363[] = {p_53853, f3_53859, (({ double t106364 = (num(f3_53859) * num(get(S44_53854, NM(130), SITE(69995)))); less(Value(t106364), get(S44_53854, NM(24), SITE(69996)), 3); }) ? TX(6645) : TX(6646))}; invoke(t106362, NM(1726), SITE(69997), t106363, uint32_t(3)); }); });
}
// function 6784
Value w7605(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53888 = c.fn->held_()[0]; const double x_53897 = num(c.fn->held_()[1]); const Value g_53893 = c.fn->held_()[2]; const Value G22_53892 = c.fn->held_()[3];  const Value t106476 = listOf(c[0]); Value n3_53899 = element(t106476, 0.0); Value s2_53900 = element(t106476, 1.0); Value q2_53901 = element(t106476, 2.0); Value i_53902 = c[1]; 
double y_53903 = ((-51.0) + (num(i_53902) * 32.5));
(void)({ const Value t106477 = p_53888; ({ const Value t106478[] = {n3_53899, Value((x_53897 - 27.0)), Value(y_53903), Value(7.6), g_53893, made(SHAPE(1375), {TX(5979), TX(13), Value(500.0), Value(29.0)})}; invoke(t106477, NM(39), SITE(70089), t106478, uint32_t(6)); }); });
(void)({ const Value t106479 = p_53888; ({ const Value t106480[] = {s2_53900, Value((x_53897 + 27.0)), Value(y_53903), Value(8.4), G22_53892, made(SHAPE(1375), {TX(5979), TX(9), Value(700.0), Value(22.0)})}; invoke(t106479, NM(39), SITE(70090), t106480, uint32_t(6)); }); });
(void)({ const Value t106481 = p_53888; ({ const Value t106482[] = {Value((x_53897 - 27.0)), Value((y_53903 + 8.0)), Value(54.0), Value(5.0), TX(6669)}; invoke(t106481, NM(120), SITE(70091), t106482, uint32_t(5)); }); });
(void)({ const Value t106483 = p_53888; ({ const Value t106484[] = {Value((x_53897 - 27.0)), Value((y_53903 + 8.0)), Value((54.0 * num(({ const Value t106485[] = {q2_53901}; call(G.clamp2_136, undefined, t106485, uint32_t(1)); })))), Value(5.0), G22_53892}; invoke(t106483, NM(120), SITE(70092), t106484, uint32_t(5)); }); });
return undefined;
}
// squat 6985
Value w7622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t106700 = less(get(get(self, NM(103), SITE(70239)), NM(140), SITE(70240)), Value(140.0), 0); t106700 ? Value(t106700) : ({ const Value t106699 = ({ const bool t106698 = !truthy(get(self, NM(34), SITE(70241))); !t106698 ? Value(t106698) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t106699) ? t106699 : Value(!truthy(get(G.EYE_113, NM(680), SITE(70242)))); }); });
}
// dim15 7096
Value w7632(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_54055 = c.fn->held_()[0]; const Value x_54040 = c.fn->held_()[1];  Value f3_54083 = c[0]; 
if (less(f3_54083, Value(0.995), 1)) {
return undefined;
}
double m3_54084 = num(({ const Value t107039 = global(NM(14), SITE(70654)); ({ Arr* t107040 = array(2); spread(t107040, get(A3_54055, NM(756), SITE(70655))); t107040->push(Value(0.01)); const Value t107040r = invoke(t107039, NM(130), SITE(70656), t107040->a, uint32_t(t107040->n)); keep(t107040); t107040r; }); }));
(void)({ const Value t107041 = TX(533); set(x_54040, NM(517), t107041, SITE(70657)); t107041; });
(void)({ const Value t107047 = glue({TX(218), ({ const Value t107044 = ({ const Value t107042 = get(A3_54055, NM(756), SITE(70658)); ({ const Value t107043[] = {Value(function(w7633, "", 1, {Value(m3_54084)}, 2))}; invoke(t107042, NM(16), SITE(70659), t107043, uint32_t(1)); }); }); invoke(t107044, NM(17), SITE(70660), nullptr, uint32_t(0)); }), TX(1), ({ const Value t107045 = Value((1.0 - num(f3_54083))); ({ const Value t107046[] = {Value(3.0)}; invoke(t107045, NM(437), SITE(70661), t107046, uint32_t(1)); }); }), TX(22)}); set(x_54040, NM(27), t107047, SITE(70662)); t107047; });
(void)({ const Value t107048 = x_54040; ({ const Value t107049[] = {Value(0.0), Value(0.0), get(get(self, NM(103), SITE(70663)), NM(4), SITE(70664)), get(get(self, NM(103), SITE(70665)), NM(140), SITE(70666))}; invoke(t107048, NM(46), SITE(70667), t107049, uint32_t(4)); }); });
(void)({ const Value t107050 = TX(524); set(x_54040, NM(517), t107050, SITE(70668)); t107050; });
return undefined;
}
// under 8030
Value w7738(const Call& c) { Globals& G = *now_; (void)c;     Value i_54526 = c[0]; Value x_54527 = c[1]; Value r4_54528 = c[2]; Value tilt2_54529 = c[3]; 
double y_54530 = INFINITY;
for (Walk t107844(({ const Value t107846[] = {i_54526}; call(G.large_227, undefined, t107846, uint32_t(1)); })); t107844.next();) { const Value t107845 = listOf(t107844.now()); Value a2_54531 = element(t107845, 0.0); Value b_54532 = element(t107845, 1.0); Value q2_54533 = element(t107845, 2.0); Value a0_54534 = element(t107845, 3.0); Value a1_54535 = element(t107845, 4.0);
{ double j_54536 = 0.0;
for (; (j_54536 <= 16.0); (j_54536 = (j_54536 + 1.0))) {
{
Value g_54537 = ({ const Value t107848[] = {({ const Value t107849[] = {a0_54534, a1_54535, Value((j_54536 / 16.0))}; call(G.mix2_189, undefined, t107849, uint32_t(3)); })}; call(G.rad_190, undefined, t107848, uint32_t(1)); }); double X_54538 = (num(add(a2_54531, Value(((std::cos(num(g_54537)) * num(q2_54533)) * 0.8)))) - num(x_54527)); double Y_54539 = ((num(b_54532) - ((std::sin(num(g_54537)) * num(q2_54533)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_54538)), r4_54528, 0)) {
(void)(y_54530 = ({ double t107850 = y_54530; Jmin(t107850, (Y_54539 - (num(tilt2_54529) * std::sqrt(((num(r4_54528) * num(r4_54528)) - (X_54538 * X_54538)))))); }));
}
}
} }
}
return Value(y_54530);
}
// function 8152
Value w7757(const Call& c) { (void)c;   const Value n3_54610 = c.fn->held_()[0]; const Value glow4_54599 = c.fn->held_()[1];  Value a2_54611 = c[0]; Value i_54612 = c[1]; 
return Value(Jmax(num(a2_54611), ((num(element(n3_54610, i_54612)) * num(glow4_54599)) * 0.92)));
}
// now 8837
Value w7840(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109121 = get(G.TICK_248, NM(174), SITE(72688)); !t109121.none() ? t109121 : ({ const Value t109120 = global(NM(218), SITE(72689)); invoke(t109120, NM(219), SITE(72690), nullptr, uint32_t(0)); }); });
}
// whirlUp 10020
Value w7928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55430 = c[0]; Value X_55431 = c[1]; Value v_55432 = c[2]; Value rate_55433 = c[3]; Value z_55434 = c[4]; Value wide4_55435 = c[5]; 
if ((less(lengthOf(get(self, NM(117), SITE(73360)), SITE(73361)), Value(44.0), 1) || !truthy(get(self, NM(1579), SITE(73362))))) {
return undefined;
}
Value R6_55436 = ({ Value t110028 = get(K2_55430, NM(646), SITE(73363)); element(t110028, get(K2_55430, NM(647), SITE(73364))); }); double many4_55437 = ({ double t110035 = ({ double t110033 = ({ Value t110032 = ({ const Value t110029 = get(R6_55436, NM(552), SITE(73365)); truthy(t110029) ? t110029 : Value(0.0); }); (num(t110032) * num(({ const Value t110030[] = {Value(({ double t110031 = (num(get(K2_55430, NM(583), SITE(73366))) * 1.6); (t110031 + (0.16 * (1.0 - num(get(K2_55430, NM(294), SITE(73367)))))); }))}; call(G.clamp4_264, undefined, t110030, uint32_t(1)); }))); }); (t110033 * (1.0 - num(get(K2_55430, NM(613), SITE(73368))))); }); (t110035 * (1.0 - num(({ const Value t110034[] = {Value((num(get(get(K2_55430, NM(501), SITE(73369)), NM(754), SITE(73370))) * 2.0))}; call(G.clamp4_264, undefined, t110034, uint32_t(1)); })))); });
if (truthy(({ const Value t110040 = ({ const bool t110036 = (many4_55437 < 0.04); t110036 ? Value(t110036) : get(get(K2_55430, NM(501), SITE(73371)), NM(720), SITE(73372)); }); truthy(t110040) ? t110040 : Value(({ Value t110039 = call(G.rnd_341, undefined, nullptr, uint32_t(0)); less(t110039, Value(({ double t110038 = ((num(rate_55433) * many4_55437) * 0.016); (t110038 * num(({ const Value t110037[] = {Value((std::fabs(num(v_55432)) / 30.0))}; call(G.clamp4_264, undefined, t110037, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t110041 = get(self, NM(117), SITE(73373)); ({ const Value t110042[] = {made(SHAPE(1412), {X_55431, Value((0.1 + (0.35 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), add(z_55434, Value((((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_55435)))), Value((num(v_55432) * (0.25 + (0.4 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t110044 = (2.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))); (t110044 * num(({ const Value t110043[] = {Value((std::fabs(num(v_55432)) / 30.0))}; call(G.clamp4_264, undefined, t110043, uint32_t(1)); }))); }))), Value((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t110041, NM(2), SITE(73374), t110042, uint32_t(1)); }); });
return undefined;
}
// draw 10416
Value w7955(const Call& c) { Globals& G = *now_; (void)c;     Value x_55645 = c[0]; Value w_55646 = c[1]; Value h4_55647 = c[2]; Value r4_55648 = c[3]; 
(void)({ const Value t110419 = TX(6840); set(x_55645, NM(27), t110419, SITE(73668)); t110419; });
(void)({ const Value t110420 = x_55645; ({ const Value t110421[] = {Value(0.0), Value(0.0), w_55646, h4_55647}; invoke(t110420, NM(46), SITE(73669), t110421, uint32_t(4)); }); });
(void)({ const Value t110422[] = {x_55645, w_55646, h4_55647, r4_55648, listed({TX(6841), TX(6842), TX(6843), TX(6844)}), Value(26.0), Value(0.35)}; call(G.cloudy_373, undefined, t110422, uint32_t(7)); });
{ double i_55649 = 0.0;
for (; (i_55649 < 150.0); (i_55649 = (i_55649 + 1.0))) {
{
Value t_55650 = call(r4_55648, undefined, nullptr, uint32_t(0)); double X_55651 = (num(w_55646) * num(t_55650)); double Y_55652 = ({ double t110426 = (num(h4_55647) * (0.62 - (0.3 * num(t_55650)))); (t110426 + ({ double t110425 = ({ double t110424 = (num(h4_55647) * 0.3); (t110424 * (num(call(r4_55648, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t110425 * num(call(r4_55648, undefined, nullptr, uint32_t(0)))); })); }); double R6_55653 = (num(h4_55647) * (0.05 + (0.16 * num(call(r4_55648, undefined, nullptr, uint32_t(0)))))); Value g_55654 = ({ const Value t110427 = x_55645; ({ const Value t110428[] = {Value(X_55651), Value(Y_55652), Value(0.0), Value(X_55651), Value(Y_55652), Value(R6_55653)}; invoke(t110427, NM(44), SITE(73670), t110428, uint32_t(6)); }); });
(void)({ const Value t110429 = g_55654; ({ const Value t110430[] = {Value(0.0), TX(6845)}; invoke(t110429, NM(45), SITE(73671), t110430, uint32_t(2)); }); });
(void)({ const Value t110431 = g_55654; ({ const Value t110432[] = {Value(1.0), TX(6846)}; invoke(t110431, NM(45), SITE(73672), t110432, uint32_t(2)); }); });
(void)({ const Value t110433 = g_55654; set(x_55645, NM(27), t110433, SITE(73673)); t110433; });
(void)({ const Value t110434 = x_55645; ({ const Value t110435[] = {Value((X_55651 - R6_55653)), Value((Y_55652 - R6_55653)), Value((2.0 * R6_55653)), Value((2.0 * R6_55653))}; invoke(t110434, NM(46), SITE(73674), t110435, uint32_t(4)); }); });
}
} }
{ double i_55655 = 0.0;
for (; (i_55655 < 520.0); (i_55655 = (i_55655 + 1.0))) {
{
(void)({ const double t110437 = (0.3 + (0.7 * num(call(r4_55648, undefined, nullptr, uint32_t(0))))); set(x_55645, NM(30), Value(t110437), SITE(73675)); t110437; });
(void)({ const Value t110439 = ({ Value t110438 = listed({TX(309), TX(6847), TX(6848)}); element(t110438, Jmod(i_55655, 3.0)); }); set(x_55645, NM(27), t110439, SITE(73676)); t110439; });
double s2_55656 = ((Jpow(num(call(r4_55648, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t110440 = x_55645; invoke(t110440, NM(119), SITE(73677), nullptr, uint32_t(0)); });
(void)({ const Value t110441 = x_55645; ({ const Value t110442[] = {Value((num(call(r4_55648, undefined, nullptr, uint32_t(0))) * num(w_55646))), Value((num(call(r4_55648, undefined, nullptr, uint32_t(0))) * num(h4_55647))), Value(s2_55656), Value(0.0), Value(7.0)}; invoke(t110441, NM(275), SITE(73678), t110442, uint32_t(5)); }); });
(void)({ const Value t110443 = x_55645; invoke(t110443, NM(204), SITE(73679), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110444 = 1.0; set(x_55645, NM(30), Value(t110444), SITE(73680)); t110444; });
return undefined;
}
// bars 10697
Value w8001(const Call& c) { (void)c;     Value P15_55847 = c[0]; Value w_55848 = c[1]; Value h4_55849 = c[2]; Value n3_55850 = c[3]; 
{ double e_55851 = 0.0;
for (; less(Value(e_55851), n3_55850, 2); (e_55851 = (e_55851 + 1.0))) {
(void)({ const Value t110739 = P15_55847; ({ const Value t110740[] = {glue({TX(89), Value(((num(w_55848) * e_55851) / num(n3_55850))), TX(6906), Value(((num(w_55848) * e_55851) / num(n3_55850))), TX(1), add(h4_55849, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110739, NM(117), SITE(73807), t110740, uint32_t(4)); }); });
} }
for (Walk t110741(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t110741.next();) { Value y_55852 = t110741.now();
(void)({ const Value t110742 = P15_55847; ({ const Value t110743[] = {glue({TX(6907), Value((num(h4_55849) * num(y_55852))), TX(69), add(w_55848, Value(3.0)), TX(1), Value((num(h4_55849) * num(y_55852)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t110742, NM(117), SITE(73808), t110743, uint32_t(4)); }); });
}
return undefined;
}
// back 12295
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56348 = c[0]; 
(void)({ const Value t112082 = P15_56348; ({ const Value t112083[] = {({ const Value t112084[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx3_445, undefined, t112084, uint32_t(5)); }), Value(0.6), TX(129), Value(0.5)}; invoke(t112082, NM(117), SITE(74211), t112083, uint32_t(4)); }); });
(void)({ const Value t112085[] = {P15_56348, ({ const Value t112086[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx3_445, undefined, t112086, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one_488, undefined, t112085, uint32_t(5)); });
(void)({ const Value t112087 = P15_56348; ({ const Value t112088[] = {({ const Value t112089[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx3_445, undefined, t112089, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t112087, NM(116), SITE(74212), t112088, uint32_t(3)); }); });
(void)({ const Value t112090 = P15_56348; ({ const Value t112091[] = {TX(7000), Value(0.5), TX(70), Value(0.3)}; invoke(t112090, NM(117), SITE(74213), t112091, uint32_t(4)); }); });
(void)({ const Value t112092 = P15_56348; ({ const Value t112093[] = {({ const Value t112094[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx3_445, undefined, t112094, uint32_t(5)); }), Value(0.8), TX(129), Value(0.7)}; invoke(t112092, NM(117), SITE(74214), t112093, uint32_t(4)); }); });
(void)({ const Value t112095 = P15_56348; ({ const Value t112096[] = {({ const Value t112097[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112097, uint32_t(5)); }), TX(119)}; invoke(t112095, NM(116), SITE(74215), t112096, uint32_t(2)); }); });
(void)({ const Value t112098[] = {P15_56348, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_489, undefined, t112098, uint32_t(6)); });
for (Walk t112099(listed({Value(146.0), Value(164.0)})); t112099.next();) { Value y_56349 = t112099.now();
{
(void)({ const Value t112100 = P15_56348; ({ const Value t112101[] = {glue({TX(7001), y_56349, TX(7002), y_56349}), Value(2.4), TX(152), Value(1.0)}; invoke(t112100, NM(117), SITE(74216), t112101, uint32_t(4)); }); });
(void)({ const Value t112102 = P15_56348; ({ const Value t112103[] = {glue({TX(7001), Value((num(y_56349) - 1.0)), TX(7002), Value((num(y_56349) - 1.0))}), Value(0.5), TX(70), Value(0.4)}; invoke(t112102, NM(117), SITE(74217), t112103, uint32_t(4)); }); });
}
}
(void)({ const Value t112104[] = {P15_56348, Value(48.0), Value(74.0), TX(129), Value(114.0), Value(104.0)}; call(G.bump_7235, undefined, t112104, uint32_t(6)); });
for (Walk t112105(listed({listed({TX(143), Value(103.0)}), listed({TX(60), Value(92.0)}), listed({TX(144), Value(81.0)})})); t112105.next();) { const Value t112106 = listOf(t112105.now()); Value k_56350 = element(t112106, 0.0); Value y_56351 = element(t112106, 1.0);
(void)({ const Value t112107 = P15_56348; ({ const Value t112108[] = {k_56350, ({ const Value t112109[] = {Value(103.0), y_56351, Value(4.6)}; call(G.ov3_446, undefined, t112109, uint32_t(3)); })}; invoke(t112107, NM(133), SITE(74218), t112108, uint32_t(2)); }); });
}
for (Walk t112110(listed({Value(103.0), Value(92.0), Value(81.0)})); t112110.next();) { Value y_56352 = t112110.now();
(void)({ const Value t112111 = P15_56348; ({ const Value t112112[] = {({ const Value t112113[] = {Value(103.0), y_56352, Value(5.4)}; call(G.ov3_446, undefined, t112113, uint32_t(3)); }), Value(0.9), TX(119), Value(0.9)}; invoke(t112111, NM(128), SITE(74219), t112112, uint32_t(4)); }); });
}
(void)({ const Value t112114[] = {P15_56348, Value(62.0), TX(121)}; call(G.plate_7236, undefined, t112114, uint32_t(3)); });
(void)({ const Value t112115 = P15_56348; ({ const Value t112116[] = {({ const Value t112117[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112117, uint32_t(5)); }), TX(6947)}; invoke(t112115, NM(129), SITE(74220), t112116, uint32_t(2)); }); });
(void)({ const Value t112118 = P15_56348; ({ const Value t112119[] = {TX(287), ({ const Value t112120[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx3_445, undefined, t112120, uint32_t(5)); })}; invoke(t112118, NM(133), SITE(74221), t112119, uint32_t(2)); }); });
(void)({ const Value t112121 = P15_56348; ({ const Value t112122[] = {({ const Value t112123[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx3_445, undefined, t112123, uint32_t(5)); }), TX(59)}; invoke(t112121, NM(129), SITE(74222), t112122, uint32_t(2)); }); });
(void)({ const Value t112124[] = {P15_56348, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe_460, undefined, t112124, uint32_t(4)); });
return undefined;
}
// nose 13326
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56515 = c[0]; 
(void)({ Value t113355 = ({ const Value t113354[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_444, undefined, t113354, uint32_t(4)); }); f97(P15_56515, t113355, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t113356 = P15_56515; ({ const Value t113357[] = {TX(143), ({ const Value t113358[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx3_445, undefined, t113358, uint32_t(5)); })}; invoke(t113356, NM(133), SITE(74566), t113357, uint32_t(2)); }); });
(void)({ const Value t113359 = P15_56515; ({ const Value t113360[] = {({ const Value t113361[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113361, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113359, NM(117), SITE(74567), t113360, uint32_t(4)); }); });
(void)({ const Value t113362[] = {P15_56515, ({ const Value t113363[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx3_445, undefined, t113363, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole_470, undefined, t113362, uint32_t(4)); });
(void)({ const Value t113364[] = {P15_56515, Value(38.0)}; call(G.keip_516, undefined, t113364, uint32_t(2)); });
return undefined;
}
// back 13600
Value w8249(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56568 = c[0]; 
Value e_56569 = ({ const Value t113570[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113570, uint32_t(4)); });
(void)({ const Value t113571 = P15_56568; ({ const Value t113572[] = {e_56569, Value(0.9), TX(123), Value(0.6)}; invoke(t113571, NM(117), SITE(74619), t113572, uint32_t(4)); }); });
(void)({ const Value t113573 = P15_56568; ({ const Value t113574[] = {e_56569, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.75), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t113573, NM(127), SITE(74620), t113574, uint32_t(4)); }); });
(void)({ const Value t113575 = P15_56568; ({ const Value t113576[] = {({ const Value t113577[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx3_445, undefined, t113577, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t113575, NM(131), SITE(74621), t113576, uint32_t(4)); }); });
(void)({ const Value t113578[] = {P15_56568, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t113578, uint32_t(6)); });
(void)({ const Value t113579 = P15_56568; ({ const Value t113580[] = {({ const Value t113581[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113581, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t113579, NM(116), SITE(74622), t113580, uint32_t(2)); }); });
(void)({ const Value t113582 = P15_56568; ({ const Value t113583[] = {({ const Value t113584[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113584, uint32_t(5)); }), Value(1.6), TX(70), Value(0.9)}; invoke(t113582, NM(117), SITE(74623), t113583, uint32_t(4)); }); });
(void)({ const Value t113585 = P15_56568; ({ const Value t113586[] = {TX(7078), Value(1.6), TX(70), Value(0.9)}; invoke(t113585, NM(117), SITE(74624), t113586, uint32_t(4)); }); });
(void)({ const Value t113587 = P15_56568; ({ const Value t113588[] = {({ const Value t113589[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113589, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t113587, NM(116), SITE(74625), t113588, uint32_t(2)); }); });
(void)({ const Value t113590 = P15_56568; ({ const Value t113591[] = {({ const Value t113592[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113592, uint32_t(4)); }), Value(0.8), TX(92), Value(0.7)}; invoke(t113590, NM(117), SITE(74626), t113591, uint32_t(4)); }); });
(void)({ const Value t113593 = P15_56568; ({ const Value t113594[] = {({ const Value t113595[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov3_446, undefined, t113595, uint32_t(3)); }), TX(129)}; invoke(t113593, NM(129), SITE(74627), t113594, uint32_t(2)); }); });
(void)({ const Value t113596 = P15_56568; ({ const Value t113597[] = {({ const Value t113598[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov3_446, undefined, t113598, uint32_t(3)); }), TX(70)}; invoke(t113596, NM(129), SITE(74628), t113597, uint32_t(2)); }); });
(void)({ const Value t113599 = P15_56568; ({ const Value t113600[] = {({ const Value t113601[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113601, uint32_t(5)); }), TX(128)}; invoke(t113599, NM(116), SITE(74629), t113600, uint32_t(2)); }); });
(void)({ const Value t113602 = P15_56568; ({ const Value t113603[] = {({ const Value t113604[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113604, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t113602, NM(127), SITE(74630), t113603, uint32_t(4)); }); });
(void)({ const Value t113605 = P15_56568; ({ const Value t113606[] = {TX(7079), Value(0.7), TX(70), Value(0.7)}; invoke(t113605, NM(117), SITE(74631), t113606, uint32_t(4)); }); });
(void)({ const Value t113607 = P15_56568; ({ const Value t113608[] = {({ const Value t113609[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113609, uint32_t(3)); }), TX(129)}; invoke(t113607, NM(116), SITE(74632), t113608, uint32_t(2)); }); });
(void)({ const Value t113610 = P15_56568; ({ const Value t113611[] = {({ const Value t113612[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113612, uint32_t(3)); }), TX(129)}; invoke(t113610, NM(116), SITE(74633), t113611, uint32_t(2)); }); });
(void)f118(P15_56568, 118.0, undefined);
return undefined;
}
// ring 16266
Value w8460(const Call& c) { (void)c;     Value x_57095 = c[0]; Value y_57096 = c[1]; Value r4_57097 = c[2]; Value t116477 = c[3]; if (t116477.undef()) t116477 = r4_57097; Value q2_57098 = t116477; 
return glue({TX(89), Value((num(x_57095) - num(r4_57097))), TX(1), y_57096, TX(6931), r4_57097, TX(1), q2_57098, TX(2757), Value((2.0 * num(r4_57097))), TX(6932), r4_57097, TX(1), q2_57098, TX(2757), Value(((-2.0) * num(r4_57097))), TX(6905)});
}
// function 20010
Value w8598(const Call& c) { (void)c;     Value q2_57861 = c[0]; 
return Value(!equal(get(q2_57861, NM(271), SITE(77389)), Value(1.0)));
}
// m3 25464
Value f8717(Value b_58215, double t_58216, Value col_58211) { 
return ({ const Value t122007 = col_58211; ({ const Value t122008[] = {Value(function(w8718, "", 2, {b_58215, Value(t_58216)}, 2))}; invoke(t122007, NM(16), SITE(77735), t122008, uint32_t(1)); }); });
}
// bonnet 25664
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58280 = c[0]; 
Value b_58281 = ({ const Value t122412[] = {TX(8256)}; call(G.shut_739, undefined, t122412, uint32_t(1)); });
(void)({ const Value t122413 = P15_58280; ({ const Value t122414[] = {b_58281, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122413, NM(127), SITE(77872), t122414, uint32_t(4)); }); });
(void)({ const Value t122415 = P15_58280; ({ const Value t122416[] = {({ const Value t122417[] = {TX(8257)}; call(G.run2_740, undefined, t122417, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122415, NM(117), SITE(77873), t122416, uint32_t(4)); }); });
for (Walk t122418(listed({Value(22.0), Value(45.0)})); t122418.next();) { Value x_58282 = t122418.now();
(void)({ const Value t122419 = P15_58280; ({ const Value t122420[] = {({ const Value t122421[] = {glue({x_58282, TX(8258), add(x_58282, Value((less(x_58282, Value(33.0), 0) ? (-1.6) : 1.6))), TX(8259)})}; call(G.run2_740, undefined, t122421, uint32_t(1)); }), Value(1.4), TX(113), Value(0.5)}; invoke(t122419, NM(117), SITE(77874), t122420, uint32_t(4)); }); });
}
return undefined;
}
// front 26802
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58471 = c[0]; 
(void)({ const Value t124835 = P15_58471; ({ const Value t124836[] = {({ const Value t124837[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box4_742, undefined, t124837, uint32_t(4)); }), TX(70)}; invoke(t124835, NM(116), SITE(78666), t124836, uint32_t(2)); }); });
(void)({ const Value t124838 = P15_58471; ({ const Value t124839[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t124838, NM(150), SITE(78667), t124839, uint32_t(3)); }); });
Value b_58472 = ({ const Value t124840[] = {TX(8739)}; call(G.half_737, undefined, t124840, uint32_t(1)); });
(void)({ const Value t124841[] = {P15_58471, b_58472, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint_744, undefined, t124841, uint32_t(6)); });
(void)({ const Value t124842 = P15_58471; ({ const Value t124843[] = {({ const Value t124844[] = {TX(8740)}; call(G.half_737, undefined, t124844, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t124842, NM(127), SITE(78668), t124843, uint32_t(4)); }); });
(void)({ const Value t124845 = P15_58471; ({ const Value t124846[] = {({ const Value t124847[] = {TX(8741)}; call(G.arch_738, undefined, t124847, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t124845, NM(117), SITE(78669), t124846, uint32_t(4)); }); });
(void)({ const Value t124848[] = {P15_58471, ({ const Value t124849[] = {TX(8742)}; call(G.half_737, undefined, t124849, uint32_t(1)); }), ({ const Value t124850[] = {TX(8743)}; call(G.half_737, undefined, t124850, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane2_746, undefined, t124848, uint32_t(5)); });
(void)({ const Value t124851 = P15_58471; ({ const Value t124852[] = {({ const Value t124853[] = {TX(8744)}; call(G.run2_740, undefined, t124853, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t124851, NM(117), SITE(78670), t124852, uint32_t(4)); }); });
(void)({ const Value t124854 = P15_58471; ({ const Value t124855[] = {({ const Value t124856[] = {TX(8745)}; call(G.run2_740, undefined, t124856, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t124854, NM(117), SITE(78671), t124855, uint32_t(4)); }); });
(void)({ const Value t124857 = P15_58471; ({ const Value t124858[] = {({ const Value t124859[] = {TX(8746)}; call(G.half_737, undefined, t124859, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.12)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t124857, NM(127), SITE(78672), t124858, uint32_t(4)); }); });
(void)({ const Value t124860 = P15_58471; ({ const Value t124861[] = {({ const Value t124862[] = {TX(8747)}; call(G.arch_738, undefined, t124862, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124860, NM(117), SITE(78673), t124861, uint32_t(4)); }); });
(void)({ const Value t124863 = P15_58471; ({ const Value t124864[] = {({ const Value t124865[] = {TX(8748)}; call(G.run2_740, undefined, t124865, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t124863, NM(128), SITE(78674), t124864, uint32_t(4)); }); });
(void)({ const Value t124866 = P15_58471; ({ const Value t124867[] = {({ const Value t124868[] = {TX(8749)}; call(G.arch_738, undefined, t124868, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124866, NM(117), SITE(78675), t124867, uint32_t(4)); }); });
(void)({ const Value t124869 = P15_58471; ({ const Value t124870[] = {({ const Value t124871[] = {TX(8750)}; call(G.shut_739, undefined, t124871, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124869, NM(135), SITE(78676), t124870, uint32_t(4)); }); });
(void)({ const Value t124872 = P15_58471; ({ const Value t124873[] = {({ const Value t124874[] = {TX(8751)}; call(G.half_737, undefined, t124874, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t124872, NM(127), SITE(78677), t124873, uint32_t(4)); }); });
(void)({ const Value t124875 = P15_58471; ({ const Value t124876[] = {({ const Value t124877[] = {TX(8751)}; call(G.half_737, undefined, t124877, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124875, NM(117), SITE(78678), t124876, uint32_t(4)); }); });
(void)({ const Value t124878 = P15_58471; ({ const Value t124879[] = {({ const Value t124880[] = {TX(8752)}; call(G.half_737, undefined, t124880, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t124878, NM(127), SITE(78679), t124879, uint32_t(4)); }); });
(void)({ const Value t124881 = P15_58471; ({ const Value t124882[] = {({ const Value t124883[] = {TX(8753)}; call(G.half_737, undefined, t124883, uint32_t(1)); }), TX(70)}; invoke(t124881, NM(116), SITE(78680), t124882, uint32_t(2)); }); });
{ double y_58474 = 50.6;
for (; (y_58474 < 64.0); (void)(y_58474 = (y_58474 + 2.3))) {
(void)({ const Value t124885 = P15_58471; ({ const Value t124886[] = {glue({TX(89), ({ const Value t124887[] = {Value(((-45.6) + ((y_58474 - 50.0) * 0.2)))}; call(G.R_733, undefined, t124887, uint32_t(1)); }), TX(1), ({ const Value t124888[] = {Value(y_58474)}; call(G.R_733, undefined, t124888, uint32_t(1)); }), TX(7341), ({ const Value t124889[] = {Value((45.6 - ((y_58474 - 50.0) * 0.2)))}; call(G.R_733, undefined, t124889, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t124885, NM(117), SITE(78681), t124886, uint32_t(4)); }); });
} }
{ double x_58475 = 5.6;
for (; (x_58475 < 44.0); (void)(x_58475 = (x_58475 + 5.6))) {
(void)({ const Value t124891 = P15_58471; ({ const Value t124892[] = {glue({TX(89), ({ const Value t124893[] = {Value(x_58475)}; call(G.R_733, undefined, t124893, uint32_t(1)); }), TX(8754), ({ const Value t124894[] = {Value((x_58475 * 0.97))}; call(G.R_733, undefined, t124894, uint32_t(1)); }), TX(8755)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t124891, NM(128), SITE(78682), t124892, uint32_t(4)); }); });
} }
(void)({ const Value t124895 = P15_58471; ({ const Value t124896[] = {({ const Value t124897[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov4_741, undefined, t124897, uint32_t(3)); }), TX(113), Value(0.3)}; invoke(t124895, NM(129), SITE(78683), t124896, uint32_t(3)); }); });
(void)({ const Value t124898 = P15_58471; ({ const Value t124899[] = {({ const Value t124900[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov4_741, undefined, t124900, uint32_t(3)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t124898, NM(128), SITE(78684), t124899, uint32_t(4)); }); });
(void)({ const Value t124901 = P15_58471; ({ const Value t124902[] = {({ const Value t124903[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t124903, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t124901, NM(135), SITE(78685), t124902, uint32_t(4)); }); });
(void)({ const Value t124904 = P15_58471; ({ const Value t124905[] = {({ const Value t124906[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t124906, uint32_t(3)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t124904, NM(128), SITE(78686), t124905, uint32_t(4)); }); });
(void)({ const Value t124907 = P15_58471; ({ const Value t124908[] = {TX(117), ({ const Value t124909[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t124909, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t124907, NM(133), SITE(78687), t124908, uint32_t(3)); }); });
(void)({ const Value t124910 = P15_58471; ({ const Value t124911[] = {({ const Value t124912[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t124912, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t124910, NM(135), SITE(78688), t124911, uint32_t(4)); }); });
for (Walk t124913(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t124913.next();) { Value x_58476 = t124913.now();
(void)({ const Value t124914 = P15_58471; ({ const Value t124915[] = {glue({TX(89), x_58476, TX(1), ({ const Value t124916[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_58476) - 60.0), 2.0)))))}; call(G.R_733, undefined, t124916, uint32_t(1)); }), TX(7684), ({ const Value t124917[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_58476) - 60.0), 2.0)))))}; call(G.R_733, undefined, t124917, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.4)}; invoke(t124914, NM(128), SITE(78689), t124915, uint32_t(4)); }); });
}
(void)({ const Value t124918 = P15_58471; ({ const Value t124919[] = {({ const Value t124920[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box4_742, undefined, t124920, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t124918, NM(129), SITE(78690), t124919, uint32_t(3)); }); });
(void)({ const Value t124921 = P15_58471; ({ const Value t124922[] = {TX(143), ({ const Value t124923[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124923, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t124921, NM(133), SITE(78691), t124922, uint32_t(3)); }); });
Value u_58473 = ({ const Value t124924[] = {TX(8736)}; call(G.half_737, undefined, t124924, uint32_t(1)); });
(void)({ const Value t124925 = P15_58471; ({ const Value t124926[] = {u_58473, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t124925, NM(127), SITE(78692), t124926, uint32_t(4)); }); });
(void)({ const Value t124927 = P15_58471; ({ const Value t124928[] = {u_58473, Value(0.4), TX(70), Value(0.7)}; invoke(t124927, NM(117), SITE(78693), t124928, uint32_t(4)); }); });
(void)({ const Value t124929 = P15_58471; ({ const Value t124930[] = {({ const Value t124931[] = {TX(8737)}; call(G.arch_738, undefined, t124931, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124929, NM(117), SITE(78694), t124930, uint32_t(4)); }); });
(void)({ const Value t124932 = P15_58471; ({ const Value t124933[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t124932, NM(136), SITE(78695), t124933, uint32_t(4)); }); });
(void)({ const Value t124934 = P15_58471; ({ const Value t124935[] = {({ const Value t124936[] = {TX(8756)}; call(G.run2_740, undefined, t124936, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t124934, NM(128), SITE(78696), t124935, uint32_t(4)); }); });
return undefined;
}
// function 27365
Value w8799(const Call& c) { (void)c;     Value t_58587 = c[0]; 
(void)(t_58587 = ({ const Value t125867 = t_58587; invoke(t125867, NM(328), SITE(79023), nullptr, uint32_t(0)); }));
if (equal(t_58587, TX(8887))) {
return made(SHAPE(1462), {Value(true)});
}
Value m3_58588 = ({ const Value t125868 = regex(TX(8888), ""); ({ const Value t125869[] = {t_58587}; invoke(t125868, NM(553), SITE(79024), t125869, uint32_t(1)); }); });
if (!truthy(m3_58588)) {
throw Thrown{({ const Value t125870[] = {add(TX(8889), t_58587)}; call(global(NM(1611), SITE(79025)), undefined, t125870, uint32_t(1)); })};
}
const Value t125871 = listOf(m3_58588); Value where_58589 = element(t125871, 1.0); Value lamp8_58590 = element(t125871, 2.0); Value what_58591 = element(t125871, 3.0); Value w_58592 = element(t125871, 4.0); Value side8_58593 = element(t125871, 5.0); Value rest5_58594 = element(t125871, 6.0);
return made(SHAPE(1463), {where_58589, Value(!!truthy(lamp8_58590)), what_58591, Value(({ const double t125872 = num(w_58592); truthy(t125872) ? t125872 : 0.0; })), Value(!!truthy(side8_58593)), ({ const Value t125875 = ({ const Value t125873 = rest5_58594; ({ const Value t125874[] = {TX(8890)}; invoke(t125873, NM(20), SITE(79026), t125874, uint32_t(1)); }); }); ({ const Value t125876[] = {Value(function(w8800, "", 1, {where_58589, lamp8_58590, w_58592}, 2))}; invoke(t125875, NM(16), SITE(79027), t125876, uint32_t(1)); }); })});
}
// function 27556
Value w8820(const Call& c) { (void)c;   const Value q2_58690 = c.fn->held_()[0];  Value v_58705 = c[0]; 
return f8818(v_58705, Value(1.0), q2_58690);
}
// function 29774
Value w8917(const Call& c) { (void)c;     const Value t129145 = listOf(c[0]); Value x_59197 = element(t129145, 0.0); Value y_59198 = element(t129145, 1.0); 
return listed({x_59197, y_59198});
}
// front 32330
Value w9029(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59886 = c[0]; 
Value D11_59887 = ({ const Value t133524[] = {G.F39_878}; call(G.sym_803, undefined, t133524, uint32_t(1)); });
(void)({ const Value t133525 = P15_59886; ({ const Value t133526[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t133525, NM(150), SITE(82032), t133526, uint32_t(3)); }); });
(void)({ const Value t133527 = P15_59886; ({ const Value t133528[] = {TX(10397), TX(281)}; invoke(t133527, NM(129), SITE(82033), t133528, uint32_t(2)); }); });
(void)({ const Value t133529 = P15_59886; ({ const Value t133530[] = {TX(10395), TX(281)}; invoke(t133529, NM(116), SITE(82034), t133530, uint32_t(2)); }); });
(void)({ const Value t133531[] = {P15_59886, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133531, uint32_t(4)); });
(void)({ const Value t133532 = P15_59886; ({ const Value t133533[] = {D11_59887}; invoke(t133532, NM(116), SITE(82035), t133533, uint32_t(1)); }); });
(void)({ const Value t133534[] = {P15_59886, D11_59887, Value(88.5), Value(19.0), Value(141.5)}; call(G.round6_807, undefined, t133534, uint32_t(5)); });
Value W9_59888 = TX(10398);
(void)({ const Value t133535[] = {P15_59886, W9_59888, TX(10399), Value(93.0), Value(132.0)}; call(G.pane3_810, undefined, t133535, uint32_t(5)); });
(void)({ const Value t133536 = P15_59886; ({ const Value t133537[] = {TX(10400), Value(0.9), TX(70), Value(1.0)}; invoke(t133536, NM(117), SITE(82036), t133537, uint32_t(4)); }); });
(void)({ const Value t133538 = P15_59886; ({ const Value t133539[] = {({ const Value t133540[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133540, uint32_t(3)); }), TX(70)}; invoke(t133538, NM(116), SITE(82037), t133539, uint32_t(2)); }); });
(void)({ const Value t133541 = P15_59886; ({ const Value t133542[] = {({ const Value t133543[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_805, undefined, t133543, uint32_t(3)); }), TX(70)}; invoke(t133541, NM(116), SITE(82038), t133542, uint32_t(2)); }); });
Value N8_59889 = TX(10401);
(void)({ const Value t133544 = P15_59886; ({ const Value t133545[] = {N8_59889, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t133544, NM(127), SITE(82039), t133545, uint32_t(4)); }); });
(void)({ const Value t133546 = P15_59886; ({ const Value t133547[] = {TX(10402), Value(0.5), TX(123), Value(0.8)}; invoke(t133546, NM(128), SITE(82040), t133547, uint32_t(4)); }); });
(void)({ const Value t133548 = P15_59886; ({ const Value t133549[] = {TX(10403), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133548, NM(135), SITE(82041), t133549, uint32_t(4)); }); });
(void)({ const Value t133550 = P15_59886; ({ const Value t133551[] = {TX(10404), Value(0.45), TX(113), Value(0.6)}; invoke(t133550, NM(128), SITE(82042), t133551, uint32_t(4)); }); });
Value V5_59890 = TX(10405);
(void)({ const Value t133552 = P15_59886; ({ const Value t133553[] = {V5_59890, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t133552, NM(129), SITE(82043), t133553, uint32_t(2)); }); });
{ double x_59895 = 5.0;
for (; (x_59895 < 30.0); (void)(x_59895 = (x_59895 + 1.5))) {
(void)({ const Value t133555 = P15_59886; ({ const Value t133556[] = {glue({TX(89), Value(x_59895), TX(10406), Value((x_59895 + 0.4)), TX(10407)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t133555, NM(128), SITE(82044), t133556, uint32_t(4)); }); });
} }
(void)({ const Value t133557 = P15_59886; ({ const Value t133558[] = {V5_59890, Value(0.45), TX(123), Value(0.8)}; invoke(t133557, NM(128), SITE(82045), t133558, uint32_t(4)); }); });
(void)({ const Value t133559 = P15_59886; ({ const Value t133560[] = {TX(10408), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133559, NM(135), SITE(82046), t133560, uint32_t(4)); }); });
(void)({ const Value t133561 = P15_59886; ({ const Value t133562[] = {TX(10409), Value(0.5), TX(281), Value(0.4)}; invoke(t133561, NM(117), SITE(82047), t133562, uint32_t(4)); }); });
(void)({ const Value t133563 = P15_59886; ({ const Value t133564[] = {TX(10410), TX(70), Value(0.85)}; invoke(t133563, NM(116), SITE(82048), t133564, uint32_t(3)); }); });
(void)({ const Value t133565 = P15_59886; ({ const Value t133566[] = {TX(10410), Value(0.4), TX(123), Value(0.6)}; invoke(t133565, NM(117), SITE(82049), t133566, uint32_t(4)); }); });
(void)({ const Value t133567 = P15_59886; ({ const Value t133568[] = {TX(10411), Value(0.55), TX(123), Value(0.85)}; invoke(t133567, NM(117), SITE(82050), t133568, uint32_t(4)); }); });
Value G22_59891 = TX(10412);
(void)({ const Value t133569 = P15_59886; ({ const Value t133570[] = {TX(10413), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133569, NM(127), SITE(82051), t133570, uint32_t(4)); }); });
(void)({ const Value t133571 = P15_59886; ({ const Value t133572[] = {G22_59891, TX(70)}; invoke(t133571, NM(116), SITE(82052), t133572, uint32_t(2)); }); });
(void)({ const Value t133573[] = {P15_59886, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_879, undefined, t133573, uint32_t(6)); });
(void)({ const Value t133574 = P15_59886; ({ const Value t133575[] = {G22_59891, Value(0.5), TX(123), Value(0.8)}; invoke(t133574, NM(117), SITE(82053), t133575, uint32_t(4)); }); });
(void)({ const Value t133576 = P15_59886; ({ const Value t133577[] = {TX(10414), Value(0.45), TX(123), Value(0.7)}; invoke(t133576, NM(128), SITE(82054), t133577, uint32_t(4)); }); });
Value L5_59892 = TX(10415);
(void)({ const Value t133578 = P15_59886; ({ const Value t133579[] = {L5_59892, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t133578, NM(129), SITE(82055), t133579, uint32_t(2)); }); });
(void)({ const Value t133580 = P15_59886; ({ const Value t133581[] = {TX(10416), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t133580, NM(129), SITE(82056), t133581, uint32_t(2)); }); });
(void)({ const Value t133582 = P15_59886; ({ const Value t133583[] = {TX(10417), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t133582, NM(129), SITE(82057), t133583, uint32_t(2)); }); });
(void)({ const Value t133584 = P15_59886; ({ const Value t133585[] = {TX(117), ({ const Value t133586[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_805, undefined, t133586, uint32_t(3)); })}; invoke(t133584, NM(133), SITE(82058), t133585, uint32_t(2)); }); });
(void)({ const Value t133587 = P15_59886; ({ const Value t133588[] = {TX(7020), ({ const Value t133589[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box5_806, undefined, t133589, uint32_t(5)); })}; invoke(t133587, NM(133), SITE(82059), t133588, uint32_t(2)); }); });
{ double x_59896 = 42.0;
for (; (x_59896 < 57.0); (void)(x_59896 = (x_59896 + 1.4))) {
(void)({ const Value t133591 = P15_59886; ({ const Value t133592[] = {glue({TX(89), Value(x_59896), TX(10418), Value(x_59896), TX(10256)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133591, NM(128), SITE(82060), t133592, uint32_t(4)); }); });
} }
(void)({ const Value t133593 = P15_59886; ({ const Value t133594[] = {TX(143), TX(10419), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t133593, NM(133), SITE(82061), t133594, uint32_t(3)); }); });
(void)({ const Value t133595 = P15_59886; ({ const Value t133596[] = {TX(10420), Value(0.5), TX(70), Value(0.85)}; invoke(t133595, NM(128), SITE(82062), t133596, uint32_t(4)); }); });
(void)({ const Value t133597 = P15_59886; ({ const Value t133598[] = {L5_59892, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133597, NM(135), SITE(82063), t133598, uint32_t(4)); }); });
(void)({ const Value t133599 = P15_59886; ({ const Value t133600[] = {L5_59892, Value(0.5), TX(123), Value(0.85)}; invoke(t133599, NM(128), SITE(82064), t133600, uint32_t(4)); }); });
(void)({ const Value t133601 = P15_59886; ({ const Value t133602[] = {TX(10421), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133601, NM(127), SITE(82065), t133602, uint32_t(4)); }); });
(void)({ const Value t133603 = P15_59886; ({ const Value t133604[] = {TX(10422), Value(0.45), TX(123), Value(0.7)}; invoke(t133603, NM(128), SITE(82066), t133604, uint32_t(4)); }); });
(void)({ const Value t133605 = P15_59886; ({ const Value t133606[] = {TX(10423), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.08)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133605, NM(135), SITE(82067), t133606, uint32_t(4)); }); });
(void)({ const Value t133607 = P15_59886; ({ const Value t133608[] = {TX(10424), Value(0.4), TX(123), Value(0.5)}; invoke(t133607, NM(128), SITE(82068), t133608, uint32_t(4)); }); });
Value O2_59893 = TX(10425);
(void)({ const Value t133609 = P15_59886; ({ const Value t133610[] = {O2_59893, TX(70)}; invoke(t133609, NM(129), SITE(82069), t133610, uint32_t(2)); }); });
(void)({ const Value t133611[] = {P15_59886, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_879, undefined, t133611, uint32_t(6)); });
(void)({ const Value t133612 = P15_59886; ({ const Value t133613[] = {O2_59893, Value(0.45), TX(123), Value(0.8)}; invoke(t133612, NM(128), SITE(82070), t133613, uint32_t(4)); }); });
(void)({ const Value t133614 = P15_59886; ({ const Value t133615[] = {({ const Value t133616[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133616, uint32_t(3)); }), TX(281)}; invoke(t133614, NM(129), SITE(82071), t133615, uint32_t(2)); }); });
(void)({ const Value t133617 = P15_59886; ({ const Value t133618[] = {({ const Value t133619[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133619, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133617, NM(128), SITE(82072), t133618, uint32_t(4)); }); });
(void)({ const Value t133620 = P15_59886; ({ const Value t133621[] = {({ const Value t133622[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_805, undefined, t133622, uint32_t(3)); }), TX(70)}; invoke(t133620, NM(129), SITE(82073), t133621, uint32_t(2)); }); });
(void)({ const Value t133623 = P15_59886; ({ const Value t133624[] = {({ const Value t133625[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_805, undefined, t133625, uint32_t(3)); }), TX(116)}; invoke(t133623, NM(129), SITE(82074), t133624, uint32_t(2)); }); });
(void)({ const Value t133626 = P15_59886; ({ const Value t133627[] = {({ const Value t133628[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133628, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t133626, NM(129), SITE(82075), t133627, uint32_t(2)); }); });
(void)({ const Value t133629 = P15_59886; ({ const Value t133630[] = {({ const Value t133631[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133631, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t133629, NM(135), SITE(82076), t133630, uint32_t(4)); }); });
(void)({ const Value t133632 = P15_59886; ({ const Value t133633[] = {TX(10426), Value(0.25), TX(129), Value(0.6)}; invoke(t133632, NM(128), SITE(82077), t133633, uint32_t(4)); }); });
(void)({ const Value t133634 = P15_59886; ({ const Value t133635[] = {({ const Value t133636[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_805, undefined, t133636, uint32_t(3)); }), Value(0.25), TX(129), Value(0.6)}; invoke(t133634, NM(128), SITE(82078), t133635, uint32_t(4)); }); });
Value M7_59894 = TX(10427);
(void)({ const Value t133637 = P15_59886; ({ const Value t133638[] = {M7_59894, TX(70)}; invoke(t133637, NM(116), SITE(82079), t133638, uint32_t(2)); }); });
(void)({ const Value t133639 = P15_59886; ({ const Value t133640[] = {({ const Value t133641[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box5_806, undefined, t133641, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t133639, NM(127), SITE(82080), t133640, uint32_t(4)); }); });
{ double y_59897 = 31.0;
for (; (y_59897 < 45.0); (void)(y_59897 = (y_59897 + 1.2))) {
(void)({ const Value t133643 = P15_59886; ({ const Value t133644[] = {glue({TX(10428), Value(y_59897), TX(10429), Value(y_59897)}), Value(0.4), TX(70), Value(0.7)}; invoke(t133643, NM(117), SITE(82081), t133644, uint32_t(4)); }); });
} }
(void)({ const Value t133645[] = {P15_59886, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_879, undefined, t133645, uint32_t(8)); });
(void)({ const Value t133646 = P15_59886; ({ const Value t133647[] = {M7_59894, Value(0.5), TX(123), Value(0.8)}; invoke(t133646, NM(117), SITE(82082), t133647, uint32_t(4)); }); });
(void)({ const Value t133648 = P15_59886; ({ const Value t133649[] = {TX(10430), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133648, NM(135), SITE(82083), t133649, uint32_t(4)); }); });
(void)({ const Value t133650 = P15_59886; ({ const Value t133651[] = {TX(10431), Value(0.35), TX(123), Value(0.5)}; invoke(t133650, NM(128), SITE(82084), t133651, uint32_t(4)); }); });
(void)({ const Value t133652 = P15_59886; ({ const Value t133653[] = {TX(10432), Value(0.55), TX(123), Value(0.75)}; invoke(t133652, NM(117), SITE(82085), t133653, uint32_t(4)); }); });
(void)({ const Value t133654 = P15_59886; ({ const Value t133655[] = {TX(10433), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133654, NM(127), SITE(82086), t133655, uint32_t(4)); }); });
(void)({ const Value t133656 = P15_59886; ({ const Value t133657[] = {TX(10434), TX(70)}; invoke(t133656, NM(129), SITE(82087), t133657, uint32_t(2)); }); });
(void)({ const Value t133658 = P15_59886; ({ const Value t133659[] = {TX(10435), Value(0.5), TX(281), Value(0.9)}; invoke(t133658, NM(128), SITE(82088), t133659, uint32_t(4)); }); });
for (Walk t133660(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t133660.next();) { Value y_59898 = t133660.now();
(void)({ const Value t133661 = P15_59886; ({ const Value t133662[] = {glue({TX(10436), y_59898, TX(10437), add(y_59898, Value(0.3)), TX(10437), add(y_59898, Value(2.2)), TX(10438), add(y_59898, Value(1.8)), TX(91)}), TX(70), Value(0.85)}; invoke(t133661, NM(129), SITE(82089), t133662, uint32_t(3)); }); });
}
(void)({ const Value t133663 = P15_59886; ({ const Value t133664[] = {({ const Value t133665[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t133665, uint32_t(5)); }), TX(70)}; invoke(t133663, NM(116), SITE(82090), t133664, uint32_t(2)); }); });
(void)({ const Value t133666 = P15_59886; ({ const Value t133667[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t133666, NM(136), SITE(82091), t133667, uint32_t(4)); }); });
(void)({ const Value t133668 = P15_59886; ({ const Value t133669[] = {({ const Value t133670[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_805, undefined, t133670, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t133668, NM(129), SITE(82092), t133669, uint32_t(2)); }); });
return undefined;
}
// dash 33648
Value w9076(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60203 = c[0]; 
(void)({ const Value t135895 = P15_60203; ({ const Value t135896[] = {({ const Value t135897[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box4_742, undefined, t135897, uint32_t(5)); }), TX(70)}; invoke(t135895, NM(116), SITE(82923), t135896, uint32_t(2)); }); });
(void)({ const Value t135898 = P15_60203; ({ const Value t135899[] = {({ const Value t135900[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box4_742, undefined, t135900, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135898, NM(127), SITE(82924), t135899, uint32_t(4)); }); });
(void)({ const Value t135901 = P15_60203; ({ const Value t135902[] = {({ const Value t135903[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t135903, uint32_t(4)); }), TX(70)}; invoke(t135901, NM(116), SITE(82925), t135902, uint32_t(2)); }); });
Value d_60204 = ({ const Value t135904[] = {TX(10855)}; call(G.shut_739, undefined, t135904, uint32_t(1)); });
(void)({ const Value t135905 = P15_60203; ({ const Value t135906[] = {d_60204, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t135905, NM(116), SITE(82926), t135906, uint32_t(2)); }); });
(void)({ const Value t135907 = P15_60203; ({ const Value t135908[] = {d_60204, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t135907, NM(127), SITE(82927), t135908, uint32_t(4)); }); });
(void)({ const Value t135909 = P15_60203; ({ const Value t135910[] = {({ const Value t135911[] = {TX(10856)}; call(G.shut_739, undefined, t135911, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t135909, NM(127), SITE(82928), t135910, uint32_t(4)); }); });
(void)({ const Value t135912 = P15_60203; ({ const Value t135913[] = {({ const Value t135914[] = {TX(10857)}; call(G.run2_740, undefined, t135914, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t135912, NM(117), SITE(82929), t135913, uint32_t(4)); }); });
(void)({ const Value t135915 = P15_60203; ({ const Value t135916[] = {({ const Value t135917[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box4_742, undefined, t135917, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t135915, NM(116), SITE(82930), t135916, uint32_t(3)); }); });
(void)({ const Value t135918[] = {P15_60203, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135918, uint32_t(7)); });
(void)({ const Value t135919[] = {P15_60203, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135919, uint32_t(7)); });
(void)({ const Value t135920 = P15_60203; ({ const Value t135921[] = {({ const Value t135922[] = {TX(10858)}; call(G.shut_739, undefined, t135922, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t135920, NM(116), SITE(82931), t135921, uint32_t(2)); }); });
(void)({ const Value t135923 = P15_60203; ({ const Value t135924[] = {({ const Value t135925[] = {TX(10859)}; call(G.shut_739, undefined, t135925, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t135923, NM(116), SITE(82932), t135924, uint32_t(2)); }); });
(void)({ const Value t135926 = P15_60203; ({ const Value t135927[] = {({ const Value t135928[] = {TX(10860)}; call(G.run2_740, undefined, t135928, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t135926, NM(117), SITE(82933), t135927, uint32_t(4)); }); });
for (Walk t135929(listed({Value((-33.4)), Value(33.4)})); t135929.next();) { Value x_60205 = t135929.now();
{
Value q2_60206 = ({ const Value t135930[] = {Value((num(x_60205) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box4_742, undefined, t135930, uint32_t(5)); });
(void)({ const Value t135931 = P15_60203; ({ const Value t135932[] = {q2_60206, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t135931, NM(116), SITE(82934), t135932, uint32_t(2)); }); });
(void)({ const Value t135933 = P15_60203; ({ const Value t135934[] = {q2_60206, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t135933, NM(127), SITE(82935), t135934, uint32_t(4)); }); });
(void)({ const Value t135935 = P15_60203; ({ const Value t135936[] = {q2_60206, Value(0.5), TX(70), Value(0.8)}; invoke(t135935, NM(117), SITE(82936), t135936, uint32_t(4)); }); });
(void)({ const Value t135937 = P15_60203; ({ const Value t135938[] = {({ const Value t135939[] = {x_60205, Value((-24.8)), Value(4.7)}; call(G.ov4_741, undefined, t135939, uint32_t(3)); }), TX(70)}; invoke(t135937, NM(116), SITE(82937), t135938, uint32_t(2)); }); });
(void)({ const Value t135940 = P15_60203; ({ const Value t135941[] = {({ const Value t135942[] = {x_60205, Value((-24.8)), Value(4.5)}; call(G.ov4_741, undefined, t135942, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t135940, NM(117), SITE(82938), t135941, uint32_t(4)); }); });
for (Walk t135943(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t135943.next();) { Value k_60207 = t135943.now();
(void)({ const Value t135944 = P15_60203; ({ const Value t135945[] = {glue({TX(89), Value((num(x_60205) - 3.4)), TX(1), Value(((-24.8) + (num(k_60207) * 0.9))), TX(69), add(x_60205, Value(3.4)), TX(1), Value((((-24.8) + (num(k_60207) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t135944, NM(117), SITE(82939), t135945, uint32_t(4)); }); });
}
(void)({ const Value t135946 = P15_60203; ({ const Value t135947[] = {({ const Value t135948[] = {x_60205, Value((-36.2)), Value(5.0)}; call(G.ov4_741, undefined, t135948, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135946, NM(116), SITE(82940), t135947, uint32_t(2)); }); });
(void)({ const Value t135949 = P15_60203; ({ const Value t135950[] = {({ const Value t135951[] = {x_60205, Value((-36.2)), Value(4.9)}; call(G.ov4_741, undefined, t135951, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t135949, NM(117), SITE(82941), t135950, uint32_t(4)); }); });
(void)({ const Value t135952 = P15_60203; ({ const Value t135953[] = {({ const Value t135954[] = {glue({Value((num(x_60205) - 1.3)), TX(10861), add(x_60205, Value(1.3)), TX(10861), add(x_60205, Value(1.3)), TX(10862), Value((num(x_60205) - 1.3)), TX(10863)})}; call(G.shut_739, undefined, t135954, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t135952, NM(116), SITE(82942), t135953, uint32_t(2)); }); });
(void)({ const Value t135955 = P15_60203; ({ const Value t135956[] = {glue({TX(89), x_60205, TX(10864)}), Value(0.6), TX(92), Value(0.8)}; invoke(t135955, NM(117), SITE(82943), t135956, uint32_t(4)); }); });
}
}
(void)({ const Value t135957 = P15_60203; ({ const Value t135958[] = {({ const Value t135959[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box4_742, undefined, t135959, uint32_t(5)); }), TX(70)}; invoke(t135957, NM(116), SITE(82944), t135958, uint32_t(2)); }); });
(void)({ const Value t135960 = P15_60203; ({ const Value t135961[] = {({ const Value t135962[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135962, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t135960, NM(116), SITE(82945), t135961, uint32_t(3)); }); });
(void)({ const Value t135963 = P15_60203; ({ const Value t135964[] = {({ const Value t135965[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box4_742, undefined, t135965, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t135963, NM(127), SITE(82946), t135964, uint32_t(4)); }); });
(void)({ const Value t135966[] = {P15_60203, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135966, uint32_t(7)); });
(void)({ const Value t135967 = P15_60203; ({ const Value t135968[] = {({ const Value t135969[] = {TX(10865)}; call(G.shut_739, undefined, t135969, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135967, NM(116), SITE(82947), t135968, uint32_t(2)); }); });
(void)({ const Value t135970 = P15_60203; ({ const Value t135971[] = {({ const Value t135972[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t135972, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135970, NM(116), SITE(82948), t135971, uint32_t(2)); }); });
for (Walk t135973(listed({listed({Value((-38.6)), Value(49.0), TX(152)}), listed({Value((-41.4)), Value(55.0), TX(152)})})); t135973.next();) { const Value t135974 = listOf(t135973.now()); Value y_60208 = element(t135974, 0.0); Value x_60209 = element(t135974, 1.0); Value c2_60210 = element(t135974, 2.0);
{
(void)({ const Value t135975 = P15_60203; ({ const Value t135976[] = {glue({TX(10866), y_60208, TX(10867)}), Value(0.5), (less(y_60208, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t135975, NM(117), SITE(82949), t135976, uint32_t(4)); }); });
(void)({ const Value t135977 = P15_60203; ({ const Value t135978[] = {({ const Value t135979[] = {x_60209, Value((num(y_60208) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t135979, uint32_t(5)); }), c2_60210, Value(0.9)}; invoke(t135977, NM(116), SITE(82950), t135978, uint32_t(3)); }); });
}
}
(void)({ const Value t135980 = P15_60203; ({ const Value t135981[] = {({ const Value t135982[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov4_741, undefined, t135982, uint32_t(3)); }), TX(70)}; invoke(t135980, NM(116), SITE(82951), t135981, uint32_t(2)); }); });
(void)({ const Value t135983 = P15_60203; ({ const Value t135984[] = {({ const Value t135985[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov4_741, undefined, t135985, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135983, NM(117), SITE(82952), t135984, uint32_t(4)); }); });
(void)({ const Value t135986 = P15_60203; ({ const Value t135987[] = {({ const Value t135988[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box4_742, undefined, t135988, uint32_t(5)); }), TX(70)}; invoke(t135986, NM(116), SITE(82953), t135987, uint32_t(2)); }); });
(void)({ const Value t135989 = P15_60203; ({ const Value t135990[] = {({ const Value t135991[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box4_742, undefined, t135991, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135989, NM(116), SITE(82954), t135990, uint32_t(2)); }); });
(void)({ const Value t135992 = P15_60203; ({ const Value t135993[] = {({ const Value t135994[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135994, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t135992, NM(116), SITE(82955), t135993, uint32_t(3)); }); });
for (Walk t135995(listed({Value(46.4), Value(60.4)})); t135995.next();) { Value x_60211 = t135995.now();
(void)({ const Value t135996 = P15_60203; ({ const Value t135997[] = {({ const Value t135998[] = {x_60211, Value((-56.0)), Value(1.2)}; call(G.ov4_741, undefined, t135998, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t135996, NM(116), SITE(82956), t135997, uint32_t(2)); }); });
}
(void)({ const Value t135999 = P15_60203; ({ const Value t136000[] = {({ const Value t136001[] = {TX(10868)}; call(G.shut_739, undefined, t136001, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t135999, NM(127), SITE(82957), t136000, uint32_t(4)); }); });
(void)({ const Value t136002 = P15_60203; ({ const Value t136003[] = {TX(10869), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t136002, NM(117), SITE(82958), t136003, uint32_t(4)); }); });
(void)({ const Value t136004 = P15_60203; ({ const Value t136005[] = {({ const Value t136006[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov4_741, undefined, t136006, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136004, NM(127), SITE(82959), t136005, uint32_t(4)); }); });
return undefined;
}
// draw 35200
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60709 = c[0]; Value L5_60710 = c[1]; Value X_60711 = c[2]; 
const Value t138871 = listOf(({ const Value t138870[] = {P15_60709, L5_60710, X_60711, made(SHAPE(1477), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap_926, undefined, t138870, uint32_t(4)); })); Value x_60712 = element(t138871, 0.0); Value y_60713 = element(t138871, 1.0);
(void)({ const Value t138872[] = {P15_60709, ({ const Value t138873[] = {Value((num(x_60712) * 0.62)), Value(0.0), Value((num(x_60712) * 0.34)), Value((num(y_60713) - 6.0)), Value(8.0)}; call(G.between_937, undefined, t138873, uint32_t(5)); }), Value(0.0), y_60713, Value(0.08)}; call(G.raise_929, undefined, t138872, uint32_t(5)); });
(void)({ const Value t138874[] = {P15_60709, ({ const Value t138875[] = {Value((num(x_60712) * 0.62)), Value(0.0), Value((num(x_60712) * 0.34)), Value((num(y_60713) - 6.0)), Value(8.0)}; call(G.two3_935, undefined, t138875, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_928, undefined, t138874, uint32_t(4)); });
(void)({ const Value t138876[] = {P15_60709, Value((num(x_60712) * 0.4)), Value(12.0)}; call(G.jets_934, undefined, t138876, uint32_t(3)); });
return undefined;
}
// draw 35396
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60839 = c[0]; Value L5_60840 = c[1]; Value X_60841 = c[2]; 
const Value t139176 = listOf(({ const Value t139175[] = {P15_60839, L5_60840, X_60841, made(SHAPE(1477), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap_926, undefined, t139175, uint32_t(4)); })); Value x_60842 = element(t139176, 0.0); Value y_60843 = element(t139176, 1.0); Value d_60844 = ({ const Value t139177[] = {Value((num(x_60842) * 0.2)), Value(0.0), Value((num(x_60842) * 0.05)), Value((num(L5_60840) * 0.72)), Value(3.0)}; call(G.between_937, undefined, t139177, uint32_t(5)); });
(void)({ const Value t139178[] = {P15_60839, d_60844, Value(0.0), Value((num(L5_60840) * 0.72)), Value(0.16)}; call(G.raise_929, undefined, t139178, uint32_t(5)); });
(void)({ const Value t139179[] = {P15_60839, ({ const Value t139180[] = {Value((num(x_60842) * 0.2)), Value(0.0), Value((num(x_60842) * 0.05)), Value((num(L5_60840) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139180, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_928, undefined, t139179, uint32_t(4)); });
(void)({ const Value t139181[] = {P15_60839, ({ const Value t139182[] = {Value((num(x_60842) * 0.24)), Value(0.0), Value((num(x_60842) * 0.08)), Value((num(L5_60840) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139182, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139181, uint32_t(4)); });
(void)({ const Value t139183[] = {P15_60839, Value((num(x_60842) * 1.0)), Value((num(x_60842) * 0.92)), Value(0.0), add(L5_60840, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1473), {Value(5.0)})}; call(G.wing2_924, undefined, t139183, uint32_t(8)); });
(void)({ const Value t139184[] = {P15_60839, Value((num(x_60842) * 0.22)), Value((num(x_60842) * 0.08)), Value(0.0), Value((num(L5_60840) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1495), {Value(3.0), Value(24.0)})}; call(G.swell_923, undefined, t139184, uint32_t(8)); });
(void)({ const Value t139185[] = {P15_60839, ({ const Value t139186[] = {Value((num(x_60842) * 0.7)), Value((num(L5_60840) * 0.04)), Value((num(x_60842) * 0.56)), Value((num(L5_60840) * 0.7)), Value(6.0)}; call(G.two3_935, undefined, t139186, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_928, undefined, t139185, uint32_t(4)); });
(void)({ const Value t139187[] = {P15_60839, Value((num(x_60842) * 0.47)), Value((num(L5_60840) * 0.07)), Value((num(L5_60840) * 0.21)), Value((num(x_60842) * 0.115)), Value(9.0)}; call(G.slits_931, undefined, t139187, uint32_t(6)); });
return undefined;
}
// gap 35737
Value w9240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t139772 = c[0]; if (t139772.undef()) t139772 = Value(0.5); Value deep4_61145 = t139772; Value t139773 = c[1]; if (t139773.undef()) t139773 = Value(0.9); Value w_61146 = t139773; 
Value e_61147 = ({ const Value t139774[] = {get(self, NM(993), SITE(84131))}; call(G.list2_948, undefined, t139774, uint32_t(1)); }); Value n3_61148 = lengthOf(e_61147, SITE(84132)); Value q2_61149 = ({ Arr* t139775 = array(2); spread(t139775, e_61147); spread(t139775, ({ const Value t139778 = ({ const Value t139777 = ({ Arr* t139776 = array(1); spread(t139776, e_61147); Value{t139776}; }); invoke(t139777, NM(59), SITE(84133), nullptr, uint32_t(0)); }); ({ const Value t139779[] = {Value(function(w9241, "", 1, {}, 2))}; invoke(t139778, NM(16), SITE(84134), t139779, uint32_t(1)); }); })); Value{t139775}; });
(void)({ const Value t139780 = get(self, NM(876), SITE(84135)); ({ const Value t139781[] = {({ const Value t139782 = self; ({ const Value t139783[] = {q2_61149}; invoke(t139782, NM(124), SITE(84136), t139783, uint32_t(1)); }); }), Value(({ Value t139784 = get(self, NM(103), SITE(84137)); (num(t139784) * (num(element(element(e_61147, 0.0), 0.0)) - 5.0)); })), Value(({ Value t139785 = get(self, NM(103), SITE(84138)); (num(t139785) * num(add(element(element(e_61147, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), deep4_61145})})}; invoke(t139780, NM(131), SITE(84139), t139781, uint32_t(4)); }); });
(void)({ const Value t139786 = get(self, NM(876), SITE(84140)); ({ const Value t139787[] = {({ const Value t139788 = self; ({ const Value t139789[] = {e_61147, Value(false)}; invoke(t139788, NM(124), SITE(84141), t139789, uint32_t(2)); }); }), w_61146, TX(70), Value(0.95)}; invoke(t139786, NM(117), SITE(84142), t139787, uint32_t(4)); }); });
(void)({ const Value t139790 = get(self, NM(876), SITE(84143)); ({ const Value t139791[] = {({ const Value t139792 = self; ({ const Value t139793[] = {({ const Value t139794 = e_61147; ({ const Value t139795[] = {Value(function(w9242, "", 1, {w_61146}, 2))}; invoke(t139794, NM(16), SITE(84144), t139795, uint32_t(1)); }); }), Value(false)}; invoke(t139792, NM(124), SITE(84145), t139793, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t139790, NM(117), SITE(84146), t139791, uint32_t(4)); }); });
(void)({ n3_61148; undefined; });
return undefined;
}
// setTransform 38349
Value w9434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61816 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142246 = get(G.P_1053, NM(118), SITE(85445)); ({ const Value t142247[] = {self, l_61816}; invoke(t142246, NM(547), SITE(85446), t142247, uint32_t(2)); }); });
return undefined;
}
// put7 38609
Value f9468(Value k_61942, Value X_61943, double d_61944, double w_61945, double high4_61946, Value e_61947, Value l_61939, Value h4_61920) { Globals& G = *now_; 
return ({ const Value t142537 = l_61939; ({ const Value t142538[] = {made(SHAPE(1511), {k_61942, X_61943, Value(d_61944), Value(w_61945), Value(Jmin(high4_61946, (G.HIGH2_1092 * d_61944))), e_61947, ({ const Value t142539[] = {Value(1.0), lengthOf(l_61939, SITE(85637))}; call(h4_61920, undefined, t142539, uint32_t(2)); })})}; invoke(t142537, NM(2), SITE(85638), t142538, uint32_t(1)); }); });
}
// zn 38835
double f9498(Value X_62176, Value zb_62138, Value edge7_62154, Value o_62136) { 
return ({ double t142867 = (num(zb_62138) - 0.5); Jmax(t142867, ({ double t142866 = ({ Value t142865 = ({ const Value t142864[] = {X_62176}; call(edge7_62154, undefined, t142864, uint32_t(1)); }); (num(t142865) - num(get(o_62136, NM(550), SITE(85932)))); }); (t142866 - num(get(o_62136, NM(549), SITE(85933)))); })); });
}
// function 40137
Value w9568(const Call& c) { (void)c;   const Value l_62435 = c.fn->held_()[0];  Value q2_62443 = c[0]; Value n3_62444 = c[1]; 
return Value(!truthy(({ const Value t143261 = l_62435; ({ const Value t143262[] = {Value(function(w9569, "", 2, {n3_62444, q2_62443}, 2))}; invoke(t143261, NM(73), SITE(86232), t143262, uint32_t(1)); }); })));
}
// at 40194
Value w9574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62487 = c[0]; Value z_62488 = c[1]; 
if (((({ Value t143347 = get(self, NM(60), SITE(86317)); equal(t143347, ({ 0.0; undefined; })); }) || less(X_62487, get(self, NM(60), SITE(86318)), 0)) || less(X_62487, get(self, NM(129), SITE(86319)), 1))) {
(void)({ const Value t143348 = self; ({ const Value t143349[] = {X_62487, X_62487}; invoke(t143348, NM(100), SITE(86320), t143349, uint32_t(2)); }); });
}
for (Walk t143350(get(self, NM(117), SITE(86321))); t143350.next();) { Value b_62489 = t143350.now();
{
Value S44_62490 = ({ const Value t143351 = self; ({ const Value t143352[] = {b_62489, X_62487}; invoke(t143351, NM(625), SITE(86322), t143352, uint32_t(2)); }); });
if (truthy(({ const Value t143354 = ({ const Value t143353 = S44_62490; !truthy(t143353) ? t143353 : Value(less(z_62488, element(S44_62490, 0.0), 3)); }); !truthy(t143354) ? t143354 : Value(less(z_62488, element(S44_62490, 1.0), 2)); }))) {
return get(b_62489, NM(207), SITE(86323));
}
}
}
return null;
}
// dykesheep 41079
Value w9637(const Call& c) { (void)c;     Value K2_62894 = c[0]; Value q2_62895 = c[1]; Value T6_62896 = c[2]; 
(void)({ const Value t144351 = K2_62894; ({ const Value t144352[] = {q2_62895, TX(1685), made(SHAPE(1522), {Value((9.0 + double(i32((num(({ const Value t144353 = T6_62896; ({ const Value t144354[] = {Value(1.0)}; invoke(t144353, NM(61), SITE(87014), t144354, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(11612), TX(11612)}), listed({TX(11613), TX(11613)}), listed({TX(11613), TX(11614)})})})}; invoke(t144351, NM(1570), SITE(87015), t144352, uint32_t(3)); }); });
return undefined;
}
// board10 42561
Value f9829(double y_63769, double h4_63770, Value q2_63771, Value P15_63742, Value K2_63739, Value L5_63743) { 
return ({ const Value t146738 = P15_63742; ({ const Value t146739[] = {Value((-3.7)), Value(y_63769), Value(7.4), Value(h4_63770), f9827(q2_63771, K2_63739, L5_63743)}; invoke(t146738, NM(476), SITE(88455), t146739, uint32_t(5)); }); });
}
// function 42644
Value w9832(const Call& c) { (void)c;   const Value K2_63788 = c.fn->held_()[0];  Value q2_63789 = c[0]; 
return ({ const Value t146776 = K2_63788; ({ const Value t146777[] = {({ const Value t146778 = K2_63788; ({ const Value t146779[] = {({ const Value t146780 = get(K2_63788, NM(207), SITE(88475)); ({ const Value t146781[] = {q2_63789}; invoke(t146780, NM(193), SITE(88476), t146781, uint32_t(1)); }); }), get(get(K2_63788, NM(207), SITE(88477)), NM(104), SITE(88478)), Value(0.14)}; invoke(t146778, NM(556), SITE(88479), t146779, uint32_t(3)); }); })}; invoke(t146776, NM(555), SITE(88480), t146777, uint32_t(1)); }); });
}
// lamp2 42646
Value w9836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63793 = c[0]; Value off3_63794 = c[1]; Value a2_63795 = c[2]; Value t146793 = c[3]; if (t146793.undef()) t146793 = G.WARM7_1340; Value col_63796 = t146793; 
return ({ const Value t146794 = K2_63793; ({ const Value t146795[] = {({ const Value t146796 = get(K2_63793, NM(207), SITE(88490)); ({ const Value t146797[] = {off3_63794}; invoke(t146796, NM(193), SITE(88491), t146797, uint32_t(1)); }); }), col_63796, a2_63795}; invoke(t146794, NM(556), SITE(88492), t146795, uint32_t(3)); }); });
}
// q2 42987
Value f9854(Value l_63908, Value f3_63909, Value c2_63893, Value X_63897, Value m3_63896, Value y_63898) { 
(void)({ const Value t147055 = c2_63893; invoke(t147055, NM(119), SITE(88690), nullptr, uint32_t(0)); });
(void)({ const Value t147056 = l_63908; ({ const Value t147057[] = {Value(function(w9855, "", 2, {c2_63893, X_63897, m3_63896, y_63898}, 2))}; invoke(t147056, NM(21), SITE(88691), t147057, uint32_t(1)); }); });
(void)({ const Value t147058 = c2_63893; invoke(t147058, NM(277), SITE(88692), nullptr, uint32_t(0)); });
(void)({ const Value t147059 = f3_63909; set(c2_63893, NM(27), t147059, SITE(88693)); t147059; });
(void)({ const Value t147060 = c2_63893; invoke(t147060, NM(204), SITE(88694), nullptr, uint32_t(0)); });
(void)({ const Value t147061 = c2_63893; invoke(t147061, NM(291), SITE(88695), nullptr, uint32_t(0)); });
return undefined;
}
// sag 43145
Value f9875(Value p_64024, Value q2_64025, double u2_64026, double d_64027) { Globals& G = *now_; 
return listed({({ const Value t147355[] = {element(p_64024, 0.0), element(q2_64025, 0.0), Value(u2_64026)}; call(G.mix3_265, undefined, t147355, uint32_t(3)); }), Value((num(({ const Value t147356[] = {element(p_64024, 1.0), element(q2_64025, 1.0), Value(u2_64026)}; call(G.mix3_265, undefined, t147356, uint32_t(3)); })) - (((d_64027 * 4.0) * u2_64026) * (1.0 - u2_64026))))});
}
// function 43294
Value w9895(const Call& c) { (void)c;   const Value r4_64098 = c.fn->held_()[0];  Value q2_64137 = c[0]; 
return Value(({ double t147636 = (num(element(q2_64137, 1.0)) - 10.0); (t147636 - (11.0 * num(({ const Value t147635[] = {Value(60.0), Value(Jround(num(element(q2_64137, 0.0))))}; call(r4_64098, undefined, t147635, uint32_t(2)); })))); }));
}
// kid 43565
Value w9904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64212 = c[0]; Value i_64213 = c[1]; Value t147809 = c[2]; if (t147809.undef()) t147809 = Value(object()); Value o_64214 = t147809; 
return ({ Obj* t147810 = object(5); copyInto(t147810, ({ const Value t147811 = K2_64212; ({ const Value t147812[] = {i_64213}; invoke(t147811, NM(631), SITE(89202), t147812, uint32_t(1)); }); })); t147810->put(NM(152), Value(0.64)); t147810->put(NM(297), Value((less(get(K2_64212, NM(613), SITE(89203)), Value(0.4), 1) ? 3.0 : 0.0))); t147810->put(NM(469), element(G.HATS_1355, Jmod(std::fabs(num(i_64213)), 5.0))); copyInto(t147810, o_64214); Value{t147810}; });
}
// market 44122
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64469 = c[0]; Value q2_64470 = c[1]; Value T6_64471 = c[2]; 
const Value t148780 = K2_64469; needObject(t148780); Value c2_64472 = get(t148780, NM(186), SITE(89952)); const Value t148781 = T6_64471; needObject(t148781); Value m3_64473 = get(t148781, NM(302), SITE(89953));
{ double j_64474 = 0.0;
for (; (j_64474 < 3.0); (j_64474 = (j_64474 + 1.0))) {
{
const Value t148786 = listOf(({ const Value t148783 = T6_64471; ({ const Value t148784[] = {({ Value t148785 = get(q2_64470, NM(103), SITE(89954)); add(t148785, Value(((j_64474 - 1.0) * 4.4))); })}; invoke(t148783, NM(81), SITE(89955), t148784, uint32_t(1)); }); })); Value x_64475 = element(t148786, 0.0); Value y_64476 = element(t148786, 1.0); Value a2_64477 = ({ Value t148787 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t148787, j_64474); });
(void)({ const Value t148788 = get(T6_64471, NM(190), SITE(89956)); set(c2_64472, NM(289), t148788, SITE(89957)); t148788; });
(void)({ const double t148789 = 0.8; set(c2_64472, NM(290), Value(t148789), SITE(89958)); t148789; });
(void)({ const Value t148792 = ({ const Value t148790 = T6_64471; ({ const Value t148791[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148790, NM(204), SITE(89959), t148791, uint32_t(1)); }); }); set(c2_64472, NM(27), t148792, SITE(89960)); t148792; });
(void)({ const Value t148793 = c2_64472; invoke(t148793, NM(119), SITE(89961), nullptr, uint32_t(0)); });
(void)({ const Value t148794 = c2_64472; ({ const Value t148795[] = {Value((num(x_64475) - (1.5 * num(m3_64473)))), Value((num(y_64476) - (0.9 * num(m3_64473)))), Value((3.0 * num(m3_64473))), Value((0.9 * num(m3_64473)))}; invoke(t148794, NM(120), SITE(89962), t148795, uint32_t(4)); }); });
(void)({ const Value t148796 = c2_64472; invoke(t148796, NM(204), SITE(89963), nullptr, uint32_t(0)); });
(void)({ const Value t148797 = c2_64472; invoke(t148797, NM(291), SITE(89964), nullptr, uint32_t(0)); });
{ double e_64478 = 0.0;
for (; (e_64478 < 6.0); (e_64478 = (e_64478 + 1.0))) {
{
(void)({ const Value t148801 = ({ const Value t148799 = T6_64471; ({ const Value t148800[] = {(truthy(double(i32(e_64478) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_64477)}; invoke(t148799, NM(204), SITE(89965), t148800, uint32_t(1)); }); }); set(c2_64472, NM(27), t148801, SITE(89966)); t148801; });
(void)({ const Value t148802 = c2_64472; invoke(t148802, NM(119), SITE(89967), nullptr, uint32_t(0)); });
(void)({ const Value t148803 = c2_64472; ({ const Value t148804[] = {add(x_64475, Value((((-1.6) + (e_64478 * 0.535)) * num(m3_64473)))), Value((num(y_64476) - (2.6 * num(m3_64473))))}; invoke(t148803, NM(326), SITE(89968), t148804, uint32_t(2)); }); });
(void)({ const Value t148805 = c2_64472; ({ const Value t148806[] = {add(x_64475, Value((((-1.6) + ((e_64478 + 1.0) * 0.535)) * num(m3_64473)))), Value((num(y_64476) - (2.6 * num(m3_64473))))}; invoke(t148805, NM(276), SITE(89969), t148806, uint32_t(2)); }); });
(void)({ const Value t148807 = c2_64472; ({ const Value t148808[] = {add(x_64475, Value((((-1.9) + ((e_64478 + 1.0) * 0.635)) * num(m3_64473)))), Value((num(y_64476) - (2.0 * num(m3_64473))))}; invoke(t148807, NM(276), SITE(89970), t148808, uint32_t(2)); }); });
(void)({ const Value t148809 = c2_64472; ({ const Value t148810[] = {add(x_64475, Value((((-1.9) + (e_64478 * 0.635)) * num(m3_64473)))), Value((num(y_64476) - (2.0 * num(m3_64473))))}; invoke(t148809, NM(276), SITE(89971), t148810, uint32_t(2)); }); });
(void)({ const Value t148811 = c2_64472; invoke(t148811, NM(204), SITE(89972), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148812 = c2_64472; invoke(t148812, NM(119), SITE(89973), nullptr, uint32_t(0)); });
(void)({ const Value t148813 = c2_64472; ({ const Value t148814[] = {Value((num(x_64475) - (1.5 * num(m3_64473)))), Value((num(y_64476) - (2.5 * num(m3_64473))))}; invoke(t148813, NM(326), SITE(89974), t148814, uint32_t(2)); }); });
(void)({ const Value t148815 = c2_64472; ({ const Value t148816[] = {Value((num(x_64475) - (1.5 * num(m3_64473)))), y_64476}; invoke(t148815, NM(276), SITE(89975), t148816, uint32_t(2)); }); });
(void)({ const Value t148817 = c2_64472; ({ const Value t148818[] = {add(x_64475, Value((1.5 * num(m3_64473)))), Value((num(y_64476) - (2.5 * num(m3_64473))))}; invoke(t148817, NM(326), SITE(89976), t148818, uint32_t(2)); }); });
(void)({ const Value t148819 = c2_64472; ({ const Value t148820[] = {add(x_64475, Value((1.5 * num(m3_64473)))), y_64476}; invoke(t148819, NM(276), SITE(89977), t148820, uint32_t(2)); }); });
(void)({ const Value t148821 = c2_64472; invoke(t148821, NM(291), SITE(89978), nullptr, uint32_t(0)); });
{ double e_64479 = 0.0;
for (; (e_64479 < 8.0); (e_64479 = (e_64479 + 1.0))) {
{
(void)({ const Value t148827 = ({ const Value t148823 = T6_64471; ({ const Value t148824[] = {({ Value t148826 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t148826, Jmod(({ double t148825 = e_64479; (t148825 + j_64474); }), 3.0)); })}; invoke(t148823, NM(204), SITE(89979), t148824, uint32_t(1)); }); }); set(c2_64472, NM(27), t148827, SITE(89980)); t148827; });
(void)({ const Value t148828 = c2_64472; invoke(t148828, NM(119), SITE(89981), nullptr, uint32_t(0)); });
(void)({ const Value t148829 = c2_64472; ({ const Value t148830[] = {add(x_64475, Value((((-1.2) + (e_64479 * 0.34)) * num(m3_64473)))), Value((num(y_64476) - (0.98 * num(m3_64473)))), Value((0.15 * num(m3_64473))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148829, NM(275), SITE(89982), t148830, uint32_t(5)); }); });
(void)({ const Value t148831 = c2_64472; invoke(t148831, NM(204), SITE(89983), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148832 = K2_64469; ({ const Value t148833[] = {add(({ Value t148834 = get(q2_64470, NM(103), SITE(89984)); add(t148834, Value(((j_64474 - 1.0) * 4.4))); }), Value(2.2)), get(q2_64470, NM(493), SITE(89985)), ({ Obj* t148835 = object(3); copyInto(t148835, ({ const Value t148836 = K2_64469; ({ const Value t148837[] = {({ Value t148838 = get(q2_64470, NM(495), SITE(89986)); add(t148838, Value(j_64474)); })}; invoke(t148836, NM(631), SITE(89987), t148837, uint32_t(1)); }); })); t148835->put(NM(370), Value((-1.0))); t148835->put(NM(361), (truthy(double(i32(j_64474) & i32(1.0))) ? TX(500) : TX(1076))); Value{t148835}; })}; invoke(t148832, NM(505), SITE(89988), t148833, uint32_t(3)); }); });
}
} }
return undefined;
}
// bastion 45329
Value w10001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65036 = c[0]; Value i_65037 = c[1]; Value T6_65038 = c[2]; 
Value P15_65039 = f477(K2_65036, T6_65038, made(SHAPE(1565), {Value((num(({ const Value t150495 = K2_65036; ({ const Value t150496[] = {Value(0.9), get(T6_65038, NM(302), SITE(91068))}; invoke(t150495, NM(34), SITE(91069), t150496, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t150497 = T6_65038; ({ const Value t150498[] = {Value(1.0)}; invoke(t150497, NM(61), SITE(91070), t150498, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_65040 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f10002((-62.0), 26.0, 66.0, 3.0, P15_65039, rock3_65040, K2_65036);
(void)f10002(54.0, 24.0, 58.0, 4.0, P15_65039, rock3_65040, K2_65036);
(void)f10002(84.0, 18.0, 38.0, 6.0, P15_65039, rock3_65040, K2_65036);
(void)({ const Value t150499 = P15_65039; ({ const Value t150500[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t150499, NM(476), SITE(91071), t150500, uint32_t(5)); }); });
{ double e_65053 = 0.0;
for (; (e_65053 < 6.0); (e_65053 = (e_65053 + 1.0))) {
{
double a2_65054 = ((-40.0) + (e_65053 * 13.4));
(void)({ const Value t150502 = P15_65039; ({ const Value t150503[] = {listed({listed({Value(a2_65054), Value(32.0)}), listed({Value(a2_65054), Value(35.0)}), listed({Value((a2_65054 + 2.0)), Value(38.6)}), listed({Value((a2_65054 + 4.5)), Value(39.6)}), listed({Value((a2_65054 + 7.0)), Value(38.6)}), listed({Value((a2_65054 + 9.0)), Value(35.0)}), listed({Value((a2_65054 + 9.0)), Value(32.0)})}), ({ const Value t150504 = K2_65036; ({ const Value t150505[] = {({ const Value t150506 = K2_65036; ({ const Value t150507[] = {({ const Value t150508 = K2_65036; ({ const Value t150509[] = {get(i_65037, NM(493), SITE(91072))}; invoke(t150508, NM(372), SITE(91073), t150509, uint32_t(1)); }); }), get(get(K2_65036, NM(207), SITE(91074)), NM(104), SITE(91075)), Value(0.55)}; invoke(t150506, NM(556), SITE(91076), t150507, uint32_t(3)); }); })}; invoke(t150504, NM(555), SITE(91077), t150505, uint32_t(1)); }); }), Value(false)}; invoke(t150502, NM(562), SITE(91078), t150503, uint32_t(3)); }); });
(void)({ const Value t150510 = P15_65039; ({ const Value t150511[] = {Value((a2_65054 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150510, NM(476), SITE(91079), t150511, uint32_t(5)); }); });
}
} }
(void)({ const Value t150512 = P15_65039; ({ const Value t150513[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150512, NM(476), SITE(91080), t150513, uint32_t(5)); }); });
(void)({ const Value t150514 = P15_65039; ({ const Value t150515[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t150514, NM(476), SITE(91081), t150515, uint32_t(5)); }); });
if (less(get(get(K2_65036, NM(207), SITE(91082)), NM(630), SITE(91083)), Value((-2.0)), 1)) {
{ double e_65055 = 0.0;
for (; (e_65055 < 9.0); (e_65055 = (e_65055 + 1.0))) {
(void)({ const Value t150517 = P15_65039; ({ const Value t150518[] = {Value(({ double t150520 = ((-40.0) + (e_65055 * 9.0)); (t150520 + (4.0 * std::sin(({ double t150519 = (num(get(K2_65036, NM(502), SITE(91084))) * 0.06); (t150519 + (e_65055 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t150521 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t150521, Jmod(e_65055, 3.0)); }), Value(false)}; invoke(t150517, NM(476), SITE(91085), t150518, uint32_t(6)); }); });
} }
}
(void)f10002((-34.0), 15.0, 27.0, 8.0, P15_65039, rock3_65040, K2_65036);
(void)f10002(20.0, 13.0, 22.0, 9.0, P15_65039, rock3_65040, K2_65036);
(void)f10002((-104.0), 28.0, 44.0, 11.0, P15_65039, rock3_65040, K2_65036);
(void)f10002(116.0, 26.0, 40.0, 12.0, P15_65039, rock3_65040, K2_65036);
(void)({ const Value t150522[] = {K2_65036, P15_65039, Value(150.0), Value(17.0), get(i_65037, NM(492), SITE(91086))}; call(G.skirt_1377, undefined, t150522, uint32_t(5)); });
return undefined;
}
// function 45866
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65339 = c[0]; Value i_65340 = c[1]; Value T6_65341 = c[2]; 
Value y_65342 = ({ const Value t151544 = K2_65339; ({ const Value t151545[] = {Value(0.0), get(i_65340, NM(493), SITE(91692))}; invoke(t151544, NM(593), SITE(91693), t151545, uint32_t(2)); }); });
if (less(y_65342, get(K2_65339, NM(591), SITE(91694)), 1)) {
return undefined;
}
double k_65343 = double(i32((num(({ const Value t151546 = T6_65341; ({ const Value t151547[] = {Value(1.0)}; invoke(t151546, NM(61), SITE(91695), t151547, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65344 = (less(({ const Value t151548 = T6_65341; ({ const Value t151549[] = {Value(2.0)}; invoke(t151548, NM(61), SITE(91696), t151549, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_65345 = ({ Value t151555 = get(i_65340, NM(103), SITE(91697)); add(t151555, ({ const Value t151550[] = {K2_65339, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t151551 = T6_65341; ({ const Value t151552[] = {Value(3.0)}; invoke(t151551, NM(61), SITE(91698), t151552, uint32_t(1)); }); }))))), ({ const Value t151553 = T6_65341; ({ const Value t151554[] = {Value(4.0)}; invoke(t151553, NM(61), SITE(91699), t151554, uint32_t(1)); }); }), Value(dir_65344)}; call(G.run3_1163, undefined, t151550, uint32_t(5)); })); }); Value g_65346 = ({ const Value t151556 = K2_65339; ({ const Value t151557[] = {Value(0.11), get(T6_65341, NM(302), SITE(91700))}; invoke(t151556, NM(34), SITE(91701), t151557, uint32_t(2)); }); }); Value P15_65347 = ({ Value t151561 = ({ Obj* t151558 = object(3); copyInto(t151558, T6_65341); t151558->put(NM(477), ({ const Value t151559 = K2_65339; ({ const Value t151560[] = {x_65345, get(i_65340, NM(493), SITE(91702))}; invoke(t151559, NM(592), SITE(91703), t151560, uint32_t(2)); }); })); t151558->put(NM(8), y_65342); Value{t151558}; }); f477(K2_65339, t151561, made(SHAPE(1565), {g_65346, Value(dir_65344)})); }); Value len3_65348 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_65343);
if ((std::fabs((({ Value t151564 = ({ const Value t151562 = P15_65347; ({ const Value t151563[] = {Value(0.0)}; invoke(t151562, NM(477), SITE(91704), t151563, uint32_t(1)); }); }); (num(t151564) - num(get(get(K2_65339, NM(476), SITE(91705)), NM(7), SITE(91706)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_65343 < 2.0)) {
{
(void)({ const Value t151565[] = {P15_65347, len3_65348, Value(13.0), ({ Value t151568 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t151568, double(i32((num(({ const Value t151566 = T6_65341; ({ const Value t151567[] = {Value(5.0)}; invoke(t151566, NM(61), SITE(91707), t151567, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull4_1373, undefined, t151565, uint32_t(5)); });
(void)({ const Value t151569 = P15_65347; ({ const Value t151570[] = {Value(((-num(len3_65348)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151569, NM(476), SITE(91708), t151570, uint32_t(5)); }); });
(void)({ const Value t151571 = P15_65347; ({ const Value t151572[] = {Value(((-num(len3_65348)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151571, NM(476), SITE(91709), t151572, uint32_t(5)); }); });
(void)({ const Value t151573 = P15_65347; ({ const Value t151574[] = {Value(((-num(len3_65348)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_65340, NM(492), SITE(91710))}; invoke(t151573, NM(569), SITE(91711), t151574, uint32_t(9)); }); });
(void)({ const Value t151575 = P15_65347; ({ const Value t151576[] = {Value(((-num(len3_65348)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t151575, NM(476), SITE(91712), t151576, uint32_t(6)); }); });
if (!truthy(k_65343)) {
{ double e_65349 = 0.0;
for (; (e_65349 < 9.0); (e_65349 = (e_65349 + 1.0))) {
{
double h4_65350 = (1.0 + double(i32((num(({ const Value t151578 = T6_65341; ({ const Value t151579[] = {Value(6.0), Value(e_65349)}; invoke(t151578, NM(61), SITE(91713), t151579, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65351 = 0.0;
for (; (q2_65351 < h4_65350); (q2_65351 = (q2_65351 + 1.0))) {
(void)({ const Value t151581 = P15_65347; ({ const Value t151582[] = {Value(({ double t151583 = ((-num(len3_65348)) * 0.34); (t151583 + (e_65349 * 14.4)); })), Value((13.4 + (q2_65351 * 5.0))), Value(13.4), Value(5.0), ({ Value t151587 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t151587, double(i32((num(({ const Value t151584 = T6_65341; ({ const Value t151585[] = {Value(7.0), Value(({ double t151586 = (e_65349 * 5.0); (t151586 + q2_65351); }))}; invoke(t151584, NM(61), SITE(91714), t151585, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T6_65341, NM(302), SITE(91715)), Value(0.5), 1))}; invoke(t151581, NM(476), SITE(91716), t151582, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t151588 = P15_65347; ({ const Value t151589[] = {listed({listed({listed({Value(((-num(len3_65348)) * 0.34)), Value(15.6)}), listed({Value((num(len3_65348) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len3_65348) * 0.3)), Value(13.0)}), listed({Value((num(len3_65348) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T6_65341, NM(302), SITE(91717))))))}; invoke(t151588, NM(210), SITE(91718), t151589, uint32_t(3)); }); });
}
(void)({ const Value t151590 = P15_65347; ({ const Value t151591[] = {listed({listed({listed({Value((num(len3_65348) * 0.44)), Value(14.0)}), listed({Value((num(len3_65348) * 0.44)), Value(28.0)})})}), get(P15_65347, NM(190), SITE(91719)), Value(0.7)}; invoke(t151590, NM(210), SITE(91720), t151591, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t151592[] = {P15_65347, len3_65348, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull4_1373, undefined, t151592, uint32_t(5)); });
(void)({ const Value t151593 = P15_65347; ({ const Value t151594[] = {Value(((-num(len3_65348)) * 0.42)), Value(11.0), Value((num(len3_65348) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151593, NM(476), SITE(91721), t151594, uint32_t(5)); }); });
(void)({ const Value t151595 = P15_65347; ({ const Value t151596[] = {Value(((-num(len3_65348)) * 0.36)), Value(21.0), Value((num(len3_65348) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151595, NM(476), SITE(91722), t151596, uint32_t(5)); }); });
(void)({ const Value t151597 = P15_65347; ({ const Value t151598[] = {Value(((-num(len3_65348)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len3_65348) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_65340, NM(492), SITE(91723)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t151597, NM(569), SITE(91724), t151598, uint32_t(10)); }); });
(void)({ const Value t151599 = P15_65347; ({ const Value t151600[] = {Value(((-num(len3_65348)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t151599, NM(476), SITE(91725), t151600, uint32_t(5)); }); });
(void)({ const Value t151601 = P15_65347; ({ const Value t151602[] = {Value(((-num(len3_65348)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t151601, NM(573), SITE(91726), t151602, uint32_t(8)); }); });
}
}
(void)({ const Value t151603 = P15_65347; ({ const Value t151604[] = {Value((num(len3_65348) * 0.44)), Value(28.0), Value(1.7), G.WHITE3_1156, Value(0.9)}; invoke(t151603, NM(133), SITE(91727), t151604, uint32_t(5)); }); });
(void)({ const Value t151605 = P15_65347; ({ const Value t151606[] = {Value(((-num(len3_65348)) * 0.4)), Value(38.0), Value(1.7), G.WHITE3_1156, Value(0.9)}; invoke(t151605, NM(133), SITE(91728), t151606, uint32_t(5)); }); });
return undefined;
}
// function 45894
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65352 = c[0]; Value i_65353 = c[1]; Value T6_65354 = c[2]; 
return ({ const Value t151607 = G.sights3_1378; ({ const Value t151608[] = {K2_65352, i_65353, T6_65354}; invoke(t151607, NM(2920), SITE(91729), t151608, uint32_t(3)); }); });
}
// hayracks 47536
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66036 = c[0]; Value q2_66037 = c[1]; Value T6_66038 = c[2]; 
Value P15_66039 = f477(K2_66036, T6_66038, undefined);
(void)({ const Value t152997 = P15_66039; ({ const Value t152998[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t152997, NM(568), SITE(92613), t152998, uint32_t(8)); }); });
(void)({ const Value t152999 = P15_66039; ({ const Value t153000[] = {({ const Value t153001 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t153002[] = {Value(function(w10180, "", 1, {}, 2))}; invoke(t153001, NM(16), SITE(92614), t153002, uint32_t(1)); }); }), get(P15_66039, NM(190), SITE(92615)), Value(0.6)}; invoke(t152999, NM(210), SITE(92616), t153000, uint32_t(3)); }); });
(void)({ const Value t153003 = P15_66039; ({ const Value t153004[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t153003, NM(476), SITE(92617), t153004, uint32_t(5)); }); });
(void)({ const Value t153005 = P15_66039; ({ const Value t153006[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_66039, NM(190), SITE(92618)), Value(0.7)}; invoke(t153005, NM(210), SITE(92619), t153006, uint32_t(3)); }); });
if ((less(get(K2_66036, NM(613), SITE(92620)), Value(0.5), 1) || less(get(K2_66036, NM(294), SITE(92621)), Value(0.7), 1))) {
return undefined;
}
{ double e_66041 = 0.0;
for (; (e_66041 < 5.0); (e_66041 = (e_66041 + 1.0))) {
{
double a2_66042 = (e_66041 * 2.6);
(void)({ const Value t153008 = P15_66039; ({ const Value t153009[] = {listed({listed({Value((a2_66042 - 0.95)), Value(0.25)}), listed({Value((a2_66042 - 0.8)), Value(1.2)}), listed({Value((a2_66042 - 0.1)), Value(2.0)}), listed({Value((a2_66042 + 0.6)), Value(1.3)}), listed({Value((a2_66042 + 0.95)), Value(0.3)})}), ({ Value t153010 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t153010, double(i32(e_66041) & i32(1.0))); })}; invoke(t153008, NM(562), SITE(92622), t153009, uint32_t(2)); }); });
(void)({ const Value t153011 = P15_66039; ({ const Value t153012[] = {listed({listed({listed({Value(a2_66042), Value(0.0)}), listed({Value(a2_66042), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t153011, NM(210), SITE(92623), t153012, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t153015 = ({ const Value t153013[] = {K2_66036}; call(G.out_1443, undefined, t153013, uint32_t(1)); }); !truthy(t153015) ? t153015 : ({ const Value t153014[] = {K2_66036}; call(G.warm3_1444, undefined, t153014, uint32_t(1)); }); }))) {
(void)({ const Value t153016[] = {K2_66036, q2_66037, Value(12.4), made(SHAPE(1580), {TX(1076), TX(1389), Value(2.0), TX(11764)})}; call(G.one5_1445, undefined, t153016, uint32_t(4)); });
}
return undefined;
}
// storknest 47604
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66082 = c[0]; Value q2_66083 = c[1]; Value T6_66084 = c[2]; 
Value P15_66085 = f477(K2_66082, T6_66084, undefined); Value doy_66086 = ({ const Value t153112[] = {K2_66082}; call(G.doyOf_1165, undefined, t153112, uint32_t(1)); }); bool here3_66087 = (less(doy_66086, Value(84.0), 1) && less(doy_66086, Value(238.0), 0));
(void)({ const Value t153113 = P15_66085; ({ const Value t153114[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T6_66084, NM(302), SITE(92671))))))}; invoke(t153113, NM(210), SITE(92672), t153114, uint32_t(3)); }); });
(void)({ const Value t153115 = P15_66085; ({ const Value t153116[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t153115, NM(562), SITE(92673), t153116, uint32_t(2)); }); });
(void)({ const Value t153117 = P15_66085; ({ const Value t153118[] = {({ const Value t153119 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t153120[] = {Value(function(w10187, "", 1, {}, 2))}; invoke(t153119, NM(16), SITE(92674), t153120, uint32_t(1)); }); }), get(P15_66085, NM(190), SITE(92675)), Value(0.7)}; invoke(t153117, NM(210), SITE(92676), t153118, uint32_t(3)); }); });
if (!here3_66087) {
return undefined;
}
for (Walk t153121(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t153121.next();) { const Value t153122 = listOf(t153121.now()); Value a2_66089 = element(t153122, 0.0); Value d_66090 = element(t153122, 1.0);
{
(void)({ const Value t153123 = P15_66085; ({ const Value t153124[] = {listed({listed({listed({a2_66089, Value(9.4)}), listed({a2_66089, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t153123, NM(210), SITE(92677), t153124, uint32_t(3)); }); });
(void)({ const Value t153125 = P15_66085; ({ const Value t153126[] = {a2_66089, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t153125, NM(564), SITE(92678), t153126, uint32_t(5)); }); });
(void)({ const Value t153127 = P15_66085; ({ const Value t153128[] = {listed({listed({Value((num(a2_66089) - (0.42 * num(d_66090)))), Value(10.2)}), listed({Value((num(a2_66089) - (0.72 * num(d_66090)))), Value(10.0)}), listed({Value((num(a2_66089) - (0.2 * num(d_66090)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t153127, NM(562), SITE(92679), t153128, uint32_t(3)); }); });
(void)({ const Value t153129 = P15_66085; ({ const Value t153130[] = {listed({listed({listed({add(a2_66089, Value((0.3 * num(d_66090)))), Value(10.3)}), listed({add(a2_66089, Value((0.36 * num(d_66090)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t153129, NM(210), SITE(92680), t153130, uint32_t(3)); }); });
(void)({ const Value t153131 = P15_66085; ({ const Value t153132[] = {listed({listed({listed({add(a2_66089, Value((0.38 * num(d_66090)))), Value(10.78)}), listed({add(a2_66089, Value((0.85 * num(d_66090)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t153131, NM(210), SITE(92681), t153132, uint32_t(3)); }); });
}
}
return undefined;
}
// reedstacks 47619
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66091 = c[0]; Value q2_66092 = c[1]; Value T6_66093 = c[2]; 
Value P15_66094 = f477(K2_66091, T6_66093, undefined);
{ double e_66095 = 0.0;
for (; (e_66095 < 6.0); (e_66095 = (e_66095 + 1.0))) {
{
double a2_66096 = ((e_66095 - 2.5) * 2.2);
(void)({ const Value t153134 = P15_66094; ({ const Value t153135[] = {listed({listed({Value((a2_66096 - 0.9)), Value(0.0)}), listed({Value((a2_66096 - 0.16)), Value(2.2)}), listed({Value((a2_66096 - 0.3)), Value(2.8)}), listed({Value((a2_66096 + 0.3)), Value(2.8)}), listed({Value((a2_66096 + 0.16)), Value(2.2)}), listed({Value((a2_66096 + 0.9)), Value(0.0)})}), ({ Value t153136 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t153136, double(i32(e_66095) & i32(1.0))); })}; invoke(t153134, NM(562), SITE(92682), t153135, uint32_t(2)); }); });
(void)({ const Value t153137 = P15_66094; ({ const Value t153138[] = {listed({listed({listed({Value((a2_66096 - 0.2)), Value(2.1)}), listed({Value((a2_66096 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_66096 - 0.5)), Value(0.1)}), listed({Value((a2_66096 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_66096 + 0.5)), Value(0.1)}), listed({Value((a2_66096 + 0.1)), Value(2.0)})})}), get(P15_66094, NM(190), SITE(92683)), Value(0.7)}; invoke(t153137, NM(210), SITE(92684), t153138, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t153140 = less(get(K2_66091, NM(294), SITE(92685)), Value(0.5), 1); !t153140 ? Value(t153140) : ({ const Value t153139[] = {K2_66091}; call(G.out_1443, undefined, t153139, uint32_t(1)); }); }))) {
(void)({ const Value t153141[] = {K2_66091, q2_66092, Value(8.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(11768), Value((-1.0))})}; call(G.one5_1445, undefined, t153141, uint32_t(4)); });
}
return undefined;
}
// seated 49853
Value w10311(const Call& c) { Globals& G = *now_; (void)c;     Value k_66587 = c[0]; Value t154217 = c[1]; if (t154217.undef()) t154217 = Value(0.0); Value turn8_66588 = t154217; 
Value q2_66589 = ({ const Value t154218[] = {k_66587, turn8_66588}; call(G.posed_1573, undefined, t154218, uint32_t(2)); });
(void)({ const Value t154220 = q2_66589; Value t154219 = get(t154220, NM(207), SITE(93296)); if (!truthy(t154219)) { t154219 = ({ const Value t154221[] = {get(q2_66589, NM(800), SITE(93298)), made(SHAPE(1608), {get(element(G.RIDER_1570, k_66587), NM(294), SITE(93299)), Value(1.0)})}; call(G.lines_646, undefined, t154221, uint32_t(2)); }); set(t154220, NM(207), t154219, SITE(93297)); } t154219; });
return q2_66589;
}
// hexOf 50401
Value w10344(const Call& c) { (void)c;     Value h4_66681 = c[0]; 
return ({ const Value t154424 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t154425[] = {Value(function(w10345, "", 1, {h4_66681}, 2))}; invoke(t154424, NM(16), SITE(93403), t154425, uint32_t(1)); }); });
}
// mind 50748
Value w10362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66737 = c[0]; Value odd3_66738 = c[1]; Value back6_66739 = c[2]; Value town2_66740 = c[3]; 
if (truthy(({ const Value t154621 = ({ const Value t154618 = get(get(self, NM(790), SITE(93593)), NM(393), SITE(93594)); truthy(t154618) ? t154618 : ({ const Value t154617 = odd3_66738; !truthy(t154617) ? t154617 : get(get(self, NM(790), SITE(93595)), NM(2360), SITE(93596)); }); }); !truthy(t154621) ? t154621 : Value(!truthy(({ const Value t154619 = G.SILENT_1614; ({ const Value t154620[] = {get(o_66737, NM(152), SITE(93597))}; invoke(t154619, NM(84), SITE(93598), t154620, uint32_t(1)); }); }))); }))) {
return ({ const Value t154622 = self; ({ const Value t154623[] = {o_66737, odd3_66738}; invoke(t154622, NM(1090), SITE(93599), t154623, uint32_t(2)); }); });
}
Value q2_66741 = get(self, NM(1253), SITE(93600)); double p_66742 = ({ double t154625 = ({ Value t154624 = (truthy(odd3_66738) ? get(q2_66741, NM(2952), SITE(93601)) : get(q2_66741, NM(875), SITE(93602))); (num(t154624) * (less(get(o_66737, NM(370), SITE(93603)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t154625 * (truthy(town2_66740) ? 0.5 : 1.0)); });
(void)({ const double t154626 = 0.0; set(o_66737, NM(2953), Value(t154626), SITE(93604)); t154626; });
Value r4_66743 = ({ const Value t154627 = self; invoke(t154627, NM(1383), SITE(93605), nullptr, uint32_t(0)); });
if (({ Value t154629 = ({ const Value t154628 = self; invoke(t154628, NM(1383), SITE(93606), nullptr, uint32_t(0)); }); less(t154629, Value((truthy(odd3_66738) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t154631 = (0.7 + (0.5 * num(({ const Value t154630 = self; invoke(t154630, NM(1383), SITE(93607), nullptr, uint32_t(0)); })))); set(o_66737, NM(66), Value(t154631), SITE(93608)); t154631; });
}
if ((less(r4_66743, Value(p_66742), 1) || ({ Value t154632 = get(get(self, NM(790), SITE(93609)), NM(502), SITE(93610)); less(t154632, get(self, NM(2335), SITE(93611)), 0); }))) {
return undefined;
}
Value how_66744 = ({ const Value t154633[] = {get(q2_66741, NM(2075), SITE(93612)), ({ const Value t154634 = self; invoke(t154634, NM(1383), SITE(93613), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154633, uint32_t(2)); });
if (truthy(({ const Value t154638 = ({ const Value t154636 = back6_66739; !truthy(t154636) ? t154636 : Value(({ Value t154635 = how_66744; equal(t154635, Value(G.TAP_1618)); })); }); !truthy(t154638) ? t154638 : Value(less(({ const Value t154637 = self; invoke(t154637, NM(1383), SITE(93614), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_66744 = Value(G.SHORT4_1619));
}
if (truthy(({ const Value t154639 = self; ({ const Value t154640[] = {o_66737, how_66744, (truthy(odd3_66738) ? (truthy(back6_66739) ? TX(11814) : TX(11815)) : TX(500))}; invoke(t154639, NM(2943), SITE(93615), t154640, uint32_t(3)); }); }))) {
{
(void)({ const double t154641 = 1.0; set(o_66737, NM(2953), Value(t154641), SITE(93616)); t154641; });
(void)({ const Value t154646 = ({ Value t154645 = get(get(self, NM(790), SITE(93617)), NM(502), SITE(93618)); add(t154645, ({ Arr* t154642 = array(2); spread(t154642, ({ const Value t154643 = get(q2_66741, NM(723), SITE(93619)); truthy(t154643) ? t154643 : listed({Value(15.0), Value(90.0)}); })); t154642->push(Value(Jpow(num(({ const Value t154644 = self; invoke(t154644, NM(1383), SITE(93620), nullptr, uint32_t(0)); })), 2.2))); const Value t154642r = call(G.mix3_265, undefined, t154642->a, uint32_t(t154642->n)); keep(t154642); t154642r; })); }); set(self, NM(2335), t154646, SITE(93621)); t154646; });
}
}
return undefined;
}
// function 51327
Value w10400(const Call& c) { (void)c;   const Value art2_66861 = c.fn->held_()[0];  Value e_66863 = c[0]; 
return ({ const bool t154919 = less(element(e_66863, 1.0), Value(0.0), 1); !t154919 ? Value(t154919) : ({ const bool t154918 = (!equal(Value(kindOf(element(e_66863, 0.0))), TX(1960)) || !truthy(art2_66861)); t154918 ? Value(t154918) : element(art2_66861, element(e_66863, 0.0)); }); });
}
// function 51619
Value w10438(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_67035 = c.fn->held_()[0]; const Value t_67036 = c.fn->held_()[1];  Value q2_67050 = c[0]; 
if (less(get(q2_67050, NM(126), SITE(94468)), Value(0.0), 1)) {
{
({ const Value t155462 = q2_67050; const Value t155464 = get(t155462, NM(126), SITE(94469)); const double t155465 = (num(t155464) - 1.0); set(t155462, NM(126), Value(t155465), SITE(94470)); t155465; });
(void)({ const Value t155466 = out10_67035; ({ const Value t155467[] = {made(SHAPE(1626), {get(q2_67050, NM(80), SITE(94471)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t155466, NM(2), SITE(94472), t155467, uint32_t(1)); }); });
}
}
if ((((num(t_67036) - num(get(q2_67050, NM(174), SITE(94473)))) < 0.7) && less(t_67036, get(q2_67050, NM(174), SITE(94474)), 3))) {
return Value(true);
}
(void)({ const Value t155468 = get(self, NM(735), SITE(94475)); ({ const Value t155469[] = {get(q2_67050, NM(80), SITE(94476))}; invoke(t155468, NM(2), SITE(94477), t155469, uint32_t(1)); }); });
return Value(false);
}
// aisle 51981
Value w10469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67229 = c[0]; Value v_67230 = c[1]; Value N8_67231 = c[2]; 
Value T6_67232 = get(self, NM(790), SITE(94983));
if (truthy(get(T6_67232, NM(3001), SITE(94984)))) {
return null;
}
bool need3_67233 = false;
double reach9_67234 = ((num(v_67230) * 5.5) + 30.0);
for (Walk t155914(get(T6_67232, NM(117), SITE(94985))); t155914.next();) { Value o_67235 = t155914.now();
{
if (truthy(({ const Value t155915 = get(o_67235, NM(780), SITE(94986)); truthy(t155915) ? t155915 : Value(less(get(o_67235, NM(370), SITE(94987)), Value(0.0), 0)); }))) {
continue;
}
double d_67236 = (num(get(o_67235, NM(103), SITE(94988))) - num(s2_67229));
if (((d_67236 < (((-num(({ Value t155916 = get(o_67235, NM(85), SITE(94989)); add(t155916, get(T6_67232, NM(85), SITE(94990))); }))) / 2.0) - 1.0)) || (d_67236 > reach9_67234))) {
continue;
}
double slow5_67237 = (num(v_67230) - num(get(o_67235, NM(296), SITE(94991))));
if (((slow5_67237 < 2.5) || !truthy(({ const Value t155924 = ({ const Value t155920 = ({ const bool t155917 = less(get(o_67235, NM(296), SITE(94992)), Value(2.5), 0); t155917 ? Value(t155917) : get(o_67235, NM(1570), SITE(94993)); }); truthy(t155920) ? t155920 : ({ const bool t155919 = ({ Value t155918 = get(o_67235, NM(2207), SITE(94994)); !equal(t155918, ({ 0.0; undefined; })); }); !t155919 ? Value(t155919) : get(o_67235, NM(20), SITE(94995)); }); }); truthy(t155924) ? t155924 : ({ const bool t155923 = less(get(o_67235, NM(296), SITE(94996)), Value(9.0), 0); !t155923 ? Value(t155923) : ({ const Value t155921 = get(T6_67232, NM(117), SITE(94997)); ({ const Value t155922[] = {Value(function(w10470, "", 1, {o_67235}, 2))}; invoke(t155921, NM(73), SITE(94998), t155922, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_67238 = ((d_67236 - (num(({ Value t155925 = get(o_67235, NM(85), SITE(94999)); add(t155925, get(T6_67232, NM(85), SITE(95000))); })) / 2.0)) / slow5_67237);
if ((t_67238 > 5.5)) {
continue;
}
if (((less(N8_67231, Value(1.0), 1) && !truthy(({ const Value t155926 = get(T6_67232, NM(117), SITE(95001)); ({ const Value t155927[] = {Value(function(w10471, "", 1, {o_67235, v_67230}, 2))}; invoke(t155926, NM(73), SITE(95002), t155927, uint32_t(1)); }); }))) && less(get(o_67235, NM(81), SITE(95003)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t155928 = true; set(o_67235, NM(20), Value(t155928), SITE(95004)); t155928; });
(void)({ const Value t155930 = (truthy(({ const bool t155929 = less(get(o_67235, NM(81), SITE(95006)), Value(0.55), 1); t155929 ? Value(t155929) : get(o_67235, NM(776), SITE(95007)); })) ? add(get(o_67235, NM(776), SITE(95005)), Value(0.3)) : Value((less(N8_67231, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_67235, NM(2207), t155930, SITE(95008)); t155930; });
(void)({ const double t155931 = 1.2; set(o_67235, NM(2984), Value(t155931), SITE(95009)); t155931; });
if ((t_67238 < 3.0)) {
(void)(need3_67233 = true);
}
}
}
if (!need3_67233) {
return null;
}
({ const Value t155932 = get(self, NM(1972), SITE(95010)); const Value t155934 = get(t155932, NM(1162), SITE(95011)); const double t155935 = (num(t155934) + 1.0); set(t155932, NM(1162), Value(t155935), SITE(95012)); t155935; });
for (Walk t155936(get(T6_67232, NM(117), SITE(95013))); t155936.next();) { Value o_67241 = t155936.now();
if (((((less(get(o_67241, NM(370), SITE(95014)), Value(0.0), 0) && !truthy(get(o_67241, NM(780), SITE(95015)))) && ({ Value t155937 = get(o_67241, NM(103), SITE(95016)); less(t155937, Value((num(s2_67229) - 4.0)), 1); })) && ((num(get(o_67241, NM(103), SITE(95017))) - num(s2_67229)) < reach9_67234)) && equal(N8_67231, Value(1.0)))) {
{
(void)({ const double t155939 = Jmin(num(({ const Value t155938 = get(o_67241, NM(2207), SITE(95018)); !t155938.none() ? t155938 : Value(9.0); })), (-0.35)); set(o_67241, NM(2207), Value(t155939), SITE(95019)); t155939; });
(void)({ const double t155940 = 0.8; set(o_67241, NM(2984), Value(t155940), SITE(95020)); t155940; });
}
}
}
return Value((less(N8_67231, Value(1.0), 1) ? 0.5 : 0.47));
}
// function 52622
Value w10528(const Call& c) { (void)c;   const Value z0_67564 = c.fn->held_()[0]; const Value to2_67567 = c.fn->held_()[1]; const Value h4_67563 = c.fn->held_()[2];  Value e_67570 = c[0]; 
return Value((({ Value t156668 = get(e_67570, NM(129), SITE(95734)); less(t156668, Value((Jmin(num(z0_67564), num(to2_67567)) - num(h4_67563))), 1); }) && ({ Value t156669 = get(e_67570, NM(60), SITE(95735)); less(t156669, add(Value(Jmax(num(z0_67564), num(to2_67567))), h4_67563), 0); })));
}
// function 56285
Value w10813(const Call& c) { (void)c;     Value q2_69185 = c[0]; 
return ({ const Value t161507 = get(q2_69185, NM(1683), SITE(100879)); truthy(t161507) ? t161507 : Value(0.0); });
}
// rgb6 57689
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69628 = c[0]; 
Value q2_69629 = ({ const Value t162261 = G.RGB_1875; ({ const Value t162262[] = {s2_69628}; invoke(t162261, NM(75), SITE(101030), t162262, uint32_t(1)); }); });
if (truthy(q2_69629)) {
return q2_69629;
}
if (truthy(({ const Value t162263 = global(NM(122), SITE(101031)); ({ const Value t162264[] = {s2_69628}; invoke(t162263, NM(785), SITE(101032), t162264, uint32_t(1)); }); }))) {
return s2_69628;
}
if (equal(element(s2_69628, 0.0), TX(1788))) {
(void)(q2_69629 = (less(lengthOf(s2_69628, SITE(101035)), Value(5.0), 0) ? ({ const Value t162265 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t162266[] = {Value(function(w10993, "", 1, {s2_69628}, 2))}; invoke(t162265, NM(16), SITE(101033), t162266, uint32_t(1)); }); }) : ({ const Value t162267 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t162268[] = {Value(function(w10994, "", 1, {s2_69628}, 2))}; invoke(t162267, NM(16), SITE(101034), t162268, uint32_t(1)); }); })));
} else {
(void)(q2_69629 = ({ const Value t162274 = ({ const Value t162272 = ({ const Value t162271 = ({ const Value t162269 = s2_69628; ({ const Value t162270[] = {regex(TX(8173), "g")}; invoke(t162269, NM(309), SITE(101036), t162270, uint32_t(1)); }); }); truthy(t162271) ? t162271 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t162273[] = {Value(0.0), Value(3.0)}; invoke(t162272, NM(74), SITE(101037), t162273, uint32_t(2)); }); }); ({ const Value t162275[] = {global(NM(305), SITE(101038))}; invoke(t162274, NM(16), SITE(101039), t162275, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1875, NM(111), SITE(101040)), Value(600.0), 1)) {
(void)({ const Value t162276 = G.RGB_1875; invoke(t162276, NM(530), SITE(101041), nullptr, uint32_t(0)); });
}
(void)({ const Value t162277 = G.RGB_1875; ({ const Value t162278[] = {s2_69628, q2_69629}; invoke(t162277, NM(76), SITE(101042), t162278, uint32_t(2)); }); });
return q2_69629;
}
// function 61565
Value w11178(const Call& c) { (void)c;   const Value busy3_70328 = c.fn->held_()[0]; const Value S44_70324 = c.fn->held_()[1]; const Value T6_70330 = c.fn->held_()[2];   
return ({ const Value t163769 = call(busy3_70328, undefined, nullptr, uint32_t(0)); truthy(t163769) ? t163769 : Value(less(get(S44_70324, NM(174), SITE(102114)), T6_70330, 1)); });
}
// function 62003
Value w11193(const Call& c) { (void)c;     Value x_70420 = c[0]; 
return listed({listed({x_70420, Value(4.2)}), listed({x_70420, Value(6.0)})});
}
// function 62063
Value w11199(const Call& c) { (void)c;   const Value q2_70449 = c.fn->held_()[0]; const Value B14_70426 = c.fn->held_()[1]; const Value x_70448 = c.fn->held_()[2]; const double w_70442 = num(c.fn->held_()[3]); const Value P15_70428 = c.fn->held_()[4]; const double t_70443 = num(c.fn->held_()[5]); const Value n3_70450 = c.fn->held_()[6];  Value c2_70461 = c[0]; Value e_70462 = c[1]; 
double h4_70463 = (1.2 / num(lengthOf(q2_70449, SITE(102348)))); double y_70464 = (7.25 - (h4_70463 * num(add(e_70462, Value(1.0)))));
(void)f11197(0.0, 0.9, y_70464, (y_70464 + h4_70463), c2_70461, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450);
(void)f11197(0.9, 1.8, y_70464, (y_70464 + h4_70463), c2_70461, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450);
return undefined;
}
// busker 63678
Value w11318(const Call& c) { (void)c;     Value o_71006 = c[0]; 
return Value(function(w11319, "", 1, {o_71006}, 0));
}
// bark 67381
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71122 = c[0]; Value d_71123 = c[1]; Value t166603 = c[2]; if (t166603.undef()) t166603 = Value((-16.0)); Value dB_71124 = t166603; 
return ({ const Value t166604 = S44_71122; ({ const Value t166605[] = {(truthy(({ const Value t166608 = G.SMALL3_2153; ({ const Value t166609[] = {get(d_71123, NM(1152), SITE(104182))}; invoke(t166608, NM(84), SITE(104183), t166609, uint32_t(1)); }); })) ? TX(11916) : ({ const Value t166606 = S44_71122; ({ const Value t166607[] = {TX(11917), TX(4684), TX(11918)}; invoke(t166606, NM(1128), SITE(104181), t166607, uint32_t(3)); }); })), dB_71124, d_71123}; invoke(t166604, NM(1113), SITE(104184), t166605, uint32_t(3)); }); });
}
// deep 69287
Value w11466(const Call& c) { (void)c;     Value x_71419 = c[0]; Value z_71420 = c[1]; Value b_71421 = c[2]; Value X_71422 = c[3]; Value Z7_71423 = c[4]; Value w_71424 = c[5]; Value d_71425 = c[6]; 
double u_71426 = ((num(x_71419) - num(X_71422)) / num(w_71424)); double v_71427 = ((num(z_71420) - num(Z7_71423)) / num(d_71425));
return Value(((u_71426 * u_71426) + (v_71427 * v_71427)));
}
// function 70327
Value w11595(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71836 = c.fn->held_()[0]; const Value h4_71840 = c.fn->held_()[1]; const Value z_71837 = c.fn->held_()[2];  Value s2_71841 = c[0]; 
return Value(((!equal(get(s2_71841, NM(91), SITE(106972)), TX(1779)) && ({ Value t170089 = ({ const Value t170088[] = {Value((num(get(s2_71841, NM(7), SITE(106973))) - num(x_71836)))}; call(G.abs8_2190, undefined, t170088, uint32_t(1)); }); less(t170089, add(get(s2_71841, NM(4), SITE(106974)), h4_71840), 0); })) && ({ Value t170091 = ({ const Value t170090[] = {Value((num(get(s2_71841, NM(493), SITE(106975))) - num(z_71837)))}; call(G.abs8_2190, undefined, t170090, uint32_t(1)); }); less(t170091, add(get(s2_71841, NM(550), SITE(106976)), Value(0.22)), 0); })));
}
// at19 70464
Value w11626(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_71960 = c.fn->held_()[0]; const Value K2_71958 = c.fn->held_()[1]; const Value out10_71959 = c.fn->held_()[2];  Value a2_71962 = c[0]; 
if (truthy(({ const Value t170363 = ({ const Value t170361 = ({ const Value t170360 = get(a2_71962, NM(1158), SITE(107200)); truthy(t170360) ? t170360 : get(a2_71962, NM(1135), SITE(107201)); }); truthy(t170361) ? t170361 : get(a2_71962, NM(664), SITE(107202)); }); truthy(t170363) ? t170363 : ({ const Value t170362 = get(a2_71962, NM(1184), SITE(107203)); !truthy(t170362) ? t170362 : Value(less(get(a2_71962, NM(493), SITE(107204)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_71963 = ({ Value t170364 = get(P15_71960, NM(103), SITE(107205)); add(t170364, get(a2_71962, NM(7), SITE(107206))); }); double m3_71964 = ({ Value t170366 = get(K2_71958, NM(116), SITE(107207)); (num(t170366) / num(({ Value t170365 = get(a2_71962, NM(493), SITE(107208)); add(t170365, get(K2_71958, NM(587), SITE(107209))); }))); }); Value x_71965 = ({ const Value t170367 = K2_71958; ({ const Value t170368[] = {X_71963, get(a2_71962, NM(493), SITE(107210))}; invoke(t170367, NM(592), SITE(107211), t170368, uint32_t(2)); }); }); Value y_71966 = ({ const Value t170369 = K2_71958; ({ const Value t170370[] = {({ Value t170374 = ({ const Value t170371 = get(K2_71958, NM(500), SITE(107212)); ({ const Value t170372[] = {X_71963}; invoke(t170371, NM(42), SITE(107213), t170372, uint32_t(1)); }); }); add(t170374, ({ const Value t170373 = get(a2_71962, NM(145), SITE(107214)); truthy(t170373) ? t170373 : Value(0.0); })); }), get(a2_71962, NM(493), SITE(107215))}; invoke(t170369, NM(593), SITE(107216), t170370, uint32_t(2)); }); });
if ((less(x_71965, Value(({ double t170376 = (num(get(get(K2_71958, NM(476), SITE(107217)), NM(7), SITE(107218))) - 60.0); (t170376 - (num(({ const Value t170375 = get(a2_71962, NM(62), SITE(107219)); truthy(t170375) ? t170375 : Value(0.0); })) * m3_71964)); })), 0) || less(x_71965, ({ Value t170378 = add(get(K2_71958, NM(595), SITE(107220)), Value(60.0)); add(t170378, Value((num(({ const Value t170377 = get(a2_71962, NM(62), SITE(107221)); truthy(t170377) ? t170377 : Value(0.0); })) * m3_71964))); }), 1))) {
return undefined;
}
(void)({ const Value t170379 = out10_71959; ({ const Value t170380[] = {listed({Value(({ Value t170382 = get(a2_71962, NM(493), SITE(107222)); (num(t170382) - num(({ const Value t170381 = get(a2_71962, NM(1963), SITE(107223)); truthy(t170381) ? t170381 : Value(0.0); }))); })), Value(function(w11627, "", 0, {K2_71958, a2_71962, x_71965, y_71966, Value(m3_71964), self}, 2))})}; invoke(t170379, NM(2), SITE(107224), t170380, uint32_t(1)); }); });
return undefined;
}
// wheelchair 70817
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72368 = c[0]; Value a2_72369 = c[1]; Value x_72370 = c[2]; Value y_72371 = c[3]; Value m3_72372 = c[4]; Value t_72373 = c[5]; Value line10_72374 = c[6]; 
Value P15_72375 = ({ const Value t170892[] = {K2_72368, a2_72369, x_72370, y_72371, m3_72372, line10_72374}; call(G.pen2_2212, undefined, t170892, uint32_t(6)); });
(void)({ const Value t170893 = get(P15_72375, NM(186), SITE(107466)); invoke(t170893, NM(119), SITE(107467), nullptr, uint32_t(0)); });
(void)({ const Value t170894 = get(P15_72375, NM(186), SITE(107468)); ({ const Value t170895[] = {({ const Value t170896 = P15_72375; ({ const Value t170897[] = {Value((-0.08))}; invoke(t170896, NM(477), SITE(107469), t170897, uint32_t(1)); }); }), ({ const Value t170898 = P15_72375; ({ const Value t170899[] = {Value(0.3)}; invoke(t170898, NM(560), SITE(107470), t170899, uint32_t(1)); }); }), Value((0.3 * num(m3_72372))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170894, NM(275), SITE(107471), t170895, uint32_t(5)); }); });
(void)({ Value t170902 = get(P15_72375, NM(186), SITE(107472)); ({ const Value t170901 = ({ const Value t170900[] = {TX(520)}; call(t_72373, undefined, t170900, uint32_t(1)); }); set(t170902, NM(289), t170901, SITE(107473)); t170901; }); });
(void)({ Value t170905 = get(P15_72375, NM(186), SITE(107474)); ({ const Value t170904 = ({ const Value t170903[] = {Value(1.2), Value((0.035 * num(m3_72372)))}; call(G.max9_2189, undefined, t170903, uint32_t(2)); }); set(t170905, NM(290), t170904, SITE(107475)); t170904; }); });
(void)({ const Value t170906 = get(P15_72375, NM(186), SITE(107476)); invoke(t170906, NM(291), SITE(107477), nullptr, uint32_t(0)); });
(void)({ const Value t170907 = P15_72375; ({ const Value t170908[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t170909[] = {TX(514)}; call(t_72373, undefined, t170909, uint32_t(1)); })}; invoke(t170907, NM(349), SITE(107478), t170908, uint32_t(4)); }); });
(void)({ const Value t170910 = P15_72375; ({ const Value t170911[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t170912[] = {TX(514)}; call(t_72373, undefined, t170912, uint32_t(1)); }), Value(0.05)}; invoke(t170910, NM(49), SITE(107479), t170911, uint32_t(3)); }); });
return undefined;
}
// function 72190
Value w11749(const Call& c) { (void)c;     Value a2_72736 = c[0]; Value q2_72737 = c[1]; 
return add(a2_72736, element(q2_72737, 1.0));
}
// gears 72596
Value w11809(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_2464;
}
// constructor 73887
Value w11923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_73541 = c[0]; 
(void)({ const Value t173080 = world_73541; set(self, NM(4), t173080, SITE(108577)); t173080; });
(void)({ const double t173086 = double(i32(num(({ Value t173085 = ({ Value t173084 = get(world_73541, NM(492), SITE(108578)); add(t173084, Value(Jmod((7919.0 * num(({ const Value t173082 = ({ Arr* t173081 = array(1); spread(t173081, get(get(world_73541, NM(104), SITE(108579)), NM(80), SITE(108580))); Value{t173081}; }); ({ const Value t173083[] = {Value(function(w11924, "", 2, {}, 2)), Value(7.0)}; invoke(t173082, NM(132), SITE(108581), t173083, uint32_t(2)); }); }))), 1000000.0))); }); add(t173085, Value((104729.0 * double(i32(num(get(world_73541, NM(629), SITE(108582)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(492), Value(t173086), SITE(108583)); t173086; });
(void)({ const Value t173087 = construct(global(NM(679), SITE(108584)), nullptr, uint32_t(0)); set(self, NM(663), t173087, SITE(108585)); t173087; });
(void)({ const Value t173088 = Value(array()); set(self, NM(446), t173088, SITE(108586)); t173088; });
(void)({ const Value t173089 = Value(array()); set(self, NM(1287), t173089, SITE(108587)); t173089; });
(void)({ const Value t173090 = Value(array()); set(self, NM(1304), t173090, SITE(108588)); t173090; });
(void)({ const Value t173091 = Value(array()); set(self, NM(1290), t173091, SITE(108589)); t173091; });
(void)({ const Value t173092 = Value(array()); set(self, NM(1291), t173092, SITE(108590)); t173092; });
(void)({ const double t173093 = 0.0; set(self, NM(126), Value(t173093), SITE(108591)); t173093; });
(void)({ const double t173094 = 0.0; set(self, NM(1567), Value(t173094), SITE(108592)); t173094; });
(void)({ const Value t173095 = null; set(self, NM(2133), t173095, SITE(108593)); t173095; });
(void)({ const Value t173096 = null; set(self, NM(3157), t173096, SITE(108594)); t173096; });
(void)({ const Value t173097 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1300), t173097, SITE(108595)); t173097; });
(void)({ const Value t173098 = null; set(self, NM(502), t173098, SITE(108596)); t173098; });
(void)({ const Value t173099 = null; set(self, NM(329), t173099, SITE(108597)); t173099; });
(void)({ const Value t173100 = null; set(self, NM(3158), t173100, SITE(108598)); t173100; });
(void)({ const double t173101 = 0.0; set(self, NM(2526), Value(t173101), SITE(108599)); t173101; });
(void)({ const Value t173102 = null; set(self, NM(456), t173102, SITE(108600)); t173102; });
(void)({ const double t173103 = 0.0; set(self, NM(1236), Value(t173103), SITE(108601)); t173103; });
(void)({ const bool t173104 = false; set(self, NM(1132), Value(t173104), SITE(108602)); t173104; });
(void)({ const double t173105 = G.ROWS__2260; set(self, NM(3159), Value(t173105), SITE(108603)); t173105; });
(void)({ const Value t173106 = construct(global(NM(679), SITE(108604)), nullptr, uint32_t(0)); set(self, NM(1817), t173106, SITE(108605)); t173106; });
(void)({ const Value t173107 = construct(global(NM(679), SITE(108606)), nullptr, uint32_t(0)); set(self, NM(1319), t173107, SITE(108607)); t173107; });
(void)({ const Value t173108 = construct(global(NM(679), SITE(108608)), nullptr, uint32_t(0)); set(self, NM(1309), t173108, SITE(108609)); t173108; });
(void)({ const Value t173109 = Value(array()); set(self, NM(1015), t173109, SITE(108610)); t173109; });
(void)({ const Value t173110 = Value(array()); set(self, NM(617), t173110, SITE(108611)); t173110; });
(void)({ const Value t173111 = Value(array()); set(self, NM(669), t173111, SITE(108612)); t173111; });
(void)({ const double t173112 = 0.0; set(self, NM(639), Value(t173112), SITE(108613)); t173112; });
(void)({ const double t173113 = 0.0; set(self, NM(1307), Value(t173113), SITE(108614)); t173113; });
(void)({ const bool t173114 = true; set(self, NM(485), Value(t173114), SITE(108615)); t173114; });
(void)({ const double t173115 = (-1000000000.0); set(self, NM(1530), Value(t173115), SITE(108616)); t173115; });
(void)({ const double t173116 = 0.0; set(self, NM(1081), Value(t173116), SITE(108617)); t173116; });
(void)({ const double t173117 = 0.0; set(self, NM(1314), Value(t173117), SITE(108618)); t173117; });
(void)({ const Value t173118 = null; set(self, NM(1286), t173118, SITE(108619)); t173118; });
(void)({ const Value t173120 = ({ const Value t173119[] = {Value(768.0)}; construct(global(NM(77), SITE(108620)), t173119, uint32_t(1)); }); set(self, NM(3160), t173120, SITE(108621)); t173120; });
return self;
}
// function 76357
Value w12077(const Call& c) { (void)c;   const Value time_74318 = c.fn->held_()[0];  Value e_74324 = c[0]; 
return Value((({ double t176018 = (num(time_74318) - num(get(e_74324, NM(1237), SITE(111214)))); less(Value(t176018), get(e_74324, NM(790), SITE(111215)), 0); }) && less(time_74318, get(e_74324, NM(1237), SITE(111216)), 3)));
}
// puff 76747
Value w12111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74562 = c[0]; Value x_74563 = c[1]; Value y_74564 = c[2]; Value m3_74565 = c[3]; Value d_74566 = c[4]; Value X_74567 = c[5]; Value B14_74568 = c[6]; 
Value p_74569 = ({ const Value t176523 = get(B14_74568, NM(124), SITE(111664)); truthy(t176523) ? t176523 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t176524 = get(self, NM(110), SITE(111665)); ({ const Value t176525[] = {K2_74562, add(x_74563, Value(((num(d_74566) * num(({ Value t176526 = element(p_74569, 0.0); add(t176526, Value((less(get(B14_74568, NM(227), SITE(111666)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_74565)))), Value((num(y_74564) - (num(add(element(p_74569, 1.0), Value(0.12))) * num(m3_74565)))), m3_74565, d_74566, Value((num(X_74567) * 3.1)), Value((less(get(B14_74568, NM(227), SITE(111667)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t176524, NM(3217), SITE(111668), t176525, uint32_t(7)); }); });
return undefined;
}
// leaf 78372
Value w12275(const Call& c) { (void)c;     Value p_75736 = c[0]; Value h4_75737 = c[1]; 
(void)({ const Value t178915 = p_75736; ({ const Value t178916[] = {glue({TX(1918), Value((num(h4_75737) * 0.1)), TX(67), Value((num(h4_75737) * 0.5)), TX(67), Value(((-num(h4_75737)) * 0.08)), TX(67), h4_75737}), Value(0.0), TX(12238), Value(0.012)}; invoke(t178915, NM(550), SITE(113387), t178916, uint32_t(4)); }); });
for (Walk t178917(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t178917.next();) { const Value t178918 = listOf(t178917.now()); Value y_75738 = element(t178918, 0.0); Value d_75739 = element(t178918, 1.0);
(void)({ const Value t178919 = p_75736; ({ const Value t178920[] = {glue({TX(4367), Value((num(h4_75737) * num(y_75738))), TX(12239), Value(((num(d_75739) * num(h4_75737)) * 0.16)), TX(67), Value((num(h4_75737) * 0.16)), TX(67), Value(((num(d_75739) * num(h4_75737)) * 0.34)), TX(67), Value((num(h4_75737) * 0.04)), TX(12239), Value((((-num(d_75739)) * num(h4_75737)) * 0.14)), TX(67), Value(((-num(h4_75737)) * 0.16)), TX(67), Value((((-num(d_75739)) * num(h4_75737)) * 0.34)), TX(67), Value(((-num(h4_75737)) * 0.04)), TX(4007)}), TX(4660), TX(12240), Value(0.005)}; invoke(t178919, NM(550), SITE(113388), t178920, uint32_t(4)); }); });
}
return undefined;
}
// ready4 78753
Value w12324(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_2494));
}
// function 78876
Value w12335(const Call& c) { (void)c;     Value l_75940 = c[0]; 
return ({ const Value t179300 = ({ const Value t179298 = l_75940; ({ const Value t179299[] = {Value(function(w12336, "", 1, {}, 2))}; invoke(t179298, NM(70), SITE(113580), t179299, uint32_t(1)); }); }); ({ const Value t179301[] = {Value(function(w12337, "", 1, {}, 2))}; invoke(t179300, NM(16), SITE(113581), t179301, uint32_t(1)); }); });
}
// function 79455
Value w12366(const Call& c) { (void)c;     Value v_76091 = c[0]; 
return Value((num(v_76091) * 1.08));
}
// cloud 79570
Value w12372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76179 = c[0]; 
const Value t179812 = K2_76179; needObject(t179812); Value L5_76180 = get(t179812, NM(207), SITE(113920)); Value mixc18_76181 = get(t179812, NM(556), SITE(113921)); Value world_76182 = get(t179812, NM(500), SITE(113922)); Value S44_76183 = get(world_76182, NM(1902), SITE(113923)); Value t_76184 = get(S44_76183, NM(168), SITE(113924)); bool salt_76185 = equal(get(S44_76183, NM(749), SITE(113925)), TX(2605)); Value c2_76186 = ({ const Value t179813[] = {({ const Value t179814 = L5_76180; ({ const Value t179815[] = {(salt_76185 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t179816 = t_76184; ({ const Value t179817[] = {Value(function(w12373, "", 2, {}, 2))}; invoke(t179816, NM(16), SITE(113926), t179817, uint32_t(1)); }); }))}; invoke(t179814, NM(193), SITE(113927), t179815, uint32_t(1)); }); }), get(L5_76180, NM(579), SITE(113928)), Value((salt_76185 ? 0.06 : 0.08))}; call(mixc18_76181, undefined, t179813, uint32_t(3)); });
return ({ const Value t179818[] = {c2_76186, ({ const Value t179819 = t_76184; ({ const Value t179820[] = {Value(function(w12374, "", 1, {}, 2))}; invoke(t179819, NM(16), SITE(113929), t179820, uint32_t(1)); }); }), Value((0.8 * num(get(L5_76180, NM(65), SITE(113930)))))}; call(mixc18_76181, undefined, t179818, uint32_t(3)); });
}
// edgeOf 81889
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value col_77004 = c[0]; Value line10_77005 = c[1]; 
return ({ const Value t181380[] = {({ const Value t181381[] = {col_77004, line10_77005, Value(0.34)}; call(G.mixc3_2555, undefined, t181381, uint32_t(3)); }), ({ const Value t181382[] = {col_77004, G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t181382, uint32_t(3)); }), ({ const Value t181383[] = {Value(({ double t181385 = ({ double t181384 = (num(element(col_77004, 0.0)) * 0.3); (t181384 + (num(element(col_77004, 1.0)) * 0.59)); }); (t181385 + (num(element(col_77004, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_267, undefined, t181383, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t181380, uint32_t(3)); });
}
// open2 88004
Value w12643(const Call& c) { (void)c;     Value e_77817 = c[0]; 
return Value((less(get(e_77817, NM(613), SITE(116277)), Value(0.25), 0) && less(get(e_77817, NM(65), SITE(116278)), Value(0.6), 0)));
}
// at19 88178
Value f12678(double X_77987, Value K2_77924) { 
return ({ const Value t183912 = get(K2_77924, NM(500), SITE(116433)); ({ const Value t183913[] = {Value(X_77987), Value(function(w12679, "", 1, {}, 2))}; invoke(t183912, NM(267), SITE(116434), t183913, uint32_t(2)); }); });
}
// stall2 88692
Value w12732(const Call& c) { (void)c;     Value P15_78132 = c[0]; Value a2_78133 = c[1]; Value w_78134 = c[2]; Value q1_78135 = c[3]; Value q2_78136 = c[4]; Value t184108 = c[5]; if (t184108.undef()) t184108 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood5_78137 = t184108; 
(void)({ const Value t184109 = P15_78132; ({ const Value t184110[] = {listed({listed({listed({a2_78133, Value(0.0)}), listed({a2_78133, Value(2.4)})}), listed({listed({add(a2_78133, w_78134), Value(0.0)}), listed({add(a2_78133, w_78134), Value(2.4)})})}), get(P15_78132, NM(190), SITE(116613)), Value(1.1)}; invoke(t184109, NM(210), SITE(116614), t184110, uint32_t(3)); }); });
(void)({ const Value t184111 = P15_78132; ({ const Value t184112[] = {Value((num(a2_78133) - 0.1)), Value(0.35), add(w_78134, Value(0.2)), Value(0.6), wood5_78137}; invoke(t184111, NM(476), SITE(116615), t184112, uint32_t(5)); }); });
{ double e_78138 = 0.0;
for (; (e_78138 < 6.0); (e_78138 = (e_78138 + 1.0))) {
(void)({ const Value t184114 = P15_78132; ({ const Value t184115[] = {listed({listed({Value(({ double t184117 = (num(a2_78133) - 0.2); (t184117 + (({ Value t184116 = add(w_78134, Value(0.4)); (num(t184116) * e_78138); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184119 = (num(a2_78133) - 0.2); (t184119 + (({ Value t184118 = add(w_78134, Value(0.4)); (num(t184118) * (e_78138 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184121 = (num(a2_78133) - 0.5); (t184121 + (({ Value t184120 = add(w_78134, Value(1.0)); (num(t184120) * (e_78138 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t184123 = (num(a2_78133) - 0.5); (t184123 + (({ Value t184122 = add(w_78134, Value(1.0)); (num(t184122) * e_78138); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_78138) & i32(1.0))) ? q1_78135 : q2_78136), Value(false)}; invoke(t184114, NM(562), SITE(116616), t184115, uint32_t(3)); }); });
} }
(void)({ const Value t184124 = P15_78132; ({ const Value t184125[] = {listed({listed({listed({Value((num(a2_78133) - 0.5)), Value(2.25)}), listed({add(add(a2_78133, w_78134), Value(0.5)), Value(2.25)})})}), get(P15_78132, NM(190), SITE(116617)), Value(0.8)}; invoke(t184124, NM(210), SITE(116618), t184125, uint32_t(3)); }); });
return undefined;
}
// room 89472
Value w12803(const Call& c) { (void)c;      
return made(SHAPE(1920), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(28)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// typeOf 92106
Value w13043(const Call& c) { (void)c;     Value K2_79712 = c[0]; Value t_79713 = c[1]; 
return get(({ const Value t188046 = get(K2_79712, NM(500), SITE(118975)); ({ const Value t188047[] = {Value((num(({ Value t188048 = get(t_79713, NM(103), SITE(118976)); add(t188048, get(t_79713, NM(101), SITE(118977))); })) / 2.0))}; invoke(t188046, NM(480), SITE(118978), t188047, uint32_t(1)); }); }), NM(199), SITE(118979));
}
// kindOf5 92133
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79741 = c[0]; Value i_79742 = c[1]; 
return (equal(i_79742, element(({ const Value t188087[] = {get(K2_79741, NM(500), SITE(119011)), ({ const Value t188088[] = {K2_79741, Value((num(i_79742) * 24.0))}; call(G.townAt_1136, undefined, t188088, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once2_1135, undefined, t188087, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t188086 = G.ROW__2929; element(t188086, Jmod((Jmod(num(add(i_79742, Value(double(i32((num(({ const Value t188085[] = {get(get(K2_79741, NM(500), SITE(119009)), NM(492), SITE(119010)), Value(1859.0), Value(std::floor((num(i_79742) / 13.0)))}; call(G.hash_268, undefined, t188085, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// day6 93373
Value w13111(const Call& c) { (void)c;     Value K2_79895 = c[0]; 
return Value((less(get(get(K2_79895, NM(207), SITE(119107)), NM(630), SITE(119108)), Value((-3.0)), 1) && less(get(get(K2_79895, NM(501), SITE(119109)), NM(489), SITE(119110)), Value(0.3), 0)));
}
// creek 94905
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80882 = c[0]; Value P15_80883 = c[1]; Value a2_80884 = c[2]; Value b_80885 = c[3]; Value s2_80886 = c[4]; 
double n3_80887 = 16.0; Value up6_80888 = Value(array()); Value low9_80889 = Value(array());
{ double e_80890 = 0.0;
for (; (e_80890 <= n3_80887); (e_80890 = (e_80890 + 1.0))) {
{
double u_80891 = (e_80890 / n3_80887); Value x_80892 = add(a2_80884, Value(((num(b_80885) - num(a2_80884)) * u_80891))); double w_80893 = (0.17 * Jpow(std::sin((M_PI * u_80891)), 0.5));
(void)({ const Value t191019 = up6_80888; ({ const Value t191020[] = {listed({x_80892, Value((0.05 + (w_80893 * (0.7 + (0.6 * num(({ const Value t191021[] = {s2_80886, Value(e_80890), Value(1.0)}; call(G.hash_268, undefined, t191021, uint32_t(3)); })))))))})}; invoke(t191019, NM(2), SITE(120770), t191020, uint32_t(1)); }); });
(void)({ const Value t191022 = low9_80889; ({ const Value t191023[] = {listed({x_80892, Value((0.02 - (w_80893 * (0.7 + (0.6 * num(({ const Value t191024[] = {s2_80886, Value(e_80890), Value(2.0)}; call(G.hash_268, undefined, t191024, uint32_t(3)); })))))))})}; invoke(t191022, NM(2), SITE(120771), t191023, uint32_t(1)); }); });
}
} }
(void)({ const Value t191025 = P15_80883; ({ const Value t191026[] = {({ Arr* t191027 = array(2); spread(t191027, up6_80888); spread(t191027, ({ const Value t191028 = low9_80889; invoke(t191028, NM(59), SITE(120772), nullptr, uint32_t(0)); })); Value{t191027}; }), ({ const Value t191029 = K2_80882; ({ const Value t191030[] = {({ const Value t191031 = K2_80882; ({ const Value t191032[] = {get(get(K2_80882, NM(207), SITE(120773)), NM(579), SITE(120774)), get(get(K2_80882, NM(207), SITE(120775)), NM(104), SITE(120776)), Value(0.4)}; invoke(t191031, NM(556), SITE(120777), t191032, uint32_t(3)); }); })}; invoke(t191029, NM(555), SITE(120778), t191030, uint32_t(1)); }); }), Value(false)}; invoke(t191025, NM(562), SITE(120779), t191026, uint32_t(3)); }); });
(void)({ const Value t191033 = P15_80883; ({ const Value t191034[] = {listed({listed({listed({add(a2_80884, Value(((num(b_80885) - num(a2_80884)) * 0.2))), Value(0.06)}), listed({add(a2_80884, Value(((num(b_80885) - num(a2_80884)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_80884, Value(((num(b_80885) - num(a2_80884)) * 0.55))), Value((-0.03))}), listed({add(a2_80884, Value(((num(b_80885) - num(a2_80884)) * 0.8))), Value(0.0)})})}), ({ const Value t191035 = K2_80882; ({ const Value t191036[] = {({ const Value t191037 = K2_80882; ({ const Value t191038[] = {get(get(K2_80882, NM(207), SITE(120780)), NM(579), SITE(120781)), G.WHITE3_1156, Value((0.4 * num(get(get(K2_80882, NM(207), SITE(120782)), NM(576), SITE(120783)))))}; invoke(t191037, NM(556), SITE(120784), t191038, uint32_t(3)); }); }), Value(0.7)}; invoke(t191035, NM(555), SITE(120785), t191036, uint32_t(2)); }); }), Value(0.8)}; invoke(t191033, NM(210), SITE(120786), t191034, uint32_t(3)); }); });
{ double e_80894 = 0.0;
for (; (e_80894 < 7.0); (e_80894 = (e_80894 + 1.0))) {
{
Value x_80895 = add(a2_80884, Value(({ double t191041 = (num(b_80885) - num(a2_80884)); (t191041 * (0.06 + (0.88 * num(({ const Value t191040[] = {s2_80886, Value(e_80894), Value(3.0)}; call(G.hash_268, undefined, t191040, uint32_t(3)); }))))); }))); double y_80896 = (truthy(double(i32(e_80894) & i32(1.0))) ? 0.12 : (-0.16)); double k_80897 = (0.14 + (0.16 * num(({ const Value t191042[] = {s2_80886, Value(e_80894), Value(4.0)}; call(G.hash_268, undefined, t191042, uint32_t(3)); }))));
(void)({ const Value t191043 = P15_80883; ({ const Value t191044[] = {listed({listed({Value((num(x_80895) - k_80897)), Value(y_80896)}), listed({Value((num(x_80895) - (k_80897 * 0.6))), Value((y_80896 + (k_80897 * 0.8)))}), listed({add(x_80895, Value((k_80897 * 0.5))), Value((y_80896 + (k_80897 * 0.7)))}), listed({add(x_80895, Value(k_80897)), Value(y_80896)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t191043, NM(562), SITE(120787), t191044, uint32_t(2)); }); });
}
} }
return undefined;
}
// ditchkids 95971
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81578 = c[0]; Value q2_81579 = c[1]; Value T6_81580 = c[2]; 
if (!truthy(({ const Value t192647[] = {K2_81578}; call(G.out5_3001, undefined, t192647, uint32_t(1)); }))) {
return undefined;
}
Value P15_81581 = f477(K2_81578, T6_81580, undefined);
(void)({ const Value t192648 = P15_81581; ({ const Value t192649[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t192650 = K2_81578; ({ const Value t192651[] = {({ const Value t192652 = K2_81578; ({ const Value t192653[] = {get(get(K2_81578, NM(207), SITE(121781)), NM(579), SITE(121782)), get(get(K2_81578, NM(207), SITE(121783)), NM(104), SITE(121784)), Value(0.4)}; invoke(t192652, NM(556), SITE(121785), t192653, uint32_t(3)); }); })}; invoke(t192650, NM(555), SITE(121786), t192651, uint32_t(1)); }); }), Value(false)}; invoke(t192648, NM(562), SITE(121787), t192649, uint32_t(3)); }); });
{ double e_81582 = 0.0;
for (; (e_81582 < 2.0); (e_81582 = (e_81582 + 1.0))) {
{
double a2_81583 = ({ double t192656 = ((-1.6) + (e_81582 * 2.6)); (t192656 + (0.5 * std::sin(({ double t192655 = (num(get(K2_81578, NM(502), SITE(121788))) * 0.3); (t192655 + e_81582); })))); });
(void)({ const Value t192657 = P15_81581; ({ const Value t192658[] = {Value(a2_81583), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t192657, NM(564), SITE(121789), t192658, uint32_t(5)); }); });
(void)({ const Value t192659 = K2_81578; ({ const Value t192660[] = {add(get(q2_81579, NM(103), SITE(121790)), Value(a2_81583)), get(q2_81579, NM(493), SITE(121791)), ({ const Value t192661[] = {K2_81578, ({ Value t192662 = get(q2_81579, NM(495), SITE(121792)); add(t192662, Value(e_81582)); }), made(SHAPE(1598), {TX(1320), Value((truthy(e_81582) ? (-1.0) : 1.0)), TX(12912)})}; call(G.kids_1166, undefined, t192661, uint32_t(3)); })}; invoke(t192659, NM(505), SITE(121793), t192660, uint32_t(3)); }); });
}
} }
(void)({ const Value t192663 = K2_81578; ({ const Value t192664[] = {add(get(q2_81579, NM(103), SITE(121794)), Value(4.6)), get(q2_81579, NM(493), SITE(121795)), ({ const Value t192665[] = {K2_81578, add(get(q2_81579, NM(495), SITE(121796)), Value(4.0)), made(SHAPE(56), {TX(1413), Value((-1.0))})}; call(G.kids_1166, undefined, t192665, uint32_t(3)); })}; invoke(t192663, NM(505), SITE(121797), t192664, uint32_t(3)); }); });
return undefined;
}
// function 97182
Value w13487(const Call& c) { (void)c;     Value q2_82138 = c[0]; 
return Value(!truthy(({ const Value t194147 = listed({TX(12695), TX(12804), TX(2016)}); ({ const Value t194148[] = {element(q2_82138, 0.0)}; invoke(t194147, NM(443), SITE(122722), t194148, uint32_t(1)); }); })));
}
// h4 97458
Value f13503(double n4_82194, Value s2_82187) { Globals& G = *now_; 
return ({ const Value t194202[] = {s2_82187, Value(n4_82194)}; call(G.hash_268, undefined, t194202, uint32_t(2)); });
}
// function 97654
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82414 = c[0]; 
return ({ const Value t194447[] = {s2_82414, made(SHAPE(2014), {Value(0.3), Value(0.44)})}; call(G.round9_3062, undefined, t194447, uint32_t(2)); });
}
// maize 97654
Value w13550(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194460[] = {Value(5.0), G.maize_3069}; call(G.set6_3053, undefined, t194460, uint32_t(2)); });
}
// nest 98786
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83171 = c[0]; Value i_83172 = c[1]; Value T6_83173 = c[2]; 
if (!truthy(({ const Value t196327[] = {K2_83171, i_83172, Value((-9.0)), Value(9.0)}; call(G.wide2_3118, undefined, t196327, uint32_t(4)); }))) {
return undefined;
}
Value P15_83174 = ({ const Value t196328[] = {K2_83171, i_83172, T6_83173}; call(G.at9_3117, undefined, t196328, uint32_t(3)); });
(void)({ Value t196331 = get(i_83172, NM(103), SITE(123954)); Value t196332 = get(i_83172, NM(493), SITE(123955)); double t196333 = (10.0 + (2.0 * num(({ const Value t196329 = T6_83173; ({ const Value t196330[] = {Value(1.0)}; invoke(t196329, NM(61), SITE(123956), t196330, uint32_t(1)); }); })))); Value t196334 = get(i_83172, NM(492), SITE(123957)); f2980(K2_83171, TX(2167), t196331, t196332, Value(t196333), t196334, get(T6_83173, NM(559), SITE(123958)), undefined, undefined); });
(void)({ Value t196335 = get(T6_83173, NM(559), SITE(123959)); f2990(K2_83171, P15_83174, t196335, (-0.9), 4.4, 2.7, 2.0, get(i_83172, NM(492), SITE(123960))); });
if (less(({ const Value t196336 = T6_83173; ({ const Value t196337[] = {Value(2.0)}; invoke(t196336, NM(61), SITE(123961), t196337, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t196338 = get(T6_83173, NM(559), SITE(123962)); f2990(K2_83171, P15_83174, t196338, 3.0, 4.9, 1.3, 1.1, add(get(i_83172, NM(492), SITE(123963)), Value(1.0))); });
}
if (less(({ const Value t196339 = T6_83173; ({ const Value t196340[] = {Value(3.0)}; invoke(t196339, NM(61), SITE(123964), t196340, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196341[] = {K2_83171, ({ const Value t196342[] = {K2_83171, get(i_83172, NM(492), SITE(123965)), Value(0.0)}; call(G.day10_3080, undefined, t196342, uint32_t(3)); }), Value(function(w13713, "", 0, {K2_83171, i_83172}, 2))}; call(G.show_3082, undefined, t196341, uint32_t(3)); });
}
return undefined;
}
// function 99247
Value w13754(const Call& c) { (void)c;   const Value K2_83447 = c.fn->held_()[0]; const Value i_83448 = c.fn->held_()[1];   
(void)({ const Value t197313 = K2_83447; ({ const Value t197314[] = {TX(13042), add(get(i_83448, NM(103), SITE(124653)), Value(4.0)), Value((num(get(i_83448, NM(493), SITE(124654))) - 2.0)), made(SHAPE(2035), {Value((-1.0)), get(K2_83447, NM(502), SITE(124655))})}; invoke(t197313, NM(1152), SITE(124656), t197314, uint32_t(4)); }); });
return undefined;
}
// shipwreck 99291
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83485 = c[0]; Value i_83486 = c[1]; Value T03_83487 = c[2]; 
if (!truthy(({ const Value t197413[] = {K2_83485, i_83486, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t197413, uint32_t(4)); }))) {
return undefined;
}
Value T6_83488 = ({ const Value t197414[] = {K2_83485, i_83486, T03_83487, Value(12.0)}; call(G.shoreline_3129, undefined, t197414, uint32_t(4)); }); Value y_83489 = ({ Value t197417 = ({ const Value t197415 = K2_83485; ({ const Value t197416[] = {Value((-0.4)), get(T6_83488, NM(493), SITE(124708))}; invoke(t197415, NM(593), SITE(124709), t197416, uint32_t(2)); }); }); add(t197417, Value((0.6 * std::sin(num(get(K2_83485, NM(502), SITE(124710))))))); }); Value P15_83490 = ({ const Value t197418[] = {K2_83485, get(T6_83488, NM(477), SITE(124711)), y_83489, get(T6_83488, NM(302), SITE(124712)), get(T6_83488, NM(49), SITE(124713))}; call(G.pen4_2825, undefined, t197418, uint32_t(5)); }); Value rust2_83491 = ({ const Value t197419 = T6_83488; ({ const Value t197420[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t197419, NM(559), SITE(124714), t197420, uint32_t(1)); }); }); Value dark5_83492 = ({ const Value t197421 = T6_83488; ({ const Value t197422[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t197421, NM(559), SITE(124715), t197422, uint32_t(1)); }); });
(void)({ const Value t197423 = P15_83490; ({ const Value t197424[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_83491}; invoke(t197423, NM(562), SITE(124716), t197424, uint32_t(2)); }); });
(void)({ const Value t197425 = P15_83490; ({ const Value t197426[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t197427 = T6_83488; ({ const Value t197428[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t197427, NM(559), SITE(124717), t197428, uint32_t(1)); }); })}; invoke(t197425, NM(562), SITE(124718), t197426, uint32_t(2)); }); });
(void)({ const Value t197429 = P15_83490; ({ const Value t197430[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T6_83488, NM(49), SITE(124719)), Value(1.0)}; invoke(t197429, NM(210), SITE(124720), t197430, uint32_t(3)); }); });
(void)({ const Value t197431 = P15_83490; ({ const Value t197432[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_83491}; invoke(t197431, NM(562), SITE(124721), t197432, uint32_t(2)); }); });
(void)({ const Value t197433 = P15_83490; ({ const Value t197434[] = {({ const Value t197435 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t197436[] = {Value(function(w13759, "", 1, {}, 2))}; invoke(t197435, NM(16), SITE(124722), t197436, uint32_t(1)); }); }), dark5_83492, Value(Jmax(1.0, (0.5 * num(get(P15_83490, NM(302), SITE(124723))))))}; invoke(t197433, NM(210), SITE(124724), t197434, uint32_t(3)); }); });
for (Walk t197437(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t197437.next();) { const Value t197438 = listOf(t197437.now()); Value a2_83494 = element(t197438, 0.0); Value b_83495 = element(t197438, 1.0); Value w_83496 = element(t197438, 2.0); Value h4_83497 = element(t197438, 3.0);
(void)({ const Value t197439 = P15_83490; ({ const Value t197440[] = {listed({listed({a2_83494, b_83495}), listed({add(a2_83494, Value(0.8)), add(b_83495, h4_83497)}), listed({add(a2_83494, w_83496), add(b_83495, Value((num(h4_83497) * 0.8)))}), listed({add(a2_83494, Value((num(w_83496) * 0.9))), Value((num(b_83495) - 0.4))})}), dark5_83492, Value(false)}; invoke(t197439, NM(562), SITE(124725), t197440, uint32_t(3)); }); });
}
{ double e_83498 = 0.0;
for (; (e_83498 < 8.0); (e_83498 = (e_83498 + 1.0))) {
{
const Value t197443 = listOf(({ Value t197442 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t197442, e_83498); })); Value a2_83499 = element(t197443, 0.0); Value b_83500 = element(t197443, 1.0);
(void)({ const Value t197444 = P15_83490; ({ const Value t197445[] = {a2_83499, add(b_83500, Value(0.35)), Value(0.32), ({ const Value t197446 = T6_83488; ({ const Value t197447[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t197446, NM(559), SITE(124726), t197447, uint32_t(1)); }); })}; invoke(t197444, NM(349), SITE(124727), t197445, uint32_t(4)); }); });
}
} }
(void)({ Value t197451 = get(K2_83485, NM(186), SITE(124731)); ({ const Value t197450 = ({ const Value t197448 = K2_83485; ({ const Value t197449[] = {G.WHITE12_3085, Value((0.55 * (0.35 + (0.65 * num(get(get(K2_83485, NM(207), SITE(124728)), NM(576), SITE(124729)))))))}; invoke(t197448, NM(555), SITE(124730), t197449, uint32_t(2)); }); }); set(t197451, NM(289), t197450, SITE(124732)); t197450; }); });
(void)({ Value t197453 = get(K2_83485, NM(186), SITE(124734)); ({ const double t197452 = Jmax(1.4, (0.5 * num(get(T6_83488, NM(302), SITE(124733))))); set(t197453, NM(290), Value(t197452), SITE(124735)); t197452; }); });
(void)({ const Value t197454 = get(K2_83485, NM(186), SITE(124736)); invoke(t197454, NM(119), SITE(124737), nullptr, uint32_t(0)); });
{ double e_83501 = 0.0;
for (; (e_83501 <= 16.0); (e_83501 = (e_83501 + 1.0))) {
{
double a2_83502 = ((-38.0) + (e_83501 * 4.6));
(void)({ const Value t197456 = get(K2_83485, NM(186), SITE(124738)); ({ const Value t197457[] = {({ const Value t197458 = P15_83490; ({ const Value t197459[] = {Value(a2_83502)}; invoke(t197458, NM(477), SITE(124739), t197459, uint32_t(1)); }); }), ({ const Value t197460 = P15_83490; ({ const Value t197461[] = {Value((0.5 + (0.7 * std::sin(({ double t197462 = (num(get(K2_83485, NM(502), SITE(124740))) * 1.2); (t197462 + (e_83501 * 1.4)); })))))}; invoke(t197460, NM(560), SITE(124741), t197461, uint32_t(1)); }); })}; invoke(t197456, NM(276), SITE(124742), t197457, uint32_t(2)); }); });
}
} }
(void)({ const Value t197463 = get(K2_83485, NM(186), SITE(124743)); invoke(t197463, NM(291), SITE(124744), nullptr, uint32_t(0)); });
return undefined;
}
// room 99683
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value i_83526 = c[0]; 
return ({ const Value t197506 = ({ Value t197505 = made(SHAPE(2063), {made(SHAPE(2064), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(28)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1920), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(28)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t197505, ({ const Value t197504[] = {i_83526}; call(G.look2_3130, undefined, t197504, uint32_t(1)); })); }); truthy(t197506) ? t197506 : made(SHAPE(2064), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(28)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// coconuts 100264
Value w13851(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83820 = c[0]; 
const Value t198396 = S44_83820; needObject(t198396); Value P15_83821 = get(t198396, NM(876), SITE(125316)); Value mat5_83822 = get(t198396, NM(559), SITE(125317)); Value K2_83823 = get(t198396, NM(1195), SITE(125318));
(void)({ const Value t198397[] = {S44_83820, Value((-0.5)), ({ const Value t198398 = S44_83820; ({ const Value t198399[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198398, NM(1128), SITE(125319), t198399, uint32_t(2)); }); })}; call(G.sunshade_7677, undefined, t198397, uint32_t(3)); });
(void)({ const Value t198400 = P15_83821; ({ const Value t198401[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t198402[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_83822, undefined, t198402, uint32_t(1)); })}; invoke(t198400, NM(476), SITE(125320), t198401, uint32_t(5)); }); });
(void)({ const Value t198403 = P15_83821; ({ const Value t198404[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t198405[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_83822, undefined, t198405, uint32_t(1)); })}; invoke(t198403, NM(349), SITE(125321), t198404, uint32_t(4)); }); });
(void)({ const Value t198406 = P15_83821; ({ const Value t198407[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t198408[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_83822, undefined, t198408, uint32_t(1)); })}; invoke(t198406, NM(349), SITE(125322), t198407, uint32_t(4)); }); });
(void)({ const Value t198409 = S44_83820; ({ const Value t198410[] = {Value(function(w13852, "", 0, {S44_83820}, 2))}; invoke(t198409, NM(233), SITE(125323), t198410, uint32_t(1)); }); });
(void)({ const Value t198411[] = {S44_83820, listed({Value(0.0)})}; call(G.buyers_3153, undefined, t198411, uint32_t(2)); });
(void)({ K2_83823; undefined; });
return undefined;
}
// fruits 100342
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83851 = c[0]; 
const Value t198515 = S44_83851; needObject(t198515); Value P15_83852 = get(t198515, NM(876), SITE(125381)); Value mat5_83853 = get(t198515, NM(559), SITE(125382)); Value r4_83854 = get(t198515, NM(61), SITE(125383));
if (less(({ const Value t198516[] = {Value(1.0)}; call(r4_83854, undefined, t198516, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t198517[] = {S44_83851, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t198520[] = {Value(2.0)}; call(r4_83854, undefined, t198520, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t198518 = S44_83851; ({ const Value t198519[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198518, NM(1128), SITE(125384), t198519, uint32_t(2)); }); }))}; call(G.tarp_7676, undefined, t198517, uint32_t(5)); });
} else {
(void)({ const Value t198521[] = {S44_83851, Value(0.0), ({ const Value t198522 = S44_83851; ({ const Value t198523[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198522, NM(1128), SITE(125385), t198523, uint32_t(2)); }); })}; call(G.sunshade_7677, undefined, t198521, uint32_t(3)); });
}
(void)({ const Value t198524[] = {S44_83851, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_3143, undefined, t198524, uint32_t(4)); });
(void)({ const Value t198525 = S44_83851; ({ const Value t198526[] = {Value(function(w13862, "", 0, {S44_83851, r4_83854, P15_83852, mat5_83853}, 2))}; invoke(t198525, NM(233), SITE(125386), t198526, uint32_t(1)); }); });
(void)({ const Value t198527[] = {S44_83851, Value(0.4)}; call(G.seller_3152, undefined, t198527, uint32_t(2)); });
(void)({ const Value t198528[] = {S44_83851, listed({Value(2.2)})}; call(G.buyers_3153, undefined, t198528, uint32_t(2)); });
return undefined;
}
// S_wood 100444
Value w13869(const Call& c) { (void)c;     Value mat5_83871 = c[0]; 
return ({ const Value t198580[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_83871, undefined, t198580, uint32_t(1)); });
}
// tube6 100600
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83963 = c[0]; Value P15_83964 = c[1]; Value l_83965 = c[2]; Value col_83966 = c[3]; Value t198789 = c[4]; if (t198789.undef()) t198789 = Value(1.3); Value w_83967 = t198789; Value t198790 = c[5]; if (t198790.undef()) t198790 = Value(1.0); Value on14_83968 = t198790; 
for (Walk t198791(l_83965); t198791.next();) { Value q2_83971 = t198791.now();
(void)({ const Value t198792[] = {get(K2_83963, NM(186), SITE(125558)), ({ const Value t198793 = q2_83971; ({ const Value t198794[] = {Value(function(w13893, "", 1, {P15_83964}, 2))}; invoke(t198793, NM(16), SITE(125559), t198794, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t198792, uint32_t(2)); });
}
double n3_83969 = (num(get(get(K2_83963, NM(207), SITE(125560)), NM(65), SITE(125561))) * num(on14_83968)); Value b_83970 = ({ const Value t198795[] = {Value(n3_83969), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t198795, uint32_t(3)); });
if ((n3_83969 > 0.02)) {
(void)({ const Value t198796 = P15_83964; ({ const Value t198797[] = {l_83965, ({ const Value t198798 = K2_83963; ({ const Value t198799[] = {col_83966, Value((0.26 * n3_83969))}; invoke(t198798, NM(555), SITE(125562), t198799, uint32_t(2)); }); }), Value((num(w_83967) * 3.4))}; invoke(t198796, NM(210), SITE(125563), t198797, uint32_t(3)); }); });
}
(void)({ const Value t198800 = P15_83964; ({ const Value t198801[] = {l_83965, ({ const Value t198802 = K2_83963; ({ const Value t198803[] = {({ const Value t198804 = K2_83963; ({ const Value t198805[] = {({ const Value t198806 = K2_83963; ({ const Value t198807[] = {({ const Value t198808 = get(K2_83963, NM(207), SITE(125564)); ({ const Value t198809[] = {col_83966}; invoke(t198808, NM(193), SITE(125565), t198809, uint32_t(1)); }); }), get(get(K2_83963, NM(207), SITE(125566)), NM(104), SITE(125567)), Value(0.28)}; invoke(t198806, NM(556), SITE(125568), t198807, uint32_t(3)); }); }), ({ const Value t198810 = K2_83963; ({ const Value t198811[] = {col_83966, G.WHITE14_3164, Value(0.35)}; invoke(t198810, NM(556), SITE(125569), t198811, uint32_t(3)); }); }), b_83970}; invoke(t198804, NM(556), SITE(125570), t198805, uint32_t(3)); }); }), Value((1.0 - ((num(b_83970) * 0.65) * (1.0 - n3_83969))))}; invoke(t198802, NM(555), SITE(125571), t198803, uint32_t(2)); }); }), w_83967}; invoke(t198800, NM(210), SITE(125572), t198801, uint32_t(3)); }); });
return undefined;
}
// areca 100694
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84067 = c[0]; 
Value m3_84068 = listed({({ const Value t198944[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_3184, undefined, t198944, uint32_t(6)); })});
{ double i_84070 = 0.0;
for (; (i_84070 < 7.0); (i_84070 = (i_84070 + 1.0))) {
{
double u_84071 = (i_84070 / 6.0); Value a2_84072 = ({ const Value t198946[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_84071)}; call(G.mix3_265, undefined, t198946, uint32_t(3)); });
(void)({ const Value t198947 = m3_84068; ({ const Value t198948[] = {({ const Value t198949[] = {Value(0.0), Value(0.8), a2_84072, Value((0.17 + (0.03 * num(({ const Value t198950[] = {s2_84067, Value(i_84070)}; call(G.hash_268, undefined, t198950, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_3188, undefined, t198949, uint32_t(6)); })}; invoke(t198947, NM(2), SITE(125627), t198948, uint32_t(1)); }); });
}
} }
(void)({ const Value t198951 = m3_84068; ({ const Value t198952[] = {({ const Value t198953[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_3184, undefined, t198953, uint32_t(5)); })}; invoke(t198951, NM(2), SITE(125628), t198952, uint32_t(1)); }); });
Value g_84069 = ({ const Value t198954[] = {m3_84068}; call(G.many3_3183, undefined, t198954, uint32_t(1)); });
(void)({ const Value t198955 = element(m3_84068, 0.0); set(g_84069, NM(52), t198955, SITE(125629)); t198955; });
return g_84069;
}
// palm 100890
Value w13932(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199202[] = {Value(8.0), ({ const Value t199203[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t199203, uint32_t(1)); })}; call(G.set7_3181, undefined, t199202, uint32_t(2)); });
}
// add4 100900
Value w13951(const Call& c) { Globals& G = *now_; (void)c;     Value name_84236 = c[0]; Value q2_84237 = c[1]; 
for (Walk t199232(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t199232.next();) { Value k_84238 = t199232.now();
if (equal(Value(kindOf(element(q2_84237, k_84238))), TX(523))) {
(void)({ const Value t199234 = ({ const Value t199233[] = {element(q2_84237, k_84238)}; call(G.P26_3167, undefined, t199233, uint32_t(1)); }); put(q2_84237, k_84238, t199234); t199234; });
}
}
(void)({ const Value t199236 = G.CARS_1592; const Value t199237 = name_84236; Value t199235 = element(t199236, t199237); if (!truthy(t199235)) { t199235 = q2_84237; put(t199236, t199237, t199235); } t199235; });
return undefined;
}
// liondance 102880
Value w14062(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85272 = c[0]; Value q2_85273 = c[1]; Value T6_85274 = c[2]; 
Value P15_85275 = ({ const Value t202211[] = {K2_85272, get(T6_85274, NM(7), SITE(127735)), get(T6_85274, NM(8), SITE(127736)), get(T6_85274, NM(302), SITE(127737)), get(T6_85274, NM(190), SITE(127738))}; call(G.pen5_3174, undefined, t202211, uint32_t(5)); }); Value f3_85276 = get(T6_85274, NM(204), SITE(127739)); Value t_85277 = get(K2_85272, NM(502), SITE(127740)); double hop2_85278 = (std::fabs(std::sin((num(t_85277) * 2.4))) * 0.3); Value red_85279 = ({ const Value t202212[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_85276, undefined, t202212, uint32_t(1)); }); Value gold2_85280 = ({ const Value t202213[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_85276, undefined, t202213, uint32_t(1)); });
for (Walk t202214(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t202214.next();) { Value a2_85282 = t202214.now();
(void)({ const Value t202215 = P15_85275; ({ const Value t202216[] = {listed({listed({listed({a2_85282, Value(0.85)}), listed({add(a2_85282, Value((0.12 * std::sin(({ double t202217 = (num(t_85277) * 7.0); (t202217 + (num(a2_85282) * 5.0)); }))))), Value(0.0)})})}), gold2_85280, Value(Jmax(2.0, (0.16 * num(get(T6_85274, NM(302), SITE(127741))))))}; invoke(t202215, NM(210), SITE(127742), t202216, uint32_t(3)); }); });
}
(void)({ const Value t202218 = P15_85275; ({ const Value t202219[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_85278 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_85278)), Value(0.9), Value((1.5 + hop2_85278))}), listed({Value(0.9), Value((0.8 + hop2_85278))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_85279}; invoke(t202218, NM(747), SITE(127743), t202219, uint32_t(2)); }); });
(void)({ const Value t202220 = P15_85275; ({ const Value t202221[] = {({ const Value t202222 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t202223[] = {Value(function(w14063, "", 1, {Value(hop2_85278)}, 2))}; invoke(t202222, NM(16), SITE(127744), t202223, uint32_t(1)); }); }), gold2_85280, Value(1.4)}; invoke(t202220, NM(210), SITE(127745), t202221, uint32_t(3)); }); });
Value h4_85281 = ({ const Value t202224[] = {K2_85272, ({ const Value t202225 = P15_85275; ({ const Value t202226[] = {Value(1.15)}; invoke(t202225, NM(477), SITE(127746), t202226, uint32_t(1)); }); }), ({ const Value t202227 = P15_85275; ({ const Value t202228[] = {Value((1.3 + hop2_85278))}; invoke(t202227, NM(560), SITE(127747), t202228, uint32_t(1)); }); }), get(T6_85274, NM(302), SITE(127748)), get(T6_85274, NM(190), SITE(127749))}; call(G.pen5_3174, undefined, t202224, uint32_t(5)); });
(void)({ const Value t202229 = h4_85281; ({ const Value t202230[] = {Value(0.0), Value(0.15), Value(0.52), red_85279, Value(true)}; invoke(t202229, NM(349), SITE(127750), t202230, uint32_t(5)); }); });
(void)({ const Value t202231 = h4_85281; ({ const Value t202232[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t202233[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_85276, undefined, t202233, uint32_t(1)); }), Value(true)}; invoke(t202231, NM(349), SITE(127751), t202232, uint32_t(5)); }); });
(void)({ const Value t202234 = h4_85281; ({ const Value t202235[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t202236[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_85276, undefined, t202236, uint32_t(1)); })}; invoke(t202234, NM(349), SITE(127752), t202235, uint32_t(4)); }); });
(void)({ const Value t202237 = h4_85281; ({ const Value t202238[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_85277) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_85280}; invoke(t202237, NM(562), SITE(127753), t202238, uint32_t(2)); }); });
(void)({ const Value t202239 = h4_85281; ({ const Value t202240[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_85280, Value(1.6)}; invoke(t202239, NM(210), SITE(127754), t202240, uint32_t(3)); }); });
(void)({ const Value t202241 = K2_85272; ({ const Value t202242[] = {add(get(q2_85273, NM(103), SITE(127755)), Value(3.4)), get(q2_85273, NM(493), SITE(127756)), ({ Obj* t202243 = object(3); copyInto(t202243, ({ const Value t202244 = K2_85272; ({ const Value t202245[] = {get(q2_85273, NM(495), SITE(127757))}; invoke(t202244, NM(631), SITE(127758), t202245, uint32_t(1)); }); })); t202243->put(NM(361), TX(1076)); t202243->put(NM(370), Value(1.0)); Value{t202243}; })}; invoke(t202241, NM(505), SITE(127759), t202242, uint32_t(3)); }); });
(void)({ const Value t202246 = P15_85275; ({ const Value t202247[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_85279}; invoke(t202246, NM(476), SITE(127760), t202247, uint32_t(5)); }); });
{ double e_85284 = 0.0;
for (; (e_85284 < 6.0); (e_85284 = (e_85284 + 1.0))) {
(void)({ const Value t202249 = K2_85272; ({ const Value t202250[] = {Value(({ double t202251 = (num(get(q2_85273, NM(103), SITE(127761))) - 3.0); (t202251 - (e_85284 * 0.7)); })), add(get(q2_85273, NM(493), SITE(127762)), Value(0.3)), ({ Obj* t202252 = object(4); copyInto(t202252, ({ const Value t202253 = K2_85272; ({ const Value t202254[] = {({ Value t202255 = get(q2_85273, NM(495), SITE(127763)); add(t202255, Value(e_85284)); })}; invoke(t202253, NM(631), SITE(127764), t202254, uint32_t(1)); }); })); t202252->put(NM(152), Value(((Jmod(e_85284, 3.0) == 2.0) ? 0.64 : 1.0))); t202252->put(NM(370), Value(1.0)); t202252->put(NM(361), (truthy(double(i32(e_85284) & i32(1.0))) ? TX(1413) : TX(500))); Value{t202252}; })}; invoke(t202249, NM(505), SITE(127765), t202250, uint32_t(3)); }); });
} }
return undefined;
}
// function 103097
Value w14066(const Call& c) { (void)c;     Value y_85295 = c[0]; 
return listed({listed({Value(2.1), y_85295}), listed({Value(6.0), y_85295})});
}
// function 103145
Value w14068(const Call& c) { (void)c;   const Value g_85301 = c.fn->held_()[0];   
return call(g_85301, undefined, nullptr, uint32_t(0));
}
// function 104348
Value w14137(const Call& c) { (void)c;   const double u_85758 = num(c.fn->held_()[0]);  Value y_85766 = c[0]; 
double q2_85767 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_85766) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_85767) * u_85758)), Value((num(y_85766) * u_85758))}), listed({Value((q2_85767 * u_85758)), Value((num(y_85766) * u_85758))})});
}
// function 104886
Value w14182(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_86153 = c.fn->held_()[0]; Box* j_86155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_86152 = c.fn->held_()[2];  Value K3_86159 = c[0]; 
{ double e_86160 = 0.0;
for (; (e_86160 < 14.0); (e_86160 = (e_86160 + 1.0))) {
if (less(({ const Value t204841 = T6_86153; ({ const Value t204842[] = {Value(({ double t204843 = (20.0 + e_86160); (t204843 + (num(j_86155->v) * 20.0)); }))}; invoke(t204841, NM(61), SITE(129308), t204842, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t204848 = listOf(({ const Value t204844[] = {K3_86159, ({ Value t204846 = ({ Value t204845 = get(q2_86152, NM(103), SITE(129309)); add(t204845, Value(((e_86160 - 6.0) * 0.86))); }); add(t204846, Value((num(j_86155->v) * 0.3))); }), ({ Value t204847 = get(q2_86152, NM(493), SITE(129310)); add(t204847, Value((num(j_86155->v) * 1.9))); })}; call(G.foot4_3225, undefined, t204844, uint32_t(3)); })); Value x_86161 = element(t204848, 0.0); Value y_86162 = element(t204848, 1.0); Value m3_86163 = element(t204848, 2.0);
(void)({ const Value t204849[] = {({ const Value t204850[] = {K3_86159, x_86161, y_86162, m3_86163, get(T6_86153, NM(190), SITE(129311))}; call(G.pen5_3174, undefined, t204850, uint32_t(5)); }), Value(std::fabs(num(({ double t204852 = ({ double t204851 = (num(get(q2_86152, NM(495), SITE(129312))) * 3.0); (t204851 + (e_86160 * 5.0)); }); add(Value(t204852), j_86155->v); })))), get(T6_86153, NM(204), SITE(129313))}; call(G.rear_3240, undefined, t204849, uint32_t(3)); });
}
}
} }
return undefined;
}
// shade8 105048
Value w14194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86247 = c[0]; Value a2_86248 = c[1]; 
return ({ const Value t205069 = K2_86247; ({ const Value t205070[] = {G.BLACK14_3287, a2_86248}; invoke(t205069, NM(555), SITE(129469), t205070, uint32_t(2)); }); });
}
// blanketriders 106441
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87023 = c[0]; Value q2_87024 = c[1]; Value T6_87025 = c[2]; 
double n3_87026 = (1.0 + double(i32((num(({ const Value t207306 = T6_87025; ({ const Value t207307[] = {Value(1.0)}; invoke(t207306, NM(61), SITE(130790), t207307, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_87027 = (less(({ const Value t207308 = T6_87025; ({ const Value t207309[] = {Value(2.0)}; invoke(t207308, NM(61), SITE(130791), t207309, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_87028 = less(({ const Value t207310 = T6_87025; ({ const Value t207311[] = {Value(4.0)}; invoke(t207310, NM(61), SITE(130792), t207311, uint32_t(1)); }); }), Value(0.7), 0); const Value t207313 = listOf((run9_87028 ? ({ const Value t207312[] = {K2_87023, T6_87025, Value(1.7), Value(36.0)}; call(G.pace2_3318, undefined, t207312, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_87029 = element(t207313, 0.0); Value a2_87030 = element(t207313, 1.0); Value f3_87031 = get(T6_87025, NM(204), SITE(130793));
(void)({ const Value t207314[] = {K2_87023, a2_87030, Value(function(w14312, "", 0, {Value(n3_87026), q2_87024, Value(dir_87027), u_87029, K2_87023, T6_87025, Value(run9_87028), f3_87031}, 2))}; call(G.faded_3319, undefined, t207314, uint32_t(3)); });
return undefined;
}
// hot2 106501
Value w14325(const Call& c) { (void)c;     Value e_87085 = c[0]; 
return Value(((less(get(e_87085, NM(65), SITE(130854)), Value(0.3), 0) && less(get(e_87085, NM(604), SITE(130855)), Value(22.0), 1)) && less(get(get(e_87085, NM(501), SITE(130856)), NM(754), SITE(130857)), Value(0.2), 0)));
}
// function 106689
Value w14348(const Call& c) { (void)c;     Value q2_87196 = c[0]; 
return Value(!equal(element(q2_87196, 0.0), TX(13210)));
}
// species 106827
Value w14353(const Call& c) { (void)c;     Value r4_87201 = c[0]; 
return (less(r4_87201, Value(0.2), 0) ? listed({TX(13092), Value(7.0), Value(14.0)}) : (less(r4_87201, Value(0.36), 0) ? listed({TX(1981), Value(7.0), Value(13.0)}) : (less(r4_87201, Value(0.58), 0) ? listed({TX(13209), Value(7.0), Value(13.0)}) : (less(r4_87201, Value(0.72), 0) ? listed({TX(1980), Value(8.0), Value(15.0)}) : (less(r4_87201, Value(0.9), 0) ? listed({TX(2568), Value(1.8), Value(3.6)}) : listed({TX(2569), Value(2.0), Value(4.0)}))))));
}
// species 107454
Value w14374(const Call& c) { (void)c;     Value r4_87224 = c[0]; 
return (less(r4_87224, Value(0.7), 0) ? listed({TX(13190), Value(8.0), Value(14.0)}) : listed({TX(2176), Value(4.0), Value(7.0)}));
}
// th 108355
Value w14477(const Call& c) { (void)c;     Value k_87581 = c[0]; 
return listed({(equal(k_87581, TX(600)) ? listed({TX(13266), TX(13267), TX(13268), TX(13269)}) : (equal(k_87581, TX(2178)) ? listed({TX(13270), TX(13271), TX(13272)}) : listed({TX(13273), TX(13272), TX(13269), TX(13274)}))), listed({TX(13275), TX(13276), TX(13277), TX(13278), TX(13279), TX(13280)})});
}
// species 108749
Value w14496(const Call& c) { (void)c;     Value r4_87597 = c[0]; 
return (less(r4_87597, Value(0.4), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87597, Value(0.7), 0) ? listed({TX(1490), Value(2.6), Value(4.4)}) : listed({TX(34), Value(7.0), Value(13.0)})));
}
// function 111674
Value w14733(const Call& c) { (void)c;   const Value k_89069 = c.fn->held_()[0];  Value q2_89070 = c[0]; 
return Value((truthy(element(q2_89070, k_89069)) ? 1.0 : 0.0));
}
// starisle 112209
Value w14738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89094 = c[0]; Value i_89095 = c[1]; Value T6_89096 = c[2]; 
Value P15_89097 = ({ const Value t212637[] = {K2_89094, i_89095, T6_89096}; call(G.float_3423, undefined, t212637, uint32_t(3)); }); const Value t212638 = T6_89096; needObject(t212638); Value r4_89098 = get(t212638, NM(61), SITE(133931)); Value mat5_89099 = get(t212638, NM(559), SITE(133932)); Value g_89100 = ({ const Value t212639[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_89099, undefined, t212639, uint32_t(1)); });
(void)({ const Value t212640 = P15_89097; ({ const Value t212641[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t212642[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_89099, undefined, t212642, uint32_t(1)); })}; invoke(t212640, NM(476), SITE(133933), t212641, uint32_t(5)); }); });
(void)({ const Value t212643 = P15_89097; ({ const Value t212644[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_89100, Value(false)}; invoke(t212643, NM(562), SITE(133934), t212644, uint32_t(3)); }); });
{ double e_89101 = 0.0;
for (; (e_89101 < 5.0); (e_89101 = (e_89101 + 1.0))) {
{
double a2_89102 = ((-76.0) + (e_89101 * 31.5)); double k_89103 = Jmod(num(({ Value t212646 = get(i_89095, NM(492), SITE(133935)); add(t212646, Value((e_89101 * 3.0))); })), 4.0); Value wall6_89104 = ({ const Value t212647[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_89103)}; call(mat5_89099, undefined, t212647, uint32_t(1)); }); Value tile2_89105 = ({ const Value t212648[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89099, undefined, t212648, uint32_t(1)); });
if ((k_89103 == 3.0)) {
{
(void)({ const Value t212649 = P15_89097; ({ const Value t212650[] = {Value(a2_89102), Value(2.0), Value(20.0), Value(4.0), wall6_89104}; invoke(t212649, NM(476), SITE(133936), t212650, uint32_t(5)); }); });
(void)({ const Value t212651 = P15_89097; ({ const Value t212652[] = {Value((a2_89102 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall6_89104}; invoke(t212651, NM(476), SITE(133937), t212652, uint32_t(5)); }); });
(void)({ const Value t212653 = P15_89097; ({ const Value t212654[] = {Value((a2_89102 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t212655[] = {K2_89094, ({ const Value t212656[] = {Value(e_89101)}; call(r4_89098, undefined, t212656, uint32_t(1)); })}; call(G.glass2_3492, undefined, t212655, uint32_t(2)); })}; invoke(t212653, NM(476), SITE(133938), t212654, uint32_t(5)); }); });
(void)({ const Value t212657 = P15_89097; ({ const Value t212658[] = {Value((a2_89102 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t212659[] = {K2_89094, ({ const Value t212660[] = {Value((e_89101 + 9.0))}; call(r4_89098, undefined, t212660, uint32_t(1)); })}; call(G.glass2_3492, undefined, t212659, uint32_t(2)); })}; invoke(t212657, NM(476), SITE(133939), t212658, uint32_t(5)); }); });
(void)({ const Value t212661 = P15_89097; ({ const Value t212662[] = {Value((a2_89102 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t212663[] = {G.CREAM5_3483}; call(mat5_89099, undefined, t212663, uint32_t(1)); })}; invoke(t212661, NM(476), SITE(133940), t212662, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t212664 = P15_89097; ({ const Value t212665[] = {Value(a2_89102), Value(2.0), Value(21.0), Value(6.4), wall6_89104}; invoke(t212664, NM(476), SITE(133941), t212665, uint32_t(5)); }); });
(void)({ const Value t212666 = P15_89097; ({ const Value t212667[] = {listed({listed({Value((a2_89102 - 1.0)), Value(8.2)}), listed({Value((a2_89102 + 3.0)), Value(11.0)}), listed({Value((a2_89102 + 18.0)), Value(11.0)}), listed({Value((a2_89102 + 22.0)), Value(8.2)})}), ((k_89103 == 1.0) ? tile2_89105 : ({ const Value t212668[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_89099, undefined, t212668, uint32_t(1)); }))}; invoke(t212666, NM(562), SITE(133942), t212667, uint32_t(2)); }); });
if ((k_89103 < 2.0)) {
{
(void)({ const Value t212669 = P15_89097; ({ const Value t212670[] = {Value((a2_89102 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall6_89104}; invoke(t212669, NM(476), SITE(133943), t212670, uint32_t(5)); }); });
(void)({ const Value t212671 = P15_89097; ({ const Value t212672[] = {listed({listed({Value((a2_89102 + 13.4)), Value(13.0)}), listed({Value((a2_89102 + 16.0)), Value(15.0)}), listed({Value((a2_89102 + 18.6)), Value(13.0)})}), tile2_89105}; invoke(t212671, NM(562), SITE(133944), t212672, uint32_t(2)); }); });
}
}
(void)({ const Value t212673[] = {K2_89094, P15_89097, Value((a2_89102 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t212674 = get(i_89095, NM(492), SITE(133945)); add(t212674, Value(e_89101)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_3493, undefined, t212673, uint32_t(12)); });
}
}
for (Walk t212675(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t212675.next();) { const Value t212676 = listOf(t212675.now()); Value x_89106 = element(t212676, 0.0); Value h4_89107 = element(t212676, 1.0);
(void)({ Value t212680 = add(Value(a2_89102), x_89106); Value t212681 = add(h4_89107, Value((3.0 * num(({ const Value t212677[] = {add(Value((e_89101 * 5.0)), x_89106)}; call(r4_89098, undefined, t212677, uint32_t(1)); }))))); double t212682 = double(i32(num(add(({ Value t212678 = get(i_89095, NM(492), SITE(133946)); add(t212678, Value((e_89101 * 7.0))); }), x_89106))) | i32(0.0)); Value t212683 = ({ const Value t212679[] = {G.LEAF2_3480}; call(mat5_89099, undefined, t212679, uint32_t(1)); }); f3284(K2_89094, P15_89097, t212680, t212681, Value(t212682), t212683, (equal(x_89106, Value(24.0)) ? TX(2240) : TX(2239))); });
}
(void)({ const Value t212684 = P15_89097; ({ const Value t212685[] = {Value((a2_89102 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t212686[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89099, undefined, t212686, uint32_t(1)); })}; invoke(t212684, NM(476), SITE(133947), t212685, uint32_t(5)); }); });
if (less(({ const Value t212687[] = {Value((40.0 + e_89101))}; call(r4_89098, undefined, t212687, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_89108 = ({ const Value t212688[] = {K2_89094, ({ const Value t212689 = K2_89094; ({ const Value t212690[] = {add(add(get(i_89095, NM(103), SITE(133948)), Value(a2_89102)), Value(8.0)), Value((num(get(i_89095, NM(493), SITE(133949))) - 8.0))}; invoke(t212689, NM(592), SITE(133950), t212690, uint32_t(2)); }); }), ({ const Value t212691 = K2_89094; ({ const Value t212692[] = {Value((0.08 * std::sin(num(({ Value t212693 = get(K2_89094, NM(502), SITE(133951)); add(t212693, Value(e_89101)); }))))), Value((num(get(i_89095, NM(493), SITE(133952))) - 8.0))}; invoke(t212691, NM(593), SITE(133953), t212692, uint32_t(2)); }); }), Value(({ Value t212695 = get(K2_89094, NM(116), SITE(133954)); (num(t212695) / num(({ double t212694 = (num(get(i_89095, NM(493), SITE(133955))) - 8.0); add(Value(t212694), get(K2_89094, NM(587), SITE(133956))); }))); })), get(P15_89097, NM(190), SITE(133957))}; call(G.pen5_3174, undefined, t212688, uint32_t(5)); });
(void)({ const Value t212696[] = {K2_89094, Q6_89108, Value(0.0), Value(11.0), ({ const Value t212697[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89099, undefined, t212697, uint32_t(1)); }), made(SHAPE(574), {Value(1.1)})}; call(G.boat2_3408, undefined, t212696, uint32_t(6)); });
(void)({ const Value t212698 = Q6_89108; ({ const Value t212699[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t212700[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_89099, undefined, t212700, uint32_t(1)); })}; invoke(t212698, NM(562), SITE(133958), t212699, uint32_t(2)); }); });
(void)({ const Value t212701 = Q6_89108; ({ const Value t212702[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t212703[] = {K2_89094, Value(0.4)}; call(G.glass2_3492, undefined, t212703, uint32_t(2)); })}; invoke(t212701, NM(476), SITE(133959), t212702, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t212704[] = {K2_89094, P15_89097, ({ const Value t212705 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t212706[] = {Value(function(w14739, "", 1, {}, 2))}; invoke(t212705, NM(16), SITE(133960), t212706, uint32_t(1)); }); }), G.WARM19_3477}; call(G.lampRow_3234, undefined, t212704, uint32_t(4)); });
return undefined;
}
// function 112447
Value w14759(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_89251 = c.fn->held_()[0]; const Value P15_89254 = c.fn->held_()[1];  Value l_89262 = c[0]; Value e_89263 = c[1]; 
return ({ const Value t213227[] = {K2_89251, P15_89254, l_89262, Value(0.0), Value((17.6 - (num(e_89263) * 1.9))), Value(1.6), get(G.NEON3_3169, NM(1027), SITE(134264))}; call(G.neonText2_3177, undefined, t213227, uint32_t(7)); });
}
// function 112750
Value w14781(const Call& c) { (void)c;   const Value d_89446 = c.fn->held_()[0];  Value __89447 = c[0]; Value e_89448 = c[1]; 
return listed({listed({Value((num(d_89446) * (1.3 + (num(e_89448) * 0.5)))), Value(0.4)}), listed({Value((num(d_89446) * (1.3 + (num(e_89448) * 0.5)))), Value((2.94 - (num(e_89448) * 0.06)))})});
}
// assembly 113141
Value w14822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89745 = c[0]; Value i_89746 = c[1]; Value T6_89747 = c[2]; 
Value P15_89748 = ({ const Value t214849[] = {K2_89745, T6_89747}; call(G.P04_3484, undefined, t214849, uint32_t(2)); }); const Value t214850 = T6_89747; needObject(t214850); Value mat5_89749 = get(t214850, NM(559), SITE(135075)); Value m3_89750 = get(t214850, NM(302), SITE(135076)); Value w_89751 = ({ const Value t214851[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_89749, undefined, t214851, uint32_t(1)); }); Value g_89752 = ({ const Value t214852[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_89749, undefined, t214852, uint32_t(1)); }); Value dk_89753 = ({ const Value t214853[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_89749, undefined, t214853, uint32_t(1)); });
(void)({ const Value t214854 = P15_89748; ({ const Value t214855[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_89752}; invoke(t214854, NM(476), SITE(135077), t214855, uint32_t(5)); }); });
(void)({ const Value t214856 = P15_89748; ({ const Value t214857[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_89751}; invoke(t214856, NM(476), SITE(135078), t214857, uint32_t(5)); }); });
(void)({ const Value t214858 = P15_89748; ({ const Value t214859[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_89752}; invoke(t214858, NM(476), SITE(135079), t214859, uint32_t(5)); }); });
for (Walk t214860(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t214860.next();) { Value x_89754 = t214860.now();
(void)({ const Value t214861 = P15_89748; ({ const Value t214862[] = {Value((num(x_89754) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_89754, Value(0.0), 0) ? g_89752 : dk_89753), Value(less(m3_89750, Value(0.4), 1))}; invoke(t214861, NM(476), SITE(135080), t214862, uint32_t(6)); }); });
}
(void)({ const Value t214863 = P15_89748; ({ const Value t214864[] = {({ const Value t214865 = global(NM(122), SITE(135081)); ({ const Value t214866[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14823, "", 2, {}, 2))}; invoke(t214865, NM(123), SITE(135082), t214866, uint32_t(2)); }); }), w_89751, Value(1.0)}; invoke(t214863, NM(210), SITE(135083), t214864, uint32_t(3)); }); });
(void)({ const Value t214867 = P15_89748; ({ const Value t214868[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t214869[] = {K2_89745, Value(0.1)}; call(G.dark3_3486, undefined, t214869, uint32_t(2)); }), Value(false)}; invoke(t214867, NM(562), SITE(135084), t214868, uint32_t(3)); }); });
(void)({ const Value t214870 = P15_89748; ({ const Value t214871[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t214872[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_89749, undefined, t214872, uint32_t(1)); })}; invoke(t214870, NM(349), SITE(135085), t214871, uint32_t(4)); }); });
(void)({ const Value t214873 = P15_89748; ({ const Value t214874[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t214875[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_89749, undefined, t214875, uint32_t(1)); }), Value(false)}; invoke(t214873, NM(747), SITE(135086), t214874, uint32_t(3)); }); });
(void)({ const Value t214876 = P15_89748; ({ const Value t214877[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t214878[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89749, undefined, t214878, uint32_t(1)); }), Value(false)}; invoke(t214876, NM(349), SITE(135087), t214877, uint32_t(5)); }); });
(void)({ const Value t214879 = P15_89748; ({ const Value t214880[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t214881[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89749, undefined, t214881, uint32_t(1)); }), Value(false)}; invoke(t214879, NM(349), SITE(135088), t214880, uint32_t(5)); }); });
(void)({ const Value t214882 = P15_89748; ({ const Value t214883[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_89751}; invoke(t214882, NM(476), SITE(135089), t214883, uint32_t(5)); }); });
(void)({ const Value t214884 = P15_89748; ({ const Value t214885[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t214886[] = {K2_89745, Value(0.3)}; call(G.glass2_3492, undefined, t214886, uint32_t(2)); })}; invoke(t214884, NM(476), SITE(135090), t214885, uint32_t(5)); }); });
(void)({ const Value t214887 = P15_89748; ({ const Value t214888[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_89752}; invoke(t214887, NM(476), SITE(135091), t214888, uint32_t(5)); }); });
if (less(get(get(K2_89745, NM(207), SITE(135092)), NM(65), SITE(135093)), Value(0.01), 1)) {
{
for (Walk t214889(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t214889.next();) { Value x_89757 = t214889.now();
(void)({ const Value t214890[] = {K2_89745, ({ const Value t214891 = P15_89748; ({ const Value t214892[] = {x_89757}; invoke(t214891, NM(477), SITE(135094), t214892, uint32_t(1)); }); }), ({ const Value t214893 = P15_89748; ({ const Value t214894[] = {Value(10.0)}; invoke(t214893, NM(560), SITE(135095), t214894, uint32_t(1)); }); }), Value((70.0 * num(m3_89750))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K2_89745, NM(207), SITE(135096)), NM(65), SITE(135097)))))}; call(G.glow3_3175, undefined, t214890, uint32_t(6)); });
}
(void)({ const Value t214895[] = {K2_89745, P15_89748, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214895, uint32_t(4)); });
if (truthy(double(i32(num(get(i_89746, NM(492), SITE(135098)))) & i32(1.0)))) {
(void)({ const Value t214896 = P15_89748; ({ const Value t214897[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t214898 = K2_89745; ({ const Value t214899[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K2_89745, NM(207), SITE(135099)), NM(65), SITE(135100)))))}; invoke(t214898, NM(555), SITE(135101), t214899, uint32_t(2)); }); }), Value(false)}; invoke(t214896, NM(476), SITE(135102), t214897, uint32_t(6)); }); });
}
}
}
return undefined;
}
// garrison 113571
Value w14871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90061 = c[0]; Value q2_90062 = c[1]; Value T6_90063 = c[2]; 
double dir_90064 = (less(({ const Value t215839 = T6_90063; ({ const Value t215840[] = {Value(1.0)}; invoke(t215839, NM(61), SITE(135650), t215840, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215842 = listOf(({ const Value t215841[] = {K2_90061, T6_90063, Value(0.9), Value(34.0)}; call(G.pace3_3527, undefined, t215841, uint32_t(4)); })); Value u_90065 = element(t215842, 0.0); Value a2_90066 = element(t215842, 1.0);
(void)({ const Value t215843[] = {K2_90061, a2_90066, Value(function(w14872, "", 0, {q2_90062, Value(dir_90064), u_90065, K2_90061, T6_90063}, 2))}; call(G.faded2_3528, undefined, t215843, uint32_t(3)); });
return undefined;
}
// r4 113914
Value f14907(Value n3_90222, Value K2_90214, Value i_90215) { Globals& G = *now_; 
return ({ const Value t216218[] = {get(get(K2_90214, NM(500), SITE(135875)), NM(492), SITE(135876)), add(Value(2780.0), n3_90222), i_90215}; call(G.hash_268, undefined, t216218, uint32_t(3)); });
}
// species 114224
Value w14938(const Call& c) { (void)c;     Value r4_90330 = c[0]; 
return (less(r4_90330, Value(0.36), 0) ? listed({TX(2239), Value(6.0), Value(11.0)}) : (less(r4_90330, Value(0.7), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90330, Value(0.86), 0) ? listed({TX(2283), Value(2.0), Value(4.0)}) : listed({TX(2247), Value(5.0), Value(8.0)}))));
}
// species 114379
Value w14948(const Call& c) { (void)c;     Value r4_90340 = c[0]; 
return (less(r4_90340, Value(0.6), 0) ? listed({TX(13515), Value(13.0), Value(23.0)}) : (less(r4_90340, Value(0.8), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90340, Value(0.92), 0) ? listed({TX(2241), Value(8.0), Value(13.0)}) : listed({TX(13482), Value(9.0), Value(16.0)}))));
}
// clear2 114916
Value f14979(Value K2_90373, Value q2_90374, Value memo2_90371) { 
Value key7_90375 = ({ double t216466 = (num(get(q2_90374, NM(103), SITE(136030))) * 1000.0); add(Value(t216466), get(q2_90374, NM(493), SITE(136031))); });
Value v_90376 = ({ const Value t216467 = memo2_90371; ({ const Value t216468[] = {key7_90375}; invoke(t216467, NM(75), SITE(136032), t216468, uint32_t(1)); }); });
if (({ Value t216469 = v_90376; equal(t216469, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_90371, NM(111), SITE(136033)), Value(400.0), 1)) {
(void)({ const Value t216470 = memo2_90371; invoke(t216470, NM(530), SITE(136034), nullptr, uint32_t(0)); });
}
Value eye5_90377 = add(({ const Value t216471 = get(K2_90373, NM(500), SITE(136035)); ({ const Value t216472[] = {get(q2_90374, NM(103), SITE(136036))}; invoke(t216471, NM(42), SITE(136037), t216472, uint32_t(1)); }); }), Value(4.6)); double foot8_90379 = ({ double t216474 = f14980(get(q2_90374, NM(493), SITE(136038)), K2_90373, q2_90374, eye5_90377); (t216474 + (0.35 / num(({ Value t216473 = get(q2_90374, NM(493), SITE(136039)); add(t216473, get(K2_90373, NM(587), SITE(136040))); })))); });
(void)(v_90376 = Value(true));
{ double z_90381 = 54.0;
for (; truthy(({ const bool t216477 = ({ double t216476 = z_90381; (t216476 < (num(get(q2_90374, NM(493), SITE(136041))) - 1.0)); }); !t216477 ? Value(t216477) : v_90376; })); (void)(z_90381 = (z_90381 + 3.0))) {
if ((f14980(Value(z_90381), K2_90373, q2_90374, eye5_90377) > foot8_90379)) {
(void)(v_90376 = Value(false));
}
} }
(void)({ const Value t216478 = memo2_90371; ({ const Value t216479[] = {key7_90375, v_90376}; invoke(t216478, NM(76), SITE(136042), t216479, uint32_t(2)); }); });
}
}
return v_90376;
}
// r4 115728
Value f15067(double i_90757, Value sd_90751) { Globals& G = *now_; 
return ({ const Value t217123[] = {sd_90751, Value(8.0), Value(i_90757)}; call(G.hash_268, undefined, t217123, uint32_t(3)); });
}
// pipes 115802
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90800 = c[0]; Value w_90801 = c[1]; Value h4_90802 = c[2]; Value sd_90803 = c[3]; 
{ double i_90804 = 0.0;
for (; (i_90804 < 5.0); (i_90804 = (i_90804 + 1.0))) {
{
double y_90805 = (num(h4_90802) * (0.15 + (0.16 * i_90804))); Value q2_90806 = ({ Value t217200 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t217200, Jmod(num(add(sd_90803, Value(i_90804))), 3.0)); });
(void)({ const Value t217201 = B14_90800; ({ const Value t217202[] = {listed({listed({Value(((-num(w_90801)) / 2.0)), Value(y_90805)}), listed({Value((num(w_90801) / 2.0)), Value(y_90805)})}), q2_90806, Value((num(h4_90802) * 0.07))}; invoke(t217201, NM(49), SITE(136484), t217202, uint32_t(3)); }); });
(void)({ const Value t217203 = B14_90800; ({ const Value t217204[] = {listed({listed({Value(((-num(w_90801)) / 2.0)), Value((y_90805 + (num(h4_90802) * 0.02)))}), listed({Value((num(w_90801) / 2.0)), Value((y_90805 + (num(h4_90802) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_90802) * 0.012)), Value(0.6)}; invoke(t217203, NM(49), SITE(136485), t217204, uint32_t(4)); }); });
}
} }
{ double x_90807 = (((-num(w_90801)) / 2.0) + 3.0);
for (; ({ double t217207 = x_90807; (t217207 < (num(w_90801) / 2.0)); }); (void)(x_90807 = ({ double t217205 = x_90807; (t217205 + (num(w_90801) / 5.0)); }))) {
{
(void)({ const Value t217208 = B14_90800; ({ const Value t217209[] = {listed({listed({Value(x_90807), Value(0.0)}), listed({Value(x_90807), h4_90802})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t217208, NM(49), SITE(136486), t217209, uint32_t(3)); }); });
(void)({ const Value t217210 = B14_90800; ({ const Value t217211[] = {listed({listed({Value(x_90807), Value((num(h4_90802) * 0.9))}), listed({Value(({ double t217212 = x_90807; (t217212 + (num(w_90801) / 5.0)); })), Value((num(h4_90802) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t217210, NM(49), SITE(136487), t217211, uint32_t(3)); }); });
}
} }
(void)({ const Value t217213 = B14_90800; ({ const Value t217214[] = {Value(((-num(w_90801)) * 0.14)), Value((num(h4_90802) * 0.9)), Value((num(w_90801) * 0.3)), Value((num(h4_90802) * 0.16)), element(G.STONE3_3631, 3.0)}; invoke(t217213, NM(476), SITE(136488), t217214, uint32_t(5)); }); });
(void)({ const Value t217215 = B14_90800; ({ const Value t217216[] = {Value(((-num(w_90801)) * 0.12)), Value((num(h4_90802) * 0.93)), Value((num(w_90801) * 0.26)), Value((num(h4_90802) * 0.08)), ({ const Value t217217 = B14_90800; ({ const Value t217218[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217217, NM(220), SITE(136489), t217218, uint32_t(3)); }); }), Value(0.0)}; invoke(t217215, NM(476), SITE(136490), t217216, uint32_t(6)); }); });
return undefined;
}
// r4 115929
Value f15094(Value i_90927, Value sd_90918) { Globals& G = *now_; 
return ({ const Value t217433[] = {sd_90918, Value(60.0), i_90927}; call(G.hash_268, undefined, t217433, uint32_t(3)); });
}
// frontOf 116119
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_91036 = c[0]; Value r4_91037 = c[1]; 
return ({ const Value t217684 = element(G.FRONT2_3661, ch2_91036); !truthy(t217684) ? t217684 : made(SHAPE(2143), {Value(Jround(num(({ const Value t217681 = G.TALL8_3662; const Value t217682 = element(t217681, ch2_91036); ({ const Value t217683[] = {r4_91037}; call(t217682, t217681, t217683, uint32_t(1)); }); })))), Value(5.0)}); });
}
// boatup 116525
Value w15162(const Call& c) { (void)c;     Value E2_91254 = c[0]; 
(void)({ const Value t218263 = E2_91254; ({ const Value t218264[] = {TX(13613), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_91254, NM(495), SITE(137025)))) & i32(3.0)))}; invoke(t218263, NM(716), SITE(137026), t218264, uint32_t(6)); }); });
if (less(get(E2_91254, NM(1132), SITE(137027)), Value(0.3), 1)) {
(void)({ const Value t218265 = E2_91254; ({ const Value t218266[] = {Value(1.0), Value((-1.6)), made(SHAPE(2146), {TX(117), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t218265, NM(425), SITE(137028), t218266, uint32_t(5)); }); });
}
return undefined;
}
// angler 116536
Value w15164(const Call& c) { (void)c;     Value E2_91256 = c[0]; 
for (Walk t218275(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t218275.next();) { const Value t218276 = listOf(t218275.now()); Value k_91257 = element(t218276, 0.0); Value x_91258 = element(t218276, 1.0);
{
if ((less(({ const Value t218277 = E2_91256; ({ const Value t218278[] = {add(Value(5.0), k_91257)}; invoke(t218277, NM(61), SITE(137036), t218278, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_91256, NM(1132), SITE(137037)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t218279 = get(E2_91256, NM(876), SITE(137038)); ({ const Value t218280[] = {Value((num(x_91258) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218281 = E2_91256; ({ const Value t218282[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218281, NM(178), SITE(137039), t218282, uint32_t(1)); }); }), Value(true)}; invoke(t218279, NM(476), SITE(137040), t218280, uint32_t(6)); }); });
(void)({ const Value t218283 = E2_91256; ({ const Value t218284[] = {k_91257, x_91258, made(SHAPE(2167), {TX(1320), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218283, NM(425), SITE(137041), t218284, uint32_t(3)); }); });
(void)({ const Value t218285 = get(E2_91256, NM(876), SITE(137042)); ({ const Value t218286[] = {listed({listed({listed({add(x_91258, Value(0.35)), Value(1.0)}), listed({add(x_91258, Value(2.4)), Value(2.6)})})}), ({ const Value t218287 = E2_91256; ({ const Value t218288[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t218287, NM(178), SITE(137043), t218288, uint32_t(1)); }); }), Value(1.2)}; invoke(t218285, NM(210), SITE(137044), t218286, uint32_t(3)); }); });
}
}
return undefined;
}
// port 118953
Value w15273(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91558 = c[0]; Value w_91559 = c[1]; Value h4_91560 = c[2]; Value sd_91561 = c[3]; 
Value col_91562 = G.HULL2_3764;
(void)({ const Value t218827 = B14_91558; ({ const Value t218828[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3765, Value(0.3)}; invoke(t218827, NM(476), SITE(137417), t218828, uint32_t(6)); }); });
for (Walk t218829(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H4_3749 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H4_3749 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H4_3749 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H4_3749 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H4_3749 - 4.75))})})); t218829.next();) { const Value t218830 = listOf(t218829.now()); Value x_91563 = element(t218830, 0.0); Value y_91564 = element(t218830, 1.0); Value W9_91565 = element(t218830, 2.0); Value h__91566 = element(t218830, 3.0);
(void)({ const Value t218831 = B14_91558; ({ const Value t218832[] = {x_91563, y_91564, W9_91565, h__91566, col_91562, Value(0.0)}; invoke(t218831, NM(476), SITE(137418), t218832, uint32_t(6)); }); });
}
for (Walk t218833(listed({Value((-5.1)), Value(0.5)})); t218833.next();) { Value x_91567 = t218833.now();
{
for (Walk t218834(listed({listed({x_91567, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_91567, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_91567, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_91567, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t218834.next();) { const Value t218835 = listOf(t218834.now()); Value px3_91568 = element(t218835, 0.0); Value py2_91569 = element(t218835, 1.0); Value sx_91570 = element(t218835, 2.0); Value sy_91571 = element(t218835, 3.0);
(void)({ const Value t218836 = B14_91558; ({ const Value t218837[] = {listed({listed({px3_91568, py2_91569}), listed({add(px3_91568, Value((num(sx_91570) * 0.7))), py2_91569}), listed({px3_91568, py2_91569, px3_91568, add(py2_91569, Value((num(sy_91571) * 0.7)))})}), col_91562, Value(0.0)}; invoke(t218836, NM(562), SITE(137419), t218837, uint32_t(3)); }); });
}
(void)({ const Value t218838 = B14_91558; ({ const Value t218839[] = {listed({listed({add(x_91567, Value(0.7)), Value(1.75)}), listed({add(x_91567, Value(3.9)), Value(1.75)}), listed({add(x_91567, Value(4.6)), Value(1.75), add(x_91567, Value(4.6)), Value(2.45)}), listed({add(x_91567, Value(4.6)), Value(4.05)}), listed({add(x_91567, Value(4.6)), Value(4.75), add(x_91567, Value(3.9)), Value(4.75)}), listed({add(x_91567, Value(0.7)), Value(4.75)}), listed({x_91567, Value(4.75), x_91567, Value(4.05)}), listed({x_91567, Value(2.45)}), listed({x_91567, Value(1.75), add(x_91567, Value(0.7)), Value(1.75)})}), TX(13628), Value(0.75)}; invoke(t218838, NM(562), SITE(137420), t218839, uint32_t(3)); }); });
(void)({ const Value t218840 = B14_91558; ({ const Value t218841[] = {listed({listed({add(x_91567, Value(0.5)), Value(2.2)}), listed({add(x_91567, Value(2.1)), Value(4.5)})}), G.WHITE21_3751, Value(0.1), Value(0.16)}; invoke(t218840, NM(49), SITE(137421), t218841, uint32_t(4)); }); });
(void)({ const Value t218842 = B14_91558; ({ const Value t218843[] = {listed({listed({add(x_91567, Value(1.0)), Value(2.1)}), listed({add(x_91567, Value(2.7)), Value(4.6)})}), G.WHITE21_3751, Value(0.22), Value(0.1)}; invoke(t218842, NM(49), SITE(137422), t218843, uint32_t(4)); }); });
{ double e_91572 = 0.0;
for (; (e_91572 < 9.0); (e_91572 = (e_91572 + 1.0))) {
{
(void)({ const Value t218845 = B14_91558; ({ const Value t218846[] = {({ Value t218847 = add(x_91567, Value(0.25)); add(t218847, Value((e_91572 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t218845, NM(349), SITE(137423), t218846, uint32_t(4)); }); });
(void)({ const Value t218848 = B14_91558; ({ const Value t218849[] = {({ Value t218850 = add(x_91567, Value(0.25)); add(t218850, Value((e_91572 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t218848, NM(349), SITE(137424), t218849, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t218851[] = {B14_91558, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe2_3766, undefined, t218851, uint32_t(4)); });
(void)({ const Value t218852[] = {B14_91558, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218852, uint32_t(2)); });
(void)({ sd_91561; undefined; });
return undefined;
}
// nextAir 119200
Value w15286(const Call& c) { (void)c;     Value K2_91631 = c[0]; Value q2_91632 = c[1]; 
return ({ const Value t219044 = q2_91632; Value t219043 = get(t219044, NM(113), SITE(137506)); if (t219043.none()) { t219043 = ({ const Value t219045 = Value(function(w15287, "", 0, {q2_91632, K2_91631}, 2)); call(t219045, undefined, nullptr, uint32_t(0)); }); set(t219044, NM(113), t219043, SITE(137507)); } t219043; });
}
// standing2 119573
Value w15310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91703 = c[0]; Value X_91704 = c[1]; Value z_91705 = c[2]; Value o_91706 = c[3]; 
return ({ const Value t219145[] = {K2_91703, X_91704, z_91705, o_91706}; call(G.who_3848, undefined, t219145, uint32_t(4)); });
}
// x 119739
double f15324(double q2_91831, double d_91822) { 
return (q2_91831 * d_91822);
}
// glowAt 120303
Value w15364(const Call& c) { (void)c;     Value K2_92105 = c[0]; Value X_92106 = c[1]; Value Y_92107 = c[2]; Value r4_92108 = c[3]; Value q2_92109 = c[4]; Value a2_92110 = c[5]; 
const Value t220480 = K2_92105; needObject(t220480); Value c2_92111 = get(t220480, NM(186), SITE(138328)); Value g_92112 = ({ const Value t220481 = c2_92111; ({ const Value t220482[] = {X_92106, Y_92107, Value(0.0), X_92106, Y_92107, r4_92108}; invoke(t220481, NM(44), SITE(138329), t220482, uint32_t(6)); }); });
(void)({ const Value t220483 = g_92112; ({ const Value t220484[] = {Value(0.0), ({ const Value t220485 = K2_92105; ({ const Value t220486[] = {q2_92109, a2_92110}; invoke(t220485, NM(555), SITE(138330), t220486, uint32_t(2)); }); })}; invoke(t220483, NM(45), SITE(138331), t220484, uint32_t(2)); }); });
(void)({ const Value t220487 = g_92112; ({ const Value t220488[] = {Value(1.0), ({ const Value t220489 = K2_92105; ({ const Value t220490[] = {q2_92109, Value(0.0)}; invoke(t220489, NM(555), SITE(138332), t220490, uint32_t(2)); }); })}; invoke(t220487, NM(45), SITE(138333), t220488, uint32_t(2)); }); });
(void)({ const Value t220491 = g_92112; set(c2_92111, NM(27), t220491, SITE(138334)); t220491; });
(void)({ const Value t220492 = c2_92111; ({ const Value t220493[] = {Value((num(X_92106) - num(r4_92108))), Value((num(Y_92107) - num(r4_92108))), Value((2.0 * num(r4_92108))), Value((2.0 * num(r4_92108)))}; invoke(t220492, NM(46), SITE(138335), t220493, uint32_t(4)); }); });
return undefined;
}
// room4 120464
Value w15371(const Call& c) { (void)c;     Value c2_92148 = c[0]; Value x_92149 = c[1]; 
Value s2_92150 = add(get(c2_92148, NM(486), SITE(138366)), x_92149); Value t_92151 = get(c2_92148, NM(176), SITE(138367)); Value d_92152 = get(c2_92148, NM(1060), SITE(138368));
if (truthy(({ Value t220544; t220544 = ({ const Value t220547 = ({ const Value t220546 = ({ const Value t220545 = t_92151; truthy(t220545) ? t220545 : d_92152; }); if (t220546.none()) goto L220543; get(t220546, NM(3332), SITE(138369)); }); ({ const Value t220548[] = {Value(function(w15372, "", 1, {s2_92150}, 2))}; invoke(t220547, NM(73), SITE(138370), t220548, uint32_t(1)); }); }); L220543: t220544; }))) {
return Value(false);
}
if (truthy(({ const Value t220550 = ({ const Value t220549 = t_92151; !truthy(t220549) ? t220549 : Value(less(s2_92150, Value((num(get(t_92151, NM(103), SITE(138371))) - 300.0)), 1)); }); !truthy(t220550) ? t220550 : Value(less(s2_92150, add(get(t_92151, NM(101), SITE(138372)), Value(300.0)), 0)); }))) {
return ({ const Value t220551 = get(t_92151, NM(102), SITE(138373)); ({ const Value t220552[] = {Value(function(w15373, "", 1, {s2_92150}, 2))}; invoke(t220551, NM(73), SITE(138374), t220552, uint32_t(1)); }); });
}
if (truthy(({ const Value t220554 = ({ const Value t220553 = d_92152; !truthy(t220553) ? t220553 : Value(less(s2_92150, Value((num(get(d_92152, NM(103), SITE(138375))) - 300.0)), 1)); }); !truthy(t220554) ? t220554 : Value(less(s2_92150, add(get(d_92152, NM(101), SITE(138376)), Value(300.0)), 0)); }))) {
return Value((({ double t220555 = (num(s2_92150) - 190.0); less(Value(t220555), get(d_92152, NM(103), SITE(138377)), 1); }) && ({ Value t220556 = add(s2_92150, Value(190.0)); less(t220556, get(d_92152, NM(101), SITE(138378)), 0); })));
}
return Value(true);
}
// span4 121749
Value w15466(const Call& c) { Globals& G = *now_; (void)c;     Value d_92654 = c[0]; Value a2_92655 = c[1]; Value b_92656 = c[2]; Value c2_92657 = c[3]; Value e_92658 = c[4]; 
return Value(({ Value t221744 = ({ const Value t221742[] = {d_92654, a2_92655, b_92656}; call(G.ease_267, undefined, t221742, uint32_t(3)); }); (num(t221744) * (1.0 - num(({ const Value t221743[] = {d_92654, c2_92657, e_92658}; call(G.ease_267, undefined, t221743, uint32_t(3)); })))); }));
}
// wisteria 121757
Value w15473(const Call& c) { Globals& G = *now_; (void)c;     Value d_92665 = c[0]; 
return ({ const Value t221751[] = {d_92665, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3896, undefined, t221751, uint32_t(5)); });
}
// noren 121969
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92872 = c[0]; Value P15_92873 = c[1]; Value o_92874 = restArgs(c, 2); 
return ({ const Value t222143[] = {K2_92872, P15_92873, Value(function(w15513, "", 2, {o_92874}, 2))}; call(G.alive_2608, undefined, t222143, uint32_t(3)); });
}
// function 121969
Value w15513(const Call& c) { Globals& G = *now_; (void)c;   const Value o_92874 = c.fn->held_()[0];  Value K3_92875 = c[0]; Value P16_92876 = c[1]; 
return ({ Arr* t222144 = array(3); t222144->push(K3_92875); t222144->push(P16_92876); spread(t222144, o_92874); const Value t222144r = call(G.curtain_3919, undefined, t222144->a, uint32_t(t222144->n)); keep(t222144); t222144r; });
}
// pencil 123121
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value l_93261 = restArgs(c, 0); 
return ({ Arr* t222766 = array(3); t222766->push(TX(4934)); t222766->push(G.pencil__7903); spread(t222766, l_93261); const Value t222766r = call(G.whole_3962, undefined, t222766->a, uint32_t(t222766->n)); keep(t222766); t222766r; });
}
// storehouse 124119
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93410 = c[0]; Value P15_93411 = c[1]; Value a2_93412 = c[2]; Value w_93413 = c[3]; Value s2_93414 = c[4]; 
Value f3_93415 = ({ const Value t222956[] = {K2_93410}; call(G.near6_3171, undefined, t222956, uint32_t(1)); });
(void)({ const Value t222957 = P15_93411; ({ const Value t222958[] = {a2_93412, Value(0.0), w_93413, Value(5.6), ({ const Value t222959[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_93415, undefined, t222959, uint32_t(1)); })}; invoke(t222957, NM(476), SITE(139660), t222958, uint32_t(5)); }); });
(void)({ const Value t222960 = P15_93411; ({ const Value t222961[] = {a2_93412, Value(0.0), w_93413, Value(1.9), ({ const Value t222962[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_93415, undefined, t222962, uint32_t(1)); })}; invoke(t222960, NM(476), SITE(139661), t222961, uint32_t(5)); }); });
if (less(get(P15_93411, NM(302), SITE(139662)), Value(4.0), 1)) {
{
Value l_93416 = Value(array());
{ double e_93417 = (-3.0);
for (; ({ double t222964 = e_93417; (t222964 < ((num(w_93413) / 0.8) + 1.0)); }); (e_93417 = (e_93417 + 1.0))) {
(void)({ const Value t222965 = l_93416; ({ const Value t222966[] = {listed({listed({({ const Value t222967[] = {add(a2_93412, Value((e_93417 * 0.8))), a2_93412, add(a2_93412, w_93413)}; call(G.clamp4_264, undefined, t222967, uint32_t(3)); }), ({ const Value t222968[] = {Value((num(a2_93412) - num(add(a2_93412, Value((e_93417 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222968, uint32_t(3)); })}), listed({({ const Value t222969[] = {add(add(a2_93412, Value((e_93417 * 0.8))), Value(1.9)), a2_93412, add(a2_93412, w_93413)}; call(G.clamp4_264, undefined, t222969, uint32_t(3)); }), ({ const Value t222970[] = {Value(({ Value t222971 = add(a2_93412, w_93413); (num(t222971) - num(add(a2_93412, Value((e_93417 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222970, uint32_t(3)); })})}), listed({listed({({ const Value t222972[] = {add(a2_93412, Value((e_93417 * 0.8))), a2_93412, add(a2_93412, w_93413)}; call(G.clamp4_264, undefined, t222972, uint32_t(3)); }), ({ const Value t222973[] = {Value((1.9 - Jmax(0.0, ((-e_93417) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222973, uint32_t(3)); })}), listed({({ const Value t222974[] = {add(add(a2_93412, Value((e_93417 * 0.8))), Value(1.9)), a2_93412, add(a2_93412, w_93413)}; call(G.clamp4_264, undefined, t222974, uint32_t(3)); }), ({ const Value t222975[] = {Value((1.9 - ({ Value t222976 = add(a2_93412, w_93413); (num(t222976) - num(add(a2_93412, Value((e_93417 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222975, uint32_t(3)); })})})}; invoke(t222965, NM(2), SITE(139663), t222966, uint32_t(2)); }); });
} }
(void)({ const Value t222977 = P15_93411; ({ const Value t222978[] = {l_93416, ({ const Value t222979[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_93415, undefined, t222979, uint32_t(1)); }), Value(1.0)}; invoke(t222977, NM(210), SITE(139664), t222978, uint32_t(3)); }); });
}
}
(void)({ const Value t222980 = P15_93411; ({ const Value t222981[] = {add(a2_93412, Value((num(w_93413) * 0.38))), Value(0.0), Value((num(w_93413) * 0.24)), Value(2.6), ({ const Value t222982[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_93415, undefined, t222982, uint32_t(1)); })}; invoke(t222980, NM(476), SITE(139665), t222981, uint32_t(5)); }); });
(void)({ const Value t222983 = P15_93411; ({ const Value t222984[] = {add(a2_93412, Value((num(w_93413) * 0.42))), Value(3.6), Value((num(w_93413) * 0.16)), Value(0.9), ({ const Value t222985[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_93415, undefined, t222985, uint32_t(1)); })}; invoke(t222983, NM(476), SITE(139666), t222984, uint32_t(5)); }); });
(void)({ const Value t222986 = P15_93411; ({ const Value t222987[] = {add(a2_93412, Value((num(w_93413) * 0.32))), Value(3.5), Value((num(w_93413) * 0.09)), Value(1.1), ({ const Value t222988[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93415, undefined, t222988, uint32_t(1)); })}; invoke(t222986, NM(476), SITE(139667), t222987, uint32_t(5)); }); });
(void)({ const Value t222989 = P15_93411; ({ const Value t222990[] = {add(a2_93412, Value((num(w_93413) * 0.59))), Value(3.5), Value((num(w_93413) * 0.09)), Value(1.1), ({ const Value t222991[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93415, undefined, t222991, uint32_t(1)); })}; invoke(t222989, NM(476), SITE(139668), t222990, uint32_t(5)); }); });
(void)({ const Value t222992[] = {K2_93410, P15_93411, add(a2_93412, Value((num(w_93413) / 2.0))), w_93413, Value(5.5), Value(2.0), ({ const Value t222993[] = {({ Value t222995 = G.TILE5_4000; element(t222995, ({ const Value t222994[] = {s2_93414, Value(3.0)}; call(G.mod2_3958, undefined, t222994, uint32_t(2)); })); })}; call(f3_93415, undefined, t222993, uint32_t(1)); }), made(SHAPE(2209), {TX(603), Value(0.5)})}; call(G.roof4_3913, undefined, t222992, uint32_t(8)); });
return undefined;
}
// function 126557
Value w15797(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94679 = c.fn->held_()[0]; const Value q2_94680 = c.fn->held_()[1]; const Value T6_94681 = c.fn->held_()[2];  Value X_94682 = c[0]; Value d_94683 = c[1]; Value u_94684 = c[2]; 
(void)({ const Value t226509 = K2_94679; ({ const Value t226510[] = {X_94682, get(q2_94680, NM(493), SITE(141557)), ({ Obj* t226511 = object(8); copyInto(t226511, ({ const Value t226512 = K2_94679; ({ const Value t226513[] = {get(q2_94680, NM(495), SITE(141558))}; invoke(t226512, NM(631), SITE(141559), t226513, uint32_t(1)); }); })); t226511->put(NM(460), ({ Value t226514 = listed({TX(13767), TX(13768), TX(13769)}); element(t226514, double(i32(Jmod(num(get(q2_94680, NM(495), SITE(141560))), 3.0)) | i32(0.0))); })); t226511->put(NM(258), TX(2166)); t226511->put(NM(297), Value(1.0)); t226511->put(NM(469), ({ Value t226515 = listed({TX(13767), TX(13768), TX(13769)}); element(t226515, double(i32(Jmod(num(get(q2_94680, NM(495), SITE(141561))), 3.0)) | i32(0.0))); })); t226511->put(NM(361), TX(501)); t226511->put(NM(496), ({ const Value t226516[] = {u_94684}; call(G.step3_4056, undefined, t226516, uint32_t(1)); })); t226511->put(NM(370), d_94683); Value{t226511}; })}; invoke(t226509, NM(505), SITE(141562), t226510, uint32_t(3)); }); });
Value P15_94685 = ({ const Value t226517[] = {K2_94679, ({ const Value t226518 = K2_94679; ({ const Value t226519[] = {X_94682, get(q2_94680, NM(493), SITE(141563))}; invoke(t226518, NM(592), SITE(141564), t226519, uint32_t(2)); }); }), ({ const Value t226520 = K2_94679; ({ const Value t226521[] = {({ const Value t226522 = get(K2_94679, NM(500), SITE(141565)); ({ const Value t226523[] = {X_94682}; invoke(t226522, NM(42), SITE(141566), t226523, uint32_t(1)); }); }), get(q2_94680, NM(493), SITE(141567))}; invoke(t226520, NM(593), SITE(141568), t226521, uint32_t(2)); }); }), get(T6_94681, NM(302), SITE(141569)), get(T6_94681, NM(190), SITE(141570)), d_94683}; call(G.pen6_3895, undefined, t226517, uint32_t(6)); }); Value f3_94686 = ({ const Value t226524[] = {K2_94679}; call(G.near6_3171, undefined, t226524, uint32_t(1)); });
(void)({ const Value t226525 = P15_94685; ({ const Value t226526[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t226527[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_94686, undefined, t226527, uint32_t(1)); }), Value(1.4)}; invoke(t226525, NM(210), SITE(141571), t226526, uint32_t(3)); }); });
{ double e_94687 = 0.0;
for (; (e_94687 < 3.0); (e_94687 = (e_94687 + 1.0))) {
(void)({ const Value t226529 = P15_94685; ({ const Value t226530[] = {Value(0.56), Value((0.2 + (e_94687 * 0.36))), Value((0.66 - (0.1 * double(i32(e_94687) & i32(1.0))))), Value(0.34), ({ const Value t226531[] = {({ const Value t226532[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t226533[] = {get(q2_94680, NM(495), SITE(141572)), Value(e_94687)}; call(G.hash_268, undefined, t226533, uint32_t(2)); })}; call(G.rgb9_3899, undefined, t226532, uint32_t(3)); })}; call(f3_94686, undefined, t226531, uint32_t(1)); })}; invoke(t226529, NM(476), SITE(141573), t226530, uint32_t(5)); }); });
} }
(void)({ const Value t226534 = P15_94685; ({ const Value t226535[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t226536[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94686, undefined, t226536, uint32_t(1)); }), Value(false)}; invoke(t226534, NM(349), SITE(141574), t226535, uint32_t(5)); }); });
(void)({ const Value t226537 = P15_94685; ({ const Value t226538[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t226539[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94686, undefined, t226539, uint32_t(1)); }), Value(false)}; invoke(t226537, NM(349), SITE(141575), t226538, uint32_t(5)); }); });
return undefined;
}
// yatai 126638
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94732 = c[0]; Value q2_94733 = c[1]; Value T6_94734 = c[2]; 
Value P15_94735 = ({ const Value t226719[] = {K2_94732, T6_94734}; call(G.at11_4051, undefined, t226719, uint32_t(2)); }); Value f3_94736 = ({ const Value t226720[] = {K2_94732}; call(G.near6_3171, undefined, t226720, uint32_t(1)); }); Value red_94737 = ({ Value t226722 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t226722, ({ const Value t226721[] = {get(q2_94733, NM(495), SITE(141665)), Value(3.0)}; call(G.mod2_3958, undefined, t226721, uint32_t(2)); })); }); const Value t226725 = listOf(({ Value t226724 = listed({listed({TX(2402), Value(1.0)}), listed({TX(13780), Value(0.0)}), listed({TX(2404), Value(1.0)}), listed({TX(13781), Value(0.0)})}); element(t226724, ({ const Value t226723[] = {get(q2_94733, NM(495), SITE(141666)), Value(4.0)}; call(G.mod2_3958, undefined, t226723, uint32_t(2)); })); })); Value name_94738 = element(t226725, 0.0); Value big4_94739 = element(t226725, 1.0);
(void)({ const Value t226726 = T6_94734; ({ const Value t226727[] = {get(T6_94734, NM(7), SITE(141667)), get(T6_94734, NM(8), SITE(141668)), Value(2.4)}; invoke(t226726, NM(239), SITE(141669), t226727, uint32_t(3)); }); });
(void)({ const Value t226728 = P15_94735; ({ const Value t226729[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t226730[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_94736, undefined, t226730, uint32_t(1)); }), Value(1.6)}; invoke(t226728, NM(210), SITE(141670), t226729, uint32_t(3)); }); });
(void)({ const Value t226731 = P15_94735; ({ const Value t226732[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t226733[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_94736, undefined, t226733, uint32_t(1)); })}; invoke(t226731, NM(476), SITE(141671), t226732, uint32_t(5)); }); });
(void)({ const Value t226734 = P15_94735; ({ const Value t226735[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t226736[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_94736, undefined, t226736, uint32_t(1)); })}; invoke(t226734, NM(562), SITE(141672), t226735, uint32_t(2)); }); });
(void)({ const Value t226737[] = {K2_94732, P15_94735, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_94737, name_94738}; call(G.noren_3918, undefined, t226737, uint32_t(8)); });
for (Walk t226738(listed({Value((-2.5)), Value(2.5)})); t226738.next();) { Value a2_94740 = t226738.now();
(void)({ const Value t226739[] = {K2_94732, P15_94735, a2_94740, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3917, undefined, t226739, uint32_t(7)); });
}
if (less(({ const Value t226740[] = {K2_94732}; call(G.eve3_3904, undefined, t226740, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t226741[] = {K2_94732, ({ const Value t226742 = P15_94735; ({ const Value t226743[] = {Value(0.0)}; invoke(t226742, NM(477), SITE(141673), t226743, uint32_t(1)); }); }), ({ const Value t226744 = P15_94735; ({ const Value t226745[] = {Value(1.5)}; invoke(t226744, NM(560), SITE(141674), t226745, uint32_t(1)); }); }), Value((3.6 * num(get(P15_94735, NM(302), SITE(141675))))), G.WARM25_3885, Value((0.75 * num(({ const Value t226746[] = {K2_94732}; call(G.eve3_3904, undefined, t226746, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226741, uint32_t(6)); });
}
(void)({ const Value t226747[] = {K2_94732, P15_94735, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_94733, NM(495), SITE(141676))}; call(G.steam_3953, undefined, t226747, uint32_t(8)); });
(void)({ const Value t226748 = K2_94732; ({ const Value t226749[] = {add(get(q2_94733, NM(103), SITE(141677)), Value(0.4)), add(get(q2_94733, NM(493), SITE(141678)), Value(0.5)), ({ Obj* t226750 = object(6); copyInto(t226750, ({ const Value t226751 = K2_94732; ({ const Value t226752[] = {get(q2_94733, NM(495), SITE(141679))}; invoke(t226751, NM(631), SITE(141680), t226752, uint32_t(1)); }); })); t226750->put(NM(460), TX(12471)); t226750->put(NM(297), Value(1.0)); t226750->put(NM(469), TX(2285)); t226750->put(NM(361), TX(1076)); t226750->put(NM(502), get(K2_94732, NM(502), SITE(141681))); Value{t226750}; })}; invoke(t226748, NM(505), SITE(141682), t226749, uint32_t(3)); }); });
{ double e_94741 = 0.0;
for (; (e_94741 < 3.0); (e_94741 = (e_94741 + 1.0))) {
(void)({ const Value t226754 = K2_94732; ({ const Value t226755[] = {Value(({ double t226756 = (num(get(q2_94733, NM(103), SITE(141683))) - 1.4); (t226756 + (e_94741 * 1.2)); })), Value((num(get(q2_94733, NM(493), SITE(141684))) - 0.35)), ({ Obj* t226757 = object(4); copyInto(t226757, ({ const Value t226758 = K2_94732; ({ const Value t226759[] = {({ Value t226760 = add(get(q2_94733, NM(495), SITE(141685)), Value(3.0)); add(t226760, Value(e_94741)); })}; invoke(t226758, NM(631), SITE(141686), t226759, uint32_t(1)); }); })); t226757->put(NM(361), (truthy(big4_94739) ? TX(1320) : TX(500))); t226757->put(NM(801), (truthy(big4_94739) ? TX(1497) : ({ 0.0; undefined; }))); t226757->put(NM(370), Value((truthy(double(i32(e_94741) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t226757}; })}; invoke(t226754, NM(505), SITE(141687), t226755, uint32_t(3)); }); });
} }
return undefined;
}
// behind 127501
Value w15884(const Call& c) { (void)c;     Value K2_95194 = c[0]; 
(void)f3934(K2_95194);
(void)f3904(K2_95194, undefined);
(void)f3997(K2_95194);
(void)f4012(K2_95194);
return undefined;
}
// open6 127535
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value w_95244 = c[0]; Value X_95245 = c[1]; 
if (!truthy(({ Value t227990; t227990 = ({ const Value t227991 = w_95244; if (t227991.none()) goto L227989; get(t227991, NM(100), SITE(142384)); }); L227989: t227990; }))) {
return Value(0.0);
}
Value m3_95246 = ({ const Value t227992 = G.VIEWS_4108; ({ const Value t227993[] = {w_95244}; invoke(t227992, NM(75), SITE(142385), t227993, uint32_t(1)); }); });
if (!truthy(m3_95246)) {
(void)({ const Value t227994 = G.VIEWS_4108; ({ const Value t227995[] = {w_95244, (m3_95246 = construct(global(NM(679), SITE(142386)), nullptr, uint32_t(0)))}; invoke(t227994, NM(76), SITE(142387), t227995, uint32_t(2)); }); });
}
double k_95247 = std::floor((num(X_95245) / 2000.0));
Value l_95248 = ({ const Value t227996 = m3_95246; ({ const Value t227997[] = {Value(k_95247)}; invoke(t227996, NM(75), SITE(142388), t227997, uint32_t(1)); }); });
if (!truthy(l_95248)) {
{
if (less(get(m3_95246, NM(111), SITE(142389)), Value(60.0), 1)) {
(void)({ const Value t227998 = m3_95246; invoke(t227998, NM(530), SITE(142390), nullptr, uint32_t(0)); });
}
(void)({ const Value t227999 = m3_95246; ({ const Value t228000[] = {Value(k_95247), (l_95248 = ({ const Value t228003 = ({ const Value t228001 = w_95244; ({ const Value t228002[] = {Value(((k_95247 * 2000.0) - 1100.0)), Value(((k_95247 * 2000.0) + 3100.0)), TX(55)}; invoke(t228001, NM(100), SITE(142391), t228002, uint32_t(3)); }); }); ({ const Value t228004[] = {Value(function(w15903, "", 1, {}, 2))}; invoke(t228003, NM(16), SITE(142392), t228004, uint32_t(1)); }); }))}; invoke(t227999, NM(76), SITE(142393), t228000, uint32_t(2)); }); });
}
}
double o_95249 = 0.0;
for (Walk t228005(l_95248); t228005.next();) { Value s2_95251 = t228005.now();
(void)(o_95249 = ({ double t228007 = o_95249; Jmax(t228007, (1.0 - num(({ const Value t228006[] = {Value(std::fabs((num(X_95245) - num(s2_95251)))), Value(330.0), Value(1050.0)}; call(G.ease_267, undefined, t228006, uint32_t(3)); })))); }));
}
return Value(o_95249);
}
// paint_ 128644
Value w15980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95564 = c[0]; Box* draw5_95565 = box(c[1]); 
Box* run__95579 = box();
Value c2_95566 = get(self, NM(256), SITE(142770)); double W9_95567 = 512.0; double H7_95568 = 384.0;
Box* m3_95569 = box(get(at19_95564, NM(302), SITE(142771))); Value box11_95570 = null; double up6_95571 = 0.82;
Box* notes_95572 = box(null); Box* tone3_95573 = box(null); Box* hue3_95574 = box(null); Box* leaf4_95575 = box(null); Box* plumes_95576 = box(null);
Value draw__95577 = draw5_95565->v;
(void)(draw5_95565->v = Value(function(w15981, "draw5", 1, {at19_95564, draw__95577, self}, 2)));
Value run9_95578 = Value(function(w15983, "run9", 0, {at19_95564, Value(reinterpret_cast<uint64_t>(run__95579), 0), Value(reinterpret_cast<uint64_t>(plumes_95576), 0)}, 2)); run__95579->v = Value(function(w15986, "run_", 7, {at19_95564, Value(reinterpret_cast<uint64_t>(leaf4_95575), 0), Value(reinterpret_cast<uint64_t>(hue3_95574), 0), Value(reinterpret_cast<uint64_t>(tone3_95573), 0), Value(reinterpret_cast<uint64_t>(draw5_95565), 0), Value(reinterpret_cast<uint64_t>(notes_95572), 0), self}, 2));
if (truthy(get(at19_95564, NM(476), SITE(142772)))) {
{
(void)(box11_95570 = get(get(at19_95564, NM(476), SITE(142773)), NM(129), SITE(142774)));
(void)(m3_95569->v = get(get(at19_95564, NM(476), SITE(142775)), NM(302), SITE(142776)));
}
} else {
if (truthy(get(at19_95564, NM(111), SITE(142777)))) {
{
const Value t228637 = listOf(get(at19_95564, NM(111), SITE(142778))); Value a2_95643 = element(t228637, 0.0); Value b_95644 = element(t228637, 1.0); Value q2_95645 = element(t228637, 2.0);
(void)(m3_95569->v = q2_95645);
(void)(box11_95570 = ({ const Value t228640 = listed({Value(((W9_95567 / 2.0) - ({ double t228638 = (num(a2_95643) / 2.0); (t228638 * num(m3_95569->v)); }))), Value(((H7_95568 * up6_95571) - (num(b_95644) * num(m3_95569->v)))), Value(((W9_95567 / 2.0) + ({ double t228639 = (num(a2_95643) / 2.0); (t228639 * num(m3_95569->v)); }))), Value(((H7_95568 * up6_95571) + (5.0 * num(m3_95569->v))))}); ({ const Value t228641[] = {get(global(NM(14), SITE(142779)), NM(15), SITE(142780))}; invoke(t228640, NM(16), SITE(142781), t228641, uint32_t(1)); }); }));
}
} else {
{ double i_95646 = 0.0;
for (; (i_95646 < 4.0); (i_95646 = (i_95646 + 1.0))) {
{
(void)({ const Value t228643 = self; ({ const Value t228644[] = {Value(true)}; invoke(t228643, NM(121), SITE(142782), t228644, uint32_t(1)); }); });
{ Finally fin_228645([&] {
(void)({ const Value t228646 = self; ({ const Value t228647[] = {Value(false)}; invoke(t228646, NM(121), SITE(142783), t228647, uint32_t(1)); }); });
});
{
(void)({ const Value t228648[] = {c2_95566, Value(W9_95567), Value(H7_95568), m3_95569->v, Value((W9_95567 / 2.0)), Value((H7_95568 * up6_95571)), Value(1.0)}; call(run9_95578, undefined, t228648, uint32_t(7)); });
}
}
(void)(box11_95570 = f4021(c2_95566, W9_95567, H7_95568, (truthy(get(self, NM(607), SITE(142784))) ? 4.0 : 24.0)));
if (!truthy(box11_95570)) {
return null;
}
if (truthy(get(at19_95564, NM(295), SITE(142785)))) {
{
(void)({ Value t228651 = box11_95570; ({ const double t228650 = Jround(((W9_95567 / 2.0) - ({ Value t228649 = get(at19_95564, NM(295), SITE(142786)); (num(t228649) * num(m3_95569->v)); }))); put(t228651, Value(0.0), Value(t228650)); t228650; }); });
(void)({ Value t228654 = box11_95570; ({ const double t228653 = Jround(((W9_95567 / 2.0) + ({ Value t228652 = get(at19_95564, NM(295), SITE(142787)); (num(t228652) * num(m3_95569->v)); }))); put(t228654, Value(2.0), Value(t228653)); t228653; }); });
break;
}
}
bool edge7_95647 = ((less(element(box11_95570, 0.0), Value(1.0), 2) || less(element(box11_95570, 2.0), Value((W9_95567 - 2.0)), 3)) || less(element(box11_95570, 1.0), Value(1.0), 2));
if ((!edge7_95647 || ({ Value t228655 = m3_95569->v; less(t228655, Value((num(get(at19_95564, NM(302), SITE(142788))) * 0.13)), 0); }))) {
break;
}
(void)(m3_95569->v = Value((num(m3_95569->v) * 0.55)));
}
} }
}
}
if (truthy(get(at19_95564, NM(64), SITE(142789)))) {
(void)({ Value t228659 = box11_95570; ({ const double t228658 = ({ Value t228657 = element(box11_95570, 3.0); Jmin(num(t228657), Jround(((H7_95568 * up6_95571) + ({ Value t228656 = get(at19_95564, NM(64), SITE(142790)); (num(t228656) * num(m3_95569->v)); })))); }); put(t228659, Value(3.0), Value(t228658)); t228658; }); });
}
double w_95580 = (({ Value t228660 = element(box11_95570, 2.0); (num(t228660) - num(element(box11_95570, 0.0))); }) + 3.0); double h4_95581 = (({ Value t228661 = element(box11_95570, 3.0); (num(t228661) - num(element(box11_95570, 1.0))); }) + 3.0); double broad2_95582 = (truthy(({ const Value t228663 = get(at19_95564, NM(1587), SITE(142792)); !truthy(t228663) ? t228663 : Value(((w_95580 / num(m3_95569->v)) > 90.0)); })) ? ({ Value t228662 = get(at19_95564, NM(1587), SITE(142791)); (num(t228662) / num(m3_95569->v)); }) : 0.0); Value long4_95583 = ({ const Value t228665 = ({ const double t228664 = broad2_95582; !truthy(t228664) ? Value(t228664) : Value(((w_95580 / num(m3_95569->v)) > 500.0)); }); !truthy(t228665) ? t228665 : Value(((h4_95581 / num(m3_95569->v)) < 40.0)); }); Value most2_95584 = (truthy(broad2_95582) ? Value((truthy(long4_95583) ? 4096.0 : (((w_95580 / num(m3_95569->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t228666 = get(at19_95564, NM(3), SITE(142793)); truthy(t228666) ? t228666 : Value(512.0); })); Value tall2_95585 = ({ const Value t228667 = get(at19_95564, NM(226), SITE(142794)); truthy(t228667) ? t228667 : (truthy(broad2_95582) ? Value(Jmin(1024.0, (num(most2_95584) / 2.0))) : most2_95584); }); Value k_95586 = ({ const Value t228668 = get(at19_95564, NM(152), SITE(142795)); truthy(t228668) ? t228668 : Value(3.0); }); double TW_95588 = Jround(Jmin(num(most2_95584), num(f15992(std::ceil((w_95580 * Jmax((num(k_95586) * 0.8), broad2_95582))), most2_95584)))); double TH2_95589 = Jround(Jmin(num(tall2_95585), num(f15992(std::ceil((h4_95581 * Jmax((num(k_95586) * 0.8), broad2_95582))), most2_95584)))); double kx2_95590 = Jmin((TW_95588 / w_95580), Jmax((num(k_95586) * 1.5), broad2_95582)); double ky2_95591 = Jmin((TH2_95589 / h4_95581), Jmax((num(k_95586) * 1.5), broad2_95582)); Value keep4_95592 = made(SHAPE(2235), {box11_95570, m3_95569->v}); Value out10_95593 = ({ const Value t228669 = self; ({ const Value t228670[] = {Value(TW_95588), Value(TH2_95589)}; invoke(t228669, NM(3380), SITE(142796), t228670, uint32_t(2)); }); }); double ox_95594 = (((W9_95567 / 2.0) - num(element(box11_95570, 0.0))) + 1.5); double oy_95595 = (((H7_95568 * up6_95571) - num(element(box11_95570, 1.0))) + 1.5);
Value j_95596 = (!truthy(broad2_95582) ? Value(1.0) : ({ const Value t228671[] = {Value(({ Value t228672 = get(at19_95564, NM(302), SITE(142797)); (num(t228672) / num(m3_95569->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_95590, ky2_95591)))}; call(G.clamp4_264, undefined, t228671, uint32_t(3)); }));
Box* text2_95597 = box(Value(false));
Value go4_95598 = Value(function(w15994, "go4", 1, {out10_95593, at19_95564, Value(reinterpret_cast<uint64_t>(text2_95597), 0), run9_95578, Value(w_95580), j_95596, Value(h4_95581), Value(reinterpret_cast<uint64_t>(m3_95569), 0), Value(ox_95594), Value(oy_95595), Value(kx2_95590), Value(ky2_95591), self}, 2));
Box* form2_95599 = box(null);
Value noon2_95600 = Value(function(w15997, "noon2", 0, {go4_95598, at19_95564, Value(reinterpret_cast<uint64_t>(notes_95572), 0), out10_95593, Value(reinterpret_cast<uint64_t>(m3_95569), 0), Value(ox_95594), Value(TW_95588), Value(kx2_95590), Value(oy_95595), Value(TH2_95589), Value(ky2_95591), Value(reinterpret_cast<uint64_t>(form2_95599), 0), self}, 2)); Value fresh5_95601 = ({ const Value t228673 = get(at19_95564, NM(3381), SITE(142798)); !truthy(t228673) ? t228673 : get(at19_95564, NM(1390), SITE(142799)); }); Value first4_95602 = ({ const Value t228674 = fresh5_95601; !truthy(t228674) ? t228674 : get(self, NM(215), SITE(142800)); });
if (truthy(first4_95602)) {
(void)call(noon2_95600, undefined, nullptr, uint32_t(0));
}
(void)call(go4_95598, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t228675 = fresh5_95601; !truthy(t228675) ? t228675 : leaf4_95575->v; }))) {
{
(void)({ const Value t228678 = ({ const Value t228676 = self; ({ const Value t228677[] = {leaf4_95575->v}; invoke(t228676, NM(3382), SITE(142801), t228677, uint32_t(1)); }); }); set(self, NM(215), t228678, SITE(142802)); t228678; });
if (truthy(({ const Value t228679 = get(self, NM(215), SITE(142803)); !truthy(t228679) ? t228679 : Value(!truthy(first4_95602)); }))) {
{
(void)call(noon2_95600, undefined, nullptr, uint32_t(0));
(void)call(go4_95598, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t228680 = get(at19_95564, NM(111), SITE(142804)); !truthy(t228680) ? t228680 : Value(!truthy(f4021(out10_95593, TW_95588, TH2_95589, MISSING))); }))) {
return null;
}
Value t_95603 = ({ const Value t228681 = get(self, NM(522), SITE(142805)); ({ const Value t228682[] = {Value(TW_95588), Value(TH2_95589)}; invoke(t228681, NM(1434), SITE(142806), t228682, uint32_t(2)); }); });
(void)({ const Value t228683 = get(self, NM(522), SITE(142807)); ({ const Value t228684[] = {t_95603, get(out10_95593, NM(1618), SITE(142808))}; invoke(t228683, NM(204), SITE(142809), t228684, uint32_t(2)); }); });
double X0_95604 = ((-ox_95594) / num(m3_95569->v)); double Y1_95605 = (oy_95595 / num(m3_95569->v)); double sx_95606 = (kx2_95590 * num(m3_95569->v)); double sy_95607 = (ky2_95591 * num(m3_95569->v));
return made(SHAPE(2236), {t_95603, text2_95597->v, notes_95572->v, plumes_95576->v, tone3_95573->v, hue3_95574->v, form2_95599->v, Value(!!truthy(broad2_95582)), m3_95569->v, out10_95593, Value(function(w15998, "pick", 2, {out10_95593, Value(TW_95588), Value(TH2_95589), Value(X0_95604), Value(sx_95606), Value(Y1_95605), Value(sy_95607), Value(reinterpret_cast<uint64_t>(tone3_95573), 0), self}, 2)), keep4_95592, Value(((-ox_95594) / num(m3_95569->v))), Value((((TW_95588 / kx2_95590) - ox_95594) / num(m3_95569->v))), Value((oy_95595 / num(m3_95569->v))), Value(((oy_95595 - (TH2_95589 / ky2_95591)) / num(m3_95569->v))), (truthy(get(at19_95564, NM(621), SITE(142810))) ? f4022(out10_95593, TW_95588, TH2_95589, kx2_95590, ky2_95591, m3_95569->v, ox_95594, oy_95595) : null), Value(function(w15999, "again", 1, {go4_95598, t_95603, out10_95593, self}, 2)), Value(function(w16000, "free", 0, {t_95603, self}, 2))});
}
// function 128888
Value w16012(const Call& c) { (void)c;      
return undefined;
}
// near 131447
Value w16159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96444 = c[0]; Value b_96445 = c[1]; 
Value out10_96446 = Value(array());
for (Walk t229914(({ const Value t229915 = get(get(self, NM(186), SITE(143602)), NM(4), SITE(143603)); ({ const Value t229916[] = {Value((num(a2_96444) - G.REACH7_4325)), add(b_96445, Value(G.REACH7_4325)), TX(616)}; invoke(t229915, NM(100), SITE(143604), t229916, uint32_t(3)); }); })); t229914.next();) { Value i_96447 = t229914.now();
{
if (!truthy(({ const Value t229917[] = {i_96447}; call(G.isTrain_1104, undefined, t229917, uint32_t(1)); }))) {
continue;
}
Value g_96448 = ({ const Value t229918 = get(get(self, NM(186), SITE(143605)), NM(3389), SITE(143606)); ({ const Value t229919[] = {i_96447, Value(4.6)}; invoke(t229918, NM(1613), SITE(143607), t229919, uint32_t(2)); }); });
if (((!truthy(({ const Value t229920[] = {g_96448}; call(G.isTrain_1104, undefined, t229920, uint32_t(1)); })) || less(a2_96444, add(({ Value t229922 = get(g_96448, NM(103), SITE(143608)); add(t229922, get(({ Value t229921 = G.LINES2_4323; element(t229921, get(g_96448, NM(478), SITE(143609))); }), NM(295), SITE(143610))); }), Value(80.0)), 1)) || less(b_96445, Value((({ Value t229924 = get(g_96448, NM(103), SITE(143611)); (num(t229924) - num(get(({ Value t229923 = G.LINES2_4323; element(t229923, get(g_96448, NM(478), SITE(143612))); }), NM(295), SITE(143613)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t229925 = out10_96446; ({ const Value t229926[] = {({ const Value t229927 = self; ({ const Value t229928[] = {g_96448}; invoke(t229927, NM(49), SITE(143614), t229928, uint32_t(1)); }); })}; invoke(t229925, NM(2), SITE(143615), t229926, uint32_t(1)); }); });
}
}
return out10_96446;
}
// clear 131584
Value w16182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96598 = c[0]; Value X_96599 = c[1]; Value z_96600 = c[2]; 
double k_96601 = 1.0;
for (Walk t230172(lines7_96598); t230172.next();) { Value l_96602 = t230172.now();
if (({ double t230173 = std::fabs((num(X_96599) - num(get(l_96602, NM(103), SITE(143772))))); (t230173 < (num(get(l_96602, NM(295), SITE(143773))) - 20.0)); })) {
(void)(k_96601 = ({ double t230175 = k_96601; Jmin(t230175, num(({ const Value t230174[] = {Value(std::fabs((num(z_96600) - num(get(l_96602, NM(493), SITE(143774)))))), add(get(l_96602, NM(62), SITE(143775)), Value(5.0)), add(get(l_96602, NM(62), SITE(143776)), Value(7.0))}; call(G.ease_267, undefined, t230174, uint32_t(3)); }))); }));
}
}
return Value(k_96601);
}
// each4 133442
Value f16309(Value A3_97475, Value B14_97476, double w_97477, Value fn_97478, Value a2_97464, Value b_97465, Value g_97466, Value S44_97469) { 
{ double i_97479 = Jmax(0.0, std::ceil((((num(a2_97464) - num(A3_97475)) / w_97477) - 0.000001)));
for (; (less(add(A3_97475, Value((i_97479 * w_97477))), Value((Jmin(num(b_97465), num(B14_97476)) - 0.000001)), 0) && less(add(add(A3_97475, Value((i_97479 * w_97477))), Value((w_97477 * 0.7))), B14_97476, 0)); (i_97479 = (i_97479 + 1.0))) {
{
Value X_97480 = add(A3_97475, Value((i_97479 * w_97477)));
if (truthy(({ const Value t231669 = ({ const Value t231668 = g_97466; !truthy(t231668) ? t231668 : Value(({ Value t231667 = add(X_97480, Value(w_97477)); less(t231667, add(element(g_97466, 0.0), Value(0.2)), 1); })); }); !truthy(t231669) ? t231669 : Value(less(X_97480, Value((num(element(g_97466, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t231670[] = {X_97480, Value(i_97479), Value(function(w16310, "", 0, {X_97480, S44_97469}, 2))}; call(fn_97478, undefined, t231670, uint32_t(3)); });
}
} }
return undefined;
}
// now4 135744
Value f16449(Value q2_98157, Value sc_98139) { 
return ({ const Value t233735 = sc_98139; ({ const Value t233736[] = {q2_98157}; invoke(t233735, NM(219), SITE(145689), t233736, uint32_t(1)); }); });
}
// dim12 135840
Value w16463(const Call& c) { (void)c;     Value q2_98252 = c[0]; Value k_98253 = c[1]; 
return listed({Value((num(element(q2_98252, 0.0)) * num(k_98253))), Value((num(element(q2_98252, 1.0)) * num(k_98253))), Value((num(element(q2_98252, 2.0)) * num(k_98253)))});
}
// function 136023
Value w16500(const Call& c) { (void)c;     Value p_98422 = c[0]; Value q2_98423 = c[1]; 
return Value(({ Value t234040 = get(p_98422, NM(60), SITE(145979)); (num(t234040) - num(get(q2_98423, NM(60), SITE(145980)))); }));
}
// function 136413
Value w16593(const Call& c) { Globals& G = *now_; (void)c;   const Value p_98931 = c.fn->held_()[0]; const Value q2_98932 = c.fn->held_()[1];  Value o_98946 = c[0]; 
return ({ const Value t234829[] = {Value(({ double t234831 = (num(o_98946) - num(element(p_98931, 4.0))); (t234831 / ({ Value t234830 = element(q2_98932, 4.0); (num(t234830) - num(element(p_98931, 4.0))); })); }))}; call(G.clamp4_264, undefined, t234829, uint32_t(1)); });
}
// A3 136572
Value f16652(Value d_99198, Value o_99199, Value y_99200, Value pt_99191, Value f3_99192, Value side8_99195, double last4_99193) { 
Value p_99201 = ({ const Value t235137[] = {f3_99192, Value((num(side8_99195) * (last4_99193 - num(o_99199)))), y_99200}; call(pt_99191, undefined, t235137, uint32_t(3)); });
return listed({({ Value t235138 = element(p_99201, 0.0); add(t235138, Value((num(get(f3_99192, NM(126), SITE(146538))) * num(d_99198)))); }), element(p_99201, 1.0), Value(({ Value t235139 = element(p_99201, 2.0); (num(t235139) - (num(get(f3_99192, NM(186), SITE(146539))) * num(d_99198))); }))});
}
// crowd 136828
Value w16700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99421 = c[0]; Value b_99422 = c[1]; 
Value w_99423 = get(get(self, NM(1416), SITE(146884)), NM(4), SITE(146885)); Value q2_99424 = get(self, NM(806), SITE(146886)); Value sd_99425 = ({ const Value t235476 = get(q2_99424, NM(492), SITE(146887)); truthy(t235476) ? t235476 : Value(1.0); }); double gap3_99426 = (equal(get(q2_99424, NM(83), SITE(146889)), TX(2295)) ? 46.0 : (equal(get(q2_99424, NM(83), SITE(146888)), TX(627)) ? 26.0 : 17.0));
{ Box* i_99427 = box(Value(0.0));
for (bool t235477 = false;; t235477 = true) { if (t235477) { i_99427 = box(i_99427->v); (i_99427->v = Value((num(i_99427->v) + 1.0)));
 } if (!less(i_99427->v, Value(12.0), 0)) break;
(void)({ const Value t235478 = get(self, NM(1074), SITE(146890)); ({ const Value t235479[] = {add(TX(13888), i_99427->v), made(SHAPE(2294), {add(TX(13888), i_99427->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w16701, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_99427), 0)}, 2)), TX(1119)})}; invoke(t235478, NM(76), SITE(146891), t235479, uint32_t(2)); }); });
} }
for (Walk t235480(listed({Value((-1.0)), Value(1.0)})); t235480.next();) { Value side8_99429 = t235480.now();
{ Box* i_99430 = box(Value(std::ceil((num(add(a2_99421, Value(30.0))) / gap3_99426))));
for (bool t235481 = false;; t235481 = true) { if (t235481) { i_99430 = box(i_99430->v); (i_99430->v = Value((num(i_99430->v) + 1.0)));
 } if (!({ double t235482 = (num(i_99430->v) * gap3_99426); (t235482 < (num(b_99422) - 30.0)); })) break;
{

if (less(f16702(0.0, sd_99425, side8_99429, i_99430), Value(0.3), 1)) {
continue;
}
double n3_99432 = (less(f16702(1.0, sd_99425, side8_99429, i_99430), Value(0.3), 0) ? 1.0 : (less(f16702(1.0, sd_99425, side8_99429, i_99430), Value(0.8), 0) ? 2.0 : 3.0)); double s0_99433 = (num(({ Value t235483 = i_99430->v; add(t235483, Value((0.8 * num(f16702(2.0, sd_99425, side8_99429, i_99430))))); })) * gap3_99426); double z0_99434 = (truthy(({ const bool t235485 = less(side8_99429, Value(0.0), 0); !t235485 ? Value(t235485) : get(({ const Value t235484[] = {w_99423, q2_99424, side8_99429}; call(G.linesOf_4490, undefined, t235484, uint32_t(3)); }), NM(1736), SITE(146892)); })) ? (less(f16702(3.0, sd_99425, side8_99429, i_99430), Value(0.5), 0) ? (41.4 + (5.4 * num(f16702(3.0, sd_99425, side8_99429, i_99430)))) : (50.2 + (1.6 * num(f16702(3.0, sd_99425, side8_99429, i_99430))))) : (42.0 + (9.0 * num(f16702(3.0, sd_99425, side8_99429, i_99430)))));
if (truthy(({ const Value t235488 = ({ const Value t235486 = get(q2_99424, NM(331), SITE(146893)); !truthy(t235486) ? t235486 : Value((less(Value(s0_99433), add(get(q2_99424, NM(103), SITE(146894)), Value(40.0)), 0) || (s0_99433 > (num(get(q2_99424, NM(101), SITE(146895))) - 40.0)))); }); truthy(t235488) ? t235488 : lengthOf(({ const Value t235487[] = {w_99423, Value((s0_99433 - 3.0)), Value((s0_99433 + 3.0))}; call(G.locksNear_3590, undefined, t235487, uint32_t(3)); }), SITE(146896)); }))) {
continue;
}
{ double e_99436 = 0.0;
for (; (e_99436 < n3_99432); (e_99436 = (e_99436 + 1.0))) {
{
double s2_99437 = (s0_99433 + (e_99436 * 0.95)); double k_99438 = std::floor((s2_99437 / G.CHUNK_4473)); Value d_99439 = ({ const Value t235490 = get(self, NM(1074), SITE(146897)); ({ const Value t235491[] = {add(TX(13888), Value(std::floor((12.0 * num(f16702((4.0 + e_99436), sd_99425, side8_99429, i_99430))))))}; invoke(t235490, NM(75), SITE(146898), t235491, uint32_t(1)); }); });
Value l_99440 = ({ const Value t235492 = get(self, NM(425), SITE(146899)); ({ const Value t235493[] = {Value(k_99438)}; invoke(t235492, NM(75), SITE(146900), t235493, uint32_t(1)); }); });
if (!truthy(l_99440)) {
(void)({ const Value t235494 = get(self, NM(425), SITE(146901)); ({ const Value t235495[] = {Value(k_99438), (l_99440 = Value(array()))}; invoke(t235494, NM(76), SITE(146902), t235495, uint32_t(2)); }); });
}
(void)({ const Value t235496 = l_99440; ({ const Value t235497[] = {made(SHAPE(2293), {d_99439, Value(s2_99437), Value((z0_99434 + (0.5 * double(i32(e_99436) & i32(1.0))))), add(({ const Value t235498 = w_99423; ({ const Value t235499[] = {Value(s2_99437)}; invoke(t235498, NM(42), SITE(146903), t235499, uint32_t(1)); }); }), Value(0.1)), side8_99429, Value((double(i32(e_99436) & i32(1.0)) == 1.0))})}; invoke(t235496, NM(2), SITE(146904), t235497, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// X 136881
double f16705(Value x_99466, double w_99446, double q2_99444) { 
return ((num(x_99466) - (w_99446 / 2.0)) / q2_99444);
}
// add11 137010
Value f16723(Value key7_99566, double w_99567, double lo_99568, double hi_99569, double want_99570, Value paint4_99571, Value sun_99572, Value D11_99562) { if (missing(sun_99572)) sun_99572 = Value(false); 
if (!truthy(({ const Value t235711 = D11_99562; ({ const Value t235712[] = {key7_99566}; invoke(t235711, NM(84), SITE(147108), t235712, uint32_t(1)); }); }))) {
(void)({ const Value t235713 = D11_99562; ({ const Value t235714[] = {key7_99566, made(SHAPE(2295), {key7_99566, Value(w_99567), Value(lo_99568), Value(hi_99569), Value(30.0), Value(want_99570), paint4_99571, TX(606), sun_99572})}; invoke(t235713, NM(76), SITE(147109), t235714, uint32_t(2)); }); });
}
return undefined;
}
// leafy_ 137108
Value w16748(const Call& c) { (void)c;     Value c2_99694 = c[0]; 
return ({ const Value t235841 = ({ const Value t235839 = c2_99694; !truthy(t235839) ? t235839 : Value(({ Value t235838 = element(c2_99694, 1.0); less(t235838, Value((num(element(c2_99694, 0.0)) * 1.005)), 1); })); }); !truthy(t235841) ? t235841 : Value(({ Value t235840 = element(c2_99694, 1.0); less(t235840, Value((num(element(c2_99694, 2.0)) * 1.12)), 1); })); });
}
// function 138171
Value w16783(const Call& c) { (void)c;     Value s2_99826 = c[0]; 
return Value((less(get(s2_99826, NM(4), SITE(147415)), Value(1.6), 1) && less(get(s2_99826, NM(140), SITE(147416)), Value(1.4), 1)));
}
// MID 138495
Value w16791(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID3_4606);
}
// lonely 140107
Value w16862(const Call& c) { (void)c;     Value w_100064 = c[0]; Value s2_100065 = c[1]; 
Value c2_100066 = ({ const Value t236739 = w_100064; ({ const Value t236740[] = {s2_100065}; invoke(t236739, NM(480), SITE(147825), t236740, uint32_t(1)); }); });
return Value((((equal(get(get(w_100064, NM(104), SITE(147826)), NM(80), SITE(147827)), TX(191)) || equal(get(c2_100066, NM(696), SITE(147828)), TX(621))) || (equal(get(c2_100066, NM(696), SITE(147829)), TX(5092)) && !!truthy(get(get(c2_100066, NM(329), SITE(147830)), NM(487), SITE(147831))))) || equal(get(c2_100066, NM(696), SITE(147832)), TX(492))));
}
// function 140400
Value w16869(const Call& c) { (void)c;   const Value k_100088 = c.fn->held_()[0];  Value v_100089 = c[0]; 
return Value((num(v_100089) * num(k_100088)));
}
// free 140902
Value w16909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100186 = c[0]; 
(void)({ const Value t237009 = get(self, NM(522), SITE(148063)); ({ const Value t237010[] = {get(q2_100186, NM(104), SITE(148064))}; invoke(t237009, NM(735), SITE(148065), t237010, uint32_t(1)); }); });
if (truthy(get(q2_100186, NM(1813), SITE(148066)))) {
(void)({ const Value t237011 = get(self, NM(522), SITE(148067)); ({ const Value t237012[] = {get(q2_100186, NM(1813), SITE(148068))}; invoke(t237011, NM(735), SITE(148069), t237012, uint32_t(1)); }); });
}
(void)({ const Value t237013 = get(self, NM(522), SITE(148070)); ({ const Value t237014[] = {get(q2_100186, NM(695), SITE(148071))}; invoke(t237013, NM(735), SITE(148072), t237014, uint32_t(1)); }); });
(void)({ const Value t237015 = get(self, NM(522), SITE(148073)); ({ const Value t237016[] = {get(q2_100186, NM(2621), SITE(148074))}; invoke(t237015, NM(735), SITE(148075), t237016, uint32_t(1)); }); });
(void)({ const Value t237017 = get(self, NM(522), SITE(148076)); ({ const Value t237018[] = {get(q2_100186, NM(552), SITE(148077))}; invoke(t237017, NM(735), SITE(148078), t237018, uint32_t(1)); }); });
(void)({ const Value t237019 = get(self, NM(522), SITE(148079)); ({ const Value t237020[] = {get(q2_100186, NM(1049), SITE(148080))}; invoke(t237019, NM(735), SITE(148081), t237020, uint32_t(1)); }); });
(void)({ const Value t237021 = get(self, NM(522), SITE(148082)); ({ const Value t237022[] = {get(q2_100186, NM(54), SITE(148083))}; invoke(t237021, NM(735), SITE(148084), t237022, uint32_t(1)); }); });
for (Walk t237023(get(q2_100186, NM(663), SITE(148085))); t237023.next();) { Value i_100187 = t237023.now();
{
(void)({ const Value t237024 = get(self, NM(522), SITE(148086)); ({ const Value t237025[] = {get(i_100187, NM(302), SITE(148087))}; invoke(t237024, NM(735), SITE(148088), t237025, uint32_t(1)); }); });
(void)({ const Value t237026 = get(self, NM(522), SITE(148089)); ({ const Value t237027[] = {get(i_100187, NM(713), SITE(148090))}; invoke(t237026, NM(735), SITE(148091), t237027, uint32_t(1)); }); });
(void)({ const Value t237028 = get(self, NM(522), SITE(148092)); ({ const Value t237029[] = {get(i_100187, NM(568), SITE(148093))}; invoke(t237028, NM(735), SITE(148094), t237029, uint32_t(1)); }); });
(void)({ const Value t237030 = get(self, NM(522), SITE(148095)); ({ const Value t237031[] = {get(i_100187, NM(234), SITE(148096))}; invoke(t237030, NM(735), SITE(148097), t237031, uint32_t(1)); }); });
(void)({ Value t237033; t237033 = ({ const Value t237034 = get(i_100187, NM(1820), SITE(148098)); if (t237034.none()) goto L237032; invoke(t237034, NM(735), SITE(148099), nullptr, uint32_t(0)); }); L237032: t237033; });
}
}
(void)({ Value t237036; t237036 = ({ const Value t237037 = get(self, NM(606), SITE(148100)); if (t237037.none()) goto L237035; ({ const Value t237038[] = {q2_100186}; invoke(t237037, NM(1140), SITE(148101), t237038, uint32_t(1)); }); }); L237035: t237036; });
(void)({ const bool t237039 = true; set(q2_100186, NM(1135), Value(t237039), SITE(148102)); t237039; });
return undefined;
}
// at19 141342
Value w16964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_100531 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side8_100521 = c.fn->held_()[1]; Box* B14_100532 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_100533 = num(c.fn->held_()[3]); const Value u_100535 = c.fn->held_()[4];  Value j2_100549 = c[0]; 
(void)({ const Value t237741 = self; ({ const Value t237742[] = {A3_100531->v, side8_100521, j2_100549}; invoke(t237741, NM(3477), SITE(148627), t237742, uint32_t(3)); }); });
(void)({ const Value t237743 = self; ({ const Value t237744[] = {B14_100532->v, side8_100521, j2_100549}; invoke(t237743, NM(3477), SITE(148628), t237744, uint32_t(3)); }); });
return ({ const Value t237745[] = {element(element(get(A3_100531->v, NM(61), SITE(148629)), n3_100533), j2_100549), element(element(get(B14_100532->v, NM(61), SITE(148630)), n3_100533), j2_100549), u_100535}; call(G.mix3_265, undefined, t237745, uint32_t(3)); });
}
// G22 141709
Value f17026(Value q2_100920, Value up6_100909, Value LG_100739, Box* i_100892, Value lp_100910, Value at19_100742, double o_100911, Value oy_100720) { 
Value p_100921 = (equal(q2_100920, up6_100909) ? (truthy(get(element(LG_100739, i_100892->v), NM(1793), SITE(149451))) ? element(LG_100739, i_100892->v) : element(LG_100739, add(i_100892->v, Value(1.0)))) : lp_100910);
return f17000(p_100921, Value(o_100911), Value((num(get(p_100921, NM(542), SITE(149452))) - 0.6)), oy_100720);
}
// function 141790
Value w17039(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_100715 = c.fn->held_()[0];  Value X2_100977 = c[0]; 
return ({ const Value t238676 = self; ({ const Value t238677[] = {(equal(get(get(w_100715, NM(104), SITE(149470)), NM(80), SITE(149471)), TX(56)) ? ({ const Value t238678[] = {({ const Value t238679 = self; ({ const Value t238680[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t238679, NM(219), SITE(149465), t238680, uint32_t(1)); }); }), get(({ const Value t238681 = self; ({ const Value t238682[] = {X2_100977, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238681, NM(1787), SITE(149466), t238682, uint32_t(4)); }); }), NM(186), SITE(149467)), Value(0.2)}; call(G.mixc12_4698, undefined, t238678, uint32_t(3)); }) : ({ const Value t238683[] = {get(({ const Value t238684 = self; ({ const Value t238685[] = {X2_100977, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238684, NM(1787), SITE(149468), t238685, uint32_t(4)); }); }), NM(186), SITE(149469)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc12_4698, undefined, t238683, uint32_t(3)); })), Value(0.9)}; invoke(t238676, NM(584), SITE(149472), t238677, uint32_t(2)); }); });
}
// function 141884
Value w17067(const Call& c) { (void)c;     Value i_101042 = c[0]; 
return Value(equal(get(i_101042, NM(83), SITE(149584)), TX(61)));
}
// free4 142397
Value w17158(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_101613 = c.fn->held_()[0]; const Value tun_101609 = c.fn->held_()[1]; const Value bri_101610 = c.fn->held_()[2];  Value X_101626 = c[0]; Value r4_101627 = c[1]; 
return Value(((!truthy(({ const Value t239961 = get(self, NM(606), SITE(150555)); !truthy(t239961) ? t239961 : ({ const Value t239960 = ({ const Value t239957[] = {w_101613, X_101626}; call(G.domeAt_3607, undefined, t239957, uint32_t(2)); }); truthy(t239960) ? t239960 : lengthOf(({ const Value t239958 = get(self, NM(606), SITE(150556)); ({ const Value t239959[] = {Value((num(X_101626) - num(r4_101627))), add(X_101626, r4_101627)}; invoke(t239958, NM(1815), SITE(150557), t239959, uint32_t(2)); }); }), SITE(150558)); }); })) && !truthy(({ const Value t239962 = tun_101609; ({ const Value t239963[] = {Value(function(w17159, "", 1, {X_101626, r4_101627}, 2))}; invoke(t239962, NM(73), SITE(150559), t239963, uint32_t(1)); }); }))) && !truthy(({ const Value t239964 = bri_101610; ({ const Value t239965[] = {Value(function(w17160, "", 1, {X_101626, r4_101627}, 2))}; invoke(t239964, NM(73), SITE(150560), t239965, uint32_t(1)); }); }))));
}
// function 142599
Value w17189(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_101712 = c.fn->held_()[0]; const Value H8_101760 = c.fn->held_()[1];  Value x_101766 = c[0]; 
return Value((num(({ const Value t240478 = get(self, NM(3389), SITE(151258)); ({ const Value t240479[] = {add(get(i_101712, NM(1937), SITE(151259)), x_101766), get(i_101712, NM(493), SITE(151260))}; invoke(t240478, NM(81), SITE(151261), t240479, uint32_t(2)); }); })) - num(H8_101760)));
}
// rod 145140
Value w17363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_102735 = c[0]; Value r4_102736 = c[1]; Value col_102737 = c[2]; Value t242397 = c[3]; if (t242397.undef()) t242397 = Value(object()); const Value t242398 = t242397; needObject(t242398); Value t242399 = get(t242398, NM(126), SITE(153103)); if (t242399.undef()) t242399 = Value(8.0); Value n3_102738 = t242399; Value t242400 = get(t242398, NM(225), SITE(153104)); if (t242400.undef()) t242400 = Value(true); Value ends4_102739 = t242400; Value t242401 = get(t242398, NM(3553), SITE(153105)); if (t242401.undef()) t242401 = Value(false); Value fins2_102740 = t242401; Value cap5_102741 = get(t242398, NM(440), SITE(153106)); 
Box* u_102742 = box(null);
Value R6_102743 = ({ const Value t242402 = l_102735; ({ const Value t242403[] = {Value(function(w17364, "", 2, {l_102735, Value(reinterpret_cast<uint64_t>(u_102742), 0), r4_102736, n3_102738}, 2))}; invoke(t242402, NM(16), SITE(153107), t242403, uint32_t(1)); }); });
{ double i_102754 = 0.0;
for (; ({ double t242405 = i_102754; (t242405 < (num(lengthOf(R6_102743, SITE(153108))) - 1.0)); }); (i_102754 = (i_102754 + 1.0))) {
{ double j_102755 = 0.0;
for (; less(Value(j_102755), n3_102738, 0); (j_102755 = (j_102755 + 1.0))) {
{
double k_102756 = Jmod((j_102755 + 1.0), num(n3_102738)); Value a2_102757 = element(R6_102743, i_102754); Value b_102758 = element(R6_102743, (i_102754 + 1.0)); Value uv_102759 = ({ const Value t242407 = fins2_102740; !truthy(t242407) ? t242407 : listed({listed({element(get(self, NM(1751), SITE(153109)), 0.0), element(get(self, NM(1751), SITE(153110)), 2.0)}), listed({element(get(self, NM(1751), SITE(153111)), 0.0), element(get(self, NM(1751), SITE(153112)), 2.0)}), listed({element(get(self, NM(1751), SITE(153113)), 1.0), element(get(self, NM(1751), SITE(153114)), 2.0)}), listed({element(get(self, NM(1751), SITE(153115)), 1.0), element(get(self, NM(1751), SITE(153116)), 2.0)})}); });
(void)({ const Value t242408 = self; ({ const Value t242409[] = {listed({({ const Value t242410[] = {get(a2_102757, NM(124), SITE(153117)), ({ Value t242411 = get(a2_102757, NM(117), SITE(153118)); element(t242411, j_102755); }), get(a2_102757, NM(806), SITE(153119))}; call(G.add10_4757, undefined, t242410, uint32_t(3)); }), ({ const Value t242412[] = {get(a2_102757, NM(124), SITE(153120)), element(get(a2_102757, NM(117), SITE(153121)), k_102756), get(a2_102757, NM(806), SITE(153122))}; call(G.add10_4757, undefined, t242412, uint32_t(3)); }), ({ const Value t242413[] = {get(b_102758, NM(124), SITE(153123)), element(get(b_102758, NM(117), SITE(153124)), k_102756), get(b_102758, NM(806), SITE(153125))}; call(G.add10_4757, undefined, t242413, uint32_t(3)); }), ({ const Value t242414[] = {get(b_102758, NM(124), SITE(153126)), ({ Value t242415 = get(b_102758, NM(117), SITE(153127)); element(t242415, j_102755); }), get(b_102758, NM(806), SITE(153128))}; call(G.add10_4757, undefined, t242414, uint32_t(3)); })}), listed({({ Value t242416 = get(a2_102757, NM(117), SITE(153129)); element(t242416, j_102755); }), element(get(a2_102757, NM(117), SITE(153130)), k_102756), element(get(b_102758, NM(117), SITE(153131)), k_102756), ({ Value t242417 = get(b_102758, NM(117), SITE(153132)); element(t242417, j_102755); })}), col_102737, ({ const Value t242418 = uv_102759; truthy(t242418) ? t242418 : ({ 0.0; undefined; }); })}; invoke(t242408, NM(1749), SITE(153133), t242409, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_102739)) {
for (Walk t242419(listed({listed({element(R6_102743, 0.0), Value((-1.0))}), listed({({ const Value t242421 = R6_102743; ({ const Value t242422[] = {Value((-1.0))}; invoke(t242421, NM(81), SITE(153134), t242422, uint32_t(1)); }); }), Value(1.0)})})); t242419.next();) { const Value t242420 = listOf(t242419.now()); Value e_102760 = element(t242420, 0.0); Value s2_102761 = element(t242420, 1.0);
{
Value f3_102762 = ({ const Value t242423 = get(e_102760, NM(550), SITE(153135)); ({ const Value t242424[] = {Value(function(w17368, "", 1, {s2_102761}, 2))}; invoke(t242423, NM(16), SITE(153136), t242424, uint32_t(1)); }); });
{ double j_102764 = 1.0;
for (; ({ double t242426 = j_102764; (t242426 < (num(n3_102738) - 1.0)); }); (j_102764 = (j_102764 + 1.0))) {
(void)({ const Value t242427 = self; ({ const Value t242428[] = {({ const Value t242429 = listed({Value(0.0), Value(j_102764), Value((j_102764 + 1.0))}); ({ const Value t242430[] = {Value(function(w17369, "", 1, {e_102760}, 2))}; invoke(t242429, NM(16), SITE(153137), t242430, uint32_t(1)); }); }), listed({f3_102762, f3_102762, f3_102762}), (truthy(({ const Value t242431 = cap5_102741; !truthy(t242431) ? t242431 : Value(less(s2_102761, Value(0.0), 1)); })) ? cap5_102741 : col_102737)}; invoke(t242427, NM(3551), SITE(153138), t242428, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t242432 = self; invoke(t242432, NM(897), SITE(153139), nullptr, uint32_t(0)); });
return undefined;
}
// function 145311
Value w17395(const Call& c) { (void)c;   const Value q2_102888 = c.fn->held_()[0];  Value i_102889 = c[0]; 
return ({ const Value t242598[] = {({ const Value t242599 = element(q2_102888, 1.0); ({ const Value t242600[] = {i_102889, add(i_102889, Value(2.0))}; invoke(t242599, NM(74), SITE(153196), t242600, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153195)), undefined, t242598, uint32_t(2)); });
}
// carries 145340
Value w17396(const Call& c) { Globals& G = *now_; (void)c;     Value o_102890 = c[0]; Value land2_102891 = c[1]; 
return (truthy(({ const Value t242606 = ({ const Value t242604 = ({ const Value t242603 = ({ const bool t242602 = (!equal(get(o_102890, NM(152), SITE(153199)), TX(1614)) || !equal(land2_102891, TX(509))); t242602 ? Value(t242602) : get(o_102890, NM(172), SITE(153200)); }); truthy(t242603) ? t242603 : get(o_102890, NM(442), SITE(153201)); }); truthy(t242604) ? t242604 : get(o_102890, NM(1685), SITE(153202)); }); truthy(t242606) ? t242606 : Value(({ Value t242605 = get(o_102890, NM(80), SITE(153203)); equal(t242605, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_102890, NM(297), SITE(153198))) ? TX(88) : ({ const Value t242601[] = {Value(std::fabs(num(get(o_102890, NM(80), SITE(153197)))))}; call(G.hauls_398, undefined, t242601, uint32_t(1)); })));
}
// tell 145511
Value w17418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_102956 = c[0]; 
Value T6_102957 = ({ const Value t242810 = self; Value t242809 = get(t242810, NM(2319), SITE(153443)); if (!truthy(t242809)) { t242809 = construct(global(NM(679), SITE(153445)), nullptr, uint32_t(0)); set(t242810, NM(2319), t242809, SITE(153444)); } t242809; }); Value seen4_102958 = construct(global(NM(306), SITE(153446)), nullptr, uint32_t(0));
for (Walk t242811(listed({TX(1125), TX(4835), TX(2054)})); t242811.next();) { Value map_102961 = t242811.now();
for (Walk t242812(element(sc_102956, map_102961)); t242812.next();) { const Value t242813 = listOf(t242812.now()); Value k_102962 = element(t242813, 0.0); Value q2_102963 = element(t242813, 1.0);
{
Value key7_102964 = add(map_102961, k_102962);
(void)({ const Value t242814 = seen4_102958; ({ const Value t242815[] = {key7_102964}; invoke(t242814, NM(307), SITE(153447), t242815, uint32_t(1)); }); });
Box* e_102965 = box(({ const Value t242816 = T6_102957; ({ const Value t242817[] = {key7_102964}; invoke(t242816, NM(75), SITE(153448), t242817, uint32_t(1)); }); }));
if ((!truthy(e_102965->v) || !equal(get(e_102965->v, NM(806), SITE(153449)), q2_102963))) {
{
(void)({ const Value t242818 = T6_102957; ({ const Value t242819[] = {key7_102964, (e_102965->v = made(SHAPE(2372), {q2_102963, map_102961, k_102962, construct(global(NM(679), SITE(153450)), nullptr, uint32_t(0))}))}; invoke(t242818, NM(76), SITE(153451), t242819, uint32_t(2)); }); });
(void)({ const Value t242820 = self; ({ const Value t242821[] = {TX(13942), get(self, NM(1973), SITE(153452)), map_102961, k_102962, made(SHAPE(2373), {get(q2_102963, NM(103), SITE(153453)), get(q2_102963, NM(85), SITE(153454)), get(q2_102963, NM(7), SITE(153455)), get(q2_102963, NM(8), SITE(153456)), get(q2_102963, NM(493), SITE(153457)), f17419(get(q2_102963, NM(104), SITE(153458))), f17419(get(q2_102963, NM(695), SITE(153459))), f17419(get(q2_102963, NM(2621), SITE(153460))), f17419(get(q2_102963, NM(552), SITE(153461))), ({ const Value t242822 = get(q2_102963, NM(802), SITE(153462)); truthy(t242822) ? t242822 : Value(0.0); }), ({ const Value t242823 = get(q2_102963, NM(424), SITE(153463)); truthy(t242823) ? t242823 : Value(0.0); }), ({ const Value t242824 = get(q2_102963, NM(1985), SITE(153464)); truthy(t242824) ? t242824 : Value(0.0); }), f17419(get(q2_102963, NM(1813), SITE(153465))), lengthOf(({ const Value t242825 = get(q2_102963, NM(663), SITE(153466)); ({ const Value t242826[] = {Value(function(w17420, "", 1, {self}, 2))}; invoke(t242825, NM(70), SITE(153467), t242826, uint32_t(1)); }); }), SITE(153468)), ({ const Value t242827 = get(q2_102963, NM(197), SITE(153469)); truthy(t242827) ? t242827 : Value(array()); }), ({ const Value t242828 = get(q2_102963, NM(1088), SITE(153470)); truthy(t242828) ? t242828 : Value(array()); }), ({ const Value t242830 = ({ const Value t242829 = get(q2_102963, NM(3501), SITE(153471)); truthy(t242829) ? t242829 : Value(array()); }); ({ const Value t242831[] = {Value(function(w17421, "", 1, {}, 2))}; invoke(t242830, NM(16), SITE(153472), t242831, uint32_t(1)); }); })})}; invoke(t242820, NM(1173), SITE(153473), t242821, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t242832 = get(q2_102963, NM(1049), SITE(153474)); !truthy(t242832) ? t242832 : Value(!truthy(get(e_102965->v, NM(1049), SITE(153475)))); }))) {
{
(void)({ const bool t242833 = true; set(e_102965->v, NM(1049), Value(t242833), SITE(153476)); t242833; });
(void)({ const Value t242834 = self; ({ const Value t242835[] = {TX(5330), get(self, NM(1973), SITE(153477)), k_102962, f17419(get(q2_102963, NM(1049), SITE(153478))), f17419(get(get(sc_102956, NM(1049), SITE(153479)), NM(1434), SITE(153480)))}; invoke(t242834, NM(1173), SITE(153481), t242835, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t242836 = get(q2_102963, NM(54), SITE(153482)); !truthy(t242836) ? t242836 : Value(!truthy(get(e_102965->v, NM(54), SITE(153483)))); }))) {
{
(void)({ const bool t242837 = true; set(e_102965->v, NM(54), Value(t242837), SITE(153484)); t242837; });
(void)({ const Value t242838 = self; ({ const Value t242839[] = {TX(27), get(self, NM(1973), SITE(153485)), k_102962, f17419(get(q2_102963, NM(54), SITE(153486))), f17419(get(sc_102956, NM(3459), SITE(153487)))}; invoke(t242838, NM(1173), SITE(153488), t242839, uint32_t(5)); }); });
}
}
(void)({ const Value t242840 = get(q2_102963, NM(663), SITE(153489)); ({ const Value t242841[] = {Value(function(w17422, "", 2, {Value(reinterpret_cast<uint64_t>(e_102965), 0), map_102961, k_102962, self}, 2))}; invoke(t242840, NM(21), SITE(153490), t242841, uint32_t(1)); }); });
}
}
}
for (Walk t242842(get(sc_102956, NM(721), SITE(153491))); t242842.next();) { const Value t242843 = listOf(t242842.now()); Value k_102971 = element(t242843, 0.0); Value q2_102972 = element(t242843, 1.0);
{
Value key7_102973 = add(TX(2688), k_102971); Value c2_102974 = get(q2_102972, NM(1820), SITE(153492));
if (!truthy(c2_102974)) {
continue;
}
(void)({ const Value t242844 = seen4_102958; ({ const Value t242845[] = {key7_102973}; invoke(t242844, NM(307), SITE(153493), t242845, uint32_t(1)); }); });
if (!equal(({ Value t242847; t242847 = ({ const Value t242850 = ({ const Value t242848 = T6_102957; ({ const Value t242849[] = {key7_102973}; invoke(t242848, NM(75), SITE(153494), t242849, uint32_t(1)); }); }); if (t242850.none()) goto L242846; get(t242850, NM(186), SITE(153495)); }); L242846: t242847; }), c2_102974)) {
{
(void)({ const Value t242851 = T6_102957; ({ const Value t242852[] = {key7_102973, made(SHAPE(2374), {c2_102974, TX(2688), k_102971})}; invoke(t242851, NM(76), SITE(153496), t242852, uint32_t(2)); }); });
(void)({ const Value t242853 = self; ({ const Value t242854[] = {TX(13943), get(self, NM(1973), SITE(153497)), k_102971, made(SHAPE(2375), {get(q2_102972, NM(477), SITE(153498)), get(q2_102972, NM(493), SITE(153499)), get(q2_102972, NM(542), SITE(153500)), get(q2_102972, NM(212), SITE(153501)), get(c2_102974, NM(321), SITE(153502)), get(c2_102974, NM(322), SITE(153503)), get(c2_102974, NM(368), SITE(153504)), get(c2_102974, NM(369), SITE(153505)), get(get(c2_102974, NM(174), SITE(153506)), NM(80), SITE(153507)), get(c2_102974, NM(66), SITE(153508)), get(q2_102972, NM(1185), SITE(153509)), f17419(get(q2_102972, NM(713), SITE(153510))), f17419(get(q2_102972, NM(302), SITE(153511)))})}; invoke(t242853, NM(1173), SITE(153512), t242854, uint32_t(4)); }); });
}
}
}
}
for (Walk t242855(T6_102957); t242855.next();) { const Value t242856 = listOf(t242855.now()); Value key7_102975 = element(t242856, 0.0); Value e_102976 = element(t242856, 1.0);
if (!truthy(({ const Value t242857 = seen4_102958; ({ const Value t242858[] = {key7_102975}; invoke(t242857, NM(84), SITE(153513), t242858, uint32_t(1)); }); }))) {
{
(void)({ const Value t242859 = T6_102957; ({ const Value t242860[] = {key7_102975}; invoke(t242859, NM(115), SITE(153514), t242860, uint32_t(1)); }); });
(void)({ const Value t242861 = self; ({ const Value t242862[] = {TX(13944), get(self, NM(1973), SITE(153515)), get(e_102976, NM(16), SITE(153516)), get(e_102976, NM(152), SITE(153517))}; invoke(t242861, NM(1173), SITE(153518), t242862, uint32_t(4)); }); });
}
}
}
(void)({ const Value t242863 = get(self, NM(522), SITE(153519)); invoke(t242863, NM(172), SITE(153520), nullptr, uint32_t(0)); });
return undefined;
}
// function 145925
Value w17463(const Call& c) { (void)c;     Value q2_103083 = c[0]; 
return Value(less(element(q2_103083, 3.0), Value(0.0), 3));
}
// at 146344
Value w17521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103372 = c[0]; Value o_103373 = c[1]; Value h4_103374 = c[2]; 
Value A3_103375 = get(self, NM(1502), SITE(154460)); Value p_103376 = ({ const Value t243880 = get(A3_103375, NM(1556), SITE(154461)); ({ const Value t243881[] = {s2_103372, ({ const Value t243883 = self; Value t243882 = get(t243883, NM(3575), SITE(154462)); if (!truthy(t243882)) { t243882 = Value(object()); set(t243883, NM(3575), t243882, SITE(154463)); } t243882; })}; invoke(t243880, NM(81), SITE(154464), t243881, uint32_t(2)); }); }); Value e_103377 = get(A3_103375, NM(287), SITE(154465));
return listed({Value(({ Value t243885 = ({ Value t243884 = get(p_103376, NM(7), SITE(154466)); add(t243884, Value((std::cos(num(get(p_103376, NM(60), SITE(154467)))) * num(o_103373)))); }); (num(t243885) - num(element(e_103377, 0.0))); })), Value(({ Value t243886 = add(get(p_103376, NM(8), SITE(154468)), h4_103374); (num(t243886) - num(element(e_103377, 1.0))); })), Value(({ Value t243888 = ({ Value t243887 = get(p_103376, NM(493), SITE(154469)); add(t243887, Value((std::sin(num(get(p_103376, NM(60), SITE(154470)))) * num(o_103373)))); }); (num(t243888) - num(element(e_103377, 2.0))); }))});
}
// settle 148779
Value w17686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246638 = c[0]; if (t246638.undef()) t246638 = Value(9000.0); Value ms_104453 = t246638; 
Value t_104454 = ({ const Value t246639 = global(NM(218), SITE(156744)); invoke(t246639, NM(219), SITE(156745), nullptr, uint32_t(0)); }); Value M7_104455 = get(self, NM(173), SITE(156746));
do {
{
(void)({ const Value t246640 = M7_104455; ({ const Value t246641[] = {Value(1000000000.0), Value(200.0)}; invoke(t246640, NM(681), SITE(156747), t246641, uint32_t(2)); }); });
}
} while (truthy(({ const Value t246644 = ({ const Value t246642 = get(M7_104455, NM(147), SITE(156748)); truthy(t246642) ? t246642 : lengthOf(get(M7_104455, NM(806), SITE(156749)), SITE(156750)); }); !truthy(t246644) ? t246644 : Value(less(Value((num(({ const Value t246643 = global(NM(218), SITE(156751)); invoke(t246643, NM(219), SITE(156752), nullptr, uint32_t(0)); })) - num(t_104454))), ms_104453, 0)); })));
return undefined;
}
// w 149205
double f17732(double i_104661, Value L5_104649) { 
return Jmin(1.0, num(({ const Value t247620 = L5_104649; ({ const Value t247621[] = {Value(((i_104661 + 0.5) / 6.0)), Value(0.55)}; invoke(t247620, NM(154), SITE(157693), t247621, uint32_t(2)); }); })));
}
// clamp17 150768
Value w17872(const Call& c) { (void)c;     Value x_105723 = c[0]; Value t250036 = c[1]; if (t250036.undef()) t250036 = Value(0.0); Value a2_105724 = t250036; Value t250037 = c[2]; if (t250037.undef()) t250037 = Value(1.0); Value b_105725 = t250037; 
return (less(x_105723, a2_105724, 0) ? a2_105724 : (less(x_105723, b_105725, 1) ? b_105725 : x_105723));
}
// function 151210
Value w17900(const Call& c) { (void)c;     Value p_105862 = c[0]; 
return element(p_105862, 0.0);
}
// gone2 152935
Value f18022(double r4_106527, double n3_106528, Value c2_106500) { 
return ({ const Value t252583 = ({ const Value t252582 = ({ const Value t252581 = ({ const Value t252580 = ({ const Value t252579 = c2_106500; !truthy(t252579) ? t252579 : Value(less(get(c2_106500, NM(203), SITE(161772)), Value(0.75), 1)); }); !truthy(t252580) ? t252580 : Value((n3_106528 == 4.0)); }); !truthy(t252581) ? t252581 : Value((r4_106527 > 0.0)); }); !truthy(t252582) ? t252582 : Value((r4_106527 < 4.0)); }); !truthy(t252583) ? t252583 : get(c2_106500, NM(3241), SITE(161773)); });
}
// function 153401
Value w18041(const Call& c) { (void)c;   const Value lh_106753 = c.fn->held_()[0];  Value p_106762 = c[0]; 
return Value(less(element(p_106762, 1.0), lh_106753, 3));
}
// P15 153621
double f18058(Value q2_106848, Value X_106843, Value k_106841) { 
return (num(X_106843) - (num(q2_106848) * num(k_106841)));
}
// over_ 154064
Value w18088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107074 = c[0]; Value L5_107075 = c[1]; 
Value m3_107076 = get(self, NM(302), SITE(163222)); Value C7_107077 = get(self, NM(186), SITE(163223)); double x12_107078 = (num(get(C7_107077, NM(85), SITE(163224))) / 2.0); double hc_107079 = (num(get(C7_107077, NM(140), SITE(163225))) * 0.42); double R22_107080 = (({ double t254122 = Jpow(num(get(C7_107077, NM(85), SITE(163226))), 2.0); (t254122 + Jpow(num(get(C7_107077, NM(140), SITE(163227))), 2.0)); }) / 12.0); Value box11_107081 = listed({listed({Value((-x12_107078)), Value(0.25)}), listed({get(C7_107077, NM(148), SITE(163228)), Value(0.0)}), listed({get(C7_107077, NM(149), SITE(163229)), Value(0.0)}), listed({Value(x12_107078), Value(0.3)}), listed({Value(((-x12_107078) * 0.72)), Value((num(get(C7_107077, NM(140), SITE(163230))) * 0.72))}), listed({Value(((-x12_107078) * 0.25)), get(C7_107077, NM(140), SITE(163231))}), listed({Value((x12_107078 * 0.2)), get(C7_107077, NM(140), SITE(163232))}), listed({Value((x12_107078 * 0.8)), Value((num(get(C7_107077, NM(140), SITE(163233))) * 0.62))})}); double S44_107082 = std::sin(num(get(m3_107076, NM(787), SITE(163234)))); double K2_107083 = std::cos(num(get(m3_107076, NM(787), SITE(163235))));
double low9_107084 = 1000000000.0; double at19_107085 = 0.0;
for (Walk t254123(box11_107081); t254123.next();) { const Value t254124 = listOf(t254123.now()); Value a2_107089 = element(t254124, 0.0); Value b_107090 = element(t254124, 1.0);
{
double y_107091 = ({ double t254125 = (num(a2_107089) * S44_107082); (t254125 + (num(b_107090) * K2_107083)); });
if ((y_107091 < low9_107084)) {
{
(void)(low9_107084 = y_107091);
(void)(at19_107085 = ({ double t254126 = (num(a2_107089) * K2_107083); (t254126 - (num(b_107090) * S44_107082)); }));
}
}
}
}
double cx_107086 = ((-hc_107079) * S44_107082); double d_107087 = (cx_107086 - at19_107085); Value was_107088 = get(self, NM(191), SITE(163236));
(void)({ const double t254127 = (-low9_107084); set(self, NM(882), Value(t254127), SITE(163237)); t254127; });
(void)({ const Value t254128 = m3_107076; const Value t254130 = get(t254128, NM(3817), SITE(163238)); const Value t254131 = add(t254130, Value(((((-G.G17_5093) * d_107087) / ((R22_107080 + (d_107087 * d_107087)) + ((hc_107079 * hc_107079) * 0.5))) * num(h4_107074)))); set(t254128, NM(3817), t254131, SITE(163239)); t254131; });
if ((!truthy(get(self, NM(993), SITE(163240))) && less(get(m3_107076, NM(787), SITE(163241)), Value(1.35), 0))) {
(void)({ const Value t254132 = m3_107076; const Value t254134 = get(t254132, NM(3817), SITE(163242)); const Value t254135 = add(t254134, Value((6.5 * num(h4_107074)))); set(t254132, NM(3817), t254135, SITE(163243)); t254135; });
}
if ((!equal(was_107088, ({ 0.0; undefined; })) && (std::fabs((at19_107085 - num(was_107088))) > 0.5))) {
{
(void)({ const Value t254136 = m3_107076; const Value t254138 = get(t254136, NM(3817), SITE(163244)); const double t254139 = (num(t254138) * 0.52); set(t254136, NM(3817), Value(t254139), SITE(163245)); t254139; });
if (less(get(m3_107076, NM(787), SITE(163246)), Value(1.2), 1)) {
{
(void)({ const double t254140 = 1.0; set(self, NM(993), Value(t254140), SITE(163247)); t254140; });
{ double i_107092 = 0.0;
for (; (i_107092 < 6.0); (i_107092 = (i_107092 + 1.0))) {
(void)({ const Value t254142 = L5_107075; ({ const Value t254143[] = {Value(5.0), ({ Value t254144 = get(m3_107076, NM(7), SITE(163248)); add(t254144, Value(at19_107085)); }), Value(0.05), Value((num(get(m3_107076, NM(2863), SITE(163249))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t254142, NM(1018), SITE(163250), t254143, uint32_t(7)); }); });
} }
{ double i_107093 = 0.0;
for (; (i_107093 < 5.0); (i_107093 = (i_107093 + 1.0))) {
(void)({ const Value t254146 = L5_107075; ({ const Value t254147[] = {((i_107093 < 3.0) ? get(G.BIT_4571, NM(3446), SITE(163251)) : get(G.BIT_4571, NM(228), SITE(163252))), ({ Value t254148 = get(m3_107076, NM(7), SITE(163253)); add(t254148, Value(at19_107085)); }), Value(0.3), Value(({ Value t254150 = get(m3_107076, NM(2863), SITE(163254)); (num(t254150) * (0.4 + (0.5 * num(({ const Value t254149[] = {Value(i_107093)}; call(G.rand_5094, undefined, t254149, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t254151[] = {Value((i_107093 + 3.0))}; call(G.rand_5094, undefined, t254151, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t254152[] = {Value(i_107093)}; call(G.rand_5094, undefined, t254152, uint32_t(1)); }))))), Value(0.04)}; invoke(t254146, NM(3449), SITE(163255), t254147, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t254153 = at19_107085; set(self, NM(191), Value(t254153), SITE(163256)); t254153; });
(void)({ const Value t254154 = m3_107076; const Value t254156 = get(t254154, NM(787), SITE(163257)); const Value t254157 = add(t254156, Value((num(get(m3_107076, NM(3817), SITE(163258))) * num(h4_107074)))); set(t254154, NM(787), t254157, SITE(163259)); t254157; });
(void)({ const Value t254158 = m3_107076; const Value t254160 = get(t254158, NM(3817), SITE(163260)); const double t254161 = (num(t254160) * (1.0 - (0.6 * num(h4_107074)))); set(t254158, NM(3817), Value(t254161), SITE(163261)); t254161; });
(void)({ const double t254164 = Jmax(0.0, ({ Value t254163 = get(m3_107076, NM(2863), SITE(163262)); (num(t254163) - (({ double t254162 = (truthy(get(self, NM(993), SITE(163263))) ? 0.42 : 0.05); (t254162 * G.G17_5093); }) * num(h4_107074))); })); set(m3_107076, NM(2863), Value(t254164), SITE(163264)); t254164; });
(void)({ const Value t254165 = m3_107076; const Value t254167 = get(t254165, NM(7), SITE(163265)); const Value t254168 = add(t254167, Value((num(get(m3_107076, NM(2863), SITE(163266))) * num(h4_107074)))); set(t254165, NM(7), t254168, SITE(163267)); t254168; });
return undefined;
}
// bits 154214
Value w18097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107190 = c[0]; Value q2_107191 = c[1]; 
Value f3_107192 = get(self, NM(767), SITE(163425)); Value B14_107193 = ({ Value t254361; t254361 = ({ const Value t254362 = f3_107192; if (t254362.none()) goto L254360; get(t254362, NM(365), SITE(163426)); }); L254360: t254361; });
if (!truthy(B14_107193)) {
return undefined;
}
Value H7_107194 = ({ const Value t254364 = self; Value t254363 = get(t254364, NM(1803), SITE(163427)); if (!truthy(t254363)) { t254363 = ({ const Value t254365[] = {Value(1500.0)}; construct(G.Heap_4714, t254365, uint32_t(1)); }); set(t254364, NM(1803), t254363, SITE(163428)); } t254363; }); Value e_107195 = get(A3_107190, NM(287), SITE(163429));
(void)({ const double t254366 = 0.0; set(H7_107194, NM(126), Value(t254366), SITE(163430)); t254366; });
Value body3_107196 = get(self, NM(193), SITE(163431)); Value COL2_107197 = made(SHAPE(2483), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_107198 = 0.0;
for (; ({ double t254368 = i_107198; less(Value(t254368), lengthOf(B14_107193, SITE(163432)), 0); }); (void)(i_107198 = (i_107198 + 11.0))) {
if (less(element(B14_107193, (i_107198 + 9.0)), Value(0.0), 1)) {
{
double j_107199 = ((i_107198 / 11.0) * 3.0); Value ty_107200 = element(B14_107193, (i_107198 + 8.0)); Value o_107201 = ({ const Value t254369 = self; ({ const Value t254370[] = {A3_107190, q2_107191, element(B14_107193, i_107198), element(get(f3_107192, NM(867), SITE(163433)), j_107199), element(B14_107193, (i_107198 + 1.0))}; invoke(t254369, NM(81), SITE(163434), t254370, uint32_t(5)); }); }); double dx_107202 = ({ Value t254371 = element(o_107201, 0.0); (num(t254371) - num(element(e_107195, 0.0))); }); double dy_107203 = ({ Value t254372 = element(o_107201, 1.0); (num(t254372) - num(element(e_107195, 1.0))); }); double dz_107204 = ({ Value t254373 = element(o_107201, 2.0); (num(t254373) - num(element(e_107195, 2.0))); }); double d_107205 = ((dx_107202 * dx_107202) + (dz_107204 * dz_107204));
if (((d_107205 > 14400.0) || (d_107205 < 1.4))) {
continue;
}
Value a2_107206 = element(B14_107193, (i_107198 + 6.0)); Value b_107207 = element(B14_107193, (i_107198 + 7.0)); Value c2_107208 = ({ const Value t254374 = element(COL2_107197, ty_107200); truthy(t254374) ? t254374 : body3_107196; }); Value h4_107209 = get(({ const Value t254375 = get(A3_107190, NM(1556), SITE(163435)); ({ const Value t254376[] = {({ Value t254377 = get(q2_107191, NM(81), SITE(163436)); add(t254377, element(B14_107193, i_107198)); }), Value(object())}; invoke(t254375, NM(81), SITE(163437), t254376, uint32_t(2)); }); }), NM(60), SITE(163438)); Value y_107210 = add(h4_107209, ((equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163443))) || equal(ty_107200, get(G.BIT_4571, NM(979), SITE(163444)))) ? Value(({ double t254379 = (0.25 * std::sin(num(element(get(f3_107192, NM(867), SITE(163439)), (j_107199 + 2.0))))); (t254379 + (equal(ty_107200, get(G.BIT_4571, NM(979), SITE(163441))) ? (0.6 * std::sin(num(({ double t254378 = (num(element(B14_107193, (i_107198 + 4.0))) * 0.35); add(Value(t254378), element(get(f3_107192, NM(867), SITE(163440)), (j_107199 + 2.0))); })))) : 0.0)); })) : element(get(f3_107192, NM(867), SITE(163442)), (j_107199 + 2.0)))); Value F6_107211 = listed({Value(std::sin(num(y_107210))), Value(0.0), Value((-std::cos(num(y_107210))))}); Value R6_107212 = listed({Value(std::cos(num(y_107210))), Value(0.0), Value(std::sin(num(y_107210)))});
Value st6_107213 = element(B14_107193, (i_107198 + 9.0)); bool lying5_107214 = less(st6_107213, Value(1.0), 1); bool disc2_107215 = (((equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163445))) || equal(ty_107200, get(G.BIT_4571, NM(979), SITE(163446)))) || equal(ty_107200, get(G.BIT_4571, NM(440), SITE(163447)))) || equal(ty_107200, get(G.BIT_4571, NM(38), SITE(163448))));

if (disc2_107215) {
{
double wide4_107236 = ((equal(ty_107200, get(G.BIT_4571, NM(440), SITE(163450))) || equal(ty_107200, get(G.BIT_4571, NM(38), SITE(163451)))) ? 0.015 : (equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163449))) ? 0.1 : 0.08)); double N8_107237 = 10.0; Value E12_107238 = F6_107211; Value E2_107239 = (lying5_107214 ? R6_107212 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_107240 = (lying5_107214 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R6_107212); Value rim4_107241 = (equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163453))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_107200, get(G.BIT_4571, NM(979), SITE(163452))) ? null : c2_107208));
{ double n3_107242 = 0.0;
for (; (n3_107242 < N8_107237); (n3_107242 = (n3_107242 + 1.0))) {
{
double t0_107243 = ({ double t254382 = (-num(element(B14_107193, (i_107198 + 4.0)))); (t254382 + (({ double t254381 = n3_107242; (t254381 * G.TAU64_5091); }) / N8_107237)); }); double t1_107244 = (t0_107243 + (G.TAU64_5091 / N8_107237)); double c0_107245 = (std::cos(t0_107243) * num(a2_107206)); double s0_107246 = (std::sin(t0_107243) * num(a2_107206)); double c1_107247 = (std::cos(t1_107244) * num(a2_107206)); double s1_107248 = (std::sin(t1_107244) * num(a2_107206));
(void)({ const Value t254383 = H7_107194; ({ const Value t254384[] = {f18098(c0_107245, s0_107246, (-wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098(c1_107247, s1_107248, (-wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098(c1_107247, s1_107248, wide4_107236, E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098(c0_107245, s0_107246, wide4_107236, E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18099(c2_107208, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_107243))))))}; invoke(t254383, NM(1749), SITE(163454), t254384, uint32_t(5)); }); });
double m3_107249 = (equal(ty_107200, get(G.BIT_4571, NM(979), SITE(163456))) ? 0.58 : (equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163455))) ? 0.66 : 0.02));
for (Walk t254385(listed({Value((-1.0)), Value(1.0)})); t254385.next();) { Value s2_107250 = t254385.now();
{
(void)({ const Value t254386 = H7_107194; ({ const Value t254387[] = {f18098(c0_107245, s0_107246, (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098(c1_107247, s1_107248, (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098((c1_107247 * m3_107249), (s1_107248 * m3_107249), (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098((c0_107245 * m3_107249), (s0_107246 * m3_107249), (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18099(c2_107208, Value(((equal(ty_107200, get(G.BIT_4571, NM(440), SITE(163457))) || equal(ty_107200, get(G.BIT_4571, NM(38), SITE(163458)))) ? (truthy(double(i32(n3_107242) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t254386, NM(1749), SITE(163459), t254387, uint32_t(5)); }); });
if (truthy(({ const Value t254388 = rim4_107241; !truthy(t254388) ? t254388 : Value(equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163460)))); }))) {
(void)({ const Value t254389 = H7_107194; ({ const Value t254390[] = {f18098((c0_107245 * m3_107249), (s0_107246 * m3_107249), (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098((c1_107247 * m3_107249), (s1_107248 * m3_107249), (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098((c1_107247 * 0.05), (s1_107248 * 0.05), ((num(s2_107250) * wide4_107236) * 0.7), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098((c0_107245 * 0.05), (s0_107246 * 0.05), ((num(s2_107250) * wide4_107236) * 0.7), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18099(rim4_107241, Value((truthy(double(i32(n3_107242) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t254389, NM(1749), SITE(163461), t254390, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S44_107218 = std::sin(num(element(B14_107193, (i_107198 + 4.0)))); double K2_107219 = std::cos(num(element(B14_107193, (i_107198 + 4.0)))); Value E1_107220 = listed({Value((num(element(F6_107211, 0.0)) * K2_107219)), Value(S44_107218), Value((num(element(F6_107211, 2.0)) * K2_107219))}); Value E3_107221 = listed({Value(((-num(element(F6_107211, 0.0))) * S44_107218)), Value(K2_107219), Value(((-num(element(F6_107211, 2.0))) * S44_107218))}); double across4_107222 = (equal(ty_107200, get(G.BIT_4571, NM(3451), SITE(163470))) ? (num(get(get(self, NM(186), SITE(163462)), NM(4), SITE(163463))) * 0.46) : (equal(ty_107200, get(G.BIT_4571, NM(390), SITE(163469))) ? 0.8 : ((((equal(ty_107200, get(G.BIT_4571, NM(945), SITE(163465))) || equal(ty_107200, get(G.BIT_4571, NM(3450), SITE(163466)))) || equal(ty_107200, get(G.BIT_4571, NM(3769), SITE(163467)))) || equal(ty_107200, get(G.BIT_4571, NM(1529), SITE(163468)))) ? (num(b_107207) * 0.7) : (equal(ty_107200, get(G.BIT_4571, NM(1266), SITE(163464))) ? 0.07 : (num(a2_107206) * 0.42))))); double L1_107223 = (equal(ty_107200, get(G.BIT_4571, NM(3451), SITE(163471))) ? 0.1 : (num(a2_107206) * 0.5)); double t_107224 = (equal(ty_107200, get(G.BIT_4571, NM(228), SITE(163473))) ? 0.003 : (equal(ty_107200, get(G.BIT_4571, NM(3446), SITE(163472))) ? 0.008 : Jmin(0.05, (num(b_107207) * 0.5)))); Value tone3_107225 = ({ const Value t254391[] = {Value((0.86 + (0.2 * num(element(E3_107221, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_5088, undefined, t254391, uint32_t(3)); });
double skew_107226 = ((equal(ty_107200, get(G.BIT_4571, NM(3446), SITE(163474))) || equal(ty_107200, get(G.BIT_4571, NM(228), SITE(163475)))) ? 0.45 : 0.0);
(void)({ const Value t254392 = H7_107194; ({ const Value t254393[] = {f18098((-L1_107223), (-across4_107222), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(L1_107223, ((-across4_107222) * (1.0 - skew_107226)), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098((L1_107223 * (1.0 - skew_107226)), across4_107222, t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(((-L1_107223) * 0.8), (across4_107222 * 0.8), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18099(c2_107208, tone3_107225)}; invoke(t254392, NM(1749), SITE(163476), t254393, uint32_t(5)); }); });
if (!equal(ty_107200, get(G.BIT_4571, NM(228), SITE(163477)))) {
{
(void)({ const Value t254394 = H7_107194; ({ const Value t254395[] = {f18098((-L1_107223), (-across4_107222), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(L1_107223, ((-across4_107222) * (1.0 - skew_107226)), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098((L1_107223 * (1.0 - skew_107226)), across4_107222, (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(((-L1_107223) * 0.8), (across4_107222 * 0.8), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), ({ Value t254396 = (equal(ty_107200, get(G.BIT_4571, NM(3446), SITE(163478))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_107208); f18099(t254396, Value((num(tone3_107225) * 0.7))); })}; invoke(t254394, NM(1749), SITE(163479), t254395, uint32_t(5)); }); });
if ((t_107224 > 0.01)) {
{
(void)({ const Value t254397 = H7_107194; ({ const Value t254398[] = {f18098((-L1_107223), (-across4_107222), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098((-L1_107223), (-across4_107222), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(((-L1_107223) * 0.8), (across4_107222 * 0.8), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(((-L1_107223) * 0.8), (across4_107222 * 0.8), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18099(c2_107208, Value(0.8))}; invoke(t254397, NM(1749), SITE(163480), t254398, uint32_t(5)); }); });
(void)({ const Value t254399 = H7_107194; ({ const Value t254400[] = {f18098(L1_107223, ((-across4_107222) * (1.0 - skew_107226)), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(L1_107223, ((-across4_107222) * (1.0 - skew_107226)), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098((L1_107223 * (1.0 - skew_107226)), across4_107222, t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098((L1_107223 * (1.0 - skew_107226)), across4_107222, (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18099(c2_107208, Value(0.7))}; invoke(t254399, NM(1749), SITE(163481), t254400, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H7_107194, NM(126), SITE(163482)))) {
return undefined;
}
(void)({ const Value t254401 = get(A3_107190, NM(522), SITE(163483)); ({ const Value t254402[] = {TX(1968)}; invoke(t254401, NM(839), SITE(163484), t254402, uint32_t(1)); }); });
(void)({ const Value t254403 = get(A3_107190, NM(522), SITE(163485)); ({ const Value t254404[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t254403, NM(76), SITE(163486), t254404, uint32_t(2)); }); });
(void)({ const Value t254405 = get(A3_107190, NM(522), SITE(163487)); ({ const Value t254406[] = {TX(2687), Value(1.0)}; invoke(t254405, NM(76), SITE(163488), t254406, uint32_t(2)); }); });
(void)({ const Value t254407 = get(A3_107190, NM(522), SITE(163489)); ({ const Value t254408[] = {TX(1968), get(H7_107194, NM(116), SITE(163490)), Value((num(get(H7_107194, NM(126), SITE(163491))) * 7.0))}; invoke(t254407, NM(1015), SITE(163492), t254408, uint32_t(3)); }); });
return undefined;
}
// called 155758
Value w18252(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107951 = c[0]; 
return ({ const Value t256687 = ({ const Value t256686[] = {get(c2_107951, NM(495), SITE(165737))}; call(G.own7_5152, undefined, t256686, uint32_t(1)); }); truthy(t256687) ? t256687 : get(get(c2_107951, NM(1266), SITE(165738)), NM(91), SITE(165739)); });
}
// struck 156810
Value w18353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108228 = c[0]; Value a2_108229 = c[1]; 
Value by3_108230 = ({ const Value t257512 = self; ({ const Value t257513[] = {element(a2_108229, 2.0)}; invoke(t257512, NM(425), SITE(166554), t257513, uint32_t(1)); }); }); bool me_108231 = ({ Value t257514 = element(a2_108229, 3.0); equal(t257514, get(self, NM(1283), SITE(166555))); }); Value o_108232 = (me_108231 ? get(H7_108228, NM(1062), SITE(166556)) : (truthy(get(self, NM(2415), SITE(166561))) ? (({ Value t257519 = element(a2_108229, 3.0); less(t257519, Value(G.CAR0_5205), 3); }) ? ({ const Value t257515 = get(get(H7_108228, NM(1186), SITE(166557)), NM(117), SITE(166558)); ({ const Value t257516[] = {Value(function(w18354, "", 1, {a2_108229}, 2))}; invoke(t257515, NM(208), SITE(166559), t257516, uint32_t(1)); }); }) : ({ const Value t257517 = self; ({ const Value t257518[] = {element(a2_108229, 3.0)}; invoke(t257517, NM(425), SITE(166560), t257518, uint32_t(1)); }); })) : null));
if (truthy(({ const Value t257525 = ({ const Value t257524 = ({ const bool t257523 = (!truthy(({ Value t257521; t257521 = ({ const Value t257522 = by3_108230; if (t257522.none()) goto L257520; get(t257522, NM(2038), SITE(166562)); }); L257520: t257521; })) || !truthy(o_108232)); t257523 ? Value(t257523) : get(o_108232, NM(2038), SITE(166563)); }); truthy(t257524) ? t257524 : Value(equal(get(get(H7_108228, NM(219), SITE(166564)), NM(1912), SITE(166565)), TX(2396))); }); truthy(t257525) ? t257525 : Value(equal(get(get(H7_108228, NM(219), SITE(166566)), NM(1912), SITE(166567)), TX(644))); }))) {
return undefined;
}
bool side8_108233 = equal(element(a2_108229, 4.0), Value(1.0)); double sign4_108234 = (less(element(a2_108229, 5.0), Value(0.0), 0) ? (-1.0) : 1.0); Value u_108235 = ({ const Value t257526[] = {a2_108229, Value(6.0), Value(0.0), Value(60.0), Value(100.0)}; call(G.num5_5221, undefined, t257526, uint32_t(5)); }); Value all6_108236 = ({ Value t257527 = get(by3_108230, NM(2010), SITE(166568)); add(t257527, get(o_108232, NM(2010), SITE(166569))); }); Value seen4_108237 = ({ const Value t257528[] = {o_108232, by3_108230}; call(G.recent_5199, undefined, t257528, uint32_t(2)); }); bool late3_108238 = less(({ const Value t257529 = self; ({ const Value t257530[] = {element(a2_108229, 7.0)}; invoke(t257529, NM(1236), SITE(166570), t257530, uint32_t(1)); }); }), Value(0.6), 1);
if (truthy(get(o_108232, NM(3911), SITE(166571)))) {
{
if (truthy(({ const Value t257533 = ({ const Value t257532 = ({ const bool t257531 = less(u_108235, get(H7_108228, NM(735), SITE(166572)), 3); !t257531 ? Value(t257531) : get(H7_108228, NM(1127), SITE(166573)); }); !truthy(t257532) ? t257532 : Value(f5434(o_108232, by3_108230, u_108235, get(H7_108228, NM(3879), SITE(166574)))); }); !truthy(t257533) ? t257533 : Value(me_108231); }))) {
({ const Value t257534 = get(H7_108228, NM(1070), SITE(166575)); const Value t257536 = get(t257534, NM(126), SITE(166576)); const double t257537 = (num(t257536) + 1.0); set(t257534, NM(126), Value(t257537), SITE(166577)); t257537; });
}
}
} else {
(void)({ const Value t257538 = o_108232; const Value t257540 = get(t257538, NM(3788), SITE(166578)); const Value t257541 = add(t257540, Value((truthy(seen4_108237) ? 0.0 : (2.0 * Jpow(((num(u_108235) * num(get(by3_108230, NM(2010), SITE(166579)))) / num(all6_108236)), 2.0))))); set(t257538, NM(3788), t257541, SITE(166580)); t257541; });
}
if (me_108231) {
(void)({ const Value t257542 = made(SHAPE(2532), {by3_108230, get(get(self, NM(153), SITE(166581)), NM(2212), SITE(166582))}); set(self, NM(2254), t257542, SITE(166583)); t257542; });
}
if (truthy(({ const Value t257543 = seen4_108237; truthy(t257543) ? t257543 : Value(late3_108238); }))) {
return undefined;
}
if (!me_108231) {
(void)({ const Value t257544[] = {o_108232, by3_108230}; call(G.mark2_5200, undefined, t257544, uint32_t(2)); });
}
double dv3_108239 = (side8_108233 ? 0.0 : (sign4_108234 * ({ double t257546 = G.FULL2_5212; Jmin(t257546, (({ double t257545 = ((1.0 + (less(u_108235, Value(1.0), 1) ? G.BOUNCE2_5188 : 0.0)) * num(u_108235)); (t257545 * num(get(by3_108230, NM(2010), SITE(166584)))); }) / num(all6_108236))); }))); double dvy_108240 = (side8_108233 ? (sign4_108234 * ({ double t257548 = G.SIDE6_5213; Jmin(t257548, (({ double t257547 = ((1.0 + (less(u_108235, Value(0.6), 1) ? 0.22 : 0.0)) * num(u_108235)); (t257547 * num(get(by3_108230, NM(2010), SITE(166585)))); }) / num(all6_108236))); })) : 0.0);
if (me_108231) {
(void)({ const Value t257549 = get(self, NM(2), SITE(166586)); ({ const Value t257550[] = {made(SHAPE(2533), {Value(dv3_108239), Value(dvy_108240), Value(G.OVER4_5214), u_108235, Value((side8_108233 ? (-sign4_108234) : 0.0)), by3_108230, get(by3_108230, NM(91), SITE(166587))})}; invoke(t257549, NM(2), SITE(166588), t257550, uint32_t(1)); }); });
} else {
{
(void)({ const double t257551 = Jmax(0.0, num(add(get(o_108232, NM(296), SITE(166589)), Value(dv3_108239)))); set(o_108232, NM(296), Value(t257551), SITE(166590)); t257551; });
(void)({ const Value t257552 = o_108232; const Value t257554 = get(t257552, NM(850), SITE(166591)); const Value t257555 = add(t257554, Value(dvy_108240)); set(t257552, NM(850), t257555, SITE(166592)); t257555; });
}
}
return undefined;
}
// safeAt 157853
Value w18423(const Call& c) { Globals& G = *now_; (void)c;     Value k_108705 = c[0]; 
return Value(({ double t258806 = G.TOP11_5280; Jmin(t258806, std::sqrt((G.G21_5279 / Jmax(1e-9, std::fabs(num(k_108705)))))); }));
}
// say6 158323
Value f18486(Value t_108876) { 
return glue({TX(14341), t_108876, TX(6835)});
}
// show 158455
Value w18497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108925 = get(self, NM(1820), SITE(168695)); Value n3_108926 = get(self, NM(1392), SITE(168696)); const Value t259537 = get(self, NM(60), SITE(168697)); needObject(t259537); Value f3_108927 = get(t259537, NM(116), SITE(168698)); Value speed_108928 = get(t259537, NM(1110), SITE(168699));
if (!truthy(c2_108925)) {
return undefined;
}
if (truthy(({ const Value t259538 = n3_108926; !truthy(t259538) ? t259538 : Value(!truthy(get(c2_108925, NM(12), SITE(168700)))); }))) {
(void)({ const Value t259539 = global(NM(50), SITE(168701)); ({ const Value t259540[] = {c2_108925, ({ const Value t259541 = self; ({ const Value t259542[] = {n3_108926}; invoke(t259541, NM(2236), SITE(168702), t259542, uint32_t(1)); }); }), made(SHAPE(2558), {get(n3_108926, NM(3963), SITE(168703)), get(n3_108926, NM(3964), SITE(168704))})}; invoke(t259539, NM(55), SITE(168705), t259540, uint32_t(3)); }); });
}
bool done2_108929 = (!equal(get(c2_108925, NM(2220), SITE(168706)), null) && ({ Value t259543 = get(c2_108925, NM(2220), SITE(168707)); !equal(t259543, ({ 0.0; undefined; })); })); const Value t259548 = listOf((done2_108929 ? ({ Value t259544 = get(c2_108925, NM(2220), SITE(168708)); Value t259545 = get(c2_108925, NM(2292), SITE(168709)); Value t259546 = get(c2_108925, NM(2293), SITE(168710)); f5451(t259544, t259545, t259546, get(c2_108925, NM(425), SITE(168711))); }) : listed({(!looseEqual(get(get(c2_108925, NM(61), SITE(168714)), NM(2090), SITE(168715)), null) ? glue({({ const Value t259547[] = {get(get(c2_108925, NM(61), SITE(168712)), NM(2090), SITE(168713))}; call(f3_108927, undefined, t259547, uint32_t(1)); })}) : TX(2945)), (truthy(get(c2_108925, NM(12), SITE(168717))) ? TX(2) : glue({TX(14387), get(c2_108925, NM(425), SITE(168716)), TX(2883)}))}))); Value title_108930 = element(t259548, 0.0); Value sub3_108931 = element(t259548, 1.0);
Value rows6_108933 = ({ const Value t259551 = ({ const Value t259549 = listed({listed({TX(14388), Value(0.0)}), listed({TX(5452), Value(1.0)}), listed({TX(5468), Value(2.0)})}); ({ const Value t259550[] = {Value(function(w18499, "", 1, {c2_108925, f3_108927, speed_108928}, 2))}; invoke(t259549, NM(16), SITE(168718), t259550, uint32_t(1)); }); }); ({ const Value t259552[] = {TX(2)}; invoke(t259551, NM(17), SITE(168719), t259552, uint32_t(1)); }); });
Value gone2_108934 = ({ const Value t259554 = ({ const bool t259553 = !looseEqual(get(get(c2_108925, NM(61), SITE(168720)), NM(2090), SITE(168721)), null); !t259553 ? Value(t259553) : get(c2_108925, NM(1891), SITE(168722)); }); !truthy(t259554) ? t259554 : Value(!truthy(element(get(c2_108925, NM(1891), SITE(168723)), 3.0))); }); Value line10_108935 = ({ const Value t259558 = ({ const Value t259556 = listed({sub3_108931, (truthy(gone2_108934) ? TX(14389) : get(c2_108925, NM(147), SITE(168724))), (truthy(get(c2_108925, NM(12), SITE(168731))) ? glue({get(c2_108925, NM(425), SITE(168725)), TX(14390)}) : (truthy(({ const Value t259555 = get(c2_108925, NM(3975), SITE(168729)); !truthy(t259555) ? t259555 : Value(!truthy(get(c2_108925, NM(2526), SITE(168730)))); })) ? glue({get(c2_108925, NM(425), SITE(168726)), TX(14295)}) : (truthy(get(c2_108925, NM(2526), SITE(168728))) ? glue({TX(5144), get(c2_108925, NM(425), SITE(168727)), TX(2883)}) : TX(2))))}); ({ const Value t259557[] = {global(NM(332), SITE(168732))}; invoke(t259556, NM(70), SITE(168733), t259557, uint32_t(1)); }); }); ({ const Value t259559[] = {TX(67)}; invoke(t259558, NM(17), SITE(168734), t259559, uint32_t(1)); }); });
(void)({ const Value t259560 = get(self, NM(60), SITE(168735)); ({ const Value t259561[] = {glue({TX(2944), title_108930, TX(2947), line10_108935, TX(14391), get(c2_108925, NM(425), SITE(168736)), TX(14392), rows6_108933, (truthy(get(c2_108925, NM(2425), SITE(168739))) ? glue({TX(14393), element(get(c2_108925, NM(2425), SITE(168737)), 0.0), TX(2974), element(get(c2_108925, NM(2425), SITE(168738)), 1.0), TX(2856)}) : TX(2)), TX(14394), (truthy(get(c2_108925, NM(12), SITE(168740))) ? TX(2) : TX(14395)), TX(14396), (truthy(({ const Value t259562 = get(c2_108925, NM(2526), SITE(168741)); !truthy(t259562) ? t259562 : Value(!truthy(get(c2_108925, NM(12), SITE(168742)))); })) ? TX(2957) : TX(2)), TX(14397)})}; invoke(t259560, NM(3976), SITE(168743), t259561, uint32_t(1)); }); });
return undefined;
}
// function 159608
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value e_109334 = c[0]; 
return Value(({ double t261542 = ({ double t261539 = ({ Value t261536 = ({ const Value t261534[] = {e_109334, TX(12805), TX(14447), TX(14445), TX(1948)}; call(G.at16_5326, undefined, t261534, uint32_t(5)); }); (num(t261536) * (truthy(({ const Value t261535 = get(e_109334, NM(1441), SITE(170431)); truthy(t261535) ? t261535 : Value(less(get(e_109334, NM(489), SITE(170432)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t261539 * num(({ Value t261538 = ({ Value t261537 = get(e_109334, NM(607), SITE(170433)); add(t261537, get(e_109334, NM(426), SITE(170434))); }); add(t261538, Value((0.5 * num(get(e_109334, NM(576), SITE(170435)))))); }))); }); (t261542 * num(({ const Value t261540 = e_109334; ({ const Value t261541[] = {Value(95.0), Value(255.0)}; invoke(t261540, NM(678), SITE(170436), t261541, uint32_t(2)); }); }))); }));
}
// function 159625
Value w18681(const Call& c) { (void)c;     Value e_109350 = c[0]; 
return Value((({ double t261651 = ({ double t261648 = ({ Value t261645 = ({ const Value t261641 = e_109350; ({ const Value t261642[] = {TX(24), TX(13078), TX(179), TX(628), TX(2100)}; invoke(t261641, NM(81), SITE(170480), t261642, uint32_t(5)); }); }); (num(t261645) * (truthy(({ const Value t261643 = e_109350; ({ const Value t261644[] = {TX(646)}; invoke(t261643, NM(81), SITE(170481), t261644, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261648 * num(({ const Value t261646 = e_109350; ({ const Value t261647[] = {Value((-1.0)), Value(4.0)}; invoke(t261646, NM(651), SITE(170482), t261647, uint32_t(2)); }); }))); }); (t261651 * num(add(Value(0.35), ({ const Value t261649 = e_109350; ({ const Value t261650[] = {Value(205.0), Value(335.0)}; invoke(t261649, NM(678), SITE(170483), t261650, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159642
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value e_109367 = c[0]; 
return Value((({ Value t261742 = ({ const Value t261738[] = {e_109367, TX(14455)}; call(G.at16_5326, undefined, t261738, uint32_t(2)); }); (num(t261742) * num(({ Value t261741 = ({ Value t261740 = ({ Value t261739 = get(e_109367, NM(426), SITE(170523)); add(t261739, Value((0.8 * num(get(e_109367, NM(607), SITE(170524)))))); }); add(t261740, Value((0.5 * num(get(e_109367, NM(4063), SITE(170525)))))); }); add(t261741, Value((0.25 * num(get(e_109367, NM(576), SITE(170526)))))); }))); }) * 0.8));
}
// function 159648
Value w18703(const Call& c) { Globals& G = *now_; (void)c;     Value e_109372 = c[0]; 
return Value((({ Value t261774 = ({ const Value t261771[] = {e_109372, TX(14451), TX(2100), TX(13074), TX(622)}; call(G.at16_5326, undefined, t261771, uint32_t(5)); }); (num(t261774) * num(({ const Value t261772 = e_109372; ({ const Value t261773[] = {Value((-3.0)), Value(2.0)}; invoke(t261772, NM(651), SITE(170544), t261773, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159930
Value w18916(const Call& c) { (void)c;     Value e_109593 = c[0]; 
return Value(({ Value t263134 = ({ const Value t263130 = e_109593; ({ const Value t263131[] = {TX(3653), TX(628), TX(492), TX(34)}; invoke(t263130, NM(81), SITE(171209), t263131, uint32_t(4)); }); }); (num(t263134) * num(({ const Value t263132 = e_109593; ({ const Value t263133[] = {Value((-2.0)), Value(3.0)}; invoke(t263132, NM(651), SITE(171210), t263133, uint32_t(2)); }); }))); }));
}
// function 159941
Value w18925(const Call& c) { (void)c;     Value e_109602 = c[0]; 
return Value(({ double t263186 = ({ double t263185 = ({ Value t263182 = ({ const Value t263178 = e_109602; ({ const Value t263179[] = {TX(2054), TX(3653), TX(628), TX(496)}; invoke(t263178, NM(81), SITE(171242), t263179, uint32_t(4)); }); }); (num(t263182) * num(({ const Value t263180 = e_109602; ({ const Value t263181[] = {Value((-4.0)), Value(2.0)}; invoke(t263180, NM(651), SITE(171243), t263181, uint32_t(2)); }); }))); }); (t263185 * num(({ const Value t263183 = e_109602; ({ const Value t263184[] = {Value(52.0), Value(225.0)}; invoke(t263183, NM(678), SITE(171244), t263184, uint32_t(2)); }); }))); }); (t263186 * (truthy(get(e_109602, NM(1885), SITE(171245))) ? 1.0 : 2.0)); }));
}
// function 159945
Value w18929(const Call& c) { Globals& G = *now_; (void)c;     Value e_109606 = c[0]; 
return Value((({ double t263219 = ({ double t263216 = ({ Value t263213 = ({ const Value t263210 = e_109606; ({ const Value t263211[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t263210, NM(678), SITE(171256), t263211, uint32_t(3)); }); }); (num(t263213) * num(({ const Value t263212[] = {get(e_109606, NM(490), SITE(171257)), Value(22.0), Value(27.0)}; call(G.up4_5346, undefined, t263212, uint32_t(3)); }))); }); (t263216 * num(({ const Value t263214 = e_109606; ({ const Value t263215[] = {Value(4.0), Value(14.0)}; invoke(t263214, NM(651), SITE(171258), t263215, uint32_t(2)); }); }))); }); (t263219 * num(({ const Value t263217 = e_109606; ({ const Value t263218[] = {TX(492), TX(628), TX(2054)}; invoke(t263217, NM(81), SITE(171259), t263218, uint32_t(3)); }); }))); }) * 2.0));
}
// function 159947
Value w18931(const Call& c) { (void)c;     Value e_109608 = c[0]; 
return Value((({ double t263235 = ({ Value t263232 = ({ const Value t263229 = e_109608; ({ const Value t263230[] = {TX(2054), TX(496)}; invoke(t263229, NM(81), SITE(171266), t263230, uint32_t(2)); }); }); (num(t263232) * num(({ Value t263231 = get(e_109608, NM(607), SITE(171267)); add(t263231, Value((0.4 * num(get(e_109608, NM(426), SITE(171268)))))); }))); }); (t263235 * num(add(Value(0.6), ({ const Value t263233 = e_109608; ({ const Value t263234[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t263233, NM(678), SITE(171269), t263234, uint32_t(3)); }); })))); }) * 1.2));
}
// cast 160196
Value w19002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109731 = c[0]; 
Value e_109732 = get(self, NM(549), SITE(171771)); Value t_109733 = get(self, NM(174), SITE(171772)); Value far8_109734 = Value(function(w19003, "far8", 1, {self}, 2));
(void)({ const Value t263939 = ({ const Value t263937 = get(self, NM(1015), SITE(171773)); ({ const Value t263938[] = {Value(function(w19004, "", 1, {far8_109734, t_109733, self}, 2))}; invoke(t263937, NM(70), SITE(171774), t263938, uint32_t(1)); }); }); set(self, NM(1015), t263939, SITE(171775)); t263939; });
double rich_109735 = (less(get(e_109732, NM(489), SITE(171779)), Value(0.25), 1) ? 2.0 : (less(get(e_109732, NM(607), SITE(171778)), Value(0.5), 1) ? 3.0 : ((less(get(e_109732, NM(4063), SITE(171776)), Value(0.5), 1) || less(get(e_109732, NM(426), SITE(171777)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_109736 = Jround(({ double t263948 = ({ double t263947 = (rich_109735 * (truthy(({ const Value t263945 = ({ const Value t263944 = ({ const Value t263943 = ({ const Value t263942 = ({ const Value t263940 = e_109732; ({ const Value t263941[] = {Value(70.0), Value(200.0)}; invoke(t263940, NM(678), SITE(171780), t263941, uint32_t(2)); }); }); truthy(t263942) ? t263942 : Value(equal(get(e_109732, NM(104), SITE(171781)), TX(493))); }); truthy(t263943) ? t263943 : Value(equal(get(e_109732, NM(104), SITE(171782)), TX(2599))); }); truthy(t263944) ? t263944 : Value(equal(get(e_109732, NM(104), SITE(171783)), TX(560))); }); truthy(t263945) ? t263945 : Value(equal(get(e_109732, NM(104), SITE(171784)), TX(47))); })) ? 1.25 : 0.9)); (t263947 * (truthy(({ const Value t263946 = get(e_109732, NM(1885), SITE(171785)); !truthy(t263946) ? t263946 : Value(less(get(e_109732, NM(490), SITE(171786)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t263948 * (1.0 - (0.65 * num(get(e_109732, NM(172), SITE(171787)))))); }));
(void)({ const double t263949 = want_109736; set(self, NM(2526), Value(t263949), SITE(171788)); t263949; });
if (((less(lengthOf(get(self, NM(1015), SITE(171789)), SITE(171790)), Value(want_109736), 3) || less(t_109733, get(self, NM(113), SITE(171791)), 0)) || less(kmh_109731, Value(62.0), 1))) {
return undefined;
}
Value W9_109737 = Value(array());
Value sum5_109738 = Value(0.0);
Value busy3_109739 = ({ const bool t263952 = less(t_109733, get(self, NM(4070), SITE(171792)), 0); t263952 ? Value(t263952) : ({ const Value t263950 = get(self, NM(1015), SITE(171793)); ({ const Value t263951[] = {Value(function(w19005, "", 1, {}, 2))}; invoke(t263950, NM(73), SITE(171794), t263951, uint32_t(1)); }); }); });
for (Keys t263953(G.VOX_5352); t263953.next();) { Value v_109744 = t263953.now();
{
Value V5_109745 = element(G.VOX_5352, v_109744);
if (truthy(({ const Value t263955 = get(element(V5_109745, 7.0), NM(4082), SITE(171795)); truthy(t263955) ? t263955 : ({ const Value t263954 = get(element(V5_109745, 7.0), NM(2133), SITE(171796)); !truthy(t263954) ? t263954 : busy3_109739; }); }))) {
continue;
}
Value n3_109746 = lengthOf(({ const Value t263956 = get(self, NM(1015), SITE(171797)); ({ const Value t263957[] = {Value(function(w19006, "", 1, {v_109744}, 2))}; invoke(t263956, NM(70), SITE(171798), t263957, uint32_t(1)); }); }), SITE(171799));
if (less(n3_109746, ({ const Value t263958 = get(element(V5_109745, 7.0), NM(3), SITE(171800)); !t263958.none() ? t263958 : Value(2.0); }), 3)) {
continue;
}
Value w_109747 = ({ const Value t263959 = self; ({ const Value t263960[] = {v_109744}; invoke(t263959, NM(2109), SITE(171801), t263960, uint32_t(1)); }); });
if (!truthy(w_109747)) {
continue;
}
double ago_109748 = (num(t_109733) - num(({ const Value t263963 = ({ const Value t263961 = get(self, NM(12), SITE(171802)); ({ const Value t263962[] = {v_109744}; invoke(t263961, NM(75), SITE(171803), t263962, uint32_t(1)); }); }); !t263963.none() ? t263963 : Value((-1000000000.0)); })));
if (truthy(({ const Value t263966 = ({ const Value t263964 = get(element(V5_109745, 7.0), NM(1554), SITE(171804)); !truthy(t263964) ? t263964 : Value(less(Value(ago_109748), get(element(V5_109745, 7.0), NM(1554), SITE(171805)), 0)); }); truthy(t263966) ? t263966 : ({ const Value t263965 = get(element(V5_109745, 7.0), NM(1554), SITE(171806)); !truthy(t263965) ? t263965 : Value(less(t_109733, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_109747 = Value(({ Value t263968 = w_109747; (num(t263968) * (0.06 + (0.94 * num(({ const Value t263967[] = {Value((ago_109748 / 260.0))}; call(G.lim4_5345, undefined, t263967, uint32_t(1)); }))))); })));
(void)(w_109747 = Value(({ Value t263969 = w_109747; (num(t263969) * (truthy(n3_109746) ? (truthy(get(element(V5_109745, 7.0), NM(4084), SITE(171807))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t263970 = W9_109737; ({ const Value t263971[] = {listed({v_109744, w_109747})}; invoke(t263970, NM(2), SITE(171808), t263971, uint32_t(1)); }); });
(void)(sum5_109738 = ({ Value t263972 = sum5_109738; add(t263972, w_109747); }));
}
}
(void)({ const Value t263974 = add(t_109733, Value((less(lengthOf(get(self, NM(1015), SITE(171810)), SITE(171811)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t263973 = self; invoke(t263973, NM(1383), SITE(171809), nullptr, uint32_t(0)); }))))))); set(self, NM(113), t263974, SITE(171812)); t263974; });
if (less(sum5_109738, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t263977 = ({ Value t263976 = ({ const Value t263975 = self; invoke(t263975, NM(1383), SITE(171813), nullptr, uint32_t(0)); }); less(t263976, Value((num(sum5_109738) * 1.6)), 1); }); !t263977 ? Value(t263977) : lengthOf(get(self, NM(1015), SITE(171814)), SITE(171815)); }))) {
return undefined;
}
double q2_109740 = ({ Value t263979 = ({ const Value t263978 = self; invoke(t263978, NM(1383), SITE(171816), nullptr, uint32_t(0)); }); (num(t263979) * num(sum5_109738)); });
for (Walk t263980(W9_109737); t263980.next();) { const Value t263981 = listOf(t263980.now()); Value v_109750 = element(t263981, 0.0); Value w_109751 = element(t263981, 1.0);
if (((q2_109740 = (q2_109740 - num(w_109751))) <= 0.0)) {
{
(void)({ const Value t263982 = self; ({ const Value t263983[] = {v_109750}; invoke(t263982, NM(17), SITE(171817), t263983, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 160204
Value w19005(const Call& c) { (void)c;     Value r4_109743 = c[0]; 
return get(element(get(r4_109743, NM(789), SITE(171829)), 7.0), NM(2133), SITE(171830));
}
// function 161078
Value w19106(const Call& c) { (void)c;   const Value H7_110139 = c.fn->held_()[0];  Value k2_110155 = c[0]; 
return element(element(H7_110139, k2_110155), 1.0);
}
// hose 163227
Value w19365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111181 = c[0]; Value before2_111182 = c[1]; 
const Value t268644 = get(self, NM(296), SITE(176039)); needObject(t268644); Value k_111183 = get(t268644, NM(152), SITE(176040)); Value X_111184 = get(t268644, NM(477), SITE(176041)); Value g_111185 = get(get(self, NM(296), SITE(176042)), NM(8), SITE(176043)); Value A3_111186 = ({ Value t268645 = G.ART2_708; element(t268645, get(self, NM(495), SITE(176044))); }); Value E2_111187 = ({ Value t268647; t268647 = ({ const Value t268648 = get(A3_111186, NM(313), SITE(176045)); if (t268648.none()) goto L268646; element(t268648, 0.0); }); L268646: t268647; });
if ((!truthy(E2_111187) || equal(get(get(self, NM(2202), SITE(176046)), NM(83), SITE(176047)), TX(558)))) {
return undefined;
}
bool tall2_111188 = less(get(E2_111187, NM(8), SITE(176048)), Value(1.6), 1); bool side8_111189 = (!tall2_111188 && ({ Value t268649 = get(E2_111187, NM(7), SITE(176049)); less(t268649, add(get(A3_111186, NM(394), SITE(176050)), Value(0.5)), 1); })); double shake_111190 = (({ double t268650 = std::sin((num(get(self, NM(502), SITE(176051))) * 47.0)); (t268650 * num(get(self, NM(818), SITE(176052)))); }) * 0.5); double r4_111192 = Jmax(5.0, (0.17 * num(k_111183)));
if (truthy(({ const Value t268651[] = {get(self, NM(495), SITE(176053))}; call(G.stubs_2499, undefined, t268651, uint32_t(1)); }))) {
{
if (truthy(before2_111182)) {
return undefined;
}
Value l_111204 = ({ const Value t268652[] = {get(self, NM(495), SITE(176054))}; call(G.pipesOf2_2498, undefined, t268652, uint32_t(1)); }); Value m3_111205 = ({ const Value t268653[] = {Value((num(({ Value t268656 = get(element(l_111204, 0.0), NM(7), SITE(176055)); add(t268656, get(({ const Value t268654 = l_111204; ({ const Value t268655[] = {Value((-1.0))}; invoke(t268654, NM(81), SITE(176056), t268655, uint32_t(1)); }); }), NM(7), SITE(176057))); })) / 2.0))}; call(X_111184, undefined, t268653, uint32_t(1)); }); double y2_111206 = (num(g_111185) - (1.36 * num(k_111183))); double b2_111207 = ({ double t268660 = ((({ Value t268659 = get(({ const Value t268657 = l_111204; ({ const Value t268658[] = {Value((-1.0))}; invoke(t268657, NM(81), SITE(176058), t268658, uint32_t(1)); }); }), NM(7), SITE(176059)); (num(t268659) - num(get(element(l_111204, 0.0), NM(7), SITE(176060)))); }) / 2.0) * num(k_111183)); (t268660 + (0.16 * num(k_111183))); });
(void)f19366(Value(function(w19368, "", 0, {x_111181, m3_111205, Value(y2_111206), k_111183, Value(shake_111190)}, 2)), (r4_111192 * 1.3), x_111181, k_111183);
(void)({ const Value t268661 = TX(4198); set(x_111181, NM(27), t268661, SITE(176061)); t268661; });
(void)({ const Value t268662 = G.INK8_5404; set(x_111181, NM(289), t268662, SITE(176062)); t268662; });
(void)({ const double t268663 = 1.0; set(x_111181, NM(290), Value(t268663), SITE(176063)); t268663; });
(void)({ const Value t268664 = x_111181; invoke(t268664, NM(119), SITE(176064), nullptr, uint32_t(0)); });
(void)({ const Value t268665 = x_111181; ({ const Value t268666[] = {Value((num(m3_111205) - b2_111207)), Value(y2_111206)}; invoke(t268665, NM(326), SITE(176065), t268666, uint32_t(2)); }); });
(void)({ const Value t268667 = x_111181; ({ const Value t268668[] = {Value((num(m3_111205) - b2_111207)), Value((y2_111206 - (0.06 * num(k_111183))))}; invoke(t268667, NM(276), SITE(176066), t268668, uint32_t(2)); }); });
(void)({ const Value t268669 = x_111181; ({ const Value t268670[] = {Value((num(m3_111205) - (0.14 * num(k_111183)))), Value((y2_111206 - (0.36 * num(k_111183))))}; invoke(t268669, NM(276), SITE(176067), t268670, uint32_t(2)); }); });
(void)({ const Value t268671 = x_111181; ({ const Value t268672[] = {add(m3_111205, Value((0.14 * num(k_111183)))), Value((y2_111206 - (0.36 * num(k_111183))))}; invoke(t268671, NM(276), SITE(176068), t268672, uint32_t(2)); }); });
(void)({ const Value t268673 = x_111181; ({ const Value t268674[] = {add(m3_111205, Value(b2_111207)), Value((y2_111206 - (0.06 * num(k_111183))))}; invoke(t268673, NM(276), SITE(176069), t268674, uint32_t(2)); }); });
(void)({ const Value t268675 = x_111181; ({ const Value t268676[] = {add(m3_111205, Value(b2_111207)), Value(y2_111206)}; invoke(t268675, NM(276), SITE(176070), t268676, uint32_t(2)); }); });
(void)({ const Value t268677 = x_111181; invoke(t268677, NM(277), SITE(176071), nullptr, uint32_t(0)); });
(void)({ const Value t268678 = x_111181; invoke(t268678, NM(204), SITE(176072), nullptr, uint32_t(0)); });
(void)({ const Value t268679 = x_111181; invoke(t268679, NM(291), SITE(176073), nullptr, uint32_t(0)); });
(void)({ const Value t268680 = TX(14599); set(x_111181, NM(27), t268680, SITE(176074)); t268680; });
(void)({ const Value t268681 = x_111181; ({ const Value t268682[] = {Value((num(m3_111205) - b2_111207)), Value((y2_111206 - (0.06 * num(k_111183)))), Value((2.0 * b2_111207)), Value((0.06 * num(k_111183)))}; invoke(t268681, NM(46), SITE(176075), t268682, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side8_111189), before2_111182)) {
return undefined;
}
if (side8_111189) {
{
double d_111208 = (({ Value t268683 = get(E2_111187, NM(7), SITE(176076)); less(t268683, add(get(element(get(A3_111186, NM(236), SITE(176077)), 0.0), NM(61), SITE(176078)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_111209 = ({ Value t268685 = ({ const Value t268684[] = {get(E2_111187, NM(7), SITE(176079))}; call(X_111184, undefined, t268684, uint32_t(1)); }); (num(t268685) - ((0.1 * d_111208) * num(k_111183))); }); double y2_111210 = (num(g_111185) - (num(get(E2_111187, NM(8), SITE(176080))) * num(k_111183)));
(void)f19366(Value(function(w19369, "", 0, {x_111181, Value(a3_111209), Value(d_111208), k_111183, Value(y2_111210), Value(shake_111190), g_111185}, 2)), (r4_111192 * 0.85), x_111181, k_111183);
(void)f19367(Value(a3_111209), y2_111210, ((d_111208 > 0.0) ? 0.0 : M_PI), x_111181, k_111183, r4_111192);
(void)({ const Value t268686 = TX(14067); set(x_111181, NM(27), t268686, SITE(176081)); t268686; });
(void)({ const Value t268687 = G.INK8_5404; set(x_111181, NM(289), t268687, SITE(176082)); t268687; });
(void)({ const Value t268688 = x_111181; invoke(t268688, NM(119), SITE(176083), nullptr, uint32_t(0)); });
(void)({ const Value t268689 = x_111181; ({ const Value t268690[] = {Value((a3_111209 - (((d_111208 > 0.0) ? 0.5 : (-0.22)) * num(k_111183)))), Value((num(g_111185) - (0.05 * num(k_111183)))), Value((0.28 * num(k_111183))), Value((0.06 * num(k_111183)))}; invoke(t268689, NM(120), SITE(176084), t268690, uint32_t(4)); }); });
(void)({ const Value t268691 = x_111181; invoke(t268691, NM(204), SITE(176085), nullptr, uint32_t(0)); });
(void)({ const Value t268692 = x_111181; invoke(t268692, NM(291), SITE(176086), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_111188) {
{
Value a3_111211 = ({ const Value t268693[] = {get(E2_111187, NM(7), SITE(176087))}; call(X_111184, undefined, t268693, uint32_t(1)); }); double y2_111212 = (num(g_111185) - (num(add(get(E2_111187, NM(8), SITE(176088)), Value(0.14))) * num(k_111183)));
(void)f19366(Value(function(w19370, "", 0, {x_111181, a3_111211, Value(y2_111212), k_111183, Value(shake_111190)}, 2)), (r4_111192 * 1.3), x_111181, k_111183);
(void)f19367(a3_111211, y2_111212, ((-M_PI) / 2.0), x_111181, k_111183, r4_111192);
return undefined;
}
}
double a2_111194 = ({ Value t268696 = ({ const Value t268694[] = {Value(({ Value t268695 = get(E2_111187, NM(7), SITE(176089)); Jmin(num(t268695), num(get(A3_111186, NM(394), SITE(176090)))); }))}; call(X_111184, undefined, t268694, uint32_t(1)); }); (num(t268696) - (0.1 * num(k_111183))); }); double y_111195 = (num(g_111185) - (num(get(E2_111187, NM(8), SITE(176091))) * num(k_111183))); double b_111196 = (a2_111194 - (0.72 * num(k_111183)));
(void)f19366(Value(function(w19371, "", 0, {x_111181, Value(a2_111194), k_111183, Value(y_111195), Value(b_111196), Value(shake_111190)}, 2)), r4_111192, x_111181, k_111183);
(void)({ const Value t268697 = G.STEEL12_5407; set(x_111181, NM(289), t268697, SITE(176092)); t268697; });
(void)({ const double t268698 = Jmax(1.2, (0.035 * num(k_111183))); set(x_111181, NM(290), Value(t268698), SITE(176093)); t268698; });
(void)({ const Value t268699 = x_111181; invoke(t268699, NM(119), SITE(176094), nullptr, uint32_t(0)); });
(void)({ const Value t268700 = x_111181; ({ const Value t268701[] = {Value((a2_111194 - (0.17 * num(k_111183)))), Value((y_111195 + (0.05 * num(k_111183))))}; invoke(t268700, NM(326), SITE(176095), t268701, uint32_t(2)); }); });
(void)({ const Value t268702 = x_111181; ({ const Value t268703[] = {Value((a2_111194 - (0.17 * num(k_111183)))), Value((num(g_111185) - 1.0))}; invoke(t268702, NM(276), SITE(176096), t268703, uint32_t(2)); }); });
(void)({ const Value t268704 = x_111181; ({ const Value t268705[] = {Value((a2_111194 - (0.32 * num(k_111183)))), Value((num(g_111185) - 1.0))}; invoke(t268704, NM(326), SITE(176097), t268705, uint32_t(2)); }); });
(void)({ const Value t268706 = x_111181; ({ const Value t268707[] = {Value((a2_111194 - (0.02 * num(k_111183)))), Value((num(g_111185) - 1.0))}; invoke(t268706, NM(276), SITE(176098), t268707, uint32_t(2)); }); });
(void)({ const Value t268708 = x_111181; invoke(t268708, NM(291), SITE(176099), nullptr, uint32_t(0)); });
(void)f19367(Value(a2_111194), y_111195, 0.0, x_111181, k_111183, r4_111192);
return undefined;
}
// white2 163838
Value f19425(Value q2_111456, Value cover3_111438, Value snow2_111439) { Globals& G = *now_; 
return (less(cover3_111438, Value(0.01), 1) ? ({ const Value t269658[] = {q2_111456, snow2_111439, Value((0.9 * num(cover3_111438)))}; call(G.mixc3_2555, undefined, t269658, uint32_t(3)); }) : q2_111456);
}
// r4 164416
Value f19500(Value a2_111958, Value b_111959, double y02_111960, double y12_111961, Value q2_111962, Value ink2_111954, Value c2_111956, Value x_111951, Value m3_111953, Value y_111952) { 
(void)({ const Value t270632 = ({ const Value t270631[] = {q2_111962}; call(ink2_111954, undefined, t270631, uint32_t(1)); }); set(c2_111956, NM(27), t270632, SITE(177702)); t270632; });
(void)({ const Value t270633 = c2_111956; ({ const Value t270634[] = {add(x_111951, Value((num(a2_111958) * num(m3_111953)))), Value((num(y_111952) - (y12_111961 * num(m3_111953)))), Value(((num(b_111959) - num(a2_111958)) * num(m3_111953))), Value(((y12_111961 - y02_111960) * num(m3_111953)))}; invoke(t270633, NM(46), SITE(177703), t270634, uint32_t(4)); }); });
return undefined;
}
// function 170118
Value w19997(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114187 = c.fn->held_()[0];  Value p2_114201 = c[0]; 
return ({ const Value t277992[] = {p2_114201, X_114187}; construct(G.Fed_5629, t277992, uint32_t(2)); });
}
// ready 170238
Value w20015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (equal(get(get(self, NM(219), SITE(185489)), NM(1912), SITE(185490)), TX(2396))) {
{
(void)({ const Value t278077 = TX(644); set(get(self, NM(219), SITE(185491)), NM(1912), t278077, SITE(185492)); t278077; });
(void)({ const double t278078 = 0.0; set(self, NM(2212), Value(t278078), SITE(185493)); t278078; });
(void)({ const Value t278079 = get(get(self, NM(1062), SITE(185494)), NM(103), SITE(185495)); set(self, NM(123), t278079, SITE(185496)); t278079; });
}
}
return undefined;
}
// key 170452
Value w20022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114310 = c[0]; 
return Value((!equal(get(b_114310, NM(502), SITE(185826)), null) ? (1000000000.0 - num(get(b_114310, NM(502), SITE(185818)))) : (truthy(get(b_114310, NM(143), SITE(185825))) ? ({ Value t278373 = add(Value((-1000000000.0)), get(b_114310, NM(103), SITE(185819))); (num(t278373) - num(get(get(self, NM(1556), SITE(185820)), NM(486), SITE(185821)))); }) : ({ Value t278374 = get(b_114310, NM(103), SITE(185822)); (num(t278374) - num(get(get(self, NM(1556), SITE(185823)), NM(486), SITE(185824)))); }))));
}
// then 171196
Value w20067(const Call& c) { (void)c;     Value x_114394 = c[0]; Value k_114395 = c[1]; 
return (equal(k_114395, TX(13892)) ? listed({listed({TX(2651), TX(14997), TX(14045)}), listed({TX(2651), TX(14998), TX(14045)}), listed({TX(2), TX(14999)})}) : listed({listed({TX(2), TX(15000)}), listed({TX(2651), TX(15001), TX(15002)}), listed({TX(2651), TX(15003), TX(15004)})}));
}
// none 171370
Value w20122(const Call& c) { (void)c;      
return TX(15202);
}
// tease 171540
Value w20175(const Call& c) { (void)c;      
return TX(15419);
}
// log 171928
Value w20287(const Call& c) { (void)c;      
return TX(15877);
}
// wet5 173263
Value w20484(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114933 = c[0]; 
return ({ const bool t279210 = equal(get(q2_114933, NM(152), SITE(186721)), TX(772)); t279210 ? Value(t279210) : ({ const Value t279208 = G.OPEN6_5871; ({ const Value t279209[] = {get(q2_114933, NM(495), SITE(186722))}; invoke(t279208, NM(443), SITE(186723), t279209, uint32_t(1)); }); }); });
}
// function 173609
Value w20614(const Call& c) { (void)c;     Value x_115066 = c[0]; 
return get(x_115066, NM(116), SITE(186931));
}
// function 174088
Value w20671(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115243 = c.fn->held_()[0];  Value c3_115256 = c[0]; 
return ({ const Value t280394 = ({ const Value t280393[] = {s2_115243, c3_115256}; call(G.fit2_5888, undefined, t280393, uint32_t(2)); }); !truthy(t280394) ? t280394 : Value((f5771(c3_115256) > 1200.0)); });
}
// ask 174255
Value w20684(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115289 = c[0]; Value k_115290 = c[1]; Value what_115291 = c[2]; 
(void)({ const Value t280440[] = {s2_115289}; call(G.free2_5897, undefined, t280440, uint32_t(1)); });
Value g_115292 = ({ Value t280441 = get(s2_115289, NM(2151), SITE(187658)); element(t280441, num(k_115290)); });
(void)({ const Value t280442[] = {g_115292, TX(16178)}; call(G.need2_5896, undefined, t280442, uint32_t(2)); });
Value r4_115293 = ({ Value t280443 = G.RIVALS_5773; element(t280443, get(g_115292, NM(1913), SITE(187659))); }); Value m3_115294 = ({ Value t280444 = get(s2_115289, NM(2166), SITE(187660)); element(t280444, get(g_115292, NM(1913), SITE(187661))); });
(void)({ const Value t280445[] = {Value(less(get(g_115292, NM(2178), SITE(187662)), Value(2.0), 0)), TX(16179)}; call(G.need2_5896, undefined, t280445, uint32_t(2)); });
({ const Value t280446 = g_115292; const Value t280448 = get(t280446, NM(2178), SITE(187663)); const double t280449 = (num(t280448) + 1.0); set(t280446, NM(2178), Value(t280449), SITE(187664)); t280449; });
if (equal(what_115291, TX(3026))) {
{
if (truthy(({ const Value t280450[] = {s2_115289, Value((less(get(m3_115294, NM(2282), SITE(187665)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5716, undefined, t280450, uint32_t(2)); }))) {
(void)({ const Value t280452 = ({ const Value t280451[] = {add(get(g_115292, NM(1139), SITE(187666)), Value(0.1))}; call(G.r2_5706, undefined, t280451, uint32_t(1)); }); set(g_115292, NM(1139), t280452, SITE(187667)); t280452; });
} else {
if (truthy(({ const Value t280453[] = {s2_115289, Value(0.4)}; call(G.hit_5716, undefined, t280453, uint32_t(2)); }))) {
{
(void)({ const Value t280454 = get(s2_115289, NM(2151), SITE(187668)); ({ const Value t280455[] = {Value(num(k_115290)), Value(1.0)}; invoke(t280454, NM(526), SITE(187669), t280455, uint32_t(2)); }); });
(void)({ const Value t280456[] = {s2_115289, ({ const Value t280457[] = {s2_115289, TX(16180), listed({glue({TX(16181), get(r4_115293, NM(126), SITE(187670)), TX(16182), ({ const Value t280458[] = {({ const Value t280459[] = {r4_115293}; call(G.he_5781, undefined, t280459, uint32_t(1)); })}; call(G.cap3_5783, undefined, t280458, uint32_t(1)); }), TX(16183), ({ const Value t280460[] = {r4_115293}; call(G.he_5781, undefined, t280460, uint32_t(1)); }), TX(16184)}), glue({TX(16181), get(r4_115293, NM(126), SITE(187671)), TX(16182), ({ const Value t280461[] = {({ const Value t280462[] = {r4_115293}; call(G.he_5781, undefined, t280462, uint32_t(1)); })}; call(G.cap3_5783, undefined, t280461, uint32_t(1)); }), TX(16185), ({ const Value t280463[] = {r4_115293}; call(G.he_5781, undefined, t280463, uint32_t(1)); }), TX(16186)}), glue({get(r4_115293, NM(126), SITE(187672)), TX(16187)}), glue({TX(16188), get(r4_115293, NM(126), SITE(187673)), TX(16189)}), glue({get(r4_115293, NM(126), SITE(187674)), TX(16190)}), glue({TX(16191), get(r4_115293, NM(126), SITE(187675)), TX(16192), ({ const Value t280464[] = {r4_115293}; call(G.he_5781, undefined, t280464, uint32_t(1)); }), TX(16193)}), glue({get(r4_115293, NM(126), SITE(187676)), TX(16194)})})}; call(G.say3_5718, undefined, t280457, uint32_t(3)); })}; call(G.note_5786, undefined, t280456, uint32_t(2)); });
}
} else {
(void)({ const Value t280465 = TX(16195); set(g_115292, NM(1283), t280465, SITE(187677)); t280465; });
}
}
}
} else {
{
(void)({ const Value t280466[] = {Value(({ double t280467 = (num(get(g_115292, NM(2304), SITE(187678))) * 2.0); less(Value(t280467), get(m3_115294, NM(2233), SITE(187679)), 2); })), TX(16196)}; call(G.need2_5896, undefined, t280466, uint32_t(2)); });
if (truthy(({ const Value t280468[] = {s2_115289, Value((less(get(m3_115294, NM(2282), SITE(187680)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5716, undefined, t280468, uint32_t(2)); }))) {
{
(void)({ const Value t280469 = g_115292; const Value t280471 = get(t280469, NM(2304), SITE(187681)); const double t280472 = (num(t280471) * 2.0); set(t280469, NM(2304), Value(t280472), SITE(187682)); t280472; });
}
} else {
(void)({ const Value t280473 = TX(16197); set(g_115292, NM(1283), t280473, SITE(187683)); t280473; });
}
}
}
return undefined;
}
// road 175622
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115579 = c[0]; Value id_115580 = c[1]; 
Value cars6_115581 = ({ const Value t281397 = get(s2_115579, NM(1508), SITE(188654)); ({ const Value t281398[] = {Value(function(w20816, "", 1, {}, 2))}; invoke(t281397, NM(70), SITE(188655), t281398, uint32_t(1)); }); }); Value c2_115582 = ({ const Value t281406 = ({ const Value t281405 = ({ const Value t281399 = cars6_115581; ({ const Value t281400[] = {Value(function(w20817, "", 1, {id_115580}, 2))}; invoke(t281399, NM(208), SITE(188656), t281400, uint32_t(1)); }); }); truthy(t281405) ? t281405 : element(({ const Value t281403 = ({ const Value t281401 = cars6_115581; ({ const Value t281402[] = {Value(function(w20818, "", 1, {s2_115579}, 2))}; invoke(t281401, NM(70), SITE(188657), t281402, uint32_t(1)); }); }); ({ const Value t281404[] = {Value(function(w20819, "", 2, {}, 2))}; invoke(t281403, NM(78), SITE(188658), t281404, uint32_t(1)); }); }), 0.0); }); truthy(t281406) ? t281406 : element(cars6_115581, 0.0); }); Value g_115583 = Value(array()); Value no_115584 = (truthy(get(s2_115579, NM(2173), SITE(188659))) ? TX(2) : TX(3199)); Value stand9_115585 = (!truthy(c2_115582) ? TX(16452) : (({ Value t281409 = get(c2_115582, NM(143), SITE(188661)); less(t281409, ({ const Value t281408[] = {s2_115579}; call(G.stamp2_5823, undefined, t281408, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(c2_115582, NM(2133), SITE(188660))) ? TX(3287) : (truthy(({ const Value t281407[] = {s2_115579, c2_115582}; call(G.ready6_5821, undefined, t281407, uint32_t(2)); })) ? TX(2) : TX(3219)))));
for (Walk t281410(get(s2_115579, NM(695), SITE(188662))); t281410.next();) { Value j_115594 = t281410.now();
{
Value bulky_115595 = ({ const Value t281416 = ({ const Value t281413 = ({ const bool t281411 = equal(get(j_115594, NM(152), SITE(188663)), TX(2687)); !t281411 ? Value(t281411) : c2_115582; }); !truthy(t281413) ? t281413 : Value(equal(get(({ Value t281412 = G.CARS6_5720; element(t281412, get(c2_115582, NM(495), SITE(188664))); }), NM(83), SITE(188665)), TX(772))); }); !truthy(t281416) ? t281416 : ({ const Value t281414 = G.LOADS3_5864; ({ const Value t281415[] = {get(j_115594, NM(478), SITE(188666))}; invoke(t281414, NM(443), SITE(188667), t281415, uint32_t(1)); }); }); });
(void)({ const Value t281417 = g_115583; ({ const Value t281418[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(2866), {({ const Value t281419[] = {j_115594}; call(G.jobName_5870, undefined, t281419, uint32_t(1)); }), (equal(get(j_115594, NM(152), SITE(188669)), TX(2743)) ? Value(0.0) : ({ Value t281421; t281421 = ({ const Value t281422 = c2_115582; if (t281422.none()) goto L281420; get(t281422, NM(80), SITE(188668)); }); L281420: t281421; })), get(j_115594, NM(80), SITE(188670)), get(j_115594, NM(1075), SITE(188671)), Value(1.0), Value(false), glue({({ const Value t281423[] = {get(j_115594, NM(2297), SITE(188672))}; call(G.kms_5964, undefined, t281423, uint32_t(1)); }), TX(16453), ({ const Value t281424[] = {get(j_115594, NM(1620), SITE(188673))}; call(G.kms_5964, undefined, t281424, uint32_t(1)); }), TX(16454), (equal(get(j_115594, NM(152), SITE(188676)), TX(2743)) ? glue({TX(16455), ({ const Value t281425[] = {get(get(j_115594, NM(1137), SITE(188674)), NM(2271), SITE(188675))}; call(G.money_5709, undefined, t281425, uint32_t(1)); }), TX(16456)}) : TX(16457))}), ({ const Value t281427 = no_115584; truthy(t281427) ? t281427 : (equal(get(j_115594, NM(152), SITE(188677)), TX(2743)) ? TX(2) : ({ const Value t281426 = stand9_115585; truthy(t281426) ? t281426 : (truthy(bulky_115595) ? TX(16458) : TX(2)); })); })})})})}; invoke(t281417, NM(2), SITE(188678), t281418, uint32_t(1)); }); });
}
}
Value doit_115586 = ({ const Value t281430 = ({ const Value t281428 = g_115583; ({ const Value t281429[] = {Value(function(w20820, "", 1, {}, 2))}; invoke(t281428, NM(16), SITE(188679), t281429, uint32_t(1)); }); }); ({ const Value t281431[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t281430, NM(208), SITE(188680), t281431, uint32_t(1)); }); });
if (truthy(doit_115586)) {
(void)({ const bool t281432 = true; set(doit_115586, NM(2176), Value(t281432), SITE(188681)); t281432; });
}
Value look7_115587 = (truthy(c2_115582) ? ({ const Value t281433 = get(c2_115582, NM(2132), SITE(188682)); ({ const Value t281434[] = {Value(function(w20822, "", 1, {}, 2))}; invoke(t281433, NM(70), SITE(188683), t281434, uint32_t(1)); }); }) : Value(array())); Value how_115588 = ({ const Value t281439 = ({ Arr* t281435 = array(1); spread(t281435, ({ const Value t281436[] = {({ const Value t281437 = look7_115587; ({ const Value t281438[] = {Value(function(w20823, "", 1, {}, 2))}; invoke(t281437, NM(206), SITE(188684), t281438, uint32_t(1)); }); })}; construct(global(NM(306), SITE(188685)), t281436, uint32_t(1)); })); Value{t281435}; }); ({ const Value t281440[] = {Value(function(w20824, "", 1, {}, 2))}; invoke(t281439, NM(16), SITE(188686), t281440, uint32_t(1)); }); });
if (truthy(lengthOf(look7_115587, SITE(188687)))) {
(void)({ const Value t281441 = g_115583; ({ const Value t281442[] = {made(SHAPE(848), {TX(16459), ({ Value t281449 = ({ const Value t281445 = ({ const Value t281443 = look7_115587; ({ const Value t281444[] = {Value(function(w20826, "", 1, {s2_115579, c2_115582}, 2))}; invoke(t281443, NM(16), SITE(188688), t281444, uint32_t(1)); }); }); ({ const Value t281446[] = {TX(67)}; invoke(t281445, NM(17), SITE(188689), t281446, uint32_t(1)); }); }); add(t281449, (truthy(lengthOf(how_115588, SITE(188691))) ? glue({TX(16460), ({ const Value t281447 = how_115588; ({ const Value t281448[] = {TX(2834)}; invoke(t281447, NM(17), SITE(188690), t281448, uint32_t(1)); }); }), TX(2883)}) : TX(2))); }), Value(array())})}; invoke(t281441, NM(2), SITE(188692), t281442, uint32_t(1)); }); });
}
if (truthy(({ const Value t281450 = c2_115582; !truthy(t281450) ? t281450 : Value(less(get(c2_115582, NM(1620), SITE(188693)), Value(800.0), 0)); }))) {
(void)({ const Value t281451 = g_115583; ({ const Value t281452[] = {made(SHAPE(848), {TX(16461), glue({({ const Value t281453[] = {Value((800.0 - num(get(c2_115582, NM(1620), SITE(188694)))))}; call(G.kms_5964, undefined, t281453, uint32_t(1)); }), TX(16462), ({ const Value t281454[] = {get(c2_115582, NM(495), SITE(188695)), TX(16463), TX(16464)}; call(G.by2_5737, undefined, t281454, uint32_t(3)); }), TX(16465)}), Value(array())})}; invoke(t281451, NM(2), SITE(188696), t281452, uint32_t(1)); }); });
}
(void)({ const Value t281455 = g_115583; ({ const Value t281456[] = {made(SHAPE(845), {TX(2), ({ Arr* t281457 = array(2); t281457->push(made(SHAPE(2867), {(truthy(doit_115586) ? TX(16466) : TX(5295)), ({ Value t281459; t281459 = ({ const Value t281460 = c2_115582; if (t281460.none()) goto L281458; get(t281460, NM(80), SITE(188697)); }); L281458: t281459; }), Value(!truthy(doit_115586)), Value(1.0), (truthy(({ const Value t281464 = c2_115582; !truthy(t281464) ? t281464 : Value(!truthy(stand9_115585)); })) ? glue({TX(16467), Value(G.STAND3_5860), TX(16468), ({ const Value t281461[] = {Value(250.0)}; call(G.kms_5964, undefined, t281461, uint32_t(1)); }), TX(16469), ({ const Value t281462[] = {({ const Value t281463[] = {s2_115579, c2_115582, Value(250.0), G.here_5881}; call(G.fuelBill_5863, undefined, t281463, uint32_t(4)); })}; call(G.money_5709, undefined, t281462, uint32_t(1)); }), TX(16470)}) : TX(2)), ({ const Value t281465 = no_115584; truthy(t281465) ? t281465 : stand9_115585; })})); spread(t281457, ({ const Value t281468 = ({ const Value t281466 = cars6_115581; ({ const Value t281467[] = {Value(function(w20827, "", 1, {c2_115582}, 2))}; invoke(t281466, NM(70), SITE(188698), t281467, uint32_t(1)); }); }); ({ const Value t281469[] = {Value(function(w20828, "", 1, {}, 2))}; invoke(t281468, NM(16), SITE(188699), t281469, uint32_t(1)); }); })); Value{t281457}; })})}; invoke(t281455, NM(2), SITE(188700), t281456, uint32_t(1)); }); });
return made(SHAPE(2868), {TX(3062), ({ Value t281471; t281471 = ({ const Value t281472 = c2_115582; if (t281472.none()) goto L281470; get(t281472, NM(495), SITE(188701)); }); L281470: t281471; }), (truthy(c2_115582) ? ({ const Value t281473[] = {c2_115582}; call(G.coatOf2_5799, undefined, t281473, uint32_t(1)); }) : Value(0.0)), (truthy(c2_115582) ? made(SHAPE(119), {({ const Value t281474 = get(c2_115582, NM(2186), SITE(188702)); truthy(t281474) ? t281474 : Value(0.0); })}) : null), TX(3174), (truthy(c2_115582) ? ({ const Value t281475[] = {get(c2_115582, NM(495), SITE(188703))}; call(G.ours2_5729, undefined, t281475, uint32_t(1)); }) : TX(2)), (truthy(c2_115582) ? glue({TX(16471), Value(G.STAND3_5860), TX(2883)}) : TX(16472)), ({ Arr* t281476 = array(2); t281476->push(listed({TX(16473), glue({TX(15909), ({ const Value t281478 = ({ const Value t281477[] = {s2_115579, G.here_5881}; call(G.fuelPrice_5857, undefined, t281477, uint32_t(2)); }); ({ const Value t281479[] = {Value(2.0)}; invoke(t281478, NM(437), SITE(188704), t281479, uint32_t(1)); }); }), TX(16474)})})); spread(t281476, (truthy(c2_115582) ? listed({listed({TX(16475), ({ const Value t281480[] = {({ const Value t281481 = get(c2_115582, NM(2149), SITE(188705)); truthy(t281481) ? t281481 : Value(0.0); })}; call(G.kms_5964, undefined, t281480, uint32_t(1)); })}), listed({TX(2846), add(Value(Jround(num(get(get(c2_115582, NM(1844), SITE(188706)), NM(12), SITE(188707))))), TX(5113))}), listed({TX(16476), (truthy(get(c2_115582, NM(328), SITE(188709))) ? glue({get(c2_115582, NM(328), SITE(188708)), TX(16477)}) : TX(16478))})}) : Value(array()))); Value{t281476}; }), g_115583, (truthy(c2_115582) ? ({ const Value t281482 = G.ROADDO_5850; ({ const Value t281483[] = {Value(function(w20829, "", 1, {look7_115587}, 2))}; invoke(t281482, NM(16), SITE(188710), t281483, uint32_t(1)); }); }) : Value(array())), listed({TX(3166)})});
}
// function 175700
Value w20885(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115690 = c.fn->held_()[0];  const Value t281995 = c[0]; needObject(t281995); Value q2_115698 = get(t281995, NM(806), SITE(189208)); Value m3_115699 = get(t281995, NM(302), SITE(189209)); Value n3_115700 = c[1]; 
return ({ const Value t281996[] = {glue({get(q2_115698, NM(576), SITE(189210)), TX(2953), get(q2_115698, NM(91), SITE(189211))}), listed({TX(3932), get(q2_115698, NM(221), SITE(189212))}), made(SHAPE(2888), {({ const Value t281997[] = {q2_115698, s2_115690}; call(G.shortly_5957, undefined, t281997, uint32_t(2)); }), ({ const Value t281998 = get(m3_115699, NM(2330), SITE(189213)); !t281998.none() ? t281998 : Value(0.0); }), (truthy(({ const Value t282001 = get(m3_115699, NM(442), SITE(189215)); !truthy(t282001) ? t282001 : Value(!truthy(({ const Value t281999 = regex(TX(3968), ""); ({ const Value t282000[] = {get(m3_115699, NM(442), SITE(189216))}; invoke(t281999, NM(72), SITE(189217), t282000, uint32_t(1)); }); }))); })) ? get(m3_115699, NM(442), SITE(189214)) : TX(2)), Value(!truthy(n3_115700))})}; call(G.go_5967, undefined, t281996, uint32_t(3)); });
}
// paint 175706
Value w20887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115703 = c[0]; Value id_115704 = c[1]; 
Value c2_115705 = ({ const Value t282007[] = {s2_115703, id_115704}; call(G.own8_5824, undefined, t282007, uint32_t(2)); });
if (!truthy(c2_115705)) {
return ({ const Value t282008 = G.V4_5974; ({ const Value t282009[] = {s2_115703}; invoke(t282008, NM(2329), SITE(189220), t282009, uint32_t(1)); }); });
}
Value now4_115706 = ({ const Value t282010[] = {c2_115705}; call(G.coatOf2_5799, undefined, t282010, uint32_t(1)); });
return made(SHAPE(2889), {TX(557), TX(16600), glue({({ const Value t282011[] = {get(c2_115705, NM(495), SITE(189221))}; call(G.The_5731, undefined, t282011, uint32_t(1)); }), TX(16028), ({ const Value t282013 = get(({ const Value t282012[] = {get(c2_115705, NM(495), SITE(189222)), now4_115706}; call(G.paintOf_378, undefined, t282012, uint32_t(2)); }), NM(126), SITE(189223)); invoke(t282013, NM(2193), SITE(189224), nullptr, uint32_t(0)); }), TX(16601)}), get(c2_115705, NM(495), SITE(189225)), now4_115706, listed({TX(637), get(c2_115705, NM(80), SITE(189226))}), listed({made(SHAPE(2890), {get(c2_115705, NM(495), SITE(189227)), TX(16602), ({ const Value t282015 = ({ Value t282014 = G.PAINTS_371; element(t282014, get(c2_115705, NM(495), SITE(189228))); }); ({ const Value t282016[] = {Value(function(w20889, "", 2, {c2_115705, now4_115706, s2_115703}, 2))}; invoke(t282015, NM(16), SITE(189229), t282016, uint32_t(1)); }); })}), made(SHAPE(2890), {get(c2_115705, NM(495), SITE(189230)), TX(16603), ({ const Value t282019 = ({ const Value t282017 = global(NM(50), SITE(189231)); ({ const Value t282018[] = {G.WILD_374}; invoke(t282017, NM(71), SITE(189232), t282018, uint32_t(1)); }); }); ({ const Value t282020[] = {Value(function(w20890, "", 1, {c2_115705, now4_115706, s2_115703}, 2))}; invoke(t282019, NM(16), SITE(189233), t282020, uint32_t(1)); }); })}), made(SHAPE(2890), {get(c2_115705, NM(495), SITE(189234)), TX(16604), ({ const Value t282021 = G.PLAIN2_376; ({ const Value t282022[] = {Value(function(w20891, "", 1, {c2_115705, now4_115706, s2_115703}, 2))}; invoke(t282021, NM(16), SITE(189235), t282022, uint32_t(1)); }); })})})});
}
// here 175770
Value w20928(const Call& c) { Globals& G = *now_; (void)c;      
return G.here_5881;
}
// star2 177721
Value w21202(const Call& c) { Globals& G = *now_; (void)c;     Value p_116394 = c[0]; Value t283903 = c[1]; if (t283903.undef()) t283903 = Value(0.0); Value a2_116395 = t283903; 
double R6_116396 = 0.55;
(void)({ const Value t283904 = p_116394; ({ const Value t283905[] = {Value(0.0), Value(0.0), Value(0.3), TX(658)}; invoke(t283904, NM(171), SITE(191279), t283905, uint32_t(4)); }); });
{ double n3_116397 = 0.0;
for (; (n3_116397 < 9.0); (n3_116397 = (n3_116397 + 1.0))) {
(void)({ const Value t283907 = p_116394; ({ const Value t283908[] = {Value(0.0), Value(0.0), Value(function(w21203, "", 1, {Value(R6_116396)}, 2)), add(Value((({ double t283909 = n3_116397; (t283909 * num(G.TAU73_6052)); }) / 9.0)), a2_116395)}; invoke(t283907, NM(664), SITE(191280), t283908, uint32_t(4)); }); });
} }
(void)({ const Value t283910 = p_116394; ({ const Value t283911[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t283912 = p_116394; ({ const Value t283913[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(12081)}), listed({Value(0.5), TX(6465)}), listed({Value(1.0), TX(1846)})}; invoke(t283912, NM(127), SITE(191281), t283913, uint32_t(7)); }); })}; invoke(t283910, NM(171), SITE(191282), t283911, uint32_t(4)); }); });
{ double n3_116401 = 0.0;
for (; (n3_116401 < 9.0); (n3_116401 = (n3_116401 + 1.0))) {
(void)({ const Value t283915 = p_116394; ({ const Value t283916[] = {Value((std::cos((({ double t283917 = n3_116401; (t283917 * num(G.TAU73_6052)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t283918 = n3_116401; (t283918 * num(G.TAU73_6052)); }) / 9.0)) * 0.16)), Value(0.011), TX(12086), Value(0.0)}; invoke(t283915, NM(171), SITE(191283), t283916, uint32_t(5)); }); });
} }
(void)({ const Value t283919 = p_116394; ({ const Value t283920[] = {Value(0.0), Value(0.0), Value(0.09), TX(1830)}; invoke(t283919, NM(171), SITE(191284), t283920, uint32_t(4)); }); });
(void)({ const Value t283921 = p_116394; ({ const Value t283922[] = {Value(0.0), Value(0.0), Value(0.035), TX(12078)}; invoke(t283921, NM(171), SITE(191285), t283922, uint32_t(4)); }); });
return undefined;
}
// function 178033
Value w21215(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116439 = c.fn->held_()[0]; const Value id_116440 = c.fn->held_()[1];  Value p2_116444 = c[0]; 
return ({ const Value t284041[] = {p2_116444, made(SHAPE(1033), {({ Value t284044 = listed({TX(4165), TX(4140), TX(4587), TX(16868), TX(16869)}); element(t284044, ({ const Value t284042 = q2_116439; ({ const Value t284043[] = {Value(function(w21216, "", 1, {id_116440}, 2))}; invoke(t284042, NM(711), SITE(191347), t284043, uint32_t(1)); }); })); })})}; call(G.mug_2441, undefined, t284041, uint32_t(2)); });
}
// function 178208
Value w21242(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116522 = c.fn->held_()[0];  Value m3_116523 = c[0]; Value n3_116524 = c[1]; 
Value o_116525 = ({ const Value t284266 = ({ Value t284265 = get(c2_116522, NM(103), SITE(191493)); element(t284265, add(TX(1781), n3_116524)); }); !t284266.none() ? t284266 : Value(1.0); }); double a2_116526 = ({ double t284271 = (0.012 * std::sin(({ double t284267 = (num(get(c2_116522, NM(174), SITE(191494))) * 0.9); (t284267 + (num(n3_116524) * 2.0)); }))); (t284271 + (({ Value t284270 = ({ const Value t284269 = ({ Value t284268 = get(c2_116522, NM(103), SITE(191495)); element(t284268, add(TX(3356), n3_116524)); }); truthy(t284269) ? t284269 : Value(0.0); }); (num(t284270) * std::sin((num(get(c2_116522, NM(174), SITE(191496))) * 5.0))); }) * 0.3)); });
(void)({ const Value t284272 = get(c2_116522, NM(124), SITE(191497)); ({ const Value t284273[] = {({ const Value t284274 = c2_116522; ({ const Value t284275[] = {m3_116523}; invoke(t284274, NM(477), SITE(191498), t284275, uint32_t(1)); }); }), Value(({ Value t284277 = get(get(c2_116522, NM(789), SITE(191499)), NM(481), SITE(191500)); (num(t284277) - ({ double t284276 = (G.HIGH8_6061 - 0.1); (t284276 * num(get(get(c2_116522, NM(789), SITE(191501)), NM(152), SITE(191502)))); })); })), Value(function(w21243, "", 1, {o_116525, Value(a2_116526)}, 2))}; invoke(t284272, NM(81), SITE(191503), t284273, uint32_t(3)); }); });
return undefined;
}
// block6 178293
Value w21267(const Call& c) { Globals& G = *now_; (void)c;     Value p_116575 = c[0]; Value c2_116576 = c[1]; Value x_116577 = c[2]; Value hook_116578 = c[3]; Value t284392 = c[4]; if (t284392.undef()) t284392 = Value(0.0); Value a2_116579 = t284392; Value t284393 = c[5]; if (t284393.undef()) t284393 = Value(0.0); Value t_116580 = t284393; Value t284394 = c[6]; if (t284394.undef()) t284394 = Value(0.0); Value pull2_116581 = t284394; Value t284395 = c[7]; if (t284395.undef()) t284395 = Value(1.0); Value side8_116582 = t284395; 
return ({ const Value t284396 = p_116575; ({ const Value t284397[] = {({ const Value t284398 = c2_116576; ({ const Value t284399[] = {x_116577}; invoke(t284398, NM(477), SITE(191626), t284399, uint32_t(1)); }); }), Value(({ Value t284401 = get(get(c2_116576, NM(789), SITE(191627)), NM(8), SITE(191628)); (num(t284401) - ({ double t284400 = G.BEAM2_6066; (t284400 * num(get(get(c2_116576, NM(789), SITE(191629)), NM(152), SITE(191630)))); })); })), Value(function(w21268, "", 1, {hook_116578, a2_116579, t_116580, pull2_116581, side8_116582}, 2))}; invoke(t284396, NM(81), SITE(191631), t284397, uint32_t(3)); }); });
}
// function 178506
Value w21297(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116680 = c[0]; 
return ({ const Value t284572[] = {p2_116680, made(SHAPE(1033), {TX(4382)})}; call(G.mug_2441, undefined, t284572, uint32_t(2)); });
}
// HIGH 178674
Value w21372(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH9_6126);
}
// function 179068
Value w21401(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116802 = c.fn->held_()[0];  Value p_116803 = c[0]; 
Value s2_116804 = get(c2_116802, NM(103), SITE(192046)); Value d_116805 = ({ const Value t284952[] = {({ const Value t284953 = get(s2_116804, NM(488), SITE(192047)); !t284953.none() ? t284953 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t284952, uint32_t(1)); }); Value lit8_116806 = ({ const bool t284954 = less(d_116805, Value(0.5), 0); t284954 ? Value(t284954) : get(s2_116804, NM(754), SITE(192048)); }); double j_116807 = (truthy(get(s2_116804, NM(496), SITE(192050))) ? (std::sin((num(get(c2_116802, NM(174), SITE(192049))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t284955 = p_116803; ({ const Value t284956[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit8_116806) ? TX(16950) : TX(16951))}; invoke(t284955, NM(61), SITE(192051), t284956, uint32_t(5)); }); });
(void)({ const Value t284957 = p_116803; ({ const Value t284958[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit8_116806) ? TX(4916) : TX(16952)), Value(0.0)}; invoke(t284957, NM(61), SITE(192052), t284958, uint32_t(6)); }); });
(void)({ const Value t284959 = listed({listed({TX(4382), Value(0.16)}), listed({TX(4165), Value(0.36)}), listed({TX(4140), Value(0.56)}), listed({TX(4587), Value(0.78)}), listed({TX(16869), Value(1.0)})}); ({ const Value t284960[] = {Value(function(w21402, "", 2, {s2_116804, p_116803, Value(j_116807)}, 2))}; invoke(t284959, NM(21), SITE(192053), t284960, uint32_t(1)); }); });
(void)({ const Value t284961 = p_116803; ({ const Value t284962[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit8_116806) ? TX(16953) : TX(16954)), Value(0.0)}; invoke(t284961, NM(61), SITE(192054), t284962, uint32_t(6)); }); });
(void)({ const Value t284963 = p_116803; ({ const Value t284964[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit8_116806) ? TX(16869) : TX(16955)), Value(0.0)}; invoke(t284963, NM(171), SITE(192055), t284964, uint32_t(5)); }); });
(void)({ const Value t284965 = p_116803; ({ const Value t284966[] = {glue({TX(16956), Value(0.3), TX(16957), Value((0.18 + (truthy(get(s2_116804, NM(2455), SITE(192056))) ? 0.1 : 0.0))), TX(16958)}), TX(16959), Value(0.0)}; invoke(t284965, NM(550), SITE(192057), t284966, uint32_t(3)); }); });
(void)({ const Value t284967 = p_116803; ({ const Value t284968[] = {TX(16960), TX(16959), Value(0.0)}; invoke(t284967, NM(550), SITE(192058), t284968, uint32_t(3)); }); });
if (truthy(get(s2_116804, NM(2455), SITE(192059)))) {
{
(void)({ const Value t284969 = p_116803; ({ const Value t284970[] = {TX(16961), TX(4578), G.INK12_6124, Value(0.01)}; invoke(t284969, NM(550), SITE(192060), t284970, uint32_t(4)); }); });
(void)({ const Value t284971 = p_116803; ({ const Value t284972[] = {Value(0.36), Value(0.38), Value(0.1), TX(4449), G.INK12_6124, Value(0.01)}; invoke(t284971, NM(171), SITE(192061), t284972, uint32_t(6)); }); });
(void)({ const Value t284973 = p_116803; ({ const Value t284974[] = {TX(16962), TX(6533), Value(0.0)}; invoke(t284973, NM(550), SITE(192062), t284974, uint32_t(3)); }); });
}
}
(void)({ const Value t284975 = p_116803; ({ const Value t284976[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4425), Value(0.0)}; invoke(t284975, NM(61), SITE(192063), t284976, uint32_t(6)); }); });
(void)({ const Value t284977 = p_116803; ({ const Value t284978[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4774), Value(0.05)}; invoke(t284977, NM(117), SITE(192064), t284978, uint32_t(3)); }); });
return undefined;
}
// dim15 179756
Value f21464(Value c2_116985, Value d_116981) { Globals& G = *now_; 
return ({ const Value t285528[] = {({ const Value t285529 = c2_116985; ({ const Value t285530[] = {Value(function(w21465, "", 1, {d_116981}, 2))}; invoke(t285529, NM(16), SITE(192455), t285530, uint32_t(1)); }); })}; call(G.css11_6131, undefined, t285528, uint32_t(1)); });
}
// door3 180030
Value w21515(const Call& c) { (void)c;     Value P15_117103 = c[0]; 
return Value((num(get(P15_117103, NM(12), SITE(192714))) - 0.5));
}
// function 180077
Value w21526(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117138 = c[0]; 
const Value t285936 = c2_117138; needObject(t285936); Value P15_117139 = get(t285936, NM(876), SITE(192781)); Value w_117140 = ({ const Value t285937[] = {TX(3154), get(P15_117139, NM(715), SITE(192782)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t285937, uint32_t(3)); }); double x_117141 = (num(get(get(get(P15_117139, NM(81), SITE(192783)), NM(4380), SITE(192784)), NM(7), SITE(192785))) - 0.22);
(void)({ const Value t285940 = ({ const Value t285938 = w_117140; ({ const Value t285939[] = {Value(x_117141), Value(1.1)}; invoke(t285938, NM(1127), SITE(192786), t285939, uint32_t(2)); }); }); ({ const Value t285941[] = {Value(1.0)}; invoke(t285940, NM(169), SITE(192787), t285941, uint32_t(1)); }); });
Value t0_117142 = get(w_117140, NM(174), SITE(192788));
(void)({ const Value t285950 = ({ const Value t285948 = ({ const Value t285946 = ({ const Value t285944 = ({ const Value t285942 = w_117140; ({ const Value t285943[] = {TX(117), Value(3.6)}; invoke(t285942, NM(1131), SITE(192789), t285943, uint32_t(2)); }); }); ({ const Value t285945[] = {TX(1209), Value(1.2)}; invoke(t285944, NM(1131), SITE(192790), t285945, uint32_t(2)); }); }); ({ const Value t285947[] = {TX(1121), Value(2.6), made(SHAPE(184), {TX(1074), TX(17003)})}; invoke(t285946, NM(1131), SITE(192791), t285947, uint32_t(3)); }); }); ({ const Value t285949[] = {get(P15_117139, NM(715), SITE(192792)), Value(1.1)}; invoke(t285948, NM(1127), SITE(192793), t285949, uint32_t(2)); }); }); invoke(t285950, NM(101), SITE(192794), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117140, NM(174), SITE(192795)), Value(array()), listed({listed({add(t0_117142, Value(0.2)), TX(1386), Value(2.0), Value(0.9)}), listed({add(t0_117142, Value(3.5)), TX(16929), Value(2.0), Value(0.9)})}), Value(function(w21527, "at", 1, {w_117140, t0_117142}, 2))});
}
// at 180096
Value w21533(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117154 = c.fn->held_()[0]; const Value t0_117155 = c.fn->held_()[1]; const Value x_117153 = c.fn->held_()[2];  Value t_117156 = c[0]; 
return made(SHAPE(2942), {({ const Value t285991 = w_117154; ({ const Value t285992[] = {t_117156}; invoke(t285991, NM(81), SITE(192825), t285992, uint32_t(1)); }); }), (truthy(({ const Value t285993[] = {t_117156, Value(0.5), add(t0_117155, Value(11.0))}; call(G.on6_6148, undefined, t285993, uint32_t(3)); })) ? listed({Value(function(w21534, "", 1, {x_117153}, 2))}) : Value(array()))});
}
// X 180992
Value w21686(const Call& c) { (void)c;   const Value V5_117545 = c.fn->held_()[0]; const Value dx_117549 = c.fn->held_()[1];  Value m3_117552 = c[0]; 
return ({ const Value t287063 = V5_117545; ({ const Value t287064[] = {add(m3_117552, dx_117549)}; invoke(t287063, NM(477), SITE(193449), t287064, uint32_t(1)); }); });
}
// function 182253
Value w21747(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117715 = c[0]; 
const Value t287302 = c2_117715; needObject(t287302); Value P15_117716 = get(t287302, NM(876), SITE(193617)); Value w_117717 = ({ const Value t287303[] = {TX(3158), get(P15_117716, NM(715), SITE(193618))}; construct(G.Way2_6036, t287303, uint32_t(2)); });
(void)({ const Value t287308 = ({ const Value t287306 = ({ const Value t287304 = w_117717; ({ const Value t287305[] = {Value(1.0)}; invoke(t287304, NM(169), SITE(193619), t287305, uint32_t(1)); }); }); ({ const Value t287307[] = {TX(1382), Value(1.4)}; invoke(t287306, NM(1131), SITE(193620), t287307, uint32_t(2)); }); }); ({ const Value t287309[] = {Value((num(get(P15_117716, NM(61), SITE(193621))) - 0.28))}; invoke(t287308, NM(1127), SITE(193622), t287309, uint32_t(1)); }); });
Value t1_117718 = get(w_117717, NM(174), SITE(193623));
(void)({ const Value t287314 = ({ const Value t287312 = ({ const Value t287310 = w_117717; ({ const Value t287311[] = {Value(1.0)}; invoke(t287310, NM(169), SITE(193624), t287311, uint32_t(1)); }); }); ({ const Value t287313[] = {TX(1209), Value(1.2)}; invoke(t287312, NM(1131), SITE(193625), t287313, uint32_t(2)); }); }); ({ const Value t287315[] = {TX(17236), Value(0.9)}; invoke(t287314, NM(1131), SITE(193626), t287315, uint32_t(2)); }); });
double hit3_117719 = (num(get(w_117717, NM(174), SITE(193627))) - 0.3);
(void)({ const Value t287322 = ({ const Value t287320 = ({ const Value t287318 = ({ const Value t287316 = w_117717; ({ const Value t287317[] = {TX(1209), Value(2.0)}; invoke(t287316, NM(1131), SITE(193628), t287317, uint32_t(2)); }); }); ({ const Value t287319[] = {TX(286), Value(1.2), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t287318, NM(1131), SITE(193629), t287319, uint32_t(3)); }); }); ({ const Value t287321[] = {get(P15_117716, NM(715), SITE(193630))}; invoke(t287320, NM(1127), SITE(193631), t287321, uint32_t(1)); }); }); invoke(t287322, NM(101), SITE(193632), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117717, NM(174), SITE(193633)), listed({listed({Value((num(t1_117718) - 0.6)), TX(3158), TX(17237)}), listed({Value((hit3_117719 + 0.8)), TX(3158), TX(17238)})}), listed({listed({Value(hit3_117719), TX(4246), Value((-3.0)), Value(0.8)}), listed({Value((hit3_117719 + 0.02)), TX(17239), Value(0.0), Value(0.8)})}), Value(function(w21748, "at", 1, {w_117717, Value(hit3_117719)}, 0))});
}
// function 182547
Value w21837(const Call& c) { (void)c;     Value c2_117983 = c[0]; 
return ({ const Value t287973 = get(get(c2_117983, NM(703), SITE(194159)), NM(1137), SITE(194160)); !truthy(t287973) ? t287973 : Value(equal(get(get(c2_117983, NM(703), SITE(194161)), NM(83), SITE(194162)), TX(2743))); });
}
// function 182565
Value w21846(const Call& c) { (void)c;     Value c2_117999 = c[0]; 
return Value((less(get(c2_117999, NM(488), SITE(194186)), Value(1.0), 3) && less(get(c2_117999, NM(488), SITE(194187)), Value(4.0), 0)));
}
// function 185135
Value w22241(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119124 = c[0]; 
return ({ const Value t291416[] = {p2_119124, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4377), TX(4163)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1834)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17487), TX(17488)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(12099)})})}; call(G.tins_2452, undefined, t291416, uint32_t(2)); });
}
// shadow 186374
Value w22383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119801 = c[0]; Value a2_119802 = c[1]; Value b_119803 = c[2]; Value w_119804 = c[3]; Value d_119805 = c[4]; Value t293269 = c[5]; if (t293269.undef()) t293269 = Value(0.5); Value al_119806 = t293269; 
const Value t293272 = listOf(({ const Value t293270 = self; ({ const Value t293271[] = {n3_119801, a2_119802, b_119803, Value(0.0)}; invoke(t293270, NM(1044), SITE(198728), t293271, uint32_t(4)); }); })); Value X_119807 = element(t293272, 0.0); Value Y_119808 = element(t293272, 1.0); Value k_119809 = get(get(self, NM(207), SITE(198729)), NM(152), SITE(198730));
(void)({ Value t293275 = get(self, NM(7), SITE(198731)); Value t293276 = add(X_119807, Value((({ Value t293273 = element(get(get(self, NM(207), SITE(198732)), NM(331), SITE(198733)), n3_119801); (num(t293273) - (num(get(self, NM(4), SITE(198734))) / 2.0)); }) * 0.012))); Value t293277 = add(Y_119808, Value(3.0)); double t293278 = (num(w_119804) * num(k_119809)); double t293279 = ({ double t293274 = (num(d_119805) * num(k_119809)); (t293274 * G.F5_6452); }); f2028(t293275, t293276, t293277, Value(t293278), Value(t293279), listed({Value(18.0), Value(9.0), Value(4.0)}), al_119806); });
return undefined;
}
// pack 186919
Value w22474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120095 = c[0]; Value a2_120096 = c[1]; Value b_120097 = c[2]; Value n3_120098 = c[3]; Value held6_120099 = c[4]; 
(void)({ const Value t293989 = p_120095; ({ const Value t293990[] = {Value((num(a2_120096) - 0.078)), b_120097, Value(0.156), Value(0.021), ({ const Value t293991 = p_120095; ({ const Value t293992[] = {Value(0.0), b_120097, Value(0.0), add(b_120097, Value(0.021)), listed({Value(0.0), TX(17768)}), listed({Value(1.0), TX(17769)})}; invoke(t293991, NM(127), SITE(199232), t293992, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t293989, NM(61), SITE(199233), t293990, uint32_t(8)); }); });
{ double i_120100 = 1.0;
for (; (i_120100 < 5.0); (i_120100 = (i_120100 + 1.0))) {
(void)({ const Value t293994 = p_120095; ({ const Value t293995[] = {listed({listed({Value((num(a2_120096) - 0.075)), add(b_120097, Value((i_120100 * 0.0042)))}), listed({add(a2_120096, Value(0.075)), add(b_120097, Value((i_120100 * 0.0042)))})}), TX(17770), Value(0.0008)}; invoke(t293994, NM(117), SITE(199234), t293995, uint32_t(3)); }); });
} }
(void)({ const Value t293996 = p_120095; ({ const Value t293997[] = {Value(({ double t293999 = (num(a2_120096) - 0.012); (t293999 + (truthy(held6_120099) ? 0.0 : ((num(({ const Value t293998[] = {Value(9.0), n3_120098}; call(G.hash_268, undefined, t293998, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_120097) - 0.001)), Value(0.02), Value(0.023), TX(17771), TX(17772), Value(0.002), Value(0.001)}; invoke(t293996, NM(61), SITE(199235), t293997, uint32_t(8)); }); });
return undefined;
}
// function 187354
Value w22532(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_120358 = c.fn->held_()[0]; const Value lit8_120359 = c.fn->held_()[1];  Value p2_120360 = c[0]; 
if (!truthy(b_120358)) {
(void)({ const Value t294626 = p2_120360; ({ const Value t294627[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t294626, NM(239), SITE(199647), t294627, uint32_t(4)); }); });
}
(void)({ const Value t294628[] = {p2_120360, Value(0.215), made(SHAPE(345), {Value(toStr(get(get(self, NM(550), SITE(199648)), NM(3447), SITE(199649))))})}; call(G.trophy_6369, undefined, t294628, uint32_t(3)); });
if (less(lit8_120359, Value(0.02), 1)) {
(void)({ const Value t294629 = p2_120360; ({ const Value t294630[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit8_120359)))}; invoke(t294629, NM(524), SITE(199650), t294630, uint32_t(5)); }); });
}
return undefined;
}
// smoke5 187430
Value w22541(const Call& c) { Globals& G = *now_; (void)c;     Value p_120409 = c[0]; Value t_120410 = c[1]; Value a2_120411 = c[2]; Value y_120412 = c[3]; Value n3_120413 = c[4]; Value rate_120414 = c[5]; Value size2_120415 = c[6]; Value col_120416 = c[7]; Value al_120417 = c[8]; Value t294696 = c[9]; if (t294696.undef()) t294696 = Value(0.4); Value way4_120418 = t294696; Value t294697 = c[10]; if (t294697.undef()) t294697 = Value(0.5); Value up6_120419 = t294697; Value t294698 = c[11]; if (t294698.undef()) t294698 = Value(3.0); Value seed2_120420 = t294698; 
return ({ const Value t294699[] = {p_120409, a2_120411, y_120412, Value(function(w22542, "", 2, {n3_120413, t_120410, rate_120414, seed2_120420, way4_120418, up6_120419, size2_120415, col_120416, al_120417}, 2))}; call(G.px2_6402, undefined, t294699, uint32_t(4)); });
}
// function 187638
Value w22570(const Call& c) { (void)c;     Value p2_120568 = c[0]; 
(void)({ const Value t295084 = p2_120568; ({ const Value t295085[] = {TX(17889), TX(12075)}; invoke(t295084, NM(550), SITE(199831), t295085, uint32_t(2)); }); });
(void)({ const Value t295086 = p2_120568; ({ const Value t295087[] = {TX(17890), TX(5519)}; invoke(t295086, NM(550), SITE(199832), t295087, uint32_t(2)); }); });
(void)({ const Value t295088 = p2_120568; ({ const Value t295089[] = {Value(0.0), Value(0.21), Value(0.165), TX(1900)}; invoke(t295088, NM(171), SITE(199833), t295089, uint32_t(4)); }); });
{ double i_120569 = 0.0;
for (; (i_120569 < 5.0); (i_120569 = (i_120569 + 1.0))) {
(void)({ const Value t295091 = p2_120568; ({ const Value t295092[] = {Value((std::cos((i_120569 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_120569 * 1.26)) * 0.09))), Value(0.026), TX(361), Value(0.0)}; invoke(t295091, NM(171), SITE(199834), t295092, uint32_t(5)); }); });
} }
return undefined;
}
// back 188014
Value w22632(const Call& c) { Globals& G = *now_; (void)c;     Value p_120715 = c[0]; Value w_120716 = c[1]; Value h4_120717 = c[2]; 
(void)({ const Value t295455[] = {p_120715, Value((-0.1)), add(w_120716, Value(0.2)), h4_120717, TX(17935)}; call(G.block7_6542, undefined, t295455, uint32_t(5)); });
(void)({ const Value t295456 = p_120715; ({ const Value t295457[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17936), G.INK21_6520}; invoke(t295456, NM(61), SITE(199983), t295457, uint32_t(6)); }); });
(void)({ const Value t295458 = p_120715; ({ const Value t295459[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4418), G.INK21_6520}; invoke(t295458, NM(61), SITE(199984), t295459, uint32_t(6)); }); });
(void)({ const Value t295460 = p_120715; ({ const Value t295461[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1864)}; invoke(t295460, NM(61), SITE(199985), t295461, uint32_t(5)); }); });
(void)({ const Value t295462 = p_120715; ({ const Value t295463[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17937), G.INK21_6520, Value(0.02)}; invoke(t295462, NM(61), SITE(199986), t295463, uint32_t(7)); }); });
for (Walk t295464(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t295464.next();) { const Value t295465 = listOf(t295464.now()); Value a2_120718 = element(t295465, 0.0); Value y_120719 = element(t295465, 1.0);
{
(void)({ const Value t295466 = p_120715; ({ const Value t295467[] = {a2_120718, y_120719, Value(0.38), Value(0.27), TX(17938), G.INK21_6520, Value(0.01)}; invoke(t295466, NM(61), SITE(199987), t295467, uint32_t(7)); }); });
(void)({ const Value t295468 = p_120715; ({ const Value t295469[] = {add(a2_120718, Value(0.04)), add(y_120719, Value(0.05)), Value(0.3), Value(0.05), TX(4460), Value(0.0)}; invoke(t295468, NM(61), SITE(199988), t295469, uint32_t(6)); }); });
(void)({ const Value t295470 = p_120715; ({ const Value t295471[] = {add(a2_120718, Value(0.04)), add(y_120719, Value(0.15)), Value(0.3), Value(0.05), TX(4460), Value(0.0)}; invoke(t295470, NM(61), SITE(199989), t295471, uint32_t(6)); }); });
}
}
(void)({ const Value t295472[] = {p_120715, w_120716, TX(17939)}; call(G.tarmac2_6541, undefined, t295472, uint32_t(3)); });
{ double i_120720 = 0.0;
for (; (i_120720 < 26.0); (i_120720 = (i_120720 + 1.0))) {
{
double a2_120721 = (num(({ const Value t295474[] = {Value(9.0), Value(i_120720)}; call(G.hash_268, undefined, t295474, uint32_t(2)); })) * num(w_120716));
(void)({ const Value t295475 = p_120715; ({ const Value t295476[] = {listed({listed({Value(a2_120721), Value(G.BACK8_6524)}), listed({Value((a2_120721 + (0.04 * (num(({ const Value t295477[] = {Value(8.0), Value(i_120720)}; call(G.hash_268, undefined, t295477, uint32_t(2)); })) - 0.5)))), Value(({ double t295479 = (G.BACK8_6524 + 0.08); (t295479 + (0.1 * num(({ const Value t295478[] = {Value(7.0), Value(i_120720)}; call(G.hash_268, undefined, t295478, uint32_t(2)); })))); }))})}), TX(17940), Value(0.014)}; invoke(t295475, NM(117), SITE(199990), t295476, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 188299
Value w22679(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120839 = c[0]; 
(void)({ const Value t295821[] = {p2_120839, Value(0.3)}; call(G.boxstand_2416, undefined, t295821, uint32_t(2)); });
return undefined;
}
// function 188676
Value w22743(const Call& c) { Globals& G = *now_; (void)c;   const double W9_120982 = num(c.fn->held_()[0]); const double H7_120983 = num(c.fn->held_()[1]);  Value p3_121000 = c[0]; 
(void)({ const Value t296349 = p3_121000; ({ const Value t296350[] = {TX(18067), Value((W9_120982 / 2.0)), Value((H7_120983 - 0.064)), Value(0.044), TX(18049)}; invoke(t296349, NM(174), SITE(200311), t296350, uint32_t(5)); }); });
(void)({ const Value t296351 = p3_121000; ({ const Value t296352[] = {Value(0.02), Value((H7_120983 - 0.078)), Value((W9_120982 - 0.04)), Value(0.002), TX(17863), Value(0.0)}; invoke(t296351, NM(61), SITE(200312), t296352, uint32_t(6)); }); });
(void)({ const Value t296353 = p3_121000; ({ const Value t296354[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(18068), TX(17863), Value(0.0), Value(0.002)}; invoke(t296353, NM(61), SITE(200313), t296354, uint32_t(8)); }); });
(void)({ const Value t296355 = p3_121000; ({ const Value t296356[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(18069), Value(0.0)}; invoke(t296355, NM(124), SITE(200314), t296356, uint32_t(3)); }); });
(void)({ const Value t296357 = p3_121000; ({ const Value t296358[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(18070), G.INK21_6520, Value(0.0), Value(0.002)}; invoke(t296357, NM(61), SITE(200315), t296358, uint32_t(8)); }); });
(void)({ const Value t296359 = p3_121000; ({ const Value t296360[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17834), G.INK21_6520, Value(0.002)}; invoke(t296359, NM(124), SITE(200316), t296360, uint32_t(4)); }); });
(void)({ const Value t296361 = p3_121000; ({ const Value t296362[] = {TX(18071), Value(0.165), Value(0.1), Value(0.026), TX(18049)}; invoke(t296361, NM(174), SITE(200317), t296362, uint32_t(5)); }); });
(void)({ const Value t296363[] = {p3_121000, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines6_6554, undefined, t296363, uint32_t(5)); });
(void)({ const Value t296364[] = {p3_121000, Value(0.335), Value((H7_120983 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines6_6554, undefined, t296364, uint32_t(5)); });
return undefined;
}
// palm5 189052
Value w22769(const Call& c) { Globals& G = *now_; (void)c;     Value p_121088 = c[0]; Value k_121089 = c[1]; 
return ({ const Value t296512 = p_121088; ({ const Value t296513[] = {TX(18096), k_121089, G.INK4_2401, Value(0.002)}; invoke(t296512, NM(550), SITE(200485), t296513, uint32_t(4)); }); });
}
// clockface 189156
Value w22788(const Call& c) { Globals& G = *now_; (void)c;     Value p_121185 = c[0]; Value a2_121186 = c[1]; Value b_121187 = c[2]; Value r4_121188 = c[3]; Value hr_121189 = c[4]; Value mn_121190 = c[5]; Value t296673 = c[6]; if (t296673.undef()) t296673 = Value(object()); Value o_121191 = t296673; 
(void)({ const Value t296674 = p_121185; ({ const Value t296675[] = {a2_121186, b_121187, r4_121188, ({ const Value t296676 = get(o_121191, NM(68), SITE(200549)); truthy(t296676) ? t296676 : TX(5932); })}; invoke(t296674, NM(171), SITE(200550), t296675, uint32_t(4)); }); });
(void)({ const Value t296677 = p_121185; ({ const Value t296678[] = {a2_121186, b_121187, Value((num(r4_121188) * 0.87)), TX(18118)}; invoke(t296677, NM(171), SITE(200551), t296678, uint32_t(4)); }); });
{ double i_121193 = 0.0;
for (; (i_121193 < 12.0); (i_121193 = (i_121193 + 1.0))) {
{
double q2_121194 = (({ double t296680 = i_121193; (t296680 * num(G.TAU88_6574)); }) / 12.0); double u_121195 = (truthy(Jmod(i_121193, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t296681 = p_121185; ({ const Value t296682[] = {listed({listed({add(a2_121186, Value(((num(({ const Value t296683[] = {Value(q2_121194)}; call(G.sin12_6578, undefined, t296683, uint32_t(1)); })) * num(r4_121188)) * u_121195))), add(b_121187, Value(((num(({ const Value t296684[] = {Value(q2_121194)}; call(G.cos11_6579, undefined, t296684, uint32_t(1)); })) * num(r4_121188)) * u_121195)))}), listed({add(a2_121186, Value(((num(({ const Value t296685[] = {Value(q2_121194)}; call(G.sin12_6578, undefined, t296685, uint32_t(1)); })) * num(r4_121188)) * 0.8))), add(b_121187, Value(((num(({ const Value t296686[] = {Value(q2_121194)}; call(G.cos11_6579, undefined, t296686, uint32_t(1)); })) * num(r4_121188)) * 0.8)))})}), TX(17864), Value((truthy(Jmod(i_121193, 3.0)) ? (num(r4_121188) * 0.025) : (num(r4_121188) * 0.05)))}; invoke(t296681, NM(117), SITE(200552), t296682, uint32_t(3)); }); });
}
} }

(void)({ double t296689 = (({ double t296688 = ({ double t296687 = Jmod(num(hr_121189), 12.0); (t296687 + (num(mn_121190) / 60.0)); }); (t296688 * num(G.TAU88_6574)); }) / 12.0); f22789(t296689, 0.44, (num(r4_121188) * 0.085), undefined, p_121185, a2_121186, r4_121188, b_121187); });
(void)({ double t296690 = ((num(mn_121190) * num(G.TAU88_6574)) / 60.0); f22789(t296690, 0.66, (num(r4_121188) * 0.06), undefined, p_121185, a2_121186, r4_121188, b_121187); });
if (({ Value t296691 = get(o_121191, NM(141), SITE(200553)); !equal(t296691, ({ 0.0; undefined; })); })) {
(void)({ double t296693 = (({ double t296692 = std::floor(num(get(o_121191, NM(141), SITE(200554)))); (t296692 * num(G.TAU88_6574)); }) / 60.0); f22789(t296693, 0.7, (num(r4_121188) * 0.02), TX(17415), p_121185, a2_121186, r4_121188, b_121187); });
}
(void)({ const Value t296694 = p_121185; ({ const Value t296695[] = {a2_121186, b_121187, Value((num(r4_121188) * 0.05)), TX(17415), Value(0.0)}; invoke(t296694, NM(171), SITE(200555), t296695, uint32_t(5)); }); });
return undefined;
}
// function 189289
Value w22811(const Call& c) { (void)c;     Value p_121294 = c[0]; 
return ({ const Value t296911 = p_121294; ({ const Value t296912[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t296911, NM(524), SITE(200651), t296912, uint32_t(5)); }); });
}
// over 189373
Value w22827(const Call& c) { (void)c;     Value p_121335 = c[0]; 
return ({ const Value t297030 = p_121335; ({ const Value t297031[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t297030, NM(524), SITE(200726), t297031, uint32_t(5)); }); });
}
// holdline 190084
Value w22951(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w22952, "back", 3, {}, 2)), Value(function(w22953, "live", 3, {}, 2)), Value(function(w22954, "over", 1, {}, 2))});
}
// open 191475
Value w23210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_122422 = c[0]; 
Value S44_122423 = ({ const Value t300057 = ({ const Value t300055 = get(self, NM(3851), SITE(202303)); ({ const Value t300056[] = {id_122422}; invoke(t300055, NM(2202), SITE(202304), t300056, uint32_t(1)); }); }); set(self, NM(846), t300057, SITE(202305)); t300057; });
(void)({ const Value t300058 = id_122422; set(self, NM(80), t300058, SITE(202306)); t300058; });
(void)({ const bool t300059 = true; set(self, NM(220), Value(t300059), SITE(202307)); t300059; });
(void)({ const bool t300060 = false; set(self, NM(2236), Value(t300060), SITE(202308)); t300060; });
(void)({ const Value t300061 = Value(array()); set(self, NM(147), t300061, SITE(202309)); t300061; });
(void)({ const Value t300063 = ({ const Value t300062 = get(S44_122423, NM(210), SITE(202310)); invoke(t300062, NM(74), SITE(202311), nullptr, uint32_t(0)); }); set(self, NM(210), t300063, SITE(202312)); t300063; });
(void)({ const Value t300064 = get(S44_122423, NM(774), SITE(202313)); set(self, NM(774), t300064, SITE(202314)); t300064; });
(void)({ const Value t300065 = get(S44_122423, NM(76), SITE(202315)); set(self, NM(76), t300065, SITE(202316)); t300065; });
(void)({ Value t300067 = get(self, NM(107), SITE(202318)); ({ const Value t300066 = get(S44_122423, NM(107), SITE(202317)); set(t300067, NM(109), t300066, SITE(202319)); t300066; }); });
(void)({ Value t300069; t300069 = ({ const Value t300070 = get(get(self, NM(3851), SITE(202320)), NM(2385), SITE(202321)); if (t300070.none()) goto L300068; ({ const Value t300071[] = {({ const Value t300072[] = {({ const Value t300075 = ({ const Value t300073 = get(S44_122423, NM(210), SITE(202322)); ({ const Value t300074[] = {Value(function(w23211, "", 1, {}, 2))}; invoke(t300073, NM(70), SITE(202323), t300074, uint32_t(1)); }); }); ({ const Value t300076[] = {Value(function(w23212, "", 1, {}, 2))}; invoke(t300075, NM(16), SITE(202324), t300076, uint32_t(1)); }); })}; construct(global(NM(306), SITE(202325)), t300072, uint32_t(1)); })}; invoke(t300070, NM(818), SITE(202326), t300071, uint32_t(1)); }); }); L300068: t300069; });
(void)({ const Value t300077 = TX(2); set(get(self, NM(2323), SITE(202327)), NM(108), t300077, SITE(202328)); t300077; });
(void)({ const Value t300078 = TX(2); set(self, NM(1305), t300078, SITE(202329)); t300078; });
(void)({ const bool t300079 = false; set(get(self, NM(7), SITE(202330)), NM(1158), Value(t300079), SITE(202331)); t300079; });
(void)({ const Value t300080 = get(self, NM(476), SITE(202332)); ({ const Value t300081[] = {TX(64), get(S44_122423, NM(107), SITE(202333))}; invoke(t300080, NM(106), SITE(202334), t300081, uint32_t(2)); }); });
(void)({ const Value t300082 = get(get(self, NM(605), SITE(202335)), NM(18), SITE(202336)); ({ const Value t300083[] = {TX(18633)}; invoke(t300082, NM(307), SITE(202337), t300083, uint32_t(1)); }); });
(void)({ const Value t300084 = get(self, NM(605), SITE(202338)); ({ const Value t300085[] = {get(self, NM(476), SITE(202339))}; invoke(t300084, NM(2554), SITE(202340), t300085, uint32_t(1)); }); });
(void)({ Value t300087; t300087 = ({ const Value t300088 = get(get(self, NM(3851), SITE(202341)), NM(1113), SITE(202342)); if (t300088.none()) goto L300086; invoke(t300088, NM(4400), SITE(202343), nullptr, uint32_t(0)); }); L300086: t300087; });
(void)({ const Value t300089 = self; ({ const Value t300090[] = {get(self, NM(1510), SITE(202344)), S44_122423}; invoke(t300089, NM(716), SITE(202345), t300090, uint32_t(2)); }); });
(void)({ const Value t300091 = self; invoke(t300091, NM(113), SITE(202346), nullptr, uint32_t(0)); });
(void)({ const Value t300092 = self; invoke(t300092, NM(2738), SITE(202347), nullptr, uint32_t(0)); });
return undefined;
}
// line 191497
Value w23213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122426 = c[0]; 
(void)({ const Value t300096 = ({ const Value t300094 = get(self, NM(2323), SITE(202348)); ({ const Value t300095[] = {TX(18634)}; invoke(t300094, NM(2579), SITE(202349), t300095, uint32_t(1)); }); }); ({ const Value t300097[] = {Value(function(w23214, "", 1, {}, 2))}; invoke(t300096, NM(21), SITE(202350), t300097, uint32_t(1)); }); });
Value p_122427 = ({ const Value t300098 = global(NM(5), SITE(202351)); ({ const Value t300099[] = {TX(2592)}; invoke(t300098, NM(41), SITE(202352), t300099, uint32_t(1)); }); });
(void)({ const Value t300101 = glue({TX(5283), (truthy(element(q2_122426, 0.0)) ? (({ Value t300100 = element(q2_122426, 0.0); equal(t300100, get(self, NM(1305), SITE(202353))); }) ? TX(14329) : TX(2)) : (equal(element(q2_122426, 3.0), TX(16054)) ? TX(18635) : TX(18636)))}); set(p_122427, NM(2555), t300101, SITE(202354)); t300101; });
(void)({ const Value t300109 = glue({(truthy(({ const Value t300106 = element(q2_122426, 0.0); !truthy(t300106) ? t300106 : Value(({ Value t300105 = element(q2_122426, 0.0); !equal(t300105, get(self, NM(1305), SITE(202356))); })); })) ? glue({TX(14161), ({ const Value t300102 = self; ({ const Value t300103[] = {({ const Value t300104[] = {element(q2_122426, 0.0)}; call(G.NAME3_6643, undefined, t300104, uint32_t(1)); })}; invoke(t300102, NM(140), SITE(202355), t300103, uint32_t(1)); }); }), TX(6835)}) : TX(2)), ({ const Value t300107 = self; ({ const Value t300108[] = {element(q2_122426, 1.0)}; invoke(t300107, NM(140), SITE(202357), t300108, uint32_t(1)); }); })}); set(p_122427, NM(108), t300109, SITE(202358)); t300109; });
(void)({ const Value t300110 = get(self, NM(2323), SITE(202359)); ({ const Value t300111[] = {p_122427}; invoke(t300110, NM(2554), SITE(202360), t300111, uint32_t(1)); }); });
(void)({ const Value t300112 = element(q2_122426, 0.0); set(self, NM(1305), t300112, SITE(202361)); t300112; });
if (!truthy(get(self, NM(845), SITE(202362)))) {
(void)({ Value t300114; t300114 = ({ const Value t300115 = get(get(self, NM(3851), SITE(202363)), NM(2385), SITE(202364)); if (t300115.none()) goto L300113; ({ const Value t300116[] = {get(self, NM(80), SITE(202365)), element(q2_122426, 0.0), element(q2_122426, 1.0), get(self, NM(76), SITE(202366))}; invoke(t300115, NM(1173), SITE(202367), t300116, uint32_t(4)); }); }); L300113: t300114; });
}
(void)({ const Value t300117 = get(self, NM(1510), SITE(202368)); ({ const Value t300118[] = {element(q2_122426, 0.0), Value((1.0 + (num(lengthOf(element(q2_122426, 1.0), SITE(202369))) * 0.055)))}; invoke(t300117, NM(1173), SITE(202370), t300118, uint32_t(2)); }); });
if (truthy(({ const bool t300119 = !truthy(element(q2_122426, 0.0)); !t300119 ? Value(t300119) : element(q2_122426, 2.0); }))) {
(void)({ const Value t300120 = get(self, NM(1510), SITE(202371)); ({ const Value t300121[] = {element(q2_122426, 2.0)}; invoke(t300120, NM(1833), SITE(202372), t300121, uint32_t(1)); }); });
}
(void)({ Value t300123 = get(self, NM(2323), SITE(202375)); ({ const Value t300122 = get(get(self, NM(2323), SITE(202373)), NM(4452), SITE(202374)); set(t300123, NM(2576), t300122, SITE(202376)); t300122; }); });
return undefined;
}
// function 192130
Value w23339(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122864 = c[0]; 
return ({ const Value t301147[] = {p2_122864, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6672, undefined, t301147, uint32_t(4)); });
}
// perGal 192454
Value w23404(const Call& c) { Globals& G = *now_; (void)c;     Value t_123024 = c[0]; 
return (equal(element(get(get(G.U_21, NM(806), SITE(203326)), NM(2540), SITE(203327)), 1.0), TX(18873)) ? ({ const Value t301540 = t_123024; ({ const Value t301541[] = {regex(TX(18872), "g"), Value(function(w23405, "", 2, {}, 2))}; invoke(t301540, NM(1654), SITE(203325), t301541, uint32_t(2)); }); }) : t_123024);
}
// me 192545
Value w23419(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_123042 = ({ const Value t301645 = get(f5963(get(self, NM(103), SITE(203409))), NM(1137), SITE(203410)); truthy(t301645) ? t301645 : element(get(get(self, NM(103), SITE(203411)), NM(1508), SITE(203412)), 0.0); });
return (truthy(c2_123042) ? made(SHAPE(1199), {get(c2_123042, NM(495), SITE(203413)), ({ const Value t301646[] = {c2_123042}; call(G.coatOf2_5799, undefined, t301646, uint32_t(1)); })}) : null);
}
// done 192842
Value w23460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123106 = c[0]; 
Value was_123107 = get(self, NM(103), SITE(203858));
(void)({ const Value t302049 = ({ const Value t302047 = G.way2_5977; ({ const Value t302048[] = {get(self, NM(103), SITE(203859)), r4_123106}; invoke(t302047, NM(2230), SITE(203860), t302048, uint32_t(2)); }); }); set(self, NM(103), t302049, SITE(203861)); t302049; });
(void)({ const Value t302050 = self; ({ const Value t302051[] = {was_123107}; invoke(t302050, NM(2343), SITE(203862), t302051, uint32_t(1)); }); });
(void)({ const Value t302052 = self; invoke(t302052, NM(35), SITE(203863), nullptr, uint32_t(0)); });
return undefined;
}
// row 192985
Value w23497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123191 = c[0]; 
double n3_123192 = (num(({ const Value t302371 = get(self, NM(100), SITE(204252)); ({ const Value t302372[] = {c2_123191}; invoke(t302371, NM(2), SITE(204253), t302372, uint32_t(1)); }); })) - 1.0); Value sure3_123193 = ({ const Value t302376 = get(c2_123191, NM(1131), SITE(204254)); !truthy(t302376) ? t302376 : Value(({ Value t302375 = get(self, NM(596), SITE(204255)); equal(t302375, ({ const Value t302373 = global(NM(2604), SITE(204256)); ({ const Value t302374[] = {get(c2_123191, NM(1131), SITE(204257))}; invoke(t302373, NM(2605), SITE(204258), t302374, uint32_t(1)); }); })); })); }); Value t_123194 = ({ const Value t302378 = listed({({ const Value t302377[] = {c2_123191}; call(G.sum4_6725, undefined, t302377, uint32_t(1)); }), (truthy(get(c2_123191, NM(2173), SITE(204261))) ? glue({get(c2_123191, NM(2173), SITE(204259)), TX(3222), (less(get(c2_123191, NM(2173), SITE(204260)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(2))}); ({ const Value t302379[] = {global(NM(332), SITE(204262))}; invoke(t302378, NM(70), SITE(204263), t302379, uint32_t(1)); }); });
if (!looseEqual(get(c2_123191, NM(1012), SITE(204264)), null)) {
return glue({TX(18931), ({ const Value t302380 = self; ({ const Value t302381[] = {({ Obj* t302382 = object(2); copyInto(t302382, c2_123191); t302382->put(NM(1012), null); Value{t302382}; })}; invoke(t302380, NM(1494), SITE(204265), t302381, uint32_t(1)); }); }), TX(18932), get(c2_123191, NM(1012), SITE(204266)), TX(18933)});
}
return glue({TX(18934), (truthy(sure3_123193) ? TX(15041) : TX(2)), TX(18935), Value(n3_123192), TX(14229), (truthy(get(c2_123191, NM(442), SITE(204267))) ? TX(2957) : TX(2)), TX(18936), (truthy(sure3_123193) ? TX(18937) : ({ const Value t302383[] = {get(c2_123191, NM(2169), SITE(204268))}; call(G.h3_6722, undefined, t302383, uint32_t(1)); })), TX(17597), (truthy(element(t_123194, 0.0)) ? ({ const Value t302384[] = {element(t_123194, 0.0)}; call(G.h3_6722, undefined, t302384, uint32_t(1)); }) : TX(2)), (truthy(element(t_123194, 1.0)) ? glue({TX(2948), element(t_123194, 1.0), TX(18938)}) : TX(2)), (truthy(get(c2_123191, NM(428), SITE(204269))) ? TX(18939) : TX(2)), TX(17598), (truthy(({ const Value t302387 = get(c2_123191, NM(442), SITE(204272)); truthy(t302387) ? t302387 : get(c2_123191, NM(742), SITE(204273)); })) ? glue({TX(2963), ({ const Value t302385[] = {({ const Value t302386 = get(c2_123191, NM(442), SITE(204270)); truthy(t302386) ? t302386 : get(c2_123191, NM(742), SITE(204271)); })}; call(G.h3_6722, undefined, t302385, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149)});
}
// function 193043
Value w23525(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123255 = c[0]; 
return ({ const Value t302622 = self; ({ const Value t302623[] = {c2_123255}; invoke(t302622, NM(1494), SITE(204515), t302623, uint32_t(1)); }); });
}
// line 193106
Value w23554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123309 = c[0]; 
Value r4_123310 = get(v_123309, NM(617), SITE(204683)); Value t_123311 = get(r4_123310, NM(2196), SITE(204684)); Value me_123312 = get(get(r4_123310, NM(1137), SITE(204685)), NM(495), SITE(204686)); Value side8_123313 = Value(function(w23555, "side8", 5, {r4_123310}, 2));
double lead_123314 = (truthy(t_123311) ? ({ Value t302815 = get(get(r4_123310, NM(1069), SITE(204687)), NM(2296), SITE(204688)); (num(t302815) - num(get(get(r4_123310, NM(1069), SITE(204689)), NM(2196), SITE(204690)))); }) : 0.0);
bool help_123316 = (!truthy(t_123311) && !truthy(({ const Value t302816 = self; invoke(t302816, NM(817), SITE(204691), nullptr, uint32_t(0)); })));
return made(SHAPE(3223), {(truthy(t_123311) ? TX(16419) : (help_123316 ? TX(19011) : TX(16445))), get(get(get(self, NM(103), SITE(204692)), NM(2240), SITE(204693)), NM(91), SITE(204694)), glue({(help_123316 ? TX(2) : ({ const Value t302817 = self; invoke(t302817, NM(2308), SITE(204695), nullptr, uint32_t(0)); })), (truthy(t_123311) ? glue({TX(19012), ({ const Value t302818[] = {get(r4_123310, NM(1137), SITE(204696)), TX(2624), get(r4_123310, NM(2291), SITE(204697)), ((lead_123314 > 0.0) ? glue({TX(19013), ({ const Value t302819 = Value(lead_123314); ({ const Value t302820[] = {Value(2.0)}; invoke(t302819, NM(437), SITE(204698), t302820, uint32_t(1)); }); }), TX(19014)}) : ((lead_123314 < 0.0) ? glue({TX(19015), ({ const Value t302821 = Value((-lead_123314)); ({ const Value t302822[] = {Value(2.0)}; invoke(t302821, NM(437), SITE(204699), t302822, uint32_t(1)); }); }), TX(19016)}) : TX(19017))), get(get(r4_123310, NM(1137), SITE(204700)), NM(91), SITE(204701))}; call(side8_123313, undefined, t302818, uint32_t(5)); }), ({ const Value t302823[] = {made(SHAPE(3262), {get(t_123311, NM(495), SITE(204702)), get(t_123311, NM(91), SITE(204703))}), get(t_123311, NM(91), SITE(204704)), get(t_123311, NM(2291), SITE(204705)), ({ Value t302824 = get(get(r4_123310, NM(1069), SITE(204706)), NM(2196), SITE(204707)); f23556(t302824, get(get(r4_123310, NM(1069), SITE(204708)), NM(2296), SITE(204709)), lead_123314); }), ({ const Value t302825[] = {get(t_123311, NM(495), SITE(204710))}; call(G.carName_5726, undefined, t302825, uint32_t(1)); })}; call(side8_123313, undefined, t302823, uint32_t(5)); }), TX(2848)}) : (help_123316 ? glue({TX(19018), ({ const Value t302826[] = {get(r4_123310, NM(1137), SITE(204711))}; call(G.pic3_6715, undefined, t302826, uint32_t(1)); }), TX(2848), ({ const Value t302827 = self; ({ const Value t302828[] = {r4_123310}; invoke(t302827, NM(869), SITE(204712), t302828, uint32_t(1)); }); }), TX(18673), ({ const Value t302829[] = {({ const Value t302830[] = {get(self, NM(103), SITE(204713)), r4_123310}; call(G.briefing_5962, undefined, t302830, uint32_t(2)); })}; call(G.h3_6722, undefined, t302829, uint32_t(1)); }), TX(18660)}) : glue({TX(19019), ({ const Value t302831[] = {get(r4_123310, NM(1137), SITE(204714))}; call(G.pic3_6715, undefined, t302831, uint32_t(1)); }), TX(2848)}))), (help_123316 ? TX(2) : glue({TX(18673), ({ const Value t302832[] = {({ const Value t302833[] = {get(self, NM(103), SITE(204715)), r4_123310}; call(G.briefing_5962, undefined, t302833, uint32_t(2)); })}; call(G.h3_6722, undefined, t302832, uint32_t(1)); }), TX(2803)})), (truthy(t_123311) ? ({ const Value t302834 = self; invoke(t302834, NM(2596), SITE(204716), nullptr, uint32_t(0)); }) : TX(2))}), TX(19020)});
}
// function 193177
Value w23596(const Call& c) { Globals& G = *now_; (void)c;     Value t_123411 = c[0]; 
return glue({TX(18944), ({ const Value t303064[] = {get(t_123411, NM(107), SITE(204960))}; call(G.h3_6722, undefined, t303064, uint32_t(1)); }), TX(18943), (truthy(lengthOf(get(t_123411, NM(855), SITE(204964)), SITE(204965))) ? glue({TX(19116), ({ const Value t303067 = ({ const Value t303065 = get(t_123411, NM(855), SITE(204961)); ({ const Value t303066[] = {Value(function(w23597, "", 1, {}, 2))}; invoke(t303065, NM(16), SITE(204962), t303066, uint32_t(1)); }); }); ({ const Value t303068[] = {TX(2)}; invoke(t303067, NM(17), SITE(204963), t303068, uint32_t(1)); }); }), TX(2951)}) : TX(19117)), TX(2848)});
}
// function 193284
Value w23630(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_123477 = c.fn->held_()[0]; const Value l_123479 = c.fn->held_()[1]; const Value q2_123475 = c.fn->held_()[2]; const Value room9_123478 = c.fn->held_()[3]; const Value again4_123476 = c.fn->held_()[4];  Value ok2_123482 = c[0]; 
Box* on14_123484 = box();
if (((!truthy(ok2_123482) || !equal(me_123477, get(self, NM(639), SITE(205215)))) || !truthy(({ const Value t303349 = l_123479; ({ const Value t303350[] = {Value(function(w23631, "", 1, {q2_123475, self}, 2))}; invoke(t303349, NM(597), SITE(205216), t303350, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_123483 = box(Value(0.0));
(void)({ const Value t303351 = get(q2_123475, NM(80), SITE(205217)); set(self, NM(2116), t303351, SITE(205218)); t303351; });
on14_123484->v = Value(function(w23632, "on14", 0, {me_123477, Value(reinterpret_cast<uint64_t>(k_123483), 0), l_123479, q2_123475, room9_123478, Value(reinterpret_cast<uint64_t>(on14_123484), 0), self}, 2));
(void)({ const Value t303353 = ({ const Value t303352[] = {on14_123484->v, Value((truthy(again4_123476) ? 0.0 : 900.0))}; call(global(NM(223), SITE(205219)), undefined, t303352, uint32_t(2)); }); set(self, NM(113), t303353, SITE(205220)); t303353; });
return undefined;
}
// function 194181
Value w23707(const Call& c) { (void)c;     Value p_123598 = c[0]; 
return ({ const Value t303971 = p_123598; invoke(t303971, NM(11), SITE(205797), nullptr, uint32_t(0)); });
}
// aDown 194732
Value w23779(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6917 = (truthy(call(G.off2_6915, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S43_6763, NM(1221), SITE(206224)), TX(52)) && equal(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6917 == 4.0)) {
(void)({ const Value t304396[] = {Value(!less(get(get(G.host4_6744, NM(219), SITE(206225)), NM(449), SITE(206226)), Value(0.0), 1))}; call(G.power_6916, undefined, t304396, uint32_t(1)); });
}
if ((G.holdA_6917 == 1.0)) {
{
if ((equal(get(get(G.host4_6744, NM(219), SITE(206227)), NM(38), SITE(206228)), Value(0.0)) && less(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t304397 = G.host4_6744; ({ const Value t304398[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304397, NM(2528), SITE(206229), t304398, uint32_t(2)); }); });
}
(void)({ const Value t304399 = G.host4_6744; ({ const Value t304400[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(1.0)})}; invoke(t304399, NM(2528), SITE(206230), t304400, uint32_t(2)); }); });
(void)({ const Value t304401 = G.pa_6745; ({ const Value t304402[] = {Value(0.0), Value(0.8), TX(14423)}; invoke(t304401, NM(1173), SITE(206231), t304402, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t304404 = (G.holdA_6917 == 3.0); !t304404 ? Value(t304404) : ({ const Value t304403[] = {get(G.host4_6744, NM(219), SITE(206232))}; call(G.isHand_6918, undefined, t304403, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6917 = 5.0);
(void)call(G.handDown_6877, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6917 == 3.0) && !equal(get(G.S43_6763, NM(1221), SITE(206233)), TX(52))) && (({ Value t304406 = ({ const Value t304405 = global(NM(218), SITE(206234)); invoke(t304405, NM(219), SITE(206235), nullptr, uint32_t(0)); }); (num(t304406) - num(G.handAt_6863)); }) > 600.0))) {
(void)({ const Value t304407[] = {Value(false)}; call(G.power_6916, undefined, t304407, uint32_t(1)); });
}
}
return undefined;
}
// function 195399
Value w23935(const Call& c) { Globals& G = *now_; (void)c;     const Value t305185 = listOf(c[0]); Value k_123885 = element(t305185, 0.0); Value n3_123886 = element(t305185, 1.0); 
return (equal(k_123885, TX(5326)) ? ({ const Value t305186[] = {TX(5326), n3_123886, get(G.S43_6763, NM(2540), SITE(206934)), Value(1.4)}; call(G.slide3_7023, undefined, t305186, uint32_t(4)); }) : (equal(k_123885, TX(1192)) ? ({ const Value t305188 = ({ const Value t305187[] = {k_123885, n3_123886, element(get(G.S43_6763, NM(829), SITE(206935)), k_123885), Value(1.0)}; call(G.slide3_7023, undefined, t305187, uint32_t(4)); }); ({ const Value t305189[] = {regex(TX(19491), ""), glue({TX(19492), Value((truthy(get(get(G.S43_6763, NM(829), SITE(206938)), NM(2541), SITE(206939))) ? std::log2(num(get(get(G.S43_6763, NM(829), SITE(206936)), NM(2541), SITE(206937)))) : (-1.1))), TX(18863)})}; invoke(t305188, NM(1654), SITE(206940), t305189, uint32_t(2)); }); }) : ({ const Value t305190[] = {k_123885, n3_123886, element(get(G.S43_6763, NM(829), SITE(206941)), k_123885), Value(1.6)}; call(G.slide3_7023, undefined, t305190, uint32_t(4)); })));
}
// controls 195563
Value w24007(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305583 = ({ const Value t305577 = ({ const Value t305575 = global(NM(50), SITE(207263)); ({ const Value t305576[] = {G.CONTROLS_6761}; invoke(t305575, NM(112), SITE(207264), t305576, uint32_t(1)); }); }); ({ const Value t305578[] = {Value(function(w24008, "", 1, {}, 2))}; invoke(t305577, NM(597), SITE(207265), t305578, uint32_t(1)); }); }); !truthy(t305583) ? t305583 : Value(!truthy(lengthOf(({ const Value t305579 = global(NM(50), SITE(207266)); ({ const Value t305580[] = {({ const Value t305581 = G.store4_5146; ({ const Value t305582[] = {TX(31), Value(object())}; invoke(t305581, NM(75), SITE(207267), t305582, uint32_t(2)); }); })}; invoke(t305579, NM(112), SITE(207268), t305580, uint32_t(1)); }); }), SITE(207269)))); });
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f184, "bodylight.js:68 pic4"},
{(const void*)f207, "bones.js:80 at19"},
{(const void*)w281, "carart.js:1451 function"},
{(const void*)w342, "carart.js:1596 function"},
{(const void*)f402, "townfolk.js:57 of4"},
{(const void*)f658, "bends.js:15 left"},
{(const void*)f771, "road.js:49 could"},
{(const void*)f791, "road.js:192 laneEnds"}, {(const void*)w791, "road.js:192 laneEnds"},
{(const void*)f855, "roadcars.js:75 at19"},
{(const void*)w979, "figure.js:207 banana"},
{(const void*)w1182, "stationroom.js:78 function"},
{(const void*)f1211, "stationkinds.js:142 R6"},
{(const void*)w1259, "roadstop.js:65 function"},
{(const void*)w1590, "stationwild.js:39 function"},
{(const void*)w1646, "stationwild.js:61 function"},
{(const void*)w1687, "stationrest.js:51 function"},
{(const void*)w1720, "stationrest.js:63 function"},
{(const void*)w1724, "stationrest.js:63 function"},
{(const void*)w1737, "stationrest.js:71 function"},
{(const void*)f1820, "stationmoon.js:11 A3"},
{(const void*)w1835, "stationmoon.js:17 function"},
{(const void*)f1893, "stationway.js:19 put7"},
{(const void*)w1937, "africabeasts.js:102 function"},
{(const void*)f2054, "shopwrecks.js:94 plane"}, {(const void*)w2054, "shopwrecks.js:94 plane"},
{(const void*)f2084, "roadcut.js:35 list5"},
{(const void*)w2086, "roadcut.js:39 function"},
{(const void*)f2153, "roadpaint.js:62 holes2"},
{(const void*)f2282, "roadview.js:303 pooled"},
{(const void*)f2375, "roadview.js:522 riverOf"},
{(const void*)f2396, "roadview.js:567 step5"},
{(const void*)w2401, "roadview.js:571 function"},
{(const void*)f2408, "roadview.js:573 winter3"},
{(const void*)f2415, "roadview.js:588 thing2"},
{(const void*)f2554, "roadview.js:875 paved3"},
{(const void*)w2658, "roadview.js:362 function"},
{(const void*)w2668, "roadview.js:701 function"},
{(const void*)w2686, "roadview.js:845 function"},
{(const void*)w2693, "roadview.js:914 function"},
{(const void*)w2749, "alpsland.js:81 function"},
{(const void*)f2775, "nevadaview.js:107 low_"},
{(const void*)w2781, "nevadaview.js:116 function"},
{(const void*)f2813, "nevadaview.js:323 sash"},
{(const void*)w2879, "nevadaland.js:136 function"},
{(const void*)w2939, "nevadacity.js:133 function"},
{(const void*)f2955, "nevadacity.js:160 on14"},
{(const void*)w3011, "africaview.js:100 hut5"},
{(const void*)f3086, "asiaview.js:114 tint4"},
{(const void*)f3139, "asiaview.js:418 r4"},
{(const void*)w3269, "floridaview.js:84 function"},
{(const void*)f3378, "moonlock.js:43 visit3"},
{(const void*)f3495, "mooncity.js:117 tram"},
{(const void*)w3503, "mooncity.js:128 function"},
{(const void*)f3784, "japankit.js:183 mist3"},
{(const void*)f3809, "japantokyo.js:71 redtower"},
{(const void*)f3866, "japantokyo.js:174 hh"},
{(const void*)f3983, "japanplaces.js:6 hut7"}, {(const void*)w3983, "japanplaces.js:6 hut7"},
{(const void*)w4091, "bridges.js:46 function"},
{(const void*)w4096, "bridges.js:48 function"},
{(const void*)f4180, "earth.js:100 G22"}, {(const void*)w4180, "earth.js:100 G22"},
{(const void*)w4241, "stand.js:8 stand5"},
{(const void*)f4251, "stand.js:28 r4"},
{(const void*)f4305, "craters.js:5 craters"},
{(const void*)w4341, "roofs.js:153 function"},
{(const void*)f4366, "portal.js:21 arch2"},
{(const void*)w4464, "sites.js:318 function"},
{(const void*)f4545, "stop.js:20 verge5"},
{(const void*)w4626, "form3.js:145 function"},
{(const void*)w4647, "form3.js:158 function"},
{(const void*)w4700, "form3.js:178 function"},
{(const void*)w4740, "houses.js:28 sheet"},
{(const void*)w4793, "storypeople.js:13 function"},
{(const void*)f4844, "meet.js:68 pole3"},
{(const void*)f4869, "meet.js:97 roam2"}, {(const void*)w4869, "meet.js:97 roam2"},
{(const void*)f4873, "meet.js:102 steam2"}, {(const void*)w4873, "meet.js:102 steam2"},
{(const void*)f4972, "cliffs.js:18 G22"},
{(const void*)f5111, "solid.js:59 uR"},
{(const void*)w5184, "solid.js:88 function"},
{(const void*)w5229, "solid.js:143 function"},
{(const void*)f5230, "solid.js:145 spot7"},
{(const void*)w5231, "solid.js:145 function"},
{(const void*)f5417, "ground.js:34 t"},
{(const void*)f5428, "rival.js:27 voice"},
{(const void*)w5492, "board.js:69 function"},
{(const void*)w5521, "board.js:142 function"},
{(const void*)f5532, "fed.js:11 feed"},
{(const void*)w5631, "builder.js:47 step"},
{(const void*)f5777, "career.js:268 dnf"},
{(const void*)w5850, "career.js:508 function"},
{(const void*)f5896, "career.js:743 k"},
{(const void*)w5952, "career.js:892 function"},
{(const void*)w6051, "shoprudy.js:35 function"},
{(const void*)w6198, "shopollie.js:129 function"},
{(const void*)w6211, "shopollie.js:144 function"},
{(const void*)w6261, "shopdrive.js:49 function"},
{(const void*)w6273, "shophome.js:48 function"},
{(const void*)w6357, "shopshed.js:123 function"},
{(const void*)w6400, "shopshed.js:184 view"},
{(const void*)w6406, "shopshed.js:191 at"},
{(const void*)w6501, "shopshed.js:280 function"},
{(const void*)w6503, "shopshed.js:285 view"},
{(const void*)w6509, "shopshed.js:294 view"},
{(const void*)f6559, "shopacts.js:34 brakes"}, {(const void*)w6559, "shopacts.js:34 brakes"},
{(const void*)f6662, "shopvoice.js:76 talk2"},
{(const void*)w6815, "main.js:51 function"},
{(const void*)f6823, "main.js:83 rebuild"},
{(const void*)w6859, "main.js:361 function"},
{(const void*)w6881, "main.js:569 function"},
{(const void*)w6918, "main.js:819 ask"},
{(const void*)w7033, "draw.js:199 thirsty"},
{(const void*)w7140, "draw.js:362 function"},
{(const void*)w7193, "dials2.js:89 live"},
{(const void*)w7354, "dials.js:26 oil"},
{(const void*)w7393, "dials.js:90 wood"},
{(const void*)w7415, "dials.js:133 constructor"},
{(const void*)w7431, "dials.js:147 bowl"},
{(const void*)w7454, "dials.js:189 back"},
{(const void*)w7516, "dials.js:340 live"},
{(const void*)w7594, "dials.js:443 function"},
{(const void*)w7605, "dials.js:453 function"},
{(const void*)w7622, "dials.js:500 squat"},
{(const void*)w7632, "dials.js:537 dim15"},
{(const void*)w7738, "clocks.js:221 under"},
{(const void*)w7757, "clocks.js:248 function"},
{(const void*)w7840, "beat.js:6 now"},
{(const void*)w7928, "motion.js:112 whirlUp"},
{(const void*)w7955, "paint.js:78 draw"},
{(const void*)w8001, "loads.js:25 bars"},
{(const void*)w8152, "traffic.js:186 back"},
{(const void*)w8228, "traffic.js:313 nose"},
{(const void*)w8249, "traffic.js:360 back"},
{(const void*)w8460, "eight.js:16 ring"},
{(const void*)w8598, "dusk.js:26 function"},
{(const void*)f8717, "young.js:22 m3"},
{(const void*)w8729, "young.js:99 bonnet"},
{(const void*)w8769, "young.js:515 front"},
{(const void*)w8799, "bikes.js:12 function"},
{(const void*)w8820, "bikes.js:98 function"},
{(const void*)w8917, "icons.js:5 function"},
{(const void*)w9029, "cars3.js:238 front"},
{(const void*)w9076, "cars2.js:190 dash"},
{(const void*)w9152, "hoods.js:44 draw"},
{(const void*)w9176, "hoods.js:80 draw"},
{(const void*)w9240, "room.js:45 gap"},
{(const void*)w9434, "form.js:44 setTransform"},
{(const void*)f9468, "townside.js:42 put7"},
{(const void*)f9498, "townside.js:85 zn"},
{(const void*)w9568, "water.js:64 function"},
{(const void*)w9574, "water.js:83 at"},
{(const void*)w9637, "germanyview.js:131 dykesheep"},
{(const void*)f9829, "germanystation.js:100 board10"},
{(const void*)w9832, "alpsview.js:7 function"},
{(const void*)w9836, "alpsview.js:7 lamp2"},
{(const void*)f9854, "alpsview.js:44 q2"},
{(const void*)f9875, "alpsview.js:70 sag"},
{(const void*)w9895, "alpsview.js:89 function"},
{(const void*)w9904, "alpsview.js:128 kid"},
{(const void*)w9936, "alpsview.js:158 market"},
{(const void*)w10001, "germanysights.js:102 bastion"},
{(const void*)w10038, "germanysights.js:180 function"},
{(const void*)w10039, "germanysights.js:186 function"},
{(const void*)w10179, "germanylittles.js:54 hayracks"},
{(const void*)w10186, "germanylittles.js:67 storknest"},
{(const void*)w10188, "germanylittles.js:69 reedstacks"},
{(const void*)w10311, "roadfine.js:75 seated"},
{(const void*)w10344, "roadcars.js:139 hexOf"},
{(const void*)w10362, "roadhorn.js:43 mind"},
{(const void*)w10400, "roadfast.js:24 function"},
{(const void*)w10438, "roadfast.js:83 function"},
{(const void*)w10469, "roadclose.js:84 aisle"},
{(const void*)w10528, "roadroom.js:63 function"},
{(const void*)w10813, "roadage.js:120 function"},
{(const void*)w10992, "fauna.js:10 rgb6"},
{(const void*)w11178, "stationroom.js:54 function"},
{(const void*)w11193, "stationkinds.js:47 function"},
{(const void*)w11199, "stationkinds.js:60 function"},
{(const void*)w11318, "stationlocal.js:24 busker"},
{(const void*)w11364, "stationplays.js:15 bark"},
{(const void*)w11466, "stationway.js:36 deep"},
{(const void*)w11595, "stationlife.js:190 function"},
{(const void*)w11626, "stationlife.js:224 at19"},
{(const void*)w11688, "stationlife.js:264 wheelchair"},
{(const void*)w11749, "roadherd.js:22 function"},
{(const void*)w11809, "shopthings.js:1 gears"},
{(const void*)w11923, "clouds.js:125 constructor"},
{(const void*)w12077, "wild.js:135 function"},
{(const void*)w12111, "weatherview.js:65 puff"},
{(const void*)w12275, "shopwrecks.js:10 leaf"},
{(const void*)w12324, "outside.js:13 ready4"},
{(const void*)w12335, "cropforms.js:9 function"},
{(const void*)w12366, "roaddust.js:49 function"},
{(const void*)w12372, "roaddust.js:77 cloud"},
{(const void*)w12520, "roadview.js:184 edgeOf"},
{(const void*)w12643, "alpsvillage.js:83 open2"},
{(const void*)f12678, "alpsland.js:40 at19"},
{(const void*)w12732, "alpslittles.js:7 stall2"},
{(const void*)w12803, "alps.js:79 room"},
{(const void*)w13043, "nevadaland.js:143 typeOf"},
{(const void*)w13051, "nevadaland.js:152 kindOf5"},
{(const void*)w13111, "nevadasights.js:6 day6"},
{(const void*)w13270, "nevadalittles.js:18 creek"},
{(const void*)w13396, "nevadalittles.js:172 ditchkids"},
{(const void*)w13487, "nevada.js:38 function"},
{(const void*)f13503, "africaplants.js:9 h4"},
{(const void*)w13537, "africaplants.js:35 function"},
{(const void*)w13550, "africaplants.js:35 maize"},
{(const void*)w13712, "africaview.js:36 nest"},
{(const void*)w13754, "africaview.js:73 function"},
{(const void*)w13758, "africaview.js:79 shipwreck"},
{(const void*)w13765, "africaview.js:150 room"},
{(const void*)w13851, "africamarket.js:38 coconuts"},
{(const void*)w13861, "africamarket.js:46 fruits"},
{(const void*)w13869, "africamarket.js:70 S_wood"},
{(const void*)w13892, "asiaview.js:19 tube6"},
{(const void*)w13908, "asiaview.js:43 areca"},
{(const void*)w13932, "asiaview.js:65 palm"},
{(const void*)w13951, "asiaview.js:79 add4"},
{(const void*)w14062, "asiaview.js:412 liondance"},
{(const void*)w14066, "asiaview.js:450 function"},
{(const void*)w14068, "asiaview.js:458 function"},
{(const void*)w14137, "asiaplaces.js:191 function"},
{(const void*)w14182, "asiaplaces.js:243 function"},
{(const void*)w14194, "africaplaces.js:7 shade8"},
{(const void*)w14311, "africaplaces.js:231 blanketriders"},
{(const void*)w14325, "africa.js:9 hot2"},
{(const void*)w14348, "africa.js:56 function"},
{(const void*)w14353, "africa.js:70 species"},
{(const void*)w14374, "africa.js:142 species"},
{(const void*)w14477, "asia.js:32 th"},
{(const void*)w14496, "asia.js:79 species"},
{(const void*)w14733, "floridaplaces.js:45 function"},
{(const void*)w14738, "floridaplaces.js:145 starisle"},
{(const void*)w14759, "floridaplaces.js:165 function"},
{(const void*)w14781, "floridaplaces.js:192 function"},
{(const void*)w14822, "floridaplaces.js:229 assembly"},
{(const void*)w14871, "floridaplaces.js:280 garrison"},
{(const void*)f14907, "floridacity.js:42 r4"},
{(const void*)w14938, "florida.js:40 species"},
{(const void*)w14948, "florida.js:58 species"},
{(const void*)f14979, "florida.js:152 clear2"},
{(const void*)f15067, "moonstamp.js:68 r4"},
{(const void*)w15073, "moonstamp.js:75 pipes"},
{(const void*)f15094, "moontown.js:25 r4"},
{(const void*)w15110, "moontown.js:47 frontOf"},
{(const void*)w15162, "moontown.js:110 boatup"},
{(const void*)w15164, "moontown.js:112 angler"},
{(const void*)w15273, "moonlockview.js:23 port"},
{(const void*)w15286, "moonlockview.js:62 nextAir"},
{(const void*)w15310, "moonsights.js:5 standing2"},
{(const void*)f15324, "moonsights.js:25 x"},
{(const void*)w15364, "moonrest.js:7 glowAt"},
{(const void*)w15371, "moonrest.js:48 room4"},
{(const void*)w15466, "japankit.js:11 span4"},
{(const void*)w15473, "japankit.js:15 wisteria"},
{(const void*)w15512, "japankit.js:84 noren"},
{(const void*)w15513, "japankit.js:84 function"},
{(const void*)w15577, "japantokyo.js:117 pencil"},
{(const void*)w15618, "japantowns.js:43 storehouse"},
{(const void*)w15797, "japanlittles.js:91 function"},
{(const void*)w15805, "japanlittles.js:101 yatai"},
{(const void*)w15884, "japanview.js:38 behind"},
{(const void*)w15902, "japan.js:18 open6"},
{(const void*)w15980, "stamps.js:20 paint_"},
{(const void*)w16012, "stamps.js:57 function"},
{(const void*)w16159, "rails.js:11 near"},
{(const void*)w16182, "rails.js:48 clear"},
{(const void*)f16309, "sites.js:137 each4"},
{(const void*)f16449, "close.js:23 now4"},
{(const void*)w16463, "moon.js:4 dim12"},
{(const void*)w16500, "moon.js:53 function"},
{(const void*)w16593, "moon.js:133 function"},
{(const void*)f16652, "moon.js:159 A3"},
{(const void*)w16700, "moon.js:200 crowd"},
{(const void*)f16705, "moon.js:207 X"},
{(const void*)f16723, "moon.js:234 add11"},
{(const void*)w16748, "form3.js:11 leafy_"},
{(const void*)w16783, "houses.js:8 function"},
{(const void*)w16791, "meet.js:1 MID"},
{(const void*)w16862, "gate.js:12 lonely"},
{(const void*)w16869, "tokyo.js:4 function"},
{(const void*)w16909, "scene.js:47 free"},
{(const void*)w16964, "scene.js:146 at19"},
{(const void*)f17026, "scene.js:210 G22"},
{(const void*)w17039, "scene.js:222 function"},
{(const void*)w17067, "scene.js:242 function"},
{(const void*)w17158, "scene.js:348 free4"},
{(const void*)w17189, "scene.js:379 function"},
{(const void*)w17363, "out.js:28 rod"},
{(const void*)w17395, "fleet.js:6 function"},
{(const void*)w17396, "fleet.js:14 carries"},
{(const void*)w17418, "maker.js:30 tell"},
{(const void*)w17463, "rules.js:51 function"},
{(const void*)w17521, "moonview.js:70 at"},
{(const void*)w17686, "view.js:33 settle"},
{(const void*)f17732, "view.js:93 w"},
{(const void*)w17872, "fork.js:3 clamp17"},
{(const void*)w17900, "scene.js:87 function"},
{(const void*)f18022, "scene.js:540 gone2"},
{(const void*)w18041, "scene.js:605 function"},
{(const void*)f18058, "scene.js:644 P15"},
{(const void*)w18088, "crash.js:63 over_"},
{(const void*)w18097, "crash.js:92 bits"},
{(const void*)w18252, "names.js:6 called"},
{(const void*)w18353, "link.js:42 struck"},
{(const void*)w18423, "courses.js:12 safeAt"},
{(const void*)f18486, "evening.js:74 say6"},
{(const void*)w18497, "evening.js:117 show"},
{(const void*)w18665, "surroundlife.js:65 function"},
{(const void*)w18681, "surroundlife.js:82 function"},
{(const void*)w18698, "surroundlife.js:99 function"},
{(const void*)w18703, "surroundlife.js:104 function"},
{(const void*)w18916, "surround.js:118 function"},
{(const void*)w18925, "surround.js:128 function"},
{(const void*)w18929, "surround.js:132 function"},
{(const void*)w18931, "surround.js:134 function"},
{(const void*)w19002, "surround.js:215 cast"},
{(const void*)w19005, "surround.js:218 function"},
{(const void*)w19106, "station.js:127 function"},
{(const void*)w19365, "stage.js:142 hose"},
{(const void*)f19425, "venue.js:76 white2"},
{(const void*)f19500, "venue.js:174 r4"},
{(const void*)w19997, "heat.js:34 function"},
{(const void*)w20015, "heat.js:56 ready"},
{(const void*)w20022, "heat.js:84 key"},
{(const void*)w20067, "story.js:68 then"},
{(const void*)w20122, "story.js:164 none"},
{(const void*)w20175, "story.js:264 tease"},
{(const void*)w20287, "story.js:442 log"},
{(const void*)w20484, "career.js:406 wet5"},
{(const void*)w20614, "career.js:555 function"},
{(const void*)w20671, "career.js:604 function"},
{(const void*)w20684, "career.js:625 ask"},
{(const void*)w20815, "career.js:1006 road"},
{(const void*)w20885, "career.js:1039 function"},
{(const void*)w20887, "career.js:1042 paint"},
{(const void*)w20928, "career.js:1072 here"},
{(const void*)w21202, "shopollie.js:33 star2"},
{(const void*)w21215, "shopollie.js:77 function"},
{(const void*)w21242, "shopollie.js:103 function"},
{(const void*)w21267, "shopollie.js:115 block6"},
{(const void*)w21297, "shopollie.js:177 function"},
{(const void*)w21372, "shopdrive.js:1 HIGH"},
{(const void*)w21401, "shopdrive.js:60 function"},
{(const void*)f21464, "shophome.js:77 dim15"},
{(const void*)w21515, "shophome.js:128 door3"},
{(const void*)w21526, "shophome.js:133 function"},
{(const void*)w21533, "shophome.js:135 at"},
{(const void*)w21686, "shopshed.js:204 X"},
{(const void*)w21747, "shoplife.js:22 function"},
{(const void*)w21837, "shoplife.js:48 function"},
{(const void*)w21846, "shoplife.js:55 function"},
{(const void*)w22241, "firstplaces.js:68 function"},
{(const void*)w22383, "firstevening.js:164 shadow"},
{(const void*)w22474, "tin.js:102 pack"},
{(const void*)w22532, "lastweek.js:92 function"},
{(const void*)w22541, "weekcard.js:30 smoke5"},
{(const void*)w22570, "weekcard.js:68 function"},
{(const void*)w22632, "weekcard.js:122 back"},
{(const void*)w22679, "weekcard.js:150 function"},
{(const void*)w22743, "weekcard.js:192 function"},
{(const void*)w22769, "storynear.js:100 palm5"},
{(const void*)w22788, "storyart.js:34 clockface"},
{(const void*)w22811, "storyart.js:58 function"},
{(const void*)w22827, "storyart.js:69 over"},
{(const void*)w22951, "storyart.js:137 holdline"},
{(const void*)w23210, "storyview.js:42 open"},
{(const void*)w23213, "storyview.js:45 line"},
{(const void*)w23339, "roadcards.js:77 function"},
{(const void*)w23404, "careerview.js:13 perGal"},
{(const void*)w23419, "careerview.js:72 me"},
{(const void*)w23460, "careerview.js:126 done"},
{(const void*)w23497, "careerview.js:163 row"},
{(const void*)w23525, "careerview.js:195 function"},
{(const void*)w23554, "careerview.js:220 line"},
{(const void*)w23596, "careerview.js:265 function"},
{(const void*)w23630, "storyvoice.js:24 function"},
{(const void*)w23707, "main.js:221 function"},
{(const void*)w23779, "main.js:301 aDown"},
{(const void*)w23935, "main.js:432 function"},
{(const void*)w24007, "main.js:477 controls"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
