#include "game.hpp"
// h4 9153
Value f20(Value i_8663, double k_8664, double s2_8640) { Globals& G = *now_; 
return ({ const Value t379[] = {add(Value((s2_8640 * 131.0)), i_8663), Value(k_8664)}; call(G.hash_268, undefined, t379, uint32_t(2)); });
}
// function 19249
Value w164(const Call& c) { (void)c;   const double x02_9656 = num(c.fn->held_()[0]); const double s2_9655 = num(c.fn->held_()[1]); const Value high4_9657 = c.fn->held_()[2];  const Value t2220 = listOf(c[0]); Value x_9672 = element(t2220, 0.0); Value y_9673 = element(t2220, 1.0); 
return listed({Value(((num(x_9672) - x02_9656) * s2_9655)), Value(((num(high4_9657) - num(y_9673)) * s2_9655))});
}
// function 19936
Value w214(const Call& c) { (void)c;     Value h4_10159 = c[0]; Value v_10160 = c[1]; 
return ((((std::fabs(num(h4_10159)) < 72.0) && less(v_10160, Value((-8.0)), 1)) && less(v_10160, Value(10.0), 0)) ? TX(198) : TX(208));
}
// function 20241
Value w229(const Call& c) { (void)c;     Value a2_10255 = c[0]; Value b_10256 = c[1]; 
return add(a2_10255, b_10256);
}
// function 23907
Value w289(const Call& c) { (void)c;     Value e_10691 = c[0]; 
return element(e_10691, 0.0);
}
// set8 39383
Value f445(Value k_11725, Value q2_11726, Value c2_11717, Value was_11720) { 
if (truthy(({ const Value t6504 = get(get(global(NM(50), SITE(4079)), NM(545), SITE(4080)), NM(546), SITE(4081)); ({ const Value t6505[] = {c2_11717, k_11725}; invoke(t6504, NM(516), SITE(4082), t6505, uint32_t(2)); }); }))) {
(void)({ const Value t6506 = element(c2_11717, k_11725); put(was_11720, k_11725, t6506); t6506; });
}
(void)({ const Value t6507 = q2_11726; put(c2_11717, k_11725, t6507); t6507; });
return undefined;
}
// Y 39612
double f479(Value b_11905, double y_11893, double m3_11890) { 
return (y_11893 - (num(b_11905) * m3_11890));
}
Value w479(const Call& c) { (void)c; const double y_11893 = num(c.fn->held_()[0]); const double m3_11890 = num(c.fn->held_()[1]); return Value(f479(c[0], y_11893, m3_11890)); }
// safe 48528
double f665(Value w_13424, Value s2_13425) { Globals& G = *now_; 
Value f3_13426 = ({ const Value t9920 = ({ const Value t9918 = ({ const Value t9916 = w_13424; ({ const Value t9917[] = {Value((num(s2_13425) - (60.0 * G.KM_1467))), add(s2_13425, Value((60.0 * G.KM_1467))), TX(54)}; invoke(t9916, NM(100), SITE(6156), t9917, uint32_t(3)); }); }); ({ const Value t9919[] = {Value(function(w666, "", 1, {}, 2))}; invoke(t9918, NM(70), SITE(6157), t9919, uint32_t(1)); }); }); ({ const Value t9921[] = {Value(function(w667, "", 2, {s2_13425}, 2))}; invoke(t9920, NM(78), SITE(6158), t9921, uint32_t(1)); }); });
for (Walk t9922(f3_13426); t9922.next();) { Value i_13430 = t9922.now();
{ double p_13431 = (num(get(i_13430, NM(103), SITE(6159))) - 1500.0);
for (; ({ double t9924 = p_13431; (t9924 > (num(get(i_13430, NM(103), SITE(6160))) - 3500.0)); }); (void)(p_13431 = (p_13431 - 100.0))) {
if (((std::fabs(num(get(({ const Value t9925 = w_13424; ({ const Value t9926[] = {Value(p_13431), Value(12.0)}; invoke(t9925, NM(81), SITE(6161), t9926, uint32_t(2)); }); }), NM(674), SITE(6162)))) < 0.035) && !truthy(({ const Value t9929 = ({ const Value t9927 = w_13424; ({ const Value t9928[] = {Value((p_13431 - 200.0)), Value((p_13431 + 300.0))}; invoke(t9927, NM(100), SITE(6163), t9928, uint32_t(2)); }); }); ({ const Value t9930[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t9929, NM(73), SITE(6164), t9930, uint32_t(1)); }); })))) {
return p_13431;
}
} }
}
return 1200.0;
}
// high4 48710
Value f684(Value x2_13626, Value humps_13531, double m3_13522, Value X_13520, Value E2_13528, Value H7_13526, Value G22_13527) { Globals& G = *now_; 
Value q2_13627 = f683(x2_13626, m3_13522, X_13520, E2_13528, H7_13526, G22_13527);
for (Walk t10486(humps_13531); t10486.next();) { const Value t10487 = listOf(t10486.now()); Value c0_13628 = element(t10487, 0.0); Value half6_13629 = element(t10487, 1.0); Value H8_13630 = element(t10487, 2.0);
{
double u_13631 = ((num(x2_13626) - num(c0_13628)) / num(half6_13629));
if ((std::fabs(u_13631) < 1.0)) {
{
double w_13632 = (G.PI2_1465 / num(half6_13629));
(void)({ const Value t10488 = q2_13627; const Value t10489 = Value(0.0); const Value t10490 = element(t10488, t10489); const Value t10491 = add(t10490, Value(((num(H8_13630) * (1.0 + std::cos((G.PI2_1465 * u_13631)))) / 2.0))); put(t10488, t10489, t10491); t10491; });
(void)({ const Value t10492 = q2_13627; const Value t10493 = Value(1.0); const Value t10494 = element(t10492, t10493); const double t10495 = (num(t10494) - (({ double t10496 = (num(H8_13630) * w_13632); (t10496 * std::sin((G.PI2_1465 * u_13631))); }) / 2.0)); put(t10492, t10493, Value(t10495)); t10495; });
(void)({ const Value t10497 = q2_13627; const Value t10498 = Value(2.0); const Value t10499 = element(t10497, t10498); const double t10500 = (num(t10499) - (({ double t10501 = ((num(H8_13630) * w_13632) * w_13632); (t10501 * std::cos((G.PI2_1465 * u_13631))); }) / 2.0)); put(t10497, t10498, Value(t10500)); t10500; });
}
}
}
}
return q2_13627;
}
Value w684(const Call& c) { (void)c; const Value humps_13531 = c.fn->held_()[0]; const double m3_13522 = num(c.fn->held_()[1]); const Value X_13520 = c.fn->held_()[2]; const Value E2_13528 = c.fn->held_()[3]; const Value H7_13526 = c.fn->held_()[4]; const Value G22_13527 = c.fn->held_()[5]; return Value(f684(c[0], humps_13531, m3_13522, X_13520, E2_13528, H7_13526, G22_13527)); }
// function 48905
Value w718(const Call& c) { (void)c;   const double y_13763 = num(c.fn->held_()[0]);  Value t_13766 = c[0]; 
return Value((less(Value((y_13763 + 300.0)), element(t_13766, 0.0), 1) && less(Value((y_13763 - 300.0)), element(t_13766, 1.0), 0)));
}
// journey 48562
Value f746(Value j_13873, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433) { 
return f741(journeys9_13443->v, j_13873, Value(function(w747, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), j_13873, Value(reinterpret_cast<uint64_t>(seed2_13433), 0)}, 2)), 6.0);
}
// function 48593
Value w765(const Call& c) { (void)c;   Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13921 = c[0]; 
return f740(c2_13921, TX(622), REG_13436);
}
// tempAt 49105
double f803(Value s2_14033, Value h4_14034, Value t_14035, Value w_14036, Box* day0_13441, Box* of4_13488, Box* land2_13435, Box* blend4_13478, Box* REG_13436, Box* find2_13474, Box* EDGE8_13477, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { Globals& G = *now_; 
double day17_14037 = Jmod(num(add(day0_13441->v, Value((num(t_14035) / 24.0)))), 365.0); Value dry6_14038 = f798(s2_14033, Value(function(w804, "", 1, {}, 2)), blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); Value warm16_14039 = f798(s2_14033, Value(function(w805, "", 1, {}, 2)), blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); Value sea_14040 = f798(s2_14033, Value(function(w806, "", 1, {}, 2)), blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); Value clim_14041 = ({ const Value t10984 = get(land2_13435->v, NM(765), SITE(6909)); truthy(t10984) ? t10984 : listed({Value(9.0), Value(9.5)}); });
double season5_14042 = ({ Value t10988 = element(clim_14041, 0.0); (num(t10988) - ({ double t10987 = ({ Value t10985 = element(clim_14041, 1.0); (num(t10985) * std::cos(((((day17_14037 - 20.0) / 365.0) * 2.0) * G.PI2_1465))); }); (t10987 * num(({ const Value t10986[] = {Value(1.0), Value(0.65), sea_14040}; call(G.mix3_265, undefined, t10986, uint32_t(3)); }))); })); }); double daily_14043 = ({ double t10994 = ({ double t10993 = ({ double t10991 = (-std::cos(({ double t10989 = (((Jmod(num(t_14035), 24.0) - 3.0) / 24.0) * 2.0); (t10989 * G.PI2_1465); }))); (t10991 * num(({ const Value t10990[] = {Value(4.5), Value(9.0), dry6_14038}; call(G.mix3_265, undefined, t10990, uint32_t(3)); }))); }); (t10993 * num(({ const Value t10992[] = {Value(1.0), Value(0.55), sea_14040}; call(G.mix3_265, undefined, t10992, uint32_t(3)); }))); }); (t10994 * (1.0 - (0.6 * num(get(w_14036, NM(533), SITE(6910)))))); });
double T6_14044 = ({ double t10996 = ({ Value t10995 = add(add(Value(season5_14042), warm16_14039), Value(daily_14043)); (num(t10995) - (0.0065 * num(h4_14034))); }); (t10996 - (2.5 * num(get(w_14036, NM(489), SITE(6911))))); });
return ((T6_14044 > 3.0) ? (T6_14044 - ((0.8 * (T6_14044 - 3.0)) * num(({ const Value t10997[] = {h4_14034, Value((num(({ const Value t10998[] = {land2_13435->v, Value(day17_14037)}; call(G.snowAt_1477, undefined, t10998, uint32_t(2)); })) - 160.0)), add(({ const Value t10999[] = {land2_13435->v, Value(day17_14037)}; call(G.snowAt_1477, undefined, t10999, uint32_t(2)); }), Value(120.0))}; call(G.ease_267, undefined, t10997, uint32_t(3)); })))) : T6_14044);
}
// heading 49198
Value w824(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_14099 = c[0]; 
Value c2_14100 = f783(s2_14099, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); double u_14101 = ({ double t11039 = (num(s2_14099) - num(get(c2_14100, NM(486), SITE(6950)))); (t11039 / num(get(c2_14100, NM(207), SITE(6951)))); });
return ({ const Value t11040[] = {Value(f781(c2_14100, seed2_13433)), Value(f781(f753(c2_14100, journeys9_13443, JOURNEYS_13437, seed2_13433), seed2_13433)), ({ const Value t11041[] = {Value(u_14101)}; call(G.S2_266, undefined, t11041, uint32_t(1)); })}; call(G.mix3_265, undefined, t11040, uint32_t(3)); });
}
// ground3 55910
Value f922(Value a2_15097, Value b_15098, Value z0_15099, Value z1_15100, double dz_15101, Value tint4_15102) { Globals& G = *now_; 
double q2_15103 = (std::floor((dz_15101 * 2.0)) / 2.0); double k_15104 = ((dz_15101 - q2_15103) * 2.0);
(void)({ const Value t13129[] = {tint4_15102}; call(G.toned_1797, undefined, t13129, uint32_t(1)); });

return ((k_15104 < 0.01) ? listed({f923(q2_15103, 1.0, z0_15099, z1_15100, a2_15097, b_15098, tint4_15102, dz_15101)}) : ((k_15104 > 0.99) ? listed({f923((q2_15103 + 0.5), 1.0, z0_15099, z1_15100, a2_15097, b_15098, tint4_15102, dz_15101)}) : listed({f923(q2_15103, (1.0 - k_15104), z0_15099, z1_15100, a2_15097, b_15098, tint4_15102, dz_15101), f923((q2_15103 + 0.5), k_15104, z0_15099, z1_15100, a2_15097, b_15098, tint4_15102, dz_15101)})));
}
// toe 58259
Value f1074(Value l_15631, Value q2_15425, Box* c2_15419, Value suit2_15439, Value L42_15448, bool close3_15436, double down5_15465, Value o_15424, Value base11_15442) { Globals& G = *now_; 
const Value t15050 = listOf(element(get(l_15631, NM(124), SITE(9583)), 4.0)); Value fx2_15632 = element(t15050, 0.0); Value fy2_15633 = element(t15050, 1.0); Value w_15634 = element(get(l_15631, NM(4), SITE(9584)), 4.0);
if (truthy(get(q2_15425, NM(995), SITE(9585)))) {
{
(void)({ const Value t15051 = c2_15419->v; invoke(t15051, NM(119), SITE(9586), nullptr, uint32_t(0)); });
(void)({ const Value t15052 = c2_15419->v; ({ const Value t15053[] = {add(fx2_15632, Value(0.022)), add(fy2_15633, Value(0.004)), Value((num(w_15634) * 1.5)), Value((num(w_15634) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15052, NM(324), SITE(9587), t15053, uint32_t(7)); }); });
(void)({ Value t15056 = c2_15419->v; ({ const Value t15055 = (truthy(suit2_15439) ? get(suit2_15439, NM(408), SITE(9588)) : (truthy(get(l_15631, NM(57), SITE(9589))) ? ({ const Value t15054[] = {L42_15448, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t15054, uint32_t(3)); }) : L42_15448)); set(t15056, NM(27), t15055, SITE(9590)); t15055; }); });
(void)({ const Value t15057 = c2_15419->v; invoke(t15057, NM(204), SITE(9591), nullptr, uint32_t(0)); });
if (((close3_15436 && !truthy(get(l_15631, NM(57), SITE(9592)))) && !truthy(suit2_15439))) {
{
(void)({ const Value t15058 = c2_15419->v; invoke(t15058, NM(119), SITE(9593), nullptr, uint32_t(0)); });
for (Walk t15059(listed({Value(0.0), Value(0.032)})); t15059.next();) { Value d_15636 = t15059.now();
{
(void)({ const Value t15060 = c2_15419->v; ({ const Value t15061[] = {add(add(fx2_15632, d_15636), Value(0.012)), add(fy2_15633, Value(0.012))}; invoke(t15060, NM(326), SITE(9594), t15061, uint32_t(2)); }); });
(void)({ const Value t15062 = c2_15419->v; ({ const Value t15063[] = {add(add(fx2_15632, d_15636), Value(0.022)), Value((num(fy2_15633) - 0.016))}; invoke(t15062, NM(276), SITE(9595), t15063, uint32_t(2)); }); });
}
}
(void)({ const Value t15064 = TX(940); set(c2_15419->v, NM(289), t15064, SITE(9596)); t15064; });
(void)({ const double t15065 = 0.008; set(c2_15419->v, NM(290), Value(t15065), SITE(9597)); t15065; });
(void)({ const Value t15066 = c2_15419->v; invoke(t15066, NM(291), SITE(9598), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_15635 = (less(fy2_15633, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t15067 = c2_15419->v; invoke(t15067, NM(35), SITE(9599), nullptr, uint32_t(0)); });
(void)({ const Value t15068 = c2_15419->v; ({ const Value t15069[] = {fx2_15632, fy2_15633}; invoke(t15068, NM(187), SITE(9600), t15069, uint32_t(2)); }); });
(void)({ const Value t15070 = c2_15419->v; ({ const Value t15071[] = {Value((truthy(down5_15465) ? (-1.2) : up6_15635))}; invoke(t15070, NM(279), SITE(9601), t15071, uint32_t(1)); }); });
(void)({ const Value t15072 = c2_15419->v; invoke(t15072, NM(119), SITE(9602), nullptr, uint32_t(0)); });
(void)({ const Value t15073 = c2_15419->v; ({ const Value t15074[] = {Value(((-num(w_15634)) * 0.85)), Value(0.035)}; invoke(t15073, NM(326), SITE(9603), t15074, uint32_t(2)); }); });
(void)({ const Value t15075 = c2_15419->v; ({ const Value t15076[] = {Value((num(w_15634) * 0.8)), Value(0.035)}; invoke(t15075, NM(276), SITE(9604), t15076, uint32_t(2)); }); });
(void)({ const Value t15077 = c2_15419->v; ({ const Value t15078[] = {Value((num(w_15634) * 1.55)), Value((-0.02))}; invoke(t15077, NM(276), SITE(9605), t15078, uint32_t(2)); }); });
(void)({ const Value t15079 = c2_15419->v; ({ const Value t15080[] = {Value(((-num(w_15634)) * 1.05)), Value((-0.02))}; invoke(t15079, NM(276), SITE(9606), t15080, uint32_t(2)); }); });
(void)({ const Value t15081 = c2_15419->v; invoke(t15081, NM(277), SITE(9607), nullptr, uint32_t(0)); });
(void)({ Value t15087 = c2_15419->v; ({ const Value t15086 = (truthy(suit2_15439) ? get(suit2_15439, NM(408), SITE(9608)) : (truthy(({ const Value t15085 = get(o_15424, NM(168), SITE(9611)); !truthy(t15085) ? t15085 : get(q2_15425, NM(1019), SITE(9612)); })) ? ({ const Value t15082 = o_15424; ({ const Value t15083[] = {get(q2_15425, NM(1019), SITE(9609))}; invoke(t15082, NM(168), SITE(9610), t15083, uint32_t(1)); }); }) : ({ const Value t15084[] = {base11_15442, TX(941), Value(0.75)}; call(G.blend3_1878, undefined, t15084, uint32_t(3)); }))); set(t15087, NM(27), t15086, SITE(9613)); t15086; }); });
if (truthy(get(l_15631, NM(57), SITE(9614)))) {
(void)({ Value t15090 = c2_15419->v; ({ const Value t15089 = ({ const Value t15088[] = {get(c2_15419->v, NM(27), SITE(9615)), TX(911), Value(0.3)}; call(G.blend3_1878, undefined, t15088, uint32_t(3)); }); set(t15090, NM(27), t15089, SITE(9616)); t15089; }); });
}
(void)({ const Value t15091 = c2_15419->v; invoke(t15091, NM(204), SITE(9617), nullptr, uint32_t(0)); });
(void)({ const Value t15092 = c2_15419->v; invoke(t15092, NM(40), SITE(9618), nullptr, uint32_t(0)); });
return undefined;
}
Value w1074(const Call& c) { (void)c; const Value q2_15425 = c.fn->held_()[0]; Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_15439 = c.fn->held_()[2]; const Value L42_15448 = c.fn->held_()[3]; const bool close3_15436 = truthy(c.fn->held_()[4]); const double down5_15465 = num(c.fn->held_()[5]); const Value o_15424 = c.fn->held_()[6]; const Value base11_15442 = c.fn->held_()[7]; return Value(f1074(c[0], q2_15425, c2_15419, suit2_15439, L42_15448, close3_15436, down5_15465, o_15424, base11_15442)); }
// nk2 59305
Value f1110(Value q2_15785, Value eat_15824, Value fly3_15798, Value N1_15855, Value ends4_15857, Value H7_15788, Value c2_15779, Value a2_15813, Value b_15814, Value bx4_15811, Value ct_15820, Value st6_15821, double by3_15818) { Globals& G = *now_; 
double e_15918 = (truthy(({ const Value t16585 = get(q2_15785, NM(666), SITE(10547)); !truthy(t16585) ? t16585 : Value(less(eat_15824, Value(0.5), 0)); })) ? (1.0 - num(fly3_15798)) : 0.0); Value mxx_15919 = ({ const Value t16586[] = {element(N1_15855, 0.0), element(ends4_15857, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16586, uint32_t(3)); }); Value myy_15920 = ({ const Value t16587[] = {element(N1_15855, 1.0), element(ends4_15857, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16587, uint32_t(3)); }); Value p_15921 = (truthy(({ const Value t16594 = get(q2_15785, NM(666), SITE(10548)); !truthy(t16594) ? t16594 : Value(less(eat_15824, Value(0.5), 0)); })) ? listed({N1_15855, listed({({ Value t16588 = element(N1_15855, 0.0); add(t16588, Value(((((0.13 * e_15918) + (0.06 * num(fly3_15798))) * num(H7_15788)) * 0.9))); }), ({ const Value t16589[] = {element(N1_15855, 1.0), element(ends4_15857, 1.0), ({ const Value t16590[] = {Value((-0.12)), Value(0.22), Value(e_15918)}; call(G.mix3_265, undefined, t16590, uint32_t(3)); })}; call(G.mix3_265, undefined, t16589, uint32_t(3)); })}), listed({Value(({ double t16591 = (num(mxx_15919) - ((0.05 * num(H7_15788)) * e_15918)); (t16591 - ((0.02 * num(fly3_15798)) * num(H7_15788))); })), ({ const Value t16592[] = {element(N1_15855, 1.0), element(ends4_15857, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16592, uint32_t(3)); })}), ends4_15857}) : listed({N1_15855, listed({add(mxx_15919, Value(({ double t16593 = (0.035 * num(H7_15788)); (t16593 * (1.0 - num(fly3_15798))); }))), myy_15920}), ends4_15857}));
(void)({ Value t16602 = ({ Arr* t16595 = array(2); t16595->push(f1104(Value((num(a2_15813) * 0.2)), Value(0.0), bx4_15811, ct_15820, st6_15821, by3_15818)); spread(t16595, p_15921); Value{t16595}; }); f1060(c2_15779, t16602, ({ Arr* t16596 = array(4); t16596->push(Value((num(b_15814) * 0.8))); t16596->push(({ const Value t16597[] = {Value((num(get(q2_15785, NM(126), SITE(10549))) * 1.7)), Value((num(b_15814) * 0.5))}; call(G.max4_1867, undefined, t16597, uint32_t(2)); })); spread(t16596, ({ const Value t16600 = ({ const Value t16598 = p_15921; ({ const Value t16599[] = {Value(2.0)}; invoke(t16598, NM(74), SITE(10550), t16599, uint32_t(1)); }); }); ({ const Value t16601[] = {Value(function(w1111, "", 0, {q2_15785}, 2))}; invoke(t16600, NM(16), SITE(10551), t16601, uint32_t(1)); }); })); t16596->push(Value((num(get(q2_15785, NM(126), SITE(10552))) * 0.95))); Value{t16596}; })); });
return undefined;
}
// near15 61377
bool f1171(Value v_16489, double r4_16490, Value p_16478) { Globals& G = *now_; 
return less(({ const Value t18216[] = {Value((num(v_16489) - num(get(p_16478, NM(1076), SITE(11560)))))}; call(G.abs6_2049, undefined, t18216, uint32_t(1)); }), Value(r4_16490), 0);
}
// E2 62346
Value f1212(Value x_16731, double h4_16732, Value N8_16691) { 
return listed({({ const Value t18929 = N8_16691; ({ const Value t18930[] = {x_16731}; invoke(t18929, NM(477), SITE(12010), t18930, uint32_t(1)); }); }), ({ const Value t18931 = N8_16691; ({ const Value t18932[] = {Value(h4_16732)}; invoke(t18931, NM(560), SITE(12011), t18932, uint32_t(1)); }); })});
}
// dark5 63411
Value f1306(Value q2_17222, Value mixc18_17202, Value L5_17203) { 
return ({ const Value t19910[] = {q2_17222, get(L5_17203, NM(104), SITE(12678)), Value((0.5 * (1.0 - num(get(L5_17203, NM(576), SITE(12679))))))}; call(mixc18_17202, undefined, t19910, uint32_t(3)); });
}
// local 63793
Value f1323(Value P15_17318) { Globals& G = *now_; 
Value E2_17319 = listed({TX(49), TX(56)}); Value EU_17320 = listed({TX(49)}); Value AL_17321 = listed({TX(56)}); Value NV3_17322 = listed({TX(48)}); Value FL_17323 = listed({TX(47)}); Value AS2_17324 = listed({TX(509)}); Value AF_17325 = listed({TX(493)}); Value JP_17326 = listed({TX(560)}); Value MO_17327 = listed({TX(191)});
(void)({ const Value t20098[] = {TX(1113), Value(0.0), made(SHAPE(178), {listed({TX(1114), TX(759), TX(1115)}), E2_17319, TX(1116), Value(4.6), Value(9.0)}), call(G.picnic_2132, undefined, nullptr, uint32_t(0))}; call(P15_17318, undefined, t20098, uint32_t(4)); });
(void)({ const Value t20099[] = {TX(1117), Value(0.0), made(SHAPE(179), {E2_17319, listed({TX(1116), TX(501)}), Value(2.6)}), ({ const Value t20100[] = {listed({TX(53), TX(1118), TX(1119)}), listed({listed({TX(804), Value(2.0), Value(3.0), made(SHAPE(180), {TX(1074), TX(1120), Value((-30.0))})}), listed({TX(1121), Value(8.0), Value(14.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1122), Value(8.0), Value(14.0), made(SHAPE(181), {TX(1123)})}), listed({TX(1121), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1074)})})})}; call(G.steps_2125, undefined, t20100, uint32_t(2)); })}; call(P15_17318, undefined, t20099, uint32_t(4)); });
(void)({ const Value t20101[] = {TX(1124), Value(0.0), made(SHAPE(182), {listed({TX(49), TX(56), TX(48), TX(47), TX(509), TX(493), TX(560)}), TX(1125), TX(54), Value(3.5), Value(10.0)}), ({ const Value t20102[] = {listed({TX(1126), TX(1119)}), listed({listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})}), listed({TX(1129), Value(2.0), Value(3.0)}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})})})}; call(G.steps_2125, undefined, t20102, uint32_t(2)); })}; call(P15_17318, undefined, t20101, uint32_t(4)); });
(void)({ const Value t20103[] = {TX(1130), Value(0.0), made(SHAPE(183), {listed({TX(1114), TX(759)}), E2_17319, TX(501)}), ({ const Value t20104[] = {TX(1131), listed({listed({TX(1122), Value(10.0), Value(20.0), made(SHAPE(184), {TX(1130), TX(1132)})}), listed({TX(1133), Value(1.5), Value(2.0)})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20104, uint32_t(3)); })}; call(P15_17318, undefined, t20103, uint32_t(4)); });
(void)({ const Value t20105[] = {TX(1134), Value(0.0), made(SHAPE(186), {listed({TX(1114), TX(759)}), E2_17319, TX(501), TX(54)}), ({ const Value t20106[] = {listed({TX(1135), TX(1126), TX(1119)}), listed({listed({TX(1122), Value(9.0), Value(16.0), made(SHAPE(184), {TX(1136), TX(1137)})}), listed({TX(1138), Value(1.5), Value(2.0), made(SHAPE(181), {TX(1139)})}), listed({TX(1121), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1140)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20106, uint32_t(3)); })}; call(P15_17318, undefined, t20105, uint32_t(4)); });
(void)({ const Value t20107[] = {TX(1141), Value(1.0), made(SHAPE(179), {({ Arr* t20108 = array(2); spread(t20108, E2_17319); t20108->push(TX(47)); Value{t20108}; }), listed({TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1324, "", 1, {}, 0))}; call(P15_17318, undefined, t20107, uint32_t(4)); });
(void)({ const Value t20109[] = {TX(1142), Value(1.0), made(SHAPE(179), {({ Arr* t20110 = array(2); spread(t20110, E2_17319); t20110->push(TX(493)); Value{t20110}; }), listed({TX(1116), TX(1125), TX(272)}), Value(4.0)}), Value(function(w1325, "", 1, {}, 0))}; call(P15_17318, undefined, t20109, uint32_t(4)); });
(void)({ const Value t20111[] = {TX(1143), Value(1.0), made(SHAPE(187), {({ Arr* t20112 = array(3); spread(t20112, E2_17319); t20112->push(TX(493)); t20112->push(TX(48)); Value{t20112}; }), listed({TX(1125), TX(272)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1326, "", 1, {}, 0))}; call(P15_17318, undefined, t20111, uint32_t(4)); });
(void)({ const Value t20113[] = {TX(1144), Value(0.0), made(SHAPE(188), {E2_17319, TX(501), TX(54), Value(true)}), Value(function(w1334, "", 1, {}, 0))}; call(P15_17318, undefined, t20113, uint32_t(4)); });
(void)({ const Value t20114[] = {TX(185), Value(0.0), made(SHAPE(189), {E2_17319, TX(1145), Value(1.0), TX(1146)}), Value(function(w1335, "", 1, {}, 0))}; call(P15_17318, undefined, t20114, uint32_t(4)); });
(void)({ const Value t20115[] = {TX(1147), Value(0.0), made(SHAPE(190), {E2_17319, listed({TX(272), TX(1116), TX(1125)}), Value(1.0), Value(true)}), Value(function(w1336, "", 1, {}, 0))}; call(P15_17318, undefined, t20115, uint32_t(4)); });
(void)({ const Value t20116[] = {TX(1148), Value(0.0), made(SHAPE(191), {E2_17319, listed({TX(501), TX(1116)}), Value(3.0), Value(14.0)}), Value(function(w1341, "", 1, {}, 0))}; call(P15_17318, undefined, t20116, uint32_t(4)); });
(void)({ const Value t20117[] = {TX(1149), Value(1.0), made(SHAPE(191), {EU_17320, TX(1116), Value(4.0), Value(21.0)}), Value(function(w1342, "", 1, {}, 0))}; call(P15_17318, undefined, t20117, uint32_t(4)); });
(void)({ const Value t20118[] = {TX(1150), Value(0.0), made(SHAPE(179), {({ Arr* t20119 = array(3); spread(t20119, E2_17319); t20119->push(TX(48)); t20119->push(TX(47)); Value{t20119}; }), listed({TX(1116), TX(501)}), Value(5.5)}), Value(function(w1343, "", 1, {}, 0))}; call(P15_17318, undefined, t20118, uint32_t(4)); });
(void)({ const Value t20120[] = {TX(1151), Value(1.0), made(SHAPE(179), {({ Arr* t20121 = array(2); spread(t20121, E2_17319); t20121->push(TX(493)); Value{t20121}; }), listed({TX(1116), TX(272)}), Value(8.0)}), Value(function(w1348, "", 1, {}, 0))}; call(P15_17318, undefined, t20120, uint32_t(4)); });
(void)({ const Value t20122[] = {TX(1152), Value(0.0), made(SHAPE(192), {E2_17319, TX(1125), Value(1.0), Value(true)}), ({ const Value t20123[] = {TX(1131), listed({listed({TX(1138), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1153)})}), listed({TX(1154), Value(2.0), Value(4.0)}), listed({TX(1138), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1153)})}), listed({TX(1155), Value(1.5), Value(2.0), made(SHAPE(193), {TX(1155)})})})}; call(G.steps_2125, undefined, t20123, uint32_t(2)); })}; call(P15_17318, undefined, t20122, uint32_t(4)); });
(void)({ const Value t20124[] = {TX(1156), Value(0.0), made(SHAPE(194), {listed({TX(1114), TX(759), TX(1115), TX(1157)}), E2_17319, TX(501), Value(5.0), Value(true), Value(3.4), Value(function(w1351, "when", 1, {}, 2))}), ({ const Value t20125[] = {made(SHAPE(195), {made(SHAPE(196), {TX(1158), TX(1159), Value(1.0), listed({TX(1158), TX(1160)})}), TX(1161), TX(1074), TX(1131)}), TX(1121)}; call(G.stall_2128, undefined, t20125, uint32_t(2)); })}; call(P15_17318, undefined, t20124, uint32_t(4)); });
(void)({ const Value t20126[] = {TX(1162), Value(1.0), made(SHAPE(197), {({ Arr* t20127 = array(2); spread(t20127, E2_17319); t20127->push(TX(47)); Value{t20127}; }), TX(1145), Value(1.0), Value(17.0), TX(1146)}), Value(function(w1352, "", 1, {}, 0))}; call(P15_17318, undefined, t20126, uint32_t(4)); });
(void)({ const Value t20128[] = {TX(1163), Value(2.0), made(SHAPE(179), {E2_17319, listed({TX(1116), TX(501)}), Value(4.0)}), ({ const Value t20129[] = {TX(1164), made(SHAPE(198), {Value(0.8), TX(1165)})}; call(G.oddPet_2130, undefined, t20129, uint32_t(2)); })}; call(P15_17318, undefined, t20128, uint32_t(4)); });
(void)({ const Value t20130[] = {TX(1166), Value(2.0), made(SHAPE(179), {E2_17319, TX(1116), Value(4.0)}), ({ const Value t20131[] = {TX(1167), made(SHAPE(199), {Value(0.6), TX(1168), Value(1.0)})}; call(G.oddPet_2130, undefined, t20131, uint32_t(2)); })}; call(P15_17318, undefined, t20130, uint32_t(4)); });
(void)({ const Value t20132[] = {TX(1169), Value(1.0), made(SHAPE(200), {AL_17321, listed({TX(272), TX(1116)}), Value(1.0)}), ({ const Value t20133[] = {TX(906), made(SHAPE(201), {Value(function(w1358, "n", 1, {}, 2)), listed({TX(1170), TX(1171), TX(1172)}), listed({TX(1173), TX(906)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_2126, undefined, t20133, uint32_t(2)); })}; call(P15_17318, undefined, t20132, uint32_t(4)); });
(void)({ const Value t20134[] = {TX(1174), Value(1.0), made(SHAPE(202), {listed({TX(1157), TX(1175)}), AL_17321, listed({TX(1116), TX(1125), TX(501)}), Value(4.0), Value(true)}), Value(function(w1359, "", 1, {}, 0))}; call(P15_17318, undefined, t20134, uint32_t(4)); });
(void)({ const Value t20135[] = {TX(1176), Value(0.0), made(SHAPE(179), {AL_17321, listed({TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1364, "", 1, {}, 0))}; call(P15_17318, undefined, t20135, uint32_t(4)); });
(void)({ const Value t20136[] = {TX(1177), Value(0.0), made(SHAPE(203), {AL_17321, listed({TX(1125), TX(501)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t20137[] = {Value(function(w1370, "", 1, {}, 2)), listed({listed({TX(1178), Value(3.0), Value(3.5)}), listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1179), Value(2.0), Value(3.0), made(SHAPE(193), {TX(1180)})})}), made(SHAPE(204), {TX(1078), Value(0.0)})}; call(G.steps_2125, undefined, t20137, uint32_t(3)); })}; call(P15_17318, undefined, t20136, uint32_t(4)); });
(void)({ const Value t20138[] = {TX(1181), Value(2.0), made(SHAPE(205), {listed({TX(1157)}), AL_17321, listed({TX(1116), TX(272)}), Value(6.0)}), Value(function(w1371, "", 1, {}, 0))}; call(P15_17318, undefined, t20138, uint32_t(4)); });
(void)({ const Value t20139[] = {TX(1182), Value(2.0), made(SHAPE(205), {listed({TX(1157), TX(759)}), AL_17321, listed({TX(1116), TX(1125)}), Value(3.0)}), ({ const Value t20140[] = {Value(function(w1372, "", 1, {}, 2)), listed({listed({TX(1183), Value(0.1), Value(0.2)}), listed({TX(1184), Value(6.0), Value(9.0), made(SHAPE(206), {TX(1185), Value((-14.0))})}), listed({TX(499), Value(3.0), Value(4.0)}), listed({TX(1179), Value(2.0), Value(3.0), made(SHAPE(193), {TX(1180)})})})}; call(G.steps_2125, undefined, t20140, uint32_t(2)); })}; call(P15_17318, undefined, t20139, uint32_t(4)); });
(void)({ const Value t20141[] = {TX(1186), Value(2.0), made(SHAPE(200), {AL_17321, listed({TX(1125), TX(1116)}), Value(1.0)}), ({ const Value t20142[] = {TX(934), made(SHAPE(207), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_2126, undefined, t20142, uint32_t(2)); })}; call(P15_17318, undefined, t20141, uint32_t(4)); });
(void)({ const Value t20143[] = {TX(1187), Value(1.0), made(SHAPE(208), {E2_17319, listed({TX(272), TX(1116), TX(501)}), Value(1.0), Value(true), Value(true)}), Value(function(w1373, "", 1, {}, 0))}; call(P15_17318, undefined, t20143, uint32_t(4)); });
(void)({ const Value t20144[] = {TX(1188), Value(1.0), made(SHAPE(209), {E2_17319, listed({TX(1116), TX(501)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t20145[] = {TX(1189), made(SHAPE(210), {Value(0.25), listed({TX(1190)}), Value(4.0)})}; call(G.beastBy_2126, undefined, t20145, uint32_t(2)); })}; call(P15_17318, undefined, t20144, uint32_t(4)); });
(void)({ const Value t20146[] = {TX(1191), Value(1.0), made(SHAPE(211), {TX(1192), E2_17319, listed({TX(501), TX(1116)}), Value(6.0), Value(3.0)}), ({ const Value t20147[] = {made(SHAPE(212), {TX(53), made(SHAPE(213), {Value(2.0), TX(1193), TX(1194), ({ 0.0; undefined; })}), TX(1191), TX(1195), Value(false), TX(1191), TX(88)})}; call(G.busker_2129, undefined, t20147, uint32_t(1)); })}; call(P15_17318, undefined, t20146, uint32_t(4)); });
(void)({ const Value t20148[] = {TX(1196), Value(1.0), made(SHAPE(211), {TX(1192), NV3_17322, listed({TX(501), TX(1116)}), Value(6.5), Value(5.0)}), ({ const Value t20149[] = {made(SHAPE(214), {made(SHAPE(215), {Value(9.0), TX(1197), Value(1.0), TX(872), TX(1198), TX(1199)}), TX(1200), TX(1201), TX(1202), TX(1203), Value(1.0)})}; call(G.busker_2129, undefined, t20149, uint32_t(1)); })}; call(P15_17318, undefined, t20148, uint32_t(4)); });
(void)({ const Value t20150[] = {TX(1204), Value(2.0), made(SHAPE(211), {TX(1192), NV3_17322, listed({TX(501), TX(1116)}), Value(7.0), Value(5.0)}), Value(function(w1374, "", 1, {}, 0))}; call(P15_17318, undefined, t20150, uint32_t(4)); });
(void)({ const Value t20151[] = {TX(1205), Value(1.0), made(SHAPE(216), {TX(1192), NV3_17322, listed({TX(501), TX(1116)}), Value(4.5)}), ({ const Value t20152[] = {made(SHAPE(217), {TX(1206), made(SHAPE(181), {({ 0.0; undefined; })}), TX(1207), TX(1208), Value(false), TX(1205), Value(30.0), Value(60.0)})}; call(G.busker_2129, undefined, t20152, uint32_t(1)); })}; call(P15_17318, undefined, t20151, uint32_t(4)); });
(void)({ const Value t20153[] = {TX(1206), Value(0.0), made(SHAPE(179), {NV3_17322, listed({TX(501), TX(1116)}), Value(2.4)}), ({ const Value t20154[] = {TX(1206), listed({listed({TX(1209), Value(4.0), Value(7.0)}), listed({TX(1210), Value(8.0), Value(16.0), made(SHAPE(181), {TX(1211)})}), listed({TX(1212), Value(1.0), Value(1.5)}), listed({TX(1129), Value(3.0), Value(5.0)}), listed({TX(1213), Value(0.5), Value(0.8), made(SHAPE(218), {TX(1214), Value((-30.0)), Value(0.3)})})})}; call(G.steps_2125, undefined, t20154, uint32_t(2)); })}; call(P15_17318, undefined, t20153, uint32_t(4)); });
(void)({ const Value t20155[] = {TX(1215), Value(1.0), made(SHAPE(179), {NV3_17322, listed({TX(1116), TX(272), TX(1125)}), Value(5.0)}), Value(function(w1385, "", 1, {}, 0))}; call(P15_17318, undefined, t20155, uint32_t(4)); });
(void)({ const Value t20156[] = {TX(1216), Value(2.0), made(SHAPE(179), {NV3_17322, TX(1116), Value(6.0)}), Value(function(w1386, "", 1, {}, 0))}; call(P15_17318, undefined, t20156, uint32_t(4)); });
(void)({ const Value t20157[] = {TX(1217), Value(1.0), made(SHAPE(200), {NV3_17322, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20158[] = {TX(1218), made(SHAPE(219), {Value(function(w1387, "n", 1, {}, 2)), listed({TX(1219)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1220), TX(1221)})})}; call(G.beastBy_2126, undefined, t20158, uint32_t(2)); })}; call(P15_17318, undefined, t20157, uint32_t(4)); });
(void)({ const Value t20159[] = {TX(1222), Value(1.0), made(SHAPE(200), {NV3_17322, listed({TX(272), TX(1116)}), Value(1.0)}), ({ const Value t20160[] = {TX(1223), made(SHAPE(220), {Value(1.6), Value(2.0), listed({TX(1223)}), Value((-20.0))})}; call(G.beastBy_2126, undefined, t20160, uint32_t(2)); })}; call(P15_17318, undefined, t20159, uint32_t(4)); });
(void)({ const Value t20161[] = {TX(1224), Value(1.0), made(SHAPE(200), {NV3_17322, listed({TX(1125), TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20162[] = {TX(1224), made(SHAPE(221), {Value(3.4), Value(2.0)})}; call(G.beastBy_2126, undefined, t20162, uint32_t(2)); })}; call(P15_17318, undefined, t20161, uint32_t(4)); });
(void)({ const Value t20163[] = {TX(1225), Value(2.0), made(SHAPE(191), {NV3_17322, listed({TX(1116), TX(1125)}), Value(4.0), Value(16.0)}), Value(function(w1388, "", 1, {}, 0))}; call(P15_17318, undefined, t20163, uint32_t(4)); });
(void)({ const Value t20164[] = {TX(1226), Value(0.0), made(SHAPE(222), {NV3_17322, listed({TX(1125), TX(501)}), Value(function(w1389, "when", 1, {}, 2))}), ({ const Value t20165[] = {TX(1131), listed({listed({TX(278), Value(3.0), Value(5.0)}), listed({TX(1138), Value(2.0), Value(3.0), made(SHAPE(181), {TX(1227)})}), listed({TX(1155), Value(1.5), Value(2.0), made(SHAPE(193), {TX(1155)})}), listed({TX(1133), Value(2.0), Value(3.0)})})}; call(G.steps_2125, undefined, t20165, uint32_t(2)); })}; call(P15_17318, undefined, t20164, uint32_t(4)); });
(void)({ const Value t20166[] = {TX(1228), Value(0.0), made(SHAPE(223), {NV3_17322, TX(501), TX(54)}), ({ const Value t20167[] = {listed({TX(1135), TX(1206), TX(1119)}), listed({listed({TX(1122), Value(8.0), Value(14.0), made(SHAPE(184), {TX(1136), TX(1229)})}), listed({TX(1121), Value(5.0), Value(9.0), made(SHAPE(224), {TX(1140), TX(1230)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20167, uint32_t(3)); })}; call(P15_17318, undefined, t20166, uint32_t(4)); });
(void)({ const Value t20168[] = {TX(1231), Value(0.0), made(SHAPE(179), {({ Arr* t20169 = array(2); spread(t20169, NV3_17322); t20169->push(TX(47)); Value{t20169}; }), TX(1125), Value(4.0)}), Value(function(w1390, "", 1, {}, 0))}; call(P15_17318, undefined, t20168, uint32_t(4)); });
(void)({ const Value t20170[] = {TX(1232), Value(2.0), made(SHAPE(179), {NV3_17322, listed({TX(501), TX(1116)}), Value(3.4)}), Value(function(w1394, "", 1, {}, 0))}; call(P15_17318, undefined, t20170, uint32_t(4)); });
(void)({ const Value t20171[] = {TX(1233), Value(1.0), made(SHAPE(179), {NV3_17322, listed({TX(1116), TX(272)}), Value(3.0)}), ({ const Value t20172[] = {Value(function(w1398, "", 1, {}, 2)), listed({listed({TX(1234), Value(2.0), Value(3.0)}), listed({TX(1235), Value(6.0), Value(10.0), made(SHAPE(181), {TX(88)})}), listed({TX(286), Value(1.5), Value(2.0)}), listed({TX(1236), Value(2.0), Value(3.0), made(SHAPE(218), {TX(1185), Value((-14.0)), Value(0.4)})}), listed({TX(1237), Value(2.0), Value(3.0)})})}; call(G.steps_2125, undefined, t20172, uint32_t(2)); })}; call(P15_17318, undefined, t20171, uint32_t(4)); });
(void)({ const Value t20173[] = {TX(1238), Value(2.0), made(SHAPE(179), {NV3_17322, TX(501), Value(5.0)}), Value(function(w1399, "", 1, {}, 0))}; call(P15_17318, undefined, t20173, uint32_t(4)); });
(void)({ const Value t20174[] = {TX(1239), Value(1.0), made(SHAPE(225), {({ Arr* t20175 = array(4); spread(t20175, FL_17323); t20175->push(TX(48)); t20175->push(TX(509)); t20175->push(TX(493)); Value{t20175}; }), listed({TX(1125), TX(501), TX(1116)}), Value(24.0), Value(3.0)}), Value(function(w1404, "", 1, {}, 0))}; call(P15_17318, undefined, t20174, uint32_t(4)); });
(void)({ const Value t20176[] = {TX(1240), Value(0.0), made(SHAPE(226), {FL_17323, listed({TX(501), TX(1125)}), Value(18.0)}), ({ const Value t20177[] = {Value(function(w1405, "", 1, {}, 2)), listed({listed({TX(1121), Value(7.0), Value(12.0), made(SHAPE(184), {TX(1074), TX(1241)})}), listed({TX(1242), Value(3.0), Value(5.0)}), listed({TX(498), Value(5.0), Value(9.0), made(SHAPE(181), {TX(498)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20177, uint32_t(3)); })}; call(P15_17318, undefined, t20176, uint32_t(4)); });
(void)({ const Value t20178[] = {TX(1243), Value(1.0), made(SHAPE(191), {FL_17323, listed({TX(1116), TX(272)}), Value(7.0), Value(12.0)}), Value(function(w1406, "", 1, {}, 0))}; call(P15_17318, undefined, t20178, uint32_t(4)); });
(void)({ const Value t20179[] = {TX(1244), Value(1.0), made(SHAPE(200), {FL_17323, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20180[] = {TX(1244), made(SHAPE(227), {Value(function(w1407, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_2126, undefined, t20180, uint32_t(2)); })}; call(P15_17318, undefined, t20179, uint32_t(4)); });
(void)({ const Value t20181[] = {TX(1245), Value(1.0), made(SHAPE(191), {({ Arr* t20182 = array(2); spread(t20182, FL_17323); t20182->push(TX(49)); Value{t20182}; }), listed({TX(501), TX(1125)}), Value(4.0), Value(8.0)}), Value(function(w1408, "", 1, {}, 0))}; call(P15_17318, undefined, t20181, uint32_t(4)); });
(void)({ const Value t20183[] = {TX(1246), Value(1.0), made(SHAPE(228), {FL_17323, TX(1125), Value(1.0), TX(54)}), ({ const Value t20184[] = {TX(1247), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20184, uint32_t(2)); })}; call(P15_17318, undefined, t20183, uint32_t(4)); });
(void)({ const Value t20185[] = {TX(1248), Value(0.0), made(SHAPE(230), {({ Arr* t20186 = array(2); spread(t20186, FL_17323); t20186->push(TX(49)); Value{t20186}; }), TX(1125), Value(1.0), TX(54), Value(true)}), Value(function(w1409, "", 1, {}, 0))}; call(P15_17318, undefined, t20185, uint32_t(4)); });
(void)({ const Value t20187[] = {TX(1051), Value(1.0), made(SHAPE(231), {({ Arr* t20188 = array(2); spread(t20188, FL_17323); t20188->push(TX(509)); Value{t20188}; }), listed({TX(501), TX(1116), TX(1125)}), Value(1.0), Value(16.0)}), ({ const Value t20189[] = {TX(1051), made(SHAPE(221), {Value(0.5), Value(5.0)})}; call(G.beastBy_2126, undefined, t20189, uint32_t(2)); })}; call(P15_17318, undefined, t20187, uint32_t(4)); });
(void)({ const Value t20190[] = {TX(1249), Value(0.0), made(SHAPE(190), {FL_17323, listed({TX(1116), TX(1125), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20191[] = {TX(1015), made(SHAPE(227), {Value(function(w1410, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_2126, undefined, t20191, uint32_t(2)); })}; call(P15_17318, undefined, t20190, uint32_t(4)); });
(void)({ const Value t20192[] = {TX(1250), Value(1.0), made(SHAPE(232), {TX(1192), listed({TX(1251)}), FL_17323, listed({TX(501), TX(1116)}), Value(6.0), Value(14.0)}), ({ const Value t20193[] = {made(SHAPE(233), {TX(1119), made(SHAPE(234), {Value(2.0), TX(1252), TX(1253), Value(1.0), ({ 0.0; undefined; })}), TX(1254), TX(1105), TX(1250), TX(1255)})}; call(G.busker_2129, undefined, t20193, uint32_t(1)); })}; call(P15_17318, undefined, t20192, uint32_t(4)); });
(void)({ const Value t20194[] = {TX(1256), Value(1.0), made(SHAPE(211), {TX(1192), FL_17323, listed({TX(501), TX(1116)}), Value(5.5), Value(16.0)}), ({ const Value t20195[] = {made(SHAPE(233), {TX(1165), made(SHAPE(235), {TX(1257), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1200), TX(1201), TX(1256), TX(88)})}; call(G.busker_2129, undefined, t20195, uint32_t(1)); })}; call(P15_17318, undefined, t20194, uint32_t(4)); });
(void)({ const Value t20196[] = {TX(1258), Value(0.0), made(SHAPE(191), {FL_17323, listed({TX(1125), TX(501)}), Value(3.0), Value(17.0)}), ({ const Value t20197[] = {Value(function(w1411, "", 1, {}, 2)), listed({listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1259)})}), listed({TX(1260), Value(3.0), Value(5.0)}), listed({TX(1261), Value(1.5), Value(2.0)})}), made(SHAPE(204), {TX(1262), Value(0.0)})}; call(G.steps_2125, undefined, t20197, uint32_t(3)); })}; call(P15_17318, undefined, t20196, uint32_t(4)); });
(void)({ const Value t20198[] = {TX(1263), Value(0.0), made(SHAPE(236), {({ Arr* t20199 = array(3); spread(t20199, FL_17323); t20199->push(TX(48)); t20199->push(TX(49)); Value{t20199}; }), listed({TX(1125), TX(501)}), Value(3.0), Value(1.0)}), Value(function(w1412, "", 1, {}, 0))}; call(P15_17318, undefined, t20198, uint32_t(4)); });
(void)({ const Value t20200[] = {TX(1264), Value(0.0), made(SHAPE(191), {FL_17323, listed({TX(501), TX(1116)}), Value(4.0), Value(14.0)}), Value(function(w1414, "", 1, {}, 0))}; call(P15_17318, undefined, t20200, uint32_t(4)); });
(void)({ const Value t20201[] = {TX(1265), Value(1.0), made(SHAPE(191), {FL_17323, TX(1116), Value(5.0), Value(14.0)}), Value(function(w1422, "", 1, {}, 0))}; call(P15_17318, undefined, t20201, uint32_t(4)); });
(void)({ const Value t20202[] = {TX(1266), Value(0.0), made(SHAPE(191), {FL_17323, listed({TX(1125), TX(1116)}), Value(3.0), Value(22.0)}), Value(function(w1423, "", 1, {}, 0))}; call(P15_17318, undefined, t20202, uint32_t(4)); });
(void)({ const Value t20203[] = {TX(1267), Value(2.0), made(SHAPE(179), {FL_17323, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1424, "", 1, {}, 0))}; call(P15_17318, undefined, t20203, uint32_t(4)); });
(void)({ const Value t20204[] = {TX(1268), Value(1.0), made(SHAPE(191), {({ Arr* t20205 = array(3); spread(t20205, FL_17323); t20205->push(TX(48)); t20205->push(TX(493)); Value{t20205}; }), listed({TX(1125), TX(1116)}), Value(5.0), Value(14.0)}), Value(function(w1425, "", 1, {}, 0))}; call(P15_17318, undefined, t20204, uint32_t(4)); });
(void)({ const Value t20206[] = {TX(1269), Value(0.0), made(SHAPE(179), {FL_17323, TX(1125), Value(3.0)}), ({ const Value t20207[] = {Value(function(w1428, "", 1, {}, 2)), listed({listed({TX(925), Value(1.6), Value(2.0)}), listed({TX(497), Value(4.0), Value(6.0)}), listed({TX(1236), Value(1.0), Value(1.5), made(SHAPE(237), {Value(0.3)})}), listed({TX(1121), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1140)})})}), made(SHAPE(204), {TX(82), Value(0.0)})}; call(G.steps_2125, undefined, t20207, uint32_t(3)); })}; call(P15_17318, undefined, t20206, uint32_t(4)); });
(void)({ const Value t20208[] = {TX(1270), Value(0.0), made(SHAPE(238), {FL_17323, TX(501), TX(1271), Value(3.0)}), Value(function(w1429, "", 1, {}, 0))}; call(P15_17318, undefined, t20208, uint32_t(4)); });
(void)({ const Value t20209[] = {TX(1272), Value(0.0), made(SHAPE(202), {listed({TX(1273), TX(1274), TX(1275), TX(1276)}), AS2_17324, TX(501), Value(5.0), Value(true)}), ({ const Value t20210[] = {made(SHAPE(239), {made(SHAPE(240), {TX(1277), Value(1.0), TX(1272), listed({TX(1278), TX(887), TX(865)})}), TX(1279), TX(1280)})}; call(G.stall_2128, undefined, t20210, uint32_t(1)); })}; call(P15_17318, undefined, t20209, uint32_t(4)); });
(void)({ const Value t20211[] = {TX(1281), Value(0.0), made(SHAPE(205), {listed({TX(1273), TX(1274), TX(1275)}), AS2_17324, listed({TX(501), TX(1125)}), Value(5.0)}), ({ const Value t20212[] = {made(SHAPE(241), {made(SHAPE(242), {TX(1282), TX(1281), listed({TX(1283), TX(1284), TX(865), TX(1285)})}), TX(1118), TX(1286)})}; call(G.stall_2128, undefined, t20212, uint32_t(1)); })}; call(P15_17318, undefined, t20211, uint32_t(4)); });
(void)({ const Value t20213[] = {TX(1287), Value(0.0), made(SHAPE(178), {listed({TX(1273), TX(1274)}), AS2_17324, TX(501), Value(5.0), Value(18.0)}), ({ const Value t20214[] = {made(SHAPE(243), {made(SHAPE(242), {TX(1288), TX(1289), listed({TX(1290), TX(1291)})}), TX(1165), Value(function(w1430, "guest", 1, {}, 2)), TX(1074)}), TX(1121)}; call(G.stall_2128, undefined, t20214, uint32_t(2)); })}; call(P15_17318, undefined, t20213, uint32_t(4)); });
(void)({ const Value t20215[] = {TX(1292), Value(0.0), made(SHAPE(202), {listed({TX(1293), TX(1276), TX(1294), TX(1295), TX(1296), TX(1297)}), ({ Arr* t20216 = array(2); spread(t20216, AS2_17324); spread(t20216, AF_17325); Value{t20216}; }), TX(501), Value(5.0), Value(true)}), ({ const Value t20217[] = {made(SHAPE(241), {made(SHAPE(240), {TX(522), Value(1.0), TX(1289), listed({TX(808), TX(1298), TX(1299)})}), TX(1119), TX(1074)}), TX(1121)}; call(G.stall_2128, undefined, t20217, uint32_t(2)); })}; call(P15_17318, undefined, t20215, uint32_t(4)); });
(void)({ const Value t20218[] = {TX(1300), Value(1.0), made(SHAPE(244), {listed({TX(1274), TX(1275), TX(1276)}), AS2_17324, listed({TX(1125), TX(501), TX(272)}), Value(5.0), Value(1.0), Value(function(w1431, "when", 1, {}, 2))}), Value(function(w1432, "", 1, {}, 0))}; call(P15_17318, undefined, t20218, uint32_t(4)); });
(void)({ const Value t20219[] = {TX(1301), Value(1.0), made(SHAPE(205), {listed({TX(1273), TX(1274), TX(1275), TX(1294)}), AS2_17324, TX(1125), Value(4.0)}), Value(function(w1438, "", 1, {}, 0))}; call(P15_17318, undefined, t20219, uint32_t(4)); });
(void)({ const Value t20220[] = {TX(1302), Value(1.0), made(SHAPE(205), {listed({TX(1273), TX(1274)}), AS2_17324, listed({TX(501), TX(1116)}), Value(5.0)}), Value(function(w1443, "", 1, {}, 0))}; call(P15_17318, undefined, t20220, uint32_t(4)); });
(void)({ const Value t20221[] = {TX(1303), Value(0.0), made(SHAPE(205), {listed({TX(1273)}), AS2_17324, listed({TX(1116), TX(272)}), Value(5.0)}), Value(function(w1448, "", 1, {}, 0))}; call(P15_17318, undefined, t20221, uint32_t(4)); });
(void)({ const Value t20222[] = {TX(1304), Value(1.0), made(SHAPE(205), {listed({TX(1274), TX(1293), TX(1294)}), AS2_17324, listed({TX(501), TX(1125)}), Value(5.0)}), Value(function(w1453, "", 1, {}, 0))}; call(P15_17318, undefined, t20222, uint32_t(4)); });
(void)({ const Value t20223[] = {TX(1305), Value(0.0), made(SHAPE(190), {AS2_17324, listed({TX(1125), TX(501), TX(1116)}), Value(1.0), Value(true)}), Value(function(w1455, "", 1, {}, 0))}; call(P15_17318, undefined, t20223, uint32_t(4)); });
(void)({ const Value t20224[] = {TX(1306), Value(0.0), made(SHAPE(179), {AS2_17324, listed({TX(501)}), Value(3.0)}), Value(function(w1461, "", 1, {}, 0))}; call(P15_17318, undefined, t20224, uint32_t(4)); });
(void)({ const Value t20225[] = {TX(1307), Value(1.0), made(SHAPE(205), {listed({TX(1274), TX(1276), TX(1275)}), AS2_17324, listed({TX(1116), TX(272)}), Value(5.0)}), Value(function(w1462, "", 1, {}, 0))}; call(P15_17318, undefined, t20225, uint32_t(4)); });
(void)({ const Value t20226[] = {TX(1308), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1273), TX(1293)}), AS2_17324, listed({TX(501), TX(1116)}), Value(5.0)}), ({ const Value t20227[] = {made(SHAPE(233), {TX(53), made(SHAPE(246), {Value(4.0), TX(1197), ({ 0.0; undefined; })}), TX(1309), TX(1208), TX(1308), TX(1255)})}; call(G.busker_2129, undefined, t20227, uint32_t(1)); })}; call(P15_17318, undefined, t20226, uint32_t(4)); });
(void)({ const Value t20228[] = {TX(1310), Value(2.0), made(SHAPE(245), {TX(1192), listed({TX(1294)}), AS2_17324, listed({TX(501), TX(1116)}), Value(6.0)}), ({ const Value t20229[] = {made(SHAPE(233), {TX(1119), made(SHAPE(247), {TX(872), TX(1311), ({ 0.0; undefined; })}), TX(1312), TX(1105), TX(1310), TX(1255)})}; call(G.busker_2129, undefined, t20229, uint32_t(1)); })}; call(P15_17318, undefined, t20228, uint32_t(4)); });
(void)({ const Value t20230[] = {TX(1313), Value(0.0), made(SHAPE(202), {listed({TX(1273), TX(1274), TX(1275), TX(1294)}), AS2_17324, listed({TX(501), TX(1116)}), Value(3.0), Value(true)}), ({ const Value t20231[] = {Value(function(w1463, "", 1, {}, 2)), listed({listed({TX(498), Value(6.0), Value(10.0), made(SHAPE(181), {TX(498)})}), listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1178), Value(3.0), Value(3.5)})})}; call(G.steps_2125, undefined, t20231, uint32_t(2)); })}; call(P15_17318, undefined, t20230, uint32_t(4)); });
(void)({ const Value t20232[] = {TX(1314), Value(2.0), made(SHAPE(205), {listed({TX(1273)}), AS2_17324, listed({TX(1125), TX(1116), TX(272)}), Value(7.0)}), Value(function(w1464, "", 1, {}, 0))}; call(P15_17318, undefined, t20232, uint32_t(4)); });
(void)({ const Value t20233[] = {TX(1315), Value(0.0), made(SHAPE(205), {listed({TX(1273), TX(1274)}), AS2_17324, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1470, "", 1, {}, 0))}; call(P15_17318, undefined, t20233, uint32_t(4)); });
(void)({ const Value t20234[] = {TX(1316), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1297)}), AF_17325, listed({TX(501), TX(1116)}), Value(6.0)}), ({ const Value t20235[] = {made(SHAPE(233), {TX(1119), made(SHAPE(248), {TX(1160), TX(1317)}), TX(1105), TX(1105), TX(1316), TX(1255)})}; call(G.busker_2129, undefined, t20235, uint32_t(1)); })}; call(P15_17318, undefined, t20234, uint32_t(4)); });
(void)({ const Value t20236[] = {TX(1318), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1319), TX(1296)}), AF_17325, listed({TX(501), TX(1116)}), Value(5.0)}), ({ const Value t20237[] = {made(SHAPE(249), {TX(53), made(SHAPE(181), {({ 0.0; undefined; })}), TX(178), TX(1320), TX(1318), Value((-15.0))})}; call(G.busker_2129, undefined, t20237, uint32_t(1)); })}; call(P15_17318, undefined, t20236, uint32_t(4)); });
(void)({ const Value t20238[] = {TX(1321), Value(2.0), made(SHAPE(245), {TX(1192), listed({TX(1319)}), AF_17325, listed({TX(501), TX(1116)}), Value(7.0)}), Value(function(w1471, "", 1, {}, 0))}; call(P15_17318, undefined, t20238, uint32_t(4)); });
(void)({ const Value t20239[] = {TX(1322), Value(0.0), made(SHAPE(250), {listed({TX(1296), TX(1323), TX(1319), TX(1297)}), AF_17325, listed({TX(1125), TX(272), TX(501)}), Value(1.0), Value(true)}), Value(function(w1477, "", 1, {}, 0))}; call(P15_17318, undefined, t20239, uint32_t(4)); });
(void)({ const Value t20240[] = {TX(1324), Value(0.0), made(SHAPE(179), {AF_17325, listed({TX(501), TX(1125)}), Value(5.0)}), Value(function(w1478, "", 1, {}, 0))}; call(P15_17318, undefined, t20240, uint32_t(4)); });
(void)({ const Value t20241[] = {TX(1325), Value(0.0), made(SHAPE(250), {listed({TX(1296), TX(1319), TX(1326), TX(1297)}), AF_17325, listed({TX(1125), TX(1116), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20242[] = {TX(1327), made(SHAPE(251), {Value(function(w1480, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1327)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_2126, undefined, t20242, uint32_t(2)); })}; call(P15_17318, undefined, t20241, uint32_t(4)); });
(void)({ const Value t20243[] = {TX(1328), Value(1.0), made(SHAPE(252), {listed({TX(1296), TX(1319), TX(1326)}), AF_17325, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20244[] = {TX(1329), made(SHAPE(253), {Value(function(w1481, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1330)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_2126, undefined, t20244, uint32_t(2)); })}; call(P15_17318, undefined, t20243, uint32_t(4)); });
(void)({ const Value t20245[] = {TX(1331), Value(1.0), made(SHAPE(252), {listed({TX(1296), TX(1319), TX(1326)}), AF_17325, listed({TX(272), TX(1116), TX(1125)}), Value(1.0)}), Value(function(w1482, "", 1, {}, 0))}; call(P15_17318, undefined, t20245, uint32_t(4)); });
(void)({ const Value t20246[] = {TX(1332), Value(1.0), made(SHAPE(254), {listed({TX(1296), TX(1319), TX(1326)}), AF_17325, TX(1125), Value(1.0), TX(54)}), ({ const Value t20247[] = {TX(1333), made(SHAPE(193), {listed({TX(1334)})})}; call(G.roofBird_2127, undefined, t20247, uint32_t(2)); })}; call(P15_17318, undefined, t20246, uint32_t(4)); });
(void)({ const Value t20248[] = {TX(1335), Value(1.0), made(SHAPE(255), {listed({TX(1296)}), AF_17325, TX(1125), Value(1.0), TX(54), Value(true)}), ({ const Value t20249[] = {TX(1336), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20249, uint32_t(2)); })}; call(P15_17318, undefined, t20248, uint32_t(4)); });
(void)({ const Value t20250[] = {TX(1337), Value(1.0), made(SHAPE(254), {listed({TX(1296), TX(1319), TX(1326), TX(1297), TX(758)}), ({ Arr* t20251 = array(2); spread(t20251, AF_17325); t20251->push(TX(48)); Value{t20251}; }), TX(1125), Value(1.0), TX(54)}), ({ const Value t20252[] = {TX(1338), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20252, uint32_t(2)); })}; call(P15_17318, undefined, t20250, uint32_t(4)); });
(void)({ const Value t20253[] = {TX(1339), Value(1.0), made(SHAPE(252), {listed({TX(1319), TX(1326)}), AF_17325, listed({TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20254[] = {TX(1340), made(SHAPE(256), {Value(function(w1484, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_2126, undefined, t20254, uint32_t(2)); })}; call(P15_17318, undefined, t20253, uint32_t(4)); });
(void)({ const Value t20255[] = {TX(679), Value(0.0), made(SHAPE(205), {listed({TX(1296), TX(1319), TX(1326)}), AF_17325, listed({TX(1125), TX(501)}), Value(5.0)}), Value(function(w1485, "", 1, {}, 0))}; call(P15_17318, undefined, t20255, uint32_t(4)); });
(void)({ const Value t20256[] = {TX(1341), Value(0.0), made(SHAPE(257), {AF_17325, TX(1125), Value(3.0), Value(true)}), ({ const Value t20257[] = {listed({TX(1119), TX(1126), TX(1342)}), listed({listed({TX(117), Value(4.0), Value(7.0)}), listed({TX(1138), Value(2.0), Value(3.0)}), listed({TX(117), Value(4.0), Value(6.0)}), listed({TX(1129), Value(2.0), Value(3.0)})}), made(SHAPE(181), {TX(1343)})}; call(G.steps_2125, undefined, t20257, uint32_t(3)); })}; call(P15_17318, undefined, t20256, uint32_t(4)); });
(void)({ const Value t20258[] = {TX(1344), Value(1.0), made(SHAPE(258), {listed({TX(1296), TX(1323), TX(1319)}), AF_17325, TX(1145), Value(1.0), TX(1146)}), Value(function(w1491, "", 1, {}, 0))}; call(P15_17318, undefined, t20258, uint32_t(4)); });
(void)({ const Value t20259[] = {TX(1345), Value(1.0), made(SHAPE(179), {({ Arr* t20260 = array(2); spread(t20260, AF_17325); t20260->push(TX(509)); Value{t20260}; }), TX(501), Value(3.0)}), Value(function(w1495, "", 1, {}, 0))}; call(P15_17318, undefined, t20259, uint32_t(4)); });
Value moonhop_17328 = Value(function(w1496, "moonhop", 3, {}, 0));
Value CREW_17329 = made(SHAPE(259), {TX(1346), TX(1347), Value(1.0), TX(1348), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_17330 = listed({TX(1349), TX(1350), TX(1351), TX(1352), TX(1353)});
(void)({ const Value t20261[] = {TX(1354), Value(0.0), made(SHAPE(260), {JP_17326, TX(1125), TX(54), Value(3.4), Value(true)}), Value(function(w1497, "", 1, {CREW_17329}, 0))}; call(P15_17318, undefined, t20261, uint32_t(4)); });
(void)({ const Value t20262[] = {TX(1355), Value(0.0), made(SHAPE(260), {JP_17326, listed({TX(1125), TX(501)}), TX(54), Value(3.4), Value(true)}), Value(function(w1498, "", 1, {CREW_17329}, 0))}; call(P15_17318, undefined, t20262, uint32_t(4)); });
(void)({ const Value t20263[] = {TX(1356), Value(0.0), made(SHAPE(261), {JP_17326, TX(501), Value(true), Value(1.0)}), Value(function(w1499, "", 1, {}, 0))}; call(P15_17318, undefined, t20263, uint32_t(4)); });
(void)({ const Value t20264[] = {TX(1357), Value(1.0), made(SHAPE(179), {JP_17326, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1500, "", 1, {}, 0))}; call(P15_17318, undefined, t20264, uint32_t(4)); });
(void)({ const Value t20265[] = {TX(1358), Value(1.0), made(SHAPE(262), {Value(false), JP_17326, listed({TX(1125), TX(1116), TX(272)}), Value(4.6)}), Value(function(w1501, "", 1, {}, 0))}; call(P15_17318, undefined, t20265, uint32_t(4)); });
(void)({ const Value t20266[] = {TX(1359), Value(1.0), made(SHAPE(191), {JP_17326, TX(501), Value(3.0), Value(8.0)}), Value(function(w1507, "", 1, {KIMONO_17330}, 0))}; call(P15_17318, undefined, t20266, uint32_t(4)); });
(void)({ const Value t20267[] = {TX(1360), Value(0.0), made(SHAPE(263), {JP_17326, TX(501), Value(3.4), Value(false)}), Value(function(w1509, "", 1, {}, 0))}; call(P15_17318, undefined, t20267, uint32_t(4)); });
(void)({ const Value t20268[] = {TX(1361), Value(1.0), made(SHAPE(257), {JP_17326, listed({TX(501), TX(272)}), Value(2.4), Value(true)}), Value(function(w1514, "", 1, {}, 0))}; call(P15_17318, undefined, t20268, uint32_t(4)); });
(void)({ const Value t20269[] = {TX(1362), Value(0.0), made(SHAPE(257), {JP_17326, listed({TX(501), TX(1125)}), Value(3.0), Value(true)}), ({ const Value t20270[] = {listed({TX(1126), TX(1118), TX(1363)}), listed({listed({TX(617), Value(9.0), Value(15.0), made(SHAPE(180), {TX(1077), TX(617), Value((-25.0))})}), listed({TX(117), Value(2.0), Value(3.0)}), listed({TX(617), Value(6.0), Value(10.0), made(SHAPE(180), {TX(1077), TX(617), Value((-26.0))})}), listed({TX(1364), Value(1.7), Value(1.7)})}), made(SHAPE(264), {TX(78), TX(78)})}; call(G.steps_2125, undefined, t20270, uint32_t(3)); })}; call(P15_17318, undefined, t20269, uint32_t(4)); });
(void)({ const Value t20271[] = {TX(1365), Value(0.0), made(SHAPE(200), {JP_17326, listed({TX(501), TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20272[] = {TX(1366), made(SHAPE(221), {Value(0.6), Value(7.0)})}; call(G.beastBy_2126, undefined, t20272, uint32_t(2)); })}; call(P15_17318, undefined, t20271, uint32_t(4)); });
(void)({ const Value t20273[] = {TX(1367), Value(0.0), made(SHAPE(265), {JP_17326, listed({TX(501), TX(272)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t20274[] = {listed({TX(1135), TX(1368), TX(1126), TX(1165)}), listed({listed({TX(1122), Value(14.0), Value(24.0), made(SHAPE(180), {TX(1279), TX(1369), Value((-24.0))})}), listed({TX(499), Value(2.0), Value(3.0)}), listed({TX(1121), Value(3.0), Value(5.0), made(SHAPE(181), {TX(1074)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20274, uint32_t(3)); })}; call(P15_17318, undefined, t20273, uint32_t(4)); });
(void)({ const Value t20275[] = {TX(1370), Value(0.0), made(SHAPE(266), {JP_17326, listed({TX(1116), TX(272), TX(1125)}), TX(55), Value(3.4), Value(false)}), Value(function(w1515, "", 1, {}, 0))}; call(P15_17318, undefined, t20275, uint32_t(4)); });
(void)({ const Value t20276[] = {TX(1371), Value(0.0), made(SHAPE(267), {MO_17327, listed({TX(1125), TX(1116), TX(501)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1516, "", 1, {moonhop_17328}, 0))}; call(P15_17318, undefined, t20276, uint32_t(4)); });
(void)({ const Value t20277[] = {TX(1372), Value(1.0), made(SHAPE(268), {MO_17327, TX(1116), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1517, "", 1, {}, 0))}; call(P15_17318, undefined, t20277, uint32_t(4)); });
(void)({ const Value t20278[] = {TX(1373), Value(1.0), made(SHAPE(268), {MO_17327, TX(1116), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1518, "", 1, {}, 0))}; call(P15_17318, undefined, t20278, uint32_t(4)); });
(void)({ const Value t20279[] = {TX(1374), Value(0.0), made(SHAPE(268), {MO_17327, listed({TX(1116), TX(1125), TX(272)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t20280[] = {TX(1119), listed({listed({TX(1235), Value(4.0), Value(7.0)}), listed({TX(1375), Value(4.0), Value(6.0), made(SHAPE(181), {TX(178)})}), listed({TX(1376), Value(4.0), Value(6.0), made(SHAPE(181), {TX(1139)})}), listed({TX(925), Value(2.0), Value(3.0)})}), made(SHAPE(269), {made(SHAPE(270), {Value(0.8)})})}; call(G.steps_2125, undefined, t20280, uint32_t(3)); })}; call(P15_17318, undefined, t20279, uint32_t(4)); });
(void)({ const Value t20281[] = {TX(1377), Value(0.0), made(SHAPE(268), {MO_17327, listed({TX(501), TX(1125)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1519, "", 1, {}, 0))}; call(P15_17318, undefined, t20281, uint32_t(4)); });
return undefined;
}
// function 65015
static Sleeper g1529(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17760 = c[0]; 
Value v_17761 = (co_await Each{({ const Value t22927 = S44_17760; ({ const Value t22928[] = {made(SHAPE(318), {TX(1561)})}; invoke(t22927, NM(1137), SITE(14562), t22928, uint32_t(1)); }); })});
if (!truthy(v_17761)) {
co_return undefined;
}
Value s2_17762 = ({ const Value t22929 = S44_17760; ({ const Value t22930[] = {TX(1210), Value((num(get(v_17761, NM(149), SITE(14563))) - 0.8)), Value((num(get(v_17761, NM(493), SITE(14564))) - 0.1)), made(SHAPE(319), {Value(0.9), Value(0.5)})}; invoke(t22929, NM(411), SITE(14565), t22930, uint32_t(4)); }); }); Value a2_17763 = ({ const Value t22931 = v_17761; ({ const Value t22932[] = {TX(1131)}; invoke(t22931, NM(143), SITE(14566), t22932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22933 = a2_17763; ({ const Value t22934[] = {Value((num(get(v_17761, NM(149), SITE(14567))) - 0.7)), get(v_17761, NM(271), SITE(14568)), made(SHAPE(281), {Value(true)})}; invoke(t22933, NM(1127), SITE(14569), t22934, uint32_t(3)); }); })});
(void)({ const Value t22935 = S44_17760; ({ const Value t22936[] = {TX(1562), Value((-14.0)), a2_17763}; invoke(t22935, NM(1113), SITE(14570), t22936, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22937 = a2_17763; ({ const Value t22938[] = {TX(1382), Value(2.4)}; invoke(t22937, NM(1131), SITE(14571), t22938, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22939 = a2_17763; ({ const Value t22940[] = {TX(1242), Value(4.0), made(SHAPE(181), {TX(88)})}; invoke(t22939, NM(1131), SITE(14572), t22940, uint32_t(3)); }); })});
Value b_17764 = ({ const Value t22941 = S44_17760; ({ const Value t22942[] = {TX(1441), TX(78)}; invoke(t22941, NM(1129), SITE(14573), t22942, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22943 = b_17764; ({ const Value t22944[] = {add(get(v_17761, NM(149), SITE(14574)), Value(0.5)), get(v_17761, NM(271), SITE(14575))}; invoke(t22943, NM(1127), SITE(14576), t22944, uint32_t(2)); }); })});
(void)({ const Value t22945 = TX(1140); set(b_17764, NM(84), t22945, SITE(14577)); t22945; });
(void)(co_await Each{({ const Value t22946 = S44_17760; ({ const Value t22947[] = {({ const Value t22948 = b_17764; ({ const Value t22949[] = {TX(1563), Value(6.0), made(SHAPE(276), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t22948, NM(1131), SITE(14578), t22949, uint32_t(3)); }); }), ({ const Value t22950 = a2_17763; ({ const Value t22951[] = {TX(1209), Value(6.0)}; invoke(t22950, NM(1131), SITE(14579), t22951, uint32_t(2)); }); })}; invoke(t22946, NM(292), SITE(14580), t22947, uint32_t(2)); }); })});
(void)({ const Value t22952 = S44_17760; ({ const Value t22953[] = {TX(1437), Value((-16.0)), b_17764}; invoke(t22952, NM(1113), SITE(14581), t22953, uint32_t(3)); }); });
(void)({ const double t22954 = 0.9; set(s2_17762, NM(1157), Value(t22954), SITE(14582)); t22954; });
(void)(co_await Each{({ const Value t22955 = S44_17760; ({ const Value t22956[] = {({ const Value t22957 = b_17764; ({ const Value t22958[] = {TX(804), Value(3.0), made(SHAPE(276), {Value((-1.0)), TX(1259)})}; invoke(t22957, NM(1131), SITE(14583), t22958, uint32_t(3)); }); }), ({ const Value t22959 = a2_17763; ({ const Value t22960[] = {TX(278), Value(3.0)}; invoke(t22959, NM(1131), SITE(14584), t22960, uint32_t(2)); }); })}; invoke(t22955, NM(292), SITE(14585), t22956, uint32_t(2)); }); })});
(void)({ const bool t22961 = true; set(s2_17762, NM(1135), Value(t22961), SITE(14586)); t22961; });
(void)(co_await Each{({ const Value t22962 = S44_17760; ({ const Value t22963[] = {({ const Value t22964 = b_17764; ({ const Value t22965[] = {TX(1261), Value(2.0)}; invoke(t22964, NM(1131), SITE(14587), t22965, uint32_t(2)); }); }), ({ const Value t22966 = a2_17763; ({ const Value t22967[] = {TX(1179), Value(2.0)}; invoke(t22966, NM(1131), SITE(14588), t22967, uint32_t(2)); }); })}; invoke(t22962, NM(292), SITE(14589), t22963, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22968 = S44_17760; ({ const Value t22969[] = {({ const Value t22970 = a2_17763; ({ const Value t22971[] = {TX(1564), Value(1.6)}; invoke(t22970, NM(1131), SITE(14590), t22971, uint32_t(2)); }); }), ({ const Value t22972 = b_17764; ({ const Value t22973[] = {TX(1564), Value(1.6)}; invoke(t22972, NM(1131), SITE(14591), t22973, uint32_t(2)); }); })}; invoke(t22968, NM(292), SITE(14592), t22969, uint32_t(2)); }); })});
(void)({ const Value t22974 = S44_17760; ({ const Value t22975[] = {({ const Value t22976 = b_17764; invoke(t22976, NM(715), SITE(14593), nullptr, uint32_t(0)); })}; invoke(t22974, NM(453), SITE(14594), t22975, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22977 = v_17761; ({ const Value t22978[] = {a2_17763}; invoke(t22977, NM(1138), SITE(14595), t22978, uint32_t(1)); }); })});
(void)({ const Value t22979 = v_17761; invoke(t22979, NM(1139), SITE(14596), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22980 = S44_17760; ({ const Value t22981[] = {Value(1.6)}; invoke(t22980, NM(1069), SITE(14597), t22981, uint32_t(1)); }); })});
(void)({ const Value t22982 = v_17761; invoke(t22982, NM(1140), SITE(14598), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1529(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1529(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65353
static Sleeper g1569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17860 = c[0]; 
Value a2_17861 = ({ const Value t23731 = S44_17860; ({ const Value t23732[] = {TX(1366), null, made(SHAPE(287), {Value((num(element(get(S44_17860, NM(603), SITE(15100)), 0.0)) - 1.0)), get(S44_17860, NM(493), SITE(15101))})}; invoke(t23731, NM(1130), SITE(15102), t23732, uint32_t(3)); }); }); Value b_17862 = ({ const Value t23733 = S44_17860; ({ const Value t23734[] = {TX(1366), null, made(SHAPE(287), {add(element(get(S44_17860, NM(603), SITE(15103)), 1.0), Value(1.0)), get(S44_17860, NM(493), SITE(15104))})}; invoke(t23733, NM(1130), SITE(15105), t23734, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23735 = S44_17860; ({ const Value t23736[] = {({ const Value t23737 = a2_17861; ({ const Value t23738[] = {Value((num(get(S44_17860, NM(7), SITE(15106))) - 0.5)), get(S44_17860, NM(493), SITE(15107))}; invoke(t23737, NM(1127), SITE(15108), t23738, uint32_t(2)); }); }), ({ const Value t23739 = b_17862; ({ const Value t23740[] = {add(get(S44_17860, NM(7), SITE(15109)), Value(0.5)), get(S44_17860, NM(493), SITE(15110))}; invoke(t23739, NM(1127), SITE(15111), t23740, uint32_t(2)); }); })}; invoke(t23735, NM(292), SITE(15112), t23736, uint32_t(2)); }); })});
(void)({ const double t23741 = 1.0; set(a2_17861, NM(370), Value(t23741), SITE(15113)); t23741; });
(void)({ const double t23742 = (-1.0); set(b_17862, NM(370), Value(t23742), SITE(15114)); t23742; });
(void)({ const Value t23743 = S44_17860; ({ const Value t23744[] = {TX(1585), Value((-14.0)), a2_17861}; invoke(t23743, NM(1113), SITE(15115), t23744, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23745 = S44_17860; ({ const Value t23746[] = {Value(3.0)}; invoke(t23745, NM(1069), SITE(15116), t23746, uint32_t(1)); }); })});
(void)({ const Value t23747 = S44_17860; ({ const Value t23748[] = {TX(1537), Value((-10.0)), a2_17861}; invoke(t23747, NM(1113), SITE(15117), t23748, uint32_t(3)); }); });
Value f3_17863 = ({ const Value t23749 = S44_17860; ({ const Value t23750[] = {TX(1586), get(S44_17860, NM(7), SITE(15118)), Value((num(get(S44_17860, NM(493), SITE(15119))) - 0.1))}; invoke(t23749, NM(411), SITE(15120), t23750, uint32_t(3)); }); });
Value t_17864 = Value(0.0);
while (less(t_17864, Value(2.2), 0)) {
{
(void)(t_17864 = ({ Value t23751 = t_17864; add(t23751, (co_await Rest{undefined})); }));
(void)({ const double t23753 = ({ double t23752 = (num(get(S44_17860, NM(7), SITE(15121))) - 0.3); (t23752 + (0.2 * std::sin((num(t_17864) * 17.0)))); }); set(a2_17861, NM(7), Value(t23753), SITE(15122)); t23753; });
(void)({ const Value t23755 = ({ Value t23754 = add(get(S44_17860, NM(7), SITE(15123)), Value(0.3)); add(t23754, Value((0.2 * std::cos((num(t_17864) * 15.0))))); }); set(b_17862, NM(7), t23755, SITE(15124)); t23755; });
}
}
(void)({ const bool t23756 = true; set(f3_17863, NM(1135), Value(t23756), SITE(15125)); t23756; });
Value o_17865 = ({ const Value t23757 = S44_17860; ({ const Value t23758[] = {TX(1131), ({ const Value t23759 = S44_17860; ({ const Value t23760[] = {TX(13), TX(9)}; invoke(t23759, NM(1128), SITE(15126), t23760, uint32_t(2)); }); })}; invoke(t23757, NM(1129), SITE(15127), t23758, uint32_t(2)); }); });
(void)({ const Value t23761 = S44_17860; ({ const Value t23762[] = {({ const Value t23763 = Value(function(w1570, "", 0, {o_17865, S44_17860}, 0)); call(t23763, undefined, nullptr, uint32_t(0)); })}; invoke(t23761, NM(453), SITE(15128), t23762, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23764 = S44_17860; ({ const Value t23765[] = {({ const Value t23766 = a2_17861; ({ const Value t23767[] = {Value((num(element(get(S44_17860, NM(603), SITE(15129)), 0.0)) - 1.0)), get(S44_17860, NM(493), SITE(15130)), made(SHAPE(270), {Value(5.0)})}; invoke(t23766, NM(1127), SITE(15131), t23767, uint32_t(3)); }); }), ({ const Value t23768 = b_17862; ({ const Value t23769[] = {add(element(get(S44_17860, NM(603), SITE(15132)), 1.0), Value(1.0)), get(S44_17860, NM(493), SITE(15133)), made(SHAPE(270), {Value(5.0)})}; invoke(t23768, NM(1127), SITE(15134), t23769, uint32_t(3)); }); })}; invoke(t23764, NM(292), SITE(15135), t23765, uint32_t(2)); }); })});
(void)({ const bool t23771 = ({ const bool t23770 = true; set(b_17862, NM(1135), Value(t23770), SITE(15136)); t23770; }); set(a2_17861, NM(1135), Value(t23771), SITE(15137)); t23771; });
(void)(co_await Each{({ const Value t23772 = S44_17860; ({ const Value t23773[] = {Value(function(w1571, "", 0, {o_17865}, 2)), Value(60.0)}; invoke(t23772, NM(1142), SITE(15138), t23773, uint32_t(2)); }); })});
co_return undefined;
}
Value w1569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65377
Value w1571(const Call& c) { (void)c;   const Value o_17865 = c.fn->held_()[0];   
return get(o_17865, NM(1135), SITE(15144));
}
// function 65924
static Sleeper g1631(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17989 = c.fn->held_()[0]; const Value a2_17995 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24916 = S44_17989; ({ const Value t24917[] = {Value(6.0)}; invoke(t24916, NM(1069), SITE(15949), t24917, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24918 = a2_17995; ({ const Value t24919[] = {Value(1.0)}; invoke(t24918, NM(143), SITE(15950), t24919, uint32_t(1)); }); })});
co_return undefined;
}
Value w1631(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1631(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66434
static Sleeper g1686(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18133 = c[0]; 
Value n3_18134 = ({ const Value t25841 = S44_18133; ({ const Value t25842[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t25841, NM(1128), SITE(16546), t25842, uint32_t(3)); }); }); Value l_18135 = ({ const Value t25843 = global(NM(122), SITE(16547)); ({ const Value t25844[] = {made(SHAPE(6), {n3_18134}), Value(function(w1687, "", 2, {S44_18133}, 2))}; invoke(t25843, NM(123), SITE(16548), t25844, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25845 = S44_18133; ({ Arr* t25846 = array(1); spread(t25846, ({ const Value t25847 = l_18135; ({ const Value t25848[] = {Value(function(w1688, "", 2, {l_18135, S44_18133}, 2))}; invoke(t25847, NM(16), SITE(16549), t25848, uint32_t(1)); }); })); const Value t25846r = invoke(t25845, NM(292), SITE(16550), t25846->a, uint32_t(t25846->n)); keep(t25846); t25846r; }); })});
co_return undefined;
}
Value w1686(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1686(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66652
Value w1721(const Call& c) { (void)c;   const Value S44_18211 = c.fn->held_()[0];  Value a2_18221 = c[0]; Value i_18222 = c[1]; 
return ({ const Value t26377 = a2_18221; ({ const Value t26378[] = {Value(({ double t26379 = (num(get(S44_18211, NM(7), SITE(16883))) - 0.9); (t26379 + (num(i_18222) * 1.8)); })), get(S44_18211, NM(493), SITE(16884))}; invoke(t26377, NM(1127), SITE(16885), t26378, uint32_t(2)); }); });
}
// box11 72791
static Sleeper g1961(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_19292 = num(c.fn->held_()[0]); const Value h4_19281 = c.fn->held_()[1]; const Value w_19280 = c.fn->held_()[2]; const Value S44_19294 = c.fn->held_()[3]; const Value Z7_19295 = c.fn->held_()[4]; Value rad3_19354 = c[0]; 
Value a2_19355 = ({ const Value t30954[] = {Value(n3_19292)}; construct(global(NM(205), SITE(20133)), t30954, uint32_t(1)); }); Value q2_19356 = ({ const Value t30955[] = {Value(n3_19292)}; construct(global(NM(205), SITE(20134)), t30955, uint32_t(1)); }); Value B14_19357 = ({ const Value t30956[] = {Value(n3_19292)}; construct(global(NM(205), SITE(20135)), t30956, uint32_t(1)); });
{ double j_19360 = 0.0;
for (; less(Value(j_19360), h4_19281, 0); (j_19360 = (j_19360 + 1.0))) {
{
Value s3_19361 = Value(0.0); double t2_19362 = 0.0;
double o_19363 = (j_19360 * num(w_19280));
{ double i_19364 = (-num(rad3_19354));
for (; less(Value(i_19364), w_19280, 0); (i_19364 = (i_19364 + 1.0))) {
{
if ((less(add(Value(i_19364), rad3_19354), w_19280, 0) && less(element(S44_19294, add(Value((o_19363 + i_19364)), rad3_19354)), Value(0.0), 1))) {
{
(void)(s3_19361 = ({ Value t30959 = s3_19361; add(t30959, element(Z7_19295, add(Value((o_19363 + i_19364)), rad3_19354))); }));
(t2_19362 = (t2_19362 + 1.0));
}
}
if (((((i_19364 - num(rad3_19354)) - 1.0) >= 0.0) && less(element(S44_19294, (((o_19363 + i_19364) - num(rad3_19354)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_19361 = Value(({ Value t30960 = s3_19361; (num(t30960) - num(element(Z7_19295, (((o_19363 + i_19364) - num(rad3_19354)) - 1.0)))); })));
(t2_19362 = (t2_19362 - 1.0));
}
}
if ((i_19364 >= 0.0)) {
{
(void)({ double t30962 = (o_19363 + i_19364); ({ const Value t30961 = s3_19361; put(a2_19355, Value(t30962), t30961); t30961; }); });
(void)({ double t30964 = (o_19363 + i_19364); ({ const double t30963 = t2_19362; put(q2_19356, Value(t30964), Value(t30963)); t30963; }); });
}
}
}
} }
if ((Jmod(j_19360, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19280) * 0.5))});
}
}
} }
Value s2_19358 = ({ const Value t30965[] = {w_19280}; construct(global(NM(205), SITE(20136)), t30965, uint32_t(1)); }); Value t_19359 = ({ const Value t30966[] = {w_19280}; construct(global(NM(205), SITE(20137)), t30966, uint32_t(1)); });
{ double j_19365 = (-num(rad3_19354));
for (; less(Value(j_19365), h4_19281, 0); (j_19365 = (j_19365 + 1.0))) {
{
double add11_19366 = (num(add(Value(j_19365), rad3_19354)) * num(w_19280)); double off3_19367 = (((j_19365 - num(rad3_19354)) - 1.0) * num(w_19280)); double to2_19368 = (j_19365 * num(w_19280));
if (less(add(Value(j_19365), rad3_19354), h4_19281, 0)) {
{ double i_19369 = 0.0;
for (; less(Value(i_19369), w_19280, 0); (i_19369 = (i_19369 + 1.0))) {
{
(void)({ const Value t30969 = s2_19358; const Value t30970 = Value(i_19369); const Value t30971 = element(t30969, t30970); const Value t30972 = add(t30971, element(a2_19355, (add11_19366 + i_19369))); put(t30969, t30970, t30972); t30972; });
(void)({ const Value t30973 = t_19359; const Value t30974 = Value(i_19369); const Value t30975 = element(t30973, t30974); const Value t30976 = add(t30975, element(q2_19356, (add11_19366 + i_19369))); put(t30973, t30974, t30976); t30976; });
}
} }
}
if ((((j_19365 - num(rad3_19354)) - 1.0) >= 0.0)) {
{ double i_19370 = 0.0;
for (; less(Value(i_19370), w_19280, 0); (i_19370 = (i_19370 + 1.0))) {
{
(void)({ const Value t30978 = s2_19358; const Value t30979 = Value(i_19370); const Value t30980 = element(t30978, t30979); const double t30981 = (num(t30980) - num(element(a2_19355, (off3_19367 + i_19370)))); put(t30978, t30979, Value(t30981)); t30981; });
(void)({ const Value t30982 = t_19359; const Value t30983 = Value(i_19370); const Value t30984 = element(t30982, t30983); const double t30985 = (num(t30984) - num(element(q2_19356, (off3_19367 + i_19370)))); put(t30982, t30983, Value(t30985)); t30985; });
}
} }
}
if ((j_19365 >= 0.0)) {
{ double i_19371 = 0.0;
for (; less(Value(i_19371), w_19280, 0); (i_19371 = (i_19371 + 1.0))) {
(void)({ double t30989 = (to2_19368 + i_19371); ({ const double t30988 = (less(element(t_19359, i_19371), Value(0.5), 1) ? ({ Value t30987 = element(s2_19358, i_19371); (num(t30987) / num(element(t_19359, i_19371))); }) : 0.0); put(B14_19357, Value(t30989), Value(t30988)); t30988; }); });
} }
}
if ((Jmod(j_19365, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19280) * 0.4))});
}
}
} }
co_return B14_19357;
}
Value w1961(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1961(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 74507
Value w1993(const Call& c) { (void)c;     Value q2_19977 = c[0]; 
return Value(equal(get(q2_19977, NM(83), SITE(20792)), TX(1797)));
}
// function 77807
Value w2036(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_20379 = c.fn->held_()[0];  Value p2_20385 = c[0]; 
(void)({ const Value t32840 = p2_20385; ({ const Value t32841[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C7_20379}; invoke(t32840, NM(61), SITE(21227), t32841, uint32_t(5)); }); });
{ double e_20386 = 0.0;
for (; (e_20386 < 5.0); (e_20386 = (e_20386 + 1.0))) {
(void)({ const Value t32843 = p2_20385; ({ const Value t32844[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_20386 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_20386 * 0.05)))})}), G.BLACK6_2411, Value(0.008)}; invoke(t32843, NM(117), SITE(21228), t32844, uint32_t(3)); }); });
} }
return undefined;
}
// thick 78974
double f2078(Value X_20619, Value sd_20563, Box* e_20617) { Globals& G = *now_; 
return Jmax(0.0, ({ double t33532 = (0.08 + (0.24 * num(({ const Value t33528[] = {sd_20563, Value((1094.0 + double(i32(num(e_20617->v)) & i32(3.0)))), Value(({ double t33529 = (num(X_20619) / 5.5); (t33529 + (num(e_20617->v) * 2.0)); }))}; call(G.noise_269, undefined, t33528, uint32_t(3)); })))); (t33532 + (0.05 * num(({ const Value t33530[] = {sd_20563, Value(1098.0), ({ double t33531 = (num(X_20619) / 0.9); add(Value(t33531), e_20617->v); })}; call(G.noise_269, undefined, t33530, uint32_t(3)); })))); }));
}
// function 79300
Value w2109(const Call& c) { (void)c;   const Value o_20772 = c.fn->held_()[0]; const Value c2_20773 = c.fn->held_()[1];  Value p_20910 = c[0]; Value x_20911 = c[1]; Value y_20912 = c[2]; Value k_20913 = c[3]; 
if (equal(get(p_20910, NM(152), SITE(21717)), TX(85))) {
(void)f2107(p_20910, x_20911, y_20912, k_20913, true, o_20772, c2_20773);
}
return undefined;
}
// function 79684
Value w2119(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_20950 = c.fn->held_()[0]; const Value world_20935 = c.fn->held_()[1];  Value X_20966 = c[0]; 
return Value(({ Value t34059 = f2114(X_20966, world_20935); (num(t34059) - G.OURS_289); }));
}
// function 79723
Value w2124(const Call& c) { (void)c;     Value v_21001 = c[0]; 
return Value(Jround((num(v_21001) * 24.0)));
}
// sea 82338
bool f2274(Box* w_22027, Box* f3_22043, Value seaAt_22136, Box* s2_22045, Value world_22024, Box* L5_22080, Box* here3_22050, Box* c2_22022, Box* yh_22055, Box* bot_22056, Value box11_22023, Box* sunEl_22062, Box* right2_22057, Box* k_22042, Box* pale2_22118, Box* view10_22060, Value st6_22025, Box* sky3_22061, Box* PX_22058, Box* PY_22059, Box* dz_22035, Box* time_22037, Box* WX_22081, Box* H0_22052, Box* carX_22053) { 
double wide4_22433 = (((num(w_22027->v) * 0.5) * 2400.0) / num(f3_22043->v)); Value own__22434 = seaAt_22136; Value mid6_22436 = ({ const Value t37445[] = {s2_22045->v}; call(own__22434, undefined, t37445, uint32_t(1)); }); Value R6_22437 = f2275(1.0, own__22434, s2_22045, wide4_22433); Value Q6_22438 = f2275((-1.0), own__22434, s2_22045, wide4_22433);
if (((!truthy(mid6_22436) && equal(R6_22437, null)) && equal(Q6_22438, null))) {
return false;
}
return f2276(world_22024, s2_22045, L5_22080, here3_22050, c2_22022, yh_22055, bot_22056, box11_22023, w_22027, sunEl_22062, right2_22057, k_22042, pale2_22118, view10_22060, f3_22043, st6_22025, sky3_22061, PX_22058, PY_22059, dz_22035, time_22037, WX_22081, H0_22052, carX_22053);
}
// frontwalls 82873
Value f2286(Value world_22024, Value P15_22161, Value V5_22162, double M7_22160, double dX_22157, Box* sunD_22063, Value FRONT4_22172, Box* eye5_22051, Box* f3_22043, Box* bot_22056, Box* yh_22055, Box* dz_22035, Box* X0_22158, Box* PX_22058, Box* PY_22059, Box* ground8_22116, Box* c2_22022, Box* rock3_22117, Box* carX_22053, Box* s2_22045, Box* H0_22052) { Globals& G = *now_; 
Value id_22517 = get(get(world_22024, NM(104), SITE(24175)), NM(80), SITE(24176)); bool wet__22518 = (equal(id_22517, TX(509)) || equal(id_22517, TX(560))); Value from4_22519 = ({ const Value t37680 = element(G.STEEP__2622, id_22517); truthy(t37680) ? t37680 : Value(0.84); }); Value warm__22520 = f2285(id_22517, rock3_22117, ground8_22116);
for (Walk t37681(listed({Value((-1.0)), Value(1.0)})); t37681.next();) { Value way4_22523 = t37681.now();
{
Value runs5_22524 = Value(array());
double run9_22525 = (-1.0); double last4_22526 = (-1.0);
{ double i_22534 = 1.0;
for (; (i_22534 <= M7_22160); (i_22534 = (i_22534 + 1.0))) {
{
bool on14_22535 = (((i_22534 < M7_22160) && less(element(V5_22162, i_22534), Value(1.2), 1)) && less(Value(((({ double t37683 = f2287(Value((i_22534 + 1.0)), P15_22161, V5_22162); (t37683 - f2287(Value((i_22534 - 1.0)), P15_22161, V5_22162)); }) / (2.0 * dX_22157)) * num(way4_22523))), from4_22519, 1));
if (on14_22535) {
{
if ((run9_22525 < 0.0)) {
(void)(run9_22525 = i_22534);
}
(void)(last4_22526 = i_22534);
}
} else {
if (((run9_22525 >= 0.0) && ((i_22534 >= M7_22160) || ((({ double t37684 = i_22534; (t37684 - last4_22526); }) * dX_22157) > 7.0)))) {
{
if (((({ double t37685 = last4_22526; (t37685 - run9_22525); }) * dX_22157) > 3.0)) {
(void)({ const Value t37686 = runs5_22524; ({ const Value t37687[] = {listed({Value(run9_22525), Value(last4_22526)})}; invoke(t37686, NM(2), SITE(24177), t37687, uint32_t(1)); }); });
}
(void)(run9_22525 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22524, SITE(24178)))) {
continue;
}
double lit8_22527 = (0.955 - ({ double t37689 = (0.095 * num(way4_22523)); (t37689 * num(({ const Value t37688[] = {Value(std::sin(num(sunD_22063->v)))}; call(G.sunLean_1152, undefined, t37688, uint32_t(1)); }))); })); Value za_22528 = FRONT4_22172; Value zc_22529 = ({ const Value t37690[] = {Value(((({ double t37691 = (num(eye5_22051->v) * num(f3_22043->v)); (t37691 / Jmax(1.0, (num(bot_22056->v) - num(yh_22055->v)))); }) - num(dz_22035->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_264, undefined, t37690, uint32_t(3)); }); double m3_22530 = (num(f3_22043->v) / num(add(za_22528, dz_22035->v)));
for (Walk t37692((wet__22518 ? listed({listed({Value(0.0), warm__22520})}) : listed({listed({Value(1.9), ({ const Value t37694[] = {({ const Value t37695[] = {warm__22520, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2555, undefined, t37695, uint32_t(3)); }), ground8_22116->v, Value(0.25)}; call(G.mixc3_2555, undefined, t37694, uint32_t(3)); })}), listed({Value(0.8), warm__22520})}))); t37692.next();) { const Value t37693 = listOf(t37692.now()); Value k2_22542 = element(t37693, 0.0); Value col_22543 = element(t37693, 1.0);
{
(void)({ const Value t37696 = c2_22022->v; invoke(t37696, NM(119), SITE(24179), nullptr, uint32_t(0)); });
for (Walk t37697(runs5_22524); t37697.next();) { const Value t37698 = listOf(t37697.now()); Value p_22544 = element(t37698, 0.0); Value q2_22545 = element(t37698, 1.0);
{
{ Value i_22547 = p_22544;
for (; less(i_22547, q2_22545, 2); (i_22547 = Value((num(i_22547) + 1.0)))) {
(void)({ const Value t37700 = c2_22022->v; const Value t37701 = element(t37700, (equal(i_22547, p_22544) ? TX(258) : TX(257))); ({ Arr* t37702 = array(1); spread(t37702, f2289(i_22547, k2_22542, PX_22058, X0_22158, dX_22157, za_22528, PY_22059, m3_22530, carX_22053, s2_22045, f3_22043, dz_22035, P15_22161, V5_22162, yh_22055, H0_22052, way4_22523, world_22024)); const Value t37702r = call(t37701, t37700, t37702->a, uint32_t(t37702->n)); keep(t37702); t37702r; }); });
} }

(void)f2291(q2_22545, 1.0, false, k2_22542, m3_22530, c2_22022, world_22024, X0_22158, dX_22157, PX_22058, za_22528, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, P15_22161, V5_22162, yh_22055, H0_22052, way4_22523, zc_22529);
{ Value i_22559 = q2_22545;
for (; less(i_22559, p_22544, 3); (i_22559 = Value((num(i_22559) - 1.0)))) {
(void)({ const Value t37704 = c2_22022->v; ({ Arr* t37705 = array(1); spread(t37705, f2290(i_22559, k2_22542, PX_22058, X0_22158, dX_22157, zc_22529, way4_22523, m3_22530, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, P15_22161, V5_22162, yh_22055, H0_22052)); const Value t37705r = invoke(t37704, NM(276), SITE(24180), t37705->a, uint32_t(t37705->n)); keep(t37705); t37705r; }); });
} }
(void)f2291(p_22544, (-1.0), true, k2_22542, m3_22530, c2_22022, world_22024, X0_22158, dX_22157, PX_22058, za_22528, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, P15_22161, V5_22162, yh_22055, H0_22052, way4_22523, zc_22529);
(void)({ const Value t37706 = c2_22022->v; invoke(t37706, NM(277), SITE(24181), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37711 = c2_22022->v; ({ const Value t37710 = ({ const Value t37707[] = {({ const Value t37708 = col_22543; ({ const Value t37709[] = {Value(function(w2292, "", 1, {Value(lit8_22527)}, 2))}; invoke(t37708, NM(16), SITE(24182), t37709, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t37707, uint32_t(1)); }); set(t37711, NM(27), t37710, SITE(24183)); t37710; }); });
(void)({ const Value t37712 = c2_22022->v; invoke(t37712, NM(204), SITE(24184), nullptr, uint32_t(0)); });
}
}
for (Walk t37713(listed({Value(0.0), Value(1.0)})); t37713.next();) { Value dark5_22561 = t37713.now();
{
(void)({ const Value t37714 = c2_22022->v; invoke(t37714, NM(119), SITE(24185), nullptr, uint32_t(0)); });
for (Walk t37715(runs5_22524); t37715.next();) { const Value t37716 = listOf(t37715.now()); Value p_22562 = element(t37716, 0.0); Value q2_22563 = element(t37716, 1.0);
{ Value i_22564 = p_22562;
for (; less(i_22564, q2_22563, 0); (i_22564 = Value((num(i_22564) + 1.0)))) {
{ double e_22565 = 0.0;
for (; (e_22565 < 3.0); (e_22565 = (e_22565 + 1.0))) {
{
double g_22566 = ({ double t37719 = (Jround((num(add(X0_22158->v, Value((num(i_22564) * dX_22157)))) / dX_22157)) * 4.0); (t37719 + e_22565); }); Value h5_22567 = ({ const Value t37720[] = {get(world_22024, NM(492), SITE(24186)), Value(1763.0), Value(g_22566)}; call(G.hash_268, undefined, t37720, uint32_t(3)); });
if ((truthy(dark5_22561) ? less(h5_22567, Value(0.22), 1) : less(h5_22567, Value(0.86), 0))) {
continue;
}
double u_22568 = (num(({ double t37722 = e_22565; add(Value(t37722), ({ const Value t37721[] = {get(world_22024, NM(492), SITE(24187)), Value(1764.0), Value(g_22566)}; call(G.hash_268, undefined, t37721, uint32_t(3)); })); })) / 3.0); double u1_22569 = Jmin(1.0, ((u_22568 + 0.12) + (0.3 * num(({ const Value t37723[] = {get(world_22024, NM(492), SITE(24188)), Value(1765.0), Value(g_22566)}; call(G.hash_268, undefined, t37723, uint32_t(3)); }))))); Value A4_22570 = f2289(i_22564, undefined, PX_22058, X0_22158, dX_22157, za_22528, PY_22059, m3_22530, carX_22053, s2_22045, f3_22043, dz_22035, P15_22161, V5_22162, yh_22055, H0_22052, way4_22523, world_22024); Value B15_22571 = f2289(add(i_22564, Value(1.0)), undefined, PX_22058, X0_22158, dX_22157, za_22528, PY_22059, m3_22530, carX_22053, s2_22045, f3_22043, dz_22035, P15_22161, V5_22162, yh_22055, H0_22052, way4_22523, world_22024); Value C7_22572 = f2290(add(i_22564, Value(1.0)), Value(0.0), PX_22058, X0_22158, dX_22157, zc_22529, way4_22523, m3_22530, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, P15_22161, V5_22162, yh_22055, H0_22052); Value E2_22573 = f2290(i_22564, Value(0.0), PX_22058, X0_22158, dX_22157, zc_22529, way4_22523, m3_22530, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, P15_22161, V5_22162, yh_22055, H0_22052);
(void)({ const Value t37724 = c2_22022->v; ({ Arr* t37725 = array(1); spread(t37725, f2293(A4_22570, E2_22573, Value(u_22568))); const Value t37725r = invoke(t37724, NM(326), SITE(24189), t37725->a, uint32_t(t37725->n)); keep(t37725); t37725r; }); });
(void)({ const Value t37726 = c2_22022->v; ({ Arr* t37727 = array(1); spread(t37727, f2293(A4_22570, E2_22573, Value(u1_22569))); const Value t37727r = invoke(t37726, NM(276), SITE(24190), t37727->a, uint32_t(t37727->n)); keep(t37727); t37727r; }); });
(void)({ const Value t37728 = c2_22022->v; ({ Arr* t37729 = array(1); spread(t37729, f2293(B15_22571, C7_22572, ({ const Value t37730[] = {Value(u_22568), Value(u1_22569), Value((0.3 + (0.4 * num(h5_22567))))}; call(G.mix3_265, undefined, t37730, uint32_t(3)); }))); const Value t37729r = invoke(t37728, NM(276), SITE(24191), t37729->a, uint32_t(t37729->n)); keep(t37729); t37729r; }); });
(void)({ const Value t37731 = c2_22022->v; invoke(t37731, NM(277), SITE(24192), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t37736 = c2_22022->v; ({ const Value t37735 = ({ const Value t37732[] = {({ const Value t37733 = warm__22520; ({ const Value t37734[] = {Value(function(w2294, "", 1, {Value(lit8_22527), dark5_22561}, 2))}; invoke(t37733, NM(16), SITE(24193), t37734, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_2554, undefined, t37732, uint32_t(2)); }); set(t37736, NM(27), t37735, SITE(24194)); t37735; }); });
(void)({ const Value t37737 = c2_22022->v; invoke(t37737, NM(204), SITE(24195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37738 = c2_22022->v; invoke(t37738, NM(119), SITE(24196), nullptr, uint32_t(0)); });
for (Walk t37739(runs5_22524); t37739.next();) { const Value t37740 = listOf(t37739.now()); Value p_22579 = element(t37740, 0.0); Value q2_22580 = element(t37740, 1.0);
{ Value i_22581 = p_22579;
for (; less(i_22581, q2_22580, 2); (i_22581 = Value((num(i_22581) + 1.0)))) {
{
double k2_22582 = Jround((num(add(X0_22158->v, Value((num(i_22581) * dX_22157)))) / dX_22157)); Value h5_22583 = ({ const Value t37742[] = {get(world_22024, NM(492), SITE(24197)), Value(1762.0), Value(k2_22582)}; call(G.hash_268, undefined, t37742, uint32_t(3)); });
if (less(h5_22583, Value(0.1), 1)) {
continue;
}
const Value t37743 = listOf(f2289(i_22581, undefined, PX_22058, X0_22158, dX_22157, za_22528, PY_22059, m3_22530, carX_22053, s2_22045, f3_22043, dz_22035, P15_22161, V5_22162, yh_22055, H0_22052, way4_22523, world_22024)); Value x_22584 = element(t37743, 0.0); Value y_22585 = element(t37743, 1.0); double t_22586 = (24.0 + (300.0 * num(h5_22583)));
(void)({ const Value t37744 = c2_22022->v; ({ const Value t37745[] = {x_22584, add(y_22585, Value((50.0 * num(h5_22583))))}; invoke(t37744, NM(326), SITE(24198), t37745, uint32_t(2)); }); });
(void)({ const Value t37746 = c2_22022->v; ({ const Value t37747[] = {({ Value t37748 = add(x_22584, Value(((num(way4_22523) * t_22586) * 0.1))); add(t37748, Value((30.0 * (num(h5_22583) - 0.05)))); }), add(y_22585, Value((t_22586 * 0.55)))}; invoke(t37746, NM(276), SITE(24199), t37747, uint32_t(2)); }); });
(void)({ const Value t37749 = c2_22022->v; ({ const Value t37750[] = {add(x_22584, Value(((num(way4_22523) * t_22586) * 0.2))), add(y_22585, Value(t_22586))}; invoke(t37749, NM(276), SITE(24200), t37750, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37755 = c2_22022->v; ({ const Value t37754 = ({ const Value t37751[] = {({ const Value t37752 = warm__22520; ({ const Value t37753[] = {Value(function(w2295, "", 1, {Value(lit8_22527)}, 2))}; invoke(t37752, NM(16), SITE(24201), t37753, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_2554, undefined, t37751, uint32_t(2)); }); set(t37755, NM(289), t37754, SITE(24202)); t37754; }); });
(void)({ const double t37756 = 1.0; set(c2_22022->v, NM(290), Value(t37756), SITE(24203)); t37756; });
(void)({ const Value t37757 = c2_22022->v; invoke(t37757, NM(291), SITE(24204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 82936
Value w2295(const Call& c) { (void)c;   const double lit8_22527 = num(c.fn->held_()[0]);  Value v2_22587 = c[0]; 
return Value(((num(v2_22587) * lit8_22527) * 0.72));
}
// inBed 83808
Value f2373(double X_23205, Value z_23206, Box* land2_22040) { 
return ({ const Value t39155 = ({ const Value t39154 = get(land2_22040->v, NM(1495), SITE(24881)); truthy(t39154) ? t39154 : Value(array()); }); ({ const Value t39156[] = {Value(function(w2374, "", 1, {Value(X_23205), z_23206, Value(reinterpret_cast<uint64_t>(land2_22040), 0)}, 2))}; invoke(t39155, NM(73), SITE(24882), t39156, uint32_t(1)); }); });
}
// span7 86205
Value f2555(double z2_24480, Box* s2_22045, Box* carX_22053, Value box11_22023, Box* dz_22035, Box* f3_22043, Box* right2_22057) { 
return listed({Value(((num(s2_22045->v) - (({ double t43008 = (num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(27183)))); (t43008 * num(add(Value(z2_24480), dz_22035->v))); }) / num(f3_22043->v))) - 1.0)), add(add(s2_22045->v, Value((({ double t43009 = (num(right2_22057->v) - num(carX_22053->v)); (t43009 * num(add(Value(z2_24480), dz_22035->v))); }) / num(f3_22043->v)))), Value(1.0))});
}
// coastOf 82025
Value f2611(double X_24743, Box* s2_22045, Box* coasts_22137) { 
if (less(Value(X_24743), s2_22045->v, 1)) {
{
{ Value i_24744 = lengthOf(get(coasts_22137->v, NM(117), SITE(27258)), SITE(27259));
for (; truthy(({ const double t43181 = num(i_24744); i_24744 = Value((t43181 - 1.0)); t43181; })); ) {
if (less(({ Value t43182 = get(coasts_22137->v, NM(117), SITE(27260)); element(t43182, i_24744); }), Value(X_24743), 0)) {
return (less(({ Value t43184 = get(coasts_22137->v, NM(117), SITE(27262)); element(t43184, i_24744); }), s2_22045->v, 1) ? ({ Value t43183 = get(coasts_22137->v, NM(117), SITE(27261)); element(t43183, i_24744); }) : null);
}
} }
}
} else {
for (Walk t43185(get(coasts_22137->v, NM(117), SITE(27263))); t43185.next();) { Value q2_24745 = t43185.now();
if (less(q2_24745, Value(X_24743), 1)) {
return (less(q2_24745, s2_22045->v, 0) ? q2_24745 : null);
}
}
}
return null;
}
// G22 86730
double f2720(double i_25312, double D11_25202, Value H7_25207, double i0_25204, double R6_25203) { 
return (({ Value t43972 = f2698((i_25312 + 1.0), H7_25207, i0_25204, R6_25203); (num(t43972) - num(f2698((i_25312 - 1.0), H7_25207, i0_25204, R6_25203))); }) / (2.0 * D11_25202));
}
// season 91552
Value f2820(Value l_25941, Value d_25942) { Globals& G = *now_; 
double k_25943 = Jround(num(d_25942));
if ((equal(get(G.season_7622, NM(152), SITE(28755)), Value(k_25943)) && equal(get(G.season_7622, NM(123), SITE(28756)), l_25941))) {
return get(G.season_7622, NM(117), SITE(28757));
}
double bare6_25944 = ({ Value t45385 = ({ const Value t45383[] = {d_25942, Value(296.0), Value(312.0)}; call(G.ease_267, undefined, t45383, uint32_t(3)); }); Jmax(num(t45385), (1.0 - num(({ const Value t45384[] = {d_25942, Value(120.0), Value(142.0)}; call(G.ease_267, undefined, t45384, uint32_t(3)); })))); });
(void)({ const double t45386 = k_25943; set(G.season_7622, NM(152), Value(t45386), SITE(28758)); t45386; });
(void)({ const Value t45387 = l_25941; set(G.season_7622, NM(123), t45387, SITE(28759)); t45387; });
return ({ const Value t45397 = ({ Obj* t45388 = object(5); copyInto(t45388, l_25941); t45388->put(NM(1639), ({ Value t45390 = ({ const Value t45389[] = {d_25942}; call(G.ASPEN_2905, undefined, t45389, uint32_t(1)); }); f2821(t45390, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_25944); })); t45388->put(NM(1640), ({ Value t45392 = ({ const Value t45391[] = {Value((less(add(d_25942, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_25942) - 14.0))))}; call(G.COTTON_2906, undefined, t45391, uint32_t(1)); }); f2821(t45392, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_25944); })); t45388->put(NM(1641), ({ Value t45394 = ({ const Value t45393[] = {Value(Jmax(1.0, (num(d_25942) - 10.0)))}; call(G.POPLAR_2907, undefined, t45393, uint32_t(1)); }); f2821(t45394, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_25944); })); t45388->put(NM(15), ({ Value t45396 = ({ const Value t45395[] = {Value(Jmax(1.0, (num(d_25942) - 14.0)))}; call(G.COTTON_2906, undefined, t45395, uint32_t(1)); }); f2821(t45396, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_25944); })); Value{t45388}; }); set(G.season_7622, NM(117), t45397, SITE(28760)); t45397; });
}
Value w2820(const Call& c) { (void)c;  return Value(f2820(c[0], c[1])); }
// flush2 93111
Value f2925(Value l_26703, Value c2_26690, Value css12_26691, Value mixc18_26692, Value col_26702, Value L5_26693, Value K2_26689, double m3_26697, Value sd_26695) { Globals& G = *now_; 
if (less(lengthOf(l_26703, SITE(29623)), Value(3.0), 0)) {
{
(void)({ const double t46877 = 0.0; set(l_26703, NM(82), Value(t46877), SITE(29624)); t46877; });
return undefined;
}
}
(void)({ const Value t46878 = c2_26690; invoke(t46878, NM(119), SITE(29625), nullptr, uint32_t(0)); });
for (Walk t46879(l_26703); t46879.next();) { const Value t46880 = listOf(t46879.now()); Value x_26705 = element(t46880, 0.0); Value y_26706 = element(t46880, 1.0); Value h4_26707 = element(t46880, 2.0);
(void)({ const Value t46881 = c2_26690; ({ const Value t46882[] = {x_26705, Value((num(y_26706) - num(h4_26707)))}; invoke(t46881, NM(276), SITE(29626), t46882, uint32_t(2)); }); });
}
{ double i_26708 = (num(lengthOf(l_26703, SITE(29627))) - 1.0);
for (; (i_26708 >= 0.0); (i_26708 = (i_26708 - 1.0))) {
(void)({ const Value t46884 = c2_26690; ({ const Value t46885[] = {element(element(l_26703, i_26708), 0.0), add(element(element(l_26703, i_26708), 1.0), Value(1.0))}; invoke(t46884, NM(276), SITE(29628), t46885, uint32_t(2)); }); });
} }
(void)({ const Value t46886 = c2_26690; invoke(t46886, NM(277), SITE(29629), nullptr, uint32_t(0)); });
(void)({ const Value t46889 = ({ const Value t46887[] = {({ const Value t46888[] = {col_26702, get(L5_26693, NM(104), SITE(29630)), Value((0.3 * num(get(L5_26693, NM(65), SITE(29631)))))}; call(mixc18_26692, undefined, t46888, uint32_t(3)); })}; call(css12_26691, undefined, t46887, uint32_t(1)); }); set(c2_26690, NM(27), t46889, SITE(29632)); t46889; });
(void)({ const Value t46890 = c2_26690; invoke(t46890, NM(204), SITE(29633), nullptr, uint32_t(0)); });
(void)({ const Value t46893 = ({ const Value t46891[] = {({ const Value t46892[] = {col_26702, G.BLACK3_1158, Value(0.45)}; call(mixc18_26692, undefined, t46892, uint32_t(3)); }), Value(0.75)}; call(css12_26691, undefined, t46891, uint32_t(2)); }); set(c2_26690, NM(289), t46893, SITE(29634)); t46893; });
(void)({ const double t46894 = 1.0; set(c2_26690, NM(290), Value(t46894), SITE(29635)); t46894; });
(void)({ const Value t46895 = c2_26690; invoke(t46895, NM(291), SITE(29636), nullptr, uint32_t(0)); });
if (less(get(K2_26689, NM(645), SITE(29637)), Value(1.2), 0)) {
{
(void)({ const Value t46896 = c2_26690; invoke(t46896, NM(119), SITE(29638), nullptr, uint32_t(0)); });
for (Walk t46897(l_26703); t46897.next();) { const Value t46898 = listOf(t46897.now()); Value x_26709 = element(t46898, 0.0); Value y_26710 = element(t46898, 1.0); Value h4_26711 = element(t46898, 2.0); Value j_26712 = element(t46898, 3.0);
{
double w_26713 = (1.6 * m3_26697);
(void)({ const Value t46899 = c2_26690; ({ const Value t46900[] = {x_26709, Value((num(y_26710) - (num(h4_26711) * 0.52)))}; invoke(t46899, NM(326), SITE(29639), t46900, uint32_t(2)); }); });
(void)({ const Value t46901 = c2_26690; ({ const Value t46902[] = {add(x_26709, Value(w_26713)), Value((num(y_26710) - (num(h4_26711) * (0.46 + (0.1 * num(({ const Value t46903[] = {sd_26695, Value(1.0), j_26712}; call(G.hash_268, undefined, t46903, uint32_t(3)); })))))))}; invoke(t46901, NM(276), SITE(29640), t46902, uint32_t(2)); }); });
(void)({ const Value t46904 = c2_26690; ({ const Value t46905[] = {add(x_26709, Value((w_26713 * (0.2 + (0.5 * num(({ const Value t46906[] = {sd_26695, Value(2.0), j_26712}; call(G.hash_268, undefined, t46906, uint32_t(3)); }))))))), Value((num(y_26710) - num(h4_26711)))}; invoke(t46904, NM(326), SITE(29641), t46905, uint32_t(2)); }); });
(void)({ const Value t46907 = c2_26690; ({ const Value t46908[] = {add(x_26709, Value((w_26713 * (0.24 + (0.5 * num(({ const Value t46909[] = {sd_26695, Value(2.0), j_26712}; call(G.hash_268, undefined, t46909, uint32_t(3)); }))))))), Value((num(y_26710) - (num(h4_26711) * 0.5)))}; invoke(t46907, NM(276), SITE(29642), t46908, uint32_t(2)); }); });
(void)({ const Value t46910 = c2_26690; ({ const Value t46911[] = {add(x_26709, Value((w_26713 * (0.1 + (0.7 * num(({ const Value t46912[] = {sd_26695, Value(3.0), j_26712}; call(G.hash_268, undefined, t46912, uint32_t(3)); }))))))), Value((num(y_26710) - (num(h4_26711) * 0.5)))}; invoke(t46910, NM(326), SITE(29643), t46911, uint32_t(2)); }); });
(void)({ const Value t46913 = c2_26690; ({ const Value t46914[] = {add(x_26709, Value((w_26713 * (0.1 + (0.7 * num(({ const Value t46915[] = {sd_26695, Value(3.0), j_26712}; call(G.hash_268, undefined, t46915, uint32_t(3)); }))))))), y_26710}; invoke(t46913, NM(276), SITE(29644), t46914, uint32_t(2)); }); });
}
}
(void)({ const Value t46918 = ({ const Value t46916[] = {({ const Value t46917[] = {col_26702, G.BLACK3_1158, Value(0.5)}; call(mixc18_26692, undefined, t46917, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K2_26689, NM(645), SITE(29645))) / 1.2))))}; call(css12_26691, undefined, t46916, uint32_t(2)); }); set(c2_26690, NM(289), t46918, SITE(29646)); t46918; });
(void)({ const double t46919 = 0.8; set(c2_26690, NM(290), Value(t46919), SITE(29647)); t46919; });
(void)({ const Value t46920 = c2_26690; invoke(t46920, NM(291), SITE(29648), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46921 = c2_26690; invoke(t46921, NM(119), SITE(29649), nullptr, uint32_t(0)); });
for (Walk t46922(l_26703); t46922.next();) { const Value t46923 = listOf(t46922.now()); Value x_26714 = element(t46923, 0.0); Value y_26715 = element(t46923, 1.0); Value h4_26716 = element(t46923, 2.0);
(void)({ const Value t46924 = c2_26690; ({ const Value t46925[] = {x_26714, Value(((num(y_26715) - num(h4_26716)) + 1.2))}; invoke(t46924, NM(276), SITE(29650), t46925, uint32_t(2)); }); });
}
(void)({ const Value t46928 = ({ const Value t46926[] = {({ const Value t46927[] = {col_26702, G.WHITE3_1156, Value(0.4)}; call(mixc18_26692, undefined, t46927, uint32_t(3)); }), Value((0.35 * num(get(L5_26693, NM(576), SITE(29651)))))}; call(css12_26691, undefined, t46926, uint32_t(2)); }); set(c2_26690, NM(289), t46928, SITE(29652)); t46928; });
(void)({ const Value t46929 = c2_26690; invoke(t46929, NM(291), SITE(29653), nullptr, uint32_t(0)); });
(void)({ const double t46930 = 0.0; set(l_26703, NM(82), Value(t46930), SITE(29654)); t46930; });
return undefined;
}
// function 99556
Value w3026(const Call& c) { (void)c;     Value R6_27399 = c[0]; 
return ({ const Value t48538 = get(R6_27399, NM(298), SITE(30638)); truthy(t48538) ? t48538 : Value(0.0); });
}
// function 100422
Value w3063(const Call& c) { (void)c;   const Value w_27647 = c.fn->held_()[0];  Value __27681 = c[0]; Value e_27682 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_27647, Value(0.8))) * num(e_27682)) / 17.0))), Value(2.72)}), listed({Value(((num(w_27647) * num(e_27682)) / 17.0)), Value(3.28)})});
}
// H7 101514
Value f3136(Value X_28239, Value world_28220) { 
return ({ const Value t50186 = world_28220; ({ const Value t50187[] = {X_28239}; invoke(t50186, NM(42), SITE(31652), t50187, uint32_t(1)); }); });
}
// oldhouse 103623
Value f3180(Value K2_28688, Value P15_28689, Value r4_28690, Value mat5_28691, double i_28692, double W9_28693, double X_28694) { Globals& G = *now_; 
const Value t51154 = K2_28688; needObject(t51154); Value L5_28695 = get(t51154, NM(207), SITE(32200)); bool big4_28696 = less(get(P15_28689, NM(302), SITE(32201)), Value(5.0), 1); double w_28697 = (W9_28693 + 0.03); double t_28698 = Jmod((Jmod(num(get(get(K2_28688, NM(268), SITE(32202)), NM(174), SITE(32203))), 24.0) + 24.0), 24.0); bool open11_28699 = ((t_28698 > 6.5) && less(Value(t_28698), add(Value(21.6), ({ const Value t51155[] = {Value(5.0)}; call(r4_28690, undefined, t51155, uint32_t(1)); })), 0)); double kind3_28700 = (less(({ const Value t51158[] = {Value(1.0)}; call(r4_28690, undefined, t51158, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t51157[] = {Value(1.0)}; call(r4_28690, undefined, t51157, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t51156[] = {Value(1.0)}; call(r4_28690, undefined, t51156, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood5_28701 = ({ const Value t51159[] = {({ Value t51161 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t51161, double(i32((num(({ const Value t51160[] = {Value(2.0)}; call(r4_28690, undefined, t51160, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28691, undefined, t51159, uint32_t(1)); }); Value tile2_28702 = ({ const Value t51162[] = {({ Value t51164 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t51164, double(i32((num(({ const Value t51163[] = {Value(3.0)}; call(r4_28690, undefined, t51163, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28691, undefined, t51162, uint32_t(1)); });

if ((kind3_28700 == 0.0)) {
{
Value wall6_28712 = ({ const Value t51165[] = {({ Value t51167 = G.OCHRE_3269; element(t51167, double(i32((num(({ const Value t51166[] = {Value(4.0)}; call(r4_28690, undefined, t51166, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28691, undefined, t51165, uint32_t(1)); });
(void)({ const Value t51168 = P15_28689; ({ const Value t51169[] = {Value(0.0), Value(0.0), Value(w_28697), Value(6.3), wall6_28712}; invoke(t51168, NM(476), SITE(32204), t51169, uint32_t(5)); }); });
(void)f3181(0.5, (w_28697 - 0.5), 2.6, P15_28689, open11_28699, K2_28688, L5_28695, wood5_28701, i_28692, mat5_28691, big4_28696, r4_28690, X_28694, w_28697);
(void)({ const Value t51170 = P15_28689; ({ const Value t51171[] = {Value((-0.05)), Value(2.95), Value((w_28697 + 0.1)), Value(0.3), wood5_28701}; invoke(t51170, NM(476), SITE(32205), t51171, uint32_t(5)); }); });
(void)f3179(K2_28688, P15_28689, 0.0, w_28697, 3.15, 0.55, 0.5, tile2_28702, false);
(void)({ const Value t51172[] = {K2_28688, P15_28689, Value((w_28697 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood5_28701, ({ const Value t51173[] = {Value(20.0)}; call(r4_28690, undefined, t51173, uint32_t(1)); }), Value(big4_28696)}; call(G.louvre_3273, undefined, t51172, uint32_t(9)); });
(void)({ const Value t51174[] = {K2_28688, P15_28689, Value((w_28697 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood5_28701, ({ const Value t51175[] = {Value(21.0)}; call(r4_28690, undefined, t51175, uint32_t(1)); }), Value(big4_28696)}; call(G.louvre_3273, undefined, t51174, uint32_t(9)); });
if (less(({ const Value t51176[] = {Value(6.0)}; call(r4_28690, undefined, t51176, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51177 = P15_28689; ({ const Value t51178[] = {Value(0.2), Value(3.8), Value((w_28697 - 0.4)), Value(0.12), wood5_28701}; invoke(t51177, NM(476), SITE(32206), t51178, uint32_t(5)); }); });
(void)({ const Value t51179 = P15_28689; ({ const Value t51180[] = {({ Arr* t51181 = array(2); t51181->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_28697 - 0.2)), Value(4.55)})})); spread(t51181, ({ const Value t51182 = global(NM(122), SITE(32207)); ({ const Value t51183[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3183, "", 2, {Value(w_28697)}, 2))}; invoke(t51182, NM(123), SITE(32208), t51183, uint32_t(2)); }); })); Value{t51181}; }), wood5_28701, Value(0.9)}; invoke(t51179, NM(210), SITE(32209), t51180, uint32_t(3)); }); });
}
}
(void)f3179(K2_28688, P15_28689, 0.0, w_28697, 6.2, 1.9, 0.55, tile2_28702, big4_28696);
if (less(({ const Value t51184[] = {Value(7.0)}; call(r4_28690, undefined, t51184, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51185[] = {K2_28688, P15_28689, Value((less(({ const Value t51186[] = {Value(8.0)}; call(r4_28690, undefined, t51186, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_28697 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_28692) & i32(63.0))), mat5_28691}; call(G.bougain_3271, undefined, t51185, uint32_t(8)); });
}
{ double e_28715 = 0.0;
for (; (e_28715 < 3.0); (e_28715 = (e_28715 + 1.0))) {
if (less(({ const Value t51188[] = {Value(i_28692), Value(e_28715), Value(9.0)}; call(G.hash_268, undefined, t51188, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51189[] = {K2_28688, P15_28689, Value((w_28697 * (0.2 + (0.3 * e_28715)))), Value(2.55), ({ Value t51191 = G.NEON3_3169; element(t51191, ({ Value t51190 = G.SILK_3270; element(t51190, Jmod(double(i32((i_28692 + e_28715)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3272, undefined, t51189, uint32_t(5)); });
}
} }
if ((big4_28696 && less(({ const Value t51192[] = {Value(9.0)}; call(r4_28690, undefined, t51192, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t51193 = P15_28689; ({ const Value t51194[] = {Value((w_28697 * 0.28)), Value(3.36), Value((w_28697 * 0.44)), Value(0.5), ({ const Value t51195[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_28691, undefined, t51195, uint32_t(1)); })}; invoke(t51193, NM(476), SITE(32210), t51194, uint32_t(5)); }); });
(void)({ const Value t51196 = P15_28689; ({ const Value t51197[] = {({ Value t51199 = listed({TX(2199), TX(2200), TX(2201), TX(2202), TX(2203), TX(2204)}); element(t51199, double(i32((num(({ const Value t51198[] = {Value(10.0)}; call(r4_28690, undefined, t51198, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_28697 / 2.0)), Value(3.46), Value(0.36), ({ const Value t51200 = K2_28688; ({ const Value t51201[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t51200, NM(555), SITE(32211), t51201, uint32_t(2)); }); })}; invoke(t51196, NM(39), SITE(32212), t51197, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_28700 == 1.0)) {
{
Value wall6_28716 = ({ const Value t51202[] = {({ Value t51204 = G.WASH_3222; element(t51204, double(i32((num(({ const Value t51203[] = {Value(4.0)}; call(r4_28690, undefined, t51203, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28691, undefined, t51202, uint32_t(1)); }); Value pale2_28717 = ({ const Value t51205[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_28691, undefined, t51205, uint32_t(1)); }); Value sh4_28718 = ({ const Value t51206[] = {({ Value t51208 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t51208, double(i32((num(({ const Value t51207[] = {Value(5.0)}; call(r4_28690, undefined, t51207, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28691, undefined, t51206, uint32_t(1)); });
(void)({ const Value t51209 = P15_28689; ({ const Value t51210[] = {Value(0.0), Value(0.0), Value(w_28697), Value(8.1), wall6_28716}; invoke(t51209, NM(476), SITE(32213), t51210, uint32_t(5)); }); });
(void)f3181(0.7, (w_28697 - 0.7), 2.7, P15_28689, open11_28699, K2_28688, L5_28695, wood5_28701, i_28692, mat5_28691, big4_28696, r4_28690, X_28694, w_28697);
(void)({ const Value t51211 = P15_28689; ({ const Value t51212[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_28697 / 2.0)), Value(3.4)}), listed({Value((w_28697 - 0.5)), Value(3.3), Value((w_28697 - 0.45)), Value(2.6)}), listed({Value((w_28697 - 0.45)), Value(0.0)}), listed({Value(w_28697), Value(0.0)}), listed({Value(w_28697), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall6_28716}; invoke(t51211, NM(747), SITE(32214), t51212, uint32_t(2)); }); });
(void)({ const Value t51213 = P15_28689; ({ const Value t51214[] = {Value((-0.05)), Value(3.65), Value((w_28697 + 0.1)), Value(0.25), pale2_28717}; invoke(t51213, NM(476), SITE(32215), t51214, uint32_t(5)); }); });
{ double e_28719 = 0.0;
for (; (e_28719 < 3.0); (e_28719 = (e_28719 + 1.0))) {
{
double a2_28720 = (w_28697 * (0.13 + (0.27 * e_28719))); Value q2_28721 = ({ const Value t51216[] = {Value((20.0 + e_28719))}; call(r4_28690, undefined, t51216, uint32_t(1)); });
(void)({ const Value t51217 = P15_28689; ({ const Value t51218[] = {Value(a2_28720), Value(4.0), Value((w_28697 * 0.2)), Value(0.7), ({ const Value t51219[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_28692, 3.0) + ((Jmod(i_28692, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_28691, undefined, t51219, uint32_t(1)); })}; invoke(t51217, NM(476), SITE(32216), t51218, uint32_t(5)); }); });
(void)({ const Value t51220 = P15_28689; ({ const Value t51221[] = {listed({listed({Value(a2_28720), Value(4.7)}), listed({Value(a2_28720), Value(6.3)}), listed({Value(a2_28720), Value(6.95), Value((a2_28720 + (w_28697 * 0.1))), Value(7.0)}), listed({Value((a2_28720 + (w_28697 * 0.2))), Value(6.95), Value((a2_28720 + (w_28697 * 0.2))), Value(6.3)}), listed({Value((a2_28720 + (w_28697 * 0.2))), Value(4.7)})}), (less(q2_28721, Value(0.5), 0) ? ({ const Value t51222[] = {K2_28688, Value((num(q2_28721) * 2.0))}; call(G.pane7_3173, undefined, t51222, uint32_t(2)); }) : sh4_28718)}; invoke(t51220, NM(747), SITE(32217), t51221, uint32_t(2)); }); });
if (big4_28696) {
(void)({ const Value t51223 = P15_28689; ({ const Value t51224[] = {({ Arr* t51225 = array(2); t51225->push(listed({listed({Value((a2_28720 + (w_28697 * 0.1))), Value(4.7)}), listed({Value((a2_28720 + (w_28697 * 0.1))), Value(7.0)})})); spread(t51225, (less(q2_28721, Value(0.5), 0) ? Value(array()) : ({ const Value t51226 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t51227[] = {Value(function(w3184, "", 1, {Value(a2_28720), Value(w_28697)}, 2))}; invoke(t51226, NM(16), SITE(32218), t51227, uint32_t(1)); }); }))); Value{t51225}; }), ({ const Value t51228[] = {K2_28688, Value(0.28)}; call(G.shade7_3255, undefined, t51228, uint32_t(2)); }), Value(0.6)}; invoke(t51223, NM(210), SITE(32219), t51224, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t51229 = P15_28689; ({ const Value t51230[] = {Value((-0.12)), Value(7.95), Value((w_28697 + 0.24)), Value(0.4), pale2_28717}; invoke(t51229, NM(476), SITE(32220), t51230, uint32_t(5)); }); });
if (less(({ const Value t51231[] = {Value(6.0)}; call(r4_28690, undefined, t51231, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51232 = P15_28689; ({ const Value t51233[] = {listed({listed({Value((w_28697 * 0.2)), Value(8.35)}), listed({Value((w_28697 * 0.3)), Value(9.3), Value((w_28697 / 2.0)), Value(9.4)}), listed({Value((w_28697 * 0.7)), Value(9.3), Value((w_28697 * 0.8)), Value(8.35)})}), wall6_28716}; invoke(t51232, NM(747), SITE(32221), t51233, uint32_t(2)); }); });
} else {
{
(void)({ const Value t51234 = P15_28689; ({ const Value t51235[] = {Value(0.0), Value(8.35), Value(w_28697), Value(0.7), wall6_28716}; invoke(t51234, NM(476), SITE(32222), t51235, uint32_t(5)); }); });
{ double e_28723 = 0.0;
for (; (e_28723 < 5.0); (e_28723 = (e_28723 + 1.0))) {
(void)({ const Value t51237 = P15_28689; ({ const Value t51238[] = {Value((0.3 + ((e_28723 * (w_28697 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_28717, Value(false)}; invoke(t51237, NM(476), SITE(32223), t51238, uint32_t(6)); }); });
} }
}
}
(void)f3179(K2_28688, P15_28689, 0.1, (w_28697 - 0.2), 8.6, 1.1, 0.0, tile2_28702, false);
if (less(({ const Value t51239[] = {Value(7.0)}; call(r4_28690, undefined, t51239, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_28724 = ({ Value t51240 = G.NEON3_3169; element(t51240, element(G.SILK_3270, (Jmod(i_28692, 6.0) + ((Jmod(i_28692, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t51241(listed({Value(0.45), Value((w_28697 - 0.45))})); t51241.next();) { Value d_28725 = t51241.now();
(void)({ const Value t51242[] = {K2_28688, P15_28689, d_28725, Value(2.4), q2_28724, Value(0.34)}; call(G.silk_3272, undefined, t51242, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_28700 == 2.0)) {
{
(void)({ const Value t51243 = P15_28689; ({ const Value t51244[] = {Value(0.0), Value(0.0), Value(w_28697), Value(2.9), ({ const Value t51245[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_28691, undefined, t51245, uint32_t(1)); })}; invoke(t51243, NM(476), SITE(32224), t51244, uint32_t(5)); }); });
(void)f3181(0.4, (w_28697 - 0.4), 2.3, P15_28689, open11_28699, K2_28688, L5_28695, wood5_28701, i_28692, mat5_28691, big4_28696, r4_28690, X_28694, w_28697);
(void)f3179(K2_28688, P15_28689, (-0.1), (w_28697 + 0.2), 2.75, 2.2, 0.7, ({ const Value t51246[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_28691, undefined, t51246, uint32_t(1)); }), big4_28696);
if (big4_28696) {
{ double e_28726 = 0.0;
for (; (e_28726 < 4.0); (e_28726 = (e_28726 + 1.0))) {
(void)({ const Value t51248 = P15_28689; ({ const Value t51249[] = {({ const Value t51250[] = {Value(((i_28692 * 3.0) + e_28726)), Value((w_28697 * (0.2 + (0.22 * e_28726)))), Value((3.4 + (1.1 * num(({ const Value t51251[] = {Value(i_28692), Value(e_28726)}; call(G.hash_268, undefined, t51251, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t51250, uint32_t(7)); }), ({ const Value t51252[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_28691, undefined, t51252, uint32_t(1)); }), Value(false)}; invoke(t51248, NM(562), SITE(32225), t51249, uint32_t(3)); }); });
} }
}
{ double e_28727 = 0.0;
for (; (e_28727 < 2.0); (e_28727 = (e_28727 + 1.0))) {
(void)({ const Value t51254[] = {K2_28688, P15_28689, Value((w_28697 * (0.3 + (0.4 * e_28727)))), Value(2.35), ({ Value t51256 = G.NEON3_3169; element(t51256, ({ Value t51255 = G.SILK_3270; element(t51255, Jmod(double(i32((i_28692 + e_28727)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3272, undefined, t51254, uint32_t(5)); });
} }
(void)({ const Value t51257 = P15_28689; ({ const Value t51258[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood5_28701}; invoke(t51257, NM(476), SITE(32226), t51258, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t51259 = P15_28689; ({ const Value t51260[] = {Value(0.0), Value(0.0), Value(w_28697), Value(7.4), ({ const Value t51261[] = {({ Value t51263 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t51263, double(i32((num(({ const Value t51262[] = {Value(30.0)}; call(r4_28690, undefined, t51262, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28691, undefined, t51261, uint32_t(1)); })}; invoke(t51259, NM(476), SITE(32227), t51260, uint32_t(5)); }); });
(void)({ const Value t51264 = P15_28689; ({ const Value t51265[] = {Value(0.0), Value(7.3), Value(w_28697), Value(0.5), ({ const Value t51266[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28691, undefined, t51266, uint32_t(1)); })}; invoke(t51264, NM(476), SITE(32228), t51265, uint32_t(5)); }); });
(void)({ const Value t51267 = P15_28689; ({ const Value t51268[] = {Value(0.1), Value(3.6), Value((w_28697 - 0.2)), Value(0.3), ({ const Value t51269[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28691, undefined, t51269, uint32_t(1)); })}; invoke(t51267, NM(476), SITE(32229), t51268, uint32_t(5)); }); });
Value sh4_28728 = ({ const Value t51270[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_28691, undefined, t51270, uint32_t(1)); });
{ double e_28729 = 0.0;
for (; (e_28729 < 2.0); (e_28729 = (e_28729 + 1.0))) {
{
(void)({ const Value t51272[] = {K2_28688, P15_28689, Value((w_28697 * (0.22 + (0.42 * e_28729)))), Value(4.4), Value(0.75), Value(2.0), sh4_28728, ({ const Value t51273[] = {Value((20.0 + e_28729))}; call(r4_28690, undefined, t51273, uint32_t(1)); }), Value(big4_28696)}; call(G.louvre_3273, undefined, t51272, uint32_t(9)); });
(void)({ const Value t51274[] = {K2_28688, P15_28689, Value((w_28697 * (0.22 + (0.42 * e_28729)))), Value(0.9), Value(0.75), Value(1.9), sh4_28728, ({ const Value t51275[] = {Value((23.0 + e_28729))}; call(r4_28690, undefined, t51275, uint32_t(1)); }), Value(big4_28696)}; call(G.louvre_3273, undefined, t51274, uint32_t(9)); });
}
} }
(void)f3179(K2_28688, P15_28689, 0.3, (w_28697 - 0.6), 7.8, 1.3, 0.1, tile2_28702, big4_28696);
if (less(({ const Value t51276[] = {Value(27.0)}; call(r4_28690, undefined, t51276, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51277[] = {K2_28688, P15_28689, Value((less(({ const Value t51278[] = {Value(28.0)}; call(r4_28690, undefined, t51278, uint32_t(1)); }), Value(0.6), 0) ? (w_28697 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t51279[] = {Value(29.0)}; call(r4_28690, undefined, t51279, uint32_t(1)); }))))), Value(4.0), ({ const Value t51280[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_28691, undefined, t51280, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51277, uint32_t(6)); });
} else {
if (less(({ const Value t51281[] = {Value(28.0)}; call(r4_28690, undefined, t51281, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51282[] = {K2_28688, P15_28689, Value((w_28697 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_28692) & i32(63.0))), mat5_28691}; call(G.bougain_3271, undefined, t51282, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 103781
Value w3192(const Call& c) { (void)c;   const double a2_28826 = num(c.fn->held_()[0]); const double w_28825 = num(c.fn->held_()[1]); const double top3_28824 = num(c.fn->held_()[2]);  Value __28829 = c[0]; Value e_28830 = c[1]; 
return listed({listed({Value((a2_28826 + ((w_28825 * num(add(e_28830, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_28826 + ((w_28825 * num(add(e_28830, Value(1.0)))) / 6.0))), Value(top3_28824)})});
}
// function 103796
Value w3193(const Call& c) { Globals& G = *now_; (void)c;   const double i_28772 = num(c.fn->held_()[0]);  Value K3_28833 = c[0]; Value P16_28834 = c[1]; 
const Value t51580 = K3_28833; needObject(t51580); Value c3_28835 = get(t51580, NM(186), SITE(32363)); Value L6_28836 = get(t51580, NM(207), SITE(32364)); Value time_28837 = get(t51580, NM(502), SITE(32365)); double T6_28838 = ((num(time_28837) / 6.0) + i_28772); double k_28839 = Jmod((Jmod(std::floor(T6_28838), 3.0) + 3.0), 3.0); double v_28840 = (T6_28838 - std::floor(T6_28838)); Value q2_28841 = ({ Value t51581 = G.NEON3_3169; element(t51581, element(G.COLS3_3170, Jmod(double(i32(i_28772) & i32(255.0)), 7.0))); }); Value q22_28842 = ({ Value t51582 = G.NEON3_3169; element(t51582, element(G.COLS3_3170, Jmod(double(i32((i_28772 + 2.0)) & i32(255.0)), 7.0))); }); double on14_28843 = (0.4 + (0.6 * num(get(L6_28836, NM(65), SITE(32366)))));
(void)({ const Value t51583 = c3_28835; invoke(t51583, NM(35), SITE(32367), nullptr, uint32_t(0)); });
(void)({ const Value t51584 = c3_28835; invoke(t51584, NM(119), SITE(32368), nullptr, uint32_t(0)); });
(void)({ const Value t51585 = c3_28835; ({ const Value t51586[] = {({ const Value t51587 = P16_28834; ({ const Value t51588[] = {Value(0.9)}; invoke(t51587, NM(477), SITE(32369), t51588, uint32_t(1)); }); }), ({ const Value t51589 = P16_28834; ({ const Value t51590[] = {Value(18.7)}; invoke(t51589, NM(560), SITE(32370), t51590, uint32_t(1)); }); }), Value((9.8 * num(get(P16_28834, NM(302), SITE(32371))))), Value((12.4 * num(get(P16_28834, NM(302), SITE(32372)))))}; invoke(t51585, NM(120), SITE(32373), t51586, uint32_t(4)); }); });
(void)({ const Value t51591 = c3_28835; invoke(t51591, NM(121), SITE(32374), nullptr, uint32_t(0)); });
(void)({ const Value t51592 = P16_28834; ({ const Value t51593[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t51594 = K3_28833; ({ const Value t51595[] = {({ const Value t51596 = K3_28833; ({ const Value t51597[] = {G.BLACK13_3252, q2_28841, Value((0.3 * on14_28843))}; invoke(t51596, NM(556), SITE(32375), t51597, uint32_t(3)); }); })}; invoke(t51594, NM(555), SITE(32376), t51595, uint32_t(1)); }); }), Value(false)}; invoke(t51592, NM(476), SITE(32377), t51593, uint32_t(6)); }); });
if ((k_28839 == 0.0)) {
{ double e_28844 = 0.0;
for (; (e_28844 < 7.0); (e_28844 = (e_28844 + 1.0))) {
(void)({ const Value t51599 = P16_28834; ({ const Value t51600[] = {Value((1.6 + (e_28844 * 1.4))), Value((6.3 + Jmod(((v_28840 * 14.0) + (e_28844 * 5.3)), 14.0))), Value(0.8), ({ const Value t51601 = K3_28833; ({ const Value t51602[] = {(truthy(double(i32(e_28844) & i32(1.0))) ? q2_28841 : q22_28842), Value((0.8 * on14_28843))}; invoke(t51601, NM(555), SITE(32378), t51602, uint32_t(2)); }); }), Value(false)}; invoke(t51599, NM(349), SITE(32379), t51600, uint32_t(5)); }); });
} }
} else {
if ((k_28839 == 1.0)) {
{ double e_28845 = 0.0;
for (; (e_28845 < 5.0); (e_28845 = (e_28845 + 1.0))) {
(void)({ const Value t51604 = P16_28834; ({ const Value t51605[] = {listed({listed({Value((((-6.0) + (v_28840 * 8.0)) + (e_28845 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_28840 * 8.0)) + (e_28845 * 4.0))), Value(18.7)}), listed({Value(((v_28840 * 8.0) + (e_28845 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_28840 * 8.0)) + (e_28845 * 4.0))), Value(6.3)})}), ({ const Value t51606 = K3_28833; ({ const Value t51607[] = {q22_28842, Value((0.5 * on14_28843))}; invoke(t51606, NM(555), SITE(32380), t51607, uint32_t(2)); }); }), Value(false)}; invoke(t51604, NM(562), SITE(32381), t51605, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t51608 = P16_28834; ({ const Value t51609[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_28840))), null, Value(true)}; invoke(t51608, NM(349), SITE(32382), t51609, uint32_t(5)); }); });
(void)({ const Value t51610 = P16_28834; ({ const Value t51611[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_28840) - 1.0))))), ({ const Value t51612 = K3_28833; ({ const Value t51613[] = {q2_28841, Value((0.8 * on14_28843))}; invoke(t51612, NM(555), SITE(32383), t51613, uint32_t(2)); }); }), Value(false)}; invoke(t51610, NM(349), SITE(32384), t51611, uint32_t(5)); }); });
(void)({ const Value t51614 = P16_28834; ({ const Value t51615[] = {TX(2205), Value(5.8), Value(11.4), Value(2.4), ({ const Value t51616 = K3_28833; ({ const Value t51617[] = {G.WHITE15_3250, Value(on14_28843)}; invoke(t51616, NM(555), SITE(32385), t51617, uint32_t(2)); }); })}; invoke(t51614, NM(39), SITE(32386), t51615, uint32_t(5)); }); });
}
}
}
(void)({ const Value t51618 = c3_28835; invoke(t51618, NM(40), SITE(32387), nullptr, uint32_t(0)); });
(void)({ const Value t51619[] = {K3_28833, ({ const Value t51620 = P16_28834; ({ const Value t51621[] = {Value(5.8)}; invoke(t51620, NM(477), SITE(32388), t51621, uint32_t(1)); }); }), ({ const Value t51622 = P16_28834; ({ const Value t51623[] = {Value(12.4)}; invoke(t51622, NM(560), SITE(32389), t51623, uint32_t(1)); }); }), Value((11.0 * num(get(P16_28834, NM(302), SITE(32390))))), q2_28841, Value((0.3 * num(get(L6_28836, NM(65), SITE(32391)))))}; call(G.glow3_3175, undefined, t51619, uint32_t(6)); });
return undefined;
}
// sloughs 111676
Value f3318(Value K2_29950, Value water5_29951, Value weed_29952) { Globals& G = *now_; 
const Value t53813 = K2_29950; needObject(t53813); Value c2_29953 = get(t53813, NM(186), SITE(33654)); Value css12_29954 = get(t53813, NM(555), SITE(33655)); Value mixc18_29955 = get(t53813, NM(556), SITE(33656)); Value L5_29956 = get(t53813, NM(207), SITE(33657)); Value world_29957 = get(t53813, NM(500), SITE(33658)); Value PX_29958 = get(t53813, NM(592), SITE(33659)); Value PY_29959 = get(t53813, NM(593), SITE(33660)); Value box11_29960 = get(t53813, NM(476), SITE(33661)); Value right2_29961 = get(t53813, NM(595), SITE(33662)); Value f3_29962 = get(t53813, NM(116), SITE(33663)); Value dz_29963 = get(t53813, NM(587), SITE(33664)); double m3_29964 = (num(f3_29962) / num(add(Value(68.0), dz_29963))); double a2_29965 = (std::floor(({ double t53817 = ({ Value t53816 = get(K2_29950, NM(103), SITE(33665)); (num(t53816) - (({ Value t53815 = ({ const Value t53814[] = {get(K2_29950, NM(103), SITE(33666)), Value(68.0)}; call(PX_29958, undefined, t53814, uint32_t(2)); }); (num(t53815) - num(get(box11_29960, NM(7), SITE(33667)))); }) / m3_29964)); }); (t53817 / G.POOL2_3507); })) - 1.0); double b_29966 = (std::ceil(({ Value t53820 = ({ Value t53819 = get(K2_29950, NM(103), SITE(33668)); add(t53819, Value(((num(right2_29961) - num(({ const Value t53818[] = {get(K2_29950, NM(103), SITE(33669)), Value(68.0)}; call(PX_29958, undefined, t53818, uint32_t(2)); }))) / m3_29964))); }); (num(t53820) / G.POOL2_3507); })) + 1.0);
{ Box* i_29967 = box(Value(a2_29965));
for (bool t53821 = false;; t53821 = true) { if (t53821) { i_29967 = box(i_29967->v); (i_29967->v = Value((num(i_29967->v) + 1.0)));
 } if (!less(i_29967->v, Value(b_29966), 2)) break;
{
Value q2_29968 = ({ const Value t53822[] = {get(world_29957, NM(492), SITE(33670)), i_29967->v}; call(G.pool3_3508, undefined, t53822, uint32_t(2)); });
if ((!truthy(q2_29968) || less(({ const Value t53823[] = {K2_29950, element(q2_29968, 0.0), TX(2248)}; call(G.share6_3514, undefined, t53823, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H7_29969 = ({ const Value t53824[] = {K2_29950, element(q2_29968, 0.0)}; call(G.levOf_3513, undefined, t53824, uint32_t(2)); });
(void)({ const Value t53826 = ({ const Value t53825[] = {weed_29952}; call(css12_29954, undefined, t53825, uint32_t(1)); }); set(c2_29953, NM(27), t53826, SITE(33671)); t53826; });
(void)f3319(1.06, c2_29953, i_29967, PX_29958, q2_29968, PY_29959, H7_29969);
(void)({ const Value t53827 = c2_29953; invoke(t53827, NM(204), SITE(33672), nullptr, uint32_t(0)); });
(void)({ const Value t53829 = ({ const Value t53828[] = {water5_29951}; call(css12_29954, undefined, t53828, uint32_t(1)); }); set(c2_29953, NM(27), t53829, SITE(33673)); t53829; });
(void)f3319(1.0, c2_29953, i_29967, PX_29958, q2_29968, PY_29959, H7_29969);
(void)({ const Value t53830 = c2_29953; invoke(t53830, NM(204), SITE(33674), nullptr, uint32_t(0)); });
if (less(get(L5_29956, NM(576), SITE(33675)), Value(0.05), 1)) {
{
(void)({ const Value t53833 = ({ const Value t53831[] = {({ const Value t53832[] = {get(L5_29956, NM(579), SITE(33676)), G.WHITE18_3476, Value(0.3)}; call(mixc18_29955, undefined, t53832, uint32_t(3)); }), Value((0.26 * num(get(L5_29956, NM(576), SITE(33677)))))}; call(css12_29954, undefined, t53831, uint32_t(2)); }); set(c2_29953, NM(27), t53833, SITE(33678)); t53833; });
(void)({ const Value t53834 = c2_29953; invoke(t53834, NM(119), SITE(33679), nullptr, uint32_t(0)); });
{ double e_29976 = 0.0;
for (; (e_29976 < 5.0); (e_29976 = (e_29976 + 1.0))) {
{
double z_29977 = (60.0 + (6.0 * num(({ const Value t53836[] = {i_29967->v, Value(e_29976), Value(7.0)}; call(G.hash_268, undefined, t53836, uint32_t(3)); }))));
(void)({ const Value t53837 = c2_29953; ({ const Value t53838[] = {({ const Value t53839[] = {({ Value t53842 = element(q2_29968, 0.0); add(t53842, Value(({ double t53841 = (num(element(q2_29968, 1.0)) * 1.3); (t53841 * (num(({ const Value t53840[] = {i_29967->v, Value(e_29976), Value(8.0)}; call(G.hash_268, undefined, t53840, uint32_t(3)); })) - 0.5)); }))); }), Value(z_29977)}; call(PX_29958, undefined, t53839, uint32_t(2)); }), ({ const Value t53843[] = {H7_29969, Value(z_29977)}; call(PY_29959, undefined, t53843, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t53844[] = {i_29967->v, Value(e_29976), Value(9.0)}; call(G.hash_268, undefined, t53844, uint32_t(3)); })))) * m3_29964)), Value(0.9)}; invoke(t53837, NM(120), SITE(33680), t53838, uint32_t(4)); }); });
}
} }
(void)({ const Value t53845 = c2_29953; invoke(t53845, NM(204), SITE(33681), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53850 = ({ const Value t53846[] = {({ const Value t53847[] = {weed_29952, ({ const Value t53848 = L5_29956; ({ const Value t53849[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t53848, NM(193), SITE(33682), t53849, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_29955, undefined, t53847, uint32_t(3)); })}; call(css12_29954, undefined, t53846, uint32_t(1)); }); set(c2_29953, NM(27), t53850, SITE(33683)); t53850; });
(void)({ const Value t53851 = c2_29953; invoke(t53851, NM(119), SITE(33684), nullptr, uint32_t(0)); });
{ double e_29978 = 0.0;
for (; (e_29978 < 9.0); (e_29978 = (e_29978 + 1.0))) {
{
double z_29979 = (59.5 + (7.0 * num(({ const Value t53853[] = {i_29967->v, Value(e_29978), Value(10.0)}; call(G.hash_268, undefined, t53853, uint32_t(3)); })))); Value x_29980 = ({ const Value t53854[] = {({ Value t53857 = element(q2_29968, 0.0); add(t53857, Value(({ double t53856 = (num(element(q2_29968, 1.0)) * 1.5); (t53856 * (num(({ const Value t53855[] = {i_29967->v, Value(e_29978), Value(11.0)}; call(G.hash_268, undefined, t53855, uint32_t(3)); })) - 0.5)); }))); }), Value(z_29979)}; call(PX_29958, undefined, t53854, uint32_t(2)); }); double w_29981 = ((0.3 + (0.4 * num(({ const Value t53858[] = {i_29967->v, Value(e_29978), Value(12.0)}; call(G.hash_268, undefined, t53858, uint32_t(3)); })))) * m3_29964);
(void)({ const Value t53859 = c2_29953; ({ const Value t53860[] = {add(x_29980, Value(w_29981)), ({ const Value t53861[] = {H7_29969, Value(z_29979)}; call(PY_29959, undefined, t53861, uint32_t(2)); })}; invoke(t53859, NM(326), SITE(33685), t53860, uint32_t(2)); }); });
(void)({ const Value t53862 = c2_29953; ({ const Value t53863[] = {x_29980, ({ const Value t53864[] = {H7_29969, Value(z_29979)}; call(PY_29959, undefined, t53864, uint32_t(2)); }), Value(w_29981), Value(Jmax(0.6, (w_29981 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53862, NM(324), SITE(33686), t53863, uint32_t(7)); }); });
}
} }
(void)({ const Value t53865 = c2_29953; invoke(t53865, NM(204), SITE(33687), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r4 113791
Value f3361(double n3_30418, double i_30402) { Globals& G = *now_; 
return ({ const Value t54979[] = {Value(i_30402), Value(n3_30418), Value(91.0)}; call(G.hash_268, undefined, t54979, uint32_t(3)); });
}
// function 116843
Value w3428(const Call& c) { (void)c;   const Value c2_30900 = c.fn->held_()[0];   
return ({ const Value t56070 = c2_30900; invoke(t56070, NM(204), SITE(34987), nullptr, uint32_t(0)); });
}
// function 117366
Value w3482(const Call& c) { (void)c;   const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1]; const double S44_31157 = num(c.fn->held_()[2]); const Value st6_31143 = c.fn->held_()[3];   
return f3448(K2_31141, Q6_31142, 39.7, (-2.9), 90.0, (0.5 * S44_31157), 4.0, ({ Obj* t56895 = object(4); copyInto(t56895, st6_31143); t56895->put(NM(617), Value(true)); t56895->put(NM(1728), Value(0.2)); t56895->put(NM(1729), Value(0.1)); Value{t56895}; }));
}
// function 117470
Value w3502(const Call& c) { (void)c;   const Value U2_31322 = c.fn->held_()[0]; const Value out10_31324 = c.fn->held_()[1]; const Value K2_31320 = c.fn->held_()[2]; const Value Q6_31321 = c.fn->held_()[3];  Value i_31325 = c[0]; Value r4_31326 = c[1]; 
double X_31327 = (num(add(i_31325, Value(0.5))) * 26.0);
if (!truthy(({ const Value t57073 = U2_31322; ({ const Value t57074[] = {Value(X_31327), Value(56.0), Value(16.0)}; invoke(t57073, NM(446), SITE(35614), t57074, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t57075[] = {Value(0.0)}; call(r4_31326, undefined, t57075, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t57076 = out10_31324; ({ const Value t57077[] = {listed({Value(56.0), Value(function(w3503, "", 0, {U2_31322, Value(X_31327), r4_31326}, 2))})}; invoke(t57076, NM(2), SITE(35615), t57077, uint32_t(1)); }); });
} else {
if (less(({ const Value t57078[] = {Value(0.0)}; call(r4_31326, undefined, t57078, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t57079 = out10_31324; ({ const Value t57080[] = {listed({Value(55.0), Value(function(w3504, "", 0, {r4_31326, K2_31320, Q6_31321, U2_31322, Value(X_31327), i_31325}, 2))})}; invoke(t57079, NM(2), SITE(35616), t57080, uint32_t(1)); }); });
} else {
(void)({ const Value t57081 = out10_31324; ({ const Value t57082[] = {listed({Value(55.0), Value(function(w3505, "", 0, {K2_31320, Q6_31321, U2_31322, Value(X_31327), i_31325}, 2))})}; invoke(t57081, NM(2), SITE(35617), t57082, uint32_t(1)); }); });
}
}
return undefined;
}
// t 117592
Value f3519(Value q2_31432, Value K2_31416, Value U2_31418) { 
return ({ const Value t57408 = K2_31416; ({ const Value t57409[] = {({ const Value t57410 = U2_31418; ({ const Value t57411[] = {q2_31432}; invoke(t57410, NM(876), SITE(35769), t57411, uint32_t(1)); }); })}; invoke(t57408, NM(555), SITE(35770), t57409, uint32_t(1)); }); });
}
// function 117792
Value w3534(const Call& c) { Globals& G = *now_; (void)c;   const double w_31523 = num(c.fn->held_()[0]); const double h4_31524 = num(c.fn->held_()[1]); const double sd_31522 = num(c.fn->held_()[2]);  Value B14_31526 = c[0]; 
return ({ const Value t57606 = G.TOWER2_3641; ({ const Value t57607[] = {B14_31526, Value(w_31523), Value(h4_31524), Value(sd_31522)}; invoke(t57606, NM(574), SITE(35884), t57607, uint32_t(4)); }); });
}
// edge6 118338
Value f3585(Value K2_31934, Value Q6_31935) { Globals& G = *now_; 
const Value t58625 = K2_31934; needObject(t58625); Value X0_31936 = get(t58625, NM(498), SITE(36545)); Value X1_31937 = get(t58625, NM(499), SITE(36546)); Value world_31938 = get(t58625, NM(500), SITE(36547)); double z_31939 = 22.6;
if ((less(get(K2_31934, NM(587), SITE(36548)), Value(1.0), 0) && less(add(Value(z_31939), get(K2_31934, NM(587), SITE(36549))), Value(10.0), 1))) {
{ Box* i_31940 = box(Value(std::floor((num(X0_31936) / 13.0))));
for (bool t58626 = false;; t58626 = true) { if (t58626) { i_31940 = box(i_31940->v); (i_31940->v = Value((num(i_31940->v) + 1.0)));
 } if (!({ Value t58627 = i_31940->v; less(t58627, Value(std::ceil((num(X1_31937) / 13.0))), 2); })) break;
{
double X_31941 = (num(add(i_31940->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t58636 = ({ const bool t58633 = ((less(f3586(0.0, Q6_31935, i_31940), Value(0.5), 1) || less(Value(X_31941), add(({ const Value t58628 = Q6_31935; ({ const Value t58629[] = {Value(z_31939)}; invoke(t58628, NM(60), SITE(36550), t58629, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_31941 > (num(({ const Value t58630 = Q6_31935; ({ const Value t58631[] = {Value(z_31939)}; invoke(t58630, NM(129), SITE(36551), t58631, uint32_t(1)); }); })) - 14.0))); t58633 ? Value(t58633) : ({ const Value t58632[] = {world_31938, Value(X_31941)}; call(G.lockAt_3589, undefined, t58632, uint32_t(2)); }); }); truthy(t58636) ? t58636 : ({ const Value t58634 = get(K2_31934, NM(450), SITE(36552)); ({ const Value t58635[] = {Value(function(w3589, "", 1, {Value(X_31941)}, 2))}; invoke(t58634, NM(73), SITE(36553), t58635, uint32_t(1)); }); }); }))) {
continue;
}
Value o_31945 = get(get(K2_31934, NM(186), SITE(36554)), NM(30), SITE(36555));
(void)({ Value t58639 = get(K2_31934, NM(186), SITE(36557)); ({ const double t58638 = (num(o_31945) * (1.0 - (0.5 * num(({ const Value t58637[] = {Value((num(get(K2_31934, NM(645), SITE(36556))) / 1.6))}; call(G.clamp4_264, undefined, t58637, uint32_t(1)); }))))); set(t58639, NM(30), Value(t58638), SITE(36558)); t58638; }); });
if (equal(get(Q6_31935, NM(83), SITE(36559)), TX(2295))) {
(void)({ const Value t58640[] = {K2_31934, glue({TX(2346), Value(f3588(6.0, i_31940, Q6_31935))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t58641 = K2_31934; ({ const Value t58642[] = {Value(X_31941), Value(z_31939)}; invoke(t58641, NM(592), SITE(36560), t58642, uint32_t(2)); }); }), ({ const Value t58643 = K2_31934; ({ const Value t58644[] = {({ const Value t58645 = world_31938; ({ const Value t58646[] = {Value(X_31941)}; invoke(t58645, NM(42), SITE(36561), t58646, uint32_t(1)); }); }), Value(z_31939)}; invoke(t58643, NM(593), SITE(36562), t58644, uint32_t(2)); }); }), Value(({ Value t58647 = get(K2_31934, NM(116), SITE(36563)); (num(t58647) / num(add(Value(z_31939), get(K2_31934, NM(587), SITE(36564))))); })), Value(function(w3590, "", 1, {Value(reinterpret_cast<uint64_t>(i_31940), 0), Q6_31935}, 2))}; call(G.lay2_7774, undefined, t58640, uint32_t(9)); });
} else {
if (equal(get(Q6_31935, NM(83), SITE(36565)), TX(1992))) {
(void)({ const Value t58648[] = {K2_31934, TX(2347), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t58649 = K2_31934; ({ const Value t58650[] = {Value(X_31941), Value(z_31939)}; invoke(t58649, NM(592), SITE(36566), t58650, uint32_t(2)); }); }), ({ const Value t58651 = K2_31934; ({ const Value t58652[] = {({ const Value t58653 = world_31938; ({ const Value t58654[] = {Value(X_31941)}; invoke(t58653, NM(42), SITE(36567), t58654, uint32_t(1)); }); }), Value(z_31939)}; invoke(t58651, NM(593), SITE(36568), t58652, uint32_t(2)); }); }), Value(({ Value t58655 = get(K2_31934, NM(116), SITE(36569)); (num(t58655) / num(add(Value(z_31939), get(K2_31934, NM(587), SITE(36570))))); })), Value(function(w3591, "", 1, {}, 2))}; call(G.lay2_7774, undefined, t58648, uint32_t(9)); });
} else {
(void)({ const Value t58656[] = {K2_31934, glue({TX(2348), Value(f3588(8.0, i_31940, Q6_31935))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t58657 = K2_31934; ({ const Value t58658[] = {Value(X_31941), Value(z_31939)}; invoke(t58657, NM(592), SITE(36571), t58658, uint32_t(2)); }); }), ({ const Value t58659 = K2_31934; ({ const Value t58660[] = {({ const Value t58661 = world_31938; ({ const Value t58662[] = {Value(X_31941)}; invoke(t58661, NM(42), SITE(36572), t58662, uint32_t(1)); }); }), Value(z_31939)}; invoke(t58659, NM(593), SITE(36573), t58660, uint32_t(2)); }); }), Value(({ Value t58663 = get(K2_31934, NM(116), SITE(36574)); (num(t58663) / num(add(Value(z_31939), get(K2_31934, NM(587), SITE(36575))))); })), Value(function(w3592, "", 1, {Value(reinterpret_cast<uint64_t>(i_31940), 0), Q6_31935}, 2))}; call(G.lay2_7774, undefined, t58656, uint32_t(9)); });
}
}
(void)({ const Value t58664 = o_31945; set(get(K2_31934, NM(186), SITE(36576)), NM(30), t58664, SITE(36577)); t58664; });
}
} }
}
return undefined;
}
// gateFace 119548
Value f3674(Value B14_32609, double w_32610, double h4_32611, Value inner_32612) { Globals& G = *now_; 
Value face7_32613 = ({ const Value t60010 = (truthy(inner_32612) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t60011[] = {Value(function(w3675, "", 1, {}, 2))}; invoke(t60010, NM(16), SITE(37379), t60011, uint32_t(1)); }); }); double x_32614 = ((-w_32610) / 2.0);
for (Walk t60012(listed({Value(0.0), Value(1.0)})); t60012.next();) { Value e_32616 = t60012.now();
{
double y_32617 = ((num(e_32616) * h4_32611) / 2.0);
(void)({ const Value t60013 = B14_32609; ({ const Value t60014[] = {Value(x_32614), Value(y_32617), Value(w_32610), Value((h4_32611 / 2.0)), face7_32613, Value(0.0)}; invoke(t60013, NM(476), SITE(37380), t60014, uint32_t(6)); }); });
for (Walk t60015(listed({Value(0.9), Value(1.5), Value(2.1)})); t60015.next();) { Value r4_32618 = t60015.now();
(void)({ const Value t60016 = B14_32609; ({ const Value t60017[] = {Value(x_32614), (truthy(e_32616) ? add(add(Value(y_32617), r4_32618), Value(0.2)) : Value((((y_32617 + (h4_32611 / 2.0)) - num(r4_32618)) - 0.4))), Value(w_32610), Value(0.14), ({ const Value t60018 = face7_32613; ({ const Value t60019[] = {Value(function(w3676, "", 1, {}, 2))}; invoke(t60018, NM(16), SITE(37381), t60019, uint32_t(1)); }); }), Value(0.0)}; invoke(t60016, NM(476), SITE(37382), t60017, uint32_t(6)); }); });
}
{ double u_32620 = 1.0;
for (; (u_32620 < 6.0); (u_32620 = (u_32620 + 1.0))) {
(void)({ const Value t60021 = B14_32609; ({ const Value t60022[] = {Value(((x_32614 + ((w_32610 * u_32620) / 6.0)) - 0.03)), Value(y_32617), Value(0.06), Value((h4_32611 / 2.0)), ({ const Value t60023 = face7_32613; ({ const Value t60024[] = {Value(function(w3677, "", 1, {}, 2))}; invoke(t60023, NM(16), SITE(37383), t60024, uint32_t(1)); }); }), Value(0.0)}; invoke(t60021, NM(476), SITE(37384), t60022, uint32_t(6)); }); });
} }
(void)({ const Value t60025[] = {B14_32609, Value(x_32614), Value((truthy(e_32616) ? (y_32617 + 0.3) : ((y_32617 + (h4_32611 / 2.0)) - 0.75))), Value(w_32610), Value(0.45)}; call(G.hazard_3767, undefined, t60025, uint32_t(5)); });
(void)({ const Value t60026 = B14_32609; ({ const Value t60027[] = {Value(x_32614), Value((truthy(e_32616) ? y_32617 : ((y_32617 + (h4_32611 / 2.0)) - 0.16))), Value(w_32610), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t60026, NM(476), SITE(37385), t60027, uint32_t(6)); }); });
}
}
return undefined;
}
// function 119566
Value w3679(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32623 = c.fn->held_()[0]; const Value time_32628 = c.fn->held_()[1]; const Value q2_32624 = c.fn->held_()[2]; const Value S44_32625 = c.fn->held_()[3]; const Value i_32626 = c.fn->held_()[4]; const Value k_32627 = c.fn->held_()[5];  Value c2_32629 = c[0]; 
return ({ Value t60034 = ({ const Value t60032[] = {c2_32629, w_32623, Value((std::floor((num(time_32628) * 10.0)) / 10.0))}; call(G.FAKE_3777, undefined, t60032, uint32_t(3)); }); Value t60035 = element(get(S44_32625, NM(124), SITE(37386)), i_32626); f3640(t60034, q2_32624, S44_32625, i_32626, k_32627, Value(0.0), Value(0.0), Value(0.0), 20.0, t60035, (truthy(get(q2_32624, NM(271), SITE(37388))) ? ({ const Value t60033[] = {element(get(S44_32625, NM(124), SITE(37387)), i_32626)}; call(G.tone_3758, undefined, t60033, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// sign4 121361
Value f3740(double x_33089, double y_33090, double h4_33091, double post2_33092, Value P15_33070, Value name_33075, Value mat5_33072, Value K2_33069, Value col_33082, Value L5_33076, Value r4_33071) { Globals& G = *now_; if (missing(h4_33091)) h4_33091 = 1.25; if (missing(post2_33092)) post2_33092 = 1.3; 
if (truthy(post2_33092)) {
(void)({ const Value t61050 = P15_33070; ({ const Value t61051[] = {({ const Value t61052 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61053[] = {Value(function(w3741, "", 1, {Value(x_33089), name_33075, Value(h4_33091), Value(y_33090), Value(post2_33092)}, 2))}; invoke(t61052, NM(16), SITE(38026), t61053, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t61050, NM(210), SITE(38027), t61051, uint32_t(3)); }); });
}
(void)({ const Value t61054 = P15_33070; ({ const Value t61055[] = {Value(((x_33089 - ((num(lengthOf(name_33075, SITE(38028))) * h4_33091) * 0.34)) - 0.4)), Value((y_33090 - 0.35)), Value((((num(lengthOf(name_33075, SITE(38029))) * h4_33091) * 0.68) + 0.8)), Value((h4_33091 + 0.5)), ({ const Value t61056[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_33072, undefined, t61056, uint32_t(1)); })}; invoke(t61054, NM(476), SITE(38030), t61055, uint32_t(5)); }); });
(void)({ const Value t61057[] = {K2_33069, P15_33070, name_33075, Value(x_33089), Value(y_33090), Value(h4_33091), col_33082, ({ const Value t61058 = L5_33076; ({ const Value t61059[] = {({ const Value t61060[] = {Value(5.0)}; call(r4_33071, undefined, t61060, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t61058, NM(220), SITE(38031), t61059, uint32_t(4)); }); })}; call(G.neonText2_3177, undefined, t61057, uint32_t(8)); });
return undefined;
}
// put7 122792
Value f3795(Value a2_33531, Value b_33532, Value t_33533, double L0_33525, double nb_33526, Value hide_33527) { Globals& G = *now_; 
{ double q2_33534 = Jmax(0.0, std::ceil(({ double t61947 = (num(a2_33531) - L0_33525); (t61947 / G.BIN2_3977); })));
for (; ({ double t61949 = q2_33534; (t61949 <= Jmin((nb_33526 - 1.0), (std::floor(({ double t61948 = (num(b_33532) - L0_33525); (t61948 / G.BIN2_3977); })) - 1.0))); }); (q2_33534 = (q2_33534 + 1.0))) {
if (less(t_33533, element(hide_33527, q2_33534), 0)) {
(void)({ const Value t61950 = t_33533; put(hide_33527, Value(q2_33534), t61950); t61950; });
}
} }
return undefined;
}
// r4 122804
Value f3797(Value e_33576, Value sd_33524, Value z_33543, Box* i_33547) { Globals& G = *now_; 
return ({ const Value t61956[] = {sd_33524, add(add(Value(4300.0), z_33543), e_33576), i_33547->v}; call(G.hash_268, undefined, t61956, uint32_t(3)); });
}
Value w3797(const Call& c) { (void)c; const Value sd_33524 = c.fn->held_()[0]; const Value z_33543 = c.fn->held_()[1]; Box* i_33547 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3797(c[0], sd_33524, z_33543, i_33547)); }
// at19 123714
Value f3896(Value X_34269, Value z_34270, Value h5_34271, Value PX_34242, Value PY_34243, Value world_34244) { 
return listed({({ const Value t63822[] = {X_34269, z_34270}; call(PX_34242, undefined, t63822, uint32_t(2)); }), ({ const Value t63823[] = {add(f3895(X_34269, world_34244), h5_34271), z_34270}; call(PY_34243, undefined, t63823, uint32_t(2)); })});
}
// function 129158
Value w4052(const Call& c) { (void)c;     Value v2_35508 = c[0]; 
return Value((num(v2_35508) * 1.14));
}
// land2 129260
Value f4065(Value a2_35641, Value b_35642, Value sc_35589, Value out10_35591, Value q2_35616, Value v_35627, Value side8_35605, double X_35610) { 
return ({ const Value t67058 = sc_35589; ({ const Value t67059[] = {out10_35591, ({ Value t67062 = ({ Value t67061 = get(q2_35616, NM(7), SITE(41138)); add(t67061, Value(({ Value t67060 = get(q2_35616, NM(186), SITE(41139)); (num(t67060) * num(add(v_35627, Value((num(side8_35605) * num(b_35642)))))); }))); }); add(t67062, Value((num(get(q2_35616, NM(126), SITE(41140))) * num(a2_35641)))); }), Value(({ Value t67065 = ({ Value t67064 = get(q2_35616, NM(493), SITE(41141)); add(t67064, Value(({ Value t67063 = get(q2_35616, NM(126), SITE(41142)); (num(t67063) * num(add(v_35627, Value((num(side8_35605) * num(b_35642)))))); }))); }); (num(t67065) - (num(get(q2_35616, NM(186), SITE(41143))) * num(a2_35641))); })), add(Value(X_35610), a2_35641)}; invoke(t67058, NM(175), SITE(41144), t67059, uint32_t(4)); }); });
}
// drop 129347
double f4070(Value w_35685, Value land2_35686, Value X_35687, Value z_35688, Value side8_35689) { Globals& G = *now_; 
Value b_35690 = ({ const Value t67145[] = {w_35685, X_35687}; call(G.at12_4188, undefined, t67145, uint32_t(2)); });
if (!truthy(b_35690)) {
return 0.0;
}
double e_35691 = ({ double t67146 = (num(X_35687) - num(get(b_35690, NM(103), SITE(41169)))); Jmin(t67146, (num(get(b_35690, NM(101), SITE(41170))) - num(X_35687))); });
return ({ Value t67156 = ({ const Value t67147 = land2_35686; ({ const Value t67148[] = {X_35687, z_35688, side8_35689}; invoke(t67147, NM(599), SITE(41171), t67148, uint32_t(3)); }); }); Jmax(num(t67156), ((e_35691 < 2.0) ? 0.0 : ({ double t67155 = ({ Value t67153 = get(b_35690, NM(718), SITE(41172)); Jmin(num(t67153), ({ double t67152 = G.HEAD3_4186; (t67152 + (((e_35691 - 2.0) * 0.62) * (1.0 + ({ double t67151 = (0.55 * num(({ const Value t67149[] = {get(w_35685, NM(492), SITE(41173)), Value(2663.0), Value((num(X_35687) / 23.0)), Value(((num(side8_35689) * (num(z_35688) - 33.0)) / 9.0))}; call(G.noise2_270, undefined, t67149, uint32_t(4)); }))); (t67151 * num(({ const Value t67150[] = {Value(e_35691), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t67150, uint32_t(3)); }))); })))); })); }); (t67155 * (1.0 - num(({ const Value t67154[] = {Value(std::fabs((num(z_35688) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t67154, uint32_t(3)); })))); }))); });
}
// inside9 129719
double f4123(Value F6_36094, Value e_36095) { Globals& G = *now_; 
Value n3_36096 = get(F6_36094, NM(1494), SITE(41664)); Value a2_36097 = ({ const Value t67859 = ({ Value t67858 = G.ROWS_3_4164; element(t67858, add(n3_36096, Value(1.0))); }); !t67859.none() ? t67859 : Value(0.0); }); Value b_36098 = element(G.ROWS_3_4164, n3_36096);
return ({ double t67862 = ({ Value t67860 = get(e_36095, NM(103), SITE(41665)); (num(t67860) - num(get(F6_36094, NM(117), SITE(41666)))); }); double t67863 = ({ Value t67861 = get(F6_36094, NM(61), SITE(41667)); (num(t67861) - num(get(e_36095, NM(103), SITE(41668)))); }); double t67864 = (num(get(e_36095, NM(493), SITE(41669))) - Jmax(57.0, num(a2_36097))); Jmin(Jmin(Jmin(t67862, t67863), t67864), (num(b_36098) - num(get(e_36095, NM(493), SITE(41670))))); });
}
// function 129753
Value w4136(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0]; const Value tiled2_36132 = c.fn->held_()[1]; const double j_36117 = num(c.fn->held_()[2]); const Value c2_36130 = c.fn->held_()[3];  Value e_36137 = c[0]; 
return ({ const Value t67998[] = {({ const Value t67999 = sc_36111; ({ const Value t68000[] = {f4133(e_36137, tiled2_36132, j_36117, c2_36130), Value(0.6)}; invoke(t67999, NM(584), SITE(41820), t68000, uint32_t(2)); }); }), get(get(e_36137, NM(1195), SITE(41821)), NM(259), SITE(41822))}; call(G.dim5_4191, undefined, t67998, uint32_t(2)); });
}
// bedOf2 129902
double f4190(Value X_36305, double v_36306, double mid6_36277, Value Q6_36268, Value cut3_36264, Value sd_36269) { Globals& G = *now_; 
return ({ double t68292 = ({ double t68291 = ({ double t68289 = (v_36306 + ({ double t68287 = (num(X_36305) - mid6_36277); (t68287 * num((equal(get(Q6_36268, NM(152), SITE(42142)), Value(21.0)) ? get(cut3_36264, NM(1058), SITE(42141)) : Value(0.0)))); })); (t68289 + (1.1 * num(({ const Value t68288[] = {sd_36269, Value(990.0), Value((num(X_36305) / 17.0))}; call(G.noise_269, undefined, t68288, uint32_t(3)); })))); }); (t68291 + (0.35 * num(({ const Value t68290[] = {sd_36269, Value(991.0), Value((num(X_36305) / 4.3))}; call(G.noise_269, undefined, t68290, uint32_t(3)); })))); }); (t68292 / num(get(Q6_36268, NM(819), SITE(42143)))); });
}
// mantle 130160
Value w4215(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36604 = c[0]; Value out10_36605 = c[1]; Value S03_36606 = c[2]; Value S110_36607 = c[3]; Value all6_36608 = c[4]; const Value t68685 = c[5]; needObject(t68685); Value tun_36609 = get(t68685, NM(1793), SITE(42372)); Value bri_36610 = get(t68685, NM(1810), SITE(42373)); Value town2_36611 = get(t68685, NM(487), SITE(42374)); Value stops2_36612 = get(t68685, NM(1811), SITE(42375)); Value rl2_36613 = c[6]; 
Value w_36614 = get(sc_36604, NM(4), SITE(42376)); Value st6_36615 = get(sc_36604, NM(268), SITE(42377)); Value sd_36616 = get(w_36614, NM(492), SITE(42378)); Value land2_36617 = get(sc_36604, NM(104), SITE(42379)); Value keep4_36618 = ({ const Value t68694 = ({ const Value t68688 = ({ const Value t68687 = out10_36605; Value t68686 = get(t68687, NM(400), SITE(42380)); if (!truthy(t68686)) { t68686 = construct(global(NM(679), SITE(42382)), nullptr, uint32_t(0)); set(t68687, NM(400), t68686, SITE(42381)); } t68686; }); ({ const Value t68689[] = {S03_36606}; invoke(t68688, NM(75), SITE(42383), t68689, uint32_t(1)); }); }); truthy(t68694) ? t68694 : ({ const Value t68692 = ({ const Value t68690 = get(out10_36605, NM(400), SITE(42384)); ({ const Value t68691[] = {S03_36606, f4222(sc_36604, S03_36606, S110_36607)}; invoke(t68690, NM(76), SITE(42385), t68691, uint32_t(2)); }); }); ({ const Value t68693[] = {S03_36606}; invoke(t68692, NM(75), SITE(42386), t68693, uint32_t(1)); }); }); }); Value look7_36619 = ({ Value t68696 = (less(get(sc_36604, NM(613), SITE(42387)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68696, ({ const Value t68695 = get(st6_36615, NM(1460), SITE(42388)); truthy(t68695) ? t68695 : TX(2); })); }); const Value t68699 = listOf(({ const Value t68697 = w_36614; ({ const Value t68698[] = {Value((num(add(S03_36606, S110_36607)) / 2.0))}; invoke(t68697, NM(684), SITE(42389), t68698, uint32_t(1)); }); })); Value ra_36620 = element(t68699, 0.0); Value rb_36621 = element(t68699, 1.0); Value rt_36622 = element(t68699, 2.0); bool hill2_36623 = (equal(get(get(w_36614, NM(104), SITE(42390)), NM(80), SITE(42391)), TX(509)) && !!truthy(get(({ Value t68700 = get(land2_36617, NM(646), SITE(42392)); element(t68700, (less(rt_36622, Value(0.5), 0) ? ra_36620 : rb_36621)); }), NM(1671), SITE(42393)))); Value kinds4_36624 = ({ Value t68701 = G.CROWNS_4232; element(t68701, (hill2_36623 ? TX(1289) : get(get(w_36614, NM(104), SITE(42394)), NM(80), SITE(42395)))); });
{ Box* j_36625 = box(Value(0.0)); double d_36626 = 5.0;
for (bool t68703 = false;; t68703 = true) { if (t68703) { j_36625 = box(j_36625->v); (j_36625->v = Value((num(j_36625->v) + 1.0)));
(void)(d_36626 = ({ double t68702 = d_36626; (t68702 + (5.4 + (d_36626 * 0.042))); }));
 } if (!(d_36626 < 185.0)) break;
for (Walk t68704(listed({Value((-1.0)), Value(1.0)})); t68704.next();) { Value side8_36627 = t68704.now();
{
double G22_36628 = (5.6 + (d_36626 * 0.038));
{ Box* i_36629 = box(Value(std::ceil((num(S03_36606) / G22_36628))));
for (bool t68705 = false;; t68705 = true) { if (t68705) { i_36629 = box(i_36629->v); (i_36629->v = Value((num(i_36629->v) + 1.0)));
 } if (!less(Value((num(i_36629->v) * G22_36628)), S110_36607, 0)) break;
{
if (less(({ const Value t68706 = get(out10_36605, NM(1806), SITE(42396)); truthy(t68706) ? t68706 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36630 = Value(function(w4216, "r4", 1, {sd_36616, Value(reinterpret_cast<uint64_t>(i_36629), 0), Value(reinterpret_cast<uint64_t>(j_36625), 0), side8_36627}, 2)); double X_36631 = ({ double t68708 = (num(S110_36607) - 0.01); Jmin(t68708, (num(({ Value t68707 = i_36629->v; add(t68707, Value((0.9 * num(f4216(Value(0.0), sd_36616, i_36629, j_36625, side8_36627))))); })) * G22_36628)); });
if (truthy(({ const Value t68718 = ({ const Value t68714 = ({ const Value t68709 = tun_36609; ({ const Value t68710[] = {Value(function(w4217, "", 1, {Value(X_36631)}, 2))}; invoke(t68709, NM(73), SITE(42397), t68710, uint32_t(1)); }); }); truthy(t68714) ? t68714 : ({ const bool t68713 = less(side8_36627, Value(0.0), 1); !t68713 ? Value(t68713) : ({ const Value t68711 = stops2_36612; ({ const Value t68712[] = {Value(function(w4218, "", 1, {Value(X_36631)}, 2))}; invoke(t68711, NM(73), SITE(42398), t68712, uint32_t(1)); }); }); }); }); truthy(t68718) ? t68718 : ({ const bool t68717 = (d_36626 < 60.0); !t68717 ? Value(t68717) : ({ const Value t68715 = town2_36611; ({ const Value t68716[] = {Value(function(w4219, "", 1, {Value(X_36631)}, 2))}; invoke(t68715, NM(73), SITE(42399), t68716, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_36632 = ({ const Value t68719 = sc_36604; ({ const Value t68720[] = {Value(X_36631), out10_36605}; invoke(t68719, NM(178), SITE(42400), t68720, uint32_t(2)); }); }); double D11_36633 = ({ double t68721 = d_36626; (t68721 * (1.0 + (0.1 * (num(f4216(Value(1.0), sd_36616, i_36629, j_36625, side8_36627)) - 0.5)))); }); Value o_36634 = add((less(side8_36627, Value(0.0), 0) ? get(p_36632, NM(1784), SITE(42401)) : get(p_36632, NM(1785), SITE(42402))), Value(D11_36633)); Value z_36635 = ({ const Value t68722 = sc_36604; ({ const Value t68723[] = {p_36632, Value((num(side8_36627) * num(o_36634)))}; invoke(t68722, NM(1807), SITE(42403), t68723, uint32_t(2)); }); }); Value h4_36636 = ({ const Value t68724 = sc_36604; ({ const Value t68725[] = {p_36632, side8_36627, o_36634, Value(X_36631)}; invoke(t68724, NM(1264), SITE(42404), t68725, uint32_t(4)); }); }); double hx7_36637 = (num(({ const Value t68726 = sc_36604; ({ const Value t68727[] = {({ const Value t68728 = sc_36604; ({ const Value t68729[] = {Value((X_36631 + 3.0)), out10_36605}; invoke(t68728, NM(178), SITE(42405), t68729, uint32_t(2)); }); }), side8_36627, o_36634, Value((X_36631 + 3.0))}; invoke(t68726, NM(1264), SITE(42406), t68727, uint32_t(4)); }); })) - num(h4_36636)); double hd_36638 = (num(({ const Value t68730 = sc_36604; ({ const Value t68731[] = {p_36632, side8_36627, add(o_36634, Value(3.0)), Value(X_36631)}; invoke(t68730, NM(1264), SITE(42407), t68731, uint32_t(4)); }); })) - num(h4_36636)); double steep3_36639 = (Jhypot(hx7_36637, hd_36638) / 3.0);
if (truthy(({ const bool t68733 = ((steep3_36639 < 0.32) || (steep3_36639 > 2.4)); t68733 ? Value(t68733) : ({ const Value t68732[] = {keep4_36618, Value(X_36631), Value(D11_36633), side8_36627}; call(G.held3_4242, undefined, t68732, uint32_t(4)); }); }))) {
continue;
}
double k_36640 = f4036(sc_36604, Value(X_36631), z_36635, Value(D11_36633), Value(steep3_36639));
if (((k_36640 < 0.3) || ({ Value t68741 = f4216(Value(2.0), sd_36616, i_36629, j_36625, side8_36627); less(t68741, Value(({ double t68740 = ({ double t68737 = (0.94 * num(({ const Value t68734[] = {Value(k_36640), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t68734, uint32_t(3)); }))); (t68737 * num((hill2_36623 ? ({ const Value t68735[] = {Value(0.62), Value(0.16), ({ const Value t68736[] = {Value(steep3_36639), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68736, uint32_t(3)); })}; call(G.mix3_265, undefined, t68735, uint32_t(3)); }) : Value(1.0)))); }); (t68740 * num(({ const Value t68738 = land2_36617; ({ const Value t68739[] = {Value(X_36631), z_36635}; invoke(t68738, NM(137), SITE(42408), t68739, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t68746 = less(({ const Value t68742 = land2_36617; ({ const Value t68743[] = {Value(X_36631), Value(((less(side8_36627, Value(0.0), 0) ? 36.0 : 49.0) + D11_36633)), side8_36627}; invoke(t68742, NM(599), SITE(42409), t68743, uint32_t(3)); }); }), Value(1.4), 1); !t68746 ? Value(t68746) : ({ const Value t68744 = bri_36610; ({ const Value t68745[] = {Value(function(w4220, "", 1, {Value(X_36631)}, 2))}; invoke(t68744, NM(73), SITE(42410), t68745, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t68756 = ({ const bool t68753 = !equal(({ const Value t68747 = sc_36604; ({ const Value t68748[] = {Value(X_36631), z_36635, h4_36636}; invoke(t68747, NM(1592), SITE(42411), t68748, uint32_t(3)); }); }), null); t68753 ? Value(t68753) : ({ const Value t68752 = ({ const bool t68749 = less(side8_36627, Value(0.0), 0); !t68749 ? Value(t68749) : lengthOf(rl2_36613, SITE(42412)); }); !truthy(t68752) ? t68752 : Value(less(({ const Value t68750 = get(sc_36604, NM(342), SITE(42413)); ({ const Value t68751[] = {rl2_36613, Value(X_36631), add(Value(30.0), o_36634)}; invoke(t68750, NM(530), SITE(42414), t68751, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68756) ? t68756 : get(({ const Value t68754 = sc_36604; ({ const Value t68755[] = {Value(X_36631), z_36635, h4_36636, side8_36627}; invoke(t68754, NM(1787), SITE(42415), t68755, uint32_t(4)); }); }), NM(586), SITE(42416)); }))) {
continue;
}
double up6_36641 = (4.0 / steep3_36639); double uX_36642 = (X_36631 + (up6_36641 * hx7_36637)); bool deep4_36643 = (less(j_36625->v, Value(1.0), 1) && ({ Value t68762 = ({ const Value t68757 = sc_36604; ({ const Value t68758[] = {({ const Value t68759 = sc_36604; ({ const Value t68760[] = {Value(uX_36642), out10_36605}; invoke(t68759, NM(178), SITE(42417), t68760, uint32_t(2)); }); }), side8_36627, Value(({ double t68761 = (num(o_36634) - D11_36633); Jmax(t68761, num(add(o_36634, Value((up6_36641 * hd_36638))))); })), Value(uX_36642)}; invoke(t68757, NM(1264), SITE(42418), t68758, uint32_t(4)); }); }); less(t68762, add(h4_36636, Value(2.5)), 1); })); Value kind3_36644 = ({ const Value t68763[] = {sc_36604, Value(X_36631), z_36635, f4216(Value(12.0), sd_36616, i_36629, j_36625, side8_36627), kinds4_36624}; call(G.kindAt2_4241, undefined, t68763, uint32_t(5)); }); Value at19_36645 = ({ const Value t68764[] = {Value(D11_36633), Value((num(get(p_36632, NM(542), SITE(42419))) - num(h4_36636)))}; call(G.stood_4239, undefined, t68764, uint32_t(2)); }); Value name_36646 = ({ const Value t68765[] = {kind3_36644, at19_36645, ({ Value t68766 = G.LOW8_4235; element(t68766, (hill2_36623 ? TX(1289) : get(get(w_36614, NM(104), SITE(42420)), NM(80), SITE(42421)))); }), Value(D11_36633), Value((num(get(p_36632, NM(542), SITE(42422))) - num(h4_36636)))}; call(G.young_4240, undefined, t68765, uint32_t(5)); });
{ Box* m3_36652 = box(Value(0.0));
for (bool t68767 = false;; t68767 = true) { if (t68767) { m3_36652 = box(m3_36652->v); (m3_36652->v = Value((num(m3_36652->v) + 1.0)));
 } if (!({ Value t68768 = m3_36652->v; less(t68768, Value(((less(at19_36645, Value(28.0), 0) && less(j_36625->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_36653 = (truthy(m3_36652->v) ? ({ const Value t68769[] = {Value((X_36631 + (((num(f4216(add(Value(20.0), m3_36652->v), sd_36616, i_36629, j_36625, side8_36627)) - 0.5) * 1.7) * G22_36628))), S03_36606, Value((num(S110_36607) - 0.01))}; call(G.clamp4_264, undefined, t68769, uint32_t(3)); }) : Value(X_36631)); Value o2_36654 = (truthy(m3_36652->v) ? Value(({ double t68770 = ((num(o_36634) - D11_36633) + 3.6); Jmax(t68770, num(add(o_36634, Value((((num(f4216(add(Value(24.0), m3_36652->v), sd_36616, i_36629, j_36625, side8_36627)) - 0.5) * 1.5) * G22_36628))))); })) : o_36634); Value p2_36655 = (truthy(m3_36652->v) ? ({ const Value t68771 = sc_36604; ({ const Value t68772[] = {X2_36653, out10_36605}; invoke(t68771, NM(178), SITE(42423), t68772, uint32_t(2)); }); }) : p_36632); Value h22_36656 = ({ const Value t68773 = sc_36604; ({ const Value t68774[] = {p2_36655, side8_36627, o2_36654, X2_36653}; invoke(t68773, NM(1809), SITE(42424), t68774, uint32_t(4)); }); });
if (equal(h22_36656, null)) {
continue;
}
if (truthy(({ const Value t68782 = m3_36652->v; !truthy(t68782) ? t68782 : ({ const Value t68781 = ({ const Value t68776 = ({ const Value t68775[] = {keep4_36618, X2_36653, Value(((num(o2_36654) - num(o_36634)) + D11_36633)), side8_36627}; call(G.held3_4242, undefined, t68775, uint32_t(4)); }); truthy(t68776) ? t68776 : Value((std::fabs((num(h22_36656) - num(h4_36636))) > 9.0)); }); truthy(t68781) ? t68781 : Value(!equal(({ const Value t68777 = sc_36604; ({ const Value t68778[] = {X2_36653, ({ const Value t68779 = sc_36604; ({ const Value t68780[] = {p2_36655, Value((num(side8_36627) * num(o2_36654)))}; invoke(t68779, NM(1807), SITE(42425), t68780, uint32_t(2)); }); }), h22_36656}; invoke(t68777, NM(1592), SITE(42426), t68778, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t68787 = (less(at19_36645, Value(12.0), 0) ? (1.3 + (1.3 * num(f4216(add(Value(5.0), m3_36652->v), sd_36616, i_36629, j_36625, side8_36627)))) : ({ Value t68784 = ({ const Value t68783[] = {name_36646, f4216(add(Value(5.0), m3_36652->v), sd_36616, i_36629, j_36625, side8_36627), Value(steep3_36639), at19_36645}; call(G.grown4_4237, undefined, t68783, uint32_t(4)); }); (num(t68784) * (truthy(m3_36652->v) ? 0.8 : 1.0)); })); Value t68788 = ({ const Value t68785[] = {name_36646, at19_36645}; call(G.below3_4238, undefined, t68785, uint32_t(2)); }); Value t68789 = (truthy(m3_36652->v) ? Value(function(w4221, "", 1, {r4_36630, Value(reinterpret_cast<uint64_t>(m3_36652), 0), sd_36616, Value(reinterpret_cast<uint64_t>(i_36629), 0), Value(reinterpret_cast<uint64_t>(j_36625), 0), side8_36627}, 2)) : r4_36630); Value t68790 = ({ Value t68786 = i_36629->v; add(t68786, m3_36652->v); }); f4226(out10_36605, all6_36608, st6_36615, p2_36655, side8_36627, o2_36654, X2_36653, h22_36656, hx7_36637, hd_36638, name_36646, Value(t68787), t68788, t68789, num(t68790), look7_36619, Value(0.0), Value((deep4_36643 || less(m3_36652->v, Value(0.0), 1))), undefined); });
}
} }
}
} }
}
}
} }
return undefined;
}
// r4 130310
Value f4259(Value e_36921, Value b_36904, Box* j_36906, Value bank7_36908, Box* m3_36909, Value side8_36905) { Globals& G = *now_; 
return ({ const Value t69210[] = {Value(double(i32(num(get(b_36904, NM(103), SITE(42725)))) | i32(0.0))), add(Value(1800.0), e_36921), ({ Value t69211 = add(Value((num(j_36906->v) * 8.0)), bank7_36908); add(t69211, Value((2.0 * num(m3_36909->v)))); }), side8_36905}; call(G.hash_268, undefined, t69210, uint32_t(4)); });
}
// function 130607
Value w4310(const Call& c) { (void)c;   const bool fresh5_37279 = truthy(c.fn->held_()[0]);  Value v_37300 = c[0]; 
return Value((num(v_37300) * (fresh5_37279 ? 0.5 : 0.62)));
}
// F6 132017
Value f4386(Value s2_37946, Value C7_37912, Value sc_37904, Value out10_37906) { 
Value p_37947 = ({ const Value t71271 = C7_37912; ({ const Value t71272[] = {s2_37946}; invoke(t71271, NM(75), SITE(43902), t71272, uint32_t(1)); }); });
if (!truthy(p_37947)) {
(void)({ const Value t71273 = C7_37912; ({ const Value t71274[] = {s2_37946, (p_37947 = ({ const Value t71275 = sc_37904; ({ const Value t71276[] = {s2_37946, out10_37906}; invoke(t71275, NM(178), SITE(43903), t71276, uint32_t(2)); }); }))}; invoke(t71273, NM(76), SITE(43904), t71274, uint32_t(2)); }); });
}
return p_37947;
}
// function 132239
Value w4415(const Call& c) { (void)c;     Value v_38178 = c[0]; 
return Value((num(v_38178) / 255.0));
}
// css12 132372
Value f4424(Value v_38303, Value tone3_38264) { 
const Value t71465 = listOf(({ const Value t71464[] = {v_38303}; call(tone3_38264, undefined, t71464, uint32_t(1)); })); Value r4_38304 = element(t71465, 0.0); Value g_38305 = element(t71465, 1.0); Value b_38306 = element(t71465, 2.0);
return glue({TX(470), Value(double(i32(num(r4_38304)) | i32(0.0))), TX(1), Value(double(i32(num(g_38305)) | i32(0.0))), TX(1), Value(double(i32(num(b_38306)) | i32(0.0))), TX(22)});
}
// line10 134924
Value f4510(Value p_38839, Value wide4_38840, Value f3_38841, Value shut3_38842, double step5_38748, double S03_38743, Value S110_38744, Value V5_38747, Value P15_38741, Value at19_38742) { Globals& G = *now_; 
Value l_38843 = Value(array());
for (Walk t72235(({ const Value t72237 = p_38839; invoke(t72237, NM(71), SITE(44291), nullptr, uint32_t(0)); })); t72235.next();) { const Value t72236 = listOf(t72235.now()); Value i_38848 = element(t72236, 0.0); Value q2_38849 = element(t72236, 1.0);
{
if (truthy(i_38848)) {
{
Value r4_38850 = element(p_38839, (num(i_38848) - 1.0)); double d_38851 = ({ Value t72238 = element(q2_38849, 0.0); (num(t72238) - num(element(r4_38850, 0.0))); }); Value n3_38852 = ({ const Value t72239[] = {Value(1.0), ({ const Value t72240[] = {Value((std::fabs(d_38851) / step5_38748))}; call(G.ceil_4408, undefined, t72240, uint32_t(1)); }), Value(((std::fabs(({ Value t72241 = element(q2_38849, 1.0); (num(t72241) - num(element(r4_38850, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_4406, undefined, t72239, uint32_t(3)); });
{ double k_38853 = 1.0;
for (; less(Value(k_38853), n3_38852, 0); (k_38853 = (k_38853 + 1.0))) {
(void)({ const Value t72243 = l_38843; ({ const Value t72244[] = {listed({({ Value t72245 = element(r4_38850, 0.0); add(t72245, Value(((d_38851 * k_38853) / num(n3_38852)))); }), ({ Value t72248 = element(r4_38850, 1.0); add(t72248, Value((({ double t72247 = ({ Value t72246 = element(q2_38849, 1.0); (num(t72246) - num(element(r4_38850, 1.0))); }); (t72247 * k_38853); }) / num(n3_38852)))); })})}; invoke(t72243, NM(2), SITE(44292), t72244, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t72249 = l_38843; ({ const Value t72250[] = {q2_38849}; invoke(t72249, NM(2), SITE(44293), t72250, uint32_t(1)); }); });
}
}
if (truthy(shut3_38842)) {
(void)({ const Value t72251 = l_38843; ({ const Value t72252[] = {element(l_38843, 0.0)}; invoke(t72251, NM(2), SITE(44294), t72252, uint32_t(1)); }); });
}
Value c2_38844 = f4497(f3_38841, undefined); Value N8_38845 = lengthOf(l_38843, SITE(44295)); Value X_38846 = ({ const Value t72253 = l_38843; ({ const Value t72254[] = {Value(function(w4511, "", 1, {Value(S03_38743), S110_38744, P15_38741, Value(step5_38748), at19_38742}, 2))}; invoke(t72253, NM(16), SITE(44296), t72254, uint32_t(1)); }); });
{ Box* i_38862 = box(Value(1.0));
for (bool t72255 = false;; t72255 = true) { if (t72255) { i_38862 = box(i_38862->v); (i_38862->v = Value((num(i_38862->v) + 1.0)));
 } if (!less(i_38862->v, N8_38845, 0)) break;
{
Value a2_38863 = element(X_38846, (num(i_38862->v) - 1.0)); Value b_38864 = element(X_38846, i_38862->v); Value n3_38865 = ({ double t72256 = (num(i_38862->v) - 1.0); f4512(t72256, num(i_38862->v), X_38846); });
if (!truthy(n3_38865)) {
continue;
}
Value p2_38867 = f4513((num(i_38862->v) - 1.0), N8_38845, i_38862, n3_38865, X_38846); Value q2_38868 = f4513(num(i_38862->v), N8_38845, i_38862, n3_38865, X_38846); double h4_38869 = (num(wide4_38840) / 2.0);
for (Walk t72257(listed({listed({a2_38863, p2_38867, Value((-1.0))}), listed({a2_38863, p2_38867, Value(1.0)}), listed({b_38864, q2_38868, Value(1.0)}), listed({a2_38863, p2_38867, Value((-1.0))}), listed({b_38864, q2_38868, Value(1.0)}), listed({b_38864, q2_38868, Value((-1.0))})})); t72257.next();) { const Value t72258 = listOf(t72257.now()); Value v_38875 = element(t72258, 0.0); Value m3_38876 = element(t72258, 1.0); Value e_38877 = element(t72258, 2.0);
(void)({ double t72259 = (num(element(m3_38876, 0.0)) * num(e_38877)); double t72260 = (num(element(m3_38876, 1.0)) * num(e_38877)); f4496(v_38875, t72259, t72260, (h4_38869 * (less(e_38877, Value(0.0), 0) ? (-1.0) : 1.0)), c2_38844, V5_38747); });
}
}
} }
return undefined;
}
// P15 135141
Value f4534(Value q2_39077, double x_39078, Value y_39079, Value at19_39061, Value p_39060) { 
return ({ const Value t72484[] = {q2_39077, Value(x_39078), add(get(p_39060, NM(542), SITE(44413)), y_39079)}; call(at19_39061, undefined, t72484, uint32_t(3)); });
}
// yy 137883
Value f4681(Value v_40029, Value xx_40019, Value t_40006, Value ax0_40013) { Globals& G = *now_; 
return ({ const Value t74303[] = {Value(f4680(xx_40019, true, t_40006)), get(t_40006, NM(369), SITE(45945)), Value(({ double t74305 = (num(v_40029) - num(xx_40019)); (t74305 / ({ const double t74304 = (num(ax0_40013) - num(xx_40019)); truthy(t74304) ? t74304 : 1.0; })); }))}; call(G.mix3_265, undefined, t74303, uint32_t(3)); });
}
// from4 137948
Value f4697(Value q2_40079, double y_40080, Value o_40081) { Globals& G = *now_; 
return (truthy(get(q2_40079, NM(302), SITE(46107))) ? get(get(q2_40079, NM(302), SITE(46095)), NM(129), SITE(46096)) : Value(({ double t74469 = ({ Value t74468 = (equal(get(get(q2_40079, NM(103), SITE(46099)), NM(83), SITE(46100)), TX(1081)) ? Value(1000000000.0) : get(get(q2_40079, NM(103), SITE(46097)), NM(129), SITE(46098))); Jmin(num(t74468), num(({ const Value t74466[] = {get(q2_40079, NM(103), SITE(46101)), ({ const Value t74467[] = {Value(y_40080), element(get(q2_40079, NM(7), SITE(46102)), 1.0), element(get(q2_40079, NM(7), SITE(46103)), 3.0)}; call(G.clamp4_264, undefined, t74467, uint32_t(3)); })}; call(G.lean2_4511, undefined, t74466, uint32_t(2)); }))); }); (t74469 - (truthy(get(o_40081, NM(103), SITE(46106))) ? 0.0 : (truthy(get(get(q2_40079, NM(103), SITE(46104)), NM(565), SITE(46105))) ? 1.5 : 0.2))); })));
}
// function 138014
Value w4705(const Call& c) { (void)c;     Value s2_40125 = c[0]; 
return get(s2_40125, NM(129), SITE(46128));
}
// H7 138310
Value f4744(Value x_40398, double b_40399, Value ground8_40375, Value off3_40374, Value sg_40378, Value M7_40379, Value cols3_40380, Value sc_40370, Value out10_40372) { 
Value p_40400 = f4742(x_40398, cols3_40380, sc_40370, M7_40379, sg_40378, out10_40372);
return ({ const Value t74875[] = {p_40400, ({ Value t74877 = ({ const Value t74876[] = {p_40400}; call(off3_40374, undefined, t74876, uint32_t(1)); }); add(t74877, Value((num(sg_40378) * b_40399))); }), Value((num(M7_40379) - (num(sg_40378) * num(x_40398))))}; call(ground8_40375, undefined, t74875, uint32_t(3)); });
}
// land2 138365
Value f4754(Value x_40448, Value b_40449, Value walk6_40433, Value sc_40426, Value off3_40430, Value mid6_40429, double sg_40431, Value cols3_40435, Value out10_40428) { 
Value p_40450 = f4752(x_40448, cols3_40435, sc_40426, mid6_40429, sg_40431, out10_40428);
return (((less(b_40449, Value(0.1), 0) && less(x_40448, element(walk6_40433, 0.0), 1)) && less(x_40448, element(walk6_40433, 1.0), 0)) ? ({ Value t74942 = get(p_40450, NM(542), SITE(46500)); add(t74942, element(walk6_40433, 2.0)); }) : ({ const Value t74943 = sc_40426; ({ const Value t74944[] = {p_40450, Value(1.0), add(off3_40430, b_40449), Value((num(mid6_40429) - (sg_40431 * num(x_40448))))}; invoke(t74943, NM(1264), SITE(46501), t74944, uint32_t(4)); }); }));
}
// bone2 138694
Value f4783(Value l_40636, double T6_40637, Value col_40638, Value tone3_40628, double w_40631, Value c2_40625) { Globals& G = *now_; 
for (Walk t75363(listed({listed({({ const Value t75365[] = {G.DARK10_4556}; call(tone3_40628, undefined, t75365, uint32_t(1)); }), Value((T6_40637 + (w_40631 * 1.6)))}), listed({col_40638, Value(T6_40637)})})); t75363.next();) { const Value t75364 = listOf(t75363.now()); Value a2_40639 = element(t75364, 0.0); Value b_40640 = element(t75364, 1.0);
{
(void)({ const Value t75366 = a2_40639; set(c2_40625, NM(289), t75366, SITE(46864)); t75366; });
(void)({ const Value t75367 = b_40640; set(c2_40625, NM(290), t75367, SITE(46865)); t75367; });
(void)({ const Value t75368 = c2_40625; invoke(t75368, NM(119), SITE(46866), nullptr, uint32_t(0)); });
(void)({ const Value t75369 = l_40636; ({ const Value t75370[] = {Value(function(w4784, "", 2, {c2_40625}, 2))}; invoke(t75369, NM(21), SITE(46867), t75370, uint32_t(1)); }); });
(void)({ const Value t75371 = c2_40625; invoke(t75371, NM(291), SITE(46868), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// up6 140343
Value f4928(Value p_41586, double h4_41587) { 
return listed({element(p_41586, 0.0), add(element(p_41586, 1.0), Value(h4_41587)), element(p_41586, 2.0)});
}
// function 144245
Value w5091(const Call& c) { (void)c;   const Value l_42553 = c.fn->held_()[0]; const Value o_42552 = c.fn->held_()[1];  Value a2_42554 = restArgs(c, 0); 
(void)({ const Value t79195 = l_42553; ({ const Value t79196[] = {a2_42554}; invoke(t79195, NM(2), SITE(49184), t79196, uint32_t(1)); }); });
(void)({ Arr* t79197 = array(1); spread(t79197, a2_42554); const Value t79197r = call(o_42552, undefined, t79197->a, uint32_t(t79197->n)); keep(t79197); t79197r; });
return undefined;
}
// edge7 144627
Value f5167(Value z_42933, Value n3_42733, Value us_42921, Value kind3_42745, Value Hd_42496, double zH_42498, Value own9_42470, Value bay4_42722, Value skin4_42744, Value O2_42716, Value len3_42475, Box* topH_42512, Value base11_42720, Value E2_42460, Box* hem_42726, Value roof6_42721) { 
double i_42934 = 0.0;
while ((({ double t79574 = i_42934; (t79574 < (num(n3_42733) - 2.0)); }) && less(element(us_42921, (i_42934 + 1.0)), z_42933, 0))) {
(i_42934 = (i_42934 + 1.0));
}
return (truthy(({ const Value t79581 = ({ const Value t79578 = ({ const bool t79575 = less(z_42933, element(us_42921, 0.0), 0); t79575 ? Value(t79575) : element(kind3_42745, i_42934); }); truthy(t79578) ? t79578 : ({ const Value t79577 = ({ const Value t79576 = Hd_42496; !truthy(t79576) ? t79576 : Value(less(z_42933, Value(zH_42498), 1)); }); !truthy(t79577) ? t79577 : Value(!truthy(own9_42470)); }); }); truthy(t79581) ? t79581 : ({ const Value t79580 = ({ const Value t79579 = bay4_42722; !truthy(t79579) ? t79579 : Value(less(z_42933, Value((num(element(bay4_42722, 0.0)) - 2.0)), 1)); }); !truthy(t79580) ? t79580 : Value(less(z_42933, element(bay4_42722, 1.0), 0)); }); })) ? null : Value(f5165(z_42933, skin4_42744, O2_42716, len3_42475, topH_42512, base11_42720, E2_42460, hem_42726, roof6_42721, bay4_42722)));
}
Value w5167(const Call& c) { (void)c; const Value n3_42733 = c.fn->held_()[0]; const Value us_42921 = c.fn->held_()[1]; const Value kind3_42745 = c.fn->held_()[2]; const Value Hd_42496 = c.fn->held_()[3]; const double zH_42498 = num(c.fn->held_()[4]); const Value own9_42470 = c.fn->held_()[5]; const Value bay4_42722 = c.fn->held_()[6]; const Value skin4_42744 = c.fn->held_()[7]; const Value O2_42716 = c.fn->held_()[8]; const Value len3_42475 = c.fn->held_()[9]; Box* topH_42512 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base11_42720 = c.fn->held_()[11]; const Value E2_42460 = c.fn->held_()[12]; Box* hem_42726 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof6_42721 = c.fn->held_()[14]; return Value(f5167(c[0], n3_42733, us_42921, kind3_42745, Hd_42496, zH_42498, own9_42470, bay4_42722, skin4_42744, O2_42716, len3_42475, topH_42512, base11_42720, E2_42460, hem_42726, roof6_42721)); }
// function 146199
Value w5289(const Call& c) { (void)c;   const Value b_43627 = c.fn->held_()[0]; const Value a2_43626 = c.fn->held_()[1];  Value h4_43634 = c[0]; 
return Value(((!equal(get(h4_43634, NM(83), SITE(49607)), TX(1992)) && less(get(h4_43634, NM(60), SITE(49608)), b_43627, 0)) && less(get(h4_43634, NM(129), SITE(49609)), a2_43626, 1)));
}
// function 164532
Value w5471(const Call& c) { (void)c;   Box* m3_45055 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_45064 = c[0]; 
return Value(({ Value t82932 = get(m3_45055->v, NM(2059), SITE(51617)); less(t82932, element(q2_45064, 0.0), 0); }));
}
// course 164770
Value f5497(Value x_45209, Value box11_45210, Value h4_45211, Value world_45212, Value air_45213) { Globals& G = *now_; 
Value c2_45214 = get(h4_45211, NM(1830), SITE(51822)); Value L5_45215 = f5496(h4_45211, world_45212); double n3_45216 = (num(lengthOf(L5_45215, SITE(51823))) - 1.0); Value l_45217 = ({ Value t83160 = get(box11_45210, NM(7), SITE(51824)); add(t83160, Value((truthy(({ const Value t83159 = air_45213; !truthy(t83159) ? t83159 : Value(less(get(box11_45210, NM(4), SITE(51825)), Value(400.0), 0)); })) ? 6.0 : 16.0))); }); double r4_45218 = (num(({ Value t83161 = get(box11_45210, NM(7), SITE(51826)); add(t83161, get(box11_45210, NM(4), SITE(51827))); })) - 16.0); bool slim4_45219 = less(get(box11_45210, NM(140), SITE(51828)), Value(34.0), 0); double base11_45220 = (num(({ Value t83162 = get(box11_45210, NM(8), SITE(51829)); add(t83162, get(box11_45210, NM(140), SITE(51830))); })) - (slim4_45219 ? 7.0 : 16.0)); double lo_45221 = num(({ const Value t83163 = global(NM(14), SITE(51831)); ({ Arr* t83164 = array(1); spread(t83164, L5_45215); const Value t83164r = invoke(t83163, NM(134), SITE(51832), t83164->a, uint32_t(t83164->n)); keep(t83164); t83164r; }); })); double hi_45222 = num(({ const Value t83165 = global(NM(14), SITE(51833)); ({ Arr* t83166 = array(1); spread(t83166, L5_45215); const Value t83166r = invoke(t83165, NM(130), SITE(51834), t83166->a, uint32_t(t83166->n)); keep(t83166); t83166r; }); })); double T6_45223 = Jmax(4.0, (num(get(box11_45210, NM(140), SITE(51835))) - (slim4_45219 ? 18.0 : 39.0))); double span7_45224 = Jmax(40.0, (hi_45222 - lo_45221));
Value me_45229 = ({ const Value t83167[] = {get(h4_45211, NM(81), SITE(51836)), get(c2_45214, NM(103), SITE(51837)), ({ Value t83168 = get(c2_45214, NM(103), SITE(51838)); add(t83168, get(c2_45214, NM(85), SITE(51839))); })}; call(G.clamp27_5428, undefined, t83167, uint32_t(3)); });
(void)({ const Value t83169 = listed({l_45217, Value(((base11_45220 - T6_45223) - 9.0)), Value(r4_45218), Value(base11_45220)}); set(h4_45211, NM(2069), t83169, SITE(51840)); t83169; });
(void)({ const Value t83170 = x_45209; invoke(t83170, NM(35), SITE(51841), nullptr, uint32_t(0)); });
(void)({ const Value t83171 = x_45209; invoke(t83171, NM(119), SITE(51842), nullptr, uint32_t(0)); });
(void)({ Value t83173 = get(c2_45214, NM(103), SITE(51843)); f5501(t83173, ({ Value t83172 = get(c2_45214, NM(103), SITE(51844)); add(t83172, get(c2_45214, NM(85), SITE(51845))); }), c2_45214, n3_45216, x_45209, l_45217, r4_45218, base11_45220, lo_45221, span7_45224, T6_45223, L5_45215); });
(void)({ const Value t83174 = x_45209; ({ const Value t83175[] = {Value(r4_45218), Value(base11_45220)}; invoke(t83174, NM(276), SITE(51846), t83175, uint32_t(2)); }); });
(void)({ const Value t83176 = x_45209; ({ const Value t83177[] = {l_45217, Value(base11_45220)}; invoke(t83176, NM(276), SITE(51847), t83177, uint32_t(2)); }); });
(void)({ const Value t83178 = x_45209; invoke(t83178, NM(277), SITE(51848), nullptr, uint32_t(0)); });
(void)({ const Value t83179 = (truthy(air_45213) ? TX(2923) : TX(2069)); set(x_45209, NM(27), t83179, SITE(51849)); t83179; });
(void)({ const Value t83180 = x_45209; invoke(t83180, NM(204), SITE(51850), nullptr, uint32_t(0)); });
if (truthy(air_45213)) {
{
(void)({ const double t83181 = 4.0; set(x_45209, NM(25), Value(t83181), SITE(51851)); t83181; });
(void)({ const Value t83182[] = {x_45209}; call(G.thin_5446, undefined, t83182, uint32_t(1)); });
}
}
(void)({ const double t83183 = 2.0; set(x_45209, NM(290), Value(t83183), SITE(51852)); t83183; });
(void)({ const Value t83184 = TX(225); set(x_45209, NM(303), t83184, SITE(51853)); t83184; });
(void)({ const Value t83185 = x_45209; invoke(t83185, NM(119), SITE(51854), nullptr, uint32_t(0)); });
(void)({ Value t83187 = get(c2_45214, NM(103), SITE(51855)); f5501(t83187, ({ Value t83186 = get(c2_45214, NM(103), SITE(51856)); add(t83186, get(c2_45214, NM(85), SITE(51857))); }), c2_45214, n3_45216, x_45209, l_45217, r4_45218, base11_45220, lo_45221, span7_45224, T6_45223, L5_45215); });
(void)({ const Value t83188 = (truthy(air_45213) ? TX(2924) : TX(2925)); set(x_45209, NM(289), t83188, SITE(51858)); t83188; });
(void)({ const Value t83189 = x_45209; invoke(t83189, NM(291), SITE(51859), nullptr, uint32_t(0)); });
if (less(me_45229, add(get(c2_45214, NM(103), SITE(51860)), Value(1.0)), 1)) {
{
(void)({ const Value t83190 = x_45209; invoke(t83190, NM(119), SITE(51861), nullptr, uint32_t(0)); });
(void)f5501(get(c2_45214, NM(103), SITE(51862)), me_45229, c2_45214, n3_45216, x_45209, l_45217, r4_45218, base11_45220, lo_45221, span7_45224, T6_45223, L5_45215);
(void)({ const Value t83191 = get(G.C_30, NM(1627), SITE(51863)); set(x_45209, NM(289), t83191, SITE(51864)); t83191; });
(void)({ const Value t83192 = x_45209; invoke(t83192, NM(291), SITE(51865), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83193[] = {x_45209, Value(r4_45218), Value(f5500(({ Value t83194 = get(c2_45214, NM(103), SITE(51866)); add(t83194, get(c2_45214, NM(85), SITE(51867))); }), base11_45220, lo_45221, span7_45224, T6_45223, c2_45214, n3_45216, L5_45215)), Value((slim4_45219 ? 0.8 : 1.0))}; call(G.FLAG_5453, undefined, t83193, uint32_t(4)); });
if (!slim4_45219) {
{
Value grey2_45241 = (truthy(air_45213) ? TX(235) : get(G.C_30, NM(215), SITE(51868)));
(void)({ const Value t83195[] = {x_45209, TX(2926), l_45217, Value((base11_45220 + 13.0)), Value(11.0), grey2_45241, TX(13), Value(600.0)}; call(G.label_60, undefined, t83195, uint32_t(8)); });
(void)({ const Value t83196[] = {x_45209, TX(2909), Value(r4_45218), Value((base11_45220 + 13.0)), Value(11.0), grey2_45241, TX(9), Value(600.0)}; call(G.label_60, undefined, t83196, uint32_t(8)); });
(void)({ const Value t83198 = ({ const Value t83197[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t83197, uint32_t(2)); }); set(x_45209, NM(26), t83198, SITE(51869)); t83198; });
const Value t83201 = listOf(({ const Value t83199 = listed({TX(2926), TX(2909), get(c2_45214, NM(91), SITE(51870))}); ({ const Value t83200[] = {Value(function(w5502, "", 1, {x_45209}, 2))}; invoke(t83199, NM(16), SITE(51871), t83200, uint32_t(1)); }); })); Value a2_45242 = element(t83201, 0.0); Value b_45243 = element(t83201, 1.0); Value m3_45244 = element(t83201, 2.0);
if (({ Value t83202 = add(add(m3_45244, Value((2.0 * Jmax(num(a2_45242), num(b_45243))))), Value(16.0)); less(t83202, Value((r4_45218 - num(l_45217))), 0); })) {
(void)({ const Value t83203[] = {x_45209, get(c2_45214, NM(91), SITE(51872)), Value((num(add(l_45217, Value(r4_45218))) / 2.0)), Value((base11_45220 + 13.0)), Value(11.0), grey2_45241, TX(11), Value(600.0)}; call(G.label_60, undefined, t83203, uint32_t(8)); });
}
}
}
Value F_2_45230 = ({ const Value t83206 = ({ Arr* t83204 = array(1); spread(t83204, ({ const Value t83205 = get(get(h4_45211, NM(219), SITE(51873)), NM(1558), SITE(51874)); truthy(t83205) ? t83205 : Value(array()); })); Value{t83204}; }); ({ const Value t83207[] = {Value(function(w5503, "", 2, {}, 2))}; invoke(t83206, NM(78), SITE(51875), t83207, uint32_t(1)); }); });
for (Walk t83208(F_2_45230); t83208.next();) { Value q2_45248 = t83208.now();
{
Value px3_45249 = f5498((truthy(get(q2_45248, NM(1062), SITE(51878))) ? get(h4_45211, NM(81), SITE(51876)) : get(q2_45248, NM(103), SITE(51877))), l_45217, c2_45214, r4_45218); double py2_45250 = f5500((truthy(get(q2_45248, NM(1062), SITE(51881))) ? get(h4_45211, NM(81), SITE(51879)) : get(q2_45248, NM(103), SITE(51880))), base11_45220, lo_45221, span7_45224, T6_45223, c2_45214, n3_45216, L5_45215);
if (truthy(get(q2_45248, NM(1062), SITE(51882)))) {
{
(void)({ const Value t83209 = get(G.C_30, NM(1627), SITE(51883)); set(x_45209, NM(27), t83209, SITE(51884)); t83209; });
(void)({ const Value t83210 = TX(2927); set(x_45209, NM(289), t83210, SITE(51885)); t83210; });
(void)({ const double t83211 = 1.0; set(x_45209, NM(290), Value(t83211), SITE(51886)); t83211; });
(void)({ const Value t83212 = x_45209; invoke(t83212, NM(119), SITE(51887), nullptr, uint32_t(0)); });
(void)({ const Value t83213 = x_45209; ({ const Value t83214[] = {px3_45249, Value((py2_45250 - 2.0))}; invoke(t83213, NM(326), SITE(51888), t83214, uint32_t(2)); }); });
(void)({ const Value t83215 = x_45209; ({ const Value t83216[] = {Value((num(px3_45249) - 5.5)), Value((py2_45250 - 11.0))}; invoke(t83215, NM(276), SITE(51889), t83216, uint32_t(2)); }); });
(void)({ const Value t83217 = x_45209; ({ const Value t83218[] = {add(px3_45249, Value(5.5)), Value((py2_45250 - 11.0))}; invoke(t83217, NM(276), SITE(51890), t83218, uint32_t(2)); }); });
(void)({ const Value t83219 = x_45209; invoke(t83219, NM(277), SITE(51891), nullptr, uint32_t(0)); });
(void)({ const Value t83220 = x_45209; invoke(t83220, NM(204), SITE(51892), nullptr, uint32_t(0)); });
(void)({ const Value t83221 = x_45209; invoke(t83221, NM(291), SITE(51893), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t83222 = x_45209; invoke(t83222, NM(119), SITE(51894), nullptr, uint32_t(0)); });
(void)({ const Value t83223 = x_45209; ({ const Value t83224[] = {px3_45249, Value(py2_45250), Value(3.6), Value(0.0), Value(G.TAU68_5429)}; invoke(t83223, NM(275), SITE(51895), t83224, uint32_t(5)); }); });
(void)({ const Value t83225 = (truthy(get(q2_45248, NM(143), SITE(51896))) ? TX(2928) : TX(309)); set(x_45209, NM(27), t83225, SITE(51897)); t83225; });
(void)({ const Value t83226 = x_45209; invoke(t83226, NM(204), SITE(51898), nullptr, uint32_t(0)); });
(void)({ const Value t83227 = TX(2927); set(x_45209, NM(289), t83227, SITE(51899)); t83227; });
(void)({ const double t83228 = 1.2; set(x_45209, NM(290), Value(t83228), SITE(51900)); t83228; });
(void)({ const Value t83229 = x_45209; invoke(t83229, NM(291), SITE(51901), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t83230 = x_45209; invoke(t83230, NM(40), SITE(51902), nullptr, uint32_t(0)); });
return undefined;
}
// function 164968
Value w5508(const Call& c) { (void)c;   const Value win3_45281 = c.fn->held_()[0];  Value q2_45286 = c[0]; 
return Value((({ Value t83329 = get(q2_45286, NM(91), SITE(52004)); equal(t83329, get(win3_45281, NM(91), SITE(52005))); }) && !truthy(get(q2_45286, NM(1062), SITE(52006)))));
}
// other2 170640
Value f5601(Value b_45739) { Globals& G = *now_; 
return ({ const Value t84263 = get(b_45739, NM(400), SITE(52973)); !truthy(t84263) ? t84263 : Value(!!truthy(({ Value t84258; t84258 = get(({ const Value t84262 = ({ const Value t84260 = get(({ Value t84259 = G.KITS_130; element(t84259, get(b_45739, NM(152), SITE(52974))); }), NM(869), SITE(52975)); ({ const Value t84261[] = {Value(function(w5602, "", 1, {}, 2))}; invoke(t84260, NM(208), SITE(52976), t84261, uint32_t(1)); }); }); if (t84262.none()) goto L84257; get(t84262, NM(400), SITE(52977)); }), NM(2185), SITE(52978)); L84257: t84258; }))); });
}
// known5 172195
Value f5685(Value s2_45982, Box* ctx_45899, Box* n3_45898, Value D11_45897) { Globals& G = *now_; 
Value x_45983 = f5688(s2_45982, n3_45898, D11_45897); Value l_45984 = Value(array()); Value f3_45986 = get(x_45983, NM(116), SITE(53525)); Value d_45987 = get(x_45983, NM(550), SITE(53526));
if (!truthy(get(s2_45982, NM(2197), SITE(53527)))) {
return l_45984;
}
(void)f5686(get(d_45987, NM(756), SITE(53528)), TX(3258), l_45984);
(void)({ Value t84874 = get(d_45987, NM(2212), SITE(53529)); f5686(t84874, (truthy(get(f3_45986, NM(845), SITE(53530))) ? TX(3259) : TX(3260)), l_45984); });
(void)f5686(get(d_45987, NM(1588), SITE(53531)), TX(3261), l_45984);
(void)f5686(({ const Value t84876 = get(d_45987, NM(578), SITE(53532)); truthy(t84876) ? t84876 : Value(({ Value t84875 = get(f3_45986, NM(90), SITE(53533)); !equal(t84875, ({ 0.0; undefined; })); })); }), TX(3262), l_45984);
(void)({ Value t84880 = ({ const Value t84877 = get(x_45983, NM(715), SITE(53534)); !truthy(t84877) ? t84877 : get(x_45983, NM(57), SITE(53535)); }); f5686(t84880, glue({TX(3263), ({ const Value t84878[] = {get(x_45983, NM(715), SITE(53536))}; call(G.sec4_5664, undefined, t84878, uint32_t(1)); }), TX(3264), ({ const Value t84879[] = {get(x_45983, NM(57), SITE(53537))}; call(G.sec4_5664, undefined, t84879, uint32_t(1)); }), TX(3265)}), l_45984); });
(void)f5686(get(d_45987, NM(763), SITE(53538)), TX(3266), l_45984);
(void)f5686(get(f3_45986, NM(2213), SITE(53539)), TX(3267), l_45984);
(void)f5686(({ const Value t84881 = get(f3_45986, NM(1709), SITE(53540)); !truthy(t84881) ? t84881 : Value(!truthy(get(f3_45986, NM(2213), SITE(53541)))); }), TX(3268), l_45984);
(void)({ Value t84882 = get(d_45987, NM(2206), SITE(53542)); f5686(t84882, (truthy(get(f3_45986, NM(150), SITE(53543))) ? TX(3269) : TX(3270)), l_45984); });
(void)f5686(get(d_45987, NM(702), SITE(53544)), TX(3271), l_45984);
(void)f5686(({ const Value t84883 = get(f3_45986, NM(2125), SITE(53545)); !truthy(t84883) ? t84883 : Value(!truthy(get(f3_45986, NM(2214), SITE(53546)))); }), TX(3272), l_45984);
(void)f5686(({ const Value t84884 = get(d_45987, NM(478), SITE(53547)); !truthy(t84884) ? t84884 : Value(!truthy(get(f3_45986, NM(2214), SITE(53548)))); }), TX(3273), l_45984);
(void)({ Value t84885 = get(f3_45986, NM(2214), SITE(53549)); f5686(t84885, glue({TX(3274), (truthy(get(get(get(x_45983, NM(103), SITE(53550)), NM(2197), SITE(53551)), NM(49), SITE(53552))) ? TX(3275) : TX(3276)), TX(67), G.FOOT4_5663, TX(3277)}), l_45984); });
(void)f5686(get(f3_45986, NM(2199), SITE(53553)), TX(3278), l_45984);
(void)f5686(({ const Value t84886 = get(f3_45986, NM(2215), SITE(53554)); !truthy(t84886) ? t84886 : get(f3_45986, NM(2214), SITE(53555)); }), TX(3279), l_45984);
(void)f5686(get(f3_45986, NM(2216), SITE(53556)), TX(3280), l_45984);
(void)f5686(get(f3_45986, NM(2217), SITE(53557)), TX(3281), l_45984);
(void)f5686(({ const Value t84887 = get(f3_45986, NM(2218), SITE(53558)); !truthy(t84887) ? t84887 : get(d_45987, NM(2219), SITE(53559)); }), TX(3282), l_45984);
(void)f5686(get(get(s2_45982, NM(2197), SITE(53560)), NM(49), SITE(53561)), TX(3283), l_45984);
return l_45984;
}
Value w5685(const Call& c) { (void)c; Box* ctx_45899 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45897 = c.fn->held_()[2]; return Value(f5685(c[0], ctx_45899, n3_45898, D11_45897)); }
// annul 172360
Value w5733(const Call& c) { (void)c;   const Value need3_46043 = c.fn->held_()[0]; const Value pay3_46045 = c.fn->held_()[1];  Value s2_46142 = c[0]; 
Value e_46143 = get(s2_46142, NM(2240), SITE(53804)); Value q2_46144 = ({ Value t85124; t85124 = ({ const Value t85125 = get(s2_46142, NM(2075), SITE(53805)); if (t85125.none()) goto L85123; get(t85125, NM(219), SITE(53806)); }); L85123: t85124; });
(void)({ const Value t85126[] = {Value(equal(({ Value t85128; t85128 = ({ const Value t85129 = e_46143; if (t85129.none()) goto L85127; get(t85129, NM(83), SITE(53807)); }); L85127: t85128; }), TX(3297))), TX(3299)}; call(need3_46043, undefined, t85126, uint32_t(2)); });
(void)eraseName(e_46143, NM(176));
if (!equal(get(e_46143, NM(1912), SITE(53808)), TX(2396))) {
return Value(true);
}
(void)({ const Value t85130 = Value(array()); set(s2_46142, NM(2239), t85130, SITE(53809)); t85130; });
(void)({ const Value t85131[] = {s2_46142, get(e_46143, NM(2234), SITE(53810)), TX(3298)}; call(pay3_46045, undefined, t85131, uint32_t(3)); });
if (truthy(get(e_46143, NM(2202), SITE(53811)))) {
(void)eraseAt(get(get(s2_46142, NM(2075), SITE(53812)), NM(2236), SITE(53813)), get(get(e_46143, NM(2202), SITE(53814)), NM(152), SITE(53815)));
}
(void)({ const Value t85132 = null; set(s2_46142, NM(2240), t85132, SITE(53816)); t85132; });
({ const Value t85133 = s2_46142; const Value t85135 = get(t85133, NM(2173), SITE(53817)); const double t85136 = (num(t85135) + 1.0); set(t85133, NM(2173), Value(t85136), SITE(53818)); t85136; });
if (truthy(({ const bool t85137 = !truthy(q2_46144); t85137 ? Value(t85137) : get(q2_46144, NM(1756), SITE(53819)); }))) {
{
(void)({ const Value t85138 = null; set(get(s2_46142, NM(2075), SITE(53820)), NM(219), t85138, SITE(53821)); t85138; });
return Value(false);
}
}
(void)({ const double t85139 = 1.0; set(q2_46144, NM(1756), Value(t85139), SITE(53822)); t85139; });
return Value(true);
}
// age 173024
Value f5788(Value s2_46364, Value car3_46365, Value k_46366) { Globals& G = *now_; 
if (truthy(({ const Value t85826 = get(car3_46365, NM(2167), SITE(54409)); truthy(t85826) ? t85826 : Value(!truthy(({ Value t85825 = G.CARS6_5720; element(t85825, get(car3_46365, NM(495), SITE(54410))); }))); }))) {
return undefined;
}
for (Walk t85827(get(car3_46365, NM(2132), SITE(54411))); t85827.next();) { Value x_46367 = t85827.now();
if (!looseEqual(get(x_46367, NM(127), SITE(54412)), null)) {
(void)({ const double t85830 = Jmin(1.0, num(({ const Value t85828[] = {({ Value t85829 = get(x_46367, NM(127), SITE(54413)); add(t85829, Value((0.035 * num(k_46366)))); })}; call(G.r3_5707, undefined, t85828, uint32_t(1)); }))); set(x_46367, NM(127), Value(t85830), SITE(54414)); t85830; });
}
}
if (truthy(({ const bool t85832 = less(lengthOf(get(car3_46365, NM(2132), SITE(54415)), SITE(54416)), Value(3.0), 0); !t85832 ? Value(t85832) : ({ const Value t85831[] = {s2_46364, Value((0.035 * num(k_46366)))}; call(G.hit_5716, undefined, t85831, uint32_t(2)); }); }))) {
{
Value f3_46368 = ({ const Value t85833[] = {s2_46364, ({ const Value t85835 = ({ const Value t85834[] = {get(car3_46365, NM(495), SITE(54417))}; call(G.canHave_5747, undefined, t85834, uint32_t(1)); }); ({ const Value t85836[] = {Value(function(w5789, "", 1, {car3_46365}, 2))}; invoke(t85835, NM(70), SITE(54418), t85836, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85833, uint32_t(2)); });
if (truthy(f3_46368)) {
(void)({ const Value t85837 = get(car3_46365, NM(2132), SITE(54419)); ({ const Value t85838[] = {made(SHAPE(918), {f3_46368, Value(false), Value(0.1)})}; invoke(t85837, NM(2), SITE(54420), t85838, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w5788(const Call& c) { (void)c;  return Value(f5788(c[0], c[1], c[2])); }
// function 173070
Value w5792(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46370 = c.fn->held_()[0];  Value i2_46379 = c[0]; 
return Value((((equal(get(element(G.CARS6_5720, i2_46379), NM(83), SITE(54443)), TX(2743)) && less(get(element(G.CARS6_5720, i2_46379), NM(2246), SITE(54444)), Value(15000.0), 1)) && ({ Value t85886 = get(element(G.CARS6_5720, i2_46379), NM(2163), SITE(54445)); less(t85886, add(({ const Value t85885[] = {s2_46370}; call(G.tier_5879, undefined, t85885, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t85887 = get(s2_46370, NM(1508), SITE(54446)); ({ const Value t85888[] = {Value(function(w5793, "", 1, {i2_46379}, 2))}; invoke(t85887, NM(73), SITE(54447), t85888, uint32_t(1)); }); }))));
}
// function 173075
Value w5795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46382 = c[0]; 
return Value(equal(get(({ Value t85891 = G.CARS6_5720; element(t85891, get(c2_46382, NM(495), SITE(54451))); }), NM(83), SITE(54452)), TX(772)));
}
// enter 174546
Value f5877(Value s2_46660, Value key7_46661, Value ref_46662, double cover3_46663) { Globals& G = *now_; 
(void)({ const Value t86860[] = {s2_46660}; call(G.free2_5897, undefined, t86860, uint32_t(1)); });
Value m3_46664 = f5872(s2_46660, key7_46661, ref_46662);
(void)({ const Value t86861[] = {Value(!truthy(get(m3_46664, NM(442), SITE(55329)))), get(m3_46664, NM(442), SITE(55330))}; call(G.need2_5896, undefined, t86861, uint32_t(2)); });
Value q2_46665 = get(m3_46664, NM(806), SITE(55331));
(void)({ const Value t86862[] = {({ const bool t86863 = !truthy(get(m3_46664, NM(2331), SITE(55332))); t86863 ? Value(t86863) : Value(cover3_46663); }), TX(3632)}; call(G.need2_5896, undefined, t86862, uint32_t(2)); });
if (truthy(({ const double t86867 = cover3_46663; !truthy(t86867) ? Value(t86867) : ({ Value t86865; t86865 = ({ const Value t86866 = get(m3_46664, NM(1137), SITE(55333)); if (t86866.none()) goto L86864; get(t86866, NM(2146), SITE(55334)); }); L86864: t86865; }); }))) {
(void)({ const Value t86868[] = {TX(3633)}; call(G.stop_5895, undefined, t86868, uint32_t(1)); });
}
if (truthy(({ const Value t86870 = ({ const double t86869 = cover3_46663; !truthy(t86869) ? Value(t86869) : get(m3_46664, NM(1137), SITE(55335)); }); !truthy(t86870) ? t86870 : Value(!truthy(get(get(m3_46664, NM(1137), SITE(55336)), NM(2167), SITE(55337)))); }))) {
{
(void)({ const Value t86871[] = {Value(({ Value t86873 = get(s2_46660, NM(2273), SITE(55338)); less(t86873, ({ const Value t86872[] = {s2_46660}; call(G.stamp2_5823, undefined, t86872, uint32_t(1)); }), 2); })), TX(3634)}; call(G.need2_5896, undefined, t86871, uint32_t(2)); });
(void)({ const Value t86874[] = {s2_46660, ({ Value t86876 = get(m3_46664, NM(2330), SITE(55339)); add(t86876, ({ const Value t86875[] = {s2_46660, get(m3_46664, NM(1137), SITE(55340))}; call(G.premiumOf_5921, undefined, t86875, uint32_t(2)); })); })}; call(G.cash_5899, undefined, t86874, uint32_t(2)); });
}
}
if (truthy(get(q2_46665, NM(1119), SITE(55341)))) {
(void)({ const Value t86877[] = {Value(less(get(s2_46660, NM(91), SITE(55342)), Value(50.0), 3)), TX(3635)}; call(G.need2_5896, undefined, t86877, uint32_t(2)); });
}
if (equal(get(q2_46665, NM(576), SITE(55343)), TX(3236))) {
{
(void)({ const Value t86878[] = {s2_46660}; call(G.evening_5898, undefined, t86878, uint32_t(1)); });
(void)({ const bool t86879 = true; set(s2_46660, NM(2269), Value(t86879), SITE(55344)); t86879; });
}
} else {
(void)({ const bool t86880 = true; set(s2_46660, NM(2270), Value(t86880), SITE(55345)); t86880; });
}
Value e_46666 = ({ const Value t86903 = made(SHAPE(946), {key7_46661, get(q2_46665, NM(83), SITE(55346)), get(q2_46665, NM(91), SITE(55347)), get(q2_46665, NM(2295), SITE(55348)), get(q2_46665, NM(2328), SITE(55349)), (truthy(get(m3_46664, NM(2008), SITE(55350))) ? TX(3636) : ref_46662), get(q2_46665, NM(1450), SITE(55351)), Value(!!truthy(get(q2_46665, NM(2290), SITE(55352)))), Value(!!truthy(get(q2_46665, NM(211), SITE(55353)))), Value(!!truthy(get(q2_46665, NM(1894), SITE(55354)))), Value(!!truthy(get(q2_46665, NM(1437), SITE(55355)))), get(q2_46665, NM(1168), SITE(55356)), Value(0.0), get(q2_46665, NM(2326), SITE(55357)), ({ const Value t86881 = get(q2_46665, NM(293), SITE(55358)); truthy(t86881) ? t86881 : Value(0.0); }), ({ const Value t86882 = get(q2_46665, NM(2233), SITE(55359)); truthy(t86882) ? t86882 : Value(array()); }), ({ const Value t86883 = get(q2_46665, NM(2327), SITE(55360)); truthy(t86883) ? t86883 : Value(0.0); }), ({ const Value t86884 = get(q2_46665, NM(145), SITE(55361)); truthy(t86884) ? t86884 : Value(0.0); }), ({ const Value t86885 = get(q2_46665, NM(1558), SITE(55362)); truthy(t86885) ? t86885 : Value(1.0); }), ({ const Value t86889 = ({ Value t86887; t86887 = ({ const Value t86888 = get(m3_46664, NM(1137), SITE(55363)); if (t86888.none()) goto L86886; get(t86888, NM(495), SITE(55364)); }); L86886: t86887; }); !t86889.none() ? t86889 : get(q2_46665, NM(1119), SITE(55365)); }), ({ const Value t86890 = get(q2_46665, NM(1571), SITE(55366)); truthy(t86890) ? t86890 : TX(2); }), ({ const Value t86891 = get(q2_46665, NM(1902), SITE(55367)); truthy(t86891) ? t86891 : TX(2); }), Value((((equal(get(q2_46665, NM(1450), SITE(55368)), Value(2.0)) && !truthy(({ Value t86893; t86893 = ({ const Value t86894 = get(s2_46660, NM(2197), SITE(55369)); if (t86894.none()) goto L86892; get(t86894, NM(49), SITE(55370)); }); L86892: t86893; }))) && !truthy(({ const Value t86895[] = {q2_46665}; call(G.atHome_5813, undefined, t86895, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t86896 = get(q2_46665, NM(640), SITE(55371)); truthy(t86896) ? t86896 : TX(2); }), f5862(s2_46660, q2_46665), (truthy(get(m3_46664, NM(1137), SITE(55376))) ? ({ const Value t86898 = ({ Value t86897 = get(get(s2_46660, NM(2089), SITE(55372)), NM(2071), SITE(55373)); element(t86897, get(get(m3_46664, NM(1137), SITE(55374)), NM(495), SITE(55375))); }); !t86898.none() ? t86898 : Value(99.0); }) : Value(99.0)), TX(3637), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_46661, TX(3602)) || equal(get(q2_46665, NM(83), SITE(55377)), TX(3554)))), ({ const Value t86902 = ({ Value t86900; t86900 = ({ const Value t86901 = get(m3_46664, NM(2008), SITE(55378)); if (t86901.none()) goto L86899; get(t86901, NM(87), SITE(55379)); }); L86899: t86900; }); truthy(t86902) ? t86902 : Value(0.0); }), Value(0.0)}); set(s2_46660, NM(2240), t86903, SITE(55380)); t86903; });
if (truthy(get(m3_46664, NM(2008), SITE(55381)))) {
{
(void)({ const Value t86904 = get(m3_46664, NM(1137), SITE(55382)); set(e_46666, NM(1119), t86904, SITE(55383)); t86904; });
(void)({ const Value t86905 = get(get(m3_46664, NM(2008), SITE(55384)), NM(1913), SITE(55385)); set(e_46666, NM(1163), t86905, SITE(55386)); t86905; });
(void)({ const Value t86906 = Value(array()); set(s2_46660, NM(2276), t86906, SITE(55387)); t86906; });
}
}
if (truthy(get(q2_46665, NM(1119), SITE(55388)))) {
{
(void)({ const Value t86909 = ({ Obj* t86907 = object(3); copyInto(t86907, ({ const Value t86908[] = {s2_46660, made(SHAPE(920), {Value(0.0), Value(0.0)})}; call(G.lent_5931, undefined, t86908, uint32_t(2)); })); t86907->put(NM(495), get(q2_46665, NM(1119), SITE(55389))); t86907->put(NM(1844), made(SHAPE(910), {TX(3357), Value(95.0)})); Value{t86907}; }); set(e_46666, NM(1119), t86909, SITE(55390)); t86909; });
(void)({ const Value t86910 = TX(3636); set(e_46666, NM(2237), t86910, SITE(55391)); t86910; });
(void)({ const bool t86911 = true; set(e_46666, NM(233), Value(t86911), SITE(55392)); t86911; });
}
}
Value car3_46667 = ({ const Value t86912[] = {s2_46660}; call(G.carOf2_5920, undefined, t86912, uint32_t(1)); });
if (truthy(({ const bool t86913 = !truthy(get(e_46666, NM(87), SITE(55393))); !t86913 ? Value(t86913) : get(q2_46665, NM(2234), SITE(55394)); }))) {
(void)f5767(s2_46660, Value((-num(get(q2_46665, NM(2234), SITE(55395))))), TX(3298));
}
if (truthy(({ const Value t86915 = ({ const double t86914 = cover3_46663; !truthy(t86914) ? Value(t86914) : Value(!truthy(get(car3_46667, NM(2167), SITE(55396)))); }); !truthy(t86915) ? t86915 : Value(!truthy(get(e_46666, NM(1119), SITE(55397)))); }))) {
{
Value p_46668 = ({ const Value t86916[] = {s2_46660, car3_46667}; call(G.premiumOf_5921, undefined, t86916, uint32_t(2)); });
(void)f5767(s2_46660, Value((-num(p_46668))), TX(3638));
(void)({ const Value t86917 = p_46668; set(e_46666, NM(1063), t86917, SITE(55398)); t86917; });
(void)({ const Value t86919 = ({ const Value t86918[] = {s2_46660, car3_46667}; call(G.riskOf_5922, undefined, t86918, uint32_t(2)); }); set(e_46666, NM(484), t86919, SITE(55399)); t86919; });
(void)({ const Value t86921 = ({ const Value t86920[] = {Value((f5771(car3_46667) * 0.84))}; call(G.round52_5710, undefined, t86920, uint32_t(1)); }); set(e_46666, NM(2336), t86921, SITE(55400)); t86921; });
}
}
if (!truthy(get(e_46666, NM(1119), SITE(55401)))) {
{
Value went_46669 = ({ const Value t86922[] = {s2_46660, q2_46665, car3_46667}; call(G.isThere_5928, undefined, t86922, uint32_t(3)); });
if (truthy(({ const Value t86923 = get(q2_46665, NM(2255), SITE(55402)); !truthy(t86923) ? t86923 : Value(!truthy(went_46669)); }))) {
(void)f5767(s2_46660, Value((-num(get(q2_46665, NM(2255), SITE(55403))))), TX(3304));
}
if (!truthy(went_46669)) {
(void)f5767(s2_46660, Value((-num(({ const Value t86924[] = {q2_46665, car3_46667}; call(G.tripFuel_5929, undefined, t86924, uint32_t(2)); })))), TX(54));
}
}
}
if (truthy(get(q2_46665, NM(2290), SITE(55404)))) {
{
(void)({ const Value t86929 = ({ const Value t86925[] = {({ Value t86928 = ({ const Value t86926[] = {car3_46667, get(q2_46665, NM(1450), SITE(55405)), get(e_46666, NM(640), SITE(55406))}; call(G.expected_5817, undefined, t86926, uint32_t(3)); }); add(t86928, Value((less(lengthOf(({ const Value t86927[] = {car3_46667, get(q2_46665, NM(1450), SITE(55407)), get(e_46666, NM(640), SITE(55408))}; call(G.lastRuns_5816, undefined, t86927, uint32_t(3)); }), SITE(55409)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5706, undefined, t86925, uint32_t(1)); }); set(e_46666, NM(2291), t86929, SITE(55410)); t86929; });
if (truthy(get(q2_46665, NM(319), SITE(55411)))) {
(void)({ const Value t86931 = ({ const Value t86930[] = {get(e_46666, NM(2291), SITE(55412)), get(q2_46665, NM(319), SITE(55413)), get(q2_46665, NM(320), SITE(55414))}; call(G.clamp40_5705, undefined, t86930, uint32_t(3)); }); set(e_46666, NM(2291), t86931, SITE(55415)); t86931; });
}
}
}
if (equal(get(q2_46665, NM(83), SITE(55416)), TX(981))) {
{
(void)({ const Value t86936 = ({ const Value t86932[] = {s2_46660, ({ Arr* t86933 = array(2); t86933->push(TX(3154)); spread(t86933, ({ const Value t86934 = f5780(s2_46660, get(q2_46665, NM(2295), SITE(55417))); ({ const Value t86935[] = {Value(0.0), Value(15.0)}; invoke(t86934, NM(74), SITE(55418), t86935, uint32_t(2)); }); })); Value{t86933}; })}; call(G.shuffle_5717, undefined, t86932, uint32_t(2)); }); set(e_46666, NM(2334), t86936, SITE(55419)); t86936; });
for (Walk t86937(({ const Value t86938 = global(NM(50), SITE(55420)); ({ const Value t86939[] = {G.CLASSES_5756}; invoke(t86938, NM(112), SITE(55421), t86939, uint32_t(1)); }); })); t86937.next();) { Value c2_46670 = t86937.now();
if (!equal(c2_46670, get(q2_46665, NM(2295), SITE(55422)))) {
(void)({ Value t86941 = add(TX(3639), c2_46670); ({ const Value t86940 = f5786(s2_46660, c2_46670); put(e_46666, t86941, t86940); t86940; }); });
}
}
for (Walk t86942(get(e_46666, NM(2334), SITE(55423))); t86942.next();) { Value id_46671 = t86942.now();
(void)({ const Value t86943[] = {s2_46660, get(q2_46665, NM(2295), SITE(55424)), id_46671, Value(16.0)}; call(G.score_5831, undefined, t86943, uint32_t(4)); });
}
}
}
if (equal(get(q2_46665, NM(83), SITE(55425)), TX(3580))) {
{
Value l_46672 = ({ const Value t86956 = ({ const Value t86944[] = {s2_46660, ({ const Value t86954 = ({ Arr* t86945 = array(1); spread(t86945, ({ const Value t86946[] = {({ Arr* t86947 = array(3); spread(t86947, ({ const Value t86948 = global(NM(50), SITE(55426)); ({ const Value t86949[] = {G.RIVALS_5773}; invoke(t86948, NM(112), SITE(55427), t86949, uint32_t(1)); }); })); spread(t86947, ({ const Value t86950 = get(get(s2_46660, NM(2160), SITE(55428)), NM(2337), SITE(55429)); ({ const Value t86951[] = {Value(function(w5878, "", 1, {}, 2))}; invoke(t86950, NM(16), SITE(55430), t86951, uint32_t(1)); }); })); spread(t86947, ({ const Value t86952 = get(get(s2_46660, NM(2160), SITE(55431)), NM(1894), SITE(55432)); ({ const Value t86953[] = {Value(function(w5879, "", 1, {}, 2))}; invoke(t86952, NM(16), SITE(55433), t86953, uint32_t(1)); }); })); Value{t86947}; })}; construct(global(NM(306), SITE(55434)), t86946, uint32_t(1)); })); Value{t86945}; }); ({ const Value t86955[] = {Value(function(w5880, "", 1, {s2_46660}, 2))}; invoke(t86954, NM(70), SITE(55435), t86955, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t86944, uint32_t(2)); }); ({ const Value t86957[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_46665, NM(1168), SITE(55436)))) - 1.0))}; invoke(t86956, NM(74), SITE(55437), t86957, uint32_t(2)); }); });
while (({ Value t86958 = lengthOf(l_46672, SITE(55438)); less(t86958, Value((Jpow(2.0, num(get(q2_46665, NM(1168), SITE(55439)))) - 1.0)), 0); })) {
{
Value n3_46676 = glue({({ const Value t86959[] = {s2_46660, G.FIRST5_5776}; call(G.pick4_5714, undefined, t86959, uint32_t(2)); }), TX(67), ({ const Value t86960[] = {s2_46660, G.LAST_5777}; call(G.pick4_5714, undefined, t86960, uint32_t(2)); })});
if (truthy(({ const Value t86961 = l_46672; ({ const Value t86962[] = {n3_46676}; invoke(t86961, NM(443), SITE(55440), t86962, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t86963 = l_46672; ({ const Value t86964[] = {n3_46676}; invoke(t86963, NM(2), SITE(55441), t86964, uint32_t(1)); }); });
(void)({ Value t86975 = ({ const Value t86973 = e_46666; Value t86972 = get(t86973, NM(1516), SITE(55445)); if (!truthy(t86972)) { t86972 = Value(object()); set(t86973, NM(1516), t86972, SITE(55446)); } t86972; }); ({ const Value t86974 = made(SHAPE(947), {n3_46676, ({ const Value t86965[] = {s2_46660, ({ const Value t86966 = get(G.LOCALCARS_5778, NM(2337), SITE(55442)); ({ const Value t86967[] = {get(G.LOCALCARS_5778, NM(1894), SITE(55443))}; invoke(t86966, NM(358), SITE(55444), t86967, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t86965, uint32_t(2)); }), ({ const Value t86968[] = {({ const Value t86969[] = {s2_46660, Value(0.05), Value(0.1)}; call(G.between5_5715, undefined, t86969, uint32_t(3)); })}; call(G.r3_5707, undefined, t86968, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t86970[] = {({ const Value t86971[] = {s2_46660, Value(0.99), Value(1.03)}; call(G.between5_5715, undefined, t86971, uint32_t(3)); })}; call(G.r3_5707, undefined, t86970, uint32_t(1)); }), Value(0.01)}); put(t86975, n3_46676, t86974); t86974; }); });
}
}
(void)({ const Value t86978 = ({ const Value t86976[] = {s2_46660, ({ Arr* t86977 = array(2); t86977->push(TX(3154)); spread(t86977, l_46672); Value{t86977}; })}; call(G.shuffle_5717, undefined, t86976, uint32_t(2)); }); set(e_46666, NM(2334), t86978, SITE(55447)); t86978; });
}
}
if (equal(get(q2_46665, NM(221), SITE(55448)), TX(3552))) {
(void)({ const Value t86985 = ({ Arr* t86979 = array(2); t86979->push(TX(3154)); spread(t86979, ({ const Value t86983 = ({ const Value t86981 = ({ const Value t86980[] = {s2_46660, get(get(s2_46660, NM(2160), SITE(55449)), NM(2338), SITE(55450))}; call(G.shuffle_5717, undefined, t86980, uint32_t(2)); }); ({ const Value t86982[] = {Value(0.0), Value(3.0)}; invoke(t86981, NM(74), SITE(55451), t86982, uint32_t(2)); }); }); ({ const Value t86984[] = {Value(function(w5881, "", 1, {}, 2))}; invoke(t86983, NM(16), SITE(55452), t86984, uint32_t(1)); }); })); Value{t86979}; }); set(e_46666, NM(2334), t86985, SITE(55453)); t86985; });
} else {
if (equal(get(q2_46665, NM(83), SITE(55454)), TX(3356))) {
{
bool low__46678 = equal(get(q2_46665, NM(1902), SITE(55455)), TX(637)); Value c2_46679 = ({ const Value t86986[] = {s2_46660}; call(G.classFor_5885, undefined, t86986, uint32_t(1)); }); Value l_46680 = ({ const Value t86992 = ({ const Value t86987[] = {s2_46660, ({ const Value t86990 = ({ const Value t86988 = global(NM(50), SITE(55456)); ({ const Value t86989[] = {G.RIVALS_5773}; invoke(t86988, NM(112), SITE(55457), t86989, uint32_t(1)); }); }); ({ const Value t86991[] = {Value(function(w5882, "", 1, {s2_46660, Value(low__46678)}, 2))}; invoke(t86990, NM(70), SITE(55458), t86991, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t86987, uint32_t(2)); }); ({ const Value t86993[] = {Value(0.0), Value(4.0)}; invoke(t86992, NM(74), SITE(55459), t86993, uint32_t(2)); }); }); Value far8_46681 = (low__46678 ? ({ const Value t86995 = ({ Arr* t86994 = array(3); spread(t86994, element(get(s2_46660, NM(2160), SITE(55460)), c2_46679)); spread(t86994, get(get(s2_46660, NM(2160), SITE(55461)), NM(2338), SITE(55462))); spread(t86994, get(get(s2_46660, NM(2160), SITE(55463)), NM(1894), SITE(55464))); Value{t86994}; }); ({ const Value t86996[] = {Value(function(w5883, "", 3, {}, 2))}; invoke(t86995, NM(70), SITE(55465), t86996, uint32_t(1)); }); }) : element(get(s2_46660, NM(2160), SITE(55466)), c2_46679));
(void)({ const Value t87004 = ({ const Value t86997[] = {s2_46660, ({ const Value t87002 = ({ Arr* t86998 = array(3); t86998->push(TX(3154)); spread(t86998, l_46680); spread(t86998, ({ const Value t87000 = ({ const Value t86999[] = {s2_46660, far8_46681}; call(G.shuffle_5717, undefined, t86999, uint32_t(2)); }); ({ const Value t87001[] = {Value(function(w5884, "", 1, {}, 2))}; invoke(t87000, NM(16), SITE(55467), t87001, uint32_t(1)); }); })); Value{t86998}; }); ({ const Value t87003[] = {Value(0.0), Value(8.0)}; invoke(t87002, NM(74), SITE(55468), t87003, uint32_t(2)); }); })}; call(G.shuffle_5717, undefined, t86997, uint32_t(2)); }); set(e_46666, NM(2334), t87004, SITE(55469)); t87004; });
}
}
}
if (equal(get(q2_46665, NM(83), SITE(55470)), TX(3491))) {
{
Value l_46687 = ({ const Value t87010 = ({ const Value t87005[] = {s2_46660, ({ const Value t87008 = ({ const Value t87006 = global(NM(50), SITE(55471)); ({ const Value t87007[] = {G.RIVALS_5773}; invoke(t87006, NM(112), SITE(55472), t87007, uint32_t(1)); }); }); ({ const Value t87009[] = {Value(function(w5885, "", 1, {q2_46665, s2_46660}, 2))}; invoke(t87008, NM(70), SITE(55473), t87009, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t87005, uint32_t(2)); }); ({ const Value t87011[] = {Value(0.0), Value(4.0)}; invoke(t87010, NM(74), SITE(55474), t87011, uint32_t(2)); }); }); Value names6_46688 = ({ const Value t87013 = ({ const Value t87012[] = {s2_46660, get(get(s2_46660, NM(2160), SITE(55475)), NM(1894), SITE(55476))}; call(G.shuffle_5717, undefined, t87012, uint32_t(2)); }); ({ const Value t87014[] = {Value(function(w5886, "", 1, {}, 2))}; invoke(t87013, NM(16), SITE(55477), t87014, uint32_t(1)); }); });
(void)({ const Value t87016 = ({ Arr* t87015 = array(2); t87015->push(TX(3154)); spread(t87015, l_46687); Value{t87015}; }); set(e_46666, NM(2334), t87016, SITE(55478)); t87016; });
while (less(lengthOf(get(e_46666, NM(2334), SITE(55479)), SITE(55480)), Value(8.0), 0)) {
{
Value n3_46691 = element(names6_46688, lengthOf(get(e_46666, NM(2334), SITE(55481)), SITE(55482)));
(void)({ const Value t87017 = get(e_46666, NM(2334), SITE(55483)); ({ const Value t87018[] = {n3_46691}; invoke(t87017, NM(2), SITE(55484), t87018, uint32_t(1)); }); });
(void)({ Value t87028 = ({ const Value t87026 = e_46666; Value t87025 = get(t87026, NM(2339), SITE(55488)); if (!truthy(t87025)) { t87025 = Value(object()); set(t87026, NM(2339), t87025, SITE(55489)); } t87025; }); ({ const Value t87027 = (equal(get(q2_46665, NM(2328), SITE(55487)), TX(3574)) ? ({ const Value t87019[] = {s2_46660, car3_46667}; call(G.otherBuilder_5932, undefined, t87019, uint32_t(2)); }) : made(SHAPE(948), {({ const Value t87020[] = {s2_46660, ({ const Value t87021 = get(q2_46665, NM(1508), SITE(55485)); ({ const Value t87022[] = {Value(function(w5887, "", 1, {q2_46665}, 2))}; invoke(t87021, NM(70), SITE(55486), t87022, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t87020, uint32_t(2)); }), ({ const Value t87023[] = {({ const Value t87024[] = {s2_46660, Value(0.97), Value(1.03)}; call(G.between5_5715, undefined, t87024, uint32_t(3)); })}; call(G.r3_5707, undefined, t87023, uint32_t(1)); })})); put(t87028, n3_46691, t87027); t87027; }); });
}
}
(void)({ const Value t87030 = ({ const Value t87029[] = {s2_46660, get(e_46666, NM(2334), SITE(55490))}; call(G.shuffle_5717, undefined, t87029, uint32_t(2)); }); set(e_46666, NM(2334), t87030, SITE(55491)); t87030; });
}
}
if (equal(get(q2_46665, NM(83), SITE(55492)), TX(3554))) {
{
(void)({ const Value t87032 = ({ Obj* t87031 = object(1); copyInto(t87031, get(q2_46665, NM(127), SITE(55493))); Value{t87031}; }); set(e_46666, NM(127), t87032, SITE(55494)); t87032; });
(void)({ const Value t87033 = get(get(q2_46665, NM(127), SITE(55495)), NM(1913), SITE(55496)); set(e_46666, NM(2333), t87033, SITE(55497)); t87033; });
(void)({ const Value t87034 = get(get(q2_46665, NM(127), SITE(55498)), NM(1139), SITE(55499)); set(e_46666, NM(1134), t87034, SITE(55500)); t87034; });
(void)({ const Value t87037 = ({ const Value t87035 = get(s2_46660, NM(2151), SITE(55501)); ({ const Value t87036[] = {Value(function(w5888, "", 1, {q2_46665}, 2))}; invoke(t87035, NM(70), SITE(55502), t87036, uint32_t(1)); }); }); set(s2_46660, NM(2151), t87037, SITE(55503)); t87037; });
(void)({ const Value t87038 = listed({TX(3154), get(e_46666, NM(2333), SITE(55504))}); set(e_46666, NM(2334), t87038, SITE(55505)); t87038; });
}
}
if (equal(get(q2_46665, NM(83), SITE(55506)), TX(767))) {
{
(void)({ const Value t87041 = listed({TX(3154), add(TX(3640), ({ const Value t87039[] = {({ const Value t87040[] = {get(q2_46665, NM(1119), SITE(55507))}; call(G.foeOf_5925, undefined, t87040, uint32_t(1)); })}; call(G.carName_5726, undefined, t87039, uint32_t(1)); }))}); set(e_46666, NM(2334), t87041, SITE(55508)); t87041; });
(void)({ const Value t87043 = ({ const Value t87042[] = {get(q2_46665, NM(1119), SITE(55509))}; call(G.foeOf_5925, undefined, t87042, uint32_t(1)); }); set(e_46666, NM(2034), t87043, SITE(55510)); t87043; });
}
}
if (equal(get(q2_46665, NM(83), SITE(55511)), TX(3551))) {
{
(void)({ const Value t87045 = ({ const Value t87044[] = {s2_46660, get(car3_46667, NM(495), SITE(55512)), get(q2_46665, NM(1450), SITE(55513))}; call(G.markOf_5958, undefined, t87044, uint32_t(3)); }); set(e_46666, NM(986), t87045, SITE(55514)); t87045; });
}
}
if (truthy(({ const Value t87046 = listed({TX(981), TX(3491), TX(3580), TX(3356)}); ({ const Value t87047[] = {get(q2_46665, NM(83), SITE(55515))}; invoke(t87046, NM(443), SITE(55516), t87047, uint32_t(1)); }); }))) {
(void)({ const Value t87048[] = {s2_46660, Value((less(get(s2_46660, NM(91), SITE(55517)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5790, undefined, t87048, uint32_t(2)); });
}
if (truthy(get(q2_46665, NM(1168), SITE(55518)))) {
(void)f5889(s2_46660);
}
return undefined;
}
// function 174609
Value w5884(const Call& c) { (void)c;     Value x_46686 = c[0]; 
return get(x_46686, NM(126), SITE(55529));
}
// function 174710
Value w5901(const Call& c) { (void)c;   const Value car3_46737 = c.fn->held_()[0];  Value q2_46742 = c[0]; 
return Value(({ Value t87231 = get(q2_46742, NM(80), SITE(55718)); equal(t87231, get(car3_46737, NM(80), SITE(55719))); }));
}
// car3 176228
Value f6010(Value more8_47100, Value p2_47087, Value i_47074, double at19_47089, double g_47090, double S44_47078, Value coat3_47075, Value A3_47077) { if (missing(more8_47100)) more8_47100 = Value(object()); 
return ({ const Value t88901 = p2_47087; ({ const Value t88902[] = {i_47074, Value(at19_47089), Value(g_47090), Value(S44_47078), ({ Obj* t88903 = object(3); t88903->put(NM(1223), coat3_47075); t88903->put(NM(371), Value((((({ Value t88904 = get(p2_47087, NM(152), SITE(57385)); (num(t88904) * num(lengthOf(A3_47077, SITE(57386)))); }) * S44_47078) > 90.0) ? 2.0 : 1.0))); copyInto(t88903, more8_47100); Value{t88903}; })}; invoke(t88901, NM(1137), SITE(57387), t88902, uint32_t(5)); }); });
}
// function 176578
Value w6037(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p2_47272 = c[0]; 
return ({ const Value t89193[] = {p2_47272, made(SHAPE(994), {Value(equal(get(s2_47231, NM(2397), SITE(57551)), TX(1108)))})}; call(G.pegboard_2440, undefined, t89193, uint32_t(2)); });
}
// function 177845
Value w6152(const Call& c) { (void)c;   const Value w_47635 = c.fn->held_()[0]; const Value k_47632 = c.fn->held_()[1]; const Value X_47633 = c.fn->held_()[2]; const Value P15_47630 = c.fn->held_()[3];  Value p2_47659 = c[0]; 
double L5_47660 = (num(w_47635) / num(k_47632));
(void)({ const Value t90010 = p2_47659; ({ const Value t90011[] = {Value(0.0), Value(0.0), Value(L5_47660), Value(0.2), TX(4285)}; invoke(t90010, NM(61), SITE(58067), t90011, uint32_t(5)); }); });
(void)({ const Value t90012 = p2_47659; ({ const Value t90013[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L5_47660), Value(0.02)})}), TX(4286), Value(0.012)}; invoke(t90012, NM(117), SITE(58068), t90013, uint32_t(3)); }); });
{ double a2_47661 = (Jmod((num(({ const Value t90015[] = {get(P15_47630, NM(186), SITE(58069))}; call(X_47633, undefined, t90015, uint32_t(1)); })) / num(k_47632)), 1.5) - 1.5);
for (; (a2_47661 < L5_47660); (void)(a2_47661 = (a2_47661 + 1.5))) {
{
(void)({ const Value t90016 = p2_47659; ({ const Value t90017[] = {Value((a2_47661 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4287)}; invoke(t90016, NM(61), SITE(58070), t90017, uint32_t(5)); }); });
(void)({ const Value t90018 = p2_47659; ({ const Value t90019[] = {listed({listed({Value((a2_47661 + 0.16)), Value((-0.4))}), listed({Value((a2_47661 + 0.52)), Value(0.02)})}), TX(4287), Value(0.07)}; invoke(t90018, NM(117), SITE(58071), t90019, uint32_t(3)); }); });
(void)({ const Value t90020 = p2_47659; ({ const Value t90021[] = {listed({listed({Value((a2_47661 + 0.02)), Value((-0.4))}), listed({Value((a2_47661 - 0.34)), Value(0.02)})}), TX(4287), Value(0.07)}; invoke(t90020, NM(117), SITE(58072), t90021, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 178020
Value w6179(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47733 = c[0]; 
return ({ const Value t90223[] = {p2_47733, made(SHAPE(1018), {TX(4359), TX(4360)})}; call(G.under9_6083, undefined, t90223, uint32_t(2)); });
}
// extras 178370
Value f6196(Value c2_47786, Value where_47787, Value at19_47788) { 
const Value t90353 = c2_47786; needObject(t90353); Value p_47789 = get(t90353, NM(124), SITE(58220)); Value P15_47790 = get(t90353, NM(876), SITE(58221)); Value V5_47791 = get(t90353, NM(789), SITE(58222)); Value X_47792 = get(t90353, NM(477), SITE(58223)); Value s2_47793 = get(t90353, NM(103), SITE(58224)); Value t_47794 = get(t90353, NM(174), SITE(58225)); Value k_47795 = get(V5_47791, NM(152), SITE(58226)); Value G22_47796 = get(c2_47786, NM(703), SITE(58227));
if (equal(where_47787, TX(1531))) {
{
if (truthy(get(s2_47793, NM(2257), SITE(58228)))) {
(void)({ const Value t90354[] = {add(get(get(get(P15_47790, NM(81), SITE(58229)), NM(2428), SITE(58230)), NM(7), SITE(58231)), Value(0.1)), Value((num(get(get(get(P15_47790, NM(81), SITE(58232)), NM(2428), SITE(58233)), NM(8), SITE(58234))) - 0.2)), Value(function(w6197, "", 1, {}, 2))}; call(at19_47788, undefined, t90354, uint32_t(3)); });
}
if (truthy(get(s2_47793, NM(2397), SITE(58235)))) {
(void)({ const Value t90355[] = {add(add(add(get(get(get(P15_47790, NM(81), SITE(58236)), NM(2429), SITE(58237)), NM(7), SITE(58238)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_47790, NM(81), SITE(58239)), NM(2429), SITE(58240)), NM(8), SITE(58241)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w6198, "", 1, {}, 2))}; call(at19_47788, undefined, t90355, uint32_t(3)); });
}
}
}
if (equal(where_47787, TX(132))) {
{
if (truthy(({ const bool t90356 = equal(get(s2_47793, NM(2430), SITE(58242)), TX(1562)); !t90356 ? Value(t90356) : get(s2_47793, NM(160), SITE(58243)); }))) {
{
const Value t90357 = listOf(get(s2_47793, NM(160), SITE(58244))); Value x_47800 = element(t90357, 0.0); Value y_47801 = element(t90357, 1.0); Value r4_47802 = element(t90357, 2.0);
(void)({ const Value t90358 = p_47789; ({ const Value t90359[] = {({ const Value t90360[] = {x_47800}; call(X_47792, undefined, t90360, uint32_t(1)); }), Value(({ Value t90362 = get(V5_47791, NM(8), SITE(58245)); (num(t90362) - (num(add(y_47801, ({ const Value t90361 = get(c2_47786, NM(145), SITE(58246)); truthy(t90361) ? t90361 : Value(0.0); }))) * num(k_47795))); })), Value(function(w6200, "", 1, {t_47794, s2_47793, r4_47802}, 2))}; invoke(t90358, NM(81), SITE(58247), t90359, uint32_t(3)); }); });
}
}
if (truthy(get(s2_47793, NM(2431), SITE(58248)))) {
(void)({ const Value t90363 = c2_47786; ({ const Value t90364[] = {TX(4259), Value(function(w6202, "", 1, {}, 2))}; invoke(t90363, NM(2432), SITE(58249), t90364, uint32_t(2)); }); });
}
if (truthy(get(s2_47793, NM(2433), SITE(58250)))) {
(void)({ const Value t90365 = c2_47786; ({ const Value t90366[] = {TX(4249), Value(function(w6204, "", 1, {}, 2))}; invoke(t90365, NM(2432), SITE(58251), t90366, uint32_t(2)); }); });
}
if (truthy(({ const Value t90367 = get(s2_47793, NM(607), SITE(58252)); !truthy(t90367) ? t90367 : Value(!truthy(get(c2_47786, NM(617), SITE(58253)))); }))) {
(void)({ const Value t90368 = c2_47786; ({ const Value t90369[] = {TX(4249), Value(function(w6206, "", 1, {t_47794}, 2))}; invoke(t90368, NM(2432), SITE(58254), t90369, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w6196(const Call& c) { (void)c;  return Value(f6196(c[0], c[1], c[2])); }
// box10 178412
Value f6209(Value c2_47813, Value what_47814) { Globals& G = *now_; 
const Value t90405 = c2_47813; needObject(t90405); Value G22_47815 = get(t90405, NM(703), SITE(58272)); double up6_47816 = 1.62; Value X_47817 = ({ const Value t90406[] = {get(G22_47815, NM(476), SITE(58273)), Value((num(get(G22_47815, NM(186), SITE(58274))) - 1.3)), add(get(G22_47815, NM(186), SITE(58275)), Value(1.3))}; call(G.clamp46_6053, undefined, t90406, uint32_t(3)); }); double y02_47818 = (num(add(Value(up6_47816), get(G22_47815, NM(796), SITE(58276)))) - 0.03); double y12_47819 = 1.0; Value mx_47820 = add(X_47817, Value((({ Value t90407 = get(G22_47815, NM(476), SITE(58277)); less(t90407, get(G22_47815, NM(186), SITE(58278)), 1); }) ? (-0.62) : 0.62))); double dir_47821 = Jsign((num(X_47817) - num(mx_47820))); bool clu_47822 = equal(what_47814, TX(3006));
return made(SHAPE(1003), {what_47814, listed({X_47817, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(3159), what_47814})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.86), TX(4242), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(650)}), listed({Value(3.92), TX(650)}), listed({Value(4.27), TX(4241)})}), Value(function(w6210, "at", 1, {Value(y02_47818), Value(y12_47819), mx_47820, Value(dir_47821), X_47817, Value(up6_47816), G22_47815, Value(clu_47822)}, 0))});
}
// swap2 178458
Value f6217(Value c2_47850) { Globals& G = *now_; 
const Value t90472 = c2_47850; needObject(t90472); Value G22_47851 = get(t90472, NM(703), SITE(58307)); Value i1_47852 = ({ const Value t90473 = get(c2_47850, NM(2419), SITE(58308)); !t90473.none() ? t90473 : get(G22_47851, NM(495), SITE(58309)); }); Value i2_47853 = ({ const Value t90474 = get(c2_47850, NM(2420), SITE(58310)); !t90474.none() ? t90474 : get(G22_47851, NM(495), SITE(58311)); }); Value H1_47854 = element(({ const Value t90475[] = {i1_47852}; call(G.engineSize_2425, undefined, t90475, uint32_t(1)); }), 1.0); Value H22_47855 = element(({ const Value t90476[] = {i2_47853}; call(G.engineSize_2425, undefined, t90476, uint32_t(1)); }), 1.0); Value d_47856 = ({ const Value t90477[] = {G22_47851}; call(G.side6_6109, undefined, t90477, uint32_t(1)); }); double y02_47857 = (0.24 + G.DECK3_6065); Value clear2_47858 = add(({ Value t90478 = get(G22_47851, NM(2406), SITE(58312)); add(t90478, Value(G.DECK3_6065)); }), Value(0.12)); Value far8_47859 = (less(d_47856, Value(0.0), 1) ? get(G22_47851, NM(166), SITE(58313)) : get(G22_47851, NM(394), SITE(58314))); Value mx_47860 = add(far8_47859, Value((num(d_47856) * 0.62))); Value near15_47861 = listed({({ Value t90479 = get(G22_47851, NM(2134), SITE(58315)); add(t90479, Value((num(d_47856) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_47862 = listed({get(G22_47851, NM(186), SITE(58316)), Value(1.25), Value(1.05)});
return made(SHAPE(1025), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6218, "view", 1, {near15_47861, all6_47862}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(3159), TX(3019)}), listed({Value(8.7), TX(3159), TX(3026)}), listed({Value(11.3), TX(3159), TX(4393)})}), ({ Arr* t90480 = array(6); spread(t90480, ({ const Value t90481[] = {Value(0.3), Value(2.1)}; call(G.hauled_6112, undefined, t90481, uint32_t(2)); })); t90480->push(listed({Value(2.36), TX(4248), Value((-5.0)), Value(0.5), Value(3.64)})); t90480->push(listed({Value(3.86), TX(4248), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t90480, ({ const Value t90482[] = {Value(5.4), Value(7.0)}; call(G.hauled_6112, undefined, t90482, uint32_t(2)); })); t90480->push(listed({Value(7.58), TX(4248), Value((-5.0)), Value(0.5), Value(8.53)})); t90480->push(listed({Value(11.4), TX(1236)})); Value{t90480}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6219, "at", 1, {Value(y02_47857), clear2_47858, far8_47859, d_47856, mx_47860, G22_47851, i1_47852, i2_47853, H1_47854, H22_47855}, 0))});
}
Value w6217(const Call& c) { (void)c;  return Value(f6217(c[0])); }
// act3 178471
Value f6220(Value id_47875, Value c2_47876, Value ACTS3_47877) { Globals& G = *now_; 
Value G22_47878 = get(c2_47876, NM(703), SITE(58321));
if (truthy(get(G22_47878, NM(461), SITE(58322)))) {
return null;
}
if (!truthy(({ const Value t90506[] = {G22_47878}; call(G.fits_6074, undefined, t90506, uint32_t(1)); }))) {
return f6110(id_47875, c2_47876, ACTS3_47877);
}
Value up6_47879 = ({ const Value t90507[] = {G22_47878}; call(G.raised_6107, undefined, t90507, uint32_t(1)); }); Value on__47880 = ({ Obj* t90508 = object(2); copyInto(t90508, c2_47876); t90508->put(NM(703), up6_47879); Value{t90508}; });
if ((equal(id_47875, TX(3005)) || equal(id_47875, TX(3006)))) {
return f6209(c2_47876, id_47875);
}
if ((equal(id_47875, TX(1563)) || equal(id_47875, TX(3019)))) {
return (truthy(get(G22_47878, NM(1933), SITE(58323))) ? ({ const Value t90509[] = {({ const Value t90510 = ACTS3_47877; const Value t90511 = element(t90510, id_47875); ({ const Value t90512[] = {({ Obj* t90513 = object(2); copyInto(t90513, c2_47876); t90513->put(NM(425), TX(3160)); Value{t90513}; })}; call(t90511, t90510, t90512, uint32_t(1)); }); })}; call(G.mine4_6108, undefined, t90509, uint32_t(1)); }) : ({ const Value t90514 = (equal(id_47875, TX(1563)) ? G.engine2_8344 : G.swap2_8345); ({ const Value t90515[] = {c2_47876}; call(t90514, undefined, t90515, uint32_t(1)); }); }));
}
if (equal(id_47875, TX(4239))) {
{
Value a2_47881 = ({ const Value t90516[] = {({ const Value t90517 = ACTS3_47877; ({ const Value t90518[] = {({ Obj* t90519 = object(3); copyInto(t90519, c2_47876); t90519->put(NM(425), TX(3160)); t90519->put(NM(703), ({ Obj* t90520 = object(2); copyInto(t90520, G22_47878); t90520->put(NM(2406), ({ Value t90521 = get(G22_47878, NM(2406), SITE(58324)); add(t90521, Value(G.DECK3_6065)); })); Value{t90520}; })); Value{t90519}; })}; invoke(t90517, NM(2417), SITE(58325), t90518, uint32_t(1)); }); })}; call(G.mine4_6108, undefined, t90516, uint32_t(1)); });
return a2_47881;
}
}
if (equal(id_47875, TX(4240))) {
return ({ const Value t90522[] = {({ const Value t90523 = ACTS3_47877; ({ const Value t90524[] = {({ Obj* t90525 = object(2); copyInto(t90525, c2_47876); t90525->put(NM(425), TX(3160)); Value{t90525}; })}; invoke(t90523, NM(313), SITE(58326), t90524, uint32_t(1)); }); })}; call(G.mine4_6108, undefined, t90522, uint32_t(1)); });
}
if ((equal(id_47875, TX(3302)) || equal(id_47875, TX(4394)))) {
return ({ const Value t90526[] = {({ const Value t90527 = ACTS3_47877; const Value t90528 = element(t90527, id_47875); ({ const Value t90529[] = {({ Obj* t90530 = object(3); copyInto(t90530, c2_47876); t90530->put(NM(425), TX(3160)); t90530->put(NM(145), Value(0.6)); Value{t90530}; })}; call(t90528, t90527, t90529, uint32_t(1)); }); }), made(SHAPE(1031), {Value(0.5)})}; call(G.mine4_6108, undefined, t90526, uint32_t(2)); });
}
if (equal(id_47875, TX(913))) {
{
double h4_47882 = 0.45; Value a2_47883 = ({ const Value t90531 = ACTS3_47877; ({ const Value t90532[] = {({ Obj* t90533 = object(2); copyInto(t90533, c2_47876); t90533->put(NM(703), ({ Obj* t90534 = object(2); copyInto(t90534, G22_47878); t90534->put(NM(796), add(get(G22_47878, NM(796), SITE(58327)), Value(h4_47882))); Value{t90534}; })); Value{t90533}; })}; invoke(t90531, NM(895), SITE(58328), t90532, uint32_t(1)); }); });
return ({ Obj* t90535 = object(2); copyInto(t90535, a2_47883); t90535->put(NM(81), Value(function(w6221, "at", 1, {a2_47883, Value(h4_47882)}, 2))); Value{t90535}; });
}
}
return (truthy(element(ACTS3_47877, id_47875)) ? ({ const Value t90536 = ACTS3_47877; const Value t90537 = element(t90536, id_47875); ({ const Value t90538[] = {on__47880}; call(t90537, t90536, t90538, uint32_t(1)); }); }) : null);
}
Value w6220(const Call& c) { (void)c;  return Value(f6220(c[0], c[1], c[2])); }
// still10 178739
Value f6225(Value x_47904, Value V5_47905, Value P15_47906, Value s2_47907) { Globals& G = *now_; 
const Value t90555 = V5_47905; needObject(t90555); Value k_47908 = get(t90555, NM(152), SITE(58348)); Value X_47909 = get(t90555, NM(477), SITE(58349)); Value g_47910 = get(t90555, NM(8), SITE(58350)); Value w_47911 = get(t90555, NM(4), SITE(58351)); Value h4_47912 = get(t90555, NM(140), SITE(58352)); Value B14_47913 = get(V5_47905, NM(481), SITE(58353)); Value p_47914 = ({ const Value t90556[] = {x_47904, k_47908}; construct(G.Pen2_2405, t90556, uint32_t(2)); }); Value R6_47915 = ({ const Value t90557[] = {Value(17.0)}; call(G.rng4_6125, undefined, t90557, uint32_t(1)); }); Value D11_47916 = ({ Value t90558 = G.PLACES7_6133; element(t90558, get(P15_47906, NM(1136), SITE(58354))); }); const Value t90560 = ({ const Value t90559[] = {s2_47907, Value((equal(get(P15_47906, NM(1136), SITE(58355)), TX(3637)) ? 0.56 : 0.0))}; call(G.light4_6135, undefined, t90559, uint32_t(2)); }); needObject(t90560); Value d_47917 = get(t90560, NM(550), SITE(58356)); Value dim15_47918 = get(t90560, NM(215), SITE(58357)); Value up6_47919 = get(t90560, NM(145), SITE(58358)); Value lo_47920 = get(t90560, NM(319), SITE(58359)); double L5_47921 = (num(w_47911) / num(k_47908)); bool sn_47922 = equal(get(s2_47907, NM(754), SITE(58360)), Value(2.0)); Value hz_47923 = get(s2_47907, NM(1460), SITE(58361));
Value G22_47924 = undefined;
(void)(G22_47924 = ({ const Value t90561 = x_47904; ({ const Value t90562[] = {Value(0.0), Value(0.0), Value(0.0), B14_47913}; invoke(t90561, NM(301), SITE(58362), t90562, uint32_t(4)); }); }));
(void)({ const Value t90563 = G22_47924; ({ const Value t90564[] = {Value(0.0), ({ const Value t90565[] = {up6_47919}; call(G.css11_6131, undefined, t90565, uint32_t(1)); })}; invoke(t90563, NM(45), SITE(58363), t90564, uint32_t(2)); }); });
(void)({ const Value t90566 = G22_47924; ({ const Value t90567[] = {Value(1.0), ({ const Value t90568[] = {lo_47920}; call(G.css11_6131, undefined, t90568, uint32_t(1)); })}; invoke(t90566, NM(45), SITE(58364), t90567, uint32_t(2)); }); });
(void)({ const Value t90569 = G22_47924; set(x_47904, NM(27), t90569, SITE(58365)); t90569; });
(void)({ const Value t90570 = x_47904; ({ const Value t90571[] = {Value(0.0), Value(0.0), w_47911, B14_47913}; invoke(t90570, NM(46), SITE(58366), t90571, uint32_t(4)); }); });
if ((less(d_47917, Value(0.35), 0) && !truthy(get(s2_47907, NM(754), SITE(58367))))) {
{ double n3_47931 = 0.0;
for (; (n3_47931 < 40.0); (n3_47931 = (n3_47931 + 1.0))) {
{
(void)({ const Value t90574 = glue({TX(4083), Value(({ double t90573 = ((0.35 - num(d_47917)) * 2.0); (t90573 * num(call(R6_47915, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_47904, NM(27), t90574, SITE(58368)); t90574; });
(void)({ const Value t90575 = x_47904; ({ const Value t90576[] = {Value((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * num(w_47911))), Value(((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * num(B14_47913)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t90575, NM(46), SITE(58369), t90576, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_47907, NM(754), SITE(58370))) && less(d_47917, Value(0.3), 0))) {
(void)({ const Value t90577 = p_47914; ({ const Value t90578[] = {({ const Value t90579[] = {Value((num(get(P15_47906, NM(117), SITE(58371))) - 0.9))}; call(X_47909, undefined, t90579, uint32_t(1)); }), Value(Jmax(18.0, (num(B14_47913) - (3.5 * num(k_47908))))), Value(function(w6226, "", 1, {up6_47919}, 2))}; invoke(t90577, NM(81), SITE(58372), t90578, uint32_t(3)); }); });
}
if (!equal(get(D11_47916, NM(83), SITE(58373)), TX(3637))) {
(void)({ const Value t90580 = p_47914; ({ const Value t90581[] = {Value(0.0), B14_47913, Value(function(w6227, "", 1, {Value(L5_47921), dim15_47918, Value(sn_47922), d_47917, R6_47915, hz_47923}, 2))}; invoke(t90580, NM(81), SITE(58374), t90581, uint32_t(3)); }); });
}
const Value t90582 = listOf(get(P15_47906, NM(713), SITE(58375))); Value a0_47927 = element(t90582, 0.0); Value a1_47928 = element(t90582, 1.0); double W9_47930 = (num(a1_47928) - num(a0_47927));
if (equal(get(D11_47916, NM(83), SITE(58376)), TX(1107))) {
{
(void)f6233(Value(function(w6234, "", 1, {Value(W9_47930), dim15_47918, D11_47916, R6_47915, Value(sn_47922), d_47917}, 2)), p_47914, X_47909, a0_47927, B14_47913);
(void)f6232(TX(4395), Value(function(w6238, "", 1, {dim15_47918, D11_47916}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(4396), Value(function(w6239, "", 1, {dim15_47918, D11_47916, d_47917}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(4397), Value(function(w6240, "", 1, {dim15_47918}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(1960), Value(function(w6241, "", 1, {dim15_47918, D11_47916}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(4398), Value(function(w6242, "", 1, {d_47917, dim15_47918}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
}
} else {
if (equal(get(D11_47916, NM(83), SITE(58377)), TX(4400))) {
{
(void)f6233(Value(function(w6243, "", 1, {Value(W9_47930), R6_47915, dim15_47918, D11_47916}, 2)), p_47914, X_47909, a0_47927, B14_47913);
(void)f6232(TX(4401), Value(function(w6244, "", 1, {dim15_47918, D11_47916}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(4402), Value(function(w6245, "", 1, {dim15_47918}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(4403), Value(function(w6246, "", 1, {dim15_47918}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(2017), Value(function(w6247, "", 1, {dim15_47918, R6_47915}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
}
} else {
if (equal(get(D11_47916, NM(83), SITE(58378)), TX(2161))) {
{
(void)f6233(Value(function(w6248, "", 1, {Value(W9_47930), dim15_47918, D11_47916}, 2)), p_47914, X_47909, a0_47927, B14_47913);
(void)f6232(TX(1960), Value(function(w6249, "", 1, {dim15_47918}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(2347), Value(function(w6250, "", 1, {dim15_47918}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(4404), Value(function(w6252, "", 1, {dim15_47918}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
}
}
}
}
if (equal(get(D11_47916, NM(83), SITE(58379)), TX(3637))) {
(void)({ const Value t90583 = p_47914; ({ const Value t90584[] = {Value(0.0), B14_47913, Value(function(w6254, "", 1, {Value(L5_47921), dim15_47918, R6_47915, d_47917}, 2))}; invoke(t90583, NM(81), SITE(58380), t90584, uint32_t(3)); }); });
}
(void)f6232(TX(1108), Value(function(w6255, "", 1, {dim15_47918}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(4405), Value(function(w6256, "", 1, {dim15_47918}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(4406), Value(function(w6260, "", 1, {dim15_47918}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
if (equal(get(D11_47916, NM(83), SITE(58381)), TX(1107))) {
{
(void)f6232(TX(1734), Value(function(w6261, "", 1, {dim15_47918, D11_47916, s2_47907}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
(void)f6232(TX(4399), Value(function(w6262, "", 1, {dim15_47918}, 2)), p_47914, X_47909, B14_47913, k_47908, P15_47906);
}
}
if (equal(get(D11_47916, NM(83), SITE(58382)), TX(1107))) {
(void)({ const Value t90585 = p_47914; ({ const Value t90586[] = {({ const Value t90587[] = {get(P15_47906, NM(2329), SITE(58383))}; call(X_47909, undefined, t90587, uint32_t(1)); }), B14_47913, Value(function(w6264, "", 1, {Value(L5_47921), X_47909, P15_47906, k_47908, dim15_47918, D11_47916, Value(sn_47922), d_47917}, 2))}; invoke(t90585, NM(81), SITE(58384), t90586, uint32_t(3)); }); });
}
(void)(G22_47924 = ({ const Value t90588 = x_47904; ({ const Value t90589[] = {Value(0.0), B14_47913, Value(0.0), g_47910}; invoke(t90588, NM(301), SITE(58385), t90589, uint32_t(4)); }); }));
(void)({ const Value t90590 = G22_47924; ({ const Value t90591[] = {Value(0.0), ({ const Value t90592[] = {({ const Value t90593[] = {({ const Value t90594[] = {get(D11_47916, NM(640), SITE(58386))}; call(G.hex13_6132, undefined, t90594, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc17_6130, undefined, t90593, uint32_t(3)); })}; call(dim15_47918, undefined, t90592, uint32_t(1)); })}; invoke(t90590, NM(45), SITE(58387), t90591, uint32_t(2)); }); });
(void)({ const Value t90595 = G22_47924; ({ const Value t90596[] = {Value(1.0), ({ const Value t90597[] = {get(D11_47916, NM(640), SITE(58388))}; call(dim15_47918, undefined, t90597, uint32_t(1)); })}; invoke(t90595, NM(45), SITE(58389), t90596, uint32_t(2)); }); });
(void)({ const Value t90598 = G22_47924; set(x_47904, NM(27), t90598, SITE(58390)); t90598; });
(void)({ const Value t90599 = x_47904; ({ const Value t90600[] = {Value(0.0), B14_47913, w_47911, Value((num(g_47910) - num(B14_47913)))}; invoke(t90599, NM(46), SITE(58391), t90600, uint32_t(4)); }); });
{ double n3_48033 = 0.0;
for (; (n3_48033 < (L5_47921 * 26.0)); (n3_48033 = (n3_48033 + 1.0))) {
{
(void)({ const Value t90605 = ({ const Value t90602[] = {({ const Value t90603[] = {({ const Value t90604[] = {get(D11_47916, NM(640), SITE(58392))}; call(G.hex13_6132, undefined, t90604, uint32_t(1)); }), (less(call(R6_47915, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc17_6130, undefined, t90603, uint32_t(3)); }), Value(0.7)}; call(dim15_47918, undefined, t90602, uint32_t(2)); }); set(x_47904, NM(27), t90605, SITE(58393)); t90605; });
(void)({ const Value t90606 = x_47904; ({ const Value t90607[] = {Value((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * num(w_47911))), add(B14_47913, Value(({ Value t90608 = call(R6_47915, undefined, nullptr, uint32_t(0)); (num(t90608) * (num(g_47910) - num(B14_47913))); }))), Value(1.6), Value(1.1)}; invoke(t90606, NM(46), SITE(58394), t90607, uint32_t(4)); }); });
}
} }
(void)({ const Value t90609 = TX(4407); set(x_47904, NM(27), t90609, SITE(58395)); t90609; });
(void)({ const Value t90610 = x_47904; invoke(t90610, NM(119), SITE(58396), nullptr, uint32_t(0)); });
(void)({ const Value t90611 = x_47904; ({ const Value t90612[] = {({ const Value t90613[] = {add(get(P15_47906, NM(186), SITE(58397)), Value(0.8))}; call(X_47909, undefined, t90613, uint32_t(1)); }), Value((num(g_47910) - (0.17 * num(k_47908)))), Value((0.3 * num(k_47908))), Value((0.05 * num(k_47908))), Value(0.0), Value(0.0), G.TAU74_6121}; invoke(t90611, NM(324), SITE(58398), t90612, uint32_t(7)); }); });
(void)({ const Value t90614 = x_47904; ({ const Value t90615[] = {({ const Value t90616[] = {add(get(P15_47906, NM(186), SITE(58399)), Value(1.1))}; call(X_47909, undefined, t90616, uint32_t(1)); }), Value((num(g_47910) - (0.13 * num(k_47908)))), Value((0.12 * num(k_47908))), Value((0.03 * num(k_47908))), Value(0.0), Value(0.0), G.TAU74_6121}; invoke(t90614, NM(324), SITE(58400), t90615, uint32_t(7)); }); });
(void)({ const Value t90617 = x_47904; invoke(t90617, NM(204), SITE(58401), nullptr, uint32_t(0)); });
(void)({ const Value t90618 = p_47914; ({ const Value t90619[] = {Value(0.0), B14_47913, Value(function(w6265, "", 1, {Value(L5_47921), R6_47915, dim15_47918, Value(sn_47922)}, 2))}; invoke(t90618, NM(81), SITE(58402), t90619, uint32_t(3)); }); });
if (equal(get(s2_47907, NM(754), SITE(58403)), Value(1.0))) {
for (Walk t90620(listed({listed({Value((num(get(P15_47906, NM(186), SITE(58404))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_47906, NM(117), SITE(58405))) - 0.8)), Value(0.3)}), listed({add(get(P15_47906, NM(61), SITE(58406)), Value(0.7)), Value(0.35)})})); t90620.next();) { const Value t90621 = listOf(t90620.now()); Value a2_48036 = element(t90621, 0.0); Value r4_48037 = element(t90621, 1.0);
{
(void)({ const Value t90624 = ({ const Value t90622[] = {({ const Value t90623[] = {lo_47920, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc17_6130, undefined, t90623, uint32_t(3)); }), Value(0.5)}; call(G.css11_6131, undefined, t90622, uint32_t(2)); }); set(x_47904, NM(27), t90624, SITE(58407)); t90624; });
(void)({ const Value t90625 = x_47904; invoke(t90625, NM(119), SITE(58408), nullptr, uint32_t(0)); });
(void)({ const Value t90626 = x_47904; ({ const Value t90627[] = {({ const Value t90628[] = {a2_48036}; call(X_47909, undefined, t90628, uint32_t(1)); }), Value((num(g_47910) - (0.12 * num(k_47908)))), Value((num(r4_48037) * num(k_47908))), Value((0.05 * num(k_47908))), Value(0.0), Value(0.0), G.TAU74_6121}; invoke(t90626, NM(324), SITE(58409), t90627, uint32_t(7)); }); });
(void)({ const Value t90629 = x_47904; invoke(t90629, NM(204), SITE(58410), nullptr, uint32_t(0)); });
}
}
}
if (sn_47922) {
{
(void)({ const Value t90631 = ({ const Value t90630[] = {TX(4408), Value(0.82)}; call(dim15_47918, undefined, t90630, uint32_t(2)); }); set(x_47904, NM(27), t90631, SITE(58411)); t90631; });
(void)({ const Value t90632 = x_47904; ({ const Value t90633[] = {Value(0.0), B14_47913, w_47911, Value(((num(g_47910) - num(B14_47913)) * 0.42))}; invoke(t90632, NM(46), SITE(58412), t90633, uint32_t(4)); }); });
}
}
(void)(G22_47924 = ({ const Value t90634 = x_47904; ({ const Value t90635[] = {Value(0.0), g_47910, Value(0.0), h4_47912}; invoke(t90634, NM(301), SITE(58413), t90635, uint32_t(4)); }); }));
(void)({ const Value t90636 = G22_47924; ({ const Value t90637[] = {Value(0.0), ({ const Value t90638[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_47918, undefined, t90638, uint32_t(1)); })}; invoke(t90636, NM(45), SITE(58414), t90637, uint32_t(2)); }); });
(void)({ const Value t90639 = G22_47924; ({ const Value t90640[] = {Value(1.0), ({ const Value t90641[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_47918, undefined, t90641, uint32_t(1)); })}; invoke(t90639, NM(45), SITE(58415), t90640, uint32_t(2)); }); });
(void)({ const Value t90642 = G22_47924; set(x_47904, NM(27), t90642, SITE(58416)); t90642; });
(void)({ const Value t90643 = x_47904; ({ const Value t90644[] = {Value(0.0), g_47910, w_47911, Value((num(h4_47912) - num(g_47910)))}; invoke(t90643, NM(46), SITE(58417), t90644, uint32_t(4)); }); });
(void)({ const Value t90646 = ({ const Value t90645[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_47918, undefined, t90645, uint32_t(1)); }); set(x_47904, NM(27), t90646, SITE(58418)); t90646; });
(void)({ const Value t90647 = x_47904; ({ const Value t90648[] = {Value(0.0), g_47910, w_47911, Value((0.08 * num(k_47908)))}; invoke(t90647, NM(46), SITE(58419), t90648, uint32_t(4)); }); });
{ double n3_48038 = 0.0;
for (; (n3_48038 < (L5_47921 * 9.0)); (n3_48038 = (n3_48038 + 1.0))) {
{
(void)({ const Value t90651 = ({ const Value t90650[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_47918, undefined, t90650, uint32_t(2)); }); set(x_47904, NM(27), t90651, SITE(58420)); t90651; });
(void)({ const Value t90652 = x_47904; invoke(t90652, NM(119), SITE(58421), nullptr, uint32_t(0)); });
(void)({ const Value t90653 = x_47904; ({ const Value t90654[] = {Value((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * num(w_47911))), add(g_47910, Value(((0.12 + (num(call(R6_47915, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_47908)))), Value(((0.02 + (num(call(R6_47915, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_47908))), Value((0.02 * num(k_47908))), Value(0.0), Value(0.0), G.TAU74_6121}; invoke(t90653, NM(324), SITE(58422), t90654, uint32_t(7)); }); });
(void)({ const Value t90655 = x_47904; invoke(t90655, NM(204), SITE(58423), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t90657 = ({ const Value t90656[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_47918, undefined, t90656, uint32_t(2)); }); set(x_47904, NM(27), t90657, SITE(58424)); t90657; });
(void)({ const Value t90658 = x_47904; ({ const Value t90659[] = {Value(0.0), g_47910, w_47911, Value(1.0)}; invoke(t90658, NM(46), SITE(58425), t90659, uint32_t(4)); }); });
return undefined;
}
Value w6225(const Call& c) { (void)c;  return Value(f6225(c[0], c[1], c[2], c[3])); }
// function 178879
Value w6248(const Call& c) { (void)c;   const double W9_47930 = num(c.fn->held_()[0]); const Value dim15_47918 = c.fn->held_()[1]; const Value D11_47916 = c.fn->held_()[2];  Value p2_47997 = c[0]; 
(void)({ const Value t90897 = p2_47997; ({ const Value t90898[] = {Value((-0.7)), Value(0.0), Value((W9_47930 + 1.4)), Value(2.62), ({ const Value t90899[] = {get(D11_47916, NM(621), SITE(58535))}; call(dim15_47918, undefined, t90899, uint32_t(1)); })}; invoke(t90897, NM(61), SITE(58536), t90898, uint32_t(5)); }); });
(void)({ const Value t90900 = p2_47997; ({ const Value t90901[] = {Value((-0.8)), Value(2.62), Value((W9_47930 + 1.6)), Value(0.14), ({ const Value t90902[] = {TX(4435)}; call(dim15_47918, undefined, t90902, uint32_t(1)); })}; invoke(t90900, NM(61), SITE(58537), t90901, uint32_t(5)); }); });
for (Walk t90903(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t90903.next();) { const Value t90904 = listOf(t90903.now()); Value n3_47998 = element(t90904, 0.0); Value a2_47999 = element(t90904, 1.0);
{
(void)({ const Value t90905 = p2_47997; ({ const Value t90906[] = {Value((num(a2_47999) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t90907[] = {TX(4436)}; call(dim15_47918, undefined, t90907, uint32_t(1)); })}; invoke(t90905, NM(61), SITE(58538), t90906, uint32_t(5)); }); });
(void)({ const Value t90908 = p2_47997; ({ const Value t90909[] = {a2_47999, Value(0.02), Value(1.66), Value(2.03), ({ const Value t90910[] = {element(listed({TX(4437), get(D11_47916, NM(1073), SITE(58539)), TX(4438)}), n3_47998)}; call(dim15_47918, undefined, t90910, uint32_t(1)); })}; invoke(t90908, NM(61), SITE(58540), t90909, uint32_t(5)); }); });
{ double y_48000 = 0.16;
for (; (y_48000 < 2.0); (void)(y_48000 = (y_48000 + 0.16))) {
(void)({ const Value t90912 = p2_47997; ({ const Value t90913[] = {listed({listed({a2_47999, Value(y_48000)}), listed({add(a2_47999, Value(1.66)), Value(y_48000)})}), TX(4439), Value(0.012)}; invoke(t90912, NM(117), SITE(58541), t90913, uint32_t(3)); }); });
} }
(void)({ const Value t90914 = p2_47997; ({ const Value t90915[] = {add(a2_47999, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t90916[] = {TX(1864)}; call(dim15_47918, undefined, t90916, uint32_t(1)); })}; invoke(t90914, NM(61), SITE(58542), t90915, uint32_t(5)); }); });
if (!equal(n3_47998, Value(1.0))) {
(void)({ const Value t90917 = p2_47997; ({ const Value t90918[] = {Value(toStr(add(Value(16.0), n3_47998))), add(a2_47999, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t90919[] = {TX(2720)}; call(dim15_47918, undefined, t90919, uint32_t(1)); })}; invoke(t90917, NM(174), SITE(58543), t90918, uint32_t(5)); }); });
}
}
}
(void)({ const Value t90920 = p2_47997; ({ const Value t90921[] = {TX(4440), Value(2.4), Value(1.62), Value(0.1), ({ const Value t90922[] = {TX(2720)}; call(dim15_47918, undefined, t90922, uint32_t(1)); })}; invoke(t90920, NM(174), SITE(58544), t90921, uint32_t(5)); }); });
(void)({ const Value t90923 = p2_47997; ({ const Value t90924[] = {TX(4441), Value(2.4), Value(1.5), Value(0.1), ({ const Value t90925[] = {TX(4442)}; call(dim15_47918, undefined, t90925, uint32_t(1)); })}; invoke(t90923, NM(174), SITE(58545), t90924, uint32_t(5)); }); });
return undefined;
}
// function 178961
Value w6257(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48023 = c[0]; 
return ({ const Value t91067[] = {p3_48023, made(SHAPE(1033), {TX(4382)})}; call(G.mug_2441, undefined, t91067, uint32_t(2)); });
}
// found 180860
Value f6393(Value c2_48379, Value d_48380) { Globals& G = *now_; 
const Value t92247 = c2_48379; needObject(t92247); Value P15_48381 = get(t92247, NM(876), SITE(59220)); Value G22_48382 = get(t92247, NM(703), SITE(59221)); Value w_48383 = ({ const Value t92248[] = {G22_48382}; call(G.screen4_6213, undefined, t92248, uint32_t(1)); }); Value y_48384 = ({ const Value t92249[] = {TX(3154), add(get(get(get(P15_48381, NM(81), SITE(59222)), NM(2456), SITE(59223)), NM(7), SITE(59224)), Value(0.4)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t92249, uint32_t(3)); }); bool v_48385 = equal(get(d_48380, NM(152), SITE(59225)), TX(4685)); Value X_48386 = (equal(get(d_48380, NM(152), SITE(59229)), TX(2747)) ? add(get(G22_48382, NM(166), SITE(59226)), Value(0.75)) : Value(({ Value t92250 = add(element(w_48383, 0.0), Value(0.62)); Jmax(num(t92250), num(add(get(get(G22_48382, NM(149), SITE(59227)), NM(7), SITE(59228)), Value(0.1)))); })));
(void)({ const Value t92255 = ({ const Value t92253 = ({ const Value t92251 = y_48384; ({ const Value t92252[] = {TX(1121), Value(1.5), made(SHAPE(181), {TX(1074)})}; invoke(t92251, NM(1131), SITE(59230), t92252, uint32_t(3)); }); }); ({ const Value t92254[] = {X_48386, Value(1.0), made(SHAPE(181), {TX(1074)})}; invoke(t92253, NM(1127), SITE(59231), t92254, uint32_t(3)); }); }); ({ const Value t92256[] = {Value((-1.0))}; invoke(t92255, NM(169), SITE(59232), t92256, uint32_t(1)); }); });
Value t0_48387 = get(y_48384, NM(174), SITE(59233));
(void)({ const Value t92261 = ({ const Value t92259 = ({ const Value t92257 = y_48384; ({ const Value t92258[] = {TX(4391), Value(0.9)}; invoke(t92257, NM(1131), SITE(59234), t92258, uint32_t(2)); }); }); ({ const Value t92260[] = {TX(1381), Value(40.0)}; invoke(t92259, NM(1131), SITE(59235), t92260, uint32_t(2)); }); }); invoke(t92261, NM(101), SITE(59236), nullptr, uint32_t(0)); });
Value c1_48388 = add(t0_48387, Value(2.0)); Value c22_48389 = add(c1_48388, Value(3.4)); Value c3_48390 = add(c22_48389, Value(2.8)); Value len3_48391 = add(c3_48390, Value(3.0)); Value l_48392 = ({ Value t92262 = made(SHAPE(1048), {listed({TX(4686), TX(4687), TX(2), TX(4688)}), listed({TX(4689), TX(4690), TX(4691), TX(4692)}), listed({TX(4693), TX(4694), TX(4695), TX(4688)}), listed({TX(4696), TX(4697), TX(4698), TX(4688)})}); element(t92262, get(d_48380, NM(152), SITE(59237))); }); double hx7_48393 = (num(X_48386) - 0.39); double hy2_48394 = 1.24;
return made(SHAPE(1041), {len3_48391, listed({c1_48388, c22_48389, c3_48390}), Value(function(w6394, "view", 1, {c1_48388, c3_48390, P15_48381, c22_48389, Value(hx7_48393), Value(hy2_48394), d_48380, G22_48382}, 2)), Value(array()), ({ Arr* t92263 = array(2); t92263->push(listed({add(t0_48387, Value(0.8)), TX(1139)})); spread(t92263, (v_48385 ? Value(array()) : listed({listed({add(c3_48390, Value(0.04)), TX(1440)})}))); Value{t92263}; }), Value(function(w6395, "at", 1, {y_48384, t0_48387, w_48383, c3_48390, Value(v_48385), d_48380, G22_48382, Value(hx7_48393), Value(hy2_48394), l_48392, c22_48389}, 0))});
}
// function 181280
Value w6519(const Call& c) { (void)c;   const Value d1_48767 = c.fn->held_()[0]; const Value d0_48766 = c.fn->held_()[1];  Value q2_48772 = c[0]; 
return Value(({ Value t92937 = get(q2_48772, NM(80), SITE(59710)); equal(t92937, ({ Value t92934; t92934 = ({ const Value t92936 = ({ const Value t92935 = d1_48767; truthy(t92935) ? t92935 : d0_48766; }); if (t92936.none()) goto L92933; get(t92936, NM(80), SITE(59711)); }); L92933: t92934; })); }));
}
// function 181590
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_49014 = truthy(c.fn->held_()[0]); const Value t_49023 = c.fn->held_()[1];  Value p2_49032 = c[0]; 
return (lift6_49014 ? ({ const Value t93370[] = {p2_49032, t_49023}; call(G.drainer_2463, undefined, t93370, uint32_t(2)); }) : ({ const Value t93371 = p2_49032; ({ const Value t93372[] = {Value((-0.23)), Value(0.0), Value(function(w6572, "", 1, {t_49023}, 2))}; invoke(t93371, NM(664), SITE(59983), t93372, uint32_t(3)); }); }));
}
// function 181717
Value w6607(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49148 = c[0]; 
return ({ const Value t93561[] = {p2_49148, made(SHAPE(1006), {Value(1.0)})}; call(G.silencer_2429, undefined, t93561, uint32_t(2)); });
}
// function 184419
Value w6701(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49579 = c.fn->held_()[0];  Value p_49587 = c[0]; 
return ({ const Value t94352[] = {p_49587, Value((num(get(y_49579, NM(7), SITE(60651))) - 0.36)), Value(1.72), TX(4878)}; call(G.over23_6357, undefined, t94352, uint32_t(4)); });
}
// function 194075
Value w6841(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_50098 = c.fn->held_()[0]; const Value old3_50111 = c.fn->held_()[1];  const Value t95690 = listOf(c[0]); Value n3_50116 = element(t95690, 0.0); Value k_50117 = c[1]; 
Value s2_50118 = element(get(r4_50098, NM(2549), SITE(61864)), k_50117); Value o_50119 = element(old3_50111, k_50117);
Value d_50120 = (truthy(({ const Value t95692 = s2_50118; !truthy(t95692) ? t95692 : o_50119; })) ? Value(({ Value t95691 = element(s2_50118, 0.0); (num(t95691) - num(element(o_50119, 0.0))); })) : null);
return glue({TX(2854), n3_50116, TX(2969), (truthy(s2_50118) ? ({ const Value t95693[] = {element(s2_50118, 0.0)}; call(G.f2_6803, undefined, t95693, uint32_t(1)); }) : TX(2920)), TX(2974), (truthy(s2_50118) ? ({ const Value t95694 = G.U_21; ({ const Value t95695[] = {element(s2_50118, 1.0), Value(1.0)}; invoke(t95694, NM(296), SITE(61865), t95695, uint32_t(2)); }); }) : TX(2)), TX(2855), (looseEqual(d_50120, null) ? TX(2) : ({ Value t95697 = (less(d_50120, Value(0.0), 1) ? TX(2973) : TX(5095)); add(t95697, ({ const Value t95696[] = {Value(std::fabs(num(d_50120)))}; call(G.f2_6803, undefined, t95696, uint32_t(1)); })); })), TX(2856)});
}
// chief 24
Value w6938(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_236;
}
// kmh 1458
double f7147(Value r4_51207, Value k_51208) { Globals& G = *now_; 
return ({ double t99530 = ((((num(r4_51207) * M_PI) / 30.0) / num(k_51208)) * 3.6); (t99530 * num(get(G.U_21, NM(152), SITE(65777)))); });
}
// live 2422
Value w7228(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51224 = c.fn->held_()[0]; const Value water5_51223 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value clamp64_51220 = c.fn->held_()[3]; const Value SANS3_51232 = c.fn->held_()[4]; const Value SOFT11_51236 = c.fn->held_()[5]; const Value TOP17_51240 = c.fn->held_()[6]; const Value bodyOf3_51230 = c.fn->held_()[7]; const Value U2_51229 = c.fn->held_()[8];  Value p_51746 = c[0]; Value S44_51747 = c[1]; Value D11_51748 = c[2]; Value v_51749 = c[3]; 
Value t_51750 = get(v_51749, NM(174), SITE(66571)); Value N8_51751 = TX(5843); Value hub2_51752 = TX(1913);
(void)({ const Value t100879 = listed({({ const Value t100877[] = {t_51750, D11_51748}; call(fuel2_51224, undefined, t100877, uint32_t(2)); }), ({ const Value t100878[] = {t_51750}; call(water5_51223, undefined, t100878, uint32_t(1)); })}); ({ const Value t100880[] = {Value(function(w7229, "", 2, {p_51746, clk2_51218, clamp64_51220, N8_51751, hub2_51752, self}, 2))}; invoke(t100879, NM(21), SITE(66572), t100880, uint32_t(1)); }); });
(void)({ const Value t100886 = listed({listed({TX(5833), ({ const Value t100881 = get(v_51749, NM(220), SITE(66573)); !truthy(t100881) ? t100881 : Value(!truthy(get(t_51750, NM(2532), SITE(66574)))); })}), listed({TX(5833), ({ const Value t100884 = ({ const Value t100882 = get(v_51749, NM(220), SITE(66575)); !truthy(t100882) ? t100882 : get(t_51750, NM(2532), SITE(66576)); }); !truthy(t100884) ? t100884 : Value(less(({ const Value t100883 = get(t_51750, NM(2695), SITE(66577)); truthy(t100883) ? t100883 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t100885 = get(v_51749, NM(220), SITE(66578)); !truthy(t100885) ? t100885 : Value(!!truthy(get(t_51750, NM(2696), SITE(66579)))); })}), listed({TX(5833), Value(!!truthy(get(t_51750, NM(1512), SITE(66580))))})}); ({ const Value t100887[] = {Value(function(w7230, "", 2, {p_51746}, 2))}; invoke(t100886, NM(21), SITE(66581), t100887, uint32_t(1)); }); });
(void)f7152(p_51746, get(v_51749, NM(1110), SITE(66582)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ const Value t100888 = p_51746; ({ const Value t100889[] = {get(v_51749, NM(38), SITE(66583)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t100890 = v_51749; ({ const Value t100891[] = {TX(5836), TX(5844)}; invoke(t100890, NM(190), SITE(66584), t100891, uint32_t(2)); }); }), ({ Obj* t100892 = object(2); copyInto(t100892, SANS3_51232); t100892->put(NM(1960), Value(14.0)); Value{t100892}; })}; invoke(t100888, NM(2732), SITE(66585), t100889, uint32_t(6)); }); });
for (Walk t100893(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t100895[] = {Value(((-128.0) + (256.0 * num(f7157(v_51749, f7153(D11_51748, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t100895, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t100896 = p_51746; ({ const Value t100897[] = {S44_51747, get(v_51749, NM(0), SITE(66586))}; invoke(t100896, NM(1502), SITE(66587), t100897, uint32_t(2)); }); })})})); t100893.next();) { const Value t100894 = listOf(t100893.now()); Value X_51760 = element(t100894, 0.0); Value y_51761 = element(t100894, 1.0); Value L5_51762 = element(t100894, 2.0); Value w_51763 = element(t100894, 3.0);
{
(void)({ const Value t100898 = p_51746; ({ const Value t100899[] = {X_51760, y_51761, w_51763, TX(5566), L5_51762, Value(3.0), N8_51751, Value(0.0)}; invoke(t100898, NM(1512), SITE(66588), t100899, uint32_t(8)); }); });
(void)({ const Value t100900 = p_51746; ({ const Value t100901[] = {X_51760, y_51761, Value(9.0), hub2_51752}; invoke(t100900, NM(349), SITE(66589), t100901, uint32_t(4)); }); });
(void)({ const Value t100902 = p_51746; ({ const Value t100903[] = {X_51760, y_51761, Value(9.0), Value(0.9), TX(5845)}; invoke(t100902, NM(48), SITE(66590), t100903, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3134
Value w7288(const Call& c) { (void)c;      
return Value(9000.0);
}
// max 3528
Value w7328(const Call& c) { (void)c;     Value r4_52467 = c[0]; 
return Value((std::ceil(((num(r4_52467) * 1.2) / 1000.0)) * 1000.0));
}
// clamp2 4322
Value w7349(const Call& c) { (void)c;     Value x_52575 = c[0]; Value t102918 = c[1]; if (t102918.undef()) t102918 = Value(0.0); Value a2_52576 = t102918; Value t102919 = c[2]; if (t102919.undef()) t102919 = Value(1.0); Value b_52577 = t102919; 
return (less(x_52575, a2_52576, 0) ? a2_52576 : (less(x_52575, b_52577, 1) ? b_52577 : x_52575));
}
// hue 4908
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53013 = c[0]; 
Value q2_53014 = ({ const Value t103653 = G.HUE_148; ({ const Value t103654[] = {c2_53013}; invoke(t103653, NM(75), SITE(68263), t103654, uint32_t(1)); }); });
if (!truthy(q2_53014)) {
{
Value m3_53015 = (equal(Value(kindOf(c2_53013)), TX(523)) ? ({ const Value t103655 = regex(TX(6162), ""); ({ const Value t103656[] = {c2_53013}; invoke(t103655, NM(553), SITE(68264), t103656, uint32_t(1)); }); }) : null); const Value t103659 = listOf((truthy(m3_53015) ? ({ const Value t103657 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103658[] = {Value(function(w7411, "", 1, {m3_53015}, 2))}; invoke(t103657, NM(16), SITE(68265), t103658, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r4_53016 = element(t103659, 0.0); Value g_53017 = element(t103659, 1.0); Value b_53018 = element(t103659, 2.0); double top3_53019 = Jmax(Jmax(num(r4_53016), num(g_53017)), num(b_53018));
(void)({ const Value t103660 = G.HUE_148; ({ const Value t103661[] = {c2_53013, (q2_53014 = made(SHAPE(1339), {r4_53016, g_53017, b_53018, Value((({ double t103663 = ({ double t103662 = (num(r4_53016) * 0.3); (t103662 + (num(g_53017) * 0.59)); }); (t103663 + (num(b_53018) * 0.11)); }) / 255.0)), Value((truthy(top3_53019) ? ((top3_53019 - Jmin(Jmin(num(r4_53016), num(g_53017)), num(b_53018))) / top3_53019) : 0.0))}))}; invoke(t103660, NM(76), SITE(68266), t103661, uint32_t(2)); }); });
}
}
return q2_53014;
}
// line 4946
Value w7422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_53053 = c[0]; Value w_53054 = c[1]; Value q2_53055 = restArgs(c, 2); 
if (truthy(({ const bool t103706 = equal(Value(kindOf(c2_53053)), TX(523)); !t103706 ? Value(t103706) : ({ const Value t103705 = get(self, NM(36), SITE(68294)); truthy(t103705) ? t103705 : Value(less(get(({ const Value t103704[] = {c2_53053}; call(G.hue_149, undefined, t103704, uint32_t(1)); }), NM(117), SITE(68295)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t103707 = array(3); t103707->push(({ const Value t103708 = self; ({ const Value t103709[] = {c2_53053}; invoke(t103708, NM(186), SITE(68296), t103709, uint32_t(1)); }); })); t103707->push(w_53054); spread(t103707, q2_53055); const Value t103707r = call(superGet(HOMECLASS, NM(49), false, self), self, t103707->a, uint32_t(t103707->n)); keep(t103707); t103707r; });
}
return undefined;
}
// crackle 5003
Value w7434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// tank 8026
Value w7736(const Call& c) { Globals& G = *now_; (void)c;     Value i_54521 = c[0]; Value C7_54522 = c[1]; 
Value c2_54523 = ({ const Value t107837 = ({ const Value t107836[] = {i_54521}; call(G.norm_225, undefined, t107836, uint32_t(1)); }); ({ const Value t107838[] = {Value(function(w7737, "", 1, {}, 2))}; invoke(t107837, NM(208), SITE(71431), t107838, uint32_t(1)); }); }); Value D11_54524 = ({ const Value t107839[] = {i_54521, C7_54522}; call(G.chief_236, undefined, t107839, uint32_t(2)); });
return (truthy(c2_54523) ? listed({Value(({ Value t107840 = get(c2_54523, NM(7), SITE(71432)); (num(t107840) - num((truthy(get(c2_54523, NM(476), SITE(71435))) ? Value((num(element(get(c2_54523, NM(476), SITE(71433)), 0.0)) / 2.0)) : get(c2_54523, NM(61), SITE(71434))))); })), ({ Value t107841 = get(c2_54523, NM(7), SITE(71436)); add(t107841, (truthy(get(c2_54523, NM(476), SITE(71439))) ? Value((num(element(get(c2_54523, NM(476), SITE(71437)), 0.0)) / 2.0)) : get(c2_54523, NM(61), SITE(71438)))); })}) : (truthy(({ const Value t107842 = G.TOLD_232; ({ const Value t107843[] = {i_54521}; invoke(t107842, NM(84), SITE(71442), t107843, uint32_t(1)); }); })) ? listed({Value((num(get(D11_54524, NM(7), SITE(71440))) - 4.0)), add(get(D11_54524, NM(7), SITE(71441)), Value(4.0))}) : null));
}
// set 8069
Value w7745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54557 = c[0]; Value spec2_54558 = c[1]; Value t107884 = c[2]; if (t107884.undef()) t107884 = Value(1.0); Value limiter_54559 = t107884; Value C7_54560 = c[3]; 
Value key7_54561 = ({ const Value t107891 = listed({car3_54557, ({ Value t107886; t107886 = ({ const Value t107887 = spec2_54558; if (t107887.none()) goto L107885; get(t107887, NM(2005), SITE(71490)); }); L107885: t107886; }), limiter_54559, ({ Value t107889; t107889 = ({ const Value t107890 = spec2_54558; if (t107890.none()) goto L107888; get(t107890, NM(2011), SITE(71491)); }); L107888: t107889; })}); invoke(t107891, NM(17), SITE(71492), nullptr, uint32_t(0)); });
if (equal(key7_54561, get(self, NM(221), SITE(71493)))) {
return undefined;
}
(void)({ const Value t107892 = key7_54561; set(self, NM(221), t107892, SITE(71494)); t107892; });
(void)({ const Value t107893 = car3_54557; set(self, NM(1137), t107893, SITE(71495)); t107893; });
(void)({ const Value t107895 = ({ const Value t107894 = spec2_54558; truthy(t107894) ? t107894 : Value(object()); }); set(self, NM(2431), t107895, SITE(71496)); t107895; });
Value red_54562 = ({ const Value t107900 = ({ const Value t107899 = ({ Value t107897; t107897 = ({ const Value t107898 = spec2_54558; if (t107898.none()) goto L107896; get(t107898, NM(2005), SITE(71497)); }); L107896: t107897; }); truthy(t107899) ? t107899 : Value(6500.0); }); set(self, NM(24), t107900, SITE(71498)); t107900; });
(void)({ const double t107901 = 1.0; set(self, NM(1390), Value(t107901), SITE(71499)); t107901; });
(void)({ const double t107902 = 0.0; set(self, NM(665), Value(t107902), SITE(71500)); t107902; });
(void)({ const Value t107904 = ({ const Value t107903[] = {car3_54557}; call(G.norm_225, undefined, t107903, uint32_t(1)); }); set(self, NM(207), t107904, SITE(71501)); t107904; });
if (truthy(get(self, NM(484), SITE(71502)))) {
{
Value D11_54563 = ({ const Value t107905 = self; ({ const Value t107906[] = {car3_54557, C7_54560}; invoke(t107905, NM(484), SITE(71503), t107906, uint32_t(2)); }); }); Value n3_54564 = get(D11_54563, NM(1122), SITE(71504)); Value gone2_54565 = element(get(self, NM(207), SITE(71505)), n3_54564); Value small11_54566 = ({ const Value t107907 = get(self, NM(207), SITE(71506)); ({ const Value t107908[] = {Value(function(w7746, "", 1, {gone2_54565}, 2))}; invoke(t107907, NM(711), SITE(71507), t107908, uint32_t(1)); }); });
if ((equal(({ Value t107910; t107910 = ({ const Value t107911 = gone2_54565; if (t107911.none()) goto L107909; get(t107911, NM(152), SITE(71508)); }); L107909: t107910; }), TX(5465)) && less(small11_54566, Value(0.0), 3))) {
{
const Value t107912 = element(get(self, NM(207), SITE(71509)), small11_54566); needObject(t107912); Value x_54568 = get(t107912, NM(7), SITE(71510)); Value y_54569 = get(t107912, NM(8), SITE(71511)); Value Y_54570 = get(t107912, NM(560), SITE(71512)); Value r4_54571 = get(t107912, NM(61), SITE(71513));
(void)({ Value t107915 = get(self, NM(207), SITE(71516)); ({ const Value t107914 = ({ Obj* t107913 = object(8); copyInto(t107913, gone2_54565); t107913->put(NM(7), x_54568); t107913->put(NM(8), y_54569); t107913->put(NM(560), Y_54570); t107913->put(NM(61), r4_54571); t107913->put(NM(2776), listed({element(get(gone2_54565, NM(2776), SITE(71514)), 0.0), Value(40.0), element(get(gone2_54565, NM(2776), SITE(71515)), 2.0), Value(40.0)})); t107913->put(NM(2757), Value(0.0)); t107913->put(NM(973), Value(0.0)); Value{t107913}; }); put(t107915, small11_54566, t107914); t107914; }); });
}
}
(void)({ const Value t107918 = ({ const Value t107916 = get(self, NM(207), SITE(71517)); ({ const Value t107917[] = {Value(function(w7747, "", 2, {n3_54564, D11_54563}, 2))}; invoke(t107916, NM(70), SITE(71518), t107917, uint32_t(1)); }); }); set(self, NM(207), t107918, SITE(71519)); t107918; });
}
}
(void)({ const Value t107921 = ({ const Value t107919 = get(self, NM(207), SITE(71520)); ({ const Value t107920[] = {Value(function(w7748, "", 1, {}, 2))}; invoke(t107919, NM(73), SITE(71521), t107920, uint32_t(1)); }); }); set(self, NM(66), t107921, SITE(71522)); t107921; });
(void)({ const double t107922 = (std::ceil(((num(red_54562) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t107922), SITE(71523)); t107922; });
(void)({ const Value t107924 = ({ const Value t107923 = element(G.RED_185, car3_54557); truthy(t107923) ? t107923 : red_54562; }); set(self, NM(24), t107924, SITE(71524)); t107924; });
for (Walk t107925(get(self, NM(207), SITE(71525))); t107925.next();) { Value c2_54575 = t107925.now();
{
(void)({ const double t107927 = ({ const double t107926 = 0.0; set(c2_54575, NM(1190), Value(t107926), SITE(71526)); t107926; }); set(c2_54575, NM(2779), Value(t107927), SITE(71527)); t107927; });
if (equal(get(c2_54575, NM(152), SITE(71528)), TX(5464))) {
{
Value top3_54576 = get(c2_54575, NM(130), SITE(71529)); Value major_54577 = ({ const Value t107928 = get(c2_54575, NM(2755), SITE(71530)); truthy(t107928) ? t107928 : Value(1000.0); });
double need3_54578 = ((num(red_54562) * Jmax(1.0, Jmin(num(limiter_54559), 1.2))) * 1.015);
if (less(Value(need3_54578), top3_54576, 1)) {
{
(void)(top3_54576 = Value(({ double t107929 = std::ceil(((need3_54578 * 1.02) / num(major_54577))); (t107929 * num(major_54577)); })));
(void)({ const Value t107930 = null; set(c2_54575, NM(616), t107930, SITE(71531)); t107930; });
}
}
if (less(red_54562, Value((num(top3_54576) * 0.5)), 0)) {
(void)(top3_54576 = Value(({ double t107933 = (num(major_54577) * 2.0); Jmax(t107933, ({ double t107932 = std::ceil(({ double t107931 = (num(red_54562) * 1.3); (t107931 / num(major_54577)); })); (t107932 * num(major_54577)); })); })));
}
while ((({ Value t107934 = top3_54576; (num(t107934) / num(major_54577)); }) > 17.0)) {
(void)(major_54577 = Value((num(major_54577) * 2.0)));
}
(void)({ const Value t107935 = global(NM(50), SITE(71532)); ({ const Value t107936[] = {c2_54575, made(SHAPE(1391), {top3_54576, Value(0.0), major_54577, ({ const Value t107937 = get(c2_54575, NM(2735), SITE(71533)); truthy(t107937) ? t107937 : Value(1000.0); }), red_54562})}; invoke(t107935, NM(55), SITE(71534), t107936, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t107938 = self; invoke(t107938, NM(1077), SITE(71535), nullptr, uint32_t(0)); });
return undefined;
}
// w 8376
double f7781(double q2_54774, Value r4_54763, Value kc_54767) { 
return ({ double t108406 = (num(r4_54763) * q2_54774); Jmax(t108406, (0.7 / num(kc_54767))); });
}
// parts2 8916
Value w7848(const Call& c) { Globals& G = *now_; (void)c;     Value A3_55006 = c[0]; Value s2_55007 = c[1]; Value key7_55008 = c[2]; 
if (!truthy(A3_55006)) {
return G.START_252;
}
Value M7_55009 = get(A3_55006, NM(173), SITE(72744)); Value sky3_55010 = get(M7_55009, NM(602), SITE(72745)); double land2_55011 = ({ double t109178 = (0.67 * num(({ const Value t109176[] = {get(M7_55009, NM(450), SITE(72746)), Value((num(s2_55007) - 30.0)), add(s2_55007, Value(700.0)), Value(100.0)}; call(G.span_256, undefined, t109176, uint32_t(4)); }))); (t109178 + (0.33 * num(({ const Value t109177[] = {get(M7_55009, NM(53), SITE(72747)), Value((num(s2_55007) - 30.0)), add(s2_55007, Value(700.0)), Value(200.0)}; call(G.span_256, undefined, t109177, uint32_t(4)); })))); }); bool up6_55012 = less(get(M7_55009, NM(1973), SITE(72748)), Value(0.0), 1);
Value v_55013 = listed({Value((equal(get(M7_55009, NM(2852), SITE(72749)), null) ? 0.0 : 1.0)), Value((up6_55012 ? land2_55011 : 0.0)), (up6_55012 ? ({ const Value t109179[] = {get(M7_55009, NM(450), SITE(72750)), Value((num(s2_55007) - 30.0)), add(s2_55007, Value(260.0)), Value(100.0), G.built_257}; call(G.span_256, undefined, t109179, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky3_55010) ? 0.0 : (truthy(element(get(sky3_55010, NM(152), SITE(72752)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t109180 = get(sky3_55010, NM(2853), SITE(72751)); truthy(t109180) ? t109180 : Value(0.0); })))))), Value((truthy(({ Value t109182; t109182 = ({ const Value t109185 = ({ const Value t109183 = get(M7_55009, NM(1508), SITE(72753)); ({ const Value t109184[] = {key7_55008}; invoke(t109183, NM(75), SITE(72754), t109184, uint32_t(1)); }); }); if (t109185.none()) goto L109181; get(t109185, NM(798), SITE(72755)); }); L109181: t109182; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_55006, NM(4), SITE(72756)), NM(482), SITE(72757)))) {
return ({ const Value t109186 = G.WORDS_251; ({ const Value t109187[] = {Value(function(w7849, "", 2, {v_55013}, 2))}; invoke(t109186, NM(16), SITE(72758), t109187, uint32_t(1)); }); });
}
return ({ const Value t109188 = G.WORDS_251; ({ const Value t109189[] = {Value(function(w7850, "", 2, {v_55013}, 2))}; invoke(t109188, NM(16), SITE(72759), t109189, uint32_t(1)); }); });
}
// constructor 10242
Value w7945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110296 = 0.0; set(self, NM(1221), Value(t110296), SITE(73563)); t110296; });
(void)({ const bool t110297 = false; set(self, NM(1891), Value(t110297), SITE(73564)); t110297; });
(void)({ const double t110298 = 0.0; set(self, NM(81), Value(t110298), SITE(73565)); t110298; });
(void)({ const bool t110299 = false; set(self, NM(158), Value(t110299), SITE(73566)); t110299; });
(void)({ const double t110300 = 0.0; set(self, NM(174), Value(t110300), SITE(73567)); t110300; });
(void)({ const double t110301 = 0.0; set(self, NM(1127), Value(t110301), SITE(73568)); t110301; });
(void)({ const double t110302 = 0.0; set(self, NM(723), Value(t110302), SITE(73569)); t110302; });
(void)({ const double t110303 = 0.0; set(self, NM(754), Value(t110303), SITE(73570)); t110303; });
(void)({ const double t110304 = 0.0; set(self, NM(1800), Value(t110304), SITE(73571)); t110304; });
(void)({ const double t110305 = 0.0; set(self, NM(2866), Value(t110305), SITE(73572)); t110305; });
(void)({ const Value t110306 = element(G.WAY_358, 2.0); set(self, NM(474), t110306, SITE(73573)); t110306; });
(void)({ const double t110307 = 9.0; set(self, NM(2236), Value(t110307), SITE(73574)); t110307; });
(void)({ const double t110308 = 99.0; set(self, NM(446), Value(t110308), SITE(73575)); t110308; });
return self;
}
// lid 12291
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56347 = c[0]; 
(void)({ const Value t112076 = P15_56347; ({ const Value t112077[] = {({ const Value t112078[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx3_445, undefined, t112078, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112076, NM(116), SITE(74209), t112077, uint32_t(3)); }); });
(void)({ const Value t112079 = P15_56347; ({ const Value t112080[] = {({ const Value t112081[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx3_445, undefined, t112081, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t112079, NM(116), SITE(74210), t112080, uint32_t(3)); }); });
return undefined;
}
// back 13699
Value w8258(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56584 = c[0]; 
(void)f127(P15_56584, 1.0);
(void)({ const Value t113693[] = {P15_56584, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t113693, uint32_t(3)); });
for (Walk t113694(listed({Value(58.0)})); t113694.next();) { Value x_56585 = t113694.now();
{
Value r4_56586 = ({ const Value t113695[] = {listed({Value((num(x_56585) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_56585, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_56585, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_56585) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_444, undefined, t113695, uint32_t(4)); });
(void)({ const Value t113696 = P15_56584; ({ const Value t113697[] = {r4_56586, Value(5.0), TX(119), Value(1.0)}; invoke(t113696, NM(128), SITE(74660), t113697, uint32_t(4)); }); });
{ double y_56587 = 128.0;
for (; (y_56587 < 194.0); (void)(y_56587 = (y_56587 + 11.0))) {
(void)({ const Value t113699 = P15_56584; ({ const Value t113700[] = {glue({TX(89), Value((num(x_56585) - 31.0)), TX(1), Value(y_56587), TX(69), add(x_56585, Value(31.0)), TX(1), Value(y_56587)}), Value(3.4), TX(119), Value(1.0)}; invoke(t113699, NM(128), SITE(74661), t113700, uint32_t(4)); }); });
} }
(void)({ const Value t113701 = P15_56584; ({ const Value t113702[] = {r4_56586, Value(0.8), TX(129), Value(0.5)}; invoke(t113701, NM(128), SITE(74662), t113702, uint32_t(4)); }); });
}
}
(void)({ const Value t113703 = P15_56584; ({ const Value t113704[] = {({ const Value t113705[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx3_445, undefined, t113705, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t113703, NM(129), SITE(74663), t113704, uint32_t(2)); }); });
{ double i_56588 = 0.0;
for (; (i_56588 < 4.0); (i_56588 = (i_56588 + 1.0))) {
(void)({ const Value t113707 = P15_56584; ({ const Value t113708[] = {({ const Value t113709[] = {listed({Value(110.0), Value((130.0 + (i_56588 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_56588 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_56588 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_56588 * 13.0)))})}; call(G.pp_444, undefined, t113709, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t113707, NM(129), SITE(74664), t113708, uint32_t(2)); }); });
} }
(void)f118(P15_56584, 104.0, made(SHAPE(1420), {Value(0.0)}));
return undefined;
}
// bars2 14995
Value w8357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56857 = c[0]; Value y_56858 = c[1]; Value w_56859 = c[2]; Value t115029 = c[3]; if (t115029.undef()) t115029 = Value(118.0); Value m3_56860 = t115029; 
(void)({ const Value t115030 = P15_56857; ({ const Value t115031[] = {glue({TX(89), Value((-num(w_56859))), TX(1), y_56858, TX(7164), Value((num(y_56858) - 3.0)), TX(7165), Value((num(y_56858) - 3.0)), TX(69), w_56859, TX(1), y_56858}), Value(3.0), TX(119), Value(1.0)}; invoke(t115030, NM(117), SITE(75099), t115031, uint32_t(4)); }); });
if (truthy(m3_56860)) {
{
(void)({ const Value t115032 = P15_56857; ({ const Value t115033[] = {glue({TX(89), Value((num(w_56859) * 0.74)), TX(1), y_56858, TX(69), Value((num(w_56859) * 0.92)), TX(1), Value((num(m3_56860) - 4.0))}), Value(1.6), TX(119), Value(1.0)}; invoke(t115032, NM(128), SITE(75100), t115033, uint32_t(4)); }); });
(void)({ const Value t115034 = P15_56857; ({ const Value t115035[] = {({ const Value t115036[] = {Value((num(w_56859) * 0.98)), m3_56860, Value(6.4), Value(4.4)}; call(G.ov3_446, undefined, t115036, uint32_t(4)); }), TX(119)}; invoke(t115034, NM(129), SITE(75101), t115035, uint32_t(2)); }); });
}
}
return undefined;
}
// dash 16940
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57241 = c[0]; 
(void)({ const Value t117886 = P15_57241; ({ const Value t117887[] = {({ const Value t117888[] = {TX(7591)}; call(G.s_576, undefined, t117888, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117886, NM(116), SITE(76083), t117887, uint32_t(2)); }); });
(void)({ const Value t117889 = P15_57241; ({ const Value t117890[] = {({ const Value t117891[] = {TX(7592)}; call(G.s_576, undefined, t117891, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117889, NM(127), SITE(76084), t117890, uint32_t(4)); }); });
(void)({ const Value t117892 = P15_57241; ({ const Value t117893[] = {({ const Value t117894[] = {TX(7593)}; call(G.s_576, undefined, t117894, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t117892, NM(117), SITE(76085), t117893, uint32_t(4)); }); });
(void)({ const Value t117895 = P15_57241; ({ const Value t117896[] = {({ const Value t117897[] = {TX(7594)}; call(G.s_576, undefined, t117897, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t117895, NM(117), SITE(76086), t117896, uint32_t(4)); }); });
(void)({ const Value t117898 = P15_57241; ({ const Value t117899[] = {({ const Value t117900[] = {TX(7595)}; call(G.s_576, undefined, t117900, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117898, NM(117), SITE(76087), t117899, uint32_t(4)); }); });
(void)({ const Value t117901 = P15_57241; ({ const Value t117902[] = {({ const Value t117903[] = {TX(7596)}; call(G.s_576, undefined, t117903, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117901, NM(117), SITE(76088), t117902, uint32_t(4)); }); });
(void)({ const Value t117904 = P15_57241; ({ const Value t117905[] = {({ const Value t117906[] = {TX(7597)}; call(G.s_576, undefined, t117906, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t117904, NM(116), SITE(76089), t117905, uint32_t(2)); }); });
for (Walk t117907(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t117907.next();) { const Value t117908 = listOf(t117907.now()); Value x_57243 = element(t117908, 0.0); Value y_57244 = element(t117908, 1.0); Value t117909 = element(t117908, 2.0); if (t117909.undef()) t117909 = Value(1.0); Value z_57245 = t117909;
{

Value A3_57247 = f8483(TX(7598), x_57243, z_57245, y_57244);
(void)({ const Value t117910 = P15_57241; ({ const Value t117911[] = {A3_57247, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t117910, NM(116), SITE(76090), t117911, uint32_t(2)); }); });
(void)({ const Value t117912 = P15_57241; ({ const Value t117913[] = {A3_57247, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t117912, NM(127), SITE(76091), t117913, uint32_t(4)); }); });
Value C7_57248 = f8483(TX(7599), x_57243, z_57245, y_57244);
(void)({ const Value t117914 = P15_57241; ({ const Value t117915[] = {C7_57248, TX(70)}; invoke(t117914, NM(116), SITE(76092), t117915, uint32_t(2)); }); });
(void)({ const Value t117916 = P15_57241; ({ const Value t117917[] = {C7_57248, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t117916, NM(117), SITE(76093), t117917, uint32_t(4)); }); });
{ double i_57254 = 0.0;
for (; (i_57254 < 4.0); (i_57254 = (i_57254 + 1.0))) {
(void)({ const Value t117919 = P15_57241; ({ const Value t117920[] = {glue({TX(89), Value((num(x_57243) - (((i_57254 > 2.0) ? 8.2 : 9.0) * num(z_57245)))), TX(1), Value((num(y_57244) - ((28.0 + (i_57254 * 1.9)) * num(z_57245)))), TX(7341), add(x_57243, Value((((i_57254 > 2.0) ? 8.2 : 9.0) * num(z_57245))))}), Value((0.5 * num(z_57245))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t117919, NM(117), SITE(76094), t117920, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t117921 = P15_57241; ({ const Value t117922[] = {({ const Value t117923[] = {TX(7600)}; call(G.s_576, undefined, t117923, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t117921, NM(116), SITE(76095), t117922, uint32_t(2)); }); });
(void)({ const Value t117924 = P15_57241; ({ const Value t117925[] = {({ const Value t117926[] = {TX(7601)}; call(G.s_576, undefined, t117926, uint32_t(1)); }), TX(70)}; invoke(t117924, NM(116), SITE(76096), t117925, uint32_t(2)); }); });
for (Walk t117927(listed({Value(60.4), Value(68.0), Value(75.6)})); t117927.next();) { Value x_57255 = t117927.now();
(void)({ const Value t117928 = P15_57241; ({ const Value t117929[] = {glue({TX(89), Value((num(x_57255) - 2.4)), TX(7602), add(x_57255, Value(2.4)), TX(7603)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t117928, NM(117), SITE(76097), t117929, uint32_t(4)); }); });
}
(void)({ const Value t117930 = P15_57241; ({ const Value t117931[] = {({ const Value t117932[] = {TX(7604)}; call(G.s_576, undefined, t117932, uint32_t(1)); }), TX(70)}; invoke(t117930, NM(116), SITE(76098), t117931, uint32_t(2)); }); });
{ double i_57256 = 0.0;
for (; (i_57256 < 7.0); (i_57256 = (i_57256 + 1.0))) {
{
(void)({ const Value t117934 = P15_57241; ({ const Value t117935[] = {({ const Value t117936[] = {Value((53.4 + (i_57256 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117936, uint32_t(5)); }), ((i_57256 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(128))}; invoke(t117934, NM(116), SITE(76099), t117935, uint32_t(2)); }); });
(void)({ const Value t117937 = P15_57241; ({ const Value t117938[] = {({ const Value t117939[] = {Value((53.4 + (i_57256 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box3_580, undefined, t117939, uint32_t(5)); }), TX(70), Value(0.35)}; invoke(t117937, NM(116), SITE(76100), t117938, uint32_t(3)); }); });
}
} }
{ double i_57257 = 0.0;
for (; (i_57257 < 5.0); (i_57257 = (i_57257 + 1.0))) {
{
(void)({ const Value t117941 = P15_57241; ({ const Value t117942[] = {({ const Value t117943[] = {Value(((-62.0) + (i_57257 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t117943, uint32_t(5)); }), TX(70)}; invoke(t117941, NM(116), SITE(76101), t117942, uint32_t(2)); }); });
(void)({ const Value t117944 = P15_57241; ({ const Value t117945[] = {({ const Value t117946[] = {Value(((-62.0) + (i_57257 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t117946, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t117944, NM(117), SITE(76102), t117945, uint32_t(4)); }); });
}
} }
Value H7_57242 = ({ const Value t117947[] = {TX(7605)}; call(G.m_577, undefined, t117947, uint32_t(1)); });
(void)({ const Value t117948 = P15_57241; ({ const Value t117949[] = {H7_57242, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t117948, NM(116), SITE(76103), t117949, uint32_t(2)); }); });
(void)({ const Value t117950 = P15_57241; ({ const Value t117951[] = {H7_57242, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t117950, NM(127), SITE(76104), t117951, uint32_t(4)); }); });
(void)({ const Value t117952 = P15_57241; ({ const Value t117953[] = {H7_57242, Value(0.35), TX(70), Value(0.7)}; invoke(t117952, NM(117), SITE(76105), t117953, uint32_t(4)); }); });
(void)({ const Value t117954 = P15_57241; ({ const Value t117955[] = {({ const Value t117956[] = {TX(7606)}; call(G.m_577, undefined, t117956, uint32_t(1)); }), TX(70)}; invoke(t117954, NM(116), SITE(76106), t117955, uint32_t(2)); }); });
(void)({ const Value t117957 = P15_57241; ({ const Value t117958[] = {({ const Value t117959[] = {TX(7607)}; call(G.s_576, undefined, t117959, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t117957, NM(128), SITE(76107), t117958, uint32_t(4)); }); });
(void)({ const Value t117960 = P15_57241; ({ const Value t117961[] = {({ const Value t117962[] = {TX(7608)}; call(G.m_577, undefined, t117962, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t117960, NM(116), SITE(76108), t117961, uint32_t(2)); }); });
(void)({ const Value t117963 = P15_57241; ({ const Value t117964[] = {({ const Value t117965[] = {TX(7515)}; call(G.s_576, undefined, t117965, uint32_t(1)); }), TX(70)}; invoke(t117963, NM(116), SITE(76109), t117964, uint32_t(2)); }); });
(void)({ const Value t117966 = P15_57241; ({ const Value t117967[] = {({ const Value t117968[] = {TX(7609)}; call(G.s_576, undefined, t117968, uint32_t(1)); }), TX(70)}; invoke(t117966, NM(116), SITE(76110), t117967, uint32_t(2)); }); });
(void)({ const Value t117969 = P15_57241; ({ const Value t117970[] = {({ const Value t117971[] = {TX(7610)}; call(G.s_576, undefined, t117971, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117969, NM(116), SITE(76111), t117970, uint32_t(2)); }); });
return undefined;
}
// draw 18375
Value w8524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57625 = c[0]; 
Value R6_57626 = ({ const Value t120807[] = {TX(8134)}; call(G.m_577, undefined, t120807, uint32_t(1)); });
(void)({ const Value t120808 = P15_57625; ({ const Value t120809[] = {R6_57626, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t120808, NM(117), SITE(77104), t120809, uint32_t(4)); }); });
(void)({ const Value t120810 = P15_57625; ({ const Value t120811[] = {R6_57626, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t120810, NM(117), SITE(77105), t120811, uint32_t(4)); }); });
(void)({ const Value t120812 = P15_57625; ({ const Value t120813[] = {({ const Value t120814[] = {TX(8135)}; call(G.s_576, undefined, t120814, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t120812, NM(117), SITE(77106), t120813, uint32_t(4)); }); });
(void)({ const Value t120815 = P15_57625; ({ const Value t120816[] = {({ const Value t120817[] = {TX(8136)}; call(G.s_576, undefined, t120817, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t120815, NM(117), SITE(77107), t120816, uint32_t(4)); }); });
(void)({ const Value t120818 = P15_57625; ({ const Value t120819[] = {({ const Value t120820[] = {TX(8137)}; call(G.s_576, undefined, t120820, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t120818, NM(117), SITE(77108), t120819, uint32_t(4)); }); });
(void)({ const Value t120821 = P15_57625; ({ const Value t120822[] = {({ const Value t120823[] = {TX(8138)}; call(G.s_576, undefined, t120823, uint32_t(1)); }), TX(70)}; invoke(t120821, NM(116), SITE(77109), t120822, uint32_t(2)); }); });
(void)({ const Value t120824 = P15_57625; ({ const Value t120825[] = {({ const Value t120826[] = {TX(8139)}; call(G.s_576, undefined, t120826, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t120824, NM(128), SITE(77110), t120825, uint32_t(4)); }); });
(void)({ const Value t120827 = P15_57625; ({ const Value t120828[] = {({ const Value t120829[] = {TX(8140)}; call(G.s_576, undefined, t120829, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t120827, NM(128), SITE(77111), t120828, uint32_t(4)); }); });
Value F6_57627 = ({ const Value t120830[] = {TX(8141)}; call(G.s_576, undefined, t120830, uint32_t(1)); });
(void)({ const Value t120831 = P15_57625; ({ const Value t120832[] = {F6_57627, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120831, NM(116), SITE(77112), t120832, uint32_t(2)); }); });
(void)({ const Value t120833 = P15_57625; ({ const Value t120834[] = {F6_57627, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t120833, NM(127), SITE(77113), t120834, uint32_t(4)); }); });
(void)({ const Value t120835 = P15_57625; ({ const Value t120836[] = {F6_57627, Value(0.3), TX(70), Value(0.8)}; invoke(t120835, NM(117), SITE(77114), t120836, uint32_t(4)); }); });
(void)({ const Value t120837 = P15_57625; ({ const Value t120838[] = {({ const Value t120839[] = {TX(8142)}; call(G.s_576, undefined, t120839, uint32_t(1)); }), TX(70)}; invoke(t120837, NM(129), SITE(77115), t120838, uint32_t(2)); }); });
(void)({ const Value t120840 = P15_57625; ({ const Value t120841[] = {({ const Value t120842[] = {TX(8143)}; call(G.s_576, undefined, t120842, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t120840, NM(128), SITE(77116), t120841, uint32_t(4)); }); });
(void)({ const Value t120843 = P15_57625; ({ const Value t120844[] = {({ const Value t120845[] = {TX(8144)}; call(G.s_576, undefined, t120845, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120843, NM(129), SITE(77117), t120844, uint32_t(2)); }); });
(void)({ const Value t120846 = P15_57625; ({ const Value t120847[] = {({ const Value t120848[] = {TX(8144)}; call(G.s_576, undefined, t120848, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t120846, NM(128), SITE(77118), t120847, uint32_t(4)); }); });
Value A3_57628 = ({ const Value t120849[] = {TX(8145)}; call(G.m_577, undefined, t120849, uint32_t(1)); });
(void)({ const Value t120850 = P15_57625; ({ const Value t120851[] = {A3_57628, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t120850, NM(116), SITE(77119), t120851, uint32_t(2)); }); });
(void)({ const Value t120852 = P15_57625; ({ const Value t120853[] = {A3_57628, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t120852, NM(127), SITE(77120), t120853, uint32_t(4)); }); });
(void)({ const Value t120854 = P15_57625; ({ const Value t120855[] = {A3_57628, Value(0.35), TX(70), Value(0.8)}; invoke(t120854, NM(117), SITE(77121), t120855, uint32_t(4)); }); });
(void)({ const Value t120856 = P15_57625; ({ const Value t120857[] = {({ const Value t120858[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring_579, undefined, t120858, uint32_t(3)); }), TX(70)}; invoke(t120856, NM(116), SITE(77122), t120857, uint32_t(2)); }); });
(void)({ const Value t120859 = P15_57625; ({ const Value t120860[] = {({ const Value t120861[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring_579, undefined, t120861, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t120859, NM(116), SITE(77123), t120860, uint32_t(2)); }); });
(void)({ const Value t120862 = P15_57625; ({ const Value t120863[] = {({ const Value t120864[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t120864, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t120862, NM(116), SITE(77124), t120863, uint32_t(2)); }); });
(void)({ const Value t120865 = P15_57625; ({ const Value t120866[] = {({ const Value t120867[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t120867, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t120865, NM(117), SITE(77125), t120866, uint32_t(4)); }); });
(void)({ const Value t120868 = P15_57625; ({ const Value t120869[] = {({ const Value t120870[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t120870, uint32_t(3)); }), TX(70)}; invoke(t120868, NM(116), SITE(77126), t120869, uint32_t(2)); }); });
(void)({ const Value t120871 = P15_57625; ({ const Value t120872[] = {({ const Value t120873[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t120873, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t120871, NM(117), SITE(77127), t120872, uint32_t(4)); }); });
(void)({ const Value t120874 = P15_57625; ({ const Value t120875[] = {({ const Value t120876[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring_579, undefined, t120876, uint32_t(3)); }), TX(70)}; invoke(t120874, NM(116), SITE(77128), t120875, uint32_t(2)); }); });
(void)({ const Value t120877 = P15_57625; ({ const Value t120878[] = {({ const Value t120879[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring_579, undefined, t120879, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t120877, NM(117), SITE(77129), t120878, uint32_t(4)); }); });
(void)({ const Value t120880 = P15_57625; ({ const Value t120881[] = {TX(8146), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t120880, NM(117), SITE(77130), t120881, uint32_t(4)); }); });
(void)({ const Value t120882 = P15_57625; ({ const Value t120883[] = {({ const Value t120884[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box3_580, undefined, t120884, uint32_t(5)); }), TX(70)}; invoke(t120882, NM(116), SITE(77131), t120883, uint32_t(2)); }); });
(void)({ const Value t120885 = P15_57625; ({ const Value t120886[] = {TX(8147), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t120885, NM(117), SITE(77132), t120886, uint32_t(4)); }); });
return undefined;
}
// armTo 19693
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value sh4_57739 = c[0]; Value g_57740 = c[1]; Value pole3_57741 = c[2]; 
Value w_57742 = g_57740; Value r4_57743 = undefined;
{ double i_57744 = 0.0;
for (; (i_57744 < 4.0); (i_57744 = (i_57744 + 1.0))) {
{
(void)(r4_57743 = ({ const Value t121071[] = {sh4_57739, w_57742, get(G.BODY_624, NM(2877), SITE(77204)), get(G.BODY_624, NM(2878), SITE(77205)), pole3_57741}; call(G.two2_632, undefined, t121071, uint32_t(5)); }));
(void)(w_57742 = ({ const Value t121072[] = {g_57740, ({ const Value t121073[] = {({ const Value t121074[] = {g_57740, get(r4_57743, NM(58), SITE(77206))}; call(G.sub_627, undefined, t121074, uint32_t(2)); })}; call(G.unit2_630, undefined, t121073, uint32_t(1)); }), Value((-num(get(G.BODY_624, NM(1512), SITE(77207)))))}; call(G.add_626, undefined, t121072, uint32_t(3)); }));
}
} }
(void)(r4_57743 = ({ const Value t121075[] = {sh4_57739, w_57742, get(G.BODY_624, NM(2877), SITE(77208)), get(G.BODY_624, NM(2878), SITE(77209)), pole3_57741}; call(G.two2_632, undefined, t121075, uint32_t(5)); }));
return made(SHAPE(1440), {sh4_57739, get(r4_57743, NM(58), SITE(77210)), get(r4_57743, NM(101), SITE(77211)), g_57740, get(r4_57743, NM(214), SITE(77212))});
}
// rest5 20018
Value f8605(Value x_57876, Value l_57871, Value C7_57869, Value bare6_57865, Value H7_57870) { Globals& G = *now_; 
(void)({ const Value t121327 = l_57871; ({ const Value t121328[] = {listed({({ const Value t121329[] = {Value((num(x_57876) - 14.0)), Value((num(C7_57869) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121329, uint32_t(3)); }), ({ const Value t121330[] = {x_57876, Value((num(C7_57869) - 9.0)), Value(8.6)}; call(G.st2_657, undefined, t121330, uint32_t(3)); }), ({ const Value t121331[] = {add(x_57876, Value(14.0)), Value((num(C7_57869) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121331, uint32_t(3)); })}), listed({({ const Value t121332[] = {x_57876, Value((num(C7_57869) - 40.0)), Value(22.0)}; call(G.st2_657, undefined, t121332, uint32_t(3)); }), ({ const Value t121333[] = {x_57876, Value((num(C7_57869) - 25.0)), Value(21.5)}; call(G.st2_657, undefined, t121333, uint32_t(3)); })})}; invoke(t121327, NM(2), SITE(77407), t121328, uint32_t(2)); }); });
if (!truthy(bare6_57865)) {
(void)({ const Value t121334 = l_57871; ({ Arr* t121335 = array(2); t121335->push(listed({({ const Value t121336[] = {Value((num(x_57876) - 4.6)), Value((num(element(H7_57870, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121336, uint32_t(3)); }), ({ const Value t121337[] = {add(x_57876, Value(4.6)), Value((num(element(H7_57870, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121337, uint32_t(3)); })})); spread(t121335, ({ const Value t121338 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t121339[] = {Value(function(w8606, "", 1, {x_57876, C7_57869, H7_57870}, 2))}; invoke(t121338, NM(16), SITE(77408), t121339, uint32_t(1)); }); })); const Value t121335r = invoke(t121334, NM(2), SITE(77409), t121335->a, uint32_t(t121335->n)); keep(t121335); t121335r; }); });
}
return undefined;
}
// D11 25409
double f8700(Value p_58138, Value q2_58139) { 
return ({ const double t121935 = ({ double t121934 = ({ Value t121932 = element(p_58138, 0.0); (num(t121932) - num(element(q2_58139, 0.0))); }); Jhypot(t121934, ({ Value t121933 = element(p_58138, 1.0); (num(t121933) - num(element(q2_58139, 1.0))); })); }); truthy(t121935) ? t121935 : 0.000001; });
}
// rear 27827
Value w8828(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58729 = c[0]; 
(void)({ const Value t126219[] = {P15_58729, glue({TX(8927)})}; call(G.draw_786, undefined, t126219, uint32_t(2)); });
(void)({ const Value t126220 = P15_58729; ({ const Value t126221[] = {G.shutGlass_795, TX(128)}; invoke(t126220, NM(129), SITE(79183), t126221, uint32_t(2)); }); });
(void)({ const Value t126222 = P15_58729; ({ const Value t126223[] = {G.shutGlass_795, Value(107.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126222, NM(135), SITE(79184), t126223, uint32_t(4)); }); });
(void)({ const Value t126224[] = {P15_58729, glue({TX(8928)})}; call(G.draw_786, undefined, t126224, uint32_t(2)); });
(void)({ const Value t126225[] = {P15_58729, Value((-12.1)), Value(16.0), Value(48.0)}; call(G.chain_792, undefined, t126225, uint32_t(4)); });
(void)({ const Value t126226[] = {P15_58729, Value(31.6), Value(18.0)}; call(G.tyre2_788, undefined, t126226, uint32_t(3)); });
(void)({ const Value t126227[] = {P15_58729, glue({TX(8929)})}; call(G.draw_786, undefined, t126227, uint32_t(2)); });
(void)({ const Value t126228 = P15_58729; ({ const Value t126229[] = {({ const Value t126230[] = {TX(8930)}; call(G.half_737, undefined, t126230, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t126228, NM(117), SITE(79185), t126229, uint32_t(4)); }); });
(void)({ const Value t126231 = P15_58729; ({ const Value t126232[] = {Value(0.0), Value(65.2), Value(21.0), Value(13.0)}; invoke(t126231, NM(136), SITE(79186), t126232, uint32_t(4)); }); });
return undefined;
}
// front 30837
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59465 = c[0]; 
Value roof6_59466 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t131012 = P15_59465; ({ const Value t131013[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t131012, NM(150), SITE(81038), t131013, uint32_t(3)); }); });
(void)({ const Value t131014 = P15_59465; ({ const Value t131015[] = {TX(9892), TX(70)}; invoke(t131014, NM(116), SITE(81039), t131015, uint32_t(2)); }); });
Value G22_59467 = ({ const Value t131016[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t131016, uint32_t(1)); });
(void)({ const Value t131017[] = {P15_59465, G22_59467, Value(54.0), Value(160.0), made(SHAPE(1416), {Value(0.4)})}; call(G.shell2_839, undefined, t131017, uint32_t(5)); });
Value c2_59468 = ({ const Value t131018[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull2_835, undefined, t131018, uint32_t(1)); });
(void)({ const Value t131019 = P15_59465; ({ const Value t131020[] = {c2_59468, roof6_59466}; invoke(t131019, NM(116), SITE(81040), t131020, uint32_t(2)); }); });
(void)({ const Value t131021 = P15_59465; ({ const Value t131022[] = {c2_59468, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131021, NM(127), SITE(81041), t131022, uint32_t(4)); }); });
(void)({ const Value t131023 = P15_59465; ({ const Value t131024[] = {c2_59468, Value(0.5), TX(70), Value(0.8)}; invoke(t131023, NM(117), SITE(81042), t131024, uint32_t(4)); }); });
(void)({ const Value t131025[] = {P15_59465, ({ const Value t131026[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull2_835, undefined, t131026, uint32_t(1)); }), ({ const Value t131027[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull2_835, undefined, t131027, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane4_840, undefined, t131025, uint32_t(5)); });
(void)({ const Value t131028 = P15_59465; ({ const Value t131029[] = {TX(9893), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131028, NM(117), SITE(81043), t131029, uint32_t(4)); }); });
(void)({ const Value t131030 = P15_59465; ({ const Value t131031[] = {TX(9894), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131030, NM(117), SITE(81044), t131031, uint32_t(4)); }); });
(void)({ const Value t131032 = P15_59465; ({ const Value t131033[] = {({ const Value t131034[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131034, uint32_t(5)); }), TX(120)}; invoke(t131032, NM(116), SITE(81045), t131033, uint32_t(2)); }); });
(void)({ const Value t131035 = P15_59465; ({ const Value t131036[] = {({ const Value t131037[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131037, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t131035, NM(117), SITE(81046), t131036, uint32_t(4)); }); });
(void)({ const Value t131038 = P15_59465; ({ const Value t131039[] = {TX(9895), Value(0.5), TX(116), Value(0.8)}; invoke(t131038, NM(117), SITE(81047), t131039, uint32_t(4)); }); });
Value w_59469 = TX(9896);
(void)({ const Value t131040 = P15_59465; ({ const Value t131041[] = {w_59469, TX(120)}; invoke(t131040, NM(129), SITE(81048), t131041, uint32_t(2)); }); });
(void)({ const Value t131042[] = {P15_59465, w_59469, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.22), TX(1971), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; call(G.side3_843, undefined, t131042, uint32_t(5)); });
(void)({ const Value t131043 = P15_59465; ({ const Value t131044[] = {w_59469, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.35), TX(1971), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131043, NM(135), SITE(81049), t131044, uint32_t(4)); }); });
(void)({ const Value t131045 = P15_59465; ({ const Value t131046[] = {w_59469, Value(0.5), TX(123), Value(0.7)}; invoke(t131045, NM(128), SITE(81050), t131046, uint32_t(4)); }); });
Value b_59470 = ({ const Value t131047[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull2_835, undefined, t131047, uint32_t(1)); });
(void)({ const Value t131048 = P15_59465; ({ const Value t131049[] = {b_59470, TX(120)}; invoke(t131048, NM(116), SITE(81051), t131049, uint32_t(2)); }); });
(void)({ const Value t131050 = P15_59465; ({ const Value t131051[] = {b_59470, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.5)}), listed({Value(0.32), TX(113), Value(0.15)}), listed({Value(0.5), TX(113), Value(0.05)}), listed({Value(0.68), TX(113), Value(0.15)}), listed({Value(0.8), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t131050, NM(131), SITE(81052), t131051, uint32_t(4)); }); });
(void)({ const Value t131052 = P15_59465; ({ const Value t131053[] = {b_59470, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.2), TX(281), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t131052, NM(127), SITE(81053), t131053, uint32_t(4)); }); });
(void)({ const Value t131054 = P15_59465; ({ const Value t131055[] = {b_59470, Value(0.55), TX(123), Value(0.8)}; invoke(t131054, NM(117), SITE(81054), t131055, uint32_t(4)); }); });
for (Walk t131056(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t131056.next();) { const Value t131057 = listOf(t131056.now()); Value a2_59474 = element(t131057, 0.0); Value c1_59475 = element(t131057, 1.0); Value y_59476 = element(t131057, 2.0);
(void)({ const Value t131058 = P15_59465; ({ const Value t131059[] = {glue({TX(89), a2_59474, TX(9897), Value((num(a2_59474) - 1.0)), TX(9898), add(c1_59475, Value(1.0)), TX(8231), c1_59475, TX(1), y_59476}), Value(0.7), ((equal(a2_59474, Value(13.0)) || equal(a2_59474, Value(30.0))) ? TX(113) : TX(1971)), Value(0.6)}; invoke(t131058, NM(128), SITE(81055), t131059, uint32_t(4)); }); });
}
(void)({ const Value t131060 = P15_59465; ({ const Value t131061[] = {TX(9899), Value(0.5), TX(113), Value(0.5)}; invoke(t131060, NM(117), SITE(81056), t131061, uint32_t(4)); }); });
(void)({ const Value t131062 = P15_59465; ({ const Value t131063[] = {TX(9900), Value(0.4), TX(113), Value(0.5)}; invoke(t131062, NM(128), SITE(81057), t131063, uint32_t(4)); }); });
Value f3_59471 = TX(9901); Value i_59472 = TX(9902);
(void)({ const Value t131064 = P15_59465; ({ const Value t131065[] = {f3_59471, TX(116)}; invoke(t131064, NM(116), SITE(81058), t131065, uint32_t(2)); }); });
(void)({ const Value t131066 = P15_59465; ({ const Value t131067[] = {f3_59471, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131066, NM(127), SITE(81059), t131067, uint32_t(4)); }); });
(void)({ const Value t131068 = P15_59465; ({ const Value t131069[] = {f3_59471, Value(0.4), TX(70), Value(0.7)}; invoke(t131068, NM(117), SITE(81060), t131069, uint32_t(4)); }); });
(void)({ const Value t131070 = P15_59465; ({ const Value t131071[] = {i_59472, TX(70)}; invoke(t131070, NM(116), SITE(81061), t131071, uint32_t(2)); }); });
for (Walk t131072(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t131072.next();) { const Value t131073 = listOf(t131072.now()); Value y_59477 = element(t131073, 0.0); Value x_59478 = element(t131073, 1.0);
{
(void)({ const Value t131074 = P15_59465; ({ const Value t131075[] = {glue({TX(89), Value((-num(x_59478))), TX(1), y_59477, TX(69), x_59478, TX(1), y_59477}), Value(1.0), TX(152), Value(1.0)}; invoke(t131074, NM(117), SITE(81062), t131075, uint32_t(4)); }); });
(void)({ const Value t131076 = P15_59465; ({ const Value t131077[] = {glue({TX(89), Value((-num(x_59478))), TX(1), Value((num(y_59477) - 0.5)), TX(69), x_59478, TX(1), Value((num(y_59477) - 0.5))}), Value(0.3), TX(70), Value(0.6)}; invoke(t131076, NM(117), SITE(81063), t131077, uint32_t(4)); }); });
}
}
(void)({ const Value t131078 = P15_59465; ({ const Value t131079[] = {TX(9903), Value(0.8), TX(152), Value(0.9)}; invoke(t131078, NM(128), SITE(81064), t131079, uint32_t(4)); }); });
(void)({ const Value t131080 = P15_59465; ({ const Value t131081[] = {TX(9904), TX(128)}; invoke(t131080, NM(129), SITE(81065), t131081, uint32_t(2)); }); });
(void)({ const Value t131082 = P15_59465; ({ const Value t131083[] = {TX(9905), Value(0.4), TX(70), Value(0.7)}; invoke(t131082, NM(128), SITE(81066), t131083, uint32_t(4)); }); });
(void)({ const Value t131084[] = {P15_59465, Value(49.6), Value(81.4), Value(7.4), TX(117)}; call(G.glassRound_845, undefined, t131084, uint32_t(5)); });
(void)({ const Value t131085 = P15_59465; ({ const Value t131086[] = {({ const Value t131087[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_838, undefined, t131087, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t131085, NM(129), SITE(81067), t131086, uint32_t(3)); }); });
(void)({ const Value t131088 = P15_59465; ({ const Value t131089[] = {({ const Value t131090[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_838, undefined, t131090, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t131088, NM(129), SITE(81068), t131089, uint32_t(2)); }); });
(void)({ const Value t131091 = P15_59465; ({ const Value t131092[] = {TX(143), ({ const Value t131093[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_838, undefined, t131093, uint32_t(3)); })}; invoke(t131091, NM(133), SITE(81069), t131092, uint32_t(2)); }); });
(void)({ const Value t131094 = P15_59465; ({ const Value t131095[] = {({ const Value t131096[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_838, undefined, t131096, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t131094, NM(128), SITE(81070), t131095, uint32_t(4)); }); });
(void)({ const Value t131097 = P15_59465; ({ const Value t131098[] = {TX(9906), TX(92), Value(0.5)}; invoke(t131097, NM(129), SITE(81071), t131098, uint32_t(3)); }); });
Value m3_59473 = TX(9907);
(void)({ const Value t131099 = P15_59465; ({ const Value t131100[] = {m3_59473, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131099, NM(116), SITE(81072), t131100, uint32_t(2)); }); });
(void)({ const Value t131101 = P15_59465; ({ const Value t131102[] = {m3_59473, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131101, NM(127), SITE(81073), t131102, uint32_t(4)); }); });
(void)({ const Value t131103 = P15_59465; ({ const Value t131104[] = {m3_59473, Value(0.45), TX(70), Value(0.7)}; invoke(t131103, NM(117), SITE(81074), t131104, uint32_t(4)); }); });
(void)({ const Value t131105 = P15_59465; ({ const Value t131106[] = {({ const Value t131107[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131107, uint32_t(3)); }), TX(128)}; invoke(t131105, NM(129), SITE(81075), t131106, uint32_t(2)); }); });
(void)({ const Value t131108 = P15_59465; ({ const Value t131109[] = {({ const Value t131110[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131110, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131108, NM(128), SITE(81076), t131109, uint32_t(4)); }); });
(void)({ const Value t131111 = P15_59465; ({ const Value t131112[] = {TX(9908), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t131111, NM(129), SITE(81077), t131112, uint32_t(2)); }); });
(void)({ const Value t131113 = P15_59465; ({ const Value t131114[] = {TX(9908), Value(0.4), TX(70), Value(0.7)}; invoke(t131113, NM(128), SITE(81078), t131114, uint32_t(4)); }); });
(void)({ const Value t131115 = P15_59465; ({ const Value t131116[] = {({ const Value t131117[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_837, undefined, t131117, uint32_t(5)); }), TX(70)}; invoke(t131115, NM(129), SITE(81079), t131116, uint32_t(2)); }); });
(void)({ const Value t131118 = P15_59465; ({ const Value t131119[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t131118, NM(136), SITE(81080), t131119, uint32_t(4)); }); });
return undefined;
}
// bonnet 31959
Value w9018(const Call& c) { (void)c;     Value P15_59783 = c[0]; 
Value N8_59784 = TX(10276);
(void)({ const Value t132852 = P15_59783; ({ const Value t132853[] = {N8_59784, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132852, NM(127), SITE(81767), t132853, uint32_t(4)); }); });
(void)({ const Value t132854 = P15_59783; ({ const Value t132855[] = {TX(10277), Value(0.4), TX(123), Value(0.6)}; invoke(t132854, NM(117), SITE(81768), t132855, uint32_t(4)); }); });
Value H7_59785 = TX(10278);
(void)({ const Value t132856 = P15_59783; ({ const Value t132857[] = {H7_59785, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132856, NM(127), SITE(81769), t132857, uint32_t(4)); }); });
(void)({ const Value t132858 = P15_59783; ({ const Value t132859[] = {TX(10279), Value(0.35), TX(123), Value(0.4)}; invoke(t132858, NM(117), SITE(81770), t132859, uint32_t(4)); }); });
(void)({ const Value t132860 = P15_59783; ({ const Value t132861[] = {TX(10280), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t132860, NM(116), SITE(81771), t132861, uint32_t(2)); }); });
{ double x_59786 = 16.0;
for (; (x_59786 < 37.0); (void)(x_59786 = (x_59786 + 1.6))) {
(void)({ const Value t132863 = P15_59783; ({ const Value t132864[] = {glue({TX(89), Value(x_59786), TX(10281), Value((26.0 + ((x_59786 - 26.0) * 0.8))), TX(10282)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t132863, NM(117), SITE(81772), t132864, uint32_t(4)); }); });
} }
(void)({ const Value t132865 = P15_59783; ({ const Value t132866[] = {TX(10283), TX(70), Value(0.85)}; invoke(t132865, NM(116), SITE(81773), t132866, uint32_t(3)); }); });
return undefined;
}
// top 34426
Value w9098(const Call& c) { (void)c;     Value P15_60373 = c[0]; 
return (truthy(get(get(P15_60373, NM(171), SITE(83440)), NM(328), SITE(83441))) ? TX(165) : TX(120));
}
// draw 35166
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60689 = c[0]; Value L5_60690 = c[1]; Value X_60691 = c[2]; 
const Value t138814 = listOf(({ const Value t138813[] = {P15_60689, L5_60690, X_60691, made(SHAPE(1477), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t138813, uint32_t(4)); })); Value x_60692 = element(t138814, 0.0); Value y_60693 = element(t138814, 1.0);
(void)({ const Value t138815[] = {P15_60689, ({ const Value t138816[] = {Value((num(x_60692) * 0.74)), Value(0.0), Value((num(x_60692) * 0.3)), y_60693}; call(G.between_937, undefined, t138816, uint32_t(4)); }), Value(0.0), y_60693, Value(0.1)}; call(G.raise_929, undefined, t138815, uint32_t(5)); });
(void)({ const Value t138817[] = {P15_60689, ({ const Value t138818[] = {Value((num(x_60692) * 0.74)), Value(0.0), Value((num(x_60692) * 0.3)), y_60693}; call(G.two3_935, undefined, t138818, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t138817, uint32_t(4)); });
(void)({ const Value t138819[] = {P15_60689, ({ const Value t138820[] = {Value((num(x_60692) * 1.34)), Value(0.0), Value((num(x_60692) * 1.22)), Value((num(y_60693) - 8.0)), Value(3.0)}; call(G.two3_935, undefined, t138820, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_928, undefined, t138819, uint32_t(4)); });
(void)({ const Value t138821[] = {P15_60689, Value((num(x_60692) * 1.62)), Value((num(x_60692) * 1.6)), Value(0.0), add(L5_60690, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138821, uint32_t(8)); });
(void)({ const Value t138822 = P15_60689; ({ const Value t138823[] = {glue({TX(89), ({ const Value t138824[] = {Value((num(x_60692) * 0.3))}; call(G.N3_922, undefined, t138824, uint32_t(1)); }), TX(1), ({ const Value t138825[] = {add(y_60693, Value(11.0))}; call(G.N3_922, undefined, t138825, uint32_t(1)); }), TX(69), ({ const Value t138826[] = {Value((num(x_60692) * 0.92))}; call(G.N3_922, undefined, t138826, uint32_t(1)); }), TX(1), ({ const Value t138827[] = {add(y_60693, Value(5.0))}; call(G.N3_922, undefined, t138827, uint32_t(1)); }), TX(69), ({ const Value t138828[] = {Value((num(x_60692) * 0.86))}; call(G.N3_922, undefined, t138828, uint32_t(1)); }), TX(1), ({ const Value t138829[] = {add(y_60693, Value(9.0))}; call(G.N3_922, undefined, t138829, uint32_t(1)); }), TX(69), ({ const Value t138830[] = {Value((num(x_60692) * 0.34))}; call(G.N3_922, undefined, t138830, uint32_t(1)); }), TX(1), ({ const Value t138831[] = {add(y_60693, Value(15.0))}; call(G.N3_922, undefined, t138831, uint32_t(1)); }), TX(91)}), TX(70), Value(0.9)}; invoke(t138822, NM(129), SITE(83936), t138823, uint32_t(3)); }); });
return undefined;
}
// draw 35191
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60704 = c[0]; Value L5_60705 = c[1]; Value X_60706 = c[2]; 
(void)({ const Value t138856 = P15_60704; ({ const Value t138857[] = {({ const Value t138858[] = {Value(((-num(({ const Value t138859[] = {Value(4.0)}; call(X_60706, undefined, t138859, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t138860[] = {Value(4.0)}; call(X_60706, undefined, t138860, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box6_932, undefined, t138858, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t138856, NM(116), SITE(83937), t138857, uint32_t(3)); }); });
const Value t138862 = listOf(({ const Value t138861[] = {P15_60704, L5_60705, X_60706, made(SHAPE(1480), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap_926, undefined, t138861, uint32_t(4)); })); Value x_60707 = element(t138862, 0.0); Value y_60708 = element(t138862, 1.0);
(void)({ const Value t138863[] = {P15_60704, ({ const Value t138864[] = {Value((num(x_60707) * 1.46)), Value(0.0), Value((num(x_60707) * 1.5)), Value((num(y_60708) - 6.0)), Value(4.0)}; call(G.two3_935, undefined, t138864, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_928, undefined, t138863, uint32_t(4)); });
(void)({ const Value t138865[] = {P15_60704, Value((num(x_60707) * 1.3)), Value((num(x_60707) * 1.14)), Value(6.0), add(L5_60705, Value(20.0)), Value((-11.0)), Value(13.0), made(SHAPE(1481), {Value((num(L5_60705) * 0.62))})}; call(G.swell_923, undefined, t138865, uint32_t(8)); });
(void)({ const Value t138866[] = {P15_60704, Value((num(x_60707) * 1.62)), Value((num(x_60707) * 1.66)), Value(0.0), add(L5_60705, Value(20.0)), Value(5.0), Value(17.0), made(SHAPE(1473), {Value(2.0)})}; call(G.wing2_924, undefined, t138866, uint32_t(8)); });
(void)({ const Value t138867[] = {P15_60704, Value((num(x_60707) * 0.62)), Value((num(x_60707) * 0.5)), Value(8.0), add(L5_60705, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_923, undefined, t138867, uint32_t(7)); });
(void)({ const Value t138868[] = {P15_60704, ({ const Value t138869[] = {Value((num(x_60707) * 1.18)), Value(8.0), Value((num(x_60707) * 1.14)), Value((num(y_60708) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t138869, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim2_925, undefined, t138868, uint32_t(4)); });
return undefined;
}
// draw 35207
Value w9153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60714 = c[0]; Value L5_60715 = c[1]; Value X_60716 = c[2]; 
const Value t138878 = listOf(({ const Value t138877[] = {P15_60714, L5_60715, X_60716, made(SHAPE(1477), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t138877, uint32_t(4)); })); Value x_60717 = element(t138878, 0.0); Value y_60718 = element(t138878, 1.0);
for (Walk t138879(listed({Value(1.0), Value((-1.0))})); t138879.next();) { Value s2_60719 = t138879.now();
(void)({ const Value t138880[] = {P15_60714, listed({listed({Value((num(s2_60719) * 15.6)), Value((num(y_60718) * 0.56))}), listed({Value((num(s2_60719) * 26.0)), Value((num(y_60718) * 0.84))}), listed({Value((num(s2_60719) * 5.0)), Value((num(y_60718) * 0.84))}), listed({Value((num(s2_60719) * 13.6)), Value((num(y_60718) * 0.56))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138880, uint32_t(3)); });
}
(void)({ const Value t138881[] = {P15_60714, listed({listed({Value((-7.0)), Value((num(y_60718) * 0.52))}), listed({Value(7.0), Value((num(y_60718) * 0.52))}), listed({Value(1.0), Value((num(y_60718) * 0.74))}), listed({Value((-1.0)), Value((num(y_60718) * 0.74))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138881, uint32_t(3)); });
(void)({ const Value t138882[] = {P15_60714, listed({listed({Value(15.0), Value((num(y_60718) * 0.08))}), listed({Value(42.0), Value((num(y_60718) * 0.08))}), listed({Value(42.0), Value((num(y_60718) * 0.19))}), listed({Value(15.0), Value((num(y_60718) * 0.19))})}), made(SHAPE(1483), {Value(1.7)})}; call(G.hole3_930, undefined, t138882, uint32_t(3)); });
(void)({ const Value t138883[] = {P15_60714, listed({listed({Value(42.0), Value((num(y_60718) * 0.905))}), listed({Value(66.0), Value((num(y_60718) * 0.905))}), listed({Value(66.0), Value((num(y_60718) * 0.955))}), listed({Value(42.0), Value((num(y_60718) * 0.955))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138883, uint32_t(3)); });
(void)({ const Value t138884[] = {P15_60714, Value((num(x_60717) * 0.55)), Value((num(y_60718) * 0.34)), Value((num(y_60718) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_931, undefined, t138884, uint32_t(8)); });
for (Walk t138885(listed({Value(0.8)})); t138885.next();) { Value e_60720 = t138885.now();
{
(void)({ const Value t138886 = P15_60714; ({ const Value t138887[] = {({ const Value t138888[] = {Value(((num(x_60717) * num(e_60720)) - 2.0)), Value((num(y_60718) - 9.0)), Value(((num(x_60717) * num(e_60720)) + 2.0)), Value((num(y_60718) - 5.0)), Value(1.9)}; call(G.box6_932, undefined, t138888, uint32_t(5)); }), TX(116)}; invoke(t138886, NM(129), SITE(83938), t138887, uint32_t(2)); }); });
(void)({ const Value t138889 = P15_60714; ({ const Value t138890[] = {glue({TX(89), ({ const Value t138891[] = {Value(((num(x_60717) * num(e_60720)) - 1.4))}; call(G.N3_922, undefined, t138891, uint32_t(1)); }), TX(1), ({ const Value t138892[] = {Value((num(y_60718) - 7.0))}; call(G.N3_922, undefined, t138892, uint32_t(1)); }), TX(11322)}), Value(0.5), TX(70), Value(0.9)}; invoke(t138889, NM(128), SITE(83939), t138890, uint32_t(4)); }); });
}
}
(void)({ const Value t138893[] = {P15_60714, ({ const Value t138894[] = {Value((num(x_60717) * 0.8)), Value(0.0), Value((num(x_60717) * 0.78)), Value((num(y_60718) - 12.0))}; call(G.two3_935, undefined, t138894, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t138893, uint32_t(3)); });
return undefined;
}
// box 35707
Value w9232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_61108 = c[0]; Value h0_61109 = c[1]; Value b1_61110 = c[2]; Value h1_61111 = c[3]; Value t139706 = c[4]; if (t139706.undef()) t139706 = Value(1.0); Value r4_61112 = t139706; 
double x_61113 = Jmin(num(r4_61112), ((num(b1_61110) - num(b0_61108)) / 2.01)); double y_61114 = Jmin(num(r4_61112), ((num(h1_61111) - num(h0_61109)) / 2.01));
return ({ const Value t139707 = listed({listed({add(b0_61108, Value(x_61113)), h0_61109}), listed({Value((num(b1_61110) - x_61113)), h0_61109}), listed({Value((num(b1_61110) - (x_61113 * 0.29))), add(h0_61109, Value((y_61114 * 0.29)))}), listed({b1_61110, add(h0_61109, Value(y_61114))}), listed({b1_61110, Value((num(h1_61111) - y_61114))}), listed({Value((num(b1_61110) - (x_61113 * 0.29))), Value((num(h1_61111) - (y_61114 * 0.29)))}), listed({Value((num(b1_61110) - x_61113)), h1_61111}), listed({add(b0_61108, Value(x_61113)), h1_61111}), listed({add(b0_61108, Value((x_61113 * 0.29))), Value((num(h1_61111) - (y_61114 * 0.29)))}), listed({b0_61108, Value((num(h1_61111) - y_61114))}), listed({b0_61108, add(h0_61109, Value(y_61114))}), listed({add(b0_61108, Value((x_61113 * 0.29))), add(h0_61109, Value((y_61114 * 0.29)))})}); ({ const Value t139708[] = {Value(function(w9233, "", 2, {}, 2))}; invoke(t139707, NM(16), SITE(84096), t139708, uint32_t(1)); }); });
}
// save 38359
Value w9436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142250 = G.stack2_1065; ({ const Value t142251[] = {G.kx_1063, G.ky_1064}; invoke(t142250, NM(2), SITE(85449), t142251, uint32_t(2)); }); });
(void)({ const Value t142252 = get(G.P_1053, NM(35), SITE(85450)); ({ const Value t142253[] = {self}; invoke(t142252, NM(516), SITE(85451), t142253, uint32_t(1)); }); });
return undefined;
}
// R6 38509
double f9445(double e_61850, Value round14_61837, bool crown3_61840, bool stone3_61841, Value n3_61839, Value kind3_61836) { 
return (truthy(({ const Value t142299 = ({ const Value t142298 = round14_61837; !truthy(t142298) ? t142298 : Value(!crown3_61840); }); !truthy(t142299) ? t142299 : Value(!stone3_61841); })) ? (0.95 + (0.08 * num(f9444(e_61850, n3_61839, kind3_61836)))) : (0.87 + (0.22 * num(f9444(e_61850, n3_61839, kind3_61836)))));
}
// stand 38782
Value w9489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t142701 = c[0]; needObject(t142701); Value zb_62083 = get(t142701, NM(1586), SITE(85750)); Value lamp8_62084 = get(t142701, NM(133), SITE(85751)); Value lit8_62085 = get(t142701, NM(66), SITE(85752)); Value q2_62086 = get(t142701, NM(806), SITE(85753)); 
Value K2_62087 = get(self, NM(1195), SITE(85754)); const Value t142702 = K2_62087; needObject(t142702); Value c2_62088 = get(t142702, NM(186), SITE(85755)); Value L5_62089 = get(t142702, NM(207), SITE(85756)); Value css12_62090 = get(t142702, NM(555), SITE(85757)); Value mixc18_62091 = get(t142702, NM(556), SITE(85758)); Value frost_62092 = get(t142702, NM(584), SITE(85759)); Value PX_62093 = get(t142702, NM(592), SITE(85760)); Value PY_62094 = get(t142702, NM(593), SITE(85761)); Value f3_62095 = get(t142702, NM(116), SITE(85762)); Value dz_62096 = get(t142702, NM(587), SITE(85763)); Value smear_62097 = get(t142702, NM(645), SITE(85764)); Value s2_62098 = get(t142702, NM(103), SITE(85765)); Value box11_62099 = get(t142702, NM(476), SITE(85766)); Value right2_62100 = get(t142702, NM(595), SITE(85767)); Value edge7_62101 = Value(function(w9490, "edge7", 1, {self}, 2)); Value high4_62102 = Value(function(w9491, "high4", 1, {self}, 2)); Value look7_62103 = get(self, NM(256), SITE(85768)); Value seed2_62104 = get(self, NM(492), SITE(85769)); Value all6_62105 = Value(array());
for (Walk t142703(get(self, NM(876), SITE(85770))); t142703.next();) { Value p_62111 = t142703.now();
for (Walk t142704(get(p_62111, NM(117), SITE(85771))); t142704.next();) { Value o_62112 = t142704.now();
(void)({ const Value t142705 = all6_62105; ({ const Value t142706[] = {listed({o_62112, get(p_62111, NM(495), SITE(85772))})}; invoke(t142705, NM(2), SITE(85773), t142706, uint32_t(1)); }); });
}
}
(void)({ const Value t142707 = all6_62105; ({ const Value t142708[] = {Value(function(w9492, "", 2, {}, 2))}; invoke(t142707, NM(78), SITE(85774), t142708, uint32_t(1)); }); });
Value sunny_62106 = ({ const Value t142709[] = {Value((({ double t142712 = ({ Value t142711 = ({ const Value t142710 = get(K2_62087, NM(864), SITE(85775)); !t142710.none() ? t142710 : Value(0.0); }); (num(t142711) - (num(add(get(box11_62099, NM(7), SITE(85776)), right2_62100)) / 2.0)); }); (t142712 / (num(right2_62100) - num(get(box11_62099, NM(7), SITE(85777))))); }) * 3.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t142709, uint32_t(3)); }); Value tints_62107 = construct(global(NM(679), SITE(85778)), nullptr, uint32_t(0)); Value shade10_62108 = ({ const Value t142713[] = {({ const Value t142714[] = {get(L5_62089, NM(104), SITE(85779)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.5)}; call(mixc18_62091, undefined, t142714, uint32_t(3)); }), Value((0.3 * (1.0 - (0.4 * num(q2_62086)))))}; call(css12_62090, undefined, t142713, uint32_t(2)); });
for (Walk t142715(all6_62105); t142715.next();) { const Value t142716 = listOf(t142715.now()); Value o_62115 = element(t142716, 0.0); Value i_62116 = element(t142716, 1.0);
{
double z_62117 = ({ Value t142718 = ({ const Value t142717[] = {get(o_62115, NM(477), SITE(85780))}; call(edge7_62101, undefined, t142717, uint32_t(1)); }); (num(t142718) - num(get(o_62115, NM(550), SITE(85781)))); }); Value D11_62118 = add(Value(z_62117), dz_62096);
if (less(D11_62118, Value(4.0), 0)) {
continue;
}
double m3_62119 = (num(f3_62095) / num(D11_62118)); Value x_62120 = ({ const Value t142719[] = {get(o_62115, NM(477), SITE(85782)), Value(z_62117)}; call(PX_62093, undefined, t142719, uint32_t(2)); }); double soft9_62121 = ((num(smear_62097) * m3_62119) * 0.32); double wide4_62122 = (num((((((equal(get(o_62115, NM(152), SITE(85785)), TX(1188)) || equal(get(o_62115, NM(152), SITE(85786)), TX(1531))) || equal(get(o_62115, NM(152), SITE(85787)), TX(178))) || equal(get(o_62115, NM(152), SITE(85788)), TX(2018))) || equal(get(o_62115, NM(152), SITE(85789)), TX(2764))) ? get(o_62115, NM(4), SITE(85783)) : Value((num(get(o_62115, NM(4), SITE(85784))) * 1.3)))) * m3_62119);
if ((({ Value t142720 = add(add(x_62120, Value(wide4_62122)), Value(soft9_62121)); less(t142720, Value((num(get(box11_62099, NM(7), SITE(85790))) - 4.0)), 0); }) || (({ double t142721 = ((num(x_62120) - wide4_62122) - soft9_62121); less(Value(t142721), add(right2_62100, Value(4.0)), 1); }) && !less(get(o_62115, NM(4), SITE(85791)), Value(3.0), 1)))) {
continue;
}
if (((((equal(get(o_62115, NM(152), SITE(85792)), TX(1188)) || equal(get(o_62115, NM(152), SITE(85793)), TX(1531))) || equal(get(o_62115, NM(152), SITE(85794)), TX(178))) || equal(get(o_62115, NM(152), SITE(85795)), TX(2018))) || equal(get(o_62115, NM(152), SITE(85796)), TX(2764)))) {
(void)({ const Value t142722 = self; ({ const Value t142723[] = {o_62115, i_62116, made(SHAPE(1512), {zb_62083, lamp8_62084, lit8_62085, q2_62086})}; invoke(t142722, NM(1147), SITE(85797), t142723, uint32_t(3)); }); });
} else {
if (less(D11_62118, Value(5.0), 1)) {
{
Value y_62123 = ({ const Value t142724[] = {({ const Value t142725[] = {get(o_62115, NM(477), SITE(85798))}; call(high4_62102, undefined, t142725, uint32_t(1)); }), Value(z_62117)}; call(PY_62094, undefined, t142724, uint32_t(2)); }); bool stone3_62124 = equal(get(o_62115, NM(152), SITE(85799)), TX(25)); bool crown3_62125 = equal(get(o_62115, NM(152), SITE(85800)), TX(11595)); Value F6_62126 = ({ Value t142727 = ({ const Value t142726[] = {get(o_62115, NM(152), SITE(85801)), get(look7_62103, NM(15), SITE(85802))}; call(G.formsOf2_1099, undefined, t142726, uint32_t(2)); }); element(t142727, double(i32((num(get(o_62115, NM(186), SITE(85803))) * 12.0)) | i32(0.0))); }); double r4_62127 = (num(get(o_62115, NM(4), SITE(85804))) * m3_62119); double top3_62128 = (num((stone3_62124 ? Value((num(get(o_62115, NM(4), SITE(85805))) * 0.8)) : get(o_62115, NM(140), SITE(85806)))) * m3_62119); Value step5_62129 = ({ const Value t142728[] = {get(o_62115, NM(477), SITE(85807)), Value(z_62117)}; call(lamp8_62084, undefined, t142728, uint32_t(2)); }); double key7_62130 = ({ double t142730 = (stone3_62124 ? 9.0 : ({ Value t142729 = get(F6_62126, NM(481), SITE(85808)); Jmod(num(t142729), num(lengthOf(get(look7_62103, NM(1101), SITE(85809)), SITE(85810)))); })); (t142730 + (16.0 * num(step5_62129))); });
Value C7_62131 = ({ const Value t142731 = tints_62107; ({ const Value t142732[] = {Value(key7_62130)}; invoke(t142731, NM(75), SITE(85811), t142732, uint32_t(1)); }); });
if (!truthy(C7_62131)) {
{
Value col_62132 = ({ const Value t142733[] = {(stone3_62124 ? get(look7_62103, NM(621), SITE(85812)) : ({ Value t142735 = get(look7_62103, NM(1101), SITE(85813)); element(t142735, ({ Value t142734 = get(F6_62126, NM(481), SITE(85814)); Jmod(num(t142734), num(lengthOf(get(look7_62103, NM(1101), SITE(85815)), SITE(85816)))); })); })), step5_62129}; call(lit8_62085, undefined, t142733, uint32_t(2)); }); Value c0_62133 = ({ const Value t142736[] = {col_62132, Value(0.3)}; call(frost_62092, undefined, t142736, uint32_t(2)); }); double al_62134 = (1.0 - (0.3 * num(q2_62086)));
(void)({ const Value t142737 = tints_62107; ({ const Value t142738[] = {Value(key7_62130), (C7_62131 = made(SHAPE(1513), {({ const Value t142739[] = {({ const Value t142740[] = {c0_62133, get(L5_62089, NM(104), SITE(85817)), Value(0.3)}; call(mixc18_62091, undefined, t142740, uint32_t(3)); }), Value(al_62134)}; call(css12_62090, undefined, t142739, uint32_t(2)); }), ({ const Value t142741[] = {({ const Value t142742[] = {({ const Value t142743[] = {col_62132, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.05 * num(get(L5_62089, NM(576), SITE(85818)))))}; call(mixc18_62091, undefined, t142743, uint32_t(3)); }), Value(0.8)}; call(frost_62092, undefined, t142742, uint32_t(2)); }), Value(al_62134)}; call(css12_62090, undefined, t142741, uint32_t(2)); }), ({ const Value t142744[] = {({ const Value t142745[] = {c0_62133, get(L5_62089, NM(104), SITE(85819)), Value(0.42)}; call(mixc18_62091, undefined, t142745, uint32_t(3)); }), Value((0.6 * (1.0 - (num(q2_62086) / 0.6))))}; call(css12_62090, undefined, t142744, uint32_t(2)); }), ({ const Value t142746[] = {({ const Value t142747[] = {listed({Value(92.0), Value(76.0), Value(60.0)}), step5_62129}; call(lit8_62085, undefined, t142747, uint32_t(2)); })}; call(css12_62090, undefined, t142746, uint32_t(1)); }), ({ const Value t142748 = get(look7_62103, NM(2912), SITE(85820)); ({ const Value t142749[] = {Value(function(w9493, "", 1, {css12_62090, lit8_62085, step5_62129, K2_62087, q2_62086}, 2))}; invoke(t142748, NM(16), SITE(85821), t142749, uint32_t(1)); }); })}))}; invoke(t142737, NM(76), SITE(85822), t142738, uint32_t(2)); }); });
}
}
(void)({ const Value t142750 = c2_62088; invoke(t142750, NM(35), SITE(85823), nullptr, uint32_t(0)); });
(void)({ const Value t142751 = c2_62088; ({ const Value t142752[] = {x_62120, y_62123}; invoke(t142751, NM(187), SITE(85824), t142752, uint32_t(2)); }); });
(void)({ const Value t142753 = c2_62088; ({ const Value t142754[] = {Value((r4_62127 + soft9_62121)), Value(1.0)}; invoke(t142753, NM(188), SITE(85825), t142754, uint32_t(2)); }); });
(void)({ const Value t142755 = shade10_62108; set(c2_62088, NM(27), t142755, SITE(85826)); t142755; });
(void)({ const Value t142756 = c2_62088; invoke(t142756, NM(119), SITE(85827), nullptr, uint32_t(0)); });
(void)({ const Value t142757 = c2_62088; ({ const Value t142758[] = {Value(((-num(sunny_62106)) * 0.25)), Value(0.0), Value(1.1), Value((r4_62127 * 0.34)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t142757, NM(324), SITE(85828), t142758, uint32_t(7)); }); });
(void)({ const Value t142759 = c2_62088; invoke(t142759, NM(204), SITE(85829), nullptr, uint32_t(0)); });
(void)({ const Value t142760 = c2_62088; ({ const Value t142761[] = {Value(1.0), Value(top3_62128)}; invoke(t142760, NM(188), SITE(85830), t142761, uint32_t(2)); }); });
if (crown3_62125) {
{
(void)({ const Value t142762 = get(C7_62131, NM(1108), SITE(85831)); set(c2_62088, NM(27), t142762, SITE(85832)); t142762; });
(void)({ const Value t142763 = c2_62088; ({ const Value t142764[] = {get(F6_62126, NM(1108), SITE(85833))}; invoke(t142763, NM(204), SITE(85834), t142764, uint32_t(1)); }); });
}
}
(void)({ const Value t142765 = get(C7_62131, NM(6), SITE(85835)); set(c2_62088, NM(27), t142765, SITE(85836)); t142765; });
(void)({ const Value t142766 = c2_62088; ({ const Value t142767[] = {get(F6_62126, NM(6), SITE(85837))}; invoke(t142766, NM(204), SITE(85838), t142767, uint32_t(1)); }); });
(void)({ const Value t142768 = c2_62088; ({ const Value t142769[] = {Value((0.1 * num(sunny_62106))), Value(0.0)}; invoke(t142768, NM(187), SITE(85839), t142769, uint32_t(2)); }); });
(void)({ const Value t142770 = get(C7_62131, NM(440), SITE(85840)); set(c2_62088, NM(27), t142770, SITE(85841)); t142770; });
(void)({ const Value t142771 = c2_62088; ({ const Value t142772[] = {get(F6_62126, NM(440), SITE(85842))}; invoke(t142771, NM(204), SITE(85843), t142772, uint32_t(1)); }); });
if (((!stone3_62124 && less(q2_62086, Value(0.6), 0)) && (r4_62127 > 24.0))) {
{
(void)({ const Value t142773 = get(C7_62131, NM(2906), SITE(85844)); set(c2_62088, NM(289), t142773, SITE(85845)); t142773; });
(void)({ const double t142774 = 0.028; set(c2_62088, NM(290), Value(t142774), SITE(85846)); t142774; });
(void)({ const Value t142775 = c2_62088; ({ const Value t142776[] = {get(F6_62126, NM(2906), SITE(85847))}; invoke(t142775, NM(291), SITE(85848), t142776, uint32_t(1)); }); });
}
}
if (((equal(get(o_62115, NM(152), SITE(85849)), TX(11599)) && less(get(K2_62087, NM(1406), SITE(85850)), Value(0.05), 1)) && (r4_62127 > 8.0))) {
{
(void)({ const Value t142777 = c2_62088; const Value t142779 = get(t142777, NM(30), SITE(85851)); const double t142780 = (num(t142779) * num(({ const Value t142781[] = {Value(r4_62127), Value(8.0), Value(13.0)}; call(G.ease_267, undefined, t142781, uint32_t(3)); }))); set(t142777, NM(30), Value(t142780), SITE(85852)); t142780; });
(void)({ const Value t142784 = ({ Value t142783 = get(C7_62131, NM(943), SITE(85853)); element(t142783, ({ Value t142782 = get(F6_62126, NM(481), SITE(85854)); Jmod(num(t142782), num(lengthOf(get(C7_62131, NM(943), SITE(85855)), SITE(85856)))); })); }); set(c2_62088, NM(27), t142784, SITE(85857)); t142784; });
(void)({ const Value t142785 = c2_62088; ({ const Value t142786[] = {get(F6_62126, NM(943), SITE(85858))}; invoke(t142785, NM(204), SITE(85859), t142786, uint32_t(1)); }); });
}
}
(void)({ const Value t142787 = c2_62088; invoke(t142787, NM(40), SITE(85860), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// function 39102
Value w9525(const Call& c) { (void)c;   const Value l_62275 = c.fn->held_()[0];  Value c2_62276 = c[0]; 
(void)({ const Value t143005 = c2_62276; invoke(t143005, NM(119), SITE(86018), nullptr, uint32_t(0)); });
for (Walk t143006(l_62275); t143006.next();) { Value p_62277 = t143006.now();
(void)({ const Value t143007 = p_62277; ({ const Value t143008[] = {Value(function(w9526, "", 2, {c2_62276}, 2))}; invoke(t143007, NM(21), SITE(86019), t143008, uint32_t(1)); }); });
}
return undefined;
}
// function 41679
Value w9701(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63188 = c.fn->held_()[0]; const Value i_63189 = c.fn->held_()[1];  Value z_63190 = c[0]; 
(void)({ const Value t145103[] = {K2_63188, add(get(i_63189, NM(103), SITE(87432)), Value(40.0)), z_63190, TX(768), TX(11618)}; call(G.cab_1257, undefined, t145103, uint32_t(5)); });
for (Walk t145104(listed({Value(0.0), Value(1.0)})); t145104.next();) { Value e_63191 = t145104.now();
{
Value P15_63192 = f477(K2_63188, made(SHAPE(88), {({ const Value t145105 = K2_63188; ({ const Value t145106[] = {Value(({ double t145107 = (num(get(i_63189, NM(103), SITE(87433))) - 40.0); (t145107 + (num(e_63191) * 26.0)); })), z_63190}; invoke(t145105, NM(592), SITE(87434), t145106, uint32_t(2)); }); }), add(({ const Value t145108 = K2_63188; ({ const Value t145109[] = {({ const Value t145110 = get(K2_63188, NM(104), SITE(87435)); ({ const Value t145111[] = {Value(({ double t145112 = (num(get(i_63189, NM(103), SITE(87436))) - 40.0); (t145112 + (num(e_63191) * 26.0)); })), z_63190}; invoke(t145110, NM(81), SITE(87437), t145111, uint32_t(2)); }); }), z_63190}; invoke(t145108, NM(593), SITE(87438), t145109, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t145113 = get(K2_63188, NM(116), SITE(87439)); (num(t145113) / num(add(z_63190, get(K2_63188, NM(587), SITE(87440))))); })), ({ const Value t145114[] = {K2_63188, z_63190}; call(G.matAt_1241, undefined, t145114, uint32_t(2)); }), ({ const Value t145115 = K2_63188; ({ const Value t145116[] = {get(K2_63188, NM(49), SITE(87441)), Value(0.5)}; invoke(t145115, NM(555), SITE(87442), t145116, uint32_t(2)); }); }), Value(function(w9702, "r", 1, {i_63189, e_63191}, 2))}), undefined);
(void)({ const Value t145117 = P15_63192; ({ const Value t145118[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t145117, NM(476), SITE(87443), t145118, uint32_t(5)); }); });
(void)({ const Value t145119 = P15_63192; ({ const Value t145120[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t145121 = K2_63188; ({ const Value t145122[] = {({ const Value t145123 = K2_63188; ({ const Value t145124[] = {({ const Value t145125 = get(K2_63188, NM(207), SITE(87444)); ({ const Value t145126[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t145125, NM(193), SITE(87445), t145126, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145127 = get(K2_63188, NM(207), SITE(87446)); ({ const Value t145128[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145127, NM(220), SITE(87447), t145128, uint32_t(4)); }); }))))}; invoke(t145123, NM(556), SITE(87448), t145124, uint32_t(3)); }); })}; invoke(t145121, NM(555), SITE(87449), t145122, uint32_t(1)); }); })}; invoke(t145119, NM(476), SITE(87450), t145120, uint32_t(5)); }); });
(void)({ const Value t145129 = P15_63192; ({ const Value t145130[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t145129, NM(562), SITE(87451), t145130, uint32_t(2)); }); });
(void)({ const Value t145131 = P15_63192; ({ const Value t145132[] = {(truthy(e_63191) ? TX(11619) : TX(11620)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t145131, NM(39), SITE(87452), t145132, uint32_t(4)); }); });
}
}
return undefined;
}
// function 42536
Value w9824(const Call& c) { (void)c;   const double a2_63749 = num(c.fn->held_()[0]); const Value b_63750 = c.fn->held_()[1];  Value __63753 = c[0]; Value e_63754 = c[1]; 
return Value((a2_63749 + (((num(b_63750) - a2_63749) * num(e_63754)) / 16.0)));
}
// near2 42644
Value w9831(const Call& c) { (void)c;     Value K2_63788 = c[0]; 
return ({ const Value t146774 = global(NM(50), SITE(88473)); ({ const Value t146775[] = {Value(function(w9832, "", 1, {K2_63788}, 2)), made(SHAPE(586), {Value(function(w9833, "sun", 1, {K2_63788}, 2))})}; invoke(t146774, NM(55), SITE(88474), t146775, uint32_t(2)); }); });
}
// function 43187
Value w9885(const Call& c) { (void)c;   const Value c2_64048 = c.fn->held_()[0];  Value p_64066 = c[0]; 
return ({ const Value t147441 = c2_64048; ({ const Value t147442[] = {({ Value t147443 = element(p_64066, 0.0); add(t147443, Value((num(element(p_64066, 2.0)) / 2.0))); }), element(p_64066, 1.0)}; invoke(t147441, NM(276), SITE(88947), t147442, uint32_t(2)); }); });
}
// tourers 44258
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64528 = c[0]; Value q2_64529 = c[1]; Value T6_64530 = c[2]; 
const Value t149006 = K2_64528; needObject(t149006); Value c2_64531 = get(t149006, NM(186), SITE(90134));
{ double j_64532 = 0.0;
for (; (j_64532 < 4.0); (j_64532 = (j_64532 + 1.0))) {
{
Value a2_64533 = ({ const Value t149008[] = {K2_64528, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t149009 = T6_64530; ({ const Value t149010[] = {Value(1.0)}; invoke(t149009, NM(61), SITE(90135), t149010, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t149008, uint32_t(5)); }); double X_64534 = ({ Value t149013 = ({ Value t149011 = get(q2_64529, NM(103), SITE(90136)); add(t149011, get(a2_64533, NM(7), SITE(90137))); }); (num(t149013) - (({ Value t149012 = get(a2_64533, NM(370), SITE(90138)); (num(t149012) * j_64532); }) * 3.4)); }); const Value t149016 = listOf(({ const Value t149014 = T6_64530; ({ const Value t149015[] = {Value(X_64534)}; invoke(t149014, NM(81), SITE(90139), t149015, uint32_t(1)); }); })); Value x_64535 = element(t149016, 0.0); Value y_64536 = element(t149016, 1.0);
(void)({ const Value t149017 = K2_64528; ({ const Value t149018[] = {Value(X_64534), get(q2_64529, NM(493), SITE(90140)), ({ Obj* t149019 = object(7); copyInto(t149019, ({ const Value t149020 = K2_64528; ({ const Value t149021[] = {({ Value t149022 = get(q2_64529, NM(495), SITE(90141)); add(t149022, Value(j_64532)); })}; invoke(t149020, NM(631), SITE(90142), t149021, uint32_t(1)); }); })); t149019->put(NM(496), Value(({ double t149023 = (num(get(a2_64533, NM(474), SITE(90143))) * 4.0); (t149023 + j_64532); }))); t149019->put(NM(370), get(a2_64533, NM(370), SITE(90144))); t149019->put(NM(84), TX(1070)); t149019->put(NM(297), Value(3.0)); t149019->put(NM(469), ({ Value t149024 = G.HATS_1355; element(t149024, j_64532); })); t149019->put(NM(510), TX(839)); Value{t149019}; })}; invoke(t149017, NM(505), SITE(90145), t149018, uint32_t(3)); }); });
(void)({ const Value t149027 = ({ const Value t149025 = T6_64530; ({ const Value t149026[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t149025, NM(204), SITE(90146), t149026, uint32_t(1)); }); }); set(c2_64531, NM(289), t149027, SITE(90147)); t149027; });
(void)({ const double t149028 = 1.0; set(c2_64531, NM(290), Value(t149028), SITE(90148)); t149028; });
(void)({ const Value t149029 = c2_64531; invoke(t149029, NM(119), SITE(90149), nullptr, uint32_t(0)); });
(void)({ const Value t149030 = c2_64531; ({ const Value t149031[] = {Value((num(x_64535) - (0.85 * num(get(T6_64530, NM(302), SITE(90150)))))), add(y_64536, Value(0.4))}; invoke(t149030, NM(326), SITE(90151), t149031, uint32_t(2)); }); });
(void)({ const Value t149032 = c2_64531; ({ const Value t149033[] = {add(x_64535, Value((0.85 * num(get(T6_64530, NM(302), SITE(90152)))))), add(y_64536, Value(0.4))}; invoke(t149032, NM(276), SITE(90153), t149033, uint32_t(2)); }); });
(void)({ const Value t149034 = c2_64531; invoke(t149034, NM(291), SITE(90154), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 45302
Value w9997(const Call& c) { (void)c;     const Value t150459 = listOf(c[0]); Value a2_65016 = element(t150459, 0.0); Value b_65017 = element(t150459, 1.0); 
return listed({a2_65016, Value((num(b_65017) - 7.0))});
}
// manor 45468
Value w10010(const Call& c) { (void)c;     Value K2_65121 = c[0]; Value i_65122 = c[1]; Value T6_65123 = c[2]; 
Value P15_65124 = f477(K2_65121, T6_65123, made(SHAPE(1529), {Value(1.0)})); Value wall6_65125 = ({ Value t150764 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t150764, double(i32((num(({ const Value t150762 = T6_65123; ({ const Value t150763[] = {Value(1.0)}; invoke(t150762, NM(61), SITE(91223), t150763, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150765 = P15_65124; ({ const Value t150766[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall6_65125, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t150765, NM(282), SITE(91224), t150766, uint32_t(8)); }); });
(void)({ const Value t150767 = P15_65124; ({ const Value t150768[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_65122, NM(492), SITE(91225)), made(SHAPE(1566), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t150767, NM(569), SITE(91226), t150768, uint32_t(10)); }); });
(void)({ const Value t150769 = P15_65124; ({ const Value t150770[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall6_65125}; invoke(t150769, NM(476), SITE(91227), t150770, uint32_t(5)); }); });
(void)({ const Value t150771 = P15_65124; ({ const Value t150772[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t150771, NM(562), SITE(91228), t150772, uint32_t(2)); }); });
{ double e_65126 = 0.0;
for (; (e_65126 < 5.0); (e_65126 = (e_65126 + 1.0))) {
(void)({ const Value t150774 = P15_65124; ({ const Value t150775[] = {Value(((-6.9) + (e_65126 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150774, NM(476), SITE(91229), t150775, uint32_t(5)); }); });
} }
(void)({ const Value t150776 = P15_65124; ({ const Value t150777[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_65122, NM(492), SITE(91230)), Value(1.0))}; invoke(t150776, NM(569), SITE(91231), t150777, uint32_t(9)); }); });
(void)({ const Value t150778 = P15_65124; ({ const Value t150779[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t150778, NM(476), SITE(91232), t150779, uint32_t(5)); }); });
(void)({ const Value t150780 = P15_65124; ({ const Value t150781[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t150780, NM(349), SITE(91233), t150781, uint32_t(4)); }); });
for (Walk t150782(listed({Value((-16.0)), Value(14.0)})); t150782.next();) { Value a2_65127 = t150782.now();
(void)({ const Value t150783 = P15_65124; ({ const Value t150784[] = {a2_65127, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t150783, NM(476), SITE(91234), t150784, uint32_t(5)); }); });
}
(void)({ const Value t150785 = P15_65124; ({ const Value t150786[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(225), Value(2.0)}; invoke(t150785, NM(574), SITE(91235), t150786, uint32_t(5)); }); });
(void)({ const Value t150787 = P15_65124; ({ const Value t150788[] = {Value(38.0), Value(0.0), Value(21.0), TX(225), Value(4.0)}; invoke(t150787, NM(574), SITE(91236), t150788, uint32_t(5)); }); });
(void)({ const Value t150789 = P15_65124; ({ const Value t150790[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(225), Value(5.0)}; invoke(t150789, NM(574), SITE(91237), t150790, uint32_t(5)); }); });
(void)({ const Value t150791 = P15_65124; ({ const Value t150792[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t150791, NM(567), SITE(91238), t150792, uint32_t(3)); }); });
if (less(get(T6_65123, NM(302), SITE(91239)), Value(1.2), 1)) {
(void)({ const Value t150793 = P15_65124; ({ const Value t150794[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K2_65121, NM(613), SITE(91240)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t150793, NM(564), SITE(91241), t150794, uint32_t(5)); }); });
}
return undefined;
}
// function 45965
Value w10057(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_65443 = c.fn->held_()[0];  Value K2_65444 = c[0]; Value l_65445 = c[1]; Value T6_65446 = c[2]; 
const Value t151709 = K2_65444; needObject(t151709); Value c2_65447 = get(t151709, NM(186), SITE(91736)); Value css12_65448 = get(t151709, NM(555), SITE(91737)); Value mixc18_65449 = get(t151709, NM(556), SITE(91738)); Value L5_65450 = get(t151709, NM(207), SITE(91739)); const Value t151710 = T6_65446; needObject(t151710); Value m3_65451 = get(t151710, NM(302), SITE(91740)); Value doy_65452 = ({ const Value t151711[] = {K2_65444}; call(G.doyOf_1165, undefined, t151711, uint32_t(1)); }); double bloom4_65453 = ({ Value t151714 = ({ const Value t151712[] = {doy_65452, Value(108.0), Value(118.0)}; call(G.ease_267, undefined, t151712, uint32_t(3)); }); (num(t151714) * (1.0 - num(({ const Value t151713[] = {doy_65452, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t151713, uint32_t(3)); })))); }); double leaf4_65454 = ({ Value t151717 = ({ const Value t151715[] = {doy_65452, Value(112.0), Value(140.0)}; call(G.ease_267, undefined, t151715, uint32_t(3)); }); (num(t151717) * (1.0 - num(({ const Value t151716[] = {doy_65452, Value(304.0), Value(324.0)}; call(G.ease_267, undefined, t151716, uint32_t(3)); })))); }); double ripe_65455 = ({ Value t151720 = ({ const Value t151718[] = {doy_65452, Value(232.0), Value(250.0)}; call(G.ease_267, undefined, t151718, uint32_t(3)); }); (num(t151720) * (1.0 - num(({ const Value t151719[] = {doy_65452, Value(284.0), Value(300.0)}; call(G.ease_267, undefined, t151719, uint32_t(3)); })))); }); Value gold2_65456 = ({ const Value t151721[] = {doy_65452, Value(280.0), Value(306.0)}; call(G.ease_267, undefined, t151721, uint32_t(3)); }); bool all6_65457 = less(m3_65451, Value(3.0), 1);
(void)({ const Value t151722 = c2_65447; invoke(t151722, NM(119), SITE(91741), nullptr, uint32_t(0)); });
for (Walk t151723(l_65445); t151723.next();) { Value p_65460 = t151723.now();
{
(void)({ const Value t151724 = c2_65447; ({ const Value t151725[] = {get(p_65460, NM(7), SITE(91742)), get(p_65460, NM(8), SITE(91743))}; invoke(t151724, NM(326), SITE(91744), t151725, uint32_t(2)); }); });
(void)({ const Value t151726 = c2_65447; ({ const Value t151727[] = {get(p_65460, NM(7), SITE(91745)), Value(({ Value t151728 = get(p_65460, NM(8), SITE(91746)); (num(t151728) - (1.3 * num(m3_65451))); }))}; invoke(t151726, NM(276), SITE(91747), t151727, uint32_t(2)); }); });
if (((leaf4_65454 + bloom4_65453) < 0.35)) {
{ double e_65461 = 0.0;
for (; (e_65461 < 6.0); (e_65461 = (e_65461 + 1.0))) {
{
double a2_65462 = ((e_65461 - 2.5) * 0.42); double r4_65463 = ((1.2 + (0.45 * num(({ const Value t151730[] = {get(p_65460, NM(495), SITE(91748)), Value(e_65461)}; call(G.hash_268, undefined, t151730, uint32_t(2)); })))) * num(m3_65451));
(void)({ const Value t151731 = c2_65447; ({ const Value t151732[] = {get(p_65460, NM(7), SITE(91749)), Value(({ Value t151733 = get(p_65460, NM(8), SITE(91750)); (num(t151733) - (1.05 * num(m3_65451))); }))}; invoke(t151731, NM(326), SITE(91751), t151732, uint32_t(2)); }); });
(void)({ const Value t151734 = c2_65447; ({ const Value t151735[] = {add(get(p_65460, NM(7), SITE(91752)), Value((std::sin(a2_65462) * r4_65463))), Value((({ Value t151736 = get(p_65460, NM(8), SITE(91753)); (num(t151736) - (1.05 * num(m3_65451))); }) - (std::cos(a2_65462) * r4_65463)))}; invoke(t151734, NM(276), SITE(91754), t151735, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t151739 = ({ const Value t151737 = T6_65446; ({ const Value t151738[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t151737, NM(204), SITE(91755), t151738, uint32_t(1)); }); }); set(c2_65447, NM(289), t151739, SITE(91756)); t151739; });
(void)({ const double t151740 = Jmax(0.8, (0.1 * num(m3_65451))); set(c2_65447, NM(290), Value(t151740), SITE(91757)); t151740; });
(void)({ const Value t151741 = c2_65447; invoke(t151741, NM(291), SITE(91758), nullptr, uint32_t(0)); });
double full_65458 = Jmax(leaf4_65454, bloom4_65453);
if ((full_65458 > 0.05)) {
{
(void)({ const Value t151742 = c2_65447; invoke(t151742, NM(119), SITE(91759), nullptr, uint32_t(0)); });
for (Walk t151743(l_65445); t151743.next();) { Value p_65464 = t151743.now();
{
Value f3_65465 = ({ Value t151744 = G.FRUIT_1391; element(t151744, double(i32((num(get(p_65464, NM(140), SITE(91760))) * 7.0)) | i32(0.0))); }); double k_65466 = (((0.9 + (0.25 * num(get(p_65464, NM(140), SITE(91761))))) * (0.88 + (0.12 * full_65458))) * num(m3_65451));
(void)({ const Value t151745 = f3_65465; ({ const Value t151746[] = {Value(function(w10058, "", 2, {c2_65447, p_65464, Value(k_65466)}, 2))}; invoke(t151745, NM(21), SITE(91762), t151746, uint32_t(1)); }); });
(void)({ const Value t151747 = c2_65447; invoke(t151747, NM(277), SITE(91763), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151758 = ({ const Value t151748[] = {({ const Value t151749[] = {({ const Value t151750 = K2_65444; ({ const Value t151751[] = {get(T6_65446, NM(493), SITE(91764)), ({ const Value t151752 = K2_65444; ({ const Value t151753[] = {({ const Value t151754 = L5_65450; ({ const Value t151755[] = {({ const Value t151756[] = {({ const Value t151757[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_65456}; call(mixc18_65449, undefined, t151757, uint32_t(3)); }), (equal(kind3_65443, TX(11732)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_65453))}; call(mixc18_65449, undefined, t151756, uint32_t(3)); })}; invoke(t151754, NM(193), SITE(91765), t151755, uint32_t(1)); }); }), Value(0.5)}; invoke(t151752, NM(584), SITE(91766), t151753, uint32_t(2)); }); })}; invoke(t151750, NM(372), SITE(91767), t151751, uint32_t(2)); }); }), get(L5_65450, NM(104), SITE(91768)), Value((0.35 * num(get(L5_65450, NM(65), SITE(91769)))))}; call(mixc18_65449, undefined, t151749, uint32_t(3)); }), Value((0.55 + (0.45 * full_65458)))}; call(css12_65448, undefined, t151748, uint32_t(2)); }); set(c2_65447, NM(27), t151758, SITE(91770)); t151758; });
(void)({ const Value t151759 = c2_65447; invoke(t151759, NM(204), SITE(91771), nullptr, uint32_t(0)); });
(void)({ const Value t151760 = get(T6_65446, NM(190), SITE(91772)); set(c2_65447, NM(289), t151760, SITE(91773)); t151760; });
(void)({ const double t151761 = 0.7; set(c2_65447, NM(290), Value(t151761), SITE(91774)); t151761; });
(void)({ const Value t151762 = c2_65447; invoke(t151762, NM(35), SITE(91775), nullptr, uint32_t(0)); });
(void)({ const Value t151763 = c2_65447; const Value t151765 = get(t151763, NM(30), SITE(91776)); const double t151766 = (num(t151765) * 0.45); set(t151763, NM(30), Value(t151766), SITE(91777)); t151766; });
(void)({ const Value t151767 = c2_65447; invoke(t151767, NM(291), SITE(91778), nullptr, uint32_t(0)); });
(void)({ const Value t151768 = c2_65447; invoke(t151768, NM(40), SITE(91779), nullptr, uint32_t(0)); });
if (less(m3_65451, Value(9.0), 1)) {
for (Walk t151769(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t151769.next();) { const Value t151770 = listOf(t151769.now()); Value col_65470 = element(t151770, 0.0); Value k_65471 = element(t151770, 1.0);
{
(void)({ const Value t151771 = c2_65447; invoke(t151771, NM(119), SITE(91780), nullptr, uint32_t(0)); });
for (Walk t151772(l_65445); t151772.next();) { Value p_65472 = t151772.now();
{ double e_65473 = 0.0;
for (; (e_65473 < 9.0); (e_65473 = (e_65473 + 1.0))) {
{
double u_65474 = ({ Value t151776 = ({ const Value t151774[] = {Value(({ double t151775 = (num(get(p_65472, NM(495), SITE(91781))) * 17.0); (t151775 + e_65473); })), get(T6_65446, NM(127), SITE(91782)), Value((num(k_65471) * 50.0))}; call(G.hash_268, undefined, t151774, uint32_t(3)); }); (num(t151776) * G.TAU8_1155); }); double v_65475 = ((std::sqrt(num(({ const Value t151777[] = {Value(({ double t151778 = (num(get(p_65472, NM(495), SITE(91783))) * 17.0); (t151778 + e_65473); })), get(T6_65446, NM(127), SITE(91784)), Value(((num(k_65471) * 50.0) + 1.0))}; call(G.hash_268, undefined, t151777, uint32_t(3)); }))) * 0.68) * num(m3_65451)); Value x_65476 = add(get(p_65472, NM(7), SITE(91785)), Value((std::cos(u_65474) * v_65475))); double y_65477 = (({ Value t151779 = get(p_65472, NM(8), SITE(91786)); (num(t151779) - (1.95 * num(m3_65451))); }) + ((std::sin(u_65474) * v_65475) * 1.25)); double w_65478 = ((0.13 + (0.12 * num(({ const Value t151780[] = {get(p_65472, NM(495), SITE(91787)), Value(e_65473)}; call(G.hash_268, undefined, t151780, uint32_t(2)); })))) * num(m3_65451));
(void)({ const Value t151781 = c2_65447; ({ const Value t151782[] = {Value((num(x_65476) - w_65478)), Value(y_65477)}; invoke(t151781, NM(326), SITE(91788), t151782, uint32_t(2)); }); });
(void)({ const Value t151783 = c2_65447; ({ const Value t151784[] = {x_65476, Value((y_65477 - (w_65478 * 1.1))), add(x_65476, Value(w_65478)), Value((y_65477 + (w_65478 * 0.1)))}; invoke(t151783, NM(327), SITE(91789), t151784, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t151788 = ({ const Value t151785[] = {({ const Value t151786 = get(K2_65444, NM(207), SITE(91790)); ({ const Value t151787[] = {col_65470}; invoke(t151786, NM(193), SITE(91791), t151787, uint32_t(1)); }); }), Value(((num(k_65471) * full_65458) * (1.0 - (0.6 * bloom4_65453))))}; call(css12_65448, undefined, t151785, uint32_t(2)); }); set(c2_65447, NM(289), t151788, SITE(91792)); t151788; });
(void)({ const double t151789 = Jmax(0.8, (0.06 * num(m3_65451))); set(c2_65447, NM(290), Value(t151789), SITE(91793)); t151789; });
(void)({ const Value t151790 = c2_65447; invoke(t151790, NM(291), SITE(91794), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t151791 = (equal(kind3_65443, TX(11732)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f10059((all6_65457 ? 12.0 : 4.0), t151791, Jmax(1.0, (0.17 * num(m3_65451))), (0.9 * bloom4_65453), c2_65447, l_65445, T6_65446, m3_65451, css12_65448, mixc18_65449, K2_65444, L5_65450); });
if (!equal(kind3_65443, TX(11732))) {
(void)({ Value t151792 = listed({Value(196.0), Value(52.0), Value(42.0)}); f10059((all6_65457 ? 11.0 : 4.0), t151792, Jmax(1.1, (0.16 * num(m3_65451))), (0.95 * ripe_65455), c2_65447, l_65445, T6_65446, m3_65451, css12_65448, mixc18_65449, K2_65444, L5_65450); });
}
return undefined;
}
// flowerfield 47873
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66242 = c[0]; Value q2_66243 = c[1]; Value T6_66244 = c[2]; 
Value doy_66245 = ({ const Value t153577[] = {K2_66242}; call(G.doyOf_1165, undefined, t153577, uint32_t(1)); }); Value P15_66246 = f477(K2_66242, T6_66244, undefined);
if ((less(doy_66245, Value(334.0), 1) && less(doy_66245, Value(359.0), 0))) {
{
(void)({ const Value t153578 = P15_66246; ({ const Value t153579[] = {({ Arr* t153580 = array(2); t153580->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t153580, ({ const Value t153581 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t153582[] = {Value(function(w10210, "", 1, {}, 2))}; invoke(t153581, NM(16), SITE(92992), t153582, uint32_t(1)); }); })); Value{t153580}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t153578, NM(210), SITE(92993), t153579, uint32_t(3)); }); });
{ double e_66249 = 0.0;
for (; (e_66249 < 11.0); (e_66249 = (e_66249 + 1.0))) {
(void)({ const Value t153584 = P15_66246; ({ const Value t153585[] = {Value(((-6.4) + (e_66249 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t153586 = T6_66244; ({ const Value t153587[] = {Value(e_66249)}; invoke(t153586, NM(61), SITE(92994), t153587, uint32_t(1)); }); }))))), TX(537), Value(e_66249)}; invoke(t153584, NM(574), SITE(92995), t153585, uint32_t(5)); }); });
} }
(void)({ const Value t153588 = P15_66246; ({ const Value t153589[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t153588, NM(476), SITE(92996), t153589, uint32_t(5)); }); });
(void)({ const Value t153590 = P15_66246; ({ const Value t153591[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t153592 = global(NM(122), SITE(92997)); ({ const Value t153593[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w10211, "", 2, {}, 2))}; invoke(t153592, NM(123), SITE(92998), t153593, uint32_t(2)); }); })}), get(P15_66246, NM(190), SITE(92999)), Value(0.9)}; invoke(t153590, NM(210), SITE(93000), t153591, uint32_t(3)); }); });
(void)({ const Value t153594 = P15_66246; ({ const Value t153595[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t153594, NM(476), SITE(93001), t153595, uint32_t(5)); }); });
(void)({ const Value t153596 = P15_66246; ({ const Value t153597[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_66246, NM(190), SITE(93002)), Value(1.0)}; invoke(t153596, NM(210), SITE(93003), t153597, uint32_t(3)); }); });
(void)({ const Value t153598 = P15_66246; ({ const Value t153599[] = {TX(11779), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t153598, NM(39), SITE(93004), t153599, uint32_t(5)); }); });
{ double e_66252 = 0.0;
for (; (e_66252 <= 12.0); (e_66252 = (e_66252 + 1.0))) {
(void)({ const Value t153601 = P15_66246; ({ const Value t153602[] = {Value(((-7.0) + ((e_66252 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_66252 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t153601, NM(133), SITE(93005), t153602, uint32_t(6)); }); });
} }
(void)({ const Value t153603[] = {K2_66242, q2_66243, Value(1.0), made(SHAPE(1592), {Value(3.0), TX(680), Value((-1.0))})}; call(G.one5_1445, undefined, t153603, uint32_t(4)); });
(void)({ const Value t153604[] = {K2_66242, q2_66243, Value(3.4), made(SHAPE(1593), {Value(3.0), TX(11752), TX(1076), Value(1.0)}), Value(1.0)}; call(G.one5_1445, undefined, t153604, uint32_t(5)); });
(void)({ const Value t153605 = K2_66242; ({ const Value t153606[] = {Value((num(get(q2_66243, NM(103), SITE(93006))) - 1.0)), get(q2_66243, NM(493), SITE(93007)), ({ const Value t153607[] = {K2_66242, add(get(q2_66243, NM(495), SITE(93008)), Value(2.0)), made(SHAPE(1594), {TX(1413), Value(3.0), TX(11753)})}; call(G.kids_1166, undefined, t153607, uint32_t(3)); })}; invoke(t153605, NM(505), SITE(93009), t153606, uint32_t(3)); }); });
return undefined;
}
}
double on14_66247 = ({ Value t153610 = ({ const Value t153608[] = {doy_66245, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t153608, uint32_t(3)); }); (num(t153610) * (1.0 - num(({ const Value t153609[] = {doy_66245, Value(276.0), Value(296.0)}; call(G.ease_267, undefined, t153609, uint32_t(3)); })))); });
(void)({ const Value t153611 = P15_66246; ({ const Value t153612[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t153611, NM(476), SITE(93010), t153612, uint32_t(5)); }); });
(void)({ const Value t153613 = P15_66246; ({ const Value t153614[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_66246, NM(190), SITE(93011)), Value(1.1)}; invoke(t153613, NM(210), SITE(93012), t153614, uint32_t(3)); }); });
(void)({ const Value t153615 = P15_66246; ({ const Value t153616[] = {TX(593), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t153615, NM(39), SITE(93013), t153616, uint32_t(5)); }); });
if ((on14_66247 > 0.1)) {
{ double e_66253 = 0.0;
for (; (e_66253 < 26.0); (e_66253 = (e_66253 + 1.0))) {
{
double a2_66254 = ((-2.4) + (e_66253 * 0.42)); double h4_66255 = ((1.1 + (0.7 * num(({ const Value t153618 = T6_66244; ({ const Value t153619[] = {Value(e_66253)}; invoke(t153618, NM(61), SITE(93014), t153619, uint32_t(1)); }); })))) * on14_66247);
(void)({ const Value t153620 = P15_66246; ({ const Value t153621[] = {listed({listed({listed({Value(a2_66254), Value(0.0)}), listed({Value(a2_66254), Value(h4_66255)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t153620, NM(210), SITE(93015), t153621, uint32_t(3)); }); });
(void)({ const Value t153622 = P15_66246; ({ const Value t153623[] = {Value(a2_66254), Value(h4_66255), Value(0.24), ({ Value t153624 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t153624, double(i32(e_66253) & i32(3.0))); }), Value(false)}; invoke(t153622, NM(349), SITE(93016), t153623, uint32_t(5)); }); });
if (!truthy(double(i32(e_66253) & i32(2.0)))) {
(void)({ const Value t153625 = P15_66246; ({ const Value t153626[] = {Value(a2_66254), Value(h4_66255), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t153625, NM(349), SITE(93017), t153626, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t153628 = (on14_66247 > 0.5); !t153628 ? Value(t153628) : ({ const Value t153627[] = {K2_66242}; call(G.out_1443, undefined, t153627, uint32_t(1)); }); }))) {
(void)({ const Value t153629[] = {K2_66242, q2_66243, Value(3.0), made(SHAPE(1594), {TX(1076), Value(2.0), TX(11780)})}; call(G.one5_1445, undefined, t153629, uint32_t(4)); });
}
return undefined;
}
// function 49777
Value w10298(const Call& c) { (void)c;     Value q2_66563 = c[0]; Value i_66564 = c[1]; 
return listed({get(q2_66563, NM(800), SITE(93278)), get(q2_66563, NM(493), SITE(93279)), add(i_66564, Value(2.0))});
}
// oncoming 51844
Value w10458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67161 = c[0]; Value v_67162 = c[1]; Value st6_67163 = c[2]; 
if (truthy(({ const Value t155727 = self; ({ const Value t155728[] = {s2_67161}; invoke(t155727, NM(1719), SITE(94798), t155728, uint32_t(1)); }); }))) {
return undefined;
}
Value T6_67164 = get(self, NM(790), SITE(94799)); Value l_67165 = get(T6_67164, NM(117), SITE(94800)); double dv3_67166 = (5.0 + (3.0 * num(({ const Value t155729 = self; invoke(t155729, NM(1383), SITE(94801), nullptr, uint32_t(0)); })))); Value P15_67167 = ({ const Value t155730 = get(T6_67164, NM(474), SITE(94802)); ({ const Value t155731[] = {add(s2_67161, Value(200.0))}; invoke(t155730, NM(81), SITE(94803), t155731, uint32_t(1)); }); }); double top3_67168 = (truthy(get(P15_67167, NM(733), SITE(94807))) ? ({ double t155732 = (num(get(P15_67167, NM(733), SITE(94804))) / 3.6); (t155732 * num(element(get(get(T6_67164, NM(790), SITE(94805)), NM(159), SITE(94806)), 0.0))); }) : 99.0); double u_67169 = Jmin((top3_67168 - dv3_67166), (num(({ const Value t155733 = T6_67164; ({ const Value t155734[] = {P15_67167}; invoke(t155733, NM(2159), SITE(94808), t155734, uint32_t(1)); }); })) * 0.8)); double tm_67170 = Jmax(3.4, ({ double t155735 = (G.FAR_1677 + 25.0); (t155735 / num(add(v_67162, Value(u_67169)))); })); Value x_67171 = add(add(s2_67161, Value((tm_67170 * num(add(v_67162, Value(u_67169)))))), Value(6.0));
if ((((u_67169 < 11.0) || !truthy(({ const Value t155736 = self; ({ const Value t155737[] = {s2_67161, add(add(x_67171, Value((dv3_67166 * tm_67170))), Value(60.0)), get(P15_67167, NM(733), SITE(94809))}; invoke(t155736, NM(1662), SITE(94810), t155737, uint32_t(3)); }); }))) || !truthy(({ const Value t155738 = self; ({ const Value t155739[] = {s2_67161, add(add(x_67171, Value((dv3_67166 * tm_67170))), Value(60.0))}; invoke(t155738, NM(2997), SITE(94811), t155739, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t155740(listed({Value(60.0), Value(200.0), Value(400.0)})); t155740.next();) { Value a3_67175 = t155740.now();
{
Value p_67176 = ({ const Value t155741 = get(T6_67164, NM(474), SITE(94812)); ({ const Value t155742[] = {add(s2_67161, a3_67175)}; invoke(t155741, NM(81), SITE(94813), t155742, uint32_t(1)); }); });
if (truthy(({ const Value t155746 = ({ const Value t155745 = ({ const Value t155744 = ({ const bool t155743 = less(get(p_67176, NM(747), SITE(94814)), Value((1.0 / 380.0)), 1); t155743 ? Value(t155743) : get(p_67176, NM(720), SITE(94815)); }); truthy(t155744) ? t155744 : get(p_67176, NM(487), SITE(94816)); }); truthy(t155745) ? t155745 : Value(less(get(p_67176, NM(126), SITE(94817)), Value(1.0), 1)); }); truthy(t155746) ? t155746 : Value(less(get(p_67176, NM(2017), SITE(94818)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t155753 = ({ const Value t155747 = l_67165; ({ const Value t155748[] = {Value(function(w10459, "", 1, {s2_67161, x_67171}, 2))}; invoke(t155747, NM(73), SITE(94819), t155748, uint32_t(1)); }); }); truthy(t155753) ? t155753 : ({ const Value t155751 = ({ const Value t155749 = get(T6_67164, NM(4), SITE(94820)); ({ const Value t155750[] = {s2_67161, add(x_67171, Value(60.0))}; invoke(t155749, NM(100), SITE(94821), t155750, uint32_t(2)); }); }); ({ const Value t155752[] = {Value(function(w10460, "", 1, {}, 2))}; invoke(t155751, NM(73), SITE(94822), t155752, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_67172 = Value(function(w10461, "calm2", 1, {Value(u_67169), Value(dv3_67166)}, 2)); Value a2_67173 = ({ const Value t155754 = T6_67164; ({ const Value t155755[] = {x_67171, Value((-1.0)), ({ const Value t155756 = get(T6_67164, NM(4), SITE(94823)); ({ const Value t155757[] = {x_67171, Value(0.0)}; invoke(t155756, NM(81), SITE(94824), t155757, uint32_t(2)); }); }), Value(0.0), get(st6_67163, NM(1510), SITE(94825)), null, calm2_67172}; invoke(t155754, NM(307), SITE(94826), t155755, uint32_t(7)); }); });
if (!truthy(a2_67173)) {
return undefined;
}
if (truthy(({ const Value t155758 = regex(TX(11828), ""); ({ const Value t155759[] = {get(a2_67173, NM(152), SITE(94827))}; invoke(t155758, NM(72), SITE(94828), t155759, uint32_t(1)); }); }))) {
{
(void)({ const Value t155760 = l_67165; ({ const Value t155761[] = {({ const Value t155762 = l_67165; ({ const Value t155763[] = {a2_67173}; invoke(t155762, NM(229), SITE(94829), t155763, uint32_t(1)); }); }), Value(1.0)}; invoke(t155760, NM(526), SITE(94830), t155761, uint32_t(2)); }); });
return undefined;
}
}
Value b_67174 = ({ const Value t155764 = T6_67164; ({ const Value t155765[] = {add(x_67171, Value((dv3_67166 * tm_67170))), Value((-1.0)), ({ const Value t155766 = get(T6_67164, NM(4), SITE(94831)); ({ const Value t155767[] = {x_67171, Value(0.0)}; invoke(t155766, NM(81), SITE(94832), t155767, uint32_t(2)); }); }), Value(0.0), get(st6_67163, NM(1510), SITE(94833)), null, calm2_67172}; invoke(t155764, NM(307), SITE(94834), t155765, uint32_t(7)); }); });
if (truthy(({ const bool t155768 = !truthy(b_67174); t155768 ? Value(t155768) : get(b_67174, NM(834), SITE(94835)); }))) {
{
for (Walk t155769(listed({a2_67173, b_67174})); t155769.next();) { Value o_67180 = t155769.now();
if (truthy(o_67180)) {
(void)({ const Value t155770 = l_67165; ({ const Value t155771[] = {({ const Value t155772 = l_67165; ({ const Value t155773[] = {o_67180}; invoke(t155772, NM(229), SITE(94836), t155773, uint32_t(1)); }); }), Value(1.0)}; invoke(t155770, NM(526), SITE(94837), t155771, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t155774 = u_67169; set(a2_67173, NM(296), Value(t155774), SITE(94838)); t155774; });
(void)({ const double t155775 = (u_67169 + dv3_67166); set(b_67174, NM(296), Value(t155775), SITE(94839)); t155775; });
(void)({ const double t155776 = 1.0; set(b_67174, NM(776), Value(t155776), SITE(94840)); t155776; });
(void)({ const double t155777 = (1.0 - num(get(get(b_67174, NM(806), SITE(94841)), NM(302), SITE(94842)))); set(b_67174, NM(81), Value(t155777), SITE(94843)); t155777; });
(void)({ const double t155778 = 1.0; set(b_67174, NM(2994), Value(t155778), SITE(94844)); t155778; });
(void)({ const Value t155779 = made(SHAPE(1631), {a2_67173, b_67174, Value(dv3_67166), null, add(get(T6_67164, NM(502), SITE(94845)), Value(tm_67170)), Value(u_67169), Value((top3_67168 - dv3_67166))}); set(self, NM(1245), t155779, SITE(94846)); t155779; });
({ const Value t155780 = get(self, NM(1972), SITE(94847)); const Value t155782 = get(t155780, NM(482), SITE(94848)); const double t155783 = (num(t155782) + 1.0); set(t155780, NM(482), Value(t155783), SITE(94849)); t155783; });
(void)({ const Value t155786 = ({ const Value t155784 = self; ({ const Value t155785[] = {st6_67163, Value(2.2)}; invoke(t155784, NM(597), SITE(94850), t155785, uint32_t(2)); }); }); set(self, NM(1554), t155786, SITE(94851)); t155786; });
return undefined;
}
// pay 52078
Value w10479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_67266 = c[0]; 
double i_67267 = (truthy(ahead3_67266) ? 0.0 : 1.0);
if (less(element(get(self, NM(3003), SITE(95104)), i_67267), Value(1.0), 0)) {
return Value(false);
}
({ const Value t156008 = get(self, NM(3003), SITE(95105)); const Value t156009 = Value(i_67267); const Value t156010 = element(t156008, t156009); const double t156011 = (num(t156010) - 1.0); put(t156008, t156009, Value(t156011)); t156011; });
return Value(true);
}
// edge 52580
Value w10522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67523 = c[0]; Value side8_67524 = c[1]; 
Value T6_67525 = get(self, NM(790), SITE(95663)); Value h4_67526 = ({ const Value t156575[] = {o_67523}; call(G.halfOf_1700, undefined, t156575, uint32_t(1)); });
double free4_67527 = 9.0;
{ double k_67529 = 0.0;
for (; (k_67529 < 5.0); (k_67529 = (k_67529 + 1.0))) {
(void)(free4_67527 = ({ double t156582 = free4_67527; Jmin(t156582, num((truthy(get(T6_67525, NM(588), SITE(95669))) ? ({ const Value t156577 = get(T6_67525, NM(588), SITE(95664)); ({ const Value t156578[] = {({ Value t156581 = get(o_67523, NM(103), SITE(95665)); add(t156581, Value((({ double t156580 = ({ double t156579 = k_67529; (t156579 * num(get(o_67523, NM(296), SITE(95666)))); }); (t156580 * num(get(o_67523, NM(370), SITE(95667)))); }) * 0.7))); }), side8_67524}; invoke(t156577, NM(1407), SITE(95668), t156578, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_67528 = ({ const Value t156583 = get(T6_67525, NM(4), SITE(95670)); ({ const Value t156584[] = {get(o_67523, NM(103), SITE(95671))}; invoke(t156583, NM(497), SITE(95672), t156584, uint32_t(1)); }); });
return (less(side8_67524, Value(0.0), 1) ? add(Value(({ Value t156586 = ({ const Value t156585[] = {q2_67528}; call(G.nearOf_298, undefined, t156585, uint32_t(1)); }); (num(t156586) - free4_67527); })), h4_67526) : Value((num(({ Value t156588 = ({ const Value t156587[] = {q2_67528}; call(G.farOf_299, undefined, t156587, uint32_t(1)); }); add(t156588, Value(free4_67527)); })) - num(h4_67526))));
}
// fresh 53804
Value w10615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t158343 = G.GONE_1727; set(self, NM(12), Value(t158343), SITE(97474)); t158343; });
(void)({ const Value t158344 = null; set(self, NM(8), t158344, SITE(97475)); t158344; });
(void)({ const double t158345 = 0.0; set(self, NM(125), Value(t158345), SITE(97476)); t158345; });
(void)({ const bool t158346 = false; set(self, NM(1154), Value(t158346), SITE(97477)); t158346; });
return undefined;
}
// secs 53832
Value w10619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68150 = c[0]; Value miss_68151 = c[1]; 
return Value((less(get(o_68150, NM(296), SITE(97522)), Value(4.0), 0) ? ({ double t158390 = ({ Value t158389 = ({ const Value t158387 = self; ({ const Value t158388[] = {o_68150, miss_68151}; invoke(t158387, NM(617), SITE(97515), t158388, uint32_t(2)); }); }); (num(t158389) / Jmax(1.0, num(get(o_68150, NM(296), SITE(97516))))); }); Jmax(t158390, (2.0 * std::sqrt((num(miss_68151) / 0.5)))); }) : ({ double t158395 = ((num(({ const Value t158391 = get(get(get(self, NM(790), SITE(97517)), NM(1512), SITE(97518)), NM(846), SITE(97519)); ({ const Value t158392[] = {o_68150, Value((num(miss_68151) * G.LANE4_1723))}; invoke(t158391, NM(166), SITE(97520), t158392, uint32_t(2)); }); })) * 1.4) + 0.2); (t158395 + (less(miss_68151, Value(0.03), 1) ? ({ Value t158394 = ({ const Value t158393[] = {o_68150}; call(G.tailWay_1691, undefined, t158393, uint32_t(1)); }); (num(t158394) / num(get(o_68150, NM(296), SITE(97521)))); }) : 0.0)); })));
}
// pace 54246
Value w10651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68297 = c[0]; 
return (truthy(get(p_68297, NM(487), SITE(98043))) ? get(get(get(self, NM(790), SITE(98031)), NM(1110), SITE(98032)), NM(487), SITE(98033)) : ({ const Value t158880 = ({ const Value t158879 = ({ const bool t158877 = !equal(get(p_68297, NM(695), SITE(98034)), TX(621)); !t158877 ? Value(t158877) : get(({ Value t158876 = get(get(get(self, NM(4), SITE(98035)), NM(104), SITE(98036)), NM(675), SITE(98037)); element(t158876, get(p_68297, NM(650), SITE(98038))); }), NM(746), SITE(98039)); }); truthy(t158879) ? t158879 : ({ Value t158878 = get(get(self, NM(790), SITE(98040)), NM(1110), SITE(98041)); element(t158878, get(p_68297, NM(695), SITE(98042))); }); }); truthy(t158880) ? t158880 : Value(25.0); }));
}
// pick 54258
Value w10653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68301 = c[0]; 
Value e_68302 = ({ const Value t158896 = self; ({ const Value t158897[] = {p_68301}; invoke(t158896, NM(3070), SITE(98060), t158897, uint32_t(1)); }); });
if (truthy(({ const bool t158898 = equal(element(e_68302, 0.0), TX(757)); !t158898 ? Value(t158898) : get(get(self, NM(790), SITE(98061)), NM(830), SITE(98062)); }))) {
(void)(e_68302 = ({ Arr* t158899 = array(2); t158899->push(element(({ const Value t158900[] = {({ const Value t158901 = get(get(get(self, NM(790), SITE(98063)), NM(830), SITE(98064)), NM(1508), SITE(98065)); ({ const Value t158902[] = {Value(function(w10654, "", 1, {self}, 2))}; invoke(t158901, NM(70), SITE(98066), t158902, uint32_t(1)); }); }), ({ const Value t158903 = self; invoke(t158903, NM(1383), SITE(98067), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t158900, uint32_t(2)); }), 0.0)); spread(t158899, ({ const Value t158904 = e_68302; ({ const Value t158905[] = {Value(1.0)}; invoke(t158904, NM(74), SITE(98068), t158905, uint32_t(1)); }); })); Value{t158899}; }));
}
return (truthy(({ const bool t158912 = equal(Value(kindOf(element(e_68302, 0.0))), TX(1960)); t158912 ? Value(t158912) : ({ const Value t158911[] = {element(e_68302, 0.0)}; call(G.isCar_1596, undefined, t158911, uint32_t(1)); }); })) ? e_68302 : ({ Arr* t158906 = array(2); t158906->push(({ const Value t158908 = ({ Value t158907 = G.STAND_1632; element(t158907, element(e_68302, 0.0)); }); truthy(t158908) ? t158908 : TX(139); })); spread(t158906, ({ const Value t158909 = e_68302; ({ const Value t158910[] = {Value(1.0)}; invoke(t158909, NM(74), SITE(98069), t158910, uint32_t(1)); }); })); Value{t158906}; }));
}
// column 54285
Value w10658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68317 = c[0]; Value dir_68318 = c[1]; 
Value near15_68319 = Value(function(w10659, "near15", 1, {dir_68318, s2_68317}, 2));
return ({ const Value t158948 = ({ const bool t158944 = ({ double t158941 = std::fabs((num(s2_68317) - num(({ Value t158940 = get(self, NM(1558), SITE(98096)); element(t158940, (less(dir_68318, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t158941 < G.APART2_1753); }); t158944 ? Value(t158944) : ({ const Value t158942 = get(self, NM(117), SITE(98097)); ({ const Value t158943[] = {near15_68319}; invoke(t158942, NM(73), SITE(98098), t158943, uint32_t(1)); }); }); }); truthy(t158948) ? t158948 : ({ const bool t158947 = less(dir_68318, Value(0.0), 1); !t158947 ? Value(t158947) : ({ const Value t158945 = get(get(self, NM(817), SITE(98099)), NM(117), SITE(98100)); ({ const Value t158946[] = {near15_68319}; invoke(t158945, NM(73), SITE(98101), t158946, uint32_t(1)); }); }); }); });
}
// thin 54291
Value w10660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_68321 = c[0]; 
(void)({ const Value t158956 = ({ const Value t158954 = get(self, NM(117), SITE(98106)); ({ const Value t158955[] = {Value(function(w10661, "", 1, {k_68321, self}, 2))}; invoke(t158954, NM(70), SITE(98107), t158955, uint32_t(1)); }); }); set(self, NM(117), t158956, SITE(98108)); t158956; });
return undefined;
}
// function 56141
Value w10778(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68972 = c.fn->held_()[0];  Value X_68998 = c[0]; 
return Value((({ Value t161171 = ({ const Value t161168[] = {({ const Value t161169 = w_68972; ({ const Value t161170[] = {X_68998}; invoke(t161169, NM(497), SITE(100743), t161170, uint32_t(1)); }); })}; call(G.base_295, undefined, t161168, uint32_t(1)); }); (num(t161171) - G.OURS_289); }) - 2.4));
}
// marks 56157
Value w10785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69016 = c[0]; 
return ({ const Value t161176 = self; ({ const Value t161177[] = {get(self, NM(1416), SITE(100746)), j_69016, Value(function(w10786, "", 0, {j_69016, self}, 2)), Value(160.0)}; invoke(t161176, NM(400), SITE(100747), t161177, uint32_t(4)); }); });
}
// function 56224
Value w10800(const Call& c) { (void)c;   const Value q2_69110 = c.fn->held_()[0];  Value v_69112 = c[0]; 
return Value((1.0 + ({ double t161392 = (num(v_69112) - 1.0); (t161392 * num(get(q2_69110, NM(549), SITE(100863)))); })));
}
// warrior 56717
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value t_69578 = c[0]; 
return made(SHAPE(1726), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t162180[] = {t_69578}; call(G.sin3_1842, undefined, t162180, uint32_t(1)); }))))});
}
// slap 56731
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value t_69587 = c[0]; 
Value u_69588 = ({ const Value t162197[] = {t_69587, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1853, undefined, t162197, uint32_t(4)); });
return made(SHAPE(1697), {({ const Value t162198[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_69588}; call(G.mid2_1854, undefined, t162198, uint32_t(3)); }), ({ const Value t162199[] = {G.E_1856, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_69588)))}; call(G.mid2_1854, undefined, t162199, uint32_t(3)); }), Value((0.1 * num(u_69588)))});
}
// function 60998
Value w11094(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70087 = c[0]; 
return ({ const Value t163110 = ({ const Value t163108 = get(self, NM(1555), SITE(101547)); ({ const Value t163109[] = {element(q2_70087, 0.0)}; invoke(t163108, NM(84), SITE(101548), t163109, uint32_t(1)); }); }); !truthy(t163110) ? t163110 : Value(!truthy(element(q2_70087, 2.0))); });
}
// bait 62182
Value w11207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70531 = c[0]; Value i_70532 = c[1]; Value B14_70533 = c[2]; Value T6_70534 = c[3]; 
Value P15_70535 = get(T6_70534, NM(876), SITE(102448)); Value wall6_70536 = ({ Value t164435 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t164435, Jmod(num(get(i_70532, NM(492), SITE(102449))), 3.0)); }); Value tin_70537 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_70538 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t164436 = B14_70533; ({ const Value t164437[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t164438[] = {({ const Value t164439 = wall6_70536; ({ const Value t164440[] = {Value(function(w11208, "", 1, {}, 2))}; invoke(t164439, NM(16), SITE(102450), t164440, uint32_t(1)); }); })}; call(P15_70535, undefined, t164438, uint32_t(1)); })}; invoke(t164436, NM(120), SITE(102451), t164437, uint32_t(5)); }); });
(void)({ const Value t164441 = B14_70533; ({ const Value t164442[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t164443[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_70535, undefined, t164443, uint32_t(1)); })}; invoke(t164441, NM(581), SITE(102452), t164442, uint32_t(2)); }); });
(void)({ const Value t164444 = B14_70533; ({ const Value t164445[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t164446[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_70535, undefined, t164446, uint32_t(1)); })}; invoke(t164444, NM(120), SITE(102453), t164445, uint32_t(5)); }); });
(void)({ const Value t164447 = B14_70533; ({ const Value t164448[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t164449[] = {wall6_70536}; call(P15_70535, undefined, t164449, uint32_t(1)); })}; invoke(t164447, NM(120), SITE(102454), t164448, uint32_t(5)); }); });
if (less(get(B14_70533, NM(302), SITE(102455)), Value(6.0), 1)) {
(void)({ const Value t164450 = B14_70533; ({ const Value t164451[] = {({ const Value t164452[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows3_2067, undefined, t164452, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t164450, NM(210), SITE(102456), t164451, uint32_t(3)); }); });
}
(void)({ const Value t164453 = B14_70533; ({ const Value t164454[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t164455[] = {wall6_70536}; call(P15_70535, undefined, t164455, uint32_t(1)); })}; invoke(t164453, NM(581), SITE(102457), t164454, uint32_t(2)); }); });
(void)({ const Value t164456 = B14_70533; ({ const Value t164457[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t164458[] = {tin_70537}; call(P15_70535, undefined, t164458, uint32_t(1)); })}; invoke(t164456, NM(581), SITE(102458), t164457, uint32_t(2)); }); });
(void)({ const Value t164459 = T6_70534; ({ const Value t164460[] = {B14_70533}; invoke(t164459, NM(673), SITE(102459), t164460, uint32_t(1)); }); });
(void)({ const Value t164461 = B14_70533; ({ const Value t164462[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t164463[] = {tin_70537}; call(P15_70535, undefined, t164463, uint32_t(1)); })}; invoke(t164461, NM(581), SITE(102460), t164462, uint32_t(2)); }); });
(void)({ const Value t164464 = B14_70533; ({ const Value t164465[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t164466[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_70535, undefined, t164466, uint32_t(1)); }), Value(false)}; invoke(t164464, NM(120), SITE(102461), t164465, uint32_t(6)); }); });
for (Walk t164467(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t164467.next();) { Value x_70540 = t164467.now();
(void)({ const Value t164468 = B14_70533; ({ const Value t164469[] = {x_70540, Value(0.0), Value(0.16), Value(2.7), ({ const Value t164470[] = {white2_70538}; call(P15_70535, undefined, t164470, uint32_t(1)); })}; invoke(t164468, NM(120), SITE(102462), t164469, uint32_t(5)); }); });
}
(void)({ const Value t164471 = B14_70533; ({ const Value t164472[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t164473[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_70535, undefined, t164473, uint32_t(1)); })}; invoke(t164471, NM(120), SITE(102463), t164472, uint32_t(5)); }); });
(void)({ const Value t164474 = B14_70533; ({ const Value t164475[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t164476[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70535, undefined, t164476, uint32_t(1)); })}; invoke(t164474, NM(581), SITE(102464), t164475, uint32_t(2)); }); });
(void)({ const Value t164477 = B14_70533; ({ const Value t164478[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t164479[] = {white2_70538}; call(P15_70535, undefined, t164479, uint32_t(1)); })}; invoke(t164477, NM(349), SITE(102465), t164478, uint32_t(4)); }); });
(void)({ const Value t164480[] = {K2_70531, B14_70533, T6_70534, TX(11905), Value((-0.1)), Value(4.3), Value(0.66), white2_70538}; call(G.say2_2066, undefined, t164480, uint32_t(8)); });
(void)({ const Value t164481 = B14_70533; ({ const Value t164482[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t164483[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_70535, undefined, t164483, uint32_t(1)); })}; invoke(t164481, NM(120), SITE(102466), t164482, uint32_t(5)); }); });
(void)({ const Value t164484 = B14_70533; ({ const Value t164485[] = {TX(11893), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t164486 = K2_70531; ({ const Value t164487[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t164486, NM(555), SITE(102467), t164487, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t164484, NM(39), SITE(102468), t164485, uint32_t(7)); }); });
{ double e_70541 = 0.0;
for (; (e_70541 < 5.0); (e_70541 = (e_70541 + 1.0))) {
{
double x_70542 = ({ double t164489 = (10.1 + (Jmod(e_70541, 3.0) * 0.92)); (t164489 + ((e_70541 > 2.0) ? 0.4 : 0.0)); }); double y_70543 = ((e_70541 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t164490 = B14_70533; ({ const Value t164491[] = {Value(x_70542), Value(y_70543), Value(0.86), Value(0.6), ({ const Value t164492[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_70535, undefined, t164492, uint32_t(1)); })}; invoke(t164490, NM(120), SITE(102469), t164491, uint32_t(5)); }); });
(void)({ const Value t164493 = B14_70533; ({ const Value t164494[] = {listed({listed({listed({Value(x_70542), Value(y_70543)}), listed({Value((x_70542 + 0.86)), Value((y_70543 + 0.6))})}), listed({listed({Value((x_70542 + 0.86)), Value(y_70543)}), listed({Value(x_70542), Value((y_70543 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t164493, NM(210), SITE(102470), t164494, uint32_t(3)); }); });
}
} }
if (!truthy(get(T6_70534, NM(682), SITE(102471)))) {
{
for (Walk t164495(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t164495.next();) { const Value t164496 = listOf(t164495.now()); Value x_70544 = element(t164496, 0.0); Value d_70545 = element(t164496, 1.0);
{
double a2_70546 = (0.07 * std::sin(num(add(Value((num(get(K2_70531, NM(502), SITE(102472))) * 1.3)), x_70544))));
(void)({ const Value t164497 = B14_70533; ({ const Value t164498[] = {listed({listed({f11209((-0.1), 0.04, x_70544, d_70545, a2_70546), f11209(0.35, 0.0, x_70544, d_70545, a2_70546), f11209(0.8, 0.06, x_70544, d_70545, a2_70546)}), listed({f11209(0.05, 0.02, x_70544, d_70545, a2_70546), f11209(0.0, 0.5, x_70544, d_70545, a2_70546), f11209((-0.22), 1.25, x_70544, d_70545, a2_70546)}), listed({f11209(0.6, 0.02, x_70544, d_70545, a2_70546), f11209(0.6, 0.46, x_70544, d_70545, a2_70546), f11209(0.0, 0.46, x_70544, d_70545, a2_70546)}), listed({f11209(0.62, 0.7, x_70544, d_70545, a2_70546), f11209((-0.05), 0.7, x_70544, d_70545, a2_70546)})}), Value(Jmax(1.2, (0.07 * num(get(B14_70533, NM(302), SITE(102473)))))), Value(1.0), white2_70538}; invoke(t164497, NM(210), SITE(102474), t164498, uint32_t(4)); }); });
}
}
(void)({ const Value t164499 = B14_70533; ({ const Value t164500[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t164501[] = {white2_70538}; call(P15_70535, undefined, t164501, uint32_t(1)); })}; invoke(t164499, NM(581), SITE(102475), t164500, uint32_t(2)); }); });
(void)({ const Value t164502 = B14_70533; ({ const Value t164503[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t164504[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_70535, undefined, t164504, uint32_t(1)); }), Value(false)}; invoke(t164502, NM(581), SITE(102476), t164503, uint32_t(3)); }); });
(void)({ const Value t164505 = B14_70533; ({ const Value t164506[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t164507[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70535, undefined, t164507, uint32_t(1)); })}; invoke(t164505, NM(120), SITE(102477), t164506, uint32_t(5)); }); });
(void)({ const Value t164508 = B14_70533; ({ const Value t164509[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t164510[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_70535, undefined, t164510, uint32_t(1)); })}; invoke(t164508, NM(120), SITE(102478), t164509, uint32_t(5)); }); });
(void)({ const Value t164511 = B14_70533; ({ const Value t164512[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t164513[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70535, undefined, t164513, uint32_t(1)); })}; invoke(t164511, NM(349), SITE(102479), t164512, uint32_t(4)); }); });
(void)({ const Value t164514 = B14_70533; ({ const Value t164515[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t164514, NM(210), SITE(102480), t164515, uint32_t(4)); }); });
}
}
return undefined;
}
// lone2 62390
Value w11219(const Call& c) { (void)c;     Value B14_70604 = c[0]; Value x_70605 = c[1]; Value y_70606 = c[2]; Value w_70607 = c[3]; Value h4_70608 = c[4]; Value c2_70609 = c[5]; Value o_70610 = c[6]; 
return ({ const Value t164714 = B14_70604; ({ const Value t164715[] = {listed({listed({x_70605, y_70606}), listed({add(x_70605, Value((num(w_70607) / 2.0))), y_70606}), listed({add(x_70605, w_70607), y_70606}), listed({add(x_70605, w_70607), add(y_70606, Value((num(h4_70608) / 2.0)))}), listed({add(x_70605, w_70607), add(y_70606, h4_70608)}), listed({add(x_70605, Value((num(w_70607) / 2.0))), add(y_70606, h4_70608)}), listed({x_70605, add(y_70606, h4_70608)})}), c2_70609, o_70610}; invoke(t164714, NM(581), SITE(102568), t164715, uint32_t(3)); }); });
}
// function 62936
Value w11272(const Call& c) { (void)c;   const Value i_70790 = c.fn->held_()[0];  Value g2_70802 = c[0]; 
return Value((equal(get(g2_70802, NM(776), SITE(103050)), TX(1561)) && (std::fabs(({ Value t165330 = get(g2_70802, NM(103), SITE(103051)); (num(t165330) - num(get(i_70790, NM(103), SITE(103052)))); })) < 60.0)));
}
// mix32 63318
Value w11298(const Call& c) { (void)c;     Value a2_70924 = c[0]; Value b_70925 = c[1]; Value u_70926 = c[2]; 
return ({ const Value t165801 = a2_70924; ({ const Value t165802[] = {Value(function(w11299, "", 2, {b_70925, u_70926}, 2))}; invoke(t165801, NM(16), SITE(103595), t165802, uint32_t(1)); }); });
}
// function 63655
static Sleeper g11317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_70999 = c.fn->held_()[0]; const Value eat_71000 = c.fn->held_()[1]; Value S44_71001 = c[0]; 
Value c2_71002 = ({ const Value t166056 = S44_71001; ({ const Value t166057[] = {TX(1613), get(S44_71001, NM(7), SITE(103776)), get(S44_71001, NM(493), SITE(103777)), ({ Obj* t166058 = object(3); t166058->put(NM(62), Value(1.6)); copyInto(t166058, get(o_70999, NM(1118), SITE(103778))); t166058->put(NM(39), ({ const Value t166067 = (({ Value t166063 = get(get(S44_71001, NM(1083), SITE(103785)), NM(81), SITE(103786)); equal(t166063, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t166059[] = {get(get(S44_71001, NM(1083), SITE(103779)), NM(4), SITE(103780)), get(get(S44_71001, NM(1083), SITE(103781)), NM(81), SITE(103782)), ({ Value t166061; t166061 = ({ const Value t166062 = get(o_70999, NM(1118), SITE(103783)); if (t166062.none()) goto L166060; get(t166062, NM(39), SITE(103784)); }); L166060: t166061; })}; call(G.wordAt_998, undefined, t166059, uint32_t(3)); })); !t166067.none() ? t166067 : ({ Value t166065; t166065 = ({ const Value t166066 = get(o_70999, NM(1118), SITE(103787)); if (t166066.none()) goto L166064; get(t166066, NM(39), SITE(103788)); }); L166064: t166065; }); })); Value{t166058}; })}; invoke(t166056, NM(411), SITE(103789), t166057, uint32_t(4)); }); }); Value a2_71003 = ({ const Value t166068 = S44_71001; ({ const Value t166069[] = {({ const Value t166070 = get(o_70999, NM(425), SITE(103790)); truthy(t166070) ? t166070 : TX(1161); }), TX(13), add(get(S44_71001, NM(493), SITE(103791)), Value(0.12))}; invoke(t166068, NM(1129), SITE(103792), t166069, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166071 = a2_71003; ({ const Value t166072[] = {Value((num(get(S44_71001, NM(7), SITE(103793))) - 0.3)), add(get(S44_71001, NM(493), SITE(103794)), Value(0.12))}; invoke(t166071, NM(1127), SITE(103795), t166072, uint32_t(2)); }); })});
(void)({ const double t166073 = 1.0; set(a2_71003, NM(370), Value(t166073), SITE(103796)); t166073; });
{ double i_71004 = 0.0;
for (; ({ double t166077 = i_71004; less(Value(t166077), ({ const Value t166075 = S44_71001; ({ const Value t166076[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166075, NM(1128), SITE(103797), t166076, uint32_t(3)); }); }), 0); }); (i_71004 = (i_71004 + 1.0))) {
{
Value b_71005 = ({ const Value t166078 = S44_71001; ({ const Value t166079[] = {({ const Value t166080 = get(o_70999, NM(1119), SITE(103798)); truthy(t166080) ? t166080 : TX(1131); }), TX(9)}; invoke(t166078, NM(1129), SITE(103799), t166079, uint32_t(2)); }); });
if (truthy(get(o_70999, NM(1113), SITE(103800)))) {
(void)({ const Value t166081 = S44_71001; ({ const Value t166082[] = {get(o_70999, NM(1113), SITE(103801)), ({ const Value t166083 = get(o_70999, NM(1114), SITE(103802)); truthy(t166083) ? t166083 : Value((-24.0)); }), c2_71002}; invoke(t166081, NM(1113), SITE(103803), t166082, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166084 = S44_71001; ({ const Value t166085[] = {({ const Value t166086 = b_71005; ({ const Value t166087[] = {add(get(S44_71001, NM(7), SITE(103804)), Value(1.5)), get(S44_71001, NM(493), SITE(103805))}; invoke(t166086, NM(1127), SITE(103806), t166087, uint32_t(2)); }); }), ({ const Value t166088 = a2_71003; ({ const Value t166089[] = {({ const Value t166090 = S44_71001; ({ const Value t166091[] = {TX(117), TX(1138), TX(1209), TX(1242)}; invoke(t166090, NM(1128), SITE(103807), t166091, uint32_t(4)); }); }), ({ const Value t166092 = S44_71001; ({ const Value t166093[] = {Value(4.0), Value(8.0)}; invoke(t166092, NM(126), SITE(103808), t166093, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t166088, NM(1131), SITE(103809), t166089, uint32_t(3)); }); })}; invoke(t166084, NM(292), SITE(103810), t166085, uint32_t(2)); }); })});
(void)({ const double t166094 = (-1.0); set(b_71005, NM(370), Value(t166094), SITE(103811)); t166094; });
(void)(co_await Each{({ const Value t166095 = b_71005; ({ const Value t166096[] = {TX(925), Value(1.4)}; invoke(t166095, NM(1131), SITE(103812), t166096, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166097 = S44_71001; ({ const Value t166098[] = {({ const Value t166099 = a2_71003; ({ const Value t166100[] = {({ const Value t166101 = get(o_70999, NM(1288), SITE(103813)); truthy(t166101) ? t166101 : TX(117); }), ({ const Value t166102 = S44_71001; ({ const Value t166103[] = {Value(3.0), Value(6.0)}; invoke(t166102, NM(126), SITE(103814), t166103, uint32_t(2)); }); })}; invoke(t166099, NM(1131), SITE(103815), t166100, uint32_t(2)); }); }), ({ const Value t166104 = b_71005; ({ const Value t166105[] = {TX(499), ({ const Value t166106 = S44_71001; ({ const Value t166107[] = {Value(3.0), Value(5.0)}; invoke(t166106, NM(126), SITE(103816), t166107, uint32_t(2)); }); })}; invoke(t166104, NM(1131), SITE(103817), t166105, uint32_t(2)); }); })}; invoke(t166097, NM(292), SITE(103818), t166098, uint32_t(2)); }); })});
(void)({ const Value t166109 = ({ const Value t166108 = get(o_70999, NM(84), SITE(103819)); truthy(t166108) ? t166108 : TX(1279); }); set(b_71005, NM(84), t166109, SITE(103820)); t166109; });
if (truthy(get(o_70999, NM(512), SITE(103821)))) {
(void)({ const Value t166112 = ({ const Value t166110 = S44_71001; ({ const Value t166111[] = {get(o_70999, NM(512), SITE(103822))}; invoke(t166110, NM(1128), SITE(103823), t166111, uint32_t(1)); }); }); set(b_71005, NM(512), t166112, SITE(103824)); t166112; });
}
(void)(co_await Each{({ const Value t166113 = b_71005; ({ const Value t166114[] = {({ Value t166117 = get(S44_71001, NM(7), SITE(103825)); add(t166117, ({ const Value t166115 = S44_71001; ({ const Value t166116[] = {Value(2.0), Value(3.0)}; invoke(t166115, NM(126), SITE(103826), t166116, uint32_t(2)); }); })); }), get(S44_71001, NM(493), SITE(103827))}; invoke(t166113, NM(1127), SITE(103828), t166114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166118 = b_71005; ({ const Value t166119[] = {eat_71000, ({ const Value t166120 = S44_71001; ({ const Value t166121[] = {Value(6.0), Value(14.0)}; invoke(t166120, NM(126), SITE(103829), t166121, uint32_t(2)); }); })}; invoke(t166118, NM(1131), SITE(103830), t166119, uint32_t(2)); }); })});
if (truthy(({ const Value t166122 = S44_71001; ({ const Value t166123[] = {Value(0.35)}; invoke(t166122, NM(124), SITE(103831), t166123, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166124 = b_71005; ({ const Value t166125[] = {TX(1261), Value(1.6)}; invoke(t166124, NM(1131), SITE(103832), t166125, uint32_t(2)); }); })});
}
(void)({ const Value t166126 = ({ 0.0; undefined; }); set(b_71005, NM(84), t166126, SITE(103833)); t166126; });
(void)({ const Value t166127 = S44_71001; ({ const Value t166128[] = {({ const Value t166129 = b_71005; ({ const Value t166130[] = {Value(1.0)}; invoke(t166129, NM(143), SITE(103834), t166130, uint32_t(1)); }); })}; invoke(t166127, NM(453), SITE(103835), t166128, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t166131 = a2_71003; ({ const Value t166132[] = {TX(1209), Value(3.0)}; invoke(t166131, NM(1131), SITE(103836), t166132, uint32_t(2)); }); })});
(void)({ const bool t166133 = true; set(c2_71002, NM(1135), Value(t166133), SITE(103837)); t166133; });
(void)(co_await Each{({ const Value t166134 = a2_71003; ({ const Value t166135[] = {Value((-1.0))}; invoke(t166134, NM(143), SITE(103838), t166135, uint32_t(1)); }); })});
co_return undefined;
}
Value w11317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68331
static Sleeper g11415(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71276 = c[0]; 
if ((!truthy(get(S44_71276, NM(1062), SITE(105049))) || less(get(get(S44_71276, NM(1062), SITE(105050)), NM(493), SITE(105051)), Value(17.0), 1))) {
co_return undefined;
}
Value k_71277 = ({ const Value t167823 = S44_71276; ({ const Value t167824[] = {({ const Value t167825 = S44_71276; ({ const Value t167826[] = {TX(1399), TX(1168), TX(1574)}; invoke(t167825, NM(1128), SITE(105052), t167826, uint32_t(3)); }); }), TX(13)}; invoke(t167823, NM(1129), SITE(105053), t167824, uint32_t(2)); }); }); Value m3_71278 = ({ const Value t167827 = S44_71276; ({ const Value t167828[] = {({ const Value t167829 = S44_71276; ({ const Value t167830[] = {TX(1342), TX(1119), TX(53)}; invoke(t167829, NM(1128), SITE(105054), t167830, uint32_t(3)); }); }), TX(13)}; invoke(t167827, NM(1129), SITE(105055), t167828, uint32_t(2)); }); });
(void)({ const Value t167831 = m3_71278; const Value t167833 = get(t167831, NM(7), SITE(105056)); const double t167834 = (num(t167833) - 1.4); set(t167831, NM(7), Value(t167834), SITE(105057)); t167834; });
(void)({ const Value t167835 = S44_71276; ({ const Value t167836[] = {({ const Value t167837 = m3_71278; ({ const Value t167838[] = {Value((({ Value t167839 = get(get(S44_71276, NM(1062), SITE(105058)), NM(7), SITE(105059)); (num(t167839) - (num(get(get(S44_71276, NM(1062), SITE(105060)), NM(85), SITE(105061))) / 2.0)); }) - 1.6)), get(G.Z_2151, NM(450), SITE(105062))}; invoke(t167837, NM(1127), SITE(105063), t167838, uint32_t(2)); }); })}; invoke(t167835, NM(453), SITE(105064), t167836, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167840 = k_71277; ({ const Value t167841[] = {Value((({ Value t167842 = get(get(S44_71276, NM(1062), SITE(105065)), NM(7), SITE(105066)); (num(t167842) - (num(get(get(S44_71276, NM(1062), SITE(105067)), NM(85), SITE(105068))) / 2.0)); }) - 0.5)), get(G.Z_2151, NM(450), SITE(105069)), made(SHAPE(281), {Value(true)})}; invoke(t167840, NM(1127), SITE(105070), t167841, uint32_t(3)); }); })});
(void)({ const double t167843 = 1.0; set(k_71277, NM(370), Value(t167843), SITE(105071)); t167843; });
(void)(co_await Each{({ const Value t167844 = k_71277; ({ const Value t167845[] = {TX(925), Value(2.5)}; invoke(t167844, NM(1131), SITE(105072), t167845, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167846 = k_71277; ({ const Value t167847[] = {TX(1404), Value(3.0)}; invoke(t167846, NM(1131), SITE(105073), t167847, uint32_t(2)); }); })});
Value t_71279 = Value(0.0);
while ((less(t_71279, Value(5.0), 0) && less(get(get(S44_71276, NM(219), SITE(105074)), NM(1153), SITE(105075)), Value(0.5), 0))) {
(void)(t_71279 = ({ Value t167848 = t_71279; add(t167848, (co_await Rest{undefined})); }));
}
if (less(get(get(S44_71276, NM(219), SITE(105076)), NM(1153), SITE(105077)), Value(0.5), 3)) {
{
(void)({ const Value t167849 = S44_71276; ({ const Value t167850[] = {TX(1412), Value((-16.0)), k_71277}; invoke(t167849, NM(1113), SITE(105078), t167850, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167851 = k_71277; ({ const Value t167852[] = {TX(1236), Value(3.0)}; invoke(t167851, NM(1131), SITE(105079), t167852, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167853 = k_71277; ({ const Value t167854[] = {TX(1413), Value(2.0)}; invoke(t167853, NM(1131), SITE(105080), t167854, uint32_t(2)); }); })});
}
(void)({ const double t167855 = 1.0; set(m3_71278, NM(370), Value(t167855), SITE(105081)); t167855; });
(void)(co_await Each{({ const Value t167856 = m3_71278; ({ const Value t167857[] = {TX(1413), Value(1.6)}; invoke(t167856, NM(1131), SITE(105082), t167857, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167858 = S44_71276; ({ const Value t167859[] = {({ const Value t167860 = k_71277; ({ const Value t167861[] = {Value((-1.0))}; invoke(t167860, NM(143), SITE(105083), t167861, uint32_t(1)); }); }), ({ const Value t167862 = m3_71278; ({ const Value t167863[] = {Value((-1.0))}; invoke(t167862, NM(143), SITE(105084), t167863, uint32_t(1)); }); })}; invoke(t167858, NM(292), SITE(105085), t167859, uint32_t(2)); }); })});
co_return undefined;
}
Value w11415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 69640
Value w11489(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_71519 = c.fn->held_()[0];  Value dt_71532 = c[0]; 
(void)({ const Value t169034 = self; const Value t169036 = get(t169034, NM(1039), SITE(105973)); const Value t169037 = add(t169036, Value(({ double t169041 = ({ double t169040 = ({ double t169038 = (num(dt_71532) * G.TAU20_2193); (t169038 * num(get(q2_71519, NM(2690), SITE(105974)))); }); (t169040 / Jpow(num(({ const Value t169039 = get(self, NM(152), SITE(105975)); truthy(t169039) ? t169039 : Value(1.0); })), 0.5)); }); (t169041 * (less(get(self, NM(739), SITE(105976)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t169034, NM(1039), t169037, SITE(105977)); t169037; });
return undefined;
}
// function 69859
Value w11515(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_71616 = c[0]; 
return ({ const Value t169294 = self; ({ const Value t169295[] = {g_71616}; invoke(t169294, NM(453), SITE(106177), t169295, uint32_t(1)); }); });
}
// run 70125
Value w11549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71717 = c[0]; Value gen_71718 = c[1]; 
(void)({ const Value t169728 = get(self, NM(3146), SITE(106602)); ({ const Value t169729[] = {S44_71717}; invoke(t169728, NM(2), SITE(106603), t169729, uint32_t(1)); }); });
(void)({ const Value t169730 = get(self, NM(174), SITE(106604)); set(S44_71717, NM(123), t169730, SITE(106605)); t169730; });
Value q2_71719 = made(SHAPE(1787), {gen_71718, Value(false)});
if (!truthy(get(({ const Value t169731 = gen_71718; invoke(t169731, NM(113), SITE(106606), nullptr, uint32_t(0)); }), NM(1072), SITE(106607)))) {
(void)({ const Value t169732 = get(S44_71717, NM(1615), SITE(106608)); ({ const Value t169733[] = {q2_71719}; invoke(t169732, NM(2), SITE(106609), t169733, uint32_t(1)); }); });
}
(void)({ Value t169735; t169735 = ({ const Value t169736 = self; const Value t169737 = get(t169736, NM(2089), SITE(106610)); if (t169737.none()) goto L169734; ({ const Value t169738[] = {made(SHAPE(1795), {get(self, NM(174), SITE(106611)), get(get(S44_71717, NM(1103), SITE(106612)), NM(80), SITE(106613)), get(get(S44_71717, NM(1103), SITE(106614)), NM(61), SITE(106615))})}; call(t169737, t169736, t169738, uint32_t(1)); }); }); L169734: t169735; });
return undefined;
}
// outside 70170
Value w11557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t169789 = ({ const Value t169788 = self; invoke(t169788, NM(292), SITE(106673), nullptr, uint32_t(0)); }); ({ const Value t169790[] = {Value(function(w11558, "", 1, {}, 2))}; invoke(t169789, NM(70), SITE(106674), t169790, uint32_t(1)); }); }), SITE(106675));
}
// crate 70769
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72325 = c[0]; Value a2_72326 = c[1]; Value x_72327 = c[2]; Value y_72328 = c[3]; Value m3_72329 = c[4]; Value t_72330 = c[5]; Value line10_72331 = c[6]; 
Value P15_72332 = ({ const Value t170803[] = {K2_72325, a2_72326, x_72327, y_72328, m3_72329, line10_72331}; call(G.pen2_2212, undefined, t170803, uint32_t(6)); });
(void)({ const Value t170804 = P15_72332; ({ const Value t170805[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t170806[] = {TX(886)}; call(t_72330, undefined, t170806, uint32_t(1)); })}; invoke(t170804, NM(476), SITE(107418), t170805, uint32_t(5)); }); });
{ double i_72333 = 0.0;
for (; (i_72333 < 5.0); (i_72333 = (i_72333 + 1.0))) {
(void)({ const Value t170808 = P15_72332; ({ const Value t170809[] = {Value(((-0.26) + (i_72333 * 0.13))), Value(0.36), Value(0.07), ({ const Value t170810[] = {({ const Value t170812 = get(a2_72326, NM(512), SITE(107419)); truthy(t170812) ? t170812 : ({ Value t170811 = listed({TX(863), TX(887), TX(865)}); element(t170811, Jmod(i_72333, 3.0)); }); })}; call(t_72330, undefined, t170810, uint32_t(1)); }), Value(false)}; invoke(t170808, NM(349), SITE(107420), t170809, uint32_t(5)); }); });
} }
return undefined;
}
// ridge 72557
Value w11775(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_2487;
}
// SIZE 72571
Value w11784(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_2402;
}
// constructor 75599
Value w12019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_74018 = c[0]; 
(void)({ const Value t174840 = view10_74018; set(self, NM(296), t174840, SITE(110298)); t174840; });
(void)({ const Value t174841 = get(view10_74018, NM(4), SITE(110299)); set(self, NM(4), t174841, SITE(110300)); t174841; });
(void)({ const Value t174842 = get(global(NM(14), SITE(110301)), NM(1384), SITE(110302)); set(self, NM(1383), t174842, SITE(110303)); t174842; });
(void)({ const Value t174843 = Value(array()); set(self, NM(117), t174843, SITE(110304)); t174843; });
(void)({ const Value t174844 = Value(object()); set(self, NM(2967), t174844, SITE(110305)); t174844; });
(void)({ const Value t174845 = construct(global(NM(679), SITE(110306)), nullptr, uint32_t(0)); set(self, NM(2211), t174845, SITE(110307)); t174845; });
(void)({ const Value t174846 = construct(global(NM(679), SITE(110308)), nullptr, uint32_t(0)); set(self, NM(3207), t174846, SITE(110309)); t174846; });
(void)({ const Value t174847 = Value(array()); set(self, NM(293), t174847, SITE(110310)); t174847; });
(void)({ const Value t174848 = Value(array()); set(self, NM(1449), t174848, SITE(110311)); t174848; });
(void)({ const double t174849 = 0.0; set(self, NM(126), Value(t174849), SITE(110312)); t174849; });
return self;
}
// function 76067
Value w12055(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st6_74195 = c.fn->held_()[0]; const Value h4_74194 = c.fn->held_()[1]; const Value X_74225 = c.fn->held_()[2]; const Value c2_74187 = c.fn->held_()[3]; const double side8_74205 = num(c.fn->held_()[4]); const Value P15_74192 = c.fn->held_()[5];   
Value f3_74226 = ({ const Value t175573[] = {st6_74195, Value((0.24 + (0.08 * num(({ const Value t175574[] = {add(Value(30.0), X_74225)}; call(h4_74194, undefined, t175574, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t175575[] = {add(Value(30.0), X_74225)}; call(h4_74194, undefined, t175575, uint32_t(1)); })))))}; call(G.ease_267, undefined, t175573, uint32_t(3)); });
(void)({ const Value t175576 = c2_74187; ({ const Value t175577[] = {Value(((side8_74205 * num(f3_74226)) * 1.5))}; invoke(t175576, NM(279), SITE(110857), t175577, uint32_t(1)); }); });
(void)({ const Value t175578 = c2_74187; ({ const Value t175579[] = {Value(0.0), Value((num(f3_74226) * 0.2))}; invoke(t175578, NM(187), SITE(110858), t175579, uint32_t(2)); }); });
(void)({ const Value t175580 = c2_74187; ({ const Value t175581[] = {Value((less(X_74225, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t175580, NM(188), SITE(110859), t175581, uint32_t(2)); }); });
(void)({ const Value t175582 = self; ({ const Value t175583[] = {c2_74187, ({ const Value t175584[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_74192, undefined, t175584, uint32_t(1)); }), Value(0.0)}; invoke(t175582, NM(801), SITE(110860), t175583, uint32_t(3)); }); });
return undefined;
}
// function 76096
Value w12057(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74187 = c.fn->held_()[0]; const Value here3_74188 = c.fn->held_()[1]; const Value L5_74189 = c.fn->held_()[2]; const Value st6_74195 = c.fn->held_()[3]; const Value P15_74192 = c.fn->held_()[4]; const Value h4_74194 = c.fn->held_()[5];   
(void)({ const Value t175612 = c2_74187; invoke(t175612, NM(119), SITE(110878), nullptr, uint32_t(0)); });
(void)({ const Value t175613 = c2_74187; ({ const Value t175614[] = {Value(0.0), Value(0.7)}; invoke(t175613, NM(326), SITE(110879), t175614, uint32_t(2)); }); });
(void)({ const Value t175615 = c2_74187; ({ const Value t175616[] = {Value(0.0), Value(2.3)}; invoke(t175615, NM(276), SITE(110880), t175616, uint32_t(2)); }); });
(void)({ const Value t175617 = c2_74187; invoke(t175617, NM(291), SITE(110881), nullptr, uint32_t(0)); });
{
double F6_74227 = ({ Value t175621 = ({ const Value t175618[] = {get(here3_74188, NM(754), SITE(110882)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t175618, uint32_t(3)); }); Value t175622 = ({ const Value t175619[] = {get(L5_74189, NM(65), SITE(110883)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t175619, uint32_t(3)); }); Jmax(Jmax(num(t175621), num(t175622)), num(({ const Value t175620[] = {st6_74195, Value(0.08), Value(0.18)}; call(G.ease_267, undefined, t175620, uint32_t(3)); }))); });
(void)({ const Value t175623 = c2_74187; ({ const Value t175624[] = {Value(0.0), Value((1.9 - (0.45 * F6_74227)))}; invoke(t175623, NM(187), SITE(110884), t175624, uint32_t(2)); }); });
(void)({ const Value t175625[] = {c2_74187, ({ const Value t175626[] = {Value(1.2), Value(0.15), Value(F6_74227)}; call(G.mix3_265, undefined, t175626, uint32_t(3)); }), ({ const Value t175627[] = {Value(0.5), Value(1.05), Value(F6_74227)}; call(G.mix3_265, undefined, t175627, uint32_t(3)); })}; call(G.awning_2384, undefined, t175625, uint32_t(3)); });
(void)({ const Value t175630 = ({ const Value t175628[] = {(less(({ const Value t175629[] = {Value(4.0)}; call(h4_74194, undefined, t175629, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74192, undefined, t175628, uint32_t(1)); }); set(c2_74187, NM(27), t175630, SITE(110885)); t175630; });
(void)({ const Value t175631 = c2_74187; invoke(t175631, NM(204), SITE(110886), nullptr, uint32_t(0)); });
(void)({ const Value t175632 = c2_74187; invoke(t175632, NM(291), SITE(110887), nullptr, uint32_t(0)); });
}
return undefined;
}
// heavyOf 76602
Value w12097(const Call& c) { Globals& G = *now_; (void)c;     Value o_74468 = c[0]; 
return (({ Value t176332 = get(o_74468, NM(433), SITE(111456)); equal(t176332, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t176324[] = {Value(({ double t176331 = ({ double t176330 = ({ double t176329 = ({ double t176327 = (1.05 * num(({ const Value t176325[] = {Value(({ Value t176326 = get(o_74468, NM(489), SITE(111449)); (num(t176326) * (1.0 - num(get(o_74468, NM(1102), SITE(111450))))); })), Value(0.2), Value(1.0)}; call(G.ease_267, undefined, t176325, uint32_t(3)); }))); (t176327 + (0.3 * num(get(o_74468, NM(433), SITE(111451))))); }); (t176329 + ({ double t176328 = (0.42 * num(get(o_74468, NM(1262), SITE(111452)))); (t176328 * (1.0 - num(get(o_74468, NM(1458), SITE(111453))))); })); }); (t176330 + (0.5 * num(get(o_74468, NM(1368), SITE(111454))))); }); (t176331 + (0.4 * num(get(o_74468, NM(1458), SITE(111455))))); }))}; call(G.clamp4_264, undefined, t176324, uint32_t(1)); }));
}
// function 77081
Value w12138(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K2_74840 = c.fn->held_()[0]; const double X_74877 = num(c.fn->held_()[1]);   
const Value t177121 = K2_74840; needObject(t177121); Value c3_74878 = get(t177121, NM(186), SITE(112181)); Value was_74879 = get(c3_74878, NM(30), SITE(112182));
(void)({ const double t177123 = (num(was_74879) * num(({ const Value t177122[] = {get(get(get(self, NM(997), SITE(112183)), NM(640), SITE(112184)), NM(567), SITE(112185)), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t177122, uint32_t(3)); }))); set(c3_74878, NM(30), Value(t177123), SITE(112186)); t177123; });
(void)({ const Value t177124 = self; ({ const Value t177125[] = {K2_74840, Value(X_74877)}; invoke(t177124, NM(653), SITE(112187), t177125, uint32_t(2)); }); });
(void)({ const Value t177126 = was_74879; set(c3_74878, NM(30), t177126, SITE(112188)); t177126; });
return undefined;
}
// g 77648
Value w12178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75418 = c[0]; Value b_75419 = c[1]; Value c2_75420 = c[2]; Value d_75421 = c[3]; Value s2_75422 = restArgs(c, 4); 
Value q2_75423 = ({ const Value t177951 = get(self, NM(7), SITE(112856)); ({ const Value t177952[] = {a2_75418, b_75419, c2_75420, d_75421}; invoke(t177951, NM(301), SITE(112857), t177952, uint32_t(4)); }); });
(void)({ const Value t177953 = s2_75422; ({ const Value t177954[] = {Value(function(w12179, "", 1, {q2_75423}, 2))}; invoke(t177953, NM(21), SITE(112858), t177954, uint32_t(1)); }); });
return q2_75423;
}
// function 77751
Value w12193(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_75487 = c.fn->held_()[0]; const Value R6_75485 = c.fn->held_()[1]; const Value s2_75484 = c.fn->held_()[2];   
(void)({ const Value t178081 = p2_75487; ({ const Value t178082[] = {Value(0.0), Value(0.0), R6_75485, (truthy(get(s2_75484, NM(1390), SITE(112949))) ? ({ const Value t178083 = p2_75487; ({ const Value t178084[] = {Value((-num(R6_75485))), R6_75485, R6_75485, Value((-num(R6_75485))), listed({Value(0.0), TX(12080)}), listed({Value(0.45), TX(4353)}), listed({Value(1.0), TX(12081)})}; invoke(t178083, NM(127), SITE(112947), t178084, uint32_t(7)); }); }) : ({ const Value t178085 = p2_75487; ({ const Value t178086[] = {Value((-num(R6_75485))), R6_75485, R6_75485, Value((-num(R6_75485))), listed({Value(0.0), TX(12082)}), listed({Value(0.5), TX(12083)}), listed({Value(1.0), TX(12084)})}; invoke(t178085, NM(127), SITE(112948), t178086, uint32_t(7)); }); }))}; invoke(t178081, NM(171), SITE(112950), t178082, uint32_t(4)); }); });
(void)({ const Value t178087 = p2_75487; ({ const Value t178088[] = {Value(0.0), Value(0.0), Value((num(R6_75485) * 0.62)), TX(1840)}; invoke(t178087, NM(171), SITE(112951), t178088, uint32_t(4)); }); });
if (!truthy(get(s2_75484, NM(1390), SITE(112952)))) {
for (Walk t178089(listed({Value(0.72), Value(0.8), Value(0.9)})); t178089.next();) { Value q2_75488 = t178089.now();
(void)({ const Value t178090 = p2_75487; ({ const Value t178091[] = {Value(0.0), Value(0.0), Value((num(R6_75485) * num(q2_75488))), Value(0.0), Value(G.TAU29_2397), TX(12085), Value(0.003)}; invoke(t178090, NM(275), SITE(112953), t178091, uint32_t(7)); }); });
}
} else {
{ double n3_75489 = 0.0;
for (; (n3_75489 < 10.0); (n3_75489 = (n3_75489 + 1.0))) {
(void)({ const Value t178093 = p2_75487; ({ const Value t178094[] = {Value(((std::cos(((({ double t178095 = n3_75489; (t178095 * G.TAU29_2397); }) / 10.0) + 0.3)) * num(R6_75485)) * 0.82)), Value(((std::sin(((({ double t178096 = n3_75489; (t178096 * G.TAU29_2397); }) / 10.0) + 0.3)) * num(R6_75485)) * 0.82)), Value(0.006), TX(12086), Value(0.0)}; invoke(t178093, NM(171), SITE(112954), t178094, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 78580
Value w12301(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_75817 = c.fn->held_()[0]; const Value t_75818 = c.fn->held_()[1]; const bool late3_75809 = truthy(c.fn->held_()[2]);  Value p3_75819 = c[0]; 
(void)({ const Value t179067 = p3_75819; ({ const Value t179068[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f12299(c2_75817, TX(12293), late3_75809), G.INK5_2470, Value(0.008)}; invoke(t179067, NM(124), SITE(113486), t179068, uint32_t(4)); }); });
(void)({ const Value t179069 = p3_75819; ({ const Value t179070[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f12299(TX(12294), TX(12295), late3_75809), G.INK5_2470, Value(0.008)}; invoke(t179069, NM(124), SITE(113487), t179070, uint32_t(4)); }); });
if (truthy(t_75818)) {
(void)({ const Value t179071 = p3_75819; ({ const Value t179072[] = {t_75818, Value(0.0), Value(0.1), Value(0.15), TX(12296)}; invoke(t179071, NM(174), SITE(113488), t179072, uint32_t(5)); }); });
}
return undefined;
}
// function 78681
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75861 = c[0]; 
for (Walk t179167(listed({Value((-0.8)), Value(0.8)})); t179167.next();) { Value a2_75862 = t179167.now();
(void)({ const Value t179168 = p3_75861; ({ const Value t179169[] = {listed({listed({a2_75862, Value(0.0)}), listed({a2_75862, Value(0.9)})}), TX(1840), Value(0.04)}; invoke(t179168, NM(117), SITE(113541), t179169, uint32_t(3)); }); });
}
(void)({ const Value t179170 = p3_75861; ({ const Value t179171[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1913), G.INK5_2470, Value(0.02)}; invoke(t179170, NM(61), SITE(113542), t179171, uint32_t(7)); }); });
(void)({ const Value t179172 = p3_75861; ({ const Value t179173[] = {TX(12319), Value(0.0), Value(0.7), Value(0.36), TX(12320)}; invoke(t179172, NM(174), SITE(113543), t179173, uint32_t(5)); }); });
return undefined;
}
// function 80998
Value w12447(const Call& c) { (void)c;   const Value turn8_76525 = c.fn->held_()[0]; const Value X_76527 = c.fn->held_()[1]; const Value paint4_76526 = c.fn->held_()[2];   
return ({ const Value t180428[] = {X_76527, paint4_76526}; call(turn8_76525, undefined, t180428, uint32_t(2)); });
}
// frac_ 81890
Value w12521(const Call& c) { (void)c;     Value x_77006 = c[0]; 
return Value((num(x_77006) - std::floor(num(x_77006))));
}
// vineyards 88029
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77824 = c[0]; Value X_77825 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t183630[] = {sd_77824, Value(1424.0), Value((num(X_77825) / 1500.0))}; call(G.noise_269, undefined, t183630, uint32_t(3)); })))));
}
// function 88654
Value w12724(const Call& c) { (void)c;     Value e_78114 = c[0]; 
return Value(less(get(e_78114, NM(613), SITE(116592)), Value(0.5), 1));
}
// function 89827
Value w12851(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78722 = c[0]; 
return ({ const Value t185290[] = {({ const Value t185291[] = {s2_78722}; call(G.sagebush_2844, undefined, t185291, uint32_t(1)); }), ({ const Value t185292[] = {s2_78722}; call(G.cushion_2842, undefined, t185292, uint32_t(1)); })}; call(G.plain3_2841, undefined, t185290, uint32_t(2)); });
}
// prickly 89827
Value w12857(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185300[] = {Value(6.0), G.prickly_2838}; call(G.set4_2830, undefined, t185300, uint32_t(2)); });
}
// straight2 90832
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79102 = c[0]; Value q2_79103 = c[1]; Value T6_79104 = c[2]; 
return ({ const Value t186704[] = {K2_79102, get(T6_79104, NM(7), SITE(118128)), get(T6_79104, NM(8), SITE(118129)), get(T6_79104, NM(302), SITE(118130)), get(T6_79104, NM(190), SITE(118131))}; call(G.pen4_2825, undefined, t186704, uint32_t(5)); });
}
// set5 91496
Value w13003(const Call& c) { (void)c;     Value n3_79556 = c[0]; Value f3_79557 = c[1]; 
return ({ const Value t187795 = global(NM(122), SITE(118842)); ({ const Value t187796[] = {made(SHAPE(6), {n3_79556}), Value(function(w13004, "", 2, {f3_79557}, 2))}; invoke(t187795, NM(123), SITE(118843), t187796, uint32_t(2)); }); });
}
// floorOf2 93361
Value w13108(const Call& c) { (void)c;     Value K2_79885 = c[0]; Value X_79886 = c[1]; Value z_79887 = c[2]; 
double h4_79888 = (-1000000000.0);
{ double e_79889 = (-3.0);
for (; (e_79889 <= 3.0); (e_79889 = (e_79889 + 1.0))) {
(void)(h4_79888 = ({ double t188258 = h4_79888; Jmax(t188258, num(({ const Value t188256 = get(K2_79885, NM(104), SITE(119099)); ({ const Value t188257[] = {add(X_79886, Value((e_79889 * 60.0))), z_79887}; invoke(t188256, NM(81), SITE(119100), t188257, uint32_t(2)); }); }))); }));
} }
return Value(h4_79888);
}
// function 93779
Value w13161(const Call& c) { (void)c;     Value a2_80209 = c[0]; 
return listed({listed({a2_80209, Value(0.0)}), listed({a2_80209, Value(3.0)})});
}
// pylonline 94150
Value w13191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80403 = c[0]; Value i_80404 = c[1]; Value T6_80405 = c[2]; 
Value P15_80406 = ({ const Value t189654[] = {K2_80403, T6_80405}; call(G.kit3_2978, undefined, t189654, uint32_t(2)); });
{ double e_80408 = 0.0;
for (; (e_80408 < 3.0); (e_80408 = (e_80408 + 1.0))) {
{
double a2_80409 = ((-34.0) + (e_80408 * 32.0)); double l_80410 = 4.0;
(void)({ const Value t189656 = P15_80406; ({ const Value t189657[] = {listed({listed({Value((a2_80409 - 2.6)), Value(0.0)}), listed({Value((a2_80409 + l_80410)), Value(22.0)})}), listed({listed({Value((a2_80409 + 2.0)), Value(0.0)}), listed({Value(((a2_80409 + l_80410) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t189656, NM(571), SITE(119937), t189657, uint32_t(5)); }); });
for (Walk t189658(listed({Value(15.0), Value(19.0)})); t189658.next();) { Value b_80411 = t189658.now();
{
(void)({ const Value t189659 = P15_80406; ({ const Value t189660[] = {listed({listed({listed({Value(((a2_80409 + l_80410) - 5.6)), b_80411}), listed({Value(((a2_80409 + l_80410) + 5.6)), b_80411})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t189659, NM(210), SITE(119938), t189660, uint32_t(3)); }); });
for (Walk t189661(listed({Value((-5.0)), Value(5.0)})); t189661.next();) { Value d_80412 = t189661.now();
(void)({ const Value t189662 = P15_80406; ({ const Value t189663[] = {listed({listed({listed({add(Value((a2_80409 + l_80410)), d_80412), b_80411}), listed({add(Value((a2_80409 + l_80410)), d_80412), Value((num(b_80411) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t189662, NM(210), SITE(119939), t189663, uint32_t(3)); }); });
}
}
}
}
} }
Value w_80407 = Value(array());
for (Walk t189664(listed({Value(13.5), Value(17.5)})); t189664.next();) { Value b_80413 = t189664.now();
for (Walk t189665(listed({Value((-5.0)), Value(5.0)})); t189665.next();) { Value d_80414 = t189665.now();
{ double e_80415 = (-1.0);
for (; (e_80415 < 3.0); (e_80415 = (e_80415 + 1.0))) {
{
Value a2_80416 = add(Value((((-34.0) + (e_80415 * 32.0)) + 4.0)), d_80414); Value l_80417 = Value(array());
{ double q2_80418 = 0.0;
for (; (q2_80418 <= 8.0); (q2_80418 = (q2_80418 + 1.0))) {
(void)({ const Value t189668 = l_80417; ({ const Value t189669[] = {listed({add(a2_80416, Value((q2_80418 * 4.0))), Value((num(b_80413) - (2.6 * std::sin(((M_PI * q2_80418) / 8.0)))))})}; invoke(t189668, NM(2), SITE(119940), t189669, uint32_t(1)); }); });
} }
(void)({ const Value t189670 = w_80407; ({ const Value t189671[] = {l_80417}; invoke(t189670, NM(2), SITE(119941), t189671, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t189672 = get(K2_80403, NM(186), SITE(119942)); invoke(t189672, NM(35), SITE(119943), nullptr, uint32_t(0)); });
{
Value g_80419 = ({ const Value t189673 = get(K2_80403, NM(186), SITE(119944)); ({ const Value t189674[] = {({ const Value t189675 = P15_80406; ({ const Value t189676[] = {Value((-66.0))}; invoke(t189675, NM(477), SITE(119945), t189676, uint32_t(1)); }); }), Value(0.0), ({ const Value t189677 = P15_80406; ({ const Value t189678[] = {Value(72.0)}; invoke(t189677, NM(477), SITE(119946), t189678, uint32_t(1)); }); }), Value(0.0)}; invoke(t189673, NM(301), SITE(119947), t189674, uint32_t(4)); }); }); Value q2_80420 = ({ const Value t189679 = K2_80403; ({ const Value t189680[] = {({ const Value t189681 = get(K2_80403, NM(207), SITE(119948)); ({ const Value t189682[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t189681, NM(193), SITE(119949), t189682, uint32_t(1)); }); }), get(get(K2_80403, NM(207), SITE(119950)), NM(104), SITE(119951)), Value(0.2)}; invoke(t189679, NM(556), SITE(119952), t189680, uint32_t(3)); }); });
(void)({ const Value t189683 = g_80419; ({ const Value t189684[] = {Value(0.0), ({ const Value t189685 = K2_80403; ({ const Value t189686[] = {q2_80420, Value(0.0)}; invoke(t189685, NM(555), SITE(119953), t189686, uint32_t(2)); }); })}; invoke(t189683, NM(45), SITE(119954), t189684, uint32_t(2)); }); });
(void)({ const Value t189687 = g_80419; ({ const Value t189688[] = {Value(0.22), ({ const Value t189689 = K2_80403; ({ const Value t189690[] = {q2_80420}; invoke(t189689, NM(555), SITE(119955), t189690, uint32_t(1)); }); })}; invoke(t189687, NM(45), SITE(119956), t189688, uint32_t(2)); }); });
(void)({ const Value t189691 = g_80419; ({ const Value t189692[] = {Value(0.78), ({ const Value t189693 = K2_80403; ({ const Value t189694[] = {q2_80420}; invoke(t189693, NM(555), SITE(119957), t189694, uint32_t(1)); }); })}; invoke(t189691, NM(45), SITE(119958), t189692, uint32_t(2)); }); });
(void)({ const Value t189695 = g_80419; ({ const Value t189696[] = {Value(1.0), ({ const Value t189697 = K2_80403; ({ const Value t189698[] = {q2_80420, Value(0.0)}; invoke(t189697, NM(555), SITE(119959), t189698, uint32_t(2)); }); })}; invoke(t189695, NM(45), SITE(119960), t189696, uint32_t(2)); }); });
(void)({ const Value t189699 = get(K2_80403, NM(186), SITE(119961)); invoke(t189699, NM(119), SITE(119962), nullptr, uint32_t(0)); });
for (Walk t189700(w_80407); t189700.next();) { Value l_80421 = t189700.now();
(void)({ const Value t189701 = l_80421; ({ const Value t189702[] = {Value(function(w13192, "", 2, {K2_80403, P15_80406}, 2))}; invoke(t189701, NM(21), SITE(119963), t189702, uint32_t(1)); }); });
}
(void)({ const Value t189703 = g_80419; set(get(K2_80403, NM(186), SITE(119964)), NM(289), t189703, SITE(119965)); t189703; });
(void)({ const double t189704 = 0.7; set(get(K2_80403, NM(186), SITE(119966)), NM(290), Value(t189704), SITE(119967)); t189704; });
(void)({ const Value t189705 = get(K2_80403, NM(186), SITE(119968)); invoke(t189705, NM(291), SITE(119969), nullptr, uint32_t(0)); });
}
(void)({ const Value t189706 = get(K2_80403, NM(186), SITE(119970)); invoke(t189706, NM(40), SITE(119971), nullptr, uint32_t(0)); });
return undefined;
}
// function 94232
Value w13199(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80456 = c.fn->held_()[0]; const Value T6_80458 = c.fn->held_()[1]; const Value i_80457 = c.fn->held_()[2];   
Value P15_80459 = ({ const Value t189814[] = {K2_80456, T6_80458}; call(G.kit3_2978, undefined, t189814, uint32_t(2)); }); Value log_80460 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t189815 = P15_80459; ({ const Value t189816[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_80460, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t189815, NM(282), SITE(120042), t189816, uint32_t(9)); }); });
(void)({ const Value t189817 = P15_80459; ({ const Value t189818[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_80460, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t189817, NM(568), SITE(120043), t189818, uint32_t(8)); }); });
(void)({ const Value t189819 = P15_80459; ({ const Value t189820[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t189821 = K2_80456; ({ const Value t189822[] = {({ const Value t189823 = K2_80456; ({ const Value t189824[] = {({ const Value t189825 = get(K2_80456, NM(207), SITE(120044)); ({ const Value t189826[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t189825, NM(193), SITE(120045), t189826, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t189827 = get(K2_80456, NM(207), SITE(120046)); ({ const Value t189828[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t189827, NM(220), SITE(120047), t189828, uint32_t(4)); }); }))))}; invoke(t189823, NM(556), SITE(120048), t189824, uint32_t(3)); }); })}; invoke(t189821, NM(555), SITE(120049), t189822, uint32_t(1)); }); })}; invoke(t189819, NM(562), SITE(120050), t189820, uint32_t(2)); }); });
(void)({ const Value t189829 = P15_80459; ({ const Value t189830[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_80460, Value(1.4)}; invoke(t189829, NM(210), SITE(120051), t189830, uint32_t(3)); }); });
(void)({ const Value t189831 = P15_80459; ({ const Value t189832[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t189831, NM(476), SITE(120052), t189832, uint32_t(5)); }); });
(void)({ const Value t189833 = P15_80459; ({ const Value t189834[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_80457, NM(492), SITE(120053))}; invoke(t189833, NM(569), SITE(120054), t189834, uint32_t(9)); }); });
(void)({ const Value t189835 = P15_80459; ({ const Value t189836[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t189835, NM(573), SITE(120055), t189836, uint32_t(7)); }); });
(void)({ const Value t189837 = P15_80459; ({ const Value t189838[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t189837, NM(210), SITE(120056), t189838, uint32_t(3)); }); });
for (Walk t189839(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t189839.next();) { const Value t189840 = listOf(t189839.now()); Value a2_80461 = element(t189840, 0.0); Value h4_80462 = element(t189840, 1.0);
(void)({ const Value t189841 = P15_80459; ({ const Value t189842[] = {a2_80461, Value((-1.0)), h4_80462, TX(537), Value(double(i32(num(a2_80461)) & i32(7.0)))}; invoke(t189841, NM(574), SITE(120057), t189842, uint32_t(5)); }); });
}
return undefined;
}
// function 94422
Value w13215(const Call& c) { (void)c;   const double a2_80567 = num(c.fn->held_()[0]);  Value __80571 = c[0]; Value k_80572 = c[1]; 
return listed({listed({Value(((a2_80567 + 10.0) + (num(k_80572) * 6.0))), Value(0.0)}), listed({Value(((a2_80567 + 10.0) + (num(k_80572) * 6.0))), Value(10.0)})});
}
// byWater 94878
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80847 = c[0]; Value q2_80848 = c[1]; 
return ({ const Value t190955[] = {K2_80847, made(SHAPE(1959), {get(q2_80848, NM(103), SITE(120700)), Value(118.0)})}; call(G.wet3_2769, undefined, t190955, uint32_t(2)); });
}
// walkers 94976
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80965 = c[0]; Value q2_80966 = c[1]; Value n3_80967 = c[2]; Value wide4_80968 = c[3]; Value t191142 = c[4]; if (t191142.undef()) t191142 = Value(object()); Value o_80969 = t191142; 
{ Box* e_80970 = box(Value(0.0));
for (bool t191143 = false;; t191143 = true) { if (t191143) { e_80970 = box(e_80970->v); (e_80970->v = Value((num(e_80970->v) + 1.0)));
 } if (!less(e_80970->v, n3_80967, 0)) break;
(void)({ const Value t191144 = K2_80965; ({ const Value t191145[] = {({ Obj* t191146 = object(3); copyInto(t191146, q2_80966); t191146->put(NM(103), ({ Value t191148 = get(q2_80966, NM(103), SITE(120856)); add(t191148, Value((({ Value t191147 = e_80970->v; (num(t191147) - ((num(n3_80967) - 1.0) / 2.0)); }) * num(wide4_80968)))); })); t191146->put(NM(61), Value(function(w13284, "r", 1, {q2_80966, Value(reinterpret_cast<uint64_t>(e_80970), 0)}, 2))); Value{t191146}; }), Value((6.0 + (9.0 * num(({ const Value t191149[] = {get(q2_80966, NM(495), SITE(120857)), e_80970->v, Value(3.0)}; call(G.hash_268, undefined, t191149, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t191150[] = {get(q2_80966, NM(495), SITE(120858)), e_80970->v, Value(4.0)}; call(G.hash_268, undefined, t191150, uint32_t(3)); }))))), ({ Obj* t191151 = object(2); copyInto(t191151, ({ const Value t191152 = K2_80965; ({ const Value t191153[] = {({ double t191154 = (num(get(q2_80966, NM(495), SITE(120859))) * 5.0); add(Value(t191154), e_80970->v); })}; invoke(t191152, NM(631), SITE(120860), t191153, uint32_t(1)); }); })); copyInto(t191151, o_80969); Value{t191151}; }), (truthy(({ const bool t191155 = equal(e_80970->v, Value(0.0)); !t191155 ? Value(t191155) : get(o_80969, NM(2312), SITE(120861)); })) ? TX(966) : Value(0.0)), (less(({ const Value t191159[] = {get(q2_80966, NM(495), SITE(120864)), e_80970->v, Value(5.0)}; call(G.hash_268, undefined, t191159, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t191156 = K2_80965; ({ const Value t191157[] = {add(({ double t191158 = (num(get(q2_80966, NM(495), SITE(120862))) * 5.0); add(Value(t191158), e_80970->v); }), Value(30.0))}; invoke(t191156, NM(631), SITE(120863), t191157, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191144, NM(1598), SITE(120865), t191145, uint32_t(6)); }); });
} }
return undefined;
}
// muletrain 95186
Value w13309(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81092 = c[0]; Value q2_81093 = c[1]; Value T6_81094 = c[2]; 
Value g_81095 = ({ const Value t191453[] = {K2_81092, Value(130.0), Value(1.3), Value((num(({ const Value t191454 = T6_81094; ({ const Value t191455[] = {Value(1.0)}; invoke(t191454, NM(61), SITE(121064), t191455, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191453, uint32_t(4)); }); Value P15_81096 = f477(K2_81092, T6_81094, undefined);
{ double e_81097 = 0.0;
for (; (e_81097 < 5.0); (e_81097 = (e_81097 + 1.0))) {
{
double X_81098 = ({ Value t191459 = ({ Value t191457 = get(q2_81093, NM(103), SITE(121065)); add(t191457, get(g_81095, NM(7), SITE(121066))); }); (num(t191459) - (({ Value t191458 = get(g_81095, NM(370), SITE(121067)); (num(t191458) * e_81097); }) * 3.1)); }); const Value t191462 = listOf(({ const Value t191460 = T6_81094; ({ const Value t191461[] = {Value(X_81098)}; invoke(t191460, NM(81), SITE(121068), t191461, uint32_t(1)); }); })); Value x_81099 = element(t191462, 0.0); Value y_81100 = element(t191462, 1.0); Value Q6_81101 = ({ Value t191464 = ({ Obj* t191463 = object(3); copyInto(t191463, T6_81094); t191463->put(NM(7), x_81099); t191463->put(NM(8), y_81100); Value{t191463}; }); f477(K2_81092, t191464, made(SHAPE(272), {get(g_81095, NM(370), SITE(121069))})); });
(void)({ const Value t191465 = K2_81092; ({ const Value t191466[] = {TX(1218), Value(X_81098), get(q2_81093, NM(493), SITE(121070)), made(SHAPE(1970), {get(g_81095, NM(370), SITE(121071)), Value(({ double t191467 = (num(get(K2_81092, NM(502), SITE(121072))) * 3.0); (t191467 + e_81097); })), Value(1.05), ({ Value t191468 = listed({TX(12892), TX(12539), TX(12893), TX(12894), TX(12895)}); element(t191468, e_81097); })})}; invoke(t191465, NM(1152), SITE(121073), t191466, uint32_t(4)); }); });
if (truthy(e_81097)) {
{
(void)({ const Value t191469 = Q6_81101; ({ const Value t191470[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t191471 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t191471, double(i32(e_81097) & i32(1.0))); })}; invoke(t191469, NM(476), SITE(121074), t191470, uint32_t(5)); }); });
(void)({ const Value t191472 = Q6_81101; ({ const Value t191473[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t191472, NM(210), SITE(121075), t191473, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t191474 = Q6_81101; ({ const Value t191475[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T6_81094, NM(302), SITE(121076))))))}; invoke(t191474, NM(210), SITE(121077), t191475, uint32_t(3)); }); });
(void)({ const Value t191476 = Q6_81101; ({ const Value t191477[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81094, NM(302), SITE(121078))))))}; invoke(t191476, NM(210), SITE(121079), t191477, uint32_t(3)); }); });
(void)({ const Value t191478 = Q6_81101; ({ const Value t191479[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t191478, NM(349), SITE(121080), t191479, uint32_t(5)); }); });
(void)({ const Value t191480 = Q6_81101; ({ const Value t191481[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t191480, NM(562), SITE(121081), t191481, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// at19 96447
Value f13443(double a2_81887, double b_81888, Value u_81889, double vx_81879, double vy_81880) { Globals& G = *now_; 
return listed({({ const Value t193643[] = {Value(a2_81887), Value(vx_81879), u_81889}; call(G.mix3_265, undefined, t193643, uint32_t(3)); }), ({ const Value t193644[] = {Value(b_81888), Value(vy_81880), u_81889}; call(G.mix3_265, undefined, t193644, uint32_t(3)); })});
}
// function 96721
Value w13468(const Call& c) { (void)c;     Value v_82069 = c[0]; 
return Value((num(v_82069) * 0.7));
}
// cushion2 97441
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82174 = c[0]; Value x_82175 = c[1]; Value y_82176 = c[2]; Value rx_82177 = c[3]; Value ry_82178 = c[4]; Value t194169 = c[5]; if (t194169.undef()) t194169 = Value(9.0); Value n3_82179 = t194169; 
Value l_82180 = listed({listed({Value((num(x_82175) - num(rx_82177))), y_82176})});
{ double e_82181 = 0.0;
for (; less(Value(e_82181), n3_82179, 2); (e_82181 = (e_82181 + 1.0))) {
{
double u_82182 = (e_82181 / num(n3_82179)); double a2_82183 = (M_PI * (1.0 - u_82182));
(void)({ const Value t194171 = l_82180; ({ const Value t194172[] = {listed({add(x_82175, Value(({ double t194174 = (std::cos(a2_82183) * num(rx_82177)); (t194174 * (0.94 + (0.1 * num(({ const Value t194173[] = {s2_82174, Value(e_82181)}; call(G.hash_268, undefined, t194173, uint32_t(2)); }))))); }))), add(y_82176, Value(({ double t194176 = (Jpow(std::sin(a2_82183), 0.7) * num(ry_82178)); (t194176 * (0.8 + (0.34 * num(({ const Value t194175[] = {s2_82174, Value(e_82181), Value(2.0)}; call(G.hash_268, undefined, t194175, uint32_t(3)); }))))); })))})}; invoke(t194171, NM(2), SITE(122729), t194172, uint32_t(1)); }); });
}
} }
(void)({ const Value t194177 = l_82180; ({ const Value t194178[] = {listed({add(x_82175, rx_82177), y_82176})}; invoke(t194177, NM(2), SITE(122730), t194178, uint32_t(1)); }); });
{ double e_82184 = 1.0;
for (; (e_82184 < 6.0); (e_82184 = (e_82184 + 1.0))) {
(void)({ const Value t194180 = l_82180; ({ const Value t194181[] = {listed({Value(({ Value t194183 = add(x_82175, rx_82177); (num(t194183) - (({ double t194182 = (2.0 * num(rx_82177)); (t194182 * e_82184); }) / 6.0)); })), Value((num(y_82176) - ({ double t194185 = (num(ry_82178) * 0.22); (t194185 * num(({ const Value t194184[] = {s2_82174, Value(e_82184), Value(3.0)}; call(G.hash_268, undefined, t194184, uint32_t(3)); }))); })))})}; invoke(t194180, NM(2), SITE(122731), t194181, uint32_t(1)); }); });
} }
return l_82180;
}
// at19 97556
Value f13520(double u_82321, double x_82313, double bend4_82315, double t_82314) { 
return listed({Value((x_82313 + ((bend4_82315 * u_82321) * u_82321))), Value((t_82314 * u_82321))});
}
// lions 98090
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82662 = c[0]; Value q2_82663 = c[1]; Value T6_82664 = c[2]; 
(void)({ double t194821 = (num(get(q2_82663, NM(103), SITE(122978))) - 1.5); Value t194822 = add(get(q2_82663, NM(493), SITE(122979)), Value(1.5)); Value t194823 = get(q2_82663, NM(495), SITE(122980)); f2980(K2_82662, TX(2228), Value(t194821), t194822, Value(5.4), t194823, Value(function(w13614, "", 1, {T6_82664}, 2)), undefined, undefined); });
Value n3_82665 = ({ const Value t194824[] = {T6_82664, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3098, undefined, t194824, uint32_t(4)); });
{ double j_82667 = 0.0;
for (; less(Value(j_82667), n3_82665, 0); (j_82667 = (j_82667 + 1.0))) {
(void)({ const Value t194826 = K2_82662; ({ const Value t194827[] = {TX(13037), Value(({ double t194828 = (num(get(q2_82663, NM(103), SITE(122981))) - 3.0); (t194828 + (j_82667 * 2.4)); })), Value(({ Value t194829 = get(q2_82663, NM(493), SITE(122982)); (num(t194829) - (0.6 * double(i32(j_82667) & i32(1.0)))); })), made(SHAPE(2034), {Value((truthy(double(i32(j_82667) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_82667 == 0.0)), Value(({ double t194830 = (num(get(K2_82662, NM(502), SITE(122983))) * 0.8); (t194830 + (j_82667 * 2.0)); })), Value(((std::sin(({ double t194831 = (num(get(K2_82662, NM(502), SITE(122984))) * 0.3); (t194831 + (j_82667 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t194826, NM(1152), SITE(122985), t194827, uint32_t(4)); }); });
} }
if (less(({ const Value t194832 = T6_82664; ({ const Value t194833[] = {Value(5.0)}; invoke(t194832, NM(61), SITE(122986), t194833, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t194834 = K2_82662; ({ const Value t194835[] = {TX(13038), add(get(q2_82663, NM(103), SITE(122987)), Value(4.6)), get(q2_82663, NM(493), SITE(122988)), made(SHAPE(2035), {Value((-1.0)), Value((num(get(K2_82662, NM(502), SITE(122989))) * 0.8))})}; invoke(t194834, NM(1152), SITE(122990), t194835, uint32_t(4)); }); });
}
return undefined;
}
// oryxes 98113
Value w13621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82685 = c[0]; Value q2_82686 = c[1]; Value T6_82687 = c[2]; 
if (less(({ const Value t194865 = T6_82687; ({ const Value t194866[] = {Value(2.0)}; invoke(t194865, NM(61), SITE(123012), t194866, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2983(K2_82685, q2_82686, T6_82687, TX(13042), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t194868 = ({ const Value t194867[] = {T6_82687, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_3098, undefined, t194867, uint32_t(4)); }); f2981(K2_82685, q2_82686, T6_82687, TX(13042), t194868, 22.0, made(SHAPE(2038), {Value(0.1)})); });
}
return undefined;
}
// function 98497
Value w13675(const Call& c) { (void)c;   const Value T6_82988 = c.fn->held_()[0];  Value o_82991 = c[0]; 
return ({ const Value t195831 = T6_82988; ({ const Value t195832[] = {o_82991}; invoke(t195831, NM(204), SITE(123613), t195832, uint32_t(1)); }); });
}
// function 98878
Value w13721(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83217 = c.fn->held_()[0]; const double x_83221 = num(c.fn->held_()[1]); const double R6_83222 = num(c.fn->held_()[2]); const Value K2_83214 = c.fn->held_()[3];   
return ({ const Value t196538 = P15_83217; ({ const Value t196539[] = {listed({listed({Value((x_83221 - (R6_83222 * 0.1))), Value((R6_83222 * 0.8))}), listed({Value((x_83221 - (R6_83222 * 0.05))), Value((R6_83222 * 1.69))}), listed({Value((x_83221 + (R6_83222 * 0.15))), Value((R6_83222 * 1.68))}), listed({Value((x_83221 + (R6_83222 * 0.1))), Value((R6_83222 * 0.8))})}), ({ const Value t196540 = K2_83214; ({ const Value t196541[] = {G.BLACK10_3087, Value(0.9)}; invoke(t196540, NM(555), SITE(124102), t196541, uint32_t(2)); }); }), Value(false)}; invoke(t196538, NM(562), SITE(124103), t196539, uint32_t(3)); }); });
}
// plastic 100079
Value w13824(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83724 = c[0]; 
const Value t198089 = S44_83724; needObject(t198089); Value P15_83725 = get(t198089, NM(876), SITE(125128)); Value mat5_83726 = get(t198089, NM(559), SITE(125129)); Value r4_83727 = get(t198089, NM(61), SITE(125130));
(void)({ const Value t198090 = S44_83724; ({ const Value t198091[] = {Value(function(w13825, "", 0, {r4_83727, S44_83724, P15_83725, mat5_83726}, 2))}; invoke(t198090, NM(233), SITE(125131), t198091, uint32_t(1)); }); });
(void)({ const Value t198092 = P15_83725; ({ const Value t198093[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S44_83724, NM(53), SITE(125132)), get(S44_83724, NM(407), SITE(125133))}; invoke(t198092, NM(210), SITE(125134), t198093, uint32_t(3)); }); });
(void)({ const Value t198094[] = {S44_83724, Value(0.2)}; call(G.seller_3152, undefined, t198094, uint32_t(2)); });
(void)({ const Value t198095[] = {S44_83724, listed({Value(1.2)})}; call(G.buyers_3153, undefined, t198095, uint32_t(2)); });
return undefined;
}
// function 100347
Value w13862(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83851 = c.fn->held_()[0]; const Value r4_83854 = c.fn->held_()[1]; const Value P15_83852 = c.fn->held_()[2]; const Value mat5_83853 = c.fn->held_()[3];   
(void)f3045(S44_83851, (-1.0), 0.67, 1.0, 0.44, G.MANGO_3147, 5.0, MISSING);
if (less(({ const Value t198529[] = {Value(3.0)}; call(r4_83854, undefined, t198529, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_83855 = 0.0;
for (; (e_83855 < 4.0); (e_83855 = (e_83855 + 1.0))) {
{
(void)({ const Value t198531 = P15_83852; ({ const Value t198532[] = {listed({listed({Value((0.02 + (e_83855 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_83855 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_83855 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_83855 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_83855 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_83855 * 0.4))), Value(0.67)})}), ({ const Value t198533[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_83853, undefined, t198533, uint32_t(1)); })}; invoke(t198531, NM(562), SITE(125387), t198532, uint32_t(2)); }); });
(void)({ const Value t198534[] = {S44_83851, Value((0.12 + (e_83855 * 0.4))), Value(1.02)}; call(G.tuft3_3154, undefined, t198534, uint32_t(3)); });
}
} }
} else {
(void)f3045(S44_83851, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_83856 = 0.0;
for (; (e_83856 < 4.0); (e_83856 = (e_83856 + 1.0))) {
(void)({ const Value t198536 = P15_83852; ({ const Value t198537[] = {listed({listed({Value(((-1.5) + (e_83856 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_83856 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_83856 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_83856 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_83856 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_83856 * 0.84))), Value(0.02)})}), ({ const Value t198538[] = {({ Value t198539 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t198539, double(i32(e_83856) & i32(1.0))); })}; call(mat5_83853, undefined, t198538, uint32_t(1)); })}; invoke(t198536, NM(562), SITE(125388), t198537, uint32_t(2)); }); });
} }
return undefined;
}
// function 100859
Value w13928(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84210 = c.fn->held_()[0]; const double y02_84211 = num(c.fn->held_()[1]); const Value bark2_84213 = c.fn->held_()[2]; const Value m3_84214 = c.fn->held_()[3];  const Value t199170 = listOf(c[0]); Value a2_84216 = element(t199170, 0.0); Value b_84217 = element(t199170, 1.0); Value i_84218 = c[1]; 
Value x_84219 = add(a2_84216, Value((0.05 * (num(({ const Value t199171[] = {s2_84210, i_84218, Value(2.0)}; call(G.hash_268, undefined, t199171, uint32_t(3)); })) - 0.5)))); double y_84220 = Jmin(0.95, num(add(b_84217, Value((0.05 * (num(({ const Value t199172[] = {s2_84210, i_84218, Value(3.0)}; call(G.hash_268, undefined, t199172, uint32_t(3)); })) - 0.5)))))); double kx2_84221 = (num(x_84219) * 0.5); Value ky2_84222 = ({ const Value t199173[] = {Value(y02_84211), Value(y_84220), Value(0.55)}; call(G.mix3_265, undefined, t199173, uint32_t(3)); });
if ((!equal(i_84218, Value(4.0)) && !equal(i_84218, Value(5.0)))) {
(void)({ const Value t199174 = bark2_84213; ({ const Value t199175[] = {({ const Value t199176[] = {Value(0.0), Value(y02_84211), Value(kx2_84221), ky2_84222, Value(0.013), Value(0.009)}; call(G.stick3_3184, undefined, t199176, uint32_t(6)); }), ({ const Value t199177[] = {Value(kx2_84221), ky2_84222, x_84219, Value(y_84220), Value(0.009), Value(0.004)}; call(G.stick3_3184, undefined, t199177, uint32_t(6)); })}; invoke(t199174, NM(2), SITE(125681), t199175, uint32_t(2)); }); });
}
double r4_84223 = (0.085 + (0.035 * num(({ const Value t199178[] = {s2_84210, i_84218, Value(4.0)}; call(G.hash_268, undefined, t199178, uint32_t(3)); }))));
(void)({ const Value t199179 = m3_84214; ({ const Value t199180[] = {({ const Value t199181[] = {add(Value((num(s2_84210) * 9.0)), i_84218), x_84219, Value(y_84220), Value(r4_84223), Value((r4_84223 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199181, uint32_t(7)); }), ({ const Value t199182[] = {add(Value((num(s2_84210) * 5.0)), i_84218), add(x_84219, Value((((less(({ const Value t199183[] = {s2_84210, i_84218, Value(5.0)}; call(G.hash_268, undefined, t199183, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r4_84223) * 0.9))), Value((y_84220 - 0.035)), Value((r4_84223 * 0.62)), Value((r4_84223 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t199182, uint32_t(7)); })}; invoke(t199179, NM(2), SITE(125682), t199180, uint32_t(2)); }); });
return undefined;
}
// banyan 100890
Value w13937(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199212[] = {Value(5.0), ({ const Value t199213[] = {G.banyan_3196}; call(G.mid3_3204, undefined, t199213, uint32_t(1)); })}; call(G.set7_3181, undefined, t199212, uint32_t(2)); });
}
// function 100890
Value w13943(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84233 = c[0]; 
return ({ const Value t199222[] = {add(s2_84233, Value(20.0))}; call(G.chir_3200, undefined, t199222, uint32_t(1)); });
}
// farmer 101572
Value w13962(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84283 = c[0]; Value X_84284 = c[1]; Value z_84285 = c[2]; Value seed2_84286 = c[3]; Value t199332 = c[4]; if (t199332.undef()) t199332 = Value(object()); Value o_84287 = t199332; 
Value f3_84288 = ({ Value t199334 = G.FIELD_1011; element(t199334, ({ const Value t199333[] = {get(K2_84283, NM(500), SITE(125777)), get(K2_84283, NM(103), SITE(125778))}; call(G.peopleAt_991, undefined, t199333, uint32_t(2)); })); });
(void)({ const Value t199335 = K2_84283; ({ const Value t199336[] = {X_84284, z_84285, ({ Obj* t199337 = object(3); copyInto(t199337, ({ const Value t199338 = K2_84283; ({ const Value t199339[] = {seed2_84286}; invoke(t199338, NM(631), SITE(125779), t199339, uint32_t(1)); }); })); copyInto(t199337, ({ const Value t199341 = f3_84288; !truthy(t199341) ? t199341 : made(SHAPE(2076), {f3_84288, (equal(f3_84288, Value(2.0)) ? TX(1197) : ({ Value t199340 = listed({TX(13117), TX(11993), TX(1160), TX(13118)}); element(t199340, double(i32(num(seed2_84286)) & i32(3.0))); }))}); })); copyInto(t199337, o_84287); Value{t199337}; })}; invoke(t199335, NM(505), SITE(125780), t199336, uint32_t(3)); }); });
const Value t199343 = listOf(({ const Value t199342[] = {K2_84283, X_84284, z_84285}; call(G.foot4_3225, undefined, t199342, uint32_t(3)); })); Value x_84289 = element(t199343, 0.0); Value y_84290 = element(t199343, 1.0); Value m3_84291 = element(t199343, 2.0); Value k_84292 = ({ const Value t199344 = get(o_84287, NM(152), SITE(125781)); truthy(t199344) ? t199344 : Value(1.0); }); bool w_84293 = equal(get(o_84287, NM(361), SITE(125782)), TX(1076)); bool s2_84294 = equal(get(o_84287, NM(361), SITE(125783)), TX(1320));
(void)({ const Value t199345[] = {K2_84283, add(x_84289, Value((((num(({ const Value t199346 = get(o_84287, NM(370), SITE(125784)); truthy(t199346) ? t199346 : Value(1.0); })) * (w_84293 ? 0.17 : 0.02)) * num(m3_84291)) * num(k_84292)))), y_84290, Value((num(m3_84291) * num(k_84292))), Value((s2_84294 ? 1.32 : 1.74)), Value(0.27), z_84285}; call(G.cone4_3223, undefined, t199345, uint32_t(7)); });
return undefined;
}
// lantern 102866
Value w14061(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85260 = c[0]; Value q2_85261 = c[1]; Value T6_85262 = c[2]; 
Value P15_85263 = ({ const Value t202174[] = {K2_85260, get(T6_85262, NM(7), SITE(127702)), get(T6_85262, NM(8), SITE(127703)), get(T6_85262, NM(302), SITE(127704)), get(T6_85262, NM(190), SITE(127705))}; call(G.pen5_3174, undefined, t202174, uint32_t(5)); }); Value l_85264 = Value(array()); double k_85265 = double(i32((num(({ const Value t202175 = T6_85262; ({ const Value t202176[] = {Value(1.0)}; invoke(t202175, NM(61), SITE(127706), t202176, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_85266 = 0.0;
for (; (e_85266 <= 12.0); (e_85266 = (e_85266 + 1.0))) {
(void)({ const Value t202178 = l_85264; ({ const Value t202179[] = {listed({Value(((-5.0) + ((e_85266 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_85266 / 12.0) * M_PI)))))})}; invoke(t202178, NM(2), SITE(127707), t202179, uint32_t(1)); }); });
} }
(void)({ const Value t202180 = P15_85263; ({ const Value t202181[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_85264}), get(T6_85262, NM(190), SITE(127708)), Value(0.9)}; invoke(t202180, NM(210), SITE(127709), t202181, uint32_t(3)); }); });
{ double e_85267 = 1.0;
for (; (e_85267 < 12.0); (e_85267 = (e_85267 + 1.0))) {
{
const Value t202183 = listOf(element(l_85264, e_85267)); Value a2_85268 = element(t202183, 0.0); Value b_85269 = element(t202183, 1.0); Value q22_85270 = ({ Value t202185 = G.NEON3_3169; element(t202185, ({ Value t202184 = G.COLS3_3170; element(t202184, Jmod((e_85267 + k_85265), 7.0)); })); }); double y_85271 = ({ double t202187 = (num(b_85269) - 0.38); (t202187 + (0.02 * std::sin(({ double t202186 = (num(get(K2_85260, NM(502), SITE(127710))) * 2.0); (t202186 + e_85267); })))); });
(void)({ const Value t202188[] = {K2_85260, ({ const Value t202189 = P15_85263; ({ const Value t202190[] = {a2_85268}; invoke(t202189, NM(477), SITE(127711), t202190, uint32_t(1)); }); }), ({ const Value t202191 = P15_85263; ({ const Value t202192[] = {Value(y_85271)}; invoke(t202191, NM(560), SITE(127712), t202192, uint32_t(1)); }); }), Value((1.1 * num(get(T6_85262, NM(302), SITE(127713))))), q22_85270, Value((0.4 * num(get(get(K2_85260, NM(207), SITE(127714)), NM(65), SITE(127715)))))}; call(G.glow3_3175, undefined, t202188, uint32_t(6)); });
(void)({ const Value t202193 = get(K2_85260, NM(186), SITE(127716)); invoke(t202193, NM(119), SITE(127717), nullptr, uint32_t(0)); });
(void)({ const Value t202194 = get(K2_85260, NM(186), SITE(127718)); ({ const Value t202195[] = {({ const Value t202196 = P15_85263; ({ const Value t202197[] = {a2_85268}; invoke(t202196, NM(477), SITE(127719), t202197, uint32_t(1)); }); }), ({ const Value t202198 = P15_85263; ({ const Value t202199[] = {Value(y_85271)}; invoke(t202198, NM(560), SITE(127720), t202199, uint32_t(1)); }); }), Value((0.24 * num(get(T6_85262, NM(302), SITE(127721))))), Value((0.3 * num(get(T6_85262, NM(302), SITE(127722))))), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t202194, NM(324), SITE(127723), t202195, uint32_t(7)); }); });
(void)({ Value t202209 = get(K2_85260, NM(186), SITE(127731)); ({ const Value t202208 = ({ const Value t202200 = K2_85260; ({ const Value t202201[] = {({ const Value t202202 = K2_85260; ({ const Value t202203[] = {({ const Value t202204 = get(K2_85260, NM(207), SITE(127724)); ({ const Value t202205[] = {q22_85270}; invoke(t202204, NM(193), SITE(127725), t202205, uint32_t(1)); }); }), ({ const Value t202206 = K2_85260; ({ const Value t202207[] = {q22_85270, G.WHITE14_3164, Value(0.2)}; invoke(t202206, NM(556), SITE(127726), t202207, uint32_t(3)); }); }), get(get(K2_85260, NM(207), SITE(127727)), NM(65), SITE(127728))}; invoke(t202202, NM(556), SITE(127729), t202203, uint32_t(3)); }); }), Value(0.95)}; invoke(t202200, NM(555), SITE(127730), t202201, uint32_t(2)); }); }); set(t202209, NM(27), t202208, SITE(127732)); t202208; }); });
(void)({ const Value t202210 = get(K2_85260, NM(186), SITE(127733)); invoke(t202210, NM(204), SITE(127734), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dawnballoons 104373
Value w14139(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85777 = c[0]; Value i_85778 = c[1]; Value T6_85779 = c[2]; 
double t_85780 = Jmod((Jmod(num(get(get(K2_85777, NM(268), SITE(128606)), NM(174), SITE(128607))), 24.0) + 24.0), 24.0); double up6_85781 = ({ double t203740 = ({ Value t203737 = ({ const Value t203735[] = {Value(t_85780), Value(5.2), Value(6.0)}; call(G.ease_267, undefined, t203735, uint32_t(3)); }); (num(t203737) * (1.0 - num(({ const Value t203736[] = {Value(t_85780), Value(8.2), Value(9.0)}; call(G.ease_267, undefined, t203736, uint32_t(3)); })))); }); (t203740 * (1.0 - num(({ const Value t203738[] = {({ Value t203739 = get(get(K2_85777, NM(501), SITE(128608)), NM(489), SITE(128609)); add(t203739, Value((num(get(get(K2_85777, NM(501), SITE(128610)), NM(600), SITE(128611))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t203738, uint32_t(3)); })))); }); const Value t203741 = K2_85777; needObject(t203741); Value c2_85782 = get(t203741, NM(186), SITE(128612)); Value L5_85783 = get(t203741, NM(207), SITE(128613)); Value css12_85784 = get(t203741, NM(555), SITE(128614)); Value mixc18_85785 = get(t203741, NM(556), SITE(128615));
if ((up6_85781 < 0.02)) {
return undefined;
}
{ Box* j_85786 = box(Value(0.0));
for (bool t203742 = false;; t203742 = true) { if (t203742) { j_85786 = box(j_85786->v); (j_85786->v = Value((num(j_85786->v) + 1.0)));
 } if (!less(j_85786->v, Value(9.0), 0)) break;
{
double z_85788 = (700.0 + (1500.0 * num(f14140(1.0, i_85778, j_85786)))); double m3_85789 = ({ Value t203743 = get(K2_85777, NM(116), SITE(128616)); (num(t203743) / num(add(Value(z_85788), get(K2_85777, NM(587), SITE(128617))))); }); double h4_85790 = ({ double t203747 = ({ double t203745 = (40.0 + (260.0 * num(f14140(2.0, i_85778, j_85786)))); (t203745 * num(({ const Value t203744[] = {Value(t_85780), Value(5.2), Value(6.8)}; call(G.ease_267, undefined, t203744, uint32_t(3)); }))); }); (t203747 + (8.0 * std::sin(num(({ double t203746 = (num(get(K2_85777, NM(502), SITE(128618))) * 0.05); add(Value(t203746), j_85786->v); }))))); }); Value X_85791 = add(({ Value t203748 = get(i_85778, NM(103), SITE(128619)); add(t203748, Value(((num(f14140(3.0, i_85778, j_85786)) - 0.5) * 1100.0))); }), Value(((t_85780 - 6.0) * 160.0))); Value x_85792 = ({ const Value t203749 = K2_85777; ({ const Value t203750[] = {X_85791, Value(z_85788)}; invoke(t203749, NM(592), SITE(128620), t203750, uint32_t(2)); }); }); Value y_85793 = ({ const Value t203751 = K2_85777; ({ const Value t203752[] = {add(({ const Value t203753 = get(K2_85777, NM(500), SITE(128621)); ({ const Value t203754[] = {get(i_85778, NM(103), SITE(128622))}; invoke(t203753, NM(42), SITE(128623), t203754, uint32_t(1)); }); }), Value(h4_85790)), Value(z_85788)}; invoke(t203751, NM(593), SITE(128624), t203752, uint32_t(2)); }); }); double R6_85794 = (11.0 * m3_85789); Value q2_85795 = ({ Value t203755 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t203755, double(i32((num(f14140(4.0, i_85778, j_85786)) * 4.0)) | i32(0.0))); }); double burn2_85796 = Jpow(Jmax(0.0, std::sin(({ double t203756 = (num(get(K2_85777, NM(502), SITE(128625))) * 0.7); (t203756 + (num(j_85786->v) * 2.0)); }))), 8.0);
if ((less(x_85792, Value((num(get(get(K2_85777, NM(476), SITE(128626)), NM(7), SITE(128627))) - (R6_85794 * 2.0))), 0) || less(x_85792, add(get(K2_85777, NM(595), SITE(128628)), Value((R6_85794 * 2.0))), 1))) {
continue;
}
(void)({ const Value t203757 = c2_85782; invoke(t203757, NM(35), SITE(128629), nullptr, uint32_t(0)); });
(void)({ const Value t203758 = c2_85782; const Value t203760 = get(t203758, NM(30), SITE(128630)); const double t203761 = (num(t203760) * up6_85781); set(t203758, NM(30), Value(t203761), SITE(128631)); t203761; });
Value col_85797 = ({ const Value t203762[] = {({ const Value t203763[] = {({ const Value t203764 = L5_85783; ({ const Value t203765[] = {q2_85795}; invoke(t203764, NM(193), SITE(128632), t203765, uint32_t(1)); }); }), get(L5_85783, NM(579), SITE(128633)), Value((0.2 + (z_85788 / 8000.0)))}; call(mixc18_85785, undefined, t203763, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_85796) * num(get(L5_85783, NM(65), SITE(128634)))))}; call(mixc18_85785, undefined, t203762, uint32_t(3)); });
(void)({ const Value t203766 = c2_85782; invoke(t203766, NM(119), SITE(128635), nullptr, uint32_t(0)); });
(void)({ const Value t203767 = c2_85782; ({ const Value t203768[] = {Value((num(x_85792) - (R6_85794 * 0.22))), y_85793}; invoke(t203767, NM(326), SITE(128636), t203768, uint32_t(2)); }); });
(void)({ const Value t203769 = c2_85782; ({ const Value t203770[] = {Value((num(x_85792) - (R6_85794 * 0.5))), Value((num(y_85793) - (R6_85794 * 0.6))), Value((num(x_85792) - R6_85794)), Value((num(y_85793) - (R6_85794 * 1.0))), Value((num(x_85792) - R6_85794)), Value((num(y_85793) - (R6_85794 * 1.5)))}; invoke(t203769, NM(338), SITE(128637), t203770, uint32_t(6)); }); });
(void)({ const Value t203771 = c2_85782; ({ const Value t203772[] = {x_85792, Value((num(y_85793) - (R6_85794 * 1.5))), Value(R6_85794), Value(M_PI), Value(0.0)}; invoke(t203771, NM(275), SITE(128638), t203772, uint32_t(5)); }); });
(void)({ const Value t203773 = c2_85782; ({ const Value t203774[] = {add(x_85792, Value(R6_85794)), Value((num(y_85793) - R6_85794)), add(x_85792, Value((R6_85794 * 0.5))), Value((num(y_85793) - (R6_85794 * 0.6))), add(x_85792, Value((R6_85794 * 0.22))), y_85793}; invoke(t203773, NM(338), SITE(128639), t203774, uint32_t(6)); }); });
(void)({ const Value t203775 = c2_85782; invoke(t203775, NM(277), SITE(128640), nullptr, uint32_t(0)); });
(void)({ const Value t203777 = ({ const Value t203776[] = {col_85797}; call(css12_85784, undefined, t203776, uint32_t(1)); }); set(c2_85782, NM(27), t203777, SITE(128641)); t203777; });
(void)({ const Value t203778 = c2_85782; invoke(t203778, NM(204), SITE(128642), nullptr, uint32_t(0)); });
(void)({ const Value t203780 = ({ const Value t203779[] = {get(K2_85777, NM(49), SITE(128643)), Value(0.4)}; call(css12_85784, undefined, t203779, uint32_t(2)); }); set(c2_85782, NM(289), t203780, SITE(128644)); t203780; });
(void)({ const double t203781 = 0.7; set(c2_85782, NM(290), Value(t203781), SITE(128645)); t203781; });
(void)({ const Value t203782 = c2_85782; invoke(t203782, NM(291), SITE(128646), nullptr, uint32_t(0)); });
if ((R6_85794 > 5.0)) {
{
(void)({ const Value t203783 = c2_85782; invoke(t203783, NM(119), SITE(128647), nullptr, uint32_t(0)); });
for (Walk t203784(listed({Value((-0.45)), Value(0.45)})); t203784.next();) { Value e_85799 = t203784.now();
{
(void)({ const Value t203785 = c2_85782; ({ const Value t203786[] = {add(x_85792, Value(((num(e_85799) * R6_85794) * 0.3))), y_85793}; invoke(t203785, NM(326), SITE(128648), t203786, uint32_t(2)); }); });
(void)({ const Value t203787 = c2_85782; ({ const Value t203788[] = {add(x_85792, Value(((num(e_85799) * R6_85794) * 1.5))), Value((num(y_85793) - (R6_85794 * 1.3))), x_85792, Value((num(y_85793) - (R6_85794 * 2.5)))}; invoke(t203787, NM(327), SITE(128649), t203788, uint32_t(4)); }); });
}
}
(void)({ const Value t203789 = c2_85782; invoke(t203789, NM(291), SITE(128650), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t203794 = ({ const Value t203790[] = {({ const Value t203791[] = {({ const Value t203792 = L5_85783; ({ const Value t203793[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t203792, NM(193), SITE(128651), t203793, uint32_t(1)); }); }), get(L5_85783, NM(579), SITE(128652)), Value(0.2)}; call(mixc18_85785, undefined, t203791, uint32_t(3)); })}; call(css12_85784, undefined, t203790, uint32_t(1)); }); set(c2_85782, NM(27), t203794, SITE(128653)); t203794; });
(void)({ const Value t203795 = c2_85782; ({ const Value t203796[] = {Value((num(x_85792) - (R6_85794 * 0.16))), add(y_85793, Value((R6_85794 * 0.32))), Value((R6_85794 * 0.32)), Value((R6_85794 * 0.24))}; invoke(t203795, NM(46), SITE(128654), t203796, uint32_t(4)); }); });
if (((burn2_85796 > 0.1) && less(get(L5_85783, NM(65), SITE(128655)), Value(0.1), 1))) {
(void)({ const Value t203797[] = {K2_85777, x_85792, Value((num(y_85793) - (R6_85794 * 0.1))), Value((R6_85794 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_85796))}; call(G.glow3_3175, undefined, t203797, uint32_t(6)); });
}
(void)({ const Value t203798 = c2_85782; invoke(t203798, NM(40), SITE(128656), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pace2 106242
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86867 = c[0]; Value T6_86868 = c[1]; Value v_86869 = c[2]; Value far8_86870 = c[3]; Value t206901 = c[4]; if (t206901.undef()) t206901 = Value(3.0); Value n3_86871 = t206901; 
double u_86872 = (({ double t206908 = ({ double t206907 = ({ double t206906 = ({ double t206905 = (num(get(K2_86867, NM(502), SITE(130487))) * num(v_86869)); (t206905 + ({ double t206904 = (num(far8_86870) * 2.0); (t206904 * num(({ const Value t206902 = T6_86868; ({ const Value t206903[] = {n3_86871}; invoke(t206902, NM(61), SITE(130488), t206903, uint32_t(1)); }); }))); })); }); Jmod(t206906, (num(far8_86870) * 2.0)); }); (t206907 + (num(far8_86870) * 2.0)); }); Jmod(t206908, (num(far8_86870) * 2.0)); }) - num(far8_86870));
return listed({Value(u_86872), ({ const Value t206909[] = {Value(std::fabs(u_86872)), far8_86870, Value((num(far8_86870) * 0.85))}; call(G.ease_267, undefined, t206909, uint32_t(3)); })});
}
// faded 106246
Value w14289(const Call& c) { (void)c;     Value K2_86873 = c[0]; Value a2_86874 = c[1]; Value f3_86875 = c[2]; 
Value g_86876 = get(get(K2_86873, NM(186), SITE(130489)), NM(30), SITE(130490));
(void)({ Value t206911 = get(K2_86873, NM(186), SITE(130491)); ({ const double t206910 = (num(g_86876) * num(a2_86874)); set(t206911, NM(30), Value(t206910), SITE(130492)); t206910; }); });
(void)call(f3_86875, undefined, nullptr, uint32_t(0));
(void)({ const Value t206912 = g_86876; set(get(K2_86873, NM(186), SITE(130493)), NM(30), t206912, SITE(130494)); t206912; });
return undefined;
}
// minttea 106359
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86966 = c[0]; Value q2_86967 = c[1]; Value T6_86968 = c[2]; 
Value P15_86969 = ({ const Value t207119[] = {K2_86966, get(T6_86968, NM(7), SITE(130640)), get(T6_86968, NM(8), SITE(130641)), get(T6_86968, NM(302), SITE(130642)), get(T6_86968, NM(190), SITE(130643))}; call(G.pen5_3174, undefined, t207119, uint32_t(5)); }); Value f3_86970 = get(T6_86968, NM(204), SITE(130644));
(void)({ const Value t207120 = T6_86968; ({ const Value t207121[] = {get(T6_86968, NM(7), SITE(130645)), get(T6_86968, NM(8), SITE(130646)), Value(2.2)}; invoke(t207120, NM(239), SITE(130647), t207121, uint32_t(3)); }); });
(void)({ const Value t207122 = P15_86969; ({ const Value t207123[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t207124[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_86970, undefined, t207124, uint32_t(1)); })}; invoke(t207122, NM(562), SITE(130648), t207123, uint32_t(2)); }); });
(void)({ const Value t207125 = P15_86969; ({ const Value t207126[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t207127[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_86970, undefined, t207127, uint32_t(1)); }), Value(1.3)}; invoke(t207125, NM(210), SITE(130649), t207126, uint32_t(3)); }); });
(void)({ const Value t207128 = P15_86969; ({ const Value t207129[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t207130[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_86970, undefined, t207130, uint32_t(1)); })}; invoke(t207128, NM(476), SITE(130650), t207129, uint32_t(5)); }); });
(void)({ const Value t207131 = P15_86969; ({ const Value t207132[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T6_86968, NM(190), SITE(130651)), Value(0.8)}; invoke(t207131, NM(210), SITE(130652), t207132, uint32_t(3)); }); });
(void)({ const Value t207133 = P15_86969; ({ const Value t207134[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t207135[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_86970, undefined, t207135, uint32_t(1)); })}; invoke(t207133, NM(562), SITE(130653), t207134, uint32_t(2)); }); });
(void)({ const Value t207136 = P15_86969; ({ const Value t207137[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t207138[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_86970, undefined, t207138, uint32_t(1)); })}; invoke(t207136, NM(349), SITE(130654), t207137, uint32_t(4)); }); });
for (Walk t207139(listed({Value(0.18), Value(0.3)})); t207139.next();) { Value a2_86971 = t207139.now();
(void)({ const Value t207140 = P15_86969; ({ const Value t207141[] = {a2_86971, Value(0.56), Value(0.08), Value(0.16), ({ const Value t207142[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_86970, undefined, t207142, uint32_t(1)); }), Value(false)}; invoke(t207140, NM(476), SITE(130655), t207141, uint32_t(6)); }); });
}
(void)({ const Value t207143 = K2_86966; ({ const Value t207144[] = {Value((num(get(q2_86967, NM(103), SITE(130656))) - 1.2)), get(q2_86967, NM(493), SITE(130657)), ({ Obj* t207145 = object(3); copyInto(t207145, ({ const Value t207146 = K2_86966; ({ const Value t207147[] = {get(q2_86967, NM(495), SITE(130658))}; invoke(t207146, NM(631), SITE(130659), t207147, uint32_t(1)); }); })); t207145->put(NM(361), TX(1320)); t207145->put(NM(370), Value(1.0)); Value{t207145}; })}; invoke(t207143, NM(505), SITE(130660), t207144, uint32_t(3)); }); });
(void)({ const Value t207148 = K2_86966; ({ const Value t207149[] = {add(get(q2_86967, NM(103), SITE(130661)), Value(1.3)), get(q2_86967, NM(493), SITE(130662)), ({ Obj* t207150 = object(4); copyInto(t207150, ({ const Value t207151 = K2_86966; ({ const Value t207152[] = {add(get(q2_86967, NM(495), SITE(130663)), Value(1.0))}; invoke(t207151, NM(631), SITE(130664), t207152, uint32_t(1)); }); })); t207150->put(NM(361), TX(1320)); t207150->put(NM(370), Value((-1.0))); t207150->put(NM(84), TX(1074)); Value{t207150}; })}; invoke(t207148, NM(505), SITE(130665), t207149, uint32_t(3)); }); });
(void)({ Value t207153 = add(get(q2_86967, NM(103), SITE(130666)), Value(3.3)); Value t207154 = get(q2_86967, NM(493), SITE(130667)); f3255(K2_86966, t207153, t207154, add(get(q2_86967, NM(495), SITE(130668)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// function 106390
Value w14307(const Call& c) { Globals& G = *now_; (void)c;   const double n3_86988 = num(c.fn->held_()[0]); const Value K2_86982 = c.fn->held_()[1]; const Value q2_86983 = c.fn->held_()[2]; const double dir_86985 = num(c.fn->held_()[3]); const Value u_86986 = c.fn->held_()[4]; const Value T6_86984 = c.fn->held_()[5];   
{ double j_86994 = 0.0;
for (; (j_86994 < n3_86988); (j_86994 = (j_86994 + 1.0))) {
(void)({ const Value t207190 = K2_86982; ({ const Value t207191[] = {TX(1609), ({ Value t207192 = get(q2_86983, NM(103), SITE(130692)); add(t207192, Value((dir_86985 * (num(u_86986) - (j_86994 * 3.0))))); }), ({ Value t207193 = get(q2_86983, NM(493), SITE(130693)); add(t207193, Value((Jmod(j_86994, 2.0) * 1.1))); }), made(SHAPE(2107), {Value(dir_86985), Value(({ double t207194 = (num(u_86986) * 1.6); (t207194 + j_86994); })), ({ Value t207195 = get(K2_86982, NM(502), SITE(130694)); add(t207195, Value(j_86994)); }), ({ Value t207197 = listed({TX(13184), TX(12872), TX(13208)}); element(t207197, Jmod(double(i32(num(({ double t207196 = j_86994; add(Value(t207196), get(q2_86983, NM(495), SITE(130695))); }))) & i32(255.0)), 3.0)); }), TX(13185)})}; invoke(t207190, NM(1152), SITE(130696), t207191, uint32_t(4)); }); });
} }
double X_86989 = (({ Value t207198 = get(q2_86983, NM(103), SITE(130697)); (num(t207198) - (dir_86985 * ((n3_86988 * 3.0) - num(u_86986)))); }) - (dir_86985 * 0.4));
(void)({ const Value t207199 = K2_86982; ({ const Value t207200[] = {Value(X_86989), Value((num(get(q2_86983, NM(493), SITE(130698))) - 0.3)), ({ Obj* t207201 = object(4); copyInto(t207201, ({ const Value t207202 = K2_86982; ({ const Value t207203[] = {get(q2_86983, NM(495), SITE(130699))}; invoke(t207202, NM(631), SITE(130700), t207203, uint32_t(1)); }); })); t207201->put(NM(370), Value(dir_86985)); t207201->put(NM(496), Value((num(u_86986) * 4.2))); t207201->put(NM(84), TX(1389)); Value{t207201}; })}; invoke(t207199, NM(505), SITE(130701), t207200, uint32_t(3)); }); });
const Value t207205 = listOf(({ const Value t207204[] = {K2_86982, Value(X_86989), Value((num(get(q2_86983, NM(493), SITE(130702))) - 0.3))}; call(G.foot4_3225, undefined, t207204, uint32_t(3)); })); Value x_86990 = element(t207205, 0.0); Value y_86991 = element(t207205, 1.0); Value m3_86992 = element(t207205, 2.0); Value P15_86993 = ({ const Value t207206[] = {K2_86982, x_86990, y_86991, m3_86992, get(T6_86984, NM(190), SITE(130703)), Value(dir_86985)}; call(G.pen5_3174, undefined, t207206, uint32_t(6)); });
(void)({ const Value t207207 = P15_86993; ({ const Value t207208[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t207209 = T6_86984; ({ const Value t207210[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t207209, NM(204), SITE(130704), t207210, uint32_t(1)); }); })}; invoke(t207207, NM(562), SITE(130705), t207208, uint32_t(2)); }); });
return undefined;
}
// strollers 110669
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88452 = c[0]; Value q2_88453 = c[1]; Value T6_88454 = c[2]; 
const Value t211002 = T6_88454; needObject(t211002); Value r4_88455 = get(t211002, NM(61), SITE(132836)); const Value t211006 = listOf(({ const Value t211003[] = {({ Value t211005 = get(K2_88452, NM(502), SITE(132837)); add(t211005, Value((num(({ const Value t211004[] = {Value(2.0)}; call(r4_88455, undefined, t211004, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_3453, undefined, t211003, uint32_t(3)); })); Value at19_88456 = element(t211006, 0.0); Value dir_88457 = element(t211006, 1.0); double u_88458 = (num(at19_88456) * num(dir_88457)); double k_88459 = double(i32(num(get(q2_88453, NM(495), SITE(132838)))) & i32(63.0)); bool onsand_88460 = less(get(q2_88453, NM(493), SITE(132839)), Value(60.0), 1);
if (onsand_88460) {
{
(void)({ const Value t211007[] = {K2_88452, ({ Value t211008 = get(q2_88453, NM(103), SITE(132840)); add(t211008, Value((num(dir_88457) * u_88458))); }), get(q2_88453, NM(493), SITE(132841)), Value(k_88459), made(SHAPE(1530), {dir_88457, Value((((num(get(K2_88452, NM(502), SITE(132842))) * 1.15) + k_88459) * 4.6))})}; call(G.swim_3428, undefined, t211007, uint32_t(5)); });
(void)({ const Value t211009[] = {K2_88452, ({ Value t211010 = add(get(q2_88453, NM(103), SITE(132843)), Value(0.8)); add(t211010, Value((num(dir_88457) * u_88458))); }), Value((num(get(q2_88453, NM(493), SITE(132844))) - 0.2)), Value((k_88459 + 5.0)), made(SHAPE(2118), {dir_88457, Value(0.97), Value(((((num(get(K2_88452, NM(502), SITE(132845))) * 1.15) + k_88459) + 5.0) * 4.6))})}; call(G.swim_3428, undefined, t211009, uint32_t(5)); });
}
} else {
{
(void)({ const Value t211011[] = {K2_88452, get(q2_88453, NM(103), SITE(132846)), get(q2_88453, NM(493), SITE(132847)), Value(k_88459), dir_88457, Value(u_88458)}; call(G.walk2_3427, undefined, t211011, uint32_t(6)); });
(void)({ const Value t211012[] = {K2_88452, add(get(q2_88453, NM(103), SITE(132848)), Value(0.8)), Value((num(get(q2_88453, NM(493), SITE(132849))) - 0.2)), Value((k_88459 + 5.0)), dir_88457, Value(u_88458), made(SHAPE(2076), {Value(2.0), TX(13204)})}; call(G.walk2_3427, undefined, t211012, uint32_t(7)); });
}
}
if (less(({ const Value t211013[] = {Value(3.0)}; call(r4_88455, undefined, t211013, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t211014 = K2_88452; ({ const Value t211015[] = {TX(966), ({ Value t211016 = get(q2_88453, NM(103), SITE(132850)); add(t211016, Value((num(dir_88457) * (u_88458 + 1.8)))); }), Value((num(get(q2_88453, NM(493), SITE(132851))) - 0.3)), made(SHAPE(1914), {dir_88457, Value((num(get(K2_88452, NM(502), SITE(132852))) * 8.0)), element(listed({TX(2172), TX(13396), TX(12839)}), Jmod(k_88459, 3.0))})}; invoke(t211014, NM(1152), SITE(132853), t211015, uint32_t(4)); }); });
}
return undefined;
}
// function 111075
Value w14680(const Call& c) { (void)c;     Value y_88798 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_88798) * 0.294))), y_88798}), listed({Value((num(y_88798) * 0.294)), y_88798})});
}
// flat8 111669
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value X_89059 = c[0]; Value z_89060 = c[1]; Value base11_89061 = c[2]; Value k_89062 = c[3]; Value sd_89063 = c[4]; 
Value n3_89064 = ({ const Value t212590[] = {sd_89063, k_89062, X_89059, z_89060}; call(G.roll4_3495, undefined, t212590, uint32_t(4)); });
return Value(({ double t212593 = ({ double t212591 = (num(base11_89061) - 0.8); (t212591 + ((Jmin(num(z_89060), 1400.0) * 0.0008) * num(n3_89064))); }); (t212593 + (less(z_89060, Value(1500.0), 1) ? (3.0 + ({ double t212592 = (0.0009 * num(z_89060)); (t212592 * num(add(Value(1.0), n3_89064))); })) : 0.0)); }));
}
// harvesters 113073
Value w14817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89710 = c[0]; Value i_89711 = c[1]; Value T6_89712 = c[2]; 
Value P15_89713 = ({ const Value t214677[] = {K2_89710, T6_89712}; call(G.P04_3484, undefined, t214677, uint32_t(2)); }); const Value t214678 = T6_89712; needObject(t214678); Value mat5_89714 = get(t214678, NM(559), SITE(135004)); Value r4_89715 = get(t214678, NM(61), SITE(135005));
(void)({ const Value t214679 = P15_89713; ({ const Value t214680[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t214681[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_89714, undefined, t214681, uint32_t(1)); })}; invoke(t214679, NM(476), SITE(135006), t214680, uint32_t(5)); }); });
(void)({ const Value t214682 = P15_89713; ({ const Value t214683[] = {listed({({ const Value t214684 = global(NM(122), SITE(135007)); ({ const Value t214685[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14818, "", 2, {}, 2))}; invoke(t214684, NM(123), SITE(135008), t214685, uint32_t(2)); }); })}), ({ const Value t214686[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_89714, undefined, t214686, uint32_t(1)); }), Value(1.4)}; invoke(t214682, NM(210), SITE(135009), t214683, uint32_t(3)); }); });
(void)({ const Value t214687 = P15_89713; ({ const Value t214688[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t214689[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_89714, undefined, t214689, uint32_t(1)); }), Value(false)}; invoke(t214687, NM(562), SITE(135010), t214688, uint32_t(3)); }); });
double u_89716 = (8.0 + (5.0 * std::sin((num(get(K2_89710, NM(502), SITE(135011))) * 0.05))));
(void)({ const Value t214690 = P15_89713; ({ const Value t214691[] = {Value((u_89716 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t214692[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_89714, undefined, t214692, uint32_t(1)); })}; invoke(t214690, NM(476), SITE(135012), t214691, uint32_t(5)); }); });
(void)({ const Value t214693 = P15_89713; ({ const Value t214694[] = {Value((u_89716 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t214695[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_89714, undefined, t214695, uint32_t(1)); })}; invoke(t214693, NM(476), SITE(135013), t214694, uint32_t(5)); }); });
(void)({ const Value t214696 = P15_89713; ({ const Value t214697[] = {Value((u_89716 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t214698[] = {K2_89710, Value(0.3)}; call(G.glass2_3492, undefined, t214698, uint32_t(2)); })}; invoke(t214696, NM(476), SITE(135014), t214697, uint32_t(5)); }); });
(void)({ const Value t214699 = P15_89713; ({ const Value t214700[] = {listed({listed({Value((u_89716 + 4.0)), Value(0.6)}), listed({Value((u_89716 + 6.6)), Value(0.1)}), listed({Value((u_89716 + 6.2)), Value(2.6)}), listed({Value((u_89716 + 4.0)), Value(3.2)})}), ({ const Value t214701[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_89714, undefined, t214701, uint32_t(1)); })}; invoke(t214699, NM(562), SITE(135015), t214700, uint32_t(2)); }); });
(void)({ const Value t214702 = P15_89713; ({ const Value t214703[] = {listed({listed({listed({Value((u_89716 - 3.6)), Value(3.0)}), listed({Value((u_89716 - 9.0)), Value(5.4)})})}), ({ const Value t214704[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_89714, undefined, t214704, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89713, NM(302), SITE(135016))))))}; invoke(t214702, NM(210), SITE(135017), t214703, uint32_t(3)); }); });
(void)({ const Value t214705 = P15_89713; ({ const Value t214706[] = {Value((u_89716 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t214707[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_89714, undefined, t214707, uint32_t(1)); })}; invoke(t214705, NM(476), SITE(135018), t214706, uint32_t(5)); }); });
Value s2_89717 = ({ const bool t214710 = less(({ const Value t214708[] = {K2_89710}; call(G.season2_3488, undefined, t214708, uint32_t(1)); }), Value(0.2), 1); !t214710 ? Value(t214710) : ({ const Value t214709[] = {K2_89710}; call(G.day13_3489, undefined, t214709, uint32_t(1)); }); });
for (Walk t214711(listed({listed({Value((u_89716 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_89716 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t214711.next();) { const Value t214712 = listOf(t214711.now()); Value a2_89720 = element(t214712, 0.0); Value q2_89721 = element(t214712, 1.0);
{
(void)({ const Value t214713 = P15_89713; ({ const Value t214714[] = {Value((num(a2_89720) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t214715[] = {q2_89721}; call(mat5_89714, undefined, t214715, uint32_t(1)); })}; invoke(t214713, NM(476), SITE(135019), t214714, uint32_t(5)); }); });
(void)({ const Value t214716 = P15_89713; ({ const Value t214717[] = {listed({listed({Value((num(a2_89720) - 3.8)), Value(3.5)}), listed({a2_89720, Value(4.4)}), listed({add(a2_89720, Value(3.8)), Value(3.5)})}), ({ const Value t214718[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_89714, undefined, t214718, uint32_t(1)); })}; invoke(t214716, NM(562), SITE(135020), t214717, uint32_t(2)); }); });
for (Walk t214719(listed({Value((-2.0)), Value(2.0)})); t214719.next();) { Value x_89722 = t214719.now();
(void)({ const Value t214720 = P15_89713; ({ const Value t214721[] = {add(a2_89720, x_89722), Value(0.8), Value(0.8), ({ const Value t214722[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_89714, undefined, t214722, uint32_t(1)); })}; invoke(t214720, NM(349), SITE(135021), t214721, uint32_t(4)); }); });
}
}
}
if (truthy(s2_89717)) {
{
{ double e_89723 = 0.0;
for (; (e_89723 < 8.0); (e_89723 = (e_89723 + 1.0))) {
{
Value v_89724 = ({ Value t214724 = get(K2_89710, NM(502), SITE(135022)); f417(t214724, 1.6, e_89723, Value(8.0), undefined); });
(void)({ const Value t214725 = P15_89713; ({ const Value t214726[] = {Value(((u_89716 - 9.0) - (num(v_89724) * 2.0))), Value((5.4 - ((num(v_89724) * num(v_89724)) * 1.6))), Value(0.12), ({ const Value t214727[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_89714, undefined, t214727, uint32_t(1)); }), Value(false)}; invoke(t214725, NM(349), SITE(135023), t214726, uint32_t(5)); }); });
}
} }
{ double e_89725 = 0.0;
for (; (e_89725 < 4.0); (e_89725 = (e_89725 + 1.0))) {
(void)({ Value t214738 = get(K2_89710, NM(186), SITE(135024)); Value t214739 = ({ const Value t214729 = P15_89713; ({ const Value t214730[] = {Value(((u_89716 + 2.0) - (e_89725 * 3.0)))}; invoke(t214729, NM(477), SITE(135025), t214730, uint32_t(1)); }); }); Value t214740 = ({ const Value t214731 = P15_89713; ({ const Value t214732[] = {Value((1.6 + (e_89725 * 0.4)))}; invoke(t214731, NM(560), SITE(135026), t214732, uint32_t(1)); }); }); double t214741 = ({ double t214733 = (1.4 + (0.5 * e_89725)); (t214733 * num(get(P15_89713, NM(302), SITE(135027)))); }); Value t214742 = ({ const Value t214734 = K2_89710; ({ const Value t214735[] = {({ const Value t214736 = get(K2_89710, NM(207), SITE(135028)); ({ const Value t214737[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t214736, NM(193), SITE(135029), t214737, uint32_t(1)); }); }), get(get(K2_89710, NM(207), SITE(135030)), NM(579), SITE(135031)), Value(0.3)}; invoke(t214734, NM(556), SITE(135032), t214735, uint32_t(3)); }); }); f425(t214738, t214739, t214740, t214741, t214742, Value(0.16), Value(e_89725)); });
} }
}
}
{ double e_89726 = 0.0;
for (; (e_89726 < 7.0); (e_89726 = (e_89726 + 1.0))) {
(void)({ const Value t214744 = K2_89710; ({ const Value t214745[] = {TX(13142), Value(({ double t214748 = ({ double t214746 = (num(get(i_89711, NM(103), SITE(135033))) - 30.0); (t214746 + (e_89726 * 4.4)); }); (t214748 + (2.0 * num(({ const Value t214747[] = {Value(e_89726)}; call(r4_89715, undefined, t214747, uint32_t(1)); })))); })), Value(({ Value t214750 = get(i_89711, NM(493), SITE(135034)); (num(t214750) - (2.0 * num(({ const Value t214749[] = {Value((e_89726 + 9.0))}; call(r4_89715, undefined, t214749, uint32_t(1)); })))); })), made(SHAPE(1931), {Value((less(({ const Value t214751[] = {Value((e_89726 + 20.0))}; call(r4_89715, undefined, t214751, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13439)})}; invoke(t214744, NM(1152), SITE(135035), t214745, uint32_t(4)); }); });
} }
(void)({ const Value t214752 = K2_89710; ({ const Value t214753[] = {made(SHAPE(520), {TX(180), Value((num(add(get(i_89711, NM(103), SITE(135036)), Value(u_89716))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1443), Value(0.0), Value(1.0), Value(!truthy(s2_89717))}), Value((num(get(i_89711, NM(493), SITE(135037))) - 1.0)), Value(function(w14819, "", 1, {K2_89710, i_89711}, 2))}; invoke(t214752, NM(1596), SITE(135038), t214753, uint32_t(3)); }); });
return undefined;
}
// padrow 113190
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89775 = c[0]; Value i_89776 = c[1]; Value T6_89777 = c[2]; 
Value P15_89778 = ({ const Value t214959[] = {K2_89775, T6_89777}; call(G.P04_3484, undefined, t214959, uint32_t(2)); }); const Value t214960 = T6_89777; needObject(t214960); Value mat5_89779 = get(t214960, NM(559), SITE(135135)); Value m3_89780 = get(t214960, NM(302), SITE(135136)); Value r4_89781 = get(t214960, NM(61), SITE(135137)); Value st6_89782 = ({ const Value t214961[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_89779, undefined, t214961, uint32_t(1)); }); Value con_89783 = ({ const Value t214962[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_89779, undefined, t214962, uint32_t(1)); });
for (Walk t214963(listed({Value((-150.0)), Value(60.0)})); t214963.next();) { Value x_89784 = t214963.now();
{
(void)({ const Value t214964 = P15_89778; ({ const Value t214965[] = {listed({listed({Value((num(x_89784) - 70.0)), Value(0.0)}), listed({Value((num(x_89784) - 30.0)), Value(11.0)}), listed({add(x_89784, Value(30.0)), Value(11.0)}), listed({add(x_89784, Value(56.0)), Value(0.0)})}), con_89783}; invoke(t214964, NM(562), SITE(135138), t214965, uint32_t(2)); }); });
(void)({ const Value t214966 = P15_89778; ({ const Value t214967[] = {listed({listed({listed({Value((num(x_89784) - 34.0)), Value(6.0)}), listed({Value((num(x_89784) - 34.0)), Value(150.0)})}), listed({listed({add(x_89784, Value(34.0)), Value(6.0)}), listed({add(x_89784, Value(34.0)), Value(150.0)})}), listed({listed({x_89784, Value((150.0 * 0.6))}), listed({x_89784, Value(11.0)})})}), st6_89782, Value(Jmax(1.1, (1.3 * num(m3_89780))))}; invoke(t214966, NM(210), SITE(135139), t214967, uint32_t(3)); }); });
(void)({ const Value t214968 = P15_89778; ({ const Value t214969[] = {listed({listed({listed({Value((num(x_89784) - 34.0)), Value(150.0)}), listed({x_89784, Value((160.0 * 0.75))}), listed({add(x_89784, Value(34.0)), Value(150.0)})})}), st6_89782, Value(0.7)}; invoke(t214968, NM(210), SITE(135140), t214969, uint32_t(3)); }); });
(void)({ const Value t214970 = P15_89778; ({ const Value t214971[] = {({ Arr* t214972 = array(3); t214972->push(listed({listed({Value((num(x_89784) - 12.0)), Value(11.0)}), listed({Value((num(x_89784) - 12.0)), Value(92.0)})})); t214972->push(listed({listed({Value((num(x_89784) - 4.0)), Value(11.0)}), listed({Value((num(x_89784) - 4.0)), Value(92.0)})})); spread(t214972, ({ const Value t214973 = global(NM(122), SITE(135141)); ({ const Value t214974[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14828, "", 2, {x_89784}, 2))}; invoke(t214973, NM(123), SITE(135142), t214974, uint32_t(2)); }); })); Value{t214972}; }), st6_89782, Value(Jmax(1.0, (0.9 * num(m3_89780))))}; invoke(t214970, NM(210), SITE(135143), t214971, uint32_t(3)); }); });
if (({ bool t214975 = less(x_89784, Value(0.0), 0); (t214975 == !!truthy(double(i32(num(get(i_89776, NM(492), SITE(135144)))) & i32(1.0)))); })) {
{
(void)({ const Value t214976 = P15_89778; ({ const Value t214977[] = {listed({listed({add(x_89784, Value(1.0)), Value(12.0)}), listed({add(x_89784, Value(1.0)), Value(66.0)}), listed({add(x_89784, Value(3.0)), Value(74.0)}), listed({add(x_89784, Value(5.0)), Value(66.0)}), listed({add(x_89784, Value(5.0)), Value(12.0)})}), ({ const Value t214978[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89779, undefined, t214978, uint32_t(1)); })}; invoke(t214976, NM(562), SITE(135145), t214977, uint32_t(2)); }); });
(void)({ const Value t214979 = P15_89778; ({ const Value t214980[] = {add(x_89784, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t214981[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_89779, undefined, t214981, uint32_t(1)); }), Value(false)}; invoke(t214979, NM(476), SITE(135146), t214980, uint32_t(6)); }); });
}
}
(void)({ const Value t214982 = P15_89778; ({ const Value t214983[] = {listed({listed({listed({add(x_89784, Value(62.0)), Value(0.0)}), listed({add(x_89784, Value(62.0)), Value(74.0)})}), listed({listed({add(x_89784, Value(74.0)), Value(0.0)}), listed({add(x_89784, Value(74.0)), Value(74.0)})})}), st6_89782, Value(Jmax(1.0, num(m3_89780)))}; invoke(t214982, NM(210), SITE(135147), t214983, uint32_t(3)); }); });
(void)({ const Value t214984 = P15_89778; ({ const Value t214985[] = {listed({listed({add(x_89784, Value(56.0)), Value(76.0)}), listed({add(x_89784, Value(58.0)), Value(92.0), add(x_89784, Value(68.0)), Value(92.0)}), listed({add(x_89784, Value(78.0)), Value(92.0), add(x_89784, Value(80.0)), Value(76.0)}), listed({add(x_89784, Value(68.0)), Value(70.0), add(x_89784, Value(56.0)), Value(76.0)})}), ({ const Value t214986[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_89779, undefined, t214986, uint32_t(1)); })}; invoke(t214984, NM(747), SITE(135148), t214985, uint32_t(2)); }); });
if (less(get(get(K2_89775, NM(207), SITE(135149)), NM(65), SITE(135150)), Value(0.01), 1)) {
(void)({ const Value t214987[] = {K2_89775, ({ const Value t214988 = P15_89778; ({ const Value t214989[] = {x_89784}; invoke(t214988, NM(477), SITE(135151), t214989, uint32_t(1)); }); }), ({ const Value t214990 = P15_89778; ({ const Value t214991[] = {Value(40.0)}; invoke(t214990, NM(560), SITE(135152), t214991, uint32_t(1)); }); }), Value((70.0 * num(m3_89780))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K2_89775, NM(207), SITE(135153)), NM(65), SITE(135154)))))}; call(G.glow3_3175, undefined, t214987, uint32_t(6)); });
}
(void)({ const Value t214992[] = {K2_89775, P15_89778, listed({listed({Value((num(x_89784) - 34.0)), Value(150.0)}), listed({add(x_89784, Value(34.0)), Value(150.0)}), listed({add(x_89784, Value(68.0)), Value(92.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214992, uint32_t(4)); });
}
}
return undefined;
}
// r 113854
Value w14901(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90204 = c.fn->held_()[0];  Value n3_90210 = c[0]; 
return ({ const Value t216177[] = {seed2_90204, n3_90210}; call(G.hash_268, undefined, t216177, uint32_t(2)); });
}
// tiles2 115906
Value w15089(const Call& c) { (void)c;     Value B14_90895 = c[0]; Value l_90896 = c[1]; Value q2_90897 = c[2]; 
(void)({ const Value t217366 = B14_90895; ({ const Value t217367[] = {l_90896, q2_90897, Value(0.5)}; invoke(t217366, NM(562), SITE(136547), t217367, uint32_t(3)); }); });
const Value t217368 = B14_90895; needObject(t217368); Value c2_90898 = get(t217368, NM(186), SITE(136548)); Value xs_90899 = ({ const Value t217369 = l_90896; ({ const Value t217370[] = {Value(function(w15090, "", 1, {}, 2))}; invoke(t217369, NM(16), SITE(136549), t217370, uint32_t(1)); }); }); Value ys_90900 = ({ const Value t217371 = l_90896; ({ const Value t217372[] = {Value(function(w15091, "", 1, {}, 2))}; invoke(t217371, NM(16), SITE(136550), t217372, uint32_t(1)); }); }); double x02_90901 = num(({ const Value t217373 = global(NM(14), SITE(136551)); ({ Arr* t217374 = array(1); spread(t217374, xs_90899); const Value t217374r = invoke(t217373, NM(134), SITE(136552), t217374->a, uint32_t(t217374->n)); keep(t217374); t217374r; }); })); double x12_90902 = num(({ const Value t217375 = global(NM(14), SITE(136553)); ({ Arr* t217376 = array(1); spread(t217376, xs_90899); const Value t217376r = invoke(t217375, NM(130), SITE(136554), t217376->a, uint32_t(t217376->n)); keep(t217376); t217376r; }); })); double y02_90903 = num(({ const Value t217377 = global(NM(14), SITE(136555)); ({ Arr* t217378 = array(1); spread(t217378, ys_90900); const Value t217378r = invoke(t217377, NM(134), SITE(136556), t217378->a, uint32_t(t217378->n)); keep(t217378); t217378r; }); })); double y12_90904 = num(({ const Value t217379 = global(NM(14), SITE(136557)); ({ Arr* t217380 = array(1); spread(t217380, ys_90900); const Value t217380r = invoke(t217379, NM(130), SITE(136558), t217380->a, uint32_t(t217380->n)); keep(t217380); t217380r; }); }));
(void)({ const Value t217381 = c2_90898; invoke(t217381, NM(35), SITE(136559), nullptr, uint32_t(0)); });
(void)({ const Value t217382 = B14_90895; ({ const Value t217383[] = {l_90896}; invoke(t217382, NM(314), SITE(136560), t217383, uint32_t(1)); }); });
(void)({ const Value t217384 = c2_90898; invoke(t217384, NM(277), SITE(136561), nullptr, uint32_t(0)); });
(void)({ const Value t217385 = c2_90898; invoke(t217385, NM(121), SITE(136562), nullptr, uint32_t(0)); });
{ double y_90907 = (y02_90903 + 0.34);
for (; (y_90907 < y12_90904); (void)(y_90907 = (y_90907 + 0.34))) {
(void)({ const Value t217387 = B14_90895; ({ const Value t217388[] = {listed({listed({Value(x02_90901), Value(y_90907)}), listed({Value(x12_90902), Value(y_90907)})}), null, Value(0.0), Value(0.22)}; invoke(t217387, NM(49), SITE(136563), t217388, uint32_t(4)); }); });
} }
(void)({ const Value t217389 = c2_90898; invoke(t217389, NM(40), SITE(136564), nullptr, uint32_t(0)); });
return undefined;
}
// function 115908
Value w15090(const Call& c) { (void)c;     Value p_90905 = c[0]; 
return element(p_90905, 0.0);
}
// hoop 116196
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91073 = c[0]; 
(void)({ const Value t217792 = B14_91073; ({ const Value t217793[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t217792, NM(49), SITE(136711), t217793, uint32_t(3)); }); });
(void)({ const Value t217794 = B14_91073; ({ const Value t217795[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE19_3644, Value(0.6)}; invoke(t217794, NM(476), SITE(136712), t217795, uint32_t(6)); }); });
(void)({ const Value t217796 = B14_91073; ({ const Value t217797[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t217796, NM(49), SITE(136713), t217797, uint32_t(3)); }); });
for (Walk t217798(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t217798.next();) { Value x_91074 = t217798.now();
(void)({ const Value t217799 = B14_91073; ({ const Value t217800[] = {listed({listed({x_91074, Value(6.2)}), listed({Value((1.32 + ((num(x_91074) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE19_3644, Value(0.03), Value(0.8)}; invoke(t217799, NM(49), SITE(136714), t217800, uint32_t(4)); }); });
}
(void)({ const Value t217801 = B14_91073; ({ const Value t217802[] = {TX(13591), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t217801, NM(39), SITE(136715), t217802, uint32_t(5)); }); });
return undefined;
}
// ramp 116208
Value w15121(const Call& c) { (void)c;     Value B14_91077 = c[0]; 
(void)({ const Value t217810 = B14_91077; ({ const Value t217811[] = {({ const Value t217812 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t217813[] = {Value(function(w15122, "", 2, {}, 2))}; invoke(t217812, NM(16), SITE(136719), t217813, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t217810, NM(562), SITE(136720), t217811, uint32_t(2)); }); });
(void)({ const Value t217814 = B14_91077; ({ const Value t217815[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t217814, NM(49), SITE(136721), t217815, uint32_t(3)); }); });
(void)({ const Value t217816 = B14_91077; ({ const Value t217817[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t217816, NM(49), SITE(136722), t217817, uint32_t(3)); }); });
return undefined;
}
// function 120906
Value w15399(const Call& c) { (void)c;   const double x_92248 = num(c.fn->held_()[0]); const double w_92250 = num(c.fn->held_()[1]); const double y_92249 = num(c.fn->held_()[2]); const double h4_92251 = num(c.fn->held_()[3]); const double k_92252 = num(c.fn->held_()[4]);  Value u_92253 = c[0]; 
return listed({listed({Value((x_92248 + (num(u_92253) * w_92250))), Value(((y_92249 - h4_92251) - ((num(u_92253) * k_92252) * 0.5)))}), listed({Value((x_92248 + (num(u_92253) * w_92250))), Value(((y_92249 + h4_92251) - ((num(u_92253) * k_92252) * 0.5)))})});
}
// N34 121466
Value w15447(const Call& c) { Globals& G = *now_; (void)c;     Value sd_92573 = c[0]; Value k_92574 = c[1]; Value X_92575 = c[2]; Value a2_92576 = c[3]; Value b_92577 = c[4]; Value c2_92578 = c[5]; 
return Value(({ double t221637 = ({ double t221635 = (num(({ const Value t221633[] = {sd_92573, k_92574, Value((num(X_92575) / num(a2_92576)))}; call(G.noise_269, undefined, t221633, uint32_t(3)); })) * 0.6); (t221635 + (num(({ const Value t221634[] = {sd_92573, add(k_92574, Value(40.0)), Value((num(X_92575) / num(b_92577)))}; call(G.noise_269, undefined, t221634, uint32_t(3)); })) * 0.27)); }); (t221637 + (num(({ const Value t221636[] = {sd_92573, add(k_92574, Value(80.0)), Value((num(X_92575) / num(c2_92578)))}; call(G.noise_269, undefined, t221636, uint32_t(3)); })) * 0.13)); }));
}
// flat9 121488
Value w15453(const Call& c) { Globals& G = *now_; (void)c;     Value X_92607 = c[0]; Value z_92608 = c[1]; Value base11_92609 = c[2]; Value k_92610 = c[3]; Value sd_92611 = c[4]; 
Value n3_92612 = ({ const Value t221692[] = {sd_92611, k_92610, X_92607, Value(((num(z_92608) * 0.42) + 230.0)), Value(((num(z_92608) * 0.15) + 70.0)), Value(((num(z_92608) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221692, uint32_t(6)); });
return Value(({ double t221699 = ({ double t221695 = ({ double t221694 = (num(base11_92609) - 0.3); (t221694 - (2.5 * num(({ const Value t221693[] = {z_92608, Value(70.0), Value(200.0)}; call(G.ease_267, undefined, t221693, uint32_t(3)); })))); }); (t221695 + ((Jmin(num(z_92608), 1600.0) * 0.006) * num(n3_92612))); }); (t221699 + (less(z_92608, Value(3000.0), 1) ? ({ double t221698 = (num(z_92608) * 0.05); (t221698 * num(({ const Value t221696[] = {({ const Value t221697[] = {n3_92612, Value((-0.3)), Value(0.7)}; call(G.ease_267, undefined, t221697, uint32_t(3)); })}; call(G.S18_3868, undefined, t221696, uint32_t(1)); }))); }) : 0.0)); }));
}
// function 121711
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value v_92630 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_92630) * G.WHITER_3881))));
}
// twigs 122031
Value w15521(const Call& c) { (void)c;     Value wide4_92935 = c[0]; Value low9_92936 = c[1]; Value rise_92937 = c[2]; 
return Value(function(w15522, "", 1, {rise_92937, wide4_92935, low9_92936}, 2));
}
// function 122105
Value w15532(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_93004 = c.fn->held_()[0]; const Value f3_93003 = c.fn->held_()[1];  Value set__93005 = c[0]; Value h4_93006 = c[1]; Value all6_93007 = c[2]; 
(void)(G.POOL3_3938 = all6_93007);
return ({ const Value t222323[] = {n3_93004, f3_93003}; call(set__93005, undefined, t222323, uint32_t(2)); });
}
// function 122114
Value w15536(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93014 = c.fn->held_()[0]; const Value b_93015 = c.fn->held_()[1]; const Value k_93013 = c.fn->held_()[2];  Value set__93016 = c[0]; Value h4_93017 = c[1]; Value all6_93018 = c[2]; 
(void)(G.POOL3_3938 = all6_93018);
(void)({ Value t222333 = G.HELD_3937; ({ const Value t222332 = listed({({ const Value t222329[] = {Value(6.0), ({ const Value t222330[] = {a2_93014}; call(G.mid3_3204, undefined, t222330, uint32_t(1)); })}; call(set__93016, undefined, t222329, uint32_t(2)); }), ({ const Value t222331[] = {Value(6.0), b_93015}; call(set__93016, undefined, t222331, uint32_t(2)); })}); put(t222333, k_93013, t222332); t222332; }); });
return element(element(G.HELD_3937, k_93013), 0.0);
}
// honestystall 126205
Value w15757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94396 = c[0]; Value q2_94397 = c[1]; Value T6_94398 = c[2]; 
Value P15_94399 = ({ const Value t225699[] = {K2_94396, T6_94398}; call(G.at11_4051, undefined, t225699, uint32_t(2)); }); Value f3_94400 = ({ const Value t225700[] = {K2_94396}; call(G.near6_3171, undefined, t225700, uint32_t(1)); }); Value d_94401 = ({ const Value t225701[] = {K2_94396}; call(G.dayOf2_3892, undefined, t225701, uint32_t(1)); }); Value G22_94402 = ((less(d_94401, Value(100.0), 0) || less(d_94401, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_94401, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t225702 = T6_94398; ({ const Value t225703[] = {get(T6_94398, NM(7), SITE(141071)), get(T6_94398, NM(8), SITE(141072)), Value(1.4)}; invoke(t225702, NM(239), SITE(141073), t225703, uint32_t(3)); }); });
(void)({ const Value t225704 = P15_94399; ({ const Value t225705[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t225706[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94400, undefined, t225706, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_94399, NM(302), SITE(141074))))))}; invoke(t225704, NM(210), SITE(141075), t225705, uint32_t(3)); }); });
for (Walk t225707(listed({Value(0.5), Value(1.05)})); t225707.next();) { Value y_94403 = t225707.now();
{
(void)({ const Value t225708 = P15_94399; ({ const Value t225709[] = {Value((-1.3)), y_94403, Value(2.6), Value(0.07), ({ const Value t225710[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_94400, undefined, t225710, uint32_t(1)); })}; invoke(t225708, NM(476), SITE(141076), t225709, uint32_t(5)); }); });
{ double e_94404 = 0.0;
for (; (e_94404 < 8.0); (e_94404 = (e_94404 + 1.0))) {
(void)({ const Value t225712 = P15_94399; ({ const Value t225713[] = {({ const Value t225714[] = {({ Value t225715 = get(q2_94397, NM(495), SITE(141077)); add(t225715, Value(e_94404)); }), Value(((-1.1) + (e_94404 * 0.32))), add(y_94403, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t225714, uint32_t(7)); }), ({ const Value t225716[] = {element(G22_94402, Jmod(({ double t225717 = e_94404; (t225717 + (less(y_94403, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_94400, undefined, t225716, uint32_t(1)); }), Value(false)}; invoke(t225712, NM(562), SITE(141078), t225713, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t225718 = P15_94399; ({ const Value t225719[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t225720[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_94400, undefined, t225720, uint32_t(1)); })}; invoke(t225718, NM(562), SITE(141079), t225719, uint32_t(2)); }); });
(void)({ const Value t225721 = P15_94399; ({ const Value t225722[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t225723[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_94400, undefined, t225723, uint32_t(1)); })}; invoke(t225721, NM(476), SITE(141080), t225722, uint32_t(5)); }); });
(void)({ const Value t225724 = P15_94399; ({ const Value t225725[] = {TX(13734), Value(0.0), Value(1.51), Value(0.2), ({ const Value t225726[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_94400, undefined, t225726, uint32_t(1)); })}; invoke(t225724, NM(39), SITE(141081), t225725, uint32_t(5)); }); });
(void)({ const Value t225727 = P15_94399; ({ const Value t225728[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t225729[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_94400, undefined, t225729, uint32_t(1)); })}; invoke(t225727, NM(476), SITE(141082), t225728, uint32_t(5)); }); });
return undefined;
}
// scarecrow 126339
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94496 = c[0]; Value q2_94497 = c[1]; Value T6_94498 = c[2]; 
Value P15_94499 = ({ const Value t226036[] = {K2_94496, T6_94498}; call(G.at11_4051, undefined, t226036, uint32_t(2)); }); Value f3_94500 = ({ const Value t226037[] = {K2_94496}; call(G.near6_3171, undefined, t226037, uint32_t(1)); });
(void)({ const Value t226038 = P15_94499; ({ const Value t226039[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t226040[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94500, undefined, t226040, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94499, NM(302), SITE(141279))))))}; invoke(t226038, NM(210), SITE(141280), t226039, uint32_t(3)); }); });
(void)({ const Value t226041 = P15_94499; ({ const Value t226042[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t226043[] = {({ Value t226044 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t226044, double(i32(Jmod(num(get(q2_94497, NM(495), SITE(141281))), 3.0)) | i32(0.0))); })}; call(f3_94500, undefined, t226043, uint32_t(1)); })}; invoke(t226041, NM(562), SITE(141282), t226042, uint32_t(2)); }); });
(void)({ const Value t226045 = P15_94499; ({ const Value t226046[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t226047[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_94500, undefined, t226047, uint32_t(1)); })}; invoke(t226045, NM(349), SITE(141283), t226046, uint32_t(4)); }); });
(void)({ const Value t226048 = P15_94499; ({ const Value t226049[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t226050[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_94500, undefined, t226050, uint32_t(1)); })}; invoke(t226048, NM(562), SITE(141284), t226049, uint32_t(2)); }); });
if (less(get(P15_94499, NM(302), SITE(141285)), Value(9.0), 1)) {
(void)({ const Value t226051 = P15_94499; ({ const Value t226052[] = {TX(13754), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t226051, NM(39), SITE(141286), t226052, uint32_t(5)); }); });
}
{ double e_94501 = 0.0;
for (; (e_94501 < 5.0); (e_94501 = (e_94501 + 1.0))) {
{
double a2_94502 = (3.0 + (e_94501 * 1.2));
(void)({ const Value t226054 = P15_94499; ({ const Value t226055[] = {listed({listed({listed({Value(a2_94502), Value(0.0)}), listed({Value(a2_94502), Value(0.9)})})}), ({ const Value t226056[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94500, undefined, t226056, uint32_t(1)); }), Value(1.0)}; invoke(t226054, NM(210), SITE(141287), t226055, uint32_t(3)); }); });
double s2_94503 = std::sin(({ double t226057 = (num(get(K2_94496, NM(502), SITE(141288))) * 6.0); (t226057 + e_94501); }));
(void)({ const Value t226058 = P15_94499; ({ const Value t226059[] = {listed({listed({listed({Value(a2_94502), Value(0.9)}), listed({Value((a2_94502 + 0.5)), Value((0.8 + (0.06 * s2_94503)))})})}), ({ const Value t226060 = K2_94496; ({ const Value t226061[] = {({ const Value t226062 = K2_94496; ({ const Value t226063[] = {({ const Value t226064 = get(K2_94496, NM(207), SITE(141289)); ({ const Value t226065[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t226064, NM(193), SITE(141290), t226065, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.3 + ((0.3 * s2_94503) * s2_94503)))}; invoke(t226062, NM(556), SITE(141291), t226063, uint32_t(3)); }); })}; invoke(t226060, NM(555), SITE(141292), t226061, uint32_t(1)); }); }), Value(1.2)}; invoke(t226058, NM(210), SITE(141293), t226059, uint32_t(3)); }); });
}
} }
return undefined;
}
// deckbox 126884
Value w15831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94913 = c[0]; Value q2_94914 = c[1]; Value T6_94915 = c[2]; 
Value P15_94916 = ({ const Value t227256[] = {K2_94913, T6_94915}; call(G.at11_4051, undefined, t227256, uint32_t(2)); }); Value f3_94917 = ({ const Value t227257[] = {K2_94913}; call(G.near6_3171, undefined, t227257, uint32_t(1)); }); Value k_94918 = ({ const Value t227258[] = {get(q2_94914, NM(495), SITE(141995)), Value(3.0)}; call(G.mod2_3958, undefined, t227258, uint32_t(2)); });
if (equal(k_94918, Value(0.0))) {
{
(void)({ const Value t227259 = P15_94916; ({ const Value t227260[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t227261[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94917, undefined, t227261, uint32_t(1)); })}; invoke(t227259, NM(476), SITE(141996), t227260, uint32_t(5)); }); });
(void)({ const Value t227262 = P15_94916; ({ const Value t227263[] = {TX(13799), Value(0.0), Value(0.36), Value(0.5), ({ const Value t227264[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_94917, undefined, t227264, uint32_t(1)); })}; invoke(t227262, NM(39), SITE(141997), t227263, uint32_t(5)); }); });
(void)({ const Value t227265 = P15_94916; ({ const Value t227266[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t227267 = K2_94913; ({ const Value t227268[] = {({ const Value t227269 = K2_94913; ({ const Value t227270[] = {({ const Value t227271 = get(K2_94913, NM(207), SITE(141998)); ({ const Value t227272[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t227271, NM(193), SITE(141999), t227272, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t227273[] = {K2_94913}; call(G.eve3_3904, undefined, t227273, uint32_t(1)); })}; invoke(t227269, NM(556), SITE(142000), t227270, uint32_t(3)); }); })}; invoke(t227267, NM(555), SITE(142001), t227268, uint32_t(1)); }); })}; invoke(t227265, NM(476), SITE(142002), t227266, uint32_t(5)); }); });
(void)({ const Value t227274 = P15_94916; ({ const Value t227275[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t227276[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94917, undefined, t227276, uint32_t(1)); }), Value(false)}; invoke(t227274, NM(562), SITE(142003), t227275, uint32_t(3)); }); });
}
} else {
if (equal(k_94918, Value(1.0))) {
{
(void)({ const Value t227277 = P15_94916; ({ const Value t227278[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t227279[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_94917, undefined, t227279, uint32_t(1)); })}; invoke(t227277, NM(476), SITE(142004), t227278, uint32_t(5)); }); });
(void)({ const Value t227280 = P15_94916; ({ const Value t227281[] = {TX(13800), Value(0.0), Value(1.3), Value(0.34), ({ const Value t227282[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_94917, undefined, t227282, uint32_t(1)); })}; invoke(t227280, NM(39), SITE(142005), t227281, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t227283[] = {K2_94913, P15_94916, Value(0.0), Value(3.2)}; call(G.mast3_4060, undefined, t227283, uint32_t(4)); });
(void)({ const Value t227284[] = {K2_94913, P15_94916, Value(0.0), Value(3.0), ({ const Value t227285[] = {K2_94913, get(q2_94914, NM(103), SITE(142006))}; call(G.limitOf_4063, undefined, t227285, uint32_t(2)); }), Value(0.46)}; call(G.ring3_4059, undefined, t227284, uint32_t(6)); });
}
}
}
return undefined;
}
// function 127302
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95168 = c[0]; Value X_95169 = c[1]; 
double m3_95170 = ({ Value t227946 = get(K2_95168, NM(116), SITE(142358)); (num(t227946) / num(add(Value(62.0), get(K2_95168, NM(587), SITE(142359))))); }); Value P15_95171 = ({ const Value t227947[] = {K2_95168, ({ const Value t227948 = K2_95168; ({ const Value t227949[] = {X_95169, Value(62.0)}; invoke(t227948, NM(592), SITE(142360), t227949, uint32_t(2)); }); }), ({ const Value t227950 = K2_95168; ({ const Value t227951[] = {({ const Value t227952 = get(K2_95168, NM(500), SITE(142361)); ({ const Value t227953[] = {X_95169}; invoke(t227952, NM(42), SITE(142362), t227953, uint32_t(1)); }); }), Value(62.0)}; invoke(t227950, NM(593), SITE(142363), t227951, uint32_t(2)); }); }), Value(m3_95170)}; call(G.pen6_3895, undefined, t227947, uint32_t(4)); });
(void)({ const double t227954 = 0.9; set(get(K2_95168, NM(186), SITE(142364)), NM(290), Value(t227954), SITE(142365)); t227954; });
(void)f3916(K2_95168, P15_95171, 0.0, 28.0, made(SHAPE(642), {Value(1.0), TX(2497)}));
return undefined;
}
// function 128123
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value e_95331 = c[0]; 
return ({ const Value t228088 = ({ const Value t228086[] = {e_95331}; call(G.fair4_4096, undefined, t228086, uint32_t(1)); }); !truthy(t228088) ? t228088 : Value(!truthy(({ const Value t228087[] = {e_95331}; call(G.white_4098, undefined, t228087, uint32_t(1)); }))); });
}
// function 128901
Value w16017(const Call& c) { (void)c;     Value o_95751 = c[0]; 
return o_95751;
}
// function 128902
Value w16018(const Call& c) { (void)c;   const Value Q6_95741 = c.fn->held_()[0]; const Value W9_95743 = c.fn->held_()[1];  Value o_95752 = c[0]; 
return f16015(({ const Value t228971[] = {o_95752}; call(Q6_95741, undefined, t228971, uint32_t(1)); }), W9_95743);
}
// coop 130843
Value w16108(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96166 = c[0]; Value sc_96167 = c[1]; Value L5_96168 = c[2]; Value i_96169 = c[3]; 
const Value t229468 = T6_96166; needObject(t229468); Value a2_96170 = get(t229468, NM(60), SITE(143359)); Value box11_96171 = get(t229468, NM(476), SITE(143360)); Value m3_96172 = get(i_96169, NM(103), SITE(143361)); Value steel_96173 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_96174 = 4.55; double w_96175 = 6.4;
(void)({ const Value t229469[] = {Value((num(m3_96172) - w_96175)), add(m3_96172, Value(w_96175)), Value(7.0), Value(17.6), Value(y_96174), Value((y_96174 + 0.42)), ({ const Value t229470 = sc_96167; ({ const Value t229471[] = {steel_96173}; invoke(t229470, NM(584), SITE(143362), t229471, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box11_96171, undefined, t229469, uint32_t(9)); });
(void)({ const Value t229472[] = {T6_96166, L5_96168, Value(((num(m3_96172) - w_96175) - 0.02)), add(add(m3_96172, Value(w_96175)), Value(0.02)), Value(6.98), Value(17.62), Value((y_96174 + 0.13)), Value((y_96174 + 0.29)), G.BARN_1284}; call(G.ring4_4284, undefined, t229472, uint32_t(9)); });
for (Walk t229473(listed({Value((-4.8)), Value(4.8)})); t229473.next();) { Value s2_96186 = t229473.now();
(void)({ const Value t229474[] = {Value((num(add(m3_96172, s2_96186)) - 0.09)), add(add(m3_96172, s2_96186), Value(0.09)), Value((G.P13_4270 - 0.09)), Value((G.P13_4270 + 0.09)), Value(0.15), Value(y_96174), steel_96173}; call(box11_96171, undefined, t229474, uint32_t(7)); });
}
Value wall6_96176 = (truthy(Jmod(num(get(i_96169, NM(492), SITE(143363))), 3.0)) ? steel_96173 : ({ const Value t229475[] = {i_96169}; call(G.brickOf_1285, undefined, t229475, uint32_t(1)); })); Value s0_96177 = add(m3_96172, Value(9.4)); Value s1_96178 = add(m3_96172, Value(14.2)); double o0_96179 = 28.0; double o1_96180 = 33.6; double O2_96181 = ((o0_96179 + o1_96180) / 2.0); double h4_96182 = 16.4; double r4_96183 = 18.2; Value cap5_96184 = ({ const Value t229476 = sc_96167; ({ const Value t229477[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t229476, NM(584), SITE(143364), t229477, uint32_t(1)); }); }); Value dark5_96185 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t229478[] = {s0_96177, s1_96178, Value(o0_96179), Value(o1_96180), Value((num(({ const Value t229479 = global(NM(14), SITE(143365)); ({ Arr* t229480 = array(2); t229480->push(Value(0.0)); spread(t229480, ({ const Value t229481 = listed({s0_96177, s1_96178}); ({ const Value t229482[] = {Value(function(w16109, "", 1, {Value(o0_96179), Value(o1_96180), T6_96166}, 2))}; invoke(t229481, NM(206), SITE(143366), t229482, uint32_t(1)); }); })); const Value t229480r = invoke(t229479, NM(134), SITE(143367), t229480->a, uint32_t(t229480->n)); keep(t229480); t229480r; }); })) - 0.25)), Value(h4_96182), wall6_96176}; call(box11_96171, undefined, t229478, uint32_t(7)); });
(void)({ const Value t229483 = L5_96168; ({ const Value t229484[] = {({ const Value t229485[] = {Value((num(s0_96177) - 0.3)), Value((o0_96179 - 0.3)), Value((h4_96182 - 0.1))}; call(a2_96170, undefined, t229485, uint32_t(3)); }), ({ const Value t229486[] = {Value((num(s0_96177) - 0.3)), Value((o1_96180 + 0.3)), Value((h4_96182 - 0.1))}; call(a2_96170, undefined, t229486, uint32_t(3)); }), ({ const Value t229487[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value((o1_96180 + 0.3)), Value(r4_96183)}; call(a2_96170, undefined, t229487, uint32_t(3)); }), ({ const Value t229488[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value((o0_96179 - 0.3)), Value(r4_96183)}; call(a2_96170, undefined, t229488, uint32_t(3)); }), cap5_96184, Value(3.0)}; invoke(t229483, NM(1749), SITE(143368), t229484, uint32_t(6)); }); });
(void)({ const Value t229489 = L5_96168; ({ const Value t229490[] = {({ const Value t229491[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value((o0_96179 - 0.3)), Value(r4_96183)}; call(a2_96170, undefined, t229491, uint32_t(3)); }), ({ const Value t229492[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value((o1_96180 + 0.3)), Value(r4_96183)}; call(a2_96170, undefined, t229492, uint32_t(3)); }), ({ const Value t229493[] = {add(s1_96178, Value(0.3)), Value((o1_96180 + 0.3)), Value((h4_96182 - 0.1))}; call(a2_96170, undefined, t229493, uint32_t(3)); }), ({ const Value t229494[] = {add(s1_96178, Value(0.3)), Value((o0_96179 - 0.3)), Value((h4_96182 - 0.1))}; call(a2_96170, undefined, t229494, uint32_t(3)); }), ({ const Value t229495[] = {cap5_96184, Value(0.8)}; call(G.dim6_4271, undefined, t229495, uint32_t(2)); }), Value(3.0)}; invoke(t229489, NM(1749), SITE(143369), t229490, uint32_t(6)); }); });
(void)({ const Value t229496 = L5_96168; ({ const Value t229497[] = {({ const Value t229498[] = {s1_96178, Value(o0_96179), Value(h4_96182)}; call(a2_96170, undefined, t229498, uint32_t(3)); }), ({ const Value t229499[] = {s0_96177, Value(o0_96179), Value(h4_96182)}; call(a2_96170, undefined, t229499, uint32_t(3)); }), ({ const Value t229500[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value(o0_96179), Value((r4_96183 - 0.1))}; call(a2_96170, undefined, t229500, uint32_t(3)); }), ({ const Value t229501[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value(o0_96179), Value((r4_96183 - 0.1))}; call(a2_96170, undefined, t229501, uint32_t(3)); }), ({ const Value t229502[] = {wall6_96176, Value(0.76)}; call(G.dim6_4271, undefined, t229502, uint32_t(2)); }), Value(3.0)}; invoke(t229496, NM(1749), SITE(143370), t229497, uint32_t(6)); }); });
{
double q2_96189 = 14.2;
(void)({ const Value t229503 = L5_96168; ({ const Value t229504[] = {({ const Value t229505[] = {Value((num(s0_96177) - 0.03)), Value((O2_96181 - 0.4)), Value(q2_96189)}; call(a2_96170, undefined, t229505, uint32_t(3)); }), ({ const Value t229506[] = {Value((num(s0_96177) - 0.03)), Value((O2_96181 + 0.4)), Value(q2_96189)}; call(a2_96170, undefined, t229506, uint32_t(3)); }), ({ const Value t229507[] = {Value((num(s0_96177) - 0.03)), Value((O2_96181 + 0.4)), Value((q2_96189 + 0.7))}; call(a2_96170, undefined, t229507, uint32_t(3)); }), ({ const Value t229508[] = {Value((num(s0_96177) - 0.03)), Value((O2_96181 - 0.4)), Value((q2_96189 + 0.7))}; call(a2_96170, undefined, t229508, uint32_t(3)); }), dark5_96185, Value(3.0)}; invoke(t229503, NM(1749), SITE(143371), t229504, uint32_t(6)); }); });
(void)({ const Value t229509 = L5_96168; ({ const Value t229510[] = {({ const Value t229511[] = {add(s0_96177, Value(2.8)), Value((o0_96179 - 0.03)), Value(q2_96189)}; call(a2_96170, undefined, t229511, uint32_t(3)); }), ({ const Value t229512[] = {add(s0_96177, Value(2.0)), Value((o0_96179 - 0.03)), Value(q2_96189)}; call(a2_96170, undefined, t229512, uint32_t(3)); }), ({ const Value t229513[] = {add(s0_96177, Value(2.0)), Value((o0_96179 - 0.03)), Value((q2_96189 + 0.7))}; call(a2_96170, undefined, t229513, uint32_t(3)); }), ({ const Value t229514[] = {add(s0_96177, Value(2.8)), Value((o0_96179 - 0.03)), Value((q2_96189 + 0.7))}; call(a2_96170, undefined, t229514, uint32_t(3)); }), dark5_96185, Value(3.0)}; invoke(t229509, NM(1749), SITE(143372), t229510, uint32_t(6)); }); });
(void)({ const Value t229515 = L5_96168; ({ const Value t229516[] = {({ const Value t229517[] = {Value((num(s0_96177) - 0.06)), Value((o0_96179 + 0.8)), Value(0.0)}; call(a2_96170, undefined, t229517, uint32_t(3)); }), ({ const Value t229518[] = {Value((num(s0_96177) - 0.06)), Value((o0_96179 + 1.0)), Value(0.0)}; call(a2_96170, undefined, t229518, uint32_t(3)); }), ({ const Value t229519[] = {Value((num(s0_96177) - 0.06)), Value((o0_96179 + 1.0)), Value(15.8)}; call(a2_96170, undefined, t229519, uint32_t(3)); }), ({ const Value t229520[] = {Value((num(s0_96177) - 0.06)), Value((o0_96179 + 0.8)), Value(15.8)}; call(a2_96170, undefined, t229520, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t229515, NM(1749), SITE(143373), t229516, uint32_t(6)); }); });
}
return Value(y_96174);
}
// ground 131508
Value w16170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96499 = c[0]; Value lat2_96500 = c[1]; 
Value c2_96501 = get(self, NM(186), SITE(143681)); Value p_96502 = ({ Obj* t230020 = object(4); t230020->put(NM(103), X_96499); t230020->put(NM(542), ({ const Value t230021 = get(c2_96501, NM(4), SITE(143682)); ({ const Value t230022[] = {X_96499}; invoke(t230021, NM(42), SITE(143683), t230022, uint32_t(1)); }); })); t230020->put(NM(1784), Value((num(({ const Value t230023[] = {({ const Value t230024 = get(c2_96501, NM(4), SITE(143684)); ({ const Value t230025[] = {X_96499}; invoke(t230024, NM(497), SITE(143685), t230025, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t230023, uint32_t(1)); })) - 30.0))); copyInto(t230020, ({ const Value t230026 = get(c2_96501, NM(174), SITE(143686)); ({ const Value t230027[] = {X_96499, Value(object())}; invoke(t230026, NM(1188), SITE(143687), t230027, uint32_t(2)); }); })); Value{t230020}; }); Value h4_96503 = ({ const Value t230028 = c2_96501; ({ const Value t230029[] = {p_96502, Value((-1.0)), Value((-num(lat2_96500))), X_96499}; invoke(t230028, NM(1264), SITE(143688), t230029, uint32_t(4)); }); }); Value w_96504 = ({ const Value t230030 = c2_96501; ({ const Value t230031[] = {X_96499, ({ const Value t230032 = c2_96501; ({ const Value t230033[] = {p_96502, lat2_96500}; invoke(t230032, NM(1807), SITE(143689), t230033, uint32_t(2)); }); }), h4_96503}; invoke(t230030, NM(1592), SITE(143690), t230031, uint32_t(3)); }); });
return (equal(w_96504, null) ? h4_96503 : Value(Jmax(num(h4_96503), num(w_96504))));
}
// lorry 132779
Value w16245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96965 = c[0]; Value d_96966 = c[1]; Value c2_96967 = c[2]; Value t230579 = c[3]; if (t230579.undef()) t230579 = Value(6.0); Value people9_96968 = t230579; 
(void)({ const Value t230580 = self; ({ const Value t230581[] = {add(X_96965, Value(3.0)), d_96966}; invoke(t230580, NM(81), SITE(144044), t230581, uint32_t(2)); }); });
Value D11_96969 = add(d_96966, Value(2.2)); Value hue3_96970 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t230582 = self; ({ const Value t230583[] = {X_96965, add(X_96965, Value(5.0)), d_96966, D11_96969, Value(0.95), Value(1.15), get(G.C2_4379, NM(53), SITE(144045))}; invoke(t230582, NM(476), SITE(144046), t230583, uint32_t(7)); }); });
(void)({ const Value t230584 = self; ({ const Value t230585[] = {X_96965, add(X_96965, Value(5.0)), Value(1.15), Value(1.95), d_96966, c2_96967}; invoke(t230584, NM(621), SITE(144047), t230585, uint32_t(6)); }); });
(void)({ const Value t230586 = self; ({ const Value t230587[] = {X_96965, add(X_96965, Value(5.0)), Value(1.15), Value(1.95), D11_96969, ({ const Value t230588[] = {c2_96967, Value(0.7)}; call(G.dim10_4378, undefined, t230588, uint32_t(2)); })}; invoke(t230586, NM(621), SITE(144048), t230587, uint32_t(6)); }); });
(void)({ const Value t230589 = self; ({ const Value t230590[] = {X_96965, d_96966, D11_96969, Value(1.15), Value(1.95), ({ const Value t230591[] = {c2_96967, Value(0.8)}; call(G.dim10_4378, undefined, t230591, uint32_t(2)); })}; invoke(t230589, NM(271), SITE(144049), t230590, uint32_t(6)); }); });
{ double i_96971 = 0.0;
for (; (i_96971 < 5.0); (i_96971 = (i_96971 + 1.0))) {
{
(void)({ const Value t230593 = self; ({ const Value t230594[] = {({ Value t230595 = add(X_96965, Value(0.12)); add(t230595, Value(i_96971)); }), ({ Value t230596 = add(X_96965, Value(0.88)); add(t230596, Value(i_96971)); }), Value(1.28), Value(1.8), Value((num(d_96966) - 0.012)), element(hue3_96970, Jmod(i_96971, 3.0))}; invoke(t230593, NM(621), SITE(144050), t230594, uint32_t(6)); }); });
(void)({ const Value t230597 = self; ({ const Value t230598[] = {({ Value t230599 = add(X_96965, Value(0.5)); add(t230599, Value(i_96971)); }), Value(1.54), Value(0.18), Value((num(d_96966) - 0.02)), (truthy(double(i32(i_96971) & i32(1.0))) ? c2_96967 : ({ const Value t230600[] = {c2_96967, Value(1.25)}; call(G.dim10_4378, undefined, t230600, uint32_t(2)); }))}; invoke(t230597, NM(349), SITE(144051), t230598, uint32_t(5)); }); });
}
} }
(void)({ const Value t230601 = self; ({ const Value t230602[] = {add(X_96965, Value(5.15)), add(X_96965, Value(6.9)), d_96966, D11_96969, Value(0.6), Value(2.5), ({ const Value t230603[] = {c2_96967, Value(1.04)}; call(G.dim10_4378, undefined, t230603, uint32_t(2)); })}; invoke(t230601, NM(476), SITE(144052), t230602, uint32_t(7)); }); });
(void)({ const Value t230604 = self; ({ const Value t230605[] = {add(X_96965, Value(5.5)), add(X_96965, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_96966) - 0.015)), get(G.C2_4379, NM(228), SITE(144053))}; invoke(t230604, NM(621), SITE(144054), t230605, uint32_t(6)); }); });
(void)({ const Value t230606 = self; ({ const Value t230607[] = {add(X_96965, Value(5.15)), add(X_96965, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_96966) - 0.1)), element(hue3_96970, 0.0)}; invoke(t230606, NM(621), SITE(144055), t230607, uint32_t(6)); }); });
{ double i_96972 = 0.0;
for (; (i_96972 < 6.0); (i_96972 = (i_96972 + 1.0))) {
(void)({ const Value t230609 = self; ({ const Value t230610[] = {({ Value t230611 = add(X_96965, Value(5.3)); add(t230611, Value((i_96972 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_96966) - 0.12)), (truthy(double(i32(i_96972) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_4379, NM(613), SITE(144056)))}; invoke(t230609, NM(349), SITE(144057), t230610, uint32_t(5)); }); });
} }
(void)({ const Value t230612 = self; ({ const Value t230613[] = {add(X_96965, Value(6.9)), add(d_96966, Value(0.1)), Value((num(D11_96969) - 0.1)), Value(1.5), Value(2.3), get(G.C2_4379, NM(228), SITE(144058))}; invoke(t230612, NM(271), SITE(144059), t230613, uint32_t(6)); }); });
(void)({ const Value t230614 = self; ({ const Value t230615[] = {listed({add(X_96965, Value(1.1)), add(X_96965, Value(5.9))}), Value((num(d_96966) - 0.03)), Value(0.5)}; invoke(t230614, NM(1555), SITE(144060), t230615, uint32_t(3)); }); });
{ double i_96973 = 0.0;
for (; less(Value(i_96973), people9_96968, 0); (i_96973 = (i_96973 + 1.0))) {
(void)({ const Value t230617 = self; ({ const Value t230618[] = {({ Value t230619 = add(X_96965, Value(0.35)); add(t230619, Value((Jmod(i_96973, 6.0) * 0.82))); }), ({ Value t230620 = add(d_96966, Value(0.45)); add(t230620, Value(((i_96973 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t230617, NM(1778), SITE(144061), t230618, uint32_t(3)); }); });
} }
return undefined;
}
// each 132945
Value w16262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97096 = c[0]; Value fn_97097 = c[1]; 
{ Box* i_97098 = box(Value(std::ceil((((num(get(self, NM(477), SITE(144194))) - 4.0) / num(e_97096)) - 0.000001))));
for (bool t230877 = false;; t230877 = true) { if (t230877) { i_97098 = box(i_97098->v); (i_97098->v = Value((num(i_97098->v) + 1.0)));
 } if (!({ double t230878 = (num(i_97098->v) * num(e_97096)); less(Value(t230878), add(get(self, NM(477), SITE(144195)), Value(29.999)), 0); })) break;
(void)({ const Value t230879[] = {Value((num(i_97098->v) * num(e_97096))), i_97098->v, Value(function(w16263, "", 0, {Value(reinterpret_cast<uint64_t>(i_97098), 0), self}, 2))}; call(fn_97097, undefined, t230879, uint32_t(3)); });
} }
return undefined;
}
// build 135981
Value w16488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98348 = c[0]; Value L5_98349 = c[1]; Value out10_98350 = c[2]; Value M7_98351 = c[3]; Value len3_98352 = c[4]; Value step5_98353 = c[5]; Value fine2_98354 = c[6]; 
Box* kit5_98366 = box();
Value S03_98355 = get(out10_98350, NM(103), SITE(145897)); Value S110_98356 = add(S03_98355, len3_98352); Value cache2_98357 = construct(global(NM(679), SITE(145898)), nullptr, uint32_t(0)); Value F6_98358 = Value(function(w16489, "F6", 1, {cache2_98357, sc_98348, out10_98350}, 2)); Value sheets2_98359 = construct(global(NM(306), SITE(145899)), nullptr, uint32_t(0));
(void)({ const Value t233954 = out10_98350; set(self, NM(143), t233954, SITE(145900)); t233954; });
Value pt_98360 = Value(function(w16490, "pt", 3, {out10_98350}, 2)); Value W9_98361 = Value(function(w16491, "W9", 2, {S03_98355}, 2));
Value band7_98362 = Value(function(w16492, "band7", 7, {F6_98358, L5_98349, pt_98360, W9_98361, cache2_98357, sc_98348, out10_98350, S03_98355}, 2));
Value across4_98363 = Value(function(w16494, "across4", 7, {F6_98358, L5_98349, pt_98360, cache2_98357, sc_98348, out10_98350}, 2));
Value line10_98364 = Value(function(w16495, "line10", 3, {}, 2));
Value bore2_98365 = Value(function(w16498, "bore2", 2, {M7_98351, Value(reinterpret_cast<uint64_t>(kit5_98366), 0), self}, 2)); kit5_98366->v = made(SHAPE(2281), {sc_98348, L5_98349, out10_98350, M7_98351, F6_98358, pt_98360, band7_98362, across4_98363, line10_98364, fine2_98354, step5_98353, S03_98355, S110_98356, W9_98361});
(void)({ const Value t233955 = Value(array()); set(self, NM(211), t233955, SITE(145901)); t233955; });
if (truthy(get(M7_98351, NM(174), SITE(145902)))) {
{
Value t_98420 = get(M7_98351, NM(174), SITE(145903));
double x_98421 = Jmax(num(get(t_98420, NM(103), SITE(145904))), num(S03_98355));
for (Walk t233956(({ const Value t233958 = ({ Arr* t233957 = array(1); spread(t233957, get(M7_98351, NM(102), SITE(145905))); Value{t233957}; }); ({ const Value t233959[] = {Value(function(w16500, "", 2, {}, 2))}; invoke(t233958, NM(78), SITE(145906), t233959, uint32_t(1)); }); })); t233956.next();) { Value h4_98424 = t233956.now();
{
double a2_98425 = Jmax(num(get(h4_98424, NM(60), SITE(145907))), num(S03_98355)); double b_98426 = Jmin(num(get(h4_98424, NM(129), SITE(145908))), num(S110_98356));
if (({ Value t233960 = get(h4_98424, NM(60), SITE(145909)); less(t233960, Value(x_98421), 1); })) {
(void)({ const Value t233961[] = {Value(x_98421), Value(Jmin(num(get(h4_98424, NM(60), SITE(145910))), num(S110_98356)))}; call(bore2_98365, undefined, t233961, uint32_t(2)); });
}
if ((b_98426 > a2_98425)) {
(void)({ const Value t233962 = self; ({ const Value t233963[] = {kit5_98366->v, t_98420, h4_98424, Value(a2_98425), Value(b_98426)}; invoke(t233962, NM(1709), SITE(145911), t233963, uint32_t(5)); }); });
}
(void)(x_98421 = ({ double t233964 = x_98421; Jmax(t233964, num(get(h4_98424, NM(129), SITE(145912)))); }));
}
}
if (({ double t233965 = x_98421; (t233965 < Jmin(num(get(t_98420, NM(101), SITE(145913))), num(S110_98356))); })) {
(void)({ const Value t233966[] = {Value(x_98421), Value(Jmin(num(get(t_98420, NM(101), SITE(145914))), num(S110_98356)))}; call(bore2_98365, undefined, t233966, uint32_t(2)); });
}
}
}
for (Walk t233967(get(M7_98351, NM(3332), SITE(145915))); t233967.next();) { Value q2_98427 = t233967.now();
if ((less(get(q2_98427, NM(129), SITE(145916)), S03_98355, 1) && less(get(q2_98427, NM(60), SITE(145917)), S110_98356, 0))) {
(void)({ const Value t233968 = self; ({ const Value t233969[] = {kit5_98366->v, q2_98427}; invoke(t233968, NM(1184), SITE(145918), t233969, uint32_t(2)); }); });
}
}
for (Walk t233970(get(M7_98351, NM(3423), SITE(145919))); t233970.next();) { Value d_98428 = t233970.now();
(void)({ const Value t233971 = self; ({ const Value t233972[] = {kit5_98366->v, d_98428}; invoke(t233971, NM(1060), SITE(145920), t233972, uint32_t(2)); }); });
}
Value add11_98367 = Value(function(w16501, "add11", 3, {sheets2_98359, S03_98355, S110_98356, out10_98350, self}, 2));
for (Walk t233973(get(M7_98351, NM(102), SITE(145921))); t233973.next();) { Value h4_98435 = t233973.now();
if ((less(get(h4_98435, NM(129), SITE(145922)), S03_98355, 1) && less(get(h4_98435, NM(60), SITE(145923)), S110_98356, 0))) {
(void)({ const Value t233974[] = {h4_98435, get(h4_98435, NM(60), SITE(145924)), get(h4_98435, NM(129), SITE(145925))}; call(add11_98367, undefined, t233974, uint32_t(3)); });
}
}
for (Walk t233975(get(M7_98351, NM(3423), SITE(145926))); t233975.next();) { Value d_98436 = t233975.now();
if ((less(({ Value t233976 = get(d_98436, NM(331), SITE(145927)); add(t233976, get(d_98436, NM(329), SITE(145928))); }), S03_98355, 1) && less(Value(({ Value t233977 = get(d_98436, NM(331), SITE(145929)); (num(t233977) - num(get(d_98436, NM(329), SITE(145930)))); })), S110_98356, 0))) {
(void)({ const Value t233978[] = {d_98436, Value(({ Value t233979 = get(d_98436, NM(331), SITE(145931)); (num(t233979) - num(get(d_98436, NM(329), SITE(145932)))); })), ({ Value t233980 = get(d_98436, NM(331), SITE(145933)); add(t233980, get(d_98436, NM(329), SITE(145934))); })}; call(add11_98367, undefined, t233978, uint32_t(3)); });
}
}
for (Walk t233981(get(M7_98351, NM(3332), SITE(145935))); t233981.next();) { Value q2_98437 = t233981.now();
if ((less(get(q2_98437, NM(129), SITE(145936)), S03_98355, 1) && less(get(q2_98437, NM(60), SITE(145937)), S110_98356, 0))) {
(void)({ const Value t233982[] = {q2_98437, get(q2_98437, NM(60), SITE(145938)), get(q2_98437, NM(129), SITE(145939))}; call(add11_98367, undefined, t233982, uint32_t(3)); });
}
}
(void)({ const Value t233984 = ({ Arr* t233983 = array(1); spread(t233983, sheets2_98359); Value{t233983}; }); set(out10_98350, NM(2796), t233984, SITE(145940)); t233984; });
if (truthy(lengthOf(get(self, NM(211), SITE(145941)), SITE(145942)))) {
(void)({ const Value t233985 = get(out10_98350, NM(663), SITE(145943)); ({ const Value t233986[] = {made(SHAPE(2282), {TX(13883), Value(true), Value(true), add(S03_98355, Value((num(len3_98352) / 2.0))), ({ const Value t233987 = get(self, NM(522), SITE(145944)); ({ const Value t233988[] = {TX(2575), ({ const Value t233989[] = {get(self, NM(211), SITE(145945))}; construct(global(NM(205), SITE(145946)), t233989, uint32_t(1)); })}; invoke(t233987, NM(1889), SITE(145947), t233988, uint32_t(2)); }); })})}; invoke(t233985, NM(2), SITE(145948), t233986, uint32_t(1)); }); });
}
(void)({ const Value t233990 = null; set(self, NM(211), t233990, SITE(145949)); t233990; });
return undefined;
}
// function 136532
Value w16628(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99117 = c[0]; 
return add(({ const Value t235056[] = {f3_99117}; call(o_99104, undefined, t235056, uint32_t(1)); }), Value(e_99108));
}
// P15 136668
Value f16682(double e_99362, double r4_99363, double u_99364, Value pt_99357, Value f3_99358, Value o_99359, Value Q6_99347, Value wd_99351) { 
Value p_99365 = ({ const Value t235307[] = {f3_99358, add(add(o_99359, Value((num(get(Q6_99347, NM(271), SITE(146659))) * 9.0))), Value(((std::sin(e_99362) * r4_99363) * 24.0))), Value(u_99364)}; call(pt_99357, undefined, t235307, uint32_t(3)); }); double d_99366 = (((std::cos(e_99362) * r4_99363) * num(wd_99351)) * 1.15);
return listed({({ Value t235308 = element(p_99365, 0.0); add(t235308, Value((num(get(f3_99358, NM(126), SITE(146660))) * d_99366))); }), element(p_99365, 1.0), Value(({ Value t235309 = element(p_99365, 2.0); (num(t235309) - (num(get(f3_99358, NM(186), SITE(146661))) * d_99366)); }))});
}
// look 136770
Value w16695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99404 = (truthy(get(get(self, NM(806), SITE(146783)), NM(1710), SITE(146784))) ? (less(get(get(self, NM(806), SITE(146773)), NM(271), SITE(146774)), Value(0.0), 1) ? Value((num(get(get(self, NM(806), SITE(146769)), NM(60), SITE(146770))) - 20.0)) : add(get(get(self, NM(806), SITE(146771)), NM(129), SITE(146772)), Value(20.0))) : (({ Value t235403 = get(get(self, NM(806), SITE(146781)), NM(60), SITE(146782)); !equal(t235403, ({ 0.0; undefined; })); }) ? Value((num(({ Value t235402 = get(get(self, NM(806), SITE(146775)), NM(60), SITE(146776)); add(t235402, get(get(self, NM(806), SITE(146777)), NM(129), SITE(146778))); })) / 2.0)) : get(get(self, NM(806), SITE(146779)), NM(331), SITE(146780)))); Value n3_99405 = ({ const Value t235404 = get(self, NM(1416), SITE(146785)); ({ const Value t235405[] = {s2_99404}; invoke(t235404, NM(3436), SITE(146786), t235405, uint32_t(1)); }); });
if ((std::fabs((num(n3_99405) - num(get(self, NM(126), SITE(146787))))) > 0.04)) {
{
(void)({ const Value t235406 = n3_99405; set(self, NM(126), t235406, SITE(146788)); t235406; });
if (truthy(get(self, NM(2098), SITE(146789)))) {
(void)({ const Value t235409 = ({ const Value t235407 = get(self, NM(100), SITE(146790)); ({ const Value t235408[] = {Value(function(w16696, "", 1, {}, 2))}; invoke(t235407, NM(70), SITE(146791), t235408, uint32_t(1)); }); }); set(self, NM(1756), t235409, SITE(146792)); t235409; });
}
}
}
return undefined;
}
// flank3 137620
Value w16768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99777 = c[0]; Value col_99778 = c[1]; Value tone3_99779 = c[2]; 
if (truthy(({ const Value t236006 = ({ const Value t236005 = ({ const Value t236004 = ({ const bool t236003 = !truthy(get(s2_99777, NM(186), SITE(147336))); t236003 ? Value(t236003) : get(tone3_99779, NM(607), SITE(147337)); }); truthy(t236004) ? t236004 : Value(!truthy(get(tone3_99779, NM(1128), SITE(147338)))); }); truthy(t236005) ? t236005 : Value(less(get(s2_99777, NM(4), SITE(147339)), Value(2.5), 0)); }); truthy(t236006) ? t236006 : Value(!equal(get(s2_99777, NM(83), SITE(147340)), TX(2613))); }))) {
return col_99778;
}
Value l_99780 = Value(array());
for (Walk t236007(listed({Value(0.04), Value(0.96)})); t236007.next();) { Value u_99782 = t236007.now();
for (Walk t236008(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t236008.next();) { Value v_99783 = t236008.now();
{
Value x_99784 = ({ Value t236009 = get(s2_99777, NM(321), SITE(147341)); add(t236009, Value((num(u_99782) * num(get(s2_99777, NM(4), SITE(147342)))))); }); Value y_99785 = ({ Value t236010 = get(s2_99777, NM(368), SITE(147343)); add(t236010, Value((num(v_99783) * num(get(s2_99777, NM(140), SITE(147344)))))); });
if (truthy(({ const Value t236011[] = {get(s2_99777, NM(124), SITE(147345)), x_99784, y_99785}; call(G.inside10_4500, undefined, t236011, uint32_t(3)); }))) {
(void)({ const Value t236012 = l_99780; ({ const Value t236013[] = {({ const Value t236014 = tone3_99779; ({ const Value t236015[] = {x_99784, y_99785}; invoke(t236014, NM(1128), SITE(147346), t236015, uint32_t(2)); }); })}; invoke(t236012, NM(2), SITE(147347), t236013, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_99780, SITE(147348)), Value(5.0), 0)) {
return col_99778;
}
(void)({ const Value t236016 = l_99780; ({ const Value t236017[] = {Value(function(w16769, "", 2, {}, 2))}; invoke(t236016, NM(78), SITE(147349), t236017, uint32_t(1)); }); });
Value m3_99781 = element(l_99780, std::floor((num(lengthOf(l_99780, SITE(147350))) * 0.6)));
return (({ Value t236020 = ({ const Value t236018[] = {m3_99781}; call(G.lum_4501, undefined, t236018, uint32_t(1)); }); less(t236020, add(({ const Value t236019[] = {col_99778}; call(G.lum_4501, undefined, t236019, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_99781 : col_99778);
}
// read4 138167
Value w16781(const Call& c) { Globals& G = *now_; (void)c;     Value what_99821 = c[0]; Value ground8_99822 = c[1]; 
Value H7_99823 = (truthy(ground8_99822) ? ({ Obj* t236080 = object(2); copyInto(t236080, ({ const Value t236081[] = {what_99821}; call(G.hintOf_4538, undefined, t236081, uint32_t(1)); })); t236080->put(NM(640), ground8_99822); Value{t236080}; }) : ({ const Value t236082[] = {what_99821}; call(G.hintOf_4538, undefined, t236082, uint32_t(1)); }));
return (truthy(get(H7_99823, NM(212), SITE(147387))) ? null : Value(function(w16782, "", 1, {H7_99823}, 2)));
}
// worn 141017
Value w16928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100246 = c[0]; Value side8_100247 = c[1]; Value h4_100248 = c[2]; Value d_100249 = c[3]; 
Value H7_100250 = ({ const Value t237184 = get(p_100246, NM(542), SITE(148209)); !t237184.none() ? t237184 : ({ const Value t237182 = get(self, NM(4), SITE(148210)); ({ const Value t237183[] = {get(p_100246, NM(103), SITE(148211))}; invoke(t237182, NM(42), SITE(148212), t237183, uint32_t(1)); }); }); }); double rise_100251 = ((num(h4_100248) - num(H7_100250)) - 3.0); Value X_100252 = get(p_100246, NM(103), SITE(148213));
if (truthy(({ const Value t237187 = ({ const Value t237186 = ({ const Value t237185 = get(self, NM(606), SITE(148214)); truthy(t237185) ? t237185 : get(get(self, NM(4), SITE(148215)), NM(482), SITE(148216)); }); truthy(t237186) ? t237186 : Value(less(d_100249, Value(24.0), 0)); }); truthy(t237187) ? t237187 : Value((rise_100251 < 2.0)); }))) {
return h4_100248;
}
Value steep3_100253 = ({ const Value t237188[] = {Value((rise_100251 / num(d_100249))), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t237188, uint32_t(3)); });
if (less(steep3_100253, Value(0.02), 0)) {
return h4_100248;
}
Value sd_100254 = ({ Value t237189 = get(get(self, NM(4), SITE(148217)), NM(492), SITE(148218)); add(t237189, Value((less(side8_100247, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_100255 = add(X_100252, Value((34.0 * num(({ const Value t237190[] = {sd_100254, Value(1400.0), Value((num(d_100249) / 130.0)), Value((num(X_100252) / 420.0))}; call(G.noise2_270, undefined, t237190, uint32_t(4)); }))))); Value far8_100256 = ({ const Value t237191[] = {d_100249, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t237191, uint32_t(3)); }); double a2_100258 = (less(far8_100256, Value(1.0), 0) ? ({ double t237193 = f16929(({ const Value t237192[] = {sd_100254, Value(1401.0), Value((num(x_100255) / 62.0))}; call(G.noise_269, undefined, t237192, uint32_t(3)); })); (t237193 * (1.0 - num(far8_100256))); }) : 0.0); double b_100259 = f16929(({ const Value t237194[] = {sd_100254, Value(1402.0), Value((num(x_100255) / 190.0)), Value((num(d_100249) / 1500.0))}; call(G.noise2_270, undefined, t237194, uint32_t(4)); }));
return Value((num(h4_100248) - ({ double t237196 = ((num(steep3_100253) * num(({ const Value t237195[] = {d_100249, Value(24.0), Value(75.0)}; call(G.ease_267, undefined, t237195, uint32_t(3)); }))) * Jmin(44.0, (rise_100251 * 0.22))); (t237196 * ((0.55 * a2_100258) + ((0.45 + (0.55 * num(far8_100256))) * b_100259))); })));
}
// function 141175
Value w16946(const Call& c) { Globals& G = *now_; (void)c;   const double a2_100403 = num(c.fn->held_()[0]);  Value b_100404 = c[0]; 
return Value((((!truthy(get(b_100404, NM(137), SITE(148395))) && less(get(b_100404, NM(718), SITE(148396)), Value(7.0), 1)) && ({ Value t237450 = get(b_100404, NM(103), SITE(148397)); less(t237450, Value(((a2_100403 + G.PIECE_4679) + 130.0)), 0); })) && less(get(b_100404, NM(101), SITE(148398)), Value((a2_100403 - 130.0)), 1)));
}
// function 141817
Value w17052(const Call& c) { (void)c;   const Value X2_100996 = c.fn->held_()[0]; const Value r4_100997 = c.fn->held_()[1];  Value q2_100998 = c[0]; 
return Value((less(X2_100996, Value(((num(get(q2_100998, NM(103), SITE(149501))) - num(r4_100997)) - 20.0)), 1) && less(X2_100996, add(add(get(q2_100998, NM(101), SITE(149502)), r4_100997), Value(20.0)), 0)));
}
// function 141817
Value w17055(const Call& c) { (void)c;   const Value X2_100996 = c.fn->held_()[0]; const Value r4_100997 = c.fn->held_()[1];  Value q2_101001 = c[0]; 
return Value(({ double t238714 = std::fabs((num(X2_100996) - num(get(q2_101001, NM(103), SITE(149507))))); less(Value(t238714), add(Value(60.0), r4_100997), 0); }));
}
// r4 142321
Value f17149(double e2_101522, Value sd_101489, Box* i_101495, Box* k_101496, Value t_101494) { Globals& G = *now_; 
return ({ const Value t239660[] = {sd_101489, Value((1220.0 + e2_101522)), ({ double t239661 = (num(i_101495->v) * 64.0); add(Value(t239661), k_101496->v); }), Value(double(i32(num(get(t_101494, NM(103), SITE(150308)))) | i32(0.0)))}; call(G.hash_268, undefined, t239660, uint32_t(4)); });
}
// rise 142910
Value w17219(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_102028 = c.fn->held_()[0]; const Value out10_102020 = c.fn->held_()[1]; const double lat2_102027 = num(c.fn->held_()[2]); const Value sg_102026 = c.fn->held_()[3]; const Value i_102019 = c.fn->held_()[4];  Value X_102039 = c[0]; 
(void)(X_102039 = Value(Jround(num(X_102039))));
Value v_102040 = ({ const Value t240818 = hs_102028; ({ const Value t240819[] = {X_102039}; invoke(t240818, NM(75), SITE(151652), t240819, uint32_t(1)); }); });
if (({ Value t240820 = v_102040; equal(t240820, ({ 0.0; undefined; })); })) {
{
Value p_102041 = ({ const Value t240821 = self; ({ const Value t240822[] = {X_102039, out10_102020}; invoke(t240821, NM(178), SITE(151653), t240822, uint32_t(2)); }); }); double o_102042 = std::fabs(lat2_102027);
(void)(v_102040 = Value(({ Value t240834 = ({ const Value t240823 = self; ({ const Value t240824[] = {({ Obj* t240825 = object(2); copyInto(t240825, p_102041); t240825->put(NM(103), X_102039); Value{t240825}; }), sg_102026, Value(o_102042), ({ const Value t240826 = self; ({ const Value t240827[] = {p_102041, Value(lat2_102027)}; invoke(t240826, NM(1807), SITE(151654), t240827, uint32_t(2)); }); })}; invoke(t240823, NM(989), SITE(151655), t240824, uint32_t(4)); }); }); (num(t240834) - num(({ const Value t240828 = get(self, NM(3389), SITE(151656)); ({ const Value t240829[] = {({ Value t240833 = get(i_102019, NM(1937), SITE(151657)); add(t240833, Value(({ double t240832 = ({ double t240831 = ({ Value t240830 = X_102039; (num(t240830) - num(get(i_102019, NM(477), SITE(151658)))); }); (t240831 - (num(get(i_102019, NM(997), SITE(151659))) / 2.0)); }); (t240832 * (-num(sg_102026))); }))); }), get(i_102019, NM(493), SITE(151660))}; invoke(t240828, NM(81), SITE(151661), t240829, uint32_t(2)); }); }))); })));
(void)({ const Value t240835 = hs_102028; ({ const Value t240836[] = {X_102039, v_102040}; invoke(t240835, NM(76), SITE(151662), t240836, uint32_t(2)); }); });
}
}
return v_102040;
}
// path3 143604
Value w17283(const Call& c) { Globals& G = *now_; (void)c;     Value d_102448 = c[0]; 
Value p_102449 = ({ const Value t241902 = G.kept14_4734; ({ const Value t241903[] = {d_102448}; invoke(t241902, NM(75), SITE(152790), t241903, uint32_t(1)); }); });
if (!truthy(p_102449)) {
{
if (less(get(G.kept14_4734, NM(111), SITE(152791)), Value(4000.0), 1)) {
(void)({ const Value t241904 = G.kept14_4734; invoke(t241904, NM(530), SITE(152792), nullptr, uint32_t(0)); });
}
Value a2_102450 = ({ const Value t241905[] = {d_102448}; construct(global(NM(274), SITE(152793)), t241905, uint32_t(1)); }); Value b_102451 = construct(global(NM(274), SITE(152794)), nullptr, uint32_t(0));
(void)({ const Value t241906 = b_102451; ({ const Value t241907[] = {a2_102450, G.M6_4733}; invoke(t241906, NM(379), SITE(152795), t241907, uint32_t(2)); }); });
Value both2_102452 = ({ const Value t241908[] = {a2_102450}; construct(global(NM(274), SITE(152796)), t241908, uint32_t(1)); });
(void)({ const Value t241909 = both2_102452; ({ const Value t241910[] = {b_102451}; invoke(t241909, NM(379), SITE(152797), t241910, uint32_t(1)); }); });
(void)({ const Value t241911 = G.kept14_4734; ({ const Value t241912[] = {d_102448, (p_102449 = listed({a2_102450, both2_102452, b_102451}))}; invoke(t241911, NM(76), SITE(152798), t241912, uint32_t(2)); }); });
}
}
return p_102449;
}
// grad 143677
Value w17298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102497 = c[0]; Value g_102498 = c[1]; Value stops2_102499 = c[2]; 
for (Walk t242007(stops2_102499); t242007.next();) { const Value t242008 = listOf(t242007.now()); Value t_102500 = element(t242008, 0.0); Value col_102501 = element(t242008, 1.0); Value t242009 = element(t242008, 2.0); if (t242009.undef()) t242009 = Value(1.0); Value a2_102502 = t242009;
(void)({ const Value t242010 = g_102498; ({ const Value t242011[] = {t_102500, ({ const Value t242012 = self; ({ const Value t242013[] = {col_102501, a2_102502}; invoke(t242012, NM(555), SITE(152860), t242013, uint32_t(2)); }); })}; invoke(t242010, NM(45), SITE(152861), t242011, uint32_t(2)); }); });
}
(void)({ const Value t242014 = g_102498; set(get(self, NM(186), SITE(152862)), NM(27), t242014, SITE(152863)); t242014; });
(void)({ const Value t242015 = get(self, NM(186), SITE(152864)); ({ const Value t242016[] = {p_102497}; invoke(t242015, NM(204), SITE(152865), t242016, uint32_t(1)); }); });
return undefined;
}
// unit3 145068
Value w17342(const Call& c) { (void)c;     Value v_102661 = c[0]; 
double g_102662 = num(({ const Value t242279 = ({ const Value t242277 = global(NM(14), SITE(153036)); ({ Arr* t242278 = array(1); spread(t242278, v_102661); const Value t242278r = invoke(t242277, NM(1881), SITE(153037), t242278->a, uint32_t(t242278->n)); keep(t242278); t242278r; }); }); truthy(t242279) ? t242279 : Value(1.0); }));
return ({ const Value t242280 = v_102661; ({ const Value t242281[] = {Value(function(w17343, "", 1, {Value(g_102662)}, 2))}; invoke(t242280, NM(16), SITE(153038), t242281, uint32_t(1)); }); });
}
// constructor 145352
Value w17402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_102898 = c[0]; 
(void)({ const Value t242640 = say6_102898; set(self, NM(1173), t242640, SITE(153233)); t242640; });
(void)({ const Value t242641 = null; set(self, NM(127), t242641, SITE(153234)); t242641; });
(void)({ const Value t242642 = Value(array()); set(self, NM(3554), t242642, SITE(153235)); t242642; });
return self;
}
// pt 146175
Value f17501(double u_103290, Value y_103291, Value v_103292, Value C7_103269, Value U2_103267, Value V5_103268) { 
return listed({({ Value t243722 = ({ Value t243721 = element(C7_103269, 0.0); add(t243721, Value((num(element(U2_103267, 0.0)) * u_103290))); }); add(t243722, Value((num(element(V5_103268, 0.0)) * num(v_103292)))); }), add(({ Value t243723 = element(C7_103269, 1.0); add(t243723, Value((num(element(U2_103267, 1.0)) * u_103290))); }), y_103291), ({ Value t243725 = ({ Value t243724 = element(C7_103269, 2.0); add(t243724, Value((num(element(U2_103267, 2.0)) * u_103290))); }); add(t243725, Value((num(element(V5_103268, 2.0)) * num(v_103292)))); })});
}
// light 146283
Value w17514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_103337 = c[0]; Value K2_103338 = c[1]; Value st6_103339 = c[2]; Value s2_103340 = c[3]; 
Value t_103341 = ({ const Value t243796 = ({ const Value t243794 = self; ({ const Value t243795[] = {s2_103340}; invoke(t243794, NM(720), SITE(154381), t243795, uint32_t(1)); }); }); set(self, NM(174), t243796, SITE(154382)); t243796; }); Value day17_103342 = ({ const Value t243797[] = {Value(Jmod((Jmod(num(get(st6_103339, NM(174), SITE(154383))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t243797, uint32_t(1)); });
if (!truthy(t_103341)) {
return undefined;
}
(void)({ const Value t243800 = ({ const Value t243798 = self; ({ const Value t243799[] = {t_103341, st6_103339}; invoke(t243798, NM(176), SITE(154384), t243799, uint32_t(2)); }); }); set(sh4_103337, NM(3572), t243800, SITE(154385)); t243800; });
(void)({ const Value t243801 = day17_103342; set(sh4_103337, NM(3573), t243801, SITE(154386)); t243801; });
Value inn_103343 = ({ const Value t243802[] = {get(self, NM(4), SITE(154387)), s2_103340}; call(G.underAt_3606, undefined, t243802, uint32_t(2)); });
if (!truthy(inn_103343)) {
return undefined;
}
Value H7_103344 = get(t_103341, NM(102), SITE(154388));
Value a2_103345 = element(H7_103344, 0.0); Value b_103346 = element(H7_103344, 0.0); Value k_103347 = Value(0.0);
{ double i_103350 = 0.0;
for (; ({ double t243804 = i_103350; less(Value(t243804), lengthOf(H7_103344, SITE(154389)), 0); }); (i_103350 = (i_103350 + 1.0))) {
{
if (less(s2_103340, get(element(H7_103344, i_103350), NM(60), SITE(154390)), 3)) {
{
(void)(a2_103345 = (b_103346 = element(H7_103344, i_103350)));
(void)(k_103347 = Value(0.0));
if (truthy(({ const bool t243805 = less(s2_103340, get(element(H7_103344, i_103350), NM(129), SITE(154391)), 1); !t243805 ? Value(t243805) : element(H7_103344, (i_103350 + 1.0)); }))) {
{
(void)(b_103346 = element(H7_103344, (i_103350 + 1.0)));
(void)(k_103347 = ({ const Value t243806[] = {s2_103340, get(element(H7_103344, i_103350), NM(129), SITE(154392)), Value((num(get(element(H7_103344, (i_103350 + 1.0)), NM(60), SITE(154393))) - 60.0))}; call(G.ease_267, undefined, t243806, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_103348 = ({ const Value t243810 = ({ const Value t243807[] = {({ const Value t243808[] = {get(a2_103345, NM(83), SITE(154394)), day17_103342}; call(G.fogAt_4483, undefined, t243808, uint32_t(2)); }), ({ const Value t243809[] = {get(b_103346, NM(83), SITE(154395)), day17_103342}; call(G.fogAt_4483, undefined, t243809, uint32_t(2)); }), k_103347}; call(G.mixc14_4811, undefined, t243807, uint32_t(3)); }); ({ const Value t243811[] = {Value(function(w17515, "", 1, {}, 2))}; invoke(t243810, NM(16), SITE(154396), t243811, uint32_t(1)); }); }); double thick_103349 = ({ Value t243814 = ({ const Value t243812[] = {s2_103340, get(t_103341, NM(103), SITE(154397)), add(get(t_103341, NM(103), SITE(154398)), Value(30.0))}; call(G.ease_267, undefined, t243812, uint32_t(3)); }); (num(t243814) * num(({ const Value t243813[] = {Value((num(get(t_103341, NM(101), SITE(154399))) - num(s2_103340))), Value(0.0), Value(120.0)}; call(G.ease_267, undefined, t243813, uint32_t(3)); }))); });
(void)({ const Value t243816 = ({ Arr* t243815 = array(2); spread(t243815, f3_103348); t243815->push(Value((5600.0 / Jmax(0.02, thick_103349)))); Value{t243815}; }); set(sh4_103337, NM(641), t243816, SITE(154400)); t243816; });
(void)({ const Value t243818 = ({ Arr* t243817 = array(2); spread(t243817, f3_103348); t243817->push(Value(0.0)); Value{t243817}; }); set(sh4_103337, NM(3574), t243818, SITE(154401)); t243818; });
(void)({ const Value t243819 = f3_103348; set(sh4_103337, NM(602), t243819, SITE(154402)); t243819; });
(void)({ const Value t243820 = listed({element(get(sh4_103337, NM(524), SITE(154403)), 0.0), element(get(sh4_103337, NM(524), SITE(154404)), 1.0), Value(0.0), Value(0.0)}); set(sh4_103337, NM(524), t243820, SITE(154405)); t243820; });
return undefined;
}
// n3 147738
double f17595(double q2_103934, Value time_103912) { 
return ({ double t245430 = (std::sin((num(time_103912) * q2_103934)) * 0.6); (t245430 + (std::sin((((num(time_103912) * q2_103934) * 1.73) + 1.1)) * 0.4)); });
}
// function 148592
Value w17654(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4942;
}
// bodies 149204
Value w17731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_104646 = c[0]; Value far8_104647 = c[1]; Value K2_104648 = c[2]; Value L5_104649 = c[3]; Value lit8_104650 = c[4]; Value O2_104651 = c[5]; Value seen4_104652 = c[6]; Value roofed3_104653 = c[7]; 
Value gl_104654 = get(self, NM(522), SITE(157657)); Value g_104655 = get(gl_104654, NM(127), SITE(157658)); Value sun_104656 = get(get(K2_104648, NM(602), SITE(157659)), NM(575), SITE(157660)); double a2_104658 = Jmax(0.02, std::sin(num(get(sun_104656, NM(605), SITE(157661)))));
(void)({ const Value t247578 = g_104655; ({ const Value t247579[] = {get(g_104655, NM(1825), SITE(157662))}; invoke(t247578, NM(1983), SITE(157663), t247579, uint32_t(1)); }); });
(void)({ const Value t247580 = gl_104654; ({ const Value t247581[] = {TX(1107), made(SHAPE(2426), {Value(0.0), seen4_104652, Value(0.0), listed({Value(({ double t247582 = std::sin(num(get(sun_104656, NM(608), SITE(157664)))); (t247582 * std::cos(num(get(sun_104656, NM(605), SITE(157665))))); })), Value(a2_104658), Value(({ double t247583 = (-std::cos(num(get(sun_104656, NM(608), SITE(157666))))); (t247583 * std::cos(num(get(sun_104656, NM(605), SITE(157667))))); }))}), Value((truthy(roofed3_104653) ? 0.0 : ({ double t247585 = Jmin(1.0, num(get(L5_104649, NM(585), SITE(157668)))); (t247585 * num(({ const Value t247584[] = {Value(std::sin(num(get(sun_104656, NM(605), SITE(157669))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t247584, uint32_t(3)); }))); }))), listed({Value(f17732(0.0, L5_104649)), Value(f17732(1.0, L5_104649)), Value(f17732(2.0, L5_104649))}), listed({Value(f17732(3.0, L5_104649)), Value(f17732(4.0, L5_104649)), Value(f17732(5.0, L5_104649))})})}; invoke(t247580, NM(839), SITE(157670), t247581, uint32_t(2)); }); });

{ Value n3_104665 = lengthOf(near15_104646, SITE(157671));
for (; truthy(({ const double t247587 = num(n3_104665); n3_104665 = Value((t247587 - 1.0)); t247587; })); ) {
{
Value q2_104666 = element(near15_104646, n3_104665);
bool on14_104667 = false;
for (Walk t247588(get(q2_104666, NM(663), SITE(157672))); t247588.next();) { Value i_104668 = t247588.now();
if (truthy(({ Value t247590; t247590 = ({ const Value t247591 = i_104668; if (t247591.none()) goto L247589; get(t247591, NM(713), SITE(157673)); }); L247589: t247590; }))) {
{
if (!on14_104667) {
{
(void)({ const Value t247592 = gl_104654; ({ const Value t247593[] = {TX(759), ({ const Value t247594[] = {q2_104666}; call(O2_104651, undefined, t247594, uint32_t(1)); })}; invoke(t247592, NM(76), SITE(157674), t247593, uint32_t(2)); }); });
(void)(on14_104667 = true);
}
}
(void)f17733(i_104668, gl_104654, lit8_104650);
}
}
}
}
} }
Value edge7_104660 = ({ const Value t247595 = near15_104646; ({ const Value t247596[] = {Value(function(w17735, "", 1, {K2_104648, seen4_104652}, 2))}; invoke(t247595, NM(70), SITE(157675), t247596, uint32_t(1)); }); });
if (truthy(lengthOf(edge7_104660, SITE(157676)))) {
{
(void)({ const Value t247597 = gl_104654; ({ const Value t247598[] = {TX(14010), Value(1.0)}; invoke(t247597, NM(76), SITE(157677), t247598, uint32_t(2)); }); });

(void)({ const Value t247599 = g_104655; ({ const Value t247600[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t247599, NM(3655), SITE(157678), t247600, uint32_t(4)); }); });
(void)f17737(edge7_104660, gl_104654, O2_104651, lit8_104650);
(void)({ const Value t247601 = g_104655; ({ const Value t247602[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247601, NM(3655), SITE(157679), t247602, uint32_t(4)); }); });
(void)({ const Value t247603 = g_104655; ({ const Value t247604[] = {get(g_104655, NM(1825), SITE(157680))}; invoke(t247603, NM(1826), SITE(157681), t247604, uint32_t(1)); }); });
(void)({ const Value t247605 = g_104655; ({ const Value t247606[] = {get(g_104655, NM(3594), SITE(157682))}; invoke(t247605, NM(3595), SITE(157683), t247606, uint32_t(1)); }); });
(void)f17737(edge7_104660, gl_104654, O2_104651, lit8_104650);
(void)({ const Value t247607 = g_104655; ({ const Value t247608[] = {get(g_104655, NM(1825), SITE(157684))}; invoke(t247607, NM(1983), SITE(157685), t247608, uint32_t(1)); }); });
(void)({ const Value t247609 = gl_104654; ({ const Value t247610[] = {TX(14010), Value(0.0)}; invoke(t247609, NM(76), SITE(157686), t247610, uint32_t(2)); }); });
}
}
(void)({ const Value t247611 = gl_104654; ({ const Value t247612[] = {TX(14011), Value(1000000.0)}; invoke(t247611, NM(76), SITE(157687), t247612, uint32_t(2)); }); });
for (Walk t247613(far8_104647); t247613.next();) { Value q2_104674 = t247613.now();
{
(void)({ const Value t247614 = gl_104654; ({ const Value t247615[] = {TX(759), ({ const Value t247616 = self; ({ const Value t247617[] = {q2_104674, get(self, NM(287), SITE(157688))}; invoke(t247616, NM(3663), SITE(157689), t247617, uint32_t(2)); }); })}; invoke(t247614, NM(76), SITE(157690), t247615, uint32_t(2)); }); });
(void)f17733(q2_104674, gl_104654, lit8_104650);
}
}
(void)({ const Value t247618 = g_104655; ({ const Value t247619[] = {get(g_104655, NM(1825), SITE(157691))}; invoke(t247618, NM(1826), SITE(157692), t247619, uint32_t(1)); }); });
return undefined;
}
// whole2 149766
Value w17786(const Call& c) { Globals& G = *now_; (void)c;     Value i_105115 = c[0]; Value C7_105116 = c[1]; Value m3_105117 = c[2]; Value half6_105118 = c[3]; Value a2_105119 = c[4]; Value b_105120 = c[5]; Value at19_105121 = c[6]; Value s2_105122 = c[7]; 
Value L5_105123 = ({ const Value t248611 = ({ const Value t248610[] = {i_105115, C7_105116}; call(G.small_231, undefined, t248610, uint32_t(2)); }); ({ const Value t248612[] = {Value(function(w17787, "", 1, {}, 2))}; invoke(t248611, NM(70), SITE(158528), t248612, uint32_t(1)); }); });
Value best2_105125 = m3_105117; double low9_105126 = f17788(m3_105117, L5_105123, half6_105118);
if (!truthy(low9_105126)) {
return m3_105117;
}
{ double d_105132 = 0.1;
for (; (d_105132 <= 4.5); (void)(d_105132 = (d_105132 + 0.1))) {
for (Walk t248614(listed({add(m3_105117, Value((num(s2_105122) * d_105132))), Value((num(m3_105117) - (num(s2_105122) * d_105132)))})); t248614.next();) { Value v_105133 = t248614.now();
{
if (((less(v_105133, a2_105119, 0) || less(v_105133, b_105120, 1)) || ((!equal(at19_105121, null) && ({ double t248615 = (num(s2_105122) * num(v_105133)); (t248615 < (num(s2_105122) * num(at19_105121))); })) && ({ double t248616 = (num(s2_105122) * num(v_105133)); (t248616 < (num(s2_105122) * num(m3_105117))); })))) {
continue;
}
double n3_105134 = f17788(v_105133, L5_105123, half6_105118);
if ((n3_105134 < low9_105126)) {
{
(void)(low9_105126 = n3_105134);
(void)(best2_105125 = v_105133);
}
}
}
}
} }
return best2_105125;
}
// can 151422
Value w17926(const Call& c) { Globals& G = *now_; (void)c;     Value o_105940 = c[0]; Value u_105941 = c[1]; 
(void)({ const Value t250408[] = {o_105940, Value(G.STAND2_5034), Value(3.0), Value(16.0), TX(2299), TX(1375)}; call(G.pose3_5050, undefined, t250408, uint32_t(6)); });
(void)({ const Value t250409 = o_105940; const Value t250410 = Value(12.0); const Value t250411 = element(t250409, t250410); const Value t250412 = add(t250411, Value((0.04 * std::sin(((num(u_105941) * G.TAU63_5010) * 2.4))))); put(t250409, t250410, t250412); t250412; });
return undefined;
}
// sweep 151447
Value w17930(const Call& c) { Globals& G = *now_; (void)c;     Value o_105950 = c[0]; Value u_105951 = c[1]; 
(void)({ const Value t250436[] = {o_105950, Value((G.STAND2_5034 - 0.05)), Value(20.0), Value(24.0), TX(14029), TX(1375)}; call(G.pose3_5050, undefined, t250436, uint32_t(6)); });
double s2_105952 = std::sin(((num(u_105951) * G.TAU63_5010) * 0.7));
(void)({ const Value t250437 = o_105950; const Value t250438 = Value(9.0); const Value t250439 = element(t250437, t250438); const Value t250440 = add(t250439, Value((0.12 * s2_105952))); put(t250437, t250438, t250440); t250440; });
(void)({ const Value t250441 = o_105950; const Value t250442 = Value(11.0); const Value t250443 = element(t250441, t250442); const Value t250444 = add(t250443, Value((0.1 * s2_105952))); put(t250441, t250442, t250444); t250444; });
(void)({ const double t250445 = 0.18; put(o_105950, Value(3.0), Value(t250445)); t250445; });
(void)({ const double t250446 = (-0.16); put(o_105950, Value(6.0), Value(t250446)); t250446; });
return undefined;
}
// reset 152064
Value w17962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250807 = self; invoke(t250807, NM(530), SITE(160332), nullptr, uint32_t(0)); });
(void)({ const double t250808 = 0.0; set(get(self, NM(200), SITE(160333)), NM(82), Value(t250808), SITE(160334)); t250808; });
(void)({ const Value t250817 = ({ const Value t250816 = ({ const Value t250815 = ({ const Value t250814 = ({ const Value t250813 = ({ const Value t250812 = ({ const Value t250811 = ({ const Value t250810 = ({ const Value t250809 = null; set(self, NM(929), t250809, SITE(160335)); t250809; }); set(self, NM(1778), t250810, SITE(160336)); t250810; }); set(self, NM(2255), t250811, SITE(160337)); t250811; }); set(self, NM(404), t250812, SITE(160338)); t250812; }); set(self, NM(2245), t250813, SITE(160339)); t250813; }); set(self, NM(476), t250814, SITE(160340)); t250814; }); set(self, NM(2058), t250815, SITE(160341)); t250815; }); set(self, NM(1929), t250816, SITE(160342)); t250816; }); set(self, NM(2195), t250817, SITE(160343)); t250817; });
(void)({ const double t250818 = (-1.0); set(self, NM(3742), Value(t250818), SITE(160344)); t250818; });
(void)({ const double t250838 = ({ const double t250837 = ({ const double t250836 = ({ const double t250835 = ({ const double t250834 = ({ const double t250833 = ({ const double t250832 = ({ const double t250831 = ({ const double t250830 = ({ const double t250829 = ({ const double t250828 = ({ const double t250827 = ({ const double t250826 = ({ const double t250825 = ({ const double t250824 = ({ const double t250823 = ({ const double t250822 = ({ const double t250821 = ({ const double t250820 = ({ const double t250819 = 0.0; set(self, NM(159), Value(t250819), SITE(160345)); t250819; }); set(self, NM(3743), Value(t250820), SITE(160346)); t250820; }); set(self, NM(3744), Value(t250821), SITE(160347)); t250821; }); set(self, NM(3745), Value(t250822), SITE(160348)); t250822; }); set(self, NM(1120), Value(t250823), SITE(160349)); t250823; }); set(self, NM(557), Value(t250824), SITE(160350)); t250824; }); set(self, NM(3746), Value(t250825), SITE(160351)); t250825; }); set(self, NM(164), Value(t250826), SITE(160352)); t250826; }); set(self, NM(3747), Value(t250827), SITE(160353)); t250827; }); set(self, NM(3748), Value(t250828), SITE(160354)); t250828; }); set(self, NM(3749), Value(t250829), SITE(160355)); t250829; }); set(self, NM(3750), Value(t250830), SITE(160356)); t250830; }); set(self, NM(79), Value(t250831), SITE(160357)); t250831; }); set(self, NM(3751), Value(t250832), SITE(160358)); t250832; }); set(self, NM(1318), Value(t250833), SITE(160359)); t250833; }); set(self, NM(1800), Value(t250834), SITE(160360)); t250834; }); set(self, NM(3752), Value(t250835), SITE(160361)); t250835; }); set(self, NM(1431), Value(t250836), SITE(160362)); t250836; }); set(self, NM(3753), Value(t250837), SITE(160363)); t250837; }); set(self, NM(2418), Value(t250838), SITE(160364)); t250838; });
(void)({ const double t250840 = ({ const double t250839 = (-1.0); set(self, NM(441), Value(t250839), SITE(160365)); t250839; }); set(self, NM(38), Value(t250840), SITE(160366)); t250840; });
(void)({ const double t250841 = 0.0; set(self, NM(1151), Value(t250841), SITE(160367)); t250841; });
(void)({ const bool t250842 = false; set(self, NM(1530), Value(t250842), SITE(160368)); t250842; });
(void)({ const bool t250847 = ({ const bool t250846 = ({ const bool t250845 = ({ const bool t250844 = ({ const bool t250843 = false; set(self, NM(137), Value(t250843), SITE(160369)); t250843; }); set(self, NM(2220), Value(t250844), SITE(160370)); t250844; }); set(self, NM(2071), Value(t250845), SITE(160371)); t250845; }); set(self, NM(2236), Value(t250846), SITE(160372)); t250846; }); set(self, NM(628), Value(t250847), SITE(160373)); t250847; });
(void)({ const bool t250848 = true; set(self, NM(3754), Value(t250848), SITE(160374)); t250848; });
(void)({ const double t250849 = 99.0; set(self, NM(3755), Value(t250849), SITE(160375)); t250849; });
(void)({ const double t250854 = ({ const double t250853 = ({ const double t250852 = ({ const double t250851 = ({ const double t250850 = (-1.0); set(self, NM(3756), Value(t250850), SITE(160376)); t250850; }); set(self, NM(163), Value(t250851), SITE(160377)); t250851; }); set(self, NM(3757), Value(t250852), SITE(160378)); t250852; }); set(self, NM(3758), Value(t250853), SITE(160379)); t250853; }); set(self, NM(3759), Value(t250854), SITE(160380)); t250854; });
Value p_106080 = get(self, NM(2039), SITE(160381));
(void)({ const double t250864 = ({ const double t250863 = ({ const double t250862 = ({ const double t250861 = ({ const double t250860 = ({ const double t250859 = ({ const double t250858 = ({ const double t250857 = ({ const double t250856 = ({ const double t250855 = 0.0; set(p_106080, NM(1038), Value(t250855), SITE(160382)); t250855; }); set(p_106080, NM(2437), Value(t250856), SITE(160383)); t250856; }); set(p_106080, NM(3737), Value(t250857), SITE(160384)); t250857; }); set(p_106080, NM(3760), Value(t250858), SITE(160385)); t250858; }); set(p_106080, NM(376), Value(t250859), SITE(160386)); t250859; }); set(p_106080, NM(882), Value(t250860), SITE(160387)); t250860; }); set(p_106080, NM(3761), Value(t250861), SITE(160388)); t250861; }); set(p_106080, NM(3736), Value(t250862), SITE(160389)); t250862; }); set(p_106080, NM(3762), Value(t250863), SITE(160390)); t250863; }); set(p_106080, NM(380), Value(t250864), SITE(160391)); t250864; });
(void)({ const bool t250865 = true; set(p_106080, NM(362), Value(t250865), SITE(160392)); t250865; });
return undefined;
}
// function 153483
Value w18054(const Call& c) { (void)c;   const Value T6_106810 = c.fn->held_()[0]; const Value B14_106811 = c.fn->held_()[1];  Value q2_106815 = c[0]; 
return listed({q2_106815, ({ const Value t253272[] = {element(B14_106811, q2_106815)}; call(T6_106810, undefined, t253272, uint32_t(1)); })});
}
// lean 153897
Value w18079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106967 = c[0]; Value a2_106968 = c[1]; Value d_106969 = c[2]; 
(void)({ const Value t253809 = p_106967; const Value t253811 = get(t253809, NM(380), SITE(162947)); const Value t253812 = add(t253811, a2_106968); set(t253809, NM(380), t253812, SITE(162948)); t253812; });
(void)({ const Value t253813 = p_106967; const Value t253815 = get(t253813, NM(145), SITE(162949)); const Value t253816 = add(t253815, Value(((-num(d_106969)) * std::sin(num(a2_106968))))); set(t253813, NM(145), t253816, SITE(162950)); t253816; });
(void)({ const Value t253817 = p_106967; const Value t253819 = get(t253817, NM(642), SITE(162951)); const Value t253820 = add(t253819, Value((num(d_106969) * (1.0 - std::cos(num(a2_106968)))))); set(t253817, NM(642), t253820, SITE(162952)); t253820; });
return undefined;
}
// constructor 155832
Value w18256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107955 = c[0]; Value app_107956 = c[1]; 
(void)({ const Value t256692 = el2_107955; set(self, NM(605), t256692, SITE(165746)); t256692; });
(void)({ const Value t256693 = app_107956; set(self, NM(3851), t256693, SITE(165747)); t256693; });
(void)({ const Value t256694 = TX(14142); set(el2_107955, NM(108), t256694, SITE(165748)); t256694; });
(void)({ const Value t256695 = get(el2_107955, NM(2606), SITE(165749)); set(self, NM(100), t256695, SITE(165750)); t256695; });
(void)({ const Value t256696 = get(el2_107955, NM(2571), SITE(165751)); set(self, NM(476), t256696, SITE(165752)); t256696; });
(void)({ Value t256698 = get(self, NM(100), SITE(165753)); ({ const Value t256697 = Value(function(w18257, "", 1, {app_107956, self}, 2)); set(t256698, NM(3868), t256697, SITE(165754)); t256697; }); });
(void)({ const Value t256699 = self; invoke(t256699, NM(3869), SITE(165755), nullptr, uint32_t(0)); });
return self;
}
// function 155976
Value w18277(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_108010 = c.fn->held_()[0]; const Value i_108008 = c.fn->held_()[1];  Value c3_108023 = c[0]; 
Value b2_108024 = ({ const Value t256964[] = {get(c3_108023, NM(495), SITE(166035))}; call(best2_108010, undefined, t256964, uint32_t(1)); });
return glue({TX(14215), get(c3_108023, NM(495), SITE(166036)), TX(5155), (equal(get(c3_108023, NM(495), SITE(166037)), i_108008) ? TX(2612) : TX(2)), TX(14216), ({ const Value t256965[] = {({ const Value t256966[] = {c3_108023}; call(G.called_5153, undefined, t256966, uint32_t(1)); })}; call(G.h_5154, undefined, t256965, uint32_t(1)); }), TX(14217), ({ ({ const Value t256967 = G.U_21; ({ const Value t256968[] = {null, c3_108023}; invoke(t256967, NM(76), SITE(166038), t256968, uint32_t(2)); }); }); (({ const Value t256969 = G.U_21; ({ const Value t256970[] = {TX(2823), get(c3_108023, NM(2002), SITE(166039))}; invoke(t256969, NM(103), SITE(166040), t256970, uint32_t(2)); }); })); }), TX(14218), (less(get(get(c3_108023, NM(1266), SITE(166046)), NM(778), SITE(166047)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_108023, NM(1266), SITE(166041)), NM(778), SITE(166042))) * 1000.0))), TX(14219)) : add(({ const Value t256971 = get(get(c3_108023, NM(1266), SITE(166043)), NM(778), SITE(166044)); ({ const Value t256972[] = {Value(1.0)}; invoke(t256971, NM(437), SITE(166045), t256972, uint32_t(1)); }); }), TX(69))), TX(2991), (truthy(b2_108024) ? add(TX(14220), ({ const Value t256973 = get(b2_108024, NM(2090), SITE(166048)); ({ const Value t256974[] = {Value(2.0)}; invoke(t256973, NM(437), SITE(166049), t256974, uint32_t(1)); }); })) : add(TX(14221), ({ const Value t256976 = get(({ Value t256975 = get(c3_108023, NM(1450), SITE(166050)); element(t256975, get(get(get(self, NM(3851), SITE(166051)), NM(3871), SITE(166052)), NM(1450), SITE(166053))); }), NM(2021), SITE(166054)); ({ const Value t256977[] = {Value(2.0)}; invoke(t256976, NM(437), SITE(166055), t256977, uint32_t(1)); }); }))), TX(14222)});
}
// two 158157
Value w18463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108803 = ({ const Value t259146 = get(self, NM(2526), SITE(168158)); !truthy(t259146) ? t259146 : get(self, NM(1392), SITE(168159)); });
return Value((!!truthy(n3_108803) && ({ Value t259147 = get(n3_108803, NM(1136), SITE(168160)); equal(t259147, Value(G.TOGETHER_5292)); })));
}
// cue 159184
Value w18561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109117 = c[0]; Value pri_109118 = c[1]; Value late3_109119 = c[2]; Value q2_109120 = c[3]; Value t260505 = c[4]; if (t260505.undef()) t260505 = Value(object()); const Value t260506 = t260505; needObject(t260506); Value t260507 = get(t260506, NM(57), SITE(169586)); if (t260507.undef()) t260507 = Value(0.3); Value far8_109121 = t260507; Value t260508 = get(t260506, NM(971), SITE(169587)); if (t260508.undef()) t260508 = null; Value pan3_109122 = t260508; Value t260509 = get(t260506, NM(215), SITE(169588)); if (t260509.undef()) t260509 = Value(0.0); Value dim15_109123 = t260509; Value t260510 = get(t260506, NM(3998), SITE(169589)); if (t260510.undef()) t260510 = Value(false); Value inHush_109124 = t260510; Value t260511 = get(t260506, NM(1963), SITE(169590)); if (t260511.undef()) t260511 = Value(false); Value layer_109125 = t260511; 
Value many4_109126 = element(({ Value t260512 = G.KIND14_5310; element(t260512, get(c2_109117, NM(2328), SITE(169591))); }), 3.0); Value p_109127 = made(SHAPE(2575), {c2_109117, pri_109118, add(get(self, NM(174), SITE(169592)), late3_109119), q2_109120, far8_109121, ({ const Value t260515 = pan3_109122; !t260515.none() ? t260515 : Value(({ double t260514 = ((num(({ const Value t260513 = self; invoke(t260513, NM(1383), SITE(169593), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t260514 * (truthy(many4_109126) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t260517 = ((num(({ const Value t260516 = self; invoke(t260516, NM(1383), SITE(169594), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t260517 * (truthy(many4_109126) ? 0.03 : 0.05)); }))), Value(({ Value t260522 = ({ Value t260521 = add(element(({ Value t260518 = G.KIND14_5310; element(t260518, get(c2_109117, NM(2328), SITE(169595))); }), 0.0), dim15_109123); add(t260521, Value((truthy(many4_109126) ? ({ double t260519 = ((-7.0) + (7.0 * num(q2_109120))); (t260519 + ((num(get(self, NM(3980), SITE(169596))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t260520 = self; invoke(t260520, NM(1383), SITE(169597), nullptr, uint32_t(0)); })))))); }); (num(t260522) - (num(far8_109121) * 5.0)); })), inHush_109124, layer_109125, Value((truthy(many4_109126) ? ({ double t260524 = (3.5 + (10.0 * num(q2_109120))); (t260524 + (2.0 * num(({ const Value t260523 = self; invoke(t260523, NM(1383), SITE(169598), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t260531 = get(self, NM(723), SITE(169603)); Value t260532 = get(c2_109117, NM(2328), SITE(169604)); ({ const Value t260530 = ({ Value t260529 = ({ Value t260526 = get(p_109127, NM(81), SITE(169599)); add(t260526, element(({ Value t260525 = G.KIND14_5310; element(t260525, get(c2_109117, NM(2328), SITE(169600))); }), 1.0)); }); add(t260529, Value((truthy(many4_109126) ? 0.0 : ({ double t260528 = (6.0 * num(({ const Value t260527 = self; invoke(t260527, NM(1383), SITE(169601), nullptr, uint32_t(0)); }))); (t260528 / num(add(Value(0.3), get(self, NM(3979), SITE(169602))))); })))); }); put(t260531, t260532, t260530); t260530; }); });
(void)({ const Value t260533 = get(self, NM(142), SITE(169605)); ({ const Value t260534[] = {p_109127}; invoke(t260533, NM(2), SITE(169606), t260534, uint32_t(1)); }); });
(void)({ const Value t260535 = self; ({ const Value t260536[] = {get(c2_109117, NM(80), SITE(169607))}; invoke(t260535, NM(1321), SITE(169608), t260536, uint32_t(1)); }); });
return undefined;
}
// function 159597
Value w18656(const Call& c) { Globals& G = *now_; (void)c;     Value e_109325 = c[0]; 
return Value(({ double t261477 = (({ Value t261474 = ({ const Value t261471[] = {e_109325, TX(2106), TX(1255), TX(14443)}; call(G.at16_5326, undefined, t261471, uint32_t(4)); }); (num(t261474) * num(({ Value t261473 = ({ double t261472 = (0.7 * num(get(e_109325, NM(576), SITE(170400)))); add(Value(t261472), get(e_109325, NM(426), SITE(170401))); }); add(t261473, Value((0.25 * num(get(e_109325, NM(607), SITE(170402)))))); }))); }) * 0.7); (t261477 * num(add(({ const Value t261475 = e_109325; ({ const Value t261476[] = {Value(50.0), Value(310.0)}; invoke(t261475, NM(678), SITE(170403), t261476, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 159655
Value w18709(const Call& c) { (void)c;     Value e_109378 = c[0]; 
return Value((({ Value t261813 = ({ Value t261810 = ({ const Value t261806 = e_109378; ({ const Value t261807[] = {TX(628), TX(492)}; invoke(t261806, NM(81), SITE(170561), t261807, uint32_t(2)); }); }); add(t261810, Value((0.5 * num(({ const Value t261808 = e_109378; ({ const Value t261809[] = {Value(500.0)}; invoke(t261808, NM(450), SITE(170562), t261809, uint32_t(1)); }); }))))); }); (num(t261813) * num(({ Value t261812 = ({ Value t261811 = get(e_109378, NM(607), SITE(170563)); add(t261811, get(e_109378, NM(426), SITE(170564))); }); add(t261812, Value((0.1 * num(get(e_109378, NM(576), SITE(170565)))))); }))); }) * 1.1));
}
// function 159672
Value w18725(const Call& c) { Globals& G = *now_; (void)c;     Value e_109394 = c[0]; 
return Value(({ double t261916 = ({ double t261914 = ({ Value t261911 = ({ const Value t261908 = e_109394; ({ const Value t261909[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t261908, NM(678), SITE(170613), t261909, uint32_t(3)); }); }); (num(t261911) * num(({ Value t261910 = get(e_109394, NM(607), SITE(170614)); add(t261910, Value((0.5 * num(get(e_109394, NM(426), SITE(170615)))))); }))); }); (t261914 * num(({ const Value t261912 = e_109394; ({ const Value t261913[] = {TX(3653), TX(646), TX(628)}; invoke(t261912, NM(81), SITE(170616), t261913, uint32_t(3)); }); }))); }); (t261916 * num(({ const Value t261915[] = {get(e_109394, NM(490), SITE(170617)), Value(11.0), Value(16.0)}; call(G.up3_5324, undefined, t261915, uint32_t(3)); }))); }));
}
// function 159689
Value w18740(const Call& c) { Globals& G = *now_; (void)c;     Value e_109409 = c[0]; 
return Value((({ Value t262037 = ({ Value t262035 = ({ const Value t262033[] = {e_109409, TX(14467), TX(1289), TX(14463), TX(14468)}; call(G.at16_5326, undefined, t262033, uint32_t(5)); }); add(t262035, Value((equal(get(e_109409, NM(104), SITE(170666)), TX(2599)) ? (0.5 * num(({ const Value t262034[] = {e_109409, TX(34), TX(13264), TX(1289), TX(14457)}; call(G.at16_5326, undefined, t262034, uint32_t(5)); }))) : 0.0))); }); (num(t262037) * num(({ const Value t262036[] = {e_109409, Value(1.6), Value(3.5)}; call(G.airy_5331, undefined, t262036, uint32_t(3)); }))); }) * 0.8));
}
// function 159733
Value w18782(const Call& c) { Globals& G = *now_; (void)c;     Value e_109451 = c[0]; 
return Value(({ double t262405 = ({ Value t262402 = ({ const Value t262399 = e_109451; ({ const Value t262400[] = {TX(628), TX(3653)}; invoke(t262399, NM(81), SITE(170823), t262400, uint32_t(2)); }); }); (num(t262402) * num(({ const Value t262401[] = {e_109451, Value(18.6), Value(21.0)}; call(G.hours_5327, undefined, t262401, uint32_t(3)); }))); }); (t262405 * num(({ const Value t262403 = e_109451; ({ const Value t262404[] = {Value(186.0), Value(236.0)}; invoke(t262403, NM(678), SITE(170824), t262404, uint32_t(2)); }); }))); }));
}
// function 159888
Value w18877(const Call& c) { (void)c;     Value e_109554 = c[0]; 
return Value((({ double t262892 = ({ Value t262889 = ({ const Value t262885 = e_109554; ({ const Value t262886[] = {TX(1966)}; invoke(t262885, NM(81), SITE(171072), t262886, uint32_t(1)); }); }); (num(t262889) * num(({ const Value t262887 = e_109554; ({ const Value t262888[] = {Value((-2.0)), Value(4.0)}; invoke(t262887, NM(651), SITE(171073), t262888, uint32_t(2)); }); }))); }); (t262892 * num(add(Value(0.35), ({ const Value t262890 = e_109554; ({ const Value t262891[] = {Value(60.0), Value(215.0)}; invoke(t262890, NM(678), SITE(171074), t262891, uint32_t(2)); }); })))); }) * 1.7));
}
// function 159976
Value w18967(const Call& c) { (void)c;     Value e_109644 = c[0]; 
return Value((({ Value t263507 = ({ Value t263504 = ({ double t263503 = (0.35 * num(get(e_109644, NM(576), SITE(171412)))); add(Value(t263503), get(e_109644, NM(426), SITE(171413))); }); add(t263504, get(e_109644, NM(607), SITE(171414))); }); (num(t263507) * num(({ const Value t263505 = e_109644; ({ const Value t263506[] = {TX(3653), TX(628), TX(34), TX(496), TX(492)}; invoke(t263505, NM(81), SITE(171415), t263506, uint32_t(5)); }); }))); }) * 0.9));
}
// function 159978
Value w18974(const Call& c) { (void)c;     Value e_109651 = c[0]; 
return ({ const Value t263554 = e_109651; ({ const Value t263555[] = {TX(646)}; invoke(t263554, NM(81), SITE(171444), t263555, uint32_t(1)); }); });
}
// between 160026
Value w18983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t263626 = listOf(c[0]); Value a2_109662 = element(t263626, 0.0); Value b_109663 = element(t263626, 1.0); 
return add(a2_109662, Value(({ double t263628 = (num(b_109663) - num(a2_109662)); (t263628 * num(({ const Value t263627 = self; invoke(t263627, NM(1383), SITE(171510), nullptr, uint32_t(0)); }))); })));
}
// function 161078
Value w19107(const Call& c) { (void)c;   const Value H7_110139 = c.fn->held_()[0];  Value a2_110156 = c[0]; Value b_110157 = c[1]; 
return Value(({ Value t265501 = element(element(H7_110139, b_110157), 1.0); (num(t265501) - num(element(element(H7_110139, a2_110156), 1.0))); }));
}
// hush 161200
Value w19124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t265661(({ Arr* t265662 = array(1); spread(t265662, get(self, NM(1474), SITE(173424))); Value{t265662}; })); t265661.next();) { Value v_110206 = t265661.now();
(void)({ const Value t265663 = self; ({ const Value t265664[] = {v_110206, Value(0.15)}; invoke(t265663, NM(1122), SITE(173425), t265664, uint32_t(2)); }); });
}
(void)({ const Value t265665 = Value(array()); set(self, NM(142), t265665, SITE(173426)); t265665; });
(void)({ const Value t265666 = self; ({ const Value t265667[] = {Value(0.15)}; invoke(t265666, NM(4106), SITE(173427), t265667, uint32_t(1)); }); });
for (Keys t265668(get(self, NM(588), SITE(173428))); t265668.next();) { Value k_110207 = t265668.now();
(void)({ const Value t265669 = self; ({ const Value t265670[] = {k_110207, Value(0.15)}; invoke(t265669, NM(4119), SITE(173429), t265670, uint32_t(2)); }); });
}
(void)({ const Value t265671 = null; set(self, NM(266), t265671, SITE(173430)); t265671; });
(void)({ const Value t265672 = null; set(self, NM(484), t265672, SITE(173431)); t265672; });
(void)({ const Value t265673 = get(self, NM(1508), SITE(173432)); invoke(t265673, NM(530), SITE(173433), nullptr, uint32_t(0)); });
(void)({ const Value t265674 = get(self, NM(4105), SITE(173434)); invoke(t265674, NM(530), SITE(173435), nullptr, uint32_t(0)); });
(void)({ const Value t265675 = null; set(self, NM(1286), t265675, SITE(173436)); t265675; });
(void)({ const double t265676 = 0.0; set(self, NM(489), Value(t265676), SITE(173437)); t265676; });
(void)({ Value t265678; t265678 = ({ const Value t265679 = self; const Value t265680 = get(t265679, NM(2089), SITE(173438)); if (t265680.none()) goto L265677; ({ const Value t265681[] = {made(SHAPE(2635), {get(self, NM(174), SITE(173439)), Value(true)})}; call(t265680, t265679, t265681, uint32_t(1)); }); }); L265677: t265678; });
return undefined;
}
// busy 162246
Value w19264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t267272 = ({ const Value t267271 = global(NM(218), SITE(174879)); invoke(t267271, NM(219), SITE(174880), nullptr, uint32_t(0)); }); less(t267272, get(self, NM(1142), SITE(174881)), 0); }));
}
// function 162276
Value w19270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_110735 = c.fn->held_()[0];  Value q2_110747 = c[0]; 
return lengthOf(({ const Value t267395 = self; ({ const Value t267396[] = {q2_110747, fig_110735}; invoke(t267395, NM(474), SITE(174969), t267396, uint32_t(2)); }); }), SITE(174970));
}
// floor 162674
Value w19330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110915 = c[0]; 
const Value t267907 = get(self, NM(296), SITE(175498)); needObject(t267907); Value k_110916 = get(t267907, NM(152), SITE(175499)); Value X_110917 = get(t267907, NM(477), SITE(175500)); Value g_110918 = get(get(self, NM(296), SITE(175501)), NM(8), SITE(175502));
if (less(get(self, NM(1817), SITE(175503)), Value(0.02), 1)) {
{
Value a2_110919 = ({ const Value t267908[] = {get(self, NM(4161), SITE(175504))}; call(X_110917, undefined, t267908, uint32_t(1)); }); double r4_110920 = ((0.14 + (0.64 * num(get(self, NM(1817), SITE(175505))))) * num(k_110916)); double b_110921 = Jmax(1.6, ({ double t267909 = (0.055 * num(k_110916)); (t267909 * (0.5 + (0.5 * num(get(self, NM(1817), SITE(175506)))))); })); double y_110922 = (num(g_110918) - (0.055 * num(k_110916)));
(void)({ const Value t267910 = TX(14559); set(x_110915, NM(27), t267910, SITE(175507)); t267910; });
(void)({ const Value t267911 = x_110915; invoke(t267911, NM(119), SITE(175508), nullptr, uint32_t(0)); });
(void)({ const Value t267912 = x_110915; ({ const Value t267913[] = {a2_110919, Value(y_110922), Value(r4_110920), Value(b_110921), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t267912, NM(324), SITE(175509), t267913, uint32_t(7)); }); });
(void)({ const Value t267914 = x_110915; ({ const Value t267915[] = {add(a2_110919, Value((r4_110920 * 0.7))), Value((y_110922 + (b_110921 * 0.3))), Value((r4_110920 * 0.5)), Value((b_110921 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t267914, NM(324), SITE(175510), t267915, uint32_t(7)); }); });
(void)({ const Value t267916 = x_110915; invoke(t267916, NM(204), SITE(175511), nullptr, uint32_t(0)); });
(void)({ const Value t267917 = TX(14560); set(x_110915, NM(289), t267917, SITE(175512)); t267917; });
(void)({ const double t267918 = 0.8; set(x_110915, NM(290), Value(t267918), SITE(175513)); t267918; });
(void)({ const Value t267919 = x_110915; invoke(t267919, NM(119), SITE(175514), nullptr, uint32_t(0)); });
(void)({ const Value t267920 = x_110915; ({ const Value t267921[] = {Value((num(a2_110919) - (r4_110920 * 0.1))), Value((y_110922 - (b_110921 * 0.1))), Value((r4_110920 * 0.6)), Value((b_110921 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t267920, NM(324), SITE(175515), t267921, uint32_t(7)); }); });
(void)({ const Value t267922 = x_110915; invoke(t267922, NM(291), SITE(175516), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(869), SITE(175517)))) {
for (Walk t267923(get(self, NM(869), SITE(175518))); t267923.next();) { const Value t267924 = listOf(t267923.now()); Value m3_110923 = element(t267924, 0.0); Value d_110924 = element(t267924, 1.0); Value side8_110925 = element(t267924, 2.0); Value wet7_110926 = element(t267924, 3.0);
(void)({ Value t267926 = ({ const Value t267925[] = {m3_110923}; call(X_110917, undefined, t267925, uint32_t(1)); }); f5468(x_110915, t267926, (num(g_110918) - ((truthy(side8_110925) ? 0.045 : 0.13) * num(k_110916))), k_110916, d_110924, wet7_110926, undefined); });
}
}
return undefined;
}
// function 162719
Value w19340(const Call& c) { (void)c;   const Value own9_110945 = c.fn->held_()[0];  Value b_110954 = c[0]; Value n3_110955 = c[1]; 
return Value((std::fabs((({ Value t267967 = element(b_110954, 1.0); (num(t267967) / num(element(element(own9_110945, n3_110955), 1.0))); }) - 1.0)) < 0.03));
}
// foot8 162755
Value f19344(Value a2_111000, Value b_111001, Value l_111002, Value al_111003, Value x_110970, Value k_110973) { if (missing(al_111003)) al_111003 = Value(0.4); 
return ({ double t268336 = Jmax(2.0, (0.07 * num(k_110973))); f2028(x_110970, a2_111000, b_111001, l_111002, Value(t268336), listed({Value(8.0), Value(12.0), Value(14.0)}), al_111003); });
}
Value w19344(const Call& c) { (void)c; const Value x_110970 = c.fn->held_()[0]; const Value k_110973 = c.fn->held_()[1]; return Value(f19344(c[0], c[1], c[2], c[3], x_110970, k_110973)); }
// function 163605
Value w19385(const Call& c) { (void)c;   const Value h4_111326 = c.fn->held_()[0];  Value i_111327 = c[0]; 
return ({ const Value t269159[] = {({ const Value t269160 = h4_111326; ({ const Value t269161[] = {i_111327, add(i_111327, Value(2.0))}; invoke(t269160, NM(74), SITE(176453), t269161, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(176452)), undefined, t269159, uint32_t(2)); });
}
// PX 164092
Value f19454(Value X_111684, Value d_111685, Value x02_111658, Value s2_111652, Value sc_111659, Value m3_111645) { 
return add(x02_111658, Value(({ double t270185 = (num(X_111684) - num(s2_111652)); (t270185 * f19453(d_111685, m3_111645)); })));
}
Value w19454(const Call& c) { (void)c; const Value x02_111658 = c.fn->held_()[0]; const Value s2_111652 = c.fn->held_()[1]; const Value sc_111659 = c.fn->held_()[2]; const Value m3_111645 = c.fn->held_()[3]; return Value(f19454(c[0], c[1], x02_111658, s2_111652, sc_111659, m3_111645)); }
// function 164634
Value w19531(const Call& c) { (void)c;   const Value k_112083 = c.fn->held_()[0];  Value q2_112084 = c[0]; 
return Value(equal(get(q2_112084, NM(152), SITE(177820)), k_112083));
}
// ease14 166366
Value w19650(const Call& c) { Globals& G = *now_; (void)c;     Value x_112662 = c[0]; Value a2_112663 = c[1]; Value b_112664 = c[2]; 
(void)(x_112662 = ({ const Value t272822[] = {Value(({ double t272823 = (num(x_112662) - num(a2_112663)); (t272823 / (num(b_112664) - num(a2_112663))); }))}; call(G.clamp32_5511, undefined, t272822, uint32_t(1)); }));
return Value(({ double t272825 = ({ Value t272824 = x_112662; (num(t272824) * num(x_112662)); }); (t272825 * (3.0 - (2.0 * num(x_112662)))); }));
}
// clamp33 166443
Value w19655(const Call& c) { (void)c;     Value x_112697 = c[0]; Value t272947 = c[1]; if (t272947.undef()) t272947 = Value(0.0); Value a2_112698 = t272947; Value t272948 = c[2]; if (t272948.undef()) t272948 = Value(1.0); Value b_112699 = t272948; 
return (less(x_112697, a2_112698, 0) ? a2_112698 : (less(x_112697, b_112699, 1) ? b_112699 : x_112697));
}
// function 166727
Value w19681(const Call& c) { (void)c;   const Value type_112797 = c.fn->held_()[0];  Value g2_112806 = c[0]; 
return Value(equal(element(g2_112806, 0.0), type_112797));
}
// rnd 166835
Value w19692(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112827 = c.fn->held_()[0]; Box* n3_112830 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t273446[] = {get(o_112827, NM(1125), SITE(180512)), Value(77.0), (n3_112830->v = Value((num(n3_112830->v) + 1.0)))}; call(G.hash_268, undefined, t273446, uint32_t(3)); });
}
// function 166877
Value w19696(const Call& c) { (void)c;   const Value w_112833 = c.fn->held_()[0];  Value d_112834 = c[0]; 
return ({ const Value t273518 = w_112833; ({ const Value t273519[] = {d_112834}; invoke(t273518, NM(1331), SITE(180606), t273519, uint32_t(1)); }); });
}
// frame 167534
Value w19757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_113079 = get(self, NM(103), SITE(181869));
if ((({ Value t274529 = get(self, NM(1822), SITE(181870)); equal(t274529, get(q2_113079, NM(4), SITE(181871))); }) && ({ Value t274530 = get(self, NM(2786), SITE(181872)); equal(t274530, get(q2_113079, NM(140), SITE(181873))); }))) {
return get(self, NM(3856), SITE(181874));
}
(void)({ const Value t274531 = get(q2_113079, NM(4), SITE(181875)); set(self, NM(1822), t274531, SITE(181876)); t274531; });
(void)({ const Value t274532 = get(q2_113079, NM(140), SITE(181877)); set(self, NM(2786), t274532, SITE(181878)); t274532; });
Value r0_113080 = ({ const Value t274533 = get(q2_113079, NM(605), SITE(181879)); invoke(t274533, NM(11), SITE(181880), nullptr, uint32_t(0)); }); Value r4_113081 = (truthy(get(q2_113079, NM(394), SITE(181887))) ? made(SHAPE(2516), {get(r0_113080, NM(12), SITE(181881)), get(r0_113080, NM(595), SITE(181882)), get(r0_113080, NM(13), SITE(181883)), get(r0_113080, NM(29), SITE(181884)), Value(({ Value t274534 = get(r0_113080, NM(2081), SITE(181885)); (num(t274534) - num(get(q2_113079, NM(394), SITE(181886)))); }))}) : r0_113080); bool full_113082 = ({ Value t274535 = get(r4_113081, NM(29), SITE(181888)); less(t274535, Value((num(global(NM(9), SITE(181889))) - 2.0)), 3); }); bool wide4_113083 = (full_113082 && less(global(NM(10), SITE(181890)), Value(520.0), 2)); Value car3_113085 = f19758(TX(14103));
Value hands2_113086 = ({ const Value t274541 = ({ const Value t274536 = get(get(global(NM(5), SITE(181891)), NM(6), SITE(181892)), NM(18), SITE(181893)); ({ const Value t274537[] = {TX(5058)}; invoke(t274536, NM(2082), SITE(181894), t274537, uint32_t(1)); }); }); truthy(t274541) ? t274541 : ({ const bool t274540 = !wide4_113083; !t274540 ? Value(t274540) : ({ const Value t274538 = get(get(global(NM(5), SITE(181895)), NM(6), SITE(181896)), NM(18), SITE(181897)); ({ const Value t274539[] = {TX(1949)}; invoke(t274538, NM(2082), SITE(181898), t274539, uint32_t(1)); }); }); }); }); Value open11_113087 = ({ const bool t274542 = wide4_113083; !t274542 ? Value(t274542) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); });
return ({ const Value t274569 = made(SHAPE(2756), {Value(wide4_113083), hands2_113086, open11_113087, Value((truthy(({ const bool t274546 = !wide4_113083; !t274546 ? Value(t274546) : ({ const Value t274544 = get(get(global(NM(5), SITE(181901)), NM(6), SITE(181902)), NM(18), SITE(181903)); ({ const Value t274545[] = {TX(1949)}; invoke(t274544, NM(2082), SITE(181904), t274545, uint32_t(1)); }); }); })) ? ({ Value t274543 = get(f19758(TX(5104)), NM(13), SITE(181899)); (num(t274543) - num(get(r4_113081, NM(13), SITE(181900)))); }) : 0.0)), (truthy(open11_113087) ? add(({ Value t274547 = get(f19758(TX(14106)), NM(12), SITE(181905)); add(t274547, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_113083 ? ({ double t274551 = ({ double t274550 = ({ Value t274548 = global(NM(10), SITE(181906)); (num(t274548) - num(get(f19758(TX(14104)), NM(2081), SITE(181907)))); }); (t274550 + (truthy(({ const Value t274549 = open11_113087; !truthy(t274549) ? t274549 : hands2_113086; })) ? 58.0 : 96.0)); }); (t274551 - (less(get(G.HUD_71, NM(551), SITE(181908)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_113083 ? ({ Value t274554 = global(NM(10), SITE(181909)); (num(t274554) - num((truthy(({ const Value t274553 = open11_113087; !truthy(t274553) ? t274553 : hands2_113086; })) ? add(get(f19758(TX(14104)), NM(2081), SITE(181910)), Value(5.0)) : Value(({ Value t274552 = get(f19758(TX(14107)), NM(13), SITE(181911)); (num(t274552) - (less(get(G.HUD_71, NM(551), SITE(181912)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_113083 ? (less(get(G.HUD_71, NM(551), SITE(181916)), Value(2.0), 1) ? 0.62 : ({ double t274558 = ({ Value t274557 = ({ const Value t274555 = get(f19758(TX(14108)), NM(13), SITE(181913)); truthy(t274555) ? t274555 : get(f19758(TX(14106)), NM(13), SITE(181914)); }); (num(t274557) - (truthy(({ const Value t274556 = hands2_113086; truthy(t274556) ? t274556 : open11_113087; })) ? 14.0 : 24.0)); }); (t274558 / num(global(NM(10), SITE(181915)))); })) : 0.0)), (wide4_113083 ? add(get(f19758(TX(14104)), NM(12), SITE(181917)), Value(2.0)) : Value((full_113082 ? 14.0 : 8.0))), Value((wide4_113083 ? (({ Value t274559 = global(NM(9), SITE(181918)); (num(t274559) - num(get(f19758(TX(14104)), NM(595), SITE(181919)))); }) + 2.0) : (full_113082 ? 14.0 : 8.0))), (wide4_113083 ? f19758(TX(14106)) : null), Value((truthy(({ const bool t274561 = full_113082; !t274561 ? Value(t274561) : car3_113085; })) ? ({ Value t274560 = get(car3_113085, NM(2081), SITE(181920)); (num(t274560) - num(get(r4_113081, NM(13), SITE(181921)))); }) : 0.0)), (((wide4_113083 || !truthy(get(G.HUD_71, NM(539), SITE(181933)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t274562 = get(r4_113081, NM(2081), SITE(181922)); (num(t274562) - num(get(f19758(TX(14108)), NM(13), SITE(181923)))); }) - 8.0))) : (truthy(hands2_113086) ? ({ Value t274568 = ({ const Value t274563[] = {({ const Value t274567 = get(({ const Value t274564[] = {({ const Value t274565 = global(NM(5), SITE(181926)); ({ const Value t274566[] = {TX(5193)}; invoke(t274565, NM(2575), SITE(181927), t274566, uint32_t(1)); }); })}; call(global(NM(2644), SITE(181925)), undefined, t274564, uint32_t(1)); }), NM(2693), SITE(181928)); truthy(t274567) ? t274567 : Value(0.0); })}; call(global(NM(352), SITE(181924)), undefined, t274563, uint32_t(1)); }); add(t274568, Value((truthy(get(G.HUD_71, NM(147), SITE(181931))) ? (less(global(NM(10), SITE(181929)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(181930)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(181932)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3856), t274569, SITE(181934)); t274569; });
}
// function 167872
Value w19796(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_113137 = c.fn->held_()[0]; const Value seen4_113193 = c.fn->held_()[1]; const Value L0_113192 = c.fn->held_()[2]; const Value l_113163 = c.fn->held_()[3]; const double y_113159 = num(c.fn->held_()[4]); const double e_113164 = num(c.fn->held_()[5]); const Value t_113136 = c.fn->held_()[6];   
(void)({ double t275499 = (num((truthy(seen4_113193) ? L0_113192 : l_113163)) - 12.0); f7(x_113137, t275499, (y_113159 - (truthy(get(self, NM(2529), SITE(183044))) ? 46.0 : 18.0)), Value((e_113164 + 12.0)), Value((y_113159 + 26.0)), MISSING); });
if (!truthy(seen4_113193)) {
return ({ double t275502 = Jround(({ double t275501 = std::fabs(num(({ const Value t275500 = get(t_113136, NM(1991), SITE(183045)); truthy(t275500) ? t275500 : Value(0.0); }))); (t275501 * num(get(G.U_21, NM(152), SITE(183046)))); })); f6(x_113137, t_113136, t275502, get(G.U_21, NM(126), SITE(183047)), l_113163, (y_113159 + 16.0), undefined, MISSING); });
}
Value X_113318 = add(({ const Value t275503 = get(self, NM(1595), SITE(183048)); ({ const Value t275504[] = {l_113163, Value((y_113159 - 50.0)), Value(e_113164), Value((y_113159 - 15.0))}; invoke(t275503, NM(735), SITE(183049), t275504, uint32_t(4)); }); }), Value(8.0)); Value P15_113319 = get(self, NM(535), SITE(183050));
if (truthy(({ const bool t275511 = ((num(add(X_113318, Value(G.BIG_65))) - 4.0) > e_113164); t275511 ? Value(t275511) : ({ const Value t275510 = ({ const Value t275508 = ({ const Value t275506 = P15_113319; !truthy(t275506) ? t275506 : Value(({ Value t275505 = get(P15_113319, NM(7), SITE(183051)); less(t275505, add(X_113318, Value(G.BIG_65)), 0); })); }); !truthy(t275508) ? t275508 : Value(less(({ Value t275507 = get(P15_113319, NM(7), SITE(183052)); add(t275507, get(P15_113319, NM(4), SITE(183053))); }), X_113318, 1)); }); !truthy(t275510) ? t275510 : Value(less(({ Value t275509 = get(P15_113319, NM(8), SITE(183054)); add(t275509, get(P15_113319, NM(140), SITE(183055))); }), Value((y_113159 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t275512 = (num(X_113318) - 10.0); f7(x_113137, t275512, (y_113159 - 52.0), add(add(X_113318, Value(G.BIG_65)), Value(6.0)), Value((y_113159 - 10.0)), MISSING); });
(void)({ double t275515 = Jround(({ double t275514 = std::fabs(num(({ const Value t275513 = get(t_113136, NM(1991), SITE(183056)); truthy(t275513) ? t275513 : Value(0.0); }))); (t275514 * num(get(G.U_21, NM(152), SITE(183057)))); })); f6(x_113137, t_113136, t275515, get(G.U_21, NM(126), SITE(183058)), X_113318, (y_113159 - 20.0), undefined, MISSING); });
return undefined;
}
// function 168016
Value w19818(const Call& c) { (void)c;   const double y_113159 = num(c.fn->held_()[0]); const bool tiny_113394 = truthy(c.fn->held_()[1]); const double e_113164 = num(c.fn->held_()[2]); const double a2_113393 = num(c.fn->held_()[3]); const Value L0_113192 = c.fn->held_()[4]; const Value x_113137 = c.fn->held_()[5]; const Value at19_113368 = c.fn->held_()[6]; const Value soft9_113162 = c.fn->held_()[7]; const Value range3_113198 = c.fn->held_()[8]; Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value L5_113398 = c[0]; Value i2_113399 = c[1]; 
return ({ double t275609 = ((y_113159 - 46.0) + (num(i2_113399) * 16.0)); f19811(t275609, L5_113398, Value(((tiny_113394 && less(i2_113399, Value(3.0), 0)) ? (e_113164 - 96.0) : a2_113393)), L0_113192, e_113164, x_113137, at19_113368, soft9_113162, range3_113198, pour_113179, fuel2_113180, level2_113182); });
}
// take 168316
Value w19839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113475 = c[0]; 
if (!truthy(k_113475)) {
return Value(0.0);
}
if (less(get(self, NM(126), SITE(183292)), k_113475, 0)) {
(void)({ const Value t275801 = self; invoke(t275801, NM(147), SITE(183293), nullptr, uint32_t(0)); });
}
(void)({ const Value t275802 = self; const Value t275804 = get(t275802, NM(126), SITE(183294)); const double t275805 = (num(t275804) - num(k_113475)); set(t275802, NM(126), Value(t275805), SITE(183295)); t275805; });
double v_113476 = ({ double t275807 = ({ Value t275806 = get(self, NM(3241), SITE(183296)); double(i32(num(t275806)) >> (u32(num(get(self, NM(126), SITE(183297)))) & 31)); }); double(i32(t275807) & i32((double(int32_t(u32(1.0) << (u32(num(k_113475)) & 31))) - 1.0))); });
return Value(((v_113476 < double(int32_t(u32(1.0) << (u32((num(k_113475) - 1.0)) & 31)))) ? ((v_113476 - double(int32_t(u32(1.0) << (u32(num(k_113475)) & 31)))) + 1.0) : v_113476));
}
// behind 169757
Value w19976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114073 = c[0]; Value H7_114074 = c[1]; 
{ double j_114075 = 0.0;
for (; ({ double t277519 = j_114075; less(Value(t277519), get(H7_114074, NM(126), SITE(184781)), 0); }); (j_114075 = (j_114075 + 1.0))) {
{
Value q2_114076 = ({ Value t277520 = get(H7_114074, NM(292), SITE(184782)); element(t277520, j_114075); }); double g_114077 = ({ double t277523 = ({ Value t277521 = get(o_114073, NM(103), SITE(184783)); (num(t277521) - num(get(q2_114076, NM(103), SITE(184784)))); }); (t277523 - (num(({ Value t277522 = get(q2_114076, NM(85), SITE(184785)); add(t277522, get(o_114073, NM(85), SITE(184786))); })) / 2.0)); });
if ((((!equal(q2_114076, o_114073) && (g_114077 > (-1.0))) && (g_114077 < (2.0 + (1.5 * Jmax(0.0, num(get(q2_114076, NM(296), SITE(184787)))))))) && ({ double t277526 = std::fabs(({ Value t277524 = get(q2_114076, NM(8), SITE(184788)); (num(t277524) - num(get(o_114073, NM(8), SITE(184789)))); })); (t277526 < ((num(({ Value t277525 = get(q2_114076, NM(4), SITE(184790)); add(t277525, get(o_114073, NM(4), SITE(184791))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// on3 169870
Value w19981(const Call& c) { (void)c;     Value g_114133 = c[0]; Value dt_114134 = c[1]; 
(void)({ const Value t277661 = g_114133; const Value t277663 = get(t277661, NM(1236), SITE(184958)); const Value t277664 = add(t277663, dt_114134); set(t277661, NM(1236), t277664, SITE(184959)); t277664; });
if (less(get(g_114133, NM(1236), SITE(184960)), Value(0.25), 0)) {
{
Value v_114135 = get(g_114133, NM(296), SITE(184961));
(void)({ const Value t277665 = g_114133; const Value t277667 = get(t277665, NM(296), SITE(184962)); const Value t277668 = add(t277667, Value((num(get(g_114133, NM(60), SITE(184963))) * num(dt_114134)))); set(t277665, NM(296), t277668, SITE(184964)); t277668; });
if ((less(v_114135, Value(0.0), 1) && less(get(g_114133, NM(296), SITE(184965)), Value(0.0), 0))) {
(void)({ const double t277669 = 0.0; set(g_114133, NM(296), Value(t277669), SITE(184966)); t277669; });
}
}
}
if (less(get(g_114133, NM(1236), SITE(184967)), Value(0.3), 1)) {
(void)({ const Value t277670 = g_114133; const Value t277672 = get(t277670, NM(850), SITE(184968)); const double t277673 = (num(t277672) * std::exp(((-num(dt_114134)) / 0.15))); set(t277670, NM(850), Value(t277673), SITE(184969)); t277673; });
}
(void)({ const Value t277674 = g_114133; const Value t277676 = get(t277674, NM(103), SITE(184970)); const Value t277677 = add(t277676, Value((num(get(g_114133, NM(296), SITE(184971))) * num(dt_114134)))); set(t277674, NM(103), t277677, SITE(184972)); t277677; });
(void)({ const Value t277678 = g_114133; const Value t277680 = get(t277678, NM(8), SITE(184973)); const Value t277681 = add(t277680, Value((num(get(g_114133, NM(850), SITE(184974))) * num(dt_114134)))); set(t277678, NM(8), t277681, SITE(184975)); t277681; });
return undefined;
}
// only 171913
Value w20279(const Call& c) { (void)c;     Value x_114602 = c[0]; 
return get(get(x_114602, NM(116), SITE(186325)), NM(2218), SITE(186326));
}
// his 172726
Value w20384(const Call& c) { (void)c;     Value r4_114743 = c[0]; 
return (equal(get(r4_114743, NM(4313), SITE(186465)), TX(250)) ? TX(15918) : TX(15922));
}
// lastRuns 172870
Value w20419(const Call& c) { (void)c;     Value car3_114813 = c[0]; Value t278950 = c[1]; if (t278950.undef()) t278950 = Value(2.0); Value dist_114814 = t278950; Value t278951 = c[2]; if (t278951.undef()) t278951 = TX(2); Value ground8_114815 = t278951; 
return ({ const Value t278956 = ({ const Value t278954 = ({ const Value t278952 = get(car3_114813, NM(2089), SITE(186556)); ({ const Value t278953[] = {Value(function(w20420, "", 1, {dist_114814, ground8_114815, car3_114813}, 2))}; invoke(t278952, NM(70), SITE(186557), t278953, uint32_t(1)); }); }); ({ const Value t278955[] = {Value((-5.0))}; invoke(t278954, NM(74), SITE(186558), t278955, uint32_t(1)); }); }); ({ const Value t278957[] = {Value(function(w20421, "", 1, {}, 2))}; invoke(t278956, NM(16), SITE(186559), t278957, uint32_t(1)); }); });
}
// wayOf 173054
Value w20477(const Call& c) { Globals& G = *now_; (void)c;     Value km_114922 = c[0]; 
return Value(Jmax(num(km_114922), ({ double t279188 = G.EVENINGKM_5859; Jmin(t279188, (num(km_114922) * G.STAND3_5860)); })));
}
// function 173374
Value w20512(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_114972 = c.fn->held_()[0];  Value id2_114975 = c[0]; 
return ({ const Value t279265 = get(element(G.RIVALS_5773, id2_114975), NM(2295), SITE(186781)); ({ const Value t279266[] = {cls_114972}; invoke(t279265, NM(443), SITE(186782), t279266, uint32_t(1)); }); });
}
// text 173453
Value w20570(const Call& c) { (void)c;      
return TX(15990);
}
// between 174311
Value w20690(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115309 = c[0]; Value k_115310 = c[1]; 
Value e_115311 = get(s2_115309, NM(2240), SITE(187729));
Value c2_115312 = ({ const Value t280522[] = {s2_115309}; call(G.carOf2_5920, undefined, t280522, uint32_t(1)); }); Value p_115313 = ({ const Value t280523[] = {s2_115309, get(e_115311, NM(2333), SITE(187730))}; call(G.person5_5828, undefined, t280523, uint32_t(2)); }); bool ear_115314 = (equal(k_115310, TX(2582)) && less(({ const Value t280524 = get(c2_115312, NM(2186), SITE(187731)); truthy(t280524) ? t280524 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t280525[] = {({ const Value t280528 = ({ const Value t280527 = ({ const Value t280526 = e_115311; !truthy(t280526) ? t280526 : Value(equal(get(e_115311, NM(1912), SITE(187732)), TX(3637))); }); !truthy(t280527) ? t280527 : get(e_115311, NM(1437), SITE(187733)); }); !truthy(t280528) ? t280528 : Value(!truthy((ear_115314 ? get(e_115311, NM(2059), SITE(187734)) : get(e_115311, NM(2123), SITE(187735))))); }), TX(16201)}; call(G.need2_5896, undefined, t280525, uint32_t(2)); });
if (!ear_115314) {
(void)({ const Value t280529 = k_115310; set(e_115311, NM(2123), t280529, SITE(187736)); t280529; });
}
if (equal(k_115310, TX(16202))) {
(void)({ const bool t280530 = true; set(e_115311, NM(2342), Value(t280530), SITE(187737)); t280530; });
}
if (equal(k_115310, TX(2582))) {
{
for (Walk t280531(get(c2_115312, NM(2132), SITE(187738))); t280531.next();) { Value x_115315 = t280531.now();
{
(void)({ const bool t280532 = true; set(x_115315, NM(2116), Value(t280532), SITE(187739)); t280532; });
if (less(({ const Value t280533 = get(c2_115312, NM(2186), SITE(187740)); truthy(t280533) ? t280533 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t280534 = true; set(x_115315, NM(817), Value(t280534), SITE(187741)); t280534; });
}
}
}
(void)({ const bool t280535 = true; set(e_115311, NM(2059), Value(t280535), SITE(187742)); t280535; });
}
}
if (equal(k_115310, TX(5390))) {
(void)({ const bool t280536 = true; set(e_115311, NM(2341), Value(t280536), SITE(187743)); t280536; });
}
if (equal(k_115310, TX(14039))) {
(void)({ const Value t280542 = glue({({ const Value t280537[] = {s2_115309, get(e_115311, NM(2333), SITE(187744))}; call(G.nameOf2_5829, undefined, t280537, uint32_t(2)); }), TX(16203), ({ const Value t280538[] = {Value(({ Value t280541 = ({ Value t280540 = get(({ Value t280539 = G.T5_5725; element(t280539, get(p_115313, NM(495), SITE(187745))); }), NM(2021), SITE(187746)); element(t280540, get(e_115311, NM(1450), SITE(187747))); }); (num(t280541) * num(get(p_115313, NM(442), SITE(187748)))); }))}; call(G.sec5_5711, undefined, t280538, uint32_t(1)); }), TX(16204), (less(get(p_115313, NM(1591), SITE(187750)), Value(0.06), 0) ? TX(5098) : (less(get(p_115313, NM(1591), SITE(187749)), Value(0.1), 0) ? TX(16205) : TX(3556))), TX(2883)}); set(e_115311, NM(2343), t280542, SITE(187751)); t280542; });
}
return undefined;
}
// next 174341
Value w20692(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115318 = c[0]; 
Value e_115319 = get(s2_115318, NM(2240), SITE(187768));
(void)({ const Value t280559[] = {Value(equal(({ Value t280561; t280561 = ({ const Value t280562 = e_115319; if (t280562.none()) goto L280560; get(t280562, NM(1912), SITE(187769)); }); L280560: t280561; }), TX(3306))), TX(16047)}; call(G.need2_5896, undefined, t280559, uint32_t(2)); });
(void)f5889(s2_115318);
return undefined;
}
// landSeed 174434
Value w20720(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115363 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t280637[] = {({ const Value t280638 = get(s2_115363, NM(492), SITE(187843)); truthy(t280638) ? t280638 : Value(1.0); }), Value(881.0)}; call(G.hash_268, undefined, t280637, uint32_t(2)); })) * 999999.0))));
}
// k 174441
bool f20725(Value i_115375) { Globals& G = *now_; 
return ((!truthy(({ const Value t280658 = listed({TX(3355), TX(1613)}); ({ const Value t280659[] = {({ Value t280661; t280661 = ({ const Value t280662 = element(G.CARS6_5720, i_115375); if (t280662.none()) goto L280660; get(t280662, NM(83), SITE(187859)); }); L280660: t280661; })}; invoke(t280658, NM(443), SITE(187860), t280659, uint32_t(1)); }); })) && !equal(({ Value t280664; t280664 = ({ const Value t280665 = element(G.CARS6_5720, i_115375); if (t280665.none()) goto L280663; get(t280665, NM(484), SITE(187861)); }); L280663: t280664; }), TX(2575))) && !equal(({ Value t280667; t280667 = ({ const Value t280668 = element(G.CARS6_5720, i_115375); if (t280668.none()) goto L280666; get(t280668, NM(484), SITE(187862)); }); L280666: t280667; }), TX(3360)));
}
// function 175810
Value w20953(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t282326 = self; invoke(t282326, NM(1307), SITE(189552), nullptr, uint32_t(0)); });
}
// function 177221
Value w21099(const Call& c) { (void)c;   const Value c2_116224 = c.fn->held_()[0];  Value p_116225 = c[0]; 
return ({ Value t283521 = get(get(get(get(c2_116224, NM(876), SITE(190942)), NM(81), SITE(190943)), NM(2407), SITE(190944)), NM(4), SITE(190945)); Value t283522 = get(get(get(get(c2_116224, NM(876), SITE(190946)), NM(81), SITE(190947)), NM(2407), SITE(190948)), NM(140), SITE(190949)); Value t283523 = get(c2_116224, NM(103), SITE(190950)); f6016(p_116225, t283521, t283522, t283523, get(c2_116224, NM(174), SITE(190951)), TX(2603)); });
}
// function 177273
Value w21111(const Call& c) { (void)c;     Value c2_116248 = c[0]; 
if (truthy(get(get(c2_116248, NM(103), SITE(191043)), NM(4359), SITE(191044)))) {
return undefined;
}
(void)({ const Value t283595 = c2_116248; ({ const Value t283596[] = {TX(1366), Value(function(w21112, "", 1, {c2_116248}, 2))}; invoke(t283595, NM(2432), SITE(191045), t283596, uint32_t(2)); }); });
return undefined;
}
// function 177372
Value w21133(const Call& c) { (void)c;   const Value t_116298 = c.fn->held_()[0];  Value q2_116301 = c[0]; 
return Value((less(t_116298, q2_116301, 0) ? ((num(q2_116301) - num(t_116298)) / 0.09) : ((num(t_116298) - num(q2_116301)) / 0.2)));
}
// at 178615
Value w21333(const Call& c) { (void)c;   const Value w_116760 = c.fn->held_()[0];  Value t_116761 = c[0]; 
return made(SHAPE(2937), {({ const Value t284861 = w_116760; ({ const Value t284862[] = {t_116761}; invoke(t284861, NM(81), SITE(191957), t284862, uint32_t(1)); }); })});
}
// function 179133
Value w21412(const Call& c) { (void)c;   const double fly3_116845 = num(c.fn->held_()[0]); const Value c2_116840 = c.fn->held_()[1];  Value p_116847 = c[0]; 
(void)({ const Value t285056 = p_116847; ({ const Value t285057[] = {TX(16970), TX(4445), Value(0.0)}; invoke(t285056, NM(550), SITE(192158), t285057, uint32_t(3)); }); });
(void)({ const Value t285058 = p_116847; ({ const Value t285059[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4541), Value(0.0)}; invoke(t285058, NM(124), SITE(192159), t285059, uint32_t(3)); }); });
if (truthy(fly3_116845)) {
(void)({ const Value t285060 = p_116847; ({ const Value t285061[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_116840, NM(174), SITE(192160))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16971), Value(0.0)}; invoke(t285060, NM(124), SITE(192161), t285061, uint32_t(3)); }); });
} else {
(void)({ const Value t285062 = p_116847; ({ const Value t285063[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4541), Value(0.006)}; invoke(t285062, NM(117), SITE(192162), t285063, uint32_t(3)); }); });
}
return undefined;
}
// at 180108
Value w21537(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117164 = c.fn->held_()[0]; const Value w_117162 = c.fn->held_()[1]; const Value P15_117161 = c.fn->held_()[2];  Value t_117165 = c[0]; 
Value u_117166 = ({ const Value t286026[] = {Value(((num(t_117165) - num(t0_117164)) / 1.6))}; call(G.clamp48_6142, undefined, t286026, uint32_t(1)); }); double v_117167 = (num(t_117165) - num(t0_117164));
return made(SHAPE(2942), {({ const Value t286027 = w_117162; ({ const Value t286028[] = {t_117165}; invoke(t286027, NM(81), SITE(192848), t286028, uint32_t(1)); }); }), (truthy(({ const Value t286029[] = {t_117165, t0_117164, add(t0_117164, Value(2.2))}; call(G.on6_6148, undefined, t286029, uint32_t(3)); })) ? listed({Value(function(w21538, "", 1, {P15_117161, u_117166, Value(v_117167)}, 2))}) : Value(array()))});
}
// function 180169
Value w21564(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180587
Value w21619(const Call& c) { (void)c;     Value p2_117379 = c[0]; 
(void)({ const Value t286678 = p2_117379; ({ const Value t286679[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t286678, NM(524), SITE(193245), t286679, uint32_t(5)); }); });
(void)({ const Value t286680 = p2_117379; ({ const Value t286681[] = {Value(0.0), Value(0.0), Value(0.15), TX(4409), Value(0.0)}; invoke(t286680, NM(171), SITE(193246), t286681, uint32_t(5)); }); });
return undefined;
}
// standing4 180815
Value w21672(const Call& c) { Globals& G = *now_; (void)c;     Value k_117506 = c[0]; Value G22_117507 = c[1]; Value dead2_117508 = c[2]; 
Value d_117509 = made(SHAPE(229), {k_117506}); Value at19_117510 = (truthy(dead2_117508) ? ({ const Value t286972[] = {d_117509, G22_117507}; call(G.wrecked_6230, undefined, t286972, uint32_t(2)); }) : ({ const Value t286973[] = {d_117509}; call(G.low7_6217, undefined, t286973, uint32_t(1)); })); const Value t286974 = at19_117510; needObject(t286974); Value hood_117511 = get(t286974, NM(164), SITE(193408)); Value car3_117512 = restOf(t286974, {NM(164)});
return made(SHAPE(2968), {car3_117512, listed({({ const Value t286975[] = {d_117509, G22_117507, ({ const Value t286976 = get(at19_117510, NM(380), SITE(193409)); truthy(t286976) ? t286976 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2969), {dead2_117508, Value((truthy(dead2_117508) ? 0.25 : 0.0))})}; call(G.ghost_6220, undefined, t286975, uint32_t(6)); })})});
}
// onlooker 181871
Value w21712(const Call& c) { (void)c;     Value t_117652 = c[0]; Value c2_117653 = c[1]; Value d_117654 = c[2]; Value t287191 = c[3]; if (t287191.undef()) t287191 = Value(({ Value t287192 = get(get(c2_117653, NM(703), SITE(193541)), NM(186), SITE(193542)); (num(t287192) - (num(d_117654) * 0.9)); })); Value x_117655 = t287191; 
return ({ Value t287193 = (equal(get(c2_117653, NM(425), SITE(193543)), TX(3160)) ? TX(1399) : TX(3636)); Value t287194 = (less(t_117652, Value(7.1), 0) ? listed({listed({Value(0.0), x_117655, TX(1396)})}) : listed({listed({Value(7.1), x_117655, TX(1396)}), listed({Value(8.9), x_117655, TX(500), Value(object())}), listed({Value(9.6), Value((num(x_117655) - (num(d_117654) * 0.6))), TX(272)}), listed({Value(11.3), Value((num(x_117655) - (num(d_117654) * 0.6))), TX(1428)})})); f6108(t_117652, t287193, t287194, made(SHAPE(1027), {d_117654, Value(1.0)})); });
}
// function 182462
Value w21814(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117908 = c[0]; 
const Value t287791 = c2_117908; needObject(t287791); Value P15_117909 = get(t287791, NM(876), SITE(194011)); Value x_117910 = add(get(get(get(P15_117909, NM(81), SITE(194012)), NM(4391), SITE(194013)), NM(7), SITE(194014)), Value(0.2)); Value w_117911 = ({ const Value t287792[] = {TX(3160), get(P15_117909, NM(715), SITE(194015)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287792, uint32_t(3)); });
(void)({ const Value t287805 = ({ const Value t287803 = ({ const Value t287801 = ({ const Value t287799 = ({ const Value t287797 = ({ const Value t287795 = ({ const Value t287793 = w_117911; ({ const Value t287794[] = {x_117910, Value(1.0)}; invoke(t287793, NM(1127), SITE(194016), t287794, uint32_t(2)); }); }); ({ const Value t287796[] = {Value((-1.0))}; invoke(t287795, NM(169), SITE(194017), t287796, uint32_t(1)); }); }); ({ const Value t287798[] = {TX(1209), Value(1.2), made(SHAPE(1026), {Value(1.0)})}; invoke(t287797, NM(1131), SITE(194018), t287798, uint32_t(3)); }); }); ({ const Value t287800[] = {TX(286), Value(1.8), made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t287799, NM(1131), SITE(194019), t287800, uint32_t(3)); }); }); ({ const Value t287802[] = {TX(1209), Value(1.6)}; invoke(t287801, NM(1131), SITE(194020), t287802, uint32_t(2)); }); }); ({ const Value t287804[] = {get(P15_117909, NM(715), SITE(194021)), Value(1.0)}; invoke(t287803, NM(1127), SITE(194022), t287804, uint32_t(2)); }); }); invoke(t287805, NM(101), SITE(194023), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117911, NM(174), SITE(194024)), listed({listed({Value(3.2), TX(3160), TX(17265)})}), Value(array()), Value(function(w21815, "at", 1, {w_117911}, 2))});
}
// at 184011
Value w22065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118598 = c[0]; 
return (truthy(({ const Value t290159 = ({ const Value t290158 = who3_118598; !truthy(t290158) ? t290158 : Value(!equal(who3_118598, TX(3154))); }); !truthy(t290159) ? t290159 : element(G.ROOM15_6324, who3_118598); })) ? who3_118598 : (truthy(({ const Value t290157 = get(G.ROOM15_6324, NM(715), SITE(196296)); !truthy(t290157) ? t290157 : Value((equal(who3_118598, TX(3154)) || equal(get(self, NM(673), SITE(196297)), TX(3159)))); })) ? TX(3335) : get(self, NM(673), SITE(196295))));
}
// function 184349
Value w22134(const Call& c) { (void)c;     Value p2_118782 = c[0]; 
{ double n3_118783 = 0.0;
for (; (n3_118783 < 3.0); (n3_118783 = (n3_118783 + 1.0))) {
(void)({ const Value t290548 = p2_118782; ({ const Value t290549[] = {Value(0.0), Value((n3_118783 * 0.012)), Value(function(w22135, "", 1, {}, 2)), Value((0.1 * (n3_118783 - 1.0)))}; invoke(t290548, NM(664), SITE(196657), t290549, uint32_t(4)); }); });
} }
(void)({ const Value t290550 = p2_118782; ({ const Value t290551[] = {Value(0.0), Value(0.05), Value(0.016), TX(17366), Value(0.0)}; invoke(t290550, NM(171), SITE(196658), t290551, uint32_t(5)); }); });
return undefined;
}
// puff2 184449
Value w22148(const Call& c) { (void)c;     Value x_118803 = c[0]; Value X_118804 = c[1]; Value Y_118805 = c[2]; Value r4_118806 = c[3]; Value col_118807 = c[4]; Value a2_118808 = c[5]; 
Value G22_118809 = ({ const Value t290572 = x_118803; ({ const Value t290573[] = {X_118804, Y_118805, Value(0.0), X_118804, Y_118805, Value(Jmax(1.0, num(r4_118806)))}; invoke(t290572, NM(44), SITE(196679), t290573, uint32_t(6)); }); });
(void)({ const Value t290574 = G22_118809; ({ const Value t290575[] = {Value(0.0), glue({TX(218), element(col_118807, 0.0), TX(1), element(col_118807, 1.0), TX(1), element(col_118807, 2.0), TX(1), a2_118808, TX(22)})}; invoke(t290574, NM(45), SITE(196680), t290575, uint32_t(2)); }); });
(void)({ const Value t290576 = G22_118809; ({ const Value t290577[] = {Value(1.0), glue({TX(218), element(col_118807, 0.0), TX(1), element(col_118807, 1.0), TX(1), element(col_118807, 2.0), TX(469)})}; invoke(t290576, NM(45), SITE(196681), t290577, uint32_t(2)); }); });
(void)({ const Value t290578 = G22_118809; set(x_118803, NM(27), t290578, SITE(196682)); t290578; });
(void)({ const Value t290579 = x_118803; ({ const Value t290580[] = {Value((num(X_118804) - num(r4_118806))), Value((num(Y_118805) - num(r4_118806))), Value((2.0 * num(r4_118806))), Value((2.0 * num(r4_118806)))}; invoke(t290579, NM(46), SITE(196683), t290580, uint32_t(4)); }); });
return undefined;
}
// engine 184714
Value w22179(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on14_118890 = c[0]; 
return ({ Value t290765; t290765 = ({ const Value t290766 = get(self, NM(4022), SITE(196828)); const Value t290767 = get(t290766, NM(2000), SITE(196829)); if (t290767.none()) goto L290764; ({ const Value t290768[] = {on14_118890}; call(t290767, t290766, t290768, uint32_t(1)); }); }); L290764: t290765; });
}
// over 185220
Value w22252(const Call& c) { Globals& G = *now_; (void)c;     Value p_119173 = c[0]; Value c2_119174 = c[1]; 
Value L5_119175 = ({ const Value t291486 = G.barn_6428; ({ const Value t291487[] = {c2_119174}; invoke(t291486, NM(189), SITE(197238), t291487, uint32_t(1)); }); }); const Value t291488 = c2_119174; needObject(t291488); Value t_119176 = get(t291488, NM(174), SITE(197239)); Value T6_119177 = get(t291488, NM(790), SITE(197240));
(void)({ const Value t291489 = p_119173; ({ const Value t291490[] = {listed({listed({Value(0.7), Value(G.DH2_6422)}), listed({Value(0.7), Value(2.62)})}), TX(6765), Value(0.02)}; invoke(t291489, NM(570), SITE(197241), t291490, uint32_t(3)); }); });
(void)({ const Value t291491 = p_119173; ({ const Value t291492[] = {TX(17493), TX(17494)}; invoke(t291491, NM(550), SITE(197242), t291492, uint32_t(2)); }); });
(void)({ const Value t291493 = p_119173; ({ const Value t291494[] = {Value(0.7), Value(2.49), Value(0.055), (less(L5_119175, Value(0.5), 1) ? TX(17495) : TX(17496)), Value(0.0)}; invoke(t291493, NM(171), SITE(197243), t291494, uint32_t(5)); }); });
if (less(L5_119175, Value(0.02), 1)) {
{
(void)({ const Value t291495 = p_119173; ({ const Value t291496[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM27_6400, Value((0.6 * num(L5_119175)))}; invoke(t291495, NM(524), SITE(197244), t291496, uint32_t(5)); }); });
(void)({ const Value t291497 = p_119173; ({ const Value t291498[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM27_6400, Value((0.12 * num(L5_119175)))}; invoke(t291497, NM(524), SITE(197245), t291498, uint32_t(5)); }); });
}
}
if (truthy(get(c2_119174, NM(220), SITE(197246)))) {
{
(void)({ const Value t291499 = p_119173; ({ const Value t291500[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_6401, Value(0.75)}; invoke(t291499, NM(524), SITE(197247), t291500, uint32_t(5)); }); });
(void)({ const Value t291501 = p_119173; ({ const Value t291502[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_6401, Value(0.22), Value(0.5)}; invoke(t291501, NM(524), SITE(197248), t291502, uint32_t(6)); }); });
(void)({ const Value t291503 = p_119173; ({ const Value t291504[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t291503, NM(524), SITE(197249), t291504, uint32_t(5)); }); });
}
}
double dust2_119179 = ((num(t_119176) - G.PULL_6416) - 0.2);
if (((dust2_119179 > 0.0) && (dust2_119179 < 4.0))) {
{ double n3_119186 = 0.0;
for (; (n3_119186 < 16.0); (n3_119186 = (n3_119186 + 1.0))) {
{
double b_119187 = (n3_119186 * 0.07); double a2_119188 = (dust2_119179 - b_119187); double l_119189 = (1.6 + (num(({ const Value t291506[] = {Value(5.0), Value(n3_119186)}; call(G.hash_268, undefined, t291506, uint32_t(2)); })) * 1.2));
if (((a2_119188 <= 0.0) || (a2_119188 > l_119189))) {
continue;
}
double q2_119190 = (a2_119188 / l_119189); double X_119191 = ((2.9 - (n3_119186 * 0.24)) - (a2_119188 * 0.22)); double Y_119192 = ((1.25 - (0.4 * num(({ const Value t291507[] = {Value(6.0), Value(n3_119186)}; call(G.hash_268, undefined, t291507, uint32_t(2)); })))) + (0.22 * a2_119188));
(void)({ const Value t291508[] = {p_119173, Value(X_119191), Value(Y_119192), Value((0.12 + (0.3 * std::sqrt(q2_119190)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_119190)) * Jmin(1.0, (a2_119188 * 6.0)))), Value(n3_119186)}; call(G.smoke4_6405, undefined, t291508, uint32_t(7)); });
}
} }
}
Value ex_119180 = ({ const Value t291510 = element(get(({ Value t291509 = G.ART2_708; element(t291509, get(get(get(c2_119174, NM(550), SITE(197250)), NM(2267), SITE(197251)), NM(495), SITE(197252))); }), NM(313), SITE(197253)), 0.0); truthy(t291510) ? t291510 : made(SHAPE(33), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t291511 = G.TRY2_6418; ({ const Value t291512[] = {Value(function(w22256, "", 2, {t_119176, ex_119180, p_119173}, 2))}; invoke(t291511, NM(21), SITE(197254), t291512, uint32_t(1)); }); });
Value r4_119182 = get(c2_119174, NM(4429), SITE(197255));
if (!looseEqual(r4_119182, null)) {
{
{ double n3_119210 = 0.0;
for (; (n3_119210 < 26.0); (n3_119210 = (n3_119210 + 1.0))) {
(void)({ Value t291515 = add(r4_119182, Value((n3_119210 * 0.028))); double t291516 = (n3_119210 + 40.0); Value t291517 = (truthy(Jmod(n3_119210, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f22254(t291515, t291516, 1.25, t291517, 0.8, add(Value(3.6), ({ const Value t291514[] = {Value(3.0), Value(n3_119210)}; call(G.hash_268, undefined, t291514, uint32_t(2)); })), t_119176, ex_119180, p_119173); });
} }
{ double n3_119211 = 0.0;
for (; (n3_119211 < 30.0); (n3_119211 = (n3_119211 + 1.0))) {
(void)({ Value t291521 = ({ Value t291519 = add(r4_119182, Value(0.35)); add(t291519, Value((n3_119211 * 0.085))); }); double t291522 = (n3_119211 + 80.0); Value t291523 = listed({Value(168.0), Value(162.0), Value(150.0)}); f22254(t291521, t291522, 1.5, t291523, 0.5, Value((4.2 + (1.4 * num(({ const Value t291520[] = {Value(4.0), Value(n3_119211)}; call(G.hash_268, undefined, t291520, uint32_t(2)); }))))), t_119176, ex_119180, p_119173); });
} }
}
}
if (truthy(({ const Value t291525 = get(c2_119174, NM(617), SITE(197256)); !truthy(t291525) ? t291525 : Value(less(({ const Value t291524 = get(c2_119174, NM(2364), SITE(197257)); truthy(t291524) ? t291524 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_119212 = 0.0;
for (; (n3_119212 < 9.0); (n3_119212 = (n3_119212 + 1.0))) {
{
const Value t291527 = listOf(f418(T6_119177, Value(0.42), Value(n3_119212), Value(3.0))); Value q2_119213 = element(t291527, 0.0); Value f3_119214 = element(t291527, 1.0); double X_119215 = ({ double t291528 = (num(get(ex_119180, NM(7), SITE(197258))) - 0.05); (t291528 - (1.1 * Jpow(num(q2_119213), 0.7))); }); Value Y_119216 = ({ Value t291531 = ({ Value t291529 = get(ex_119180, NM(8), SITE(197259)); add(t291529, Value((0.35 * num(q2_119213)))); }); add(t291531, Value((0.06 * (num(({ const Value t291530[] = {Value(1.0)}; call(f3_119214, undefined, t291530, uint32_t(1)); })) - 0.5)))); }); double g_119217 = f22253(X_119215, Y_119216);
(void)({ const Value t291532[] = {p_119173, Value(X_119215), Y_119216, Value((0.04 + (0.2 * num(q2_119213)))), ({ const Value t291533 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t291534[] = {Value(function(w22257, "", 1, {Value(g_119217)}, 2))}; invoke(t291533, NM(16), SITE(197260), t291534, uint32_t(1)); }); }), Value(({ double t291537 = ({ double t291536 = (0.2 * (1.0 - num(q2_119213))); (t291536 * Jmin(1.0, ((num(({ const Value t291535 = get(c2_119174, NM(2364), SITE(197261)); truthy(t291535) ? t291535 : Value(0.0); })) - 2.0) / 2.0))); }); (t291537 * Jmin(1.0, (num(q2_119213) * 8.0))); })), Value(n3_119212)}; call(G.smoke4_6405, undefined, t291532, uint32_t(7)); });
}
} }
}
double say6_119183 = ((num(t_119176) - G.START5_6419) - 3.2);
if (((say6_119183 > 0.0) && (say6_119183 < 4.4))) {
(void)({ const Value t291538[] = {p_119173, Value(1.36), Value(1.62), Value(function(w22258, "", 1, {Value(say6_119183), c2_119174}, 2))}; call(G.px2_6402, undefined, t291538, uint32_t(4)); });
}
return undefined;
}
// function 185331
Value w22270(const Call& c) { (void)c;     Value q2_119266 = c[0]; 
return ({ Value t291687 = get(q2_119266, NM(302), SITE(197349)); add(t291687, Value((num(lengthOf(get(q2_119266, NM(1502), SITE(197350)), SITE(197351))) * 0.28))); });
}
// taken 185719
Value w22326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119445 = c[0]; 
(void)({ const Value t292241 = null; set(self, NM(1427), t292241, SITE(197727)); t292241; });
(void)({ const Value t292242 = self; invoke(t292242, NM(2335), SITE(197728), nullptr, uint32_t(0)); });
(void)({ Value t292244; t292244 = ({ const Value t292245 = self; const Value t292246 = get(t292245, NM(489), SITE(197729)); if (t292246.none()) goto L292243; call(t292246, t292245, nullptr, uint32_t(0)); }); L292243: t292244; });
(void)({ const Value t292247 = null; set(self, NM(489), t292247, SITE(197730)); t292247; });
(void)({ const Value t292248 = self; ({ const Value t292249[] = {id_119445}; invoke(t292248, NM(304), SITE(197731), t292249, uint32_t(1)); }); });
return undefined;
}
// photo 186851
Value w22463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120058 = c[0]; 
Value q2_120059 = get(get(self, NM(550), SITE(199137)), NM(1137), SITE(199138));
(void)({ const Value t293869 = p_120058; ({ const Value t293870[] = {Value(0.112), Value(0.0), Value(function(w22464, "", 1, {q2_120059}, 2))}; invoke(t293869, NM(664), SITE(199139), t293870, uint32_t(3)); }); });
return undefined;
}
// stacks 186931
Value w22476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120105 = c[0]; Value q2_120106 = c[1]; 
double many4_120107 = Jmin(3.0, std::floor((num(get(q2_120106, NM(2500), SITE(199242))) / 10.0))); double few2_120108 = Jmod(num(get(q2_120106, NM(2500), SITE(199243))), 10.0);
{ double i_120109 = 0.0;
for (; (i_120109 < many4_120107); (i_120109 = (i_120109 + 1.0))) {
{
if (!truthy(i_120109)) {
(void)({ const Value t294014 = p_120105; ({ const Value t294015[] = {Value(0.295), Value(0.0), Value(function(w22477, "", 1, {}, 2))}; invoke(t294014, NM(664), SITE(199244), t294015, uint32_t(3)); }); });
}
(void)({ const Value t294016 = self; ({ const Value t294017[] = {p_120105, Value((0.295 + ((num(({ const Value t294018[] = {Value(4.0), Value(i_120109)}; call(G.hash_268, undefined, t294018, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120109 * 0.07))}; invoke(t294016, NM(1147), SITE(199245), t294017, uint32_t(3)); }); });
}
} }
for (Walk t294019(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_120108 - 5.0)))}), listed({Value((0.53 - ((few2_120108 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_120108))})})); t294019.next();) { const Value t294020 = listOf(t294019.now()); Value a2_120111 = element(t294020, 0.0); Value f3_120112 = element(t294020, 1.0); Value n3_120113 = element(t294020, 2.0);
{
if (truthy(n3_120113)) {
(void)({ const Value t294021 = p_120105; ({ const Value t294022[] = {a2_120111, Value(0.0), Value(function(w22478, "", 1, {}, 2))}; invoke(t294021, NM(664), SITE(199246), t294022, uint32_t(3)); }); });
}
{ double i_120115 = 0.0;
for (; less(Value(i_120115), n3_120113, 0); (i_120115 = (i_120115 + 1.0))) {
(void)({ const Value t294024 = self; ({ const Value t294025[] = {p_120105, add(a2_120111, Value(((num(({ const Value t294026[] = {Value(3.0), add(Value(i_120115), f3_120112)}; call(G.hash_268, undefined, t294026, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120115 * 0.021)), add(Value(i_120115), f3_120112)}; invoke(t294024, NM(510), SITE(199247), t294025, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 187173
Value w22509(const Call& c) { (void)c;     Value m3_120228 = c[0]; Value n3_120229 = c[1]; 
return Value((num(m3_120228) - num(n3_120229)));
}
// live 187825
Value w22597(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120627 = c.fn->held_()[0];  Value p_120628 = c[0]; Value t_120629 = c[1]; 
if (!truthy(get(q2_120627, NM(1890), SITE(199897)))) {
(void)({ const Value t295260[] = {p_120628, get(q2_120627, NM(1062), SITE(199898)), Value(6.6), Value(1.0)}; call(G.auto_6534, undefined, t295260, uint32_t(4)); });
}
(void)({ const Value t295261[] = {p_120628, Value(1.9), ({ const Value t295262 = get(q2_120627, NM(80), SITE(199899)); truthy(t295262) ? t295262 : TX(15607); }), made(SHAPE(1200), {t_120629, TX(497)})}; call(G.man2_6530, undefined, t295261, uint32_t(4)); });
(void)({ const Value t295263[] = {p_120628, Value(3.1), TX(3154), made(SHAPE(3088), {add(t_120629, Value(2.0)), Value((-1.0)), TX(1121), TX(1074), TX(4382)})}; call(G.man2_6530, undefined, t295263, uint32_t(4)); });
return undefined;
}
// function 187934
Value w22619(const Call& c) { (void)c;   const double w_120679 = num(c.fn->held_()[0]);  const Value t295363 = listOf(c[0]); Value x_120682 = element(t295363, 0.0); Value l_120683 = tail(t295363, 1); 
return ({ Arr* t295364 = array(2); t295364->push(Value(((num(x_120682) * w_120679) / 10.6))); spread(t295364, l_120683); Value{t295364}; });
}
// function 188227
Value w22664(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120807 = c[0]; 
(void)({ const Value t295704 = p2_120807; ({ const Value t295705[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t295704, NM(239), SITE(200086), t295705, uint32_t(4)); }); });
(void)({ const Value t295706 = p2_120807; ({ const Value t295707[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(17103), G.INK21_6520, Value(0.003), Value(0.003)}; invoke(t295706, NM(61), SITE(200087), t295707, uint32_t(8)); }); });
(void)({ const Value t295708 = p2_120807; ({ const Value t295709[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4425), G.INK21_6520, Value(0.003), Value(0.003)}; invoke(t295708, NM(61), SITE(200088), t295709, uint32_t(8)); }); });
(void)({ const Value t295710 = p2_120807; ({ const Value t295711[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17959), Value(0.0)}; invoke(t295710, NM(61), SITE(200089), t295711, uint32_t(6)); }); });
{ double i_120808 = 0.0;
for (; (i_120808 < 5.0); (i_120808 = (i_120808 + 1.0))) {
(void)({ const Value t295713 = p2_120807; ({ const Value t295714[] = {Value((0.12 + (0.05 * num(({ const Value t295715[] = {Value(1.0), Value(i_120808)}; call(G.hash_268, undefined, t295715, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t295716[] = {Value(2.0), Value(i_120808)}; call(G.hash_268, undefined, t295716, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4421), Value(0.0)}; invoke(t295713, NM(61), SITE(200090), t295714, uint32_t(6)); }); });
} }
return undefined;
}
// live 188345
Value w22688(const Call& c) { Globals& G = *now_; (void)c;     Value p_120853 = c[0]; Value t_120854 = c[1]; 
(void)({ const Value t295869 = p_120853; ({ const Value t295870[] = {Value(4.35), Value(0.0), Value(function(w22689, "", 1, {}, 2))}; invoke(t295869, NM(664), SITE(200144), t295870, uint32_t(3)); }); });
(void)({ const Value t295871[] = {p_120853, Value(1.3), TX(3636), made(SHAPE(3111), {TX(17991), Value(1.0), TX(4377), t_120854, made(SHAPE(1708), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_6530, undefined, t295871, uint32_t(4)); });
(void)({ const Value t295872 = p_120853; ({ const Value t295873[] = {Value(2.0), Value(0.0), Value(function(w22691, "", 1, {}, 2))}; invoke(t295872, NM(664), SITE(200145), t295873, uint32_t(3)); }); });
Value w_120855 = ({ const Value t295874[] = {t_120854, Value(4.2), Value(4.6)}; call(G.st5_6477, undefined, t295874, uint32_t(3)); });
(void)({ const Value t295875[] = {p_120853, Value(3.35), TX(17992), ({ Obj* t295876 = object(2); t295876->put(NM(174), t_120854); copyInto(t295876, (less(t_120854, Value(4.2), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t295877[] = {Value((num(t_120854) * 2.0))}; call(G.sin10_6525, undefined, t295877, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_120854, Value(7.0), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t295878[] = {Value(0.36), Value(0.05), w_120855}; call(G.mix37_6522, undefined, t295878, uint32_t(3)); }), ({ const Value t295879[] = {Value(0.12), Value(0.22), w_120855}; call(G.mix37_6522, undefined, t295879, uint32_t(3)); })}), listed({({ const Value t295880[] = {Value(0.34), Value((-0.04)), w_120855}; call(G.mix37_6522, undefined, t295880, uint32_t(3)); }), ({ const Value t295881[] = {Value((-0.06)), Value(0.22), w_120855}; call(G.mix37_6522, undefined, t295881, uint32_t(3)); })}), Value((0.06 + ({ double t295883 = (0.12 * num(({ const Value t295882[] = {Value((num(t_120854) * 5.0))}; call(G.sin10_6525, undefined, t295882, uint32_t(1)); }))); (t295883 * (less(t_120854, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(1039), {made(SHAPE(160), {listed({({ const Value t295884[] = {Value(0.05), Value(0.42), ({ const Value t295885[] = {t_120854, Value(7.0), Value(7.5)}; call(G.st5_6477, undefined, t295885, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295884, uint32_t(3)); }), ({ const Value t295886[] = {Value(0.22), Value((-0.05)), ({ const Value t295887[] = {t_120854, Value(7.0), Value(7.5)}; call(G.st5_6477, undefined, t295887, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295886, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t295876}; })}; call(G.man2_6530, undefined, t295875, uint32_t(4)); });
(void)({ const Value t295888 = p_120853; ({ const Value t295889[] = {Value(8.3), Value(0.0), Value(function(w22692, "", 1, {t_120854}, 2))}; invoke(t295888, NM(664), SITE(200146), t295889, uint32_t(3)); }); });
(void)({ const Value t295890[] = {p_120853, Value(9.35), TX(1168), made(SHAPE(3091), {t_120854, Value((-1.0)), (less(t_120854, Value(3.6), 0) ? TX(1209) : TX(1237))})}; call(G.man2_6530, undefined, t295890, uint32_t(4)); });
for (Walk t295891(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t295891.next();) { const Value t295892 = listOf(t295891.now()); Value a2_120863 = element(t295892, 0.0); Value k_120864 = element(t295892, 1.0);
{
double u_120865 = ((num(t_120854) - num(a2_120863)) / 2.8);
if (((u_120865 > 0.0) && (u_120865 < 1.0))) {
(void)({ const Value t295893[] = {p_120853, Value(7.8), Value(0.24), Value(function(w22693, "", 2, {Value(u_120865), k_120864}, 2))}; call(G.px2_6402, undefined, t295893, uint32_t(4)); });
}
}
}
return undefined;
}
// function 188483
Value w22709(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120921 = c[0]; 
return ({ const Value t296099[] = {p2_120921, made(SHAPE(1033), {TX(4140)})}; call(G.mug_2441, undefined, t296099, uint32_t(2)); });
}
// tower5 189169
Value w22790(const Call& c) { (void)c;     Value p_121200 = c[0]; Value a2_121201 = c[1]; Value y_121202 = c[2]; Value s2_121203 = c[3]; Value t296702 = c[4]; if (t296702.undef()) t296702 = Value(object()); Value o_121204 = t296702; 
return ({ const Value t296703 = p_121200; ({ const Value t296704[] = {a2_121201, y_121202, Value(function(w22791, "", 1, {o_121204}, 2)), Value(0.0), s2_121203}; invoke(t296703, NM(664), SITE(200557), t296704, uint32_t(5)); }); });
}
// live 189676
Value w22881(const Call& c) { (void)c;     Value p_121461 = c[0]; Value t_121462 = c[1]; Value q2_121463 = c[2]; 
(void)({ const Value t297462 = p_121461; ({ const Value t297463[] = {Value(3.5), Value(0.0), Value(function(w22882, "", 1, {q2_121463}, 2))}; invoke(t297462, NM(664), SITE(200923), t297463, uint32_t(3)); }); });
(void)({ const Value t297464 = q2_121463; ({ const Value t297465[] = {p_121461, t_121462, TX(2651), Value(4.95), made(SHAPE(3138), {Value(1.0), TX(1320), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t297464, NM(2190), SITE(200924), t297465, uint32_t(6)); }); });
return undefined;
}
// there 190102
Value w22957(const Call& c) { (void)c;      
return f6791(2.0);
}
// clockhand 190431
Value w23003(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121777 = c[0]; 
return ({ const Value t298416[] = {Value(0.86), Value(0.0), Value(function(w23004, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_121777, NM(1128), SITE(201334)), TX(9)) ? listed({listed({Value(1.0), TX(4709), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4713), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4713), Value((-8.0)), Value(0.5)})})), Value(function(w23005, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298416, uint32_t(4)); });
}
// skip 191273
Value w23185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// timeFor 191604
Value w23227(const Call& c) { Globals& G = *now_; (void)c;     Value me_122446 = c[0]; Value track3_122447 = c[1]; 
return Value((truthy(({ const Value t300241[] = {get(me_122446, NM(495), SITE(202526))}; call(G.hasPace_5245, undefined, t300241, uint32_t(1)); })) ? ({ Value t300239 = get(me_122446, NM(495), SITE(202523)); Value t300240 = get(me_122446, NM(2010), SITE(202524)); f5446(t300239, track3_122447, t300240, get(me_122446, NM(449), SITE(202525)), undefined, undefined, undefined); }) : 0.0));
}
// houses2 191812
Value w23280(const Call& c) { Globals& G = *now_; (void)c;     Value p_122642 = c[0]; Value a2_122643 = c[1]; Value y_122644 = c[2]; Value s2_122645 = c[3]; Value n3_122646 = c[4]; Value o_122647 = c[5]; 
{ double i_122648 = 0.0;
for (; less(Value(i_122648), n3_122646, 0); (i_122648 = (i_122648 + 1.0))) {
{
Value x_122649 = add(a2_122643, Value(((i_122648 * 0.66) * num(s2_122645)))); double h4_122650 = ((0.42 + (0.16 * num(({ const Value t300680[] = {Value(61.0), Value(i_122648)}; call(G.hash_268, undefined, t300680, uint32_t(2)); })))) * num(s2_122645)); Value c2_122651 = ({ Value t300681 = listed({TX(18735), TX(18736), TX(18737)}); element(t300681, Jmod(i_122648, 3.0)); });
(void)({ const Value t300682 = p_122642; ({ const Value t300683[] = {x_122649, y_122644, Value((0.6 * num(s2_122645))), Value(h4_122650), c2_122651, TX(18738), Value(0.01)}; invoke(t300682, NM(61), SITE(202928), t300683, uint32_t(7)); }); });
(void)({ const Value t300684 = p_122642; ({ const Value t300685[] = {listed({listed({Value((num(x_122649) - (0.05 * num(s2_122645)))), add(y_122644, Value(h4_122650))}), listed({add(x_122649, Value((0.65 * num(s2_122645)))), add(y_122644, Value(h4_122650))}), listed({add(x_122649, Value((0.3 * num(s2_122645)))), ({ Value t300686 = add(y_122644, Value(h4_122650)); add(t300686, Value((0.34 * num(s2_122645)))); })})}), ({ const Value t300687 = get(o_122647, NM(565), SITE(202929)); truthy(t300687) ? t300687 : TX(18739); }), TX(18740), Value(0.01)}; invoke(t300684, NM(124), SITE(202930), t300685, uint32_t(4)); }); });
for (Walk t300688(listed({Value(0.1), Value(0.36)})); t300688.next();) { Value q2_122652 = t300688.now();
(void)({ const Value t300689 = p_122642; ({ const Value t300690[] = {add(x_122649, Value((num(q2_122652) * num(s2_122645)))), add(y_122644, Value((h4_122650 * 0.42))), Value((0.12 * num(s2_122645))), Value((0.15 * num(s2_122645))), (equal(get(o_122647, NM(488), SITE(202931)), Value(6.0)) ? TX(18741) : TX(18742)), Value(0.0)}; invoke(t300689, NM(61), SITE(202932), t300690, uint32_t(6)); }); });
}
if (truthy(get(o_122647, NM(4457), SITE(202933)))) {
{
(void)({ const Value t300691 = p_122642; ({ const Value t300692[] = {listed({listed({x_122649, add(y_122644, Value((h4_122650 * 0.78)))}), listed({add(x_122649, Value((0.6 * num(s2_122645)))), add(y_122644, Value((h4_122650 * 0.78)))})}), TX(18743), Value((0.022 * num(s2_122645)))}; invoke(t300691, NM(117), SITE(202934), t300692, uint32_t(3)); }); });
(void)({ const Value t300693 = p_122642; ({ const Value t300694[] = {listed({listed({add(x_122649, Value((0.3 * num(s2_122645)))), y_122644}), listed({add(x_122649, Value((0.3 * num(s2_122645)))), add(y_122644, Value(h4_122650))})}), TX(18743), Value((0.022 * num(s2_122645)))}; invoke(t300693, NM(117), SITE(202935), t300694, uint32_t(3)); }); });
(void)({ const Value t300695 = p_122642; ({ const Value t300696[] = {listed({listed({add(x_122649, Value(0.02)), add(y_122644, Value(0.02))}), listed({add(x_122649, Value((0.3 * num(s2_122645)))), add(y_122644, Value((h4_122650 * 0.78)))})}), TX(18743), Value((0.016 * num(s2_122645)))}; invoke(t300695, NM(117), SITE(202936), t300696, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// ctx 192545
Value w23418(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t301643 = G.tale_5979; ({ const Value t301644[] = {get(self, NM(103), SITE(203407))}; invoke(t301643, NM(2205), SITE(203408), t301644, uint32_t(1)); }); });
}
// function 193031
Value w23518(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_123236 = c.fn->held_()[0];  Value g_123245 = c[0]; 
return glue({TX(18987), get(get(now4_123236, NM(2385), SITE(204504)), NM(80), SITE(204505)), TX(18625), ({ const Value t302609[] = {get(g_123245, NM(107), SITE(204506))}; call(G.h3_6722, undefined, t302609, uint32_t(1)); }), TX(18988)});
}
// function 193086
Value w23548(const Call& c) { (void)c;     Value c2_123303 = c[0]; 
return get(c2_123303, NM(2176), SITE(204671));
}
// function 193555
Value w23660(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6822();
(void)call(G.keepTank_6786, undefined, nullptr, uint32_t(0));
return undefined;
}
// byHand 194593
Value w23759(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6763, NM(2537), SITE(206095)), NM(4489), SITE(206096))));
}
// function 194623
Value w23764(const Call& c) { Globals& G = *now_; (void)c;     Value k_123675 = c[0]; Value v_123676 = c[1]; 
return ({ const Value t304324 = G.host4_6744; ({ const Value t304325[] = {TX(3009), made(SHAPE(1209), {k_123675, v_123676})}; invoke(t304324, NM(2528), SITE(206147), t304325, uint32_t(2)); }); });
}
// phase 194829
Value w23803(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304477 = get(get(G.host4_6744, NM(219), SITE(206306)), NM(1912), SITE(206307)); truthy(t304477) ? t304477 : Value(0.0); });
}
// function 195396
Value w23932(const Call& c) { (void)c;     Value k_123882 = c[0]; 
return element(k_123882, 1.0);
}
// function 195412
Value w23946(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123894 = c.fn->held_()[0];  const Value t305252 = listOf(c[0]); Value a2_123897 = element(t305252, 0.0); 
return ({ const Value t305254 = ({ const Value t305253[] = {element(get(G.pad2_7152, NM(16), SITE(207003)), a2_123897)}; call(G.codes_5586, undefined, t305253, uint32_t(1)); }); ({ const Value t305255[] = {add(c2_123894, TX(975))}; invoke(t305254, NM(443), SITE(207004), t305255, uint32_t(1)); }); });
}
// runs 196204
Value w24092(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t306085; t306085 = ({ const Value t306086 = get(G.S43_6763, NM(680), SITE(207688)); if (t306086.none()) goto L306084; get(t306086, NM(2179), SITE(207689)); }); L306084: t306085; })) && less(get(get(G.host4_6744, NM(219), SITE(207690)), NM(2532), SITE(207691)), Value(0.0), 1)));
}
// function 196701
Value w24188(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6937, undefined, nullptr, uint32_t(0));
}
// function 196734
Value w24210(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306592 = ({ const Value t306590 = ({ const Value t306587[] = {Value((-1.0))}; call(G.across3_7148, undefined, t306587, uint32_t(1)); }); truthy(t306590) ? t306590 : ({ const Value t306589 = call(G.still12_7147, undefined, nullptr, uint32_t(0)); !truthy(t306589) ? t306589 : ({ const Value t306588[] = {Value((-1.0))}; call(G.turn7_7149, undefined, t306588, uint32_t(1)); }); }); }); truthy(t306592) ? t306592 : ({ const bool t306591 = !equal(get(G.S43_6763, NM(1221), SITE(208080)), TX(52)); !t306591 ? Value(t306591) : call(G.cycBox_6968, undefined, nullptr, uint32_t(0)); }); });
}
// function 196793
Value w24220(const Call& c) { (void)c;   const Value c2_124179 = c.fn->held_()[0];   
return ({ const Value t306701 = c2_124179; invoke(t306701, NM(4461), SITE(208122), nullptr, uint32_t(0)); });
}
// function 197505
Value w24246(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124241 = c.fn->held_()[0];   
(void)({ const Value t306895 = k_124241; set(G.WARM_37, NM(152), t306895, SITE(208347)); t306895; });
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f20, "leafwork.js:28 h4"},
{(const void*)w164, "carforms.js:384 function"},
{(const void*)w214, "bones.js:90 function"},
{(const void*)w229, "carpipes.js:25 function"},
{(const void*)w289, "carart.js:1458 function"},
{(const void*)f445, "mould.js:21 set8"},
{(const void*)f479, "germanykit.js:7 Y"}, {(const void*)w479, "germanykit.js:7 Y"},
{(const void*)f665, "road.js:10 safe"},
{(const void*)f684, "road.js:89 high4"}, {(const void*)w684, "road.js:89 high4"},
{(const void*)w718, "road.js:144 function"},
{(const void*)f746, "road.js:26 journey"},
{(const void*)w765, "road.js:43 function"},
{(const void*)f803, "road.js:203 tempAt"},
{(const void*)w824, "road.js:222 heading"},
{(const void*)f922, "townlight.js:23 ground3"},
{(const void*)f1074, "fauna.js:181 toe"}, {(const void*)w1074, "fauna.js:181 toe"},
{(const void*)f1110, "fauna.js:294 nk2"},
{(const void*)f1171, "stationroom.js:14 near15"},
{(const void*)f1212, "stationkinds.js:142 E2"},
{(const void*)f1306, "restplace.js:64 dark5"},
{(const void*)f1323, "stationlocal.js:42 local"},
{(const void*)g1529, "stationwild.js:16 function"}, {(const void*)w1529, "stationwild.js:16 function"},
{(const void*)g1569, "stationwild.js:31 function"}, {(const void*)w1569, "stationwild.js:31 function"},
{(const void*)w1571, "stationwild.js:31 function"},
{(const void*)g1631, "stationwild.js:56 function"}, {(const void*)w1631, "stationwild.js:56 function"},
{(const void*)g1686, "stationrest.js:51 function"}, {(const void*)w1686, "stationrest.js:51 function"},
{(const void*)w1721, "stationrest.js:63 function"},
{(const void*)g1961, "cloudpaint.js:58 box11"}, {(const void*)w1961, "cloudpaint.js:58 box11"},
{(const void*)w1993, "clouds.js:245 function"},
{(const void*)w2036, "shopthings.js:72 function"},
{(const void*)f2078, "roadcut.js:26 thick"},
{(const void*)w2109, "groundwork.js:25 function"},
{(const void*)w2119, "roadpaint.js:18 function"},
{(const void*)w2124, "roadpaint.js:27 function"},
{(const void*)f2274, "roadview.js:276 sea"},
{(const void*)f2286, "roadview.js:376 frontwalls"},
{(const void*)w2295, "roadview.js:385 function"},
{(const void*)f2373, "roadview.js:521 inBed"},
{(const void*)f2555, "roadview.js:877 span7"},
{(const void*)f2611, "roadview.js:226 coastOf"},
{(const void*)f2720, "roadview.js:965 G22"},
{(const void*)f2820, "nevadaland.js:34 season"}, {(const void*)w2820, "nevadaland.js:34 season"},
{(const void*)f2925, "nevadacanyon.js:63 flush2"},
{(const void*)w3026, "africaview.js:133 function"},
{(const void*)w3063, "africamarket.js:66 function"},
{(const void*)f3136, "asiaview.js:202 H7"},
{(const void*)f3180, "asiaplaces.js:85 oldhouse"},
{(const void*)w3192, "asiaplaces.js:115 function"},
{(const void*)w3193, "asiaplaces.js:118 function"},
{(const void*)f3318, "floridaplaces.js:48 sloughs"},
{(const void*)f3361, "floridacity.js:13 r4"},
{(const void*)w3428, "mooncity.js:42 function"},
{(const void*)w3482, "mooncity.js:110 function"},
{(const void*)w3502, "mooncity.js:128 function"},
{(const void*)f3519, "mooncity.js:142 t"},
{(const void*)w3534, "mooncity.js:172 function"},
{(const void*)f3585, "mooncity.js:231 edge6"},
{(const void*)f3674, "moonlockview.js:127 gateFace"},
{(const void*)w3679, "moonlockview.js:131 function"},
{(const void*)f3740, "dreamview.js:174 sign4"},
{(const void*)f3795, "japantokyo.js:47 put7"},
{(const void*)f3797, "japantokyo.js:51 r4"}, {(const void*)w3797, "japantokyo.js:51 r4"},
{(const void*)f3896, "japantokyo.js:217 at19"},
{(const void*)w4052, "coarse.js:60 function"},
{(const void*)f4065, "coarse.js:95 land2"},
{(const void*)f4070, "bridges.js:9 drop"},
{(const void*)f4123, "earth.js:62 inside9"},
{(const void*)w4136, "earth.js:74 function"},
{(const void*)f4190, "earth.js:118 bedOf2"},
{(const void*)w4215, "gorge.js:53 mantle"},
{(const void*)f4259, "stand.js:39 r4"},
{(const void*)w4310, "craters.js:12 function"},
{(const void*)f4386, "borewall.js:6 F6"},
{(const void*)w4415, "borewall.js:52 function"},
{(const void*)f4424, "fans.js:31 css12"},
{(const void*)f4510, "mend.js:22 line10"},
{(const void*)f4534, "stakes.js:6 P15"},
{(const void*)f4681, "form3.js:138 yy"},
{(const void*)f4697, "form3.js:177 from4"},
{(const void*)w4705, "form3.js:190 function"},
{(const void*)f4744, "houses.js:32 H7"},
{(const void*)f4754, "houses.js:41 land2"},
{(const void*)f4783, "lineup.js:42 bone2"},
{(const void*)f4928, "lines.js:17 up6"},
{(const void*)w5091, "solid.js:39 function"},
{(const void*)f5167, "solid.js:82 edge7"}, {(const void*)w5167, "solid.js:82 edge7"},
{(const void*)w5289, "moonview.js:28 function"},
{(const void*)w5471, "board.js:20 function"},
{(const void*)f5497, "board.js:78 course"},
{(const void*)w5508, "board.js:122 function"},
{(const void*)f5601, "builder.js:15 other2"},
{(const void*)f5685, "story.js:577 known5"}, {(const void*)w5685, "story.js:577 known5"},
{(const void*)w5733, "careerroad.js:43 annul"},
{(const void*)f5788, "career.js:324 age"}, {(const void*)w5788, "career.js:324 age"},
{(const void*)w5792, "career.js:353 function"},
{(const void*)w5795, "career.js:354 function"},
{(const void*)f5877, "career.js:712 enter"},
{(const void*)w5884, "career.js:722 function"},
{(const void*)w5901, "career.js:752 function"},
{(const void*)f6010, "shopcal.js:10 car3"},
{(const void*)w6037, "shoprudy.js:31 function"},
{(const void*)w6152, "shopollie.js:56 function"},
{(const void*)w6179, "shopollie.js:72 function"},
{(const void*)f6196, "shopollie.js:128 extras"}, {(const void*)w6196, "shopollie.js:128 extras"},
{(const void*)f6209, "shopollie.js:139 box10"},
{(const void*)f6217, "shopollie.js:159 swap2"}, {(const void*)w6217, "shopollie.js:159 swap2"},
{(const void*)f6220, "shopollie.js:168 act3"}, {(const void*)w6220, "shopollie.js:168 act3"},
{(const void*)f6225, "shopdrive.js:28 still10"}, {(const void*)w6225, "shopdrive.js:28 still10"},
{(const void*)w6248, "shopdrive.js:42 function"},
{(const void*)w6257, "shopdrive.js:48 function"},
{(const void*)f6393, "shopshed.js:169 found"},
{(const void*)w6519, "shopshed.js:301 function"},
{(const void*)w6571, "shopacts.js:47 function"},
{(const void*)w6607, "shopacts.js:91 function"},
{(const void*)w6701, "shopdeal.js:100 function"},
{(const void*)w6841, "main.js:196 function"},
{(const void*)w6938, "clocks.js:1 chief"},
{(const void*)f7147, "draw.js:378 kmh"},
{(const void*)w7228, "dials2.js:193 live"},
{(const void*)w7288, "dials2.js:344 max"},
{(const void*)w7328, "dials2.js:431 max"},
{(const void*)w7349, "dials.js:6 clamp2"},
{(const void*)w7410, "dials.js:128 hue"},
{(const void*)w7422, "dials.js:139 line"},
{(const void*)w7434, "dials.js:148 crackle"},
{(const void*)w7736, "clocks.js:220 tank"},
{(const void*)w7745, "clocks.js:232 set"},
{(const void*)f7781, "clocks.js:302 w"},
{(const void*)w7848, "ready.js:10 parts2"},
{(const void*)w7945, "wipers.js:8 constructor"},
{(const void*)w8151, "traffic.js:185 lid"},
{(const void*)w8258, "traffic.js:371 back"},
{(const void*)w8357, "traffic.js:546 bars2"},
{(const void*)w8482, "eight.js:272 dash"},
{(const void*)w8524, "v12.js:88 draw"},
{(const void*)w8555, "bones.js:8 armTo"},
{(const void*)f8605, "dusk.js:32 rest5"},
{(const void*)f8700, "young.js:7 D11"},
{(const void*)w8828, "bikes.js:315 rear"},
{(const void*)w8969, "icons.js:469 front"},
{(const void*)w9018, "cars3.js:143 bonnet"},
{(const void*)w9098, "groupc.js:3 top"},
{(const void*)w9148, "hoods.js:38 draw"},
{(const void*)w9151, "hoods.js:43 draw"},
{(const void*)w9153, "hoods.js:46 draw"},
{(const void*)w9232, "room.js:34 box"},
{(const void*)w9436, "form.js:45 save"},
{(const void*)f9445, "townside.js:18 R6"},
{(const void*)w9489, "townside.js:75 stand"},
{(const void*)w9525, "sightnames.js:48 function"},
{(const void*)w9701, "germanydom.js:58 function"},
{(const void*)w9824, "germanystation.js:96 function"},
{(const void*)w9831, "alpsview.js:7 near2"},
{(const void*)w9885, "alpsview.js:80 function"},
{(const void*)w9944, "alpsview.js:166 tourers"},
{(const void*)w9997, "germanysights.js:97 function"},
{(const void*)w10010, "germanysights.js:114 manor"},
{(const void*)w10057, "germanyland.js:26 function"},
{(const void*)w10209, "germanylittles.js:103 flowerfield"},
{(const void*)w10298, "roadfine.js:47 function"},
{(const void*)w10458, "roadclose.js:54 oncoming"},
{(const void*)w10479, "roadknown.js:11 pay"},
{(const void*)w10522, "roadroom.js:54 edge"},
{(const void*)w10615, "roadpast.js:12 fresh"},
{(const void*)w10619, "roadpast.js:21 secs"},
{(const void*)w10651, "traffic.js:23 pace"},
{(const void*)w10653, "traffic.js:27 pick"},
{(const void*)w10658, "traffic.js:33 column"},
{(const void*)w10660, "traffic.js:36 thin"},
{(const void*)w10778, "roadage.js:78 function"},
{(const void*)w10785, "roadage.js:85 marks"},
{(const void*)w10800, "roadage.js:99 function"},
{(const void*)w10958, "figure.js:106 warrior"},
{(const void*)w10966, "figure.js:114 slap"},
{(const void*)w11094, "roadside.js:90 function"},
{(const void*)w11207, "stationkinds.js:97 bait"},
{(const void*)w11219, "stationkinds.js:149 lone2"},
{(const void*)w11272, "roadstop.js:140 function"},
{(const void*)w11298, "restplace.js:33 mix32"},
{(const void*)g11317, "stationlocal.js:20 function"}, {(const void*)w11317, "stationlocal.js:20 function"},
{(const void*)g11415, "stationplays.js:106 function"}, {(const void*)w11415, "stationplays.js:106 function"},
{(const void*)w11489, "stationlife.js:61 flap"},
{(const void*)w11515, "stationlife.js:102 function"},
{(const void*)w11549, "stationlife.js:140 run"},
{(const void*)w11557, "stationlife.js:149 outside"},
{(const void*)w11683, "stationlife.js:263 crate"},
{(const void*)w11775, "shopwrecks.js:1 ridge"},
{(const void*)w11784, "shopthings.js:1 SIZE"},
{(const void*)w12019, "wild.js:27 constructor"},
{(const void*)w12055, "wild.js:90 function"},
{(const void*)w12057, "wild.js:92 function"},
{(const void*)w12097, "weatherview.js:27 heavyOf"},
{(const void*)w12138, "weatherview.js:119 function"},
{(const void*)w12178, "shopthings.js:33 g"},
{(const void*)w12193, "shopthings.js:54 function"},
{(const void*)w12301, "shopwrecks.js:87 function"},
{(const void*)w12313, "shopwrecks.js:110 function"},
{(const void*)w12447, "stills.js:32 function"},
{(const void*)w12521, "roadview.js:185 frac_"},
{(const void*)w12648, "alpsland.js:5 vineyards"},
{(const void*)w12724, "alpsregions.js:44 function"},
{(const void*)w12851, "nevadaview.js:46 function"},
{(const void*)w12857, "nevadaview.js:46 prickly"},
{(const void*)w12915, "nevadaview.js:254 straight2"},
{(const void*)w13003, "nevadaland.js:26 set5"},
{(const void*)w13108, "lap.js:18 floorOf2"},
{(const void*)w13161, "nevadasights.js:57 function"},
{(const void*)w13191, "nevadasights.js:94 pylonline"},
{(const void*)w13199, "nevadasights.js:102 function"},
{(const void*)w13215, "nevadasights.js:123 function"},
{(const void*)w13261, "nevadalittles.js:10 byWater"},
{(const void*)w13283, "nevadalittles.js:27 walkers"},
{(const void*)w13309, "nevadalittles.js:68 muletrain"},
{(const void*)f13443, "nevadacity.js:65 at19"},
{(const void*)w13468, "nevadacity.js:114 function"},
{(const void*)w13500, "africaplants.js:7 cushion2"},
{(const void*)f13520, "africaplants.js:23 at19"},
{(const void*)w13613, "africalittles.js:46 lions"},
{(const void*)w13621, "africalittles.js:49 oryxes"},
{(const void*)w13675, "africalittles.js:98 function"},
{(const void*)w13721, "africaview.js:45 function"},
{(const void*)w13824, "africamarket.js:19 plastic"},
{(const void*)w13862, "africamarket.js:46 function"},
{(const void*)w13928, "asiaview.js:61 function"},
{(const void*)w13937, "asiaview.js:65 banyan"},
{(const void*)w13943, "asiaview.js:65 function"},
{(const void*)w13962, "asiaview.js:219 farmer"},
{(const void*)w14061, "asiaview.js:410 lantern"},
{(const void*)w14139, "asiaplaces.js:195 dawnballoons"},
{(const void*)w14288, "africaplaces.js:200 pace2"},
{(const void*)w14289, "africaplaces.js:200 faded"},
{(const void*)w14304, "africaplaces.js:219 minttea"},
{(const void*)w14307, "africaplaces.js:223 function"},
{(const void*)w14630, "floridaview.js:230 strollers"},
{(const void*)w14680, "floridaview.js:282 function"},
{(const void*)w14730, "floridaplaces.js:41 flat8"},
{(const void*)w14817, "floridaplaces.js:224 harvesters"},
{(const void*)w14827, "floridaplaces.js:233 padrow"},
{(const void*)w14901, "floridacity.js:25 r"},
{(const void*)w15089, "moontown.js:16 tiles2"},
{(const void*)w15090, "moontown.js:16 function"},
{(const void*)w15119, "moontown.js:59 hoop"},
{(const void*)w15121, "moontown.js:61 ramp"},
{(const void*)w15399, "dreamview.js:109 function"},
{(const void*)w15447, "dream.js:6 N34"},
{(const void*)w15453, "dream.js:15 flat9"},
{(const void*)w15459, "dream.js:66 function"},
{(const void*)w15521, "japankit.js:96 twigs"},
{(const void*)w15532, "japankit.js:104 function"},
{(const void*)w15536, "japankit.js:105 function"},
{(const void*)w15757, "japanlittles.js:57 honestystall"},
{(const void*)w15772, "japanlittles.js:69 scarecrow"},
{(const void*)w15831, "japanlittles.js:127 deckbox"},
{(const void*)w15876, "japanview.js:7 function"},
{(const void*)w15929, "japan.js:91 function"},
{(const void*)w16017, "stamps.js:59 function"},
{(const void*)w16018, "stamps.js:59 function"},
{(const void*)w16108, "roofs.js:51 coop"},
{(const void*)w16170, "rails.js:22 ground"},
{(const void*)w16245, "sites.js:45 lorry"},
{(const void*)w16262, "sites.js:69 each"},
{(const void*)w16488, "moon.js:44 build"},
{(const void*)w16628, "moon.js:155 function"},
{(const void*)f16682, "moon.js:170 P15"},
{(const void*)w16695, "moon.js:190 look"},
{(const void*)w16768, "form3.js:105 flank3"},
{(const void*)w16781, "houses.js:8 read4"},
{(const void*)w16928, "scene.js:73 worn"},
{(const void*)w16946, "scene.js:111 function"},
{(const void*)w17052, "scene.js:232 function"},
{(const void*)w17055, "scene.js:232 function"},
{(const void*)f17149, "scene.js:329 r4"},
{(const void*)w17219, "scene.js:432 rise"},
{(const void*)w17283, "pen.js:13 path3"},
{(const void*)w17298, "pen.js:29 grad"},
{(const void*)w17342, "out.js:6 unit3"},
{(const void*)w17402, "maker.js:5 constructor"},
{(const void*)f17501, "moonview.js:18 pt"},
{(const void*)w17514, "moonview.js:53 light"},
{(const void*)f17595, "others.js:34 n3"},
{(const void*)w17654, "hall.js:9 function"},
{(const void*)w17731, "view.js:92 bodies"},
{(const void*)w17786, "cab.js:13 whole2"},
{(const void*)w17926, "scene.js:146 can"},
{(const void*)w17930, "scene.js:150 sweep"},
{(const void*)w17962, "scene.js:279 reset"},
{(const void*)w18054, "scene.js:620 function"},
{(const void*)w18079, "crash.js:29 lean"},
{(const void*)w18256, "garage.js:18 constructor"},
{(const void*)w18277, "garage.js:46 function"},
{(const void*)w18463, "evening.js:22 two"},
{(const void*)w18561, "crowd.js:234 cue"},
{(const void*)w18656, "surroundlife.js:55 function"},
{(const void*)w18709, "surroundlife.js:111 function"},
{(const void*)w18725, "surroundlife.js:128 function"},
{(const void*)w18740, "surroundlife.js:144 function"},
{(const void*)w18782, "surroundlife.js:188 function"},
{(const void*)w18877, "surround.js:77 function"},
{(const void*)w18967, "surround.js:164 function"},
{(const void*)w18974, "surround.js:166 function"},
{(const void*)w18983, "surround.js:178 between"},
{(const void*)w19107, "station.js:127 function"},
{(const void*)w19124, "station.js:148 hush"},
{(const void*)w19264, "announcer.js:86 busy"},
{(const void*)w19270, "announcer.js:94 function"},
{(const void*)w19330, "stage.js:63 floor"},
{(const void*)w19340, "stage.js:75 function"},
{(const void*)f19344, "stage.js:83 foot8"}, {(const void*)w19344, "stage.js:83 foot8"},
{(const void*)w19385, "venue.js:7 function"},
{(const void*)f19454, "venue.js:121 PX"}, {(const void*)w19454, "venue.js:121 PX"},
{(const void*)w19531, "board.js:45 function"},
{(const void*)w19650, "offroad.js:4 ease14"},
{(const void*)w19655, "jolt.js:6 clamp33"},
{(const void*)w19681, "tour.js:26 function"},
{(const void*)w19692, "tour.js:43 rnd"},
{(const void*)w19696, "tour.js:51 function"},
{(const void*)w19757, "tour.js:211 frame"},
{(const void*)w19796, "tour.js:275 function"},
{(const void*)w19818, "tour.js:308 function"},
{(const void*)w19839, "jpg.js:33 take"},
{(const void*)w19976, "others.js:37 behind"},
{(const void*)w19981, "fed.js:10 on3"},
{(const void*)w20279, "story.js:435 only"},
{(const void*)w20384, "career.js:172 his"},
{(const void*)w20419, "career.js:240 lastRuns"},
{(const void*)w20477, "career.js:346 wayOf"},
{(const void*)w20512, "career.js:463 function"},
{(const void*)w20570, "career.js:500 text"},
{(const void*)w20690, "career.js:632 between"},
{(const void*)w20692, "career.js:634 next"},
{(const void*)w20720, "career.js:669 landSeed"},
{(const void*)f20725, "career.js:672 k"},
{(const void*)w20953, "careerrun.js:18 function"},
{(const void*)w21099, "shopmarta.js:32 function"},
{(const void*)w21111, "shopmarta.js:39 function"},
{(const void*)w21133, "shopway.js:17 function"},
{(const void*)w21333, "shopollie.js:187 at"},
{(const void*)w21412, "shopdrive.js:64 function"},
{(const void*)w21537, "shophome.js:136 at"},
{(const void*)w21564, "shophome.js:146 function"},
{(const void*)w21619, "shopshed.js:82 function"},
{(const void*)w21672, "shopshed.js:158 standing4"},
{(const void*)w21712, "shopacts.js:167 onlooker"},
{(const void*)w21814, "shoplife.js:41 function"},
{(const void*)w22065, "shopview.js:29 at"},
{(const void*)w22134, "shopdeal.js:83 function"},
{(const void*)w22148, "shopbig.js:5 puff2"},
{(const void*)w22179, "shopfilm.js:26 engine"},
{(const void*)w22252, "firstplaces.js:87 over"},
{(const void*)w22270, "firstplaces.js:117 function"},
{(const void*)w22326, "firstevening.js:46 taken"},
{(const void*)w22463, "tin.js:85 photo"},
{(const void*)w22476, "tin.js:104 stacks"},
{(const void*)w22509, "lastweek.js:54 function"},
{(const void*)w22597, "weekcard.js:98 live"},
{(const void*)w22619, "weekcard.js:113 function"},
{(const void*)w22664, "weekcard.js:143 function"},
{(const void*)w22688, "weekcard.js:157 live"},
{(const void*)w22709, "weekcard.js:175 function"},
{(const void*)w22790, "storyart.js:36 tower5"},
{(const void*)w22881, "storyart.js:102 live"},
{(const void*)w22957, "storyart.js:138 there"},
{(const void*)w23003, "storyart.js:172 clockhand"},
{(const void*)w23185, "storyart.js:251 skip"},
{(const void*)w23227, "careerfield.js:10 timeFor"},
{(const void*)w23280, "roadcards.js:28 houses2"},
{(const void*)w23418, "careerview.js:72 ctx"},
{(const void*)w23518, "careerview.js:189 function"},
{(const void*)w23548, "careerview.js:214 function"},
{(const void*)w23660, "main.js:84 function"},
{(const void*)w23759, "main.js:284 byHand"},
{(const void*)w23764, "main.js:286 function"},
{(const void*)w23803, "main.js:312 phase"},
{(const void*)w23932, "main.js:431 function"},
{(const void*)w23946, "main.js:438 function"},
{(const void*)w24092, "main.js:557 runs"},
{(const void*)w24188, "main.js:638 function"},
{(const void*)w24210, "main.js:640 function"},
{(const void*)w24220, "main.js:646 function"},
{(const void*)w24246, "main.js:785 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
