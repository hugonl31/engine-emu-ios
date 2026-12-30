#include "game.hpp"
// speak 261
Value f2(Value spot6_7023, Value el2_7024) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7023; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7023; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7025 = (truthy(spot6_7023) ? glue({get(spot6_7023, NM(7), SITE(11)), TX(1), get(spot6_7023, NM(4), SITE(12)), TX(1), get(spot6_7023, NM(8), SITE(13)), TX(1), get(spot6_7023, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7025, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7025);
Value B12_7026 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7027 = ({ const Value t25 = spot6_7023; !truthy(t25) ? t25 : ({ const Value t24 = el2_7024; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7028 = (truthy(spot6_7023) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7027, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7023, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7023, NM(4), SITE(23)))); })), get(spot6_7023, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7027, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7023, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7023, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7023, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7028, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7028);
(void)({ const Value t35 = get(B12_7026, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7023))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7023)) {
(void)({ const Value t39 = ({ const Value t37 = k_7028; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B12_7026}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// h4 8610
Value f18(double e_7160, Value seed2_7133, Value id_7134, Box* k_7153) { Globals& G = *now_; 
return ({ const Value t211[] = {seed2_7133, Value((990.0 + e_7160)), id_7134, k_7153->v}; call(G.hash_226, undefined, t211, uint32_t(4)); });
}
// function 9373
Value w43(const Call& c) { (void)c;     Value q2_7315 = c[0]; 
return Value((equal(get(q2_7315, NM(56), SITE(329)), TX(40)) || equal(get(q2_7315, NM(56), SITE(330)), TX(41))));
}
// lone 9534
Value f59(Value time_7416, Value rate_7417, Value j_7418, Value seed2_7419) { Globals& G = *now_; if (missing(seed2_7419)) seed2_7419 = Value(0.0); 
double p_7420 = ({ double t554 = ({ double t552 = (num(time_7416) * num(rate_7417)); (t552 * (0.72 + (0.56 * num(({ const Value t551[] = {Value(double(i32(num(seed2_7419)) | i32(0.0))), j_7418, Value(31.0)}; call(G.hash_226, undefined, t551, uint32_t(3)); }))))); }); (t554 + (9.0 * num(({ const Value t553[] = {Value(double(i32(num(seed2_7419)) | i32(0.0))), j_7418, Value(32.0)}; call(G.hash_226, undefined, t553, uint32_t(3)); })))); }); double k_7421 = std::floor(p_7420);
return listed({Value((p_7420 - k_7421)), Value(function(w60, "", 1, {seed2_7419, j_7418, Value(k_7421)}, 2))});
}
// trainAt 9584
Value f63(Value i_7433, Value time_7434) { Globals& G = *now_; 
Value k_7435 = ({ Value t565 = G.KINDS2_336; element(t565, get(i_7433, NM(85), SITE(444))); });
if (!truthy(k_7435)) {
return null;
}
Value r_7436 = Value(function(w64, "r", 1, {i_7433}, 2)); double v_7437 = ({ Value t568 = ({ Value t567 = element(get(k_7435, NM(167), SITE(445)), 0.0); add(t567, Value(({ Value t566 = element(get(k_7435, NM(167), SITE(446)), 1.0); (num(t566) * num(f64(Value(1.0), i_7433))); }))); }); (num(t568) * (less(f64(Value(2.0), i_7433), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_7438 = ({ const Value t569 = k_7435; ({ const Value t570[] = {r_7436}; invoke(t569, NM(115), SITE(447), t570, uint32_t(1)); }); }); double dir_7439 = Jsign(v_7437); Value S37_7440 = ({ Value t573 = ({ Value t571 = get(k_7435, NM(168), SITE(448)); add(t571, Value((num(n3_7438) * num(get(k_7435, NM(169), SITE(449)))))); }); add(t573, Value((num(({ const Value t572 = get(k_7435, NM(170), SITE(450)); truthy(t572) ? t572 : Value(0.0); })) * std::fabs(v_7437)))); });
return made(SHAPE(12), {get(i_7433, NM(85), SITE(451)), ({ Value t576 = get(i_7433, NM(77), SITE(452)); add(t576, Value((dir_7439 * ({ double t575 = Jmod(num(add(Value(Jmod(({ double t574 = ((dir_7439 * num(time_7434)) * v_7437); (t574 + (num(f64(Value(3.0), i_7433)) * num(S37_7440))); }), num(S37_7440))), S37_7440)), num(S37_7440)); (t575 - (num(get(k_7435, NM(168), SITE(453))) / 2.0)); })))); }), Value(v_7437), Value(dir_7439), n3_7438, get(k_7435, NM(169), SITE(454)), Value((num(n3_7438) * num(get(k_7435, NM(169), SITE(455))))), get(k_7435, NM(168), SITE(456)), get(i_7433, NM(108), SITE(457))});
}
// f0 12073
Value f194(double X_8585, Value PY_8576, Value land_8574) { 
return ({ const Value t2459[] = {({ const Value t2460 = land_8574; ({ const Value t2461[] = {Value(X_8585), Value(112.0)}; invoke(t2460, NM(53), SITE(1617), t2461, uint32_t(2)); }); }), Value(112.0)}; call(PY_8576, undefined, t2459, uint32_t(2)); });
}
// function 12091
Value w198(const Call& c) { (void)c;     Value p_8601 = c[0]; 
return element(p_8601, 4.0);
}
// wished 19054
Value f378(Value c2_9849, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { Globals& G = *now_; 
Value p_9851 = f376(c2_9849, journeys9_9436, JOURNEYS_9430, seed2_9426); Value pt_9852 = f379(p_9851, REG_9429); Value ct_9853 = f379(c2_9849, REG_9429); Value a2_9854 = (truthy(pt_9852) ? f377(f376(p_9851, journeys9_9436, JOURNEYS_9430, seed2_9426), REG_9429, seed2_9426) : f377(p_9851, REG_9429, seed2_9426)); Value b_9855 = (truthy(ct_9853) ? f377(f375(c2_9849, journeys9_9436, JOURNEYS_9430, seed2_9426), REG_9429, seed2_9426) : f377(c2_9849, REG_9429, seed2_9426));
Value far7_9858 = (truthy(ct_9853) ? f375(c2_9849, journeys9_9436, JOURNEYS_9430, seed2_9426) : (truthy(pt_9852) ? f376(p_9851, journeys9_9436, JOURNEYS_9430, seed2_9426) : c2_9849)); Value low9_9859 = ({ const Value t5068 = ({ const Value t5063 = f381(p_9851, REG_9429); truthy(t5063) ? t5063 : f381(c2_9849, REG_9429); }); truthy(t5068) ? t5068 : ({ const Value t5067 = ({ const Value t5064 = pt_9852; truthy(t5064) ? t5064 : ct_9853; }); !truthy(t5067) ? t5067 : ({ const Value t5066 = ({ const Value t5065 = f380(p_9851, REG_9429); truthy(t5065) ? t5065 : f380(c2_9849, REG_9429); }); truthy(t5066) ? t5066 : f380(far7_9858, REG_9429); }); }); });
if (truthy(low9_9859)) {
return Value((truthy(({ const Value t5074 = listed({p_9851, c2_9849, far7_9858}); ({ const Value t5075[] = {Value(function(w382, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2))}; invoke(t5074, NM(55), SITE(3210), t5075, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5069[] = {seed2_9426->v, Value(32.0), get(c2_9849, NM(356), SITE(3203)), get(c2_9849, NM(110), SITE(3204))}; call(G.hash_226, undefined, t5069, uint32_t(4)); })))) : (truthy(({ const Value t5072 = listed({p_9851, c2_9849, far7_9858}); ({ const Value t5073[] = {Value(function(w383, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2))}; invoke(t5072, NM(55), SITE(3209), t5073, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5070[] = {seed2_9426->v, Value(32.0), get(c2_9849, NM(356), SITE(3205)), get(c2_9849, NM(110), SITE(3206))}; call(G.hash_226, undefined, t5070, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5071[] = {seed2_9426->v, Value(32.0), get(c2_9849, NM(356), SITE(3207)), get(c2_9849, NM(110), SITE(3208))}; call(G.hash_226, undefined, t5071, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5076 = pt_9852; truthy(t5076) ? t5076 : ct_9853; }))) {
return ({ const Value t5077[] = {a2_9854, b_9855, Value((truthy(pt_9852) ? 0.53 : 0.47))}; call(G.mix3_223, undefined, t5077, uint32_t(3)); });
}
return Value((({ Value t5080 = get(p_9851, NM(89), SITE(3214)); equal(t5080, get(c2_9849, NM(89), SITE(3215))); }) ? (num(add(a2_9854, b_9855)) / 2.0) : (Jmin(num(a2_9854), num(b_9855)) + ({ double t5079 = std::fabs((num(a2_9854) - num(b_9855))); (t5079 * num(({ const Value t5078 = get((less(a2_9854, b_9855, 1) ? element(REG_9429->v, get(p_9851, NM(89), SITE(3211))) : element(REG_9429->v, get(c2_9849, NM(89), SITE(3212)))), NM(499), SITE(3213)); !t5078.none() ? t5078 : Value(0.42); }))); }))));
}
Value w378(const Call& c) { (void)c; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f378(c[0], seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430)); }
// function 19065
Value w388(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9875 = c[0]; 
return f362(c2_9875, TX(175), REG_9429);
}
// regionOf 19531
Value f416(Value s2_9962, Box* REG_9429, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
return element(REG_9429->v, get(f405(s2_9962, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462), NM(89), SITE(3358)));
}
Value w416(const Call& c) { (void)c; Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f416(c[0], REG_9429, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// function 19694
Value w453(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10112 = c.fn->held_()[0];  Value i_10126 = c[0]; 
return Value(less(({ Value t5366 = get(i_10126, NM(77), SITE(3442)); add(t5366, get(G.FUEL_681, NM(519), SITE(3443))); }), a2_10112, 1));
}
// function 20209
Value w471(const Call& c) { (void)c;     Value e_10285 = c[0]; 
return get(e_10285, NM(428), SITE(3761));
}
// f3 22169
double f506(double s2_10582, Value q2_10575, Value p_10574) { 
return ({ Value t6607 = ({ Value t6604 = get(q2_10575, NM(8), SITE(4451)); add(t6604, Value(({ double t6603 = std::tan(num(get(q2_10575, NM(95), SITE(4452)))); (t6603 * (s2_10582 - num(get(q2_10575, NM(77), SITE(4453))))); }))); }); (num(t6607) - num(({ Value t6606 = get(p_10574, NM(8), SITE(4454)); add(t6606, Value(({ double t6605 = std::tan(num(get(p_10574, NM(95), SITE(4455)))); (t6605 * (s2_10582 - num(get(p_10574, NM(77), SITE(4456))))); }))); }))); });
}
// at22 28417
Value f729(double X_11801, double Y_11802, Value N8_11767, double turn5_11768) { Globals& G = *now_; 
return listed({Value(({ Value t11227 = ({ Value t11225 = element(N8_11767, 0.0); add(t11225, Value((X_11801 * num(({ const Value t11224[] = {Value(turn5_11768)}; call(G.cos4_921, undefined, t11224, uint32_t(1)); }))))); }); (num(t11227) - (Y_11802 * num(({ const Value t11226[] = {Value(turn5_11768)}; call(G.sin4_920, undefined, t11226, uint32_t(1)); })))); })), ({ Value t11231 = ({ Value t11229 = element(N8_11767, 1.0); add(t11229, Value((X_11801 * num(({ const Value t11228[] = {Value(turn5_11768)}; call(G.sin4_920, undefined, t11228, uint32_t(1)); }))))); }); add(t11231, Value((Y_11802 * num(({ const Value t11230[] = {Value(turn5_11768)}; call(G.cos4_921, undefined, t11230, uint32_t(1)); }))))); })});
}
// bird 28983
Value f741(Value c2_11949, Value x_11950, Value y_11951, Value r_11952, Value f3_11953, Value up6_11954, Value bank7_11955, Value kind3_11956, Value way3_11957, Value neck_11958) { if (missing(up6_11954)) up6_11954 = Value(1.0); if (missing(bank7_11955)) bank7_11955 = Value(0.0); if (missing(kind3_11956)) kind3_11956 = Value(0.0); if (missing(way3_11957)) way3_11957 = Value(0.0); if (missing(neck_11958)) neck_11958 = Value(0.42); 
if (truthy(({ const Value t11725 = way3_11957; !truthy(t11725) ? t11725 : Value(less(r_11952, Value(1.6), 1)); }))) {
{
double q2_11961 = std::fabs(num(way3_11957)); double g_11962 = Jsign(num(way3_11957)); double d_11963 = ((g_11962 * num(r_11952)) * (0.35 + (0.65 * q2_11961))); double a3_11964 = (({ double t11726 = ((std::sin(num(f3_11953)) * 0.8) * num(up6_11954)); (t11726 - (0.26 * (1.0 - num(up6_11954)))); }) * num(r_11952)); double t2_11965 = ((num(bank7_11955) * num(r_11952)) * 0.3); double open11_11966 = (num(r_11952) * (0.95 - (0.75 * q2_11961))); double root_11967 = (num(r_11952) * 0.17); double bow4_11968 = ((-num(r_11952)) * 0.16);
for (Walk t11727(listed({Value((-1.0)), Value(1.0)})); t11727.next();) { Value e_11972 = t11727.now();
{
double k2_11973 = (less(e_11972, Value(0.0), 1) ? 0.86 : 1.0); double tx_11974 = ({ double t11729 = ({ Value t11728 = add(x_11950, Value((num(e_11972) * open11_11966))); (num(t11728) - (((g_11962 * num(r_11952)) * 0.3) * q2_11961)); }); (t11729 + (less(e_11972, Value(0.0), 1) ? (((g_11962 * num(r_11952)) * 0.26) * q2_11961) : 0.0)); }); Value ty_11975 = ({ Value t11730 = add(y_11951, Value((a3_11964 * k2_11973))); add(t11730, Value((num(e_11972) * (-t2_11965)))); });
(void)({ const Value t11731 = c2_11949; ({ const Value t11732[] = {add(x_11950, Value(((g_11962 * root_11967) * 1.2))), y_11951}; invoke(t11731, NM(166), SITE(7543), t11732, uint32_t(2)); }); });
(void)({ const Value t11733 = c2_11949; ({ const Value t11734[] = {Value(({ double t11735 = (num(add(add(x_11950, Value((g_11962 * root_11967))), Value(tx_11974))) / 2.0); (t11735 + ((g_11962 * num(r_11952)) * 0.1)); })), Value(((num(add(y_11951, ty_11975)) / 2.0) + bow4_11968)), Value(tx_11974), ty_11975}; invoke(t11733, NM(212), SITE(7544), t11734, uint32_t(4)); }); });
if (less(r_11952, Value(3.0), 1)) {
(void)({ const Value t11736 = c2_11949; ({ const Value t11737[] = {Value(({ double t11738 = (((num(x_11950) - (g_11962 * root_11967)) + tx_11974) / 2.0); (t11738 - ((g_11962 * num(r_11952)) * 0.04)); })), Value(((num(add(y_11951, ty_11975)) / 2.0) + (bow4_11968 * 0.3))), Value((num(x_11950) - ((g_11962 * root_11967) * 1.3))), y_11951}; invoke(t11736, NM(212), SITE(7545), t11737, uint32_t(4)); }); });
}
}
}
double n3_11969 = (d_11963 * num(neck_11958)); double l_11970 = (d_11963 * 0.5); double k_11971 = (num(r_11952) * 0.1);
(void)({ const Value t11739 = c2_11949; ({ const Value t11740[] = {Value((num(x_11950) - l_11970)), add(y_11951, Value((num(r_11952) * 0.04)))}; invoke(t11739, NM(166), SITE(7546), t11740, uint32_t(2)); }); });
(void)({ const Value t11741 = c2_11949; ({ const Value t11742[] = {x_11950, Value((num(y_11951) - (k_11971 * 0.6))), add(x_11950, Value(n3_11969)), Value((num(y_11951) - (num(r_11952) * 0.05)))}; invoke(t11741, NM(212), SITE(7547), t11742, uint32_t(4)); }); });
if (less(r_11952, Value(3.0), 1)) {
(void)({ const Value t11743 = c2_11949; ({ const Value t11744[] = {add(x_11950, Value((d_11963 * 0.05))), add(y_11951, Value((k_11971 * 1.5))), Value((num(x_11950) - l_11970)), add(y_11951, Value((num(r_11952) * 0.04)))}; invoke(t11743, NM(212), SITE(7548), t11744, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_11959 = ({ double t11746 = (((std::sin(num(f3_11953)) * num(r_11952)) * 0.6) * num(up6_11954)); (t11746 - ({ double t11745 = (num(r_11952) * (equal(kind3_11956, Value(2.0)) ? 0.16 : 0.22)); (t11745 * (1.0 - num(up6_11954))); })); }); double t_11960 = ((num(bank7_11955) * num(r_11952)) * 0.3);
(void)({ const Value t11747 = c2_11949; ({ const Value t11748[] = {Value((num(x_11950) - num(r_11952))), add(add(y_11951, Value(a2_11959)), Value(t_11960))}; invoke(t11747, NM(166), SITE(7549), t11748, uint32_t(2)); }); });
(void)({ const Value t11749 = c2_11949; ({ const Value t11750[] = {Value((num(x_11950) - (num(r_11952) * 0.45))), Value((({ double t11751 = (num(y_11951) - (num(r_11952) * 0.3)); (t11751 - (truthy(up6_11954) ? ((std::sin(num(f3_11953)) * num(r_11952)) * 0.12) : 0.0)); }) + (t_11960 * 0.4))), x_11950, y_11951}; invoke(t11749, NM(212), SITE(7550), t11750, uint32_t(4)); }); });
(void)({ const Value t11752 = c2_11949; ({ const Value t11753[] = {add(x_11950, Value((num(r_11952) * 0.45))), Value((({ double t11754 = (num(y_11951) - (num(r_11952) * 0.3)); (t11754 - (truthy(up6_11954) ? ((std::sin(num(f3_11953)) * num(r_11952)) * 0.12) : 0.0)); }) - (t_11960 * 0.4))), add(x_11950, r_11952), Value((num(add(y_11951, Value(a2_11959))) - t_11960))}; invoke(t11752, NM(212), SITE(7551), t11753, uint32_t(4)); }); });
if ((equal(kind3_11956, Value(2.0)) && less(r_11952, Value(4.0), 1))) {
{
(void)({ const Value t11755 = c2_11949; ({ const Value t11756[] = {x_11950, Value((num(y_11951) - (num(r_11952) * 0.05)))}; invoke(t11755, NM(166), SITE(7552), t11756, uint32_t(2)); }); });
(void)({ const Value t11757 = c2_11949; ({ const Value t11758[] = {add(x_11950, Value((num(r_11952) * 0.02))), add(y_11951, Value((num(r_11952) * 0.2)))}; invoke(t11757, NM(165), SITE(7553), t11758, uint32_t(2)); }); });
(void)({ const Value t11759 = c2_11949; ({ const Value t11760[] = {Value((num(x_11950) - num(r_11952))), add(add(y_11951, Value(a2_11959)), Value(t_11960))}; invoke(t11759, NM(166), SITE(7554), t11760, uint32_t(2)); }); });
(void)({ const Value t11761 = c2_11949; ({ const Value t11762[] = {Value((num(x_11950) - (num(r_11952) * 1.08))), Value(({ Value t11763 = add(add(y_11951, Value(a2_11959)), Value(t_11960)); (num(t11763) - (num(r_11952) * 0.1)); }))}; invoke(t11761, NM(165), SITE(7555), t11762, uint32_t(2)); }); });
(void)({ const Value t11764 = c2_11949; ({ const Value t11765[] = {add(x_11950, r_11952), Value((num(add(y_11951, Value(a2_11959))) - t_11960))}; invoke(t11764, NM(166), SITE(7556), t11765, uint32_t(2)); }); });
(void)({ const Value t11766 = c2_11949; ({ const Value t11767[] = {add(x_11950, Value((num(r_11952) * 1.08))), Value(({ double t11768 = (num(add(y_11951, Value(a2_11959))) - t_11960); (t11768 - (num(r_11952) * 0.1)); }))}; invoke(t11766, NM(165), SITE(7557), t11767, uint32_t(2)); }); });
}
}
return undefined;
}
Value w741(const Call& c) { (void)c;  return Value(f741(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// tame 29054
Value f746(Value land_12006) { 
if (truthy(({ const Value t11796 = get(land_12006, NM(848), SITE(7558)); truthy(t11796) ? t11796 : get(land_12006, NM(849), SITE(7559)); }))) {
return land_12006;
}
(void)({ const bool t11797 = true; set(land_12006, NM(849), Value(t11797), SITE(7560)); t11797; });
for (Keys t11798(get(land_12006, NM(392), SITE(7561))); t11798.next();) { Value k_12007 = t11798.now();
{
Value R3_12008 = element(get(land_12006, NM(392), SITE(7562)), k_12007);
if (truthy(get(R3_12008, NM(849), SITE(7563)))) {
continue;
}
(void)({ const bool t11799 = true; set(R3_12008, NM(849), Value(t11799), SITE(7564)); t11799; });
for (Walk t11800(listed({TX(629), TX(630), TX(631)})); t11800.next();) { Value n3_12009 = t11800.now();
if (truthy(element(R3_12008, n3_12009))) {
(void)({ const Value t11801 = f743(element(R3_12008, n3_12009), true); put(R3_12008, n3_12009, t11801); t11801; });
}
}
if (truthy(get(R3_12008, NM(850), SITE(7565)))) {
(void)({ const Value t11804 = ({ const Value t11802 = get(R3_12008, NM(850), SITE(7566)); ({ const Value t11803[] = {Value(function(w747, "", 1, {}, 2))}; invoke(t11802, NM(16), SITE(7567), t11803, uint32_t(1)); }); }); set(R3_12008, NM(850), t11804, SITE(7568)); t11804; });
}
if (truthy(get(R3_12008, NM(197), SITE(7569)))) {
(void)({ const Value t11807 = ({ const Value t11805 = get(R3_12008, NM(197), SITE(7570)); ({ const Value t11806[] = {Value(function(w748, "", 1, {}, 2))}; invoke(t11805, NM(16), SITE(7571), t11806, uint32_t(1)); }); }); set(R3_12008, NM(197), t11807, SITE(7572)); t11807; });
}
if (truthy(get(R3_12008, NM(655), SITE(7573)))) {
(void)({ const Value t11810 = ({ const Value t11808 = get(R3_12008, NM(655), SITE(7574)); ({ const Value t11809[] = {Value(function(w749, "", 2, {}, 2))}; invoke(t11808, NM(16), SITE(7575), t11809, uint32_t(1)); }); }); set(R3_12008, NM(655), t11810, SITE(7576)); t11810; });
}
}
}
if (truthy(get(land_12006, NM(851), SITE(7577)))) {
(void)f745(get(land_12006, NM(851), SITE(7578)));
}
return land_12006;
}
Value w746(const Call& c) { (void)c;  return Value(f746(c[0])); }
// far7 30130
Value f798(Value X_12359, Value i_12335) { Globals& G = *now_; 
double d_12360 = std::fabs((num(X_12359) - num(get(i_12335, NM(77), SITE(8146)))));
return ({ const Value t12700[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t12703 = ({ const Value t12701[] = {Value(d_12360), get(G.STOP_674, NM(854), SITE(8147))}; call(G.laneZ_1057, undefined, t12701, uint32_t(2)); }); add(t12703, ({ const Value t12702[] = {Value(d_12360)}; call(G.inner_1006, undefined, t12702, uint32_t(1)); })); })))), ({ const Value t12704[] = {Value(d_12360), Value(54.0), Value(74.0)}; call(G.ease_225, undefined, t12704, uint32_t(3)); })}; call(G.mix3_223, undefined, t12700, uint32_t(3)); });
}
Value w798(const Call& c) { (void)c; const Value i_12335 = c.fn->held_()[0]; return Value(f798(c[0], i_12335)); }
// P14 30288
Value f824(Value q2_12506, Value mixc16_12494, Value L3_12495) { Globals& G = *now_; 
Value o_12507 = ({ const Value t12932[] = {({ const Value t12933 = L3_12495; ({ const Value t12934[] = {q2_12506}; invoke(t12933, NM(267), SITE(8294), t12934, uint32_t(1)); }); }), get(L3_12495, NM(78), SITE(8295)), Value(0.12)}; call(mixc16_12494, undefined, t12932, uint32_t(3)); });
return (less(get(L3_12495, NM(203), SITE(8297)), Value(0.01), 1) ? ({ const Value t12935[] = {o_12507, ({ const Value t12936[] = {q2_12506}; call(G.lampOn_1059, undefined, t12936, uint32_t(1)); }), Value((0.42 * num(get(L3_12495, NM(203), SITE(8296)))))}; call(mixc16_12494, undefined, t12935, uint32_t(3)); }) : o_12507);
}
Value w824(const Call& c) { (void)c; const Value mixc16_12494 = c.fn->held_()[0]; const Value L3_12495 = c.fn->held_()[1]; return Value(f824(c[0], mixc16_12494, L3_12495)); }
// function 30974
Value w859(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value r_12640 = c.fn->held_()[2]; const Value box10_12636 = c.fn->held_()[3]; const Value out10_12637 = c.fn->held_()[4]; const Value c2_12628 = c.fn->held_()[5]; const Value K_12626 = c.fn->held_()[6]; const Value i_12627 = c.fn->held_()[7]; const Value ink_12635 = c.fn->held_()[8];  Value x_12668 = c[0]; Value q2_12669 = c[1]; 
if (truthy(get(look7_12638, NM(315), SITE(8568)))) {
(void)({ Value t13310 = add(TX(662), q2_12669); double t13311 = (G.TZ_1084 + 0.9); double t13312 = (num(x_12668) - 2.4); Value t13313 = add(x_12668, Value(2.4)); f853(t13310, Value(t13311), t13312, t13313, 6.0, Value(function(w860, "", 2, {look7_12638, P14_12639, x_12668}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
}
(void)({ Value t13314 = add(TX(663), q2_12669); double t13315 = (G.TZ_1084 - 0.02); double t13316 = (num(x_12668) - 1.6); Value t13317 = add(x_12668, Value(1.6)); f853(t13314, Value(t13315), t13316, t13317, 2.0, Value(function(w861, "", 2, {look7_12638, P14_12639, x_12668, r_12640, q2_12669, i_12627}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
if (truthy(get(look7_12638, NM(315), SITE(8569)))) {
(void)({ Value t13318 = add(TX(664), q2_12669); double t13319 = (G.TZ_1084 - 0.8); double t13320 = (num(x_12668) - 2.4); Value t13321 = add(x_12668, Value(2.4)); f853(t13318, Value(t13319), t13320, t13321, 6.0, Value(function(w862, "", 2, {look7_12638, P14_12639, x_12668}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
}
return undefined;
}
// function 31018
Value w874(const Call& c) { Globals& G = *now_; (void)c;   const Value r_12640 = c.fn->held_()[0]; const Value look7_12638 = c.fn->held_()[1]; const Value kinds4_12645 = c.fn->held_()[2]; const Value K_12626 = c.fn->held_()[3]; const Value i_12627 = c.fn->held_()[4]; const Value box10_12636 = c.fn->held_()[5]; const Value out10_12637 = c.fn->held_()[6]; const Value c2_12628 = c.fn->held_()[7]; const Value ink_12635 = c.fn->held_()[8];  Value x_12698 = c[0]; Value q2_12699 = c[1]; 
if (({ Value t13401 = f850(add(Value(50.0), q2_12699), i_12627); less(t13401, ({ const Value t13400 = get(look7_12638, NM(895), SITE(8605)); truthy(t13400) ? t13400 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t13403 = listOf(element(kinds4_12645, double(i32(({ Value t13402 = f850(add(Value(60.0), q2_12699), i_12627); (num(t13402) * num(lengthOf(kinds4_12645, SITE(8606)))); })) | i32(0.0)))); Value name_12700 = element(t13403, 0.0); Value lo_12701 = element(t13403, 1.0); Value hi_12702 = element(t13403, 2.0); Value h4_12703 = ({ const Value t13404[] = {({ const Value t13405[] = {lo_12701, hi_12702, f850(add(Value(70.0), q2_12699), i_12627)}; call(G.mix3_223, undefined, t13405, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_222, undefined, t13404, uint32_t(3)); }); Value X_12704 = add(x_12698, Value((1.6 * (num(f850(add(Value(80.0), q2_12699), i_12627)) - 0.5)))); double z_12705 = (27.2 - (1.2 * num(f850(add(Value(90.0), q2_12699), i_12627))));
double e_12706 = (num(h4_12703) * num(({ const Value t13406[] = {get(K_12626, NM(275), SITE(8607)), name_12700}; call(G.reach3_1098, undefined, t13406, uint32_t(2)); })));
(void)({ Value t13407 = add(TX(256), q2_12699); double t13408 = (num(X_12704) - e_12706); Value t13409 = add(X_12704, Value(e_12706)); double t13410 = (num(h4_12703) * 1.25); f853(t13407, Value(z_12705), t13408, t13409, t13410, Value(function(w875, "", 2, {name_12700, X_12704, h4_12703, q2_12699, i_12627}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
return undefined;
}
// function 31175
Value w889(const Call& c) { (void)c;     Value v_12811 = c[0]; 
return Value((num(v_12811) * 0.8));
}
// function 31680
Value w935(const Call& c) { (void)c;     Value a2_12946 = c[0]; 
return ({ const Value t14444 = a2_12946; ({ const Value t14445[] = {TX(959), Value(2.0)}; invoke(t14444, NM(922), SITE(9181), t14445, uint32_t(2)); }); });
}
// n 31919
Value w979(const Call& c) { (void)c;     Value S37_13030 = c[0]; 
return ({ const Value t14972 = S37_13030; ({ const Value t14973[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14972, NM(919), SITE(9531), t14973, uint32_t(4)); }); });
}
// function 31989
Value w988(const Call& c) { (void)c;     Value a2_13052 = c[0]; 
(void)({ const double t15111 = 1.0; set(a2_13052, NM(114), Value(t15111), SITE(9636)); t15111; });
(void)({ const Value t15112 = ({ 0.0; undefined; }); set(a2_13052, NM(57), t15112, SITE(9637)); t15112; });
(void)({ const Value t15113 = TX(866); set(a2_13052, NM(458), t15113, SITE(9638)); t15113; });
return undefined;
}
// h4 31995
Value f989(Value S37_13048) { 
return ({ const Value t15114 = S37_13048; ({ const Value t15115[] = {listed({TX(866)}), listed({TX(1009), TX(623)}), listed({TX(1010)}), listed({TX(1011)}), listed({TX(866), TX(1012)})}; invoke(t15114, NM(919), SITE(9639), t15115, uint32_t(5)); }); });
}
// function 32030
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13066 = c[0]; 
Value a2_13067 = ({ const Value t15162 = S37_13066; ({ const Value t15163[] = {TX(886), TX(12)}; invoke(t15162, NM(920), SITE(9670), t15163, uint32_t(2)); }); }); Value b_13068 = ({ const Value t15164 = S37_13066; ({ const Value t15165[] = {({ const Value t15166 = S37_13066; ({ const Value t15167[] = {TX(944), TX(721), TX(672)}; invoke(t15166, NM(919), SITE(9671), t15167, uint32_t(3)); }); }), TX(12)}; invoke(t15164, NM(920), SITE(9672), t15165, uint32_t(2)); }); });
(void)({ const Value t15168 = b_13068; const Value t15170 = get(t15168, NM(7), SITE(9673)); const double t15171 = (num(t15170) - 0.8); set(t15168, NM(7), Value(t15171), SITE(9674)); t15171; });
(void)(co_await Each{({ const Value t15172 = S37_13066; ({ const Value t15173[] = {({ const Value t15174 = a2_13067; ({ const Value t15175[] = {Value((num(get(S37_13066, NM(7), SITE(9675))) - 0.4)), get(S37_13066, NM(108), SITE(9676))}; invoke(t15174, NM(918), SITE(9677), t15175, uint32_t(2)); }); }), ({ const Value t15176 = b_13068; ({ const Value t15177[] = {add(get(S37_13066, NM(7), SITE(9678)), Value(0.3)), get(S37_13066, NM(108), SITE(9679))}; invoke(t15176, NM(918), SITE(9680), t15177, uint32_t(2)); }); })}; invoke(t15172, NM(270), SITE(9681), t15173, uint32_t(2)); }); })});
(void)({ const double t15178 = 1.0; set(a2_13067, NM(114), Value(t15178), SITE(9682)); t15178; });
(void)({ const double t15179 = 1.0; set(b_13068, NM(114), Value(t15179), SITE(9683)); t15179; });
(void)(co_await Each{({ const Value t15180 = S37_13066; ({ const Value t15181[] = {({ const Value t15182 = a2_13067; ({ const Value t15183[] = {TX(692), Value(6.0)}; invoke(t15182, NM(922), SITE(9684), t15183, uint32_t(2)); }); }), ({ const Value t15184 = b_13068; ({ const Value t15185[] = {TX(792), Value(6.0)}; invoke(t15184, NM(922), SITE(9685), t15185, uint32_t(2)); }); })}; invoke(t15180, NM(270), SITE(9686), t15181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15186 = S37_13066; ({ const Value t15187[] = {({ const Value t15188 = b_13068; ({ const Value t15189[] = {TX(1016), Value(2.0)}; invoke(t15188, NM(922), SITE(9687), t15189, uint32_t(2)); }); }), ({ const Value t15190 = a2_13067; ({ const Value t15191[] = {TX(731), Value(2.0)}; invoke(t15190, NM(922), SITE(9688), t15191, uint32_t(2)); }); })}; invoke(t15186, NM(270), SITE(9689), t15187, uint32_t(2)); }); })});
(void)({ const Value t15192 = S37_13066; ({ const Value t15193[] = {TX(1016), Value((-18.0)), b_13068}; invoke(t15192, NM(902), SITE(9690), t15193, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15194 = S37_13066; ({ const Value t15195[] = {({ const Value t15196 = a2_13067; ({ const Value t15197[] = {Value(1.0)}; invoke(t15196, NM(924), SITE(9691), t15197, uint32_t(1)); }); }), ({ const Value t15198 = b_13068; ({ const Value t15199[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t15198, NM(924), SITE(9692), t15199, uint32_t(2)); }); })}; invoke(t15194, NM(270), SITE(9693), t15195, uint32_t(2)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32202
Value w1028(const Call& c) { (void)c;   const Value S37_13124 = c.fn->held_()[0];  Value c2_13132 = c[0]; 
return Value(({ const double t15566 = (truthy(({ const Value t15564 = S37_13124; ({ const Value t15565[] = {Value(0.7)}; invoke(t15564, NM(221), SITE(9957), t15565, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_13132, NM(761), Value(t15566), SITE(9958)); t15566; }));
}
// function 32229
static Sleeper g1033(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13138 = c[0]; 
const Value t15602 = listOf(({ const Value t15601[] = {S37_13138, listed({TX(718), TX(672), TX(679)}), Value(2.0)}; call(G.group_1109, undefined, t15601, uint32_t(3)); })); Value a2_13139 = element(t15602, 0.0); Value b_13140 = element(t15602, 1.0);
(void)(co_await Each{({ const Value t15603 = S37_13138; ({ const Value t15604[] = {({ const Value t15605 = a2_13139; ({ const Value t15606[] = {add(get(S37_13138, NM(7), SITE(9990)), Value(1.5)), get(S37_13138, NM(108), SITE(9991))}; invoke(t15605, NM(918), SITE(9992), t15606, uint32_t(2)); }); }), ({ const Value t15607 = b_13140; ({ const Value t15608[] = {Value((num(get(S37_13138, NM(7), SITE(9993))) - 1.5)), get(S37_13138, NM(108), SITE(9994))}; invoke(t15607, NM(918), SITE(9995), t15608, uint32_t(2)); }); })}; invoke(t15603, NM(270), SITE(9996), t15604, uint32_t(2)); }); })});
(void)({ const double t15609 = (-1.0); set(a2_13139, NM(114), Value(t15609), SITE(9997)); t15609; });
(void)({ const double t15610 = 1.0; set(b_13140, NM(114), Value(t15610), SITE(9998)); t15610; });
Value o_13141 = ({ const Value t15611 = S37_13138; ({ const Value t15612[] = {TX(945), get(S37_13138, NM(7), SITE(9999)), get(S37_13138, NM(108), SITE(10000)), made(SHAPE(189), {TX(1039)})}; invoke(t15611, NM(927), SITE(10001), t15612, uint32_t(4)); }); });
{ double i_13142 = 0.0;
for (; (i_13142 < 10.0); (i_13142 = (i_13142 + 1.0))) {
{
const Value t15614 = listOf((truthy(double(i32(i_13142) & i32(1.0))) ? listed({a2_13139, b_13140}) : listed({b_13140, a2_13139}))); Value p_13143 = element(t15614, 0.0); Value q2_13144 = element(t15614, 1.0);
(void)({ const Value t15615 = S37_13138; ({ const Value t15616[] = {TX(945), Value((-24.0)), p_13143}; invoke(t15615, NM(902), SITE(10002), t15616, uint32_t(3)); }); });
(void)({ const Value t15617 = S37_13138; ({ const Value t15618[] = {({ const Value t15619 = p_13143; ({ const Value t15620[] = {({ const Value t15621 = S37_13138; ({ const Value t15622[] = {TX(765), TX(950), TX(1040)}; invoke(t15621, NM(919), SITE(10003), t15622, uint32_t(3)); }); }), Value(0.8)}; invoke(t15619, NM(922), SITE(10004), t15620, uint32_t(2)); }); })}; invoke(t15617, NM(317), SITE(10005), t15618, uint32_t(1)); }); });
double t_13145 = 0.0;
while ((t_13145 < 1.0)) {
{
(void)(t_13145 = ({ double t15623 = t_13145; (t15623 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15627 = ({ Value t15626 = get(p_13143, NM(7), SITE(10006)); add(t15626, Value(({ double t15625 = ({ Value t15624 = get(q2_13144, NM(7), SITE(10007)); (num(t15624) - num(get(p_13143, NM(7), SITE(10008)))); }); (t15625 * t_13145); }))); }); set(o_13141, NM(7), t15627, SITE(10009)); t15627; });
(void)({ const double t15629 = (0.7 + ({ double t15628 = (7.0 * t_13145); (t15628 * (1.0 - t_13145)); })); set(o_13141, NM(635), Value(t15629), SITE(10010)); t15629; });
}
}
}
} }
(void)({ const double t15630 = 0.0; set(o_13141, NM(635), Value(t15630), SITE(10011)); t15630; });
(void)(co_await Each{({ const Value t15631 = S37_13138; ({ const Value t15632[] = {({ const Value t15633 = a2_13139; ({ const Value t15634[] = {TX(731), Value(2.0)}; invoke(t15633, NM(922), SITE(10012), t15634, uint32_t(2)); }); }), ({ const Value t15635 = b_13140; ({ const Value t15636[] = {TX(926), Value(2.0)}; invoke(t15635, NM(922), SITE(10013), t15636, uint32_t(2)); }); })}; invoke(t15631, NM(270), SITE(10014), t15632, uint32_t(2)); }); })});
(void)({ const bool t15637 = true; set(o_13141, NM(928), Value(t15637), SITE(10015)); t15637; });
(void)(co_await Each{({ const Value t15638 = S37_13138; ({ const Value t15639[] = {({ const Value t15640 = a2_13139; ({ const Value t15641[] = {Value(1.0)}; invoke(t15640, NM(924), SITE(10016), t15641, uint32_t(1)); }); }), ({ const Value t15642 = b_13140; ({ const Value t15643[] = {Value((-1.0))}; invoke(t15642, NM(924), SITE(10017), t15643, uint32_t(1)); }); })}; invoke(t15638, NM(270), SITE(10018), t15639, uint32_t(2)); }); })});
co_return undefined;
}
Value w1033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32853
static Sleeper g1130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13349 = c[0]; 
Value l_13350 = ({ const Value t17069 = S37_13349; ({ const Value t17070[] = {TX(1125), get(S37_13349, NM(7), SITE(10928)), get(S37_13349, NM(108), SITE(10929))}; invoke(t17069, NM(927), SITE(10930), t17070, uint32_t(3)); }); }); Value a2_13351 = ({ const Value t17071 = S37_13349; ({ const Value t17072[] = {({ Obj* t17073 = object(6); copyInto(t17073, ({ const Value t17074 = S37_13349; ({ const Value t17075[] = {TX(679)}; invoke(t17074, NM(909), SITE(10931), t17075, uint32_t(1)); }); })); t17073->put(NM(653), Value(0.0)); t17073->put(NM(143), Value(1.0)); t17073->put(NM(144), TX(80)); t17073->put(NM(130), TX(80)); t17073->put(NM(131), TX(80)); Value{t17073}; }), TX(12)}; invoke(t17071, NM(920), SITE(10932), t17072, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17076 = a2_13351; ({ const Value t17077[] = {Value((num(get(S37_13349, NM(7), SITE(10933))) - 0.3)), get(S37_13349, NM(108), SITE(10934))}; invoke(t17076, NM(918), SITE(10935), t17077, uint32_t(2)); }); })});
double t_13352 = 0.0;
while ((t_13352 < 1.0)) {
{
(void)(t_13352 = ({ double t17078 = t_13352; (t17078 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17079 = (1.6 * t_13352); set(a2_13351, NM(635), Value(t17079), SITE(10936)); t17079; });
(void)({ const Value t17080 = TX(919); set(a2_13351, NM(113), t17080, SITE(10937)); t17080; });
}
}
(void)({ const Value t17081 = TX(626); set(a2_13351, NM(57), t17081, SITE(10938)); t17081; });
{ double i_13353 = 0.0;
for (; (i_13353 < 4.0); (i_13353 = (i_13353 + 1.0))) {
(void)(co_await Each{({ const Value t17083 = a2_13351; ({ const Value t17084[] = {TX(692), ({ const Value t17085 = S37_13349; ({ const Value t17086[] = {Value(4.0), Value(7.0)}; invoke(t17085, NM(115), SITE(10939), t17086, uint32_t(2)); }); }), made(SHAPE(234), {Value(1.0), Value(true)})}; invoke(t17083, NM(922), SITE(10940), t17084, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t17087 = S37_13349; ({ const Value t17088[] = {Value(0.5)}; invoke(t17087, NM(221), SITE(10941), t17088, uint32_t(1)); }); }))) {
{
Value b_13354 = ({ const Value t17089 = S37_13349; ({ const Value t17090[] = {TX(982), add(get(S37_13349, NM(7), SITE(10942)), Value(0.6)), Value((num(get(S37_13349, NM(108), SITE(10943))) - 0.1))}; invoke(t17089, NM(927), SITE(10944), t17090, uint32_t(3)); }); });
(void)({ const Value t17091 = S37_13349; ({ const Value t17092[] = {TX(967), Value((-12.0)), b_13354}; invoke(t17091, NM(902), SITE(10945), t17092, uint32_t(3)); }); });
(void)({ const Value t17093 = S37_13349; ({ const Value t17094[] = {TX(995), add(get(S37_13349, NM(7), SITE(10946)), Value(0.8)), Value((num(get(S37_13349, NM(108), SITE(10947))) - 0.1)), Value(120.0), made(SHAPE(196), {Value(0.7)})}; invoke(t17093, NM(933), SITE(10948), t17094, uint32_t(5)); }); });
(void)({ const Value t17095 = ({ 0.0; undefined; }); set(a2_13351, NM(57), t17095, SITE(10949)); t17095; });
(void)(co_await Each{({ const Value t17096 = a2_13351; ({ const Value t17097[] = {TX(926), Value(2.4), made(SHAPE(235), {Value(true)})}; invoke(t17096, NM(922), SITE(10950), t17097, uint32_t(3)); }); })});
(void)({ const bool t17098 = true; set(b_13354, NM(928), Value(t17098), SITE(10951)); t17098; });
}
}
(void)({ const Value t17099 = ({ 0.0; undefined; }); set(a2_13351, NM(57), t17099, SITE(10952)); t17099; });
while ((t_13352 > 0.0)) {
{
(void)(t_13352 = ({ double t17100 = t_13352; (t17100 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17101 = Jmax(0.0, (1.6 * t_13352)); set(a2_13351, NM(635), Value(t17101), SITE(10953)); t17101; });
}
}
(void)({ const double t17102 = 0.0; set(a2_13351, NM(635), Value(t17102), SITE(10954)); t17102; });
(void)(co_await Each{({ const Value t17103 = a2_13351; ({ const Value t17104[] = {TX(762), Value(3.0)}; invoke(t17103, NM(922), SITE(10955), t17104, uint32_t(2)); }); })});
(void)({ const bool t17105 = true; set(l_13350, NM(928), Value(t17105), SITE(10956)); t17105; });
(void)(co_await Each{({ const Value t17106 = a2_13351; ({ const Value t17107[] = {Value((-1.0))}; invoke(t17106, NM(924), SITE(10957), t17107, uint32_t(1)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33146
static Sleeper g1168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13409 = c.fn->held_()[0]; Box* c2_13413 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_13411 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17740 = S37_13409; ({ const Value t17741[] = {Value(0.4)}; invoke(t17740, NM(856), SITE(11409), t17741, uint32_t(1)); }); })});
(void)({ const bool t17742 = false; set(c2_13413->v, NM(952), Value(t17742), SITE(11410)); t17742; });
if (truthy(get(c2_13413->v, NM(431), SITE(11411)))) {
(void)(co_await Each{({ const Value t17743 = c2_13413->v; ({ const Value t17744[] = {D9_13411, get(G.Z_1127, NM(111), SITE(11412)), made(SHAPE(191), {Value(true)})}; invoke(t17743, NM(918), SITE(11413), t17744, uint32_t(3)); }); })});
}
(void)({ const Value t17745 = D9_13411; set(c2_13413->v, NM(7), t17745, SITE(11414)); t17745; });
(void)({ Value t17747 = c2_13413->v; ({ const Value t17746 = get(G.Z_1127, NM(111), SITE(11415)); set(t17747, NM(108), t17746, SITE(11416)); t17746; }); });
(void)({ const double t17748 = (-1.0); set(c2_13413->v, NM(114), Value(t17748), SITE(11417)); t17748; });
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34058
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13647 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t19458 = S37_13647; ({ const Value t19459[] = {Value(0.1)}; invoke(t19458, NM(856), SITE(12576), t19459, uint32_t(1)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34130
static Sleeper g1266(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13672 = c[0]; 
Value l_13673 = ({ const Value t19589 = global(NM(154), SITE(12661)); ({ const Value t19590[] = {made(SHAPE(11), {({ const Value t19591 = S37_13672; ({ const Value t19592[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t19591, NM(919), SITE(12662), t19592, uint32_t(3)); }); })}), Value(function(w1267, "", 2, {S37_13672}, 2))}; invoke(t19589, NM(100), SITE(12663), t19590, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19593 = S37_13672; ({ Arr* t19594 = array(1); spread(t19594, ({ const Value t19595 = l_13673; ({ const Value t19596[] = {Value(function(w1268, "", 2, {}, 2))}; invoke(t19595, NM(16), SITE(12664), t19596, uint32_t(1)); }); })); const Value t19594r = invoke(t19593, NM(270), SITE(12665), t19594->a, uint32_t(t19594->n)); keep(t19594); t19594r; }); })});
(void)({ const Value t19597 = l_13673; ({ const Value t19598[] = {Value(function(w1269, "", 2, {}, 2))}; invoke(t19597, NM(21), SITE(12666), t19598, uint32_t(1)); }); });
{ double i_13680 = 0.0;
for (; (i_13680 < 3.0); (i_13680 = (i_13680 + 1.0))) {
{
(void)(co_await Each{({ const Value t19600 = S37_13672; ({ Arr* t19601 = array(1); spread(t19601, ({ const Value t19602 = l_13673; ({ const Value t19603[] = {Value(function(w1270, "", 2, {S37_13672}, 2))}; invoke(t19602, NM(16), SITE(12667), t19603, uint32_t(1)); }); })); const Value t19601r = invoke(t19600, NM(270), SITE(12668), t19601->a, uint32_t(t19601->n)); keep(t19601); t19601r; }); })});
}
} }
(void)(co_await Each{({ const Value t19604 = S37_13672; ({ Arr* t19605 = array(1); spread(t19605, ({ const Value t19606 = l_13673; ({ const Value t19607[] = {Value(function(w1271, "", 1, {}, 2))}; invoke(t19606, NM(16), SITE(12669), t19607, uint32_t(1)); }); })); const Value t19605r = invoke(t19604, NM(270), SITE(12670), t19605->a, uint32_t(t19605->n)); keep(t19605); t19605r; }); })});
co_return undefined;
}
Value w1266(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1266(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34287
static Sleeper g1292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13734 = c.fn->held_()[1]; const Value b_13735 = c.fn->held_()[2];  
while (truthy(on13_13736->v)) {
{
(void)({ const Value t20011 = l_13734; ({ const Value t20012[] = {Value(function(w1293, "", 2, {b_13735}, 2))}; invoke(t20011, NM(21), SITE(12922), t20012, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34289
Value w1293(const Call& c) { (void)c;   const Value b_13735 = c.fn->held_()[0];  Value a2_13741 = c[0]; Value i_13742 = c[1]; 
(void)({ Value t20015 = element(b_13735, i_13742); ({ const Value t20014 = ({ Value t20013 = get(a2_13741, NM(7), SITE(12923)); add(t20013, Value((num(get(a2_13741, NM(114), SITE(12924))) * 0.5))); }); set(t20015, NM(7), t20014, SITE(12925)); t20014; }); });
(void)({ Value t20017 = element(b_13735, i_13742); ({ const Value t20016 = get(a2_13741, NM(114), SITE(12926)); set(t20017, NM(114), t20016, SITE(12927)); t20016; }); });
return undefined;
}
// function 34477
static Sleeper g1307(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13791 = c[0]; 
Value l_13792 = ({ const Value t20387 = global(NM(154), SITE(13189)); ({ const Value t20388[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w1308, "", 2, {S37_13791}, 2))}; invoke(t20387, NM(100), SITE(13190), t20388, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20389 = S37_13791; ({ Arr* t20390 = array(1); spread(t20390, ({ const Value t20391 = l_13792; ({ const Value t20392[] = {Value(function(w1309, "", 1, {S37_13791}, 2))}; invoke(t20391, NM(16), SITE(13191), t20392, uint32_t(1)); }); })); const Value t20390r = invoke(t20389, NM(270), SITE(13192), t20390->a, uint32_t(t20390->n)); keep(t20390); t20390r; }); })});
Value c2_13793 = ({ const Value t20393 = S37_13791; ({ const Value t20394[] = {TX(912), TX(9)}; invoke(t20393, NM(920), SITE(13193), t20394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20395 = c2_13793; ({ const Value t20396[] = {add(get(S37_13791, NM(7), SITE(13194)), Value(3.2)), get(S37_13791, NM(108), SITE(13195))}; invoke(t20395, NM(918), SITE(13196), t20396, uint32_t(2)); }); })});
(void)({ const double t20397 = (-1.0); set(c2_13793, NM(114), Value(t20397), SITE(13197)); t20397; });
(void)({ const Value t20398 = TX(743); set(element(l_13792, 2.0), NM(57), t20398, SITE(13198)); t20398; });
Value off3_13794 = ({ const Value t20399 = S37_13791; ({ const Value t20400[] = {TX(743), element(l_13792, 2.0), Value((-16.0))}; invoke(t20399, NM(937), SITE(13199), t20400, uint32_t(3)); }); });
(void)({ const Value t20401 = l_13792; ({ const Value t20402[] = {Value(function(w1310, "", 2, {}, 2))}; invoke(t20401, NM(21), SITE(13200), t20402, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20403 = c2_13793; ({ const Value t20404[] = {TX(58), ({ const Value t20405 = S37_13791; ({ const Value t20406[] = {Value(18.0), Value(30.0)}; invoke(t20405, NM(115), SITE(13201), t20406, uint32_t(2)); }); })}; invoke(t20403, NM(922), SITE(13202), t20404, uint32_t(2)); }); })});
(void)call(off3_13794, undefined, nullptr, uint32_t(0));
(void)({ const Value t20407 = l_13792; ({ const Value t20408[] = {Value(function(w1311, "", 1, {}, 2))}; invoke(t20407, NM(21), SITE(13203), t20408, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20409 = S37_13791; ({ Arr* t20410 = array(2); t20410->push(({ const Value t20411 = c2_13793; ({ const Value t20412[] = {TX(974), Value(3.0)}; invoke(t20411, NM(922), SITE(13204), t20412, uint32_t(2)); }); })); spread(t20410, ({ const Value t20413 = l_13792; ({ const Value t20414[] = {Value(function(w1312, "", 1, {}, 2))}; invoke(t20413, NM(16), SITE(13205), t20414, uint32_t(1)); }); })); const Value t20410r = invoke(t20409, NM(270), SITE(13206), t20410->a, uint32_t(t20410->n)); keep(t20410); t20410r; }); })});
(void)(co_await Each{({ const Value t20415 = S37_13791; ({ Arr* t20416 = array(2); t20416->push(({ const Value t20417 = c2_13793; ({ const Value t20418[] = {Value(1.0)}; invoke(t20417, NM(924), SITE(13207), t20418, uint32_t(1)); }); })); spread(t20416, ({ const Value t20419 = l_13792; ({ const Value t20420[] = {Value(function(w1313, "", 1, {}, 2))}; invoke(t20419, NM(16), SITE(13208), t20420, uint32_t(1)); }); })); const Value t20416r = invoke(t20415, NM(270), SITE(13209), t20416->a, uint32_t(t20416->n)); keep(t20416); t20416r; }); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34633
static Sleeper g1330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13864 = c[0]; 
Value a2_13865 = ({ const Value t20691 = S37_13864; ({ const Value t20692[] = {({ const Value t20693 = S37_13864; ({ const Value t20694[] = {TX(886), TX(672)}; invoke(t20693, NM(919), SITE(13372), t20694, uint32_t(2)); }); }), TX(12)}; invoke(t20691, NM(920), SITE(13373), t20692, uint32_t(2)); }); }); Value b_13866 = ({ const Value t20695 = S37_13864; ({ const Value t20696[] = {({ const Value t20697 = S37_13864; ({ const Value t20698[] = {TX(39), TX(671), TX(718)}; invoke(t20697, NM(919), SITE(13374), t20698, uint32_t(3)); }); }), TX(9)}; invoke(t20695, NM(920), SITE(13375), t20696, uint32_t(2)); }); }); Value p_13867 = ({ const Value t20699 = S37_13864; ({ const Value t20700[] = {({ const Value t20701 = S37_13864; ({ const Value t20702[] = {G.DOGS_1122}; invoke(t20701, NM(919), SITE(13376), t20702, uint32_t(1)); }); }), a2_13865}; invoke(t20699, NM(921), SITE(13377), t20700, uint32_t(2)); }); }); Value q2_13868 = ({ const Value t20703 = S37_13864; ({ const Value t20704[] = {({ const Value t20705 = S37_13864; ({ const Value t20706[] = {G.DOGS_1122}; invoke(t20705, NM(919), SITE(13378), t20706, uint32_t(1)); }); }), b_13866}; invoke(t20703, NM(921), SITE(13379), t20704, uint32_t(2)); }); });
(void)({ const Value t20708 = ({ const Value t20707 = ({ 0.0; undefined; }); set(b_13866, NM(57), t20707, SITE(13380)); t20707; }); set(a2_13865, NM(57), t20708, SITE(13381)); t20708; });
(void)(co_await Each{({ const Value t20709 = S37_13864; ({ const Value t20710[] = {({ const Value t20711 = a2_13865; ({ const Value t20712[] = {Value((num(get(S37_13864, NM(7), SITE(13382))) - 1.2)), get(S37_13864, NM(108), SITE(13383)), G.slow2_1121}; invoke(t20711, NM(918), SITE(13384), t20712, uint32_t(3)); }); }), ({ const Value t20713 = b_13866; ({ const Value t20714[] = {add(get(S37_13864, NM(7), SITE(13385)), Value(1.2)), get(S37_13864, NM(108), SITE(13386)), G.slow2_1121}; invoke(t20713, NM(918), SITE(13387), t20714, uint32_t(3)); }); })}; invoke(t20709, NM(270), SITE(13388), t20710, uint32_t(2)); }); })});
(void)({ const bool t20716 = ({ const bool t20715 = true; set(q2_13868, NM(923), Value(t20715), SITE(13389)); t20715; }); set(p_13867, NM(923), Value(t20716), SITE(13390)); t20716; });
(void)(co_await Each{({ const Value t20717 = S37_13864; ({ const Value t20718[] = {({ const Value t20719 = p_13867; ({ const Value t20720[] = {Value((num(get(S37_13864, NM(7), SITE(13391))) - 0.45)), Value((num(get(S37_13864, NM(108), SITE(13392))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20719, NM(918), SITE(13393), t20720, uint32_t(3)); }); }), ({ const Value t20721 = q2_13868; ({ const Value t20722[] = {add(get(S37_13864, NM(7), SITE(13394)), Value(0.45)), Value((num(get(S37_13864, NM(108), SITE(13395))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20721, NM(918), SITE(13396), t20722, uint32_t(3)); }); })}; invoke(t20717, NM(270), SITE(13397), t20718, uint32_t(2)); }); })});
(void)({ const double t20723 = 1.0; set(p_13867, NM(114), Value(t20723), SITE(13398)); t20723; });
(void)({ const double t20724 = (-1.0); set(q2_13868, NM(114), Value(t20724), SITE(13399)); t20724; });
(void)({ const double t20726 = ({ const double t20725 = 9.0; set(q2_13868, NM(754), Value(t20725), SITE(13400)); t20725; }); set(p_13867, NM(754), Value(t20726), SITE(13401)); t20726; });
(void)(co_await Each{({ const Value t20727[] = {S37_13864, a2_13865, b_13866, ({ const Value t20728 = S37_13864; ({ const Value t20729[] = {Value(9.0), Value(18.0)}; invoke(t20728, NM(115), SITE(13402), t20729, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t20727, uint32_t(4)); })});
(void)({ const bool t20731 = ({ const bool t20730 = false; set(q2_13868, NM(923), Value(t20730), SITE(13403)); t20730; }); set(p_13867, NM(923), Value(t20731), SITE(13404)); t20731; });
(void)({ const double t20733 = ({ const double t20732 = 5.0; set(q2_13868, NM(754), Value(t20732), SITE(13405)); t20732; }); set(p_13867, NM(754), Value(t20733), SITE(13406)); t20733; });
(void)(co_await Each{({ const Value t20734 = S37_13864; ({ const Value t20735[] = {({ const Value t20736 = a2_13865; ({ const Value t20737[] = {Value(1.0), G.slow2_1121}; invoke(t20736, NM(924), SITE(13407), t20737, uint32_t(2)); }); }), ({ const Value t20738 = b_13866; ({ const Value t20739[] = {Value((-1.0)), G.slow2_1121}; invoke(t20738, NM(924), SITE(13408), t20739, uint32_t(2)); }); })}; invoke(t20734, NM(270), SITE(13409), t20735, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34921
Value w1365(const Call& c) { (void)c;   const Value p_13962 = c.fn->held_()[0];  Value a2_13963 = c[0]; Value i_13964 = c[1]; 
return ({ const Value t21426 = a2_13963; ({ const Value t21427[] = {p_13962, Value((3.6 + (num(i_13964) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t21426, NM(922), SITE(13831), t21427, uint32_t(3)); }); });
}
// function 36749
Value w1457(const Call& c) { (void)c;     Value a2_14250 = c[0]; 
return ({ const Value t23155 = a2_14250; ({ const Value t23156[] = {TX(815), Value(2.2)}; invoke(t23155, NM(922), SITE(14972), t23156, uint32_t(2)); }); });
}
// solids 36802
Value f1463(Value P14_14260, Value land_14261) { Globals& G = *now_; 
Value l_14262 = Value(array());
if (equal(get(P14_14260, NM(56), SITE(14988)), TX(41))) {
{
bool shade8_14270 = (!equal(get(land_14261, NM(49), SITE(14989)), TX(35)) && !equal(get(land_14261, NM(49), SITE(14990)), TX(42)));
for (Walk t23174(G.TABLES_1082); t23174.next();) { Value x_14272 = t23174.now();
{
(void)f1464(TX(663), x_14272, Value(G.TZ_1084), 0.6, 0.4, undefined, l_14262);
for (Walk t23175(listed({Value((-1.0)), Value(1.0)})); t23175.next();) { Value q2_14273 = t23175.now();
{
(void)({ Value t23176 = add(x_14272, Value((num(q2_14273) * 1.05))); f1464(TX(1332), t23176, Value(G.TZ_1084), 0.45, 0.3, undefined, l_14262); });
if (shade8_14270) {
{
(void)({ Value t23177 = add(x_14272, Value((num(q2_14273) * 1.75))); f1464(TX(1333), t23177, Value((G.TZ_1084 - 0.8)), 0.06, 0.06, undefined, l_14262); });
(void)({ Value t23178 = add(x_14272, Value((num(q2_14273) * 1.6))); f1464(TX(1333), t23178, Value((G.TZ_1084 + 0.9)), 0.06, 0.06, undefined, l_14262); });
}
}
}
}
}
}
for (Walk t23179(G.LAMPS3_1086); t23179.next();) { Value x_14274 = t23179.now();
(void)f1464(TX(1334), x_14274, Value(24.55), 0.1, 0.1, undefined, l_14262);
}
(void)f1464(TX(930), Value((G.BIN_1087 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_14262);
(void)({ double t23182 = (num(({ Value t23180 = get(G.WC_1085, NM(95), SITE(14991)); add(t23180, get(G.WC_1085, NM(96), SITE(14992))); })) / 2.0); Value t23183 = add(get(G.WC_1085, NM(108), SITE(14993)), Value(1.6)); f1464(TX(660), Value(t23182), t23183, ((({ Value t23181 = get(G.WC_1085, NM(96), SITE(14994)); (num(t23181) - num(get(G.WC_1085, NM(95), SITE(14995)))); }) / 2.0) + 0.1), 1.55, undefined, l_14262); });
(void)({ Value t23184 = add(get(G.WC_1085, NM(96), SITE(14996)), Value(0.35)); f1464(TX(1335), t23184, get(G.WC_1085, NM(108), SITE(14997)), 0.28, 0.22, undefined, l_14262); });
(void)f1464(TX(661), Value(G.BOARD_1088), Value(25.4), 1.0, 0.1, undefined, l_14262);
(void)f1464(TX(1336), Value(G.SCOPE_1089), Value(27.4), 0.15, 0.15, undefined, l_14262);
if (((equal(get(land_14261, NM(49), SITE(14998)), TX(35)) || equal(get(land_14261, NM(49), SITE(14999)), TX(42))) || equal(get(land_14261, NM(49), SITE(15000)), TX(33)))) {
{
(void)f1464(TX(1337), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_14262);
(void)f1464(TX(643), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_14262);
}
}

(void)({ const Value t23185 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t23186[] = {Value(function(w1466, "", 2, {P14_14260, l_14262}, 2))}; invoke(t23185, NM(21), SITE(15001), t23186, uint32_t(1)); }); });
}
} else {
{
{ double q2_14279 = (-2.0);
for (; (q2_14279 < 3.0); (q2_14279 = (q2_14279 + 1.0))) {
(void)f1464(TX(204), Value((q2_14279 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_14262);
} }
Value S37_14278 = ({ const Value t23188 = get(land_14261, NM(522), SITE(15002)); truthy(t23188) ? t23188 : Value(object()); });
if (!truthy(get(S37_14278, NM(276), SITE(15003)))) {
for (Walk t23189(({ const Value t23190 = get(S37_14278, NM(881), SITE(15004)); truthy(t23190) ? t23190 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t23189.next();) { Value x_14280 = t23189.now();
(void)f1464(TX(1333), Value(({ double t23191 = (num(x_14280) * 0.99); (t23191 + (equal(x_14280, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_14262);
}
}
for (Walk t23192((equal(get(land_14261, NM(49), SITE(15006)), TX(55)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_14261, NM(49), SITE(15005)), TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t23192.next();) { Value x_14281 = t23192.now();
(void)f1464(TX(1333), x_14281, Value(14.3), 0.3, 0.2, undefined, l_14262);
}
}
}
return l_14262;
}
// function 44313
Value w1582(const Call& c) { (void)c;     Value t_15283 = c[0]; 
return ({ const Value t25387 = t_15283; invoke(t25387, NM(1056), SITE(16681), nullptr, uint32_t(0)); });
}
// function 44676
Value w1622(const Call& c) { (void)c;     Value t_15536 = c[0]; 
return ({ const Value t25855 = t_15536; ({ const Value t25856[] = {TX(1387)}; invoke(t25855, NM(20), SITE(16932), t25856, uint32_t(1)); }); });
}
// laced 45239
Value f1665(Value sp_15771, Value m3_15772, double l_15773, Value blur3_15774, Value ctx_15563, Value tone3_15581, Value base10_15591, Value o_15568, Value roll4_15590, Value dir_15572) { Globals& G = *now_; 
double q2_15775 = (num(get(sp_15771, NM(1070), SITE(17681))) - 0.03);
(void)({ const Value t26674 = base10_15591; set(ctx_15563, NM(45), t26674, SITE(17682)); t26674; });
(void)f1666(0.0, 1.0, ({ const Value t26675[] = {TX(1532)}; call(tone3_15581, undefined, t26675, uint32_t(1)); }), ctx_15563);
(void)f1666(0.0, 0.5, ({ const Value t26676[] = {TX(1533)}; call(tone3_15581, undefined, t26676, uint32_t(1)); }), ctx_15563);
if (less(blur3_15774, Value(1.0), 0)) {
for (Walk t26677(listed({listed({Value(0.034), TX(1534), Value(0.7)}), listed({Value(0.021), ({ const Value t26679[] = {m3_15772, TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t26679, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t26680[] = {m3_15772, TX(265), Value(0.5)}; call(G.mix5_1318, undefined, t26680, uint32_t(3)); }), Value(1.0)})})); t26677.next();) { const Value t26678 = listOf(t26677.now()); Value w_15787 = element(t26678, 0.0); Value h4_15788 = element(t26678, 1.0); Value v_15789 = element(t26678, 2.0);
{
(void)({ const double t26681 = Jmax(num(w_15787), (less(w_15787, Value(0.03), 1) ? 0.0 : (0.5 * l_15773))); set(ctx_15563, NM(162), Value(t26681), SITE(17683)); t26681; });
(void)({ const Value t26683 = ({ const Value t26682[] = {h4_15788}; call(tone3_15581, undefined, t26682, uint32_t(1)); }); set(ctx_15563, NM(158), t26683, SITE(17684)); t26683; });
(void)({ const double t26685 = ({ double t26684 = (num(base10_15591) * num(v_15789)); (t26684 * (1.0 - (0.85 * num(blur3_15774)))); }); set(ctx_15563, NM(45), Value(t26685), SITE(17685)); t26685; });
(void)({ const Value t26686 = ctx_15563; ({ const Value t26687[] = {element(sp_15771, 0.0)}; invoke(t26686, NM(163), SITE(17686), t26687, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_15774)) {
{
(void)({ const double t26688 = ((num(base10_15591) * 0.34) * num(blur3_15774)); set(ctx_15563, NM(45), Value(t26688), SITE(17687)); t26688; });
(void)f1666(0.16, q2_15775, ({ const Value t26689[] = {m3_15772}; call(tone3_15581, undefined, t26689, uint32_t(1)); }), ctx_15563);
}
}
(void)({ const Value t26690 = base10_15591; set(ctx_15563, NM(45), t26690, SITE(17688)); t26690; });
(void)f1666(q2_15775, 1.0, f1667(q2_15775, 1.0, listed({listed({Value(0.0), ({ const Value t26691[] = {m3_15772, TX(1492), Value(0.6)}; call(G.mix5_1318, undefined, t26691, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t26692[] = {m3_15772, TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t26692, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t26693[] = {m3_15772, TX(265), Value(0.12)}; call(G.mix5_1318, undefined, t26693, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t26694[] = {m3_15772, TX(1492), Value(0.34)}; call(G.mix5_1318, undefined, t26694, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t26695[] = {m3_15772, TX(265), Value(0.6)}; call(G.mix5_1318, undefined, t26695, uint32_t(3)); })}), listed({Value(0.9), m3_15772}), listed({Value(1.0), ({ const Value t26696[] = {m3_15772, TX(1492), Value(0.55)}; call(G.mix5_1318, undefined, t26696, uint32_t(3)); })})}), ctx_15563, tone3_15581), ctx_15563);
if (truthy(({ const Value t26697 = get(o_15568, NM(1034), SITE(17689)); !truthy(t26697) ? t26697 : get(ctx_15563, NM(1119), SITE(17690)); }))) {
(void)f1666(q2_15775, 1.0, f1664((num(roll4_15590) * num(dir_15572)), 0.7, ctx_15563), ctx_15563);
}
(void)f1666(0.0, 0.17, f1667(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t26698[] = {m3_15772, TX(265), Value(0.4)}; call(G.mix5_1318, undefined, t26698, uint32_t(3)); })}), listed({Value(0.6), m3_15772}), listed({Value(1.0), ({ const Value t26699[] = {m3_15772, TX(1492), Value(0.55)}; call(G.mix5_1318, undefined, t26699, uint32_t(3)); })})}), ctx_15563, tone3_15581), ctx_15563);
(void)({ const Value t26700 = ctx_15563; invoke(t26700, NM(159), SITE(17691), nullptr, uint32_t(0)); });
for (Walk t26701(listed({Value(1.0), Value((-1.0))})); t26701.next();) { Value s2_15790 = t26701.now();
{
(void)({ const Value t26702 = ctx_15563; ({ const Value t26703[] = {Value(0.0), Value((0.085 * num(s2_15790)))}; invoke(t26702, NM(166), SITE(17692), t26703, uint32_t(2)); }); });
(void)({ const Value t26704 = ctx_15563; ({ const Value t26705[] = {Value((0.2 * num(s2_15790))), Value((0.1 * num(s2_15790))), Value((0.33 * num(s2_15790))), Value((0.055 * num(s2_15790)))}; invoke(t26704, NM(212), SITE(17693), t26705, uint32_t(4)); }); });
(void)({ const Value t26706 = ctx_15563; ({ const Value t26707[] = {Value((0.36 * num(s2_15790))), Value(0.0), Value((0.3 * num(s2_15790))), Value(((-0.03) * num(s2_15790)))}; invoke(t26706, NM(212), SITE(17694), t26707, uint32_t(4)); }); });
(void)({ const Value t26708 = ctx_15563; ({ const Value t26709[] = {Value((0.16 * num(s2_15790))), Value(((-0.02) * num(s2_15790))), Value(0.0), Value(((-0.085) * num(s2_15790)))}; invoke(t26708, NM(212), SITE(17695), t26709, uint32_t(4)); }); });
}
}
(void)({ const Value t26712 = ({ const Value t26710[] = {({ const Value t26711[] = {m3_15772, TX(265), Value(0.35)}; call(G.mix5_1318, undefined, t26711, uint32_t(3)); })}; call(tone3_15581, undefined, t26710, uint32_t(1)); }); set(ctx_15563, NM(25), t26712, SITE(17696)); t26712; });
(void)({ const double t26713 = (num(base10_15591) * (1.0 - (0.8 * num(blur3_15774)))); set(ctx_15563, NM(45), Value(t26713), SITE(17697)); t26713; });
(void)({ const Value t26714 = ctx_15563; invoke(t26714, NM(161), SITE(17698), nullptr, uint32_t(0)); });
(void)({ const double t26715 = (0.7 * l_15773); set(ctx_15563, NM(162), Value(t26715), SITE(17699)); t26715; });
(void)({ const Value t26716 = TX(1535); set(ctx_15563, NM(158), t26716, SITE(17700)); t26716; });
(void)({ const Value t26717 = ctx_15563; invoke(t26717, NM(163), SITE(17701), nullptr, uint32_t(0)); });
(void)({ const Value t26718 = base10_15591; set(ctx_15563, NM(45), t26718, SITE(17702)); t26718; });
(void)f1666(0.0, 0.08, f1667(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t26719[] = {m3_15772, TX(265), Value(0.7)}; call(G.mix5_1318, undefined, t26719, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t26720[] = {m3_15772, TX(1492), Value(0.2)}; call(G.mix5_1318, undefined, t26720, uint32_t(3)); })})}), ctx_15563, tone3_15581), ctx_15563);
return undefined;
}
// still12 45525
Value f1673(Value f3_15853, Value ctx_15563, double turn5_15845) { 
(void)({ const Value t27081 = ctx_15563; invoke(t27081, NM(31), SITE(17950), nullptr, uint32_t(0)); });
(void)({ const Value t27082 = ctx_15563; ({ const Value t27083[] = {Value(turn5_15845)}; invoke(t27082, NM(556), SITE(17951), t27083, uint32_t(1)); }); });
(void)call(f3_15853, undefined, nullptr, uint32_t(0));
(void)({ const Value t27084 = ctx_15563; invoke(t27084, NM(38), SITE(17952), nullptr, uint32_t(0)); });
return undefined;
}
// engine 51339
Value f1767(Value p_17008, Value place9_17009, Value s2_17010) { Globals& G = *now_; if (missing(s2_17010)) s2_17010 = Value(object()); 
Value i_17011 = ({ const Value t29188[] = {place9_17009}; call(G.engineOf_90, undefined, t29188, uint32_t(1)); });
const Value t29190 = listOf(({ const Value t29189 = element(G.ENGINES_1512, i_17011); truthy(t29189) ? t29189 : listed({Value(4.0), TX(1621)}); })); Value n3_17012 = element(t29190, 0.0); Value kind3_17013 = element(t29190, 1.0); Value across2_17014 = element(t29190, 2.0); Value blower2_17015 = element(t29190, 3.0); const Value t29192 = listOf(({ const Value t29191[] = {i_17011}; call(G.engineSize_1516, undefined, t29191, uint32_t(1)); })); Value W8_17016 = element(t29192, 0.0); Value H6_17017 = element(t29192, 1.0); Value bank7_17018 = ((equal(kind3_17013, TX(1622)) || equal(kind3_17013, TX(1623))) ? Value((num(n3_17012) / 2.0)) : n3_17012); Value C5_17019 = (truthy(get(s2_17010, NM(1272), SITE(19098))) ? TX(1624) : ({ Value t29193 = listed({TX(1625), TX(1626), TX(1627)}); element(t29193, Jmod(num(i_17011), 3.0)); })); Value cover3_17020 = ({ const Value t29195 = get(s2_17010, NM(847), SITE(19099)); truthy(t29195) ? t29195 : ({ Value t29194 = listed({TX(1628), TX(1629), TX(1630), TX(1631), TX(1629)}); element(t29194, Jmod(num(i_17011), 5.0)); }); }); double a2_17021 = ((-num(W8_17016)) / 2.0); double b_17022 = (num(W8_17016) / 2.0); Value G16_17023 = ({ const Value t29196 = p_17008; ({ const Value t29197[] = {Value(0.0), Value(0.0), Value(0.0), H6_17017, listed({Value(0.0), TX(250)}), listed({Value(0.5), C5_17019}), listed({Value(1.0), TX(1632)})}; invoke(t29196, NM(236), SITE(19100), t29197, uint32_t(7)); }); });
if (!equal(get(s2_17010, NM(315), SITE(19101)), Value(0.0))) {
(void)({ const Value t29198 = p_17008; ({ const Value t29199[] = {Value(0.0), Value((num(W8_17016) * 0.62)), Value(0.5)}; invoke(t29198, NM(315), SITE(19102), t29199, uint32_t(3)); }); });
}
if (equal(kind3_17013, TX(16))) {
{
(void)({ const Value t29200 = p_17008; ({ const Value t29201[] = {Value(0.0), Value((num(H6_17017) / 2.0)), Value(0.2), G16_17023}; invoke(t29200, NM(112), SITE(19103), t29201, uint32_t(4)); }); });
{ double q2_17024 = 0.0;
for (; (q2_17024 < 9.0); (q2_17024 = (q2_17024 + 1.0))) {
(void)({ const Value t29203 = p_17008; ({ const Value t29204[] = {Value(0.0), Value((num(H6_17017) / 2.0)), Value(function(w1768, "", 1, {C5_17019}, 2)), Value((({ double t29205 = q2_17024; (t29205 * G.TAU28_1488); }) / 9.0))}; invoke(t29203, NM(431), SITE(19104), t29204, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t29206 = across2_17014; !truthy(t29206) ? t29206 : Value(equal(kind3_17013, TX(1621))); }))) {
{
(void)({ const Value t29207 = p_17008; ({ const Value t29208[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1629)}; invoke(t29207, NM(221), SITE(19105), t29208, uint32_t(2)); }); });
(void)({ const Value t29209 = p_17008; ({ const Value t29210[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G16_17023}; invoke(t29209, NM(221), SITE(19106), t29210, uint32_t(2)); }); });
(void)({ const Value t29211 = p_17008; ({ const Value t29212[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1633)}; invoke(t29211, NM(221), SITE(19107), t29212, uint32_t(2)); }); });
(void)({ const Value t29213 = p_17008; ({ const Value t29214[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_17020, Value(1.0), Value(0.025)}; invoke(t29213, NM(126), SITE(19108), t29214, uint32_t(7)); }); });
(void)({ const Value t29215 = p_17008; ({ const Value t29216[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1502}; invoke(t29215, NM(112), SITE(19109), t29216, uint32_t(4)); }); });
(void)({ const Value t29217 = p_17008; ({ const Value t29218[] = {TX(1634), TX(1635)}; invoke(t29217, NM(217), SITE(19110), t29218, uint32_t(2)); }); });
for (Walk t29219(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t29219.next();) { const Value t29220 = listOf(t29219.now()); Value u_17027 = element(t29220, 0.0); Value v_17028 = element(t29220, 1.0); Value r_17029 = element(t29220, 2.0);
{
(void)({ const Value t29221 = p_17008; ({ const Value t29222[] = {u_17027, v_17028, r_17029, TX(1636)}; invoke(t29221, NM(112), SITE(19111), t29222, uint32_t(4)); }); });
(void)({ const Value t29223 = p_17008; ({ const Value t29224[] = {u_17027, v_17028, Value((num(r_17029) * 0.35)), G.BLACK5_1502, Value(0.0)}; invoke(t29223, NM(112), SITE(19112), t29224, uint32_t(5)); }); });
}
}
(void)({ const Value t29225 = get(p_17008, NM(7), SITE(19113)); invoke(t29225, NM(159), SITE(19114), nullptr, uint32_t(0)); });
(void)({ const Value t29226 = get(p_17008, NM(7), SITE(19115)); ({ const Value t29227[] = {Value((-0.07)), Value(0.12)}; invoke(t29226, NM(166), SITE(19116), t29227, uint32_t(2)); }); });
(void)({ const Value t29228 = get(p_17008, NM(7), SITE(19117)); ({ const Value t29229[] = {Value((-0.155)), Value(0.25)}; invoke(t29228, NM(165), SITE(19118), t29229, uint32_t(2)); }); });
(void)({ const Value t29230 = get(p_17008, NM(7), SITE(19119)); ({ const Value t29231[] = {Value(0.05), Value(0.32)}; invoke(t29230, NM(165), SITE(19120), t29231, uint32_t(2)); }); });
(void)({ const Value t29232 = get(p_17008, NM(7), SITE(19121)); ({ const Value t29233[] = {Value(0.175), Value(0.29)}; invoke(t29232, NM(165), SITE(19122), t29233, uint32_t(2)); }); });
(void)({ const Value t29234 = get(p_17008, NM(7), SITE(19123)); ({ const Value t29235[] = {Value(0.07), Value(0.12)}; invoke(t29234, NM(165), SITE(19124), t29235, uint32_t(2)); }); });
(void)({ const Value t29236 = p_17008; ({ const Value t29237[] = {TX(1637), Value(0.012)}; invoke(t29236, NM(239), SITE(19125), t29237, uint32_t(2)); }); });
(void)({ const Value t29238 = p_17008; ({ const Value t29239[] = {TX(1638), (truthy(get(s2_17010, NM(1273), SITE(19126))) ? TX(1639) : G.RUST_1498)}; invoke(t29238, NM(217), SITE(19127), t29239, uint32_t(2)); }); });
(void)({ const Value t29240 = p_17008; ({ const Value t29241[] = {TX(1640), TX(1632)}; invoke(t29240, NM(217), SITE(19128), t29241, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t29242 = p_17008; ({ const Value t29243[] = {listed({listed({Value((a2_17021 + 0.1)), Value(0.0)}), listed({Value((b_17022 - 0.08)), Value(0.0)}), listed({Value((b_17022 - 0.03)), Value(0.1)}), listed({Value((a2_17021 + 0.03)), Value(0.1)})}), TX(1629)}; invoke(t29242, NM(221), SITE(19129), t29243, uint32_t(2)); }); });
if (equal(kind3_17013, TX(1641))) {
{
{ double q2_17030 = 0.0;
for (; less(Value(q2_17030), n3_17012, 0); (q2_17030 = (q2_17030 + 1.0))) {
{
double X_17031 = ((a2_17021 + 0.07) + (({ double t29245 = q2_17030; (t29245 * (num(W8_17016) - 0.14)); }) / num(n3_17012)));
(void)({ const Value t29246 = p_17008; ({ const Value t29247[] = {Value(X_17031), Value(0.1), Value((((num(W8_17016) - 0.14) / num(n3_17012)) - 0.012)), Value(0.32), G16_17023, Value(1.0), Value(0.04)}; invoke(t29246, NM(126), SITE(19130), t29247, uint32_t(7)); }); });
(void)({ const Value t29248 = p_17008; ({ const Value t29249[] = {Value((X_17031 + (((num(W8_17016) - 0.14) / num(n3_17012)) / 2.0))), Value(0.26), Value(0.035), TX(1642)}; invoke(t29248, NM(112), SITE(19131), t29249, uint32_t(4)); }); });
}
} }
(void)({ const Value t29250 = p_17008; ({ const Value t29251[] = {Value(a2_17021), Value(0.13), Value(0.07), Value(0.26), C5_17019}; invoke(t29250, NM(126), SITE(19132), t29251, uint32_t(5)); }); });
(void)({ const Value t29252 = p_17008; ({ const Value t29253[] = {Value((a2_17021 + 0.06)), Value(0.42), Value((num(W8_17016) - 0.16)), Value(0.04), TX(1632)}; invoke(t29252, NM(126), SITE(19133), t29253, uint32_t(5)); }); });
}
} else {
if (equal(kind3_17013, TX(1623))) {
{
(void)({ const Value t29254 = p_17008; ({ const Value t29255[] = {Value(a2_17021), Value(0.1), W8_17016, Value(0.13), G16_17023, Value(1.0), Value(0.02)}; invoke(t29254, NM(126), SITE(19134), t29255, uint32_t(7)); }); });
{ double q2_17032 = 0.0;
for (; less(Value(q2_17032), bank7_17018, 0); (q2_17032 = (q2_17032 + 1.0))) {
(void)({ const Value t29257 = p_17008; ({ const Value t29258[] = {Value(((a2_17021 + 0.03) + (({ double t29259 = q2_17032; (t29259 * (num(W8_17016) - 0.06)); }) / num(bank7_17018)))), Value(0.12), Value((((num(W8_17016) - 0.06) / num(bank7_17018)) - 0.02)), Value(0.09), cover3_17020, Value(1.0), Value(0.015)}; invoke(t29257, NM(126), SITE(19135), t29258, uint32_t(7)); }); });
} }
(void)({ const Value t29260 = p_17008; ({ const Value t29261[] = {Value((a2_17021 + 0.02)), Value(0.23), Value((num(W8_17016) - 0.06)), Value(0.06), TX(1636)}; invoke(t29260, NM(126), SITE(19136), t29261, uint32_t(5)); }); });
(void)({ const Value t29262 = p_17008; ({ const Value t29263[] = {glue({TX(1643), Value((a2_17021 + 0.05)), TX(1644), Value((b_17022 - 0.07)), TX(1645)}), TX(1632)}; invoke(t29262, NM(217), SITE(19137), t29263, uint32_t(2)); }); });
if (((equal(n3_17012, Value(6.0)) || equal(i_17011, Value(22.0))) || equal(i_17011, Value(30.0)))) {
{
(void)({ const Value t29264 = p_17008; ({ const Value t29265[] = {Value((b_17022 - 0.06)), Value(0.32), Value(0.1), TX(1631)}; invoke(t29264, NM(112), SITE(19138), t29265, uint32_t(4)); }); });
{ double e_17033 = 0.0;
for (; (e_17033 < 7.0); (e_17033 = (e_17033 + 1.0))) {
(void)({ const Value t29267 = p_17008; ({ const Value t29268[] = {listed({listed({Value((b_17022 - 0.06)), Value(0.32)}), listed({Value(((b_17022 - 0.06) + (std::cos((({ double t29269 = e_17033; (t29269 * G.TAU28_1488); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t29270 = e_17033; (t29270 * G.TAU28_1488); }) / 7.0)) * 0.09)))})}), G.BLACK5_1502, Value(0.01)}; invoke(t29267, NM(183), SITE(19139), t29268, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_17013, TX(1622))) {
{
(void)({ const Value t29271 = p_17008; ({ const Value t29272[] = {Value((a2_17021 + 0.02)), Value(0.1), Value((num(W8_17016) - 0.05)), Value(0.17), G16_17023}; invoke(t29271, NM(126), SITE(19140), t29272, uint32_t(5)); }); });
(void)({ const Value t29273 = p_17008; ({ const Value t29274[] = {listed({listed({Value((a2_17021 + 0.03)), Value(0.27)}), listed({Value((b_17022 - 0.05)), Value(0.27)}), listed({Value((b_17022 - 0.03)), Value(0.42)}), listed({Value((a2_17021 + 0.02)), Value(0.42)})}), C5_17019}; invoke(t29273, NM(221), SITE(19141), t29274, uint32_t(2)); }); });
{ double q2_17034 = 0.0;
for (; less(Value(q2_17034), bank7_17018, 0); (q2_17034 = (q2_17034 + 1.0))) {
{
double X_17035 = ((a2_17021 + 0.07) + (({ double t29276 = q2_17034; (t29276 * (num(W8_17016) - 0.15)); }) / num(bank7_17018)));
(void)({ const Value t29277 = p_17008; ({ const Value t29278[] = {glue({TX(1643), Value(X_17035), TX(1646), Value((X_17035 + 0.02)), TX(1647), Value((X_17035 + 0.05)), TX(1648)}), Value(0.0), G.RUST_1498, Value(0.035)}; invoke(t29277, NM(217), SITE(19142), t29278, uint32_t(4)); }); });
}
} }
(void)({ const Value t29279 = p_17008; ({ const Value t29280[] = {Value((a2_17021 + 0.02)), Value(0.42), Value((num(W8_17016) - 0.07)), Value(0.065), cover3_17020, Value(1.0), Value(0.02)}; invoke(t29279, NM(126), SITE(19143), t29280, uint32_t(7)); }); });
(void)({ const Value t29281 = p_17008; ({ const Value t29282[] = {listed({listed({Value((a2_17021 + 0.06)), Value(0.465)}), listed({Value((b_17022 - 0.09)), Value(0.465)})}), TX(1649), Value(0.01)}; invoke(t29281, NM(183), SITE(19144), t29282, uint32_t(3)); }); });
if (less(n3_17012, Value(8.0), 1)) {
{
{ double q2_17036 = 0.0;
for (; less(Value(q2_17036), bank7_17018, 0); (q2_17036 = (q2_17036 + 1.0))) {
(void)({ const Value t29284 = p_17008; ({ const Value t29285[] = {glue({TX(1643), Value(((a2_17021 + 0.06) + (({ double t29286 = q2_17036; (t29286 * (num(W8_17016) - 0.16)); }) / num(bank7_17018)))), TX(1650), Value(((a2_17021 + 0.06) + (({ double t29287 = q2_17036; (t29287 * (num(W8_17016) - 0.16)); }) / num(bank7_17018)))), TX(1651), Value(((a2_17021 + 0.1) + (({ double t29288 = q2_17036; (t29288 * (num(W8_17016) - 0.16)); }) / num(bank7_17018)))), TX(1652)}), Value(0.0), TX(1631), Value(0.035)}; invoke(t29284, NM(217), SITE(19145), t29285, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t29289 = p_17008; ({ const Value t29290[] = {Value((a2_17021 + 0.1)), Value(0.485), Value((num(W8_17016) - 0.24)), Value(0.035), TX(1632)}; invoke(t29289, NM(126), SITE(19146), t29290, uint32_t(5)); }); });
(void)({ const Value t29291 = p_17008; ({ const Value t29292[] = {Value((a2_17021 + (num(W8_17016) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_17011, Value(0.0)) ? TX(1629) : TX(1631))}; invoke(t29291, NM(216), SITE(19147), t29292, uint32_t(5)); }); });
}
}
if (truthy(blower2_17015)) {
{
(void)({ const Value t29293 = p_17008; ({ const Value t29294[] = {Value((a2_17021 + 0.05)), Value(0.5), Value((num(W8_17016) - 0.18)), Value(0.17), TX(1631), Value(1.0), Value(0.02)}; invoke(t29293, NM(126), SITE(19148), t29294, uint32_t(7)); }); });
{ double e_17037 = 0.0;
for (; (e_17037 < 6.0); (e_17037 = (e_17037 + 1.0))) {
(void)({ const Value t29296 = p_17008; ({ const Value t29297[] = {listed({listed({Value(((a2_17021 + 0.08) + (e_17037 * 0.06))), Value(0.51)}), listed({Value(((a2_17021 + 0.08) + (e_17037 * 0.06))), Value(0.66)})}), TX(1626), Value(0.008)}; invoke(t29296, NM(183), SITE(19149), t29297, uint32_t(3)); }); });
} }
(void)({ const Value t29298 = p_17008; ({ const Value t29299[] = {Value((a2_17021 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED6_1503}; invoke(t29298, NM(126), SITE(19150), t29299, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t29300 = p_17008; ({ const Value t29301[] = {Value((a2_17021 + 0.02)), Value(0.1), Value((num(W8_17016) - 0.05)), Value(0.28), G16_17023}; invoke(t29300, NM(126), SITE(19151), t29301, uint32_t(5)); }); });
{ double q2_17038 = 0.0;
for (; (q2_17038 < Jmax(1.0, num(bank7_17018))); (q2_17038 = (q2_17038 + 1.0))) {
{
double X_17039 = ((a2_17021 + 0.05) + (({ double t29303 = q2_17038; (t29303 * (num(W8_17016) - 0.12)); }) / num(bank7_17018)));
(void)({ const Value t29304 = p_17008; ({ const Value t29305[] = {glue({TX(1643), Value((X_17039 + 0.02)), TX(1653), Value((X_17039 + 0.03)), TX(1654), Value(((X_17039 + 0.05) + (less(bank7_17018, Value(2.0), 1) ? 0.03 : 0.0))), TX(1655)}), Value(0.0), (truthy(get(s2_17010, NM(1273), SITE(19152))) ? TX(1639) : G.RUST_1498), Value(0.035)}; invoke(t29304, NM(217), SITE(19153), t29305, uint32_t(4)); }); });
}
} }
(void)({ const Value t29306 = p_17008; ({ const Value t29307[] = {Value((a2_17021 + 0.02)), Value(0.38), Value((num(W8_17016) - 0.05)), Value(0.11), TX(1633)}; invoke(t29306, NM(126), SITE(19154), t29307, uint32_t(5)); }); });
(void)({ const Value t29308 = p_17008; ({ const Value t29309[] = {Value((a2_17021 + 0.03)), Value(0.49), Value((num(W8_17016) - 0.08)), Value(0.075), cover3_17020, Value(1.0), Value(0.025)}; invoke(t29308, NM(126), SITE(19155), t29309, uint32_t(7)); }); });
(void)({ const Value t29310 = p_17008; ({ const Value t29311[] = {listed({listed({Value((a2_17021 + 0.08)), Value(0.545)}), listed({Value((b_17022 - 0.12)), Value(0.545)})}), TX(1649), Value(0.01)}; invoke(t29310, NM(183), SITE(19156), t29311, uint32_t(3)); }); });
{ double q2_17040 = 0.0;
for (; less(Value(q2_17040), bank7_17018, 0); (q2_17040 = (q2_17040 + 1.0))) {
(void)({ const Value t29313 = p_17008; ({ const Value t29314[] = {Value(((a2_17021 + 0.06) + (({ double t29315 = q2_17040; (t29315 * (num(W8_17016) - 0.12)); }) / num(bank7_17018)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1502, Value(0.0)}; invoke(t29313, NM(126), SITE(19157), t29314, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t29316 = p_17008; ({ const Value t29317[] = {Value(a2_17021), Value(0.12), Value(0.035), Value(0.26), TX(1632)}; invoke(t29316, NM(126), SITE(19158), t29317, uint32_t(5)); }); });
(void)({ const Value t29318 = p_17008; ({ const Value t29319[] = {Value((b_17022 - 0.005)), Value(0.17), Value(0.065), TX(1636)}; invoke(t29318, NM(112), SITE(19159), t29319, uint32_t(4)); }); });
(void)({ const Value t29320 = p_17008; ({ const Value t29321[] = {Value((b_17022 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1502, Value(0.0)}; invoke(t29320, NM(112), SITE(19160), t29321, uint32_t(5)); }); });
if ((!equal(kind3_17013, TX(1623)) && !equal(kind3_17013, TX(1641)))) {
{
(void)({ const Value t29322 = p_17008; ({ const Value t29323[] = {Value(b_17022), Value(0.34), Value(0.035), TX(1636)}; invoke(t29322, NM(112), SITE(19161), t29323, uint32_t(4)); }); });
(void)({ const Value t29324 = p_17008; ({ const Value t29325[] = {listed({listed({Value((b_17022 + 0.05)), Value(0.16)}), listed({Value((b_17022 + 0.03)), Value(0.35)})}), TX(1637), Value(0.014)}; invoke(t29324, NM(183), SITE(19162), t29325, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1767(const Call& c) { (void)c;  return Value(f1767(c[0], c[1], c[2])); }
// function 53235
Value w1900(const Call& c) { (void)c;   const Value blind_17760 = c.fn->held_()[0]; const Value K0_17840 = c.fn->held_()[1]; const Value S37_17740 = c.fn->held_()[2];  Value q2_17848 = c[0]; Value i_17849 = c[1]; 
return ({ const bool t30812 = (f1897(q2_17848, K0_17840, S37_17740) && !f1895(q2_17848)); !t30812 ? Value(t30812) : element(blind_17760, i_17849); });
}
// light2 53622
Value f1933(Value q2_18039) { Globals& G = *now_; 
double D9_18040 = (M_PI / 180.0); Value angle_18041 = (truthy(get(q2_18039, NM(15), SITE(20250))) ? Value(function(w1934, "", 1, {}, 2)) : get(global(NM(14), SITE(20248)), NM(1315), SITE(20249))); Value bend3_18042 = get(q2_18039, NM(438), SITE(20251));
if (truthy(({ Value t31077; t31077 = ({ const Value t31078 = bend3_18042; if (t31078.none()) goto L31076; get(t31078, NM(1316), SITE(20252)); }); L31076: t31077; }))) {
(void)(q2_18039 = ({ const Value t31082 = ({ const Value t31079 = bend3_18042; ({ const Value t31080[] = {({ Obj* t31081 = object(1); copyInto(t31081, q2_18039); Value{t31081}; })}; invoke(t31079, NM(1316), SITE(20253), t31080, uint32_t(1)); }); }); truthy(t31082) ? t31082 : q2_18039; }));
}
Value el2_18043 = ({ const Value t31083[] = {get(q2_18039, NM(324), SITE(20254)), Value((-18.0)), Value(65.0)}; call(G.clamp4_222, undefined, t31083, uint32_t(3)); }); Value half5_18044 = ({ const Value t31084 = get(q2_18039, NM(345), SITE(20255)); !t31084.none() ? t31084 : Value(1.0); }); Value t_18045 = ({ const Value t31085 = get(q2_18039, NM(122), SITE(20256)); !t31085.none() ? t31085 : Value(0.0); }); Value seed2_18046 = ({ const Value t31086 = get(q2_18039, NM(106), SITE(20257)); !t31086.none() ? t31086 : Value(1.0); }); Value az_18047 = ({ const Value t31087 = get(q2_18039, NM(327), SITE(20258)); !t31087.none() ? t31087 : Value(1.4); }); Value cloud2_18048 = ({ const Value t31088[] = {({ const Value t31089 = get(q2_18039, NM(186), SITE(20259)); !t31089.none() ? t31089 : Value(0.0); })}; call(G.clamp4_222, undefined, t31088, uint32_t(1)); }); Value rain2_18049 = ({ const Value t31090[] = {({ const Value t31091 = get(q2_18039, NM(103), SITE(20260)); !t31091.none() ? t31091 : Value(0.0); })}; call(G.clamp4_222, undefined, t31090, uint32_t(1)); }); Value sand3_18050 = ({ const Value t31092[] = {({ const Value t31093 = get(q2_18039, NM(189), SITE(20261)); !t31093.none() ? t31093 : Value(0.0); })}; call(G.clamp4_222, undefined, t31092, uint32_t(1)); }); Value wet7_18051 = ({ const Value t31094[] = {({ const Value t31095 = get(q2_18039, NM(488), SITE(20262)); !t31095.none() ? t31095 : Value(0.0); })}; call(G.clamp4_222, undefined, t31094, uint32_t(1)); }); Value white2_18052 = ({ const Value t31096[] = {({ const Value t31097 = get(q2_18039, NM(332), SITE(20263)); !t31097.none() ? t31097 : Value(0.0); })}; call(G.clamp4_222, undefined, t31096, uint32_t(1)); }); Value city4_18053 = ({ const Value t31098[] = {({ const Value t31099 = get(q2_18039, NM(389), SITE(20264)); !t31099.none() ? t31099 : Value(0.0); })}; call(G.clamp4_222, undefined, t31098, uint32_t(1)); }); Value arid_18054 = ({ const Value t31100[] = {({ const Value t31101 = get(q2_18039, NM(478), SITE(20265)); !t31101.none() ? t31101 : Value(0.0); })}; call(G.clamp4_222, undefined, t31100, uint32_t(1)); }); Value seen2_18055 = ({ const Value t31102 = get(q2_18039, NM(184), SITE(20266)); !t31102.none() ? t31102 : Value(30000.0); }); Value dim12_18056 = ({ const Value t31103[] = {({ const Value t31104 = get(q2_18039, NM(250), SITE(20267)); !t31104.none() ? t31104 : Value(0.0); })}; call(G.clamp4_222, undefined, t31103, uint32_t(1)); }); Value hail_18057 = ({ const Value t31105[] = {({ const Value t31106 = get(q2_18039, NM(1255), SITE(20268)); !t31106.none() ? t31106 : Value(0.0); })}; call(G.clamp4_222, undefined, t31105, uint32_t(1)); }); double snowy7_18058 = (num(rain2_18049) * num(({ const Value t31107[] = {({ const Value t31108 = get(q2_18039, NM(889), SITE(20269)); !t31108.none() ? t31108 : Value(0.0); })}; call(G.clamp4_222, undefined, t31107, uint32_t(1)); })));
double fog_18059 = ({ Value t31112 = ({ const Value t31109[] = {Value((1.0 - num(({ const Value t31110[] = {Value(std::log(Jmax(30.0, num(seen2_18055)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_225, undefined, t31110, uint32_t(3)); }))))}; call(G.clamp4_222, undefined, t31109, uint32_t(1)); }); (num(t31112) * (1.0 - (0.75 * num(({ const Value t31111[] = {sand3_18050, Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t31111, uint32_t(3)); }))))); }); double low9_18060 = ({ Value t31115 = ({ const Value t31113[] = {el2_18043, Value((-14.0)), Value((-8.0))}; call(G.ease_225, undefined, t31113, uint32_t(3)); }); (num(t31115) * (1.0 - num(({ const Value t31114[] = {el2_18043, Value(9.0), Value(22.0)}; call(G.ease_225, undefined, t31114, uint32_t(3)); })))); });
Value high4_18062 = ({ const Value t31116[] = {({ const Value t31122 = get(q2_18039, NM(428), SITE(20270)); !t31122.none() ? t31122 : Value(({ double t31121 = ({ Value t31119 = ({ const Value t31117[] = {f1935(1.0, seed2_18046, t_18045), Value((-0.45)), Value(0.85)}; call(G.ease_225, undefined, t31117, uint32_t(3)); }); (num(t31119) * num(({ const Value t31118[] = {cloud2_18048, Value(0.0), Value(0.22)}; call(G.ease_225, undefined, t31118, uint32_t(3)); }))); }); (t31121 * (1.0 - num(({ const Value t31120[] = {cloud2_18048, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t31120, uint32_t(3)); })))); })); })}; call(G.clamp4_222, undefined, t31116, uint32_t(1)); }); Value gap3_18063 = ({ const Value t31123[] = {({ const Value t31125 = get(q2_18039, NM(303), SITE(20271)); !t31125.none() ? t31125 : ({ const Value t31124[] = {f1935(2.0, seed2_18046, t_18045), Value((-0.35)), Value(0.75)}; call(G.ease_225, undefined, t31124, uint32_t(3)); }); })}; call(G.clamp4_222, undefined, t31123, uint32_t(1)); }); double purple_18064 = (({ Value t31127 = ({ const Value t31126[] = {f1935(3.0, seed2_18046, t_18045), Value(0.1), Value(0.9)}; call(G.ease_225, undefined, t31126, uint32_t(3)); }); (num(t31127) * (1.0 - num(cloud2_18048))); }) * (1.0 - fog_18059));
Value h4_18065 = ({ const Value t31128[] = {Value(({ double t31133 = ({ double t31131 = (0.16 + (0.85 * num(({ const Value t31129 = get(q2_18039, NM(365), SITE(20272)); !t31129.none() ? t31129 : Value(0.2); })))); (t31131 + (({ double t31130 = (0.13 * num(half5_18044)); (t31130 + (0.2 * num(f1935(4.0, seed2_18046, t_18045)))); }) * low9_18060)); }); (t31133 - ({ double t31132 = (0.22 * num(wet7_18051)); (t31132 * (1.0 - num(rain2_18049))); })); }))}; call(G.clamp4_222, undefined, t31128, uint32_t(1)); }); Value d_18066 = ({ const Value t31134[] = {Value(({ double t31135 = (num(sand3_18050) * 1.6); (t31135 + ((num(arid_18054) * (0.16 + (0.16 * num(half5_18044)))) * low9_18060)); }))}; call(G.clamp4_222, undefined, t31134, uint32_t(1)); }); Value wa_18067 = listed({Value(({ double t31136 = (1.0 - num(h4_18065)); (t31136 * (1.0 - num(d_18066))); })), Value((num(h4_18065) * (1.0 - num(d_18066)))), d_18066});
{
Value at14_18157 = ({ const Value t31137[] = {G.SE_1620, el2_18043, G.W4_1643}; call(G.near4_1642, undefined, t31137, uint32_t(3)); }); Value w_18158 = listed({element(G.W4_1643, 0.0), element(G.W4_1643, 1.0), element(G.W4_1643, 2.0), element(G.W4_1643, 3.0)});
(void)({ const Value t31138 = G.SL_1661; ({ const Value t31139[] = {Value(0.0)}; invoke(t31138, NM(161), SITE(20273), t31139, uint32_t(1)); }); });
{ double a2_18159 = 0.0;
for (; (a2_18159 < 3.0); (a2_18159 = (a2_18159 + 1.0))) {
if (less(element(wa_18067, a2_18159), Value(0.001), 1)) {
{ double k_18160 = 0.0;
for (; (k_18160 < 4.0); (k_18160 = (k_18160 + 1.0))) {
{
double g_18161 = ({ Value t31142 = element(w_18158, k_18160); (num(t31142) * num(element(wa_18067, a2_18159))); }); double o_18162 = ({ double t31145 = ({ double t31144 = (num(add(Value(({ double t31143 = a2_18159; (t31143 * num(G.NS_1632)); })), at14_18157)) - 1.0); (t31144 + k_18160); }); (t31145 * G.ROW2_1635); });
if (truthy(g_18161)) {
{ double i_18163 = 0.0;
for (; ({ double t31147 = i_18163; (t31147 < G.ROW2_1635); }); (i_18163 = (i_18163 + 1.0))) {
(void)({ const Value t31148 = G.SL_1661; const Value t31149 = Value(i_18163); const Value t31150 = element(t31148, t31149); const Value t31151 = add(t31150, Value((g_18161 * num(({ Value t31152 = G.SKY_1624; element(t31152, (o_18162 + i_18163)); }))))); put(t31148, t31149, t31151); t31151; });
} }
}
}
} }
}
} }
}
Value sunG_18069 = f1936(G.SUN_1625, 4.0, 0.0, el2_18043, wa_18067); Value sun2_18070 = f1936(G.SUN_1625, 4.0, 1.0, el2_18043, wa_18067); Value sun9_18071 = f1936(G.SUN_1625, 4.0, 3.0, el2_18043, wa_18067); Value skyG_18072 = f1936(G.LUX_1626, 1.0, 0.0, el2_18043, wa_18067);
double through_18073 = ({ double t31154 = (({ double t31153 = ((1.0 - (0.75 * Jpow(num(cloud2_18048), 3.4))) * (1.0 - (0.45 * num(rain2_18049)))); (t31153 * (1.0 - (0.6 * num(sand3_18050)))); }) * (1.0 - (0.3 * fog_18059))); (t31154 * (1.0 - (0.5 * num(dim12_18056)))); }); Value moon3_18074 = ({ const Value t31155[] = {({ const Value t31156 = get(q2_18039, NM(325), SITE(20274)); !t31156.none() ? t31156 : Value(0.0); })}; call(G.clamp4_222, undefined, t31155, uint32_t(1)); }); double sunLux_18075 = ({ double t31159 = ({ double t31157 = Jpow(10.0, num(element(sunG_18069, 0.0))); (t31157 * Jmax(0.0, std::sin((num(el2_18043) * D9_18040)))); }); (t31159 * (1.0 - num(({ const Value t31158[] = {cloud2_18048, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t31158, uint32_t(3)); })))); }); double skyLux_18076 = Jpow(10.0, num(element(skyG_18072, 0.0))); double lux_18077 = ({ double t31163 = (({ double t31162 = ((({ double t31160 = Jpow(10.0, num(element(sunG_18069, 0.0))); (t31160 * Jmax(0.0, std::sin((num(el2_18043) * D9_18040)))); }) + skyLux_18076) * through_18073); (t31162 + ({ double t31161 = (0.25 * num(moon3_18074)); (t31161 * (1.0 - (0.8 * num(cloud2_18048)))); })); }) + 0.002); (t31163 + (0.03 * num(city4_18053))); }); Value eel_18078 = ({ const Value t31164[] = {Value(std::log10(lux_18077))}; call(G.sunFor_1649, undefined, t31164, uint32_t(1)); });
Value L3_18079 = made(SHAPE(340), {el2_18043, Value(lux_18077), eel_18078, Value(fog_18059), high4_18062, gap3_18063, Value((1.0 - num(({ const Value t31165[] = {el2_18043, Value((-8.5)), Value((-1.0))}; call(G.ease_225, undefined, t31165, uint32_t(3)); })))), Value((1.0 - num(({ const Value t31166[] = {eel_18078, Value((-4.4)), Value(4.2)}; call(G.ease_225, undefined, t31166, uint32_t(3)); })))), ({ const Value t31167[] = {el2_18043, Value((-7.5)), Value(9.0)}; call(G.ease_225, undefined, t31167, uint32_t(3)); }), Value(0.0), Value(0.0), half5_18044, cloud2_18048});
(void)({ const double t31170 = ({ double t31169 = (num(moon3_18074) * (1.0 - num(({ const Value t31168[] = {el2_18043, Value((-7.0)), Value((-1.0))}; call(G.ease_225, undefined, t31168, uint32_t(3)); })))); (t31169 * (1.0 - (0.8 * num(cloud2_18048)))); }); set(L3_18079, NM(325), Value(t31170), SITE(20275)); t31170; });
(void)({ const double t31171 = (1.0 / (1.0 + (lux_18077 / 16.0))); set(L3_18079, NM(247), Value(t31171), SITE(20276)); t31171; });
(void)({ const double t31176 = ({ double t31175 = (({ Value t31174 = ({ const Value t31172[] = {el2_18043, Value((-0.6)), Value(9.0)}; call(G.ease_225, undefined, t31172, uint32_t(3)); }); (num(t31174) * (1.0 - (0.85 * num(({ const Value t31173[] = {cloud2_18048, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t31173, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_18059))); (t31175 * (1.0 - (0.8 * num(sand3_18050)))); }); set(L3_18079, NM(262), Value(t31176), SITE(20277)); t31176; });
(void)({ const double t31177 = (num(white2_18052) * num(get(L3_18079, NM(263), SITE(20278)))); set(L3_18079, NM(243), Value(t31177), SITE(20279)); t31177; });
double eve6_18080 = ({ double t31182 = ({ Value t31180 = ({ const Value t31178[] = {el2_18043, Value((-10.5)), Value((-7.5))}; call(G.ease_225, undefined, t31178, uint32_t(3)); }); (num(t31180) * (1.0 - num(({ const Value t31179[] = {el2_18043, Value(6.0), Value(13.0)}; call(G.ease_225, undefined, t31179, uint32_t(3)); })))); }); (t31182 * (1.0 - num(({ const Value t31181[] = {rain2_18049, Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t31181, uint32_t(3)); })))); }); Value deck4_18081 = ({ const Value t31183[] = {({ const Value t31184[] = {cloud2_18048, Value(0.45), Value(0.97)}; call(G.ease_225, undefined, t31184, uint32_t(3)); }), Value((0.88 * num(({ const Value t31185[] = {cloud2_18048, Value(0.66), Value(1.0)}; call(G.ease_225, undefined, t31185, uint32_t(3)); })))), Value(eve6_18080)}; call(G.mix3_223, undefined, t31183, uint32_t(3)); }); double gapE_18082 = Jmax(num(gap3_18063), ((0.55 * eve6_18080) * (1.0 - num(({ const Value t31186[] = {cloud2_18048, Value(0.88), Value(1.0)}; call(G.ease_225, undefined, t31186, uint32_t(3)); }))))); double slot_18083 = ({ double t31192 = ({ double t31190 = ({ double t31188 = (num(deck4_18081) * gapE_18082); (t31188 * (1.0 - (num(({ const Value t31187[] = {cloud2_18048, Value(0.93), Value(1.0)}; call(G.ease_225, undefined, t31187, uint32_t(3)); })) * 0.7))); }); (t31190 * num(({ const Value t31189[] = {el2_18043, Value((-7.0)), Value((-1.5))}; call(G.ease_225, undefined, t31189, uint32_t(3)); }))); }); (t31192 * (1.0 - num(({ const Value t31191[] = {el2_18043, Value(6.0), Value(13.0)}; call(G.ease_225, undefined, t31191, uint32_t(3)); })))); }); double glowOn_18084 = ({ Value t31195 = ({ const Value t31193[] = {el2_18043, Value((-4.5)), Value((-1.0))}; call(G.ease_225, undefined, t31193, uint32_t(3)); }); (num(t31195) * (1.0 - num(({ const Value t31194[] = {el2_18043, Value(3.0), Value(8.0)}; call(G.ease_225, undefined, t31194, uint32_t(3)); })))); }); double nightly2_18085 = (1.0 - num(({ const Value t31196[] = {el2_18043, Value((-10.0)), Value((-4.0))}; call(G.ease_225, undefined, t31196, uint32_t(3)); })));
double lowW_18086 = ({ Value t31199 = ({ const Value t31197[] = {el2_18043, Value((-10.5)), Value((-7.5))}; call(G.ease_225, undefined, t31197, uint32_t(3)); }); (num(t31199) * (1.0 - num(({ const Value t31198[] = {el2_18043, Value(6.0), Value(13.0)}; call(G.ease_225, undefined, t31198, uint32_t(3)); })))); }); Value LT_18087 = ((lowW_18086 > 0.0) ? ({ const Value t31200[] = {G.LOWE_1653, G.LOWC_1654, el2_18043}; call(G.curve_1644, undefined, t31200, uint32_t(3)); }) : null); Value mood_18088 = f1935(5.0, seed2_18046, t_18045); double hot3_18089 = ({ double t31202 = (0.94 + (0.2 * num(f1935(6.0, seed2_18046, t_18045)))); (t31202 - (0.07 * num(({ const Value t31201[] = {Value((-num(half5_18044))), Value((-0.4)), Value(0.4)}; call(G.ease_225, undefined, t31201, uint32_t(3)); })))); }); double rot_18090 = ((({ double t31207 = ({ double t31204 = (9.0 * num(mood_18088)); (t31204 - (13.0 * num(({ const Value t31203[] = {Value((-num(half5_18044))), Value((-0.4)), Value(0.4)}; call(G.ease_225, undefined, t31203, uint32_t(3)); })))); }); (t31207 - (5.0 * num(({ const Value t31205[] = {({ const Value t31206 = get(q2_18039, NM(365), SITE(20280)); !t31206.none() ? t31206 : Value(0.2); })}; call(G.clamp4_222, undefined, t31205, uint32_t(1)); })))); }) + 2.0) * D9_18040); double cr_18091 = std::cos(rot_18090); double sr_18092 = std::sin(rot_18090); double pure_18093 = ({ double t31223 = ({ double t31221 = ({ double t31219 = ({ double t31216 = ({ double t31214 = ({ Value t31212 = ({ const Value t31208[] = {({ const Value t31210 = get(q2_18039, NM(1320), SITE(20281)); !t31210.none() ? t31210 : ({ const Value t31209[] = {f1935(7.0, seed2_18046, t_18045), Value((-0.3)), Value(0.35)}; call(G.ease_225, undefined, t31209, uint32_t(3)); }); })}; call(G.clamp4_222, undefined, t31208, uint32_t(1)); }); (num(t31212) * num(({ const Value t31211[] = {el2_18043, Value((-11.0)), Value((-8.5))}; call(G.ease_225, undefined, t31211, uint32_t(3)); }))); }); (t31214 * (1.0 - num(({ const Value t31213[] = {el2_18043, Value((-0.8)), Value(1.4)}; call(G.ease_225, undefined, t31213, uint32_t(3)); })))); }); (t31216 * (1.0 - num(({ const Value t31215[] = {cloud2_18048, Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t31215, uint32_t(3)); })))); }); (t31219 * (1.0 - num(({ const Value t31217[] = {({ const Value t31218 = get(q2_18039, NM(365), SITE(20282)); !t31218.none() ? t31218 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t31217, uint32_t(3)); })))); }); (t31221 * (1.0 - num(({ const Value t31220[] = {Value(fog_18059), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31220, uint32_t(3)); })))); }); (t31223 * (1.0 - num(({ const Value t31222[] = {rain2_18049, Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t31222, uint32_t(3)); })))); }); Value PT4_18094 = (truthy(({ const bool t31226 = (pure_18093 > 0.01); !t31226 ? Value(t31226) : LT_18087; })) ? ({ const Value t31224[] = {G.PUREE_1657, G.PUREC_1658, ({ const Value t31225[] = {el2_18043, Value((-9.5)), Value(1.5)}; call(G.clamp4_222, undefined, t31225, uint32_t(3)); })}; call(G.curve_1644, undefined, t31224, uint32_t(3)); }) : null);
double cityL_18095 = ({ double t31228 = ({ double t31227 = (num(city4_18053) * nightly2_18085); (t31227 * (0.05 + (0.085 * num(cloud2_18048)))); }); (t31228 * (1.0 - (0.4 * num(get(L3_18079, NM(325), SITE(20283)))))); }); double fogL_18096 = (0.5 * num(({ Value t31231 = ({ Value t31230 = G.SL_1661; element(t31230, ((({ double t31229 = (num(G.NV_1633) - 2.0); (t31229 * num(G.NA_1634)); }) * 3.0) + (5.0 * 3.0))); }); add(t31231, element(G.SL_1661, (5.0 * 3.0))); }))); Value sandL_18097 = ({ const Value t31232[] = {Value(fogL_18096), element(G.SL_1661, (5.0 * 3.0)), get(L3_18079, NM(263), SITE(20284))}; call(G.mix3_223, undefined, t31232, uint32_t(3)); });
double fresh4_18098 = ({ double t31243 = ({ double t31242 = ({ double t31240 = ({ double t31238 = ({ Value t31236 = ({ const Value t31233[] = {el2_18043, Value(5.0), Value(20.0)}; call(G.ease_225, undefined, t31233, uint32_t(3)); }); (num(t31236) * (1.0 - (0.8 * num(({ const Value t31234[] = {Value(((num(({ const Value t31235 = get(q2_18039, NM(365), SITE(20285)); !t31235.none() ? t31235 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_222, undefined, t31234, uint32_t(1)); }))))); }); (t31238 * (1.0 - num(({ const Value t31237[] = {Value(fog_18059), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31237, uint32_t(3)); })))); }); (t31240 * (1.0 - num(({ const Value t31239[] = {sand3_18050, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31239, uint32_t(3)); })))); }); (t31242 * (1.0 - num(({ const Value t31241[] = {rain2_18049, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31241, uint32_t(3)); })))); }); (t31243 * (truthy(bend3_18042) ? 0.0 : 1.0)); });
{ double v_18173 = 0.0;
for (; ({ double t31245 = v_18173; less(Value(t31245), G.NV_1633, 0); }); (v_18173 = (v_18173 + 1.0))) {
{ double a2_18174 = 0.0;
for (; ({ double t31247 = a2_18174; less(Value(t31247), G.NA_1634, 0); }); (a2_18174 = (a2_18174 + 1.0))) {
{
double i_18175 = (({ double t31249 = ({ double t31248 = v_18173; (t31248 * num(G.NA_1634)); }); (t31249 + a2_18174); }) * 3.0); Value ve_18176 = ({ Value t31250 = G.VE_1621; element(t31250, v_18173); }); Value va_18177 = ({ Value t31251 = G.VA_1622; element(t31251, a2_18174); }); double near13_18178 = std::exp((-Jpow((num(va_18177) / 62.0), 2.0)));
Value l_18179 = element(G.SL_1661, i_18175); Value A3_18180 = element(G.SL_1661, (i_18175 + 1.0)); Value B12_18181 = element(G.SL_1661, (i_18175 + 2.0));
if ((purple_18064 > 0.01)) {
{
double p_18182 = ({ double t31256 = ({ double t31255 = ({ double t31254 = (purple_18064 * num(({ const Value t31252[] = {el2_18043, Value((-7.0)), Value((-4.6))}; call(G.ease_225, undefined, t31252, uint32_t(3)); }))); (t31254 * (1.0 - num(({ const Value t31253[] = {el2_18043, Value((-4.2)), Value((-2.0))}; call(G.ease_225, undefined, t31253, uint32_t(3)); })))); }); (t31255 * std::exp((-Jpow((num(va_18177) / 55.0), 2.0)))); }); (t31256 * std::exp((-Jpow(((num(ve_18176) - 15.0) / 11.0), 2.0)))); });
(void)(A3_18180 = add(A3_18180, Value((0.034 * p_18182))));
(void)(B12_18181 = Value((num(B12_18181) - (0.006 * p_18182))));
(void)(l_18179 = add(l_18179, Value((0.02 * p_18182))));
}
}
{
double p_18183 = (1.0 - (({ double t31259 = (0.4 * (1.0 - num(({ const Value t31257[] = {el2_18043, Value((-7.0)), Value((-1.0))}; call(G.ease_225, undefined, t31257, uint32_t(3)); })))); (t31259 + (0.22 * (1.0 - num(({ const Value t31258[] = {el2_18043, Value((-12.0)), Value((-7.0))}; call(G.ease_225, undefined, t31258, uint32_t(3)); }))))); }) * near13_18178));
(void)(A3_18180 = Value((num(A3_18180) * p_18183)));
(void)(B12_18181 = Value((num(B12_18181) * p_18183)));
}
if ((fresh4_18098 > 0.01)) {
{
double p_18184 = ({ double t31264 = ({ double t31262 = (fresh4_18098 * (1.0 + ({ double t31260 = (0.55 * num(cloud2_18048)); (t31260 * (1.0 - num(deck4_18081))); }))); (t31262 * (0.55 + (0.45 * num(({ const Value t31261[] = {ve_18176, Value(0.0), Value(9.0)}; call(G.ease_225, undefined, t31261, uint32_t(3)); }))))); }); (t31264 * (1.0 - ((0.45 * near13_18178) * num(({ const Value t31263[] = {Value((20.0 - num(ve_18176))), Value(0.0), Value(16.0)}; call(G.ease_225, undefined, t31263, uint32_t(3)); }))))); });
(void)(B12_18181 = Value((num(B12_18181) - (0.034 * p_18184))));
(void)(A3_18180 = Value((num(A3_18180) - (0.004 * p_18184))));
(void)(l_18179 = add(l_18179, Value((0.014 * p_18184))));
}
}
{
double p_18185 = ({ double t31265 = ((num(half5_18044) * low9_18060) * (0.35 + (0.65 * near13_18178))); (t31265 * std::exp(((-num(ve_18176)) / 16.0))); });
(void)(B12_18181 = add(B12_18181, Value((0.013 * p_18185))));
(void)(A3_18180 = add(A3_18180, Value((0.005 * p_18185))));
}
{
double p_18186 = ({ double t31269 = (({ Value t31268 = ({ const Value t31266[] = {el2_18043, Value((-10.5)), Value((-6.5))}; call(G.ease_225, undefined, t31266, uint32_t(3)); }); (num(t31268) * (1.0 - num(({ const Value t31267[] = {el2_18043, Value((-4.5)), Value((-1.5))}; call(G.ease_225, undefined, t31267, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_18178))); (t31269 * (1.0 - (0.7 * num(cloud2_18048)))); });
(void)(B12_18181 = Value((num(B12_18181) - (0.015 * p_18186))));
(void)(A3_18180 = Value(({ Value t31270 = A3_18180; (num(t31270) - ((0.008 * p_18186) * (0.4 + (0.6 * num(get(L3_18079, NM(326), SITE(20286))))))); })));
(void)(l_18179 = add(l_18179, Value((0.016 * p_18186))));
(void)(B12_18181 = Value(({ Value t31275 = B12_18181; (num(t31275) - ({ double t31274 = ({ double t31273 = (0.007 * num(({ const Value t31271[] = {el2_18043, Value((-15.0)), Value((-11.0))}; call(G.ease_225, undefined, t31271, uint32_t(3)); }))); (t31273 * (1.0 - num(({ const Value t31272[] = {el2_18043, Value((-10.0)), Value((-7.0))}; call(G.ease_225, undefined, t31272, uint32_t(3)); })))); }); (t31274 * (1.0 - num(deck4_18081))); })); })));
}
if (truthy(LT_18087)) {
{
Value n3_18187 = ({ Value t31276 = G.NEAR3_1655; element(t31276, a2_18174); }); double i0_18188 = (v_18173 * 3.0); double j0_18189 = (num(({ Value t31277 = G.NV_1633; add(t31277, Value(v_18173)); })) * 3.0); double a0_18191 = (num(f1937(1.0, LT_18087, j0_18189, i0_18188, n3_18187)) * hot3_18089); double b02_18192 = (num(f1937(2.0, LT_18087, j0_18189, i0_18188, n3_18187)) * hot3_18089); Value wm_18193 = ({ const Value t31278[] = {Value((0.5 + (9.0 * b02_18192)))}; call(G.clamp4_222, undefined, t31278, uint32_t(1)); }); double a1_18194 = ((a0_18191 * cr_18091) - (b02_18192 * sr_18092)); double b1_18195 = ((a0_18191 * sr_18092) + (b02_18192 * cr_18091));
(void)(l_18179 = ({ const Value t31279[] = {l_18179, f1937(0.0, LT_18087, j0_18189, i0_18188, n3_18187), Value(lowW_18086)}; call(G.mix3_223, undefined, t31279, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31280[] = {A3_18180, ({ const Value t31281[] = {Value(a0_18191), Value(a1_18194), wm_18193}; call(G.mix3_223, undefined, t31281, uint32_t(3)); }), Value(lowW_18086)}; call(G.mix3_223, undefined, t31280, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31282[] = {B12_18181, ({ const Value t31283[] = {Value(b02_18192), Value(b1_18195), wm_18193}; call(G.mix3_223, undefined, t31283, uint32_t(3)); }), Value(lowW_18086)}; call(G.mix3_223, undefined, t31282, uint32_t(3)); }));
if (truthy(PT4_18094)) {
{
double p_18197 = (pure_18093 * num(n3_18187));
(void)(l_18179 = ({ const Value t31284[] = {l_18179, element(PT4_18094, i0_18188), Value(p_18197)}; call(G.mix3_223, undefined, t31284, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31285[] = {A3_18180, element(PT4_18094, (i0_18188 + 1.0)), Value(p_18197)}; call(G.mix3_223, undefined, t31285, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31286[] = {B12_18181, element(PT4_18094, (i0_18188 + 2.0)), Value(p_18197)}; call(G.mix3_223, undefined, t31286, uint32_t(3)); }));
}
}
}
}
if (less(high4_18062, Value(0.01), 1)) {
{
double p_18198 = (num(high4_18062) * 0.35);
(void)(A3_18180 = Value((num(A3_18180) * (1.0 - (0.3 * p_18198)))));
(void)(B12_18181 = Value((num(B12_18181) * (1.0 - (0.5 * p_18198)))));
(void)(l_18179 = ({ Value t31287 = l_18179; add(t31287, Value(((0.03 * p_18198) * num(get(L3_18079, NM(263), SITE(20287)))))); }));
}
}
if (less(cloud2_18048, Value(0.02), 1)) {
{
double open11_18199 = ({ double t31289 = (slot_18083 * std::exp((-Jpow(((num(va_18177) - 0.0) / 75.0), 2.0)))); (t31289 * (1.0 - num(({ const Value t31288[] = {ve_18176, Value(1.2), Value(7.5)}; call(G.ease_225, undefined, t31288, uint32_t(3)); })))); }); double g_18200 = (1.0 - (({ double t31291 = (0.82 * num(deck4_18081)); (t31291 + ({ double t31290 = (0.28 * num(cloud2_18048)); (t31290 * (1.0 - num(deck4_18081))); })); }) * (1.0 - open11_18199))); Value lt_18201 = ({ Value t31294 = G.SL_1661; element(t31294, (({ double t31293 = ({ double t31292 = (num(G.NV_1633) - 2.0); (t31292 * num(G.NA_1634)); }); (t31293 + a2_18174); }) * 3.0)); }); Value lh_18202 = ({ Value t31295 = G.SL_1661; element(t31295, (a2_18174 * 3.0)); }); Value flat10_18203 = add(lt_18201, Value(({ double t31299 = (num(lh_18202) - num(lt_18201)); (t31299 * ({ double t31298 = (0.3 * num(cloud2_18048)); (t31298 + ({ double t31297 = ({ double t31296 = (num(l_18179) - num(lt_18201)); (t31296 / Jmax(0.02, (num(lh_18202) - num(lt_18201)))); }); (t31297 * (1.0 - (0.45 * num(cloud2_18048)))); })); })); })));
(void)(A3_18180 = Value((num(A3_18180) * g_18200)));
(void)(B12_18181 = Value(({ double t31301 = (num(B12_18181) * g_18200); (t31301 - ({ double t31300 = ((0.012 * num(deck4_18081)) * (1.0 - open11_18199)); (t31300 * num(get(L3_18079, NM(263), SITE(20288)))); })); })));
(void)(l_18179 = ({ const Value t31302[] = {l_18179, Value((num(flat10_18203) * (1.0 - (0.045 * num(deck4_18081))))), Value((1.0 - open11_18199))}; call(G.mix3_223, undefined, t31302, uint32_t(3)); }));
double under12_18204 = ({ double t31304 = (((((1.25 * num(deck4_18081)) * (1.0 - open11_18199)) * gapE_18082) * glowOn_18084) * (0.25 + (0.75 * near13_18178))); (t31304 * num(({ const Value t31303[] = {ve_18176, Value(2.0), Value(9.0)}; call(G.ease_225, undefined, t31303, uint32_t(3)); }))); });
(void)(A3_18180 = add(A3_18180, Value((0.026 * under12_18204))));
(void)(B12_18181 = add(B12_18181, Value((0.022 * under12_18204))));
(void)(l_18179 = ({ Value t31309 = l_18179; add(t31309, Value(((0.02 * under12_18204) - ({ double t31308 = ({ double t31306 = ((0.028 * num(deck4_18081)) * (1.0 - open11_18199)); (t31306 * num(({ const Value t31305[] = {el2_18043, Value((-5.0)), Value(2.0)}; call(G.ease_225, undefined, t31305, uint32_t(3)); }))); }); (t31308 * (1.0 - num(({ const Value t31307[] = {el2_18043, Value(6.0), Value(16.0)}; call(G.ease_225, undefined, t31307, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_18049, Value(0.02), 1)) {
(void)(l_18179 = Value(({ Value t31313 = l_18179; (num(t31313) - ({ double t31312 = ({ double t31311 = (0.05 * (num(rain2_18049) - snowy7_18058)); (t31311 * num(({ const Value t31310[] = {ve_18176, Value(3.0), Value(20.0)}; call(G.ease_225, undefined, t31310, uint32_t(3)); }))); }); (t31312 * num(get(L3_18079, NM(263), SITE(20289)))); })); })));
}
if (less(white2_18052, Value(0.02), 1)) {
{
double p_18205 = ({ double t31315 = ({ double t31314 = (num(white2_18052) * num(deck4_18081)); (t31314 * num(get(L3_18079, NM(263), SITE(20290)))); }); (t31315 * (1.0 - (0.5 * num(rain2_18049)))); });
(void)(l_18179 = ({ Value t31316 = l_18179; add(t31316, Value((((0.86 - num(l_18179)) * 0.52) * p_18205))); }));
(void)(A3_18180 = add(A3_18180, Value((0.004 * p_18205))));
(void)(B12_18181 = Value((num(B12_18181) - (0.006 * p_18205))));
}
}
if ((snowy7_18058 > 0.005)) {
{
(void)(l_18179 = ({ Value t31319 = l_18179; add(t31319, Value(({ double t31318 = ((0.035 * snowy7_18058) * num(get(L3_18079, NM(263), SITE(20291)))); (t31318 * num(({ const Value t31317[] = {ve_18176, Value(2.0), Value(20.0)}; call(G.ease_225, undefined, t31317, uint32_t(3)); }))); }))); }));
(void)(A3_18180 = Value((num(A3_18180) * (1.0 - (0.5 * snowy7_18058)))));
(void)(B12_18181 = Value((num(B12_18181) * (1.0 - (0.4 * snowy7_18058)))));
}
}
if ((cityL_18095 > 0.002)) {
{
double c2_18206 = (cityL_18095 * std::exp(({ double t31320 = (-num(ve_18176)); (t31320 / (5.0 + (13.0 * num(cloud2_18048)))); })));
(void)(l_18179 = add(l_18179, Value(c2_18206)));
(void)(A3_18180 = add(A3_18180, Value((0.13 * c2_18206))));
(void)(B12_18181 = add(B12_18181, Value((0.36 * c2_18206))));
}
}
if ((fog_18059 > 0.01)) {
{
Value pale2_18207 = ({ const Value t31321[] = {el2_18043, Value((-6.0)), Value(1.0)}; call(G.ease_225, undefined, t31321, uint32_t(3)); }); double sunny_18208 = ({ double t31322 = (std::exp((-Jpow((num(va_18177) / 60.0), 2.0))) * num(pale2_18207)); (t31322 * (1.0 - (0.8 * num(deck4_18081)))); }); double F6_18209 = ({ Value t31327 = ({ const Value t31323[] = {Value(fog_18059), Value(0.0), Value(0.55)}; call(G.ease_225, undefined, t31323, uint32_t(3)); }); (num(t31327) * (1.0 - ({ double t31326 = (0.32 * num(({ const Value t31324[] = {ve_18176, Value(3.0), Value(30.0)}; call(G.ease_225, undefined, t31324, uint32_t(3)); }))); (t31326 * (1.0 - num(({ const Value t31325[] = {Value(fog_18059), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t31325, uint32_t(3)); })))); }))); });
(void)(l_18179 = ({ const Value t31328[] = {l_18179, Value(({ double t31331 = ((fogL_18096 + (0.055 * sunny_18208)) + (0.02 * num(get(L3_18079, NM(263), SITE(20292))))); (t31331 + ({ double t31330 = (0.03 * num(({ const Value t31329[] = {ve_18176, Value(5.0), Value(40.0)}; call(G.ease_225, undefined, t31329, uint32_t(3)); }))); (t31330 * num(get(L3_18079, NM(263), SITE(20293)))); })); })), Value(F6_18209)}; call(G.mix3_223, undefined, t31328, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31332[] = {A3_18180, Value(((num(element(G.SL_1661, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_18208) * low9_18060))), Value(F6_18209)}; call(G.mix3_223, undefined, t31332, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31333[] = {B12_18181, Value((((-0.012) * (1.0 - sunny_18208)) + ((0.017 * sunny_18208) * low9_18060))), Value(F6_18209)}; call(G.mix3_223, undefined, t31333, uint32_t(3)); }));
}
}
if (less(sand3_18050, Value(0.02), 1)) {
{
Value F6_18210 = ({ const Value t31334[] = {sand3_18050, Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t31334, uint32_t(3)); });
(void)(l_18179 = ({ const Value t31335[] = {l_18179, Value(({ double t31339 = (num(sandL_18097) * num(({ const Value t31336[] = {Value(0.86), Value(0.93), get(L3_18079, NM(263), SITE(20294))}; call(G.mix3_223, undefined, t31336, uint32_t(3)); }))); (t31339 - ({ double t31338 = (0.05 * num(({ const Value t31337[] = {ve_18176, Value(2.0), Value(30.0)}; call(G.ease_225, undefined, t31337, uint32_t(3)); }))); (t31338 * num(get(L3_18079, NM(263), SITE(20295)))); })); })), F6_18210}; call(G.mix3_223, undefined, t31335, uint32_t(3)); }));
Value dl_18211 = ({ const Value t31340[] = {el2_18043, Value((-5.0)), Value(7.0)}; call(G.ease_225, undefined, t31340, uint32_t(3)); }); double sn_18212 = (std::exp((-Jpow((num(va_18177) / 50.0), 2.0))) * num(dl_18211));
(void)(l_18179 = ({ Value t31341 = l_18179; add(t31341, Value(((0.055 * sn_18212) * num(F6_18210)))); }));
(void)(A3_18180 = ({ const Value t31342[] = {A3_18180, Value(((0.006 + (0.013 * num(dl_18211))) + (0.004 * sn_18212))), F6_18210}; call(G.mix3_223, undefined, t31342, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31343[] = {B12_18181, Value(((0.018 + (0.034 * num(dl_18211))) + (0.012 * sn_18212))), F6_18210}; call(G.mix3_223, undefined, t31343, uint32_t(3)); }));
}
}
if (less(dim12_18056, Value(0.005), 1)) {
{
(void)(l_18179 = Value(({ Value t31346 = l_18179; (num(t31346) * (1.0 - ({ double t31345 = (num(dim12_18056) * (0.13 + (0.13 * num(({ const Value t31344[] = {ve_18176, Value(1.5), Value(24.0)}; call(G.ease_225, undefined, t31344, uint32_t(3)); }))))); (t31345 * (0.25 + (0.75 * num(get(L3_18079, NM(263), SITE(20296)))))); }))); })));
(void)(A3_18180 = Value(({ Value t31348 = A3_18180; (num(t31348) - ({ double t31347 = (0.006 * num(dim12_18056)); (t31347 * num(get(L3_18079, NM(263), SITE(20297)))); })); })));
}
}
if (less(hail_18057, Value(0.005), 1)) {
{
(void)(A3_18180 = Value(({ Value t31350 = A3_18180; (num(t31350) - ({ double t31349 = (0.016 * num(hail_18057)); (t31349 * num(get(L3_18079, NM(263), SITE(20298)))); })); })));
(void)(B12_18181 = ({ Value t31352 = B12_18181; add(t31352, Value(({ double t31351 = (0.008 * num(hail_18057)); (t31351 * num(get(L3_18079, NM(263), SITE(20299)))); }))); }));
}
}
if (less(white2_18052, Value(0.02), 1)) {
{
double s2_18213 = ({ double t31355 = ({ double t31354 = (num(white2_18052) * low9_18060); (t31354 * (1.0 - num(({ const Value t31353[] = {ve_18176, Value(2.0), Value(16.0)}; call(G.ease_225, undefined, t31353, uint32_t(3)); })))); }); (t31355 * (1.0 - num(deck4_18081))); });
(void)(A3_18180 = add(A3_18180, Value((0.006 * s2_18213))));
(void)(l_18179 = ({ Value t31357 = l_18179; add(t31357, Value((({ double t31356 = (0.012 * num(white2_18052)); (t31356 * (1.0 - num(get(L3_18079, NM(263), SITE(20300))))); }) * num(cloud2_18048)))); }));
}
}
if (less(get(L3_18079, NM(325), SITE(20301)), Value(0.01), 1)) {
{
double m3_18214 = (0.5 * num(get(L3_18079, NM(325), SITE(20302))));
(void)(l_18179 = ({ const Value t31358[] = {l_18179, Value(({ Value t31360 = l_18179; Jmax(num(t31360), (0.215 + (0.09 * (1.0 - num(({ const Value t31359[] = {ve_18176, Value(0.3), Value(21.0)}; call(G.ease_225, undefined, t31359, uint32_t(3)); })))))); })), Value(m3_18214)}; call(G.mix3_223, undefined, t31358, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31361[] = {A3_18180, Value((-0.006)), Value(m3_18214)}; call(G.mix3_223, undefined, t31361, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31362[] = {B12_18181, Value((-0.027)), Value(m3_18214)}; call(G.mix3_223, undefined, t31362, uint32_t(3)); }));
}
}
(void)({ Value t31364 = G.SL_1661; ({ const Value t31363 = l_18179; put(t31364, Value(i_18175), t31363); t31363; }); });
(void)({ Value t31366 = G.SL_1661; ({ const Value t31365 = A3_18180; put(t31366, Value((i_18175 + 1.0)), t31365); t31365; }); });
(void)({ Value t31368 = G.SL_1661; ({ const Value t31367 = B12_18181; put(t31368, Value((i_18175 + 2.0)), t31367); t31367; }); });
}
} }
} }
Value round__18099 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_18215 = 0.0;
{ double v_18216 = 0.0;
for (; ({ double t31370 = v_18216; less(Value(t31370), G.NV_1633, 0); }); (v_18216 = (v_18216 + 1.0))) {
{
double u_18217 = Jmin(30.0, ({ Value t31374 = ({ Value t31372 = G.VE_1621; element(t31372, ({ double t31371 = (num(G.NV_1633) - 1.0); Jmin(t31371, (v_18216 + 1.0)); })); }); (num(t31374) - num(({ Value t31373 = G.VE_1621; element(t31373, Jmax(0.0, (v_18216 - 1.0))); }))); }));
{ double a2_18218 = 0.0;
for (; ({ double t31376 = a2_18218; less(Value(t31376), G.NA_1634, 0); }); (a2_18218 = (a2_18218 + 1.0))) {
{
double w_18219 = (u_18217 * ({ Value t31380 = ({ Value t31378 = G.VA_1622; element(t31378, ({ double t31377 = (num(G.NA_1634) - 1.0); Jmin(t31377, (a2_18218 + 1.0)); })); }); (num(t31380) - num(({ Value t31379 = G.VA_1622; element(t31379, Jmax(0.0, (a2_18218 - 1.0))); }))); })); double i_18220 = (({ double t31382 = ({ double t31381 = v_18216; (t31381 * num(G.NA_1634)); }); (t31382 + a2_18218); }) * 3.0);
(void)(n3_18215 = (n3_18215 + w_18219));
{ double e_18221 = 0.0;
for (; (e_18221 < 3.0); (e_18221 = (e_18221 + 1.0))) {
(void)({ const Value t31384 = round__18099; const Value t31385 = Value(e_18221); const Value t31386 = element(t31384, t31385); const Value t31387 = add(t31386, Value((w_18219 * num(({ Value t31388 = G.SL_1661; element(t31388, (i_18220 + e_18221)); }))))); put(t31384, t31385, t31387); t31387; });
} }
}
} }
}
} }
{ double e_18222 = 0.0;
for (; (e_18222 < 3.0); (e_18222 = (e_18222 + 1.0))) {
(void)({ const Value t31390 = round__18099; const Value t31391 = Value(e_18222); const Value t31392 = element(t31390, t31391); const double t31393 = (num(t31392) / n3_18215); put(t31390, t31391, Value(t31393)); t31393; });
} }
}
Value wide4_18100 = ({ const Value t31394 = get(q2_18039, NM(299), SITE(20303)); !t31394.none() ? t31394 : Value(1.0); }); Value lift6_18101 = ({ const Value t31395 = get(q2_18039, NM(645), SITE(20304)); !t31395.none() ? t31395 : Value(0.48); }); Value tex2_18102 = ({ const Value t31399 = ({ const Value t31398 = get(q2_18039, NM(1321), SITE(20305)); truthy(t31398) ? t31398 : ({ const Value t31396[] = {Value((({ double t31397 = G.TX_1659; (t31397 * G.TY_1660); }) * 4.0))}; construct(global(NM(510), SITE(20306)), t31396, uint32_t(1)); }); }); set(L3_18079, NM(1321), t31399, SITE(20307)); t31399; });
(void)({ const double t31400 = G.TX_1659; set(L3_18079, NM(1322), Value(t31400), SITE(20308)); t31400; });
(void)({ const double t31401 = G.TY_1660; set(L3_18079, NM(1323), Value(t31401), SITE(20309)); t31401; });

{ double x_18236 = 0.0;
for (; ({ double t31403 = x_18236; (t31403 < G.TX_1659); }); (x_18236 = (x_18236 + 1.0))) {
(void)({ double t31406 = (((({ double t31404 = x_18236; (t31404 / (G.TX_1659 - 1.0)); }) * 2.0) - 1.0) * num(wide4_18100)); Value t31407 = G.CO_1662; f1938(Value(t31406), t31407, (({ double t31405 = x_18236; (t31405 * num(G.NV_1633)); }) * 3.0), undefined, az_18047, angle_18041, D9_18040); });
} }

if (!truthy(get(q2_18039, NM(1324), SITE(20310)))) {
{ double y_18247 = 0.0;
for (; ({ double t31409 = y_18247; (t31409 < G.TY_1660); }); (y_18247 = (y_18247 + 1.0))) {
{
double ve_18248 = (std::atan(((1.0 - ({ double t31410 = y_18247; (t31410 / (G.TY_1660 - 1.0)); })) * num(lift6_18101))) / D9_18040); Value i_18249 = ({ const Value t31411[] = {G.VE_1621, Value(ve_18248), G.W4_1643}; call(G.near4_1642, undefined, t31411, uint32_t(3)); }); Value w0_18250 = element(G.W4_1643, 0.0); Value w1_18251 = element(G.W4_1643, 1.0); Value w2_18252 = element(G.W4_1643, 2.0); Value w3_18253 = element(G.W4_1643, 3.0);
{ double x_18254 = 0.0;
for (; ({ double t31413 = x_18254; (t31413 < G.TX_1659); }); (x_18254 = (x_18254 + 1.0))) {
{
double o_18255 = ({ double t31415 = (({ double t31414 = x_18254; (t31414 * num(G.NV_1633)); }) * 3.0); (t31415 + (num(i_18249) * 3.0)); }); double a2_18256 = (truthy(w0_18250) ? (o_18255 - 3.0) : o_18255); double z_18257 = (truthy(w3_18253) ? (o_18255 + 6.0) : o_18255); Value c2_18258 = ({ const Value t31416[] = {Value(({ double t31419 = ({ double t31418 = ({ double t31417 = (num(w0_18250) * num(element(G.CO_1662, a2_18256))); (t31417 + (num(w1_18251) * num(element(G.CO_1662, o_18255)))); }); (t31418 + (num(w2_18252) * num(element(G.CO_1662, (o_18255 + 3.0))))); }); (t31419 + (num(w3_18253) * num(element(G.CO_1662, z_18257)))); })), Value(({ double t31422 = ({ double t31421 = ({ double t31420 = (num(w0_18250) * num(element(G.CO_1662, (a2_18256 + 1.0)))); (t31420 + (num(w1_18251) * num(element(G.CO_1662, (o_18255 + 1.0))))); }); (t31421 + (num(w2_18252) * num(element(G.CO_1662, (o_18255 + 4.0))))); }); (t31422 + (num(w3_18253) * num(element(G.CO_1662, (z_18257 + 1.0))))); })), Value(({ double t31425 = ({ double t31424 = ({ double t31423 = (num(w0_18250) * num(element(G.CO_1662, (a2_18256 + 2.0)))); (t31423 + (num(w1_18251) * num(element(G.CO_1662, (o_18255 + 2.0))))); }); (t31424 + (num(w2_18252) * num(element(G.CO_1662, (o_18255 + 5.0))))); }); (t31425 + (num(w3_18253) * num(element(G.CO_1662, (z_18257 + 2.0))))); }))}; call(G.rgb5_1640, undefined, t31416, uint32_t(3)); }); double p_18259 = (({ double t31427 = ({ double t31426 = y_18247; (t31426 * G.TX_1659); }); (t31427 + x_18254); }) * 4.0);
(void)({ const Value t31428 = element(c2_18258, 0.0); put(tex2_18102, Value(p_18259), t31428); t31428; });
(void)({ const Value t31429 = element(c2_18258, 1.0); put(tex2_18102, Value((p_18259 + 1.0)), t31429); t31429; });
(void)({ const Value t31430 = element(c2_18258, 2.0); put(tex2_18102, Value((p_18259 + 2.0)), t31430); t31430; });
}
} }
}
} }
}

Value H_2_18106 = f1940(0.3); Value T_2_18107 = f1940(20.5);
(void)({ const Value t31432 = ({ Arr* t31431 = array(1); spread(t31431, H_2_18106); const Value t31431r = call(G.rgb5_1640, undefined, t31431->a, uint32_t(t31431->n)); keep(t31431); t31431r; }); set(L3_18079, NM(274), t31432, SITE(20311)); t31432; });
(void)({ const Value t31434 = ({ Arr* t31433 = array(1); spread(t31433, T_2_18107); const Value t31433r = call(G.rgb5_1640, undefined, t31433->a, uint32_t(t31433->n)); keep(t31433); t31433r; }); set(L3_18079, NM(13), t31434, SITE(20312)); t31434; });
(void)({ const Value t31436 = ({ Arr* t31435 = array(1); spread(t31435, f1940(45.0)); const Value t31435r = call(G.rgb5_1640, undefined, t31435->a, uint32_t(t31435->n)); keep(t31435); t31435r; }); set(L3_18079, NM(479), t31436, SITE(20313)); t31436; });
Value own__18108 = ({ const Value t31437 = G.SL_1661; invoke(t31437, NM(211), SITE(20314), nullptr, uint32_t(0)); }); Value co__18109 = ({ const Value t31438 = G.CO_1662; invoke(t31438, NM(211), SITE(20315), nullptr, uint32_t(0)); });
(void)({ const Value t31439 = Value(function(w1941, "", 1, {co__18109}, 2)); set(L3_18079, NM(348), t31439, SITE(20316)); t31439; });
Value one8_18110 = ({ const Value t31440[] = {Value((num(G.NV_1633) * 3.0))}; construct(global(NM(510), SITE(20317)), t31440, uint32_t(1)); });
(void)({ const Value t31441 = Value(function(w1942, "", 2, {one8_18110, own__18108, az_18047, angle_18041, Value(D9_18040)}, 2)); set(L3_18079, NM(321), t31441, SITE(20318)); t31441; });
Value own8_18111 = ({ const Value t31442[] = {G.OE_1646, G.OL_1647, el2_18043}; call(G.curve_1644, undefined, t31442, uint32_t(3)); });
double town__18112 = ({ double t31443 = (num(city4_18053) * nightly2_18085); (t31443 * (0.3 + (0.7 * num(cloud2_18048)))); });
double cw_18113 = ({ const double t31448 = ({ double t31447 = ({ double t31445 = ((lowW_18086 * (1.0 - (0.75 * num(deck4_18081)))) * (1.0 - (0.8 * fog_18059))); (t31445 * (1.0 - num(({ const Value t31444[] = {sand3_18050, Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t31444, uint32_t(3)); })))); }); (t31447 * (1.0 - num(({ const Value t31446[] = {rain2_18049, Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t31446, uint32_t(3)); })))); }); set(L3_18079, NM(619), Value(t31448), SITE(20319)); t31448; }); double cl_18114 = ({ double t31451 = (cw_18113 * (1.0 - (0.8 * num(arid_18054)))); (t31451 * (1.0 - ({ double t31450 = (0.7 * num(({ const Value t31449[] = {el2_18043, Value(0.5), Value(7.0)}; call(G.ease_225, undefined, t31449, uint32_t(3)); }))); (t31450 * (1.0 - num(deck4_18081))); }))); });
(void)({ const Value t31455 = ({ const Value t31452[] = {add(({ Value t31454 = element(own8_18111, 0.0); add(t31454, Value(({ double t31453 = (0.012 * num(white2_18052)); (t31453 * num(get(L3_18079, NM(326), SITE(20320)))); }))); }), Value((0.022 * town__18112))), Value((num(add(element(own8_18111, 1.0), Value((0.003 * town__18112)))) - (0.002 * cl_18114))), Value((num(add(element(own8_18111, 2.0), Value((0.008 * town__18112)))) - (0.015 * cl_18114)))}; call(G.rgb5_1640, undefined, t31452, uint32_t(3)); }); set(L3_18079, NM(78), t31455, SITE(20321)); t31455; });
{
double b_18269 = (cl_18114 * 0.62);
(void)({ const Value t31456 = f1943(H_2_18106, f1940(13.0), b_18269); set(L3_18079, NM(337), t31456, SITE(20322)); t31456; });
(void)({ const Value t31457 = Value(function(w1944, "", 1, {Value(b_18269)}, 2)); set(L3_18079, NM(1325), t31457, SITE(20323)); t31457; });
}
(void)({ const Value t31462 = ({ const Value t31458[] = {Value(({ Value t31459 = element(own8_18111, 3.0); (num(t31459) * (1.0 - (0.03 * num(cloud2_18048)))); })), Value(({ Value t31460 = element(own8_18111, 4.0); (num(t31460) * (1.0 - (0.5 * num(deck4_18081)))); })), Value(({ Value t31461 = element(own8_18111, 5.0); (num(t31461) * (1.0 - (0.5 * num(deck4_18081)))); }))}; call(G.rgb5_1640, undefined, t31458, uint32_t(3)); }); set(L3_18079, NM(48), t31462, SITE(20324)); t31462; });
if (less(get(L3_18079, NM(325), SITE(20325)), Value(0.01), 1)) {
(void)({ const Value t31464 = ({ const Value t31463[] = {get(L3_18079, NM(48), SITE(20326)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_18079, NM(325), SITE(20327)))))}; call(G.mixc2_1629, undefined, t31463, uint32_t(3)); }); set(L3_18079, NM(48), t31464, SITE(20328)); t31464; });
}
(void)({ const Value t31466 = ({ const Value t31465[] = {get(L3_18079, NM(48), SITE(20329)), get(L3_18079, NM(78), SITE(20330)), Value((0.3 * num(get(L3_18079, NM(326), SITE(20331)))))}; call(G.mixc2_1629, undefined, t31465, uint32_t(3)); }); set(L3_18079, NM(48), t31466, SITE(20332)); t31466; });
double spot6_18115 = ({ Value t31470 = ({ const Value t31467[] = {({ const Value t31468 = get(q2_18039, NM(826), SITE(20333)); !t31468.none() ? t31468 : Value(0.0); })}; call(G.clamp4_222, undefined, t31467, uint32_t(1)); }); (num(t31470) * (1.0 - num(({ const Value t31469[] = {rain2_18049, Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t31469, uint32_t(3)); })))); }); double cloudL_18116 = (num(cloud2_18048) * (1.0 - (0.92 * spot6_18115))); double clearSun_18117 = ({ double t31472 = ((1.0 - (num(deck4_18081) * (1.0 - (0.95 * spot6_18115)))) * (1.0 - fog_18059)); (t31472 * (1.0 - (0.85 * num(({ const Value t31471[] = {Value(cloudL_18116), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t31471, uint32_t(3)); }))))); }); double direct_18118 = (Jpow(10.0, num(element(sunG_18069, 0.0))) * clearSun_18117); double sL_18119 = Jmax(0.001, skyLux_18076); Value kSun_18121 = ({ const Value t31473[] = {Value(({ Value t31474 = element(sunG_18069, 1.0); (num(t31474) - num(element(G.T0_1651, 2.0))); })), Value(({ Value t31475 = element(sunG_18069, 2.0); (num(t31475) - num(element(G.T0_1651, 3.0))); })), Value((0.62 + (0.16 * cw_18113)))}; call(G.tintOf_1641, undefined, t31473, uint32_t(3)); }); Value sG_18122 = ({ const Value t31476[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t31477 = element(skyG_18072, 1.0); (num(t31477) - num(element(G.T0_1651, 0.0))); })), Value(({ Value t31478 = element(skyG_18072, 2.0); (num(t31478) - num(element(G.T0_1651, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_18081))) * (1.0 - fog_18059)))}; call(G.lerp3_1663, undefined, t31476, uint32_t(3)); }); double blue2_18123 = (({ double t31482 = ({ Value t31481 = ({ const Value t31479[] = {el2_18043, Value(2.5), Value(12.0)}; call(G.ease_225, undefined, t31479, uint32_t(3)); }); (num(t31481) * (1.0 - num(({ const Value t31480[] = {sand3_18050, Value(0.05), Value(0.5)}; call(G.ease_225, undefined, t31480, uint32_t(3)); })))); }); (t31482 * (1.0 - (0.56 * num(deck4_18081)))); }) * (1.0 - (0.5 * fog_18059))); Value kSky0_18124 = ({ const Value t31483[] = {({ const Value t31484[] = {Value((num(element(sG_18122, 0.0)) - (0.009 * blue2_18123))), Value((num(element(sG_18122, 1.0)) - (0.046 * blue2_18123))), Value(0.8)}; call(G.tintOf_1641, undefined, t31484, uint32_t(3)); }), ({ const Value t31485[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1641, undefined, t31485, uint32_t(3)); }), Value((0.8 * cl_18114))}; call(G.lerp3_1663, undefined, t31483, uint32_t(3)); });
double damp_18125 = ({ double t31486 = (((1.0 - (0.2 * cloudL_18116)) * (1.0 + (0.1 * spot6_18115))) * (1.0 - (0.12 * num(rain2_18049)))); (t31486 * (1.0 - (0.2 * num(dim12_18056)))); }); double b0_18126 = (num(({ const Value t31487[] = {Value(0.34), Value(0.92), ({ const Value t31488[] = {el2_18043, Value((-7.0)), Value(24.0)}; call(G.ease_225, undefined, t31488, uint32_t(3)); })}; call(G.mix3_223, undefined, t31487, uint32_t(3)); })) * damp_18125); double grey_18127 = ((0.1 + (0.15 * cloudL_18116)) - (0.06 * spot6_18115)); double share0_18128 = ({ double t31490 = (num(get(L3_18079, NM(263), SITE(20334))) * 0.95); (t31490 + ({ double t31489 = (0.15 + (0.16 * num(get(L3_18079, NM(325), SITE(20335))))); (t31489 * (1.0 - num(get(L3_18079, NM(263), SITE(20336))))); })); }); Value dusty2_18129 = ({ const Value t31491[] = {sand3_18050, Value(0.0), Value(0.7)}; call(G.ease_225, undefined, t31491, uint32_t(3)); });
double REF_18130 = 103.5; double G__18131 = ({ double t31493 = ((0.82 + (0.18 * num(({ const Value t31492[] = {Value((-num(el2_18043))), Value(0.0), Value(7.0)}; call(G.ease_225, undefined, t31492, uint32_t(3)); })))) * Jcbrt(damp_18125)); (t31493 * num(element(round__18099, 0.0))); }); Value landL_18132 = ({ const Value t31494[] = {get(L3_18079, NM(78), SITE(20337))}; call(G.lab_1639, undefined, t31494, uint32_t(1)); }); Value land0_18134 = element(({ const Value t31495[] = {element(landL_18132, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_1640, undefined, t31495, uint32_t(3)); }), 0.0); double dusk__18135 = ({ const double t31503 = ({ ({ const Value t31496 = round__18099; set(L3_18079, NM(15), t31496, SITE(20338)); t31496; }); (({ double t31502 = ({ Value t31499 = ({ const Value t31497[] = {el2_18043, Value((-11.0)), Value((-6.5))}; call(G.ease_225, undefined, t31497, uint32_t(3)); }); (num(t31499) * (1.0 - num(({ const Value t31498[] = {el2_18043, Value(2.0), Value(13.0)}; call(G.ease_225, undefined, t31498, uint32_t(3)); })))); }); (t31502 * num(({ const Value t31500[] = {Value((G__18131 / num(f1946(({ const Value t31501[] = {land0_18134, Value((REF_18130 * b0_18126)), Value(share0_18128)}; call(G.mix3_223, undefined, t31501, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_225, undefined, t31500, uint32_t(3)); }))); })); }); set(L3_18079, NM(635), Value(t31503), SITE(20339)); t31503; });
if ((dusk__18135 > 0.0)) {
(void)({ const Value t31506 = ({ const Value t31504[] = {({ const Value t31505[] = {element(landL_18132, 0.0), Value(Jmax(num(element(landL_18132, 0.0)), (0.8 * G__18131))), Value(dusk__18135)}; call(G.mix3_223, undefined, t31505, uint32_t(3)); }), element(landL_18132, 1.0), element(landL_18132, 2.0)}; call(G.rgb5_1640, undefined, t31504, uint32_t(3)); }); set(L3_18079, NM(78), t31506, SITE(20340)); t31506; });
}
Value share__18136 = ({ const Value t31507[] = {Value(share0_18128), Value(0.95), Value(dusk__18135)}; call(G.mix3_223, undefined, t31507, uint32_t(3)); }); Value land1_18137 = ({ const Value t31508[] = {land0_18134, element(({ const Value t31509[] = {Value(Jmax(num(element(landL_18132, 0.0)), (0.8 * G__18131))), Value(0.0), Value(0.0)}; call(G.rgb5_1640, undefined, t31509, uint32_t(3)); }), 0.0), Value(dusk__18135)}; call(G.mix3_223, undefined, t31508, uint32_t(3)); }); Value b__18138 = ({ const Value t31510[] = {Value(b0_18126), Value(Jmax(0.05, ({ double t31513 = ({ Value t31512 = element(({ const Value t31511[] = {Value(G__18131), Value(0.0), Value(0.0)}; call(G.rgb5_1640, undefined, t31511, uint32_t(3)); }), 0.0); (num(t31512) - ((1.0 - num(share__18136)) * num(land1_18137))); }); (t31513 / (num(share__18136) * REF_18130)); }))), Value(dusk__18135)}; call(G.mix3_223, undefined, t31510, uint32_t(3)); }); Value kSky_18139 = ((dusk__18135 > 0.0) ? ({ const Value t31514[] = {kSky0_18124, ({ const Value t31515[] = {Value((0.38 * num(element(round__18099, 1.0)))), Value((0.38 * num(element(round__18099, 2.0)))), Value(1.0)}; call(G.tintOf_1641, undefined, t31515, uint32_t(3)); }), Value((0.8 * dusk__18135))}; call(G.lerp3_1663, undefined, t31514, uint32_t(3)); }) : kSky0_18124);
double f0_18140 = f1945((direct_18118 * Jmax(0.0, std::sin((num(el2_18043) * D9_18040)))), sL_18119); double f1_18141 = f1945((direct_18118 * 0.8), (sL_18119 * 0.5)); Value warm15_18142 = ({ const Value t31516[] = {kSky_18139, kSun_18121, Value(Jmax((f0_18140 * 0.85), (((0.6 * num(({ const Value t31517[] = {el2_18043, Value((-0.5)), Value(6.0)}; call(G.ease_225, undefined, t31517, uint32_t(3)); }))) * cw_18113) * clearSun_18117)))}; call(G.lerp3_1663, undefined, t31516, uint32_t(3)); }); Value lit6_18143 = ({ const Value t31518[] = {kSky_18139, kSun_18121, Value(f1_18141)}; call(G.lerp3_1663, undefined, t31518, uint32_t(3)); }); Value cool_18144 = kSky_18139;
double lowly_18145 = (1.0 - num(({ const Value t31519[] = {el2_18043, Value(14.0), Value(30.0)}; call(G.ease_225, undefined, t31519, uint32_t(3)); }))); Value bare6_18146 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_18148 = f1947(warm15_18142, 1.0, b__18138, bare6_18146); Value M1_18149 = f1947(lit6_18143, (1.0 + ((0.22 * f1_18141) * lowly_18145)), b__18138, bare6_18146); Value M22_18150 = f1947(cool_18144, (1.0 - ((0.16 * f1_18141) * lowly_18145)), b__18138, bare6_18146); Value land_18151 = get(L3_18079, NM(78), SITE(20341));

(void)({ const Value t31520 = Value(function(w1949, "", 1, {M0_18148, Value(grey_18127), land_18151, dusty2_18129, share__18136}, 2)); set(L3_18079, NM(267), t31520, SITE(20342)); t31520; });
(void)({ const Value t31521 = Value(function(w1950, "", 1, {M1_18149, Value(grey_18127), land_18151, dusty2_18129, share__18136}, 2)); set(L3_18079, NM(204), t31521, SITE(20343)); t31521; });
(void)({ const Value t31522 = Value(function(w1951, "", 1, {M22_18150, Value(grey_18127), land_18151, dusty2_18129, share__18136}, 2)); set(L3_18079, NM(315), t31522, SITE(20344)); t31522; });
(void)({ const double t31526 = ({ double t31525 = ((clearSun_18117 * lowW_18086) * num(({ const Value t31523[] = {el2_18043, Value((-1.6)), Value(2.2)}; call(G.ease_225, undefined, t31523, uint32_t(3)); }))); (t31525 * (1.0 - num(({ const Value t31524[] = {el2_18043, Value(8.0), Value(20.0)}; call(G.ease_225, undefined, t31524, uint32_t(3)); })))); }); set(L3_18079, NM(1326), Value(t31526), SITE(20345)); t31526; });
(void)({ const Value t31527 = Value(function(w1952, "", 1, {L3_18079}, 2)); set(L3_18079, NM(377), t31527, SITE(20346)); t31527; });
Value S03_18153 = listed({({ const Value t31528[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t31529[] = {el2_18043, Value((-1.0)), Value(7.0)}; call(G.ease_225, undefined, t31529, uint32_t(3)); }))))}; call(G.mix3_223, undefined, t31528, uint32_t(3)); }), Value((num(({ const Value t31530[] = {element(sunG_18069, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_222, undefined, t31530, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t31531[] = {element(sunG_18069, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_222, undefined, t31531, uint32_t(3)); })) * 0.95))});
{
double w_18290 = ({ double t31536 = ({ Value t31534 = ({ const Value t31532[] = {el2_18043, Value((-10.0)), Value((-7.0))}; call(G.ease_225, undefined, t31532, uint32_t(3)); }); (num(t31534) * (1.0 - num(({ const Value t31533[] = {el2_18043, Value(6.0), Value(12.0)}; call(G.ease_225, undefined, t31533, uint32_t(3)); })))); }); (t31536 * (1.0 - num(({ const Value t31535[] = {sand3_18050, Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t31535, uint32_t(3)); })))); }); Value u_18291 = ({ const Value t31537[] = {el2_18043, Value((-2.6)), Value(7.0)}; call(G.ease_225, undefined, t31537, uint32_t(3)); }); double hu_18292 = (num(({ const Value t31538[] = {Value(36.0), Value(84.0), u_18291}; call(G.mix3_223, undefined, t31538, uint32_t(3)); })) * D9_18040); Value C5_18293 = ({ const Value t31539[] = {Value(0.185), Value(0.105), u_18291}; call(G.mix3_223, undefined, t31539, uint32_t(3)); });
(void)({ const Value t31545 = ({ const Value t31540[] = {Value((num(({ const Value t31541[] = {element(S03_18153, 0.0), ({ const Value t31542[] = {Value(0.7), Value(0.92), u_18291}; call(G.mix3_223, undefined, t31542, uint32_t(3)); }), Value(w_18290)}; call(G.mix3_223, undefined, t31541, uint32_t(3)); })) - (0.1 * fog_18059))), Value((num(({ const Value t31543[] = {element(S03_18153, 1.0), Value((num(C5_18293) * std::cos(hu_18292))), Value(w_18290)}; call(G.mix3_223, undefined, t31543, uint32_t(3)); })) * (1.0 - (0.7 * fog_18059)))), Value((num(({ const Value t31544[] = {element(S03_18153, 2.0), Value((num(C5_18293) * std::sin(hu_18292))), Value(w_18290)}; call(G.mix3_223, undefined, t31544, uint32_t(3)); })) * (1.0 - (0.7 * fog_18059))))}; call(G.rgb5_1640, undefined, t31540, uint32_t(3)); }); set(L3_18079, NM(231), t31545, SITE(20347)); t31545; });
}
(void)({ const Value t31549 = ({ const Value t31546 = L3_18079; ({ const Value t31547[] = {Value(std::tan(num(({ const Value t31548[] = {az_18047, Value((-1.2)), Value(1.2)}; call(G.clamp4_222, undefined, t31548, uint32_t(3)); })))), Value(1.2)}; invoke(t31546, NM(321), SITE(20348), t31547, uint32_t(2)); }); }); set(L3_18079, NM(314), t31549, SITE(20349)); t31549; });
(void)({ const double t31550 = ((low9_18060 * (1.0 - (0.8 * num(deck4_18081)))) * (1.0 - (0.6 * fog_18059))); set(L3_18079, NM(1318), Value(t31550), SITE(20350)); t31550; });
double free4_18154 = (1.0 - (num(({ const Value t31551[] = {cloud2_18048, Value(0.55), Value(0.98)}; call(G.ease_225, undefined, t31551, uint32_t(3)); })) * (1.0 - (0.9 * gapE_18082))));
(void)({ const Value t31558 = listed({Value((({ Value t31554 = ({ const Value t31552[] = {el2_18043, Value((-3.8)), Value((-0.4))}; call(G.ease_225, undefined, t31552, uint32_t(3)); }); (num(t31554) * (1.0 - num(({ const Value t31553[] = {el2_18043, Value(2.5), Value(8.0)}; call(G.ease_225, undefined, t31553, uint32_t(3)); })))); }) * free4_18154)), Value((({ Value t31557 = ({ const Value t31555[] = {el2_18043, Value((-4.6)), Value((-2.2))}; call(G.ease_225, undefined, t31555, uint32_t(3)); }); (num(t31557) * (1.0 - num(({ const Value t31556[] = {el2_18043, Value(3.0), Value(9.0)}; call(G.ease_225, undefined, t31556, uint32_t(3)); })))); }) * free4_18154))}); set(L3_18079, NM(1206), t31558, SITE(20351)); t31558; });
(void)({ const Value t31559 = Value(function(w1953, "", 3, {one8_18110, own__18108, sun9_18071, sun2_18070, L3_18079, az_18047, angle_18041, el2_18043, Value(fog_18059), deck4_18081, rain2_18049, Value(low9_18060), Value(cw_18113), mood_18088, half5_18044, Value(D9_18040)}, 2)); set(L3_18079, NM(186), t31559, SITE(20352)); t31559; });
{
double hu_18315 = (num(({ Value t31562 = ({ const Value t31560[] = {Value(4.0), Value(58.0), ({ const Value t31561[] = {el2_18043, Value((-3.0)), Value(7.0)}; call(G.ease_225, undefined, t31561, uint32_t(3)); })}; call(G.mix3_223, undefined, t31560, uint32_t(3)); }); add(t31562, Value((6.0 * num(mood_18088)))); })) * D9_18040); double C5_18316 = (0.085 + (0.02 * num(({ const Value t31563[] = {el2_18043, Value((-3.0)), Value(0.0)}; call(G.ease_225, undefined, t31563, uint32_t(3)); }))));
(void)({ const Value t31566 = ({ const Value t31564[] = {Value((0.74 - (0.06 * num(({ const Value t31565[] = {Value((-num(el2_18043))), Value((-1.0)), Value(3.0)}; call(G.ease_225, undefined, t31565, uint32_t(3)); }))))), Value((C5_18316 * std::cos(hu_18315))), Value((C5_18316 * std::sin(hu_18315)))}; call(G.rgb5_1640, undefined, t31564, uint32_t(3)); }); set(L3_18079, NM(616), t31566, SITE(20353)); t31566; });
(void)({ const double t31572 = (({ double t31571 = ({ Value t31569 = ({ const Value t31567[] = {el2_18043, Value((-3.6)), Value((-0.8))}; call(G.ease_225, undefined, t31567, uint32_t(3)); }); (num(t31569) * (1.0 - num(({ const Value t31568[] = {el2_18043, Value(6.0), Value(12.0)}; call(G.ease_225, undefined, t31568, uint32_t(3)); })))); }); (t31571 * (1.0 - (num(({ const Value t31570[] = {cloud2_18048, Value(0.55), Value(0.95)}; call(G.ease_225, undefined, t31570, uint32_t(3)); })) * (1.0 - (0.8 * gapE_18082))))); }) * (1.0 - fog_18059)); set(L3_18079, NM(615), Value(t31572), SITE(20354)); t31572; });
}
{
double e_18317 = (Jmax(num(el2_18043), 1.2) * D9_18040); double len2_18318 = Jmin(16.0, (1.0 / std::tan(e_18317)));
(void)({ const Value t31574 = made(SHAPE(341), {Value(((-std::sin(num(az_18047))) * len2_18318)), Value(((-std::cos(num(az_18047))) * len2_18318)), Value(len2_18318), ({ const Value t31573[] = {Value((0.35 + (0.03 * num(el2_18043))))}; call(G.clamp4_222, undefined, t31573, uint32_t(1)); })}); set(L3_18079, NM(1035), t31574, SITE(20355)); t31574; });
(void)({ const double t31576 = (((clearSun_18117 * low9_18060) * num(({ const Value t31575[] = {el2_18043, Value((-1.2)), Value(1.5)}; call(G.ease_225, undefined, t31575, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_18047)))))); set(L3_18079, NM(206), Value(t31576), SITE(20356)); t31576; });
(void)({ const double t31577 = std::sin(num(az_18047)); set(L3_18079, NM(84), Value(t31577), SITE(20357)); t31577; });
(void)({ const double t31579 = (clearSun_18117 * num(({ const Value t31578[] = {el2_18043, Value((-0.8)), Value(3.0)}; call(G.ease_225, undefined, t31578, uint32_t(3)); }))); set(L3_18079, NM(282), Value(t31579), SITE(20358)); t31579; });
}
(void)({ const double t31580 = f1_18141; set(L3_18079, NM(1327), Value(t31580), SITE(20359)); t31580; });
(void)({ const double t31581 = Jmod((Jmod(num(t_18045), 24.0) + 24.0), 24.0); set(L3_18079, NM(102), Value(t31581), SITE(20360)); t31581; });
(void)({ const Value t31582 = Value(function(w1954, "", 2, {L3_18079}, 2)); set(L3_18079, NM(269), t31582, SITE(20361)); t31582; });
(void)({ const Value t31583 = Value(function(w1955, "", 1, {L3_18079}, 2)); set(L3_18079, NM(101), t31583, SITE(20362)); t31583; });
(void)({ const Value t31584 = Value(function(w1956, "", 1, {L3_18079}, 2)); set(L3_18079, NM(264), t31584, SITE(20363)); t31584; });
if (truthy(({ Value t31586; t31586 = ({ const Value t31587 = bend3_18042; if (t31587.none()) goto L31585; get(t31587, NM(1328), SITE(20364)); }); L31585: t31586; }))) {
(void)({ const Value t31588 = bend3_18042; ({ const Value t31589[] = {L3_18079, q2_18039}; invoke(t31588, NM(1328), SITE(20365), t31589, uint32_t(2)); }); });
}
return L3_18079;
}
// mat5 56684
Value f2067(Value q2_19586, Value a2_19587, Box* tone3_18672, Value i_19567, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(a2_19587)) a2_19587 = Value(1.0); 
return ({ const Value t35799[] = {({ const Value t35800[] = {({ Value t35803 = get(i_19567, NM(108), SITE(22992)); f2236(t35803, ({ const Value t35801 = L3_18630->v; ({ const Value t35802[] = {q2_19586}; invoke(t35801, NM(267), SITE(22993), t35802, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); }), get(L3_18630->v, NM(78), SITE(22994)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22995))))))}; call(G.mixc2_1629, undefined, t35800, uint32_t(3)); }), a2_19587}; call(G.css2_1628, undefined, t35799, uint32_t(2)); });
}
Value w2067(const Call& c) { (void)c; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19567 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2067(c[0], c[1], tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// bays2 57890
Value f2134(Box* inTunnel_18689, Box* land_18591, Box* X02_18707, Box* X12_18708, Box* along3_18784, Box* c2_18573, Box* PX_18609, Box* PY_18610, Value world_18575, Box* frost_18662, Value asphalt_18786, Box* L3_18630, Box* ground5_18665, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
if (truthy(inTunnel_18689->v)) {
return undefined;
}
for (Walk t36833(({ const Value t36834 = get(land_18591->v, NM(84), SITE(23582)); ({ const Value t36835[] = {Value((num(X02_18707->v) - 10.0)), add(X12_18708->v, Value(10.0)), Value((-1.0))}; invoke(t36834, NM(1430), SITE(23583), t36835, uint32_t(3)); }); })); t36833.next();) { Value q2_20087 = t36833.now();
{
if (truthy(get(q2_20087, NM(99), SITE(23584)))) {
continue;
}
Value XS_20088 = ({ Value t36836 = get(q2_20087, NM(95), SITE(23585)); f2108(t36836, get(q2_20087, NM(96), SITE(23586)), Value(3.0)); });
(void)({ const Value t36837 = c2_18573->v; invoke(t36837, NM(159), SITE(23587), nullptr, uint32_t(0)); });
(void)({ const Value t36838 = XS_20088; ({ const Value t36839[] = {Value(function(w2137, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t36838, NM(21), SITE(23588), t36839, uint32_t(1)); }); });
{ double i_20095 = (num(lengthOf(XS_20088, SITE(23589))) - 1.0);
for (; (i_20095 >= 0.0); (i_20095 = (i_20095 - 1.0))) {
{
Value X_20096 = element(XS_20088, i_20095); double e_20097 = ({ double t36841 = f2135(X_20096, world_18575); (t36841 + f2136(X_20096, q2_20087)); });
(void)({ const Value t36842 = c2_18573->v; ({ const Value t36843[] = {f2216(X_20096, Value(e_20097), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t36844 = world_18575; ({ const Value t36845[] = {X_20096}; invoke(t36844, NM(40), SITE(23590), t36845, uint32_t(1)); }); }), Value(e_20097), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t36842, NM(165), SITE(23591), t36843, uint32_t(2)); }); });
}
} }
(void)({ const Value t36846 = c2_18573->v; invoke(t36846, NM(164), SITE(23592), nullptr, uint32_t(0)); });
(void)({ Value t36852 = c2_18573->v; ({ const Value t36851 = ({ const Value t36847[] = {f2232((truthy(get(q2_20087, NM(1387), SITE(23594))) ? asphalt_18786 : ({ const Value t36848[] = {({ const Value t36849 = L3_18630->v; ({ const Value t36850[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t36849, NM(267), SITE(23593), t36850, uint32_t(1)); }); }), ground5_18665->v, Value(0.3)}; call(G.mixc2_1629, undefined, t36848, uint32_t(3)); })), Value(0.9), snowy7_18661, white2_18624)}; call(G.css2_1628, undefined, t36847, uint32_t(1)); }); set(t36852, NM(25), t36851, SITE(23595)); t36851; }); });
(void)({ const Value t36853 = c2_18573->v; invoke(t36853, NM(161), SITE(23596), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tint4 62314
Value f2402(Value q2_21591, Value mixc16_21568, Value L3_21566, Value glowK_21575, Value K_21559, Value z_21571) { 
return f2401(({ const Value t39990[] = {({ const Value t39991[] = {({ const Value t39992 = L3_21566; ({ const Value t39993[] = {q2_21591}; invoke(t39992, NM(267), SITE(25628), t39993, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_21575)))}; call(mixc16_21568, undefined, t39991, uint32_t(3)); }), get(L3_21566, NM(78), SITE(25629)), Value((0.24 * (1.0 - num(get(L3_21566, NM(263), SITE(25630))))))}; call(mixc16_21568, undefined, t39990, uint32_t(3)); }), mixc16_21568, L3_21566, K_21559, z_21571);
}
// r 64451
Value f2508(Value n3_22383, Value sd_22351, Value zr_22349, Box* g_22375) { Globals& G = *now_; 
return ({ const Value t41450[] = {sd_22351, add(add(Value(1840.0), n3_22383), zr_22349), g_22375->v}; call(G.hash_226, undefined, t41450, uint32_t(3)); });
}
Value w2508(const Call& c) { (void)c; const Value sd_22351 = c.fn->held_()[0]; const Value zr_22349 = c.fn->held_()[1]; Box* g_22375 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2508(c[0], sd_22351, zr_22349, g_22375)); }
// foot8 69274
Value f2579(Value K3_22849, Value P15_22850, Value q3_22851, double H6_22835, double W8_22833) { Globals& G = *now_; 
return ({ const Value t42617[] = {K3_22849, P15_22850, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_22835 * 0.7))}), listed({Value(W8_22833), Value((H6_22835 * 0.7))}), listed({Value(W8_22833), Value(0.0)})}), q3_22851, Value(0.5)}; call(G.LIT3_1980, undefined, t42617, uint32_t(5)); });
}
// function 70835
Value w2622(const Call& c) { (void)c;   const Value T4_23123 = c.fn->held_()[0];  Value o_23130 = c[0]; 
return ({ const Value t43200 = T4_23123; ({ const Value t43201[] = {o_23130}; invoke(t43200, NM(161), SITE(27555), t43201, uint32_t(1)); }); });
}
// jag 71807
double f2650(double q2_23315, Value K_23258, Value n3_23259, Value i0_23261) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t43708[] = {get(get(K_23258, NM(119), SITE(27847)), NM(106), SITE(27848)), add(Value(1810.0), n3_23259), add(i0_23261, Value(q2_23315))}; call(G.hash_226, undefined, t43708, uint32_t(3)); }))));
}
// function 73148
Value w2710(const Call& c) { (void)c;   const Value c2_23727 = c.fn->held_()[0];   
return ({ const Value t44515 = c2_23727; invoke(t44515, NM(161), SITE(28395), nullptr, uint32_t(0)); });
}
// water3 73390
Value f2732(Value K_23943) { Globals& G = *now_; 
const Value t44820 = K_23943; needObject(t44820); Value c2_23944 = get(t44820, NM(128), SITE(28565)); Value L3_23945 = get(t44820, NM(171), SITE(28566)); Value world_23946 = get(t44820, NM(119), SITE(28567)); Value PX_23947 = get(t44820, NM(296), SITE(28568)); Value PY_23948 = get(t44820, NM(297), SITE(28569)); Value css12_23949 = get(t44820, NM(233), SITE(28570)); Value mixc16_23950 = get(t44820, NM(234), SITE(28571)); Value tone3_23951 = get(t44820, NM(284), SITE(28572)); Value box10_23952 = get(t44820, NM(82), SITE(28573)); Value right_23953 = get(t44820, NM(300), SITE(28574)); Value f3_23954 = get(t44820, NM(181), SITE(28575)); Value dz_23955 = get(t44820, NM(285), SITE(28576)); Value R3_23956 = get((less(({ Value t44824; t44824 = ({ const Value t44826 = get(({ Value t44825 = get(K_23943, NM(372), SITE(28581)); element(t44825, get(K_23943, NM(373), SITE(28582))); }), NM(421), SITE(28583)); if (t44826.none()) goto L44823; get(t44826, NM(422), SITE(28584)); }); L44823: t44824; }), Value(1.0), 1) ? ({ Value t44821 = get(K_23943, NM(372), SITE(28577)); element(t44821, get(K_23943, NM(373), SITE(28578))); }) : ({ Value t44822 = get(K_23943, NM(372), SITE(28579)); element(t44822, get(K_23943, NM(375), SITE(28580))); })), NM(421), SITE(28585)); Value top2_23957 = Value(array()); double step4_23958 = 8.0;
bool any2_23959 = false;
{ double i_23968 = std::floor((num(({ Value t44831 = get(K_23943, NM(77), SITE(28586)); add(t44831, Value((({ double t44830 = ({ double t44829 = (num(get(box10_23952, NM(7), SITE(28587))) - 20.0); (t44829 - num(({ const Value t44828[] = {get(K_23943, NM(77), SITE(28588)), Value(300.0)}; call(PX_23947, undefined, t44828, uint32_t(2)); }))); }); (t44830 * num(add(Value(300.0), dz_23955))); }) / num(f3_23954)))); })) / step4_23958)); Value x_23969 = Value((-9000000000.0));
for (; ({ Value t44832 = x_23969; less(t44832, add(right_23953, Value(20.0)), 2); }); (i_23968 = (i_23968 + 1.0))) {
{
(void)(x_23969 = ({ const Value t44833[] = {Value((i_23968 * step4_23958)), Value(300.0)}; call(PX_23947, undefined, t44833, uint32_t(2)); }));
Value zf_23970 = Value(300.0);
{ double e_23971 = 0.0;
for (; (e_23971 < 2.0); (e_23971 = (e_23971 + 1.0))) {
(void)(zf_23970 = ({ const Value t44835[] = {world_23946, ({ Value t44839 = get(K_23943, NM(77), SITE(28589)); add(t44839, Value((({ double t44838 = ({ Value t44837 = x_23969; (num(t44837) - num(({ const Value t44836[] = {get(K_23943, NM(77), SITE(28590)), Value(30.0)}; call(PX_23947, undefined, t44836, uint32_t(2)); }))); }); (t44838 * num(add(zf_23970, dz_23955))); }) / num(f3_23954)))); })}; call(G.far2_477, undefined, t44835, uint32_t(2)); }));
} }
if (less(({ const Value t44840 = world_23946; ({ const Value t44841[] = {({ Value t44845 = get(K_23943, NM(77), SITE(28591)); add(t44845, Value((({ double t44844 = ({ Value t44843 = x_23969; (num(t44843) - num(({ const Value t44842[] = {get(K_23943, NM(77), SITE(28592)), Value(30.0)}; call(PX_23947, undefined, t44842, uint32_t(2)); }))); }); (t44844 * num(add(Value(120.0), dz_23955))); }) / num(f3_23954)))); })}; invoke(t44840, NM(40), SITE(28593), t44841, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_23970 = Value(78.0));
}
if (less(zf_23970, Value(84.0), 1)) {
(void)(any2_23959 = true);
}
(void)({ const Value t44846 = top2_23957; ({ const Value t44847[] = {listed({x_23969, ({ const Value t44848[] = {get(R3_23956, NM(422), SITE(28594)), zf_23970}; call(PY_23948, undefined, t44848, uint32_t(2)); })})}; invoke(t44846, NM(2), SITE(28595), t44847, uint32_t(1)); }); });
}
} }
if (!any2_23959) {
return undefined;
}
Value y12_23960 = ({ const Value t44849[] = {get(R3_23956, NM(422), SITE(28596)), Value(78.0)}; call(PY_23948, undefined, t44849, uint32_t(2)); }); double y02_23961 = num(({ const Value t44850 = global(NM(14), SITE(28597)); ({ Arr* t44851 = array(1); spread(t44851, ({ const Value t44852 = top2_23957; ({ const Value t44853[] = {Value(function(w2733, "", 1, {}, 2))}; invoke(t44852, NM(16), SITE(28598), t44853, uint32_t(1)); }); })); const Value t44851r = invoke(t44850, NM(287), SITE(28599), t44851->a, uint32_t(t44851->n)); keep(t44851); t44851r; }); })); Value g_23962 = ({ const Value t44854 = c2_23944; ({ const Value t44855[] = {Value(0.0), Value(y02_23961), Value(0.0), Value(Jmax(num(y12_23960), (y02_23961 + 4.0)))}; invoke(t44854, NM(265), SITE(28600), t44855, uint32_t(4)); }); }); Value wood4_23963 = ({ const Value t44856[] = {({ const Value t44857[] = {Value(500.0), ({ const Value t44858 = L3_23945; ({ const Value t44859[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t44858, NM(267), SITE(28601), t44859, uint32_t(1)); }); })}; call(tone3_23951, undefined, t44857, uint32_t(2)); }), get(L3_23945, NM(78), SITE(28602)), Value(0.3)}; call(mixc16_23950, undefined, t44856, uint32_t(3)); }); Value sky2_23964 = ({ const Value t44860[] = {get(L3_23945, NM(13), SITE(28603)), get(L3_23945, NM(274), SITE(28604)), Value(0.7)}; call(mixc16_23950, undefined, t44860, uint32_t(3)); }); Value deep4_23965 = ({ const Value t44861[] = {sky2_23964, ({ const Value t44862 = L3_23945; ({ const Value t44863[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t44862, NM(267), SITE(28605), t44863, uint32_t(1)); }); }), Value(0.42)}; call(mixc16_23950, undefined, t44861, uint32_t(3)); });
(void)({ const Value t44864 = g_23962; ({ const Value t44865[] = {Value(0.0), ({ const Value t44866[] = {({ const Value t44867[] = {wood4_23963, deep4_23965, Value(0.3)}; call(mixc16_23950, undefined, t44867, uint32_t(3)); })}; call(css12_23949, undefined, t44866, uint32_t(1)); })}; invoke(t44864, NM(43), SITE(28606), t44865, uint32_t(2)); }); });
(void)({ const Value t44868 = g_23962; ({ const Value t44869[] = {Value(0.28), ({ const Value t44870[] = {({ const Value t44871[] = {wood4_23963, deep4_23965, Value(0.75)}; call(mixc16_23950, undefined, t44871, uint32_t(3)); })}; call(css12_23949, undefined, t44870, uint32_t(1)); })}; invoke(t44868, NM(43), SITE(28607), t44869, uint32_t(2)); }); });
(void)({ const Value t44872 = g_23962; ({ const Value t44873[] = {Value(0.7), ({ const Value t44874[] = {deep4_23965}; call(css12_23949, undefined, t44874, uint32_t(1)); })}; invoke(t44872, NM(43), SITE(28608), t44873, uint32_t(2)); }); });
(void)({ const Value t44875 = g_23962; ({ const Value t44876[] = {Value(1.0), ({ const Value t44877[] = {({ const Value t44878[] = {deep4_23965, get(L3_23945, NM(78), SITE(28609)), Value(0.3)}; call(mixc16_23950, undefined, t44878, uint32_t(3)); })}; call(css12_23949, undefined, t44877, uint32_t(1)); })}; invoke(t44875, NM(43), SITE(28610), t44876, uint32_t(2)); }); });
(void)f2734(c2_23944, top2_23957, y12_23960);
(void)({ const Value t44879 = g_23962; set(c2_23944, NM(25), t44879, SITE(28611)); t44879; });
(void)({ const Value t44880 = c2_23944; invoke(t44880, NM(161), SITE(28612), nullptr, uint32_t(0)); });
(void)f178(K_23943, 0.7);
(void)({ const Value t44881 = c2_23944; invoke(t44881, NM(159), SITE(28613), nullptr, uint32_t(0)); });
(void)({ const Value t44882 = top2_23957; ({ const Value t44883[] = {Value(function(w2735, "", 2, {c2_23944}, 2))}; invoke(t44882, NM(21), SITE(28614), t44883, uint32_t(1)); }); });
(void)({ const Value t44886 = ({ const Value t44884[] = {({ const Value t44885[] = {get(K_23943, NM(48), SITE(28615)), wood4_23963, Value(0.3)}; call(mixc16_23950, undefined, t44885, uint32_t(3)); }), Value(0.6)}; call(css12_23949, undefined, t44884, uint32_t(2)); }); set(c2_23944, NM(158), t44886, SITE(28616)); t44886; });
(void)({ const double t44887 = 0.9; set(c2_23944, NM(162), Value(t44887), SITE(28617)); t44887; });
(void)({ const Value t44888 = c2_23944; invoke(t44888, NM(163), SITE(28618), nullptr, uint32_t(0)); });
(void)({ const Value t44889 = c2_23944; invoke(t44889, NM(31), SITE(28619), nullptr, uint32_t(0)); });
(void)f2734(c2_23944, top2_23957, y12_23960);
(void)({ const Value t44890 = c2_23944; invoke(t44890, NM(290), SITE(28620), nullptr, uint32_t(0)); });
(void)({ const Value t44891[] = {K_23943, made(SHAPE(438), {get(R3_23956, NM(422), SITE(28621)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5950, undefined, t44891, uint32_t(2)); });
(void)({ const Value t44892 = c2_23944; invoke(t44892, NM(159), SITE(28622), nullptr, uint32_t(0)); });
double T4_23967 = (num(get(K_23943, NM(123), SITE(28623))) * 0.5);
for (Walk t44893(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t44893.next();) { Value zz_23978 = t44893.now();
{
double G16_23979 = (46.0 + (num(zz_23978) * 0.2)); double m3_23980 = (num(f3_23954) / num(add(zz_23978, dz_23955))); Value y_23981 = ({ const Value t44894[] = {get(R3_23956, NM(422), SITE(28624)), zz_23978}; call(PY_23948, undefined, t44894, uint32_t(2)); });
{ double i_23982 = (std::floor(((({ Value t44896 = get(K_23943, NM(77), SITE(28625)); (num(t44896) - ((40.0 * num(zz_23978)) / 30.0)); }) - T4_23967) / G16_23979)) - 1.0);
for (; ({ double t44898 = i_23982; (t44898 <= (std::ceil(((num(({ Value t44897 = get(K_23943, NM(77), SITE(28626)); add(t44897, Value(((60.0 * num(zz_23978)) / 30.0))); })) - T4_23967) / G16_23979)) + 1.0)); }); (i_23982 = (i_23982 + 1.0))) {
{
if (less(({ const Value t44899[] = {get(world_23946, NM(106), SITE(28627)), Value(1460.0), Value(i_23982), zz_23978}; call(G.hash_226, undefined, t44899, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_23983 = ((num(({ double t44901 = i_23982; add(Value(t44901), ({ const Value t44900[] = {get(world_23946, NM(106), SITE(28628)), Value(1461.0), Value(i_23982), zz_23978}; call(G.hash_226, undefined, t44900, uint32_t(4)); })); })) * G16_23979) + T4_23967); Value x_23984 = ({ const Value t44902[] = {Value(X_23983), zz_23978}; call(PX_23947, undefined, t44902, uint32_t(2)); }); double w_23985 = ((1.6 + (5.0 * num(({ const Value t44903[] = {get(world_23946, NM(106), SITE(28629)), Value(1462.0), Value(i_23982), zz_23978}; call(G.hash_226, undefined, t44903, uint32_t(4)); })))) * m3_23980);
if ((less(x_23984, Value((num(get(box10_23952, NM(7), SITE(28630))) - 60.0)), 0) || less(x_23984, add(right_23953, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t44904 = c2_23944; ({ const Value t44905[] = {add(x_23984, Value(w_23985)), y_23981}; invoke(t44904, NM(166), SITE(28631), t44905, uint32_t(2)); }); });
(void)({ const Value t44906 = c2_23944; ({ const Value t44907[] = {x_23984, y_23981, Value(w_23985), Value(Jmax(0.9, (0.2 * m3_23980))), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t44906, NM(160), SITE(28632), t44907, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t44912 = ({ const Value t44908[] = {({ const Value t44909[] = {({ const Value t44910 = L3_23945; ({ const Value t44911[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t44910, NM(267), SITE(28633), t44911, uint32_t(1)); }); }), get(L3_23945, NM(78), SITE(28634)), Value(0.25)}; call(mixc16_23950, undefined, t44909, uint32_t(3)); }), Value(0.9)}; call(css12_23949, undefined, t44908, uint32_t(2)); }); set(c2_23944, NM(25), t44912, SITE(28635)); t44912; });
(void)({ const Value t44913 = c2_23944; invoke(t44913, NM(161), SITE(28636), nullptr, uint32_t(0)); });
(void)({ const Value t44914 = c2_23944; invoke(t44914, NM(38), SITE(28637), nullptr, uint32_t(0)); });
return undefined;
}
// ripples 90096
Value f3175(Value K_27609, Value Q2_27610) { Globals& G = *now_; 
if (truthy(get(K_27609, NM(1595), SITE(33374)))) {
return undefined;
}
const Value t53161 = K_27609; needObject(t53161); Value c2_27611 = get(t53161, NM(128), SITE(33375)); Value l_27612 = Value(array());
{ double i_27613 = 0.0;
for (; (i_27613 < 46.0); (i_27613 = (i_27613 + 1.0))) {
{
double z_27614 = (66.0 * Jpow(6.6, num(({ const Value t53163[] = {Value(9.0), Value(i_27613)}; call(G.hash_226, undefined, t53163, uint32_t(2)); })))); double G16_27615 = (z_27614 * 1.5); double n3_27616 = std::floor((num(({ Value t53165 = get(K_27609, NM(77), SITE(33376)); add(t53165, Value(((num(({ const Value t53164[] = {Value(8.0), Value(i_27613)}; call(G.hash_226, undefined, t53164, uint32_t(2)); })) - 0.5) * G16_27615))); })) / G16_27615)); double X_27617 = ({ double t53170 = (num(({ Value t53168 = add(Value(n3_27616), ({ const Value t53166[] = {Value(7.0), Value(i_27613)}; call(G.hash_226, undefined, t53166, uint32_t(2)); })); add(t53168, Value(((num(({ const Value t53167[] = {Value(6.0), Value(i_27613), Value(n3_27616)}; call(G.hash_226, undefined, t53167, uint32_t(3)); })) - 0.5) * 0.5))); })) * G16_27615); (t53170 + ((std::sin(({ double t53169 = (num(get(K_27609, NM(123), SITE(33377))) * 0.4); (t53169 + i_27613); })) * z_27614) * 0.01)); });
if ((less(Value(X_27617), add(({ const Value t53171 = Q2_27610; ({ const Value t53172[] = {Value(z_27614)}; invoke(t53171, NM(95), SITE(33378), t53172, uint32_t(1)); }); }), Value(6.0)), 0) || (X_27617 > (num(({ const Value t53173 = Q2_27610; ({ const Value t53174[] = {Value(z_27614)}; invoke(t53173, NM(96), SITE(33379), t53174, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t53175 = l_27612; ({ const Value t53176[] = {listed({({ const Value t53177 = K_27609; ({ const Value t53178[] = {Value(X_27617), Value(z_27614)}; invoke(t53177, NM(296), SITE(33380), t53178, uint32_t(2)); }); }), ({ const Value t53179 = K_27609; ({ const Value t53180[] = {Value(({ Value t53183 = ({ const Value t53181 = Q2_27610; ({ const Value t53182[] = {Value(X_27617)}; invoke(t53181, NM(364), SITE(33381), t53182, uint32_t(1)); }); }); (num(t53183) - G.DEEP2_2776); })), Value(z_27614)}; invoke(t53179, NM(297), SITE(33382), t53180, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t53184[] = {Value(5.0), Value(i_27613)}; call(G.hash_226, undefined, t53184, uint32_t(2)); })))))})}; invoke(t53175, NM(2), SITE(33383), t53176, uint32_t(1)); }); });
}
} }
(void)({ const Value t53189 = ({ const Value t53185 = K_27609; ({ const Value t53186[] = {({ const Value t53187 = K_27609; ({ const Value t53188[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM18_2683, Value((0.4 * num(get(get(K_27609, NM(171), SITE(33384)), NM(203), SITE(33385)))))}; invoke(t53187, NM(234), SITE(33386), t53188, uint32_t(3)); }); }), Value(0.22)}; invoke(t53185, NM(233), SITE(33387), t53186, uint32_t(2)); }); }); set(c2_27611, NM(25), t53189, SITE(33388)); t53189; });
for (Walk t53190(l_27612); t53190.next();) { const Value t53191 = listOf(t53190.now()); Value x_27618 = element(t53191, 0.0); Value y_27619 = element(t53191, 1.0); Value w_27620 = element(t53191, 2.0);
(void)({ const Value t53192 = c2_27611; ({ const Value t53193[] = {Value((num(x_27618) - (num(w_27620) / 2.0))), y_27619, w_27620, Value(0.9)}; invoke(t53192, NM(44), SITE(33389), t53193, uint32_t(4)); }); });
}
return undefined;
}
// farWall 90199
Value f3182(Value B12_27680, double T4_27681, Value kind3_27682, Value sd_27683) { Globals& G = *now_; 
Value q2_27685 = element(made(SHAPE(479), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_27682);
double n3_27686 = (equal(kind3_27682, TX(2107)) ? 3.0 : 9.0);
{ double j_27688 = 0.0;
for (; (j_27688 < n3_27686); (j_27688 = (j_27688 + 1.0))) {
{
double y_27689 = ({ double t53378 = (6.0 + (j_27688 * 13.0)); (t53378 + (5.0 * num(f3183(j_27688, sd_27683)))); }); double x_27690 = (((-T4_27681) / 2.0) + ((T4_27681 * 0.04) * num(f3183((j_27688 + 9.0), sd_27683)))); double W8_27691 = (T4_27681 * (0.5 + (0.5 * num(f3183((j_27688 + 20.0), sd_27683)))));
(void)({ const Value t53379 = B12_27680; ({ const Value t53380[] = {Value((x_27690 + ((T4_27681 - W8_27691) * num(f3183((j_27688 + 30.0), sd_27683))))), Value(y_27689), Value(W8_27691), Value(7.4), ({ const Value t53381 = q2_27685; ({ const Value t53382[] = {Value(function(w3184, "", 1, {}, 2))}; invoke(t53381, NM(16), SITE(33504), t53382, uint32_t(1)); }); }), Value(0.0)}; invoke(t53379, NM(82), SITE(33505), t53380, uint32_t(6)); }); });
(void)({ const Value t53383 = B12_27680; ({ const Value t53384[] = {Value(((x_27690 + ((T4_27681 - W8_27691) * num(f3183((j_27688 + 30.0), sd_27683)))) + 1.0)), Value((((x_27690 + ((T4_27681 - W8_27691) * num(f3183((j_27688 + 30.0), sd_27683)))) + W8_27691) - 1.0)), Value((y_27689 + 1.0)), Value((y_27689 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_27683, Value(j_27688)), Value((equal(kind3_27682, TX(2107)) ? 0.3 : 0.6)), ((Jmod(j_27688, 3.0) == 1.0) ? G.COOL2_2684 : G.WARM18_2683)}; invoke(t53383, NM(1606), SITE(33506), t53384, uint32_t(11)); }); });
if (!equal(kind3_27682, TX(1784))) {
(void)({ const Value t53385 = B12_27680; ({ const Value t53386[] = {Value((x_27690 + ((T4_27681 - W8_27691) * num(f3183((j_27688 + 30.0), sd_27683))))), Value((y_27689 - 0.6)), Value(W8_27691), Value(1.9), add(sd_27683, Value(j_27688)), Value(0.5)}; invoke(t53385, NM(71), SITE(33507), t53386, uint32_t(6)); }); });
}
}
} }
{ double i_27693 = 0.0;
for (; (i_27693 < 4.0); (i_27693 = (i_27693 + 1.0))) {
{
double x_27694 = (((-T4_27681) / 2.0) + (T4_27681 * num(f3183((50.0 + i_27693), sd_27683))));
(void)({ const Value t53388 = B12_27680; ({ const Value t53389[] = {listed({listed({Value(x_27694), Value(0.0)}), listed({Value(x_27694), Value(120.0)})}), ({ const Value t53390 = B12_27680; ({ const Value t53391[] = {(truthy(double(i32(i_27693) & i32(1.0))) ? G.COOL2_2684 : G.WARM18_2683), Value(0.8), Value(0.3)}; invoke(t53390, NM(101), SITE(33508), t53391, uint32_t(3)); }); }), Value(0.7)}; invoke(t53388, NM(48), SITE(33509), t53389, uint32_t(3)); }); });
}
} }
if (equal(kind3_27682, TX(1784))) {
{ double i_27695 = 0.0;
for (; (i_27695 < 4.0); (i_27695 = (i_27695 + 1.0))) {
(void)({ const Value t53393 = B12_27680; ({ const Value t53394[] = {listed({listed({Value(((-T4_27681) / 2.0)), Value((20.0 + (i_27695 * 26.0)))}), listed({Value((T4_27681 / 2.0)), Value((20.0 + (i_27695 * 26.0)))})}), ({ Value t53395 = G.METAL2_2691; element(t53395, Jmod(i_27695, 3.0)); }), Value(3.0)}; invoke(t53393, NM(48), SITE(33510), t53394, uint32_t(3)); }); });
} }
}
return undefined;
}
// at14 94511
Value f3389(double a2_29222, double v_29223, Value l1_29207, Value r12_29208, Value l2_29209, Value r22_29210, Value ya_29211, Value yb_29212, Value yc_29213, Value yd_29214) { Globals& G = *now_; 
return listed({({ const Value t56647[] = {({ const Value t56648[] = {l1_29207, r12_29208, Value(a2_29222)}; call(G.mix3_223, undefined, t56648, uint32_t(3)); }), ({ const Value t56649[] = {l2_29209, r22_29210, Value(a2_29222)}; call(G.mix3_223, undefined, t56649, uint32_t(3)); }), Value(v_29223)}; call(G.mix3_223, undefined, t56647, uint32_t(3)); }), ({ const Value t56650[] = {({ const Value t56651[] = {ya_29211, yb_29212, Value(a2_29222)}; call(G.mix3_223, undefined, t56651, uint32_t(3)); }), ({ const Value t56652[] = {yc_29213, yd_29214, Value(a2_29222)}; call(G.mix3_223, undefined, t56652, uint32_t(3)); }), Value(v_29223)}; call(G.mix3_223, undefined, t56650, uint32_t(3)); })});
}
// tea 94564
Value f3391(Value K_29234, Value n3_29235, Value z_29236, Value i0_29237, Value N8_29238, Value x02_29239, Value dx_29240, Value SP_29241, Value Y_29242) { Globals& G = *now_; 
const Value t56663 = K_29234; needObject(t56663); Value c2_29243 = get(t56663, NM(128), SITE(35592)); Value L3_29244 = get(t56663, NM(171), SITE(35593)); Value css12_29245 = get(t56663, NM(233), SITE(35594)); Value mixc16_29246 = get(t56663, NM(234), SITE(35595)); Value world_29247 = get(t56663, NM(119), SITE(35596)); Value land_29248 = get(t56663, NM(78), SITE(35597)); Value PY_29249 = get(t56663, NM(297), SITE(35598)); Value tone3_29250 = get(t56663, NM(284), SITE(35599)); Value z2_29251 = ({ Value t56664 = G.ROWS5_2951; element(t56664, add(n3_29235, Value(1.0))); }); Value sd_29252 = get(world_29247, NM(106), SITE(35600)); double dx2_29253 = ({ double t56665 = (num(get(K_29234, NM(1469), SITE(35601))) * num(z2_29251)); (t56665 / num(get(K_29234, NM(181), SITE(35602)))); }); Value flush2_29254 = ({ const Value t56666[] = {({ const Value t56667[] = {K_29234}; call(G.dayOf2_2953, undefined, t56667, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2957, undefined, t56666, uint32_t(5)); }); Value H22_29255 = Value(array()); Value ok2_29256 = Value(array()); Value here3_29257 = Value(array());
bool any2_29258 = false;
{ double i_29266 = 0.0;
for (; less(Value(i_29266), N8_29238, 0); (i_29266 = (i_29266 + 1.0))) {
{
double X_29267 = (num(add(i0_29237, Value(i_29266))) * num(dx_29240)); Value x_29268 = add(x02_29239, Value((i_29266 * num(SP_29241)))); Value X2_29269 = ({ Value t56673 = get(K_29234, NM(77), SITE(35603)); add(t56673, Value(({ double t56672 = ({ double t56671 = (num(x_29268) - num(({ const Value t56669 = K_29234; ({ const Value t56670[] = {get(K_29234, NM(77), SITE(35604)), z2_29251}; invoke(t56669, NM(296), SITE(35605), t56670, uint32_t(2)); }); }))); (t56671 * num(add(z2_29251, get(K_29234, NM(285), SITE(35606))))); }); (t56672 / num(get(K_29234, NM(181), SITE(35607)))); }))); });
(void)({ double t56678 = i_29266; ({ const Value t56677 = ({ const Value t56674[] = {({ const Value t56675 = land_29248; ({ const Value t56676[] = {add(n3_29235, Value(1.0)), get(K_29234, NM(181), SITE(35608)), Value((num(X2_29269) / dx2_29253))}; invoke(t56675, NM(1377), SITE(35609), t56676, uint32_t(3)); }); }), z2_29251}; call(PY_29249, undefined, t56674, uint32_t(2)); }); put(H22_29255, Value(t56678), t56677); t56677; }); });
Value a2_29270 = ({ const Value t56679 = world_29247; ({ const Value t56680[] = {Value(X_29267), Value(function(w3392, "", 1, {}, 2))}; invoke(t56679, NM(302), SITE(35610), t56680, uint32_t(2)); }); });
(void)({ double t56685 = i_29266; ({ const Value t56684 = (less(a2_29270, Value(0.5), 1) ? ({ const Value t56681[] = {({ Value t56683 = ({ const Value t56682[] = {sd_29252, add(Value(3500.0), n3_29235), Value((X_29267 / (90.0 + (num(z_29236) * 0.5))))}; call(G.noise_227, undefined, t56682, uint32_t(3)); }); add(t56683, Value((num(a2_29270) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_225, undefined, t56681, uint32_t(3)); }) : Value(0.0)); put(here3_29257, Value(t56685), t56684); t56684; }); });
(void)({ double t56688 = i_29266; ({ const Value t56687 = (({ Value t56686 = element(H22_29255, i_29266); less(t56686, add(element(Y_29242, i_29266), Value(2.5)), 1); }) ? element(here3_29257, i_29266) : Value(0.0)); put(ok2_29256, Value(t56688), t56687); t56687; }); });
if (less(element(ok2_29256, i_29266), Value(0.0), 1)) {
(void)(any2_29258 = true);
}
}
} }
if (!any2_29258) {
return undefined;
}
Value col_29260 = ({ const Value t56689[] = {z_29236, ({ const Value t56690 = K_29234; ({ const Value t56691[] = {({ const Value t56692 = L3_29244; ({ const Value t56693[] = {({ const Value t56694[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_29254)))}; call(G.rgb7_2960, undefined, t56694, uint32_t(3)); })}; invoke(t56692, NM(267), SITE(35611), t56693, uint32_t(1)); }); }), Value(1.0)}; invoke(t56690, NM(281), SITE(35612), t56691, uint32_t(2)); }); })}; call(tone3_29250, undefined, t56689, uint32_t(2)); }); Value dk_29261 = ({ const Value t56695[] = {({ const Value t56696[] = {({ const Value t56697[] = {z_29236, ({ const Value t56698 = L3_29244; ({ const Value t56699[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t56698, NM(267), SITE(35613), t56699, uint32_t(1)); }); })}; call(tone3_29250, undefined, t56697, uint32_t(2)); }), get(L3_29244, NM(78), SITE(35614)), Value(0.2)}; call(mixc16_29246, undefined, t56696, uint32_t(3)); })}; call(css12_29245, undefined, t56695, uint32_t(1)); }); Value top2_29262 = ({ const Value t56700[] = {({ const Value t56701[] = {col_29260, ({ const Value t56702 = L3_29244; ({ const Value t56703[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t56702, NM(204), SITE(35615), t56703, uint32_t(1)); }); }), Value((0.28 * num(get(L3_29244, NM(263), SITE(35616)))))}; call(mixc16_29246, undefined, t56701, uint32_t(3)); })}; call(css12_29245, undefined, t56700, uint32_t(1)); });

(void)f3393(Value(function(w3395, "", 1, {N8_29238, c2_29243, x02_29239, SP_29241, Y_29242, H22_29255, css12_29245, col_29260, here3_29257}, 2)), N8_29238, ok2_29256);
Value G16_29264 = ({ const Value t56704[] = {Value(Jround((({ double t56705 = (less(z2_29251, Value(60.0), 0) ? 9.0 : 7.0); (t56705 * ((num(z_29236) / num(z2_29251)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_222, undefined, t56704, uint32_t(3)); });
for (Walk t56706(listed({listed({Value(0.0), dk_29261, Value(1.0)}), listed({Value((-0.32)), top2_29262, Value(0.55)})})); t56706.next();) { const Value t56707 = listOf(t56706.now()); Value o_29289 = element(t56707, 0.0); Value st4_29290 = element(t56707, 1.0); Value w_29291 = element(t56707, 2.0);
{
(void)({ const Value t56708 = c2_29243; invoke(t56708, NM(159), SITE(35617), nullptr, uint32_t(0)); });
(void)f3393(Value(function(w3397, "", 1, {G16_29264, o_29289, H22_29255, Y_29242, c2_29243, x02_29239, SP_29241, sd_29252, n3_29235, i0_29237, dx_29240, z_29236, here3_29257}, 2)), N8_29238, ok2_29256);
(void)({ const Value t56709 = st4_29290; set(c2_29243, NM(158), t56709, SITE(35618)); t56709; });
(void)({ const double t56710 = (truthy(o_29289) ? 0.5 : 0.75); set(c2_29243, NM(45), Value(t56710), SITE(35619)); t56710; });
(void)({ const double t56714 = (num(({ const Value t56711[] = {Value((({ double t56713 = ({ double t56712 = (truthy(o_29289) ? 0.34 : 0.5); (t56712 * num(get(K_29234, NM(181), SITE(35620)))); }); (t56713 / num(add(z2_29251, get(K_29234, NM(285), SITE(35621))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_222, undefined, t56711, uint32_t(3)); })) * num(w_29291)); set(c2_29243, NM(162), Value(t56714), SITE(35622)); t56714; });
(void)({ const Value t56715 = c2_29243; invoke(t56715, NM(163), SITE(35623), nullptr, uint32_t(0)); });
(void)({ const double t56716 = 1.0; set(c2_29243, NM(45), Value(t56716), SITE(35624)); t56716; });
}
}
if (less(z_29236, Value(480.0), 2)) {
{
double m3_29302 = ({ Value t56717 = get(K_29234, NM(181), SITE(35625)); (num(t56717) / num(add(z_29236, get(K_29234, NM(285), SITE(35626))))); }); double Q2_29303 = 46.0;
{ double j_29304 = std::floor(((num(i0_29237) * num(dx_29240)) / Q2_29303));
for (; ({ double t56719 = j_29304; (t56719 <= (((num(add(i0_29237, N8_29238)) * num(dx_29240)) / Q2_29303) + 1.0)); }); (j_29304 = (j_29304 + 1.0))) {
{
double X_29305 = (({ double t56721 = j_29304; (t56721 + (0.6 * num(({ const Value t56720[] = {sd_29252, add(Value(3520.0), n3_29235), Value(j_29304)}; call(G.hash_226, undefined, t56720, uint32_t(3)); })))); }) * Q2_29303); double i_29306 = (Jround((X_29305 / num(dx_29240))) - num(i0_29237));
if ((((i_29306 < 1.0) || (i_29306 >= (num(N8_29238) - 1.0))) || less(element(ok2_29256, i_29306), Value(0.5), 0))) {
continue;
}
Value P14_29307 = ({ const Value t56722[] = {K_29234, add(x02_29239, Value((i_29306 * num(SP_29241)))), add(element(Y_29242, i_29306), Value(2.0)), Value((m3_29302 * num(({ const Value t56723[] = {Value(((({ Value t56724 = element(H22_29255, i_29306); (num(t56724) - num(element(Y_29242, i_29306))); }) - 2.5) / 3.0))}; call(G.clamp4_222, undefined, t56723, uint32_t(1)); })))), ({ const Value t56725[] = {get(K_29234, NM(48), SITE(35627)), Value(0.5)}; call(css12_29245, undefined, t56725, uint32_t(2)); })}; call(G.pen6_2956, undefined, t56722, uint32_t(5)); }); Value q2_29308 = ({ const Value t56726[] = {({ const Value t56727[] = {z_29236, ({ const Value t56728 = L3_29244; ({ const Value t56729[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t56728, NM(267), SITE(35628), t56729, uint32_t(1)); }); })}; call(tone3_29250, undefined, t56727, uint32_t(2)); })}; call(css12_29245, undefined, t56726, uint32_t(1)); }); Value a2_29309 = ({ const Value t56730 = K_29234; ({ const Value t56731[] = {add(add(add(TX(1985), Value(j_29304)), TX(115)), n3_29235), Value((1.4 * (less(get(get(K_29234, NM(120), SITE(35629)), NM(104), SITE(35630)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t56730, NM(363), SITE(35631), t56731, uint32_t(2)); }); });
(void)({ const Value t56732 = P14_29307; ({ const Value t56733[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_29308, Value(Jmax(1.0, (0.16 * m3_29302)))}; invoke(t56732, NM(246), SITE(35632), t56733, uint32_t(3)); }); });
if ((m3_29302 > 1.2)) {
(void)({ const Value t56734 = P14_29307; ({ const Value t56735[] = {({ const Value t56736 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56737[] = {Value(function(w3398, "", 1, {a2_29309}, 2))}; invoke(t56736, NM(16), SITE(35633), t56737, uint32_t(1)); }); }), q2_29308, Value(Jmax(0.8, (0.1 * m3_29302)))}; invoke(t56734, NM(246), SITE(35634), t56735, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 94671
Value w3405(const Call& c) { (void)c;   const Value z_29320 = c.fn->held_()[0]; const Value world_29331 = c.fn->held_()[1];  Value q2_29371 = c[0]; 
return Value(((((equal(get(q2_29371, NM(56), SITE(35766)), TX(172)) && ({ Value t56996 = get(q2_29371, NM(108), SITE(35767)); less(t56996, Value((num(z_29320) * 0.8)), 3); })) && less(get(q2_29371, NM(108), SITE(35768)), Value(2000.0), 0)) && !truthy(({ const Value t56997 = get(get(world_29331, NM(78), SITE(35769)), NM(1429), SITE(35770)); ({ const Value t56998[] = {get(q2_29371, NM(85), SITE(35771))}; invoke(t56997, NM(57), SITE(35772), t56998, uint32_t(1)); }); }))) && !equal(get(q2_29371, NM(85), SITE(35773)), TX(2204))));
}
// vend 95280
Value f3454(Value K_29772, Value P14_29773, Value a2_29774, Value s2_29775, double w_29776) { Globals& G = *now_; if (missing(w_29776)) w_29776 = 1.02; 
const Value t57844 = K_29772; needObject(t57844); Value L3_29777 = get(t57844, NM(171), SITE(36255)); Value f3_29778 = ({ const Value t57845[] = {K_29772}; call(G.near6_2238, undefined, t57845, uint32_t(1)); }); Value q2_29779 = ({ Value t57847 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t57847, ({ const Value t57846[] = {s2_29775, Value(5.0)}; call(G.mod2_3019, undefined, t57846, uint32_t(2)); })); }); Value n3_29780 = ({ const Value t57848[] = {K_29772}; call(G.eve3_2965, undefined, t57848, uint32_t(1)); });
if (less(n3_29780, Value(0.03), 1)) {
{
(void)({ const Value t57849[] = {K_29772, ({ const Value t57850 = P14_29773; ({ const Value t57851[] = {add(a2_29774, Value((w_29776 / 2.0)))}; invoke(t57850, NM(83), SITE(36256), t57851, uint32_t(1)); }); }), ({ const Value t57852 = P14_29773; ({ const Value t57853[] = {Value(1.1)}; invoke(t57852, NM(241), SITE(36257), t57853, uint32_t(1)); }); }), Value((2.2 * num(get(P14_29773, NM(235), SITE(36258))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_29780)))}; call(G.glow2_2242, undefined, t57849, uint32_t(6)); });
}
}
(void)({ const Value t57854 = P14_29773; ({ const Value t57855[] = {a2_29774, Value(0.06), Value(w_29776), Value(1.78), ({ const Value t57856[] = {q2_29779}; call(f3_29778, undefined, t57856, uint32_t(1)); })}; invoke(t57854, NM(82), SITE(36259), t57855, uint32_t(5)); }); });
(void)({ const Value t57857 = P14_29773; ({ const Value t57858[] = {add(a2_29774, Value(0.07)), Value(0.84), Value((w_29776 - 0.14)), Value(0.9), ({ const Value t57859 = K_29772; ({ const Value t57860[] = {({ const Value t57861 = K_29772; ({ const Value t57862[] = {({ const Value t57863 = L3_29777; ({ const Value t57864[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t57863, NM(267), SITE(36260), t57864, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_29780}; invoke(t57861, NM(234), SITE(36261), t57862, uint32_t(3)); }); })}; invoke(t57859, NM(233), SITE(36262), t57860, uint32_t(1)); }); })}; invoke(t57857, NM(82), SITE(36263), t57858, uint32_t(5)); }); });
if (less(get(P14_29773, NM(235), SITE(36264)), Value(5.0), 1)) {
{
{ double j_29781 = 0.0;
for (; (j_29781 < 3.0); (j_29781 = (j_29781 + 1.0))) {
{ double e_29782 = 0.0;
for (; (e_29782 < 7.0); (e_29782 = (e_29782 + 1.0))) {
(void)({ const Value t57867 = P14_29773; ({ const Value t57868[] = {({ Value t57869 = add(a2_29774, Value(0.1)); add(t57869, Value(((e_29782 * (w_29776 - 0.2)) / 7.0))); }), Value((0.9 + (j_29781 * 0.28))), Value((((w_29776 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t57870[] = {({ Value t57872 = G.BAND_2952; element(t57872, Jmod(double(i32(num(add(Value(({ double t57871 = (e_29782 * 3.0); (t57871 + (j_29781 * 5.0)); })), s2_29775))) & i32(255.0)), 9.0)); })}; call(f3_29778, undefined, t57870, uint32_t(1)); }), Value(false)}; invoke(t57867, NM(82), SITE(36265), t57868, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57873 = P14_29773; ({ const Value t57874[] = {listed({listed({listed({add(a2_29774, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_29774, Value(w_29776))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_29774, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_29774, Value(w_29776))) - 0.07)), Value(1.44)})})}), ({ const Value t57875 = K_29772; ({ const Value t57876[] = {G.BLACK20_2948, Value(0.3)}; invoke(t57875, NM(233), SITE(36266), t57876, uint32_t(2)); }); }), Value(0.6)}; invoke(t57873, NM(246), SITE(36267), t57874, uint32_t(3)); }); });
(void)({ const Value t57877 = P14_29773; ({ const Value t57878[] = {add(a2_29774, Value(0.14)), Value(0.2), Value((w_29776 * 0.56)), Value(0.24), ({ const Value t57879[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_29778, undefined, t57879, uint32_t(1)); }), Value(false)}; invoke(t57877, NM(82), SITE(36268), t57878, uint32_t(6)); }); });
(void)({ const Value t57880 = P14_29773; ({ const Value t57881[] = {add(a2_29774, Value((w_29776 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t57882[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_29778, undefined, t57882, uint32_t(1)); }), Value(false)}; invoke(t57880, NM(82), SITE(36269), t57881, uint32_t(6)); }); });
}
}
return undefined;
}
// signal 96492
Value f3573(Value K_30558, Value P14_30559, double a2_30560, double kind3_30561, Value s2_30562) { Globals& G = *now_; 
Value f3_30563 = ({ const Value t59926[] = {K_30558}; call(G.near6_2238, undefined, t59926, uint32_t(1)); }); Value st4_30564 = ({ const Value t59932 = ({ Value t59928; t59928 = ({ const Value t59929 = get(K_30558, NM(119), SITE(37207)); const Value t59930 = get(t59929, NM(1655), SITE(37208)); if (t59930.none()) goto L59927; ({ const Value t59931[] = {get(K_30558, NM(77), SITE(37209)), s2_30562}; call(t59930, t59929, t59931, uint32_t(2)); }); }); L59927: t59928; }); !t59932.none() ? t59932 : Value(0.0); });
if (!truthy(kind3_30561)) {
{
(void)({ const Value t59933 = P14_30559; ({ const Value t59934[] = {listed({listed({listed({Value(a2_30560), Value(0.0)}), listed({Value(a2_30560), Value(5.7)})}), listed({listed({Value(a2_30560), Value(5.5)}), listed({Value((a2_30560 + 2.6)), Value(5.7)})})}), ({ const Value t59935[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30563, undefined, t59935, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_30559, NM(235), SITE(37210))))))}; invoke(t59933, NM(246), SITE(37211), t59934, uint32_t(3)); }); });
(void)({ const Value t59936 = P14_30559; ({ const Value t59937[] = {Value((a2_30560 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t59938[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30563, undefined, t59938, uint32_t(1)); })}; invoke(t59936, NM(82), SITE(37212), t59937, uint32_t(5)); }); });
(void)({ const Value t59939 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t59940[] = {Value(function(w3574, "", 2, {Value(a2_30560), st4_30564, P14_30559, K_30558, f3_30563}, 2))}; invoke(t59939, NM(21), SITE(37213), t59940, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t59941 = P14_30559; ({ const Value t59942[] = {listed({listed({listed({Value(a2_30560), Value(0.0)}), listed({Value(a2_30560), Value(3.3)})})}), ({ const Value t59943[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30563, undefined, t59943, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_30559, NM(235), SITE(37214))))))}; invoke(t59941, NM(246), SITE(37215), t59942, uint32_t(3)); }); });
(void)({ const Value t59944 = P14_30559; ({ const Value t59945[] = {Value((a2_30560 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t59946[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30563, undefined, t59946, uint32_t(1)); })}; invoke(t59944, NM(82), SITE(37216), t59945, uint32_t(5)); }); });
bool go4_30569 = equal(st4_30564, Value(0.0));
(void)({ const Value t59947 = P14_30559; ({ const Value t59948[] = {Value((a2_30560 - 0.15)), Value((go4_30569 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t59949 = K_30558; ({ const Value t59950[] = {(go4_30569 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t59949, NM(233), SITE(37217), t59950, uint32_t(1)); }); }), Value(false)}; invoke(t59947, NM(82), SITE(37218), t59948, uint32_t(6)); }); });
(void)({ const Value t59951[] = {K_30558, ({ const Value t59952 = P14_30559; ({ const Value t59953[] = {Value(a2_30560)}; invoke(t59952, NM(83), SITE(37219), t59953, uint32_t(1)); }); }), ({ const Value t59954 = P14_30559; ({ const Value t59955[] = {Value((go4_30569 ? 2.7 : 3.1))}; invoke(t59954, NM(241), SITE(37220), t59955, uint32_t(1)); }); }), Value((1.1 * num(get(P14_30559, NM(235), SITE(37221))))), (go4_30569 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t59956[] = {K_30558}; call(G.eve3_2965, undefined, t59956, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t59951, uint32_t(6)); });
}
}
return undefined;
}
// sh3 101083
Value f3684(Value c2_31493, double k_31494) { 
return listed({Value((num(element(c2_31493, 0.0)) * k_31494)), Value((num(element(c2_31493, 1.0)) * k_31494)), Value((num(element(c2_31493, 2.0)) * k_31494))});
}
// bank5 101321
Value f3695(Value w_31621, Value X_31622, Value z_31623, Value h4_31624) { Globals& G = *now_; 
for (Walk t62352(({ const Value t62353[] = {w_31621, X_31622}; call(G.near8_3230, undefined, t62353, uint32_t(2)); })); t62352.next();) { Value g_31625 = t62352.now();
{
if ((less(X_31622, Value(({ Value t62354 = get(g_31625, NM(77), SITE(38408)); (num(t62354) - G.REACH3_3222); })), 0) || less(X_31622, ({ Value t62355 = get(g_31625, NM(75), SITE(38409)); add(t62355, Value(G.REACH3_3222)); }), 1))) {
continue;
}
double d_31626 = (num(z_31623) - num(({ const Value t62356[] = {({ const Value t62357 = w_31621; ({ const Value t62358[] = {X_31622}; invoke(t62357, NM(116), SITE(38410), t62358, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t62356, uint32_t(1)); })));
if (((d_31626 <= 0.6) || (d_31626 > 170.0))) {
continue;
}
bool inn_31627 = (less(X_31622, get(g_31625, NM(77), SITE(38411)), 3) && less(X_31622, get(g_31625, NM(75), SITE(38412)), 2)); Value H6_31628 = ({ const Value t62359 = w_31621; ({ const Value t62360[] = {X_31622}; invoke(t62359, NM(40), SITE(38413), t62360, uint32_t(1)); }); }); double n3_31629 = ({ double t62363 = (1.6 * num(({ const Value t62361[] = {get(w_31621, NM(106), SITE(38414)), Value(850.0), Value((num(X_31622) / 60.0))}; call(G.noise_227, undefined, t62361, uint32_t(3)); }))); (t62363 + (0.7 * num(({ const Value t62362[] = {get(w_31621, NM(106), SITE(38415)), Value(851.0), Value((num(X_31622) / 13.0))}; call(G.noise_227, undefined, t62362, uint32_t(3)); })))); }); double up6_31630 = ((17.0 * (1.0 - std::exp(((-d_31626) / 24.0)))) + (n3_31629 * num(({ const Value t62364[] = {Value(d_31626), Value(3.0), Value(14.0)}; call(G.ease_225, undefined, t62364, uint32_t(3)); }))));
Value y_31631 = undefined;
if (inn_31627) {
(void)(y_31631 = Value(((num(add(H6_31628, Value(G.TOP4_3224))) - 0.1) + up6_31630)));
} else {
{
Value k_31632 = (less(X_31622, get(g_31625, NM(77), SITE(38420)), 0) ? ({ const Value t62365[] = {X_31622, Value(({ Value t62366 = get(g_31625, NM(77), SITE(38416)); (num(t62366) - G.REACH3_3222); })), get(g_31625, NM(77), SITE(38417))}; call(G.ease_225, undefined, t62365, uint32_t(3)); }) : Value((1.0 - num(({ const Value t62367[] = {X_31622, get(g_31625, NM(75), SITE(38418)), ({ Value t62368 = get(g_31625, NM(75), SITE(38419)); add(t62368, Value(G.REACH3_3222)); })}; call(G.ease_225, undefined, t62367, uint32_t(3)); })))));
(void)(y_31631 = add(H6_31628, Value((num(k_31632) * (({ double t62370 = G.TOP4_3224; (t62370 * num(({ const Value t62369[] = {Value(d_31626), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_31632)))))}; call(G.ease_225, undefined, t62369, uint32_t(3)); }))); }) + up6_31630)))));
if (less(k_31632, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_31624 = Value(({ Value t62374 = h4_31624; Jmax(num(t62374), num(({ const Value t62371[] = {y_31631, Value(({ Value t62372 = y_31631; Jmin(num(t62372), num(h4_31624)); })), ({ const Value t62373[] = {Value(d_31626), Value(55.0), Value(160.0)}; call(G.ease_225, undefined, t62373, uint32_t(3)); })}; call(G.mix3_223, undefined, t62371, uint32_t(3)); }))); })));
}
}
return h4_31624;
}
// tone3 101850
Value f3719(Value c2_31781, Value i_31782, double j_31783, double y_31784, Value B12_31746, double sd_31750) { Globals& G = *now_; 
return ({ const Value t62680[] = {c2_31781, Value(({ double t62684 = ({ double t62683 = (1.0 - (num(get(B12_31746, NM(1681), SITE(38565))) / 2.0)); (t62683 + ({ Value t62682 = get(B12_31746, NM(1681), SITE(38566)); (num(t62682) * num(({ const Value t62681[] = {Value(sd_31750), add(Value(1211.0), i_31782), Value(j_31783)}; call(G.hash_226, undefined, t62681, uint32_t(3)); }))); })); }); (t62684 * f3718(y_31784, B12_31746)); }))}; call(G.dim3_3256, undefined, t62680, uint32_t(2)); });
}
// band5 101982
Value f3743(Value e_31948, Value s0_31949, Value s1_31950, Value h0_31951, Value h1_31952, double d0_31953, double d1_31954, Value c0_31955, Value c1_31956, double k_31957, double grit_31958, Value L3_31888, Value C5_31895, Value sc_31887, Value out10_31889, Value t_31890, Value K_31894) { if (missing(k_31957)) k_31957 = 18.0; if (missing(grit_31958)) grit_31958 = 0.0; 
Value p_31959 = f3733(s0_31949, C5_31895, sc_31887, out10_31889); Value q2_31960 = f3733(s1_31950, C5_31895, sc_31887, out10_31889); Value A3_31961 = f3734(p_31959, Value(({ Value t63279 = f3735(p_31959, e_31948); (num(t63279) - (num(e_31948) * d0_31953)); })), h0_31951, out10_31889); Value B12_31962 = f3734(q2_31960, Value(({ Value t63280 = f3735(q2_31960, e_31948); (num(t63280) - (num(e_31948) * d0_31953)); })), h0_31951, out10_31889); Value D9_31963 = f3734(q2_31960, Value(({ Value t63281 = f3735(q2_31960, e_31948); (num(t63281) - (num(e_31948) * d1_31954)); })), h1_31952, out10_31889); Value E2_31964 = f3734(p_31959, Value(({ Value t63282 = f3735(p_31959, e_31948); (num(t63282) - (num(e_31948) * d1_31954)); })), h1_31952, out10_31889); double a0_31965 = (truthy(grit_31958) ? f3742(s0_31949, t_31890, K_31894) : 0.0); double a1_31966 = (truthy(grit_31958) ? f3742(s1_31950, t_31890, K_31894) : 0.0); Value g0_31967 = (truthy(grit_31958) ? h0_31951 : Value(0.0)); Value g1_31968 = (truthy(grit_31958) ? h1_31952 : Value(0.0));
(void)({ const Value t63283 = L3_31888; ({ const Value t63284[] = {A3_31961, c0_31955, Value(k_31957), Value(a0_31965), g0_31967}; invoke(t63283, NM(448), SITE(38844), t63284, uint32_t(5)); }); });
(void)({ const Value t63285 = L3_31888; ({ const Value t63286[] = {B12_31962, c1_31956, Value(k_31957), Value(a1_31966), g0_31967}; invoke(t63285, NM(448), SITE(38845), t63286, uint32_t(5)); }); });
(void)({ const Value t63287 = L3_31888; ({ const Value t63288[] = {D9_31963, c1_31956, Value(k_31957), Value(a1_31966), g1_31968}; invoke(t63287, NM(448), SITE(38846), t63288, uint32_t(5)); }); });
(void)({ const Value t63289 = L3_31888; ({ const Value t63290[] = {A3_31961, c0_31955, Value(k_31957), Value(a0_31965), g0_31967}; invoke(t63289, NM(448), SITE(38847), t63290, uint32_t(5)); }); });
(void)({ const Value t63291 = L3_31888; ({ const Value t63292[] = {D9_31963, c1_31956, Value(k_31957), Value(a1_31966), g1_31968}; invoke(t63291, NM(448), SITE(38848), t63292, uint32_t(5)); }); });
(void)({ const Value t63293 = L3_31888; ({ const Value t63294[] = {E2_31964, c0_31955, Value(k_31957), Value(a0_31965), g1_31968}; invoke(t63293, NM(448), SITE(38849), t63294, uint32_t(5)); }); });
return undefined;
}
// function 102394
Value w3785(const Call& c) { (void)c;     Value v_32392 = c[0]; Value i_32393 = c[1]; 
return Value((num(v_32392) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_32393))));
}
// mid5 102394
Value f3787(Value z_32395, Value side7_32396, double c0_32386, Value sc_32377, Value b_32383, double turn5_32387) { 
return ({ Value t63546 = add(Value(c0_32386), ({ const Value t63544 = get(sc_32377, NM(78), SITE(39003)); ({ const Value t63545[] = {b_32383, z_32395, side7_32396}; invoke(t63544, NM(639), SITE(39004), t63545, uint32_t(3)); }); })); add(t63546, Value(f3786(z_32395, turn5_32387))); });
}
// function 102505
Value w3804(const Call& c) { (void)c;   const double f3_32507 = num(c.fn->held_()[0]);  Value e_32508 = c[0]; 
return Value((num(e_32508) * f3_32507));
}
// fields 104547
Value w3819(const Call& c) { Globals& G = *now_; (void)c;     Value K_32609 = c[0]; Value X_32610 = c[1]; Value near13_32611 = c[2]; Value s2_32612 = c[3]; const Value t63781 = c[4]; needObject(t63781); Value t63782 = get(t63781, NM(963), SITE(39131)); if (t63782.undef()) t63782 = Value(1.0); Value food_32613 = t63782; Value t63783 = get(t63781, NM(1688), SITE(39132)); if (t63783.undef()) t63783 = Value(0.0); Value alps2_32614 = t63783; 
(void)({ const Value t63784 = K_32609; ({ const Value t63785[] = {add(X_32610, Value(12.0)), Value(1.0)}; invoke(t63784, NM(53), SITE(39133), t63785, uint32_t(2)); }); });
(void)({ const double t63786 = (0.25 + (0.75 * num(near13_32611))); set(K_32609, NM(524), Value(t63786), SITE(39134)); t63786; });
if (less(near13_32611, Value(0.06), 1)) {
(void)({ const Value t63787 = K_32609; ({ const Value t63788[] = {X_32610, add(X_32610, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_32611)))))}; invoke(t63787, NM(1689), SITE(39135), t63788, uint32_t(4)); }); });
}
(void)({ const double t63789 = 1.0; set(K_32609, NM(524), Value(t63789), SITE(39136)); t63789; });
Value x_32615 = X_32610;
Value n3_32616 = get(K_32609, NM(115), SITE(39137));
if ((equal(n3_32616, Value(0.0)) || (equal(n3_32616, Value(1.0)) && less(s2_32612, Value(0.0), 1)))) {
{
(void)({ const Value t63790 = K_32609; ({ const Value t63791[] = {add(X_32610, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t63790, NM(626), SITE(39138), t63791, uint32_t(4)); }); });
(void)(x_32615 = add(X_32610, Value(26.0)));
}
}
if (truthy(({ const Value t63792 = food_32613; !truthy(t63792) ? t63792 : Value(equal(n3_32616, Value((less(s2_32612, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t63793 = K_32609; ({ const Value t63794[] = {x_32615, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t63793, NM(1690), SITE(39139), t63794, uint32_t(3)); }); });
(void)(x_32615 = add(x_32615, Value(7.4)));
(void)({ const Value t63795 = K_32609; ({ const Value t63796[] = {x_32615, Value(5.0), Value(3.2), get(G.C2_3308, NM(1097), SITE(39140)), made(SHAPE(579), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t63795, NM(1691), SITE(39141), t63796, uint32_t(5)); }); });
(void)(x_32615 = add(x_32615, Value(4.4)));
(void)({ const Value t63797 = K_32609; ({ const Value t63798[] = {add(x_32615, Value(1.5)), Value(6.0), get(G.C2_3308, NM(1692), SITE(39142))}; invoke(t63797, NM(1693), SITE(39143), t63798, uint32_t(3)); }); });
(void)({ const Value t63799 = K_32609; ({ const Value t63800[] = {add(x_32615, Value(4.6)), Value(6.5), get(G.C2_3308, NM(1498), SITE(39144))}; invoke(t63799, NM(1693), SITE(39145), t63800, uint32_t(3)); }); });
(void)(x_32615 = add(x_32615, Value(6.0)));
}
}
while (({ Value t63801 = x_32615; less(t63801, add(X_32610, Value(23.0)), 0); })) {
{
Value q2_32617 = ({ const Value t63802 = K_32609; invoke(t63802, NM(126), SITE(39146), nullptr, uint32_t(0)); }); double d_32618 = (7.0 + (4.0 * num(({ const Value t63803 = K_32609; invoke(t63803, NM(126), SITE(39147), nullptr, uint32_t(0)); }))));
if (({ Value t63805 = ({ const Value t63804 = K_32609; invoke(t63804, NM(126), SITE(39148), nullptr, uint32_t(0)); }); less(t63805, Value((0.15 + (0.85 * num(near13_32611)))), 1); })) {
{
(void)(x_32615 = add(x_32615, Value(7.0)));
continue;
}
}
if (less(q2_32617, Value(0.26), 0)) {
{
(void)({ const Value t63806 = K_32609; ({ const Value t63807[] = {x_32615, Value(d_32618), ({ const Value t63808 = K_32609; ({ const Value t63809[] = {G.CARS2_3311}; invoke(t63808, NM(919), SITE(39149), t63809, uint32_t(1)); }); })}; invoke(t63806, NM(1694), SITE(39150), t63807, uint32_t(3)); }); });
(void)(x_32615 = add(x_32615, Value(6.4)));
}
} else {
if (less(q2_32617, Value(0.44), 0)) {
{
(void)({ const Value t63810 = K_32609; ({ const Value t63811[] = {x_32615, Value(d_32618), ({ const Value t63812 = K_32609; ({ const Value t63813[] = {G.CARS2_3311}; invoke(t63812, NM(919), SITE(39151), t63813, uint32_t(1)); }); }), Value(less(({ const Value t63814 = K_32609; invoke(t63814, NM(126), SITE(39152), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t63810, NM(930), SITE(39153), t63811, uint32_t(4)); }); });
(void)(x_32615 = add(x_32615, Value(5.2)));
}
} else {
if (less(q2_32617, Value(0.64), 0)) {
{
Value c2_32619 = ({ const Value t63815 = K_32609; ({ const Value t63816[] = {G.TENTS_3309}; invoke(t63815, NM(919), SITE(39154), t63816, uint32_t(1)); }); });
(void)({ const Value t63817 = K_32609; ({ const Value t63818[] = {x_32615, Value((d_32618 - 1.0)), Value(3.6), c2_32619}; invoke(t63817, NM(1695), SITE(39155), t63818, uint32_t(4)); }); });
(void)({ const Value t63819 = K_32609; ({ const Value t63820[] = {Value((num(x_32615) - 0.4)), Value((d_32618 - 0.6)), ({ const Value t63821 = K_32609; ({ const Value t63822[] = {G.CARS2_3311}; invoke(t63821, NM(919), SITE(39156), t63822, uint32_t(1)); }); })}; invoke(t63819, NM(930), SITE(39157), t63820, uint32_t(3)); }); });
(void)({ const Value t63823 = K_32609; ({ const Value t63824[] = {add(x_32615, Value(4.2)), Value((d_32618 - 1.2))}; invoke(t63823, NM(1696), SITE(39158), t63824, uint32_t(2)); }); });
(void)(x_32615 = add(x_32615, Value(6.0)));
}
} else {
if (less(q2_32617, Value(0.78), 0)) {
{
(void)({ const Value t63825 = K_32609; ({ const Value t63826[] = {x_32615, Value((d_32618 + 1.0))}; invoke(t63825, NM(1697), SITE(39159), t63826, uint32_t(2)); }); });
(void)(x_32615 = add(x_32615, Value(7.6)));
}
} else {
if (truthy(alps2_32614)) {
{
(void)({ const Value t63827 = K_32609; ({ const Value t63828[] = {x_32615, Value(d_32618)}; invoke(t63827, NM(53), SITE(39160), t63828, uint32_t(2)); }); });
(void)({ const Value t63829 = K_32609; ({ const Value t63830[] = {x_32615, add(x_32615, Value(2.6)), Value(d_32618), Value((d_32618 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3308, NM(621), SITE(39161))}; invoke(t63829, NM(82), SITE(39162), t63830, uint32_t(7)); }); });
(void)({ const Value t63831 = K_32609; ({ const Value t63832[] = {add(x_32615, Value(0.4)), Value((d_32618 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(39163))}; invoke(t63831, NM(460), SITE(39164), t63832, uint32_t(6)); }); });
(void)({ const Value t63833 = K_32609; ({ const Value t63834[] = {add(x_32615, Value(2.2)), Value((d_32618 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(39165))}; invoke(t63833, NM(460), SITE(39166), t63834, uint32_t(6)); }); });
(void)({ const Value t63835 = K_32609; ({ const Value t63836[] = {add(x_32615, Value(0.7)), Value((d_32618 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63835, NM(1659), SITE(39167), t63836, uint32_t(4)); }); });
(void)({ const Value t63837 = K_32609; ({ const Value t63838[] = {add(x_32615, Value(1.8)), Value((d_32618 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63837, NM(1659), SITE(39168), t63838, uint32_t(4)); }); });
(void)(x_32615 = add(x_32615, Value(4.0)));
}
} else {
{
(void)({ const Value t63839 = K_32609; ({ const Value t63840[] = {x_32615, Value(d_32618), ({ const Value t63841 = K_32609; ({ const Value t63842[] = {G.CARS2_3311}; invoke(t63841, NM(919), SITE(39169), t63842, uint32_t(1)); }); }), Value(3.0)}; invoke(t63839, NM(1698), SITE(39170), t63840, uint32_t(4)); }); });
(void)(x_32615 = add(x_32615, Value(6.2)));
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
// ears 107420
Value f3954(Value p_33556) { 
(void)(p_33556 = ({ const Value t65682 = p_33556; invoke(t65682, NM(211), SITE(40438), nullptr, uint32_t(0)); }));
Value out10_33557 = Value(array());
double guard2_33558 = 200.0;
while (truthy(({ const bool t65684 = less(lengthOf(p_33556, SITE(40439)), Value(3.0), 1); !t65684 ? Value(t65684) : Value(({ const double t65683 = guard2_33558; guard2_33558 = (t65683 - 1.0); t65683; })); }))) {
{
bool hit2_33559 = false;
{ double i_33560 = 0.0;
for (; ({ double t65686 = i_33560; less(Value(t65686), lengthOf(p_33556, SITE(40440)), 0); }); (i_33560 = (i_33560 + 1.0))) {
{
Value a2_33561 = ({ Value t65689 = p_33556; element(t65689, ({ double t65688 = (num(({ double t65687 = i_33560; add(Value(t65687), lengthOf(p_33556, SITE(40441))); })) - 1.0); Jmod(t65688, num(lengthOf(p_33556, SITE(40442)))); })); }); Value b_33562 = ({ Value t65690 = p_33556; element(t65690, i_33560); }); Value c2_33563 = ({ Value t65692 = p_33556; element(t65692, ({ double t65691 = (i_33560 + 1.0); Jmod(t65691, num(lengthOf(p_33556, SITE(40443)))); })); }); double k_33564 = ({ double t65699 = ({ double t65695 = ({ Value t65693 = element(b_33562, 0.0); (num(t65693) - num(element(a2_33561, 0.0))); }); (t65695 * ({ Value t65694 = element(c2_33563, 1.0); (num(t65694) - num(element(b_33562, 1.0))); })); }); (t65699 - ({ double t65698 = ({ Value t65696 = element(b_33562, 1.0); (num(t65696) - num(element(a2_33561, 1.0))); }); (t65698 * ({ Value t65697 = element(c2_33563, 0.0); (num(t65697) - num(element(b_33562, 0.0))); })); })); });
if ((k_33564 < 1e-7)) {
{
if ((k_33564 > (-1e-7))) {
{
(void)({ const Value t65700 = p_33556; ({ const Value t65701[] = {Value(i_33560), Value(1.0)}; invoke(t65700, NM(318), SITE(40444), t65701, uint32_t(2)); }); });
(void)(hit2_33559 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t65702 = p_33556; ({ const Value t65703[] = {Value(function(w3955, "", 1, {a2_33561, b_33562, c2_33563}, 2))}; invoke(t65702, NM(55), SITE(40445), t65703, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t65704 = out10_33557; ({ const Value t65705[] = {listed({a2_33561, b_33562, c2_33563})}; invoke(t65704, NM(2), SITE(40446), t65705, uint32_t(1)); }); });
(void)({ const Value t65706 = p_33556; ({ const Value t65707[] = {Value(i_33560), Value(1.0)}; invoke(t65706, NM(318), SITE(40447), t65707, uint32_t(2)); }); });
(void)(hit2_33559 = true);
break;
}
} }
if (!hit2_33559) {
break;
}
}
}
if (equal(lengthOf(p_33556, SITE(40448)), Value(3.0))) {
(void)({ const Value t65708 = out10_33557; ({ const Value t65709[] = {p_33556}; invoke(t65708, NM(2), SITE(40449), t65709, uint32_t(1)); }); });
}
return out10_33557;
}
// face4 109402
Value f4192(Value X02_34892, Value X12_34893, double o0_34894, Value o1_34895, double y02_34896, Value y12_34897, Value c2_34898, double k_34899, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { if (missing(k_34899)) k_34899 = 3.0; 
return ({ const Value t68090 = L3_34763; ({ const Value t68091[] = {f4188(X02_34892, Value(o0_34894), Value(y02_34896), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34893, o1_34895, Value(y02_34896), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34893, o1_34895, y12_34897, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X02_34892, Value(o0_34894), y12_34897, out10_34764, cache2_34769, sc_34762, S03_34766), c2_34898, Value(k_34899)}; invoke(t68090, NM(1626), SITE(42112), t68091, uint32_t(6)); }); });
}
// picture3 109960
Value f4241(Value sc_35259) { Globals& G = *now_; 
if (!truthy(get(get(sc_35259, NM(121), SITE(42515)), NM(1775), SITE(42516)))) {
{
(void)({ Value t68628 = get(sc_35259, NM(121), SITE(42519)); ({ const Value t68627 = ({ const Value t68625 = get(sc_35259, NM(312), SITE(42517)); ({ const Value t68626[] = {Value(G.W5_3534), Value(G.H4_3535)}; invoke(t68625, NM(1321), SITE(42518), t68626, uint32_t(2)); }); }); set(t68628, NM(1775), t68627, SITE(42520)); t68627; }); });
(void)f4233(sc_35259);
}
}
return get(get(sc_35259, NM(121), SITE(42521)), NM(1775), SITE(42522));
}
// spot6 109987
Value f4246(double i_35286, Value w_35277, double gap3_35283, Value pole2_35282, Value sc_35273, Value land_35278, double z_35284, Value out10_35276) { Globals& G = *now_; 
double X_35287 = ((i_35286 + (0.15 * num(({ const Value t68670[] = {get(w_35277, NM(106), SITE(42565)), Value(640.0), Value(i_35286)}; call(G.hash_226, undefined, t68670, uint32_t(3)); })))) * gap3_35283); Value q2_35288 = ({ const Value t68671 = w_35277; ({ const Value t68672[] = {Value(X_35287)}; invoke(t68671, NM(408), SITE(42566), t68672, uint32_t(1)); }); });
if ((!truthy(q2_35288) || !equal(get(q2_35288, NM(460), SITE(42567)), pole2_35282))) {
return null;
}
Value R3_35289 = ({ const Value t68676 = ({ Value t68675 = get(get(sc_35273, NM(78), SITE(42568)), NM(372), SITE(42569)); element(t68675, get(({ const Value t68673 = w_35277; ({ const Value t68674[] = {Value(X_35287), Value(12.0)}; invoke(t68673, NM(53), SITE(42570), t68674, uint32_t(2)); }); }), NM(376), SITE(42571))); }); truthy(t68676) ? t68676 : Value(object()); }); Value h4_35290 = ({ const Value t68677 = land_35278; ({ const Value t68678[] = {Value(X_35287), Value(z_35284)}; invoke(t68677, NM(53), SITE(42572), t68678, uint32_t(2)); }); });
if (truthy(({ const Value t68691 = ({ const Value t68686 = get(({ const Value t68679 = w_35277; ({ const Value t68680[] = {Value(X_35287), Value(12.0)}; invoke(t68679, NM(53), SITE(42573), t68680, uint32_t(2)); }); }), NM(453), SITE(42574)); truthy(t68686) ? t68686 : ({ Value t68682; t68682 = ({ const Value t68683 = get(land_35278, NM(334), SITE(42575)); const Value t68684 = get(t68683, NM(488), SITE(42576)); if (t68684.none()) goto L68681; ({ const Value t68685[] = {Value(X_35287), Value(z_35284)}; call(t68684, t68683, t68685, uint32_t(2)); }); }); L68681: t68682; }); }); truthy(t68691) ? t68691 : Value(!less(h4_35290, (truthy(get(R3_35289, NM(459), SITE(42582))) ? Value((Jmax(0.0, num(({ const Value t68690 = ({ Value t68688; t68688 = ({ const Value t68689 = get(R3_35289, NM(421), SITE(42577)); if (t68689.none()) goto L68687; get(t68689, NM(422), SITE(42578)); }); L68687: t68688; }); truthy(t68690) ? t68690 : Value(0.0); }))) + 0.5)) : (truthy(get(R3_35289, NM(421), SITE(42581))) ? add(get(get(R3_35289, NM(421), SITE(42579)), NM(422), SITE(42580)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_35291 = ({ const Value t68692 = sc_35273; ({ const Value t68693[] = {Value(X_35287), out10_35276}; invoke(t68692, NM(173), SITE(42583), t68693, uint32_t(2)); }); }); double o_35292 = (30.0 - z_35284);
return made(SHAPE(622), {Value(X_35287), p_35291, Value(o_35292), ({ const Value t68694 = sc_35273; ({ const Value t68695[] = {p_35291, Value((-1.0)), Value((-o_35292)), Value(X_35287)}; invoke(t68694, NM(1166), SITE(42584), t68695, uint32_t(4)); }); })});
}
// r 110313
Value f4309(double e_35699, Value sd_35576, Value n3_35693, double j_35695) { Globals& G = *now_; 
return ({ const Value t69163[] = {sd_35576, Value(((1700.0 + e_35699) + (num(n3_35693) * 11.0))), Value(j_35695)}; call(G.hash_226, undefined, t69163, uint32_t(3)); });
}
// at14 112821
Value f4342(Value z_35869, double d_35870, Value y02_35864, Value y12_35865, Value trim__35799, Value two7_35784, Value body__35798, Value D9_35793, Value A3_35777, Value high4_35776, Value S37_35775) { 
Value o_35872 = f4343(0.6, y02_35864, y12_35865, z_35869, d_35870, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775);
return f4337((({ Value t69485 = lengthOf(({ const Value t69483 = o_35872; ({ const Value t69484[] = {Value(function(w4345, "", 1, {}, 2))}; invoke(t69483, NM(52), SITE(43013), t69484, uint32_t(1)); }); }), SITE(43014)); less(t69485, Value((num(lengthOf(o_35872, SITE(43015))) * 0.3)), 1); }) ? o_35872 : f4343(0.16, y02_35864, y12_35865, z_35869, d_35870, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775)), 2.0);
}
// up6 113191
double f4404(double m4_36208, Value Ol_36120, Value len2_36112) { 
return (({ Value t70574 = f4403(m4_36208, Ol_36120, len2_36112); (num(t70574) - num(f4403((m4_36208 - 12.0), Ol_36120, len2_36112))); }) / 12.0);
}
// function 113367
Value w4435(const Call& c) { Globals& G = *now_; (void)c;   const Value ring6_36356 = c.fn->held_()[0]; const Value i_36417 = c.fn->held_()[1]; const Value n3_36357 = c.fn->held_()[2]; const Value l_36416 = c.fn->held_()[3]; const Value m3_36358 = c.fn->held_()[4]; const double M7_36352 = num(c.fn->held_()[5]);  Value p_36418 = c[0]; Value j_36419 = c[1]; 
Value a2_36420 = element(element(ring6_36356, Jmax(0.0, (num(i_36417) - 1.0))), j_36419); Value b_36421 = element(element(ring6_36356, ({ double t70711 = (num(n3_36357) - 1.0); Jmin(t70711, num(add(i_36417, Value(1.0)))); })), j_36419); Value q2_36422 = element(l_36416, Jmax(0.0, (num(j_36419) - 1.0))); Value r_36423 = element(l_36416, ({ double t70712 = (num(m3_36358) - 1.0); Jmin(t70712, num(add(j_36419, Value(1.0)))); })); Value e_36424 = listed({Value(({ Value t70713 = element(b_36421, 0.0); (num(t70713) - num(element(a2_36420, 0.0))); })), Value(({ Value t70714 = element(b_36421, 1.0); (num(t70714) - num(element(a2_36420, 1.0))); })), Value(({ Value t70715 = element(b_36421, 2.0); (num(t70715) - num(element(a2_36420, 2.0))); }))}); Value f3_36425 = listed({Value(({ Value t70716 = element(r_36423, 0.0); (num(t70716) - num(element(q2_36422, 0.0))); })), Value(({ Value t70717 = element(r_36423, 1.0); (num(t70717) - num(element(q2_36422, 1.0))); })), Value(({ Value t70718 = element(r_36423, 2.0); (num(t70718) - num(element(q2_36422, 2.0))); }))});
Value v_36426 = listed({Value(({ double t70721 = ({ Value t70719 = element(e_36424, 1.0); (num(t70719) * num(element(f3_36425, 2.0))); }); (t70721 - ({ Value t70720 = element(e_36424, 2.0); (num(t70720) * num(element(f3_36425, 1.0))); })); })), Value(({ double t70724 = ({ Value t70722 = element(e_36424, 2.0); (num(t70722) * num(element(f3_36425, 0.0))); }); (t70724 - ({ Value t70723 = element(e_36424, 0.0); (num(t70723) * num(element(f3_36425, 2.0))); })); })), Value(({ double t70727 = ({ Value t70725 = element(e_36424, 0.0); (num(t70725) * num(element(f3_36425, 1.0))); }); (t70727 - ({ Value t70726 = element(e_36424, 1.0); (num(t70726) * num(element(f3_36425, 0.0))); })); }))});
double g_36427 = num(({ const Value t70730 = ({ const Value t70728 = global(NM(14), SITE(43741)); ({ Arr* t70729 = array(1); spread(t70729, v_36426); const Value t70729r = invoke(t70728, NM(1725), SITE(43742), t70729->a, uint32_t(t70729->n)); keep(t70729); t70729r; }); }); truthy(t70730) ? t70730 : Value(1.0); }));
(void)(v_36426 = ({ const Value t70731 = v_36426; ({ const Value t70732[] = {Value(function(w4436, "", 1, {Value(g_36427)}, 2))}; invoke(t70731, NM(16), SITE(43743), t70732, uint32_t(1)); }); }));
if ((({ double t70734 = ({ Value t70733 = element(v_36426, 0.0); (num(t70733) * num(element(p_36418, 0.0))); }); (t70734 + (less(j_36419, Value(M7_36352), 1) ? (num(element(v_36426, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_36426 = ({ const Value t70735 = v_36426; ({ const Value t70736[] = {Value(function(w4437, "", 1, {}, 2))}; invoke(t70735, NM(16), SITE(43744), t70736, uint32_t(1)); }); }));
}
if (equal(i_36417, Value(0.0))) {
(void)(v_36426 = ({ const Value t70737[] = {listed({element(v_36426, 0.0), element(v_36426, 1.0), Value((-0.9))})}; call(G.norm2_3622, undefined, t70737, uint32_t(1)); }));
}
if (equal(i_36417, Value((num(n3_36357) - 1.0)))) {
(void)(v_36426 = ({ const Value t70738[] = {listed({element(v_36426, 0.0), element(v_36426, 1.0), Value(0.9)})}; call(G.norm2_3622, undefined, t70738, uint32_t(1)); }));
}
if (equal(j_36419, Value((num(m3_36358) - 1.0)))) {
(void)(v_36426 = ({ const Value t70739[] = {listed({Value(0.0), element(v_36426, 1.0), element(v_36426, 2.0)})}; call(G.norm2_3622, undefined, t70739, uint32_t(1)); }));
}
return v_36426;
}
// f3 113392
Value w4447(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36461 = c[0]; 
return ({ Value t70814 = element(p_36461, 0.0); f4421(t70814, element(p_36461, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// h4 132130
Value f4652(double i_37584, Value w_37548, double e_37566, Box* f3_37564, Box* j_37568) { Globals& G = *now_; 
return ({ const Value t72569[] = {get(w_37548, NM(106), SITE(44591)), Value(((7850.0 + i_37584) + e_37566)), f3_37564->v, j_37568->v}; call(G.hash_226, undefined, t72569, uint32_t(4)); });
}
// bar3 133814
Value f4681(Value Z6_37745, Value H6_37746, double a2_37747, Value b_37748, Value Y_37731, Value x_37717, Value X_37730, Value G16_37726, double F6_37727, Value R3_37719, double h4_37728, double hand7_37722, double off3_37729) { 
double n3_37749 = (((num(b_37748) - a2_37747) > 9.0) ? 3.0 : 1.0);
{ double i_37750 = 0.0;
for (; (i_37750 < n3_37749); (i_37750 = (i_37750 + 1.0))) {
{
double p_37751 = (a2_37747 * ({ double t73019 = (num(b_37748) / a2_37747); Jpow(t73019, (i_37750 / n3_37749)); })); double q2_37752 = (a2_37747 * ({ double t73020 = (num(b_37748) / a2_37747); Jpow(t73020, ((i_37750 + 1.0) / n3_37749)); })); Value y02_37753 = f4679(Value(p_37751), G16_37726, F6_37727, R3_37719, h4_37728); Value y12_37754 = f4679(Value(q2_37752), G16_37726, F6_37727, R3_37719, h4_37728);
(void)({ const Value t73021 = x_37717; ({ const Value t73022[] = {f4678(Value((num(Z6_37745) - num(H6_37746))), Value(p_37751), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y02_37753}; invoke(t73021, NM(166), SITE(44952), t73022, uint32_t(2)); }); });
(void)({ const Value t73023 = x_37717; ({ const Value t73024[] = {f4678(add(Z6_37745, H6_37746), Value(p_37751), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y02_37753}; invoke(t73023, NM(165), SITE(44953), t73024, uint32_t(2)); }); });
(void)({ const Value t73025 = x_37717; ({ const Value t73026[] = {f4678(add(Z6_37745, H6_37746), Value(q2_37752), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y12_37754}; invoke(t73025, NM(165), SITE(44954), t73026, uint32_t(2)); }); });
(void)({ const Value t73027 = x_37717; ({ const Value t73028[] = {f4678(Value((num(Z6_37745) - num(H6_37746))), Value(q2_37752), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y12_37754}; invoke(t73027, NM(165), SITE(44955), t73028, uint32_t(2)); }); });
(void)({ const Value t73029 = x_37717; invoke(t73029, NM(164), SITE(44956), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// withShort 142498
Value f4768(Value c2_38363) { 
if (truthy(({ const Value t74220 = ({ const bool t74219 = !truthy(get(c2_38363, NM(1337), SITE(45700))); t74219 ? Value(t74219) : element(get(c2_38363, NM(1337), SITE(45701)), 5.0); }); truthy(t74220) ? t74220 : Value(!truthy(get(c2_38363, NM(982), SITE(45702)))); }))) {
return c2_38363;
}
Value g_38364 = get(c2_38363, NM(982), SITE(45703)); double M7_38365 = 100.584; double et_38367 = ({ double t74221 = f4769(M7_38365, g_38364); (t74221 - f4769(0.305, g_38364)); });
if (!(et_38367 > 0.0)) {
return c2_38363;
}
(void)({ Value t74230 = get(c2_38363, NM(1337), SITE(45709)); ({ const Value t74229 = made(SHAPE(682), {Value(num(({ const Value t74222 = Value(et_38367); ({ const Value t74223[] = {Value(3.0)}; invoke(t74222, NM(174), SITE(45704), t74223, uint32_t(1)); }); }))), Value(num(({ const Value t74225 = Value(((((M7_38365 + 6.0) - (M7_38365 - 14.0)) / ({ double t74224 = f4769((M7_38365 + 6.0), g_38364); (t74224 - f4769((M7_38365 - 14.0), g_38364)); })) * 3.6)); ({ const Value t74226[] = {Value(1.0)}; invoke(t74225, NM(174), SITE(45705), t74226, uint32_t(1)); }); }))), Value(num(({ const Value t74227 = Value((num(get(element(get(c2_38363, NM(1337), SITE(45706)), 0.0), NM(1318), SITE(45707))) * 0.55)); ({ const Value t74228[] = {Value(2.0)}; invoke(t74227, NM(174), SITE(45708), t74228, uint32_t(1)); }); }))), Value(200.0)}); put(t74230, Value(5.0), t74229); t74229; }); });
return c2_38363;
}
Value w4768(const Call& c) { (void)c;  return Value(f4768(c[0])); }
// function 151408
Value w4828(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_38710 = c.fn->held_()[0];  Value t2_38720 = c[0]; 
return Value((less(get(t2_38720, NM(53), SITE(46259)), now4_38710, 2) && ({ Value t74836 = get(t2_38720, NM(115), SITE(46260)); less(t74836, lengthOf(get(({ Value t74835 = G.DOOMED_93; element(t74835, get(t2_38720, NM(135), SITE(46261))); }), NM(1947), SITE(46262)), SITE(46263)), 0); })));
}
// function 151460
Value w4840(const Call& c) { (void)c;     Value f3_38759 = c[0]; 
return get(f3_38759, NM(477), SITE(46356));
}
// function 151473
Value w4847(const Call& c) { (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38765 = c.fn->held_()[2]; const Value k_38766 = c.fn->held_()[3]; const Value q2_38768 = c.fn->held_()[4]; const Value s2_38764 = c.fn->held_()[5]; const Value off3_38770 = c.fn->held_()[6];  Value d_38777 = c[0]; 
return ({ const Value t74995[] = {glue({TX(2859), ({ const Value t74996[] = {get(d_38777, NM(110), SITE(46412))}; call(ours3_38588->v, undefined, t74996, uint32_t(1)); })}), listed({TX(1110), get(c2_38765, NM(49), SITE(46413)), k_38766, add(TX(2860), get(d_38777, NM(49), SITE(46414)))}), made(SHAPE(714), {Value(1.0), ({ const Value t75000 = ({ Value t74998; t74998 = ({ const Value t74999 = get(get(q2_38768, NM(100), SITE(46415)), NM(94), SITE(46416)); if (t74999.none()) goto L74997; get(t74999, NM(476), SITE(46417)); }); L74997: t74998; }); truthy(t75000) ? t75000 : TX(2); }), (!truthy(get(get(q2_38768, NM(100), SITE(46419)), NM(94), SITE(46420))) ? TX(2861) : (less(lengthOf(f4854(s2_38764), SITE(46418)), Value(1.0), 1) ? TX(2858) : off3_38770))})}; call(ch2_38584->v, undefined, t74995, uint32_t(3)); });
}
// function 153123
Value w4998(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39249 = c.fn->held_()[0];  const Value t76193 = listOf(c[0]); Value id_39252 = element(t76193, 0.0); Value p_39253 = element(t76193, 1.0); 
return made(SHAPE(760), {id_39252, (equal(id_39252, TX(2880)) ? TX(3040) : ({ const Value t76194[] = {s2_39249, id_39252}; call(G.nameOf_4724, undefined, t76194, uint32_t(2)); })), Value(equal(id_39252, TX(2880))), ({ const Value t76195[] = {p_39253}; call(G.total_4727, undefined, t76195, uint32_t(1)); })});
}
// n3 154881
Value f5120(Value l_39660) { 
return ({ const Value t77665 = ({ Value t77663; t77663 = lengthOf(({ const Value t77664 = l_39660; if (t77664.none()) goto L77662; get(t77664, NM(2037), SITE(48903)); }), SITE(48904)); L77662: t77663; }); truthy(t77665) ? t77665 : Value(0.0); });
}
// swap3 155544
Value f5169(Value c2_39870) { Globals& G = *now_; 
if ((!truthy(c2_39870) || !truthy(({ const Value t78753 = G.GONE_4320; ({ const Value t78754[] = {get(c2_39870, NM(110), SITE(50060))}; invoke(t78753, NM(57), SITE(50061), t78754, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t78755 = 14.0; set(c2_39870, NM(110), Value(t78755), SITE(50062)); t78755; });
for (Walk t78756(listed({TX(2732), TX(2733), TX(2734), TX(2375), TX(2394)})); t78756.next();) { Value k_39871 = t78756.now();
(void)eraseAt(c2_39870, k_39871);
}
(void)({ const Value t78757 = Value(array()); set(c2_39870, NM(1913), t78757, SITE(50063)); t78757; });
(void)({ const double t78758 = 1.0; set(c2_39870, NM(1922), Value(t78758), SITE(50064)); t78758; });
return undefined;
}
Value w5169(const Call& c) { (void)c;  return Value(f5169(c[0])); }
// giveCoupe 155898
Value f5219(Value s2_39970) { Globals& G = *now_; 
if (truthy(({ const bool t79113 = !truthy(element(G.CARS4_4615, 59.0)); t79113 ? Value(t79113) : get(get(s2_39970, NM(1984), SITE(50399)), NM(2166), SITE(50400)); }))) {
return undefined;
}
(void)({ const double t79114 = 1.0; set(get(s2_39970, NM(1984), SITE(50401)), NM(2166), Value(t79114), SITE(50402)); t79114; });
Value c2_39971 = f4983(s2_39970, Value(59.0), Value(0.0));
(void)({ const Value t79115 = global(NM(50), SITE(50403)); ({ const Value t79116[] = {c2_39971, made(SHAPE(821), {TX(2453), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(753), {TX(3027), Value(88.0)})})}; invoke(t79115, NM(427), SITE(50404), t79116, uint32_t(2)); }); });
(void)({ const Value t79117 = get(s2_39970, NM(1391), SITE(50405)); ({ const Value t79118[] = {c2_39971}; invoke(t79117, NM(2), SITE(50406), t79118, uint32_t(1)); }); });
return undefined;
}
Value w5219(const Call& c) { (void)c;  return Value(f5219(c[0])); }
// function 156520
Value w5238(const Call& c) { (void)c;     Value p2_40096 = c[0]; 
return f1767(p2_40096, Value(22.0), made(SHAPE(835), {Value(0.0)}));
}
// function 156677
Value w5265(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40193 = c[0]; 
return ({ const Value t79619[] = {p2_40193}; call(G.extinguisher_1539, undefined, t79619, uint32_t(1)); });
}
// function 158880
Value w5451(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1]; const Value d_40818 = c.fn->held_()[2];  Value p3_40870 = c[0]; 
(void)({ const Value t81160 = p3_40870; ({ const Value t81161[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t81162[] = {get(D9_40817, NM(1056), SITE(51604))}; call(dim12_40819, undefined, t81162, uint32_t(1)); })}; invoke(t81160, NM(112), SITE(51605), t81161, uint32_t(4)); }); });
(void)({ const Value t81163 = p3_40870; ({ const Value t81164[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_40818, Value(0.4), 0) ? TX(4109) : ({ const Value t81165[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim12_40819, undefined, t81165, uint32_t(1)); }))}; invoke(t81163, NM(112), SITE(51606), t81164, uint32_t(4)); }); });
(void)({ const Value t81166 = p3_40870; ({ const Value t81167[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t81168[] = {get(D9_40817, NM(1056), SITE(51607))}; call(dim12_40819, undefined, t81168, uint32_t(1)); }), Value(0.035)}; invoke(t81166, NM(183), SITE(51608), t81167, uint32_t(3)); }); });
(void)({ const Value t81169 = p3_40870; ({ const Value t81170[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t81171[] = {get(D9_40817, NM(1056), SITE(51609))}; call(dim12_40819, undefined, t81171, uint32_t(1)); }), Value(0.035)}; invoke(t81169, NM(183), SITE(51610), t81170, uint32_t(3)); }); });
return undefined;
}
// function 159791
Value w5530(const Call& c) { (void)c;     Value p3_41074 = c[0]; 
(void)({ const Value t82022 = p3_41074; ({ const Value t82023[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4075), Value(0.005)}; invoke(t82022, NM(183), SITE(52023), t82023, uint32_t(3)); }); });
(void)({ const Value t82024 = p3_41074; ({ const Value t82025[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3998)}; invoke(t82024, NM(126), SITE(52024), t82025, uint32_t(5)); }); });
(void)({ const Value t82026 = p3_41074; ({ const Value t82027[] = {TX(4298), Value(0.005), Value(0.01), Value(0.035), TX(4299)}; invoke(t82026, NM(122), SITE(52025), t82027, uint32_t(5)); }); });
(void)({ const Value t82028 = p3_41074; ({ const Value t82029[] = {TX(4300), Value(0.005), Value((-0.032)), Value(0.035), TX(4068)}; invoke(t82028, NM(122), SITE(52026), t82029, uint32_t(5)); }); });
return undefined;
}
// v10 160258
Value f5554(Value p_41134, Value s2_41135) { Globals& G = *now_; if (missing(s2_41135)) s2_41135 = Value(object()); 
(void)f1767(p_41134, Value(5.0), made(SHAPE(331), {Value(0.0), TX(217)}));
double a2_41136 = (-0.4175);
(void)({ const Value t82179 = p_41134; ({ const Value t82180[] = {Value((a2_41136 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4340), Value(0.0)}; invoke(t82179, NM(126), SITE(52122), t82180, uint32_t(6)); }); });
for (Walk t82181(listed({Value(1.0), Value(0.0)})); t82181.next();) { Value far7_41140 = t82181.now();
{ double q2_41141 = 0.0;
for (; (q2_41141 < 5.0); (q2_41141 = (q2_41141 + 1.0))) {
{
double x_41142 = ({ double t82183 = f5555(q2_41141, a2_41136); (t82183 + (truthy(far7_41140) ? 0.05 : 0.0)); }); double y_41143 = (truthy(far7_41140) ? 0.515 : 0.49); Value c2_41144 = (truthy(far7_41140) ? TX(4341) : TX(1661)); double h4_41145 = 0.115;
(void)({ const Value t82184 = p_41134; ({ const Value t82185[] = {glue({TX(1643), Value((x_41142 - 0.02)), TX(197), Value(y_41143), TX(1525), Value((x_41142 - 0.02)), TX(197), Value((y_41143 + (h4_41145 * 0.6))), TX(197), Value((x_41142 - 0.036)), TX(197), Value((y_41143 + h4_41145)), TX(1891), Value((x_41142 + 0.036)), TX(1525), Value((x_41142 + 0.02)), TX(197), Value((y_41143 + (h4_41145 * 0.6))), TX(197), Value((x_41142 + 0.02)), TX(197), Value(y_41143), TX(3696)}), ({ const Value t82186 = p_41134; ({ const Value t82187[] = {Value((x_41142 - 0.036)), Value(0.0), Value((x_41142 + 0.036)), Value(0.0), listed({Value(0.0), TX(1658)}), listed({Value(0.45), c2_41144}), listed({Value(1.0), TX(1679)})}; invoke(t82186, NM(236), SITE(52123), t82187, uint32_t(7)); }); }), G.INK13_5087, Value(0.005)}; invoke(t82184, NM(217), SITE(52124), t82185, uint32_t(4)); }); });
(void)({ const Value t82188 = p_41134; ({ const Value t82189[] = {Value(x_41142), Value((y_41143 + h4_41145)), Value(0.036), Value(0.009), TX(1691), G.INK13_5087, Value(0.004)}; invoke(t82188, NM(216), SITE(52125), t82189, uint32_t(7)); }); });
if ((!truthy(far7_41140) && ((q2_41141 == 1.0) || (q2_41141 == 3.0)))) {
{
(void)({ const Value t82190 = p_41134; ({ const Value t82191[] = {glue({TX(1643), Value((x_41142 - 0.031)), TX(197), Value((y_41143 + h4_41145)), TX(1525), Value((x_41142 - 0.02)), TX(197), Value(((y_41143 + h4_41145) + 0.02)), TX(197), Value((x_41142 - 0.006)), TX(197), Value(((y_41143 + h4_41145) + 0.012)), TX(1525), Value((x_41142 + 0.008)), TX(197), Value(((y_41143 + h4_41145) + 0.026)), TX(197), Value((x_41142 + 0.031)), TX(197), Value((y_41143 + h4_41145)), TX(1525), Value(x_41142), TX(197), Value(((y_41143 + h4_41145) - 0.012)), TX(197), Value((x_41142 - 0.031)), TX(197), Value((y_41143 + h4_41145)), TX(3696)}), TX(4342), Value(0.0)}; invoke(t82190, NM(217), SITE(52126), t82191, uint32_t(3)); }); });
(void)({ const Value t82192 = p_41134; ({ const Value t82193[] = {Value((x_41142 + 0.01)), Value(((y_41143 + h4_41145) + 0.008)), Value(0.005), TX(4343), Value(0.0)}; invoke(t82192, NM(112), SITE(52127), t82193, uint32_t(5)); }); });
if ((q2_41141 == 3.0)) {
{
(void)({ const Value t82194 = p_41134; ({ const Value t82195[] = {glue({TX(1643), Value(x_41142), TX(197), Value(((y_41143 + h4_41145) + 0.012)), TX(1525), Value((x_41142 - 0.006)), TX(197), Value(((y_41143 + h4_41145) + 0.05)), TX(197), Value((x_41142 - 0.024)), TX(197), Value(((y_41143 + h4_41145) + 0.062)), TX(1643), Value(x_41142), TX(197), Value(((y_41143 + h4_41145) + 0.012)), TX(1525), Value((x_41142 + 0.004)), TX(197), Value(((y_41143 + h4_41145) + 0.04)), TX(197), Value((x_41142 + 0.02)), TX(197), Value(((y_41143 + h4_41145) + 0.046))}), Value(0.0), TX(4344), Value(0.005)}; invoke(t82194, NM(217), SITE(52128), t82195, uint32_t(4)); }); });
}
}
(void)({ const Value t82196 = p_41134; ({ const Value t82197[] = {glue({TX(1643), Value((x_41142 - 0.024)), TX(197), Value(((y_41143 + h4_41145) - 0.02)), TX(4345)}), Value(0.0), TX(4342), Value(0.006)}; invoke(t82196, NM(217), SITE(52129), t82197, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t82198 = p_41134; ({ const Value t82199[] = {Value((a2_41136 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1676), Value(0.0)}; invoke(t82198, NM(126), SITE(52130), t82199, uint32_t(6)); }); });
Value R3_41138 = ({ const Value t82200[] = {Value(5.0)}; call(G.rng6_5090, undefined, t82200, uint32_t(1)); });
{ double n3_41146 = 0.0;
for (; (n3_41146 < 16.0); (n3_41146 = (n3_41146 + 1.0))) {
{
double x_41147 = ((a2_41136 + 0.06) + (num(call(R3_41138, undefined, nullptr, uint32_t(0))) * 0.66)); double y_41148 = (0.274 + (num(call(R3_41138, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t82202 = p_41134; ({ const Value t82203[] = {listed({listed({Value(x_41147), Value(y_41148)}), listed({Value(((x_41147 + 0.02) + (num(call(R3_41138, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_41148 + ((num(call(R3_41138, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1712), Value(0.0025)}; invoke(t82202, NM(183), SITE(52131), t82203, uint32_t(3)); }); });
}
} }
for (Walk t82204(listed({listed({Value(0.0), Value((a2_41136 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_41136 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_41136 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_41136 + 0.15)), Value(0.135)})})); t82204.next();) { const Value t82205 = listOf(t82204.now()); Value n3_41149 = element(t82205, 0.0); Value x_41150 = element(t82205, 1.0); Value y_41151 = element(t82205, 2.0);
(void)({ const Value t82206 = p_41134; ({ const Value t82207[] = {x_41150, y_41151, Value(function(w5556, "", 1, {n3_41149}, 2))}; invoke(t82206, NM(431), SITE(52132), t82207, uint32_t(3)); }); });
}
(void)({ const Value t82208 = p_41134; ({ const Value t82209[] = {Value((a2_41136 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1665), Value(0.0), Value(0.008)}; invoke(t82208, NM(126), SITE(52133), t82209, uint32_t(7)); }); });
(void)({ const Value t82210 = p_41134; ({ const Value t82211[] = {Value((a2_41136 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4057), Value(0.0)}; invoke(t82210, NM(126), SITE(52134), t82211, uint32_t(6)); }); });
(void)({ const Value t82212 = p_41134; ({ const Value t82213[] = {glue({TX(1643), Value((a2_41136 + 0.31)), TX(4346), Value((a2_41136 + 0.42)), TX(4347)}), Value(0.0), TX(1665), Value(0.007)}; invoke(t82212, NM(217), SITE(52135), t82213, uint32_t(4)); }); });
if ((({ Value t82214 = get(p_41134, NM(135), SITE(52136)); (num(t82214) * num(get(G.Pen2_1496, NM(108), SITE(52137)))); }) > 190.0)) {
(void)({ const Value t82215 = p_41134; ({ const Value t82216[] = {TX(4348), Value((a2_41136 + 0.37)), Value(0.172), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t82215, NM(122), SITE(52138), t82216, uint32_t(7)); }); });
}
return undefined;
}
Value w5554(const Call& c) { (void)c;  return Value(f5554(c[0], c[1])); }
// function 160947
Value w5610(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41297 = c.fn->held_()[0]; const Value t0_41288 = c.fn->held_()[1]; const Value G16_41283 = c.fn->held_()[2]; const Value c3_41291 = c.fn->held_()[3]; const double hx7_41294 = num(c.fn->held_()[4]); const double hy2_41295 = num(c.fn->held_()[5]); const Value l_41293 = c.fn->held_()[6]; const Value c22_41290 = c.fn->held_()[7]; const Value d_41281 = c.fn->held_()[8];  Value p_41299 = c[0]; 
if (less(t_41297, add(t0_41288, Value(0.8)), 0)) {
(void)({ const Value t82661[] = {p_41299, G16_41283}; call(G.wiper_5107, undefined, t82661, uint32_t(2)); });
}
if (truthy(({ const Value t82662[] = {t_41297, add(t0_41288, Value(0.9)), c3_41291}; call(G.on6_5089, undefined, t82662, uint32_t(3)); }))) {
(void)({ const Value t82663 = p_41299; ({ const Value t82664[] = {Value(hx7_41294), Value(hy2_41295), Value(function(w5611, "", 1, {l_41293}, 2))}; invoke(t82663, NM(431), SITE(52367), t82664, uint32_t(3)); }); });
}
if (truthy(({ const Value t82666 = ({ const Value t82665[] = {t_41297, c22_41290, c3_41291}; call(G.on6_5089, undefined, t82665, uint32_t(3)); }); !truthy(t82666) ? t82666 : Value(!equal(get(d_41281, NM(135), SITE(52368)), TX(2585))); }))) {
if (equal(get(d_41281, NM(135), SITE(52369)), TX(1285))) { (void)({ const Value t82667[] = {p_41299, get(G16_41283, NM(128), SITE(52370)), Value(1.3)}; call(G.backseat_5118, undefined, t82667, uint32_t(3)); });
 } else { (void)({ const Value t82668[] = {p_41299, get(G16_41283, NM(128), SITE(52371)), Value(1.3), Value(equal(get(d_41281, NM(135), SITE(52372)), TX(4394)))}; call(G.onseat_5117, undefined, t82668, uint32_t(4)); });
 }
}
return undefined;
}
// function 161073
Value w5636(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41381 = truthy(c.fn->held_()[0]); const Value G16_41380 = c.fn->held_()[1]; const Value t_41386 = c.fn->held_()[2];  Value p_41391 = c[0]; 
if (v_41381) {
(void)({ const Value t82778[] = {p_41391, Value((num(get(G16_41380, NM(1916), SITE(52463))) - 0.52)), ({ const Value t82779[] = {t_41386, Value(0.3), Value(4.0)}; call(G.S19_5088, undefined, t82779, uint32_t(3)); }), t_41386}; call(G.glitter_5119, undefined, t82778, uint32_t(4)); });
}
return undefined;
}
// function 161128
Value w5658(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41451 = truthy(c.fn->held_()[0]); const Value t_41450 = c.fn->held_()[1];  Value p2_41460 = c[0]; 
return ({ const Value t82862[] = {p2_41460, made(SHAPE(913), {Value(run9_41451), t_41450, Value(1.0)})}; call(G.hung_1572, undefined, t82862, uint32_t(2)); });
}
// function 161661
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_41914 = c.fn->held_()[0]; const double F6_41917 = num(c.fn->held_()[1]); const bool lift6_41915 = truthy(c.fn->held_()[2]); const Value t_41924 = c.fn->held_()[3]; const double run9_41930 = num(c.fn->held_()[4]); const double y02_41921 = num(c.fn->held_()[5]); const double mouth2_41922 = num(c.fn->held_()[6]);  Value p_41932 = c[0]; 
(void)({ const Value t83748 = p_41932; ({ const Value t83749[] = {ex_41914, Value(F6_41917), Value(function(w5785, "", 1, {Value(lift6_41915), t_41924}, 2))}; invoke(t83748, NM(431), SITE(53100), t83749, uint32_t(3)); }); });
if ((run9_41930 > 0.03)) {
{
double w_41935 = (0.008 + (0.016 * run9_41930));
(void)({ const Value t83750 = p_41932; ({ const Value t83751[] = {listed({listed({ex_41914, Value(y02_41921)}), listed({add(ex_41914, Value((0.006 * std::sin((num(t_41924) * 23.0))))), ({ const Value t83752[] = {Value(y02_41921), Value(mouth2_41922), ({ const Value t83753[] = {t_41924, Value(0.6), Value(0.8)}; call(G.S21_5146, undefined, t83753, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83752, uint32_t(3)); })})}), TX(3935), Value(w_41935)}; invoke(t83750, NM(183), SITE(53101), t83751, uint32_t(3)); }); });
(void)({ const Value t83754 = p_41932; ({ const Value t83755[] = {listed({listed({Value((num(ex_41914) - (w_41935 * 0.25))), Value((y02_41921 - 0.05))}), listed({Value((num(ex_41914) - (w_41935 * 0.25))), ({ const Value t83756[] = {Value(y02_41921), Value(mouth2_41922), Value((num(({ const Value t83757[] = {t_41924, Value(0.6), Value(0.8)}; call(G.S21_5146, undefined, t83757, uint32_t(3)); })) * 0.8))}; call(G.mix27_5142, undefined, t83756, uint32_t(3)); })})}), TX(4507), Value(0.004)}; invoke(t83754, NM(183), SITE(53102), t83755, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164642
Value w5958(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42621 = c.fn->held_()[0]; const Value d_42620 = c.fn->held_()[1]; const Value t_42631 = c.fn->held_()[2]; const double A3_42626 = num(c.fn->held_()[3]);  Value p_42637 = c[0]; 
return ({ const Value t84932[] = {p_42637, get(P14_42621, NM(128), SITE(53909)), Value(1.3), d_42620, ({ const Value t84933[] = {t_42631, Value((A3_42626 + 0.3)), Value((A3_42626 + 1.7))}; call(G.S35_5258, undefined, t84933, uint32_t(3)); })}; call(G.ring4_5268, undefined, t84932, uint32_t(5)); });
}
// at 447
Value w6159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_43291 = c[0]; Value v_43292 = c[1]; Value span7_43293 = c[2]; Value dec_43294 = c[3]; Value t87771 = c[4]; if (t87771.undef()) t87771 = ({ const Value t87772 = global(NM(1028), SITE(56895)); invoke(t87772, NM(939), SITE(56896), nullptr, uint32_t(0)); }); Value now4_43295 = t87771; 
double unit3_43296 = Jpow(10.0, (-num(dec_43294)));
Value o_43297 = element(get(self, NM(235), SITE(56897)), k_43291);
if (((!truthy(o_43297) || ((num(now4_43295) - num(get(o_43297, NM(122), SITE(56898)))) > 400.0)) || less(now4_43295, get(o_43297, NM(122), SITE(56899)), 0))) {
(void)(o_43297 = ({ Value t87776 = get(self, NM(235), SITE(56901)); ({ const Value t87775 = made(SHAPE(1082), {v_43292, Value(0.0), Value(0.0), v_43292, now4_43295, Value(num(({ const Value t87773 = v_43292; ({ const Value t87774[] = {dec_43294}; invoke(t87773, NM(174), SITE(56900), t87774, uint32_t(1)); }); }))), Value(0.0)}); put(t87776, k_43291, t87775); t87775; }); }));
}
double dt_43298 = ((num(now4_43295) - num(get(o_43297, NM(122), SITE(56902)))) / 1000.0);
if ((dt_43298 > 0.0)) {
{
double step4_43300 = (num(v_43292) - num(get(o_43297, NM(1631), SITE(56903))));
(void)({ const Value t87777 = o_43297; const Value t87779 = get(t87777, NM(217), SITE(56904)); const Value t87780 = add(t87779, Value(({ double t87781 = ((step4_43300 / dt_43298) - num(get(o_43297, NM(217), SITE(56905)))); (t87781 * f6160(Value(2.2), dt_43298)); }))); set(t87777, NM(217), t87780, SITE(56906)); t87780; });
(void)({ const Value t87782 = o_43297; const Value t87784 = get(t87782, NM(115), SITE(56907)); const Value t87785 = add(t87784, Value(({ double t87788 = ({ double t87787 = ({ double t87786 = std::fabs((step4_43300 - (num(get(o_43297, NM(217), SITE(56908))) * dt_43298))); Jmin(t87786, (num(span7_43293) * 0.1)); }); (t87787 - num(get(o_43297, NM(115), SITE(56909)))); }); (t87788 * f6160(Value(0.6), dt_43298)); }))); set(t87782, NM(115), t87785, SITE(56910)); t87785; });
double real3_43301 = Jmax(0.0, ({ double t87789 = std::fabs(num(get(o_43297, NM(217), SITE(56911)))); (t87789 - ((num(get(o_43297, NM(115), SITE(56912))) * 0.25) / dt_43298)); }));
double go4_43302 = ((Jsign(num(get(o_43297, NM(217), SITE(56913)))) * real3_43301) * dt_43298); double left_43303 = (num(v_43292) - num(get(o_43297, NM(7), SITE(56914))));
if (((go4_43302 * left_43303) > 0.0)) {
(void)({ const Value t87790 = o_43297; const Value t87792 = get(t87790, NM(7), SITE(56915)); const Value t87793 = add(t87792, Value(((std::fabs(go4_43302) < std::fabs(left_43303)) ? go4_43302 : left_43303))); set(t87790, NM(7), t87793, SITE(56916)); t87793; });
}
(void)({ const Value t87794 = o_43297; const Value t87796 = get(t87794, NM(7), SITE(56917)); const Value t87797 = add(t87796, Value(({ double t87799 = (num(v_43292) - num(get(o_43297, NM(7), SITE(56918)))); (t87799 * f6160(({ Value t87798 = get(self, NM(2466), SITE(56919)); add(t87798, Value(((num(get(self, NM(2467), SITE(56920))) * real3_43301) / num(span7_43293)))); }), dt_43298)); }))); set(t87794, NM(7), t87797, SITE(56921)); t87797; });
(void)({ const Value t87800 = v_43292; set(o_43297, NM(1631), t87800, SITE(56922)); t87800; });
(void)({ const Value t87801 = now4_43295; set(o_43297, NM(122), t87801, SITE(56923)); t87801; });
}
}
if ((less(now4_43295, get(o_43297, NM(494), SITE(56924)), 3) && ({ double t87803 = std::fabs(({ Value t87802 = get(o_43297, NM(7), SITE(56925)); (num(t87802) - num(get(o_43297, NM(329), SITE(56926)))); })); (t87803 > Jmax((unit3_43296 * 0.7), (num(get(o_43297, NM(115), SITE(56927))) * 0.8))); }))) {
{
(void)({ Value t87807 = o_43297; ({ const double t87806 = num(({ const Value t87804 = get(o_43297, NM(7), SITE(56928)); ({ const Value t87805[] = {dec_43294}; invoke(t87804, NM(174), SITE(56929), t87805, uint32_t(1)); }); })); set(t87807, NM(329), Value(t87806), SITE(56930)); t87806; }); });
(void)({ Value t87809 = o_43297; ({ const Value t87808 = add(now4_43295, get(self, NM(304), SITE(56931))); set(t87809, NM(494), t87808, SITE(56932)); t87808; }); });
}
}
return get(o_43297, NM(329), SITE(56933));
}
// pos 578
double f6180(Value q2_43396, Value low9_43383, Value top2_43380, double W8_43388) { Globals& G = *now_; 
return (num(({ const Value t87967[] = {Value(({ double t87968 = (num(q2_43396) - num(low9_43383)); (t87968 / (num(top2_43380) - num(low9_43383))); }))}; call(G.clamp_34, undefined, t87967, uint32_t(1)); })) * W8_43388);
}
// max 2096
Value w6339(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 2813
Value w6400(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_43701 = c.fn->held_()[0]; const Value volt2_43706 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SANS3_43712 = c.fn->held_()[6]; const Value SOFT8_43716 = c.fn->held_()[7]; const Value TOP13_43720 = c.fn->held_()[8]; const Value bodyOf3_43710 = c.fn->held_()[9]; const Value U2_43709 = c.fn->held_()[10];  Value p_44736 = c[0]; Value S37_44737 = c[1]; Value D9_44738 = c[2]; Value v_44739 = c[3]; 
Value t_44740 = get(v_44739, NM(122), SITE(59158)); Value N8_44741 = TX(5275); Value hub2_44742 = TX(5685);
(void)({ const Value t91200 = listed({({ const Value t91196[] = {t_44740}; call(oilP2_43701, undefined, t91196, uint32_t(1)); }), ({ const Value t91197[] = {t_44740}; call(volt2_43706, undefined, t91197, uint32_t(1)); }), ({ const Value t91198[] = {t_44740}; call(water5_43703, undefined, t91198, uint32_t(1)); }), ({ const Value t91199[] = {t_44740, D9_44738}; call(fuel2_43704, undefined, t91199, uint32_t(2)); })}); ({ const Value t91201[] = {Value(function(w6401, "", 2, {p_44736, clk2_43698, clamp52_43700, N8_44741, hub2_44742, self}, 2))}; invoke(t91200, NM(21), SITE(59159), t91201, uint32_t(1)); }); });
(void)({ const Value t91207 = listed({listed({TX(5473), ({ const Value t91202 = get(v_44739, NM(101), SITE(59160)); !truthy(t91202) ? t91202 : Value(!truthy(get(t_44740, NM(2322), SITE(59161)))); })}), listed({TX(5473), ({ const Value t91205 = ({ const Value t91203 = get(v_44739, NM(101), SITE(59162)); !truthy(t91203) ? t91203 : get(t_44740, NM(2322), SITE(59163)); }); !truthy(t91205) ? t91205 : Value(less(({ const Value t91204 = get(t_44740, NM(2481), SITE(59164)); truthy(t91204) ? t91204 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91206 = get(v_44739, NM(101), SITE(59165)); !truthy(t91206) ? t91206 : Value(!!truthy(get(t_44740, NM(2522), SITE(59166)))); })}), listed({TX(5473), Value(!!truthy(get(t_44740, NM(552), SITE(59167))))})}); ({ const Value t91208[] = {Value(function(w6402, "", 2, {p_44736}, 2))}; invoke(t91207, NM(21), SITE(59168), t91208, uint32_t(1)); }); });
(void)f6257(p_44736, get(v_44739, NM(899), SITE(59169)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91209 = p_44736; ({ const Value t91210[] = {get(v_44739, NM(35), SITE(59170)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t91211 = v_44739; ({ const Value t91212[] = {TX(5682), TX(5597)}; invoke(t91211, NM(239), SITE(59171), t91212, uint32_t(2)); }); }), ({ Obj* t91213 = object(2); copyInto(t91213, SANS3_43712); t91213->put(NM(2461), Value(16.0)); Value{t91213}; })}; invoke(t91209, NM(2508), SITE(59172), t91210, uint32_t(6)); }); });
for (Walk t91214(listed({listed({Value(58.0), ({ const Value t91216[] = {Value(((-140.0) + (268.0 * num(f6262(v_44739, f6258(D9_44738, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91216, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t91217 = p_44736; ({ const Value t91218[] = {S37_44737, get(v_44739, NM(0), SITE(59173))}; invoke(t91217, NM(1385), SITE(59174), t91218, uint32_t(2)); }); })})})); t91214.next();) { const Value t91215 = listOf(t91214.now()); Value X_44750 = element(t91215, 0.0); Value w_44751 = element(t91215, 1.0);
{
(void)({ const Value t91219 = p_44736; ({ const Value t91220[] = {X_44750, Value(6.0), w_44751, TX(5178), Value(52.0), Value(3.2), N8_44741, Value(0.0)}; invoke(t91219, NM(552), SITE(59175), t91220, uint32_t(8)); }); });
(void)({ const Value t91221 = p_44736; ({ const Value t91222[] = {X_44750, Value(6.0), Value(10.6), hub2_44742}; invoke(t91221, NM(231), SITE(59176), t91222, uint32_t(4)); }); });
(void)({ const Value t91223 = p_44736; ({ const Value t91224[] = {X_44750, Value(6.0), Value(10.6), Value(0.9), TX(5596)}; invoke(t91223, NM(47), SITE(59177), t91224, uint32_t(5)); }); });
}
}
return undefined;
}
// P 6313
Value w6705(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46344 = c[0]; Value r_46345 = c[1]; Value now4_46346 = c[2]; 
double a2_46347 = (({ double t95429 = (num(r_46345) - num(now4_46346)); (t95429 / num(get(S37_46344, NM(2534), SITE(61870)))); }) * 1.05);
return listed({Value(a2_46347), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t95430[] = {Value(a2_46347), Value((-1.5)), Value(1.5)}; call(G.clamp2_98, undefined, t95430, uint32_t(3)); }))))))});
}
// on 7168
Value w6794(const Call& c) { Globals& G = *now_; (void)c;     Value p_46792 = c[0]; Value v_46793 = c[1]; Value t_46794 = c[2]; 
double f3_46795 = ({ Value t96404 = get(v_46793, NM(0), SITE(62817)); (num(t96404) / num(get(v_46793, NM(288), SITE(62818)))); }); double R3_46796 = ({ Value t96405 = get(v_46793, NM(1097), SITE(62819)); (num(t96405) / num(get(v_46793, NM(288), SITE(62820)))); });
for (Walk t96406(listed({Value((-1.0)), Value(1.0)})); t96406.next();) { Value m3_46797 = t96406.now();
{ double i_46798 = 0.0;
for (; (i_46798 < 16.0); (i_46798 = (i_46798 + 1.0))) {
{
double g_46799 = ((i_46798 + 0.5) / 16.0); double y_46800 = (7.6 - (i_46798 * 0.92)); double x02_46801 = (num(m3_46797) * (6.6 + (std::sin((g_46799 * 2.6)) * 3.4))); double w_46802 = 2.1;
(void)({ const Value t96408 = p_46792; ({ const Value t96409[] = {Value((less(m3_46797, Value(0.0), 1) ? x02_46801 : (x02_46801 - w_46802))), Value(y_46800), Value(w_46802), Value(0.68), ((g_46799 < f3_46795) ? ((g_46799 >= R3_46796) ? TX(5502) : TX(6371)) : ((g_46799 >= R3_46796) ? TX(6372) : TX(6373)))}; invoke(t96408, NM(214), SITE(62821), t96409, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t96410 = p_46792; ({ const Value t96411[] = {get(v_46793, NM(35), SITE(62822)), Value(0.0), Value((-4.0)), Value(5.0), TX(6374), made(SHAPE(1085), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t96410, NM(2438), SITE(62823), t96411, uint32_t(6)); }); });
(void)({ const Value t96412 = p_46792; ({ const Value t96413[] = {get(v_46793, NM(899), SITE(62824)), Value(0.0), Value(2.9), Value(4.0), TX(265), G.DIN2_161}; invoke(t96412, NM(2438), SITE(62825), t96413, uint32_t(6)); }); });
(void)({ const Value t96414 = p_46792; ({ const Value t96415[] = {get(G.U_21, NM(115), SITE(62826)), Value(0.0), Value(6.4), Value(1.15), TX(6364)}; invoke(t96414, NM(2553), SITE(62827), t96415, uint32_t(5)); }); });
return undefined;
}
// function 8217
Value w6925(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t97856 = listOf(c[0]); Value k_47349 = element(t97856, 0.0); Value v_47350 = element(t97856, 1.0); 
return listed({k_47349, listed({({ const Value t97857[] = {Value(({ Value t97858 = element(v_47350, 0.0); (num(t97858) / Jmax(1.0, num(lengthOf(get(self, NM(94), SITE(64236)), SITE(64237))))); }))}; call(G.r1_202, undefined, t97857, uint32_t(1)); }), Value(Jround(num(element(v_47350, 1.0))))})});
}
// function 8243
Value w6930(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t97896 = false; set(self, NM(923), Value(t97896), SITE(64271)); t97896; });
return undefined;
}
// draw 8399
Value w6954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47419 = c[0]; Value b_47420 = c[1]; Value L3_47421 = c[2]; Value soil_47422 = c[3]; Value hor_47423 = c[4]; Value t98049 = c[5]; if (t98049.undef()) t98049 = TX(2); Value name_47424 = t98049; Value t98050 = c[6]; if (t98050.undef()) t98050 = Value(1.0); Value seed2_47425 = t98050; Value t98051 = c[7]; if (t98051.undef()) t98051 = ({ Value t98052 = get(b_47420, NM(8), SITE(64408)); add(t98052, Value((num(get(b_47420, NM(182), SITE(64409))) * 0.5))); }); Value mid5_47426 = t98051; 
if (less(get(self, NM(135), SITE(64410)), Value(0.0), 2)) {
return undefined;
}
double a2_47427 = ({ double t98054 = ({ Value t98053 = get(self, NM(135), SITE(64411)); (num(t98053) * num(get(self, NM(135), SITE(64412)))); }); (t98054 * (3.0 - (2.0 * num(get(self, NM(135), SITE(64413)))))); }); Value top2_47428 = ({ const Value t98055[] = {({ const Value t98059 = ({ Value t98057; t98057 = ({ const Value t98058 = L3_47421; if (t98058.none()) goto L98056; get(t98058, NM(13), SITE(64414)); }); L98056: t98057; }); truthy(t98059) ? t98059 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_220, Value(0.12)}; call(G.mixc_218, undefined, t98055, uint32_t(3)); }); Value low9_47429 = ({ const Value t98060[] = {({ const Value t98064 = ({ Value t98062; t98062 = ({ const Value t98063 = L3_47421; if (t98063.none()) goto L98061; get(t98063, NM(274), SITE(64415)); }); L98061: t98062; }); truthy(t98064) ? t98064 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_220, Value(0.12)}; call(G.mixc_218, undefined, t98060, uint32_t(3)); }); Value g_47430 = ({ const Value t98065[] = {({ const Value t98066 = soil_47422; truthy(t98066) ? t98066 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_220, Value(0.12)}; call(G.mixc_218, undefined, t98065, uint32_t(3)); }); Value y_47431 = ({ Value t98067 = get(b_47420, NM(8), SITE(64416)); add(t98067, Value((num(get(b_47420, NM(182), SITE(64417))) * num(hor_47423)))); });
(void)({ const Value t98068 = x_47419; invoke(t98068, NM(31), SITE(64418), nullptr, uint32_t(0)); });
(void)({ const Value t98069 = x_47419; invoke(t98069, NM(159), SITE(64419), nullptr, uint32_t(0)); });
(void)({ const Value t98070 = x_47419; ({ const Value t98071[] = {get(b_47420, NM(7), SITE(64420)), get(b_47420, NM(8), SITE(64421)), get(b_47420, NM(4), SITE(64422)), get(b_47420, NM(182), SITE(64423))}; invoke(t98070, NM(214), SITE(64424), t98071, uint32_t(4)); }); });
(void)({ const Value t98072 = x_47419; invoke(t98072, NM(290), SITE(64425), nullptr, uint32_t(0)); });
Value q2_47433 = ({ const Value t98073 = x_47419; ({ const Value t98074[] = {Value(0.0), get(b_47420, NM(8), SITE(64426)), Value(0.0), ({ Value t98075 = get(b_47420, NM(8), SITE(64427)); add(t98075, get(b_47420, NM(182), SITE(64428))); })}; invoke(t98073, NM(265), SITE(64429), t98074, uint32_t(4)); }); }); double h4_47434 = Jmin(0.96, Jmax(0.06, num(hor_47423)));
for (Walk t98076(listed({listed({Value(0.0), top2_47428}), listed({Value((h4_47434 * 0.62)), ({ const Value t98078[] = {top2_47428, low9_47429, Value(0.55)}; call(G.mixc_218, undefined, t98078, uint32_t(3)); })}), listed({Value((h4_47434 * 0.9)), low9_47429}), listed({Value(Jmin(1.0, (h4_47434 + 0.07))), ({ const Value t98079[] = {low9_47429, g_47430, Value(0.62)}; call(G.mixc_218, undefined, t98079, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_47434 + 0.2))), g_47430}), listed({Value(1.0), ({ const Value t98080[] = {g_47430, G.NIGHT_220, Value(0.38)}; call(G.mixc_218, undefined, t98080, uint32_t(3)); })})})); t98076.next();) { const Value t98077 = listOf(t98076.now()); Value p_47439 = element(t98077, 0.0); Value c2_47440 = element(t98077, 1.0);
(void)({ const Value t98081 = q2_47433; ({ const Value t98082[] = {Value(Jmin(1.0, num(p_47439))), ({ const Value t98083[] = {c2_47440, Value(a2_47427)}; call(G.rgb2_219, undefined, t98083, uint32_t(2)); })}; invoke(t98081, NM(43), SITE(64430), t98082, uint32_t(2)); }); });
}
(void)({ const Value t98084 = q2_47433; set(x_47419, NM(25), t98084, SITE(64431)); t98084; });
(void)({ const Value t98085 = x_47419; ({ const Value t98086[] = {get(b_47420, NM(7), SITE(64432)), get(b_47420, NM(8), SITE(64433)), get(b_47420, NM(4), SITE(64434)), get(b_47420, NM(182), SITE(64435))}; invoke(t98085, NM(44), SITE(64436), t98086, uint32_t(4)); }); });
double R3_47435 = Jmin(num(get(b_47420, NM(4), SITE(64437))), 520.0);
{ double n3_47448 = 0.0;
for (; (n3_47448 < 4.0); (n3_47448 = (n3_47448 + 1.0))) {
(void)({ Value t98093 = ({ Value t98090 = get(b_47420, NM(7), SITE(64438)); add(t98090, Value((({ Value t98089 = get(b_47420, NM(4), SITE(64439)); (num(t98089) * ({ double t98088 = n3_47448; (t98088 + f6955(n3_47448, seed2_47425)); })); }) / 4.0))); }); double t98094 = (num(y_47431) - ({ double t98091 = (num(get(b_47420, NM(182), SITE(64440))) * h4_47434); (t98091 * (0.25 + (0.5 * f6955((n3_47448 + 9.0), seed2_47425)))); })); double t98095 = (R3_47435 * (0.24 + (0.2 * f6955((n3_47448 + 5.0), seed2_47425)))); f6956(t98093, Value(t98094), t98095, (R3_47435 * 0.06), ({ const Value t98092[] = {low9_47429, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_218, undefined, t98092, uint32_t(3)); }), 0.22, x_47419, a2_47427); });
} }
{ double n3_47449 = 0.0;
for (; (n3_47449 < 7.0); (n3_47449 = (n3_47449 + 1.0))) {
(void)({ Value t98101 = ({ Value t98099 = get(b_47420, NM(7), SITE(64441)); add(t98099, Value((({ Value t98098 = get(b_47420, NM(4), SITE(64442)); (num(t98098) * ({ double t98097 = n3_47449; (t98097 + f6955((n3_47449 + 20.0), seed2_47425)); })); }) / 7.0))); }); Value t98102 = add(y_47431, Value(((R3_47435 * 0.008) * n3_47449))); double t98103 = (R3_47435 * (0.13 + (0.15 * f6955((n3_47449 + 30.0), seed2_47425)))); double t98104 = (R3_47435 * (0.035 + (0.05 * f6955((n3_47449 + 40.0), seed2_47425)))); f6956(t98101, t98102, t98103, t98104, ({ const Value t98100[] = {g_47430, (truthy(double(i32(n3_47449) & i32(1.0))) ? G.NIGHT_220 : low9_47429), Value((0.28 + (0.25 * f6955((n3_47449 + 50.0), seed2_47425))))}; call(G.mixc_218, undefined, t98100, uint32_t(3)); }), 0.7, x_47419, a2_47427); });
} }
{ double n3_47450 = 0.0;
for (; (n3_47450 < 5.0); (n3_47450 = (n3_47450 + 1.0))) {
(void)({ Value t98111 = ({ Value t98107 = get(b_47420, NM(7), SITE(64443)); add(t98107, Value(({ Value t98106 = get(b_47420, NM(4), SITE(64444)); (num(t98106) * f6955((n3_47450 + 60.0), seed2_47425)); }))); }); Value t98112 = add(y_47431, Value(({ double t98109 = (num(({ Value t98108 = get(b_47420, NM(8), SITE(64445)); add(t98108, get(b_47420, NM(182), SITE(64446))); })) - num(y_47431)); (t98109 * (0.3 + (0.6 * f6955((n3_47450 + 70.0), seed2_47425)))); }))); double t98113 = (R3_47435 * (0.22 + (0.2 * f6955((n3_47450 + 80.0), seed2_47425)))); double t98114 = (R3_47435 * (0.05 + (0.05 * f6955((n3_47450 + 90.0), seed2_47425)))); f6956(t98111, t98112, t98113, t98114, ({ const Value t98110[] = {g_47430, (truthy(double(i32(n3_47450) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_220), Value(0.16)}; call(G.mixc_218, undefined, t98110, uint32_t(3)); }), 0.5, x_47419, a2_47427); });
} }
if (truthy(name_47424)) {
{
(void)({ const double t98115 = a2_47427; set(x_47419, NM(45), Value(t98115), SITE(64447)); t98115; });
(void)({ const Value t98116 = TX(11); set(x_47419, NM(28), t98116, SITE(64448)); t98116; });
(void)({ const Value t98117 = TX(2431); set(x_47419, NM(1739), t98117, SITE(64449)); t98117; });
(void)({ const Value t98119 = ({ const Value t98118[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t98118, uint32_t(2)); }); set(x_47419, NM(24), t98119, SITE(64450)); t98119; });
(void)({ const Value t98120 = TX(6454); set(x_47419, NM(33), t98120, SITE(64451)); t98120; });
(void)({ const double t98121 = 8.0; set(x_47419, NM(34), Value(t98121), SITE(64452)); t98121; });
(void)({ const Value t98122 = TX(4099); set(x_47419, NM(25), t98122, SITE(64453)); t98122; });
(void)({ const Value t98123 = x_47419; ({ const Value t98124[] = {name_47424, ({ Value t98125 = get(b_47420, NM(7), SITE(64454)); add(t98125, Value((num(get(b_47420, NM(4), SITE(64455))) / 2.0))); }), Value((num(mid5_47426) - 12.0))}; invoke(t98123, NM(29), SITE(64456), t98124, uint32_t(3)); }); });
}
}
(void)({ const Value t98126 = x_47419; invoke(t98126, NM(38), SITE(64457), nullptr, uint32_t(0)); });
return undefined;
}
// rect 10998
Value w7100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48220 = c[0]; Value y_48221 = c[1]; Value w_48222 = c[2]; Value h4_48223 = c[3]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99409[] = {x_48220, y_48221}; call(G.see_419, undefined, t99409, uint32_t(2)); });
(void)({ const Value t99410[] = {add(x_48220, w_48222), add(y_48221, h4_48223)}; call(G.see_419, undefined, t99410, uint32_t(2)); });
(void)({ const Value t99411 = get(G.P2_406, NM(214), SITE(65424)); ({ const Value t99412[] = {self, x_48220, y_48221, w_48222, h4_48223}; invoke(t99411, NM(226), SITE(65425), t99412, uint32_t(5)); }); });
return undefined;
}
// rotate 11039
Value w7108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48232 = c[0]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99434 = get(G.P2_406, NM(556), SITE(65446)); ({ const Value t99435[] = {self, a2_48232}; invoke(t99434, NM(226), SITE(65447), t99435, uint32_t(2)); }); });
return undefined;
}
// wAt 11925
Value f7169(double b_48596, double H6_48593) { Globals& G = *now_; 
return ({ const Value t100377[] = {Value(4.2), Value(2.5), Value((b_48596 / H6_48593))}; call(G.mix3_223, undefined, t100377, uint32_t(3)); });
}
// win 12270
Value w7203(const Call& c) { (void)c;     Value P14_48791 = c[0]; Value a2_48792 = c[1]; Value b_48793 = c[2]; Value n3_48794 = c[3]; Value d_48795 = c[4]; Value w_48796 = c[5]; Value h4_48797 = c[6]; Value s2_48798 = c[7]; Value t100705 = c[8]; if (t100705.undef()) t100705 = Value(0.28); Value al_48799 = t100705; 
return ({ const Value t100706 = P14_48791; ({ const Value t100707[] = {a2_48792, b_48793, n3_48794, Value(1.0), d_48795, Value(0.0), w_48796, h4_48797, s2_48798, made(SHAPE(424), {Value(1.0), al_48799})}; invoke(t100706, NM(254), SITE(66398), t100707, uint32_t(10)); }); });
}
// hex 13234
Value w7289(const Call& c) { (void)c;     Value s2_49285 = c[0]; 
return ({ const Value t102041 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t102042[] = {Value(function(w7290, "", 1, {s2_49285}, 2))}; invoke(t102041, NM(16), SITE(67185), t102042, uint32_t(1)); }); });
}
// tablefort 15976
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value K_50550 = c[0]; Value i_50551 = c[1]; Value T4_50552 = c[2]; 
Value g_50553 = ({ const Value t105843 = K_50550; ({ const Value t105844[] = {Value(0.34), get(T4_50552, NM(235), SITE(69829))}; invoke(t105843, NM(30), SITE(69830), t105844, uint32_t(2)); }); }); Value P14_50554 = f126(K_50550, T4_50552, made(SHAPE(807), {g_50553}));
(void)({ const Value t105845 = P14_50554; ({ const Value t105846[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t105847 = K_50550; ({ const Value t105848[] = {({ const Value t105849 = K_50550; ({ const Value t105850[] = {get(i_50551, NM(108), SITE(69831)), ({ const Value t105851 = K_50550; ({ const Value t105852[] = {({ const Value t105853 = get(K_50550, NM(171), SITE(69832)); ({ const Value t105854[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t105853, NM(267), SITE(69833), t105854, uint32_t(1)); }); })}; invoke(t105851, NM(281), SITE(69834), t105852, uint32_t(1)); }); })}; invoke(t105849, NM(284), SITE(69835), t105850, uint32_t(2)); }); })}; invoke(t105847, NM(233), SITE(69836), t105848, uint32_t(1)); }); })}; invoke(t105845, NM(245), SITE(69837), t105846, uint32_t(2)); }); });
(void)({ const Value t105855 = P14_50554; ({ const Value t105856[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t105855, NM(245), SITE(69838), t105856, uint32_t(2)); }); });
Value l_50555 = Value(array());
{ double e_50556 = 0.0;
for (; (e_50556 < 17.0); (e_50556 = (e_50556 + 1.0))) {
{
double a2_50557 = ({ double t105860 = ((-158.0) + (e_50556 * 19.0)); (t105860 + (8.0 * num(({ const Value t105858 = T4_50552; ({ const Value t105859[] = {Value(1.0), Value(e_50556)}; invoke(t105858, NM(126), SITE(69839), t105859, uint32_t(2)); }); })))); });
(void)({ const Value t105861 = l_50555; ({ const Value t105862[] = {listed({listed({Value(a2_50557), Value(166.0)}), listed({Value((a2_50557 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t105863 = T4_50552; ({ const Value t105864[] = {Value(2.0), Value(e_50556)}; invoke(t105863, NM(126), SITE(69840), t105864, uint32_t(2)); }); })))))})})}; invoke(t105861, NM(2), SITE(69841), t105862, uint32_t(1)); }); });
}
} }
(void)({ const Value t105865 = P14_50554; ({ const Value t105866[] = {l_50555, ({ const Value t105867 = K_50550; ({ const Value t105868[] = {G.BLACK2_395, Value(0.28)}; invoke(t105867, NM(233), SITE(69842), t105868, uint32_t(2)); }); }), Value(0.8)}; invoke(t105865, NM(246), SITE(69843), t105866, uint32_t(3)); }); });
(void)({ const Value t105869 = P14_50554; ({ const Value t105870[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t105869, NM(82), SITE(69844), t105870, uint32_t(5)); }); });
for (Walk t105871(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t105871.next();) { const Value t105872 = listOf(t105871.now()); Value a2_50558 = element(t105872, 0.0); Value w_50559 = element(t105872, 1.0); Value h4_50560 = element(t105872, 2.0);
{
(void)({ const Value t105873 = P14_50554; ({ const Value t105874[] = {a2_50558, Value(176.0), w_50559, h4_50560, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t105873, NM(82), SITE(69845), t105874, uint32_t(5)); }); });
(void)({ const Value t105875 = P14_50554; ({ const Value t105876[] = {listed({listed({Value((num(a2_50558) - 1.0)), add(Value(176.0), h4_50560)}), listed({add(a2_50558, Value(4.0)), add(Value(184.0), h4_50560)}), listed({Value((num(add(a2_50558, w_50559)) - 4.0)), add(Value(184.0), h4_50560)}), listed({add(add(a2_50558, w_50559), Value(1.0)), add(Value(176.0), h4_50560)})}), ({ const Value t105877 = P14_50554; ({ const Value t105878[] = {G.TILE_398}; invoke(t105877, NM(249), SITE(69846), t105878, uint32_t(1)); }); })}; invoke(t105875, NM(245), SITE(69847), t105876, uint32_t(2)); }); });
}
}
(void)({ const Value t105879 = P14_50554; ({ const Value t105880[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t105879, NM(82), SITE(69848), t105880, uint32_t(5)); }); });
(void)({ const Value t105881 = P14_50554; ({ const Value t105882[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t105883 = P14_50554; ({ const Value t105884[] = {G.SLATE_397}; invoke(t105883, NM(249), SITE(69849), t105884, uint32_t(1)); }); })}; invoke(t105881, NM(245), SITE(69850), t105882, uint32_t(2)); }); });
(void)({ const Value t105885 = P14_50554; ({ const Value t105886[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t105885, NM(252), SITE(69851), t105886, uint32_t(3)); }); });
return undefined;
}
// viewtower 16225
Value w7468(const Call& c) { (void)c;     Value K_50687 = c[0]; Value i_50688 = c[1]; Value T4_50689 = c[2]; 
Value P14_50690 = f126(K_50687, T4_50689, made(SHAPE(1240), {Value(0.2)})); double h4_50691 = (30.0 + (12.0 * num(({ const Value t106306 = T4_50689; ({ const Value t106307[] = {Value(1.0)}; invoke(t106306, NM(126), SITE(70106), t106307, uint32_t(1)); }); })))); Value q2_50692 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t106308 = P14_50690; ({ const Value t106309[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_50691)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_50691)})}), Value(8.0), q2_50692, Value(Jmax(1.0, (0.3 * num(get(T4_50689, NM(235), SITE(70107))))))}; invoke(t106308, NM(256), SITE(70108), t106309, uint32_t(5)); }); });
(void)({ const Value t106310 = P14_50690; ({ const Value t106311[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_50691)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_50691)})})}), q2_50692, Value(Jmax(1.2, (0.5 * num(get(T4_50689, NM(235), SITE(70109))))))}; invoke(t106310, NM(246), SITE(70110), t106311, uint32_t(3)); }); });
Value l_50693 = Value(array());
{ double e_50694 = 0.0;
for (; (e_50694 < 9.0); (e_50694 = (e_50694 + 1.0))) {
(void)({ const Value t106313 = l_50693; ({ const Value t106314[] = {listed({listed({Value(((-3.0) + (double(i32(e_50694) & i32(1.0)) * 6.0))), Value(((h4_50691 * e_50694) / 9.0))}), listed({Value((3.0 - (double(i32(e_50694) & i32(1.0)) * 6.0))), Value(((h4_50691 * (e_50694 + 1.0)) / 9.0))})})}; invoke(t106313, NM(2), SITE(70111), t106314, uint32_t(1)); }); });
} }
(void)({ const Value t106315 = P14_50690; ({ const Value t106316[] = {l_50693, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t106315, NM(246), SITE(70112), t106316, uint32_t(3)); }); });
(void)({ const Value t106317 = P14_50690; ({ const Value t106318[] = {Value((-3.6)), Value(h4_50691), Value(7.2), Value(1.2), q2_50692}; invoke(t106317, NM(82), SITE(70113), t106318, uint32_t(5)); }); });
(void)({ const Value t106319 = P14_50690; ({ const Value t106320[] = {listed({listed({Value((-4.4)), Value((h4_50691 + 3.8))}), listed({Value(0.0), Value((h4_50691 + 6.4))}), listed({Value(4.4), Value((h4_50691 + 3.8))})}), ({ const Value t106321 = P14_50690; ({ const Value t106322[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t106321, NM(249), SITE(70114), t106322, uint32_t(1)); }); })}; invoke(t106319, NM(245), SITE(70115), t106320, uint32_t(2)); }); });
(void)({ const Value t106323 = P14_50690; ({ const Value t106324[] = {listed({listed({listed({Value((-3.2)), Value((h4_50691 + 1.0))}), listed({Value((-3.2)), Value((h4_50691 + 3.8))})}), listed({listed({Value(3.2), Value((h4_50691 + 1.0))}), listed({Value(3.2), Value((h4_50691 + 3.8))})})}), q2_50692, Value(1.0)}; invoke(t106323, NM(246), SITE(70116), t106324, uint32_t(3)); }); });
if (less(get(get(K_50687, NM(171), SITE(70117)), NM(352), SITE(70118)), Value((-2.0)), 1)) {
for (Walk t106325(listed({Value((-1.6)), Value(0.8)})); t106325.next();) { Value a2_50695 = t106325.now();
(void)({ const Value t106326 = P14_50690; ({ const Value t106327[] = {a2_50695, Value((h4_50691 + 0.6)), Value(0.6), Value(1.5), ({ Value t106328 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t106328, (less(a2_50695, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t106326, NM(82), SITE(70119), t106327, uint32_t(6)); }); });
}
}
return undefined;
}
// near22 16807
Value w7525(const Call& c) { (void)c;     Value K_51095 = c[0]; Value z_51096 = c[1]; 
const Value t107364 = K_51095; needObject(t107364); Value css12_51097 = get(t107364, NM(233), SITE(70725)); Value mixc16_51098 = get(t107364, NM(234), SITE(70726)); Value L3_51099 = get(t107364, NM(171), SITE(70727)); double dark5_51100 = (0.5 * (1.0 - num(get(L3_51099, NM(263), SITE(70728))))); Value mat5_51101 = Value(function(w7526, "mat5", 1, {css12_51097, mixc16_51098, K_51095, z_51096, L3_51099, Value(dark5_51100)}, 2));
(void)({ const Value t107365 = Value(function(w7527, "", 1, {K_51095, mat5_51101, css12_51097, mixc16_51098, z_51096, L3_51099, Value(dark5_51100)}, 2)); set(mat5_51101, NM(262), t107365, SITE(70729)); t107365; });
return mat5_51101;
}
// function 17812
Value w7601(const Call& c) { (void)c;   const Value a2_51343 = c.fn->held_()[0]; const Value w_51344 = c.fn->held_()[1]; const Value b_51347 = c.fn->held_()[2]; const Value h4_51348 = c.fn->held_()[3];  Value __51349 = c[0]; Value e_51350 = c[1]; 
return listed({add(a2_51343, Value(((num(w_51344) * num(add(e_51350, Value(0.5)))) / 9.0))), add(b_51347, Value(({ double t107780 = (num(h4_51348) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_51350, Value(0.5)))) / 9.0))))); (t107780 * (truthy(double(i32(num(e_51350)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// slip 19690
Value w7697(const Call& c) { Globals& G = *now_; (void)c;     Value d_51874 = c[0]; 
return ({ const Value t109171[] = {Value((num(get(G.STOP_674, NM(100), SITE(71865))) - std::fabs(num(d_51874)))), Value(0.0), Value(({ Value t109172 = get(G.STOP_674, NM(100), SITE(71866)); (num(t109172) - num(get(G.STOP_674, NM(504), SITE(71867)))); }))}; call(G.ease_225, undefined, t109171, uint32_t(3)); });
}
// good 21301
Value w7782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52126 = c[0]; Value v_52127 = c[1]; Value here3_52128 = c[2]; Value k_52129 = c[3]; 
if (truthy(({ const Value t109817 = ({ const Value t109816 = ({ const Value t109815 = ({ const Value t109814 = get(here3_52128, NM(99), SITE(72441)); truthy(t109814) ? t109814 : get(here3_52128, NM(453), SITE(72442)); }); truthy(t109815) ? t109815 : Value(equal(get(here3_52128, NM(412), SITE(72443)), TX(52))); }); truthy(t109816) ? t109816 : Value(((!equal(k_52129, TX(307)) && !equal(k_52129, TX(309))) && equal(get(here3_52128, NM(412), SITE(72444)), TX(175)))); }); truthy(t109817) ? t109817 : Value(((equal(k_52129, TX(307)) || equal(k_52129, TX(309))) && !truthy(get(get(self, NM(830), SITE(72445)), NM(1071), SITE(72446))))); }))) {
return Value(false);
}
for (Walk t109818(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t109818.next();) { Value a2_52130 = t109818.now();
{
Value c2_52131 = ({ const Value t109819 = get(get(self, NM(830), SITE(72447)), NM(80), SITE(72448)); ({ const Value t109820[] = {add(s2_52126, a2_52130)}; invoke(t109819, NM(53), SITE(72449), t109820, uint32_t(1)); }); });
if (truthy(({ const Value t109823 = ({ const Value t109821 = get(c2_52131, NM(99), SITE(72450)); truthy(t109821) ? t109821 : Value((equal(get(c2_52131, NM(412), SITE(72451)), TX(175)) && equal(k_52129, TX(311)))); }); truthy(t109823) ? t109823 : ({ const Value t109822 = get(c2_52131, NM(453), SITE(72452)); !truthy(t109822) ? t109822 : Value(equal(k_52129, TX(311))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// sane 23555
Value w7997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53313 = c[0]; Value s2_53314 = c[1]; 
Value v_53315 = ({ const Value t113038 = self; ({ const Value t113039[] = {o_53313, ({ const Value t113040 = get(self, NM(80), SITE(75786)); ({ const Value t113041[] = {s2_53314}; invoke(t113040, NM(53), SITE(75787), t113041, uint32_t(1)); }); })}; invoke(t113038, NM(1396), SITE(75788), t113039, uint32_t(2)); }); });
{ double q2_53316 = 1.0;
for (; ({ double t113045 = q2_53316; (t113045 < (6.0 + ({ double t113044 = (({ Value t113043 = v_53315; (num(t113043) * num(v_53315)); }) / 1.6); (t113044 / G.STEP_769); }))); }); (q2_53316 = (q2_53316 + 1.0))) {
{
Value x_53317 = ({ const Value t113046 = self; ({ const Value t113047[] = {o_53313, ({ const Value t113048 = get(self, NM(80), SITE(75789)); ({ const Value t113049[] = {add(s2_53314, Value(({ double t113051 = ({ Value t113050 = get(o_53313, NM(114), SITE(75790)); (num(t113050) * q2_53316); }); (t113051 * G.STEP_769); })))}; invoke(t113048, NM(53), SITE(75791), t113049, uint32_t(1)); }); })}; invoke(t113046, NM(1396), SITE(75792), t113047, uint32_t(2)); }); });
if (less(x_53317, v_53315, 0)) {
(void)(v_53315 = Value(({ Value t113054 = v_53315; Jmin(num(t113054), std::sqrt(({ double t113053 = (num(x_53317) * num(x_53317)); (t113053 + ({ double t113052 = (1.6 * (q2_53316 - 1.0)); (t113052 * G.STEP_769); })); }))); })));
}
}
} }
return v_53315;
}
// drink 24863
Value w8054(const Call& c) { Globals& G = *now_; (void)c;     Value t_53748 = c[0]; 
Value u_53749 = ({ const Value t114578[] = {t_53748, Value(5.0), Value(1.4)}; call(G.tog_857, undefined, t114578, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114579[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_53749}; call(G.mid2_858, undefined, t114579, uint32_t(3)); }), G.E_860, Value(((-0.35) * num(u_53749)))});
}
// read 25000
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value t_53836 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t114728[] = {Value((num(t_53836) * 0.7))}; call(G.sin2_846, undefined, t114728, uint32_t(1)); })))))});
}
// function 26196
Value w8191(const Call& c) { (void)c;     Value x_54001 = c[0]; Value i_54002 = c[1]; 
return glue({TX(1643), x_54001, TX(6693), add(x_54001, Value(0.06)), TX(6694), Value((num(x_54001) - 0.03)), TX(197), Value((0.56 + (0.05 * double(i32(num(i_54002)) & i32(1.0))))), TX(1525), add(x_54001, Value(0.14)), TX(6694), add(x_54001, Value(0.09)), TX(6695)});
}
// paved 29081
Value w8232(const Call& c) { (void)c;     Value q2_54175 = c[0]; Value side7_54176 = c[1]; 
return (less(side7_54176, Value(0.0), 0) ? get(q2_54175, NM(337), SITE(77928)) : get(q2_54175, NM(1307), SITE(77929)));
}
// function 29285
Value w8268(const Call& c) { (void)c;     Value q2_54350 = c[0]; 
return ({ Arr* t115649 = array(3); t115649->push(element(q2_54350, 0.0)); t115649->push(Value((num(element(q2_54350, 1.0)) * 0.06))); spread(t115649, ({ const Value t115650 = q2_54350; ({ const Value t115651[] = {Value(2.0)}; invoke(t115650, NM(211), SITE(78191), t115651, uint32_t(1)); }); })); Value{t115649}; });
}
// clamp01 29526
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value x_54459 = c[0]; 
return ({ const Value t115855[] = {Value(0.0), ({ const Value t115856[] = {Value(1.0), x_54459}; call(G.min5_997, undefined, t115856, uint32_t(2)); })}; call(G.max5_998, undefined, t115855, uint32_t(2)); });
}
// function 29641
Value w8323(const Call& c) { (void)c;     Value a2_54502 = c[0]; 
return (truthy(({ const Value t115954 = ({ const Value t115953 = a2_54502; !truthy(t115953) ? t115953 : Value(!truthy(get(a2_54502, NM(928), SITE(78440)))); }); !truthy(t115954) ? t115954 : lengthOf(get(get(a2_54502, NM(601), SITE(78441)), NM(1495), SITE(78442)), SITE(78443)); })) ? a2_54502 : null);
}
// doorOf 30431
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value world_54626 = c[0]; Value i_54627 = c[1]; 
Value R3_54628 = ({ const Value t116507[] = {world_54626, i_54627}; call(G.roomOf_1066, undefined, t116507, uint32_t(2)); });
return (truthy(R3_54628) ? ({ Value t116508 = element(get(R3_54628, NM(861), SITE(78850)), 0.0); add(t116508, Value((num(element(get(R3_54628, NM(861), SITE(78851)), 1.0)) / 2.0))); }) : ({ const Value t116512 = ({ Value t116510; t116510 = ({ const Value t116511 = get(get(world_54626, NM(78), SITE(78852)), NM(522), SITE(78853)); if (t116511.none()) goto L116509; get(t116511, NM(861), SITE(78854)); }); L116509: t116510; }); !t116512.none() ? t116512 : Value(3.2); }));
}
// put 30783
Value w8401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54804 = c[0]; Value U2_54805 = c[1]; Value go4_54806 = c[2]; Value v_54807 = c[3]; Value i_54808 = c[4]; Value things20_54809 = c[5]; Value dt_54810 = c[6]; 
double m3_54811 = (less(get(g_54804, NM(855), SITE(79621)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_54812 = made(SHAPE(1430), {get(g_54804, NM(77), SITE(79622)), get(g_54804, NM(854), SITE(79623)), get(g_54804, NM(602), SITE(79624)), ({ 0.0; undefined; }), get(g_54804, NM(58), SITE(79625)), ({ const Value t117261[] = {g_54804}; call(G.width_1013, undefined, t117261, uint32_t(1)); })});
(void)({ Value t117265 = get(g_54804, NM(58), SITE(79626)); Value t117266 = ({ 0.0; undefined; }); f756(o_54812, U2_54805, go4_54806, v_54807, t117265, t117266, ({ Value t117263; t117263 = ({ const Value t117264 = get(g_54804, NM(363), SITE(79627)); if (t117264.none()) goto L117262; get(t117264, NM(2518), SITE(79628)); }); L117262: t117263; })); });
Value b_54813 = ({ const Value t117267[] = {o_54812, get(i_54808, NM(77), SITE(79629))}; call(G.bodyOf2_1027, undefined, t117267, uint32_t(2)); });
for (Walk t117268(things20_54809); t117268.next();) { Value t_54814 = t117268.now();
for (Walk t117269((truthy(get(t_54814, NM(857), SITE(79630))) ? listed({Value(m3_54811), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t117269.next();) { Value e_54815 = t117269.now();
if ((f755(b_54813, get(t_54814, NM(82), SITE(79631)), e_54815, undefined) && !({ Value t117270 = get(g_54804, NM(82), SITE(79632)); f755(t117270, get(t_54814, NM(82), SITE(79633)), e_54815, undefined); }))) {
{
if (truthy(get(t_54814, NM(95), SITE(79634)))) {
(void)({ Value t117272; t117272 = ({ const Value t117273 = self; const Value t117274 = get(t117273, NM(2233), SITE(79635)); if (t117274.none()) goto L117271; ({ const Value t117275[] = {get(t_54814, NM(95), SITE(79636)), Value((30.0 - num(({ const Value t117276[] = {Value(({ Value t117277 = get(g_54804, NM(77), SITE(79637)); (num(t117277) - num(get(i_54808, NM(77), SITE(79638)))); })), get(g_54804, NM(854), SITE(79639))}; call(G.lat_1007, undefined, t117276, uint32_t(2)); })))), dt_54810, Value(true)}; call(t117274, t117273, t117275, uint32_t(4)); }); }); L117271: t117272; });
}
return Value(false);
}
}
}
}
(void)({ const Value t117278 = get(o_54812, NM(77), SITE(79640)); set(g_54804, NM(77), t117278, SITE(79641)); t117278; });
(void)({ const Value t117279 = get(o_54812, NM(853), SITE(79642)); set(g_54804, NM(854), t117279, SITE(79643)); t117279; });
(void)({ const Value t117280 = get(o_54812, NM(602), SITE(79644)); set(g_54804, NM(602), t117280, SITE(79645)); t117280; });
(void)({ const Value t117281 = g_54804; const Value t117283 = get(t117281, NM(544), SITE(79646)); const Value t117284 = add(t117283, go4_54806); set(t117281, NM(544), t117284, SITE(79647)); t117284; });
(void)({ const Value t117285 = b_54813; set(g_54804, NM(82), t117285, SITE(79648)); t117285; });
return Value(true);
}
// pieces 30818
Value w8406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54834 = c[0]; Value i_54835 = c[1]; 
return ({ const Value t117313 = get(self, NM(183), SITE(79685)); ({ const Value t117314[] = {Value(function(w8407, "", 1, {i_54835, K_54834}, 2))}; invoke(t117313, NM(16), SITE(79686), t117314, uint32_t(1)); }); });
}
// function 33944
Value w8470(const Call& c) { (void)c;     Value q2_55022 = c[0]; 
return Value(({ const bool t118103 = true; set(q2_55022, NM(928), Value(t118103), SITE(80261)); t118103; }));
}
// function 34579
Value w8478(const Call& c) { (void)c;   const Value S37_55030 = c.fn->held_()[0]; const Value who4_55031 = c.fn->held_()[1]; const Value from3_55033 = c.fn->held_()[2]; const Value gap3_55034 = c.fn->held_()[3];  Value __55035 = c[0]; Value i_55036 = c[1]; 
Value a2_55037 = ({ const Value t118120 = S37_55030; ({ const Value t118121[] = {(truthy(({ const Value t118124 = global(NM(154), SITE(80287)); ({ const Value t118125[] = {who4_55031}; invoke(t118124, NM(1467), SITE(80288), t118125, uint32_t(1)); }); })) ? ({ const Value t118122 = S37_55030; ({ const Value t118123[] = {who4_55031}; invoke(t118122, NM(919), SITE(80286), t118123, uint32_t(1)); }); }) : who4_55031), from3_55033}; invoke(t118120, NM(920), SITE(80289), t118121, uint32_t(2)); }); });
(void)({ const Value t118126 = ({ 0.0; undefined; }); set(a2_55037, NM(57), t118126, SITE(80290)); t118126; });
(void)({ const Value t118127 = a2_55037; const Value t118129 = get(t118127, NM(7), SITE(80291)); const double t118130 = (num(t118129) - ((num(get(a2_55037, NM(114), SITE(80292))) * num(i_55036)) * num(gap3_55034))); set(t118127, NM(7), Value(t118130), SITE(80293)); t118130; });
return a2_55037;
}
// snack 35085
Value w8483(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55049 = c[0]; 
Value L3_55050 = get(get(S37_55049, NM(939), SITE(80303)), NM(78), SITE(80304)); Value l_55051 = ({ Arr* t118146 = array(1); spread(t118146, G.FOOD_1132); Value{t118146}; });
if (less(get(get(S37_55049, NM(939), SITE(80305)), NM(104), SITE(80306)), Value(10.0), 0)) {
(void)({ const Value t118147 = l_55051; ({ const Value t118148[] = {Value(4.0), Value(1.0)}; invoke(t118147, NM(318), SITE(80307), t118148, uint32_t(2)); }); });
}
if ((equal(L3_55050, TX(35)) || equal(L3_55050, TX(42)))) {
(void)({ const Value t118149 = l_55051; ({ const Value t118150[] = {listed({TX(683), TX(675)}), listed({TX(702), TX(674)})}; invoke(t118149, NM(2), SITE(80308), t118150, uint32_t(2)); }); });
}
if (equal(L3_55050, TX(70))) {
(void)({ const Value t118151 = l_55051; ({ const Value t118152[] = {listed({TX(832), TX(675)}), listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118151, NM(2), SITE(80309), t118152, uint32_t(3)); }); });
}
if (equal(L3_55050, TX(653))) {
(void)({ const Value t118153 = l_55051; ({ const Value t118154[] = {listed({TX(832), TX(675)}), listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118153, NM(2), SITE(80310), t118154, uint32_t(3)); }); });
}
if (equal(L3_55050, TX(53))) {
(void)({ const Value t118155 = l_55051; ({ const Value t118156[] = {listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118155, NM(2), SITE(80311), t118156, uint32_t(2)); }); });
}
if (equal(L3_55050, TX(33))) {
(void)({ const Value t118157 = l_55051; ({ const Value t118158[] = {listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118157, NM(2), SITE(80312), t118158, uint32_t(2)); }); });
}
return ({ const Value t118159 = S37_55049; ({ const Value t118160[] = {l_55051}; invoke(t118159, NM(919), SITE(80313), t118160, uint32_t(1)); }); });
}
// function 35800
static Sleeper g8516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55159 = c[0]; 
Value a2_55160 = ({ const Value t119040 = S37_55159; ({ const Value t119041[] = {({ const Value t119042 = S37_55159; ({ const Value t119043[] = {TX(689), TX(679), TX(718)}; invoke(t119042, NM(919), SITE(80956), t119043, uint32_t(3)); }); }), ({ const Value t119044 = S37_55159; ({ const Value t119045[] = {TX(12), TX(9)}; invoke(t119044, NM(919), SITE(80957), t119045, uint32_t(2)); }); })}; invoke(t119040, NM(920), SITE(80958), t119041, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119046 = a2_55160; ({ const Value t119047[] = {get(S37_55159, NM(7), SITE(80959)), get(S37_55159, NM(108), SITE(80960))}; invoke(t119046, NM(918), SITE(80961), t119047, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119048 = a2_55160; ({ const Value t119049[] = {TX(1217), Value(3.2)}; invoke(t119048, NM(922), SITE(80962), t119049, uint32_t(2)); }); })});
(void)({ const Value t119050 = a2_55160; ({ const Value t119051[] = {TX(1217), Value((-22.0))}; invoke(t119050, NM(967), SITE(80963), t119051, uint32_t(2)); }); });
(void)({ const Value t119052 = TX(1216); set(a2_55160, NM(458), t119052, SITE(80964)); t119052; });
(void)(co_await Each{({ const Value t119053 = a2_55160; ({ const Value t119054[] = {TX(629), Value(2.0)}; invoke(t119053, NM(922), SITE(80965), t119054, uint32_t(2)); }); })});
(void)({ const Value t119055 = a2_55160; ({ const Value t119056[] = {TX(1007), Value((-24.0))}; invoke(t119055, NM(967), SITE(80966), t119056, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119057 = a2_55160; ({ const Value t119058[] = {TX(1216), ({ const Value t119059 = S37_55159; ({ const Value t119060[] = {Value(20.0), Value(45.0)}; invoke(t119059, NM(115), SITE(80967), t119060, uint32_t(2)); }); })}; invoke(t119057, NM(922), SITE(80968), t119058, uint32_t(2)); }); })});
if (truthy(({ const Value t119061 = S37_55159; ({ const Value t119062[] = {Value(0.5)}; invoke(t119061, NM(221), SITE(80969), t119062, uint32_t(1)); }); }))) {
{
Value f3_55161 = ({ const Value t119063 = S37_55159; ({ const Value t119064[] = {TX(944)}; invoke(t119063, NM(920), SITE(80970), t119064, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119065 = f3_55161; ({ const Value t119066[] = {add(get(S37_55159, NM(7), SITE(80971)), Value(0.8)), get(S37_55159, NM(108), SITE(80972))}; invoke(t119065, NM(918), SITE(80973), t119066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119067 = f3_55161; ({ const Value t119068[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t119067, NM(922), SITE(80974), t119068, uint32_t(3)); }); })});
(void)({ const Value t119069 = S37_55159; ({ const Value t119070[] = {TX(958), Value((-20.0)), f3_55161}; invoke(t119069, NM(902), SITE(80975), t119070, uint32_t(3)); }); });
(void)({ const Value t119071 = S37_55159; ({ const Value t119072[] = {({ const Value t119073 = f3_55161; ({ const Value t119074[] = {Value(0.0), made(SHAPE(191), {Value(true)})}; invoke(t119073, NM(924), SITE(80976), t119074, uint32_t(2)); }); })}; invoke(t119071, NM(317), SITE(80977), t119072, uint32_t(1)); }); });
(void)({ const double t119075 = 0.0; set(a2_55160, NM(458), Value(t119075), SITE(80978)); t119075; });
(void)(co_await Each{({ const Value t119076 = a2_55160; ({ const Value t119077[] = {TX(629), Value(2.0)}; invoke(t119076, NM(922), SITE(80979), t119077, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119078 = a2_55160; ({ const Value t119079[] = {TX(988), Value(2.0)}; invoke(t119078, NM(922), SITE(80980), t119079, uint32_t(2)); }); })});
}
}
(void)({ const double t119080 = 0.0; set(a2_55160, NM(458), Value(t119080), SITE(80981)); t119080; });
(void)({ const Value t119081 = TX(61); set(a2_55160, NM(113), t119081, SITE(80982)); t119081; });
(void)(co_await Each{({ const Value t119082 = a2_55160; ({ const Value t119083[] = {TX(730), Value(3.0)}; invoke(t119082, NM(922), SITE(80983), t119083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119084 = a2_55160; invoke(t119084, NM(924), SITE(80984), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36041
Value w8541(const Call& c) { (void)c;   const Value S37_55223 = c.fn->held_()[0]; const Value n3_55227 = c.fn->held_()[1]; const bool walks2_55226 = truthy(c.fn->held_()[2]);  Value b_55235 = c[0]; Value i_55236 = c[1]; 
return ({ const Value t119573 = Value(function(w8542, "", 0, {S37_55223, i_55236, n3_55227, Value(walks2_55226), b_55235}, 0)); call(t119573, undefined, nullptr, uint32_t(0)); });
}
// z 37481
Value w8637(const Call& c) { (void)c;   const Value g_55536 = c.fn->held_()[0];   
return Value(f8635(g_55536));
}
// puddle 38247
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value K_56015 = c[0]; Value a2_56016 = c[1]; Value x_56017 = c[2]; Value y_56018 = c[3]; Value m3_56019 = c[4]; Value t_56020 = c[5]; 
double u_56021 = ({ Value t122094 = ({ const Value t122090[] = {Value((num(get(a2_56016, NM(122), SITE(83405))) / 4.0))}; call(G.clamp6_1168, undefined, t122090, uint32_t(1)); }); (num(t122094) * num(({ const Value t122091[] = {Value(((({ Value t122093 = ({ const Value t122092 = get(a2_56016, NM(935), SITE(83406)); !t122092.none() ? t122092 : Value(1000000000.0); }); (num(t122093) - num(get(K_56015, NM(123), SITE(83407)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp6_1168, undefined, t122091, uint32_t(1)); }))); }); Value P14_56022 = ({ const Value t122095[] = {K_56015, a2_56016, x_56017, y_56018, m3_56019}; call(G.pen2_1186, undefined, t122095, uint32_t(5)); });
(void)({ const Value t122096 = P14_56022; ({ const Value t122097[] = {Value(0.0), Value(0.0), Value((num(({ const Value t122098 = get(a2_56016, NM(177), SITE(83408)); truthy(t122098) ? t122098 : Value(0.35); })) * u_56021)), Value(0.035), ({ const Value t122099 = K_56015; ({ const Value t122100[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t122099, NM(233), SITE(83409), t122100, uint32_t(2)); }); })}; invoke(t122096, NM(248), SITE(83410), t122097, uint32_t(5)); }); });
return undefined;
}
// herd 39831
Value w8866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_56683 = c[0]; Value dt_56684 = c[1]; Value s2_56685 = c[2]; Value v_56686 = c[3]; Value len2_56687 = c[4]; Value cars6_56688 = c[5]; Value honk_56689 = c[6]; 
(void)({ const Value t123482 = g_56683; const Value t123484 = get(t123482, NM(122), SITE(84353)); const Value t123485 = add(t123484, dt_56684); set(t123482, NM(122), t123485, SITE(84354)); t123485; });
const Value t123486 = g_56683; needObject(t123486); Value K_56690 = get(t123486, NM(988), SITE(84355)); double d_56691 = ({ double t123488 = ({ Value t123487 = get(g_56683, NM(77), SITE(84356)); (num(t123487) - num(get(g_56683, NM(345), SITE(84357)))); }); (t123488 - num(add(s2_56685, Value((num(len2_56687) / 2.0))))); });
if ((((std::fabs(d_56691) < 60.0) && (std::fabs(num(v_56686)) < 4.0)) || less(get(g_56683, NM(122), SITE(84358)), Value(150.0), 1))) {
(void)({ const bool t123489 = true; set(g_56683, NM(1998), Value(t123489), SITE(84359)); t123489; });
}
if (truthy(({ const Value t123490 = honk_56689; !truthy(t123490) ? t123490 : Value((std::fabs((num(get(g_56683, NM(77), SITE(84360))) - num(s2_56685))) < 160.0)); }))) {
(void)({ const bool t123492 = ({ const bool t123491 = true; set(g_56683, NM(1022), Value(t123491), SITE(84361)); t123491; }); set(g_56683, NM(1998), Value(t123492), SITE(84362)); t123492; });
}
if (truthy(get(g_56683, NM(1998), SITE(84363)))) {
(void)({ const Value t123493 = g_56683; const Value t123495 = get(t123493, NM(1999), SITE(84364)); const Value t123496 = add(t123495, Value((num(dt_56684) * (truthy(({ const Value t123497 = get(g_56683, NM(1022), SITE(84366)); !truthy(t123497) ? t123497 : honk_56689; })) ? 3.0 : (truthy(get(g_56683, NM(1022), SITE(84365))) ? 1.6 : 1.0))))); set(t123493, NM(1999), t123496, SITE(84367)); t123496; });
}
Value soon2_56692 = Value(function(w8867, "soon2", 2, {s2_56685, v_56686, len2_56687, cars6_56688, self}, 2));
double left_56693 = 0.0; bool ours3_56694 = false; bool other2_56695 = false;
Value all6_56696 = get(g_56683, NM(183), SITE(84368));
for (Walk t123498(all6_56696); t123498.next();) { Value q2_56706 = t123498.now();
{
Value want_56707 = (equal(get(q2_56706, NM(1019), SITE(84374)), TX(6678)) ? get(q2_56706, NM(108), SITE(84369)) : ((equal(get(q2_56706, NM(1019), SITE(84372)), TX(2743)) || equal(get(q2_56706, NM(1019), SITE(84373)), TX(3235))) ? get(q2_56706, NM(924), SITE(84370)) : get(q2_56706, NM(882), SITE(84371)))); double lane3_56708 = (({ double t123502 = std::fabs(({ Value t123501 = get(q2_56706, NM(108), SITE(84376)); (num(t123501) - G.OURS2_1212); })); (t123502 < G.CLEAR_1215); }) ? 1.0 : (({ double t123500 = std::fabs(({ Value t123499 = get(q2_56706, NM(108), SITE(84375)); (num(t123499) - G.THEIRS_1213); })); (t123500 < G.CLEAR_1215); }) ? 2.0 : 0.0));
Value fast_56709 = Value(({ Value t123504 = get(K_56690, NM(111), SITE(84377)); (num(t123504) * (truthy(({ const bool t123503 = equal(get(q2_56706, NM(1019), SITE(84378)), TX(2743)); !t123503 ? Value(t123503) : get(g_56683, NM(1022), SITE(84379)); })) ? 2.1 : 1.0)); })); Value goal_56710 = want_56707;
if (((equal(get(q2_56706, NM(1019), SITE(84380)), TX(6678)) && ({ Value t123505 = get(g_56683, NM(122), SITE(84381)); less(t123505, get(q2_56706, NM(53), SITE(84382)), 1); })) && !truthy(get(g_56683, NM(1998), SITE(84383))))) {
(void)({ const Value t123506 = TX(1348); set(q2_56706, NM(1019), t123506, SITE(84384)); t123506; });
}
if ((equal(get(q2_56706, NM(1019), SITE(84385)), TX(1348)) && (std::fabs(({ Value t123507 = get(q2_56706, NM(108), SITE(84386)); (num(t123507) - num(get(q2_56706, NM(882), SITE(84387)))); })) < 0.15))) {
(void)({ const Value t123508 = TX(61); set(q2_56706, NM(1019), t123508, SITE(84388)); t123508; });
}
if (((({ Value t123509 = get(g_56683, NM(1999), SITE(84389)); less(t123509, get(q2_56706, NM(918), SITE(84390)), 1); }) && !equal(get(q2_56706, NM(1019), SITE(84391)), TX(3235))) && (!equal(get(q2_56706, NM(1019), SITE(84392)), TX(6678)) || less(get(g_56683, NM(100), SITE(84393)), Value(0.0), 0)))) {
(void)({ const Value t123510 = TX(2743); set(q2_56706, NM(1019), t123510, SITE(84394)); t123510; });
}
if ((equal(get(q2_56706, NM(1019), SITE(84395)), TX(2743)) && (std::fabs(({ Value t123511 = get(q2_56706, NM(108), SITE(84396)); (num(t123511) - num(get(q2_56706, NM(924), SITE(84397)))); })) < 0.2))) {
(void)({ const Value t123512 = TX(3235); set(q2_56706, NM(1019), t123512, SITE(84398)); t123512; });
}
Value a2_56711 = (({ double t123515 = std::fabs(({ Value t123514 = get(q2_56706, NM(108), SITE(84400)); (num(t123514) - G.OURS2_1212); })); (t123515 < (G.CLEAR_1215 + 1.2)); }) ? ({ const Value t123513[] = {get(q2_56706, NM(83), SITE(84399)), Value(true)}; call(soon2_56692, undefined, t123513, uint32_t(2)); }) : Value(99.0)); Value b_56712 = (({ double t123518 = std::fabs(({ Value t123517 = get(q2_56706, NM(108), SITE(84402)); (num(t123517) - G.THEIRS_1213); })); (t123518 < (G.CLEAR_1215 + 1.2)); }) ? ({ const Value t123516[] = {get(q2_56706, NM(83), SITE(84401)), Value(false)}; call(soon2_56692, undefined, t123516, uint32_t(2)); }) : Value(99.0));
(void)({ const double t123519 = 0.0; set(q2_56706, NM(2774), Value(t123519), SITE(84403)); t123519; });
if (truthy(({ const bool t123521 = (Jmin(num(a2_56711), num(b_56712)) < 2.4); !t123521 ? Value(t123521) : ({ const double t123520 = lane3_56708; truthy(t123520) ? Value(t123520) : get(q2_56706, NM(1017), SITE(84404)); }); }))) {
{
(void)({ const double t123522 = 1.0; set(q2_56706, NM(2774), Value(t123522), SITE(84405)); t123522; });
(void)(fast_56709 = get(K_56690, NM(336), SITE(84406)));
if (!truthy(get(q2_56706, NM(1017), SITE(84407)))) {
{
double T4_56717 = Jmin(num(a2_56711), num(b_56712));
(void)({ const Value t123527 = element(({ const Value t123525 = listed({Value((({ double t123523 = G.OURS2_1212; (t123523 - G.CLEAR_1215); }) - 0.6)), Value(G.MID_1216), Value((({ double t123524 = G.THEIRS_1213; (t123524 + G.CLEAR_1215); }) + 0.5))}); ({ const Value t123526[] = {Value(function(w8870, "", 2, {q2_56706, a2_56711, b_56712, K_56690, Value(T4_56717)}, 2))}; invoke(t123525, NM(67), SITE(84408), t123526, uint32_t(1)); }); }), 0.0); set(q2_56706, NM(504), t123527, SITE(84409)); t123527; });
}
}
(void)(goal_56710 = get(q2_56706, NM(504), SITE(84410)));
(void)({ const double t123528 = 1.6; set(q2_56706, NM(1017), Value(t123528), SITE(84411)); t123528; });
}
} else {
if (truthy(get(q2_56706, NM(1017), SITE(84412)))) {
(void)(goal_56710 = get(q2_56706, NM(108), SITE(84413)));
} else {
if (({ Value t123529 = goal_56710; !equal(t123529, get(q2_56706, NM(108), SITE(84414))); })) {
{
double into2_56722 = (({ Value t123530 = goal_56710; less(t123530, get(q2_56706, NM(108), SITE(84415)), 1); }) ? 1.0 : (-1.0)); double stop1_56723 = ({ double t123531 = G.OURS2_1212; (t123531 - (into2_56722 * (G.CLEAR_1215 + 0.4))); }); double stop2_56724 = ({ double t123532 = G.THEIRS_1213; (t123532 - (into2_56722 * (G.CLEAR_1215 + 0.1))); });
if (!truthy(lane3_56708)) {
{
if (((((((num(get(q2_56706, NM(108), SITE(84416))) - stop1_56723) * into2_56722) <= 0.05) && (((num(goal_56710) - stop1_56723) * into2_56722) > 0.0)) && (std::fabs((num(get(q2_56706, NM(108), SITE(84417))) - stop1_56723)) < 0.5)) && less(({ const Value t123533[] = {get(q2_56706, NM(83), SITE(84418)), Value(true)}; call(soon2_56692, undefined, t123533, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_56710 = get(q2_56706, NM(108), SITE(84419)));
}
if ((((into2_56722 < 0.0) && (std::fabs((num(get(q2_56706, NM(108), SITE(84420))) - stop2_56724)) < 0.5)) && less(({ const Value t123534[] = {get(q2_56706, NM(83), SITE(84421)), Value(false)}; call(soon2_56692, undefined, t123534, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_56710 = get(q2_56706, NM(108), SITE(84422)));
}
}
}
}
}
}
}
(void)({ const double t123536 = Jmax(0.0, (num(({ const Value t123535 = get(q2_56706, NM(1017), SITE(84423)); truthy(t123535) ? t123535 : Value(0.0); })) - num(dt_56684))); set(q2_56706, NM(1017), Value(t123536), SITE(84424)); t123536; });
double dz_56713 = ({ Value t123537 = goal_56710; (num(t123537) - num(get(q2_56706, NM(108), SITE(84425)))); }); double st4_56714 = Jmin(std::fabs(dz_56713), (({ Value t123538 = fast_56709; (num(t123538) * (truthy(get(q2_56706, NM(2774), SITE(84426))) ? 1.0 : 0.72)); }) * num(dt_56684)));
(void)({ const Value t123539 = q2_56706; const Value t123541 = get(t123539, NM(108), SITE(84427)); const Value t123542 = add(t123541, Value((Jsign(dz_56713) * st4_56714))); set(t123539, NM(108), t123542, SITE(84428)); t123542; });
bool on13_56715 = (st4_56714 > 0.00001);
if (on13_56715) {
{
double x_56725 = (truthy(get(q2_56706, NM(2774), SITE(84429))) ? (0.35 * st4_56714) : (0.9 * st4_56714));
(void)({ const Value t123543 = q2_56706; const Value t123545 = get(t123543, NM(83), SITE(84430)); const Value t123546 = add(t123545, Value((num(get(q2_56706, NM(114), SITE(84431))) * x_56725))); set(t123543, NM(83), t123546, SITE(84432)); t123546; });
(void)({ const Value t123547 = q2_56706; const Value t123549 = get(t123547, NM(235), SITE(84433)); const Value t123550 = add(t123549, Value((st4_56714 + x_56725))); set(t123547, NM(235), t123550, SITE(84434)); t123550; });
(void)({ const Value t123553 = ({ const Value t123552 = get(q2_56706, NM(2774), SITE(84435)); truthy(t123552) ? t123552 : ({ const Value t123551 = get(g_56683, NM(1022), SITE(84436)); !truthy(t123551) ? t123551 : get(K_56690, NM(1020), SITE(84437)); }); }); set(q2_56706, NM(336), t123553, SITE(84438)); t123553; });
}
}
(void)({ const double t123555 = (truthy(({ const bool t123554 = on13_56715; !t123554 ? Value(t123554) : dt_56684; })) ? (st4_56714 / num(dt_56684)) : 0.0); set(q2_56706, NM(167), Value(t123555), SITE(84439)); t123555; });
(void)({ const bool t123556 = on13_56715; set(q2_56706, NM(101), Value(t123556), SITE(84440)); t123556; });
(void)({ const double t123559 = (truthy(get(q2_56706, NM(2774), SITE(84443))) ? Jmin(1.0, num(({ Value t123557 = get(q2_56706, NM(635), SITE(84441)); add(t123557, Value((num(dt_56684) * 7.0))); }))) : Jmax(0.0, ({ Value t123558 = get(q2_56706, NM(635), SITE(84442)); (num(t123558) - (num(dt_56684) * 4.0)); }))); set(q2_56706, NM(635), Value(t123559), SITE(84444)); t123559; });
if (!equal(get(q2_56706, NM(1019), SITE(84445)), TX(3235))) {
(left_56693 = (left_56693 + 1.0));
}

if (f8871(G.OURS2_1212, q2_56706)) {
(void)(ours3_56694 = true);
}
if (f8871(G.THEIRS_1213, q2_56706)) {
(void)(other2_56695 = true);
}
}
}
if (truthy(get(g_56683, NM(1659), SITE(84446)))) {
{
Value m3_56727 = get(g_56683, NM(1659), SITE(84447)); double last4_56728 = (num(({ const Value t123560 = global(NM(14), SITE(84448)); ({ Arr* t123561 = array(1); spread(t123561, ({ const Value t123562 = all6_56696; ({ const Value t123563[] = {Value(function(w8872, "", 1, {}, 2))}; invoke(t123562, NM(16), SITE(84449), t123563, uint32_t(1)); }); })); const Value t123561r = invoke(t123560, NM(287), SITE(84450), t123561->a, uint32_t(t123561->n)); keep(t123561); t123561r; }); })) - 1.6); Value z_56729 = (truthy(get(g_56683, NM(1998), SITE(84455))) ? ({ const Value t123564[] = {Value((num(({ const Value t123565 = global(NM(14), SITE(84451)); ({ Arr* t123566 = array(1); spread(t123566, ({ const Value t123567 = all6_56696; ({ const Value t123568[] = {Value(function(w8873, "", 1, {}, 2))}; invoke(t123567, NM(16), SITE(84452), t123568, uint32_t(1)); }); })); const Value t123566r = invoke(t123565, NM(287), SITE(84453), t123566->a, uint32_t(t123566->n)); keep(t123566); t123566r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_222, undefined, t123564, uint32_t(3)); }) : get(m3_56727, NM(108), SITE(84454))); Value zz_56730 = ((({ double t123569 = std::fabs((num(z_56729) - G.OURS2_1212)); (t123569 < G.CLEAR_1215); }) && less(({ const Value t123570[] = {Value(last4_56728), Value(true)}; call(soon2_56692, undefined, t123570, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_56729); Value dz_56731 = ({ const Value t123571[] = {Value((num(zz_56730) - num(get(m3_56727, NM(108), SITE(84456))))), Value(((-3.0) * num(dt_56684))), Value((3.0 * num(dt_56684)))}; call(G.clamp4_222, undefined, t123571, uint32_t(3)); }); Value dx_56732 = ({ const Value t123572[] = {Value((last4_56728 - num(get(m3_56727, NM(83), SITE(84457))))), Value(((-1.4) * num(dt_56684))), Value((1.4 * num(dt_56684)))}; call(G.clamp4_222, undefined, t123572, uint32_t(3)); });
(void)({ const Value t123573 = m3_56727; const Value t123575 = get(t123573, NM(108), SITE(84458)); const Value t123576 = add(t123575, dz_56731); set(t123573, NM(108), t123576, SITE(84459)); t123576; });
(void)({ const Value t123577 = m3_56727; const Value t123579 = get(t123577, NM(83), SITE(84460)); const Value t123580 = add(t123579, dx_56732); set(t123577, NM(83), t123580, SITE(84461)); t123580; });
(void)({ const Value t123581 = m3_56727; const Value t123583 = get(t123581, NM(235), SITE(84462)); const Value t123584 = add(t123583, Value((std::fabs(num(dz_56731)) + std::fabs(num(dx_56732))))); set(t123581, NM(235), t123584, SITE(84463)); t123584; });
(void)({ const bool t123585 = ((std::fabs(num(dz_56731)) + std::fabs(num(dx_56732))) > (0.2 * num(dt_56684))); set(m3_56727, NM(101), Value(t123585), SITE(84464)); t123585; });
if ((std::fabs(({ Value t123586 = get(m3_56727, NM(108), SITE(84465)); (num(t123586) - G.OURS2_1212); })) < 1.8)) {
(void)(ours3_56694 = true);
}
}
}
(void)({ const double t123587 = left_56693; set(g_56683, NM(12), Value(t123587), SITE(84466)); t123587; });
(void)({ const bool t123588 = ours3_56694; set(g_56683, NM(105), Value(t123588), SITE(84467)); t123588; });
(void)({ const bool t123589 = other2_56695; set(g_56683, NM(1594), Value(t123589), SITE(84468)); t123589; });
if (!truthy(left_56693)) {
(void)({ const bool t123590 = true; set(g_56683, NM(470), Value(t123590), SITE(84469)); t123590; });
}
return undefined;
}
// near13 39894
bool f8871(double c2_56726, Value q2_56706) { Globals& G = *now_; 
return (({ double t123610 = std::fabs((num(get(q2_56706, NM(108), SITE(84485))) - c2_56726)); (t123610 < G.CLEAR_1215); }) || (equal(get(q2_56706, NM(1019), SITE(84486)), TX(1348)) && ({ double t123613 = ({ double t123611 = (num(get(q2_56706, NM(882), SITE(84487))) - c2_56726); (t123611 * (num(get(q2_56706, NM(108), SITE(84488))) - c2_56726)); }); (t123613 <= ({ double t123612 = G.CLEAR_1215; (t123612 * std::fabs((num(get(q2_56706, NM(108), SITE(84489))) - c2_56726))); })); })));
}
// INK 46151
Value w9035(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK3_1492;
}
// throwN 46414
Value w9145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_57401 = num(c.fn->held_()[0]); const Value j_57394 = c.fn->held_()[1];  Value rate2_57445 = c[0]; Value e_57446 = c[1]; Value f3_57447 = c[2]; 
double u_57448 = (((num(rate2_57445) * G.CELL7_1340) / 100.0) * busy3_57401); Value n3_57449 = ({ const Value t125033[] = {add(Value(u_57448), ({ const Value t125034 = self; ({ const Value t125035[] = {add(Value(60.0), e_57446), j_57394}; invoke(t125034, NM(182), SITE(85322), t125035, uint32_t(2)); }); }))}; call(G.floor4_1344, undefined, t125033, uint32_t(1)); });
{ Box* i_57450 = box(Value(0.0));
for (bool t125036 = false;; t125036 = true) { if (t125036) { i_57450 = box(i_57450->v); (i_57450->v = Value((num(i_57450->v) + 1.0)));
 } if (!({ Value t125038 = i_57450->v; less(t125038, ({ const Value t125037[] = {n3_57449, Value(6.0)}; call(G.min9_1346, undefined, t125037, uint32_t(2)); }), 0); })) break;
(void)({ const Value t125039[] = {Value(function(w9146, "", 1, {e_57446, j_57394, Value(reinterpret_cast<uint64_t>(i_57450), 0), self}, 2)), i_57450->v}; call(f3_57447, undefined, t125039, uint32_t(2)); });
} }
return undefined;
}
// earth 46603
Value w9175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57638 = c[0]; Value S03_57639 = c[1]; Value k_57640 = c[2]; Value throwN_57641 = c[3]; Value area5_57642 = c[4]; Value line8_57643 = c[5]; Value near13_57644 = c[6]; Value far7_57645 = c[7]; 
Value dirt2_57646 = Value(function(w9176, "dirt2", 1, {self}, 2));
(void)({ const Value t125361[] = {Value(1.1), Value(0.0), Value(function(w9177, "", 1, {S03_57639, dirt2_57646, area5_57642, j_57638, self}, 2))}; call(throwN_57641, undefined, t125361, uint32_t(3)); });
(void)({ const Value t125362[] = {Value(0.32), Value(1.0), Value(function(w9178, "", 1, {S03_57639, dirt2_57646, j_57638, line8_57643, self}, 2))}; call(throwN_57641, undefined, t125362, uint32_t(3)); });
(void)({ const Value t125363[] = {Value(1.6), Value(2.0), Value(function(w9179, "", 2, {S03_57639, near13_57644, far7_57645, dirt2_57646, area5_57642, j_57638, self}, 2))}; call(throwN_57641, undefined, t125363, uint32_t(3)); });
(void)({ const Value t125364[] = {Value(0.7), Value(3.0), Value(function(w9180, "", 1, {S03_57639, j_57638, dirt2_57646, area5_57642, self}, 2))}; call(throwN_57641, undefined, t125364, uint32_t(3)); });
return undefined;
}
// mmh 48545
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value r_58500 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t126808[] = {r_58500}; call(G.clamp4_222, undefined, t126808, uint32_t(1)); })), 2.6)));
}
// garment 49347
Value w9361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58810 = c[0]; Value P14_58811 = c[1]; Value k_58812 = c[2]; Value t127983 = c[3]; if (t127983.undef()) t127983 = Value(0.0); Value f3_58813 = t127983; Value t127984 = c[4]; if (t127984.undef()) t127984 = Value(0.0); Value g_58814 = t127984; 
(void)({ const Value t127986 = ({ const Value t127985[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_58812)}; call(P14_58811, undefined, t127985, uint32_t(1)); }); set(c2_58810, NM(25), t127986, SITE(87137)); t127986; });
(void)({ const Value t127987 = c2_58810; invoke(t127987, NM(159), SITE(87138), nullptr, uint32_t(0)); });
if ((equal(k_58812, Value(0.0)) || equal(k_58812, Value(4.0)))) {
{
double W8_58815 = (truthy(k_58812) ? 0.35 : 0.8); double H6_58816 = (truthy(k_58812) ? 0.9 : 1.3);
(void)({ const Value t127988 = c2_58810; ({ const Value t127989[] = {Value((-W8_58815)), Value(0.0)}; invoke(t127988, NM(166), SITE(87139), t127989, uint32_t(2)); }); });
(void)({ const Value t127990 = c2_58810; ({ const Value t127991[] = {Value(0.0), Value((0.06 * num(g_58814))), Value(W8_58815), Value(0.0)}; invoke(t127990, NM(212), SITE(87140), t127991, uint32_t(4)); }); });
(void)({ const Value t127992 = c2_58810; ({ const Value t127993[] = {Value((W8_58815 + (0.25 * num(f3_58813)))), Value(((-H6_58816) * 0.5)), Value((W8_58815 + (0.3 * num(g_58814)))), Value((-H6_58816))}; invoke(t127992, NM(212), SITE(87141), t127993, uint32_t(4)); }); });
(void)({ const Value t127994 = c2_58810; ({ const Value t127995[] = {Value(0.0), Value(((-H6_58816) + (0.2 * num(f3_58813)))), Value(((-W8_58815) + (0.3 * num(g_58814)))), Value(((-H6_58816) + (0.1 * num(f3_58813))))}; invoke(t127994, NM(212), SITE(87142), t127995, uint32_t(4)); }); });
(void)({ const Value t127996 = c2_58810; ({ const Value t127997[] = {Value(((-W8_58815) + (0.25 * num(f3_58813)))), Value(((-H6_58816) * 0.5)), Value((-W8_58815)), Value(0.0)}; invoke(t127996, NM(212), SITE(87143), t127997, uint32_t(4)); }); });
}
} else {
if (equal(k_58812, Value(1.0))) {
{
(void)({ const Value t127998 = c2_58810; ({ const Value t127999[] = {Value((-0.24)), Value(0.0)}; invoke(t127998, NM(166), SITE(87144), t127999, uint32_t(2)); }); });
(void)({ const Value t128000 = c2_58810; ({ const Value t128001[] = {Value(0.24), Value(0.0)}; invoke(t128000, NM(165), SITE(87145), t128001, uint32_t(2)); }); });
(void)({ const Value t128002 = c2_58810; ({ const Value t128003[] = {Value((0.62 + (0.1 * num(g_58814)))), Value(((-0.3) + (0.25 * num(f3_58813))))}; invoke(t128002, NM(165), SITE(87146), t128003, uint32_t(2)); }); });
(void)({ const Value t128004 = c2_58810; ({ const Value t128005[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_58813))))}; invoke(t128004, NM(165), SITE(87147), t128005, uint32_t(2)); }); });
(void)({ const Value t128006 = c2_58810; ({ const Value t128007[] = {Value(0.26), Value((-0.24))}; invoke(t128006, NM(165), SITE(87148), t128007, uint32_t(2)); }); });
(void)({ const Value t128008 = c2_58810; ({ const Value t128009[] = {Value((0.3 + (0.1 * num(f3_58813)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_58813)))), Value((-0.78))}; invoke(t128008, NM(212), SITE(87149), t128009, uint32_t(4)); }); });
(void)({ const Value t128010 = c2_58810; ({ const Value t128011[] = {Value(((-0.24) + (0.2 * num(f3_58813)))), Value((-0.76))}; invoke(t128010, NM(165), SITE(87150), t128011, uint32_t(2)); }); });
(void)({ const Value t128012 = c2_58810; ({ const Value t128013[] = {Value(((-0.28) + (0.1 * num(f3_58813)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t128012, NM(212), SITE(87151), t128013, uint32_t(4)); }); });
(void)({ const Value t128014 = c2_58810; ({ const Value t128015[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_58813))))}; invoke(t128014, NM(165), SITE(87152), t128015, uint32_t(2)); }); });
(void)({ const Value t128016 = c2_58810; ({ const Value t128017[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_58813))))}; invoke(t128016, NM(165), SITE(87153), t128017, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t128018 = c2_58810; ({ const Value t128019[] = {Value((-0.22)), Value(0.0)}; invoke(t128018, NM(166), SITE(87154), t128019, uint32_t(2)); }); });
(void)({ const Value t128020 = c2_58810; ({ const Value t128021[] = {Value(0.22), Value(0.0)}; invoke(t128020, NM(165), SITE(87155), t128021, uint32_t(2)); }); });
(void)({ const Value t128022 = c2_58810; ({ const Value t128023[] = {Value((0.3 + (0.15 * num(f3_58813)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_58813)))), Value((-1.02))}; invoke(t128022, NM(212), SITE(87156), t128023, uint32_t(4)); }); });
(void)({ const Value t128024 = c2_58810; ({ const Value t128025[] = {Value((0.07 + (0.35 * num(f3_58813)))), Value((-1.02))}; invoke(t128024, NM(165), SITE(87157), t128025, uint32_t(2)); }); });
(void)({ const Value t128026 = c2_58810; ({ const Value t128027[] = {Value(0.0), Value((-0.34))}; invoke(t128026, NM(165), SITE(87158), t128027, uint32_t(2)); }); });
(void)({ const Value t128028 = c2_58810; ({ const Value t128029[] = {Value(((-0.09) + (0.35 * num(g_58814)))), Value((-1.0))}; invoke(t128028, NM(165), SITE(87159), t128029, uint32_t(2)); }); });
(void)({ const Value t128030 = c2_58810; ({ const Value t128031[] = {Value(((-0.26) + (0.35 * num(g_58814)))), Value((-0.98))}; invoke(t128030, NM(165), SITE(87160), t128031, uint32_t(2)); }); });
(void)({ const Value t128032 = c2_58810; ({ const Value t128033[] = {Value(((-0.26) + (0.1 * num(g_58814)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t128032, NM(212), SITE(87161), t128033, uint32_t(4)); }); });
}
}
}
(void)({ const Value t128034 = c2_58810; invoke(t128034, NM(164), SITE(87162), nullptr, uint32_t(0)); });
(void)({ const Value t128035 = c2_58810; invoke(t128035, NM(161), SITE(87163), nullptr, uint32_t(0)); });
(void)({ const Value t128036 = c2_58810; invoke(t128036, NM(163), SITE(87164), nullptr, uint32_t(0)); });
return undefined;
}
// barrel 49400
Value w9364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58831 = c[0]; Value col_58832 = c[1]; Value y_58833 = c[2]; Value t128061 = c[3]; if (t128061.undef()) t128061 = Value(0.0); Value lid6_58834 = t128061; 
(void)({ const Value t128062 = col_58832; set(c2_58831, NM(25), t128062, SITE(87178)); t128062; });
(void)({ const Value t128063 = c2_58831; invoke(t128063, NM(159), SITE(87179), nullptr, uint32_t(0)); });
(void)({ const Value t128064 = c2_58831; ({ const Value t128065[] = {Value((-0.24)), add(y_58833, Value(0.06))}; invoke(t128064, NM(166), SITE(87180), t128065, uint32_t(2)); }); });
(void)({ const Value t128066 = c2_58831; ({ const Value t128067[] = {Value((-0.31)), add(y_58833, Value(1.0))}; invoke(t128066, NM(165), SITE(87181), t128067, uint32_t(2)); }); });
(void)({ const Value t128068 = c2_58831; ({ const Value t128069[] = {Value(0.31), add(y_58833, Value(1.0))}; invoke(t128068, NM(165), SITE(87182), t128069, uint32_t(2)); }); });
(void)({ const Value t128070 = c2_58831; ({ const Value t128071[] = {Value(0.24), add(y_58833, Value(0.06))}; invoke(t128070, NM(165), SITE(87183), t128071, uint32_t(2)); }); });
(void)({ const Value t128072 = c2_58831; invoke(t128072, NM(164), SITE(87184), nullptr, uint32_t(0)); });
(void)({ const Value t128073 = c2_58831; invoke(t128073, NM(161), SITE(87185), nullptr, uint32_t(0)); });
(void)({ const Value t128074 = c2_58831; invoke(t128074, NM(163), SITE(87186), nullptr, uint32_t(0)); });
(void)({ const Value t128075 = c2_58831; invoke(t128075, NM(31), SITE(87187), nullptr, uint32_t(0)); });
(void)({ const Value t128076 = c2_58831; ({ const Value t128077[] = {Value((-0.33)), add(y_58833, Value(1.0))}; invoke(t128076, NM(180), SITE(87188), t128077, uint32_t(2)); }); });
(void)({ const Value t128078 = c2_58831; ({ const Value t128079[] = {Value((num(lid6_58834) * 1.9))}; invoke(t128078, NM(556), SITE(87189), t128079, uint32_t(1)); }); });
(void)({ const Value t128080 = c2_58831; ({ const Value t128081[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t128080, NM(44), SITE(87190), t128081, uint32_t(4)); }); });
(void)({ const Value t128082 = c2_58831; invoke(t128082, NM(38), SITE(87191), nullptr, uint32_t(0)); });
(void)({ const Value t128083 = c2_58831; invoke(t128083, NM(159), SITE(87192), nullptr, uint32_t(0)); });
(void)({ const Value t128084 = c2_58831; ({ const Value t128085[] = {Value((-0.2)), add(y_58833, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU26_1471)}; invoke(t128084, NM(175), SITE(87193), t128085, uint32_t(5)); }); });
(void)({ const Value t128086 = c2_58831; invoke(t128086, NM(161), SITE(87194), nullptr, uint32_t(0)); });
(void)({ const Value t128087 = c2_58831; invoke(t128087, NM(163), SITE(87195), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 50188
Value w9426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_59176 = c[0]; 
(void)({ const Value t129215 = world_59176; set(self, NM(4), t129215, SITE(88054)); t129215; });
(void)({ const Value t129216 = null; set(self, NM(123), t129216, SITE(88055)); t129216; });
(void)({ const double t129217 = 0.0; set(self, NM(1192), Value(t129217), SITE(88056)); t129217; });
(void)({ const double t129218 = 0.0; set(self, NM(1930), Value(t129218), SITE(88057)); t129218; });
(void)({ const double t129219 = 0.0; set(self, NM(2931), Value(t129219), SITE(88058)); t129219; });
(void)({ const double t129220 = 0.0; set(self, NM(525), Value(t129220), SITE(88059)); t129220; });
(void)({ const double t129221 = 1.0; set(self, NM(895), Value(t129221), SITE(88060)); t129221; });
(void)({ const Value t129223 = ({ const Value t129222[] = {self}; construct(G.Wild_1476, t129222, uint32_t(1)); }); set(self, NM(1041), t129223, SITE(88061)); t129223; });
(void)({ const Value t129224 = G.soft3_6153; set(self, NM(857), t129224, SITE(88062)); t129224; });
return self;
}
// sky_ 50803
Value w9473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59705 = c[0]; 
const Value t130233 = K_59705; needObject(t130233); Value box10_59706 = get(t130233, NM(82), SITE(88997)); Value f3_59707 = get(t130233, NM(181), SITE(88998)); Value dz_59708 = get(t130233, NM(285), SITE(88999)); Value PX_59709 = get(t130233, NM(296), SITE(89000)); Value PY_59710 = get(t130233, NM(297), SITE(89001)); Value here3_59711 = get(t130233, NM(120), SITE(89002)); double E2_59712 = 26.0; Value own8_59713 = get(get(K_59705, NM(121), SITE(89003)), NM(77), SITE(89004)); Value g_59714 = ({ const Value t130234 = get(here3_59711, NM(391), SITE(89005)); truthy(t130234) ? t130234 : Value(0.0); }); Value c0_59715 = ({ const Value t130235[] = {get(K_59705, NM(77), SITE(89006)), Value(1.0)}; call(PX_59709, undefined, t130235, uint32_t(2)); }); Value o_59719 = made(SHAPE(1563), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1564), {Value(function(w9478, "more", 1, {box10_59706, f3_59707, Value(E2_59712)}, 2)), Value(function(w9479, "at", 6, {f3_59707, dz_59708, o_59719, PX_59709, box10_59706, PY_59710, here3_59711, g_59714, own8_59713, Value(E2_59712), K_59705, c0_59715, self}, 2))});
}
// hubclock 51742
Value w9566(const Call& c) { Globals& G = *now_; (void)c;     Value p_60330 = c[0]; Value d_60331 = c[1]; Value t131496 = c[2]; if (t131496.undef()) t131496 = Value(object()); Value s2_60332 = t131496; 
(void)({ const Value t131497 = p_60330; ({ const Value t131498[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t131499 = p_60330; ({ const Value t131500[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7082)}), listed({Value(0.5), TX(1697)}), listed({Value(1.0), TX(1685)})}; invoke(t131499, NM(236), SITE(89792), t131500, uint32_t(7)); }); })}; invoke(t131497, NM(112), SITE(89793), t131498, uint32_t(4)); }); });
(void)({ const Value t131501 = p_60330; ({ const Value t131502[] = {Value(0.0), Value(0.0), Value(0.14), TX(2445)}; invoke(t131501, NM(112), SITE(89794), t131502, uint32_t(4)); }); });
double h4_60333 = ({ double t131505 = Jmod(num(({ const Value t131503 = d_60331; invoke(t131503, NM(1267), SITE(89795), nullptr, uint32_t(0)); })), 12.0); (t131505 + (num(({ const Value t131504 = d_60331; invoke(t131504, NM(1268), SITE(89796), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_60334 = ({ const Value t131506 = d_60331; invoke(t131506, NM(1268), SITE(89797), nullptr, uint32_t(0)); });
{ double n3_60340 = 0.0;
for (; (n3_60340 < 12.0); (n3_60340 = (n3_60340 + 1.0))) {
(void)({ const Value t131508 = p_60330; ({ const Value t131509[] = {listed({listed({Value((std::sin((({ double t131510 = n3_60340; (t131510 * G.TAU28_1488); }) / 12.0)) * 0.115)), Value((std::cos((({ double t131511 = n3_60340; (t131511 * G.TAU28_1488); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t131512 = n3_60340; (t131512 * G.TAU28_1488); }) / 12.0)) * 0.13)), Value((std::cos((({ double t131513 = n3_60340; (t131513 * G.TAU28_1488); }) / 12.0)) * 0.13))})}), G.INK3_1492, Value(0.008)}; invoke(t131508, NM(183), SITE(89798), t131509, uint32_t(3)); }); });
} }
(void)f9567((h4_60333 / 12.0), 0.07, 0.014, undefined, p_60330);
(void)f9567((num(m3_60334) / 60.0), 0.105, 0.01, undefined, p_60330);
(void)({ double t131514 = (num(get(s2_60332, NM(1791), SITE(89799))) / 60.0); f9567(t131514, 0.11, 0.005, G.RED6_1503, p_60330); });
return undefined;
}
// state 52106
Value w9625(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// rider3 60223
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K_62070 = c[0]; Value x_62071 = c[1]; Value y_62072 = c[2]; Value h4_62073 = c[3]; Value lean5_62074 = c[4]; Value col_62075 = c[5]; Value board9_62076 = c[6]; 
const Value t135455 = K_62070; needObject(t135455); Value c2_62077 = get(t135455, NM(128), SITE(92248));
(void)({ const Value t135456 = c2_62077; invoke(t135456, NM(31), SITE(92249), nullptr, uint32_t(0)); });
(void)({ const Value t135457 = c2_62077; ({ const Value t135458[] = {x_62071, y_62072}; invoke(t135457, NM(180), SITE(92250), t135458, uint32_t(2)); }); });
(void)({ const Value t135459 = c2_62077; ({ const Value t135460[] = {Value((num(lean5_62074) * 0.34))}; invoke(t135459, NM(556), SITE(92251), t135460, uint32_t(1)); }); });
(void)({ const Value t135463 = ({ const Value t135461 = K_62070; ({ const Value t135462[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t135461, NM(233), SITE(92252), t135462, uint32_t(2)); }); }); set(c2_62077, NM(158), t135463, SITE(92253)); t135463; });
(void)({ const double t135464 = Jmax(0.8, (num(h4_62073) * 0.055)); set(c2_62077, NM(162), Value(t135464), SITE(92254)); t135464; });
(void)({ const Value t135465 = c2_62077; invoke(t135465, NM(159), SITE(92255), nullptr, uint32_t(0)); });
if (truthy(board9_62076)) {
{
(void)({ const Value t135466 = c2_62077; ({ const Value t135467[] = {Value(((-num(h4_62073)) * 0.42)), Value(0.0)}; invoke(t135466, NM(166), SITE(92256), t135467, uint32_t(2)); }); });
(void)({ const Value t135468 = c2_62077; ({ const Value t135469[] = {Value((num(h4_62073) * 0.42)), Value(0.0)}; invoke(t135468, NM(165), SITE(92257), t135469, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t135470 = c2_62077; ({ const Value t135471[] = {Value(((-num(h4_62073)) * 0.46)), Value(((-num(h4_62073)) * 0.02))}; invoke(t135470, NM(166), SITE(92258), t135471, uint32_t(2)); }); });
(void)({ const Value t135472 = c2_62077; ({ const Value t135473[] = {Value((num(h4_62073) * 0.5)), Value(((-num(h4_62073)) * 0.02))}; invoke(t135472, NM(165), SITE(92259), t135473, uint32_t(2)); }); });
(void)({ const Value t135474 = c2_62077; ({ const Value t135475[] = {Value(((-num(h4_62073)) * 0.34)), Value((num(h4_62073) * 0.05))}; invoke(t135474, NM(166), SITE(92260), t135475, uint32_t(2)); }); });
(void)({ const Value t135476 = c2_62077; ({ const Value t135477[] = {Value((num(h4_62073) * 0.56)), Value((num(h4_62073) * 0.05))}; invoke(t135476, NM(165), SITE(92261), t135477, uint32_t(2)); }); });
}
}
(void)({ const Value t135478 = c2_62077; invoke(t135478, NM(163), SITE(92262), nullptr, uint32_t(0)); });
(void)({ const Value t135483 = ({ const Value t135479 = K_62070; ({ const Value t135480[] = {({ const Value t135481 = get(K_62070, NM(171), SITE(92263)); ({ const Value t135482[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t135481, NM(267), SITE(92264), t135482, uint32_t(1)); }); })}; invoke(t135479, NM(233), SITE(92265), t135480, uint32_t(1)); }); }); set(c2_62077, NM(25), t135483, SITE(92266)); t135483; });
(void)({ const Value t135484 = c2_62077; ({ const Value t135485[] = {Value(((-num(h4_62073)) * 0.1)), Value(((-num(h4_62073)) * 0.45)), Value((num(h4_62073) * 0.2)), Value((num(h4_62073) * 0.45))}; invoke(t135484, NM(44), SITE(92267), t135485, uint32_t(4)); }); });
(void)({ const Value t135486 = col_62075; set(c2_62077, NM(25), t135486, SITE(92268)); t135486; });
(void)({ const Value t135487 = c2_62077; invoke(t135487, NM(159), SITE(92269), nullptr, uint32_t(0)); });
(void)({ const Value t135488 = c2_62077; ({ const Value t135489[] = {Value(0.0), Value(((-num(h4_62073)) * 0.6)), Value((num(h4_62073) * 0.15)), Value((num(h4_62073) * 0.23)), Value((num(lean5_62074) * 0.3)), Value(0.0), Value(G.TAU7_392)}; invoke(t135488, NM(160), SITE(92270), t135489, uint32_t(7)); }); });
(void)({ const Value t135490 = c2_62077; invoke(t135490, NM(161), SITE(92271), nullptr, uint32_t(0)); });
(void)({ const Value t135491 = c2_62077; invoke(t135491, NM(159), SITE(92272), nullptr, uint32_t(0)); });
(void)({ const Value t135492 = c2_62077; ({ const Value t135493[] = {Value(((num(h4_62073) * 0.03) * num(lean5_62074))), Value(((-num(h4_62073)) * 0.9)), Value((num(h4_62073) * 0.1)), Value(0.0), Value(G.TAU7_392)}; invoke(t135492, NM(175), SITE(92273), t135493, uint32_t(5)); }); });
(void)({ const Value t135499 = ({ const Value t135494 = K_62070; ({ const Value t135495[] = {({ const Value t135496 = get(K_62070, NM(171), SITE(92274)); ({ const Value t135497[] = {({ Value t135498 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t135498, double(i32(Jmod((num(h4_62073) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t135496, NM(267), SITE(92275), t135497, uint32_t(1)); }); })}; invoke(t135494, NM(233), SITE(92276), t135495, uint32_t(1)); }); }); set(c2_62077, NM(25), t135499, SITE(92277)); t135499; });
(void)({ const Value t135500 = c2_62077; invoke(t135500, NM(161), SITE(92278), nullptr, uint32_t(0)); });
(void)({ const Value t135501 = c2_62077; invoke(t135501, NM(38), SITE(92279), nullptr, uint32_t(0)); });
return undefined;
}
// summer 60879
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value e_62431 = c[0]; 
return ({ const bool t136280 = (less(get(e_62431, NM(333), SITE(92755)), Value(135.0), 1) && less(get(e_62431, NM(333), SITE(92756)), Value(265.0), 0)); !t136280 ? Value(t136280) : ({ const Value t136279[] = {e_62431}; call(G.day2_1841, undefined, t136279, uint32_t(1)); }); });
}
// gelato 61207
Value w10016(const Call& c) { Globals& G = *now_; (void)c;     Value K_62526 = c[0]; Value q2_62527 = c[1]; Value T4_62528 = c[2]; 
if ((!truthy(({ const Value t136388[] = {K_62526}; call(G.warm6_1857, undefined, t136388, uint32_t(1)); })) || less(get(get(K_62526, NM(120), SITE(92853)), NM(103), SITE(92854)), Value(0.3), 1))) {
return undefined;
}
Value P14_62529 = f126(K_62526, T4_62528, undefined);
(void)({ const Value t136389[] = {P14_62529, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1862, undefined, t136389, uint32_t(6)); });
for (Walk t136390(listed({Value((-0.8)), Value(0.8)})); t136390.next();) { Value a2_62530 = t136390.now();
(void)({ const Value t136391 = P14_62529; ({ const Value t136392[] = {a2_62530, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t136391, NM(231), SITE(92855), t136392, uint32_t(4)); }); });
}
(void)({ const Value t136393[] = {P14_62529, TX(7358), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1865, undefined, t136393, uint32_t(6)); });
if (truthy(({ const Value t136394[] = {K_62526}; call(G.out4_1856, undefined, t136394, uint32_t(1)); }))) {
{
(void)({ const Value t136395[] = {K_62526, q2_62527, Value((-2.0)), made(SHAPE(1597), {Value(1.0), TX(2097)})}; call(G.one3_1859, undefined, t136395, uint32_t(4)); });
{ double e_62531 = 0.0;
for (; (e_62531 < 4.0); (e_62531 = (e_62531 + 1.0))) {
(void)({ const Value t136397 = K_62526; ({ const Value t136398[] = {({ Value t136399 = add(get(q2_62527, NM(77), SITE(92856)), Value(2.2)); add(t136399, Value((e_62531 * 0.95))); }), get(q2_62527, NM(108), SITE(92857)), (truthy(double(i32(e_62531) & i32(1.0))) ? ({ const Value t136400[] = {K_62526, ({ Value t136401 = get(q2_62527, NM(110), SITE(92858)); add(t136401, Value(e_62531)); }), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_403, undefined, t136400, uint32_t(3)); }) : ({ Obj* t136402 = object(3); copyInto(t136402, ({ const Value t136403 = K_62526; ({ const Value t136404[] = {({ Value t136405 = get(q2_62527, NM(110), SITE(92859)); add(t136405, Value(e_62531)); })}; invoke(t136403, NM(353), SITE(92860), t136404, uint32_t(1)); }); })); t136402->put(NM(114), Value((-1.0))); t136402->put(NM(57), ((e_62531 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t136402}; }))}; invoke(t136397, NM(125), SITE(92861), t136398, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// flock 61540
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value K_62718 = c[0]; Value q2_62719 = c[1]; Value T4_62720 = c[2]; 
if (!truthy(({ const Value t136816[] = {K_62718}; call(G.out4_1856, undefined, t136816, uint32_t(1)); }))) {
return undefined;
}
Value g_62721 = ({ const Value t136817[] = {K_62718, Value(40.0), Value(0.35), Value((num(({ const Value t136818 = T4_62720; ({ const Value t136819[] = {Value(1.0)}; invoke(t136818, NM(126), SITE(93094), t136819, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136817, uint32_t(4)); });
{ double e_62722 = 0.0;
for (; (e_62722 < 16.0); (e_62722 = (e_62722 + 1.0))) {
(void)({ const Value t136821 = K_62718; ({ const Value t136822[] = {TX(1235), Value(({ Value t136827 = ({ Value t136823 = get(q2_62719, NM(77), SITE(93095)); add(t136823, get(g_62721, NM(7), SITE(93096))); }); (num(t136827) - ({ Value t136826 = get(g_62721, NM(114), SITE(93097)); (num(t136826) * ({ double t136825 = (2.0 + (e_62722 * 0.95)); (t136825 + (0.5 * num(({ const Value t136824[] = {get(q2_62719, NM(110), SITE(93098)), Value(e_62722)}; call(G.hash_226, undefined, t136824, uint32_t(2)); })))); })); })); })), get(q2_62719, NM(108), SITE(93099)), made(SHAPE(1608), {get(g_62721, NM(114), SITE(93100)), Value(({ double t136828 = (num(get(g_62721, NM(80), SITE(93101))) * 3.0); (t136828 + (e_62722 * 1.7)); })), ((Jmod(e_62722, 5.0) == 0.0) ? TX(2042) : TX(1033))})}; invoke(t136821, NM(946), SITE(93102), t136822, uint32_t(4)); }); });
} }
(void)({ const Value t136829[] = {K_62718, q2_62719, ({ Value t136830 = get(g_62721, NM(7), SITE(93103)); add(t136830, Value((num(get(g_62721, NM(114), SITE(93104))) * 1.6))); }), made(SHAPE(1609), {Value((num(get(g_62721, NM(80), SITE(93105))) * 4.4)), get(g_62721, NM(114), SITE(93106)), TX(934), Value(2.0), TX(1141)})}; call(G.one3_1859, undefined, t136829, uint32_t(4)); });
(void)({ const Value t136831 = K_62718; ({ const Value t136832[] = {TX(513), Value(({ Value t136834 = ({ Value t136833 = get(q2_62719, NM(77), SITE(93107)); add(t136833, get(g_62721, NM(7), SITE(93108))); }); (num(t136834) - (num(get(g_62721, NM(114), SITE(93109))) * 19.5)); })), get(q2_62719, NM(108), SITE(93110)), made(SHAPE(399), {get(g_62721, NM(114), SITE(93111)), Value((num(get(g_62721, NM(80), SITE(93112))) * 5.0)), TX(1818), Value((num(get(K_62718, NM(123), SITE(93113))) * 5.0))})}; invoke(t136831, NM(946), SITE(93114), t136832, uint32_t(4)); }); });
return undefined;
}
// Y 62065
double f10098(Value b_62883, Value y_62875, Value m3_62876) { 
return (num(y_62875) - (num(b_62883) * num(m3_62876)));
}
Value w10098(const Call& c) { (void)c; const Value y_62875 = c.fn->held_()[0]; const Value m3_62876 = c.fn->held_()[1]; return Value(f10098(c[0], y_62875, m3_62876)); }
// text 62107
Value w10103(const Call& c) { (void)c;   const Value m3_62876 = c.fn->held_()[0]; const Value K_62873 = c.fn->held_()[1]; const Value c2_62879 = c.fn->held_()[2]; const Value X_62880 = c.fn->held_()[3]; const Value Y_62881 = c.fn->held_()[4]; const Value x_62874 = c.fn->held_()[5]; const Value dir_62878 = c.fn->held_()[6]; const Value y_62875 = c.fn->held_()[7];  Value t_62905 = c[0]; Value a2_62906 = c[1]; Value b_62907 = c[2]; Value h4_62908 = c[3]; Value col_62909 = c[4]; Value t137252 = c[5]; if (t137252.undef()) t137252 = TX(11); Value al_62910 = t137252; Value t137253 = c[6]; if (t137253.undef()) t137253 = Value(700.0); Value w_62911 = t137253; 
if (((num(h4_62908) * num(m3_62876)) < 3.4)) {
return undefined;
}
(void)({ const Value t137256 = ({ const Value t137254 = K_62873; ({ const Value t137255[] = {Value((num(h4_62908) * num(m3_62876))), w_62911}; invoke(t137254, NM(283), SITE(93368), t137255, uint32_t(2)); }); }); set(c2_62879, NM(24), t137256, SITE(93369)); t137256; });
(void)({ const Value t137257 = al_62910; set(c2_62879, NM(28), t137257, SITE(93370)); t137257; });
(void)({ const Value t137258 = col_62909; set(c2_62879, NM(25), t137258, SITE(93371)); t137258; });
(void)({ const Value t137259 = c2_62879; ({ const Value t137260[] = {t_62905, f10097(a2_62906, x_62874, m3_62876, dir_62878), Value(f10098(b_62907, y_62875, m3_62876))}; invoke(t137259, NM(29), SITE(93372), t137260, uint32_t(3)); }); });
(void)({ const Value t137261 = TX(12); set(c2_62879, NM(28), t137261, SITE(93373)); t137261; });
return undefined;
}
// function 63039
Value w10163(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63268 = c.fn->held_()[0]; const Value K_63267 = c.fn->held_()[1]; const Value P14_63271 = c.fn->held_()[2]; const Value T4_63269 = c.fn->held_()[3]; const Value L3_63274 = c.fn->held_()[4];   
double f3_63295 = (1.0 + (0.3 * num(({ const Value t138335[] = {Value(3.0), get(i_63268, NM(106), SITE(93950)), Value((num(get(K_63267, NM(123), SITE(93951))) * 6.0))}; call(G.noise_227, undefined, t138335, uint32_t(3)); }))));
(void)({ const Value t138336[] = {K_63267, ({ const Value t138337 = P14_63271; ({ const Value t138338[] = {Value((-7.0))}; invoke(t138337, NM(83), SITE(93952), t138338, uint32_t(1)); }); }), ({ const Value t138339 = P14_63271; ({ const Value t138340[] = {Value(0.6)}; invoke(t138339, NM(241), SITE(93953), t138340, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_63269, NM(235), SITE(93954)))) * f3_63295)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_63274, NM(203), SITE(93955)))))}; call(G.glow_1893, undefined, t138336, uint32_t(6)); });
(void)({ const Value t138341 = P14_63271; ({ const Value t138342[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_63295))}), listed({Value((-7.0)), Value((1.1 * f3_63295))}), listed({Value((-6.8)), Value((0.6 * f3_63295))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t138343 = K_63267; ({ const Value t138344[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t138343, NM(233), SITE(93956), t138344, uint32_t(2)); }); }), Value(false)}; invoke(t138341, NM(245), SITE(93957), t138342, uint32_t(3)); }); });
(void)({ const Value t138345[] = {K_63267, i_63268, Value((-9.0)), Value((num(get(i_63268, NM(108), SITE(93958))) - 1.0)), Value((31.0 + Jmod(num(get(i_63268, NM(106), SITE(93959))), 60.0))), made(SHAPE(1290), {TX(866), TX(1976)})}; call(G.people2_1926, undefined, t138345, uint32_t(6)); });
(void)({ const Value t138346[] = {K_63267, i_63268, Value((-5.0)), Value((num(get(i_63268, NM(108), SITE(93960))) - 1.0)), Value((32.0 + Jmod(num(get(i_63268, NM(106), SITE(93961))), 60.0))), made(SHAPE(1244), {TX(866), TX(1976), Value((-1.0))})}; call(G.people2_1926, undefined, t138346, uint32_t(6)); });
return undefined;
}
// function 63546
Value w10231(const Call& c) { (void)c;     const Value t139581 = listOf(c[0]); Value a2_63677 = element(t139581, 0.0); Value b_63678 = element(t139581, 1.0); 
return listed({add(a2_63677, Value((num(b_63678) * 0.2))), b_63678});
}
// flat2 63855
Value w10260(const Call& c) { (void)c;     Value r_63805 = c[0]; Value rough_63806 = c[1]; 
return Value(function(w10261, "", 5, {rough_63806, r_63805}, 2));
}
// cattleherd 68272
Value w10659(const Call& c) { (void)c;     Value K_65871 = c[0]; Value q2_65872 = c[1]; 
(void)({ const Value t144746 = K_65871; ({ const Value t144747[] = {q2_65872, TX(6526), made(SHAPE(1233), {Value(10.0), Value(26.0), listed({listed({TX(979)}), listed({TX(7876)}), listed({TX(7877), TX(7447)}), listed({TX(7829)})})})}; invoke(t144746, NM(1447), SITE(97946), t144747, uint32_t(3)); }); });
return undefined;
}
// function 68695
Value w10697(const Call& c) { (void)c;     Value u_66133 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_66133)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_66133))))))});
}
// rapids 68993
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value K_66331 = c[0]; Value i_66332 = c[1]; Value T4_66333 = c[2]; 
Value c2_66334 = get(K_66331, NM(128), SITE(98736)); Value R3_66335 = ({ const Value t146055 = get(({ Value t146053 = get(K_66331, NM(372), SITE(98737)); element(t146053, get(K_66331, NM(373), SITE(98738))); }), NM(421), SITE(98739)); truthy(t146055) ? t146055 : get(({ Value t146054 = get(K_66331, NM(372), SITE(98740)); element(t146054, get(K_66331, NM(375), SITE(98741))); }), NM(421), SITE(98742)); });
if (!truthy(R3_66335)) {
return undefined;
}
Value day_2_66336 = get(get(K_66331, NM(171), SITE(98743)), NM(263), SITE(98744)); Value foam_66337 = ({ const Value t146056 = K_66331; ({ const Value t146057[] = {get(get(K_66331, NM(171), SITE(98745)), NM(78), SITE(98746)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_66336))))}; invoke(t146056, NM(234), SITE(98747), t146057, uint32_t(3)); }); });
for (Walk t146058(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t146058.next();) { const Value t146059 = listOf(t146058.now()); Value z_66338 = element(t146059, 0.0); Value n3_66339 = element(t146059, 1.0); Value w_66340 = element(t146059, 2.0);
{
double m3_66341 = ({ Value t146060 = get(K_66331, NM(181), SITE(98748)); (num(t146060) / num(add(z_66338, get(K_66331, NM(285), SITE(98749))))); }); Value y_66342 = ({ const Value t146061 = K_66331; ({ const Value t146062[] = {get(R3_66335, NM(422), SITE(98750)), z_66338}; invoke(t146061, NM(297), SITE(98751), t146062, uint32_t(2)); }); });
(void)({ const Value t146063 = c2_66334; invoke(t146063, NM(159), SITE(98752), nullptr, uint32_t(0)); });
{ Box* e_66343 = box(Value(0.0));
for (bool t146064 = false;; t146064 = true) { if (t146064) { e_66343 = box(e_66343->v); (e_66343->v = Value((num(e_66343->v) + 1.0)));
 } if (!less(e_66343->v, n3_66339, 0)) break;
{
double a2_66345 = ((num(f10728(1.0, i_66332, e_66343, z_66338)) - 0.5) * 92.0); double b_66346 = Jmax(0.0, (1.0 - (std::fabs(a2_66345) / 50.0))); double u_66347 = (0.6 + (0.4 * std::sin(({ double t146066 = ({ Value t146065 = get(K_66331, NM(123), SITE(98753)); (num(t146065) * num(add(Value(2.2), f10728(2.0, i_66332, e_66343, z_66338)))); }); (t146066 + (num(f10728(3.0, i_66332, e_66343, z_66338)) * 9.0)); })))); double H6_66348 = ((((0.5 + (1.1 * num(f10728(4.0, i_66332, e_66343, z_66338)))) * num(w_66340)) * u_66347) * b_66346); double W8_66349 = ((2.0 + (4.0 * num(f10728(5.0, i_66332, e_66343, z_66338)))) * b_66346); Value x_66350 = ({ const Value t146067 = K_66331; ({ const Value t146068[] = {add(get(i_66332, NM(77), SITE(98754)), Value(a2_66345)), z_66338}; invoke(t146067, NM(296), SITE(98755), t146068, uint32_t(2)); }); });
(void)({ const Value t146069 = c2_66334; ({ const Value t146070[] = {Value((num(x_66350) - (W8_66349 * m3_66341))), add(y_66342, Value(0.8))}; invoke(t146069, NM(166), SITE(98756), t146070, uint32_t(2)); }); });
(void)({ const Value t146071 = c2_66334; ({ const Value t146072[] = {Value((num(x_66350) - ((W8_66349 * 0.3) * m3_66341))), Value((num(y_66342) - ((H6_66348 * m3_66341) * 0.5))), x_66350, Value((num(y_66342) - (H6_66348 * m3_66341)))}; invoke(t146071, NM(212), SITE(98757), t146072, uint32_t(4)); }); });
(void)({ const Value t146073 = c2_66334; ({ const Value t146074[] = {add(x_66350, Value(((W8_66349 * 0.24) * m3_66341))), Value((num(y_66342) - ((H6_66348 * m3_66341) * 0.4))), add(x_66350, Value((W8_66349 * m3_66341))), add(y_66342, Value(0.8))}; invoke(t146073, NM(212), SITE(98758), t146074, uint32_t(4)); }); });
}
} }
(void)({ const Value t146077 = ({ const Value t146075 = K_66331; ({ const Value t146076[] = {foam_66337, Value(0.8)}; invoke(t146075, NM(233), SITE(98759), t146076, uint32_t(2)); }); }); set(c2_66334, NM(25), t146077, SITE(98760)); t146077; });
(void)({ const Value t146078 = c2_66334; invoke(t146078, NM(161), SITE(98761), nullptr, uint32_t(0)); });
if (less(z_66338, Value(100.0), 1)) {
{ Box* e_66352 = box(Value(0.0));
for (bool t146079 = false;; t146079 = true) { if (t146079) { e_66352 = box(e_66352->v); (e_66352->v = Value((num(e_66352->v) + 1.0)));
 } if (!less(e_66352->v, Value(5.0), 0)) break;
{
Value x_66354 = ({ const Value t146080 = K_66331; ({ const Value t146081[] = {({ Value t146082 = get(i_66332, NM(77), SITE(98762)); add(t146082, Value(((num(f10729(1.0, i_66332, e_66352, z_66338)) - 0.5) * 80.0))); }), z_66338}; invoke(t146080, NM(296), SITE(98763), t146081, uint32_t(2)); }); }); double r_66355 = ((0.8 + (1.6 * num(f10729(2.0, i_66332, e_66352, z_66338)))) * m3_66341);
(void)({ const Value t146083 = c2_66334; invoke(t146083, NM(159), SITE(98764), nullptr, uint32_t(0)); });
(void)({ const Value t146084 = c2_66334; ({ const Value t146085[] = {Value((num(x_66354) - (r_66355 * 1.4))), add(y_66342, Value(1.0))}; invoke(t146084, NM(166), SITE(98765), t146085, uint32_t(2)); }); });
(void)({ const Value t146086 = c2_66334; ({ const Value t146087[] = {Value((num(x_66354) - r_66355)), Value((num(y_66342) - (r_66355 * 0.7)))}; invoke(t146086, NM(165), SITE(98766), t146087, uint32_t(2)); }); });
(void)({ const Value t146088 = c2_66334; ({ const Value t146089[] = {add(x_66354, Value((r_66355 * 0.2))), Value((num(y_66342) - r_66355))}; invoke(t146088, NM(165), SITE(98767), t146089, uint32_t(2)); }); });
(void)({ const Value t146090 = c2_66334; ({ const Value t146091[] = {add(x_66354, Value((r_66355 * 1.2))), Value((num(y_66342) - (r_66355 * 0.5)))}; invoke(t146090, NM(165), SITE(98768), t146091, uint32_t(2)); }); });
(void)({ const Value t146092 = c2_66334; ({ const Value t146093[] = {add(x_66354, Value((r_66355 * 1.5))), add(y_66342, Value(1.0))}; invoke(t146092, NM(165), SITE(98769), t146093, uint32_t(2)); }); });
(void)({ const Value t146094 = c2_66334; invoke(t146094, NM(164), SITE(98770), nullptr, uint32_t(0)); });
(void)({ const Value t146101 = ({ const Value t146095 = K_66331; ({ const Value t146096[] = {({ const Value t146097 = K_66331; ({ const Value t146098[] = {z_66338, ({ const Value t146099 = get(K_66331, NM(171), SITE(98771)); ({ const Value t146100[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t146099, NM(267), SITE(98772), t146100, uint32_t(1)); }); })}; invoke(t146097, NM(284), SITE(98773), t146098, uint32_t(2)); }); })}; invoke(t146095, NM(233), SITE(98774), t146096, uint32_t(1)); }); }); set(c2_66334, NM(25), t146101, SITE(98775)); t146101; });
(void)({ const Value t146102 = c2_66334; invoke(t146102, NM(161), SITE(98776), nullptr, uint32_t(0)); });
}
} }
}
{ double e_66357 = 0.0;
for (; (e_66357 < 4.0); (e_66357 = (e_66357 + 1.0))) {
{
Value u_66358 = ({ Value t146104 = get(K_66331, NM(123), SITE(98777)); f58(t146104, 0.5, e_66357, Value(4.0), undefined); }); Value h4_66359 = ({ const Value t146105[] = {get(i_66332, NM(106), SITE(98778)), Value(e_66357), z_66338}; call(G.hash_226, undefined, t146105, uint32_t(3)); });
(void)({ Value t146110 = ({ const Value t146106 = K_66331; ({ const Value t146107[] = {({ Value t146109 = ({ Value t146108 = get(i_66332, NM(77), SITE(98779)); add(t146108, Value(((num(h4_66359) - 0.5) * 60.0))); }); add(t146109, Value((num(u_66358) * 4.0))); }), z_66338}; invoke(t146106, NM(296), SITE(98780), t146107, uint32_t(2)); }); }); double t146111 = (num(y_66342) - ((1.0 + (num(u_66358) * 1.6)) * m3_66341)); double t146112 = ((0.6 + (1.2 * num(u_66358))) * m3_66341); double t146113 = (0.22 * (1.0 - num(u_66358))); f66(c2_66334, t146110, Value(t146111), t146112, foam_66337, Value(t146113), Value(e_66357)); });
}
} }
}
}
return undefined;
}
// species 69489
Value w10750(const Call& c) { (void)c;     Value r_66435 = c[0]; 
return (less(r_66435, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_66435, Value(0.84), 0) ? listed({TX(7718), Value(2.0), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.2)})));
}
// P25 70133
Value w10828(const Call& c) { (void)c;     Value t_66730 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_66730 : ({ const Value t146618[] = {t_66730}; construct(global(NM(369), SITE(98985)), t146618, uint32_t(1)); }));
}
// each 70389
Value w10878(const Call& c) { (void)c;     Value j_66941 = c[0]; 
return made(SHAPE(1731), {Value(equal(j_66941, Value(0.0)))});
}
// goats 70542
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value K_67078 = c[0]; Value q2_67079 = c[1]; Value T4_67080 = c[2]; 
(void)({ const Value t147301 = K_67078; ({ const Value t147302[] = {q2_67079, TX(696), made(SHAPE(1253), {({ const Value t147303[] = {T4_67080, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2162, undefined, t147303, uint32_t(4)); }), Value(11.0)})}; invoke(t147301, NM(1447), SITE(99394), t147302, uint32_t(3)); }); });
if (less(({ const Value t147304 = T4_67080; ({ const Value t147305[] = {Value(5.0)}; invoke(t147304, NM(126), SITE(99395), t147305, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t147306[] = {K_67078, ({ const Value t147307[] = {K_67078, get(q2_67079, NM(110), SITE(99396)), Value((-0.6))}; call(G.day10_2144, undefined, t147307, uint32_t(3)); }), Value(function(w10905, "", 0, {K_67078, q2_67079}, 2))}; call(G.show_2146, undefined, t147306, uint32_t(3)); });
}
return undefined;
}
// function 70937
Value w10951(const Call& c) { (void)c;   const double k_67341 = num(c.fn->held_()[0]);  Value q2_67347 = c[0]; 
return (({ double t148105 = std::fabs((num(element(q2_67347, 0.0)) - k_67341)); (t148105 < (num(element(q2_67347, 2.0)) * 0.5)); }) ? ({ Value t148104 = element(q2_67347, 1.0); add(t148104, Value(({ double t148103 = ((num(element(q2_67347, 2.0)) * 0.8) * 0.9); (t148103 * std::sqrt((1.0 - Jpow(({ double t148102 = (num(element(q2_67347, 0.0)) - k_67341); (t148102 / num(element(q2_67347, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// windpump 71107
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value K_67458 = c[0]; Value i_67459 = c[1]; Value T4_67460 = c[2]; 
if (!truthy(({ const Value t148477[] = {K_67458, i_67459, Value((-16.0)), Value(16.0)}; call(G.wide2_2182, undefined, t148477, uint32_t(4)); }))) {
return undefined;
}
Value P14_67461 = ({ const Value t148478[] = {K_67458, i_67459, T4_67460}; call(G.at5_2181, undefined, t148478, uint32_t(3)); });
(void)({ const Value t148479[] = {K_67458, P14_67461, get(T4_67460, NM(240), SITE(100170)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t148480 = T4_67460; ({ const Value t148481[] = {Value(1.0)}; invoke(t148480, NM(126), SITE(100171), t148481, uint32_t(1)); }); })))))}; call(G.pumpWheel_2184, undefined, t148479, uint32_t(5)); });
(void)({ const Value t148482[] = {K_67458, P14_67461, get(T4_67460, NM(240), SITE(100172)), Value(2.4), Value(7.0)}; call(G.dam_2185, undefined, t148482, uint32_t(5)); });
(void)({ const Value t148483 = P14_67461; ({ const Value t148484[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_67460, NM(48), SITE(100173)), Value(1.4)}; invoke(t148483, NM(246), SITE(100174), t148484, uint32_t(3)); }); });
(void)({ const Value t148485 = P14_67461; ({ const Value t148486[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t148487 = T4_67460; ({ const Value t148488[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t148487, NM(240), SITE(100175), t148488, uint32_t(1)); }); })}; invoke(t148485, NM(82), SITE(100176), t148486, uint32_t(5)); }); });
Value k_67462 = (equal(get(get(K_67458, NM(120), SITE(100177)), NM(376), SITE(100178)), TX(7993)) ? TX(1235) : TX(1156));
(void)({ const Value t148489[] = {K_67458, ({ const Value t148490[] = {K_67458, get(i_67459, NM(106), SITE(100179)), Value((-2.0))}; call(G.day10_2144, undefined, t148490, uint32_t(3)); }), Value(function(w10978, "", 0, {K_67458, k_67462, i_67459}, 2))}; call(G.show_2146, undefined, t148489, uint32_t(3)); });
(void)({ Value t148491 = add(get(i_67459, NM(77), SITE(100180)), Value(12.0)); Value t148492 = get(i_67459, NM(108), SITE(100181)); Value t148493 = get(i_67459, NM(106), SITE(100182)); f2608(K_67458, TX(2037), t148491, t148492, Value(5.0), t148493, get(T4_67460, NM(240), SITE(100183)), undefined, undefined); });
return undefined;
}
// function 72552
Value w11113(const Call& c) { (void)c;   const Value S37_68076 = c.fn->held_()[0];   
(void)f2674(S37_68076, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2674(S37_68076, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t150435 = S37_68076; ({ const Value t150436[] = {Value(2.4), made(SHAPE(1765), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t150435, NM(125), SITE(101453), t150436, uint32_t(2)); }); });
return undefined;
}
// spirit 74605
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_69054 = c[0]; Value q2_69055 = c[1]; Value T4_69056 = c[2]; 
const Value t153148 = T4_69056; needObject(t153148); Value m3_69057 = get(t153148, NM(235), SITE(103129)); Value P14_69058 = ({ const Value t153149[] = {K_69054, get(T4_69056, NM(7), SITE(103130)), get(T4_69056, NM(8), SITE(103131)), m3_69057, get(T4_69056, NM(239), SITE(103132))}; call(G.pen5_2241, undefined, t153149, uint32_t(5)); }); Value f3_69059 = get(T4_69056, NM(161), SITE(103133)); const Value t153150 = K_69054; needObject(t153150); Value c2_69060 = get(t153150, NM(128), SITE(103134)); Value time_69061 = get(t153150, NM(123), SITE(103135));
(void)({ const Value t153151 = T4_69056; ({ const Value t153152[] = {get(T4_69056, NM(7), SITE(103136)), get(T4_69056, NM(8), SITE(103137)), Value(0.7)}; invoke(t153151, NM(315), SITE(103138), t153152, uint32_t(3)); }); });
(void)({ const double t153153 = 0.9; set(c2_69060, NM(162), Value(t153153), SITE(103139)); t153153; });
(void)({ const Value t153154 = P14_69058; ({ const Value t153155[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t153156[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_69059, undefined, t153156, uint32_t(1)); })}; invoke(t153154, NM(82), SITE(103140), t153155, uint32_t(5)); }); });
(void)({ const Value t153157 = P14_69058; ({ const Value t153158[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t153159[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_69059, undefined, t153159, uint32_t(1)); })}; invoke(t153157, NM(82), SITE(103141), t153158, uint32_t(5)); }); });
(void)({ const Value t153160 = P14_69058; ({ const Value t153161[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t153162[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_69059, undefined, t153162, uint32_t(1)); })}; invoke(t153160, NM(82), SITE(103142), t153161, uint32_t(5)); }); });
(void)({ const Value t153163 = P14_69058; ({ const Value t153164[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t153165 = K_69054; ({ const Value t153166[] = {({ const Value t153167 = K_69054; ({ const Value t153168[] = {({ const Value t153169 = get(K_69054, NM(171), SITE(103143)); ({ const Value t153170[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t153169, NM(267), SITE(103144), t153170, uint32_t(1)); }); }), G.WARM12_2232, Value((0.8 * num(get(get(K_69054, NM(171), SITE(103145)), NM(203), SITE(103146)))))}; invoke(t153167, NM(234), SITE(103147), t153168, uint32_t(3)); }); })}; invoke(t153165, NM(233), SITE(103148), t153166, uint32_t(1)); }); })}; invoke(t153163, NM(82), SITE(103149), t153164, uint32_t(5)); }); });
(void)({ const Value t153171 = P14_69058; ({ const Value t153172[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t153173[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_69059, undefined, t153173, uint32_t(1)); })}; invoke(t153171, NM(481), SITE(103150), t153172, uint32_t(2)); }); });
(void)({ const Value t153174 = P14_69058; ({ const Value t153175[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t153176[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_69059, undefined, t153176, uint32_t(1)); })}; invoke(t153174, NM(481), SITE(103151), t153175, uint32_t(3)); }); });
(void)({ const Value t153177 = P14_69058; ({ const Value t153178[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t153179[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_69059, undefined, t153179, uint32_t(1)); }), Value(false)}; invoke(t153177, NM(231), SITE(103152), t153178, uint32_t(5)); }); });
if (less(get(get(K_69054, NM(171), SITE(103153)), NM(203), SITE(103154)), Value(0.01), 1)) {
(void)({ const Value t153180[] = {K_69054, ({ const Value t153181 = P14_69058; ({ const Value t153182[] = {Value(0.0)}; invoke(t153181, NM(83), SITE(103155), t153182, uint32_t(1)); }); }), ({ const Value t153183 = P14_69058; ({ const Value t153184[] = {Value(1.6)}; invoke(t153183, NM(241), SITE(103156), t153184, uint32_t(1)); }); }), Value((1.6 * num(m3_69057))), G.WARM12_2232, Value((0.4 * num(get(get(K_69054, NM(171), SITE(103157)), NM(203), SITE(103158)))))}; call(G.glow2_2242, undefined, t153180, uint32_t(6)); });
}
{ double e_69062 = 0.0;
for (; (e_69062 < 3.0); (e_69062 = (e_69062 + 1.0))) {
{
Value u_69063 = f58(time_69061, 0.2, e_69062, Value(3.0), undefined);
(void)({ Value t153193 = ({ const Value t153186 = P14_69058; ({ const Value t153187[] = {Value((0.55 + (std::sin(({ double t153188 = (num(u_69063) * 6.0); (t153188 + e_69062); })) * 0.1)))}; invoke(t153186, NM(83), SITE(103159), t153187, uint32_t(1)); }); }); Value t153194 = ({ const Value t153189 = P14_69058; ({ const Value t153190[] = {Value((1.4 + (num(u_69063) * 1.5)))}; invoke(t153189, NM(241), SITE(103160), t153190, uint32_t(1)); }); }); double t153195 = ((0.05 + (num(u_69063) * 0.18)) * num(m3_69057)); Value t153196 = ({ const Value t153191 = K_69054; ({ const Value t153192[] = {get(get(K_69054, NM(171), SITE(103161)), NM(274), SITE(103162)), G.WHITE12_2231, Value(0.3)}; invoke(t153191, NM(234), SITE(103163), t153192, uint32_t(3)); }); }); double t153197 = (0.3 * (1.0 - num(u_69063))); f66(c2_69060, t153193, t153194, t153195, t153196, Value(t153197), Value(e_69062)); });
}
} }
return undefined;
}
// mat5 75316
Value f11307(Value q2_69450, Value K_69438, Value T4_69441) { 
return ({ const Value t154289 = K_69438; ({ const Value t154290[] = {({ const Value t154291 = T4_69441; ({ const Value t154292[] = {q2_69450}; invoke(t154291, NM(633), SITE(103973), t154292, uint32_t(1)); }); })}; invoke(t154289, NM(233), SITE(103974), t154290, uint32_t(1)); }); });
}
// knolls 75481
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value X_69518 = c[0]; Value z_69519 = c[1]; Value base10_69520 = c[2]; Value k_69521 = c[3]; Value sd_69522 = c[4]; 
double G16_69523 = ((num(z_69519) * 0.34) + 150.0); Value a2_69524 = ({ const Value t154374[] = {sd_69522, k_69521, Value((num(X_69518) / G16_69523))}; call(G.noise_227, undefined, t154374, uint32_t(3)); }); Value b_69525 = ({ const Value t154375[] = {sd_69522, add(k_69521, Value(40.0)), Value((num(X_69518) / (G16_69523 * 0.37)))}; call(G.noise_227, undefined, t154375, uint32_t(3)); }); double off3_69526 = Jmax(0.0, (num(z_69519) - 40.0)); double s2_69527 = std::tanh(((num(({ const Value t154376[] = {sd_69522, Value(610.0), Value((num(X_69518) / 2300.0))}; call(G.noise_227, undefined, t154376, uint32_t(3)); })) * 2.0) + 0.5)); double d_69528 = (1.1 - Jhypot((num(a2_69524) * 1.5), 0.3));
if (less(z_69519, Value(60.0), 0)) {
return add(base10_69520, Value(((off3_69526 * 0.09) * s2_69527)));
}
Value hill2_69529 = ({ Value t154378 = add(add(base10_69520, Value((((s2_69527 > 0.0) ? ((Jmin(off3_69526, 900.0) * 0.2) * s2_69527) : ((((-Jmin(off3_69526, 260.0)) * 0.24) * (-s2_69527)) + ((Jmax(0.0, (off3_69526 - 420.0)) * 0.16) * num(({ const Value t154377[] = {Value((-s2_69527)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t154377, uint32_t(3)); }))))) * (0.55 + (0.7 * d_69528))))), Value(((Jmin(off3_69526, 1400.0) * 0.05) * d_69528))); add(t154378, Value(((off3_69526 * 0.006) * num(b_69525)))); });
return ({ const Value t154379[] = {hill2_69529, ({ Value t154381 = ({ Value t154380 = add(add(base10_69520, Value(190.0)), Value(((560.0 * d_69528) * d_69528))); add(t154380, Value((130.0 * num(b_69525)))); }); add(t154381, Value((less(z_69519, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t154382[] = {Value(std::log(num(z_69519))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_225, undefined, t154382, uint32_t(3)); })}; call(G.mix3_223, undefined, t154379, uint32_t(3)); });
}
// function 77865
Value w11463(const Call& c) { (void)c;     Value __70609 = c[0]; Value e_70610 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70610) * 2.0)))}), listed({Value(((-134.0) + (num(e_70610) * 13.0))), Value(15.0)})});
}
// add4 81504
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value name_71886 = c[0]; Value q2_71887 = c[1]; Value can5_71888 = c[2]; 
for (Walk t160557(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t160557.next();) { Value k_71889 = t160557.now();
if (equal(Value(kindOf(element(q2_71887, k_71889))), TX(100))) {
(void)({ const Value t160559 = ({ const Value t160558[] = {element(q2_71887, k_71889)}; call(G.P27_2471, undefined, t160558, uint32_t(1)); }); put(q2_71887, k_71889, t160559); t160559; });
}
}
(void)({ const Value t160561 = G.CARS_725; const Value t160562 = name_71886; Value t160560 = element(t160561, t160562); if (!truthy(t160560)) { t160560 = q2_71887; put(t160561, t160562, t160560); } t160560; });
(void)({ const Value t160564 = G.CAN_757; const Value t160565 = name_71886; Value t160563 = element(t160564, t160565); if (!truthy(t160563)) { t160563 = can5_71888; put(t160564, t160565, t160563); } t160563; });
return undefined;
}
// waterslides 82666
Value w11838(const Call& c) { Globals& G = *now_; (void)c;     Value K_72480 = c[0]; Value i_72481 = c[1]; Value T4_72482 = c[2]; 
Value P14_72483 = ({ const Value t162557[] = {K_72480, i_72481, T4_72482}; call(G.begin_2479, undefined, t162557, uint32_t(3)); }); const Value t162558 = K_72480; needObject(t162558); Value time_72484 = get(t162558, NM(123), SITE(108755)); Value col_72485 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t162559 = P14_72483; ({ const Value t162560[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t162561 = T4_72482; ({ const Value t162562[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t162561, NM(240), SITE(108756), t162562, uint32_t(1)); }); }), Value(1.2)}; invoke(t162559, NM(246), SITE(108757), t162560, uint32_t(3)); }); });
(void)({ const Value t162563 = P14_72483; ({ const Value t162564[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t162565 = T4_72482; ({ const Value t162566[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t162565, NM(240), SITE(108758), t162566, uint32_t(1)); }); })}; invoke(t162563, NM(82), SITE(108759), t162564, uint32_t(5)); }); });
(void)({ const Value t162567 = P14_72483; ({ const Value t162568[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t162569 = T4_72482; ({ const Value t162570[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t162569, NM(240), SITE(108760), t162570, uint32_t(1)); }); })}; invoke(t162567, NM(245), SITE(108761), t162568, uint32_t(2)); }); });
(void)({ const Value t162571 = P14_72483; ({ const Value t162572[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t162571, NM(246), SITE(108762), t162572, uint32_t(1)); }); });
{ double j_72486 = 0.0;
for (; (j_72486 < 3.0); (j_72486 = (j_72486 + 1.0))) {
{
double d_72487 = ((j_72486 == 1.0) ? (-1.0) : 1.0); Value l_72488 = Value(array());
{ double e_72489 = 0.0;
for (; (e_72489 <= 24.0); (e_72489 = (e_72489 + 1.0))) {
{
double u_72490 = (e_72489 / 24.0);
(void)({ const Value t162575 = l_72488; ({ const Value t162576[] = {listed({Value((d_72487 * ({ double t162577 = (4.0 + ((20.0 + (6.0 * j_72486)) * u_72490)); (t162577 + (4.0 * std::sin(((u_72490 * 9.0) + j_72486)))); }))), Value((({ double t162578 = (20.6 * Jpow((1.0 - u_72490), (1.1 + (0.3 * j_72486)))); (t162578 + ((1.4 * std::sin(((u_72490 * 12.0) + j_72486))) * (1.0 - u_72490))); }) + 0.6))})}; invoke(t162575, NM(2), SITE(108763), t162576, uint32_t(1)); }); });
}
} }
(void)({ const Value t162579 = P14_72483; ({ const Value t162580[] = {listed({l_72488}), ({ const Value t162581 = T4_72482; ({ const Value t162582[] = {element(col_72485, j_72486)}; invoke(t162581, NM(240), SITE(108764), t162582, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_72483, NM(235), SITE(108765))))))}; invoke(t162579, NM(246), SITE(108766), t162580, uint32_t(3)); }); });
if ((less(get(get(K_72480, NM(171), SITE(108767)), NM(203), SITE(108768)), Value(0.5), 0) && less(get(get(K_72480, NM(120), SITE(108769)), NM(104), SITE(108770)), Value(18.0), 1))) {
{
double u_72491 = Jmod(({ double t162583 = (num(time_72484) * 0.14); (t162583 + (j_72486 * 0.37)); }), 1.0); Value p_72492 = element(l_72488, double(i32((u_72491 * 24.0)) | i32(0.0)));
(void)({ const Value t162584 = P14_72483; ({ const Value t162585[] = {element(p_72492, 0.0), add(element(p_72492, 1.0), Value(0.8)), Value(0.6), ({ const Value t162586 = T4_72482; ({ const Value t162587[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t162586, NM(240), SITE(108771), t162587, uint32_t(1)); }); }), Value(false)}; invoke(t162584, NM(231), SITE(108772), t162585, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t162588 = P14_72483; ({ const Value t162589[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t162590 = T4_72482; ({ const Value t162591[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t162590, NM(240), SITE(108773), t162591, uint32_t(1)); }); })}; invoke(t162588, NM(82), SITE(108774), t162589, uint32_t(5)); }); });
for (Walk t162592(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t162592.next();) { const Value t162593 = listOf(t162592.now()); Value x_72493 = element(t162593, 0.0); Value h4_72494 = element(t162593, 1.0);
(void)({ double t162596 = double(i32(num(add(get(i_72481, NM(106), SITE(108775)), x_72493))) | i32(0.0)); f2912(K_72480, P14_72483, x_72493, h4_72494, Value(t162596), ({ const Value t162594 = T4_72482; ({ const Value t162595[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t162594, NM(240), SITE(108776), t162595, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// function 82692
Value w11840(const Call& c) { (void)c;     Value x_72503 = c[0]; 
return listed({listed({x_72503, Value(0.4)}), listed({x_72503, Value(6.9)})});
}
// tarpon 83015
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value K_72743 = c[0]; Value q2_72744 = c[1]; Value T4_72745 = c[2]; 
double t_72746 = Jmod(num(({ double t163249 = (num(get(K_72743, NM(123), SITE(109214))) * 0.16); add(Value(t163249), ({ const Value t163247 = T4_72745; ({ const Value t163248[] = {Value(1.0)}; invoke(t163247, NM(126), SITE(109215), t163248, uint32_t(1)); }); })); })), 1.0); double u_72747 = (t_72746 / 0.13);
if ((u_72747 > 1.0)) {
return undefined;
}
Value z_72748 = get(q2_72744, NM(108), SITE(109216)); double m3_72749 = ({ Value t163250 = get(K_72743, NM(181), SITE(109217)); (num(t163250) / num(add(z_72748, get(K_72743, NM(285), SITE(109218))))); }); const Value t163251 = K_72743; needObject(t163251); Value c2_72750 = get(t163251, NM(128), SITE(109219)); Value x_72751 = ({ const Value t163252 = K_72743; ({ const Value t163253[] = {add(get(q2_72744, NM(77), SITE(109220)), Value((u_72747 * 2.0))), z_72748}; invoke(t163252, NM(296), SITE(109221), t163253, uint32_t(2)); }); }); Value y_72752 = ({ const Value t163254 = K_72743; ({ const Value t163255[] = {Value(0.0), z_72748}; invoke(t163254, NM(297), SITE(109222), t163255, uint32_t(2)); }); });
(void)({ const Value t163256 = c2_72750; invoke(t163256, NM(31), SITE(109223), nullptr, uint32_t(0)); });
(void)({ const Value t163257 = c2_72750; invoke(t163257, NM(159), SITE(109224), nullptr, uint32_t(0)); });
(void)({ const Value t163258 = c2_72750; ({ const Value t163259[] = {Value((num(x_72751) - 60.0)), Value((num(y_72752) - 90.0)), Value(120.0), Value(90.0)}; invoke(t163258, NM(214), SITE(109225), t163259, uint32_t(4)); }); });
(void)({ const Value t163260 = c2_72750; invoke(t163260, NM(290), SITE(109226), nullptr, uint32_t(0)); });
(void)({ const Value t163261 = c2_72750; ({ const Value t163262[] = {x_72751, Value((num(y_72752) - (((std::sin((M_PI * u_72747)) * 1.7) - 0.3) * m3_72749)))}; invoke(t163261, NM(180), SITE(109227), t163262, uint32_t(2)); }); });
(void)({ const Value t163263 = c2_72750; ({ const Value t163264[] = {Value(((-1.1) * std::cos((M_PI * u_72747))))}; invoke(t163263, NM(556), SITE(109228), t163264, uint32_t(1)); }); });
Value P14_72753 = ({ const Value t163265[] = {K_72743, Value(0.0), Value(0.0), Value(m3_72749), get(T4_72745, NM(239), SITE(109229))}; call(G.pen5_2241, undefined, t163265, uint32_t(5)); });
(void)({ const Value t163266 = P14_72753; ({ const Value t163267[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t163268 = T4_72745; ({ const Value t163269[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t163268, NM(161), SITE(109230), t163269, uint32_t(1)); }); })}; invoke(t163266, NM(481), SITE(109231), t163267, uint32_t(2)); }); });
(void)({ const Value t163270 = c2_72750; invoke(t163270, NM(38), SITE(109232), nullptr, uint32_t(0)); });
(void)({ Value t163274 = get(K_72743, NM(128), SITE(109236)); ({ const Value t163273 = ({ const Value t163271 = K_72743; ({ const Value t163272[] = {G.WHITE15_2468, Value((0.5 * num(get(get(K_72743, NM(171), SITE(109233)), NM(263), SITE(109234)))))}; invoke(t163271, NM(233), SITE(109235), t163272, uint32_t(2)); }); }); set(t163274, NM(25), t163273, SITE(109237)); t163273; }); });
(void)({ const Value t163275 = get(K_72743, NM(128), SITE(109238)); ({ const Value t163276[] = {Value((num(x_72751) - m3_72749)), Value((num(y_72752) - 1.0)), Value((2.0 * m3_72749)), Value(1.4)}; invoke(t163275, NM(44), SITE(109239), t163276, uint32_t(4)); }); });
return undefined;
}
// mailbox 83095
Value w11882(const Call& c) { Globals& G = *now_; (void)c;     Value K_72800 = c[0]; Value q2_72801 = c[1]; Value T4_72802 = c[2]; 
Value P14_72803 = ({ const Value t163432[] = {K_72800, T4_72802}; call(G.small6_2480, undefined, t163432, uint32_t(2)); }); Value f3_72804 = get(T4_72802, NM(161), SITE(109336)); double k_72805 = (truthy(({ const Value t163439 = get(({ Value t163437 = get(K_72800, NM(372), SITE(109339)); element(t163437, get(K_72800, NM(373), SITE(109340))); }), NM(459), SITE(109341)); truthy(t163439) ? t163439 : get(({ Value t163438 = get(K_72800, NM(372), SITE(109342)); element(t163438, get(K_72800, NM(373), SITE(109343))); }), NM(3033), SITE(109344)); })) ? double(i32((num(({ const Value t163433 = T4_72802; ({ const Value t163434[] = {Value(1.0)}; invoke(t163433, NM(126), SITE(109337), t163434, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t163435 = T4_72802; ({ const Value t163436[] = {Value(1.0)}; invoke(t163435, NM(126), SITE(109338), t163436, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t163440 = P14_72803; ({ const Value t163441[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t163442[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_72804, undefined, t163442, uint32_t(1)); }), Value(1.8)}; invoke(t163440, NM(246), SITE(109345), t163441, uint32_t(3)); }); });
if ((k_72805 == 0.0)) {
{
Value g_72806 = ({ const Value t163443[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_72804, undefined, t163443, uint32_t(1)); });
(void)({ const Value t163444 = P14_72803; ({ const Value t163445[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_72806}; invoke(t163444, NM(245), SITE(109346), t163445, uint32_t(2)); }); });
(void)({ const Value t163446 = P14_72803; ({ const Value t163447[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_72806}; invoke(t163446, NM(481), SITE(109347), t163447, uint32_t(2)); }); });
(void)({ const Value t163448 = P14_72803; ({ const Value t163449[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t163450 = K_72800; ({ const Value t163451[] = {G.BLACK14_2470}; invoke(t163450, NM(233), SITE(109348), t163451, uint32_t(1)); }); }), Value(false)}; invoke(t163448, NM(231), SITE(109349), t163449, uint32_t(5)); }); });
}
} else {
if ((k_72805 == 1.0)) {
{
(void)({ const Value t163452 = P14_72803; ({ const Value t163453[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t163454[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_72804, undefined, t163454, uint32_t(1)); })}; invoke(t163452, NM(231), SITE(109350), t163453, uint32_t(4)); }); });
(void)({ const Value t163455 = P14_72803; ({ const Value t163456[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t163457[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_72804, undefined, t163457, uint32_t(1)); })}; invoke(t163455, NM(245), SITE(109351), t163456, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t163458 = P14_72803; ({ const Value t163459[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t163460[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_72804, undefined, t163460, uint32_t(1)); })}; invoke(t163458, NM(481), SITE(109352), t163459, uint32_t(2)); }); });
(void)({ const Value t163461 = P14_72803; ({ const Value t163462[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t163463[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72804, undefined, t163463, uint32_t(1)); }), Value(false)}; invoke(t163461, NM(82), SITE(109353), t163462, uint32_t(6)); }); });
}
}
}
return undefined;
}
// rows_ 84370
Value w11959(const Call& c) { (void)c;     Value P14_73218 = c[0]; Value a2_73219 = c[1]; Value b_73220 = c[2]; Value n3_73221 = c[3]; Value y02_73222 = c[4]; Value y12_73223 = c[5]; 
return ({ const Value t164484 = global(NM(154), SITE(110013)); ({ const Value t164485[] = {made(SHAPE(11), {add(n3_73221, Value(1.0))}), Value(function(w11960, "", 2, {a2_73219, b_73220, n3_73221, y02_73222, y12_73223}, 2))}; invoke(t164484, NM(100), SITE(110014), t164485, uint32_t(2)); }); });
}
// r 84754
Value f11993(double n3_73487, Value T4_73474, Box* e_73478) { 
return ({ const Value t165397 = T4_73474; ({ const Value t165398[] = {Value(((num(e_73478->v) * 17.0) + n3_73487))}; invoke(t165397, NM(126), SITE(110497), t165398, uint32_t(1)); }); });
}
// sugarmill 85159
Value w12035(const Call& c) { Globals& G = *now_; (void)c;     Value K_73785 = c[0]; Value i_73786 = c[1]; Value T4_73787 = c[2]; 
Value P14_73788 = ({ const Value t166333[] = {K_73785, T4_73787}; call(G.P04_2543, undefined, t166333, uint32_t(2)); }); const Value t166334 = T4_73787; needObject(t166334); Value mat5_73789 = get(t166334, NM(240), SITE(111003)); Value r_73790 = get(t166334, NM(126), SITE(111004)); Value m3_73791 = get(t166334, NM(235), SITE(111005)); Value w_73792 = ({ const Value t166335[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_73789, undefined, t166335, uint32_t(1)); }); Value dk_73793 = ({ const Value t166336[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_73789, undefined, t166336, uint32_t(1)); }); Value on13_73794 = ({ const Value t166337[] = {K_73785}; call(G.season2_2547, undefined, t166337, uint32_t(1)); });
(void)({ const Value t166338 = P14_73788; ({ const Value t166339[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_73792}; invoke(t166338, NM(82), SITE(111006), t166339, uint32_t(5)); }); });
(void)({ const Value t166340 = P14_73788; ({ const Value t166341[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_73793}; invoke(t166340, NM(245), SITE(111007), t166341, uint32_t(2)); }); });
(void)({ const Value t166342 = P14_73788; ({ const Value t166343[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_73792}; invoke(t166342, NM(82), SITE(111008), t166343, uint32_t(5)); }); });
(void)({ const Value t166344 = P14_73788; ({ const Value t166345[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_73793}; invoke(t166344, NM(82), SITE(111009), t166345, uint32_t(5)); }); });
(void)({ const Value t166346 = P14_73788; ({ const Value t166347[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t166348[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_73789, undefined, t166348, uint32_t(1)); })}; invoke(t166346, NM(82), SITE(111010), t166347, uint32_t(5)); }); });
(void)({ const Value t166349 = P14_73788; ({ const Value t166350[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_73793}; invoke(t166349, NM(245), SITE(111011), t166350, uint32_t(2)); }); });
{ double e_73795 = 0.0;
for (; (e_73795 < 14.0); (e_73795 = (e_73795 + 1.0))) {
(void)({ const Value t166352 = P14_73788; ({ const Value t166353[] = {Value(((-66.0) + (e_73795 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t166354[] = {K_73785, ({ const Value t166355[] = {Value(e_73795)}; call(r_73790, undefined, t166355, uint32_t(1)); })}; call(G.pane3_2240, undefined, t166354, uint32_t(2)); }), Value(less(m3_73791, Value(1.0), 1))}; invoke(t166352, NM(82), SITE(111012), t166353, uint32_t(6)); }); });
} }
(void)({ const Value t166356[] = {K_73785, P14_73788, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_73786, NM(106), SITE(111013)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2552, undefined, t166356, uint32_t(12)); });
for (Walk t166357(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t166357.next();) { const Value t166358 = listOf(t166357.now()); Value x_73796 = element(t166358, 0.0); Value H6_73797 = element(t166358, 1.0);
{
(void)({ const Value t166359 = P14_73788; ({ const Value t166360[] = {listed({listed({Value((num(x_73796) - 1.8)), Value(16.0)}), listed({Value((num(x_73796) - 1.4)), H6_73797}), listed({add(x_73796, Value(1.4)), H6_73797}), listed({add(x_73796, Value(1.8)), Value(16.0)})}), ({ const Value t166361[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_73789, undefined, t166361, uint32_t(1)); })}; invoke(t166359, NM(245), SITE(111014), t166360, uint32_t(2)); }); });
(void)({ const Value t166362 = P14_73788; ({ const Value t166363[] = {Value((num(x_73796) - 1.6)), Value((num(H6_73797) - 4.0)), Value(3.2), Value(2.0), ({ const Value t166364[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_73789, undefined, t166364, uint32_t(1)); }), Value(false)}; invoke(t166362, NM(82), SITE(111015), t166363, uint32_t(6)); }); });
if (less(on13_73794, Value(0.1), 1)) {
{ double e_73798 = 0.0;
for (; (e_73798 < 6.0); (e_73798 = (e_73798 + 1.0))) {
{
Value u_73799 = ({ Value t166366 = get(K_73785, NM(123), SITE(111016)); double t166367 = e_73798; f58(t166366, 0.05, t166367, Value(6.0), Value((num(x_73796) * 0.01))); });
(void)({ Value t166378 = get(K_73785, NM(128), SITE(111017)); Value t166379 = ({ Value t166370 = ({ const Value t166368 = P14_73788; ({ const Value t166369[] = {x_73796}; invoke(t166368, NM(83), SITE(111018), t166369, uint32_t(1)); }); }); add(t166370, Value((((num(u_73799) * 34.0) + 2.0) * num(m3_73791)))); }); Value t166380 = ({ const Value t166371 = P14_73788; ({ const Value t166372[] = {({ Value t166373 = add(H6_73797, Value(3.0)); add(t166373, Value((num(u_73799) * 20.0))); })}; invoke(t166371, NM(241), SITE(111019), t166372, uint32_t(1)); }); }); double t166381 = ((2.4 + (8.0 * num(u_73799))) * num(m3_73791)); Value t166382 = ({ const Value t166374 = K_73785; ({ const Value t166375[] = {get(get(K_73785, NM(171), SITE(111020)), NM(274), SITE(111021)), G.WHITE16_2535, Value((0.5 * num(get(get(K_73785, NM(171), SITE(111022)), NM(263), SITE(111023)))))}; invoke(t166374, NM(234), SITE(111024), t166375, uint32_t(3)); }); }); double t166383 = ({ double t166377 = ({ double t166376 = (0.46 * num(on13_73794)); (t166376 * (1.0 - num(u_73799))); }); (t166377 * Jmin(1.0, (num(u_73799) * 8.0))); }); f66(t166378, t166379, t166380, t166381, t166382, Value(t166383), Value(e_73798)); });
}
} }
}
}
}
(void)({ const Value t166384 = P14_73788; ({ const Value t166385[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_73793, Value(Jmax(1.4, (1.4 * num(m3_73791))))}; invoke(t166384, NM(246), SITE(111025), t166385, uint32_t(3)); }); });
(void)({ const Value t166386 = P14_73788; ({ const Value t166387[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t166388[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_73789, undefined, t166388, uint32_t(1)); })}; invoke(t166386, NM(82), SITE(111026), t166387, uint32_t(5)); }); });
(void)({ const Value t166389 = P14_73788; ({ const Value t166390[] = {TX(8361), Value(58.0), Value(5.7), Value(1.7), ({ const Value t166391 = K_73785; ({ const Value t166392[] = {G.WHITE16_2535, Value(0.95)}; invoke(t166391, NM(233), SITE(111027), t166392, uint32_t(2)); }); })}; invoke(t166389, NM(37), SITE(111028), t166390, uint32_t(5)); }); });
if (less(on13_73794, Value(0.3), 1)) {
{ double e_73800 = 0.0;
for (; (e_73800 < 3.0); (e_73800 = (e_73800 + 1.0))) {
{
double x_73801 = (84.0 + (e_73800 * 17.0));
(void)({ const Value t166394 = P14_73788; ({ const Value t166395[] = {Value((x_73801 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t166396[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_73789, undefined, t166396, uint32_t(1)); })}; invoke(t166394, NM(82), SITE(111029), t166395, uint32_t(5)); }); });
(void)({ const Value t166397 = P14_73788; ({ const Value t166398[] = {listed({listed({Value((x_73801 - 6.0)), Value(4.2)}), listed({Value((x_73801 - 3.0)), Value(5.2)}), listed({Value((x_73801 + 3.0)), Value(5.4)}), listed({Value((x_73801 + 6.0)), Value(4.2)})}), ({ const Value t166399[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_73789, undefined, t166399, uint32_t(1)); })}; invoke(t166397, NM(245), SITE(111030), t166398, uint32_t(2)); }); });
(void)({ const Value t166400 = P14_73788; ({ const Value t166401[] = {Value((x_73801 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t166402[] = {({ Value t166403 = G.SHADE_2475; element(t166403, e_73800); })}; call(mat5_73789, undefined, t166402, uint32_t(1)); })}; invoke(t166400, NM(82), SITE(111031), t166401, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t166404[] = {K_73785, P14_73788, ({ const Value t166405 = global(NM(154), SITE(111032)); ({ const Value t166406[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w12036, "", 2, {}, 2))}; invoke(t166405, NM(100), SITE(111033), t166406, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t166404, uint32_t(6)); });
if (less(get(get(K_73785, NM(171), SITE(111034)), NM(203), SITE(111035)), Value(0.01), 1)) {
(void)({ const Value t166407[] = {K_73785, ({ const Value t166408 = P14_73788; ({ const Value t166409[] = {Value(8.0)}; invoke(t166408, NM(83), SITE(111036), t166409, uint32_t(1)); }); }), ({ const Value t166410 = P14_73788; ({ const Value t166411[] = {Value(16.0)}; invoke(t166410, NM(241), SITE(111037), t166411, uint32_t(1)); }); }), Value((40.0 * num(m3_73791))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_73785, NM(171), SITE(111038)), NM(203), SITE(111039)))))}; call(G.glow2_2242, undefined, t166407, uint32_t(6)); });
}
return undefined;
}
// bigwheel 85392
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value K_73932 = c[0]; Value i_73933 = c[1]; Value T4_73934 = c[2]; 
Value P14_73935 = ({ const Value t166882[] = {K_73932, T4_73934}; call(G.P04_2543, undefined, t166882, uint32_t(2)); }); const Value t166883 = T4_73934; needObject(t166883); Value mat5_73936 = get(t166883, NM(240), SITE(111262)); Value m3_73937 = get(t166883, NM(235), SITE(111263)); Value r_73938 = get(t166883, NM(126), SITE(111264)); double R3_73939 = 58.0; double H6_73940 = 64.0; Value w_73941 = ({ const Value t166884[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_73936, undefined, t166884, uint32_t(1)); }); double a0_73942 = (num(get(K_73932, NM(123), SITE(111265))) * 0.012); Value q2_73943 = ({ Value t166886 = listed({get(G.NEON3_2236, NM(808), SITE(111266)), get(G.NEON3_2236, NM(1538), SITE(111267)), get(G.NEON3_2236, NM(3022), SITE(111268)), get(G.NEON3_2236, NM(896), SITE(111269))}); element(t166886, Jmod(std::floor(num(({ double t166885 = (num(get(K_73932, NM(123), SITE(111270))) / 9.0); add(Value(t166885), get(i_73933, NM(106), SITE(111271))); }))), 4.0)); });
(void)({ const Value t166887 = P14_73935; ({ const Value t166888[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73940)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_73940)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73940)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_73940)})})}), w_73941, Value(Jmax(1.3, (1.4 * num(m3_73937))))}; invoke(t166887, NM(246), SITE(111272), t166888, uint32_t(3)); }); });
(void)({ const Value t166889 = P14_73935; ({ const Value t166890[] = {({ const Value t166891 = global(NM(154), SITE(111273)); ({ const Value t166892[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12056, "", 2, {Value(H6_73940), Value(a0_73942), Value(R3_73939)}, 2))}; invoke(t166891, NM(100), SITE(111274), t166892, uint32_t(2)); }); }), ({ const Value t166893 = K_73932; ({ const Value t166894[] = {({ const Value t166895 = K_73932; ({ const Value t166896[] = {({ const Value t166897 = K_73932; ({ const Value t166898[] = {get(i_73933, NM(108), SITE(111275)), ({ const Value t166899 = get(K_73932, NM(171), SITE(111276)); ({ const Value t166900[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t166899, NM(267), SITE(111277), t166900, uint32_t(1)); }); })}; invoke(t166897, NM(284), SITE(111278), t166898, uint32_t(2)); }); }), get(get(K_73932, NM(171), SITE(111279)), NM(78), SITE(111280)), Value((0.4 * (1.0 - num(get(get(K_73932, NM(171), SITE(111281)), NM(263), SITE(111282))))))}; invoke(t166895, NM(234), SITE(111283), t166896, uint32_t(3)); }); }), Value(0.6)}; invoke(t166893, NM(233), SITE(111284), t166894, uint32_t(2)); }); }), Value(0.7)}; invoke(t166889, NM(246), SITE(111285), t166890, uint32_t(3)); }); });

(void)({ const Value t166901 = P14_73935; ({ const Value t166902[] = {f12057(1.0, R3_73939, H6_73940), w_73941, Value(Jmax(1.4, (1.2 * num(m3_73937))))}; invoke(t166901, NM(246), SITE(111286), t166902, uint32_t(3)); }); });
(void)({ const Value t166903 = P14_73935; ({ const Value t166904[] = {f12057(0.94, R3_73939, H6_73940), w_73941, Value(1.0)}; invoke(t166903, NM(246), SITE(111287), t166904, uint32_t(3)); }); });
(void)({ const Value t166905[] = {K_73932, P14_73935, f12057(0.97, R3_73939, H6_73940), q2_73943, Value(1.4)}; call(G.tube4_2243, undefined, t166905, uint32_t(5)); });
{ double e_73953 = 0.0;
for (; (e_73953 < 30.0); (e_73953 = (e_73953 + 1.0))) {
{
const Value t166908 = listOf(f12055((a0_73942 + ({ double t166907 = (e_73953 / 30.0); (t166907 * G.TAU43_2534); })), 1.045, R3_73939, H6_73940)); Value x_73954 = element(t166908, 0.0); Value y_73955 = element(t166908, 1.0);
(void)({ const Value t166909 = P14_73935; ({ const Value t166910[] = {x_73954, y_73955, Value(1.9), ({ const Value t166911 = K_73932; ({ const Value t166912[] = {({ const Value t166913 = K_73932; ({ const Value t166914[] = {({ const Value t166915 = K_73932; ({ const Value t166916[] = {({ const Value t166917 = K_73932; ({ const Value t166918[] = {get(i_73933, NM(108), SITE(111288)), ({ const Value t166919 = get(K_73932, NM(171), SITE(111289)); ({ const Value t166920[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t166919, NM(267), SITE(111290), t166920, uint32_t(1)); }); })}; invoke(t166917, NM(284), SITE(111291), t166918, uint32_t(2)); }); }), get(get(K_73932, NM(171), SITE(111292)), NM(78), SITE(111293)), Value((0.3 * (1.0 - num(get(get(K_73932, NM(171), SITE(111294)), NM(263), SITE(111295))))))}; invoke(t166915, NM(234), SITE(111296), t166916, uint32_t(3)); }); }), q2_73943, Value((0.5 * num(get(get(K_73932, NM(171), SITE(111297)), NM(203), SITE(111298)))))}; invoke(t166913, NM(234), SITE(111299), t166914, uint32_t(3)); }); })}; invoke(t166911, NM(233), SITE(111300), t166912, uint32_t(1)); }); }), Value(less(m3_73937, Value(0.7), 1))}; invoke(t166909, NM(231), SITE(111301), t166910, uint32_t(5)); }); });
}
} }
(void)({ const Value t166921 = P14_73935; ({ const Value t166922[] = {Value(0.0), Value(H6_73940), Value(3.4), w_73941}; invoke(t166921, NM(231), SITE(111302), t166922, uint32_t(4)); }); });
(void)({ const Value t166923 = P14_73935; ({ const Value t166924[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t166925[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_73936, undefined, t166925, uint32_t(1)); })}; invoke(t166923, NM(82), SITE(111303), t166924, uint32_t(5)); }); });
(void)({ const Value t166926 = P14_73935; ({ const Value t166927[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t166928[] = {K_73932, Value(0.3)}; call(G.glass_2551, undefined, t166928, uint32_t(2)); })}; invoke(t166926, NM(82), SITE(111304), t166927, uint32_t(5)); }); });
if (less(get(get(K_73932, NM(171), SITE(111305)), NM(203), SITE(111306)), Value(0.01), 1)) {
(void)({ const Value t166929[] = {K_73932, ({ const Value t166930 = P14_73935; ({ const Value t166931[] = {Value(0.0)}; invoke(t166930, NM(83), SITE(111307), t166931, uint32_t(1)); }); }), ({ const Value t166932 = P14_73935; ({ const Value t166933[] = {Value(H6_73940)}; invoke(t166932, NM(241), SITE(111308), t166933, uint32_t(1)); }); }), Value((74.0 * num(m3_73937))), q2_73943, Value((0.34 * num(get(get(K_73932, NM(171), SITE(111309)), NM(203), SITE(111310)))))}; call(G.glow2_2242, undefined, t166929, uint32_t(6)); });
}
for (Walk t166934(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t166934.next();) { Value x_73956 = t166934.now();
(void)({ double t166937 = (13.0 + (3.0 * num(({ const Value t166935[] = {add(x_73956, Value(80.0))}; call(r_73938, undefined, t166935, uint32_t(1)); })))); double t166938 = double(i32(num(add(get(i_73933, NM(106), SITE(111311)), x_73956))) & i32(1023.0)); f2912(K_73932, P14_73935, x_73956, Value(t166937), Value(t166938), ({ const Value t166936[] = {G.LEAF2_2539}; call(mat5_73936, undefined, t166936, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// S0 85517
Value w12069(const Call& c) { Globals& G = *now_; (void)c;     Value K_74022 = c[0]; Value T4_74023 = c[1]; Value t167214 = c[2]; if (t167214.undef()) t167214 = Value(1.0); Value dir_74024 = t167214; 
(void)({ const double t167215 = 0.9; set(get(K_74022, NM(128), SITE(111459)), NM(162), Value(t167215), SITE(111460)); t167215; });
return ({ const Value t167216[] = {K_74022, get(T4_74023, NM(7), SITE(111461)), get(T4_74023, NM(8), SITE(111462)), get(T4_74023, NM(235), SITE(111463)), get(T4_74023, NM(239), SITE(111464)), dir_74024}; call(G.pen5_2241, undefined, t167216, uint32_t(6)); });
}
// day15 86215
Value w12143(const Call& c) { (void)c;     Value e_74409 = c[0]; 
return Value(less(get(e_74409, NM(203), SITE(112052)), Value(0.6), 0));
}
// function 86789
Value w12187(const Call& c) { (void)c;     Value e_74488 = c[0]; 
return Value(less(get(e_74488, NM(203), SITE(112098)), Value(0.9), 0));
}
// soundAt 87501
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value w_74638 = c[0]; Value s2_74639 = c[1]; 
Value r_74640 = ({ const Value t168515[] = {w_74638, s2_74639}; call(G.roofOver_2668, undefined, t168515, uint32_t(2)); });
return (!truthy(r_74640) ? TX(2) : (truthy(({ const Value t168521[] = {w_74638, s2_74639}; call(G.lockAt_2648, undefined, t168521, uint32_t(2)); })) ? TX(655) : (equal(r_74640, TX(1410)) ? TX(1410) : ({ const Value t168520 = ({ Value t168517; t168517 = ({ const Value t168519 = ({ const Value t168518[] = {w_74638, s2_74639}; call(G.hallAt_2667, undefined, t168518, uint32_t(2)); }); if (t168519.none()) goto L168516; get(t168519, NM(56), SITE(112298)); }); L168516: t168517; }); truthy(t168520) ? t168520 : TX(655); }))));
}
// constructor 87569
Value w12252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74687 = c[0]; Value n3_74688 = c[1]; Value px3_74689 = c[2]; 
(void)({ const Value t168585 = c2_74687; set(self, NM(128), t168585, SITE(112340)); t168585; });
(void)({ const Value t168586 = n3_74688; set(self, NM(115), t168586, SITE(112341)); t168586; });
(void)({ const Value t168587 = px3_74689; set(self, NM(1819), t168587, SITE(112342)); t168587; });
(void)({ const Value t168588 = TX(82); set(c2_74687, NM(156), t168588, SITE(112343)); t168588; });
(void)({ const double t168589 = (0.8 * num(px3_74689)); set(c2_74687, NM(162), Value(t168589), SITE(112344)); t168589; });
return self;
}
// ink 87583
Value w12255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t168595 = c[0]; if (t168595.undef()) t168595 = Value(0.34); Value a2_74695 = t168595; 
(void)({ Value t168598 = get(self, NM(128), SITE(112348)); ({ const Value t168597 = ({ const Value t168596[] = {(truthy(get(self, NM(115), SITE(112347))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_74695}; call(G.css3_2681, undefined, t168596, uint32_t(2)); }); set(t168598, NM(158), t168597, SITE(112349)); t168597; }); });
(void)({ Value t168600 = get(self, NM(128), SITE(112351)); ({ const double t168599 = (0.8 * num(get(self, NM(1819), SITE(112350)))); set(t168600, NM(162), Value(t168599), SITE(112352)); t168599; }); });
return undefined;
}
// bikes 88583
Value w12374(const Call& c) { (void)c;     Value E2_75331 = c[0]; 
{ double k_75332 = 0.0;
for (; (k_75332 < 6.0); (k_75332 = (k_75332 + 1.0))) {
{
if (less(({ const Value t169982 = E2_75331; ({ const Value t169983[] = {Value((5.0 + k_75332))}; invoke(t169982, NM(126), SITE(113017), t169983, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_75333 = ((-2.4) + (k_75332 * 0.9)); Value q2_75334 = ({ const Value t169984 = E2_75331; ({ const Value t169985[] = {({ Value t169987 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169987, double(i32(num(({ double t169986 = k_75332; add(Value(t169986), get(E2_75331, NM(110), SITE(113018))); }))) & i32(3.0))); })}; invoke(t169984, NM(173), SITE(113019), t169985, uint32_t(1)); }); }); Value P14_75335 = get(E2_75331, NM(633), SITE(113020));
for (Walk t169988(listed({Value((-0.34)), Value(0.34)})); t169988.next();) { Value e_75336 = t169988.now();
(void)({ const Value t169989 = P14_75335; ({ const Value t169990[] = {add(Value(x_75333), e_75336), Value(0.33), Value(0.32), null, Value(true)}; invoke(t169989, NM(231), SITE(113021), t169990, uint32_t(5)); }); });
}
(void)({ const Value t169991 = P14_75335; ({ const Value t169992[] = {listed({listed({listed({Value((x_75333 - 0.34)), Value(0.33)}), listed({Value((x_75333 - 0.12)), Value(0.8)}), listed({Value((x_75333 + 0.24)), Value(0.82)}), listed({Value(x_75333), Value(0.33)}), listed({Value((x_75333 - 0.12)), Value(0.8)})}), listed({listed({Value((x_75333 + 0.34)), Value(0.33)}), listed({Value((x_75333 + 0.22)), Value(0.98)}), listed({Value((x_75333 + 0.36)), Value(1.0)})})}), q2_75334, Value(Jmax(1.0, (0.05 * num(get(E2_75331, NM(235), SITE(113022))))))}; invoke(t169991, NM(246), SITE(113023), t169992, uint32_t(3)); }); });
}
} }
return undefined;
}
// span3 88877
Value w12401(const Call& c) { (void)c;     Value K_75426 = c[0]; Value z_75427 = c[1]; Value t170218 = c[2]; if (t170218.undef()) t170218 = Value(0.0); Value pad3_75428 = t170218; 
if (truthy(get(K_75426, NM(168), SITE(113182)))) {
return ({ const Value t170219 = K_75426; ({ const Value t170220[] = {z_75427, pad3_75428}; invoke(t170219, NM(168), SITE(113183), t170220, uint32_t(2)); }); });
}
double q2_75429 = ({ Value t170221 = add(z_75427, get(K_75426, NM(285), SITE(113184))); (num(t170221) / num(get(K_75426, NM(181), SITE(113185)))); }); Value c2_75430 = ({ const Value t170222 = K_75426; ({ const Value t170223[] = {get(K_75426, NM(77), SITE(113186)), z_75427}; invoke(t170222, NM(296), SITE(113187), t170223, uint32_t(2)); }); });
return listed({Value((({ Value t170224 = get(K_75426, NM(77), SITE(113188)); (num(t170224) - ((num(c2_75430) - num(get(get(K_75426, NM(82), SITE(113189)), NM(7), SITE(113190)))) * q2_75429)); }) - num(pad3_75428))), add(({ Value t170225 = get(K_75426, NM(77), SITE(113191)); add(t170225, Value(((num(get(K_75426, NM(300), SITE(113192))) - num(c2_75430)) * q2_75429))); }), pad3_75428)});
}
// apply 90546
Value w12474(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2783;
}
// soft5 91031
Value w12480(const Call& c) { (void)c;     Value K_75635 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_75635, NM(171), SITE(113437)), NM(203), SITE(113438))))));
}
// q2 93246
Value f12631(double p_76471, double w_76472, double u_76468, double v_76469) { 
return listed({Value(((3.6 + (p_76471 * u_76468)) - (w_76472 * v_76469))), Value(((14.0 + (p_76471 * v_76469)) + (w_76472 * u_76468)))});
}
// g 93385
Value f12644(Value X__76578, Value K_76558, Value q2_76559) { 
return ({ const Value t173137 = K_76558; ({ const Value t173138[] = {(less(get(q2_76559, NM(108), SITE(114912)), Value(52.0), 0) ? ({ const Value t173139 = get(K_76558, NM(119), SITE(114907)); ({ const Value t173140[] = {X__76578}; invoke(t173139, NM(40), SITE(114908), t173140, uint32_t(1)); }); }) : ({ const Value t173141 = get(K_76558, NM(78), SITE(114909)); ({ const Value t173142[] = {X__76578, get(q2_76559, NM(108), SITE(114910))}; invoke(t173141, NM(53), SITE(114911), t173142, uint32_t(2)); }); })), get(q2_76559, NM(108), SITE(114913))}; invoke(t173137, NM(297), SITE(114914), t173138, uint32_t(2)); }); });
}
// upTo 93681
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value z_76716 = c[0]; 
{ double i_76717 = 1.0;
for (; ({ double t173491 = i_76717; less(Value(t173491), lengthOf(G.RISE2_2932, SITE(115167)), 0); }); (i_76717 = (i_76717 + 1.0))) {
if (less(z_76716, element(({ Value t173492 = G.RISE2_2932; element(t173492, i_76717); }), 0.0), 2)) {
{
const Value t173494 = listOf(({ Value t173493 = G.RISE2_2932; element(t173493, (i_76717 - 1.0)); })); Value a2_76718 = element(t173494, 0.0); Value p_76719 = element(t173494, 1.0); const Value t173496 = listOf(({ Value t173495 = G.RISE2_2932; element(t173495, i_76717); })); Value b_76720 = element(t173496, 0.0); Value q2_76721 = element(t173496, 1.0);
return ({ const Value t173497[] = {p_76719, q2_76721, Value(Jmax(0.0, ({ double t173498 = (num(z_76716) - num(a2_76718)); (t173498 / (num(b_76720) - num(a2_76718))); })))}; call(G.mix3_223, undefined, t173497, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// matsu 94191
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77023 = c[0]; 
double b_77024 = ((num(({ const Value t174021[] = {s2_77023, Value(1.0)}; call(G.hash_226, undefined, t174021, uint32_t(2)); })) - 0.5) * 0.5); Value m3_77026 = Value(array()); Value bark2_77027 = Value(array());
{ double i_77031 = 0.0;
for (; (i_77031 <= 8.0); (i_77031 = (i_77031 + 1.0))) {
(void)({ const Value t174023 = bark2_77027; ({ const Value t174024[] = {listed({Value(({ double t174025 = f12738(((i_77031 / 8.0) * 0.86), b_77024, s2_77023); (t174025 - (0.03 * (1.0 - (i_77031 / 11.0)))); })), Value(((i_77031 / 8.0) * 0.86))})}; invoke(t174023, NM(2), SITE(115406), t174024, uint32_t(1)); }); });
} }
{ double i_77032 = 8.0;
for (; (i_77032 >= 0.0); (i_77032 = (i_77032 - 1.0))) {
(void)({ const Value t174027 = bark2_77027; ({ const Value t174028[] = {listed({Value(({ double t174029 = f12738(((i_77032 / 8.0) * 0.86), b_77024, s2_77023); (t174029 + (0.03 * (1.0 - (i_77032 / 11.0)))); })), Value(((i_77032 / 8.0) * 0.86))})}; invoke(t174027, NM(2), SITE(115407), t174028, uint32_t(1)); }); });
} }
(void)({ const Value t174030 = m3_77026; ({ const Value t174031[] = {bark2_77027}; invoke(t174030, NM(2), SITE(115408), t174031, uint32_t(1)); }); });
double n3_77028 = 6.0;
{ double i_77033 = 0.0;
for (; (i_77033 < n3_77028); (i_77033 = (i_77033 + 1.0))) {
{
double u_77034 = (0.4 + ((0.56 * i_77033) / (n3_77028 - 1.0))); double d_77035 = (truthy(double(i32(i_77033) & i32(1.0))) ? 1.0 : (-1.0)); double w_77036 = ((0.27 * (1.15 - u_77034)) + 0.1); double x_77037 = ({ double t174033 = f12738((u_77034 * 0.86), b_77024, s2_77023); (t174033 + (((d_77035 * w_77036) * 0.72) * ((i_77033 == (n3_77028 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t174034 = m3_77026; ({ const Value t174035[] = {({ const Value t174036[] = {Value(f12738((u_77034 * 0.8), b_77024, s2_77023)), Value((u_77034 * 0.8)), Value(x_77037), Value((u_77034 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2252, undefined, t174036, uint32_t(6)); }), ({ const Value t174037[] = {Value(({ double t174038 = (num(s2_77023) * 11.0); (t174038 + i_77033); })), Value(x_77037), Value((u_77034 * 0.97)), Value(w_77036), Value((0.05 + (0.016 * num(({ const Value t174039[] = {s2_77023, Value(i_77033)}; call(G.hash_226, undefined, t174039, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2255, undefined, t174037, uint32_t(7)); }), ({ const Value t174040[] = {Value(({ double t174041 = (num(s2_77023) * 5.0); (t174041 + i_77033); })), Value((x_77037 + ((d_77035 * w_77036) * 0.2))), Value(((u_77034 * 0.97) + 0.035)), Value((w_77036 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2255, undefined, t174040, uint32_t(7)); })}; invoke(t174034, NM(2), SITE(115409), t174035, uint32_t(3)); }); });
}
} }
Value g_77029 = ({ const Value t174042[] = {m3_77026}; call(G.many3_2251, undefined, t174042, uint32_t(1)); });
(void)({ const Value t174043 = bark2_77027; set(g_77029, NM(209), t174043, SITE(115410)); t174043; });
(void)({ const double t174044 = 20.0; set(g_77029, NM(1420), Value(t174044), SITE(115411)); t174044; });
(void)({ const Value t174045 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f12738(0.3, b_77024, s2_77023) - 0.02)), Value(0.3)}), listed({Value((f12738(0.4, b_77024, s2_77023) - 0.34)), Value(0.42)}), listed({Value((f12738(0.6, b_77024, s2_77023) - 0.1)), Value(0.56)}), listed({Value((f12738(0.6, b_77024, s2_77023) - 0.26)), Value(0.68)}), listed({Value((f12738(0.8, b_77024, s2_77023) - 0.2)), Value(0.88)}), listed({Value(f12738(0.86, b_77024, s2_77023)), Value(1.0)}), listed({Value((f12738(0.8, b_77024, s2_77023) + 0.22)), Value(0.86)}), listed({Value((f12738(0.7, b_77024, s2_77023) + 0.06)), Value(0.72)}), listed({Value((f12738(0.6, b_77024, s2_77023) + 0.32)), Value(0.6)}), listed({Value((f12738(0.4, b_77024, s2_77023) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_77029, NM(337), t174045, SITE(115412)); t174045; });
return g_77029;
}
// high2 94365
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value r_77167 = c[0]; 
(void)(r_77167 = Value(std::fabs(num(r_77167))));
{ double i_77168 = 1.0;
for (; ({ double t174271 = i_77168; less(Value(t174271), lengthOf(G.FUJI_3007, SITE(115479)), 0); }); (i_77168 = (i_77168 + 1.0))) {
if (({ Value t174273 = r_77167; less(t174273, element(({ Value t174272 = G.FUJI_3007; element(t174272, i_77168); }), 0.0), 0); })) {
{
const Value t174275 = listOf(({ Value t174274 = G.FUJI_3007; element(t174274, (i_77168 - 1.0)); })); Value a2_77169 = element(t174275, 0.0); Value h4_77170 = element(t174275, 1.0); const Value t174277 = listOf(({ Value t174276 = G.FUJI_3007; element(t174276, i_77168); })); Value b_77171 = element(t174277, 0.0); Value g_77172 = element(t174277, 1.0);
return ({ const Value t174278[] = {h4_77170, g_77172, Value(({ double t174279 = (num(r_77167) - num(a2_77169)); (t174279 / (num(b_77171) - num(a2_77169))); }))}; call(G.mix3_223, undefined, t174278, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// pencil 95295
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value l_77372 = restArgs(c, 0); 
return ({ Arr* t174593 = array(3); t174593->push(TX(4630)); t174593->push(G.pencil__6490); spread(t174593, l_77372); const Value t174593r = call(G.whole_3023, undefined, t174593->a, uint32_t(t174593->n)); keep(t174593); t174593r; });
}
// suburb 95520
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K_77415 = c[0]; Value P14_77416 = c[1]; Value r_77417 = c[2]; Value i_77418 = c[3]; Value G16_77419 = c[4]; Value X_77420 = c[5]; 
Value u_77421 = ({ const Value t174636[] = {Value(1.0)}; call(r_77417, undefined, t174636, uint32_t(1)); }); double n3_77422 = ((std::fabs(num(i_77418)) * 4.0) + 7.0);
if (less(u_77421, Value(0.14), 0)) {
(void)({ const Value t174637[] = {K_77415, P14_77416, Value(0.5), Value((num(G16_77419) - 2.0)), Value(n3_77422), X_77420, Value((3.0 + double(i32((num(({ const Value t174638[] = {Value(2.0)}; call(r_77417, undefined, t174638, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3044, undefined, t174637, uint32_t(7)); });
} else {
if (less(u_77421, Value(0.24), 0)) {
{
(void)f3492(K_77415, P14_77416, 0.4, (num(G16_77419) - 0.8), n3_77422, X_77420);
}
} else {
if (less(u_77421, Value(0.3), 0)) {
{
(void)({ const Value t174639[] = {K_77415, P14_77416, Value(0.0), Value((num(G16_77419) * 0.6)), Value(n3_77422), X_77420}; call(G.oldshop_3046, undefined, t174639, uint32_t(6)); });
(void)f3454(K_77415, P14_77416, Value((num(G16_77419) * 0.68)), Value(n3_77422), MISSING);
}
} else {
{
(void)({ const Value t174640[] = {K_77415, P14_77416, Value(0.4), Value((num(G16_77419) - 0.8)), Value(n3_77422), X_77420}; call(G.villa_3051, undefined, t174640, uint32_t(6)); });
}
}
}
}
return undefined;
}
// mikan 97432
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value K_77935 = c[0]; Value i_77936 = c[1]; Value T4_77937 = c[2]; 
Value P14_77938 = ({ const Value t175890[] = {K_77935, T4_77937}; call(G.at6_3072, undefined, t175890, uint32_t(2)); }); Value f3_77939 = ({ const Value t175891[] = {K_77935}; call(G.near6_2238, undefined, t175891, uint32_t(1)); }); Value s2_77940 = get(i_77936, NM(106), SITE(116301)); Value d_77941 = ({ const Value t175892[] = {K_77935}; call(G.dayOf2_2953, undefined, t175892, uint32_t(1)); }); double ripe_77942 = ({ double t175896 = ({ Value t175895 = ({ const Value t175893[] = {d_77941, Value(285.0), Value(320.0)}; call(G.ease_225, undefined, t175893, uint32_t(3)); }); (num(t175895) * (1.0 - num(({ const Value t175894[] = {d_77941, Value(350.0), Value(364.0)}; call(G.ease_225, undefined, t175894, uint32_t(3)); })))); }); (t175896 + (less(d_77941, Value(25.0), 0) ? (1.0 - (num(d_77941) / 25.0)) : 0.0)); });
{ double y2_77948 = 2.0;
for (; (y2_77948 >= 0.0); (y2_77948 = (y2_77948 - 1.0))) {
{
(void)({ const Value t175898 = P14_77938; ({ const Value t175899[] = {Value(((-22.0) + (y2_77948 * 2.0))), Value(((y2_77948 * 3.0) - 0.9)), Value((44.0 - (y2_77948 * 4.0))), Value(1.1), ({ const Value t175900[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_77939, undefined, t175900, uint32_t(1)); })}; invoke(t175898, NM(82), SITE(116302), t175899, uint32_t(5)); }); });
{ double e_77949 = 0.0;
for (; ({ double t175902 = e_77949; (t175902 < (10.0 - y2_77948)); }); (e_77949 = (e_77949 + 1.0))) {
{
Value a3_77950 = ({ double t175905 = ({ double t175903 = ((-20.0) + (y2_77948 * 2.0)); (t175903 + (e_77949 * 4.4)); }); add(Value(t175905), ({ const Value t175904[] = {s2_77940, Value(e_77949), Value(y2_77948)}; call(G.hash_226, undefined, t175904, uint32_t(3)); })); });
(void)({ const Value t175906 = P14_77938; ({ const Value t175907[] = {({ const Value t175908[] = {({ Value t175909 = add(s2_77940, Value((e_77949 * 3.0))); add(t175909, Value(y2_77948)); }), a3_77950, Value(((y2_77948 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2255, undefined, t175908, uint32_t(7)); }), ({ const Value t175910[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_77939, undefined, t175910, uint32_t(1)); })}; invoke(t175906, NM(245), SITE(116303), t175907, uint32_t(2)); }); });
if ((ripe_77942 > 0.05)) {
{
{ double k_77951 = 0.0;
for (; (k_77951 < 9.0); (k_77951 = (k_77951 + 1.0))) {
if (less(({ const Value t175912[] = {s2_77940, Value(({ double t175913 = (e_77949 * 9.0); (t175913 + k_77951); })), Value(y2_77948)}; call(G.hash_226, undefined, t175912, uint32_t(3)); }), Value(ripe_77942), 0)) {
(void)({ const Value t175914 = P14_77938; ({ const Value t175915[] = {add(a3_77950, Value((2.6 * (num(({ const Value t175916[] = {s2_77940, Value(k_77951), Value(e_77949)}; call(G.hash_226, undefined, t175916, uint32_t(3)); })) - 0.5)))), Value(({ double t175918 = ((y2_77948 * 3.0) + 0.9); (t175918 + (1.7 * num(({ const Value t175917[] = {s2_77940, Value((k_77951 + 9.0)), Value(e_77949)}; call(G.hash_226, undefined, t175917, uint32_t(3)); })))); })), Value(0.17), ({ const Value t175919[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_77939, undefined, t175919, uint32_t(1)); }), Value(false)}; invoke(t175914, NM(231), SITE(116304), t175915, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t175920 = P14_77938; ({ const Value t175921[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t175922[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_77939, undefined, t175922, uint32_t(1)); }), Value(1.4)}; invoke(t175920, NM(246), SITE(116305), t175921, uint32_t(3)); }); });
double u_77943 = Jmod(num(({ double t175925 = (num(get(K_77935, NM(123), SITE(116306))) * 0.02); add(Value(t175925), ({ const Value t175923 = T4_77937; ({ const Value t175924[] = {Value(2.0)}; invoke(t175923, NM(126), SITE(116307), t175924, uint32_t(1)); }); })); })), 1.0); double a2_77944 = Jmin(Jmin(1.0, (u_77943 * 9.0)), ((1.0 - u_77943) * 9.0)); Value g_77945 = get(get(K_77935, NM(128), SITE(116308)), NM(45), SITE(116309));
(void)({ Value t175927 = get(K_77935, NM(128), SITE(116310)); ({ const double t175926 = (num(g_77945) * a2_77944); set(t175927, NM(45), Value(t175926), SITE(116311)); t175926; }); });
double x_77946 = ((-23.0) + (46.0 * u_77943)); double y_77947 = (0.4 + ((8.2 * (x_77946 + 24.0)) / 48.0));
(void)({ const Value t175928 = P14_77938; ({ const Value t175929[] = {Value((x_77946 - 1.0)), Value((y_77947 + 0.15)), Value(2.0), Value(0.8), ({ const Value t175930[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_77939, undefined, t175930, uint32_t(1)); })}; invoke(t175928, NM(82), SITE(116312), t175929, uint32_t(5)); }); });
(void)({ const Value t175931 = P14_77938; ({ const Value t175932[] = {Value((x_77946 - 3.4)), Value((y_77947 - 0.25)), Value(2.0), Value(0.7), ({ const Value t175933[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_77939, undefined, t175933, uint32_t(1)); })}; invoke(t175931, NM(82), SITE(116313), t175932, uint32_t(5)); }); });
(void)({ const Value t175934 = g_77945; set(get(K_77935, NM(128), SITE(116314)), NM(45), t175934, SITE(116315)); t175934; });
return undefined;
}
// rgbOf 98140
Value f12945(Value q2_78378) { 
return ({ const Value t177176 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t177177[] = {Value(function(w12946, "", 1, {q2_78378}, 2))}; invoke(t177176, NM(16), SITE(116980), t177177, uint32_t(1)); }); });
}
// taxirank 98624
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value K_78737 = c[0]; Value q2_78738 = c[1]; Value T4_78739 = c[2]; 
Value P14_78740 = ({ const Value t178199[] = {K_78737, T4_78739}; call(G.at7_3111, undefined, t178199, uint32_t(2)); });
(void)({ const Value t178200[] = {K_78737, P14_78740, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3122, undefined, t178200, uint32_t(6)); });
(void)({ const Value t178201 = P14_78740; ({ const Value t178202[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t178204 = ({ const Value t178203[] = {K_78737}; call(G.near6_2238, undefined, t178203, uint32_t(1)); }); ({ const Value t178205[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t178204, undefined, t178205, uint32_t(1)); }); }), Value(1.4)}; invoke(t178201, NM(246), SITE(117560), t178202, uint32_t(3)); }); });
(void)({ const Value t178206 = P14_78740; ({ const Value t178207[] = {TX(8652), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t178209 = ({ const Value t178208[] = {K_78737}; call(G.near6_2238, undefined, t178208, uint32_t(1)); }); ({ const Value t178210[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t178209, undefined, t178210, uint32_t(1)); }); })}; invoke(t178206, NM(37), SITE(117561), t178207, uint32_t(5)); }); });
{ double e_78741 = 0.0;
for (; (e_78741 < 2.0); (e_78741 = (e_78741 + 1.0))) {
(void)({ const Value t178212[] = {K_78737, Value(({ double t178213 = (num(get(q2_78738, NM(77), SITE(117562))) - 2.0); (t178213 + (e_78741 * 5.0)); })), get(q2_78738, NM(108), SITE(117563)), TX(2309), Value(1.0), ({ Value t178214 = get(q2_78738, NM(110), SITE(117564)); add(t178214, Value(e_78741)); })}; call(G.park3_3075, undefined, t178212, uint32_t(6)); });
} }
(void)({ const Value t178215 = K_78737; ({ const Value t178216[] = {Value((num(get(q2_78738, NM(77), SITE(117565))) - 5.8)), Value((num(get(q2_78738, NM(108), SITE(117566))) - 0.2)), ({ Obj* t178217 = object(2); copyInto(t178217, ({ const Value t178218 = K_78737; ({ const Value t178219[] = {get(q2_78738, NM(110), SITE(117567))}; invoke(t178218, NM(353), SITE(117568), t178219, uint32_t(1)); }); })); t178217->put(NM(113), TX(59)); Value{t178217}; })}; invoke(t178215, NM(125), SITE(117569), t178216, uint32_t(3)); }); });
return undefined;
}
// function 99687
Value w13123(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79388 = c.fn->held_()[0]; const Value X_79384 = c.fn->held_()[1];  Value q2_79395 = c[0]; 
return ({ const Value t179855[] = {({ const Value t179856[] = {sd_79388, Value(610.0), Value((num(add(X_79384, q2_79395)) / 1300.0))}; call(G.noise_227, undefined, t179856, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_225, undefined, t179855, uint32_t(3)); });
}
// crowdOn 103479
Value w13364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80714 = c[0]; Value X12_80715 = c[1]; Value d_80716 = c[2]; Value y_80717 = c[3]; 
{ Value X_80718 = add(X02_80714, Value(0.3));
for (; less(X_80718, X12_80715, 0); (void)(X_80718 = add(X_80718, Value(0.62)))) {
if (({ Value t182091 = ({ const Value t182089 = self; invoke(t182089, NM(126), SITE(119841), nullptr, uint32_t(0)); }); less(t182091, Value((0.82 * num(({ const Value t182090 = get(self, NM(524), SITE(119842)); !t182090.none() ? t182090 : Value(1.0); })))), 0); })) {
(void)({ const Value t182092 = self; ({ const Value t182093[] = {({ Value t182095 = X_80718; add(t182095, Value((0.12 * (num(({ const Value t182094 = self; invoke(t182094, NM(126), SITE(119843), nullptr, uint32_t(0)); })) - 0.5)))); }), d_80716, y_80717, Value(1.0)}; invoke(t182092, NM(1659), SITE(119844), t182093, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 103652
Value w13394(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80777 = c.fn->held_()[0];  Value X_80879 = c[0]; Value i_80880 = c[1]; Value h4_80881 = c[2]; 
double top2_80882 = ({ double t182371 = (0.35 + (0.5 * std::fabs(std::sin((num(X_80879) * 0.9))))); (t182371 + (0.1 * num(({ const Value t182370[] = {Value(1.0)}; call(h4_80881, undefined, t182370, uint32_t(1)); })))); }); Value c2_80883 = ({ const Value t182372[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_80881, undefined, nullptr, uint32_t(0))))))}; call(G.dim6_3307, undefined, t182372, uint32_t(2)); });
(void)f13378(X_80879, add(X_80879, Value(1.5)), 0.1, 0.5, 0.0, top2_80882, c2_80883, Value(1.0), K_80777);
{ double y_80884 = 0.15;
for (; (y_80884 < (top2_80882 - 0.04)); (void)(y_80884 = (y_80884 + 0.16))) {
(void)({ const Value t182374 = K_80777; ({ const Value t182375[] = {X_80879, add(X_80879, Value(1.5)), Value(y_80884), Value((y_80884 + 0.02)), Value(0.085), ({ const Value t182376[] = {c2_80883, Value(0.7)}; call(G.dim6_3307, undefined, t182376, uint32_t(2)); })}; invoke(t182374, NM(341), SITE(119940), t182375, uint32_t(6)); }); });
} }
{ double e_80885 = 0.0;
for (; (e_80885 < 3.0); (e_80885 = (e_80885 + 1.0))) {
(void)({ const Value t182378 = K_80777; ({ const Value t182379[] = {({ Value t182380 = add(X_80879, Value(0.15)); add(t182380, Value((e_80885 * 0.5))); }), ({ Value t182381 = add(X_80879, Value(0.17)); add(t182381, Value((e_80885 * 0.5))); }), Value(0.0), Value(top2_80882), Value(0.085), ({ const Value t182382[] = {c2_80883, Value(0.74)}; call(G.dim6_3307, undefined, t182382, uint32_t(2)); })}; invoke(t182378, NM(341), SITE(119941), t182379, uint32_t(6)); }); });
} }
if (less(({ const Value t182383[] = {Value(2.0)}; call(h4_80881, undefined, t182383, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_80886 = 0.0;
for (; (e_80886 < 3.0); (e_80886 = (e_80886 + 1.0))) {
(void)({ const Value t182385 = K_80777; ({ const Value t182386[] = {({ Value t182387 = add(X_80879, Value(0.2)); add(t182387, Value((e_80886 * 0.3))); }), ({ Value t182388 = add(X_80879, Value(0.42)); add(t182388, Value((e_80886 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_80886))), ({ const Value t182389[] = {c2_80883, Value(1.1)}; call(G.dim6_3307, undefined, t182389, uint32_t(2)); })}; invoke(t182385, NM(82), SITE(119942), t182386, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 105566
Value w13496(const Call& c) { (void)c;   const Value c2_81375 = c.fn->held_()[0];  Value q2_81381 = c[0]; Value i_81382 = c[1]; 
return (truthy(i_81382) ? ({ const Value t184018 = c2_81375; ({ Arr* t184019 = array(1); spread(t184019, q2_81381); const Value t184019r = invoke(t184018, NM(165), SITE(120862), t184019->a, uint32_t(t184019->n)); keep(t184019); t184019r; }); }) : ({ const Value t184020 = c2_81375; ({ Arr* t184021 = array(1); spread(t184021, q2_81381); const Value t184021r = invoke(t184020, NM(166), SITE(120863), t184021->a, uint32_t(t184021->n)); keep(t184021); t184021r; }); }));
}
// top2 106115
Value f13602(Value o_81934, Value P14_81925) { Globals& G = *now_; 
{ double i_81935 = 1.0;
for (; ({ double t185005 = (i_81935 + 2.0); less(Value(t185005), lengthOf(P14_81925, SITE(121486)), 0); }); (i_81935 = (i_81935 + 1.0))) {
if (((less(o_81934, Value((num(element(element(P14_81925, i_81935), 0.0)) - 0.000001)), 3) && less(o_81934, add(element(element(P14_81925, (i_81935 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t185006 = element(element(P14_81925, (i_81935 + 1.0)), 0.0); less(t185006, element(element(P14_81925, i_81935), 0.0), 1); }))) {
return ({ const Value t185007[] = {element(element(P14_81925, i_81935), 1.0), element(element(P14_81925, (i_81935 + 1.0)), 1.0), Value(({ double t185009 = (num(o_81934) - num(element(element(P14_81925, i_81935), 0.0))); (t185009 / ({ Value t185008 = element(element(P14_81925, (i_81935 + 1.0)), 0.0); (num(t185008) - num(element(element(P14_81925, i_81935), 0.0))); })); }))}; call(G.mix3_223, undefined, t185007, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 106186
Value w13616(const Call& c) { (void)c;     Value f3_82037 = c[0]; 
return add(get(f3_82037, NM(1678), SITE(121541)), Value(0.5));
}
// function 106932
Value w13782(const Call& c) { (void)c;   const Value D9_82842 = c.fn->held_()[0];  Value __82862 = c[0]; Value i_82863 = c[1]; 
return ({ Value t186223 = add(TX(8785), i_82863); f13778(t186223, 1.5, 0.0, 0.52, 50.0, f13780(1.5, 0.52, add(TX(8786), add(i_82863, Value(1.0))), undefined), undefined, D9_82842); });
}
// u 106974
Value w13793(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82931 = c.fn->held_()[0];  Value m3_82941 = c[0]; 
return Value(({ Value t186295 = ({ Value t186294 = get(d_82931, NM(7), SITE(122505)); add(t186294, Value(({ double t186293 = (num(m3_82941) - num(element(get(d_82931, NM(82), SITE(122506)), 0.0))); (t186293 * num(get(d_82931, NM(554), SITE(122507)))); }))); }); (num(t186295) / num(get(self, NM(3147), SITE(122508)))); }));
}
// BACK 108349
Value w13841(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3509);
}
// wall 108369
Value w13861(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_6644;
}
// function 110935
Value w14034(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_83862 = c.fn->held_()[0]; const Value a2_83858 = c.fn->held_()[1]; const Value b_83859 = c.fn->held_()[2]; const double ds_83860 = num(c.fn->held_()[3]);  Value v_83872 = c[0]; 
return Value((num(v_83872) * num((truthy(bore2_83862) ? ({ const Value t188378[] = {Value((1.0 + ((({ Value t188379 = get(a2_83858, NM(768), SITE(124232)); (num(t188379) - num(get(b_83859, NM(768), SITE(124233)))); }) / Jmax(0.1, ds_83860)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_222, undefined, t188378, uint32_t(3)); }) : Value(0.62)))));
}
// function 110957
Value w14047(const Call& c) { (void)c;   const Value X2_83887 = c.fn->held_()[0]; const Value r_83888 = c.fn->held_()[1];  Value q2_83892 = c[0]; 
return Value(({ double t188404 = std::fabs((num(X2_83887) - num(get(q2_83892, NM(77), SITE(124260))))); less(Value(t188404), add(Value(60.0), r_83888), 0); }));
}
// function 111223
Value w14099(const Call& c) { (void)c;     Value i_84159 = c[0]; 
return Value(equal(get(i_84159, NM(56), SITE(124728)), TX(56)));
}
// W8 111868
Value w14193(const Call& c) { (void)c;     Value X_84804 = c[0]; Value o_84805 = c[1]; 
return listed({Value(Jmod(num(X_84804), 4000.0)), o_84805});
}
// function 112124
Value w14229(const Call& c) { (void)c;   const Value g_85081 = c.fn->held_()[0];  Value K_85084 = c[0]; 
return ({ const Value t190759 = K_85084; ({ const Value t190760[] = {g_85081}; invoke(t190759, NM(936), SITE(126673), t190760, uint32_t(1)); }); });
}
// function 112577
Value w14268(const Call& c) { (void)c;     Value n3_85271 = c[0]; 
return Value(double(i32(num(n3_85271)) | i32(0.0)));
}
// function 114778
Value w14385(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85663 = c.fn->held_()[0];   
return ({ const Value t192369 = P14_85663; ({ const Value t192370[] = {({ const Value t192371[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3628, undefined, t192371, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t192369, NM(181), SITE(127706), t192370, uint32_t(3)); }); });
}
// nose 115848
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85844 = c[0]; 
(void)({ const Value t193719[] = {P14_85844, ({ const Value t193720[] = {G.TROL_3697}; call(G.shell2_3633, undefined, t193720, uint32_t(1)); }), Value(function(w14470, "", 0, {P14_85844}, 2))}; call(G.inside9_3635, undefined, t193719, uint32_t(3)); });
(void)({ const Value t193721 = P14_85844; ({ const Value t193722[] = {({ const Value t193723[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3628, undefined, t193723, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t193721, NM(181), SITE(128075), t193722, uint32_t(2)); }); });
(void)({ const Value t193724 = P14_85844; ({ const Value t193725[] = {({ const Value t193726[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3628, undefined, t193726, uint32_t(5)); }), Value(1.2), TX(2562), Value(0.9)}; invoke(t193724, NM(183), SITE(128076), t193725, uint32_t(4)); }); });
(void)({ Value t193727 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4585(P14_85844, t193727, TX(12), made(SHAPE(2053), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t193728 = P14_85844; ({ const Value t193729[] = {({ const Value t193730[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3628, undefined, t193730, uint32_t(4)); }), TX(1446)}; invoke(t193728, NM(96), SITE(128077), t193729, uint32_t(2)); }); });
(void)({ const Value t193731 = P14_85844; ({ const Value t193732[] = {({ const Value t193733[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3628, undefined, t193733, uint32_t(4)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193731, NM(1805), SITE(128078), t193732, uint32_t(4)); }); });
(void)({ const Value t193734 = P14_85844; ({ const Value t193735[] = {({ const Value t193736[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3629, undefined, t193736, uint32_t(3)); }), TX(2562)}; invoke(t193734, NM(181), SITE(128079), t193735, uint32_t(2)); }); });
(void)({ const Value t193737 = P14_85844; ({ const Value t193738[] = {({ const Value t193739[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3629, undefined, t193739, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t193737, NM(183), SITE(128080), t193738, uint32_t(4)); }); });
(void)({ const Value t193740 = P14_85844; ({ const Value t193741[] = {({ const Value t193742[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3629, undefined, t193742, uint32_t(3)); }), TX(1596)}; invoke(t193740, NM(181), SITE(128081), t193741, uint32_t(2)); }); });
(void)({ const Value t193743 = P14_85844; ({ const Value t193744[] = {({ const Value t193745[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3629, undefined, t193745, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193743, NM(236), SITE(128082), t193744, uint32_t(4)); }); });
(void)f4564(P14_85844, TX(180), Value(82.0), 80.0, 9.0, TX(1423), undefined);
(void)({ const Value t193746 = P14_85844; ({ const Value t193747[] = {TX(1857), ({ const Value t193748[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3629, undefined, t193748, uint32_t(3)); })}; invoke(t193746, NM(257), SITE(128083), t193747, uint32_t(2)); }); });
for (Walk t193749(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t193749.next();) { Value x_85845 = t193749.now();
(void)({ const Value t193750 = P14_85844; ({ const Value t193751[] = {({ const Value t193752[] = {Value((num(x_85845) - 12.0)), Value(56.0), add(x_85845, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3628, undefined, t193752, uint32_t(5)); }), Value(0.9), TX(2562), Value(0.6)}; invoke(t193750, NM(183), SITE(128084), t193751, uint32_t(4)); }); });
}
(void)({ const Value t193753 = P14_85844; ({ const Value t193754[] = {({ const Value t193755[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3627, undefined, t193755, uint32_t(4)); }), TX(2510)}; invoke(t193753, NM(181), SITE(128085), t193754, uint32_t(2)); }); });
{ double x_85846 = 8.0;
for (; (x_85846 < 100.0); (void)(x_85846 = (x_85846 + 14.0))) {
(void)({ const Value t193757 = P14_85844; ({ const Value t193758[] = {glue({TX(1643), Value(x_85846), TX(8953), Value((x_85846 + 1.0)), TX(8954)}), Value(2.0), TX(2562), Value(0.55)}; invoke(t193757, NM(1805), SITE(128086), t193758, uint32_t(4)); }); });
} }
(void)({ const Value t193759[] = {P14_85844, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2510)}; call(G.ears2_3644, undefined, t193759, uint32_t(6)); });
return undefined;
}
// back 117039
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86051 = c[0]; 
(void)f4588(P14_86051, 123.0, 118.0, 402.0, made(SHAPE(2070), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t194755 = P14_86051; ({ const Value t194756[] = {({ const Value t194757[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3628, undefined, t194757, uint32_t(4)); }), TX(2531)}; invoke(t194755, NM(96), SITE(128386), t194756, uint32_t(2)); }); });
(void)f4605(P14_86051, Value(112.0), MISSING);
(void)({ const Value t194758[] = {P14_86051, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3717, undefined, t194758, uint32_t(4)); });
for (Walk t194759(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t194759.next();) { Value x_86052 = t194759.now();
(void)({ const Value t194760 = P14_86051; ({ const Value t194761[] = {({ const Value t194762[] = {Value((num(x_86052) - 4.0)), Value(406.0), add(x_86052, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3628, undefined, t194762, uint32_t(5)); }), TX(45)}; invoke(t194760, NM(181), SITE(128387), t194761, uint32_t(2)); }); });
}
(void)({ const Value t194763[] = {P14_86051, Value(122.0), Value(406.0)}; call(G.tops_3707, undefined, t194763, uint32_t(3)); });
return undefined;
}
// drawbar 117143
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86077 = c[0]; Value t194874 = c[1]; if (t194874.undef()) t194874 = Value(46.0); Value y_86078 = t194874; Value t194875 = c[2]; if (t194875.undef()) t194875 = Value(46.0); Value w_86079 = t194875; 
(void)({ const Value t194876 = P14_86077; ({ const Value t194877[] = {glue({TX(1643), w_86079, TX(1), add(y_86078, Value(6.0)), TX(9021), Value((num(y_86078) - 2.0))}), Value(6.0), TX(2532), Value(1.0)}; invoke(t194876, NM(1805), SITE(128420), t194877, uint32_t(4)); }); });
(void)({ const Value t194878 = P14_86077; ({ const Value t194879[] = {glue({TX(1643), w_86079, TX(1), add(y_86078, Value(3.4)), TX(9021), Value((num(y_86078) - 4.6))}), Value(1.2), TX(1424), Value(0.5)}; invoke(t194878, NM(1805), SITE(128421), t194879, uint32_t(4)); }); });
(void)({ const Value t194880 = P14_86077; ({ const Value t194881[] = {({ const Value t194882[] = {Value((-6.0)), Value((num(y_86078) - 9.0)), Value(6.0), add(y_86078, Value(7.0)), Value(3.0)}; call(G.bx_3628, undefined, t194882, uint32_t(5)); }), TX(2510)}; invoke(t194880, NM(181), SITE(128422), t194881, uint32_t(2)); }); });
(void)({ const Value t194883 = P14_86077; ({ const Value t194884[] = {({ const Value t194885[] = {Value(12.0), Value(4.0), Value(17.0), add(y_86078, Value(14.0)), Value(1.0)}; call(G.bx_3628, undefined, t194885, uint32_t(5)); }), TX(2531)}; invoke(t194883, NM(181), SITE(128423), t194884, uint32_t(2)); }); });
(void)({ const Value t194886 = P14_86077; ({ const Value t194887[] = {({ const Value t194888[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3629, undefined, t194888, uint32_t(4)); }), TX(2551)}; invoke(t194886, NM(181), SITE(128424), t194887, uint32_t(2)); }); });
return undefined;
}
// crowd2 117879
Value w14612(const Call& c) { (void)c;     Value P14_86223 = c[0]; Value l_86224 = c[1]; Value t195887 = c[2]; if (t195887.undef()) t195887 = Value(0.9); Value s2_86225 = t195887; 
return ({ const Value t195888 = l_86224; ({ const Value t195889[] = {Value(function(w14613, "", 1, {P14_86223, s2_86225}, 2))}; invoke(t195888, NM(21), SITE(128765), t195889, uint32_t(1)); }); });
}
// face 118433
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86334 = c[0]; 
(void)({ const Value t196497 = P14_86334; ({ const Value t196498[] = {({ const Value t196499[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3628, undefined, t196499, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196497, NM(181), SITE(128961), t196498, uint32_t(3)); }); });
return undefined;
}
// box5 118943
Value w14712(const Call& c) { (void)c;     Value x_86438 = c[0]; Value y_86439 = c[1]; Value w_86440 = c[2]; Value h4_86441 = c[3]; Value t197040 = c[4]; if (t197040.undef()) t197040 = Value(0.0); Value r_86442 = t197040; 
return glue({TX(1643), add(Value((num(x_86438) - (num(w_86440) / 2.0))), r_86442), TX(1), Value((num(y_86439) - (num(h4_86441) / 2.0))), TX(2506), Value((num(w_86440) - (2.0 * num(r_86442)))), TX(2613), r_86442, TX(2614), r_86442, TX(1), r_86442, TX(2507), Value((num(h4_86441) - (2.0 * num(r_86442)))), TX(9153), r_86442, TX(197), Value((-num(r_86442))), TX(1), r_86442, TX(2506), Value(((2.0 * num(r_86442)) - num(w_86440))), TX(2613), Value((-num(r_86442))), TX(2614), Value((-num(r_86442))), TX(1), Value((-num(r_86442))), TX(2507), Value(((2.0 * num(r_86442)) - num(h4_86441))), TX(9153), Value((-num(r_86442))), TX(197), r_86442, TX(1), Value((-num(r_86442))), TX(2503)});
}
// rear 119137
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86485 = c[0]; 
Value B12_86486 = ({ const Value t197425[] = {G.S22_3765, TX(9253)}; call(G.hull4_3759, undefined, t197425, uint32_t(2)); });
(void)({ const Value t197426 = P14_86485; ({ const Value t197427[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t197426, NM(539), SITE(129253), t197427, uint32_t(3)); }); });
(void)({ const Value t197428 = P14_86485; ({ const Value t197429[] = {({ const Value t197430[] = {TX(9254)}; call(G.m_3758, undefined, t197430, uint32_t(1)); }), TX(1424)}; invoke(t197428, NM(181), SITE(129254), t197429, uint32_t(2)); }); });
(void)({ const Value t197431 = P14_86485; ({ const Value t197432[] = {B12_86486}; invoke(t197431, NM(181), SITE(129255), t197432, uint32_t(1)); }); });
(void)({ const Value t197433[] = {P14_86485, B12_86486, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3762, undefined, t197433, uint32_t(6)); });
(void)({ const Value t197434 = P14_86485; ({ const Value t197435[] = {({ const Value t197436[] = {TX(9255)}; call(G.m_3758, undefined, t197436, uint32_t(1)); }), TX(1424)}; invoke(t197434, NM(181), SITE(129256), t197435, uint32_t(2)); }); });
(void)({ const Value t197437 = P14_86485; ({ const Value t197438[] = {({ const Value t197439[] = {TX(9256)}; call(G.m_3758, undefined, t197439, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197437, NM(236), SITE(129257), t197438, uint32_t(4)); }); });
(void)({ const Value t197440 = P14_86485; ({ const Value t197441[] = {({ const Value t197442[] = {TX(9257)}; call(G.s_3757, undefined, t197442, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t197440, NM(1806), SITE(129258), t197441, uint32_t(4)); }); });
(void)({ const Value t197443 = P14_86485; ({ const Value t197444[] = {TX(9258), Value(0.5), TX(1424), Value(0.9)}; invoke(t197443, NM(1805), SITE(129259), t197444, uint32_t(4)); }); });
(void)({ const Value t197445 = P14_86485; ({ const Value t197446[] = {({ const Value t197447[] = {TX(9259)}; call(G.s_3757, undefined, t197447, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197445, NM(1806), SITE(129260), t197446, uint32_t(4)); }); });
(void)({ const Value t197448 = P14_86485; ({ const Value t197449[] = {({ const Value t197450[] = {TX(9260)}; call(G.s_3757, undefined, t197450, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197448, NM(1805), SITE(129261), t197449, uint32_t(4)); }); });
(void)({ const Value t197451 = P14_86485; ({ const Value t197452[] = {TX(9261), Value(0.3), TX(2505), Value(0.4)}; invoke(t197451, NM(1805), SITE(129262), t197452, uint32_t(4)); }); });
(void)({ const Value t197453 = P14_86485; ({ const Value t197454[] = {({ const Value t197455[] = {TX(9262)}; call(G.s_3757, undefined, t197455, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197453, NM(1806), SITE(129263), t197454, uint32_t(4)); }); });
Value K_86487 = ({ const Value t197456[] = {TX(9263)}; call(G.m_3758, undefined, t197456, uint32_t(1)); });
(void)({ const Value t197457 = P14_86485; ({ const Value t197458[] = {K_86487, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197457, NM(236), SITE(129264), t197458, uint32_t(4)); }); });
(void)({ const Value t197459 = P14_86485; ({ const Value t197460[] = {({ const Value t197461[] = {TX(9264)}; call(G.s_3757, undefined, t197461, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197459, NM(183), SITE(129265), t197460, uint32_t(4)); }); });
(void)({ const Value t197462 = P14_86485; ({ const Value t197463[] = {({ const Value t197464[] = {TX(9265)}; call(G.s_3757, undefined, t197464, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t197462, NM(183), SITE(129266), t197463, uint32_t(4)); }); });
(void)({ const Value t197465 = P14_86485; ({ const Value t197466[] = {TX(1421), ({ const Value t197467[] = {TX(9266)}; call(G.m_3758, undefined, t197467, uint32_t(1)); }), TX(8814)}; invoke(t197465, NM(257), SITE(129267), t197466, uint32_t(3)); }); });
Value G16_86488 = ({ const Value t197468[] = {TX(9267)}; call(G.s_3757, undefined, t197468, uint32_t(1)); });
(void)({ const Value t197469 = P14_86485; ({ const Value t197470[] = {G16_86488, TX(1424)}; invoke(t197469, NM(96), SITE(129268), t197470, uint32_t(2)); }); });
{ double q2_86491 = 0.0;
for (; (q2_86491 < 15.0); (q2_86491 = (q2_86491 + 1.0))) {
for (Walk t197472(listed({Value(1.0), Value((-1.0))})); t197472.next();) { Value e_86492 = t197472.now();
{
double x_86493 = (34.0 + (q2_86491 * 2.1)); double y02_86494 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_86493 - 31.0)) * 0.88))); double y12_86495 = 81.6;
if (((y12_86495 - y02_86494) > 1.0)) {
(void)({ const Value t197473 = P14_86485; ({ const Value t197474[] = {glue({TX(1643), Value(x_86493), TX(1), Value((less(e_86492, Value(0.0), 1) ? y02_86494 : y12_86495)), TX(2502), Value(Jmin(66.0, (x_86493 + ((y12_86495 - y02_86494) * 0.7)))), TX(1), Value((less(e_86492, Value(0.0), 1) ? y12_86495 : y02_86494))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t197473, NM(1805), SITE(129269), t197474, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t197475 = P14_86485; ({ const Value t197476[] = {G16_86488, Value(0.35), TX(2505), Value(0.8)}; invoke(t197475, NM(1805), SITE(129270), t197476, uint32_t(4)); }); });
(void)({ const Value t197477 = P14_86485; ({ const Value t197478[] = {({ const Value t197479[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring3_3760, undefined, t197479, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t197477, NM(96), SITE(129271), t197478, uint32_t(2)); }); });
(void)({ const Value t197480 = P14_86485; ({ const Value t197481[] = {TX(46), ({ const Value t197482[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring3_3760, undefined, t197482, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t197480, NM(257), SITE(129272), t197481, uint32_t(3)); }); });
{ double q2_86496 = 0.0;
for (; (q2_86496 < 24.0); (q2_86496 = (q2_86496 + 1.0))) {
{
double a2_86497 = ((q2_86496 * M_PI) / 12.0); double c2_86498 = std::cos(a2_86497); double t_86499 = std::sin(a2_86497);
(void)({ const Value t197484 = P14_86485; ({ const Value t197485[] = {({ const Value t197486[] = {Value((72.4 + (c2_86498 * 5.4))), Value((81.0 + (t_86499 * 5.4))), Value(0.42)}; call(G.ring3_3760, undefined, t197486, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t197484, NM(96), SITE(129273), t197485, uint32_t(3)); }); });
}
} }
(void)({ const Value t197487 = P14_86485; ({ const Value t197488[] = {TX(1857), ({ const Value t197489[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring3_3760, undefined, t197489, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t197487, NM(257), SITE(129274), t197488, uint32_t(3)); }); });
(void)({ const Value t197490 = P14_86485; ({ const Value t197491[] = {TX(2524), ({ const Value t197492[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring3_3760, undefined, t197492, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t197490, NM(257), SITE(129275), t197491, uint32_t(3)); }); });
(void)({ const Value t197493 = P14_86485; ({ const Value t197494[] = {({ const Value t197495[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring3_3760, undefined, t197495, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t197493, NM(1805), SITE(129276), t197494, uint32_t(4)); }); });
(void)({ const Value t197496[] = {P14_86485, B12_86486, Value(65.0), Value(74.0), TX(1355), Value(0.34)}; call(G.band3_3763, undefined, t197496, uint32_t(6)); });
(void)({ const Value t197497 = P14_86485; ({ const Value t197498[] = {({ const Value t197499[] = {TX(9268)}; call(G.m_3758, undefined, t197499, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t197497, NM(236), SITE(129277), t197498, uint32_t(4)); }); });
(void)({ const Value t197500 = P14_86485; ({ const Value t197501[] = {({ const Value t197502[] = {TX(9269)}; call(G.s_3757, undefined, t197502, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t197500, NM(183), SITE(129278), t197501, uint32_t(4)); }); });
(void)({ const Value t197503 = P14_86485; ({ const Value t197504[] = {({ const Value t197505[] = {TX(9270)}; call(G.s_3757, undefined, t197505, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197503, NM(1805), SITE(129279), t197504, uint32_t(4)); }); });
(void)({ const Value t197506 = P14_86485; ({ const Value t197507[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t197506, NM(573), SITE(129280), t197507, uint32_t(4)); }); });
Value U2_86489 = ({ const Value t197508[] = {TX(9271)}; call(G.m_3758, undefined, t197508, uint32_t(1)); });
(void)({ const Value t197509 = P14_86485; ({ const Value t197510[] = {U2_86489, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t197509, NM(236), SITE(129281), t197510, uint32_t(4)); }); });
(void)({ const Value t197511 = P14_86485; ({ const Value t197512[] = {({ const Value t197513[] = {TX(9272)}; call(G.s_3757, undefined, t197513, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t197511, NM(1805), SITE(129282), t197512, uint32_t(4)); }); });
(void)({ const Value t197514 = P14_86485; ({ const Value t197515[] = {({ const Value t197516[] = {TX(9273)}; call(G.s_3757, undefined, t197516, uint32_t(1)); }), TX(1424)}; invoke(t197514, NM(96), SITE(129283), t197515, uint32_t(2)); }); });
(void)({ const Value t197517 = P14_86485; ({ const Value t197518[] = {({ const Value t197519[] = {TX(9274)}; call(G.s_3757, undefined, t197519, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t197517, NM(1806), SITE(129284), t197518, uint32_t(4)); }); });
{ double x_86500 = 27.0;
for (; (x_86500 < 60.0); (void)(x_86500 = (x_86500 + 2.2))) {
(void)({ const Value t197521 = P14_86485; ({ const Value t197522[] = {glue({TX(1643), Value(x_86500), TX(1), Value(((x_86500 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_86500 - 41.0) * 1.0))))), TX(2502), Value((x_86500 + 1.0)), TX(1), Value((39.0 + ((x_86500 - 27.0) * 0.16)))}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197521, NM(1805), SITE(129285), t197522, uint32_t(4)); }); });
} }
(void)({ const Value t197523 = P14_86485; ({ const Value t197524[] = {({ const Value t197525[] = {TX(9275)}; call(G.s_3757, undefined, t197525, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t197523, NM(1805), SITE(129286), t197524, uint32_t(4)); }); });
for (Walk t197526(listed({Value(20.4), Value(32.6), Value(45.0)})); t197526.next();) { Value x_86501 = t197526.now();
(void)({ const Value t197527 = P14_86485; ({ const Value t197528[] = {glue({TX(1643), x_86501, TX(1), Value((less(x_86501, Value(40.0), 1) ? 30.0 : 35.0)), TX(2502), Value((num(x_86501) * 0.98)), TX(9276)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t197527, NM(1805), SITE(129287), t197528, uint32_t(4)); }); });
}
(void)({ const Value t197529 = P14_86485; ({ const Value t197530[] = {({ const Value t197531[] = {TX(9277)}; call(G.s_3757, undefined, t197531, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t197529, NM(96), SITE(129288), t197530, uint32_t(2)); }); });
(void)({ const Value t197532 = P14_86485; ({ const Value t197533[] = {({ const Value t197534[] = {TX(9278)}; call(G.s_3757, undefined, t197534, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197532, NM(96), SITE(129289), t197533, uint32_t(2)); }); });
(void)({ const Value t197535 = P14_86485; ({ const Value t197536[] = {({ const Value t197537[] = {TX(9278)}; call(G.s_3757, undefined, t197537, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(45), Value(0.9)}), listed({Value(0.5), TX(45), Value(0.0)}), listed({Value(1.0), TX(45), Value(0.5)})})}; invoke(t197535, NM(1806), SITE(129290), t197536, uint32_t(4)); }); });
(void)({ const Value t197538 = P14_86485; ({ const Value t197539[] = {({ const Value t197540[] = {TX(9279)}; call(G.s_3757, undefined, t197540, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197538, NM(1805), SITE(129291), t197539, uint32_t(4)); }); });
Value O2_86490 = ({ const Value t197541[] = {TX(9280)}; call(G.m_3758, undefined, t197541, uint32_t(1)); });
(void)({ const Value t197542 = P14_86485; ({ const Value t197543[] = {({ const Value t197544[] = {TX(9281)}; call(G.m_3758, undefined, t197544, uint32_t(1)); })}; invoke(t197542, NM(181), SITE(129292), t197543, uint32_t(1)); }); });
(void)({ const Value t197545 = P14_86485; ({ const Value t197546[] = {({ const Value t197547[] = {TX(9281)}; call(G.m_3758, undefined, t197547, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.35), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t197545, NM(236), SITE(129293), t197546, uint32_t(4)); }); });
(void)({ const Value t197548 = P14_86485; ({ const Value t197549[] = {O2_86490, TX(1424)}; invoke(t197548, NM(181), SITE(129294), t197549, uint32_t(2)); }); });
(void)({ const Value t197550 = P14_86485; ({ const Value t197551[] = {O2_86490, Value(0.35), TX(2505), Value(0.8)}; invoke(t197550, NM(183), SITE(129295), t197551, uint32_t(4)); }); });
for (Walk t197552(listed({Value(0.0), Value(11.6)})); t197552.next();) { Value x_86502 = t197552.now();
{
(void)({ const Value t197553 = P14_86485; ({ const Value t197554[] = {x_86502, Value(37.4), Value(5.2), Value(5.2), Value(less(x_86502, Value(0.0), 1))}; invoke(t197553, NM(743), SITE(129296), t197554, uint32_t(5)); }); });
(void)({ const Value t197555 = P14_86485; const Value t197556 = element(t197555, (truthy(x_86502) ? TX(8822) : TX(3343))); ({ const Value t197557[] = {({ const Value t197558[] = {x_86502, Value(37.4), Value(4.9)}; call(G.ring3_3760, undefined, t197558, uint32_t(3)); }), Value(0.5), TX(2531), Value(0.9)}; call(t197556, t197555, t197557, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 120517
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86817 = c[0]; 
Value R3_86818 = ({ const Value t200342[] = {TX(9847)}; call(G.m_3758, undefined, t200342, uint32_t(1)); });
(void)({ const Value t200343 = P14_86817; ({ const Value t200344[] = {R3_86818, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t200343, NM(183), SITE(130267), t200344, uint32_t(4)); }); });
(void)({ const Value t200345 = P14_86817; ({ const Value t200346[] = {({ const Value t200347[] = {TX(9848)}; call(G.s_3757, undefined, t200347, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t200345, NM(1805), SITE(130268), t200346, uint32_t(4)); }); });
(void)({ const Value t200348 = P14_86817; ({ const Value t200349[] = {({ const Value t200350[] = {TX(9849)}; call(G.s_3757, undefined, t200350, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t200348, NM(1805), SITE(130269), t200349, uint32_t(4)); }); });
(void)({ const Value t200351 = P14_86817; ({ const Value t200352[] = {TX(9850), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t200351, NM(1805), SITE(130270), t200352, uint32_t(4)); }); });
Value F6_86819 = ({ const Value t200353[] = {TX(9851)}; call(G.m_3758, undefined, t200353, uint32_t(1)); });
(void)({ const Value t200354 = P14_86817; ({ const Value t200355[] = {F6_86819, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200354, NM(181), SITE(130271), t200355, uint32_t(2)); }); });
(void)({ const Value t200356 = P14_86817; ({ const Value t200357[] = {F6_86819, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t200356, NM(236), SITE(130272), t200357, uint32_t(4)); }); });
(void)({ const Value t200358 = P14_86817; ({ const Value t200359[] = {F6_86819, Value(0.35), TX(1424), Value(0.8)}; invoke(t200358, NM(183), SITE(130273), t200359, uint32_t(4)); }); });
for (Walk t200360(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t200360.next();) { const Value t200361 = listOf(t200360.now()); Value x_86822 = element(t200361, 0.0); Value w_86823 = element(t200361, 1.0);
{
(void)({ const Value t200362 = P14_86817; ({ const Value t200363[] = {({ const Value t200364[] = {x_86822, Value(11.7), w_86823, Value(1.8), Value(0.3)}; call(G.box5_3761, undefined, t200364, uint32_t(5)); }), TX(1424)}; invoke(t200362, NM(181), SITE(130274), t200363, uint32_t(2)); }); });
(void)({ const Value t200365 = P14_86817; ({ const Value t200366[] = {({ const Value t200367[] = {x_86822, Value(11.7), w_86823, Value(1.8), Value(0.3)}; call(G.box5_3761, undefined, t200367, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t200365, NM(183), SITE(130275), t200366, uint32_t(4)); }); });
}
}
(void)({ const Value t200368 = P14_86817; ({ const Value t200369[] = {({ const Value t200370[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200370, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t200368, NM(181), SITE(130276), t200369, uint32_t(2)); }); });
(void)({ const Value t200371 = P14_86817; ({ const Value t200372[] = {({ const Value t200373[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200373, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t200371, NM(183), SITE(130277), t200372, uint32_t(4)); }); });
(void)({ const Value t200374 = P14_86817; ({ const Value t200375[] = {({ const Value t200376[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3761, undefined, t200376, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t200374, NM(181), SITE(130278), t200375, uint32_t(2)); }); });
(void)({ const Value t200377 = P14_86817; ({ const Value t200378[] = {({ const Value t200379[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3761, undefined, t200379, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t200377, NM(183), SITE(130279), t200378, uint32_t(4)); }); });

(void)f14763((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_86817);
(void)f14763(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_86817);
(void)f14763((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_86817);
(void)f14763(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_86817);
(void)f14763((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_86817);
(void)f14763(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_86817);
(void)f14762((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86817);
(void)f14762((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_86817);
(void)f14762((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_86817);
(void)f14762(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_86817);
(void)f14762(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86817);
(void)f14762((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86817);
(void)f14762((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_86817);
(void)f14762(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_86817);
(void)f14762(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_86817);
(void)f14763((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_86817);
(void)f14763(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_86817);
(void)f14762(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_86817);
return undefined;
}
// vent3 121178
Value w14804(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87085 = c[0]; Value x_87086 = c[1]; Value y_87087 = c[2]; Value w_87088 = c[3]; Value h4_87089 = c[4]; Value t201618 = c[5]; if (t201618.undef()) t201618 = Value(3.0); Value n3_87090 = t201618; Value t201619 = c[6]; if (t201619.undef()) t201619 = Value(1.0); Value m3_87091 = t201619; 
(void)({ const Value t201620 = P14_87085; ({ const Value t201621[] = {({ const Value t201622[] = {x_87086, y_87087, w_87088, h4_87089, Value(0.8)}; call(G.box6_3787, undefined, t201622, uint32_t(5)); }), TX(1424)}; invoke(t201620, NM(181), SITE(130692), t201621, uint32_t(2)); }); });
(void)({ const Value t201623 = P14_87085; ({ const Value t201624[] = {({ const Value t201625[] = {x_87086, y_87087, w_87088, h4_87089, Value(0.8)}; call(G.box6_3787, undefined, t201625, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t201623, NM(183), SITE(130693), t201624, uint32_t(4)); }); });
{ double i_87092 = 1.0;
for (; less(Value(i_87092), n3_87090, 2); (i_87092 = (i_87092 + 1.0))) {
(void)({ const Value t201627 = P14_87085; ({ const Value t201628[] = {glue({TX(1643), add(x_87086, Value(0.6)), TX(1), ({ const Value t201629[] = {add(y_87087, Value(({ double t201630 = (num(h4_87089) * i_87092); (t201630 / num(add(n3_87090, Value(1.0)))); })))}; call(G.R_3778, undefined, t201629, uint32_t(1)); }), TX(2506), Value((num(w_87088) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201627, NM(183), SITE(130694), t201628, uint32_t(4)); }); });
} }
{ double i_87093 = 1.0;
for (; less(Value(i_87093), m3_87091, 2); (i_87093 = (i_87093 + 1.0))) {
(void)({ const Value t201632 = P14_87085; ({ const Value t201633[] = {glue({TX(1643), ({ const Value t201634[] = {add(x_87086, Value(({ double t201635 = (num(w_87088) * i_87093); (t201635 / num(add(m3_87091, Value(1.0)))); })))}; call(G.R_3778, undefined, t201634, uint32_t(1)); }), TX(1), add(y_87087, Value(0.6)), TX(2507), Value((num(h4_87089) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201632, NM(183), SITE(130695), t201633, uint32_t(4)); }); });
} }
return undefined;
}
// rear 122204
Value w14844(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87315 = c[0]; 
(void)({ const Value t203755 = P14_87315; ({ const Value t203756[] = {({ const Value t203757[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_3787, undefined, t203757, uint32_t(4)); }), TX(1424)}; invoke(t203755, NM(181), SITE(131415), t203756, uint32_t(2)); }); });
(void)({ const Value t203758 = P14_87315; ({ const Value t203759[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t203758, NM(539), SITE(131416), t203759, uint32_t(3)); }); });
(void)({ const Value t203760 = P14_87315; ({ const Value t203761[] = {({ const Value t203762[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_3787, undefined, t203762, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t203760, NM(1806), SITE(131417), t203761, uint32_t(4)); }); });
(void)({ const Value t203763 = P14_87315; ({ const Value t203764[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t203763, NM(743), SITE(131418), t203764, uint32_t(4)); }); });
(void)({ const Value t203765[] = {P14_87315, ({ const Value t203766[] = {G.E59r_3821}; call(G.half2_3782, undefined, t203766, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3789, undefined, t203765, uint32_t(6)); });
(void)({ const Value t203767 = P14_87315; ({ const Value t203768[] = {({ const Value t203769[] = {TX(10475)}; call(G.run4_3785, undefined, t203769, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t203767, NM(1805), SITE(131419), t203768, uint32_t(4)); }); });
(void)({ const Value t203770[] = {P14_87315, ({ const Value t203771[] = {TX(10476)}; call(G.half2_3782, undefined, t203771, uint32_t(1)); }), ({ const Value t203772[] = {TX(10477)}; call(G.half2_3782, undefined, t203772, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3791, undefined, t203770, uint32_t(5)); });
(void)({ const Value t203773 = P14_87315; ({ const Value t203774[] = {({ const Value t203775[] = {TX(10478)}; call(G.shut_3784, undefined, t203775, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203773, NM(96), SITE(131420), t203774, uint32_t(3)); }); });
for (Walk t203776(listed({Value(14.0), Value(28.0), Value(42.0)})); t203776.next();) { Value x_87317 = t203776.now();
(void)({ const Value t203777 = P14_87315; ({ const Value t203778[] = {glue({TX(1643), x_87317, TX(10479), Value((num(x_87317) * 1.22)), TX(10480)}), Value(0.7), TX(1424), Value(0.35)}; invoke(t203777, NM(1805), SITE(131421), t203778, uint32_t(4)); }); });
}
(void)({ const Value t203779 = P14_87315; ({ const Value t203780[] = {({ const Value t203781[] = {TX(10481)}; call(G.half2_3782, undefined, t203781, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t203779, NM(236), SITE(131422), t203780, uint32_t(4)); }); });
(void)({ const Value t203782 = P14_87315; ({ const Value t203783[] = {({ const Value t203784[] = {TX(10482)}; call(G.run4_3785, undefined, t203784, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t203782, NM(1805), SITE(131423), t203783, uint32_t(4)); }); });
(void)({ const Value t203785 = P14_87315; ({ const Value t203786[] = {({ const Value t203787[] = {TX(10483)}; call(G.arch2_3783, undefined, t203787, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t203785, NM(183), SITE(131424), t203786, uint32_t(4)); }); });
(void)({ const Value t203788 = P14_87315; ({ const Value t203789[] = {({ const Value t203790[] = {TX(10484)}; call(G.half2_3782, undefined, t203790, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t203788, NM(236), SITE(131425), t203789, uint32_t(4)); }); });
Value w_87316 = ({ const Value t203791[] = {TX(10485)}; call(G.half2_3782, undefined, t203791, uint32_t(1)); });
(void)({ const Value t203792 = P14_87315; ({ const Value t203793[] = {w_87316}; invoke(t203792, NM(181), SITE(131426), t203793, uint32_t(1)); }); });
(void)({ const Value t203794 = P14_87315; ({ const Value t203795[] = {w_87316, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(0.72), TX(1355), Value(0.1)}), listed({Value(0.86), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t203794, NM(236), SITE(131427), t203795, uint32_t(4)); }); });
(void)({ const Value t203796 = P14_87315; ({ const Value t203797[] = {w_87316, Value(0.4), TX(2505), Value(0.6)}; invoke(t203796, NM(183), SITE(131428), t203797, uint32_t(4)); }); });
(void)({ const Value t203798 = P14_87315; ({ const Value t203799[] = {({ const Value t203800[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_3787, undefined, t203800, uint32_t(5)); }), TX(1424)}; invoke(t203798, NM(181), SITE(131429), t203799, uint32_t(2)); }); });
(void)({ const Value t203801 = P14_87315; ({ const Value t203802[] = {TX(1421), ({ const Value t203803[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_3787, undefined, t203803, uint32_t(5)); }), TX(8814)}; invoke(t203801, NM(257), SITE(131430), t203802, uint32_t(3)); }); });
(void)({ const Value t203804 = P14_87315; ({ const Value t203805[] = {({ const Value t203806[] = {TX(10486)}; call(G.half2_3782, undefined, t203806, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203804, NM(236), SITE(131431), t203805, uint32_t(4)); }); });
(void)({ const Value t203807 = P14_87315; ({ const Value t203808[] = {TX(46), ({ const Value t203809[] = {TX(10487)}; call(G.shut_3784, undefined, t203809, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t203807, NM(257), SITE(131432), t203808, uint32_t(3)); }); });
(void)({ const Value t203810 = P14_87315; ({ const Value t203811[] = {TX(1857), ({ const Value t203812[] = {TX(10488)}; call(G.shut_3784, undefined, t203812, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t203810, NM(257), SITE(131433), t203811, uint32_t(3)); }); });
(void)({ const Value t203813[] = {P14_87315, ({ const Value t203814[] = {TX(10488)}; call(G.shut_3784, undefined, t203814, uint32_t(1)); })}; call(G.redTurn_3804, undefined, t203813, uint32_t(2)); });
(void)({ const Value t203815 = P14_87315; ({ const Value t203816[] = {TX(2524), ({ const Value t203817[] = {TX(10489)}; call(G.shut_3784, undefined, t203817, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t203815, NM(257), SITE(131434), t203816, uint32_t(3)); }); });
for (Walk t203818(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t203818.next();) { Value y_87318 = t203818.now();
{
(void)({ const Value t203819 = P14_87315; ({ const Value t203820[] = {({ const Value t203821[] = {glue({TX(10490), y_87318, TX(10491), add(y_87318, Value(1.4)), TX(9206), Value((81.2 - ((num(y_87318) - 60.0) * 0.09))), TX(1), add(y_87318, Value(1.4)), TX(9206), Value((81.3 - ((num(y_87318) - 60.0) * 0.09))), TX(1), y_87318, TX(1396)})}; call(G.shut_3784, undefined, t203821, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t203819, NM(96), SITE(131435), t203820, uint32_t(2)); }); });
(void)({ const Value t203822 = P14_87315; ({ const Value t203823[] = {({ const Value t203824[] = {glue({TX(10490), y_87318, TX(10491), add(y_87318, Value(1.4)), TX(9206), Value((81.2 - ((num(y_87318) - 60.0) * 0.09))), TX(1), add(y_87318, Value(1.4)), TX(9206), Value((81.3 - ((num(y_87318) - 60.0) * 0.09))), TX(1), y_87318, TX(1396)})}; call(G.shut_3784, undefined, t203824, uint32_t(1)); }), y_87318, add(y_87318, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t203822, NM(1806), SITE(131436), t203823, uint32_t(4)); }); });
}
}
(void)({ const Value t203825 = P14_87315; ({ const Value t203826[] = {({ const Value t203827[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3787, undefined, t203827, uint32_t(4)); }), TX(1424)}; invoke(t203825, NM(96), SITE(131437), t203826, uint32_t(2)); }); });
(void)({ const Value t203828 = P14_87315; ({ const Value t203829[] = {({ const Value t203830[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3787, undefined, t203830, uint32_t(4)); }), TX(1424)}; invoke(t203828, NM(96), SITE(131438), t203829, uint32_t(2)); }); });
(void)({ const Value t203831 = P14_87315; ({ const Value t203832[] = {({ const Value t203833[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_3787, undefined, t203833, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1766)})})}; invoke(t203831, NM(236), SITE(131439), t203832, uint32_t(4)); }); });
(void)({ const Value t203834 = P14_87315; ({ const Value t203835[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t203834, NM(573), SITE(131440), t203835, uint32_t(4)); }); });
(void)({ const Value t203836 = P14_87315; ({ const Value t203837[] = {({ const Value t203838[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3786, undefined, t203838, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t203836, NM(181), SITE(131441), t203837, uint32_t(3)); }); });
(void)({ const Value t203839 = P14_87315; ({ const Value t203840[] = {({ const Value t203841[] = {TX(10492)}; call(G.half2_3782, undefined, t203841, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(0.85), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203839, NM(236), SITE(131442), t203840, uint32_t(4)); }); });
(void)({ const Value t203842 = P14_87315; ({ const Value t203843[] = {({ const Value t203844[] = {TX(10493)}; call(G.arch2_3783, undefined, t203844, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t203842, NM(183), SITE(131443), t203843, uint32_t(4)); }); });
for (Walk t203845(listed({Value(55.4), Value(52.0), Value(48.6)})); t203845.next();) { Value y_87319 = t203845.now();
(void)({ const Value t203846 = P14_87315; ({ const Value t203847[] = {({ const Value t203848[] = {glue({TX(9427), y_87319, TX(10494), y_87319, TX(10495), Value((num(y_87319) - 1.0))})}; call(G.arch2_3783, undefined, t203848, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203846, NM(183), SITE(131444), t203847, uint32_t(4)); }); });
}
(void)({ const Value t203849 = P14_87315; ({ const Value t203850[] = {({ const Value t203851[] = {TX(10496)}; call(G.arch2_3783, undefined, t203851, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.25)}; invoke(t203849, NM(183), SITE(131445), t203850, uint32_t(4)); }); });
(void)({ const Value t203852 = P14_87315; ({ const Value t203853[] = {({ const Value t203854[] = {TX(10497)}; call(G.arch2_3783, undefined, t203854, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203852, NM(183), SITE(131446), t203853, uint32_t(4)); }); });
(void)({ const Value t203855 = P14_87315; ({ const Value t203856[] = {({ const Value t203857[] = {TX(10498)}; call(G.half2_3782, undefined, t203857, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.18)})})}; invoke(t203855, NM(236), SITE(131447), t203856, uint32_t(4)); }); });
(void)({ const Value t203858 = P14_87315; ({ const Value t203859[] = {({ const Value t203860[] = {TX(10499)}; call(G.run4_3785, undefined, t203860, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203858, NM(1805), SITE(131448), t203859, uint32_t(4)); }); });
return undefined;
}
// cut2 123483
Value w14890(const Call& c) { (void)c;     Value d_87527 = c[0]; 
Value t_87528 = ({ const Value t206322 = d_87527; ({ const Value t206323[] = {regex(TX(10945), "g")}; invoke(t206322, NM(1045), SITE(132265), t206323, uint32_t(1)); }); }); Value out10_87529 = Value(array());
Value c2_87530 = TX(1643); Value p_87531 = Value(array());
for (Walk t206324(t_87528); t206324.next();) { Value q2_87532 = t206324.now();
{
if (truthy(({ const Value t206325 = regex(TX(10946), ""); ({ const Value t206326[] = {q2_87532}; invoke(t206325, NM(210), SITE(132266), t206326, uint32_t(1)); }); }))) {
{
(void)(c2_87530 = q2_87532);
continue;
}
}
(void)({ const Value t206327 = p_87531; ({ const Value t206328[] = {Value(num(q2_87532))}; invoke(t206327, NM(2), SITE(132267), t206328, uint32_t(1)); }); });
if (({ Value t206330 = lengthOf(p_87531, SITE(132268)); equal(t206330, ({ Value t206329 = made(SHAPE(2077), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t206329, c2_87530); })); })) {
{
(void)({ const Value t206331 = out10_87529; ({ const Value t206332[] = {listed({c2_87530, p_87531})}; invoke(t206331, NM(2), SITE(132269), t206332, uint32_t(1)); }); });
(void)(p_87531 = Value(array()));
if (equal(c2_87530, TX(1643))) {
(void)(c2_87530 = TX(1894));
}
}
}
}
}
return out10_87529;
}
// front 123961
Value w14917(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87684 = c[0]; 
Value D9_87685 = ({ const Value t207036[] = {G.F19_3848}; call(G.sym_3833, undefined, t207036, uint32_t(1)); });
(void)({ const Value t207037 = P14_87684; ({ const Value t207038[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t207037, NM(539), SITE(132554), t207038, uint32_t(3)); }); });
(void)({ const Value t207039 = P14_87684; ({ const Value t207040[] = {D9_87685}; invoke(t207039, NM(181), SITE(132555), t207040, uint32_t(1)); }); });
(void)({ const Value t207041[] = {P14_87684, D9_87685, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3837, undefined, t207041, uint32_t(5)); });
Value W8_87686 = TX(11095);
(void)({ const Value t207042[] = {P14_87684, W8_87686, TX(11096), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t207042, uint32_t(6)); });
(void)({ const Value t207043 = P14_87684; ({ const Value t207044[] = {({ const Value t207045[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3836, undefined, t207045, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207043, NM(181), SITE(132556), t207044, uint32_t(3)); }); });
(void)({ const Value t207046 = P14_87684; ({ const Value t207047[] = {TX(11097), Value(0.9), TX(1424), Value(1.0)}; invoke(t207046, NM(183), SITE(132557), t207047, uint32_t(4)); }); });
(void)({ const Value t207048 = P14_87684; ({ const Value t207049[] = {TX(11098), Value(0.9), TX(1424), Value(1.0)}; invoke(t207048, NM(183), SITE(132558), t207049, uint32_t(4)); }); });
Value N8_87687 = TX(11099);
(void)({ const Value t207050 = P14_87684; ({ const Value t207051[] = {N8_87687, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t207050, NM(236), SITE(132559), t207051, uint32_t(4)); }); });
(void)({ const Value t207052 = P14_87684; ({ const Value t207053[] = {TX(11100), Value(0.5), TX(2505), Value(0.8)}; invoke(t207052, NM(1805), SITE(132560), t207053, uint32_t(4)); }); });
(void)({ const Value t207054 = P14_87684; ({ const Value t207055[] = {TX(11101), Value(1.6), TX(1416), Value(0.3)}; invoke(t207054, NM(1805), SITE(132561), t207055, uint32_t(4)); }); });
Value G16_87688 = TX(11102);
(void)({ const Value t207056 = P14_87684; ({ const Value t207057[] = {G16_87688, TX(1424)}; invoke(t207056, NM(181), SITE(132562), t207057, uint32_t(2)); }); });
for (Walk t207058(listed({Value(65.8), Value(69.2)})); t207058.next();) { Value y_87694 = t207058.now();
{
(void)({ const Value t207059 = P14_87684; ({ const Value t207060[] = {glue({TX(11103), Value((num(y_87694) - 0.75)), TX(11104)})}; invoke(t207059, NM(181), SITE(132563), t207060, uint32_t(1)); }); });
(void)({ const Value t207061 = P14_87684; ({ const Value t207062[] = {glue({TX(11103), add(y_87694, Value(0.6)), TX(11105)}), Value(0.4), TX(1355), Value(0.6)}; invoke(t207061, NM(183), SITE(132564), t207062, uint32_t(4)); }); });
}
}
(void)({ const Value t207063 = P14_87684; ({ const Value t207064[] = {G16_87688, Value(0.5), TX(2505), Value(0.8)}; invoke(t207063, NM(183), SITE(132565), t207064, uint32_t(4)); }); });
(void)({ const Value t207065 = P14_87684; ({ const Value t207066[] = {({ const Value t207067[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3835, undefined, t207067, uint32_t(3)); }), TX(1446)}; invoke(t207065, NM(181), SITE(132566), t207066, uint32_t(2)); }); });
(void)({ const Value t207068 = P14_87684; ({ const Value t207069[] = {({ const Value t207070[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3835, undefined, t207070, uint32_t(3)); }), TX(2532), Value(0.9)}; invoke(t207068, NM(181), SITE(132567), t207069, uint32_t(3)); }); });
(void)({ const Value t207071 = P14_87684; ({ const Value t207072[] = {({ const Value t207073[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3835, undefined, t207073, uint32_t(3)); }), TX(1424), Value(0.75)}; invoke(t207071, NM(181), SITE(132568), t207072, uint32_t(3)); }); });
Value L3_87689 = TX(11106);
(void)({ const Value t207074 = P14_87684; ({ const Value t207075[] = {L3_87689, TX(1424)}; invoke(t207074, NM(96), SITE(132569), t207075, uint32_t(2)); }); });
(void)({ const Value t207076 = P14_87684; ({ const Value t207077[] = {TX(11107), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t207076, NM(96), SITE(132570), t207077, uint32_t(2)); }); });
(void)({ const Value t207078 = P14_87684; ({ const Value t207079[] = {({ const Value t207080[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3835, undefined, t207080, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207078, NM(96), SITE(132571), t207079, uint32_t(2)); }); });
(void)({ const Value t207081 = P14_87684; ({ const Value t207082[] = {TX(180), ({ const Value t207083[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3835, undefined, t207083, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t207081, NM(257), SITE(132572), t207082, uint32_t(3)); }); });
(void)({ const Value t207084 = P14_87684; ({ const Value t207085[] = {({ const Value t207086[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3835, undefined, t207086, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207084, NM(96), SITE(132573), t207085, uint32_t(2)); }); });
(void)({ const Value t207087 = P14_87684; ({ const Value t207088[] = {TX(8816), ({ const Value t207089[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3835, undefined, t207089, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t207087, NM(257), SITE(132574), t207088, uint32_t(3)); }); });
(void)({ const Value t207090 = P14_87684; ({ const Value t207091[] = {TX(1857), ({ const Value t207092[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3835, undefined, t207092, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t207090, NM(257), SITE(132575), t207091, uint32_t(3)); }); });
(void)({ const Value t207093 = P14_87684; ({ const Value t207094[] = {({ const Value t207095[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3835, undefined, t207095, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t207093, NM(96), SITE(132576), t207094, uint32_t(3)); }); });
(void)({ const Value t207096 = P14_87684; ({ const Value t207097[] = {TX(11108), Value(0.3), TX(2532), Value(0.6)}; invoke(t207096, NM(1805), SITE(132577), t207097, uint32_t(4)); }); });
(void)({ const Value t207098 = P14_87684; ({ const Value t207099[] = {L3_87689, Value(0.5), TX(2505), Value(0.8)}; invoke(t207098, NM(1805), SITE(132578), t207099, uint32_t(4)); }); });
Value S37_87690 = TX(11109);
(void)({ const Value t207100 = P14_87684; ({ const Value t207101[] = {S37_87690, TX(2510)}; invoke(t207100, NM(181), SITE(132579), t207101, uint32_t(2)); }); });
(void)({ const Value t207102 = P14_87684; ({ const Value t207103[] = {S37_87690, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t207102, NM(236), SITE(132580), t207103, uint32_t(4)); }); });
(void)({ const Value t207104 = P14_87684; ({ const Value t207105[] = {S37_87690, Value(0.4), TX(2505), Value(0.8)}; invoke(t207104, NM(183), SITE(132581), t207105, uint32_t(4)); }); });
(void)({ const Value t207106 = P14_87684; ({ const Value t207107[] = {TX(11110), Value(0.4), TX(2505), Value(0.35)}; invoke(t207106, NM(183), SITE(132582), t207107, uint32_t(4)); }); });
Value A3_87691 = TX(11111); Value C5_87692 = TX(11112);
(void)({ const Value t207108 = P14_87684; ({ const Value t207109[] = {A3_87691, TX(1424)}; invoke(t207108, NM(181), SITE(132583), t207109, uint32_t(2)); }); });
(void)({ const Value t207110 = P14_87684; ({ const Value t207111[] = {C5_87692, TX(1424)}; invoke(t207110, NM(96), SITE(132584), t207111, uint32_t(2)); }); });
for (Walk t207112(listed({Value(30.4), Value(33.4), Value(36.4)})); t207112.next();) { Value y_87695 = t207112.now();
{
(void)({ const Value t207113 = P14_87684; ({ const Value t207114[] = {glue({TX(11113), y_87695, TX(11114)}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207113, NM(183), SITE(132585), t207114, uint32_t(4)); }); });
(void)({ const Value t207115 = P14_87684; ({ const Value t207116[] = {glue({TX(11115), y_87695, TX(11116), y_87695}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207115, NM(1805), SITE(132586), t207116, uint32_t(4)); }); });
}
}
(void)({ const Value t207117 = P14_87684; ({ const Value t207118[] = {A3_87691, Value(0.45), TX(2505), Value(0.7)}; invoke(t207117, NM(183), SITE(132587), t207118, uint32_t(4)); }); });
(void)({ const Value t207119 = P14_87684; ({ const Value t207120[] = {C5_87692, Value(0.45), TX(2505), Value(0.7)}; invoke(t207119, NM(1805), SITE(132588), t207120, uint32_t(4)); }); });
(void)({ const Value t207121 = P14_87684; ({ const Value t207122[] = {({ const Value t207123[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t207123, uint32_t(5)); }), TX(1424)}; invoke(t207121, NM(181), SITE(132589), t207122, uint32_t(2)); }); });
(void)({ const Value t207124 = P14_87684; ({ const Value t207125[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t207124, NM(573), SITE(132590), t207125, uint32_t(4)); }); });
Value U2_87693 = ({ const Value t207126[] = {TX(11117)}; call(G.sym_3833, undefined, t207126, uint32_t(1)); });
(void)({ const Value t207127 = P14_87684; ({ const Value t207128[] = {U2_87693, TX(2510)}; invoke(t207127, NM(181), SITE(132591), t207128, uint32_t(2)); }); });
(void)({ const Value t207129 = P14_87684; ({ const Value t207130[] = {U2_87693, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t207129, NM(236), SITE(132592), t207130, uint32_t(4)); }); });
(void)({ const Value t207131 = P14_87684; ({ const Value t207132[] = {TX(11118), TX(1424)}; invoke(t207131, NM(181), SITE(132593), t207132, uint32_t(2)); }); });
(void)({ const Value t207133 = P14_87684; ({ const Value t207134[] = {TX(11119), Value(0.4), TX(2505), Value(0.5)}; invoke(t207133, NM(1805), SITE(132594), t207134, uint32_t(4)); }); });
return undefined;
}
// bonnet 124502
Value w14937(const Call& c) { (void)c;     Value P14_87790 = c[0]; 
(void)({ const Value t207965 = P14_87790; ({ const Value t207966[] = {TX(11310), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207965, NM(236), SITE(132926), t207966, uint32_t(4)); }); });
(void)({ const Value t207967 = P14_87790; ({ const Value t207968[] = {TX(11311), Value(0.4), TX(2505), Value(0.6)}; invoke(t207967, NM(183), SITE(132927), t207968, uint32_t(4)); }); });
(void)({ const Value t207969 = P14_87790; ({ const Value t207970[] = {TX(11312), Value(0.9), TX(1424), Value(1.0)}; invoke(t207969, NM(183), SITE(132928), t207970, uint32_t(4)); }); });
(void)({ const Value t207971 = P14_87790; ({ const Value t207972[] = {TX(11313), Value(0.9), TX(1424), Value(1.0)}; invoke(t207971, NM(183), SITE(132929), t207972, uint32_t(4)); }); });
return undefined;
}
// draw 125037
Value w14958(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87923 = c[0]; 
Value o_87924 = TX(11514);
for (Walk t208889(listed({TX(11515), TX(11516), TX(11517)})); t208889.next();) { Value s2_87925 = t208889.now();
{
(void)({ const Value t208890 = P14_87923; ({ const Value t208891[] = {s2_87925, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t208890, NM(181), SITE(133303), t208891, uint32_t(2)); }); });
(void)({ const Value t208892 = P14_87923; ({ const Value t208893[] = {s2_87925, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t208892, NM(183), SITE(133304), t208893, uint32_t(4)); }); });
}
}
(void)({ const Value t208894 = P14_87923; ({ const Value t208895[] = {o_87924, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t208894, NM(183), SITE(133305), t208895, uint32_t(4)); }); });
(void)({ const Value t208896 = P14_87923; ({ const Value t208897[] = {o_87924, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t208896, NM(183), SITE(133306), t208897, uint32_t(4)); }); });
(void)({ const Value t208898 = P14_87923; ({ const Value t208899[] = {({ const Value t208900[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3835, undefined, t208900, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t208898, NM(181), SITE(133307), t208899, uint32_t(2)); }); });
(void)({ const Value t208901 = P14_87923; ({ const Value t208902[] = {({ const Value t208903[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3835, undefined, t208903, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t208901, NM(183), SITE(133308), t208902, uint32_t(4)); }); });
(void)({ const Value t208904 = P14_87923; ({ const Value t208905[] = {({ const Value t208906[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3835, undefined, t208906, uint32_t(3)); }), TX(1424)}; invoke(t208904, NM(181), SITE(133309), t208905, uint32_t(2)); }); });
(void)({ const Value t208907 = P14_87923; ({ const Value t208908[] = {({ const Value t208909[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3835, undefined, t208909, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t208907, NM(183), SITE(133310), t208908, uint32_t(4)); }); });
for (Walk t208910(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t208910.next();) { const Value t208911 = listOf(t208910.now()); Value x_87926 = element(t208911, 0.0); Value y_87927 = element(t208911, 1.0);
(void)({ const Value t208912 = P14_87923; ({ const Value t208913[] = {({ const Value t208914[] = {x_87926, y_87927, Value(0.6)}; call(G.ell_3835, undefined, t208914, uint32_t(3)); }), TX(2549)}; invoke(t208912, NM(181), SITE(133311), t208913, uint32_t(2)); }); });
}
return undefined;
}
// bonnet 127052
Value w15059(const Call& c) { (void)c;     Value P14_88487 = c[0]; 
Value N8_88488 = TX(12169);
(void)({ const Value t212302 = P14_88487; ({ const Value t212303[] = {N8_88488, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212302, NM(236), SITE(134626), t212303, uint32_t(4)); }); });
(void)({ const Value t212304 = P14_88487; ({ const Value t212305[] = {TX(12170), Value(0.4), TX(2505), Value(0.6)}; invoke(t212304, NM(183), SITE(134627), t212305, uint32_t(4)); }); });
(void)({ const Value t212306 = P14_88487; ({ const Value t212307[] = {TX(12171), Value(0.9), TX(1416), Value(0.3)}; invoke(t212306, NM(183), SITE(134628), t212307, uint32_t(4)); }); });
(void)({ const Value t212308 = P14_88487; ({ const Value t212309[] = {TX(12172), Value(0.4), TX(2505), Value(0.4)}; invoke(t212308, NM(183), SITE(134629), t212309, uint32_t(4)); }); });
for (Walk t212310(listed({Value(6.0), Value(46.0)})); t212310.next();) { Value x_88489 = t212310.now();
(void)({ const Value t212311 = P14_88487; ({ const Value t212312[] = {glue({TX(1643), Value((num(x_88489) - 6.0)), TX(12173), add(x_88489, Value(6.0)), TX(12173), add(x_88489, Value(7.0)), TX(12174), Value((num(x_88489) - 7.0)), TX(12175)}), TX(1424), Value(0.55)}; invoke(t212311, NM(181), SITE(134630), t212312, uint32_t(3)); }); });
}
(void)({ const Value t212313 = P14_88487; ({ const Value t212314[] = {TX(12176), Value(0.8), TX(2549), Value(0.9)}; invoke(t212313, NM(183), SITE(134631), t212314, uint32_t(4)); }); });
return undefined;
}
// q2 130795
Value f15234(Value d_89648, Value c2_89649, Value a2_89650, Value P14_89636) { 
return ({ const Value t219289 = P14_89636; ({ const Value t219290[] = {d_89648, c2_89649, a2_89650}; invoke(t219289, NM(96), SITE(137048), t219290, uint32_t(3)); }); });
}
// born 131514
Value w15342(const Call& c) { (void)c;      
return ({ const Value t220118[] = {({ const Value t220119[] = {TX(13391), TX(13392)}; construct(global(NM(3257), SITE(137592)), t220119, uint32_t(2)); }), made(SHAPE(2126), {TX(13393)})}; construct(global(NM(3258), SITE(137593)), t220118, uint32_t(2)); });
}
// done 131771
Value w15366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90157 = c[0]; Value t220443 = c[1]; if (t220443.undef()) t220443 = Value(260.0); Value far7_90158 = t220443; 
{ double k_90159 = std::floor(((num(s2_90157) - 30.0) / 100.0));
for (; ({ double t220445 = k_90159; (t220445 < std::floor((num(add(s2_90157, far7_90158)) / 100.0))); }); (k_90159 = (k_90159 + 1.0))) {
{
Value q2_90160 = ({ const Value t220446 = get(self, NM(197), SITE(137917)); ({ const Value t220447[] = {Value(k_90159)}; invoke(t220446, NM(176), SITE(137918), t220447, uint32_t(1)); }); });
if (!truthy(q2_90160)) {
return Value(false);
}
double n3_90161 = 0.0;
for (Walk t220448(get(q2_90160, NM(440), SITE(137919))); t220448.next();) { Value i_90162 = t220448.now();
if (!equal(i_90162, ({ 0.0; undefined; }))) {
(n3_90161 = (n3_90161 + 1.0));
}
}
if (({ double t220450 = n3_90161; less(Value(t220450), ({ const Value t220449 = get(q2_90160, NM(115), SITE(137920)); truthy(t220449) ? t220449 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// function 132196
Value w15426(const Call& c) { (void)c;     Value i_90438 = c[0]; 
return Value(equal(({ Value t220973; t220973 = ({ const Value t220975 = ({ const Value t220974 = i_90438; if (t220974.none()) goto L220972; get(t220974, NM(235), SITE(138361)); }); if (t220975.none()) goto L220972; get(t220975, NM(56), SITE(138362)); }); L220972: t220973; }), TX(8501)));
}
// spotOf 132676
Value w15464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90754 = c[0]; 
bool far7_90755 = less(get(a2_90754, NM(108), SITE(138956)), Value(22.7), 1);
if (equal(get(get(self, NM(53), SITE(138957)), NM(56), SITE(138958)), TX(41))) {
return (far7_90755 ? listed({get(a2_90754, NM(7), SITE(138959)), ((({ Value t221769 = get(a2_90754, NM(7), SITE(138963)); less(t221769, Value((num(get(G.WC_1085, NM(95), SITE(138964))) - 0.1)), 1); }) && ({ Value t221770 = get(a2_90754, NM(7), SITE(138965)); less(t221770, add(get(G.WC_1085, NM(96), SITE(138966)), Value(0.1)), 0); })) ? ({ const Value t221768[] = {get(a2_90754, NM(108), SITE(138960)), Value((num(get(G.WC_1085, NM(108), SITE(138961))) - 0.35))}; call(G.min11_4040, undefined, t221768, uint32_t(2)); }) : get(a2_90754, NM(108), SITE(138962)))}) : listed({get(a2_90754, NM(7), SITE(138967)), Value((30.0 - num(get(a2_90754, NM(108), SITE(138968)))))}));
}
return (far7_90755 ? listed({Value((-num(get(a2_90754, NM(7), SITE(138969))))), ({ const Value t221771[] = {Value((G.SHOP2_3359 - 0.35)), add(get(a2_90754, NM(108), SITE(138970)), Value(2.9))}; call(G.min11_4040, undefined, t221771, uint32_t(2)); })}) : listed({get(a2_90754, NM(7), SITE(138971)), ({ const Value t221772[] = {Value((G.SHOP2_3359 - 0.35)), Value(({ double t221780 = (30.0 - num(get(a2_90754, NM(108), SITE(138972)))); (t221780 + ({ Value t221779 = ({ const Value t221773 = self; ({ const Value t221774[] = {get(a2_90754, NM(7), SITE(138973))}; invoke(t221773, NM(1430), SITE(138974), t221774, uint32_t(1)); }); }); (num(t221779) * num(({ const Value t221775[] = {Value(1.0), ({ const Value t221776[] = {Value(0.0), Value((({ Value t221778 = add(({ const Value t221777[] = {get(a2_90754, NM(7), SITE(138975))}; call(G.verge_1010, undefined, t221777, uint32_t(1)); }), Value(1.6)); (num(t221778) - num(get(a2_90754, NM(108), SITE(138976)))); }) / 1.6))}; call(G.max11_4041, undefined, t221776, uint32_t(2)); })}; call(G.min11_4040, undefined, t221775, uint32_t(2)); }))); })); }))}; call(G.min11_4040, undefined, t221772, uint32_t(2)); })}));
}
// solids 133320
Value w15511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91069 = c[0]; Value K_91070 = c[1]; Value L3_91071 = c[2]; 
Value beam2_91072 = Value(function(w15512, "beam2", 1, {A3_91069, K_91070, L3_91071, self}, 2));
for (Walk t222718((truthy(({ const Value t222720 = get(self, NM(846), SITE(139896)); !truthy(t222720) ? t222720 : Value(!truthy(get(A3_91069, NM(3311), SITE(139897)))); })) ? ({ Arr* t222719 = array(2); spread(t222719, get(self, NM(183), SITE(139893))); t222719->push(get(self, NM(846), SITE(139894))); Value{t222719}; }) : get(self, NM(183), SITE(139895)))); t222718.next();) { Value q2_91074 = t222718.now();
{
Value o_91075 = get(q2_91074, NM(112), SITE(139898)); Value lit6_91076 = ({ const Value t222722 = (truthy(o_91075) ? ({ const Value t222721[] = {o_91075}; call(beam2_91072, undefined, t222721, uint32_t(1)); }) : get(q2_91074, NM(204), SITE(139899))); set(q2_91074, NM(247), t222722, SITE(139900)); t222722; }); Value brake_91077 = (truthy(o_91075) ? Value((less(get(o_91075, NM(535), SITE(139901)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_91074, NM(535), SITE(139902)));
double back5_91078 = (truthy(({ const Value t222723[] = {q2_91074, A3_91069}; call(G.shows_4074, undefined, t222723, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t222724 = A3_91069; ({ const Value t222725[] = {({ Value t222726 = get(K_91070, NM(77), SITE(139903)); add(t222726, get(q2_91074, NM(217), SITE(139904))); })}; invoke(t222724, NM(2199), SITE(139905), t222725, uint32_t(1)); }); });
(void)({ const Value t222727 = A3_91069; ({ const Value t222728[] = {get(q2_91074, NM(221), SITE(139906)), listed({get(q2_91074, NM(7), SITE(139907)), get(q2_91074, NM(8), SITE(139908)), get(q2_91074, NM(108), SITE(139909))}), get(q2_91074, NM(95), SITE(139910)), get(q2_91074, NM(169), SITE(139911)), get(q2_91074, NM(544), SITE(139912)), listed({Value((less(lit6_91076, Value(0.1), 1) ? back5_91078 : 0.0)), Value((num(brake_91077) * back5_91078)), lit6_91076}), K_91070, L3_91071, Value(less(get(q2_91074, NM(217), SITE(139913)), Value(260.0), 1)), get(q2_91074, NM(3087), SITE(139914)), get(q2_91074, NM(112), SITE(139915))}; invoke(t222727, NM(6), SITE(139916), t222728, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t222729 = get(A3_91069, NM(3311), SITE(139917)); !truthy(t222729) ? t222729 : get(self, NM(846), SITE(139918)); }))) {
{
Value q2_91079 = get(self, NM(846), SITE(139919));
(void)({ const Value t222730 = A3_91069; ({ const Value t222731[] = {get(K_91070, NM(77), SITE(139920))}; invoke(t222730, NM(2199), SITE(139921), t222731, uint32_t(1)); }); });
(void)({ const Value t222732 = A3_91069; ({ const Value t222733[] = {get(q2_91079, NM(221), SITE(139922)), listed({get(q2_91079, NM(7), SITE(139923)), get(q2_91079, NM(8), SITE(139924)), get(q2_91079, NM(108), SITE(139925))}), get(q2_91079, NM(95), SITE(139926)), get(q2_91079, NM(169), SITE(139927)), get(q2_91079, NM(544), SITE(139928)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91070, L3_91071, Value(3.0)}; invoke(t222732, NM(6), SITE(139929), t222733, uint32_t(9)); }); });
}
}
return undefined;
}
// at14 133657
double f15543(Value v_91303, Value R3_91295) { 
return (num(get(R3_91295, NM(77), SITE(140290))) - num(v_91303));
}
// function 134320
Value w15596(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_91523 = c.fn->held_()[0]; const Value L3_91524 = c.fn->held_()[1];   
return ({ const Value t224273 = get(self, NM(979), SITE(141237)); ({ const Value t224274[] = {self, K_91523, L3_91524}; invoke(t224273, NM(980), SITE(141238), t224274, uint32_t(3)); }); });
}
// function 135809
Value w15745(const Call& c) { (void)c;   const Value x_92327 = c.fn->held_()[0]; const double m3_92321 = num(c.fn->held_()[1]); const Value y_92328 = c.fn->held_()[2];  const Value t226407 = listOf(c[0]); Value a2_92329 = element(t226407, 0.0); Value b_92330 = element(t226407, 1.0); 
return listed({add(add(add(x_92327, Value(1.2)), Value(m3_92321)), a2_92329), add(y_92328, b_92330)});
}
// grab 137756
Value w15912(const Call& c) { Globals& G = *now_; (void)c;     Value o_93003 = c[0]; Value u_93004 = c[1]; Value d_93005 = c[2]; 
double s2_93006 = std::sin((num(({ const Value t228537[] = {Value((num(u_93004) / num(d_93005)))}; call(G.clamp18_4206, undefined, t228537, uint32_t(1)); })) * M_PI));
(void)({ const Value t228538[] = {o_93003, Value(G.STAND2_4228), Value((4.0 * s2_93006)), Value(4.0), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228538, uint32_t(6)); });
(void)({ const Value t228540 = ({ const Value t228539[] = {Value(0.03), Value(0.42), Value(s2_93006)}; call(G.mix13_4207, undefined, t228539, uint32_t(3)); }); put(o_93003, Value(11.0), t228540); t228540; });
(void)({ const Value t228542 = ({ const Value t228541[] = {Value((-0.6)), Value(0.1), Value(s2_93006)}; call(G.mix13_4207, undefined, t228541, uint32_t(3)); }); put(o_93003, Value(12.0), t228542); t228542; });
return undefined;
}
// cheer 139840
Value w16042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_93867 = get(self, NM(2857), SITE(146429));
return (truthy(f3_93867) ? made(SHAPE(2213), {Value(({ Value t231388 = ({ const Value t231386[] = {Value((num(get(f3_93867, NM(122), SITE(146430))) * 3.0))}; call(G.ease9_4208, undefined, t231386, uint32_t(1)); }); (num(t231388) * (1.0 - num(({ const Value t231387[] = {Value(((num(get(f3_93867, NM(122), SITE(146431))) * 3.0) - 11.0))}; call(G.ease9_4208, undefined, t231387, uint32_t(1)); })))); })), Value((equal(get(f3_93867, NM(56), SITE(146433)), TX(959)) ? std::sin((({ Value t231389 = get(f3_93867, NM(122), SITE(146432)); (num(t231389) * G.TAU62_4201); }) * 1.6)) : 0.0)), Value((equal(get(f3_93867, NM(56), SITE(146435)), TX(13725)) ? (std::sin((({ Value t231390 = get(f3_93867, NM(122), SITE(146434)); (num(t231390) * G.TAU62_4201); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_93867, NM(56), SITE(146436)), TX(13725)))}) : null);
}
// look 140524
Value w16089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_94202 = c[0]; Value e_94203 = c[1]; Value t232398 = c[2]; if (t232398.undef()) t232398 = Value(object()); Value q2_94204 = t232398; 
Value p_94205 = get(self, NM(221), SITE(147305)); Value C5_94206 = get(self, NM(128), SITE(147306)); double u_94207 = Jmax(0.0, num(get(self, NM(122), SITE(147307)))); Value o_94208 = ({ const Value t232400 = self; Value t232399 = get(t232400, NM(356), SITE(147308)); if (!truthy(t232399)) { t232399 = Value(object()); set(t232400, NM(356), t232399, SITE(147309)); } t232399; });
(void)({ const Value t232401 = global(NM(50), SITE(147310)); ({ const Value t232402[] = {o_94208, made(SHAPE(2218), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t232401, NM(427), SITE(147311), t232402, uint32_t(2)); }); });
if ((less(get(self, NM(122), SITE(147312)), Value(0.0), 0) && !truthy(get(p_94205, NM(169), SITE(147313))))) {
return null;
}
Value crash2_94209 = ({ const bool t232406 = equal(get(self, NM(56), SITE(147314)), TX(2633)); t232406 ? Value(t232406) : ({ const Value t232405 = get(self, NM(94), SITE(147315)); !truthy(t232405) ? t232405 : ({ const Value t232403 = listed({TX(4985), TX(1078), TX(13769)}); ({ const Value t232404[] = {get(self, NM(56), SITE(147316))}; invoke(t232403, NM(277), SITE(147317), t232404, uint32_t(1)); }); }); }); });
if (equal(eye4_94202, TX(311))) {
{
if (!truthy(crash2_94209)) {
return null;
}
bool k_94227 = equal(get(self, NM(56), SITE(147318)), TX(2633)); Value s2_94228 = ({ const Value t232407[] = {Value(((u_94207 - (k_94227 ? 0.04 : 0.25)) / (k_94227 ? 1.05 : 2.2)))}; call(G.ease10_4284, undefined, t232407, uint32_t(1)); }); Value free4_94229 = ({ const Value t232408 = get(q2_94204, NM(470), SITE(147319)); truthy(t232408) ? t232408 : Value((-1.0)); }); Value deep4_94230 = (k_94227 ? ({ const Value t232409[] = {Value(((num(get(p_94205, NM(366), SITE(147320))) - 0.9) / 2.0))}; call(G.clamp19_4282, undefined, t232409, uint32_t(1)); }) : Value(0.0)); double al_94231 = (({ double t232410 = (num(s2_94228) * (k_94227 ? (64.0 - (26.0 * num(deep4_94230))) : 34.0)); (t232410 * G.D6_4286); }) * num(free4_94229)); Value far7_94232 = ({ const Value t232411[] = {Value((-num(element(e_94203, 2.0)))), Value((k_94227 ? (2.9 + (num(get(C5_94206, NM(58), SITE(147321))) * 0.5)) : (6.2 + (num(get(C5_94206, NM(58), SITE(147322))) * 0.25)))), s2_94228}; call(G.mix14_4283, undefined, t232411, uint32_t(3)); }); Value high4_94233 = ({ const Value t232412[] = {element(e_94203, 1.0), Value((k_94227 ? ({ double t232413 = (1.2 + (num(get(C5_94206, NM(182), SITE(147323))) * 0.55)); (t232413 + (1.0 * num(deep4_94230))); }) : 2.5)), s2_94228}; call(G.mix14_4283, undefined, t232412, uint32_t(3)); }); Value tz_94234 = ({ const Value t232414[] = {Value(0.0), Value((k_94227 ? (num(get(C5_94206, NM(58), SITE(147324))) * 0.2) : 0.0)), s2_94228}; call(G.mix14_4283, undefined, t232414, uint32_t(3)); });
(void)({ const double t232416 = ({ double t232415 = (num(tz_94234) - (std::cos(al_94231) * num(far7_94232))); (t232415 - num(element(e_94203, 2.0))); }); set(o_94208, NM(181), Value(t232416), SITE(147325)); t232416; });
(void)({ const double t232418 = ({ double t232417 = (std::sin(al_94231) * num(far7_94232)); (t232417 + (num(get(p_94205, NM(84), SITE(147326))) * (k_94227 ? 0.5 : 1.0))); }); set(o_94208, NM(126), Value(t232418), SITE(147327)); t232418; });
(void)({ const double t232419 = (num(high4_94233) - num(element(e_94203, 1.0))); set(o_94208, NM(853), Value(t232419), SITE(147328)); t232419; });
double df_94235 = (num(tz_94234) - num(({ Value t232420 = element(e_94203, 2.0); add(t232420, get(o_94208, NM(181), SITE(147329))); }))); double dr_94236 = ({ Value t232421 = get(p_94205, NM(84), SITE(147330)); (num(t232421) - num(get(o_94208, NM(126), SITE(147331)))); });
(void)({ const double t232422 = (num(s2_94228) * std::atan2(dr_94236, Jmax(0.5, df_94235))); set(o_94208, NM(602), Value(t232422), SITE(147332)); t232422; });
(void)({ const double t232424 = (({ double t232423 = (-num(s2_94228)); (t232423 * std::atan2((num(high4_94233) - (num(get(C5_94206, NM(182), SITE(147333))) * 0.45)), Jhypot(df_94235, dr_94236))); }) * 0.62); set(o_94208, NM(169), Value(t232424), SITE(147334)); t232424; });
return o_94208;
}
}
Value a2_94210 = get(p_94205, NM(602), SITE(147335)); double ca_94211 = std::cos(num(a2_94210)); double sa_94212 = std::sin(num(a2_94210)); double cp_94213 = std::cos(num(get(p_94205, NM(169), SITE(147336)))); double sp_94214 = std::sin(num(get(p_94205, NM(169), SITE(147337)))); double cr_94215 = std::cos(num(get(p_94205, NM(544), SITE(147338)))); double sr_94216 = std::sin(num(get(p_94205, NM(544), SITE(147339))));
const Value t232425 = listOf(e_94203); Value x_94217 = element(t232425, 0.0); Value y_94218 = element(t232425, 1.0); Value z_94219 = element(t232425, 2.0); double head6_94220 = 0.0; double hp_94221 = 0.0; double hy2_94222 = 0.0;
if (truthy(({ const Value t232426 = crash2_94209; !truthy(t232426) ? t232426 : Value(equal(eye4_94202, TX(13440))); }))) {
{
double T4_94237 = (truthy(get(self, NM(1080), SITE(147342))) ? Jmax(0.09, (num(get(get(self, NM(1080), SITE(147340)), NM(830), SITE(147341))) * 1.15)) : 0.12); double h4_94238 = Jmin(1.0, num(get(self, NM(1307), SITE(147343)))); double w_94239 = (u_94207 - T4_94237);
(void)(head6_94220 = ((u_94207 < T4_94237) ? std::sin((((u_94207 / T4_94237) * M_PI) / 2.0)) : (std::exp(((-w_94239) * 5.5)) * std::cos((w_94239 * 7.5)))));
if (!truthy(get(self, NM(1080), SITE(147344)))) {
(void)(head6_94220 = (head6_94220 * 0.25));
}
(void)(hp_94221 = (((-head6_94220) * 0.3) * h4_94238));
(void)(hy2_94222 = ((({ double t232427 = head6_94220; (t232427 * num(element(get(self, NM(106), SITE(147345)), 2.0))); }) * 0.1) * h4_94238));
(void)(head6_94220 = (head6_94220 * (0.24 * std::sqrt(h4_94238))));
(void)(z_94219 = ({ Value t232428 = z_94219; add(t232428, Value(head6_94220)); }));
(void)(y_94218 = Value(({ Value t232429 = y_94218; (num(t232429) - (std::fabs(head6_94220) * 0.25)); })));
}
}
double X_94223 = ({ double t232430 = (num(x_94217) * cr_94215); (t232430 - (num(y_94218) * sr_94216)); }); double Y_94224 = ({ double t232431 = (num(x_94217) * sr_94216); (t232431 + (num(y_94218) * cr_94215)); }); double F6_94225 = ((num(z_94219) * cp_94213) - (Y_94224 * sp_94214)); double U2_94226 = ((num(z_94219) * sp_94214) + (Y_94224 * cp_94213));
(void)({ const double t232432 = (((F6_94225 * ca_94211) - (X_94223 * sa_94212)) - num(element(e_94203, 2.0))); set(o_94208, NM(181), Value(t232432), SITE(147346)); t232432; });
(void)({ const double t232434 = ({ Value t232433 = add(Value(((F6_94225 * sa_94212) + (X_94223 * ca_94211))), get(p_94205, NM(84), SITE(147347))); (num(t232433) - num(element(e_94203, 0.0))); }); set(o_94208, NM(126), Value(t232434), SITE(147348)); t232434; });
(void)({ const double t232436 = ({ Value t232435 = add(Value(U2_94226), get(p_94205, NM(635), SITE(147349))); (num(t232435) - num(element(e_94203, 1.0))); }); set(o_94208, NM(853), Value(t232436), SITE(147350)); t232436; });
(void)({ const Value t232437 = add(a2_94210, Value(hy2_94222)); set(o_94208, NM(602), t232437, SITE(147351)); t232437; });
(void)({ const Value t232440 = ({ const Value t232438[] = {({ Value t232439 = get(p_94205, NM(169), SITE(147352)); add(t232439, Value(hp_94221)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_4282, undefined, t232438, uint32_t(3)); }); set(o_94208, NM(169), t232440, SITE(147353)); t232440; });
(void)({ const Value t232442 = ({ const Value t232441[] = {get(p_94205, NM(544), SITE(147354)), Value((-0.5)), Value(0.5)}; call(G.clamp19_4282, undefined, t232441, uint32_t(3)); }); set(o_94208, NM(544), t232442, SITE(147355)); t232442; });
if ((equal(eye4_94202, TX(2395)) && equal(get(self, NM(56), SITE(147356)), TX(2633)))) {
{
(void)({ const Value t232443 = o_94208; const Value t232445 = get(t232443, NM(853), SITE(147357)); const Value t232446 = add(t232445, Value((0.15 * num(get(p_94205, NM(1829), SITE(147358)))))); set(t232443, NM(853), t232446, SITE(147359)); t232446; });
(void)({ const Value t232447 = o_94208; const Value t232449 = get(t232447, NM(169), SITE(147360)); const double t232450 = (num(t232449) - (0.03 * num(get(p_94205, NM(1829), SITE(147361))))); set(t232447, NM(169), Value(t232450), SITE(147362)); t232450; });
}
}
(void)({ const Value t232452 = made(SHAPE(2219), {Value((-hy2_94222)), Value((-hp_94221)), Value(head6_94220), Value((truthy(crash2_94209) ? ((({ double t232451 = (num(element(get(self, NM(106), SITE(147363)), 3.0)) * 1.5); (t232451 * Jmin(1.0, num(get(self, NM(1307), SITE(147364))))); }) * (1.0 - std::exp(((-u_94207) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_94207) * 3.0))))) : 0.0))}); set(o_94208, NM(1451), t232452, SITE(147365)); t232452; });
return o_94208;
}
// function 141096
Value w16142(const Call& c) { (void)c;   const Value r_94560 = c.fn->held_()[0]; const Value l_94559 = c.fn->held_()[1];  Value v_94561 = c[0]; const Value t233090 = listOf(c[1]); Value a2_94562 = element(t233090, 0.0); Value b_94563 = element(t233090, 1.0); Value top2_94564 = element(t233090, 2.0); 
return ((less(a2_94562, r_94560, 0) && less(b_94563, l_94559, 1)) ? Value(Jmin(num(v_94561), num(top2_94564))) : v_94561);
}
// function 141687
Value w16191(const Call& c) { (void)c;   const Value air_94844 = c.fn->held_()[0]; const Value x_94837 = c.fn->held_()[1]; const Value FIN_94841 = c.fn->held_()[2]; const Value end_94840 = c.fn->held_()[3]; const double P14_94846 = num(c.fn->held_()[4]); const double W8_94847 = num(c.fn->held_()[5]);  Value y_94858 = c[0]; Value l_94859 = c[1]; 
(void)({ const Value t234273 = (truthy(air_94844) ? TX(13810) : TX(333)); set(x_94837, NM(25), t234273, SITE(149167)); t234273; });
(void)({ const Value t234274 = x_94837; ({ const Value t234275[] = {Value(f16189(Value(0.0), P14_94846, FIN_94841, end_94840, W8_94847)), y_94858, Value(({ double t234276 = f16189(FIN_94841, P14_94846, FIN_94841, end_94840, W8_94847); (t234276 - f16189(Value(0.0), P14_94846, FIN_94841, end_94840, W8_94847)); })), Value(1.0)}; invoke(t234274, NM(44), SITE(149168), t234275, uint32_t(4)); }); });
{ double p_94860 = f16189(FIN_94841, P14_94846, FIN_94841, end_94840, W8_94847);
for (; ({ double t234278 = p_94860; (t234278 < f16189(end_94840, P14_94846, FIN_94841, end_94840, W8_94847)); }); (void)(p_94860 = (p_94860 + 7.0))) {
(void)({ const Value t234279 = x_94837; ({ const Value t234280[] = {Value(p_94860), y_94858, Value(3.0), Value(1.0)}; invoke(t234279, NM(44), SITE(149169), t234280, uint32_t(4)); }); });
} }
return undefined;
}
// function 142212
Value w16261(const Call& c) { (void)c;   Box* id_94988 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_95004 = c.fn->held_()[1]; Box* x02_94989 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94990 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_94996 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94992 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94991 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_94994 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_94993 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94998 = c.fn->held_()[9]; Box* W8_94995 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_94997 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_95023 = c[0]; 
if (truthy(({ const Value t234678 = ({ const bool t234675 = !equal(id_94988->v, null); t234675 ? Value(t234675) : get(e_95023, NM(2452), SITE(149540)); }); truthy(t234678) ? t234678 : Value(!truthy(({ const Value t234676 = get(e_95023, NM(3548), SITE(149541)); ({ const Value t234677[] = {TX(13842)}; invoke(t234676, NM(3549), SITE(149542), t234677, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f16258(land_94997);
(void)(id_94988->v = get(e_95023, NM(2358), SITE(149543)));
(void)(x02_94989->v = get(e_95023, NM(2352), SITE(149544)));
(void)(y02_94990->v = get(e_95023, NM(2353), SITE(149545)));
(void)(dx_94991->v = (vx_94992->v = (way3_94996->v = Value(0.0))));
(void)(on13_94994->v = Value(false));
(void)(last4_94993->v = get(e_95023, NM(2447), SITE(149546)));
(void)(W8_94995->v = ({ const Value t234679 = get(call(at14_94998, undefined, nullptr, uint32_t(0)), NM(3515), SITE(149547)); truthy(t234679) ? t234679 : Value(1.0); }));
return undefined;
}
// m3 142538
double f16306(double p_95149, double q2_95150) { 
return (((p_95149 > 0.0) && (q2_95150 > 0.0)) ? Jmin(Jmin(((p_95149 + q2_95150) / 2.0), (3.0 * p_95149)), (3.0 * q2_95150)) : 0.0);
}
// stalled 142956
Value w16331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_95199 = get(self, NM(2757), SITE(150274)); Value W8_95200 = get(self, NM(1041), SITE(150275)); Value n3_95201 = get(self, NM(939), SITE(150276));
({ const Value t235411 = p_95199; const Value t235413 = get(t235411, NM(1551), SITE(150277)); const double t235414 = (num(t235413) + 1.0); set(t235411, NM(1551), Value(t235414), SITE(150278)); t235414; });
(void)({ const double t235415 = 0.0; set(self, NM(3583), Value(t235415), SITE(150279)); t235415; });
Value c2_95202 = get(p_95199, NM(1551), SITE(150280));
if (less(c2_95202, Value(1.0), 1)) {
(void)({ const Value t235416 = self; ({ const Value t235417[] = {Value(0.15), Value(1.0), TX(13983), made(SHAPE(2267), {Value(1.2)})}; invoke(t235416, NM(3596), SITE(150281), t235417, uint32_t(4)); }); });
}
if (equal(c2_95202, Value(1.0))) {
(void)({ const Value t235418 = self; ({ const Value t235419[] = {Value(0.55), Value(1.0), listed({TX(13975), TX(13979), TX(13980)}), made(SHAPE(2265), {Value(0.15)})}; invoke(t235418, NM(3596), SITE(150282), t235419, uint32_t(4)); }); });
} else {
if (equal(c2_95202, Value(2.0))) {
(void)({ const Value t235420 = self; ({ const Value t235421[] = {Value(0.85), Value(1.0), TX(731), made(SHAPE(2265), {Value(0.3)})}; invoke(t235420, NM(3596), SITE(150283), t235421, uint32_t(4)); }); });
} else {
if ((equal(c2_95202, Value(3.0)) || (Jmod(num(c2_95202), 4.0) == 3.0))) {
{
(void)({ const Value t235422 = self; ({ const Value t235423[] = {Value(2.0), TX(731), made(SHAPE(2265), {Value(0.8)})}; invoke(t235422, NM(2767), SITE(150284), t235423, uint32_t(3)); }); });
(void)({ const Value t235424 = self; ({ const Value t235425[] = {W8_95200, Value(1.0), listed({TX(13974), TX(315), TX(1220)}), made(SHAPE(2267), {Value(1.8)})}; invoke(t235424, NM(3596), SITE(150285), t235425, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_95202), 4.0) == 0.0)) {
(void)({ const Value t235426 = self; ({ const Value t235427[] = {Value(0.8), Value(1.0), (less(W8_95200, Value(0.5), 1) ? listed({TX(13985), TX(974)}) : TX(974)), made(SHAPE(2270), {Value(0.4), Value(0.6)})}; invoke(t235426, NM(3596), SITE(150286), t235427, uint32_t(4)); }); });
} else {
(void)({ const Value t235428 = self; ({ const Value t235429[] = {Value(0.5), Value(1.0), (less(W8_95200, Value(0.6), 1) ? listed({TX(13981), TX(731), TX(13979)}) : listed({TX(13979), TX(731)})), made(SHAPE(2265), {Value(0.3)})}; invoke(t235428, NM(3596), SITE(150287), t235429, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t235430 = get(self, NM(122), SITE(150288)); set(n3_95201, NM(3591), t235430, SITE(150289)); t235430; });
return undefined;
}
// function 143806
Value w16500(const Call& c) { Globals& G = *now_; (void)c;     Value e_95581 = c[0]; 
return Value((({ double t237260 = ({ Value t237257 = ({ const Value t237254[] = {e_95581, TX(14023), TX(14024)}; call(G.at12_4391, undefined, t237254, uint32_t(3)); }); (num(t237257) * num(({ const Value t237255 = e_95581; ({ const Value t237256[] = {Value((-1.0)), Value(4.0)}; invoke(t237255, NM(377), SITE(151785), t237256, uint32_t(2)); }); }))); }); (t237260 * num((equal(get(e_95581, NM(376), SITE(151787)), TX(14024)) ? Value(0.7) : ({ const Value t237258 = e_95581; ({ const Value t237259[] = {Value(270.0), Value(110.0)}; invoke(t237258, NM(395), SITE(151786), t237259, uint32_t(2)); }); })))); }) * 0.9));
}
// function 143850
Value w16540(const Call& c) { (void)c;     Value e_95621 = c[0]; 
return Value((({ double t237514 = ({ Value t237511 = ({ const Value t237507 = e_95621; ({ const Value t237508[] = {TX(3334)}; invoke(t237507, NM(53), SITE(151911), t237508, uint32_t(1)); }); }); (num(t237511) * num(({ const Value t237509 = e_95621; ({ const Value t237510[] = {Value((-3.0)), Value(2.0)}; invoke(t237509, NM(377), SITE(151912), t237510, uint32_t(2)); }); }))); }); (t237514 * num(({ const Value t237512 = e_95621; ({ const Value t237513[] = {Value(52.0), Value(196.0)}; invoke(t237512, NM(395), SITE(151913), t237513, uint32_t(2)); }); }))); }) * 0.9));
}
// lim4 143975
Value w16644(const Call& c) { (void)c;     Value x_95728 = c[0]; Value t238117 = c[1]; if (t238117.undef()) t238117 = Value(0.0); Value a2_95729 = t238117; Value t238118 = c[2]; if (t238118.undef()) t238118 = Value(1.0); Value b_95730 = t238118; 
return (less(x_95728, a2_95729, 0) ? a2_95729 : (less(x_95728, b_95730, 1) ? b_95730 : x_95728));
}
// function 144043
Value w16671(const Call& c) { (void)c;     Value e_95760 = c[0]; 
return Value(({ double t238327 = ({ double t238324 = ({ bool t238321 = (less(get(e_95760, NM(182), SITE(152277)), Value(1300.0), 1) && less(get(e_95760, NM(182), SITE(152278)), Value(2300.0), 0)); (double(t238321) * num(({ const Value t238319 = e_95760; ({ const Value t238320[] = {TX(14007), TX(1854)}; invoke(t238319, NM(53), SITE(152279), t238320, uint32_t(2)); }); }))); }); (t238324 * num(({ Value t238323 = ({ Value t238322 = get(e_95760, NM(3663), SITE(152280)); add(t238322, get(e_95760, NM(3664), SITE(152281))); }); add(t238323, Value((0.3 * num(get(e_95760, NM(263), SITE(152282)))))); }))); }); (t238327 * num(({ const Value t238325 = e_95760; ({ const Value t238326[] = {Value(95.0), Value(190.0)}; invoke(t238325, NM(395), SITE(152283), t238326, uint32_t(2)); }); }))); }));
}
// function 144073
Value w16698(const Call& c) { (void)c;     Value e_95787 = c[0]; 
return Value(({ Value t238529 = ({ const Value t238525 = e_95787; ({ const Value t238526[] = {TX(1799), TX(182), TX(52), TX(1903), TX(7993)}; invoke(t238525, NM(53), SITE(152392), t238526, uint32_t(5)); }); }); (num(t238529) * ({ double t238528 = ({ double t238527 = (num(get(e_95787, NM(3663), SITE(152393))) * 2.0); (t238527 + (num(get(e_95787, NM(3664), SITE(152394))) * 1.8)); }); (t238528 + (0.25 * num(get(e_95787, NM(263), SITE(152395))))); })); }));
}
// function 144089
Value w16714(const Call& c) { (void)c;     Value e_95803 = c[0]; 
return Value((({ double t238624 = ({ double t238622 = (num(({ const Value t238618 = e_95803; ({ const Value t238619[] = {TX(1761)}; invoke(t238618, NM(53), SITE(152444), t238619, uint32_t(1)); }); })) * 1.3); (t238622 + (0.3 * num(({ const Value t238620 = e_95803; ({ const Value t238621[] = {TX(1903), TX(88)}; invoke(t238620, NM(53), SITE(152445), t238621, uint32_t(2)); }); })))); }); (t238624 * num(({ Value t238623 = get(e_95803, NM(263), SITE(152446)); add(t238623, get(e_95803, NM(3664), SITE(152447))); }))); }) * 0.7));
}
// function 144101
Value w16725(const Call& c) { (void)c;     Value e_95814 = c[0]; 
return Value((({ Value t238689 = ({ const Value t238685 = e_95814; ({ const Value t238686[] = {TX(3334), TX(182), TX(52)}; invoke(t238685, NM(53), SITE(152486), t238686, uint32_t(3)); }); }); (num(t238689) * num(({ const Value t238687 = e_95814; ({ const Value t238688[] = {Value((-1.0)), Value(3.0)}; invoke(t238687, NM(377), SITE(152487), t238688, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144150
Value w16786(const Call& c) { Globals& G = *now_; (void)c;     Value e_95875 = c[0]; 
return Value(({ double t239134 = ({ double t239132 = ({ Value t239129 = ({ Value t239126 = get(e_95875, NM(326), SITE(152728)); add(t239126, Value((0.7 * num(get(e_95875, NM(3664), SITE(152729)))))); }); (num(t239129) * num(({ const Value t239127 = e_95875; ({ const Value t239128[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t239127, NM(395), SITE(152730), t239128, uint32_t(3)); }); }))); }); (t239132 * num(({ const Value t239130 = e_95875; ({ const Value t239131[] = {TX(2047), TX(14018), TX(52)}; invoke(t239130, NM(53), SITE(152731), t239131, uint32_t(3)); }); }))); }); (t239134 * num(({ const Value t239133[] = {get(e_95875, NM(104), SITE(152732)), Value(14.0), Value(20.0)}; call(G.up4_4411, undefined, t239133, uint32_t(3)); }))); }));
}
// function 144744
Value w16862(const Call& c) { Globals& G = *now_; (void)c;   const Value e_96148 = c.fn->held_()[0];  const Value t240263 = listOf(c[0]); Value k_96168 = element(t240263, 0.0); Value L3_96169 = element(t240263, 1.0); Value f3_96170 = element(t240263, 2.0); 
return listed({k_96168, L3_96169, Value(({ Value t240270 = ({ const Value t240264[] = {({ const Value t240265[] = {e_96148}; call(f3_96170, undefined, t240265, uint32_t(1)); })}; call(G.lim4_4410, undefined, t240264, uint32_t(1)); }); (num(t240270) * (equal(k_96168, TX(817)) ? 1.0 : ({ double t240269 = ({ double t240268 = (1.0 - num(({ const Value t240266[] = {Value((num(get(e_96148, NM(273), SITE(153783))) / 14.0))}; call(G.lim4_4410, undefined, t240266, uint32_t(1)); }))); (t240268 * ((((less(get(e_96148, NM(103), SITE(153785)), Value(0.1), 1) && !equal(k_96168, TX(14093))) && !equal(k_96168, TX(14094))) && !equal(k_96168, TX(14095))) ? (1.0 - (0.85 * num(({ const Value t240267[] = {Value((num(get(e_96148, NM(103), SITE(153784))) * 2.0))}; call(G.lim4_4410, undefined, t240267, uint32_t(1)); })))) : 1.0)); }); (t240269 * (1.0 - num(get(e_96148, NM(847), SITE(153786))))); }))); }))});
}
// wide 145738
Value w16965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96570 = c[0]; Value buf2_96571 = c[1]; const Value t241756 = listOf(c[2]); Value i_96572 = element(t241756, 0.0); Value o_96573 = element(t241756, 1.0); Value dr_96574 = c[3]; 
Value c2_96575 = get(self, NM(1992), SITE(155256)); Value g_96576 = ({ const Value t241757 = c2_96575; invoke(t241757, NM(3643), SITE(155257), nullptr, uint32_t(0)); }); Value f3_96577 = ({ const Value t241758 = c2_96575; invoke(t241758, NM(3644), SITE(155258), nullptr, uint32_t(0)); }); Value f22_96578 = ({ const Value t241759 = c2_96575; invoke(t241759, NM(3644), SITE(155259), nullptr, uint32_t(0)); }); double L3_96579 = (num(o_96573) - num(i_96572)); Value S37_96580 = Value(array()); Value a2_96581 = add(i_96572, Value((num(({ const Value t241760 = self; invoke(t241760, NM(1269), SITE(155260), nullptr, uint32_t(0)); })) * L3_96579)));
(void)({ const double t241761 = 0.0; set(get(g_96576, NM(627), SITE(155261)), NM(495), Value(t241761), SITE(155262)); t241761; });
(void)({ const Value t241763 = ({ const Value t241762 = TX(13997); set(f22_96578, NM(89), t241762, SITE(155263)); t241762; }); set(f3_96577, NM(89), t241763, SITE(155264)); t241763; });
(void)({ Value t241766 = get(f3_96577, NM(1154), SITE(155267)); ({ const double t241765 = ({ const double t241764 = (-6.02); set(get(f22_96578, NM(1154), SITE(155265)), NM(495), Value(t241764), SITE(155266)); t241764; }); set(t241766, NM(495), Value(t241765), SITE(155268)); t241765; }); });
(void)({ Value t241769 = get(f3_96577, NM(3645), SITE(155271)); ({ const double t241768 = ({ const double t241767 = 16000.0; set(get(f22_96578, NM(3645), SITE(155269)), NM(495), Value(t241767), SITE(155270)); t241767; }); set(t241769, NM(495), Value(t241768), SITE(155272)); t241768; }); });
(void)({ const Value t241770 = f3_96577; ({ const Value t241771[] = {f22_96578}; invoke(t241770, NM(3635), SITE(155273), t241771, uint32_t(1)); }); });
(void)({ const Value t241772 = f22_96578; ({ const Value t241773[] = {g_96576}; invoke(t241772, NM(3635), SITE(155274), t241773, uint32_t(1)); }); });
Value n3_96582 = ({ const Value t241778 = dr_96574; !truthy(t241778) ? t241778 : ({ Value t241775; t241775 = ({ const Value t241776 = c2_96575; const Value t241777 = get(t241776, NM(3653), SITE(155275)); if (t241777.none()) goto L241774; call(t241777, t241776, nullptr, uint32_t(0)); }); L241774: t241775; }); });
if (truthy(n3_96582)) {
{
(void)({ const Value t241779 = g_96576; ({ const Value t241780[] = {n3_96582}; invoke(t241779, NM(3635), SITE(155276), t241780, uint32_t(1)); }); });
(void)({ const Value t241781 = n3_96582; ({ const Value t241782[] = {get(self, NM(2152), SITE(155277))}; invoke(t241781, NM(3635), SITE(155278), t241782, uint32_t(1)); }); });
}
} else {
(void)({ const Value t241783 = g_96576; ({ const Value t241784[] = {get(self, NM(2152), SITE(155279))}; invoke(t241783, NM(3635), SITE(155280), t241784, uint32_t(1)); }); });
}
Box* h4_96583 = box(null);
if (equal(({ Value t241786; t241786 = ({ const Value t241787 = dr_96574; if (t241787.none()) goto L241785; get(t241787, NM(135), SITE(155281)); }); L241785: t241786; }), TX(3782))) {
{
(void)(h4_96583->v = ({ const Value t241788 = c2_96575; invoke(t241788, NM(3644), SITE(155282), nullptr, uint32_t(0)); }));
(void)({ const Value t241789 = TX(14118); set(h4_96583->v, NM(89), t241789, SITE(155283)); t241789; });
(void)({ const double t241790 = 1250.0; set(get(h4_96583->v, NM(3645), SITE(155284)), NM(495), Value(t241790), SITE(155285)); t241790; });
(void)({ const double t241791 = 0.9; set(get(h4_96583->v, NM(1154), SITE(155286)), NM(495), Value(t241791), SITE(155287)); t241791; });
(void)({ const Value t241792 = h4_96583->v; ({ const Value t241793[] = {f3_96577}; invoke(t241792, NM(3635), SITE(155288), t241793, uint32_t(1)); }); });
}
}
for (Walk t241794((truthy(dr_96574) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t241794.next();) { Value side7_96584 = t241794.now();
{
Value s2_96585 = ({ const Value t241795 = c2_96575; invoke(t241795, NM(3648), SITE(155289), nullptr, uint32_t(0)); });
(void)({ const Value t241796 = buf2_96571; set(s2_96585, NM(1662), t241796, SITE(155290)); t241796; });
(void)({ const bool t241797 = true; set(s2_96585, NM(937), Value(t241797), SITE(155291)); t241797; });
(void)({ const Value t241798 = i_96572; set(s2_96585, NM(3657), t241798, SITE(155292)); t241798; });
(void)({ const Value t241799 = o_96573; set(s2_96585, NM(3658), t241799, SITE(155293)); t241799; });
(void)({ Value t241805 = get(s2_96585, NM(3649), SITE(155299)); ({ const Value t241804 = (truthy(dr_96574) ? get(dr_96574, NM(1590), SITE(155294)) : Value(({ double t241803 = (1.0 + (num(side7_96584) * 0.02)); (t241803 * num((equal(get(b_96570, NM(135), SITE(155298)), TX(817)) ? Value(1.0) : ({ const Value t241801 = b_96570; Value t241800 = get(t241801, NM(2117), SITE(155295)); if (t241800.none()) { t241800 = Value((0.94 + (0.12 * num(({ const Value t241802 = self; invoke(t241802, NM(1269), SITE(155297), nullptr, uint32_t(0)); }))))); set(t241801, NM(2117), t241800, SITE(155296)); } t241800; })))); }))); set(t241805, NM(495), t241804, SITE(155300)); t241804; }); });
if (truthy(({ const Value t241806 = dr_96574; truthy(t241806) ? t241806 : Value(!truthy(get(c2_96575, NM(3653), SITE(155301)))); }))) {
(void)({ const Value t241807 = s2_96585; ({ const Value t241808[] = {({ const Value t241809 = h4_96583->v; truthy(t241809) ? t241809 : f3_96577; })}; invoke(t241807, NM(3635), SITE(155302), t241808, uint32_t(1)); }); });
} else {
{
Value p_96586 = ({ const Value t241810 = c2_96575; invoke(t241810, NM(3653), SITE(155303), nullptr, uint32_t(0)); });
(void)({ const Value t241811 = side7_96584; set(get(p_96586, NM(741), SITE(155304)), NM(495), t241811, SITE(155305)); t241811; });
Value w_96587 = ({ const Value t241812 = c2_96575; invoke(t241812, NM(3643), SITE(155306), nullptr, uint32_t(0)); });
(void)({ const double t241813 = 0.7; set(get(w_96587, NM(627), SITE(155307)), NM(495), Value(t241813), SITE(155308)); t241813; });
(void)({ const Value t241814 = s2_96585; ({ const Value t241815[] = {p_96586}; invoke(t241814, NM(3635), SITE(155309), t241815, uint32_t(1)); }); });
(void)({ const Value t241816 = p_96586; ({ const Value t241817[] = {w_96587}; invoke(t241816, NM(3635), SITE(155310), t241817, uint32_t(1)); }); });
(void)({ const Value t241818 = w_96587; ({ const Value t241819[] = {f3_96577}; invoke(t241818, NM(3635), SITE(155311), t241819, uint32_t(1)); }); });
(void)({ const Value t241822 = ({ const Value t241821 = b_96570; Value t241820 = get(t241821, NM(1413), SITE(155312)); if (!truthy(t241820)) { t241820 = Value(array()); set(t241821, NM(1413), t241820, SITE(155313)); } t241820; }); ({ const Value t241823[] = {w_96587}; invoke(t241822, NM(2), SITE(155314), t241823, uint32_t(1)); }); });
}
}
(void)({ const Value t241824 = s2_96585; ({ const Value t241825[] = {Value(0.0), add(i_96572, Value(Jmod(({ double t241826 = (num(a2_96581) - num(i_96572)); (t241826 + (less(side7_96584, Value(0.0), 1) ? (L3_96579 * 0.47) : 0.0)); }), L3_96579)))}; invoke(t241824, NM(932), SITE(155315), t241825, uint32_t(2)); }); });
(void)({ const Value t241827 = S37_96580; ({ const Value t241828[] = {s2_96585}; invoke(t241827, NM(2), SITE(155316), t241828, uint32_t(1)); }); });
}
}
(void)({ const Value t241829 = made(SHAPE(246), {Value(function(w16966, "stop", 1, {S37_96580}, 2))}); set(b_96570, NM(845), t241829, SITE(155317)); t241829; });
(void)({ Value t241831 = element(S37_96580, 0.0); ({ const Value t241830 = Value(function(w16968, "", 0, {g_96576, f3_96577, f22_96578, n3_96582, Value(reinterpret_cast<uint64_t>(h4_96583), 0)}, 2)); set(t241831, NM(3655), t241830, SITE(155318)); t241830; }); });
(void)({ const Value t241832 = g_96576; set(b_96570, NM(627), t241832, SITE(155319)); t241832; });
(void)({ const Value t241833 = made(SHAPE(2345), {f3_96577, f22_96578, n3_96582, element(S37_96580, 0.0)}); set(b_96570, NM(3744), t241833, SITE(155320)); t241833; });
return undefined;
}
// drop 146275
Value w17032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242518 = add(({ const Value t242517 = get(self, NM(363), SITE(155960)); truthy(t242517) ? t242517 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242518, SITE(155961)); t242518; });
(void)({ const bool t242520 = ({ const bool t242519 = false; set(self, NM(1879), Value(t242519), SITE(155962)); t242519; }); set(self, NM(2337), Value(t242520), SITE(155963)); t242520; });
(void)({ const double t242521 = 0.0; set(self, NM(928), Value(t242521), SITE(155964)); t242521; });
(void)({ const Value t242522 = Value(object()); set(self, NM(167), t242522, SITE(155965)); t242522; });
(void)({ const Value t242523 = self; invoke(t242523, NM(2377), SITE(155966), nullptr, uint32_t(0)); });
(void)({ const Value t242524 = get(self, NM(182), SITE(155967)); ({ const Value t242525[] = {TX(14127), made(SHAPE(2355), {Value(object()), Value(24000.0), Value(true)})}; invoke(t242524, NM(2318), SITE(155968), t242525, uint32_t(2)); }); });
return undefined;
}
// constructor 146642
Value w17124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_97070 = c[0]; 
(void)({ const Value t243184 = (truthy(el2_97070) ? ({ const Value t243183[] = {el2_97070, null, null}; construct(G.Surface_48, t243183, uint32_t(3)); }) : null); set(self, NM(77), t243184, SITE(156420)); t243184; });
(void)({ const Value t243185 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1989), t243185, SITE(156421)); t243185; });
(void)({ Value t243188 = get(self, NM(1989), SITE(156424)); ({ const bool t243187 = ({ const bool t243186 = true; set(get(self, NM(1989), SITE(156422)), NM(1199), Value(t243186), SITE(156423)); t243186; }); set(t243188, NM(872), Value(t243187), SITE(156425)); t243187; }); });
(void)({ const Value t243189 = made(SHAPE(2233), {Value(function(w17125, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(167), t243189, SITE(156426)); t243189; });
(void)({ const double t243190 = 0.0; set(self, NM(1058), Value(t243190), SITE(156427)); t243190; });
(void)({ const double t243199 = ({ const double t243198 = ({ const double t243197 = ({ const double t243196 = ({ const double t243195 = ({ const double t243194 = ({ const double t243193 = ({ const double t243192 = ({ const double t243191 = 0.0; set(self, NM(3682), Value(t243191), SITE(156428)); t243191; }); set(self, NM(570), Value(t243192), SITE(156429)); t243192; }); set(self, NM(314), Value(t243193), SITE(156430)); t243193; }); set(self, NM(2156), Value(t243194), SITE(156431)); t243194; }); set(self, NM(490), Value(t243195), SITE(156432)); t243195; }); set(self, NM(80), Value(t243196), SITE(156433)); t243196; }); set(self, NM(123), Value(t243197), SITE(156434)); t243197; }); set(self, NM(2751), Value(t243198), SITE(156435)); t243198; }); set(self, NM(53), Value(t243199), SITE(156436)); t243199; });
(void)({ const Value t243200 = Value(array()); set(self, NM(2194), t243200, SITE(156437)); t243200; });
(void)({ const Value t243201 = Value(array()); set(self, NM(1271), t243201, SITE(156438)); t243201; });
(void)({ const Value t243203 = ({ const Value t243202[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_51, t243202, uint32_t(3)); }); set(self, NM(760), t243203, SITE(156439)); t243203; });
(void)({ const Value t243204 = made(SHAPE(2361), {TX(941), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1659), t243204, SITE(156440)); t243204; });
return self;
}
// function 147236
Value w17165(const Call& c) { (void)c;     Value q2_97334 = c[0]; Value n3_97335 = c[1]; 
return listed({Value((num(n3_97335) * 100.0)), q2_97334});
}
// bk 148603
Value w17311(const Call& c) { (void)c;   const Value x_98173 = c.fn->held_()[0]; const Value m3_98175 = c.fn->held_()[1]; const Value y_98174 = c.fn->held_()[2];  Value a2_98188 = c[0]; Value b_98189 = c[1]; 
return listed({add(x_98173, Value((num(add(a2_98188, Value(0.3))) * num(m3_98175)))), Value((num(y_98174) - (num(b_98189) * num(m3_98175))))});
}
// word 148663
Value w17318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_98225 = get(self, NM(120), SITE(159021));
if (truthy(({ const bool t246253 = !truthy(h4_98225); t246253 ? Value(t246253) : get(self, NM(350), SITE(159022)); }))) {
return null;
}
return (less(get(h4_98225, NM(2906), SITE(159028)), Value(0.15), 1) ? TX(14210) : (less(get(h4_98225, NM(2879), SITE(159027)), Value(0.1), 1) ? TX(14211) : (less(get(h4_98225, NM(488), SITE(159026)), Value(0.3), 1) ? TX(14212) : (less(get(h4_98225, NM(1181), SITE(159025)), Value(0.1), 1) ? TX(14213) : (less(get(h4_98225, NM(1255), SITE(159024)), Value(0.02), 1) ? TX(6937) : (less(get(h4_98225, NM(273), SITE(159023)), Value((-4.0)), 0) ? TX(14214) : TX(14215)))))));
}
// rare 149407
Value w17374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_98493 = ({ const Value t247176 = ({ Value t247173; t247173 = ({ const Value t247174 = get(self, NM(3526), SITE(159986)); const Value t247175 = get(t247174, NM(2211), SITE(159987)); if (t247175.none()) goto L247172; call(t247175, t247174, nullptr, uint32_t(0)); }); L247172: t247173; }); truthy(t247176) ? t247176 : Value(object()); });
return Value((less(({ const Value t247177 = get(c2_98493, NM(395), SITE(159988)); truthy(t247177) ? t247177 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t247178 = get(c2_98493, NM(1842), SITE(159989)); truthy(t247178) ? t247178 : Value(0.0); }), Value(380.0), 1)));
}
// word_ 149877
Value w17423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98642 = c[0]; 
Value f3_98643 = get(self, NM(441), SITE(160878)); Value d_98644 = Value(function(w17424, "d", 1, {}, 2)); bool full_98645 = ({ Value t247880 = get(t_98642, NM(2378), SITE(160879)); less(t247880, Value((num(({ const Value t247879 = get(self, NM(3526), SITE(160880)); invoke(t247879, NM(518), SITE(160881), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_98646 = add(({ const Value t247881 = get(f3_98643, NM(883), SITE(160882)); !t247881.none() ? t247881 : Value(0.0); }), Value(1.0));
Value self2_98648 = ({ const bool t247885 = !!truthy(({ Value t247883; t247883 = ({ const Value t247884 = get(self, NM(3815), SITE(160883)); if (t247884.none()) goto L247882; get(t247884, NM(97), SITE(160884)); }); L247882: t247883; })); !t247885 ? Value(t247885) : get(get(self, NM(883), SITE(160885)), NM(431), SITE(160886)); }); bool quiet4_98649 = equal(({ Value t247887; t247887 = ({ const Value t247889 = get(({ const Value t247888 = get(self, NM(3526), SITE(160887)); invoke(t247888, NM(3808), SITE(160888), nullptr, uint32_t(0)); }), NM(2327), SITE(160889)); if (t247889.none()) goto L247886; get(t247889, NM(79), SITE(160890)); }); L247886: t247887; }), Value(2.0));
if (truthy(({ const Value t247893 = ({ const Value t247892 = ({ const Value t247891 = ({ const Value t247890 = self2_98648; !truthy(t247890) ? t247890 : Value(!equal(get(f3_98643, NM(520), SITE(160891)), TX(41))); }); !truthy(t247891) ? t247891 : Value(!equal(get(f3_98643, NM(520), SITE(160892)), TX(657))); }); !truthy(t247892) ? t247892 : Value(!equal(get(f3_98643, NM(520), SITE(160893)), TX(658))); }); !truthy(t247893) ? t247893 : Value((std::fabs(num(get(t_98642, NM(1830), SITE(160894)))) > 0.5)); }))) {
return (quiet4_98649 ? null : listed({(less(get(({ const Value t247894 = get(self, NM(3526), SITE(160895)); invoke(t247894, NM(3808), SITE(160896), nullptr, uint32_t(0)); }), NM(1866), SITE(160897)), Value(0.05), 1) ? TX(14257) : TX(14258)), TX(2786)}));
}
{
Value w_98656 = ({ const Value t247899 = ({ const bool t247895 = !truthy(get(self, NM(924), SITE(160898))); !t247895 ? Value(t247895) : get(self, NM(119), SITE(160899)); }); !truthy(t247899) ? t247899 : ({ const Value t247897 = get(get(({ const Value t247896[] = {get(self, NM(119), SITE(160900))}; call(G.liveOf_1740, undefined, t247896, uint32_t(1)); }), NM(586), SITE(160901)), NM(552), SITE(160902)); ({ const Value t247898[] = {d_98644, (truthy(get(self, NM(1701), SITE(160904))) ? (truthy(get(self, NM(2403), SITE(160903))) ? TX(12) : TX(9)) : TX(2))}; invoke(t247897, NM(1516), SITE(160905), t247898, uint32_t(2)); }); }); });
if (truthy(w_98656)) {
return w_98656;
}
}
bool rest5_98650 = equal(({ Value t247901; t247901 = ({ const Value t247902 = get(f3_98643, NM(522), SITE(160906)); if (t247902.none()) goto L247900; get(t247902, NM(56), SITE(160907)); }); L247900: t247901; }), TX(41)); bool low__98651 = less(get(t_98642, NM(2388), SITE(160908)), Value(30.0), 0);
if (truthy(get(self, NM(924), SITE(160909)))) {
return (equal(get(get(self, NM(924), SITE(160915)), NM(56), SITE(160916)), TX(1163)) ? listed({TX(14259), TX(2)}) : (truthy(get(get(self, NM(924), SITE(160913)), NM(961), SITE(160914))) ? listed({glue({TX(14260), (truthy(get(({ const Value t247903 = get(self, NM(3526), SITE(160910)); invoke(t247903, NM(3808), SITE(160911), nullptr, uint32_t(0)); }), NM(1748), SITE(160912))) ? TX(1226) : TX(2525))}), TX(2)}) : listed({TX(14261), TX(2786)})));
}
if ((rest5_98650 && !equal(get(f3_98643, NM(520), SITE(160917)), TX(203)))) {
{
if (equal(get(f3_98643, NM(520), SITE(160918)), TX(41))) {
return listed({TX(14262), TX(2786)});
}
if (equal(get(f3_98643, NM(520), SITE(160919)), TX(26))) {
return ((less(get(f3_98643, NM(3787), SITE(160924)), Value((-3.0)), 0) && less(get(t_98642, NM(1830), SITE(160925)), Value(12.0), 1)) ? null : (less(get(f3_98643, NM(3787), SITE(160923)), Value(0.0), 1) ? listed({glue({TX(14263), f17425(get(f3_98643, NM(3787), SITE(160920)))}), TX(2786)}) : (less(get(f3_98643, NM(3787), SITE(160922)), Value((-3.0)), 0) ? listed({glue({TX(14264), f17425(get(f3_98643, NM(3787), SITE(160921))), TX(14265)}), TX(4967)}) : listed({TX(14266), TX(2786)}))));
}
if (equal(get(f3_98643, NM(520), SITE(160926)), TX(2748))) {
return listed({TX(14246), TX(2786)});
}
if ((equal(get(f3_98643, NM(520), SITE(160927)), TX(13966)) && less(get(t_98642, NM(1830), SITE(160928)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247904 = get(self, NM(3526), SITE(160929)); invoke(t247904, NM(3808), SITE(160930), nullptr, uint32_t(0)); }), NM(1748), SITE(160931))) ? TX(14267) : TX(14268)), TX(2)});
}
if (truthy(({ const Value t247905 = get(get(self, NM(883), SITE(160932)), NM(431), SITE(160933)); truthy(t247905) ? t247905 : Value(less(get(f3_98643, NM(3787), SITE(160934)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(883), SITE(160935)), NM(363), SITE(160936)))) {
return null;
}
if ((((less(get(t_98642, NM(2378), SITE(160937)), Value(0.0), 1) && !low__98651) && !truthy(({ Value t247907; t247907 = ({ const Value t247908 = get(get(self, NM(119), SITE(160938)), NM(1390), SITE(160939)); if (t247908.none()) goto L247906; ({ const Value t247909[] = {get(self, NM(1755), SITE(160940)), d_98644}; invoke(t247908, NM(1516), SITE(160941), t247909, uint32_t(2)); }); }); L247906: t247907; }))) && (equal(get(f3_98643, NM(520), SITE(160942)), TX(205)) || equal(get(f3_98643, NM(520), SITE(160943)), TX(206))))) {
return listed({glue({TX(14269), (less(get(f3_98643, NM(3787), SITE(160945)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98643, NM(3787), SITE(160944)))), TX(14270)}), TX(2)});
}
}
}
if ((rest5_98650 && !equal(get(f3_98643, NM(520), SITE(160946)), TX(203)))) {
{
if (less(get(t_98642, NM(2378), SITE(160947)), Value(0.0), 2)) {
return (less(get(t_98642, NM(1830), SITE(160948)), Value(2.0), 0) ? listed({TX(14271), TX(2754)}) : listed({TX(14272), TX(2754)}));
}
Value h4_98657 = ({ Value t247911; t247911 = ({ const Value t247912 = get(get(self, NM(119), SITE(160949)), NM(1390), SITE(160950)); if (t247912.none()) goto L247910; ({ const Value t247913[] = {get(self, NM(1755), SITE(160951)), d_98644}; invoke(t247912, NM(1516), SITE(160952), t247913, uint32_t(2)); }); }); L247910: t247911; });
if (truthy(h4_98657)) {
return h4_98657;
}
if (low__98651) {
return ({ const Value t247914 = self; ({ const Value t247915[] = {d_98644}; invoke(t247914, NM(3825), SITE(160953), t247915, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t247917 = ({ const Value t247916 = get(get(self, NM(883), SITE(160954)), NM(363), SITE(160955)); !truthy(t247916) ? t247916 : Value(!truthy(get(get(self, NM(883), SITE(160956)), NM(431), SITE(160957)))); }); !truthy(t247917) ? t247917 : Value((equal(get(f3_98643, NM(520), SITE(160958)), TX(205)) || equal(get(f3_98643, NM(520), SITE(160959)), TX(206)))); }))) {
return null;
}
if (equal(get(f3_98643, NM(520), SITE(160960)), TX(656))) {
return listed({TX(14273), TX(2786)});
}
if (truthy(({ const Value t247923 = ({ const bool t247918 = equal(get(f3_98643, NM(520), SITE(160961)), TX(26)); !t247918 ? Value(t247918) : get(get(self, NM(883), SITE(160962)), NM(431), SITE(160963)); }); !truthy(t247923) ? t247923 : ({ Value t247920; t247920 = ({ const Value t247922 = get(({ const Value t247921 = get(self, NM(3526), SITE(160964)); invoke(t247921, NM(3808), SITE(160965), nullptr, uint32_t(0)); }), NM(2327), SITE(160966)); if (t247922.none()) goto L247919; get(t247922, NM(883), SITE(160967)); }); L247919: t247920; }); }))) {
return (less(get(f3_98643, NM(3787), SITE(160971)), Value(1.5), 1) ? listed({glue({TX(14274), n3_98646, TX(3474), f17425(get(f3_98643, NM(3787), SITE(160968)))}), TX(2786)}) : (less(get(f3_98643, NM(3787), SITE(160970)), Value((-1.5)), 0) ? listed({glue({TX(14264), f17425(get(f3_98643, NM(3787), SITE(160969))), TX(14275), n3_98646}), TX(4967)}) : listed({glue({TX(14276), n3_98646}), TX(2786)})));
}
if (equal(get(f3_98643, NM(520), SITE(160972)), TX(2748))) {
return listed({TX(14247), TX(2786)});
}
if (truthy(({ const bool t247925 = equal(get(f3_98643, NM(520), SITE(160973)), TX(658)); t247925 ? Value(t247925) : ({ const bool t247924 = equal(get(f3_98643, NM(520), SITE(160974)), TX(204)); !t247924 ? Value(t247924) : get(self, NM(3805), SITE(160975)); }); }))) {
return listed({TX(14277), TX(2786)});
}
double flown_98652 = ({ Value t247929 = ({ const Value t247926 = get(self, NM(2102), SITE(160976)); truthy(t247926) ? t247926 : Value(0.0); }); Jmin(num(t247929), ({ Value t247928 = get(t_98642, NM(2378), SITE(160977)); (num(t247928) - num(({ const Value t247927 = get(self, NM(2748), SITE(160978)); !t247927.none() ? t247927 : get(t_98642, NM(2378), SITE(160979)); }))); })); });
if (truthy(({ const bool t247931 = equal(get(f3_98643, NM(520), SITE(160980)), TX(657)); t247931 ? Value(t247931) : ({ const bool t247930 = equal(get(f3_98643, NM(520), SITE(160981)), TX(204)); !t247930 ? Value(t247930) : get(get(self, NM(883), SITE(160982)), NM(431), SITE(160983)); }); }))) {
return ((flown_98652 < 1.0) ? listed({TX(5049), TX(2786)}) : listed({glue({({ const Value t247932 = G.U_21; ({ const Value t247933[] = {TX(4988), Value(flown_98652)}; invoke(t247932, NM(77), SITE(160984), t247933, uint32_t(2)); }); }), TX(13819)}), TX(2786)}));
}
if ((equal(get(f3_98643, NM(520), SITE(160985)), TX(13966)) && less(get(t_98642, NM(1830), SITE(160986)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247934 = get(self, NM(3526), SITE(160987)); invoke(t247934, NM(3808), SITE(160988), nullptr, uint32_t(0)); }), NM(1748), SITE(160989))) ? TX(14267) : TX(14268)), TX(2)});
}
if (less(get(t_98642, NM(2378), SITE(160990)), Value(0.0), 2)) {
return (less(get(t_98642, NM(1830), SITE(160991)), Value(2.0), 0) ? listed({TX(14271), TX(2754)}) : listed({TX(14272), TX(2754)}));
}
{
Value h4_98658 = ({ Value t247936; t247936 = ({ const Value t247937 = get(get(self, NM(119), SITE(160992)), NM(1390), SITE(160993)); if (t247937.none()) goto L247935; ({ const Value t247938[] = {get(self, NM(1755), SITE(160994)), d_98644}; invoke(t247937, NM(1516), SITE(160995), t247938, uint32_t(2)); }); }); L247935: t247936; });
if (truthy(h4_98658)) {
return h4_98658;
}
Value l_98659 = ({ Value t247940; t247940 = ({ const Value t247941 = get(get(self, NM(119), SITE(160996)), NM(78), SITE(160997)); const Value t247942 = get(t247941, NM(3826), SITE(160998)); if (t247942.none()) goto L247939; ({ const Value t247943[] = {get(self, NM(119), SITE(160999)), get(self, NM(1755), SITE(161000))}; call(t247942, t247941, t247943, uint32_t(2)); }); }); L247939: t247940; });
if (truthy(l_98659)) {
return listed({l_98659, TX(2)});
}
}
if (full_98645) {
return null;
}
bool low9_98653 = less(get(t_98642, NM(2388), SITE(161001)), Value(30.0), 0);
if (truthy(({ const Value t247948 = ({ Value t247945; t247945 = ({ const Value t247947 = get(({ const Value t247946 = get(self, NM(3526), SITE(161002)); invoke(t247946, NM(3808), SITE(161003), nullptr, uint32_t(0)); }), NM(2327), SITE(161004)); if (t247947.none()) goto L247944; get(t247947, NM(883), SITE(161005)); }); L247944: t247945; }); !truthy(t247948) ? t247948 : Value((equal(get(f3_98643, NM(520), SITE(161006)), TX(205)) || equal(get(f3_98643, NM(520), SITE(161007)), TX(206)))); }))) {
return listed({glue({TX(14278), (less(get(f3_98643, NM(3787), SITE(161009)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98643, NM(3787), SITE(161008)))), TX(14279), (truthy(get(self, NM(1701), SITE(161011))) ? glue({TX(14280), (truthy(get(self, NM(2403), SITE(161010))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98653 ? TX(4967) : TX(2))});
}
if (((equal(get(f3_98643, NM(520), SITE(161012)), TX(205)) || equal(get(f3_98643, NM(520), SITE(161013)), TX(26))) || equal(get(f3_98643, NM(520), SITE(161014)), TX(204)))) {
return (truthy(get(get(self, NM(883), SITE(161020)), NM(431), SITE(161021))) ? (full_98645 ? null : listed({TX(14247), TX(2786)})) : (equal(get(f3_98643, NM(520), SITE(161019)), TX(205)) ? listed({glue({TX(14278), (less(get(f3_98643, NM(3787), SITE(161016)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98643, NM(3787), SITE(161015)))), TX(14279), (truthy(get(self, NM(1701), SITE(161018))) ? glue({TX(14280), (truthy(get(self, NM(2403), SITE(161017))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98653 ? TX(4967) : TX(2))}) : null));
}
if (equal(get(f3_98643, NM(520), SITE(161022)), TX(206))) {
return listed({glue({TX(14278), (less(get(f3_98643, NM(3787), SITE(161024)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98643, NM(3787), SITE(161023)))), TX(14279), (truthy(get(self, NM(1701), SITE(161026))) ? glue({TX(14280), (truthy(get(self, NM(2403), SITE(161025))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98653 ? TX(4967) : TX(2))});
}
if (low9_98653) {
return ({ const Value t247949 = self; ({ const Value t247950[] = {d_98644}; invoke(t247949, NM(3825), SITE(161027), t247950, uint32_t(1)); }); });
}
return null;
}
// codes 150567
Value w17495(const Call& c) { (void)c;     Value s2_98980 = c[0]; 
return (truthy(s2_98980) ? ({ const Value t248917 = s2_98980; ({ const Value t248918[] = {TX(1)}; invoke(t248917, NM(20), SITE(162039), t248918, uint32_t(1)); }); }) : Value(array()));
}
// code 150666
Value w17516(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_99014 = c.fn->held_()[0]; const Value p_99012 = c.fn->held_()[1];  Value c2_99021 = c[0]; 
return ({ const Value t249115 = ({ const Value t249114[] = {c2_99021}; call(G.codes_4551, undefined, t249114, uint32_t(1)); }); ({ const Value t249116[] = {Value(function(w17517, "", 1, {side7_99014, p_99012, self}, 2))}; invoke(t249115, NM(55), SITE(162211), t249116, uint32_t(1)); }); });
}
// tease 151698
Value w17602(const Call& c) { (void)c;      
return TX(14527);
}
// function 152420
Value w17818(const Call& c) { (void)c;     Value x_99368 = c[0]; 
return Value((equal(get(get(get(x_99368, NM(77), SITE(162774)), NM(1984), SITE(162775)), NM(75), SITE(162776)), TX(2963)) || equal(get(get(get(x_99368, NM(77), SITE(162777)), NM(1984), SITE(162778)), NM(75), SITE(162779)), TX(2397))));
}
// function 153050
Value w17926(const Call& c) { (void)c;     Value l2_99577 = c[0]; 
return Value(!looseEqual(get(l2_99577, NM(2052), SITE(162991)), null));
}
// fit 153595
Value w18018(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99724 = c[0]; Value c2_99725 = c[1]; 
return ({ const Value t250146 = ({ const Value t250145 = ({ const Value t250144[] = {s2_99724, c2_99725}; call(G.ready6_4716, undefined, t250144, uint32_t(2)); }); !truthy(t250145) ? t250145 : Value(!truthy(get(c2_99725, NM(1929), SITE(163197)))); }); !truthy(t250146) ? t250146 : Value(!truthy(get(c2_99725, NM(2087), SITE(163198)))); });
}
// text 153614
Value w18072(const Call& c) { (void)c;      
return TX(15418);
}
// shift 153740
Value w18103(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99786 = c[0]; 
(void)({ const Value t250250[] = {s2_99786}; call(G.free2_4792, undefined, t250250, uint32_t(1)); });
(void)({ const Value t250251[] = {Value(less(get(s2_99786, NM(2024), SITE(163291)), Value(3.0), 0)), TX(15430)}; call(G.need2_4791, undefined, t250251, uint32_t(2)); });
(void)({ const Value t250252[] = {s2_99786}; call(G.evening_4793, undefined, t250252, uint32_t(1)); });
({ const Value t250253 = s2_99786; const Value t250255 = get(t250253, NM(2024), SITE(163292)); const double t250256 = (num(t250255) + 1.0); set(t250253, NM(2024), Value(t250256), SITE(163293)); t250256; });
(void)f4981(s2_99786, ({ const Value t250257[] = {s2_99786}; call(G.shiftPay_4717, undefined, t250257, uint32_t(1)); }), TX(3603));
return undefined;
}
// function 153759
Value w18108(const Call& c) { (void)c;     Value x_99796 = c[0]; 
return get(x_99796, NM(181), SITE(163311));
}
// between 154471
Value w18188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100045 = c[0]; Value k_100046 = c[1]; 
Value e_100047 = get(s2_100045, NM(2035), SITE(164125));
Value c2_100048 = ({ const Value t251376[] = {s2_100045}; call(G.carOf_4815, undefined, t251376, uint32_t(1)); }); Value p_100049 = ({ const Value t251377[] = {s2_100045, get(e_100047, NM(2100), SITE(164126))}; call(G.person5_4723, undefined, t251377, uint32_t(2)); }); bool ear_100050 = (equal(k_100046, TX(2385)) && less(({ const Value t251378 = get(c2_100048, NM(1973), SITE(164127)); truthy(t251378) ? t251378 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t251379[] = {({ const Value t251382 = ({ const Value t251381 = ({ const Value t251380 = e_100047; !truthy(t251380) ? t251380 : Value(equal(get(e_100047, NM(1756), SITE(164128)), TX(3316))); }); !truthy(t251381) ? t251381 : get(e_100047, NM(1324), SITE(164129)); }); !truthy(t251382) ? t251382 : Value(!truthy((ear_100050 ? get(e_100047, NM(2048), SITE(164130)) : get(e_100047, NM(1903), SITE(164131))))); }), TX(15629)}; call(G.need2_4791, undefined, t251379, uint32_t(2)); });
if (!ear_100050) {
(void)({ const Value t251383 = k_100046; set(e_100047, NM(1903), t251383, SITE(164132)); t251383; });
}
if (equal(k_100046, TX(15630))) {
(void)({ const bool t251384 = true; set(e_100047, NM(2111), Value(t251384), SITE(164133)); t251384; });
}
if (equal(k_100046, TX(2385))) {
{
for (Walk t251385(get(c2_100048, NM(1912), SITE(164134))); t251385.next();) { Value x_100051 = t251385.now();
{
(void)({ const bool t251386 = true; set(x_100051, NM(1896), Value(t251386), SITE(164135)); t251386; });
if (less(({ const Value t251387 = get(c2_100048, NM(1973), SITE(164136)); truthy(t251387) ? t251387 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t251388 = true; set(x_100051, NM(1877), Value(t251388), SITE(164137)); t251388; });
}
}
}
(void)({ const bool t251389 = true; set(e_100047, NM(2048), Value(t251389), SITE(164138)); t251389; });
}
}
if (equal(k_100046, TX(5045))) {
(void)({ const bool t251390 = true; set(e_100047, NM(2110), Value(t251390), SITE(164139)); t251390; });
}
if (equal(k_100046, TX(13731))) {
(void)({ const Value t251396 = glue({({ const Value t251391[] = {s2_100045, get(e_100047, NM(2100), SITE(164140))}; call(G.nameOf_4724, undefined, t251391, uint32_t(2)); }), TX(15631), ({ const Value t251392[] = {Value(({ Value t251395 = ({ Value t251394 = get(({ Value t251393 = G.T3_4620; element(t251393, get(p_100049, NM(110), SITE(164141))); }), NM(1861), SITE(164142)); element(t251394, get(e_100047, NM(1337), SITE(164143))); }); (num(t251395) * num(get(p_100049, NM(854), SITE(164144)))); }))}; call(G.sec5_4606, undefined, t251392, uint32_t(1)); }), TX(15632), (less(get(p_100049, NM(1471), SITE(164146)), Value(0.06), 0) ? TX(4799) : (less(get(p_100049, NM(1471), SITE(164145)), Value(0.1), 0) ? TX(15633) : TX(3231))), TX(2801)}); set(e_100047, NM(2112), t251396, SITE(164147)); t251396; });
}
return undefined;
}
// fits 154531
Value w18198(const Call& c) { Globals& G = *now_; (void)c;     Value i_100064 = c[0]; 
return Value((less(get(element(G.CARS4_4615, i_100064), NM(1918), SITE(164182)), Value(0.0), 1) || equal(i_100064, Value(1.0))));
}
// place6 155586
Value w18255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100184 = c[0]; 
for (Walk t251664(listed({TX(3581), TX(3336), TX(15381)})); t251664.next();) { Value c2_100185 = t251664.now();
{
Value l_100186 = f4997(s2_100184, c2_100185); Value k_100187 = ({ const Value t251665 = l_100186; ({ const Value t251666[] = {Value(function(w18256, "", 1, {}, 2))}; invoke(t251665, NM(500), SITE(164374), t251666, uint32_t(1)); }); });
if (less(k_100187, Value(0.0), 3)) {
return glue({({ const Value t251667[] = {add(k_100187, Value(1.0))}; call(G.nth_4836, undefined, t251667, uint32_t(1)); }), TX(3474), get(element(G.CLASSES_4651, c2_100185), NM(64), SITE(164375))});
}
}
}
return TX(2);
}
// function 155698
Value w18300(const Call& c) { (void)c;     Value x_100265 = c[0]; 
return element(x_100265, 1.0);
}
// backs2 157429
Value w18607(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100979 = c[0]; Value b_100980 = c[1]; 
Value l_100981 = Value(array());
{ Value q2_100982 = a2_100979;
for (; less(add(q2_100982, Value(0.3)), b_100980, 2); (void)(q2_100982 = ({ Value t254393 = q2_100982; add(t254393, Value(G.TICK2_4922)); }))) {
(void)({ const Value t254395 = l_100981; ({ const Value t254396[] = {q2_100982}; invoke(t254395, NM(2), SITE(167354), t254396, uint32_t(1)); }); });
} }
return l_100981;
}
// function 158267
Value w18715(const Call& c) { (void)c;     Value c2_101204 = c[0]; 
return ({ const Value t254963 = c2_101204; ({ const Value t254964[] = {TX(3943), Value(function(w18716, "", 1, {c2_101204}, 2))}; invoke(t254963, NM(2212), SITE(167698), t254964, uint32_t(2)); }); });
}
// function 158293
Value w18726(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101224 = c.fn->held_()[0];  Value p_101225 = c[0]; 
if (!truthy(get(get(c2_101224, NM(77), SITE(167743)), NM(3928), SITE(167744)))) {
(void)({ const Value t255026[] = {p_101225, get(c2_101224, NM(122), SITE(167745)), get(get(c2_101224, NM(77), SITE(167746)), NM(3929), SITE(167747))}; call(G.kettle_4972, undefined, t255026, uint32_t(3)); });
}
return undefined;
}
// function 158318
Value w18735(const Call& c) { (void)c;   const double a2_101235 = num(c.fn->held_()[0]);  Value q2_101247 = c[0]; Value r_101248 = c[1]; 
return Value(({ double t255064 = std::sin(num(add(Value(a2_101235), r_101248))); (t255064 - std::sin(num(add(Value(a2_101235), q2_101247)))); }));
}
// function 158809
Value w18873(const Call& c) { (void)c;   const Value lamps3_101476 = c.fn->held_()[0]; const Value d_101477 = c.fn->held_()[1]; const Value dusk4_101478 = c.fn->held_()[2];  Value q2_101482 = c[0]; Value n3_101483 = c[1]; 
return Value(double(i32((num(q2_101482) * ({ double t255645 = Jmax(num(lamps3_101476), (0.24 + (0.76 * num(d_101477)))); (t255645 + (truthy(n3_101483) ? 0.0 : (0.05 * num(dusk4_101478)))); }))) | i32(0.0)));
}
// function 159828
Value w18944(const Call& c) { (void)c;   const Value d_101674 = c.fn->held_()[0];  Value q2_101680 = c[0]; 
return Value((num(q2_101680) * (0.2 + (0.8 * num(d_101674)))));
}
// function 159918
Value w18965(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101733 = c.fn->held_()[0];  Value p_101734 = c[0]; 
return ({ const Value t256391[] = {p_101734, get(c2_101733, NM(122), SITE(168772)), made(SHAPE(1007), {get(get(c2_101733, NM(77), SITE(168773)), NM(3945), SITE(168774))})}; call(G.cold2_5055, undefined, t256391, uint32_t(3)); });
}
// function 160220
Value w19029(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101894 = c[0]; 
const Value t256891 = c2_101894; needObject(t256891); Value P14_101895 = get(t256891, NM(633), SITE(169161)); Value w_101896 = ({ const Value t256892[] = {TX(2880), get(P14_101895, NM(447), SITE(169162))}; construct(G.Way2_4929, t256892, uint32_t(2)); });
(void)({ const Value t256903 = ({ const Value t256901 = ({ const Value t256899 = ({ const Value t256897 = ({ const Value t256895 = ({ const Value t256893 = w_101896; ({ const Value t256894[] = {Value(1.0)}; invoke(t256893, NM(644), SITE(169163), t256894, uint32_t(1)); }); }); ({ const Value t256896[] = {TX(730), Value(3.0)}; invoke(t256895, NM(922), SITE(169164), t256896, uint32_t(2)); }); }); ({ const Value t256898[] = {TX(1217), Value(3.0)}; invoke(t256897, NM(922), SITE(169165), t256898, uint32_t(2)); }); }); ({ const Value t256900[] = {TX(950), Value(1.6)}; invoke(t256899, NM(922), SITE(169166), t256900, uint32_t(2)); }); }); ({ const Value t256902[] = {TX(1054), Value(2.6)}; invoke(t256901, NM(922), SITE(169167), t256902, uint32_t(2)); }); }); invoke(t256903, NM(75), SITE(169168), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101896, NM(122), SITE(169169)), Value(array()), Value(array()), Value(function(w19030, "at", 1, {w_101896}, 2))});
}
// function 160468
Value w19065(const Call& c) { (void)c;     Value p4_101972 = c[0]; 
return ({ const Value t257161 = p4_101972; ({ const Value t257162[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3994)}; invoke(t257161, NM(126), SITE(169303), t257162, uint32_t(5)); }); });
}
// still 160576
Value w19087(const Call& c) { Globals& G = *now_; (void)c;     Value x_102015 = c[0]; Value V3_102016 = c[1]; Value P14_102017 = c[2]; Value s2_102018 = c[3]; 
const Value t257267 = V3_102016; needObject(t257267); Value k_102019 = get(t257267, NM(135), SITE(169385)); Value X_102020 = get(t257267, NM(83), SITE(169386)); Value g_102021 = get(t257267, NM(8), SITE(169387)); Value w_102022 = get(t257267, NM(4), SITE(169388)); Value h4_102023 = get(t257267, NM(182), SITE(169389)); Value B12_102024 = get(V3_102016, NM(88), SITE(169390)); Value R3_102025 = ({ const Value t257268[] = {Value(31.0)}; call(G.rng6_5090, undefined, t257268, uint32_t(1)); }); Value p_102026 = ({ const Value t257269[] = {x_102015, k_102019}; construct(G.Pen2_1496, t257269, uint32_t(2)); }); double L3_102027 = (num(w_102022) / num(k_102019));
Value G16_102028 = ({ const Value t257270 = x_102015; ({ const Value t257271[] = {Value(0.0), Value(0.0), Value(0.0), B12_102024}; invoke(t257270, NM(265), SITE(169391), t257271, uint32_t(4)); }); });
(void)({ const Value t257272 = G16_102028; ({ const Value t257273[] = {Value(0.0), TX(16608)}; invoke(t257272, NM(43), SITE(169392), t257273, uint32_t(2)); }); });
(void)({ const Value t257274 = G16_102028; ({ const Value t257275[] = {Value(1.0), TX(16609)}; invoke(t257274, NM(43), SITE(169393), t257275, uint32_t(2)); }); });
(void)({ const Value t257276 = G16_102028; set(x_102015, NM(25), t257276, SITE(169394)); t257276; });
(void)({ const Value t257277 = x_102015; ({ const Value t257278[] = {Value(0.0), Value(0.0), w_102022, B12_102024}; invoke(t257277, NM(44), SITE(169395), t257278, uint32_t(4)); }); });
(void)({ const Value t257279 = p_102026; ({ const Value t257280[] = {Value(0.0), B12_102024, Value(function(w19088, "", 1, {Value(L3_102027), R3_102025}, 2))}; invoke(t257279, NM(53), SITE(169396), t257280, uint32_t(3)); }); });
(void)(G16_102028 = ({ const Value t257281 = x_102015; ({ const Value t257282[] = {Value(0.0), B12_102024, Value(0.0), g_102021}; invoke(t257281, NM(265), SITE(169397), t257282, uint32_t(4)); }); }));
(void)({ const Value t257283 = G16_102028; ({ const Value t257284[] = {Value(0.0), TX(16610)}; invoke(t257283, NM(43), SITE(169398), t257284, uint32_t(2)); }); });
(void)({ const Value t257285 = G16_102028; ({ const Value t257286[] = {Value(1.0), TX(16611)}; invoke(t257285, NM(43), SITE(169399), t257286, uint32_t(2)); }); });
(void)({ const Value t257287 = G16_102028; set(x_102015, NM(25), t257287, SITE(169400)); t257287; });
(void)({ const Value t257288 = x_102015; ({ const Value t257289[] = {Value(0.0), B12_102024, w_102022, Value((num(h4_102023) - num(B12_102024)))}; invoke(t257288, NM(44), SITE(169401), t257289, uint32_t(4)); }); });
{ double n3_102034 = 0.0;
for (; (n3_102034 < (L3_102027 * 110.0)); (n3_102034 = (n3_102034 + 1.0))) {
{
(void)({ const Value t257291 = (less(call(R3_102025, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16612) : TX(16613)); set(x_102015, NM(25), t257291, SITE(169402)); t257291; });
(void)({ const Value t257292 = x_102015; ({ const Value t257293[] = {Value((num(call(R3_102025, undefined, nullptr, uint32_t(0))) * num(w_102022))), add(B12_102024, Value(({ Value t257294 = call(R3_102025, undefined, nullptr, uint32_t(0)); (num(t257294) * (num(h4_102023) - num(B12_102024))); }))), Value(2.2), Value(1.5)}; invoke(t257292, NM(44), SITE(169403), t257293, uint32_t(4)); }); });
}
} }
(void)({ const Value t257295 = TX(16614); set(x_102015, NM(158), t257295, SITE(169404)); t257295; });
for (Walk t257296(listed({Value(0.2), Value(0.04)})); t257296.next();) { Value y_102035 = t257296.now();
{
(void)({ const double t257297 = (0.11 * num(k_102019)); set(x_102015, NM(162), Value(t257297), SITE(169405)); t257297; });
(void)({ const Value t257298 = x_102015; invoke(t257298, NM(159), SITE(169406), nullptr, uint32_t(0)); });
(void)({ const Value t257299 = x_102015; ({ const Value t257300[] = {({ const Value t257301[] = {add(get(P14_102017, NM(341), SITE(169407)), Value(0.3))}; call(X_102020, undefined, t257301, uint32_t(1)); }), Value((num(g_102021) - (num(y_102035) * num(k_102019))))}; invoke(t257299, NM(166), SITE(169408), t257300, uint32_t(2)); }); });
(void)({ const Value t257302 = x_102015; ({ const Value t257303[] = {({ const Value t257304[] = {add(get(P14_102017, NM(128), SITE(169409)), Value(1.0))}; call(X_102020, undefined, t257304, uint32_t(1)); }), Value((num(g_102021) - ((num(y_102035) - 0.05) * num(k_102019)))), add(w_102022, Value(9.0)), Value((num(g_102021) - ((num(y_102035) - 0.16) * num(k_102019))))}; invoke(t257302, NM(212), SITE(169410), t257303, uint32_t(4)); }); });
(void)({ const Value t257305 = x_102015; invoke(t257305, NM(163), SITE(169411), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257306 = TX(16425); set(x_102015, NM(25), t257306, SITE(169412)); t257306; });
(void)({ const Value t257307 = x_102015; ({ const Value t257308[] = {Value(0.0), B12_102024, w_102022, Value((0.03 * num(k_102019)))}; invoke(t257307, NM(44), SITE(169413), t257308, uint32_t(4)); }); });
return undefined;
}
// ghost 160883
Value w19145(const Call& c) { (void)c;     Value d_102189 = c[0]; Value G16_102190 = c[1]; Value t257687 = c[2]; if (t257687.undef()) t257687 = Value(0.0); Value pitch_102191 = t257687; Value t257688 = c[3]; if (t257688.undef()) t257688 = Value(0.0); Value dx_102192 = t257688; Value t257689 = c[4]; if (t257689.undef()) t257689 = Value(0.0); Value j_102193 = t257689; Value t257690 = c[5]; if (t257690.undef()) t257690 = Value(object()); Value o_102194 = t257690; 
return Value(function(w19146, "", 1, {d_102189, o_102194, dx_102192, G16_102190, pitch_102191, j_102193}, 2));
}
// on9 162261
Value w19211(const Call& c) { (void)c;     Value t_102378 = c[0]; Value a2_102379 = c[1]; Value b_102380 = c[2]; 
return Value((less(t_102378, a2_102379, 3) && less(t_102378, b_102380, 0)));
}
// function 162513
Value w19287(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102586 = c[0]; 
return ({ const Value t258465[] = {p3_102586, Value(0.17), TX(3758)}; call(G.spanner_1530, undefined, t258465, uint32_t(3)); });
}
// at 162523
Value w19289(const Call& c) { (void)c;   const Value h4_102590 = c.fn->held_()[0]; const Value k_102589 = c.fn->held_()[1];  Value t_102593 = c[0]; 
return made(SHAPE(2590), {({ const Value t258486 = h4_102590; ({ const Value t258487[] = {t_102593}; invoke(t258486, NM(53), SITE(170215), t258487, uint32_t(1)); }); }), listed({({ const Value t258488 = k_102589; ({ const Value t258489[] = {t_102593}; invoke(t258488, NM(53), SITE(170216), t258489, uint32_t(1)); }); })})});
}
// at 162537
Value w19293(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102604 = c.fn->held_()[0];  Value t_102605 = c[0]; 
return made(SHAPE(2592), {({ const Value t258537 = w_102604; ({ const Value t258538[] = {t_102605}; invoke(t258537, NM(53), SITE(170254), t258538, uint32_t(1)); }); }), made(SHAPE(2643), {Value((0.06 * (1.0 - num(({ const Value t258539[] = {t_102605, Value(2.0), Value(3.0)}; call(G.S23_5173, undefined, t258539, uint32_t(3)); })))))})});
}
// function 162606
Value w19310(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102659 = c[0]; 
Value w_102660 = ({ const Value t258668[] = {TX(2886), get(get(c2_102659, NM(633), SITE(170361)), NM(447), SITE(170362))}; construct(G.Way2_4929, t258668, uint32_t(2)); });
(void)({ const Value t258675 = ({ const Value t258673 = ({ const Value t258671 = ({ const Value t258669 = w_102660; ({ const Value t258670[] = {Value((-1.0))}; invoke(t258669, NM(644), SITE(170363), t258670, uint32_t(1)); }); }); ({ const Value t258672[] = {TX(735), Value(5.4), made(SHAPE(104), {TX(59)})}; invoke(t258671, NM(922), SITE(170364), t258672, uint32_t(3)); }); }); ({ const Value t258674[] = {TX(920), Value(2.0), made(SHAPE(107), {TX(4315), TX(420)})}; invoke(t258673, NM(922), SITE(170365), t258674, uint32_t(3)); }); }); invoke(t258675, NM(75), SITE(170366), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102660, NM(122), SITE(170367)), listed({listed({Value(1.4), TX(2886), TX(16711)})}), Value(array()), Value(function(w19311, "at", 1, {w_102660}, 2))});
}
// function 162648
Value w19335(const Call& c) { (void)c;     Value c2_102697 = c[0]; 
return get(c2_102697, NM(1271), SITE(170422));
}
// function 162651
Value w19338(const Call& c) { (void)c;      
return Value(1.0);
}
// VOICE3 163371
Value w19415(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102922 = c[0]; 
return (truthy(element(G.OWN9_5127, room8_102922)) ? ({ const Value t259484 = get(element(G.OWN9_5127, room8_102922), NM(1357), SITE(171114)); truthy(t259484) ? t259484 : get(element(G.OWN9_5127, room8_102922), NM(2192), SITE(171115)); }) : room8_102922);
}
// wideOf 163372
Value w19416(const Call& c) { Globals& G = *now_; (void)c;     Value x_102923 = c[0]; Value text2_102924 = c[1]; 
(void)({ const Value t259486 = ({ const Value t259485[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t259485, uint32_t(2)); }); set(x_102923, NM(24), t259486, SITE(171116)); t259486; });
Value all6_102925 = get(({ const Value t259487 = x_102923; ({ const Value t259488[] = {text2_102924}; invoke(t259487, NM(26), SITE(171117), t259488, uint32_t(1)); }); }), NM(27), SITE(171118));
if (less(all6_102925, Value(118.0), 0)) {
return Value(128.0);
}
Value w_102926 = ({ const Value t259489 = text2_102924; ({ const Value t259490[] = {TX(197)}; invoke(t259489, NM(20), SITE(171119), t259490, uint32_t(1)); }); });
double best2_102927 = 1000000000.0;
{ double i_102928 = 1.0;
for (; ({ double t259492 = i_102928; less(Value(t259492), lengthOf(w_102926, SITE(171120)), 0); }); (i_102928 = (i_102928 + 1.0))) {
(void)(best2_102927 = ({ double t259506 = best2_102927; Jmin(t259506, ({ Value t259505 = get(({ const Value t259493 = x_102923; ({ const Value t259494[] = {({ const Value t259497 = ({ const Value t259495 = w_102926; ({ const Value t259496[] = {Value(0.0), Value(i_102928)}; invoke(t259495, NM(211), SITE(171121), t259496, uint32_t(2)); }); }); ({ const Value t259498[] = {TX(197)}; invoke(t259497, NM(17), SITE(171122), t259498, uint32_t(1)); }); })}; invoke(t259493, NM(26), SITE(171123), t259494, uint32_t(1)); }); }), NM(27), SITE(171124)); Jmax(num(t259505), num(get(({ const Value t259499 = x_102923; ({ const Value t259500[] = {({ const Value t259503 = ({ const Value t259501 = w_102926; ({ const Value t259502[] = {Value(i_102928)}; invoke(t259501, NM(211), SITE(171125), t259502, uint32_t(1)); }); }); ({ const Value t259504[] = {TX(197)}; invoke(t259503, NM(17), SITE(171126), t259504, uint32_t(1)); }); })}; invoke(t259499, NM(26), SITE(171127), t259500, uint32_t(1)); }); }), NM(27), SITE(171128)))); })); }));
} }
return Value((best2_102927 + 1.0));
}
// function 163586
Value w19443(const Call& c) { (void)c;   const Value q2_103000 = c.fn->held_()[0]; const Value now4_102997 = c.fn->held_()[1];   
return Value(({ Value t259904 = element(q2_103000, 4.0); (num(t259904) - num(call(now4_102997, undefined, nullptr, uint32_t(0)))); }));
}
// function 163590
Value w19445(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_102995 = c.fn->held_()[0];   
return ({ Value t259906 = get(s2_102995, NM(122), SITE(171533)); add(t259906, get(self, NM(3976), SITE(171534))); });
}
// function 163631
Value w19456(const Call& c) { (void)c;   const Value V3_103013 = c.fn->held_()[0];  Value q2_103016 = c[0]; 
return made(SHAPE(2578), {get(q2_103016, NM(49), SITE(171628)), ({ const Value t259988 = V3_103013; ({ const Value t259989[] = {get(q2_103016, NM(7), SITE(171629))}; invoke(t259988, NM(83), SITE(171630), t259989, uint32_t(1)); }); }), Value(({ Value t259992 = get(V3_103013, NM(88), SITE(171631)); (num(t259992) - ({ Value t259991 = ({ Value t259990 = get(q2_103016, NM(8), SITE(171632)); add(t259990, get(q2_103016, NM(182), SITE(171633))); }); (num(t259991) * num(get(V3_103013, NM(135), SITE(171634)))); })); })), Value(({ Value t259993 = get(q2_103016, NM(4), SITE(171635)); (num(t259993) * num(get(V3_103013, NM(135), SITE(171636)))); })), Value(({ Value t259994 = get(q2_103016, NM(182), SITE(171637)); (num(t259994) * num(get(V3_103013, NM(135), SITE(171638)))); }))});
}
// function 163654
Value w19461(const Call& c) { (void)c;   const double m3_103024 = num(c.fn->held_()[0]);  Value q2_103029 = c[0]; 
return Value(less(element(q2_103029, 2.0), Value(m3_103024), 0));
}
// touch2 163723
Value w19473(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_103067 = c.fn->held_()[0];  Value id_103070 = c[0]; 
Value u_103071 = element(get(self, NM(1326), SITE(171864)), id_103070);
return Value((truthy(u_103071) ? (num(t_103067) - num(get(u_103071, NM(53), SITE(171865)))) : 99.0));
}
// function 163789
Value w19483(const Call& c) { (void)c;   const Value P14_103082 = c.fn->held_()[0];  Value p2_103123 = c[0]; 
return f5297(p2_103123, P14_103082, undefined);
}
// tick 164039
Value w19532(const Call& c) { (void)c;   const Value snd_103268 = c.fn->held_()[0];  Value l_103273 = c[0]; 
return ({ const Value t260797 = snd_103268; ({ const Value t260798[] = {l_103273}; invoke(t260797, NM(2410), SITE(172429), t260798, uint32_t(1)); }); });
}
// function 164115
Value w19556(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_103317 = c.fn->held_()[0]; const Value next3_103315 = c.fn->held_()[1]; const Value id_103316 = c.fn->held_()[2]; const Value act5_103318 = c.fn->held_()[3]; const Value o_103319 = c.fn->held_()[4];   
(void)({ const Value t260958 = self; ({ const Value t260959[] = {room8_103317}; invoke(t260958, NM(931), SITE(172595), t260959, uint32_t(1)); }); });
(void)({ Value t260962 = get(self, NM(360), SITE(172602)); ({ const Value t260961 = (truthy(({ const Value t260960 = get(get(self, NM(360), SITE(172598)), NM(193), SITE(172599)); !truthy(t260960) ? t260960 : Value(equal(get(get(self, NM(360), SITE(172600)), NM(419), SITE(172601)), room8_103317)); })) ? get(get(self, NM(360), SITE(172596)), NM(193), SITE(172597)) : null); set(t260962, NM(193), t260961, SITE(172603)); t260961; }); });
if (!truthy(({ const Value t260963 = self; ({ const Value t260964[] = {next3_103315, id_103316, Value(true)}; invoke(t260963, NM(448), SITE(172604), t260964, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t260965 = get(self, NM(360), SITE(172605)); invoke(t260965, NM(307), SITE(172606), nullptr, uint32_t(0)); });
Value c2_103320 = ({ const Value t260966 = get(next3_103315, NM(1391), SITE(172607)); ({ const Value t260967[] = {Value(function(w19557, "", 1, {id_103316}, 2))}; invoke(t260966, NM(355), SITE(172608), t260967, uint32_t(1)); }); }); bool stays2_103321 = (!!truthy(c2_103320) && ({ Value t260970 = get(c2_103320, NM(924), SITE(172609)); less(t260970, ({ double t260969 = ({ double t260968 = (num(get(next3_103315, NM(395), SITE(172610))) - 1.0); (t260968 * G.WEEKS_4598); }); add(Value(t260969), get(next3_103315, NM(1901), SITE(172611))); }), 1); }));
(void)({ const Value t260971 = get(self, NM(360), SITE(172612)); ({ const Value t260972[] = {act5_103318, ({ Obj* t260973 = object(3); copyInto(t260973, o_103319); t260973->put(NM(3975), Value(stays2_103321)); t260973->put(NM(860), Value(function(w19558, "done", 0, {self}, 2))); Value{t260973}; })}; invoke(t260971, NM(1977), SITE(172613), t260972, uint32_t(2)); }); });
(void)({ const Value t260974 = self; invoke(t260974, NM(1954), SITE(172614), nullptr, uint32_t(0)); });
return undefined;
}
// function 164135
Value w19562(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_103328 = c.fn->held_()[0]; const Value next3_103325 = c.fn->held_()[1]; const Value id_103327 = c.fn->held_()[2]; const Value say5_103345 = c.fn->held_()[3];   
(void)({ const Value t261037 = self; ({ const Value t261038[] = {x_103328}; invoke(t261037, NM(931), SITE(172658), t261038, uint32_t(1)); }); });
(void)({ const Value t261039 = null; set(get(self, NM(360), SITE(172659)), NM(193), t261039, SITE(172660)); t261039; });
if (!truthy(({ const Value t261040 = self; ({ const Value t261041[] = {next3_103325, id_103327, Value(true)}; invoke(t261040, NM(448), SITE(172661), t261041, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t261042 = null; set(get(self, NM(360), SITE(172662)), NM(2039), t261042, SITE(172663)); t261042; });
(void)({ const Value t261043 = get(self, NM(360), SITE(172664)); ({ const Value t261044[] = {x_103328, say5_103345, Value(0.4)}; invoke(t261043, NM(3938), SITE(172665), t261044, uint32_t(3)); }); });
return undefined;
}
// hourOf2 164708
Value w19645(const Call& c) { (void)c;     Value e_103559 = c[0]; 
Value k_103560 = get(e_103559, NM(321), SITE(172985));
return (truthy(k_103560) ? Value(Jmod(num(({ Value t261438 = get(k_103560, NM(182), SITE(172986)); add(t261438, Value(({ Value t261437 = get(k_103560, NM(397), SITE(172987)); (num(t261437) * (truthy(get(e_103559, NM(962), SITE(172991))) ? (Jmax(0.0, (num(get(e_103559, NM(15), SITE(172988))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_103559, NM(1913), SITE(172989)), SITE(172990))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// wheel5 165476
Value f19765(Value a2_104014, Value two7_104015, Value p_104008, Value roll4_104011) { Globals& G = *now_; 
(void)({ const Value t262606 = p_104008; ({ const Value t262607[] = {a2_104014, get(G.TRUCK2_5332, NM(126), SITE(173703)), get(G.TRUCK2_5332, NM(126), SITE(173704)), TX(16996)}; invoke(t262606, NM(112), SITE(173705), t262607, uint32_t(4)); }); });
(void)({ const Value t262608 = p_104008; ({ const Value t262609[] = {a2_104014, get(G.TRUCK2_5332, NM(126), SITE(173706)), Value(0.26), TX(16997)}; invoke(t262608, NM(112), SITE(173707), t262609, uint32_t(4)); }); });
(void)({ const Value t262610 = p_104008; ({ const Value t262611[] = {a2_104014, get(G.TRUCK2_5332, NM(126), SITE(173708)), Value((truthy(two7_104015) ? 0.17 : 0.21)), (truthy(two7_104015) ? TX(5523) : TX(4477))}; invoke(t262610, NM(112), SITE(173709), t262611, uint32_t(4)); }); });
(void)({ const Value t262612 = p_104008; ({ const Value t262613[] = {a2_104014, get(G.TRUCK2_5332, NM(126), SITE(173710)), Value(0.06), TX(1636)}; invoke(t262612, NM(112), SITE(173711), t262613, uint32_t(4)); }); });
{ double i_104016 = 0.0;
for (; (i_104016 < 6.0); (i_104016 = (i_104016 + 1.0))) {
{
double e_104017 = (({ double t262615 = (i_104016 / 6.0); (t262615 * num(G.TAU81_5283)); }) - num(roll4_104011));
(void)({ const Value t262616 = p_104008; ({ const Value t262617[] = {add(a2_104014, Value((std::cos(e_104017) * 0.215))), add(get(G.TRUCK2_5332, NM(126), SITE(173712)), Value((std::sin(e_104017) * 0.215))), Value(0.018), TX(16882), Value(0.0)}; invoke(t262616, NM(112), SITE(173713), t262617, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 165613
Value w19776(const Call& c) { Globals& G = *now_; (void)c;   const Value r_104066 = c.fn->held_()[0]; const double a2_104064 = num(c.fn->held_()[1]); const Value c2_104061 = c.fn->held_()[2]; const Value w_104062 = c.fn->held_()[3];  Value x_104070 = c[0]; Value k_104071 = c[1]; 
(void)({ const Value t262774 = x_104070; ({ const Value t262775[] = {Value(0.0), Value(((-num(r_104066)) * num(k_104071)))}; invoke(t262774, NM(180), SITE(173803), t262775, uint32_t(2)); }); });
(void)({ const Value t262776 = x_104070; ({ const Value t262777[] = {Value((-a2_104064))}; invoke(t262776, NM(556), SITE(173804), t262777, uint32_t(1)); }); });
(void)({ const Value t262778 = x_104070; ({ const Value t262779[] = {Value(0.0), Value((num(r_104066) * num(k_104071)))}; invoke(t262778, NM(180), SITE(173805), t262779, uint32_t(2)); }); });
Value q2_104072 = ({ const Value t262780[] = {x_104070, k_104071}; construct(G.Pen2_1496, t262780, uint32_t(2)); });
(void)({ const Value t262781 = x_104070; ({ const Value t262782[] = {k_104071, Value((-num(k_104071)))}; invoke(t262781, NM(155), SITE(173806), t262782, uint32_t(2)); }); });
(void)({ const Value t262783 = q2_104072; ({ const Value t262784[] = {get(get(get(c2_104061, NM(217), SITE(173807)), NM(1960), SITE(173808)), NM(110), SITE(173809)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1567), {get(get(get(c2_104061, NM(217), SITE(173810)), NM(1960), SITE(173811)), NM(1021), SITE(173812)), Value(2.0), Value(((-({ Value t262785 = (truthy(get(w_104062, NM(470), SITE(173815))) ? get(w_104062, NM(118), SITE(173813)) : get(w_104062, NM(83), SITE(173814))); (num(t262785) - num(get(w_104062, NM(117), SITE(173816)))); })) / num(r_104066)))})}; invoke(t262783, NM(930), SITE(173817), t262784, uint32_t(5)); }); });
return undefined;
}
// function 165677
Value w19786(const Call& c) { (void)c;     Value t_104094 = c[0]; Value n3_104095 = c[1]; 
return listed({listed({Value((num(t_104094) - 0.45)), TX(693), Value((-3.0)), Value((0.3 + (num(n3_104095) * 0.1))), Value(0.0)}), listed({t_104094, TX(1212), Value((-3.0)), Value((0.15 + (num(n3_104095) * 0.16))), Value(0.6)})});
}
// function 166717
Value w19915(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t264309 = null; set(self, NM(88), t264309, SITE(175106)); t264309; });
(void)({ const bool t264310 = true; set(self, NM(1273), Value(t264310), SITE(175107)); t264310; });
return undefined;
}
// night10 167513
Value w20022(const Call& c) { (void)c;     Value p_105119 = c[0]; Value w_105120 = c[1]; Value h4_105121 = c[2]; Value a2_105122 = c[3]; Value b_105123 = c[4]; 
(void)({ const Value t265441 = p_105119; ({ const Value t265442[] = {Value((-0.1)), Value((-0.1)), add(w_105120, Value(0.2)), add(h4_105121, Value(0.2)), ({ const Value t265443 = p_105119; ({ const Value t265444[] = {Value(0.0), Value(0.0), Value(0.0), h4_105121, listed({Value(0.0), b_105123}), listed({Value(1.0), a2_105122})}; invoke(t265443, NM(236), SITE(175902), t265444, uint32_t(6)); }); }), Value(0.0)}; invoke(t265441, NM(126), SITE(175903), t265442, uint32_t(6)); }); });
return undefined;
}
// bar2 167598
Value w20033(const Call& c) { (void)c;     Value p_105178 = c[0]; Value w_105179 = c[1]; Value y02_105180 = c[2]; 
(void)({ const Value t265595 = p_105178; ({ const Value t265596[] = {Value((-0.1)), Value((num(y02_105180) - 0.1)), add(w_105179, Value(0.2)), Value(((0.99 - num(y02_105180)) + 0.06)), ({ const Value t265597 = p_105178; ({ const Value t265598[] = {Value(0.0), y02_105180, Value(0.0), Value(0.95), listed({Value(0.0), TX(17295)}), listed({Value(1.0), TX(17296)})}; invoke(t265597, NM(236), SITE(175957), t265598, uint32_t(6)); }); }), Value(0.0)}; invoke(t265595, NM(126), SITE(175958), t265596, uint32_t(6)); }); });
{ double a2_105181 = 0.5;
for (; less(Value(a2_105181), w_105179, 0); (void)(a2_105181 = (a2_105181 + 0.72))) {
(void)({ const Value t265600 = p_105178; ({ const Value t265601[] = {listed({listed({Value(a2_105181), y02_105180}), listed({Value(a2_105181), Value(0.93)})}), TX(17297), Value(0.012)}; invoke(t265600, NM(183), SITE(175959), t265601, uint32_t(3)); }); });
} }
(void)({ const Value t265602 = p_105178; ({ const Value t265603[] = {Value((-0.1)), Value(0.93), add(w_105179, Value(0.2)), Value(0.06), ({ const Value t265604 = p_105178; ({ const Value t265605[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17298)}), listed({Value(1.0), TX(17299)})}; invoke(t265604, NM(236), SITE(175960), t265605, uint32_t(6)); }); })}; invoke(t265602, NM(126), SITE(175961), t265603, uint32_t(5)); }); });
return undefined;
}
// function 167836
Value w20062(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105290 = c[0]; 
(void)({ const Value t265937 = p2_105290; ({ const Value t265938[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17358), G.INK20_5413, Value(0.004)}; invoke(t265937, NM(126), SITE(176092), t265938, uint32_t(7)); }); });
(void)({ const Value t265939 = p2_105290; ({ const Value t265940[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17359)}; invoke(t265939, NM(221), SITE(176093), t265940, uint32_t(2)); }); });
return undefined;
}
// car3 168254
Value f20135(Value q2_105465, Value p_105466, double a2_105468) { Globals& G = *now_; 
return ({ const Value t266373 = get(q2_105465, NM(1734), SITE(176287)); truthy(t266373) ? t266373 : ({ const Value t266372[] = {p_105466, get(q2_105465, NM(846), SITE(176288)), Value(a2_105468)}; call(G.auto_5427, undefined, t266372, uint32_t(3)); }); });
}
// kiosk 169679
Value w20347(const Call& c) { (void)c;     Value q2_106124 = c[0]; 
return made(SHAPE(2773), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4593), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4403), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4726), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w20348, "back", 3, {}, 2)), Value(function(w20350, "live", 3, {}, 2))});
}
// live 169719
Value w20350(const Call& c) { Globals& G = *now_; (void)c;     Value p_106133 = c[0]; Value t_106134 = c[1]; Value q3_106135 = c[2]; 
(void)({ const Value t268143 = p_106133; ({ const Value t268144[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w20351, "", 1, {q3_106135, t_106134}, 2))}; invoke(t268143, NM(290), SITE(177119), t268144, uint32_t(5)); }); });
(void)({ const Value t268145 = p_106133; ({ const Value t268146[] = {Value(1.85), Value(0.0), Value(function(w20352, "", 1, {q3_106135}, 2)), Value(0.022)}; invoke(t268145, NM(431), SITE(177120), t268146, uint32_t(4)); }); });
(void)({ const Value t268147 = q3_106135; ({ const Value t268148[] = {p_106133, t_106134, TX(14385), Value(4.75), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268147, NM(1977), SITE(177121), t268148, uint32_t(5)); }); });
(void)({ const Value t268149 = q3_106135; ({ const Value t268150[] = {p_106133, t_106134, TX(2886), Value(1.1), made(SHAPE(1620), {TX(925), TX(693)})}; invoke(t268149, NM(1977), SITE(177122), t268150, uint32_t(5)); }); });
(void)({ const Value t268151[] = {p_106133, t_106134, Value(3.7), Value(1.2)}; call(G.steam3_5431, undefined, t268151, uint32_t(4)); });
return undefined;
}
// back 170024
Value w20409(const Call& c) { Globals& G = *now_; (void)c;     Value p_106252 = c[0]; Value w_106253 = c[1]; Value h4_106254 = c[2]; 
(void)({ const Value t268538[] = {p_106252, w_106253, h4_106254, TX(17770), TX(17771)}; call(G.night10_5432, undefined, t268538, uint32_t(5)); });
(void)({ const Value t268539[] = {p_106252, w_106253, Value(0.8), TX(17772), TX(17773)}; call(G.hills4_5477, undefined, t268539, uint32_t(5)); });
for (Walk t268540(listed({listed({Value(0.6), TX(17774)}), listed({Value(1.9), TX(17775)}), listed({Value(6.7), TX(17776)})})); t268540.next();) { const Value t268541 = listOf(t268540.now()); Value a2_106255 = element(t268541, 0.0); Value c2_106256 = element(t268541, 1.0);
{
(void)({ const Value t268542 = p_106252; ({ const Value t268543[] = {Value((num(a2_106255) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_106256}; invoke(t268542, NM(126), SITE(177281), t268543, uint32_t(5)); }); });
(void)({ const Value t268544 = p_106252; ({ const Value t268545[] = {listed({listed({Value((num(a2_106255) - 0.7)), Value(1.4)}), listed({add(a2_106255, Value(0.7)), Value(1.4)}), listed({add(a2_106255, Value(0.5)), Value(1.72)}), listed({Value((num(a2_106255) - 0.5)), Value(1.72)})}), TX(17777)}; invoke(t268544, NM(221), SITE(177282), t268545, uint32_t(2)); }); });
(void)({ const Value t268546 = p_106252; ({ const Value t268547[] = {Value((num(a2_106255) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17740)}; invoke(t268546, NM(126), SITE(177283), t268547, uint32_t(5)); }); });
}
}
for (Walk t268548(listed({Value(2.9), Value(5.7)})); t268548.next();) { Value a2_106257 = t268548.now();
{
(void)({ const Value t268549 = p_106252; ({ const Value t268550[] = {listed({listed({a2_106257, Value(0.4)}), listed({add(a2_106257, Value(0.1)), Value(2.6)})}), TX(3732), Value(0.09)}; invoke(t268549, NM(255), SITE(177284), t268550, uint32_t(3)); }); });
{ double i_106258 = 0.0;
for (; (i_106258 < 7.0); (i_106258 = (i_106258 + 1.0))) {
{
double q2_106259 = ((i_106258 * 0.9) - 0.2);
(void)({ const Value t268552 = p_106252; ({ const Value t268553[] = {glue({TX(1643), add(a2_106257, Value(0.1)), TX(17778), ({ Value t268555 = add(a2_106257, Value(0.1)); add(t268555, Value((num(({ const Value t268554[] = {Value(q2_106259)}; call(G.cos10_5472, undefined, t268554, uint32_t(1)); })) * 0.5))); }), TX(197), Value((2.8 + (num(({ const Value t268556[] = {Value(q2_106259)}; call(G.sin11_5471, undefined, t268556, uint32_t(1)); })) * 0.4))), TX(197), ({ Value t268558 = add(a2_106257, Value(0.1)); add(t268558, Value((num(({ const Value t268557[] = {Value(q2_106259)}; call(G.cos10_5472, undefined, t268557, uint32_t(1)); })) * 0.85))); }), TX(197), Value((2.45 + (num(({ const Value t268559[] = {Value(q2_106259)}; call(G.sin11_5471, undefined, t268559, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(17779), Value(0.07)}; invoke(t268552, NM(217), SITE(177285), t268553, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t268560 = p_106252; ({ const Value t268561[] = {Value((-0.1)), Value(0.2), add(w_106253, Value(0.2)), Value(0.3), TX(17780), Value(0.0)}; invoke(t268560, NM(126), SITE(177286), t268561, uint32_t(6)); }); });
(void)({ const Value t268562 = p_106252; ({ const Value t268563[] = {Value((-0.1)), Value((-2.0)), add(w_106253, Value(0.2)), Value(2.3), ({ const Value t268564 = p_106252; ({ const Value t268565[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17686)}), listed({Value(1.0), TX(17781)})}; invoke(t268564, NM(236), SITE(177287), t268565, uint32_t(6)); }); }), Value(0.0)}; invoke(t268562, NM(126), SITE(177288), t268563, uint32_t(6)); }); });
(void)({ const Value t268566 = p_106252; ({ const Value t268567[] = {Value((-0.1)), Value(0.02), add(w_106253, Value(0.2)), Value(0.18), TX(17782), Value(0.0)}; invoke(t268566, NM(126), SITE(177289), t268567, uint32_t(6)); }); });
{ double i_106260 = 0.0;
for (; (i_106260 < 60.0); (i_106260 = (i_106260 + 1.0))) {
(void)({ const Value t268569 = p_106252; ({ const Value t268570[] = {Value((num(({ const Value t268571[] = {Value(i_106260), Value(1.0)}; call(G.hash_226, undefined, t268571, uint32_t(2)); })) * num(w_106253))), Value(((-0.02) - (0.45 * num(({ const Value t268572[] = {Value(i_106260), Value(2.0)}; call(G.hash_226, undefined, t268572, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_106260, 2.0)) ? TX(17783) : TX(17784)), Value(0.0)}; invoke(t268569, NM(216), SITE(177290), t268570, uint32_t(6)); }); });
} }
(void)({ const Value t268573 = p_106252; ({ const Value t268574[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3732), Value(0.05)}; invoke(t268573, NM(255), SITE(177291), t268574, uint32_t(3)); }); });
(void)({ const Value t268575 = p_106252; ({ const Value t268576[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3732), Value(0.05)}; invoke(t268575, NM(255), SITE(177292), t268576, uint32_t(3)); }); });
for (Walk t268577(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t268577.next();) { const Value t268578 = listOf(t268577.now()); Value y_106261 = element(t268578, 0.0); Value x_106262 = element(t268578, 1.0);
(void)({ const Value t268579 = p_106252; ({ const Value t268580[] = {add(Value(4.0), x_106262), y_106261, Value(1.2), Value(0.06), TX(7085)}; invoke(t268579, NM(126), SITE(177293), t268580, uint32_t(5)); }); });
}
(void)({ const Value t268581 = p_106252; ({ const Value t268582[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7085)}; invoke(t268581, NM(126), SITE(177294), t268582, uint32_t(5)); }); });
(void)({ const Value t268583 = p_106252; ({ const Value t268584[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4601)}; invoke(t268583, NM(221), SITE(177295), t268584, uint32_t(2)); }); });
return undefined;
}
// function 170270
Value w20447(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106355 = c[0]; 
(void)({ const Value t268880 = p2_106355; ({ const Value t268881[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t268880, NM(315), SITE(177427), t268881, uint32_t(4)); }); });
(void)({ const Value t268882 = p2_106355; ({ const Value t268883[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17757), G.INK21_5468, Value(0.03)}; invoke(t268882, NM(126), SITE(177428), t268883, uint32_t(7)); }); });
(void)({ const Value t268884 = p2_106355; ({ const Value t268885[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17560), G.INK21_5468, Value(0.02)}; invoke(t268884, NM(126), SITE(177429), t268885, uint32_t(7)); }); });
return undefined;
}
// function 170742
Value w20535(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106637 = c[0]; 
(void)({ const Value t269581 = p3_106637; ({ const Value t269582[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK21_5468, Value(0.026)}; invoke(t269581, NM(175), SITE(177755), t269582, uint32_t(7)); }); });
(void)({ const Value t269583 = p3_106637; ({ const Value t269584[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17598), Value(0.018)}; invoke(t269583, NM(175), SITE(177756), t269584, uint32_t(7)); }); });
(void)({ const Value t269585 = p3_106637; ({ const Value t269586[] = {TX(17945), TX(17598), G.INK21_5468, Value(0.003)}; invoke(t269585, NM(217), SITE(177757), t269586, uint32_t(4)); }); });
(void)({ const Value t269587 = p3_106637; ({ const Value t269588[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17598), Value(0.026)}; invoke(t269587, NM(255), SITE(177758), t269588, uint32_t(3)); }); });
(void)({ const Value t269589 = p3_106637; ({ const Value t269590[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(17946), G.INK21_5468, Value(0.002)}; invoke(t269589, NM(216), SITE(177759), t269590, uint32_t(7)); }); });
(void)({ const Value t269591 = p3_106637; ({ const Value t269592[] = {Value(0.0), Value(0.17), Value(0.013), TX(17946)}; invoke(t269591, NM(112), SITE(177760), t269592, uint32_t(4)); }); });
return undefined;
}
// live 170756
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value p_106643 = c[0]; Value t_106644 = c[1]; Value q3_106645 = c[2]; 
double y_106646 = ((num(get(q3_106645, NM(200), SITE(177765))) / 2.0) - 0.12); Value took_106647 = (equal(get(q3_106645, NM(919), SITE(177766)), TX(640)) ? ({ const Value t269603[] = {({ const Value t269604[] = {q3_106645, t_106644}; call(G.now3_5517, undefined, t269604, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5370, undefined, t269603, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269605 = p_106643; ({ const Value t269606[] = {listed({listed({Value(0.26), Value((y_106646 - 0.02))}), listed({Value(0.5), Value((y_106646 - 0.02))}), listed({Value(0.5), Value((y_106646 + 0.02))}), listed({Value(0.3), Value((y_106646 + 0.02))}), listed({Value(0.3), Value((y_106646 + 0.2))}), listed({Value(0.26), Value((y_106646 + 0.2))})}), ({ const Value t269607 = p_106643; ({ const Value t269608[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(4720)}), listed({Value(1.0), TX(4044)})}; invoke(t269607, NM(236), SITE(177767), t269608, uint32_t(7)); }); }), G.INK21_5468, Value(0.003)}; invoke(t269605, NM(221), SITE(177768), t269606, uint32_t(4)); }); });
(void)({ const Value t269609 = p_106643; ({ const Value t269610[] = {listed({listed({Value(0.3), Value((y_106646 + 0.02))}), listed({Value(0.36), Value((y_106646 + 0.02))}), listed({Value(0.3), Value((y_106646 + 0.08))})}), TX(17947), G.INK21_5468, Value(0.002)}; invoke(t269609, NM(221), SITE(177769), t269610, uint32_t(4)); }); });
(void)({ const Value t269611 = p_106643; ({ const Value t269612[] = {Value(0.33), Value((y_106646 + 0.1)), Value(0.22), Value(0.03), ({ const Value t269613 = p_106643; ({ const Value t269614[] = {Value(0.0), Value((y_106646 + 0.1)), Value(0.0), Value((y_106646 + 0.13)), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(17948)}), listed({Value(1.0), TX(4163)})}; invoke(t269613, NM(236), SITE(177770), t269614, uint32_t(7)); }); }), G.INK21_5468, Value(0.004), Value(0.003)}; invoke(t269611, NM(126), SITE(177771), t269612, uint32_t(8)); }); });
for (Walk t269615(listed({listed({Value(0.28), Value((y_106646 + 0.16))}), listed({Value(0.28), Value((y_106646 + 0.06))}), listed({Value(0.36), Value(y_106646)}), listed({Value(0.46), Value(y_106646)})})); t269615.next();) { const Value t269616 = listOf(t269615.now()); Value a2_106648 = element(t269616, 0.0); Value b_106649 = element(t269616, 1.0);
{
(void)({ const Value t269617 = p_106643; ({ const Value t269618[] = {a2_106648, b_106649, Value(0.0085), TX(17948), G.INK21_5468, Value(0.0016)}; invoke(t269617, NM(112), SITE(177772), t269618, uint32_t(6)); }); });
(void)({ const Value t269619 = p_106643; ({ const Value t269620[] = {Value((num(a2_106648) - 0.002)), add(b_106649, Value(0.002)), Value(0.003), TX(265), Value(0.0)}; invoke(t269619, NM(112), SITE(177773), t269620, uint32_t(5)); }); });
}
}
(void)({ const Value t269621 = p_106643; ({ const Value t269622[] = {Value(0.36), Value((y_106646 + 0.02)), Value(0.15), Value(0.26), TX(17272), G.INK21_5468, Value(0.02), Value(0.003)}; invoke(t269621, NM(126), SITE(177774), t269622, uint32_t(8)); }); });
(void)({ const Value t269623 = p_106643; ({ const Value t269624[] = {Value(0.375), Value((y_106646 + 0.03)), Value(0.02), Value(0.23), TX(4469), Value(0.0)}; invoke(t269623, NM(126), SITE(177775), t269624, uint32_t(6)); }); });
(void)({ const Value t269625 = p_106643; ({ const Value t269626[] = {Value(0.365), Value((y_106646 + 0.25)), Value(0.14), Value(0.02), TX(1661), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t269625, NM(126), SITE(177776), t269626, uint32_t(8)); }); });
(void)({ const Value t269627 = p_106643; ({ const Value t269628[] = {Value(0.385), Value((y_106646 + 0.27)), Value(0.1), Value(0.06), TX(1661), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t269627, NM(126), SITE(177777), t269628, uint32_t(8)); }); });
(void)({ const Value t269629 = p_106643; ({ const Value t269630[] = {Value(0.33), Value((y_106646 + 0.1)), Value(0.06), Value(0.03), TX(1661), Value(0.0)}; invoke(t269629, NM(126), SITE(177778), t269630, uint32_t(6)); }); });
(void)({ const Value t269631[] = {p_106643, Value((0.63 + (0.02 * num(took_106647)))), Value(((y_106646 - 0.02) + (0.09 * num(took_106647)))), TX(1661), Value(0.9)}; call(G.MUG_5528, undefined, t269631, uint32_t(5)); });
if (truthy(took_106647)) {
(void)({ double t269633 = ((y_106646 + 0.03) + (0.09 * num(took_106647))); f5993(p_106643, TX(4680), Value(0.82), Value(t269633), Value(0.05), 0.9, ({ Obj* t269632 = object(2); copyInto(t269632, get(G.CUFF_5520, NM(2059), SITE(177779))); t269632->put(NM(114), Value((-1.0))); Value{t269632}; })); });
}
(void)({ const Value t269634[] = {p_106643, t_106644, Value(0.63), Value(((y_106646 + 0.09) + (0.09 * num(took_106647)))), Value(4.0)}; call(G.steam3_5431, undefined, t269634, uint32_t(5)); });
return undefined;
}
// over 170909
Value w20574(const Call& c) { (void)c;     Value p_106754 = c[0]; Value t_106755 = c[1]; Value q3_106756 = c[2]; 
return ({ const Value t269846 = p_106754; ({ const Value t269847[] = {Value(0.94), add(get(q3_106756, NM(200), SITE(177883)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t269846, NM(314), SITE(177884), t269847, uint32_t(5)); }); });
}
// tinnear 171064
Value w20602(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106850 = c[0]; 
return ({ const Value t270085[] = {Value(0.7), Value(0.0), Value(function(w20603, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(673), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(6955), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w20604, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270085, uint32_t(4)); });
}
// is 171362
Value w20666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_107024 = c[0]; Value id_107025 = c[1]; 
return Value((equal(get(self, NM(64), SITE(178239)), name_107024) && equal(({ Value t270509; t270509 = ({ const Value t270510 = get(self, NM(217), SITE(178240)); if (t270510.none()) goto L270508; get(t270510, NM(49), SITE(178241)); }); L270508: t270509; }), id_107025)));
}
// road 174245
Value w21158(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18622), (truthy(get(G.tour_5829, NM(1701), SITE(181863))) ? glue({TX(18623), (truthy(get(G.tour_5829, NM(2403), SITE(181861))) ? TX(12) : TX(9)), TX(18624), (truthy(get(G.tour_5829, NM(2403), SITE(181862))) ? TX(12) : TX(9)), TX(18625)}) : TX(18626)), TX(18078), (truthy(call(G.burnHow_5602, undefined, nullptr, uint32_t(0))) ? glue({TX(18092), call(G.burnHow_5602, undefined, nullptr, uint32_t(0)), TX(18078)}) : TX(2)), (truthy(get(G.S36_5584, NM(1784), SITE(181868))) ? TX(2) : ({ const Value t274033[] = {TX(18560), TX(18561), G.LANDS5_4525, get(get(G.tour_5829, NM(179), SITE(181864)), NM(78), SITE(181865)), ({ Value t274034 = G.LINES6_4526; element(t274034, get(get(G.tour_5829, NM(179), SITE(181866)), NM(78), SITE(181867))); })}; call(G.ask_5792, undefined, t274033, uint32_t(5)); })), (truthy(get(G.S36_5584, NM(1784), SITE(181872))) ? TX(2) : glue({TX(18627), ({ const Value t274035[] = {TX(18628), ({ const Value t274037 = ({ Value t274036 = G.GO3_4527; element(t274036, get(get(G.tour_5829, NM(179), SITE(181869)), NM(78), SITE(181870))); }); ({ const Value t274038[] = {Value(function(w21159, "", 1, {}, 2))}; invoke(t274037, NM(16), SITE(181871), t274038, uint32_t(1)); }); }), null}; call(G.pick6_5791, undefined, t274035, uint32_t(3)); })})), ({ const Value t274039[] = {TX(18558), TX(18559), G.DENSITY_5817, get(get(G.tour_5829, NM(179), SITE(181873)), NM(586), SITE(181874))}; call(G.ask_5792, undefined, t274039, uint32_t(4)); }), ({ const Value t274040[] = {TX(18629), TX(18630), listed({TX(18631), TX(18632), TX(18633)}), get(get(G.tour_5829, NM(179), SITE(181875)), NM(398), SITE(181876)), TX(18634)}; call(G.ask_5792, undefined, t274040, uint32_t(5)); }), (truthy(get(G.S36_5584, NM(1784), SITE(181877))) ? TX(2) : TX(18635))});
}
// display 174366
Value w21220(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274380 = ({ const bool t274375 = ((((((((!truthy(get(get(G.S36_5584, NM(1034), SITE(182153)), NM(865), SITE(182154))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182155)), NM(107), SITE(182156)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182157)), NM(2054), SITE(182158)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182159)), NM(271), SITE(182160)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182161)), NM(84), SITE(182162)))) && equal(get(get(G.S36_5584, NM(1034), SITE(182163)), NM(2367), SITE(182164)), Value(2.0))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182165)), NM(64), SITE(182166)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182167)), NM(4058), SITE(182168)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182169)), NM(4059), SITE(182170)))); !t274375 ? Value(t274375) : ({ const Value t274373 = G.TOUCH_5819; ({ const Value t274374[] = {Value(function(w21221, "", 1, {}, 2))}; invoke(t274373, NM(304), SITE(182171), t274374, uint32_t(1)); }); }); }); !truthy(t274380) ? t274380 : ({ const Value t274378 = ({ const Value t274376 = global(NM(50), SITE(182172)); ({ const Value t274377[] = {G.SPEED2_267}; invoke(t274376, NM(442), SITE(182173), t274377, uint32_t(1)); }); }); ({ const Value t274379[] = {Value(function(w21222, "", 1, {}, 2))}; invoke(t274378, NM(304), SITE(182174), t274379, uint32_t(1)); }); }); });
}
// function 174386
Value w21229(const Call& c) { Globals& G = *now_; (void)c;     Value e_107930 = c[0]; 
Value k_107931 = get(get(get(e_107930, NM(3548), SITE(182215)), NM(2362), SITE(182216)), NM(77), SITE(182217));
if (!truthy(k_107931)) {
return undefined;
}
Value v_107932 = ({ const Value t274422[] = {get(e_107930, NM(3548), SITE(182218))}; call(G.worth2_5826, undefined, t274422, uint32_t(1)); });
if (truthy(({ const Value t274423 = k_107931; ({ const Value t274424[] = {TX(18879)}; invoke(t274423, NM(354), SITE(182219), t274424, uint32_t(1)); }); }))) {
{
if (equal(k_107931, TX(18637))) {
(void)({ Value t274427 = G.tour_5829; ({ const Value t274426 = add(Value((std::floor((num(({ const Value t274425 = get(G.tour_5829, NM(102), SITE(182220)); truthy(t274425) ? t274425 : Value(0.0); })) / 24.0)) * 24.0)), v_107932); set(t274427, NM(102), t274426, SITE(182221)); t274426; }); });
} else {
(void)({ const Value t274428 = G.tour_5829; ({ const Value t274429[] = {({ const Value t274430 = k_107931; ({ const Value t274431[] = {Value(4.0)}; invoke(t274430, NM(211), SITE(182222), t274431, uint32_t(1)); }); }), v_107932}; invoke(t274428, NM(448), SITE(182223), t274429, uint32_t(2)); }); });
}
return call(G.labels_5827, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_107931, TX(4988))) {
{
(void)({ const Value t274432 = v_107932; set(G.S36_5584, NM(2330), t274432, SITE(182224)); t274432; });
(void)({ const Value t274433 = G.store4_4339; ({ const Value t274434[] = {TX(4988), v_107932}; invoke(t274433, NM(179), SITE(182225), t274434, uint32_t(2)); }); });
}
} else {
if (equal(k_107931, TX(40))) {
{
(void)({ const Value t274435 = G.store4_4339; ({ const Value t274436[] = {add(TX(13945), get(G.S36_5584, NM(110), SITE(182226))), ({ Obj* t274437 = object(2); copyInto(t274437, ({ const Value t274438 = G.store4_4339; ({ const Value t274439[] = {add(TX(13945), get(G.S36_5584, NM(110), SITE(182227))), Value(object())}; invoke(t274438, NM(176), SITE(182228), t274439, uint32_t(2)); }); })); t274437->put(NM(441), Value(Jmax(0.1, num(v_107932)))); Value{t274437}; })}; invoke(t274435, NM(179), SITE(182229), t274436, uint32_t(2)); }); });
(void)({ const double t274440 = Jmax(0.1, num(v_107932)); set(get(get(G.S36_5584, NM(930), SITE(182230)), NM(2117), SITE(182231)), NM(441), Value(t274440), SITE(182232)); t274440; });
(void)({ const Value t274441 = G.host3_5565; ({ const Value t274442[] = {TX(2732), made(SHAPE(1052), {Value(13.0), Value(Jmax(0.1, num(v_107932)))})}; invoke(t274441, NM(2318), SITE(182233), t274442, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t274443 = v_107932; put(get(G.S36_5584, NM(588), SITE(182234)), k_107931, t274443); t274443; });
(void)({ const Value t274444 = G.store4_4339; ({ const Value t274445[] = {TX(2375), get(G.S36_5584, NM(588), SITE(182235))}; invoke(t274444, NM(179), SITE(182236), t274445, uint32_t(2)); }); });
}
}
}
if (!equal(k_107931, TX(40))) {
(void)f6025();
}
(void)call(G.labels_5827, undefined, nullptr, uint32_t(0));
return undefined;
}
// hum 174834
Value w21286(const Call& c) { Globals& G = *now_; (void)c;     Value k_107983 = c[0]; Value dB_107984 = c[1]; 
return ({ const Value t274720 = G.station4_5568; ({ const Value t274721[] = {k_107983, dB_107984}; invoke(t274720, NM(4004), SITE(182482), t274721, uint32_t(2)); }); });
}
// function 174975
Value w21321(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274880 = G.tour_5829; ({ const Value t274881[] = {Value((-1.0))}; invoke(t274880, NM(2384), SITE(182590), t274881, uint32_t(1)); }); });
}
// function 174980
Value w21328(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_5740, undefined, nullptr, uint32_t(0));
}
// higher 175212
Value w21365(const Call& c) { Globals& G = *now_; (void)c;     Value t_108041 = c[0]; Value am_108042 = c[1]; 
return (less(get(t_108041, NM(35), SITE(182682)), Value(0.0), 0) ? TX(18948) : (truthy(am_108042) ? TX(15906) : (equal(get(t_108041, NM(35), SITE(182681)), Value(0.0)) ? TX(18950) : (truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_5662, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t274983 = G.footOnly_5660; !truthy(t274983) ? t274983 : Value(less(get(G.S36_5584, NM(1919), SITE(182680)), Value(0.5), 1)); })) ? TX(18951) : TX(4847)) : TX(18952)) : TX(18838)))));
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f18, "roadshape.js:73 h4"},
{(const void*)w43, "townfolk.js:50 function"},
{(const void*)f59, "flow.js:11 lone"},
{(const void*)f63, "trains.js:10 trainAt"},
{(const void*)f194, "germanyview.js:106 f0"},
{(const void*)w198, "germanyview.js:107 function"},
{(const void*)f378, "road.js:35 wished"}, {(const void*)w378, "road.js:35 wished"},
{(const void*)w388, "road.js:43 function"},
{(const void*)f416, "road.js:182 regionOf"}, {(const void*)w416, "road.js:182 regionOf"},
{(const void*)w453, "road.js:253 function"},
{(const void*)w471, "roadcars.js:72 function"},
{(const void*)f506, "roadsolid.js:26 f3"},
{(const void*)f729, "wildkin.js:104 at22"},
{(const void*)f741, "roadbeasts.js:70 bird"}, {(const void*)w741, "roadbeasts.js:70 bird"},
{(const void*)f746, "nature.js:20 tame"}, {(const void*)w746, "nature.js:20 tame"},
{(const void*)f798, "roadstop.js:16 far7"}, {(const void*)w798, "roadstop.js:16 far7"},
{(const void*)f824, "roadstop.js:52 P14"}, {(const void*)w824, "roadstop.js:52 P14"},
{(const void*)w859, "restplace.js:40 function"},
{(const void*)w874, "restplace.js:50 function"},
{(const void*)w889, "restplace.js:80 function"},
{(const void*)w935, "stationlocal.js:69 function"},
{(const void*)w979, "stationlocal.js:99 n"},
{(const void*)w988, "stationlocal.js:109 function"},
{(const void*)f989, "stationlocal.js:109 h4"},
{(const void*)g995, "stationlocal.js:111 function"}, {(const void*)w995, "stationlocal.js:111 function"},
{(const void*)w1028, "stationlocal.js:125 function"},
{(const void*)g1033, "stationlocal.js:127 function"}, {(const void*)w1033, "stationlocal.js:127 function"},
{(const void*)g1130, "stationwild.js:25 function"}, {(const void*)w1130, "stationwild.js:25 function"},
{(const void*)g1168, "stationwild.js:42 function"}, {(const void*)w1168, "stationwild.js:42 function"},
{(const void*)g1257, "stationrest.js:49 function"}, {(const void*)w1257, "stationrest.js:49 function"},
{(const void*)g1266, "stationrest.js:54 function"}, {(const void*)w1266, "stationrest.js:54 function"},
{(const void*)g1292, "stationrest.js:63 function"}, {(const void*)w1292, "stationrest.js:63 function"},
{(const void*)w1293, "stationrest.js:63 function"},
{(const void*)g1307, "stationrest.js:71 function"}, {(const void*)w1307, "stationrest.js:71 function"},
{(const void*)g1330, "stationmoonrest.js:16 function"}, {(const void*)w1330, "stationmoonrest.js:16 function"},
{(const void*)w1365, "stationmoonrest.js:41 function"},
{(const void*)w1457, "stationmoon.js:35 function"},
{(const void*)f1463, "stationway.js:18 solids"},
{(const void*)w1582, "carart.js:1218 function"},
{(const void*)w1622, "carart.js:1300 function"},
{(const void*)f1665, "carart.js:1411 laced"},
{(const void*)f1673, "carart.js:1431 still12"},
{(const void*)f1767, "shopthings.js:70 engine"}, {(const void*)w1767, "shopthings.js:70 engine"},
{(const void*)w1900, "roadpaint.js:74 function"},
{(const void*)f1933, "light.js:55 light2"},
{(const void*)f2067, "roadview.js:445 mat5"}, {(const void*)w2067, "roadview.js:445 mat5"},
{(const void*)f2134, "roadview.js:599 bays2"},
{(const void*)f2402, "nevadaview.js:76 tint4"},
{(const void*)f2508, "nevadaland.js:131 r"}, {(const void*)w2508, "nevadaland.js:131 r"},
{(const void*)f2579, "nevadacity.js:155 foot8"},
{(const void*)w2622, "africalittles.js:106 function"},
{(const void*)f2650, "africaview.js:126 jag"},
{(const void*)w2710, "asiaview.js:86 function"},
{(const void*)f2732, "asiaview.js:124 water3"},
{(const void*)f3175, "mooncity.js:181 ripples"},
{(const void*)f3182, "mooncity.js:188 farWall"},
{(const void*)f3389, "japankit.js:144 at14"},
{(const void*)f3391, "japankit.js:152 tea"},
{(const void*)w3405, "japankit.js:170 function"},
{(const void*)f3454, "japantokyo.js:113 vend"},
{(const void*)f3573, "japansights.js:37 signal"},
{(const void*)f3684, "coarse.js:75 sh3"},
{(const void*)f3695, "gallery.js:7 bank5"},
{(const void*)f3719, "portal.js:33 tone3"},
{(const void*)f3743, "borewall.js:11 band5"},
{(const void*)w3785, "bridges.js:37 function"},
{(const void*)f3787, "bridges.js:37 mid5"},
{(const void*)w3804, "fans.js:31 function"},
{(const void*)w3819, "sites.js:287 fields"},
{(const void*)f3954, "form3.js:89 ears"},
{(const void*)f4192, "meet.js:18 face4"},
{(const void*)f4241, "lines.js:12 picture3"},
{(const void*)f4246, "lines.js:23 spot6"},
{(const void*)f4309, "wetland.js:23 r"},
{(const void*)f4342, "skin.js:26 at14"},
{(const void*)f4404, "solid.js:42 up6"},
{(const void*)w4435, "solid.js:65 function"},
{(const void*)w4447, "solid.js:69 f3"},
{(const void*)f4652, "moonview.js:30 h4"},
{(const void*)f4681, "rear.js:62 bar3"},
{(const void*)f4768, "ground.js:33 withShort"}, {(const void*)w4768, "ground.js:33 withShort"},
{(const void*)w4828, "builder.js:88 function"},
{(const void*)w4840, "builder.js:111 function"},
{(const void*)w4847, "builder.js:119 function"},
{(const void*)w4998, "career.js:288 function"},
{(const void*)f5120, "career.js:757 n3"},
{(const void*)f5169, "career.js:897 swap3"}, {(const void*)w5169, "career.js:897 swap3"},
{(const void*)f5219, "career.js:1061 giveCoupe"}, {(const void*)w5219, "career.js:1061 giveCoupe"},
{(const void*)w5238, "shopyard.js:26 function"},
{(const void*)w5265, "shoprudy.js:35 function"},
{(const void*)w5451, "shopdrive.js:36 function"},
{(const void*)w5530, "shophome.js:67 function"},
{(const void*)f5554, "shopshed.js:10 v10"}, {(const void*)w5554, "shopshed.js:10 v10"},
{(const void*)w5610, "shopshed.js:173 function"},
{(const void*)w5636, "shopshed.js:208 function"},
{(const void*)w5658, "shopshed.js:233 function"},
{(const void*)w5784, "shopacts.js:47 function"},
{(const void*)w5958, "shopbig.js:54 function"},
{(const void*)w6159, "draw.js:87 at"},
{(const void*)f6180, "draw.js:137 pos"},
{(const void*)w6339, "dials2.js:211 max"},
{(const void*)w6400, "dials2.js:363 live"},
{(const void*)w6705, "dials.js:458 P"},
{(const void*)w6794, "clocks.js:103 on"},
{(const void*)w6925, "report.js:42 function"},
{(const void*)w6930, "report.js:47 function"},
{(const void*)w6954, "ready.js:35 draw"},
{(const void*)w7100, "form.js:40 rect"},
{(const void*)w7108, "form.js:43 rotate"},
{(const void*)f7169, "germanyview.js:77 wAt"},
{(const void*)w7203, "germanchurches.js:6 win"},
{(const void*)w7289, "alpsview.js:7 hex"},
{(const void*)w7453, "germanysights.js:108 tablefort"},
{(const void*)w7468, "germanysights.js:135 viewtower"},
{(const void*)w7525, "germanyland.js:57 near22"},
{(const void*)w7601, "germanylittles.js:10 function"},
{(const void*)w7697, "road.js:248 slip"},
{(const void*)w7782, "roadfast.js:23 good"},
{(const void*)w7997, "traffic.js:43 sane"},
{(const void*)w8054, "figure.js:23 drink"},
{(const void*)w8124, "figure.js:94 read"},
{(const void*)w8191, "fauna.js:119 function"},
{(const void*)w8232, "roadside.js:13 paved"},
{(const void*)w8268, "roadside.js:87 function"},
{(const void*)w8301, "roadyard.js:72 clamp01"},
{(const void*)w8323, "stationroom.js:24 function"},
{(const void*)w8358, "roadstop.js:94 doorOf"},
{(const void*)w8401, "roadstop.js:178 put"},
{(const void*)w8406, "roadstop.js:184 pieces"},
{(const void*)w8470, "stationrest.js:32 function"},
{(const void*)w8478, "stationmoonrest.js:7 function"},
{(const void*)w8483, "stationplays.js:23 snack"},
{(const void*)g8516, "stationplays.js:91 function"}, {(const void*)w8516, "stationplays.js:91 function"},
{(const void*)w8541, "stationplays.js:106 function"},
{(const void*)w8637, "stationlife.js:105 z"},
{(const void*)w8770, "stationlife.js:258 puddle"},
{(const void*)w8866, "roadherd.js:37 herd"},
{(const void*)f8871, "roadherd.js:50 near13"},
{(const void*)w9035, "shopthings.js:1 INK"},
{(const void*)w9145, "roadage.js:91 throwN"},
{(const void*)w9175, "roadage.js:139 earth"},
{(const void*)w9292, "weather.js:44 mmh"},
{(const void*)w9361, "wild.js:60 garment"},
{(const void*)w9364, "wild.js:67 barrel"},
{(const void*)w9426, "weatherview.js:29 constructor"},
{(const void*)w9473, "weatherview.js:143 sky_"},
{(const void*)w9566, "shopthings.js:120 hubclock"},
{(const void*)w9625, "shopwrecks.js:83 state"},
{(const void*)w9900, "alpsvillage.js:31 rider3"},
{(const void*)w9980, "alpsregions.js:5 summer"},
{(const void*)w10016, "alpslittles.js:19 gelato"},
{(const void*)w10049, "alpslittles.js:72 flock"},
{(const void*)f10098, "nevadaview.js:11 Y"}, {(const void*)w10098, "nevadaview.js:11 Y"},
{(const void*)w10103, "nevadaview.js:16 text"},
{(const void*)w10163, "nevadaview.js:212 function"},
{(const void*)w10231, "nevadaview.js:295 function"},
{(const void*)w10260, "nevadaland.js:9 flat2"},
{(const void*)w10659, "nevadalittles.js:169 cattleherd"},
{(const void*)w10697, "nevadacity.js:51 function"},
{(const void*)w10727, "nevadacity.js:109 rapids"},
{(const void*)w10750, "nevada.js:37 species"},
{(const void*)w10828, "africahouses.js:39 P25"},
{(const void*)w10878, "africalittles.js:47 each"},
{(const void*)w10904, "africalittles.js:68 goats"},
{(const void*)w10951, "africaview.js:17 function"},
{(const void*)w10977, "africaview.js:38 windpump"},
{(const void*)w11113, "africamarket.js:38 function"},
{(const void*)w11259, "asiaview.js:315 spirit"},
{(const void*)f11307, "asiaview.js:422 mat5"},
{(const void*)w11325, "asiaplaces.js:27 knolls"},
{(const void*)w11463, "africaplaces.js:138 function"},
{(const void*)w11767, "floridaview.js:46 add4"},
{(const void*)w11838, "floridaview.js:213 waterslides"},
{(const void*)w11840, "floridaview.js:214 function"},
{(const void*)w11873, "floridaview.js:252 tarpon"},
{(const void*)w11882, "floridaview.js:261 mailbox"},
{(const void*)w11959, "floridaplaces.js:142 rows_"},
{(const void*)f11993, "floridaplaces.js:179 r"},
{(const void*)w12035, "floridaplaces.js:218 sugarmill"},
{(const void*)w12054, "floridaplaces.js:238 bigwheel"},
{(const void*)w12069, "floridaplaces.js:251 S0"},
{(const void*)w12143, "florida.js:5 day15"},
{(const void*)w12187, "florida.js:84 function"},
{(const void*)w12241, "moonplace.js:33 soundAt"},
{(const void*)w12252, "moonstamp.js:10 constructor"},
{(const void*)w12255, "moonstamp.js:13 ink"},
{(const void*)w12374, "moontown.js:96 bikes"},
{(const void*)w12401, "mooncity.js:6 span3"},
{(const void*)w12474, "mooncity.js:244 apply"},
{(const void*)w12480, "moonlockview.js:8 soft5"},
{(const void*)f12631, "dreamview.js:119 q2"},
{(const void*)f12644, "dreamview.js:141 g"},
{(const void*)w12671, "dream.js:11 upTo"},
{(const void*)w12737, "japankit.js:91 matsu"},
{(const void*)w12762, "japankit.js:119 high2"},
{(const void*)w12795, "japantokyo.js:117 pencil"},
{(const void*)w12813, "japantokyo.js:157 suburb"},
{(const void*)w12887, "japanplaces.js:50 mikan"},
{(const void*)f12945, "japanlittles.js:18 rgbOf"},
{(const void*)w13004, "japanlittles.js:86 taxirank"},
{(const void*)w13123, "japan.js:32 function"},
{(const void*)w13364, "sites.js:119 crowdOn"},
{(const void*)w13394, "sites.js:146 function"},
{(const void*)w13496, "close.js:17 function"},
{(const void*)f13602, "moon.js:96 top2"},
{(const void*)w13616, "moon.js:112 function"},
{(const void*)w13782, "moon.js:235 function"},
{(const void*)w13793, "moon.js:244 u"},
{(const void*)w13841, "meet.js:1 BACK"},
{(const void*)w13861, "meet.js:1 wall"},
{(const void*)w14034, "scene.js:121 function"},
{(const void*)w14047, "scene.js:130 function"},
{(const void*)w14099, "scene.js:179 function"},
{(const void*)w14193, "scene.js:295 W8"},
{(const void*)w14229, "scene.js:348 function"},
{(const void*)w14268, "pen.js:23 function"},
{(const void*)w14385, "traffic.js:172 function"},
{(const void*)w14469, "traffic.js:295 nose"},
{(const void*)w14551, "traffic.js:466 back"},
{(const void*)w14566, "traffic.js:482 drawbar"},
{(const void*)w14612, "traffic.js:567 crowd2"},
{(const void*)w14655, "traffic.js:637 face"},
{(const void*)w14712, "eight.js:17 box5"},
{(const void*)w14720, "eight.js:104 rear"},
{(const void*)w14761, "eight.js:572 draw"},
{(const void*)w14804, "young.js:27 vent3"},
{(const void*)w14844, "young.js:384 rear"},
{(const void*)w14890, "street.js:3 cut2"},
{(const void*)w14917, "street.js:181 front"},
{(const void*)w14937, "street.js:356 bonnet"},
{(const void*)w14958, "street.js:542 draw"},
{(const void*)w15059, "cars3.js:82 bonnet"},
{(const void*)f15234, "hoods.js:87 q2"},
{(const void*)w15342, "mirror.js:3 born"},
{(const void*)w15366, "mirror.js:41 done"},
{(const void*)w15426, "moonview.js:51 function"},
{(const void*)w15464, "yard.js:16 spotOf"},
{(const void*)w15511, "others.js:56 solids"},
{(const void*)f15543, "rear.js:36 at14"},
{(const void*)w15596, "view.js:63 function"},
{(const void*)w15745, "eight.js:75 function"},
{(const void*)w15912, "scene.js:140 grab"},
{(const void*)w16042, "scene.js:615 cheer"},
{(const void*)w16089, "crash.js:68 look"},
{(const void*)w16142, "ride.js:52 function"},
{(const void*)w16191, "strip.js:87 function"},
{(const void*)w16261, "garage.js:38 function"},
{(const void*)f16306, "rival.js:6 m3"},
{(const void*)w16331, "crowd.js:104 stalled"},
{(const void*)w16500, "surroundlife.js:91 function"},
{(const void*)w16540, "surroundlife.js:133 function"},
{(const void*)w16644, "surround.js:6 lim4"},
{(const void*)w16671, "surround.js:60 function"},
{(const void*)w16698, "surround.js:89 function"},
{(const void*)w16714, "surround.js:105 function"},
{(const void*)w16725, "surround.js:117 function"},
{(const void*)w16786, "surround.js:166 function"},
{(const void*)w16862, "surround.js:288 function"},
{(const void*)w16965, "station.js:210 wide"},
{(const void*)w17032, "announcer.js:50 drop"},
{(const void*)w17124, "stage.js:21 constructor"},
{(const void*)w17165, "stage.js:119 function"},
{(const void*)w17311, "venue.js:174 bk"},
{(const void*)w17318, "venue.js:184 word"},
{(const void*)w17374, "tour.js:33 rare"},
{(const void*)w17423, "tour.js:133 word_"},
{(const void*)w17495, "pad.js:11 codes"},
{(const void*)w17516, "pad.js:43 code"},
{(const void*)w17602, "story.js:115 tease"},
{(const void*)w17818, "story.js:498 function"},
{(const void*)w17926, "career.js:245 function"},
{(const void*)w18018, "career.js:483 fit"},
{(const void*)w18072, "career.js:499 text"},
{(const void*)w18103, "career.js:548 shift"},
{(const void*)w18108, "career.js:552 function"},
{(const void*)w18188, "career.js:630 between"},
{(const void*)w18198, "career.js:638 fits"},
{(const void*)w18255, "career.js:907 place6"},
{(const void*)w18300, "career.js:969 function"},
{(const void*)w18607, "shopway.js:11 backs2"},
{(const void*)w18715, "shopollie.js:102 function"},
{(const void*)w18726, "shopollie.js:105 function"},
{(const void*)w18735, "shopollie.js:108 function"},
{(const void*)w18873, "shopdrive.js:27 function"},
{(const void*)w18944, "shophome.js:77 function"},
{(const void*)w18965, "shophome.js:93 function"},
{(const void*)w19029, "shophome.js:141 function"},
{(const void*)w19065, "shopshed.js:52 function"},
{(const void*)w19087, "shopshed.js:67 still"},
{(const void*)w19145, "shopshed.js:154 ghost"},
{(const void*)w19211, "shoplife.js:4 on9"},
{(const void*)w19287, "shoplife.js:38 function"},
{(const void*)w19289, "shoplife.js:39 at"},
{(const void*)w19293, "shoplife.js:41 at"},
{(const void*)w19310, "shoplife.js:47 function"},
{(const void*)w19335, "shoplife.js:57 function"},
{(const void*)w19338, "shoplife.js:57 function"},
{(const void*)w19415, "shop.js:10 VOICE3"},
{(const void*)w19416, "shop.js:12 wideOf"},
{(const void*)w19443, "shop.js:47 function"},
{(const void*)w19445, "shop.js:48 function"},
{(const void*)w19456, "shop.js:57 function"},
{(const void*)w19461, "shop.js:59 function"},
{(const void*)w19473, "shop.js:72 touch2"},
{(const void*)w19483, "shop.js:86 function"},
{(const void*)w19532, "shopview.js:18 tick"},
{(const void*)w19556, "shopview.js:40 function"},
{(const void*)w19562, "shopview.js:45 function"},
{(const void*)w19645, "shopbig.js:61 hourOf2"},
{(const void*)f19765, "firstplaces.js:135 wheel5"},
{(const void*)w19776, "firstplaces.js:158 function"},
{(const void*)w19786, "firstevening.js:23 function"},
{(const void*)w19915, "tin.js:40 function"},
{(const void*)w20022, "weekcard.js:32 night10"},
{(const void*)w20033, "weekcard.js:51 bar2"},
{(const void*)w20062, "weekcard.js:88 function"},
{(const void*)f20135, "weekcard.js:138 car3"},
{(const void*)w20347, "storyart.js:96 kiosk"},
{(const void*)w20350, "storyart.js:99 live"},
{(const void*)w20409, "storyart.js:128 back"},
{(const void*)w20447, "storyart.js:142 function"},
{(const void*)w20535, "storyart.js:190 function"},
{(const void*)w20538, "storyart.js:192 live"},
{(const void*)w20574, "storyart.js:204 over"},
{(const void*)w20602, "storyart.js:214 tinnear"},
{(const void*)w20666, "storyart.js:254 is"},
{(const void*)w21158, "main.js:370 road"},
{(const void*)w21220, "main.js:412 display"},
{(const void*)w21229, "main.js:423 function"},
{(const void*)w21286, "main.js:479 hum"},
{(const void*)w21321, "main.js:501 function"},
{(const void*)w21328, "main.js:501 function"},
{(const void*)w21365, "main.js:541 higher"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
