#include "game.hpp"
// edges 9234
Value f29(Value w_7202, Value t_7203) { Globals& G = *now_; 
if (truthy(get(t_7203, NM(86), SITE(179)))) {
return get(t_7203, NM(86), SITE(180));
}
Value id_7204 = get(get(w_7202, NM(78), SITE(181)), NM(49), SITE(182)); Value c2_7205 = ({ const Value t271 = w_7202; ({ const Value t272[] = {Value((num(({ Value t273 = get(t_7203, NM(77), SITE(183)); add(t273, get(t_7203, NM(75), SITE(184))); })) / 2.0))}; invoke(t271, NM(87), SITE(185), t272, uint32_t(1)); }); });
Value e_7206 = ({ const Value t274 = element(G.EDGE_304, id_7204); truthy(t274) ? t274 : get(G.EDGE_304, NM(88), SITE(186)); });
if ((equal(id_7204, TX(34)) && equal(get(c2_7205, NM(89), SITE(187)), TX(52)))) {
(void)(e_7206 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7204, TX(53)) && !truthy(get(get(c2_7205, NM(90), SITE(188)), NM(91), SITE(189))))) {
(void)(e_7206 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7204, TX(33)) && equal(get(c2_7205, NM(89), SITE(190)), TX(54)))) {
(void)(e_7206 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t277 = listed({({ Value t275 = get(t_7203, NM(77), SITE(191)); add(t275, element(e_7206, 0.0)); }), Value(({ Value t276 = get(t_7203, NM(75), SITE(192)); (num(t276) - num(element(e_7206, 1.0))); }))}); set(t_7203, NM(86), t277, SITE(193)); t277; });
}
// puff 9657
Value f66(Value c2_7452, Value x_7453, Value y_7454, double r_7455, Value col_7456, Value a2_7457, Value n3_7458) { Globals& G = *now_; if (missing(n3_7458)) n3_7458 = Value(0.0); 
if (truthy(G.list_344)) {
{
if (less(a2_7457, Value(0.004), 1)) {
(void)({ const Value t582[] = {c2_7452, x_7453, y_7454, Value(r_7455), col_7456, a2_7457, n3_7458}; call(G.ball_348, undefined, t582, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_7457, Value(0.004), 1) || !(r_7455 > 0.2))) {
return undefined;
}
const Value t585 = listOf(({ const Value t583 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t584[] = {Value(function(w67, "", 1, {col_7456}, 2))}; invoke(t583, NM(16), SITE(461), t584, uint32_t(1)); }); })); Value p_7459 = element(t585, 0.0); Value q2_7460 = element(t585, 1.0); Value s2_7461 = element(t585, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r_7455 < 1.6))) {
{
(void)({ const Value t588 = glue({TX(85), p_7459, TX(1), q2_7460, TX(1), s2_7461, TX(1), ({ const Value t586 = Value((num(a2_7457) * 0.8)); ({ const Value t587[] = {Value(3.0)}; invoke(t586, NM(174), SITE(462), t587, uint32_t(1)); }); }), TX(21)}); set(c2_7452, NM(25), t588, SITE(463)); t588; });
(void)({ const Value t589 = c2_7452; invoke(t589, NM(159), SITE(464), nullptr, uint32_t(0)); });
(void)({ const Value t590 = c2_7452; ({ const Value t591[] = {x_7453, y_7454, Value(r_7455), Value(0.0), Value((M_PI * 2.0))}; invoke(t590, NM(175), SITE(465), t591, uint32_t(5)); }); });
(void)({ const Value t592 = c2_7452; invoke(t592, NM(161), SITE(466), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_7462 = ({ double t595 = ({ double t594 = ({ double t593 = double(int32_t(u32(num(p_7459)) << (u32(18.0) & 31))); double(i32(t593) | i32(double(int32_t(u32(num(q2_7460)) << (u32(10.0) & 31))))); }); double(i32(t594) | i32(double(int32_t(u32(num(s2_7461)) << (u32(2.0) & 31))))); }); double(i32(t595) | i32(Jmod((Jmod(num(n3_7458), 3.0) + 3.0), 3.0))); });
Value cv_7463 = ({ const Value t596 = G.kept_340; ({ const Value t597[] = {Value(k_7462)}; invoke(t596, NM(176), SITE(467), t597, uint32_t(1)); }); });
if (({ Value t598 = cv_7463; equal(t598, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_340, NM(177), SITE(468)), Value(72.0), 1)) {
(void)({ const Value t599 = G.kept_340; invoke(t599, NM(178), SITE(469), nullptr, uint32_t(0)); });
}
(void)({ const Value t600 = G.kept_340; ({ const Value t601[] = {Value(k_7462), (cv_7463 = ({ const Value t602[] = {p_7459, q2_7460, s2_7461, Value(Jmod((Jmod(num(n3_7458), 3.0) + 3.0), 3.0))}; call(G.make_343, undefined, t602, uint32_t(4)); }))}; invoke(t600, NM(179), SITE(470), t601, uint32_t(2)); }); });
}
}
if (!truthy(cv_7463)) {
return undefined;
}
Value al_7464 = get(c2_7452, NM(45), SITE(471)); double R3_7465 = (r_7455 * 1.25);
(void)({ const double t603 = (num(al_7464) * Jmin(1.0, (num(a2_7457) * 1.5))); set(c2_7452, NM(45), Value(t603), SITE(472)); t603; });
(void)({ const Value t604 = c2_7452; ({ const Value t605[] = {cv_7463, Value((num(x_7453) - R3_7465)), Value((num(y_7454) - R3_7465)), Value((R3_7465 * 2.0)), Value((R3_7465 * 2.0))}; invoke(t604, NM(46), SITE(473), t605, uint32_t(5)); }); });
(void)({ const Value t606 = al_7464; set(c2_7452, NM(45), t606, SITE(474)); t606; });
return undefined;
}
// function 9835
Value w73(const Call& c) { (void)c;   const Value sh3_7501 = c.fn->held_()[0];  Value u_7503 = c[0]; 
double w_7504 = 0.016;
double y_7505 = Jmax(0.012, num(u_7503));
{ double i_7506 = 0.0;
for (; ({ double t664 = i_7506; less(Value(t664), lengthOf(sh3_7501, SITE(520)), 0); }); (i_7506 = (i_7506 + 1.0))) {
{
const Value t665 = listOf(element(sh3_7501, i_7506)); Value a2_7507 = element(t665, 0.0); Value b_7508 = element(t665, 1.0); const Value t667 = listOf(element(sh3_7501, ({ double t666 = (i_7506 + 1.0); Jmod(t666, num(lengthOf(sh3_7501, SITE(521)))); }))); Value p_7509 = element(t667, 0.0); Value q2_7510 = element(t667, 1.0);
if (({ bool t668 = less(b_7508, Value(y_7505), 2); (t668 == less(q2_7510, Value(y_7505), 2)); })) {
continue;
}
(void)(w_7504 = ({ double t671 = w_7504; Jmax(t671, std::fabs(num(add(a2_7507, Value(({ double t670 = ({ double t669 = (num(p_7509) - num(a2_7507)); (t669 * (y_7505 - num(b_7508))); }); (t670 / (num(q2_7510) - num(b_7508))); })))))); }));
}
} }
return Value(w_7504);
}
// lineTo 10308
Value w110(const Call& c) { (void)c; Value self = c.self;  const Value own8_7794 = c.fn->held_()[0]; Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7840 = c[0]; Value y_7841 = c[1]; 
(void)f105(self, x_7840, y_7841, undefined, cur_7797, subs_7796, M7_7795);
(void)({ const Value t1078 = get(own8_7794, NM(165), SITE(729)); ({ const Value t1079[] = {self, x_7840, y_7841}; invoke(t1078, NM(226), SITE(730), t1079, uint32_t(3)); }); });
return undefined;
}
// disc 10465
Value w136(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const double m3_7926 = num(c.fn->held_()[3]); const Value col_7937 = c.fn->held_()[4]; const bool edge5_7935 = truthy(c.fn->held_()[5]); const Value ink_7930 = c.fn->held_()[6]; const double w0_7934 = num(c.fn->held_()[7]); const Value x_7928 = c.fn->held_()[8]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7927 = c.fn->held_()[10]; const double y_7929 = num(c.fn->held_()[11]); const Value mat5_7931 = c.fn->held_()[12];  Value a2_7970 = c[0]; Value b_7971 = c[1]; Value r_7972 = c[2]; Value q2_7973 = c[3]; Value t1222 = c[4]; if (t1222.undef()) t1222 = Value(true); Value s2_7974 = t1222; 
(void)({ const Value t1223 = c2_7921; invoke(t1223, NM(159), SITE(813), nullptr, uint32_t(0)); });
(void)({ const Value t1224 = c2_7921; ({ const Value t1225[] = {f127(a2_7970, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_7971, y_7929, m3_7926)), Value(Jmax(0.6, (num(r_7972) * m3_7926))), Value(0.0), Value(G.TAU7_392)}; invoke(t1224, NM(175), SITE(814), t1225, uint32_t(5)); }); });
if (truthy(q2_7973)) {
{
(void)({ const Value t1226 = f129(q2_7973, mat5_7931); set(c2_7921, NM(25), t1226, SITE(815)); t1226; });
(void)({ const Value t1227 = c2_7921; invoke(t1227, NM(161), SITE(816), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1228 = s2_7974; !truthy(t1228) ? t1228 : Value((edge5_7935 || !truthy(q2_7973))); }))) {
{
(void)({ const Value t1229 = ink_7930; set(c2_7921, NM(158), t1229, SITE(817)); t1229; });
(void)({ const double t1230 = w0_7934; set(c2_7921, NM(162), Value(t1230), SITE(818)); t1230; });
(void)({ const Value t1231 = c2_7921; invoke(t1231, NM(163), SITE(819), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gable 10517
Value w142(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7926 = num(c.fn->held_()[1]);  Value a2_7997 = c[0]; Value b_7998 = c[1]; Value w_7999 = c[2]; Value h4_8000 = c[3]; Value rise_8001 = c[4]; Value wall4_8002 = c[5]; Value roof4_8003 = c[6]; Value t1276 = c[7]; if (t1276.undef()) t1276 = Value(0.4); Value ov3_8004 = t1276; 
(void)({ const Value t1277 = P14_7939->v; ({ const Value t1278[] = {listed({listed({a2_7997, b_7998}), listed({a2_7997, add(b_7998, h4_8000)}), listed({add(a2_7997, Value((num(w_7999) / 2.0))), add(add(b_7998, h4_8000), rise_8001)}), listed({add(a2_7997, w_7999), add(b_7998, h4_8000)}), listed({add(a2_7997, w_7999), b_7998})}), wall4_8002}; invoke(t1277, NM(245), SITE(841), t1278, uint32_t(2)); }); });
double k_8005 = (num(rise_8001) / (num(w_7999) / 2.0)); double t_8006 = Jmax(0.32, (0.9 / m3_7926));
(void)({ const Value t1279 = P14_7939->v; ({ const Value t1280[] = {listed({listed({Value((num(a2_7997) - num(ov3_8004))), Value(({ Value t1281 = add(b_7998, h4_8000); (num(t1281) - (num(ov3_8004) * k_8005)); }))}), listed({add(a2_7997, Value((num(w_7999) / 2.0))), add(add(b_7998, h4_8000), rise_8001)}), listed({add(add(a2_7997, w_7999), ov3_8004), Value(({ Value t1282 = add(b_7998, h4_8000); (num(t1282) - (num(ov3_8004) * k_8005)); }))}), listed({add(add(a2_7997, w_7999), ov3_8004), Value((({ Value t1283 = add(b_7998, h4_8000); (num(t1283) - (num(ov3_8004) * k_8005)); }) + t_8006))}), listed({add(a2_7997, Value((num(w_7999) / 2.0))), add(add(add(b_7998, h4_8000), rise_8001), Value((t_8006 * 1.3)))}), listed({Value((num(a2_7997) - num(ov3_8004))), Value((({ Value t1284 = add(b_7998, h4_8000); (num(t1284) - (num(ov3_8004) * k_8005)); }) + t_8006))})}), ({ const Value t1285 = P14_7939->v; ({ const Value t1286[] = {roof4_8003}; invoke(t1285, NM(249), SITE(842), t1286, uint32_t(1)); }); })}; invoke(t1279, NM(245), SITE(843), t1280, uint32_t(2)); }); });
return undefined;
}
// at14 12138
Value f205(double e_8644, double d_8645, bool cut3_8640, Box* a2_8632, bool on13_8641, Box* i_8637, Value x02_8621, Value SP_8623, Value Y_8624, Value N8_8620, Value world_8627, Value i0_8619) { Globals& G = *now_; 
double w_8646 = Jpow(({ double t2511 = (cut3_8640 ? 1.0 : ((e_8644 - num(a2_8632->v)) / 8.0)); Jmin(Jmin(1.0, t2511), (on13_8641 ? 1.0 : ((num(i_8637->v) - e_8644) / 8.0))); }), 0.6);
return listed({add(x02_8621, Value((e_8644 * num(SP_8623)))), ({ Value t2513 = element(Y_8624, Jmin(e_8644, (num(N8_8620) - 1.0))); add(t2513, Value(((d_8645 * w_8646) * (1.0 + (0.3 * num(({ const Value t2512[] = {get(world_8627, NM(106), SITE(1645)), Value(1510.0), Value((num(add(i0_8619, Value(e_8644))) / 9.0))}; call(G.noise_227, undefined, t2512, uint32_t(3)); }))))))); })});
}
// function 12694
Value w221(const Call& c) { (void)c;     Value q2_8777 = c[0]; 
return Value(less(element(q2_8777, 1.0), Value(10.0), 0));
}
// function 19329
Value w342(const Call& c) { (void)c;   const Value seen2_9542 = c.fn->held_()[0];  Value q2_9729 = c[0]; 
return ({ const Value t4927 = seen2_9542; ({ const Value t4928[] = {element(q2_9729, 0.0)}; invoke(t4927, NM(57), SITE(3075), t4928, uint32_t(1)); }); });
}
// function 19406
Value w352(const Call& c) { (void)c;   const Value out10_9501 = c.fn->held_()[0]; const Value L3_9498 = c.fn->held_()[1]; const Value zones_9549 = c.fn->held_()[2];  Value q2_9762 = c[0]; Value i_9763 = c[1]; 
if ((equal(get(q2_9762, NM(64), SITE(3086)), TX(194)) || equal(get(q2_9762, NM(64), SITE(3087)), TX(28)))) {
(void)({ Value t4947 = get(q2_9762, NM(7), SITE(3088)); f351(t4947, ({ const Value t4946 = ({ Value t4943; t4943 = ({ const Value t4945 = ({ Value t4944 = get(out10_9501, NM(463), SITE(3089)); element(t4944, add(i_9763, Value(1.0))); }); if (t4945.none()) goto L4942; get(t4945, NM(7), SITE(3090)); }); L4942: t4943; }); !t4946.none() ? t4946 : L3_9498; }), 80.0, zones_9549); });
}
return undefined;
}
// function 20215
Value w475(const Call& c) { (void)c;   const Value o_10310 = c.fn->held_()[0];  Value e_10312 = c[0]; 
return add(element(e_10312, 0.0), o_10310);
}
// function 25089
Value w524(const Call& c) { (void)c;     Value q2_10865 = c[0]; 
return q2_10865;
}
// bread 25665
Value w569(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7822 = (num(x_10991) - 0.03); f555(Value(t7822), y_10992, 0.16, 0.055, ({ const Value t7821[] = {TX(352)}; call(tint4_10983, undefined, t7821, uint32_t(1)); }), undefined, area5_10986); });
}
// trumpet 25880
Value w626(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8075 = listed({listed({add(element(S37_10988, 0.0), Value(0.14)), add(element(S37_10988, 1.0), Value(0.16))}), listed({add(element(S37_10988, 0.0), Value(0.55)), add(element(S37_10988, 1.0), Value(0.14))})}); f556(t8075, 0.035, ({ const Value t8074[] = {TX(416)}; call(tint4_10983, undefined, t8074, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8076[] = {listed({listed({add(element(S37_10988, 0.0), Value(0.52)), add(element(S37_10988, 1.0), Value(0.15))}), listed({add(element(S37_10988, 0.0), Value(0.66)), add(element(S37_10988, 1.0), Value(0.23))}), listed({add(element(S37_10988, 0.0), Value(0.66)), add(element(S37_10988, 1.0), Value(0.05))})}), ({ const Value t8077[] = {TX(416)}; call(tint4_10983, undefined, t8077, uint32_t(1)); })}; call(area5_10986, undefined, t8076, uint32_t(2)); });
return undefined;
}
// lower2 26554
Value f665(Value L3_11281, Value col_11282, Box* c2_11072) { Globals& G = *now_; 
(void)({ const Value t8933 = c2_11072->v; invoke(t8933, NM(159), SITE(5788), nullptr, uint32_t(0)); });
for (Walk t8934(L3_11281); t8934.next();) { Value l_11283 = t8934.now();
(void)({ Value t8937 = c2_11072->v; Value t8938 = listed({listed({({ const Value t8935[] = {element(element(get(l_11283, NM(221), SITE(5789)), 1.0), 0.0), element(element(get(l_11283, NM(221), SITE(5790)), 2.0), 0.0), Value(0.6)}; call(G.mix3_223, undefined, t8935, uint32_t(3)); }), ({ const Value t8936[] = {element(element(get(l_11283, NM(221), SITE(5791)), 1.0), 1.0), element(element(get(l_11283, NM(221), SITE(5792)), 2.0), 1.0), Value(0.6)}; call(G.mix3_223, undefined, t8936, uint32_t(3)); })}), element(get(l_11283, NM(221), SITE(5793)), 2.0), element(get(l_11283, NM(221), SITE(5794)), 3.0), element(get(l_11283, NM(221), SITE(5795)), 4.0)}); f652(t8937, t8938, listed({Value((num(element(get(l_11283, NM(4), SITE(5796)), 2.0)) * 0.96)), Value((num(element(get(l_11283, NM(4), SITE(5797)), 2.0)) * 1.02)), Value((num(element(get(l_11283, NM(4), SITE(5798)), 3.0)) * 1.03)), Value((num(element(get(l_11283, NM(4), SITE(5799)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8939 = col_11282; set(c2_11072->v, NM(25), t8939, SITE(5800)); t8939; });
(void)({ const Value t8940 = c2_11072->v; invoke(t8940, NM(161), SITE(5801), nullptr, uint32_t(0)); });
return undefined;
}
// ring 27939
Value w708(const Call& c) { (void)c;   const bool fine_11624 = truthy(c.fn->held_()[0]); const Value al_11621 = c.fn->held_()[1]; const double edge5_11625 = num(c.fn->held_()[2]); Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_11615 = c.fn->held_()[4]; const double lw_11622 = num(c.fn->held_()[5]);   
if (!fine_11624) {
return undefined;
}
(void)({ Value t10544 = c2_11611->v; ({ const double t10543 = (num(al_11621) * edge5_11625); set(t10544, NM(45), Value(t10543), SITE(6801)); t10543; }); });
(void)({ Value t10547 = c2_11611->v; ({ const Value t10546 = ({ const Value t10545 = get(o_11615, NM(48), SITE(6802)); truthy(t10545) ? t10545 : TX(565); }); set(t10547, NM(158), t10546, SITE(6803)); t10546; }); });
(void)({ const double t10548 = (lw_11622 * 2.0); set(c2_11611->v, NM(162), Value(t10548), SITE(6804)); t10548; });
(void)({ const Value t10549 = c2_11611->v; invoke(t10549, NM(163), SITE(6805), nullptr, uint32_t(0)); });
(void)({ const Value t10550 = al_11621; set(c2_11611->v, NM(45), t10550, SITE(6806)); t10550; });
return undefined;
}
// function 29913
Value w783(const Call& c) { (void)c;   const Value c2_12163 = c.fn->held_()[0]; const Value G16_12176 = c.fn->held_()[1]; const double light4_12244 = num(c.fn->held_()[2]); const Value css12_12164 = c.fn->held_()[3]; const Value I2_12179 = c.fn->held_()[4]; const Value T4_12157 = c.fn->held_()[5]; const Value n3_12169 = c.fn->held_()[6];  Value l_12245 = c[0]; Value k_12246 = c[1]; 
if (!truthy(lengthOf(l_12245, SITE(8053)))) {
return undefined;
}
(void)({ const Value t12585 = c2_12163; invoke(t12585, NM(159), SITE(8054), nullptr, uint32_t(0)); });
for (Walk t12586(l_12245); t12586.next();) { Value e_12247 = t12586.now();
(void)({ const Value t12587 = c2_12163; ({ Arr* t12588 = array(1); spread(t12588, e_12247); const Value t12588r = invoke(t12587, NM(214), SITE(8055), t12588->a, uint32_t(t12588->n)); keep(t12588); t12588r; }); });
}
(void)({ const Value t12591 = f772(({ const Value t12589 = element(G16_12176, k_12246); ({ const Value t12590[] = {Value(function(w784, "", 1, {Value(light4_12244)}, 2))}; invoke(t12589, NM(16), SITE(8056), t12590, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169); set(c2_12163, NM(25), t12591, SITE(8057)); t12591; });
(void)({ const Value t12592 = c2_12163; invoke(t12592, NM(161), SITE(8058), nullptr, uint32_t(0)); });
(void)({ const double t12593 = 0.0; set(l_12245, NM(54), Value(t12593), SITE(8059)); t12593; });
return undefined;
}
// rows3 29921
Value f785(Value V3_12249, Value x_12250, double y_12251, double w_12252, double h4_12253, double m3_12254, Value id_12255, Value tall2_12256, Value r_12177, Value heap5_12205) { Globals& G = *now_; if (missing(tall2_12256)) tall2_12256 = Value(0.0); 
{ double e_12257 = 0.0;
for (; (e_12257 < m3_12254); (e_12257 = (e_12257 + 1.0))) {
{
double y02_12258 = (y_12251 + ((e_12257 * h4_12253) / m3_12254));
Value u_12259 = add(x_12250, Value(0.04)); double k_12260 = 0.0; double col_12261 = double(i32((num(({ const Value t12596[] = {id_12255, Value(e_12257)}; call(r_12177, undefined, t12596, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t12597 = u_12259; less(t12597, Value((num(add(x_12250, Value(w_12252))) - 0.07)), 0); })) {
{
if ((Jmod(k_12260, 4.0) == 0.0)) {
(void)(col_12261 = double(i32((num(({ const Value t12598[] = {id_12255, Value(e_12257), Value(k_12260)}; call(r_12177, undefined, t12598, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_12262 = (truthy(tall2_12256) ? 0.085 : (0.1 + (0.12 * num(({ const Value t12599[] = {id_12255, Value(e_12257), Value(double(i32(k_12260) >> (u32(2.0) & 31))), Value(3.0)}; call(r_12177, undefined, t12599, uint32_t(4)); }))))); double t_12263 = ((h4_12253 / m3_12254) * (truthy(tall2_12256) ? 0.7 : (0.42 + (0.38 * num(({ const Value t12600[] = {id_12255, Value(e_12257), Value(double(i32(k_12260) >> (u32(2.0) & 31))), Value(4.0)}; call(r_12177, undefined, t12600, uint32_t(4)); }))))));
if (less(({ const Value t12601[] = {id_12255, Value(e_12257), Value(k_12260), Value(5.0)}; call(r_12177, undefined, t12601, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t12604 = col_12261; Value t12605 = u_12259; f781(V3_12249, t12604, t12605, (y02_12258 + 0.03), (num(({ const Value t12602[] = {Value(g_12262), Value(({ double t12603 = (num(add(x_12250, Value(w_12252))) - 0.04); (t12603 - num(u_12259)); }))}; call(G.min6_1042, undefined, t12602, uint32_t(2)); })) - 0.015), t_12263, heap5_12205); });
}
(void)(u_12259 = add(u_12259, Value((g_12262 + 0.008))));
(k_12260 = (k_12260 + 1.0));
}
}
}
} }
return undefined;
}
// near13 30888
Value f840(Value X_12597, Value i_12571) { Globals& G = *now_; 
return ({ const Value t13208[] = {Value((num(X_12597) - num(get(i_12571, NM(77), SITE(8506)))))}; call(G.tarmac_1009, undefined, t13208, uint32_t(1)); });
}
Value w840(const Call& c) { (void)c; const Value i_12571 = c.fn->held_()[0]; return Value(f840(c[0], i_12571)); }
// n 31798
Value w959(const Call& c) { (void)c;     Value S37_12992 = c[0]; 
return ({ const Value t14676 = S37_12992; ({ const Value t14677[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14676, NM(919), SITE(9338), t14677, uint32_t(3)); }); });
}
// function 32286
static Sleeper g1042(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13157 = c.fn->held_()[0]; const Value S37_13155 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15743 = e_13157; ({ const Value t15744[] = {add(element(get(S37_13155, NM(322), SITE(10084)), 1.0), Value(5.0)), get(e_13157, NM(108), SITE(10085)), made(SHAPE(181), {Value(0.9)})}; invoke(t15743, NM(918), SITE(10086), t15744, uint32_t(3)); }); })});
(void)({ const bool t15745 = true; set(e_13157, NM(928), Value(t15745), SITE(10087)); t15745; });
co_return undefined;
}
Value w1042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33607
static Sleeper g1208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13521 = c.fn->held_()[0]; const Value g_13523 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18649 = S37_13521; ({ const Value t18650[] = {Value(1.0)}; invoke(t18649, NM(856), SITE(12054), t18650, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18651 = g_13523; ({ const Value t18652[] = {Value((num(element(get(S37_13521, NM(322), SITE(12055)), 0.0)) - 4.0)), get(G.Z_1127, NM(111), SITE(12056)), made(SHAPE(181), {Value(0.8)})}; invoke(t18651, NM(918), SITE(12057), t18652, uint32_t(3)); }); })});
co_return undefined;
}
Value w1208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34131
Value w1267(const Call& c) { (void)c;   const Value S37_13672 = c.fn->held_()[0];  Value __13674 = c[0]; Value i_13675 = c[1]; 
return ({ const Value t19608 = S37_13672; ({ const Value t19609[] = {({ const Value t19610 = S37_13672; ({ const Value t19611[] = {TX(672), TX(886), TX(39), TX(718)}; invoke(t19610, NM(919), SITE(12671), t19611, uint32_t(4)); }); }), TX(12)}; invoke(t19608, NM(920), SITE(12672), t19609, uint32_t(2)); }); });
}
// function 36380
static Sleeper g1393(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14101 = c[0]; 
const Value t22215 = listOf(({ const Value t22214[] = {S37_14101, TX(672), Value(2.0)}; call(G.group4_1138, undefined, t22214, uint32_t(3)); })); Value a2_14102 = element(t22215, 0.0); Value b_14103 = element(t22215, 1.0);
(void)(co_await Each{({ const Value t22216 = S37_14101; ({ const Value t22217[] = {({ const Value t22218 = a2_14102; ({ const Value t22219[] = {add(get(S37_14101, NM(7), SITE(14344)), Value(0.5)), get(S37_14101, NM(108), SITE(14345)), G.slow3_1137}; invoke(t22218, NM(918), SITE(14346), t22219, uint32_t(3)); }); }), ({ const Value t22220 = b_14103; ({ const Value t22221[] = {Value((num(get(S37_14101, NM(7), SITE(14347))) - 0.5)), get(S37_14101, NM(108), SITE(14348)), G.slow3_1137}; invoke(t22220, NM(918), SITE(14349), t22221, uint32_t(3)); }); })}; invoke(t22216, NM(270), SITE(14350), t22217, uint32_t(2)); }); })});
(void)({ const double t22222 = 1.0; set(a2_14102, NM(114), Value(t22222), SITE(14351)); t22222; });
(void)({ const double t22223 = 1.0; set(b_14103, NM(114), Value(t22223), SITE(14352)); t22223; });
(void)(co_await Each{({ const Value t22224 = S37_14101; ({ const Value t22225[] = {({ const Value t22226 = b_14103; ({ const Value t22227[] = {TX(627), ({ const Value t22228 = S37_14101; ({ const Value t22229[] = {Value(6.0), Value(9.0)}; invoke(t22228, NM(115), SITE(14353), t22229, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t22226, NM(922), SITE(14354), t22227, uint32_t(3)); }); }), ({ const Value t22230 = a2_14102; ({ const Value t22231[] = {TX(60), Value(6.0)}; invoke(t22230, NM(922), SITE(14355), t22231, uint32_t(2)); }); })}; invoke(t22224, NM(270), SITE(14356), t22225, uint32_t(2)); }); })});
(void)({ const double t22232 = (-1.0); set(a2_14102, NM(114), Value(t22232), SITE(14357)); t22232; });
(void)({ const double t22233 = (-1.0); set(b_14103, NM(114), Value(t22233), SITE(14358)); t22233; });
(void)(co_await Each{({ const Value t22234 = S37_14101; ({ const Value t22235[] = {({ const Value t22236 = a2_14102; ({ const Value t22237[] = {TX(692), ({ const Value t22238 = S37_14101; ({ const Value t22239[] = {Value(5.0), Value(8.0)}; invoke(t22238, NM(115), SITE(14359), t22239, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t22236, NM(922), SITE(14360), t22237, uint32_t(3)); }); }), ({ const Value t22240 = b_14103; ({ const Value t22241[] = {TX(790), Value(5.0)}; invoke(t22240, NM(922), SITE(14361), t22241, uint32_t(2)); }); })}; invoke(t22234, NM(270), SITE(14362), t22235, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22242 = S37_14101; ({ const Value t22243[] = {({ const Value t22244 = a2_14102; ({ const Value t22245[] = {TX(816), Value(1.6)}; invoke(t22244, NM(922), SITE(14363), t22245, uint32_t(2)); }); }), ({ const Value t22246 = b_14103; ({ const Value t22247[] = {TX(816), Value(1.6)}; invoke(t22246, NM(922), SITE(14364), t22247, uint32_t(2)); }); })}; invoke(t22242, NM(270), SITE(14365), t22243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22248 = S37_14101; ({ const Value t22249[] = {({ const Value t22250 = a2_14102; ({ const Value t22251[] = {G.slow3_1137}; invoke(t22250, NM(447), SITE(14366), t22251, uint32_t(1)); }); }), ({ const Value t22252 = b_14103; ({ const Value t22253[] = {G.slow3_1137}; invoke(t22252, NM(447), SITE(14367), t22253, uint32_t(1)); }); })}; invoke(t22248, NM(270), SITE(14368), t22249, uint32_t(2)); }); })});
co_return undefined;
}
Value w1393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36508
static Sleeper g1417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_14157 = c.fn->held_()[0]; const Value a2_14154 = c.fn->held_()[1]; const Value b_14155 = c.fn->held_()[2];  
while (!truthy(get(g_14157, NM(928), SITE(14611)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t22618 = (num(({ Value t22617 = get(a2_14154, NM(7), SITE(14612)); add(t22617, get(b_14155, NM(7), SITE(14613))); })) / 2.0); set(g_14157, NM(7), Value(t22618), SITE(14614)); t22618; });
(void)({ const bool t22619 = false; set(g_14157, NM(952), Value(t22619), SITE(14615)); t22619; });
}
}
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36666
Value w1437(const Call& c) { (void)c;     Value a2_14207 = c[0]; 
return ({ const Value t22925 = a2_14207; ({ const Value t22926[] = {Value(1.0)}; invoke(t22925, NM(924), SITE(14826), t22926, uint32_t(1)); }); });
}
// side7 36863
Value f1472(Value q2_14309) { Globals& G = *now_; 
return (less(q2_14309, Value((num(({ Value t23250 = get(G.H_1154, NM(95), SITE(15037)); add(t23250, get(G.H_1154, NM(96), SITE(15038))); })) / 2.0)), 0) ? get(G.H_1154, NM(95), SITE(15035)) : get(G.H_1154, NM(96), SITE(15036)));
}
// meet2 44322
double f1587(Value P14_15304, Value Q2_15305, Value U2_15306, Value V3_15307) { 
double ux_15308 = ({ Value t25404 = element(Q2_15305, 0.0); (num(t25404) - num(element(P14_15304, 0.0))); }); double uy_15309 = ({ Value t25405 = element(Q2_15305, 1.0); (num(t25405) - num(element(P14_15304, 1.0))); }); double vx_15310 = ({ Value t25406 = element(V3_15307, 0.0); (num(t25406) - num(element(U2_15306, 0.0))); }); double vy_15311 = ({ Value t25407 = element(V3_15307, 1.0); (num(t25407) - num(element(U2_15306, 1.0))); });
return (({ double t25410 = (({ Value t25408 = element(U2_15306, 0.0); (num(t25408) - num(element(P14_15304, 0.0))); }) * vy_15311); (t25410 - (({ Value t25409 = element(U2_15306, 1.0); (num(t25409) - num(element(P14_15304, 1.0))); }) * vx_15310)); }) / ((ux_15308 * vy_15311) - (uy_15309 * vx_15310)));
}
// function 44667
Value w1620(const Call& c) { (void)c;     Value e_15530 = c[0]; 
return element(e_15530, 0.0);
}
// function 44695
Value w1629(const Call& c) { (void)c;     Value f3_15550 = c[0]; 
return Value((!equal(get(f3_15550, NM(56), SITE(16959)), TX(1434)) && !equal(get(f3_15550, NM(56), SITE(16960)), TX(1435))));
}
// function 52473
Value w1812(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value S37_17281 = c.fn->held_()[1];  Value X_17290 = c[0]; Value t_17291 = c[1]; Value i_17292 = c[2]; 
double r_17293 = (0.06 + (0.32 * Jpow(num(({ const Value t29993[] = {sd_17153, Value(1042.0), i_17292}; call(G.hash_226, undefined, t29993, uint32_t(3)); })), 3.0)));
(void)({ const Value t29994 = S37_17281; ({ const Value t29995[] = {listed({X_17290, Value((0.3 + ({ double t29997 = (num(t_17291) - 1.0); (t29997 * num(({ const Value t29996[] = {sd_17153, Value(1043.0), i_17292}; call(G.hash_226, undefined, t29996, uint32_t(3)); }))); }))), Value(r_17293), add(i_17292, Value(7000000.0))})}; invoke(t29994, NM(2), SITE(19455), t29995, uint32_t(1)); }); });
return undefined;
}
// function 53278
Value w1916(const Call& c) { (void)c;     Value q2_17888 = c[0]; 
return Value((f1905(q2_17888) - 0.5));
}
// drawRoad 55008
Value f1974(Value c2_18573_p, Value box10_18574, Value world_18575, Value st4_18576) { Globals& G = *now_; Box* c2_18573 = box(c2_18573_p); Box* rests_18577 = box();
Box* w_18578 = box();
Box* mo_18580 = box();
Box* own8_18581 = box();
Box* vel_18582 = box();
Box* v_18583 = box();
Box* dz_18586 = box();
Box* RG_18587 = box();
Box* time_18588 = box();
Box* gone__18589 = box();
Box* turn5_18590 = box();
Box* land_18591 = box();
Box* len2_18592 = box();
Box* k_18593 = box();
Box* f3_18594 = box();
Box* s2_18596 = box();
Box* bored_18598 = box();
Box* here3_18601 = box();
Box* eye4_18602 = box();
Box* H0_18603 = box();
Box* carX_18604 = box();
Box* yh_18606 = box();
Box* bot_18607 = box();
Box* right_18608 = box();
Box* PX_18609 = box();
Box* PY_18610 = box();
Box* view10_18611 = box();
Box* sky2_18612 = box();
Box* sunEl_18613 = box();
Box* sunD_18614 = box();
Box* sunX_18615 = box();
Box* facing_18617 = box();
Box* doy_18619 = box();
Box* autumn2_18620 = box();
Box* bare6_18621 = box();
Box* snow2_18622 = box();
Box* white2_18624 = box();
Box* ra_18625 = box();
Box* rb_18626 = box();
Box* rt_18627 = box();
Box* here__18628 = box();
Box* L3_18630 = box();
Box* WX_18631 = box();
Box* SUN2_18632 = box();
Box* SOFT8_18633 = box();
Box* CASTS_18634 = box();
Box* ROW6_18635 = box();
Box* onGround_18636 = box();
Box* bore2_18637 = box();
Box* need3_18638 = box();
Box* lampK_18640 = box();
Box* highK_18641 = box();
Box* stopK_18642 = box();
Box* lamps3_18643 = box();
Box* glare_18647 = box();
Box* hour_18648 = box();
Box* thick_18649 = box();
Box* win3_18652 = box();
Box* now4_18654 = box();
Box* LEAFS2_18657 = box();
Box* GOLDS_18658 = box();
Box* snowy7_18661 = box();
Box* frost_18662 = box();
Box* dry6_18663 = box();
Box* ground5_18665 = box();
Box* rock3_18666 = box();
Box* pale2_18667 = box();
Box* line8_18668 = box();
Box* airy2_18670 = box();
Box* tone3_18672 = box();
Box* smear_18673 = box();
Box* SP_18674 = box();
Box* dew_18675 = box();
Box* big3_18676 = box();
Box* note2_18677 = box();
Box* kit__18679 = box();
Box* keep4_18683 = box();
Box* water5_18688 = box();
Box* inTunnel_18689 = box();
Box* seaNow_18697 = box();
Box* FARS2_18702 = box();
Box* motor_18703 = box();
Box* X02_18707 = box();
Box* X12_18708 = box();
Box* near13_18715 = box();
Box* tunnels_18717 = box();
Box* stations_18718 = box();
Box* stop2_18719 = box();
Box* blocked_18721 = box();
Box* clearOf_18722 = box();
Box* Y_18731 = box();
Box* B12_18732 = box();
Box* hot3_18804 = box();
Box* T4_18814 = box();
Box* out10_18815 = box();
Box* zMe_18816 = box();
Box* me_18817 = box();
Box* carY_18828 = box();
Box* myX_18829 = box();
Box* pitch_18830 = box();
Box* mine5_18833 = box();
Box* across2_18743 = box();
Box* lives_18773 = box();
Box* looks_18776 = box();
Box* folk3_18777 = box();
Box* stroll2_18778 = box();
Box* animal_18779 = box();
Box* herd_18781 = box();
Box* dust2_18782 = box();
Box* blinkOn_18783 = box();
Box* along3_18784 = box();
Box* board9_18808 = box();
Box* ride5_18821 = box();
Box* veh_18823 = box();
Box* headlamp_18825 = box();
across2_18743->v = Value(function(w1994, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 0));
Value forest_18750 = Value(function(w2007, "forest", 6, {world_18575, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(Y_18731), 0), Value(reinterpret_cast<uint64_t>(B12_18732), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(SP_18674), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 0));
Value fronts14_18760 = Value(function(w2028, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), world_18575, Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
Value trees3_18762 = Value(function(w2033, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), world_18575, Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(blocked_18721), 0), st4_18576, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(GOLDS_18658), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(SUN2_18632), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(CASTS_18634), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18657), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(sunD_18614), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(ROW6_18635), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 0));
Value rested_18771 = Value(function(w2081, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0)}, 0));
lives_18773->v = Value(function(w2086, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18657), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), st4_18576, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(gone__18589), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 0));
looks_18776->v = Value(function(w2095, "looks", 1, {world_18575}, 0));
folk3_18777->v = Value(function(w2097, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
stroll2_18778->v = Value(function(w2099, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
animal_18779->v = Value(function(w2100, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
herd_18781->v = Value(function(w2104, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
dust2_18782->v = Value(function(w2106, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576}, 0));
blinkOn_18783->v = Value(function(w2107, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_18588), 0)}, 0));
along3_18784->v = Value(function(w2108, "along3", 3, {}, 0));
Value rail3_18800 = Value(function(w2138, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 0));
Value posts3_18806 = Value(function(w2157, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), world_18575, Value(reinterpret_cast<uint64_t>(blocked_18721), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(stop2_18719), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(hot3_18804), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
board9_18808->v = Value(function(w2161, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 0));
Value laneTxt_18809 = Value(function(w2162, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 0));
Value sign4_18810 = Value(function(w2163, "sign4", 2, {world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(board9_18808), 0), st4_18576, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 0));
ride5_18821->v = Value(function(w2176, "ride5", 2, {world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 0));
veh_18823->v = Value(function(w2178, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), world_18575, Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
headlamp_18825->v = Value(function(w2191, "headlamp", 8, {world_18575, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 0));
Value self2_18834 = Value(function(w2193, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(zMe_18816), 0), world_18575, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(me_18817), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(myX_18829), 0), Value(reinterpret_cast<uint64_t>(carY_18828), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(stopK_18642), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(bored_18598), 0), st4_18576, Value(reinterpret_cast<uint64_t>(T4_18814), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(pitch_18830), 0), Value(reinterpret_cast<uint64_t>(mine5_18833), 0), Value(reinterpret_cast<uint64_t>(out10_18815), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0)}, 0));
const Value t32083 = box10_18574; needObject(t32083); w_18578->v = get(t32083, NM(4), SITE(20647)); Value h4_18579 = get(t32083, NM(182), SITE(20648)); mo_18580->v = (truthy(({ Value t32085; t32085 = ({ const Value t32086 = get(st4_18576, NM(1339), SITE(20650)); if (t32086.none()) goto L32084; get(t32086, NM(101), SITE(20651)); }); L32084: t32085; })) ? get(st4_18576, NM(1339), SITE(20649)) : null); own8_18581->v = get(st4_18576, NM(77), SITE(20652)); vel_18582->v = ({ const Value t32087 = get(st4_18576, NM(167), SITE(20653)); truthy(t32087) ? t32087 : Value(0.0); }); v_18583->v = Value(std::fabs(num(vel_18582->v))); Value off3_18584 = ({ const Value t32088 = get(st4_18576, NM(854), SITE(20654)); truthy(t32088) ? t32088 : Value(0.0); }); Value nearer_18585 = ({ const Value t32089 = get(st4_18576, NM(197), SITE(20655)); truthy(t32089) ? t32089 : Value(0.0); }); dz_18586->v = Value((num(add(off3_18584, (truthy(mo_18580->v) ? get(mo_18580->v, NM(533), SITE(20656)) : Value(0.0)))) - num(nearer_18585))); RG_18587->v = get(get(world_18575, NM(78), SITE(20657)), NM(392), SITE(20658)); time_18588->v = ({ const Value t32090 = get(st4_18576, NM(123), SITE(20659)); truthy(t32090) ? t32090 : Value(0.0); }); gone__18589->v = ({ const Value t32093 = ({ const Value t32092 = world_18575; Value t32091 = get(t32092, NM(928), SITE(20660)); if (!truthy(t32091)) { t32091 = construct(G.Gone_335, nullptr, uint32_t(0)); set(t32092, NM(928), t32091, SITE(20661)); } t32091; }); ({ const Value t32094[] = {({ const Value t32095 = get(st4_18576, NM(123), SITE(20662)); truthy(t32095) ? t32095 : Value(0.0); })}; invoke(t32093, NM(504), SITE(20663), t32094, uint32_t(1)); }); }); turn5_18590->v = Value(function(w2215, "turn5", 2, {Value(reinterpret_cast<uint64_t>(gone__18589), 0)}, 2)); land_18591->v = ({ const Value t32096 = global(NM(50), SITE(20664)); ({ const Value t32097[] = {({ const Value t32098[] = {world_18575}; call(G.landOf_1738, undefined, t32098, uint32_t(1)); }), made(SHAPE(348), {({ const Value t32099 = get(st4_18576, NM(123), SITE(20665)); truthy(t32099) ? t32099 : Value(0.0); })})}; invoke(t32096, NM(427), SITE(20666), t32097, uint32_t(2)); }); }); len2_18592->v = ({ const Value t32100 = get(st4_18576, NM(58), SITE(20667)); truthy(t32100) ? t32100 : Value(4.5); }); k_18593->v = Value(({ Value t32106 = ({ const Value t32104 = get(st4_18576, NM(155), SITE(20668)); truthy(t32104) ? t32104 : Value(({ Value t32102 = ({ const Value t32101[] = {Value((num(w_18578->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_222, undefined, t32101, uint32_t(3)); }); double t32103 = (num(h4_18579) / 11.5); Jmin(Jmin(num(t32102), t32103), ((num(w_18578->v) * 0.5) / num(len2_18592->v))); })); }); (num(t32106) * num(({ const Value t32105 = get(st4_18576, NM(1340), SITE(20669)); truthy(t32105) ? t32105 : Value(1.0); }))); })); f3_18594->v = Value((num(k_18593->v) * num(G.D4_1695))); double aim2_18595 = (num(({ Value t32107 = G.D4_1695; add(t32107, (truthy(mo_18580->v) ? get(mo_18580->v, NM(533), SITE(20670)) : Value(0.0))); })) - num(nearer_18585)); s2_18596->v = ({ double t32114 = ({ double t32112 = (num(own8_18581->v) - num((truthy(mo_18580->v) ? ({ Value t32110 = ({ const Value t32108 = mo_18580->v; ({ const Value t32109[] = {w_18578->v, Value((num(f3_18594->v) / aim2_18595))}; invoke(t32108, NM(1341), SITE(20671), t32109, uint32_t(2)); }); }); add(t32110, Value((num(get(mo_18580->v, NM(237), SITE(20672))) / num(k_18593->v)))); }) : Value(0.0)))); (t32112 + ((((0.5 - num(({ const Value t32111 = get(st4_18576, NM(53), SITE(20673)); truthy(t32111) ? t32111 : Value(0.34); }))) * num(w_18578->v)) * aim2_18595) / num(f3_18594->v))); }); add(Value(t32114), ({ const Value t32113 = get(st4_18576, NM(91), SITE(20674)); truthy(t32113) ? t32113 : Value(0.0); })); });
Value place9_18597 = ({ const Value t32115 = world_18575; ({ const Value t32116[] = {own8_18581->v, get(st4_18576, NM(122), SITE(20675))}; invoke(t32115, NM(53), SITE(20676), t32116, uint32_t(2)); }); }); bored_18598->v = get(place9_18597, NM(453), SITE(20677)); Value beside5_18599 = ({ const Value t32118 = bored_18598->v; !truthy(t32118) ? t32118 : (({ double t32117 = (num(own8_18581->v) - num(get(bored_18598->v, NM(77), SITE(20680)))); (t32117 < (num(get(bored_18598->v, NM(75), SITE(20681))) - num(own8_18581->v))); }) ? Value((num(get(bored_18598->v, NM(77), SITE(20678))) - 1.0)) : add(get(bored_18598->v, NM(75), SITE(20679)), Value(1.0))); }); Value deep4_18600 = ({ const Value t32122 = ({ const Value t32120 = bored_18598->v; !truthy(t32120) ? t32120 : Value((({ Value t32119 = get(st4_18576, NM(77), SITE(20682)); (num(t32119) - num(get(bored_18598->v, NM(77), SITE(20683)))); }) > 40.0)); }); !truthy(t32122) ? t32122 : Value((({ Value t32121 = get(bored_18598->v, NM(75), SITE(20684)); (num(t32121) - num(get(st4_18576, NM(77), SITE(20685)))); }) > 50.0)); }); here3_18601->v = (truthy(({ const Value t32128 = ({ const Value t32127 = ({ const Value t32126 = bored_18598->v; !truthy(t32126) ? t32126 : Value(!truthy(deep4_18600)); }); !truthy(t32127) ? t32127 : Value(!truthy(get(st4_18576, NM(1342), SITE(20688)))); }); !truthy(t32128) ? t32128 : Value(!truthy(get(bored_18598->v, NM(76), SITE(20689)))); })) ? ({ const Value t32123[] = {place9_18597, ({ const Value t32124 = world_18575; ({ const Value t32125[] = {beside5_18599, get(st4_18576, NM(122), SITE(20686))}; invoke(t32124, NM(53), SITE(20687), t32125, uint32_t(2)); }); })}; call(G.airOf_1759, undefined, t32123, uint32_t(2)); }) : place9_18597); eye4_18602->v = ({ const Value t32132 = ({ Value t32130; t32130 = ({ const Value t32131 = get(get(world_18575, NM(78), SITE(20690)), NM(1343), SITE(20691)); if (t32131.none()) goto L32129; get(t32131, NM(805), SITE(20692)); }); L32129: t32130; }); truthy(t32132) ? t32132 : get(G.CAM_1693, NM(805), SITE(20693)); }); H0_18603->v = ({ Value t32133 = add(get(here3_18601->v, NM(40), SITE(20694)), eye4_18602->v); add(t32133, Value((truthy(mo_18580->v) ? (num(get(mo_18580->v, NM(238), SITE(20695))) / num(k_18593->v)) : 0.0))); }); carX_18604->v = ({ Value t32136 = ({ Value t32134 = get(box10_18574, NM(7), SITE(20696)); add(t32134, Value((num(w_18578->v) / 2.0))); }); add(t32136, ({ const Value t32135 = get(st4_18576, NM(741), SITE(20697)); truthy(t32135) ? t32135 : Value(0.0); })); }); Value roadY_18605 = ({ Value t32142 = get(box10_18574, NM(8), SITE(20698)); add(t32142, Value((num(h4_18579) * num(({ const Value t32141 = ({ const Value t32140 = get(st4_18576, NM(450), SITE(20699)); truthy(t32140) ? t32140 : ({ Value t32138; t32138 = ({ const Value t32139 = get(get(world_18575, NM(78), SITE(20700)), NM(1343), SITE(20701)); if (t32139.none()) goto L32137; get(t32139, NM(450), SITE(20702)); }); L32137: t32138; }); }); truthy(t32141) ? t32141 : Value(0.8); }))))); }); yh_18606->v = Value((num(roadY_18605) - (num(k_18593->v) * num(eye4_18602->v)))); bot_18607->v = add(get(box10_18574, NM(8), SITE(20703)), h4_18579); right_18608->v = add(get(box10_18574, NM(7), SITE(20704)), w_18578->v);
PX_18609->v = Value(function(w2216, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)); PY_18610->v = Value(function(w2217, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)); view10_18611->v = ({ const Value t32145 = get(st4_18576, NM(322), SITE(20705)); !t32145.none() ? t32145 : Value((num(({ const Value t32143 = world_18575; ({ const Value t32144[] = {s2_18596->v}; invoke(t32143, NM(411), SITE(20706), t32144, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_18612->v = ({ const Value t32147 = (({ Value t32146 = get(st4_18576, NM(322), SITE(20707)); equal(t32146, ({ 0.0; undefined; })); }) ? G.swing_1679 : G.real_1680); ({ const Value t32148[] = {({ const Value t32149 = world_18575; ({ const Value t32150[] = {get(st4_18576, NM(122), SITE(20708))}; invoke(t32149, NM(321), SITE(20709), t32150, uint32_t(1)); }); }), view10_18611->v}; call(t32147, undefined, t32148, uint32_t(2)); }); }); sunEl_18613->v = Value(({ Value t32151 = get(get(sky2_18612->v, NM(262), SITE(20710)), NM(324), SITE(20711)); (num(t32151) / G.RAD7_1692); }));
sunD_18614->v = ({ const Value t32152 = Value(function(w2218, "", 1, {}, 2)); ({ const Value t32153[] = {Value((num(get(get(sky2_18612->v, NM(262), SITE(20712)), NM(327), SITE(20713))) - num(view10_18611->v)))}; call(t32152, undefined, t32153, uint32_t(1)); }); }); sunX_18615->v = ({ Value t32156 = ({ Value t32154 = get(box10_18574, NM(7), SITE(20714)); add(t32154, Value((num(w_18578->v) / 2.0))); }); add(t32156, Value((num(f3_18594->v) * num((truthy(get(st4_18576, NM(15), SITE(20715))) ? sunD_18614->v : Value(std::tan(num(({ const Value t32155[] = {sunD_18614->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_222, undefined, t32155, uint32_t(3)); }))))))))); }); facing_18617->v = Value((1.0 - num(({ const Value t32157[] = {Value(std::fabs(num(sunD_18614->v))), Value(0.9), Value(1.35)}; call(G.ease_225, undefined, t32157, uint32_t(3)); }))));
doy_18619->v = Value(Jmod(num(({ Value t32158 = get(world_18575, NM(351), SITE(20716)); add(t32158, Value((num(get(st4_18576, NM(122), SITE(20717))) / 24.0))); })), 365.0)); autumn2_18620->v = Value((truthy(get(get(world_18575, NM(78), SITE(20718)), NM(1344), SITE(20719))) ? 0.0 : ({ Value t32161 = ({ const Value t32159[] = {doy_18619->v, Value(262.0), Value(290.0)}; call(G.ease_225, undefined, t32159, uint32_t(3)); }); (num(t32161) * (1.0 - num(({ const Value t32160[] = {doy_18619->v, Value(318.0), Value(335.0)}; call(G.ease_225, undefined, t32160, uint32_t(3)); })))); }))); bare6_18621->v = Value((truthy(get(get(world_18575, NM(78), SITE(20720)), NM(1344), SITE(20721))) ? 0.0 : ({ Value t32164 = ({ const Value t32162[] = {doy_18619->v, Value(318.0), Value(338.0)}; call(G.ease_225, undefined, t32162, uint32_t(3)); }); Jmax(num(t32164), (1.0 - num(({ const Value t32163[] = {doy_18619->v, Value(78.0), Value(112.0)}; call(G.ease_225, undefined, t32163, uint32_t(3)); })))); })));
snow2_18622->v = ({ const Value t32165[] = {get(world_18575, NM(78), SITE(20722)), doy_18619->v}; call(G.snowAt_671, undefined, t32165, uint32_t(2)); }); double cap4_18623 = Jmin(num(snow2_18622->v), num(({ const Value t32166 = get(get(world_18575, NM(78), SITE(20723)), NM(614), SITE(20724)); truthy(t32166) ? t32166 : Value(9000000000.0); }))); white2_18624->v = Value(({ double t32174 = ({ Value t32169 = ({ const Value t32167[] = {get(here3_18601->v, NM(40), SITE(20725)), Value((num(snow2_18622->v) - 160.0)), add(snow2_18622->v, Value(120.0))}; call(G.ease_225, undefined, t32167, uint32_t(3)); }); (num(t32169) * (1.0 - num(({ const Value t32168[] = {get(here3_18601->v, NM(104), SITE(20726)), Value(6.5), Value(12.0)}; call(G.ease_225, undefined, t32168, uint32_t(3)); })))); }); Jmax(t32174, num(({ const Value t32173 = get(here3_18601->v, NM(847), SITE(20727)); !t32173.none() ? t32173 : Value(({ Value t32172 = ({ const Value t32170[] = {get(here3_18601->v, NM(103), SITE(20728)), Value(0.03), Value(0.4)}; call(G.ease_225, undefined, t32170, uint32_t(3)); }); (num(t32172) * num(({ const Value t32171[] = {Value((1.6 - num(get(here3_18601->v, NM(104), SITE(20729))))), Value(0.0), Value(1.6)}; call(G.ease_225, undefined, t32171, uint32_t(3)); }))); })); }))); }));
const Value t32177 = listOf(({ const Value t32175 = world_18575; ({ const Value t32176[] = {s2_18596->v}; invoke(t32175, NM(400), SITE(20730), t32176, uint32_t(1)); }); })); ra_18625->v = element(t32177, 0.0); rb_18626->v = element(t32177, 1.0); rt_18627->v = element(t32177, 2.0); here__18628->v = (truthy(bored_18598->v) ? ({ const Value t32178 = world_18575; ({ const Value t32179[] = {beside5_18599, get(st4_18576, NM(122), SITE(20731))}; invoke(t32178, NM(53), SITE(20732), t32179, uint32_t(2)); }); }) : here3_18601->v);
L3_18630->v = ({ const Value t32180 = get(land_18591->v, NM(257), SITE(20733)); ({ const Value t32181[] = {made(SHAPE(349), {get(st4_18576, NM(15), SITE(20734)), sunEl_18613->v, ({ const Value t32182 = Value(function(w2222, "", 1, {}, 2)); ({ const Value t32183[] = {Value((num(get(get(sky2_18612->v, NM(262), SITE(20735)), NM(327), SITE(20736))) - num(view10_18611->v)))}; call(t32182, undefined, t32183, uint32_t(1)); }); }), ({ const Value t32184[] = {sky2_18612->v}; call(G.halfOf2_1681, undefined, t32184, uint32_t(1)); }), Value((less(get(get(sky2_18612->v, NM(325), SITE(20741)), NM(324), SITE(20742)), Value(0.0), 1) ? ({ Value t32186 = get(get(sky2_18612->v, NM(325), SITE(20737)), NM(204), SITE(20738)); (num(t32186) * num(({ const Value t32185[] = {get(get(sky2_18612->v, NM(325), SITE(20739)), NM(324), SITE(20740)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t32185, uint32_t(3)); }))); }) : 0.0)), get(st4_18576, NM(122), SITE(20743)), get(world_18575, NM(106), SITE(20744)), Value(({ Value t32192 = get(here__18628->v, NM(186), SITE(20745)); (num(t32192) * (1.0 - (0.5 * num(({ const Value t32187[] = {({ Value t32189; t32189 = ({ const Value t32191 = get(({ const Value t32190[] = {world_18575}; call(G.heavenOf_1440, undefined, t32190, uint32_t(1)); }), NM(90), SITE(20746)); if (t32191.none()) goto L32188; get(t32191, NM(95), SITE(20747)); }); L32188: t32189; })}; call(G.openOf_1411, undefined, t32187, uint32_t(1)); }))))); })), get(here__18628->v, NM(365), SITE(20748)), get(here__18628->v, NM(103), SITE(20749)), get(here__18628->v, NM(189), SITE(20750)), get(here__18628->v, NM(488), SITE(20751)), get(here__18628->v, NM(184), SITE(20752)), get(here__18628->v, NM(185), SITE(20753)), get(here__18628->v, NM(303), SITE(20754)), ({ const Value t32193[] = {here__18628->v}; call(G.heavyOf_1486, undefined, t32193, uint32_t(1)); }), (({ Value t32196 = get(here__18628->v, NM(1255), SITE(20757)); equal(t32196, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t32194[] = {Value(({ double t32195 = (num(get(here__18628->v, NM(1255), SITE(20755))) * 0.8); (t32195 + (num(get(here__18628->v, NM(1345), SITE(20756))) * 0.6)); }))}; call(G.clamp4_222, undefined, t32194, uint32_t(1)); })), get(here__18628->v, NM(889), SITE(20758)), ({ const Value t32197[] = {world_18575, s2_18596->v, get(st4_18576, NM(122), SITE(20759)), Value((num(get(get(sky2_18612->v, NM(262), SITE(20760)), NM(327), SITE(20761))) - num(view10_18611->v))), sunEl_18613->v, here__18628->v}; call(G.spotOf_1736, undefined, t32197, uint32_t(6)); }), white2_18624->v, f2221(TX(52), RG_18587, ra_18625, rt_18627, rb_18626), f2221(TX(1594), RG_18587, ra_18625, rt_18627, rb_18626), Value(((num(w_18578->v) / 2.0) / num(f3_18594->v))), Value(((num(yh_18606->v) - num(get(box10_18574, NM(8), SITE(20762)))) / num(f3_18594->v))), (truthy(get(get(world_18575, NM(78), SITE(20768)), NM(438), SITE(20769))) ? ({ const Value t32198 = get(world_18575, NM(78), SITE(20763)); ({ const Value t32199[] = {ra_18625->v, rb_18626->v, rt_18627->v, s2_18596->v, world_18575, get(st4_18576, NM(122), SITE(20764))}; invoke(t32198, NM(438), SITE(20765), t32199, uint32_t(6)); }); }) : get(get(world_18575, NM(78), SITE(20766)), NM(271), SITE(20767)))})}; invoke(t32180, NM(176), SITE(20770), t32181, uint32_t(1)); }); }); WX_18631->v = f1766(world_18575, here3_18601->v, L3_18630->v, time_18588->v, s2_18596->v);
SUN2_18632->v = ({ Value t32201 = get(L3_18630->v, NM(1035), SITE(20771)); f74(t32201, ({ const Value t32200[] = {Value(4.5), Value(7.5), get(L3_18630->v, NM(1326), SITE(20772))}; call(G.mix3_223, undefined, t32200, uint32_t(3)); })); }); SOFT8_18633->v = f69(here__18628->v, Value((truthy(get(get(world_18575, NM(78), SITE(20773)), NM(848), SITE(20774))) ? 1.0 : 0.0))); CASTS_18634->v = Value(array()); ROW6_18635->v = Value(object()); onGround_18636->v = Value(function(w2223, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_18591), 0), world_18575}, 2));
bore2_18637->v = ({ const Value t32204 = ({ const Value t32202 = world_18575; ({ const Value t32203[] = {Value((num(own8_18581->v) - 40.0)), add(own8_18581->v, Value(4.0)), TX(47)}; invoke(t32202, NM(74), SITE(20775), t32203, uint32_t(3)); }); }); ({ const Value t32205[] = {Value(function(w2224, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18581), 0)}, 2)), Value(0.0)}; invoke(t32204, NM(498), SITE(20776), t32205, uint32_t(2)); }); }); need3_18638->v = Value(({ Value t32210 = ({ const Value t32206[] = {get(here3_18601->v, NM(103), SITE(20777)), Value(0.2), Value(0.38)}; call(G.ease_225, undefined, t32206, uint32_t(3)); }); Value t32211 = ({ const Value t32207[] = {get(L3_18630->v, NM(1147), SITE(20778)), Value(0.22), Value(0.5)}; call(G.ease_225, undefined, t32207, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t32210), num(t32211)), num(({ const Value t32208[] = {({ const Value t32209 = get(here3_18601->v, NM(189), SITE(20779)); truthy(t32209) ? t32209 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_225, undefined, t32208, uint32_t(3)); }))), num(bore2_18637->v)); })); double auto3_18639 = Jmax(num(({ const Value t32212[] = {get(L3_18630->v, NM(352), SITE(20780)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1664, undefined, t32212, uint32_t(5)); })), num(need3_18638->v)); lampK_18640->v = (truthy(({ const Value t32216 = get(st4_18576, NM(258), SITE(20785)); !truthy(t32216) ? t32216 : Value(({ Value t32215 = get(get(st4_18576, NM(258), SITE(20786)), NM(450), SITE(20787)); !equal(t32215, ({ 0.0; undefined; })); })); })) ? ({ const Value t32213[] = {get(get(st4_18576, NM(258), SITE(20781)), NM(450), SITE(20782))}; call(G.clamp4_222, undefined, t32213, uint32_t(1)); }) : Value((({ Value t32214 = get(st4_18576, NM(72), SITE(20784)); equal(t32214, ({ 0.0; undefined; })); }) ? auto3_18639 : num(get(st4_18576, NM(72), SITE(20783)))))); highK_18641->v = ({ const Value t32217[] = {({ const Value t32221 = ({ Value t32219; t32219 = ({ const Value t32220 = get(st4_18576, NM(258), SITE(20788)); if (t32220.none()) goto L32218; get(t32220, NM(428), SITE(20789)); }); L32218: t32219; }); truthy(t32221) ? t32221 : Value(0.0); })}; call(G.clamp4_222, undefined, t32217, uint32_t(1)); }); stopK_18642->v = ({ const Value t32222[] = {({ const Value t32226 = ({ Value t32224; t32224 = ({ const Value t32225 = get(st4_18576, NM(258), SITE(20790)); if (t32225.none()) goto L32223; get(t32225, NM(535), SITE(20791)); }); L32223: t32224; }); truthy(t32226) ? t32226 : Value(0.0); })}; call(G.clamp4_222, undefined, t32222, uint32_t(1)); }); lamps3_18643->v = Value((less(lampK_18640->v, Value(0.02), 1) || less(highK_18641->v, Value(0.02), 1))); Value dim__18644 = ({ const Value t32229 = ({ const Value t32227 = world_18575; ({ const Value t32228[] = {Value((num(own8_18581->v) - 40.0)), add(own8_18581->v, Value(4.0)), TX(47)}; invoke(t32227, NM(74), SITE(20792), t32228, uint32_t(3)); }); }); ({ const Value t32230[] = {Value(function(w2225, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18581), 0)}, 2)), Value(0.0)}; invoke(t32229, NM(498), SITE(20793), t32230, uint32_t(2)); }); }); Value ground__18645 = ({ const Value t32231 = L3_18630->v; ({ const Value t32232[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t32231, NM(267), SITE(20794), t32232, uint32_t(1)); }); }); double beam__18646 = ({ Value t32236 = get(L3_18630->v, NM(247), SITE(20795)); Jmax(num(t32236), (0.72 * (1.0 - num(({ const Value t32233[] = {Value((num(({ Value t32235 = ({ Value t32234 = element(ground__18645, 0.0); add(t32234, element(ground__18645, 1.0)); }); add(t32235, element(ground__18645, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_225, undefined, t32233, uint32_t(3)); }))))); }); glare_18647->v = ({ const Value t32237[] = {Value(beam__18646), Value(Jmax(beam__18646, 0.4)), Value((num(bore2_18637->v) * num(dim__18644)))}; call(G.mix3_223, undefined, t32237, uint32_t(3)); }); hour_18648->v = Value(Jmod((Jmod(num(get(st4_18576, NM(122), SITE(20796))), 24.0) + 24.0), 24.0)); thick_18649->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_18601->v, NM(184), SITE(20797))))) * 55.0)))); win3_18652->v = get(L3_18630->v, NM(269), SITE(20798));
(void)({ const Value t32238 = hour_18648->v; set(L3_18630->v, NM(102), t32238, SITE(20799)); t32238; });
Value rill_18653 = ({ const Value t32243 = ({ Value t32240; t32240 = ({ const Value t32242 = ({ const Value t32241 = get(element(RG_18587->v, ra_18625->v), NM(421), SITE(20800)); truthy(t32241) ? t32241 : get(element(RG_18587->v, rb_18626->v), NM(421), SITE(20801)); }); if (t32242.none()) goto L32239; get(t32242, NM(422), SITE(20802)); }); L32239: t32240; }); truthy(t32243) ? t32243 : Value(0.0); }); now4_18654->v = Value(function(w2228, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_18619), 0)}, 2)); LEAFS2_18657->v = (truthy(get(get(world_18575, NM(78), SITE(20807)), NM(1346), SITE(20808))) ? ({ const Value t32244 = get(world_18575, NM(78), SITE(20803)); ({ const Value t32245[] = {get(land_18591->v, NM(851), SITE(20804)), doy_18619->v}; invoke(t32244, NM(1346), SITE(20805), t32245, uint32_t(2)); }); }) : get(land_18591->v, NM(851), SITE(20806))); GOLDS_18658->v = get(land_18591->v, NM(896), SITE(20809)); Value MATS_18659 = get(land_18591->v, NM(240), SITE(20810)); Value SNOW_18660 = ({ const Value t32246 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t32247[] = {Value(function(w2231, "", 2, {Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2))}; invoke(t32246, NM(16), SITE(20811), t32247, uint32_t(1)); }); }); snowy7_18661->v = (less(white2_18624->v, Value(0.01), 1) ? ({ const Value t32248[] = {({ const Value t32249[] = {get(L3_18630->v, NM(78), SITE(20812)), SNOW_18660, Value(({ double t32250 = (0.22 + (0.16 * num(get(L3_18630->v, NM(325), SITE(20813))))); (t32250 + (0.62 * num(get(L3_18630->v, NM(263), SITE(20814))))); }))}; call(G.mixc2_1629, undefined, t32249, uint32_t(3)); }), ({ const Value t32251[] = {get(L3_18630->v, NM(13), SITE(20815)), get(L3_18630->v, NM(274), SITE(20816)), Value(0.6)}; call(G.mixc2_1629, undefined, t32251, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_18630->v, NM(263), SITE(20817))))))}; call(G.mixc2_1629, undefined, t32248, uint32_t(3)); }) : null); frost_18662->v = Value(function(w2232, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0)}, 2)); dry6_18663->v = Value(function(w2233, "dry6", 1, {world_18575, Value(reinterpret_cast<uint64_t>(bare6_18621), 0)}, 2));
Value hill2_18664 = (truthy(({ const Value t32257 = get(element(RG_18587->v, ra_18625->v), NM(1347), SITE(20823)); truthy(t32257) ? t32257 : get(element(RG_18587->v, rb_18626->v), NM(1347), SITE(20824)); })) ? f2232(({ const Value t32252 = L3_18630->v; ({ const Value t32253[] = {({ const Value t32254[] = {f2228(({ const Value t32255 = get(element(RG_18587->v, ra_18625->v), NM(1347), SITE(20818)); truthy(t32255) ? t32255 : get(element(RG_18587->v, ra_18625->v), NM(364), SITE(20819)); }), doy_18619), f2228(({ const Value t32256 = get(element(RG_18587->v, rb_18626->v), NM(1347), SITE(20820)); truthy(t32256) ? t32256 : get(element(RG_18587->v, rb_18626->v), NM(364), SITE(20821)); }), doy_18619), rt_18627->v}; call(G.mixc2_1629, undefined, t32254, uint32_t(3)); })}; invoke(t32252, NM(267), SITE(20822), t32253, uint32_t(1)); }); }), Value(0.7), snowy7_18661, white2_18624) : null); ground5_18665->v = f2232(({ const Value t32258 = L3_18630->v; ({ const Value t32259[] = {f2233(f2229(TX(629), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619), world_18575, bare6_18621)}; invoke(t32258, NM(267), SITE(20825), t32259, uint32_t(1)); }); }), Value(1.08), snowy7_18661, white2_18624); rock3_18666->v = f2232(({ const Value t32260 = L3_18630->v; ({ const Value t32261[] = {f2229(TX(1761), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619)}; invoke(t32260, NM(267), SITE(20826), t32261, uint32_t(1)); }); }), Value(0.35), snowy7_18661, white2_18624); pale2_18667->v = ({ const Value t32262[] = {get(L3_18630->v, NM(48), SITE(20827)), G.WHITE8_1702, Value((0.12 * num(get(L3_18630->v, NM(263), SITE(20828)))))}; call(G.mixc2_1629, undefined, t32262, uint32_t(3)); }); line8_18668->v = ({ const Value t32263[] = {({ const Value t32264[] = {ground5_18665->v, ({ const Value t32265 = L3_18630->v; ({ const Value t32266[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t32265, NM(267), SITE(20829), t32266, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1629, undefined, t32264, uint32_t(3)); }), G.BLACK7_1705, Value(0.5)}; call(G.mixc2_1629, undefined, t32263, uint32_t(3)); }); Value line__18669 = (truthy(get(get(world_18575, NM(78), SITE(20830)), NM(848), SITE(20831))) ? ({ const Value t32267[] = {line8_18668->v, pale2_18667->v, Value(0.42)}; call(G.mixc2_1629, undefined, t32267, uint32_t(3)); }) : line8_18668->v);
airy2_18670->v = Value(function(w2234, "airy2", 1, {st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); tone3_18672->v = Value(function(w2236, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); smear_18673->v = Value((num(v_18583->v) * 0.03));
SP_18674->v = Value(G.STEP7_1697);
dew_18675->v = Value((truthy(get(here3_18601->v, NM(453), SITE(20833))) ? 0.0 : ({ double t32271 = (1.0 - num(f2221(TX(1762), RG_18587, ra_18625, rt_18627, rb_18626))); (t32271 * num(({ const Value t32268[] = {({ Value t32270 = f1960(made(SHAPE(350), {L3_18630->v, here3_18601->v, world_18575, st4_18576, RG_18587->v})); add(t32270, Value((0.8 * num(({ const Value t32269 = get(here3_18601->v, NM(1180), SITE(20832)); truthy(t32269) ? t32269 : Value(0.0); }))))); })}; call(G.clamp4_222, undefined, t32268, uint32_t(1)); }))); })));
if (!truthy(get(st4_18576, NM(1342), SITE(20834)))) {
(void)({ const Value t32272 = land_18591->v; ({ const Value t32273[] = {f3_18594->v}; invoke(t32272, NM(155), SITE(20835), t32273, uint32_t(1)); }); });
}
(void)({ const Value t32274 = c2_18573->v; invoke(t32274, NM(31), SITE(20836), nullptr, uint32_t(0)); });
(void)({ const Value t32275 = c2_18573->v; invoke(t32275, NM(159), SITE(20837), nullptr, uint32_t(0)); });
(void)({ const Value t32276 = c2_18573->v; ({ const Value t32277[] = {get(box10_18574, NM(7), SITE(20838)), get(box10_18574, NM(8), SITE(20839)), w_18578->v, h4_18579}; invoke(t32276, NM(214), SITE(20840), t32277, uint32_t(4)); }); });
(void)({ const Value t32278 = c2_18573->v; invoke(t32278, NM(290), SITE(20841), nullptr, uint32_t(0)); });
(void)({ const Value t32279 = TX(82); set(c2_18573->v, NM(156), t32279, SITE(20842)); t32279; });
(void)({ const Value t32280 = TX(666); set(c2_18573->v, NM(157), t32280, SITE(20843)); t32280; });
big3_18676->v = Value(function(w2237, "big3", 3, {st4_18576, Value(reinterpret_cast<uint64_t>(f3_18594), 0)}, 2));
note2_18677->v = null; Value CLOD2_18678 = null; kit__18679->v = null;

Value STILL_18681 = (((!truthy(get(st4_18576, NM(1342), SITE(20846))) && (!truthy(get(st4_18576, NM(295), SITE(20847))) || equal(get(st4_18576, NM(295), SITE(20848)), TX(1763)))) && !truthy(get(st4_18576, NM(1273), SITE(20849)))) ? ({ const Value t32282 = land_18591->v; Value t32281 = get(t32282, NM(1348), SITE(20844)); if (!truthy(t32281)) { t32281 = construct(G.Stills_1687, nullptr, uint32_t(0)); set(t32282, NM(1348), t32281, SITE(20845)); } t32281; }) : null);
if (truthy(STILL_18681)) {
{
Value q2_20750 = ({ const Value t32283 = c2_18573->v; invoke(t32283, NM(215), SITE(20850), nullptr, uint32_t(0)); }); Value p_20751 = ({ const Value t32284 = L3_18630->v; ({ const Value t32285[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t32284, NM(267), SITE(20851), t32285, uint32_t(1)); }); });
(void)({ const Value t32286 = STILL_18681; ({ const Value t32287[] = {(less(({ Value t32294; t32294 = ({ const Value t32295 = q2_20750; if (t32295.none()) goto L32293; get(t32295, NM(95), SITE(20855)); }); L32293: t32294; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t32288 = get(global(NM(1111), SITE(20852)), NM(1112), SITE(20853)); truthy(t32288) ? t32288 : Value(1.0); })))) : ({ const Value t32292 = ({ Value t32290; t32290 = ({ const Value t32291 = q2_20750; if (t32291.none()) goto L32289; get(t32291, NM(95), SITE(20854)); }); L32289: t32290; }); truthy(t32292) ? t32292 : Value(1.0); })), ({ Arr* t32296 = array(12); spread(t32296, p_20751); spread(t32296, get(L3_18630->v, NM(78), SITE(20856))); spread(t32296, get(L3_18630->v, NM(274), SITE(20857))); spread(t32296, get(L3_18630->v, NM(337), SITE(20858))); t32296->push(Value((num(get(L3_18630->v, NM(203), SITE(20859))) * 200.0))); t32296->push(Value((num(get(L3_18630->v, NM(1326), SITE(20860))) * 120.0))); t32296->push(Value((num(({ const Value t32297 = get(L3_18630->v, NM(84), SITE(20861)); truthy(t32297) ? t32297 : Value(0.0); })) * 50.0))); t32296->push(Value((num(white2_18624->v) * 200.0))); t32296->push(Value((num(hour_18648->v) * 100.0))); t32296->push(Value((num(get(L3_18630->v, NM(247), SITE(20862))) * 60.0))); t32296->push(Value((num(({ const Value t32298 = get(L3_18630->v, NM(1349), SITE(20863)); truthy(t32298) ? t32298 : Value(0.0); })) * 100.0))); t32296->push(Value((({ double t32299 = (num(sunX_18615->v) - num(carX_18604->v)); (t32299 * num(get(L3_18630->v, NM(1326), SITE(20864)))); }) * 0.1))); Value{t32296}; })}; invoke(t32286, NM(1188), SITE(20865), t32287, uint32_t(2)); }); });
}
}
Value still__18682 = Value(function(w2239, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2));
keep4_18683->v = Value(function(w2249, "keep4", 7, {STILL_18681, Value(reinterpret_cast<uint64_t>(c2_18573), 0), still__18682, box10_18574, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2));
Value seaAt_18685 = Value(function(w2254, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), world_18575, Value(reinterpret_cast<uint64_t>(RG_18587), 0)}, 2));
Box* coasts_18686 = box(get(land_18591->v, NM(1350), SITE(20866)));
if ((!truthy(coasts_18686->v) || (std::fabs((num(get(coasts_18686->v, NM(77), SITE(20867))) - num(s2_18596->v))) > 6000.0))) {
{
double S03_20798 = (std::floor((num(s2_18596->v) / 150.0)) * 150.0); Value l_20799 = Value(array()); Value gaps_20800 = Value(array()); bool first3_20801 = f2253(Value((S03_20798 - 42000.0)), world_18575, RG_18587);
bool was_20802 = first3_20801;
{ double q2_20803 = (S03_20798 - 41850.0);
for (; (q2_20803 <= (S03_20798 + 42000.0)); (void)(q2_20803 = (q2_20803 + 150.0))) {
{
bool on13_20804 = f2253(Value(q2_20803), world_18575, RG_18587);
if (!(on13_20804 == was_20802)) {
{
double a2_20805 = (q2_20803 - 150.0); double b_20806 = q2_20803;
{ double i_20807 = 0.0;
for (; (i_20807 < 8.0); (i_20807 = (i_20807 + 1.0))) {
{
double m3_20808 = (({ double t32302 = a2_20805; (t32302 + b_20806); }) / 2.0);
if (({ bool t32303 = f2253(Value(m3_20808), world_18575, RG_18587); (t32303 == was_20802); })) { (void)(a2_20805 = m3_20808);
 } else { (void)(b_20806 = m3_20808);
 }
}
} }
if (truthy(({ const Value t32306 = ({ const bool t32304 = on13_20804; !t32304 ? Value(t32304) : lengthOf(l_20799, SITE(20868)); }); !truthy(t32306) ? t32306 : Value((({ double t32305 = b_20806; (t32305 - num(element(l_20799, (num(lengthOf(l_20799, SITE(20869))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t32307 = gaps_20800; ({ const Value t32308[] = {listed({Value((num(({ const Value t32309 = l_20799; invoke(t32309, NM(202), SITE(20870), nullptr, uint32_t(0)); })) - 2.0)), Value((b_20806 + 2.0))})}; invoke(t32307, NM(2), SITE(20871), t32308, uint32_t(1)); }); });
} else {
(void)({ const Value t32310 = l_20799; ({ const Value t32311[] = {Value(b_20806)}; invoke(t32310, NM(2), SITE(20872), t32311, uint32_t(1)); }); });
}
(void)(was_20802 = on13_20804);
}
}
}
} }
(void)(coasts_18686->v = ({ const Value t32312 = made(SHAPE(351), {s2_18596->v, l_20799, gaps_20800}); set(land_18591->v, NM(1350), t32312, SITE(20873)); t32312; }));
}
}

water5_18688->v = Value(false);
inTunnel_18689->v = ({ const bool t32313 = !equal(get(st4_18576, NM(295), SITE(20874)), TX(1268)); !t32313 ? Value(t32313) : deep4_18600; });
bool rowsOnly_18690 = equal(get(st4_18576, NM(295), SITE(20875)), TX(1764));
if (((!truthy(inTunnel_18689->v) && !truthy(get(st4_18576, NM(1342), SITE(20876)))) && !rowsOnly_18690)) {
{
Value g_20812 = undefined;
(void)({ Value t32316 = c2_18573->v; ({ const Value t32315 = ({ const Value t32314[] = {get(L3_18630->v, NM(274), SITE(20877))}; call(G.css2_1628, undefined, t32314, uint32_t(1)); }); set(t32316, NM(25), t32315, SITE(20878)); t32315; }); });
(void)({ const Value t32317 = c2_18573->v; ({ const Value t32318[] = {get(box10_18574, NM(7), SITE(20879)), Value((num(yh_18606->v) - 1.0)), w_18578->v, Value(((num(bot_18607->v) - num(yh_18606->v)) + 1.0))}; invoke(t32317, NM(44), SITE(20880), t32318, uint32_t(4)); }); });
(void)({ Value t32319 = c2_18573->v; Value t32320 = get(box10_18574, NM(7), SITE(20881)); Value t32321 = get(box10_18574, NM(8), SITE(20882)); double t32322 = (num(yh_18606->v) - num(get(box10_18574, NM(8), SITE(20883)))); f1959(t32319, L3_18630->v, t32320, t32321, w_18578->v, t32322, Value(equal(get(st4_18576, NM(295), SITE(20884)), TX(1268)))); });
Value cx_20813 = ({ Value t32323 = get(box10_18574, NM(7), SITE(20885)); add(t32323, Value((num(w_18578->v) * 0.5))); }); Value turn6_20814 = Value(function(w2256, "turn6", 2, {Value(reinterpret_cast<uint64_t>(view10_18611), 0), st4_18576, Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), cx_20813, Value(reinterpret_cast<uint64_t>(yh_18606), 0)}, 2));
Value space2_20815 = ({ const Value t32324 = get(L3_18630->v, NM(1349), SITE(20886)); truthy(t32324) ? t32324 : Value(0.0); }); Value faint_20816 = ({ const Value t32325[] = {({ const Value t32326[] = {L3_18630->v}; call(G.limitMag_1671, undefined, t32326, uint32_t(1)); }), Value(7.0), space2_20815}; call(G.mix3_223, undefined, t32325, uint32_t(3)); }); double clear2_20817 = ({ double t32334 = (num(space2_20815) * num(({ const Value t32327[] = {Value(1.5), Value(0.42), get(L3_18630->v, NM(263), SITE(20887))}; call(G.mix3_223, undefined, t32327, uint32_t(3)); }))); Jmax(t32334, ({ double t32333 = ({ double t32331 = ({ double t32330 = ({ Value t32329 = get(L3_18630->v, NM(326), SITE(20888)); (num(t32329) * (1.0 - num(({ const Value t32328[] = {get(here3_18601->v, NM(186), SITE(20889)), Value(0.1), Value(0.95)}; call(G.ease_225, undefined, t32328, uint32_t(3)); })))); }); (t32330 * (1.0 - (0.6 * num(get(here3_18601->v, NM(365), SITE(20890)))))); }); (t32331 * (1.0 - (0.45 * num(get(L3_18630->v, NM(325), SITE(20891)))))); }); (t32333 * (1.0 - num(({ const Value t32332[] = {get(L3_18630->v, NM(1147), SITE(20892)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t32332, uint32_t(3)); })))); })); });
if ((clear2_20817 > 0.01)) {
{
Value q2_20823 = ({ const Value t32336 = G.drawRoad_6189; Value t32335 = get(t32336, NM(321), SITE(20893)); if (!truthy(t32335)) { t32335 = made(SHAPE(352), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t32336, NM(321), t32335, SITE(20894)); } t32335; }); Value at14_20824 = listed({get(sky2_18612->v, NM(514), SITE(20895)), view10_18611->v, w_18578->v, ({ Value t32337 = get(box10_18574, NM(7), SITE(20896)); add(t32337, Value((num(yh_18606->v) * 10000.0))); })});
if (truthy(({ const Value t32338 = at14_20824; ({ const Value t32339[] = {Value(function(w2257, "", 2, {q2_20823}, 2))}; invoke(t32338, NM(55), SITE(20897), t32339, uint32_t(1)); }); }))) {
{
(void)({ const Value t32340 = at14_20824; set(q2_20823, NM(53), t32340, SITE(20898)); t32340; });
(void)({ const double t32341 = 0.0; set(get(q2_20823, NM(183), SITE(20899)), NM(54), Value(t32341), SITE(20900)); t32341; });
for (Walk t32342(G.STARS_1711); t32342.next();) { const Value t32343 = listOf(t32342.now()); Value ra2_20827 = element(t32343, 0.0); Value de_20828 = element(t32343, 1.0); Value mag_20829 = element(t32343, 2.0);
{
Value a2_20830 = ({ const Value t32344[] = {Value(({ Value t32346 = get(sky2_18612->v, NM(514), SITE(20901)); (num(t32346) - ({ double t32345 = (num(ra2_20827) * 15.0); (t32345 * G.RAD7_1692); })); })), Value((num(de_20828) * G.RAD7_1692)), get(world_18575, NM(394), SITE(20902))}; call(G.altaz_672, undefined, t32344, uint32_t(3)); });
if (less(get(a2_20830, NM(324), SITE(20903)), Value(0.02), 0)) {
continue;
}
Value p_20831 = ({ Value t32347 = get(a2_20830, NM(327), SITE(20904)); f2256(t32347, get(a2_20830, NM(324), SITE(20905)), view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606); });
if (truthy(({ const Value t32352 = ({ const Value t32350 = ({ const Value t32349 = p_20831; !truthy(t32349) ? t32349 : Value(({ Value t32348 = element(p_20831, 0.0); less(t32348, get(box10_18574, NM(7), SITE(20906)), 1); })); }); !truthy(t32350) ? t32350 : Value(less(element(p_20831, 0.0), right_18608->v, 0)); }); !truthy(t32352) ? t32352 : Value(({ Value t32351 = element(p_20831, 1.0); less(t32351, get(box10_18574, NM(8), SITE(20907)), 1); })); }))) {
(void)({ const Value t32353 = get(q2_20823, NM(183), SITE(20908)); ({ const Value t32354[] = {listed({element(p_20831, 0.0), element(p_20831, 1.0), Value(({ Value t32357 = ({ const Value t32355[] = {Value((1.06 - (num(mag_20829) * 0.155)))}; call(G.clamp4_222, undefined, t32355, uint32_t(1)); }); (num(t32357) * num(({ const Value t32356[] = {get(a2_20830, NM(324), SITE(20909)), Value(0.01), Value(0.16)}; call(G.ease_225, undefined, t32356, uint32_t(3)); }))); })), Value((less(mag_20829, Value(1.0), 0) ? 1.9 : (less(mag_20829, Value(2.3), 0) ? 1.5 : (less(mag_20829, Value(4.6), 0) ? 1.05 : 0.8)))), mag_20829})}; invoke(t32353, NM(2), SITE(20910), t32354, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t32358 = TX(1765); set(c2_18573->v, NM(25), t32358, SITE(20911)); t32358; });
for (Walk t32359(get(q2_20823, NM(183), SITE(20912))); t32359.next();) { const Value t32360 = listOf(t32359.now()); Value X_20832 = element(t32360, 0.0); Value Y2_20833 = element(t32360, 1.0); Value b_20834 = element(t32360, 2.0); Value r_20835 = element(t32360, 3.0); Value mag_20836 = element(t32360, 4.0);
{
double a2_20837 = ({ double t32362 = (num(b_20834) * clear2_20817); (t32362 * num(({ const Value t32361[] = {Value(((num(faint_20816) - num(mag_20836)) / 1.6))}; call(G.clamp4_222, undefined, t32361, uint32_t(1)); }))); });
if ((a2_20837 < 0.02)) {
continue;
}
(void)({ const double t32363 = a2_20837; set(c2_18573->v, NM(45), Value(t32363), SITE(20913)); t32363; });
Value e_20838 = (truthy(space2_20815) ? Value((num(r_20835) * 1.25)) : r_20835);
(void)({ const Value t32364 = c2_18573->v; ({ const Value t32365[] = {Value((num(X_20832) - (num(e_20838) / 2.0))), Value((num(Y2_20833) - (num(e_20838) / 2.0))), e_20838, e_20838}; invoke(t32364, NM(44), SITE(20914), t32365, uint32_t(4)); }); });
}
}
(void)({ const double t32366 = 1.0; set(c2_18573->v, NM(45), Value(t32366), SITE(20915)); t32366; });
}
}

if (truthy(({ const bool t32367 = !truthy(get(get(world_18575, NM(78), SITE(20916)), NM(848), SITE(20917))); !t32367 ? Value(t32367) : get(sky2_18612->v, NM(513), SITE(20918)); }))) {
for (Walk t32368(get(sky2_18612->v, NM(513), SITE(20919))); t32368.next();) { Value o_20858 = t32368.now();
{
if (less(get(o_20858, NM(324), SITE(20920)), Value(0.015), 0)) {
continue;
}
double a2_20859 = ({ double t32380 = ({ double t32378 = ({ double t32377 = ({ double t32375 = ({ double t32373 = (1.0 - (0.75 * num(({ const Value t32369[] = {sunEl_18613->v, Value((-4.0)), Value(6.0)}; call(G.ease_225, undefined, t32369, uint32_t(3)); })))); (t32373 * num(({ const Value t32370[] = {Value((({ Value t32372 = ({ const Value t32371[] = {L3_18630->v}; call(G.limitMag_1671, undefined, t32371, uint32_t(1)); }); (num(t32372) - num(get(o_20858, NM(516), SITE(20921)))); }) / 2.2))}; call(G.clamp4_222, undefined, t32370, uint32_t(1)); }))); }); (t32375 * (1.0 - num(({ const Value t32374[] = {get(here3_18601->v, NM(186), SITE(20922)), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t32374, uint32_t(3)); })))); }); (t32377 * (1.0 - num(({ const Value t32376[] = {get(L3_18630->v, NM(1147), SITE(20923)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t32376, uint32_t(3)); })))); }); (t32378 * (1.0 - (0.5 * num(get(here3_18601->v, NM(365), SITE(20924)))))); }); (t32380 * num(({ const Value t32379[] = {get(o_20858, NM(324), SITE(20925)), Value(0.015), Value(0.09)}; call(G.ease_225, undefined, t32379, uint32_t(3)); }))); });
if ((a2_20859 < 0.03)) {
continue;
}
Value p_20860 = ({ Value t32381 = get(o_20858, NM(327), SITE(20926)); f2256(t32381, get(o_20858, NM(324), SITE(20927)), view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606); });
if ((((!truthy(p_20860) || ({ Value t32382 = element(p_20860, 0.0); less(t32382, get(box10_18574, NM(7), SITE(20928)), 0); })) || less(element(p_20860, 0.0), right_18608->v, 1)) || ({ Value t32383 = element(p_20860, 1.0); less(t32383, get(box10_18574, NM(8), SITE(20929)), 0); }))) {
continue;
}
Value r_20861 = ({ const Value t32384[] = {Value((1.5 - (0.22 * num(get(o_20858, NM(516), SITE(20930)))))), Value(0.9), Value(2.3)}; call(G.clamp4_222, undefined, t32384, uint32_t(3)); });
if (less(get(o_20858, NM(516), SITE(20931)), Value((-1.5)), 0)) {
{
Value g2_20862 = ({ const Value t32385 = c2_18573->v; ({ const Value t32386[] = {element(p_20860, 0.0), element(p_20860, 1.0), Value(0.0), element(p_20860, 0.0), element(p_20860, 1.0), Value((num(r_20861) * 5.0))}; invoke(t32385, NM(42), SITE(20932), t32386, uint32_t(6)); }); });
(void)({ const Value t32387 = g2_20862; ({ const Value t32388[] = {Value(0.0), ({ const Value t32389[] = {get(o_20858, NM(173), SITE(20933)), Value((0.34 * a2_20859))}; call(G.css2_1628, undefined, t32389, uint32_t(2)); })}; invoke(t32387, NM(43), SITE(20934), t32388, uint32_t(2)); }); });
(void)({ const Value t32390 = g2_20862; ({ const Value t32391[] = {Value(0.35), ({ const Value t32392[] = {get(o_20858, NM(173), SITE(20935)), Value((0.08 * a2_20859))}; call(G.css2_1628, undefined, t32392, uint32_t(2)); })}; invoke(t32390, NM(43), SITE(20936), t32391, uint32_t(2)); }); });
(void)({ const Value t32393 = g2_20862; ({ const Value t32394[] = {Value(1.0), ({ const Value t32395[] = {get(o_20858, NM(173), SITE(20937)), Value(0.0)}; call(G.css2_1628, undefined, t32395, uint32_t(2)); })}; invoke(t32393, NM(43), SITE(20938), t32394, uint32_t(2)); }); });
(void)({ const Value t32396 = g2_20862; set(c2_18573->v, NM(25), t32396, SITE(20939)); t32396; });
(void)({ const Value t32397 = c2_18573->v; ({ const Value t32398[] = {Value(({ Value t32399 = element(p_20860, 0.0); (num(t32399) - (num(r_20861) * 5.0)); })), Value(({ Value t32400 = element(p_20860, 1.0); (num(t32400) - (num(r_20861) * 5.0)); })), Value((num(r_20861) * 10.0)), Value((num(r_20861) * 10.0))}; invoke(t32397, NM(44), SITE(20940), t32398, uint32_t(4)); }); });
}
}
(void)({ Value t32403 = c2_18573->v; ({ const Value t32402 = ({ const Value t32401[] = {get(o_20858, NM(173), SITE(20941)), Value(a2_20859)}; call(G.css2_1628, undefined, t32401, uint32_t(2)); }); set(t32403, NM(25), t32402, SITE(20942)); t32402; }); });
(void)({ const Value t32404 = c2_18573->v; invoke(t32404, NM(159), SITE(20943), nullptr, uint32_t(0)); });
(void)({ const Value t32405 = c2_18573->v; ({ const Value t32406[] = {element(p_20860, 0.0), element(p_20860, 1.0), Value((num(r_20861) * 0.62)), Value(0.0), Value(G.TAU33_1691)}; invoke(t32405, NM(175), SITE(20944), t32406, uint32_t(5)); }); });
(void)({ const Value t32407 = c2_18573->v; invoke(t32407, NM(161), SITE(20945), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_18613->v, Value((-3.4)), 1)) {
(void)({ Value t32411 = get(sky2_18612->v, NM(262), SITE(20946)); f2258(t32411, ({ Value t32410 = ({ const Value t32408[] = {Value(5.5), Value(8.5), get(L3_18630->v, NM(619), SITE(20947))}; call(G.mix3_223, undefined, t32408, uint32_t(3)); }); (num(t32410) * num(({ const Value t32409[] = {Value(1.0), Value((num(k_18593->v) / 11.0)), Value(0.6)}; call(G.mix3_223, undefined, t32409, uint32_t(3)); }))); }), undefined, turn6_20814, box10_18574, k_18593, here3_18601, L3_18630, world_18575, sunEl_18613, c2_18573, view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606, RG_18587, ra_18625, rt_18627, rb_18626); });
}
if (!truthy(get(get(world_18575, NM(78), SITE(20948)), NM(848), SITE(20949)))) {
(void)f2258(get(sky2_18612->v, NM(325), SITE(20950)), 5.2, Value(true), turn6_20814, box10_18574, k_18593, here3_18601, L3_18630, world_18575, sunEl_18613, c2_18573, view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606, RG_18587, ra_18625, rt_18627, rb_18626);
}
(void)f1975(world_18575, view10_18611, c2_18573, L3_18630, box10_18574, right_18608, w_18578, yh_18606, f3_18594, dz_18586, s2_18596, st4_18576, time_18588, here__18628, sky2_18612, sunX_18615, sunEl_18613, carX_18604, here3_18601, k_18593, PX_18609, PY_18610, H0_18603);
(void)({ Value t32413 = made(SHAPE(353), {c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, box10_18574, right_18608->v, yh_18606->v, f3_18594->v, here3_18601->v, world_18575, st4_18576, time_18588->v, s2_18596->v, sky2_18612->v, view10_18611->v}); f1717(t32413, ({ const Value t32412[] = {world_18575}; call(G.heavenOf_1440, undefined, t32412, uint32_t(1)); })); });
(void)({ Value t32415; t32415 = ({ const Value t32416 = WX_18631->v; if (t32416.none()) goto L32414; ({ const Value t32417[] = {made(SHAPE(354), {c2_18573->v, box10_18574, right_18608->v, f3_18594->v, s2_18596->v, st4_18576, G.css2_1628, G.mixc2_1629, L3_18630->v, yh_18606->v, here3_18601->v, PX_18609->v, line8_18668->v, G.WHITE8_1702})}; invoke(t32416, NM(321), SITE(20951), t32417, uint32_t(1)); }); }); L32414: t32415; });
(void)f1983(turn6_20814, clear2_20817, time_18588, world_18575, view10_18611, here3_18601, box10_18574, w_18578, f3_18594, st4_18576, yh_18606, L3_18630, c2_18573, h4_18579);
(void)({ Value t32419; t32419 = ({ const Value t32420 = get(world_18575, NM(78), SITE(20952)); const Value t32421 = get(t32420, NM(1351), SITE(20953)); if (t32421.none()) goto L32418; ({ const Value t32422[] = {made(SHAPE(355), {c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, box10_18574, right_18608->v, yh_18606->v, turn6_20814, sky2_18612->v, Value(clear2_20817), time_18588->v, here3_18601->v, world_18575, s2_18596->v, f3_18594->v, PX_18609->v, PY_18610->v, st4_18576})}; call(t32421, t32420, t32422, uint32_t(1)); }); }); L32418: t32419; });
(void)(water5_18688->v = Value(f1987(w_18578, f3_18594, seaAt_18685, s2_18596, world_18575, L3_18630, here3_18601, c2_18573, yh_18606, bot_18607, box10_18574, sunEl_18613, right_18608, k_18593, pale2_18667, view10_18611, st4_18576, sky2_18612, PX_18609, PY_18610, dz_18586, time_18588, WX_18631, H0_18603, carX_18604)));
(void)f1985(turn6_20814, sky2_18612, here3_18601, L3_18630, sunEl_18613, world_18575, s2_18596, st4_18576, f3_18594, c2_18573);
Value bolt2_20819 = f1972(world_18575, land_18591->v, time_18588->v, here3_18601->v);
if (truthy(bolt2_20819)) {
{
double lum2_20863 = ({ Value t32423 = get(bolt2_20819, NM(135), SITE(20954)); (num(t32423) * (1.0 - (num(get(bolt2_20819, NM(1337), SITE(20955))) / 11000.0))); });
(void)({ Value t32426 = c2_18573->v; ({ const Value t32425 = ({ const Value t32424[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_20863))}; call(G.css2_1628, undefined, t32424, uint32_t(2)); }); set(t32426, NM(25), t32425, SITE(20956)); t32425; }); });
(void)({ const Value t32427 = c2_18573->v; ({ const Value t32428[] = {get(box10_18574, NM(7), SITE(20957)), get(box10_18574, NM(8), SITE(20958)), w_18578->v, h4_18579}; invoke(t32427, NM(44), SITE(20959), t32428, uint32_t(4)); }); });
if (less(get(bolt2_20819, NM(1337), SITE(20960)), Value(5200.0), 0)) {
{
Value X_20864 = ({ Value t32429 = get(box10_18574, NM(7), SITE(20961)); add(t32429, Value(((0.08 + (0.84 * num(get(bolt2_20819, NM(53), SITE(20962))))) * num(w_18578->v)))); }); Value Y2_20865 = get(box10_18574, NM(8), SITE(20963));
double foot8_20866 = (num(yh_18606->v) - 3.0);
(void)({ const Value t32430 = c2_18573->v; invoke(t32430, NM(159), SITE(20964), nullptr, uint32_t(0)); });
(void)({ const Value t32431 = c2_18573->v; ({ const Value t32432[] = {X_20864, Y2_20865}; invoke(t32431, NM(166), SITE(20965), t32432, uint32_t(2)); }); });
{ double i_20867 = 1.0;
for (; less(Y2_20865, Value(foot8_20866), 0); (i_20867 = (i_20867 + 1.0))) {
{
(void)(X_20864 = ({ Value t32435 = X_20864; add(t32435, Value(((num(({ const Value t32434[] = {get(world_18575, NM(106), SITE(20966)), Value(1310.0), get(bolt2_20819, NM(115), SITE(20967)), Value(i_20867)}; call(G.hash_226, undefined, t32434, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_20865 = ({ Value t32437 = Y2_20865; add(t32437, Value((5.0 + (7.0 * num(({ const Value t32436[] = {get(world_18575, NM(106), SITE(20968)), Value(1311.0), get(bolt2_20819, NM(115), SITE(20969)), Value(i_20867)}; call(G.hash_226, undefined, t32436, uint32_t(4)); })))))); }));
(void)({ const Value t32438 = c2_18573->v; ({ const Value t32439[] = {X_20864, Value(Jmin(num(Y2_20865), foot8_20866))}; invoke(t32438, NM(165), SITE(20970), t32439, uint32_t(2)); }); });
if (less(({ const Value t32440[] = {get(world_18575, NM(106), SITE(20971)), Value(1312.0), get(bolt2_20819, NM(115), SITE(20972)), Value(i_20867)}; call(G.hash_226, undefined, t32440, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_20868 = (less(({ const Value t32441[] = {get(world_18575, NM(106), SITE(20973)), Value(1313.0), get(bolt2_20819, NM(115), SITE(20974)), Value(i_20867)}; call(G.hash_226, undefined, t32441, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t32442 = c2_18573->v; ({ const Value t32443[] = {add(X_20864, Value((d_20868 * 9.0))), add(Y2_20865, Value(7.0))}; invoke(t32442, NM(165), SITE(20975), t32443, uint32_t(2)); }); });
(void)({ const Value t32444 = c2_18573->v; ({ const Value t32445[] = {add(X_20864, Value((d_20868 * 13.0))), add(Y2_20865, Value(15.0))}; invoke(t32444, NM(165), SITE(20976), t32445, uint32_t(2)); }); });
(void)({ const Value t32446 = c2_18573->v; ({ const Value t32447[] = {X_20864, Y2_20865}; invoke(t32446, NM(166), SITE(20977), t32447, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t32448 = TX(82); set(c2_18573->v, NM(156), t32448, SITE(20978)); t32448; });
(void)({ Value t32451 = c2_18573->v; ({ const Value t32450 = ({ const Value t32449[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_20819, NM(135), SITE(20979)))))}; call(G.css2_1628, undefined, t32449, uint32_t(2)); }); set(t32451, NM(158), t32450, SITE(20980)); t32450; }); });
(void)({ const double t32452 = 4.0; set(c2_18573->v, NM(162), Value(t32452), SITE(20981)); t32452; });
(void)({ const Value t32453 = c2_18573->v; invoke(t32453, NM(163), SITE(20982), nullptr, uint32_t(0)); });
(void)({ Value t32456 = c2_18573->v; ({ const Value t32455 = ({ const Value t32454[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_20819, NM(135), SITE(20983)))))}; call(G.css2_1628, undefined, t32454, uint32_t(2)); }); set(t32456, NM(158), t32455, SITE(20984)); t32455; }); });
(void)({ const double t32457 = 1.2; set(c2_18573->v, NM(162), Value(t32457), SITE(20985)); t32457; });
(void)({ const Value t32458 = c2_18573->v; invoke(t32458, NM(163), SITE(20986), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_18576, NM(1342), SITE(20987))) && !rowsOnly_18690)) {
{
(void)({ Value t32461 = c2_18573->v; ({ const Value t32460 = ({ const Value t32459[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1628, undefined, t32459, uint32_t(1)); }); set(t32461, NM(25), t32460, SITE(20988)); t32460; }); });
(void)({ const Value t32462 = c2_18573->v; ({ const Value t32463[] = {get(box10_18574, NM(7), SITE(20989)), get(box10_18574, NM(8), SITE(20990)), w_18578->v, h4_18579}; invoke(t32462, NM(44), SITE(20991), t32463, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_18576, NM(295), SITE(20992)), TX(1268))) {
{
(void)({ const Value t32464 = c2_18573->v; invoke(t32464, NM(38), SITE(20993), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18630->v, here3_18601->v, view10_18611->v, f3_18594->v, yh_18606->v});
}
}
seaNow_18697->v = Value((f2230(ra_18625->v, RG_18587) || (f2230(rb_18626->v, RG_18587) && less(rt_18627->v, Value(0.0), 1)))); Value lane3_18698 = ({ const Value t32465 = world_18575; ({ const Value t32466[] = {s2_18596->v}; invoke(t32465, NM(401), SITE(20994), t32466, uint32_t(1)); }); }); FARS2_18702->v = f2259(s2_18596->v, world_18575); motor_18703->v = Value(less(FARS2_18702->v, Value(41.0), 1));
Value DIRTY_18704 = ({ const Value t32468 = G.drawRoad_6189; Value t32467 = get(t32468, NM(1352), SITE(20995)); if (!truthy(t32467)) { t32467 = ({ const Value t32469[] = {Value(400.0)}; construct(global(NM(1137), SITE(20997)), t32469, uint32_t(1)); }); set(t32468, NM(1352), t32467, SITE(20996)); } t32467; }); Value BLIND_18705 = ({ const Value t32471 = G.drawRoad_6189; Value t32470 = get(t32471, NM(1353), SITE(20998)); if (!truthy(t32470)) { t32470 = ({ const Value t32472[] = {Value(400.0)}; construct(global(NM(1137), SITE(21000)), t32472, uint32_t(1)); }); set(t32471, NM(1353), t32470, SITE(20999)); } t32470; }); double dX_18706 = 1.6; X02_18707->v = Value((std::floor(((num(s2_18596->v) - (({ double t32473 = ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21001)))) + 6.0); (t32473 * num(add(Value(G.MOST9_1700), dz_18586->v))); }) / num(f3_18594->v))) / dX_18706)) * dX_18706)); X12_18708->v = add(s2_18596->v, Value((({ double t32474 = ((num(right_18608->v) - num(carX_18604->v)) + 6.0); (t32474 * num(add(Value(G.MOST9_1700), dz_18586->v))); }) / num(f3_18594->v)))); double M7_18709 = Jmin(398.0, std::ceil(((num(X12_18708->v) - num(X02_18707->v)) / dX_18706))); Value P14_18710 = ({ const Value t32476 = G.drawRoad_6189; Value t32475 = get(t32476, NM(221), SITE(21002)); if (!truthy(t32475)) { t32475 = ({ const Value t32477[] = {Value(400.0)}; construct(global(NM(510), SITE(21004)), t32477, uint32_t(1)); }); set(t32476, NM(221), t32475, SITE(21003)); } t32475; }); Value V3_18711 = ({ const Value t32479 = G.drawRoad_6189; Value t32478 = get(t32479, NM(167), SITE(21005)); if (!truthy(t32478)) { t32478 = ({ const Value t32480[] = {Value(400.0)}; construct(global(NM(510), SITE(21007)), t32480, uint32_t(1)); }); set(t32479, NM(167), t32478, SITE(21006)); } t32478; }); Value A3_18712 = ({ const Value t32482 = G.drawRoad_6189; Value t32481 = get(t32482, NM(1294), SITE(21008)); if (!truthy(t32481)) { t32481 = ({ const Value t32483[] = {Value(400.0)}; construct(global(NM(510), SITE(21010)), t32483, uint32_t(1)); }); set(t32482, NM(1294), t32481, SITE(21009)); } t32481; }); Value N__18713 = ({ const Value t32485 = G.drawRoad_6189; Value t32484 = get(t32485, NM(1354), SITE(21011)); if (!truthy(t32484)) { t32484 = ({ const Value t32486[] = {Value(400.0)}; construct(global(NM(510), SITE(21013)), t32486, uint32_t(1)); }); set(t32485, NM(1354), t32484, SITE(21012)); } t32484; });
Value Q__18714 = ({ const Value t32488 = G.drawRoad_6189; Value t32487 = get(t32488, NM(1355), SITE(21014)); if (!truthy(t32487)) { t32487 = Value(array()); set(t32488, NM(1355), t32487, SITE(21015)); } t32487; });
{ double i_20873 = 0.0;
for (; (i_20873 <= M7_18709); (i_20873 = (i_20873 + 1.0))) {
{
double X_20874 = num(add(X02_18707->v, Value((i_20873 * dX_18706)))); Value q2_20875 = ({ double t32493 = i_20873; ({ const Value t32492 = ({ const Value t32490 = world_18575; ({ const Value t32491[] = {Value(X_20874)}; invoke(t32490, NM(116), SITE(21016), t32491, uint32_t(1)); }); }); put(Q__18714, Value(t32493), t32492); t32492; }); });
(void)({ double t32497 = i_20873; ({ const Value t32496 = ({ const Value t32494 = world_18575; ({ const Value t32495[] = {Value(X_20874)}; invoke(t32494, NM(40), SITE(21017), t32495, uint32_t(1)); }); }); put(P14_18710, Value(t32497), t32496); t32496; }); });
(void)({ double t32501 = i_20873; ({ const Value t32500 = ({ const Value t32498 = land_18591->v; ({ const Value t32499[] = {Value(X_20874), Value(30.0)}; invoke(t32498, NM(306), SITE(21018), t32499, uint32_t(2)); }); }); put(V3_18711, Value(t32501), t32500); t32500; }); });
(void)({ double t32504 = i_20873; ({ const Value t32503 = ({ const Value t32502[] = {q2_20875}; call(G.farOf_240, undefined, t32502, uint32_t(1)); }); put(A3_18712, Value(t32504), t32503); t32503; }); });
(void)({ double t32507 = i_20873; ({ const Value t32506 = ({ const Value t32505[] = {q2_20875}; call(G.nearOf_239, undefined, t32505, uint32_t(1)); }); put(N__18713, Value(t32507), t32506); t32506; }); });
}
} }
(void)({ const double t32508 = (M7_18709 + 1.0); set(Q__18714, NM(54), Value(t32508), SITE(21019)); t32508; });
{
Value t_20876 = (truthy(inTunnel_18689->v) ? Value(0.0) : get(L3_18630->v, NM(1326), SITE(21020))); Value day17_20877 = (truthy(inTunnel_18689->v) ? Value(0.0) : get(L3_18630->v, NM(263), SITE(21021)));
(void)({ Value t32514 = c2_18573->v; f167(t32514, made(SHAPE(357), {Value((truthy(inTunnel_18689->v) ? 0.0 : ({ Value t32510 = ({ const Value t32509 = get(L3_18630->v, NM(84), SITE(21022)); truthy(t32509) ? t32509 : Value(0.0); }); (num(t32510) * (0.45 + (0.9 * num(t_20876)))); }))), Value((1.0 - (0.45 * num(t_20876)))), ({ const Value t32511[] = {({ const Value t32512[] = {G.WHITE8_1702, get(L3_18630->v, NM(274), SITE(21023)), Value(0.35)}; call(G.mixc2_1629, undefined, t32512, uint32_t(3)); }), get(L3_18630->v, NM(231), SITE(21024)), Value((0.8 * num(t_20876)))}; call(G.mixc2_1629, undefined, t32511, uint32_t(3)); }), Value(({ double t32513 = (0.015 + (0.15 * num(day17_20877))); (t32513 + (0.22 * num(t_20876))); })), Value((0.1 + (0.13 * num(day17_20877)))), Value((num(w_18578->v) * 0.45)), get(L3_18630->v, NM(203), SITE(21025))})); });
}
near13_18715->v = ({ const Value t32515 = world_18575; ({ const Value t32516[] = {Value((num(X02_18707->v) - 2300.0)), add(X12_18708->v, Value(2300.0))}; invoke(t32515, NM(74), SITE(21026), t32516, uint32_t(2)); }); }); Value bridges_18716 = ({ const Value t32517 = near13_18715->v; ({ const Value t32518[] = {Value(function(w2262, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0)}, 2))}; invoke(t32517, NM(52), SITE(21027), t32518, uint32_t(1)); }); }); tunnels_18717->v = ({ const Value t32519 = near13_18715->v; ({ const Value t32520[] = {Value(function(w2263, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0)}, 2))}; invoke(t32519, NM(52), SITE(21028), t32520, uint32_t(1)); }); }); stations_18718->v = ({ const Value t32521 = near13_18715->v; ({ const Value t32522[] = {Value(function(w2264, "", 1, {}, 2))}; invoke(t32521, NM(52), SITE(21029), t32522, uint32_t(1)); }); }); stop2_18719->v = ({ const Value t32525 = ({ const Value t32523 = stations_18718->v; ({ const Value t32524[] = {Value(function(w2265, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0)}, 2))}; invoke(t32523, NM(355), SITE(21030), t32524, uint32_t(1)); }); }); truthy(t32525) ? t32525 : null; });
blocked_18721->v = Value(function(w2267, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0)}, 2)); clearOf_18722->v = Value(function(w2268, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_18715), 0)}, 2));
Value cuts2_18723 = (truthy(inTunnel_18689->v) ? Value(array()) : ({ const Value t32526 = land_18591->v; ({ const Value t32527[] = {Value((num(X02_18707->v) - 20.0)), add(X12_18708->v, Value(20.0))}; invoke(t32526, NM(1356), SITE(21031), t32527, uint32_t(2)); }); }));
{
Value list5_20891 = get(land_18591->v, NM(1357), SITE(21032));
for (Walk t32528(({ const Value t32529 = get(land_18591->v, NM(1133), SITE(21033)); truthy(t32529) ? t32529 : Value(array()); })); t32528.next();) { Value q2_20892 = t32528.now();
{
Value what_20893 = ({ const Value t32534 = ({ Value t32530 = G.VOICE2_1745; element(t32530, get(q2_20892, NM(64), SITE(21034))); }); truthy(t32534) ? t32534 : ({ Value t32532; t32532 = ({ const Value t32533 = get(get(world_18575, NM(78), SITE(21035)), NM(1358), SITE(21036)); if (t32533.none()) goto L32531; element(t32533, get(q2_20892, NM(64), SITE(21037))); }); L32531: t32532; }); });
if (((!truthy(what_20893) || (std::fabs((num(get(q2_20892, NM(77), SITE(21038))) - num(s2_18596->v))) > 85.0)) || less(get(L3_18630->v, NM(203), SITE(21039)), Value(0.6), 1))) {
continue;
}
Value t_20894 = ({ const Value t32535 = list5_20891; ({ const Value t32536[] = {get(q2_20892, NM(110), SITE(21040))}; invoke(t32535, NM(176), SITE(21041), t32536, uint32_t(1)); }); });
if (equal(t_20894, ({ 0.0; undefined; }))) {
{
if (less(get(list5_20891, NM(177), SITE(21042)), Value(60.0), 1)) {
(void)({ const Value t32537 = list5_20891; invoke(t32537, NM(178), SITE(21043), nullptr, uint32_t(0)); });
}
(void)({ const Value t32538 = list5_20891; ({ const Value t32539[] = {get(q2_20892, NM(110), SITE(21044)), add(time_18588->v, Value((6.0 * num(({ const Value t32540[] = {get(q2_20892, NM(110), SITE(21045)), Value((num(time_18588->v) * 10.0))}; call(G.hash_226, undefined, t32540, uint32_t(2)); })))))}; invoke(t32538, NM(179), SITE(21046), t32539, uint32_t(2)); }); });
}
} else {
if (less(time_18588->v, t_20894, 1)) {
{
(void)({ const Value t32541 = list5_20891; ({ const Value t32542[] = {get(q2_20892, NM(110), SITE(21047)), ({ Value t32544 = add(time_18588->v, Value(3.0)); add(t32544, Value((14.0 * num(({ const Value t32543[] = {get(q2_20892, NM(110), SITE(21048)), Value((num(time_18588->v) * 10.0))}; call(G.hash_226, undefined, t32543, uint32_t(2)); }))))); })}; invoke(t32541, NM(179), SITE(21049), t32542, uint32_t(2)); }); });
if (less(lengthOf(get(land_18591->v, NM(1336), SITE(21050)), SITE(21051)), Value(12.0), 0)) {
(void)({ const Value t32545 = get(land_18591->v, NM(1336), SITE(21052)); ({ const Value t32546[] = {made(SHAPE(346), {what_20893, get(q2_20892, NM(108), SITE(21053)), ({ const Value t32547[] = {Value(((num(get(q2_20892, NM(77), SITE(21054))) - num(s2_18596->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t32547, uint32_t(3)); })})}; invoke(t32545, NM(2), SITE(21055), t32546, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_18725 = (truthy(({ const Value t32558 = inTunnel_18689->v; truthy(t32558) ? t32558 : get(get(world_18575, NM(78), SITE(21063)), NM(848), SITE(21064)); })) ? Value(array()) : ({ const Value t32556 = ({ const Value t32550 = ({ const Value t32548 = get(land_18591->v, NM(334), SITE(21056)); ({ const Value t32549[] = {Value((num(X02_18707->v) - 200.0)), add(X12_18708->v, Value(200.0))}; invoke(t32548, NM(74), SITE(21057), t32549, uint32_t(2)); }); }); ({ const Value t32551[] = {({ const Value t32554 = ({ const Value t32552 = get(land_18591->v, NM(334), SITE(21058)); ({ const Value t32553[] = {Value((num(s2_18596->v) - 14000.0)), add(s2_18596->v, Value(14000.0))}; invoke(t32552, NM(74), SITE(21059), t32553, uint32_t(2)); }); }); ({ const Value t32555[] = {Value(function(w2270, "", 1, {}, 2))}; invoke(t32554, NM(52), SITE(21060), t32555, uint32_t(1)); }); })}; invoke(t32550, NM(386), SITE(21061), t32551, uint32_t(1)); }); }); ({ const Value t32557[] = {Value(function(w2271, "", 3, {Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), box10_18574, Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(right_18608), 0)}, 2))}; invoke(t32556, NM(52), SITE(21062), t32557, uint32_t(1)); }); }));
(void)({ const double t32559 = 0.0; set(get(land_18591->v, NM(329), SITE(21065)), NM(54), Value(t32559), SITE(21066)); t32559; });
Value held5_18726 = ({ const Value t32563 = ({ const bool t32560 = !truthy(inTunnel_18689->v); !t32560 ? Value(t32560) : water5_18688->v; }); !truthy(t32563) ? t32563 : ({ const Value t32561 = listed({ra_18625->v, rb_18626->v}); ({ const Value t32562[] = {Value(function(w2272, "", 1, {Value(reinterpret_cast<uint64_t>(RG_18587), 0)}, 2))}; invoke(t32561, NM(355), SITE(21067), t32562, uint32_t(1)); }); }); });
Value small11_18727 = ({ const Value t32564 = (truthy(inTunnel_18689->v) ? Value(array()) : f2082(s2_18596, world_18575, RG_18587, land_18591, motor_18703, PX_18609, box10_18574, f3_18594, dz_18586, right_18608, clearOf_18722, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619, rested_18771, carX_18604, near13_18715, cuts2_18723, rill_18653, seaNow_18697)); set(land_18591->v, NM(1133), t32564, SITE(21068)); t32564; }); Value air_18728 = ({ const Value t32565 = get(land_18591->v, NM(490), SITE(21069)); ({ const Value t32566[] = {made(SHAPE(358), {s2_18596->v, vel_18582->v, time_18588->v, get(L3_18630->v, NM(203), SITE(21070)), get(here3_18601->v, NM(103), SITE(21071)), get(here3_18601->v, NM(273), SITE(21072)), H0_18603->v, Value(((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21073)))) / num(f3_18594->v))), Value(((num(right_18608->v) - num(carX_18604->v)) / num(f3_18594->v))), Value((1.0 - num(bare6_18621->v))), autumn2_18620->v})}; invoke(t32565, NM(397), SITE(21074), t32566, uint32_t(1)); }); }); Value things20_18729 = (truthy(({ const Value t32585 = inTunnel_18689->v; truthy(t32585) ? t32585 : Value(rowsOnly_18690); })) ? Value(array()) : ({ const Value t32583 = ({ const Value t32573 = ({ const Value t32571 = ({ const Value t32569 = ({ const Value t32567 = world_18575; ({ const Value t32568[] = {Value((num(s2_18596->v) - 9000.0)), add(s2_18596->v, Value(16000.0)), TX(172)}; invoke(t32567, NM(74), SITE(21075), t32568, uint32_t(3)); }); }); ({ const Value t32570[] = {Value(function(w2273, "", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0)}, 2))}; invoke(t32569, NM(16), SITE(21076), t32570, uint32_t(1)); }); }); ({ const Value t32572[] = {Value(function(w2274, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0)}, 2))}; invoke(t32571, NM(52), SITE(21077), t32572, uint32_t(1)); }); }); ({ const Value t32574[] = {({ const Value t32575 = small11_18727; ({ const Value t32576[] = {Value(function(w2275, "", 1, {}, 2))}; invoke(t32575, NM(52), SITE(21078), t32576, uint32_t(1)); }); }), ({ const Value t32577 = air_18728; ({ const Value t32578[] = {made(SHAPE(359), {c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, PX_18609->v, PY_18610->v, f3_18594->v, dz_18586->v, time_18588->v, here3_18601->v, line8_18668->v})}; invoke(t32577, NM(1360), SITE(21079), t32578, uint32_t(1)); }); }), (truthy(WX_18631->v) ? ({ const Value t32579 = WX_18631->v; ({ const Value t32580[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t32579, NM(1361), SITE(21080), t32580, uint32_t(1)); }); }) : Value(array())), ({ const Value t32581 = lakes2_18725; ({ const Value t32582[] = {Value(function(w2276, "", 1, {st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))}; invoke(t32581, NM(16), SITE(21081), t32582, uint32_t(1)); }); }), (truthy(held5_18726) ? listed({made(SHAPE(360), {Value(1490.0), Value(function(w2278, "draw", 0, {rill_18653, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))})}) : Value(array()))}; invoke(t32573, NM(386), SITE(21082), t32574, uint32_t(5)); }); }); ({ const Value t32584[] = {Value(function(w2279, "", 2, {}, 2))}; invoke(t32583, NM(67), SITE(21083), t32584, uint32_t(1)); }); }));
double nx_18730 = 0.0;
Y_18731->v = ({ const Value t32587 = G.drawRoad_6189; Value t32586 = get(t32587, NM(8), SITE(21084)); if (!truthy(t32586)) { t32586 = ({ const Value t32588[] = {Value(600.0)}; construct(global(NM(510), SITE(21086)), t32588, uint32_t(1)); }); set(t32587, NM(8), t32586, SITE(21085)); } t32586; }); B12_18732->v = ({ const Value t32590 = G.drawRoad_6189; Value t32589 = get(t32590, NM(96), SITE(21087)); if (!truthy(t32589)) { t32589 = ({ const Value t32591[] = {Value(600.0)}; construct(global(NM(510), SITE(21089)), t32591, uint32_t(1)); }); set(t32590, NM(96), t32589, SITE(21088)); } t32589; });
Value J4_18733 = ({ const Value t32593 = G.drawRoad_6189; Value t32592 = get(t32593, NM(356), SITE(21090)); if (!truthy(t32592)) { t32592 = ({ const Value t32594[] = {Value(600.0)}; construct(global(NM(1137), SITE(21092)), t32594, uint32_t(1)); }); set(t32593, NM(356), t32592, SITE(21091)); } t32592; }); Value FAR14_18734 = ({ const Value t32596 = G.drawRoad_6189; Value t32595 = get(t32596, NM(337), SITE(21093)); if (!truthy(t32595)) { t32595 = ({ const Value t32597[] = {Value(600.0)}; construct(global(NM(510), SITE(21095)), t32597, uint32_t(1)); }); set(t32596, NM(337), t32595, SITE(21094)); } t32595; }); Value RIM3_18735 = ({ const Value t32599 = G.drawRoad_6189; Value t32598 = get(t32599, NM(206), SITE(21096)); if (!truthy(t32598)) { t32598 = ({ const Value t32600[] = {Value(600.0)}; construct(global(NM(510), SITE(21098)), t32600, uint32_t(1)); }); set(t32599, NM(206), t32598, SITE(21097)); } t32598; });


Value gone2_18738 = (truthy(get(get(world_18575, NM(78), SITE(21099)), NM(127), SITE(21100))) ? ({ const Value t32601[] = {f2221(TX(1766), RG_18587, ra_18625, rt_18627, rb_18626), Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t32601, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_18576, NM(1342), SITE(21101)))) {
{
Value r_20930 = ({ const Value t32602 = st4_18576; ({ const Value t32603[] = {({ Obj* t32604 = object(32); copyInto(t32604, f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); t32604->put(NM(78), land_18591->v); t32604->put(NM(1361), things20_18729); t32604->put(NM(1133), small11_18727); t32604->put(NM(1362), rested_18771); t32604->put(NM(1363), tunnels_18717->v); t32604->put(NM(452), bridges_18716); t32604->put(NM(1364), stations_18718->v); t32604->put(NM(936), Value(function(w2282, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), MATS_18659, line__18669, Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), st4_18576, Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(gone__18589), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))); t32604->put(NM(1365), Value(function(w2283, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18657), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), st4_18576, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(gone__18589), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 2))); t32604->put(NM(379), sign4_18810); t32604->put(NM(1366), Value(function(w2284, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_18808), 0), laneTxt_18809, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))); t32604->put(NM(219), trees3_18762); t32604->put(NM(1367), fronts14_18760); t32604->put(NM(881), posts3_18806); t32604->put(NM(1368), G.SLOT_1735); t32604->put(NM(623), G.Z3_1696); t32604->put(NM(1369), land_18591->v); t32604->put(NM(1370), CASTS_18634->v); t32604->put(NM(171), L3_18630->v); t32604->put(NM(284), tone3_18672->v); t32604->put(NM(1371), need3_18638->v); t32604->put(NM(1372), Value(auto3_18639)); t32604->put(NM(1373), highK_18641->v); t32604->put(NM(1374), LEAFS2_18657->v); t32604->put(NM(1375), GOLDS_18658->v); t32604->put(NM(1347), hill2_18664); t32604->put(NM(339), rock3_18666->v); t32604->put(NM(1283), seaNow_18697->v); t32604->put(NM(1284), rill_18653); t32604->put(NM(889), snowy7_18661->v); t32604->put(NM(1376), Value(function(w2285, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0)}, 2))); Value{t32604}; })}; invoke(t32602, NM(1342), SITE(21102), t32603, uint32_t(1)); }); });
(void)f169();
(void)({ const Value t32605 = c2_18573->v; invoke(t32605, NM(38), SITE(21103), nullptr, uint32_t(0)); });
return r_20930;
}
}

if ((!truthy(inTunnel_18689->v) || rowsOnly_18690)) {
{ Box* n3_20940 = box(Value(0.0));
for (bool t32606 = false;; t32606 = true) { if (t32606) { n3_20940 = box(n3_20940->v); (n3_20940->v = Value((num(n3_20940->v) + 1.0)));
 } if (!({ Value t32607 = n3_20940->v; less(t32607, lengthOf(G.Z3_1696, SITE(21104)), 0); })) break;
{
Value z_20941 = ({ Value t32608 = G.Z3_1696; element(t32608, n3_20940->v); }); double dx_20942 = ((G.STEP7_1697 * num(z_20941)) / num(f3_18594->v));
if ((rowsOnly_18690 && less(z_20941, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t32609 = WX_18631->v; !truthy(t32609) ? t32609 : n3_20940->v; }))) {
(void)({ const Value t32610 = WX_18631->v; ({ const Value t32611[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), ({ Value t32612 = G.Z3_1696; element(t32612, (num(n3_20940->v) - 1.0)); }), z_20941}; invoke(t32610, NM(1377), SITE(21105), t32611, uint32_t(3)); }); });
}
(void)(SP_18674->v = Value(({ double t32613 = (G.STEP7_1697 * num(z_20941)); (t32613 / num(add(z_20941, dz_18586->v))); })));
double i0_20943 = (std::floor(((num(s2_18596->v) - ({ double t32614 = ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21106)))) / num(f3_18594->v)); (t32614 * num(add(z_20941, dz_18586->v))); })) / dx_20942)) - 1.0); double N8_20944 = (std::ceil((num(w_18578->v) / num(SP_18674->v))) + 4.0); Value col_20945 = (truthy(({ const Value t32620 = hill2_18664; !truthy(t32620) ? t32620 : ({ const Value t32619 = ({ const bool t32616 = less(z_20941, Value(3000.0), 1); t32616 ? Value(t32616) : ({ const Value t32615 = get(element(RG_18587->v, ra_18625->v), NM(1378), SITE(21107)); !truthy(t32615) ? t32615 : Value(less(z_20941, Value(800.0), 1)); }); }); truthy(t32619) ? t32619 : ({ const Value t32618 = ({ const Value t32617 = get(element(RG_18587->v, ra_18625->v), NM(1292), SITE(21108)); truthy(t32617) ? t32617 : get(element(RG_18587->v, rb_18626->v), NM(1292), SITE(21109)); }); !truthy(t32618) ? t32618 : Value(less(z_20941, Value(200.0), 1)); }); }); })) ? f2236(z_20941, hill2_18664, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601) : f2236(z_20941, undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601)); Value R3_20946 = ({ Value t32621 = get(land_18591->v, NM(611), SITE(21110)); element(t32621, n3_20940->v); });
double wet7_20947 = 0.0; bool seen2_20948 = false; bool capped_20949 = false;
if (truthy(({ const Value t32622[] = {get(world_18575, NM(78), SITE(21111)), z_20941}; call(G.isMassif_839, undefined, t32622, uint32_t(2)); }))) {
{
Value x03_20954 = f2216(Value((i0_20943 * dx_20942)), z_20941, carX_18604, s2_18596, f3_18594, dz_18586); Value r_20955 = ({ Value t32623 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f510(t32623, num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, Y_18731->v); });
while ((({ double t32624 = nx_18730; less(Value(t32624), lengthOf(things20_18729, SITE(21112)), 0); }) && less(get(element(things20_18729, nx_18730), NM(108), SITE(21113)), z_20941, 3))) {
(void)f1991(element(things20_18729, ({ const double t32625 = nx_18730; nx_18730 = (t32625 + 1.0); t32625; })), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, rests_18577, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, SOFT8_18633, LEAFS2_18657, WX_18631, note2_18677, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
(void)({ Value t32626 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32627 = n3_20940->v; Value t32628 = SP_18674->v; f511(t32626, num(t32627), z_20941, r_20955, i0_20943, N8_20944, x03_20954, num(t32628), Y_18731->v, add(bot_18607->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_18725, SITE(21114)))) {
{
Value o_20956 = ({ const Value t32630 = ({ const Value t32633 = land_18591->v; Value t32632 = get(t32633, NM(1379), SITE(21115)); if (!truthy(t32632)) { t32632 = Value(array()); set(t32633, NM(1379), t32632, SITE(21116)); } t32632; }); const Value t32631 = n3_20940->v; Value t32629 = element(t32630, t32631); if (!truthy(t32629)) { t32629 = made(SHAPE(361), {({ const Value t32634[] = {Value(600.0)}; construct(global(NM(510), SITE(21117)), t32634, uint32_t(1)); })}); put(t32630, t32631, t32629); } t32629; });
(void)({ const Value t32635 = z_20941; set(o_20956, NM(108), t32635, SITE(21118)); t32635; });
(void)({ const Value t32636 = x03_20954; set(o_20956, NM(222), t32636, SITE(21119)); t32636; });
(void)({ const Value t32637 = SP_18674->v; set(o_20956, NM(330), t32637, SITE(21120)); t32637; });
(void)({ const double t32638 = N8_20944; set(o_20956, NM(172), Value(t32638), SITE(21121)); t32638; });
(void)({ const double t32639 = i0_20943; set(o_20956, NM(331), Value(t32639), SITE(21122)); t32639; });
(void)({ const Value t32642 = f2236(z_20941, ({ const Value t32640 = L3_18630->v; ({ const Value t32641[] = {(less(z_20941, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t32640, NM(267), SITE(21123), t32641, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); set(o_20956, NM(173), t32642, SITE(21124)); t32642; });
(void)({ const double t32643 = 0.0; set(o_20956, NM(261), Value(t32643), SITE(21125)); t32643; });
(void)({ const Value t32644 = get(o_20956, NM(241), SITE(21126)); ({ const Value t32645[] = {({ const Value t32646 = Y_18731->v; ({ const Value t32647[] = {Value(0.0), Value(N8_20944)}; invoke(t32646, NM(286), SITE(21127), t32647, uint32_t(2)); }); })}; invoke(t32644, NM(179), SITE(21128), t32645, uint32_t(1)); }); });
(void)({ const Value t32648 = get(land_18591->v, NM(329), SITE(21129)); ({ const Value t32649[] = {o_20956}; invoke(t32648, NM(2), SITE(21130), t32649, uint32_t(1)); }); });
}
}
if (equal(n3_20940->v, Value(3.0))) {
{
(void)({ const Value t32650 = B12_18732->v; ({ const Value t32651[] = {add(bot_18607->v, Value(2.0)), Value(0.0), Value(N8_20944)}; invoke(t32650, NM(161), SITE(21131), t32651, uint32_t(3)); }); });
(void)f2020(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x03_20954, f3_18594, dz_18586, world_18575, B12_18732, Y_18731, land_18591, PY_18610, water5_18688, seaAt_18685, rill_18653, win3_18652, airy2_18670, PX_18609, keep4_18683, c2_18573, tone3_18672, L3_18630, white2_18624, line8_18668, yh_18606, H0_18603, st4_18576, here3_18601, carX_18604, s2_18596, STILL_18681, still__18682, box10_18574, ground5_18665, RG_18587, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
}
continue;
}
}
double under12_20950 = (truthy(rill_18653) ? (1.0 - num(({ const Value t32652[] = {Value((num(({ const Value t32653 = world_18575; ({ const Value t32654[] = {s2_18596->v}; invoke(t32653, NM(40), SITE(21132), t32654, uint32_t(1)); }); })) - num(rill_18653))), Value(0.0), Value(2.5)}; call(G.ease_225, undefined, t32652, uint32_t(3)); }))) : 0.0);
{ double i_20957 = 0.0;
for (; (i_20957 < N8_20944); (i_20957 = (i_20957 + 1.0))) {
{
Value q2_20958 = ({ const Value t32656 = land_18591->v; ({ const Value t32657[] = {n3_20940->v, f3_18594->v, Value((i0_20943 + i_20957))}; invoke(t32656, NM(1380), SITE(21133), t32657, uint32_t(3)); }); }); Value H6_20959 = element(get(R3_20946, NM(182), SITE(21134)), q2_20958);
(void)({ double t32659 = i_20957; ({ const double t32658 = f2217(H6_20959, z_20941, yh_18606, H0_18603, f3_18594, dz_18586); put(Y_18731->v, Value(t32659), Value(t32658)); t32658; }); });
(void)({ double t32661 = i_20957; ({ const Value t32660 = add(bot_18607->v, Value(2.0)); put(B12_18732->v, Value(t32661), t32660); t32660; }); });
if (truthy(({ const Value t32664 = ({ const Value t32663 = ({ const Value t32662 = water5_18688->v; !truthy(t32662) ? t32662 : Value(less(z_20941, Value(200.0), 1)); }); !truthy(t32663) ? t32663 : lengthOf(get(coasts_18686->v, NM(183), SITE(21135)), SITE(21136)); }); !truthy(t32664) ? t32664 : Value(!f2254(Value(((i0_20943 + i_20957) * dx_20942)), land_18591, world_18575, RG_18587)); }))) {
{
double o_20960 = ((i0_20943 + i_20957) * dx_20942); Value e_20961 = f2255(o_20960, s2_18596, coasts_18686);
if (!equal(e_20961, null)) {
(void)({ double t32671 = i_20957; ({ const double t32670 = ({ Value t32669 = element(Y_18731->v, i_20957); Jmax(num(t32669), ({ Value t32668 = add(bot_18607->v, Value(2.0)); Jmin(num(t32668), ({ Value t32667 = ({ const Value t32665 = rill_18653; truthy(t32665) ? t32665 : Value(0.0); }); f2217(t32667, Value(({ double t32666 = (num(z_20941) * (num(e_20961) - num(s2_18596->v))); (t32666 / (o_20960 - num(s2_18596->v))); })), yh_18606, H0_18603, f3_18594, dz_18586); })); })); }); put(B12_18732->v, Value(t32671), Value(t32670)); t32670; }); });
}
}
}
if (truthy(({ const Value t32674 = ({ const Value t32672 = water5_18688->v; !truthy(t32672) ? t32672 : Value(less(z_20941, Value(100.0), 1)); }); !truthy(t32674) ? t32674 : ({ const bool t32673 = (less(z_20941, Value(200.0), 1) && f2254(Value(((i0_20943 + i_20957) * dx_20942)), land_18591, world_18575, RG_18587)); t32673 ? Value(t32673) : element(get(R3_20946, NM(459), SITE(21137)), q2_20958); }); }))) {
{
(void)({ double t32678 = i_20957; ({ const double t32677 = ({ Value t32676 = add(bot_18607->v, Value(2.0)); Jmin(num(t32676), ({ double t32675 = f2217((truthy(rill_18653) ? add(rill_18653, (truthy(WX_18631->v) ? get(WX_18631->v, NM(380), SITE(21138)) : Value(0.0))) : Value(0.0)), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); Jmax(t32675, num(element(Y_18731->v, i_20957))); })); }); put(B12_18732->v, Value(t32678), Value(t32677)); t32677; }); });
(wet7_20947 = (wet7_20947 + 1.0));
}
}
if (truthy(element(get(R3_20946, NM(459), SITE(21139)), q2_20958))) {
{
(void)({ double t32681 = i_20957; ({ const double t32680 = ({ Value t32679 = add(bot_18607->v, Value(2.0)); Jmin(num(t32679), f2217((less(element(get(R3_20946, NM(459), SITE(21141)), q2_20958), Value(1.0), 1) ? add(rill_18653, (truthy(WX_18631->v) ? get(WX_18631->v, NM(380), SITE(21140)) : Value(0.0))) : Value(0.0)), z_20941, yh_18606, H0_18603, f3_18594, dz_18586)); }); put(B12_18732->v, Value(t32681), Value(t32680)); t32680; }); });
Value own9_20962 = element(Y_18731->v, i_20957);
if (({ Value t32682 = element(Y_18731->v, i_20957); less(t32682, element(B12_18732->v, i_20957), 1); })) {
(void)({ double t32684 = i_20957; ({ const Value t32683 = element(B12_18732->v, i_20957); put(Y_18731->v, Value(t32684), t32683); t32683; }); });
}
if (((under12_20950 > 0.0) && less(element(get(R3_20946, NM(459), SITE(21142)), q2_20958), Value(1.0), 1))) {
{
(void)({ double t32687 = i_20957; ({ const Value t32686 = ({ const Value t32685[] = {element(Y_18731->v, i_20957), own9_20962, Value(under12_20950)}; call(G.mix3_223, undefined, t32685, uint32_t(3)); }); put(Y_18731->v, Value(t32687), t32686); t32686; }); });
(void)({ double t32690 = i_20957; ({ const Value t32689 = ({ const Value t32688[] = {element(B12_18732->v, i_20957), add(bot_18607->v, Value(2.0)), Value(under12_20950)}; call(G.mix3_223, undefined, t32688, uint32_t(3)); }); put(B12_18732->v, Value(t32690), t32689); t32689; }); });
}
}
(wet7_20947 = (wet7_20947 + 1.0));
}
}
if (less(element(Y_18731->v, i_20957), bot_18607->v, 0)) {
(void)(seen2_20948 = true);
}
if (less(H6_20959, Value(cap4_18623), 1)) {
(void)(capped_20949 = true);
}
}
} }
(void)({ const Value t32691 = J4_18733; ({ const Value t32692[] = {Value(0.0), Value(0.0), Value(N8_20944)}; invoke(t32691, NM(161), SITE(21143), t32692, uint32_t(3)); }); });
(void)({ const Value t32693 = RIM3_18735; ({ const Value t32694[] = {Value(1000.0), Value(0.0), Value(N8_20944)}; invoke(t32693, NM(161), SITE(21144), t32694, uint32_t(3)); }); });
double close3_20951 = wet7_20947;
if ((!truthy(close3_20951) && less(z_20941, Value(8000.0), 0))) {
{
{ double q2_20963 = 3.0;
for (; ((q2_20963 <= 66.0) && !truthy(close3_20951)); (void)(q2_20963 = (q2_20963 + 7.0))) {
if (truthy(({ const Value t32702 = ({ Value t32698 = get(R3_20946, NM(459), SITE(21145)); element(t32698, ({ const Value t32696 = land_18591->v; ({ const Value t32697[] = {n3_20940->v, f3_18594->v, Value((i0_20943 - q2_20963))}; invoke(t32696, NM(1380), SITE(21146), t32697, uint32_t(3)); }); })); }); truthy(t32702) ? t32702 : ({ Value t32701 = get(R3_20946, NM(459), SITE(21147)); element(t32701, ({ const Value t32699 = land_18591->v; ({ const Value t32700[] = {n3_20940->v, f3_18594->v, Value(((i0_20943 + N8_20944) + q2_20963))}; invoke(t32699, NM(1380), SITE(21148), t32700, uint32_t(3)); }); })); }); }))) {
(void)(close3_20951 = 1.0);
}
} }
}
}
if (truthy(close3_20951)) {
{
Value lv_20964 = ({ const Value t32703 = rill_18653; truthy(t32703) ? t32703 : Value(0.0); }); double wl_20965 = f2217(lv_20964, z_20941, yh_18606, H0_18603, f3_18594, dz_18586); Value open11_20966 = Value(function(w2288, "open11", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943), R3_20946, lv_20964}, 2));
(void)f2281(open11_20966, N8_20944, undefined, undefined, FAR14_18734);
{ double i_20969 = 0.0;
for (; (i_20969 < N8_20944); (i_20969 = (i_20969 + 1.0))) {
{
double hi_20970 = (wl_20965 - num(element(Y_18731->v, i_20969)));
if (((hi_20970 < 2.5) || less(element(FAR14_18734, i_20969), Value(1.0), 0))) {
continue;
}
double u_20971 = ({ double t32708 = ({ Value t32705 = element(FAR14_18734, i_20969); (num(t32705) * num(SP_18674->v)); }); (t32708 / ({ double t32707 = (58.0 * num(SP_18674->v)); Jmin(t32707, ((hi_20970 * (1.3 + (0.5 * num(({ const Value t32706[] = {get(world_18575, NM(106), SITE(21149)), add(Value(1713.0), n3_20940->v), Value(((i0_20943 + i_20969) / 9.0))}; call(G.noise_227, undefined, t32706, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_20971 < 1.0)) {
(void)({ const double t32709 = (wl_20965 - (hi_20970 * std::sqrt((1.0 - ((1.0 - u_20971) * (1.0 - u_20971)))))); put(Y_18731->v, Value(i_20969), Value(t32709)); t32709; });
}
}
} }
}
}
if (truthy(({ const double t32711 = close3_20951; !truthy(t32711) ? Value(t32711) : Value(less(z_20941, Value((truthy(({ const Value t32710 = water5_18688->v; !truthy(t32710) ? t32710 : Value(!truthy(rill_18653)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_20972 = f2217(({ const Value t32712 = rill_18653; truthy(t32712) ? t32712 : Value(0.0); }), z_20941, yh_18606, H0_18603, f3_18594, dz_18586);
(void)f2281(Value(function(w2289, "", 1, {R3_20946, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943)}, 2)), N8_20944, undefined, undefined, FAR14_18734);
{ double i_20974 = 0.0;
for (; (i_20974 < N8_20944); (i_20974 = (i_20974 + 1.0))) {
if ((less(element(FAR14_18734, i_20974), Value(0.0), 1) && less(element(FAR14_18734, i_20974), Value(100000000.0), 0))) {
(void)({ double t32724 = i_20974; ({ const double t32723 = ({ Value t32722 = element(Y_18731->v, i_20974); Jmax(num(t32722), ({ Value t32721 = element(B12_18732->v, i_20974); Jmin(num(t32721), ({ double t32720 = (sea0_20972 + ({ double t32717 = ({ double t32715 = ({ Value t32714 = element(FAR14_18734, i_20974); (num(t32714) * num(SP_18674->v)); }); (t32715 * (less(z_20941, Value(80.0), 0) ? 1.2 : (less(z_20941, Value(120.0), 0) ? 0.5 : 0.13))); }); (t32717 * (1.0 + (0.4 * num(({ const Value t32716[] = {get(world_18575, NM(106), SITE(21150)), add(Value(1711.0), n3_20940->v), Value(((i0_20943 + i_20974) / 5.0))}; call(G.noise_227, undefined, t32716, uint32_t(3)); }))))); })); (t32720 + ({ double t32719 = (num(bot_18607->v) - sea0_20972); (t32719 * Jmax(under12_20950, num(({ const Value t32718[] = {element(FAR14_18734, i_20974), Value(40.0), Value(62.0)}; call(G.ease_225, undefined, t32718, uint32_t(3)); })))); })); })); })); }); put(B12_18732->v, Value(t32724), Value(t32723)); t32723; }); });
}
} }
}
}
if (truthy(({ const Value t32727 = ({ const Value t32726 = ({ const Value t32725 = water5_18688->v; !truthy(t32725) ? t32725 : Value(!truthy(rill_18653)); }); !truthy(t32726) ? t32726 : Value(less(z_20941, Value(200.0), 1)); }); !truthy(t32727) ? t32727 : Value(close3_20951); }))) {
{
Value z2_20975 = ({ Value t32728 = G.Z3_1696; element(t32728, add(n3_20940->v, Value(1.0))); }); Value R22_20976 = ({ Value t32729 = get(land_18591->v, NM(611), SITE(21151)); element(t32729, add(n3_20940->v, Value(1.0))); }); double X2_20977 = ((G.STEP7_1697 * num(z2_20975)) / num(f3_18594->v)); double foot8_20978 = f2217(Value(0.0), z2_20975, yh_18606, H0_18603, f3_18594, dz_18586);
double e2_20979 = ((1000.0 / ({ Value t32730 = f2216(Value(1000.0), z2_20975, carX_18604, s2_18596, f3_18594, dz_18586); (num(t32730) - num(f2216(Value(0.0), z2_20975, carX_18604, s2_18596, f3_18594, dz_18586))); })) / X2_20977); double u2_20980 = (({ Value t32731 = f2216(Value((i0_20943 * dx_20942)), z_20941, carX_18604, s2_18596, f3_18594, dz_18586); (num(t32731) - num(f2216(Value(0.0), z2_20975, carX_18604, s2_18596, f3_18594, dz_18586))); }) * e2_20979); double q2_20981 = (num(SP_18674->v) * e2_20979); Value wetter_20984 = Value(function(w2292, "wetter", 1, {R3_20946, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943), R22_20976, Value(u2_20980), Value(q2_20981)}, 2));

(void)f2281(wetter_20984, N8_20944, FAR14_18734, Value(function(w2294, "", 2, {R22_20976, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(u2_20980), Value(q2_20981)}, 2)), FAR14_18734);
(void)f2280(wetter_20984, N8_20944, Value(function(w2295, "", 2, {R3_20946, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943), Value(u2_20980), Value(q2_20981)}, 2)), RIM3_18735);
{ double i_20997 = 0.0;
for (; (i_20997 < N8_20944); (i_20997 = (i_20997 + 1.0))) {
if ((!truthy(({ Value t32735 = get(R3_20946, NM(459), SITE(21152)); element(t32735, ({ const Value t32733 = land_18591->v; ({ const Value t32734[] = {n3_20940->v, f3_18594->v, Value((i0_20943 + i_20997))}; invoke(t32733, NM(1380), SITE(21153), t32734, uint32_t(3)); }); })); })) && less(element(FAR14_18734, i_20997), Value(0.0), 1))) {
{
Value own10_20998 = element(B12_18732->v, i_20997); double to_20999 = Jmin(foot8_20978, num(({ Value t32741 = add(own10_20998, Value(({ double t32738 = ({ Value t32736 = element(FAR14_18734, i_20997); (num(t32736) * num(SP_18674->v)); }); (t32738 * (0.2 + (0.08 * num(({ const Value t32737[] = {get(world_18575, NM(106), SITE(21154)), add(Value(1712.0), n3_20940->v), Value(((i0_20943 + i_20997) / 5.0))}; call(G.noise_227, undefined, t32737, uint32_t(3)); }))))); }))); add(t32741, Value(({ double t32740 = Jmax(0.0, (foot8_20978 - num(own10_20998))); (t32740 * num(({ const Value t32739[] = {element(FAR14_18734, i_20997), Value(40.0), Value(62.0)}; call(G.ease_225, undefined, t32739, uint32_t(3)); }))); }))); })));
if (less(Value(to_20999), add(own10_20998, Value((less(element(FAR14_18734, i_20997), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t32742 = to_20999; put(B12_18732->v, Value(i_20997), Value(t32742)); t32742; });
(void)({ const double t32743 = 1.0; put(J4_18733, Value(i_20997), Value(t32743)); t32743; });
}
}
}
}
} }
}
}
Value x02_20952 = f2216(Value((i0_20943 * dx_20942)), z_20941, carX_18604, s2_18596, f3_18594, dz_18586);
while ((({ double t32744 = nx_18730; less(Value(t32744), lengthOf(things20_18729, SITE(21155)), 0); }) && ({ Value t32747 = get(element(things20_18729, nx_18730), NM(108), SITE(21156)); less(t32747, (truthy(({ const bool t32746 = equal(z_20941, Value(53.0)); !t32746 ? Value(t32746) : ({ const Value t32745 = get(element(RG_18587->v, ra_18625->v), NM(99), SITE(21157)); truthy(t32745) ? t32745 : get(element(RG_18587->v, rb_18626->v), NM(99), SITE(21158)); }); })) ? Value(60.5) : z_20941), 3); }))) {
(void)f1991(element(things20_18729, ({ const double t32748 = nx_18730; nx_18730 = (t32748 + 1.0); t32748; })), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, rests_18577, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, SOFT8_18633, LEAFS2_18657, WX_18631, note2_18677, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
if (truthy(({ const Value t32750 = ({ const Value t32749 = lengthOf(lakes2_18725, SITE(21159)); truthy(t32749) ? t32749 : held5_18726; }); !truthy(t32750) ? t32750 : Value(less(z_20941, Value(160.0), 1)); }))) {
{
Value o_21000 = ({ const Value t32752 = ({ const Value t32755 = land_18591->v; Value t32754 = get(t32755, NM(1379), SITE(21160)); if (!truthy(t32754)) { t32754 = Value(array()); set(t32755, NM(1379), t32754, SITE(21161)); } t32754; }); const Value t32753 = n3_20940->v; Value t32751 = element(t32752, t32753); if (!truthy(t32751)) { t32751 = made(SHAPE(361), {({ const Value t32756[] = {Value(600.0)}; construct(global(NM(510), SITE(21162)), t32756, uint32_t(1)); })}); put(t32752, t32753, t32751); } t32751; });
(void)({ const Value t32757 = z_20941; set(o_21000, NM(108), t32757, SITE(21163)); t32757; });
(void)({ const Value t32758 = x02_20952; set(o_21000, NM(222), t32758, SITE(21164)); t32758; });
(void)({ const Value t32759 = SP_18674->v; set(o_21000, NM(330), t32759, SITE(21165)); t32759; });
(void)({ const double t32760 = N8_20944; set(o_21000, NM(172), Value(t32760), SITE(21166)); t32760; });
(void)({ const double t32761 = i0_20943; set(o_21000, NM(331), Value(t32761), SITE(21167)); t32761; });
(void)({ const Value t32762 = f2236(z_20941, ground5_18665->v, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); set(o_21000, NM(173), t32762, SITE(21168)); t32762; });
(void)({ const double t32767 = (less(z_20941, Value(1900.0), 0) ? (9.0 * num(({ const Value t32763[] = {Value(((num(({ const Value t32764[] = {({ const Value t32765 = get(element(RG_18587->v, ra_18625->v), NM(219), SITE(21169)); truthy(t32765) ? t32765 : Value(0.0); }), ({ const Value t32766 = get(element(RG_18587->v, rb_18626->v), NM(219), SITE(21170)); truthy(t32766) ? t32766 : Value(0.0); }), rt_18627->v}; call(G.mix3_223, undefined, t32764, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_222, undefined, t32763, uint32_t(1)); }))) : 0.0); set(o_21000, NM(261), Value(t32767), SITE(21171)); t32767; });
(void)({ const Value t32768 = get(o_21000, NM(241), SITE(21172)); ({ const Value t32769[] = {({ const Value t32770 = Y_18731->v; ({ const Value t32771[] = {Value(0.0), Value(N8_20944)}; invoke(t32770, NM(286), SITE(21173), t32771, uint32_t(2)); }); })}; invoke(t32768, NM(179), SITE(21174), t32769, uint32_t(1)); }); });
(void)({ const Value t32772 = get(land_18591->v, NM(329), SITE(21175)); ({ const Value t32773[] = {o_21000}; invoke(t32772, NM(2), SITE(21176), t32773, uint32_t(1)); }); });
}
}
if (!seen2_20948) {
{
double low9_21001 = 1000000000.0;
{ double i_21002 = 0.0;
for (; (i_21002 < N8_20944); (i_21002 = (i_21002 + 1.0))) {
(void)(low9_21001 = ({ double t32775 = low9_21001; Jmin(t32775, num(element(Y_18731->v, i_21002))); }));
} }
if ((less(z_20941, Value(900.0), 2) && !rowsOnly_18690)) {
{
bool tall2_21003 = less(Value(({ double t32777 = low9_21001; (t32777 - ({ double t32776 = (34.0 * num(f3_18594->v)); (t32776 / num(add(z_20941, dz_18586->v))); })); })), bot_18607->v, 0);
if ((tall2_21003 && less(n3_20940->v, Value(8.0), 0))) {
(void)f2020(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, f3_18594, dz_18586, world_18575, B12_18732, Y_18731, land_18591, PY_18610, water5_18688, seaAt_18685, rill_18653, win3_18652, airy2_18670, PX_18609, keep4_18683, c2_18573, tone3_18672, L3_18630, white2_18624, line8_18668, yh_18606, H0_18603, st4_18576, here3_18601, carX_18604, s2_18596, STILL_18681, still__18682, box10_18574, ground5_18665, RG_18587, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
(void)f2286(num(n3_20940->v), z_20941, x02_20952, N8_20944, Value(!tall2_21003), c2_18573, Y_18731, SP_18674, bot_18607, ROW6_18635, st4_18576, trees3_18762, RG_18587, ra_18625, rb_18626, world_18575, fronts14_18760, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, blocked_18721, PX_18609, PY_18610, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, snow2_18622, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, FARS2_18702, motor_18703, across2_18743, dry6_18663, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
}
continue;
}
}
if ((less(z_20941, Value(1500.0), 1) && less(gone2_18738, Value(0.0), 1))) {
{
if (less(gone2_18738, Value(0.99), 1)) {
continue;
}
(void)({ Value t32779 = c2_18573->v; ({ const double t32778 = (1.0 - num(gone2_18738)); set(t32779, NM(45), Value(t32778), SITE(21177)); t32778; }); });
}
}
(void)({ const Value t32780 = c2_18573->v; invoke(t32780, NM(159), SITE(21178), nullptr, uint32_t(0)); });
(void)({ const Value t32781 = c2_18573->v; ({ const Value t32782[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32781, NM(166), SITE(21179), t32782, uint32_t(2)); }); });
{ double i_21004 = 1.0;
for (; (i_21004 < N8_20944); (i_21004 = (i_21004 + 1.0))) {
(void)({ const Value t32784 = c2_18573->v; ({ const Value t32785[] = {add(x02_20952, Value(({ double t32786 = i_21004; (t32786 * num(SP_18674->v)); }))), element(Y_18731->v, i_21004)}; invoke(t32784, NM(165), SITE(21180), t32785, uint32_t(2)); }); });
} }
if (truthy(close3_20951)) {
{ double i_21005 = (N8_20944 - 1.0);
for (; (i_21005 >= 0.0); (i_21005 = (i_21005 - 1.0))) {
(void)({ const Value t32788 = c2_18573->v; ({ const Value t32789[] = {add(x02_20952, Value(({ double t32790 = i_21005; (t32790 * num(SP_18674->v)); }))), element(B12_18732->v, i_21005)}; invoke(t32788, NM(165), SITE(21181), t32789, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t32791 = c2_18573->v; ({ const Value t32792[] = {add(x02_20952, Value((N8_20944 * num(SP_18674->v)))), add(bot_18607->v, Value(2.0))}; invoke(t32791, NM(165), SITE(21182), t32792, uint32_t(2)); }); });
(void)({ const Value t32793 = c2_18573->v; ({ const Value t32794[] = {x02_20952, add(bot_18607->v, Value(2.0))}; invoke(t32793, NM(165), SITE(21183), t32794, uint32_t(2)); }); });
}
}
(void)({ const Value t32795 = c2_18573->v; invoke(t32795, NM(164), SITE(21184), nullptr, uint32_t(0)); });
(void)({ Value t32801 = c2_18573->v; ({ const Value t32800 = ((less(z_20941, Value(400.0), 1) && (f2235(z_20941, airy2_18670, L3_18630, st4_18576, here3_18601) > 0.04)) ? f1994(z_20941, undefined, undefined, undefined, ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601) : (less(get(L3_18630->v, NM(619), SITE(21186)), Value(0.002), 1) ? f1994(z_20941, (truthy(({ const Value t32798 = hill2_18664; !truthy(t32798) ? t32798 : ({ const bool t32797 = less(z_20941, Value(3000.0), 1); t32797 ? Value(t32797) : ({ const Value t32796 = get(element(RG_18587->v, ra_18625->v), NM(1378), SITE(21185)); !truthy(t32796) ? t32796 : Value(less(z_20941, Value(800.0), 1)); }); }); })) ? hill2_18664 : ground5_18665->v), Value(true), undefined, ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601) : ({ const Value t32799[] = {col_20945}; call(G.css2_1628, undefined, t32799, uint32_t(1)); }))); set(t32801, NM(25), t32800, SITE(21187)); t32800; }); });
(void)({ const Value t32802 = c2_18573->v; invoke(t32802, NM(161), SITE(21188), nullptr, uint32_t(0)); });
if ((capped_20949 && less(z_20941, Value(700.0), 1))) {
{
(void)({ const Value t32803 = c2_18573->v; invoke(t32803, NM(159), SITE(21189), nullptr, uint32_t(0)); });
(void)({ const Value t32804 = c2_18573->v; ({ const Value t32805[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32804, NM(166), SITE(21190), t32805, uint32_t(2)); }); });
{ double i_21006 = 1.0;
for (; (i_21006 < N8_20944); (i_21006 = (i_21006 + 1.0))) {
(void)({ const Value t32807 = c2_18573->v; ({ const Value t32808[] = {add(x02_20952, Value(({ double t32809 = i_21006; (t32809 * num(SP_18674->v)); }))), element(Y_18731->v, i_21006)}; invoke(t32807, NM(165), SITE(21191), t32808, uint32_t(2)); }); });
} }
{ double i_21007 = (N8_20944 - 1.0);
for (; (i_21007 >= 0.0); (i_21007 = (i_21007 - 1.0))) {
{
double j_21008 = (i0_20943 + i_21007); double ln_21009 = ({ double t32814 = f2217(Value((cap4_18623 + ({ double t32812 = (60.0 + ((12.0 * num(add(z_20941, dz_18586->v))) / num(f3_18594->v))); (t32812 * num(({ const Value t32811[] = {get(world_18575, NM(106), SITE(21192)), add(Value(730.0), n3_20940->v), Value((j_21008 / 9.0))}; call(G.noise_227, undefined, t32811, uint32_t(3)); }))); }))), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); (t32814 + ((13.0 * (num(({ const Value t32813[] = {get(world_18575, NM(106), SITE(21193)), Value(731.0), Value(j_21008), n3_20940->v}; call(G.hash_226, undefined, t32813, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_21008) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t32815 = c2_18573->v; ({ const Value t32816[] = {add(x02_20952, Value(({ double t32817 = i_21007; (t32817 * num(SP_18674->v)); }))), Value(({ Value t32818 = element(Y_18731->v, i_21007); Jmax(num(t32818), Jmin(ln_21009, num(element(B12_18732->v, i_21007)))); }))}; invoke(t32815, NM(165), SITE(21194), t32816, uint32_t(2)); }); });
}
} }
(void)({ Value t32824 = c2_18573->v; ({ const Value t32823 = ({ const Value t32819[] = {({ const Value t32820[] = {col_20945, ({ const Value t32821[] = {get(L3_18630->v, NM(48), SITE(21195)), G.WHITE8_1702, Value((0.25 + (0.5 * num(get(L3_18630->v, NM(263), SITE(21196))))))}; call(G.mixc2_1629, undefined, t32821, uint32_t(3)); }), Value(({ double t32822 = (0.26 + (0.34 * num(get(L3_18630->v, NM(263), SITE(21197))))); (t32822 * (1.0 - (f2234(z_20941, st4_18576, here3_18601) * 0.7))); }))}; call(G.mixc2_1629, undefined, t32820, uint32_t(3)); })}; call(G.css2_1628, undefined, t32819, uint32_t(1)); }); set(t32824, NM(25), t32823, SITE(21198)); t32823; }); });
(void)({ const Value t32825 = c2_18573->v; invoke(t32825, NM(161), SITE(21199), nullptr, uint32_t(0)); });
}
}
{
Value F_2_21010 = ({ const Value t32826 = get(element(RG_18587->v, ra_18625->v), NM(655), SITE(21200)); truthy(t32826) ? t32826 : get(element(RG_18587->v, rb_18626->v), NM(655), SITE(21201)); });
if (truthy(({ const Value t32827 = F_2_21010; !truthy(t32827) ? t32827 : Value(less(z_20941, Value(460.0), 1)); }))) {
(void)({ const Value t32828[] = {n3_20940->v, z_20941, Value(i0_20943), Value(N8_20944), x02_20952, (equal(Value(kindOf(element(F_2_21010, 2.0))), TX(111)) ? listed({element(F_2_21010, 0.0), element(F_2_21010, 1.0), f2228(element(F_2_21010, 2.0), doy_18619)}) : F_2_21010)}; call(forest_18750, undefined, t32828, uint32_t(6)); });
}
}
if (truthy(({ const Value t32830 = ({ const Value t32829 = get(element(RG_18587->v, ra_18625->v), NM(1381), SITE(21202)); truthy(t32829) ? t32829 : get(element(RG_18587->v, rb_18626->v), NM(1381), SITE(21203)); }); !truthy(t32830) ? t32830 : Value(less(z_20941, Value(700.0), 1)); }))) {
{
Value lim9_21011 = ({ const Value t32831 = get(element(RG_18587->v, ra_18625->v), NM(1381), SITE(21204)); truthy(t32831) ? t32831 : get(element(RG_18587->v, rb_18626->v), NM(1381), SITE(21205)); });
bool any2_21012 = false;
(void)({ const Value t32832 = c2_18573->v; invoke(t32832, NM(159), SITE(21206), nullptr, uint32_t(0)); });
(void)({ const Value t32833 = c2_18573->v; ({ const Value t32834[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32833, NM(166), SITE(21207), t32834, uint32_t(2)); }); });
{ double i_21013 = 1.0;
for (; (i_21013 < N8_20944); (i_21013 = (i_21013 + 1.0))) {
(void)({ const Value t32836 = c2_18573->v; ({ const Value t32837[] = {add(x02_20952, Value(({ double t32838 = i_21013; (t32838 * num(SP_18674->v)); }))), element(Y_18731->v, i_21013)}; invoke(t32836, NM(165), SITE(21208), t32837, uint32_t(2)); }); });
} }
{ double i_21014 = (N8_20944 - 1.0);
for (; (i_21014 >= 0.0); (i_21014 = (i_21014 - 1.0))) {
{
double j_21015 = (i0_20943 + i_21014); double y_21016 = f2217(({ Value t32842 = add(lim9_21011, Value((260.0 * num(({ const Value t32840[] = {get(world_18575, NM(106), SITE(21209)), add(Value(735.0), n3_20940->v), Value((j_21015 / 7.0))}; call(G.noise_227, undefined, t32840, uint32_t(3)); }))))); add(t32842, Value((60.0 * num(({ const Value t32841[] = {get(world_18575, NM(106), SITE(21210)), Value(736.0), Value(j_21015), n3_20940->v}; call(G.hash_226, undefined, t32841, uint32_t(4)); }))))); }), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); double e_21017 = ({ Value t32843 = element(Y_18731->v, i_21014); Jmax(num(t32843), Jmin(y_21016, num(element(B12_18732->v, i_21014)))); });
if (less(Value(e_21017), add(element(Y_18731->v, i_21014), Value(1.0)), 1)) {
(void)(any2_21012 = true);
}
(void)({ const Value t32844 = c2_18573->v; ({ const Value t32845[] = {add(x02_20952, Value(({ double t32846 = i_21014; (t32846 * num(SP_18674->v)); }))), Value(e_21017)}; invoke(t32844, NM(165), SITE(21211), t32845, uint32_t(2)); }); });
}
} }
if (any2_21012) {
{
(void)({ Value t32851 = c2_18573->v; ({ const Value t32850 = ({ const Value t32847[] = {f2236(z_20941, ({ const Value t32848 = L3_18630->v; ({ const Value t32849[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t32848, NM(267), SITE(21212), t32849, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), Value(0.8)}; call(G.css2_1628, undefined, t32847, uint32_t(2)); }); set(t32851, NM(25), t32850, SITE(21213)); t32850; }); });
(void)({ const Value t32852 = c2_18573->v; invoke(t32852, NM(161), SITE(21214), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_20941, Value(700.0), 1) && less(z_20941, Value(20000.0), 0))) {
{
Value k2_21018 = ({ const Value t32853[] = {f2221(TX(646), RG_18587, ra_18625, rt_18627, rb_18626), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t32853, uint32_t(3)); });
if (less(k2_21018, Value(0.01), 1)) {
(void)f2009(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, col_20945, k2_21018, c2_18573, Y_18731, SP_18674, B12_18732, world_18575, airy2_18670, L3_18630, st4_18576, here3_18601);
}
}
}
if (truthy(({ const Value t32857 = ({ const Value t32855 = ({ const double t32854 = wet7_20947; !truthy(t32854) ? Value(t32854) : Value(!truthy(rill_18653)); }); !truthy(t32855) ? t32855 : Value(less(z_20941, Value(7600.0), 0)); }); !truthy(t32857) ? t32857 : Value(!truthy(({ const Value t32856 = get(element(RG_18587->v, ra_18625->v), NM(63), SITE(21215)); truthy(t32856) ? t32856 : get(element(RG_18587->v, rb_18626->v), NM(63), SITE(21216)); }))); }))) {
(void)f2011(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, B12_18732, Y_18731, RIM3_18735, RG_18587, ra_18625, rb_18626, world_18575, c2_18573, SP_18674, airy2_18670, time_18588, L3_18630, f3_18594, dz_18586, tone3_18672, rock3_18666, J4_18733, ground5_18665, st4_18576, here3_18601);
}
if ((less(z_20941, Value(1000.0), 0) && less(get(L3_18630->v, NM(263), SITE(21217)), Value(0.001), 1))) {
(void)f2003(num(n3_20940->v), z_20941, i0_20943, N8_20944, x02_20952, dx_20942, FARS2_18702, world_18575, f3_18594, Y_18731, land_18591, RG_18587, PX_18609, box10_18574, right_18608, seaNow_18697, rill_18653, PY_18610, c2_18573, frost_18662, L3_18630, dry6_18663, now4_18654, across2_18743, tone3_18672, carX_18604, s2_18596, dz_18586, yh_18606, H0_18603, doy_18619, bare6_18621, snowy7_18661, white2_18624, ground5_18665, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601);
}
if (((less(z_20941, Value(300.0), 0) && !truthy(get(get(world_18575, NM(78), SITE(21218)), NM(848), SITE(21219)))) && !truthy(inTunnel_18689->v))) {
(void)({ Value t32861 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32862 = n3_20940->v; Value t32863 = ({ const Value t32859 = ({ Value t32858 = G.Z3_1696; element(t32858, add(n3_20940->v, Value(1.0))); }); !t32859.none() ? t32859 : add(FARS2_18702->v, Value(1.2)); }); f1820(t32861, num(t32862), z_20941, t32863, ({ Value t32860 = CLOD2_18678; if (!truthy(t32860)) { t32860 = f1995(RG_18587, rt_18627, ra_18625, rb_18626, world_18575, frost_18662, L3_18630, dry6_18663, now4_18654, bare6_18621, carX_18604, rill_18653, ground5_18665, rock3_18666, here3_18601, autumn2_18620, doy_18619, snowy7_18661, white2_18624); CLOD2_18678 = t32860; } t32860; })); });
}
if ((((less(white2_18624->v, Value(0.6), 1) && less(z_20941, Value(500.0), 0)) && less(z_20941, Value(60.0), 1)) && less(get(L3_18630->v, NM(263), SITE(21220)), Value(0.1), 1))) {
(void)f1996(num(n3_20940->v), z_20941, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, c2_18573, world_18575, PY_18610, land_18591, PX_18609, L3_18630, white2_18624, yh_18606, H0_18603);
}
if (truthy(get(get(world_18575, NM(78), SITE(21221)), NM(479), SITE(21222)))) {
{
if ((under12_20950 > 0.0)) {
{
double hi_21019 = (-1000000000.0);
double j0_21020 = Jround((num(s2_18596->v) / dx_20942));
{ double q2_21022 = (-140.0);
for (; (q2_21022 <= 140.0); (q2_21022 = (q2_21022 + 1.0))) {
(void)(hi_21019 = ({ double t32868 = hi_21019; Jmax(t32868, num(({ Value t32867 = get(R3_20946, NM(182), SITE(21223)); element(t32867, ({ const Value t32865 = land_18591->v; ({ const Value t32866[] = {n3_20940->v, f3_18594->v, Value((j0_21020 + q2_21022))}; invoke(t32865, NM(1380), SITE(21224), t32866, uint32_t(3)); }); })); }))); }));
} }
double top2_21021 = ({ double t32869 = f2217(Value(hi_21019), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); Jmin(t32869, f2217(rill_18653, z_20941, yh_18606, H0_18603, f3_18594, dz_18586)); });
(void)({ const Value t32870 = c2_18573->v; invoke(t32870, NM(31), SITE(21225), nullptr, uint32_t(0)); });
(void)({ const Value t32871 = c2_18573->v; invoke(t32871, NM(159), SITE(21226), nullptr, uint32_t(0)); });
(void)({ const Value t32872 = c2_18573->v; ({ const Value t32873[] = {get(box10_18574, NM(7), SITE(21227)), Value(top2_21021), w_18578->v, Value((num(add(bot_18607->v, Value(2.0))) - top2_21021))}; invoke(t32872, NM(214), SITE(21228), t32873, uint32_t(4)); }); });
(void)({ const Value t32874 = c2_18573->v; invoke(t32874, NM(290), SITE(21229), nullptr, uint32_t(0)); });
(void)({ const Value t32875 = c2_18573->v; const Value t32877 = get(t32875, NM(45), SITE(21230)); const double t32878 = (num(t32877) * (1.0 - under12_20950)); set(t32875, NM(45), Value(t32878), SITE(21231)); t32878; });
}
}
(void)({ const Value t32879 = get(world_18575, NM(78), SITE(21232)); ({ const Value t32880[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), n3_20940->v, z_20941, Value(i0_20943), Value(N8_20944), x02_20952, Value(dx_20942), SP_18674->v, Y_18731->v}; invoke(t32879, NM(479), SITE(21233), t32880, uint32_t(9)); }); });
if ((under12_20950 > 0.0)) {
(void)({ const Value t32881 = c2_18573->v; invoke(t32881, NM(38), SITE(21234), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t32882 = c2_18573->v; invoke(t32882, NM(159), SITE(21235), nullptr, uint32_t(0)); });
bool pen7_20953 = false;
{ double i_21023 = 0.0;
for (; (i_21023 < N8_20944); (i_21023 = (i_21023 + 1.0))) {
{
if ((({ Value t32884 = element(Y_18731->v, i_21023); less(t32884, Value((num(element(B12_18732->v, i_21023)) - 0.3)), 0); }) && (less(z_20941, Value(500.0), 1) || less(({ const Value t32885[] = {get(world_18575, NM(106), SITE(21236)), add(Value(740.0), n3_20940->v), Value(((i0_20943 + i_21023) / 16.0))}; call(G.noise_227, undefined, t32885, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_20953) {
(void)({ const Value t32886 = c2_18573->v; ({ const Value t32887[] = {add(x02_20952, Value(({ double t32888 = i_21023; (t32888 * num(SP_18674->v)); }))), element(Y_18731->v, i_21023)}; invoke(t32886, NM(165), SITE(21237), t32887, uint32_t(2)); }); });
} else {
(void)({ const Value t32889 = c2_18573->v; ({ const Value t32890[] = {add(x02_20952, Value(({ double t32891 = i_21023; (t32891 * num(SP_18674->v)); }))), element(Y_18731->v, i_21023)}; invoke(t32889, NM(166), SITE(21238), t32890, uint32_t(2)); }); });
}
(void)(pen7_20953 = true);
}
} else {
(void)(pen7_20953 = false);
}
}
} }
(void)({ Value t32899 = c2_18573->v; ({ const Value t32898 = ({ Value t32896 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32897 = ({ const Value t32892[] = {line8_18668->v, get(L3_18630->v, NM(274), SITE(21239)), Value((f2234(z_20941, st4_18576, here3_18601) * 0.8))}; call(G.mixc2_1629, undefined, t32892, uint32_t(3)); }); f1969(t32896, t32897, ({ const Value t32893[] = {Value(({ double t32895 = (less(z_20941, Value(100.0), 0) ? 0.14 : 0.2); (t32895 * (1.0 - num(({ const Value t32894[] = {z_20941, Value(260.0), Value(1500.0)}; call(G.ease_225, undefined, t32894, uint32_t(3)); })))); })), Value(0.5), get(L3_18630->v, NM(206), SITE(21240))}; call(G.mix3_223, undefined, t32893, uint32_t(3)); })); }); set(t32899, NM(158), t32898, SITE(21241)); t32898; }); });
(void)({ Value t32901 = c2_18573->v; ({ const double t32900 = (less(z_20941, Value(300.0), 0) ? 0.8 : 0.9); set(t32901, NM(162), Value(t32900), SITE(21242)); t32900; }); });
(void)({ const Value t32902 = c2_18573->v; invoke(t32902, NM(163), SITE(21243), nullptr, uint32_t(0)); });
if (less(gone2_18738, Value(0.0), 1)) {
(void)({ const double t32903 = 1.0; set(c2_18573->v, NM(45), Value(t32903), SITE(21244)); t32903; });
}
if (((rowsOnly_18690 && less(z_20941, Value(9000.0), 1)) && !truthy(get(get(world_18575, NM(78), SITE(21245)), NM(848), SITE(21246))))) {
{
(void)({ const Value t32904 = c2_18573->v; invoke(t32904, NM(31), SITE(21247), nullptr, uint32_t(0)); });
(void)({ const Value t32905 = c2_18573->v; invoke(t32905, NM(159), SITE(21248), nullptr, uint32_t(0)); });
(void)({ const Value t32906 = c2_18573->v; ({ const Value t32907[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32906, NM(166), SITE(21249), t32907, uint32_t(2)); }); });
{ double i_21025 = 1.0;
for (; (i_21025 < N8_20944); (i_21025 = (i_21025 + 1.0))) {
(void)({ const Value t32909 = c2_18573->v; ({ const Value t32910[] = {add(x02_20952, Value(({ double t32911 = i_21025; (t32911 * num(SP_18674->v)); }))), element(Y_18731->v, i_21025)}; invoke(t32909, NM(165), SITE(21250), t32910, uint32_t(2)); }); });
} }
(void)({ const Value t32912 = c2_18573->v; ({ const Value t32913[] = {add(x02_20952, Value((N8_20944 * num(SP_18674->v)))), add(bot_18607->v, Value(2.0))}; invoke(t32912, NM(165), SITE(21251), t32913, uint32_t(2)); }); });
(void)({ const Value t32914 = c2_18573->v; ({ const Value t32915[] = {x02_20952, add(bot_18607->v, Value(2.0))}; invoke(t32914, NM(165), SITE(21252), t32915, uint32_t(2)); }); });
(void)({ const Value t32916 = c2_18573->v; invoke(t32916, NM(164), SITE(21253), nullptr, uint32_t(0)); });
(void)({ const Value t32917 = c2_18573->v; invoke(t32917, NM(290), SITE(21254), nullptr, uint32_t(0)); });
Value g_21024 = ({ const Value t32918 = c2_18573->v; ({ const Value t32919[] = {Value(0.0), Value((num(yh_18606->v) - (0.05 * num(f3_18594->v)))), Value(0.0), yh_18606->v}; invoke(t32918, NM(265), SITE(21255), t32919, uint32_t(4)); }); });
for (Walk t32920(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t32920.next();) { const Value t32921 = listOf(t32920.now()); Value u_21026 = element(t32921, 0.0); Value a2_21027 = element(t32921, 1.0);
(void)({ const Value t32922 = g_21024; ({ const Value t32923[] = {u_21026, ({ const Value t32924[] = {get(L3_18630->v, NM(337), SITE(21256)), a2_21027}; call(G.css2_1628, undefined, t32924, uint32_t(2)); })}; invoke(t32922, NM(43), SITE(21257), t32923, uint32_t(2)); }); });
}
(void)({ const Value t32925 = g_21024; set(c2_18573->v, NM(25), t32925, SITE(21258)); t32925; });
(void)({ const Value t32926 = c2_18573->v; ({ const Value t32927[] = {get(box10_18574, NM(7), SITE(21259)), Value((num(yh_18606->v) - (0.05 * num(f3_18594->v)))), w_18578->v, Value(({ double t32928 = (num(add(bot_18607->v, Value(2.0))) - num(yh_18606->v)); (t32928 + (0.05 * num(f3_18594->v))); }))}; invoke(t32926, NM(44), SITE(21260), t32927, uint32_t(4)); }); });
(void)({ const Value t32929 = c2_18573->v; invoke(t32929, NM(38), SITE(21261), nullptr, uint32_t(0)); });
}
}
if (((less(z_20941, Value(150.0), 2) && less(z_20941, Value(60.0), 1)) && !truthy(inTunnel_18689->v))) {
(void)({ Value t32931 = ({ Value t32930 = G.Z3_1696; element(t32930, add(n3_20940->v, Value(1.0))); }); Value t32932 = Value(function(w2296, "", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), z_20941}, 2)); f2001(z_20941, t32931, t32932, Value(function(w2297, "", 1, {z_20941, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), world_18575}, 2)), near13_18715, box10_18574, right_18608, c2_18573, tone3_18672, line8_18668, L3_18630, airy2_18670, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, frost_18662, snowy7_18661, white2_18624, ground5_18665, st4_18576, here3_18601); });
}
if (truthy(({ const Value t32934 = ({ const Value t32933 = get(element(RG_18587->v, ra_18625->v), NM(478), SITE(21262)); !truthy(t32933) ? t32933 : Value(less(z_20941, Value(1000.0), 1)); }); !truthy(t32934) ? t32934 : Value(less(z_20941, Value(4000.0), 0)); }))) {
(void)f2016(num(n3_20940->v), z_20941, N8_20944, x02_20952, here3_18601, sunEl_18613, L3_18630, c2_18573, s2_18596, world_18575, PX_18609, SP_18674, Y_18731, time_18588, yh_18606, carX_18604, f3_18594, dz_18586);
}
if ((less(n3_20940->v, Value(3.0), 3) && less(n3_20940->v, Value(8.0), 0))) {
(void)f2020(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, f3_18594, dz_18586, world_18575, B12_18732, Y_18731, land_18591, PY_18610, water5_18688, seaAt_18685, rill_18653, win3_18652, airy2_18670, PX_18609, keep4_18683, c2_18573, tone3_18672, L3_18630, white2_18624, line8_18668, yh_18606, H0_18603, st4_18576, here3_18601, carX_18604, s2_18596, STILL_18681, still__18682, box10_18574, ground5_18665, RG_18587, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
if ((less(n3_20940->v, Value(4.0), 3) && less(n3_20940->v, Value(10.0), 2))) {
(void)f2017(num(n3_20940->v), world_18575, land_18591, PX_18609, PY_18610, WX_18631, f3_18594, dz_18586, RG_18587, ra_18625, rb_18626, box10_18574, right_18608, water5_18688, seaAt_18685, c2_18573, L3_18630, carX_18604, s2_18596, yh_18606, H0_18603);
}
(void)({ Value t32935 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32936 = n3_20940->v; f1961(t32935, num(t32936), z_20941, (num(dew_18675->v) * (1.0 - (wet7_20947 / N8_20944))), Y_18731->v, N8_20944); });
if (equal(z_20941, Value(260.0))) {
(void)f1992(1.0, inTunnel_18689, L3_18630, w_18578, yh_18606, here3_18601, sunX_18615, box10_18574, c2_18573, bot_18607);
}
if (equal(z_20941, Value(68.0))) {
(void)({ Value t32944 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1963(t32944, ({ double t32943 = ({ double t32942 = ({ double t32939 = (1.0 - (0.6 * num(f2221(TX(52), RG_18587, ra_18625, rt_18627, rb_18626)))); (t32939 * num(({ const Value t32937[] = {Value(((1.5 * num(({ const Value t32938[] = {get(element(RG_18587->v, ra_18625->v), NM(219), SITE(21263)), get(element(RG_18587->v, rb_18626->v), NM(219), SITE(21264)), rt_18627->v}; call(G.mix3_223, undefined, t32938, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_222, undefined, t32937, uint32_t(1)); }))); }); (t32942 * (1.0 - num(({ const Value t32940[] = {({ const Value t32941 = get(here3_18601->v, NM(189), SITE(21265)); truthy(t32941) ? t32941 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t32940, uint32_t(3)); })))); }); (t32943 * (1.0 - num(f2221(TX(1594), RG_18587, ra_18625, rt_18627, rb_18626)))); })); });
}
(void)f2286(num(n3_20940->v), z_20941, x02_20952, N8_20944, undefined, c2_18573, Y_18731, SP_18674, bot_18607, ROW6_18635, st4_18576, trees3_18762, RG_18587, ra_18625, rb_18626, world_18575, fronts14_18760, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, blocked_18721, PX_18609, PY_18610, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, snow2_18622, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, FARS2_18702, motor_18703, across2_18743, dry6_18663, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
} }
}
if (((rowsOnly_18690 && !truthy(get(get(world_18575, NM(78), SITE(21266)), NM(610), SITE(21267)))) && !truthy(get(get(world_18575, NM(78), SITE(21268)), NM(848), SITE(21269))))) {
{
Value g_21030 = ({ const Value t32945 = c2_18573->v; ({ const Value t32946[] = {Value(0.0), add(yh_18606->v, Value((0.004 * num(f3_18594->v)))), Value(0.0), add(yh_18606->v, Value((0.02 * num(f3_18594->v))))}; invoke(t32945, NM(265), SITE(21270), t32946, uint32_t(4)); }); }); Value q2_21031 = ({ const Value t32947[] = {f2236(Value(7500.0), undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(337), SITE(21271)), Value(0.35)}; call(G.mixc2_1629, undefined, t32947, uint32_t(3)); });
(void)({ const Value t32948 = g_21030; ({ const Value t32949[] = {Value(0.0), ({ const Value t32950[] = {q2_21031, Value(0.0)}; call(G.css2_1628, undefined, t32950, uint32_t(2)); })}; invoke(t32948, NM(43), SITE(21272), t32949, uint32_t(2)); }); });
(void)({ const Value t32951 = g_21030; ({ const Value t32952[] = {Value(1.0), ({ const Value t32953[] = {q2_21031}; call(G.css2_1628, undefined, t32953, uint32_t(1)); })}; invoke(t32951, NM(43), SITE(21273), t32952, uint32_t(2)); }); });
(void)({ const Value t32954 = g_21030; set(c2_18573->v, NM(25), t32954, SITE(21274)); t32954; });
(void)({ const Value t32955 = c2_18573->v; ({ const Value t32956[] = {get(box10_18574, NM(7), SITE(21275)), add(yh_18606->v, Value((0.004 * num(f3_18594->v)))), w_18578->v, Value((num(add(bot_18607->v, Value(2.0))) - num(yh_18606->v)))}; invoke(t32955, NM(44), SITE(21276), t32956, uint32_t(4)); }); });
}
}
if (rowsOnly_18690) {
{
(void)f169();
(void)({ const Value t32957 = c2_18573->v; invoke(t32957, NM(38), SITE(21277), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18630->v, here3_18601->v, view10_18611->v, f3_18594->v, yh_18606->v});
}
}
(void)f1992(0.3, inTunnel_18689, L3_18630, w_18578, yh_18606, here3_18601, sunX_18615, box10_18574, c2_18573, bot_18607);
if (truthy(({ const Value t32958 = get(element(RG_18587->v, ra_18625->v), NM(99), SITE(21278)); truthy(t32958) ? t32958 : get(element(RG_18587->v, rb_18626->v), NM(99), SITE(21279)); }))) {
(void)f2025(near13_18715, X12_18708, X02_18707, FARS2_18702, world_18575, along3_18784, frost_18662, L3_18630, c2_18573, PX_18609, PY_18610, smear_18673, line8_18668, box10_18574, right_18608, tone3_18672, airy2_18670, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624, ground5_18665, st4_18576, here3_18601);
}
while (({ double t32959 = nx_18730; less(Value(t32959), lengthOf(things20_18729, SITE(21280)), 0); })) {
(void)f1991(element(things20_18729, ({ const double t32960 = nx_18730; nx_18730 = (t32960 + 1.0); t32960; })), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, rests_18577, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, SOFT8_18633, LEAFS2_18657, WX_18631, note2_18677, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}

if (equal(get(st4_18576, NM(295), SITE(21281)), TX(1763))) {
{
(void)f169();
(void)({ const Value t32961 = c2_18573->v; invoke(t32961, NM(38), SITE(21282), nullptr, uint32_t(0)); });
return made(SHAPE(362), {L3_18630->v, here3_18601->v, view10_18611->v, f3_18594->v, yh_18606->v, f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)});
}
}
Value asphalt_18786 = f1998(frost_18662, L3_18630, snowy7_18661, white2_18624); Value edge5_18788 = Value(function(w2299, "edge5", 1, {Value(M7_18709), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2)); Value back5_18789 = Value(function(w2300, "back5", 1, {Value(M7_18709), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2));
Value solid__18790 = Value(array());
{
Value l_21044 = null;

{ double i_21047 = 0.0;
for (; (i_21047 <= M7_18709); (i_21047 = (i_21047 + 1.0))) {
if (f2301(i_21047, P14_18710, V3_18711)) {
{
if (!truthy(l_21044)) {
(void)({ const Value t32963 = solid__18790; ({ const Value t32964[] = {(l_21044 = Value(array()))}; invoke(t32963, NM(2), SITE(21283), t32964, uint32_t(1)); }); });
}
(void)({ const Value t32965 = l_21044; ({ const Value t32966[] = {Value(i_21047)}; invoke(t32965, NM(2), SITE(21284), t32966, uint32_t(1)); }); });
}
} else {
(void)(l_21044 = null);
}
} }
}
if (!truthy(inTunnel_18689->v)) {
for (Walk t32967(solid__18790); t32967.next();) { Value l_21048 = t32967.now();
{

(void)({ const Value t32968 = c2_18573->v; invoke(t32968, NM(159), SITE(21285), nullptr, uint32_t(0)); });
(void)({ const Value t32969 = l_21048; ({ const Value t32970[] = {Value(function(w2304, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), A3_18712, Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), world_18575, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, V3_18711, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t32969, NM(21), SITE(21286), t32970, uint32_t(1)); }); });
{ double k2_21058 = (num(lengthOf(l_21048, SITE(21287))) - 1.0);
for (; (k2_21058 >= 0.0); (k2_21058 = (k2_21058 - 1.0))) {
(void)({ const Value t32972 = c2_18573->v; ({ Arr* t32973 = array(1); spread(t32973, f2303(element(l_21048, k2_21058), V3_18711, N__18713, A3_18712, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t32973r = invoke(t32972, NM(165), SITE(21288), t32973->a, uint32_t(t32973->n)); keep(t32973); t32973r; }); });
} }
(void)({ const Value t32974 = c2_18573->v; invoke(t32974, NM(164), SITE(21289), nullptr, uint32_t(0)); });
(void)({ Value t32977 = c2_18573->v; ({ const Value t32976 = (less(get(L3_18630->v, NM(619), SITE(21290)), Value(0.002), 1) ? f1994(Value(53.0), ground5_18665->v, Value(true), undefined, ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601) : ({ const Value t32975[] = {ground5_18665->v}; call(G.css2_1628, undefined, t32975, uint32_t(1)); })); set(t32977, NM(25), t32976, SITE(21291)); t32976; }); });
(void)({ const Value t32978 = c2_18573->v; invoke(t32978, NM(161), SITE(21292), nullptr, uint32_t(0)); });
if (truthy(seaNow_18697->v)) {
{
(void)({ const Value t32979 = c2_18573->v; invoke(t32979, NM(159), SITE(21293), nullptr, uint32_t(0)); });
(void)({ const Value t32980 = l_21048; ({ const Value t32981[] = {Value(function(w2305, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), A3_18712, Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), world_18575, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, V3_18711, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t32980, NM(21), SITE(21294), t32981, uint32_t(1)); }); });
(void)({ Value t32985 = c2_18573->v; ({ const Value t32984 = ({ const Value t32982[] = {({ const Value t32983[] = {ground5_18665->v, G.BLACK7_1705, Value(0.3)}; call(G.mixc2_1629, undefined, t32983, uint32_t(3)); }), Value(0.45)}; call(G.css2_1628, undefined, t32982, uint32_t(2)); }); set(t32985, NM(158), t32984, SITE(21295)); t32984; }); });
(void)({ const double t32986 = 0.9; set(c2_18573->v, NM(162), Value(t32986), SITE(21296)); t32986; });
(void)({ const Value t32987 = c2_18573->v; invoke(t32987, NM(163), SITE(21297), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t32988(cuts2_18723); t32988.next();) { Value q2_21061 = t32988.now();
(void)f2109(q2_21061, f3_18594, dz_18586, X02_18707, X12_18708, along3_18784, smear_18673, L3_18630, world_18575, RG_18587, frost_18662, PX_18609, PY_18610, c2_18573, LEAFS2_18657, ground5_18665, box10_18574, h4_18579, line8_18668, white2_18624, snowy7_18661, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, inTunnel_18689, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, pale2_18667, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, dry6_18663, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
if (!truthy(inTunnel_18689->v)) {
(void)({ Value t32990; t32990 = ({ const Value t32991 = mo_18580->v; if (t32991.none()) goto L32989; ({ const Value t32992[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t32991, NM(850), SITE(21298), t32992, uint32_t(1)); }); }); L32989: t32990; });
}
for (Walk t32993(tunnels_18717->v); t32993.next();) { Value t_21062 = t32993.now();
if (truthy(get(t_21062, NM(76), SITE(21299)))) {
{
if (!truthy(({ const Value t32994 = get(world_18575, NM(78), SITE(21300)); ({ const Value t32995[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), t_21062}; invoke(t32994, NM(371), SITE(21301), t32995, uint32_t(2)); }); }))) {
(void)f2146(t_21062, world_18575, X02_18707, X12_18708, L3_18630, c2_18573, PX_18609, bot_18607, ground5_18665, PY_18610, s2_18596, pale2_18667, v_18583, smear_18673, k_18593, carX_18604, f3_18594, dz_18586, yh_18606, H0_18603, now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619);
}
(void)({ const Value t32996 = get(world_18575, NM(78), SITE(21302)); ({ const Value t32997[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), t_21062}; invoke(t32996, NM(1382), SITE(21303), t32997, uint32_t(2)); }); });
}
} else {
(void)f2146(t_21062, world_18575, X02_18707, X12_18708, L3_18630, c2_18573, PX_18609, bot_18607, ground5_18665, PY_18610, s2_18596, pale2_18667, v_18583, smear_18673, k_18593, carX_18604, f3_18594, dz_18586, yh_18606, H0_18603, now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619);
}
}
for (Walk t32998(near13_18715->v); t32998.next();) { Value g_21063 = t32998.now();
if (((equal(get(g_21063, NM(56), SITE(21304)), TX(48)) && less(Value((num(get(g_21063, NM(77), SITE(21305))) - 260.0)), X12_18708->v, 0)) && less(add(get(g_21063, NM(75), SITE(21306)), Value(260.0)), X02_18707->v, 1))) {
(void)({ Value t33000; t33000 = ({ const Value t33001 = get(world_18575, NM(78), SITE(21307)); const Value t33002 = get(t33001, NM(1383), SITE(21308)); if (t33002.none()) goto L32999; ({ const Value t33003[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), g_21063, Value(false)}; call(t33002, t33001, t33003, uint32_t(3)); }); }); L32999: t33000; });
}
}
(void)({ Value t33005; t33005 = ({ const Value t33006 = get(world_18575, NM(78), SITE(21309)); const Value t33007 = get(t33006, NM(542), SITE(21310)); if (t33007.none()) goto L33004; ({ const Value t33008[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; call(t33007, t33006, t33008, uint32_t(1)); }); }); L33004: t33005; });
for (Walk t33009(small11_18727); t33009.next();) { Value q2_21064 = t33009.now();
if (truthy(({ const bool t33012 = !truthy(get(q2_21064, NM(1384), SITE(21311))); !t33012 ? Value(t33012) : ({ const bool t33011 = less(get(q2_21064, NM(108), SITE(21312)), Value(45.0), 2); t33011 ? Value(t33011) : ({ const Value t33010 = motor_18703->v; !truthy(t33010) ? t33010 : Value(less(get(q2_21064, NM(108), SITE(21313)), Value(56.0), 0)); }); }); }))) {
(void)f2087(q2_21064, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
}
for (Walk t33013(stations_18718->v); t33013.next();) { Value i_21065 = t33013.now();
if ((less(({ Value t33014 = get(i_21065, NM(77), SITE(21314)); add(t33014, get(G.STOP_674, NM(100), SITE(21315))); }), X02_18707->v, 1) && less(Value(({ Value t33015 = get(i_21065, NM(77), SITE(21316)); (num(t33015) - num(get(G.STOP_674, NM(100), SITE(21317)))); })), X12_18708->v, 0))) {
(void)({ const bool t33016 = true; set(i_21065, NM(120), Value(t33016), SITE(21318)); t33016; });
} else {
(void)({ const bool t33017 = false; set(i_21065, NM(120), Value(t33017), SITE(21319)); t33017; });
}
}
(void)({ const Value t33018 = c2_18573->v; invoke(t33018, NM(159), SITE(21320), nullptr, uint32_t(0)); });
{
double zb_21066 = (Jmax(3.0, ({ double t33019 = (num(eye4_18602->v) * num(f3_18594->v)); (t33019 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); })) - num(dz_18586->v));
for (Walk t33020(solid__18790); t33020.next();) { Value l_21067 = t33020.now();
{
(void)({ const Value t33021 = l_21067; ({ const Value t33022[] = {Value(function(w2306, "", 2, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), N__18713, Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, V3_18711, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t33021, NM(21), SITE(21321), t33022, uint32_t(1)); }); });
Value a2_21068 = element(l_21067, 0.0); Value b_21069 = element(l_21067, (num(lengthOf(l_21067, SITE(21322))) - 1.0));
(void)({ const Value t33023 = c2_18573->v; ({ const Value t33024[] = {(equal(b_21069, Value(M7_18709)) ? add(right_18608->v, Value(20.0)) : f2216(add(X02_18707->v, Value((num(b_21069) * dX_18706))), Value(zb_21066), carX_18604, s2_18596, f3_18594, dz_18586)), add(bot_18607->v, Value(2.0))}; invoke(t33023, NM(165), SITE(21323), t33024, uint32_t(2)); }); });
(void)({ const Value t33025 = c2_18573->v; ({ const Value t33026[] = {(truthy(a2_21068) ? f2216(add(X02_18707->v, Value((num(a2_21068) * dX_18706))), Value(zb_21066), carX_18604, s2_18596, f3_18594, dz_18586) : Value((num(get(box10_18574, NM(7), SITE(21324))) - 20.0))), add(bot_18607->v, Value(2.0))}; invoke(t33025, NM(165), SITE(21325), t33026, uint32_t(2)); }); });
(void)({ const Value t33027 = c2_18573->v; invoke(t33027, NM(164), SITE(21326), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t33033 = c2_18573->v; ({ const Value t33032 = ({ const Value t33028[] = {(truthy(inTunnel_18689->v) ? ({ const Value t33029[] = {({ const Value t33030 = L3_18630->v; ({ const Value t33031[] = {f2229(TX(1761), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619)}; invoke(t33030, NM(267), SITE(21327), t33031, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.66)}; call(G.mixc2_1629, undefined, t33029, uint32_t(3)); }) : ground5_18665->v)}; call(G.css2_1628, undefined, t33028, uint32_t(1)); }); set(t33033, NM(25), t33032, SITE(21328)); t33032; }); });
(void)({ const Value t33034 = c2_18573->v; invoke(t33034, NM(161), SITE(21329), nullptr, uint32_t(0)); });
if ((less(get(L3_18630->v, NM(619), SITE(21330)), Value(0.02), 1) && !truthy(inTunnel_18689->v))) {
{
(void)({ Value t33037 = c2_18573->v; ({ const Value t33036 = ({ double t33035 = (0.15 - (0.01 * num(white2_18624->v))); f1993(t33035, (0.13 - (0.05 * num(white2_18624->v))), c2_18573, box10_18574, right_18608, w_18578, sunX_18615, L3_18630); }); set(t33037, NM(25), t33036, SITE(21331)); t33036; }); });
(void)({ const Value t33038 = c2_18573->v; invoke(t33038, NM(161), SITE(21332), nullptr, uint32_t(0)); });
}
}
for (Walk t33039(tunnels_18717->v); t33039.next();) { Value t_21074 = t33039.now();
{
double a2_21075 = Jmax(0.0, std::ceil((((num(get(t_21074, NM(77), SITE(21333))) - 4.0) - num(X02_18707->v)) / dX_18706))); double b_21076 = Jmin(M7_18709, std::floor(((num(add(get(t_21074, NM(75), SITE(21334)), Value(4.0))) - num(X02_18707->v)) / dX_18706)));
if ((b_21076 <= a2_21075)) {
continue;
}
double zb_21077 = (Jmax(4.0, ({ double t33040 = (num(eye4_18602->v) * num(f3_18594->v)); (t33040 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); })) - num(dz_18586->v)); double Xa_21078 = num(add(X02_18707->v, Value((a2_21075 * dX_18706)))); double Xb_21079 = num(add(X02_18707->v, Value((b_21076 * dX_18706)))); Value dark5_21080 = ({ const Value t33041[] = {({ const Value t33042 = L3_18630->v; ({ const Value t33043[] = {f2229(TX(1761), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619)}; invoke(t33042, NM(267), SITE(21335), t33043, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.66)}; call(G.mixc2_1629, undefined, t33041, uint32_t(3)); });
(void)({ const Value t33044 = c2_18573->v; invoke(t33044, NM(31), SITE(21336), nullptr, uint32_t(0)); });
(void)({ const Value t33045 = c2_18573->v; invoke(t33045, NM(159), SITE(21337), nullptr, uint32_t(0)); });
{ double i_21081 = a2_21075;
for (; (i_21081 <= b_21076); (i_21081 = (i_21081 + 1.0))) {
{
Value x_21082 = ({ Value t33047 = add(X02_18707->v, Value((i_21081 * dX_18706))); f2216(t33047, element(N__18713, i_21081), carX_18604, s2_18596, f3_18594, dz_18586); }); double y_21083 = ({ Value t33048 = add(element(P14_18710, i_21081), Value(0.02)); f2217(t33048, element(N__18713, i_21081), yh_18606, H0_18603, f3_18594, dz_18586); });
if ((i_21081 > a2_21075)) { (void)({ const Value t33049 = c2_18573->v; ({ const Value t33050[] = {x_21082, Value(y_21083)}; invoke(t33049, NM(165), SITE(21338), t33050, uint32_t(2)); }); });
 } else { (void)({ const Value t33051 = c2_18573->v; ({ const Value t33052[] = {x_21082, Value(y_21083)}; invoke(t33051, NM(166), SITE(21339), t33052, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t33053 = c2_18573->v; ({ const Value t33054[] = {f2216(Value(Xb_21079), Value(zb_21077), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33053, NM(165), SITE(21340), t33054, uint32_t(2)); }); });
(void)({ const Value t33055 = c2_18573->v; ({ const Value t33056[] = {f2216(Value(Xa_21078), Value(zb_21077), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33055, NM(165), SITE(21341), t33056, uint32_t(2)); }); });
(void)({ const Value t33057 = c2_18573->v; invoke(t33057, NM(164), SITE(21342), nullptr, uint32_t(0)); });
(void)({ Value t33060 = c2_18573->v; ({ const Value t33059 = ({ const Value t33058[] = {dark5_21080}; call(G.css2_1628, undefined, t33058, uint32_t(1)); }); set(t33060, NM(25), t33059, SITE(21343)); t33059; }); });
(void)({ const Value t33061 = c2_18573->v; invoke(t33061, NM(161), SITE(21344), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_18689->v)) {
{
(void)({ Value t33064 = c2_18573->v; ({ const Value t33063 = ({ const Value t33062[] = {line8_18668->v, Value(0.5)}; call(G.css2_1628, undefined, t33062, uint32_t(2)); }); set(t33064, NM(158), t33063, SITE(21345)); t33063; }); });
(void)({ const double t33065 = 1.0; set(c2_18573->v, NM(162), Value(t33065), SITE(21346)); t33065; });
(void)({ const Value t33066 = c2_18573->v; invoke(t33066, NM(163), SITE(21347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33067 = c2_18573->v; invoke(t33067, NM(290), SITE(21348), nullptr, uint32_t(0)); });
(void)({ const Value t33068 = c2_18573->v; invoke(t33068, NM(159), SITE(21349), nullptr, uint32_t(0)); });
{ double j_21084 = 0.0;
for (; (j_21084 < 4.0); (j_21084 = (j_21084 + 1.0))) {
for (Walk t33070(listed({Value(0.0), Value(1.0)})); t33070.next();) { Value back__21085 = t33070.now();
{ double i_21086 = 0.0;
for (; (i_21086 <= 24.0); (i_21086 = (i_21086 + 1.0))) {
{
double u_21087 = (truthy(back__21085) ? (24.0 - i_21086) : i_21086); Value X_21088 = add(s2_18596->v, Value(({ double t33073 = (num(({ Value t33072 = get(box10_18574, NM(7), SITE(21350)); add(t33072, Value(((num(w_18578->v) * u_21087) / 24.0))); })) - num(carX_18604->v)); (t33073 / (num(f3_18594->v) / 26.0)); }))); double y_21089 = ({ double t33080 = ({ double t33078 = ({ double t33076 = (f2217(({ const Value t33074 = world_18575; ({ const Value t33075[] = {s2_18596->v}; invoke(t33074, NM(40), SITE(21351), t33075, uint32_t(1)); }); }), Value(26.0), yh_18606, H0_18603, f3_18594, dz_18586) + 26.0); (t33076 + (j_21084 * 52.0)); }); (t33078 + (22.0 * num(({ const Value t33077[] = {get(world_18575, NM(106), SITE(21352)), Value((655.0 + j_21084)), Value((num(X_21088) / 60.0))}; call(G.noise_227, undefined, t33077, uint32_t(3)); })))); }); (t33080 + (truthy(back__21085) ? (9.0 + (7.0 * num(({ const Value t33079[] = {get(world_18575, NM(106), SITE(21353)), Value((659.0 + j_21084)), Value((num(X_21088) / 34.0))}; call(G.noise_227, undefined, t33079, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t33081 = c2_18573->v; const Value t33082 = element(t33081, (truthy(({ const double t33083 = i_21086; truthy(t33083) ? Value(t33083) : back__21085; })) ? TX(102) : TX(103))); ({ const Value t33084[] = {({ Value t33085 = get(box10_18574, NM(7), SITE(21354)); add(t33085, Value(((num(w_18578->v) * u_21087) / 24.0))); }), Value(y_21089)}; call(t33082, t33081, t33084, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t33089 = c2_18573->v; ({ const Value t33088 = ({ const Value t33086[] = {({ const Value t33087[] = {dark5_21080, pale2_18667->v, Value(0.1)}; call(G.mixc2_1629, undefined, t33087, uint32_t(3)); })}; call(G.css2_1628, undefined, t33086, uint32_t(1)); }); set(t33089, NM(25), t33088, SITE(21355)); t33088; }); });
(void)({ const Value t33090 = c2_18573->v; invoke(t33090, NM(161), SITE(21356), nullptr, uint32_t(0)); });
(void)({ const Value t33091 = c2_18573->v; invoke(t33091, NM(38), SITE(21357), nullptr, uint32_t(0)); });
if (truthy(get(t_21074, NM(76), SITE(21358)))) {
(void)({ const Value t33092 = get(world_18575, NM(78), SITE(21359)); ({ const Value t33093[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), t_21074}; invoke(t33092, NM(654), SITE(21360), t33093, uint32_t(2)); }); });
}
}
}
for (Walk t33094(bridges_18716); t33094.next();) { Value b_21090 = t33094.now();
{
double n3_21091 = Jmax(1.0, Jround((num(get(b_21090, NM(58), SITE(21361))) / 42.0))); Value a2_21092 = ({ const Value t33095[] = {({ const Value t33096[] = {line8_18668->v, get(L3_18630->v, NM(78), SITE(21362)), Value(0.35)}; call(G.mixc2_1629, undefined, t33096, uint32_t(3)); })}; call(G.css2_1628, undefined, t33095, uint32_t(1)); });
(void)({ const Value t33097 = a2_21092; set(c2_18573->v, NM(158), t33097, SITE(21363)); t33097; });
(void)({ Value t33104 = c2_18573->v; ({ const Value t33103 = ({ const Value t33098[] = {({ const Value t33099[] = {({ const Value t33100 = L3_18630->v; ({ const Value t33101[] = {({ const Value t33102[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_18630->v, NM(619), SITE(21364))}; call(G.mixc2_1629, undefined, t33102, uint32_t(3)); })}; invoke(t33100, NM(267), SITE(21365), t33101, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(21366)), Value(0.3)}; call(G.mixc2_1629, undefined, t33099, uint32_t(3)); })}; call(G.css2_1628, undefined, t33098, uint32_t(1)); }); set(t33104, NM(25), t33103, SITE(21367)); t33103; }); });
{ double i_21093 = 1.0;
for (; (i_21093 < n3_21091); (i_21093 = (i_21093 + 1.0))) {
{
Value X_21094 = ({ Value t33107 = get(b_21090, NM(77), SITE(21368)); add(t33107, Value((({ Value t33106 = get(b_21090, NM(58), SITE(21369)); (num(t33106) * i_21093); }) / n3_21091))); }); Value x_21095 = f2216(X_21094, Value(31.0), carX_18604, s2_18596, f3_18594, dz_18586); double W8_21096 = ({ double t33108 = (1.3 * num(f3_18594->v)); (t33108 / num(add(Value(31.0), dz_18586->v))); });
if ((less(x_21095, Value((num(get(box10_18574, NM(7), SITE(21370))) - 20.0)), 0) || less(x_21095, add(right_18608->v, Value(20.0)), 1))) {
continue;
}
double y_21097 = f2217(Value((num(({ const Value t33109 = world_18575; ({ const Value t33110[] = {X_21094}; invoke(t33109, NM(40), SITE(21371), t33110, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ const Value t33111 = c2_18573->v; invoke(t33111, NM(159), SITE(21372), nullptr, uint32_t(0)); });
(void)({ const Value t33112 = c2_18573->v; ({ const Value t33113[] = {Value((num(x_21095) - (W8_21096 / 2.0))), Value(y_21097), Value(W8_21096), Value(((num(bot_18607->v) - y_21097) + 4.0))}; invoke(t33112, NM(214), SITE(21373), t33113, uint32_t(4)); }); });
(void)({ const Value t33114 = c2_18573->v; invoke(t33114, NM(161), SITE(21374), nullptr, uint32_t(0)); });
(void)({ const double t33115 = 0.8; set(c2_18573->v, NM(162), Value(t33115), SITE(21375)); t33115; });
(void)({ const Value t33116 = c2_18573->v; invoke(t33116, NM(163), SITE(21376), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t33117(stations_18718->v); t33117.next();) { Value i_21098 = t33117.now();
if (truthy(get(i_21098, NM(120), SITE(21377)))) {
(void)({ const Value t33118 = (equal(get(i_21098, NM(56), SITE(21378)), TX(41)) ? G.restBack_6051 : G.shopBack_6043); ({ const Value t33119[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21098}; call(t33118, undefined, t33119, uint32_t(2)); }); });
}
}
Value tar__18791 = ({ const Value t33120[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), X02_18707->v, X12_18708->v}; call(G.baseOf_1615, undefined, t33120, uint32_t(3)); });
(void)({ const Value t33121 = c2_18573->v; invoke(t33121, NM(159), SITE(21379), nullptr, uint32_t(0)); });
(void)f2299(A3_18712, undefined, M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)f2300(N__18713, undefined, M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)({ const Value t33122 = c2_18573->v; invoke(t33122, NM(164), SITE(21380), nullptr, uint32_t(0)); });
(void)({ Value t33125 = c2_18573->v; ({ const Value t33124 = ({ const Value t33123[] = {tar__18791}; call(G.css2_1628, undefined, t33123, uint32_t(1)); }); set(t33125, NM(25), t33124, SITE(21381)); t33124; }); });
(void)({ const Value t33126 = c2_18573->v; invoke(t33126, NM(161), SITE(21382), nullptr, uint32_t(0)); });
Value RR__18792 = made(SHAPE(363), {A3_18712, N__18713, P14_18710, Q__18714, Value(M7_18709), Value(dX_18706), X02_18707->v, X12_18708->v, asphalt_18786, rail3_18800, inTunnel_18689->v, DIRTY_18704, BLIND_18705});
{
Value tops2_21099 = ({ const Value t33127 = world_18575; ({ const Value t33128[] = {X02_18707->v, X12_18708->v}; invoke(t33127, NM(404), SITE(21383), t33128, uint32_t(2)); }); });
{ double i_21100 = 0.0;
for (; (i_21100 <= M7_18709); (i_21100 = (i_21100 + 1.0))) {
{
double X_21101 = num(add(X02_18707->v, Value((i_21100 * dX_18706))));
(void)({ double t33133 = i_21100; ({ const double t33132 = (truthy(({ const Value t33130 = tops2_21099; ({ const Value t33131[] = {Value(function(w2307, "", 1, {Value(X_21101)}, 2))}; invoke(t33130, NM(55), SITE(21384), t33131, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_18704, Value(t33133), Value(t33132)); t33132; }); });
(void)({ double t33137 = i_21100; ({ const double t33136 = (truthy(({ const Value t33134 = world_18575; ({ const Value t33135[] = {Value(X_21101)}; invoke(t33134, NM(403), SITE(21385), t33135, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_18705, Value(t33137), Value(t33136)); t33136; }); });
}
} }
}
(void)({ const Value t33138[] = {Value(function(w2308, "", 0, {RR__18792, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))}; call(G.plain_440, undefined, t33138, uint32_t(1)); });
(void)({ const Value t33139 = c2_18573->v; invoke(t33139, NM(159), SITE(21386), nullptr, uint32_t(0)); });
(void)f2299(A3_18712, undefined, M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)f2300(N__18713, undefined, M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)({ const Value t33140 = c2_18573->v; invoke(t33140, NM(164), SITE(21387), nullptr, uint32_t(0)); });
if ((less(get(L3_18630->v, NM(619), SITE(21388)), Value(0.02), 1) && !truthy(inTunnel_18689->v))) {
{
(void)({ Value t33142 = c2_18573->v; ({ const Value t33141 = f1993(0.17, 0.11, c2_18573, box10_18574, right_18608, w_18578, sunX_18615, L3_18630); set(t33142, NM(25), t33141, SITE(21389)); t33141; }); });
(void)({ const Value t33143 = c2_18573->v; invoke(t33143, NM(161), SITE(21390), nullptr, uint32_t(0)); });
}
}
double soiled_18793 = (1.0 - ((0.85 * num(({ const Value t33144 = DIRTY_18704; ({ const Value t33145[] = {Value(function(w2309, "", 2, {}, 2)), Value(0.0)}; invoke(t33144, NM(498), SITE(21391), t33145, uint32_t(2)); }); }))) / (M7_18709 + 1.0)));
if (less(get(here3_18601->v, NM(488), SITE(21392)), Value(0.05), 1)) {
{
{
Value g_21105 = ({ const Value t33146 = c2_18573->v; ({ const Value t33147[] = {get(box10_18574, NM(7), SITE(21393)), Value(0.0), right_18608->v, Value(0.0)}; invoke(t33146, NM(265), SITE(21394), t33147, uint32_t(4)); }); });
{ double i_21106 = 0.0;
for (; (i_21106 <= 4.0); (i_21106 = (i_21106 + 1.0))) {
(void)({ const Value t33149 = g_21105; ({ const Value t33150[] = {Value((i_21106 / 4.0)), ({ const Value t33151[] = {({ const Value t33152[] = {({ const Value t33153 = L3_18630->v; ({ const Value t33154[] = {Value((i_21106 / 4.0))}; invoke(t33153, NM(348), SITE(21395), t33154, uint32_t(1)); }); }), G.WHITE8_1702, Value(0.1)}; call(G.mixc2_1629, undefined, t33152, uint32_t(3)); }), Value(((0.28 * num(get(here3_18601->v, NM(488), SITE(21396)))) * soiled_18793))}; call(G.css2_1628, undefined, t33151, uint32_t(2)); })}; invoke(t33149, NM(43), SITE(21397), t33150, uint32_t(2)); }); });
} }
(void)({ const Value t33155 = g_21105; set(c2_18573->v, NM(25), t33155, SITE(21398)); t33155; });
}
(void)({ const Value t33156 = c2_18573->v; invoke(t33156, NM(161), SITE(21399), nullptr, uint32_t(0)); });
}
}
Value mark_18794 = ({ const Value t33157[] = {get(L3_18630->v, NM(48), SITE(21400)), G.WHITE8_1702, Value((0.45 + (0.3 * num(get(L3_18630->v, NM(263), SITE(21401))))))}; call(G.mixc2_1629, undefined, t33157, uint32_t(3)); });
(void)({ const Value t33158[] = {Value(function(w2310, "", 0, {RR__18792, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))}; call(G.plain_440, undefined, t33158, uint32_t(1)); });
(void)({ Value t33160; t33160 = ({ const Value t33161 = get(world_18575, NM(78), SITE(21402)); const Value t33162 = get(t33161, NM(412), SITE(21403)); if (t33162.none()) goto L33159; ({ const Value t33163[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(364), {A3_18712, N__18713, Value(M7_18709), X02_18707->v, Value(dX_18706), P14_18710})}; call(t33162, t33161, t33163, uint32_t(2)); }); }); L33159: t33160; });
for (Walk t33164(bridges_18716); t33164.next();) { Value b_21107 = t33164.now();
{
Value a2_21108 = ({ const Value t33165[] = {Value(std::floor(((num(get(b_21107, NM(77), SITE(21404))) - num(X02_18707->v)) / dX_18706))), Value(0.0), Value(M7_18709)}; call(G.clamp4_222, undefined, t33165, uint32_t(3)); }); Value e_21109 = ({ const Value t33166[] = {Value(std::ceil(((num(get(b_21107, NM(75), SITE(21405))) - num(X02_18707->v)) / dX_18706))), Value(0.0), Value(M7_18709)}; call(G.clamp4_222, undefined, t33166, uint32_t(3)); });
(void)({ const Value t33167 = c2_18573->v; invoke(t33167, NM(159), SITE(21406), nullptr, uint32_t(0)); });
{ Value i_21110 = a2_21108;
for (; less(i_21110, e_21109, 2); (i_21110 = Value((num(i_21110) + 1.0)))) {
(void)({ const Value t33169 = c2_18573->v; ({ const Value t33170[] = {({ Value t33171 = add(X02_18707->v, Value((num(i_21110) * dX_18706))); f2216(t33171, element(N__18713, i_21110), carX_18604, s2_18596, f3_18594, dz_18586); }), Value(({ Value t33172 = element(P14_18710, i_21110); f2217(t33172, element(N__18713, i_21110), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t33169, NM(165), SITE(21407), t33170, uint32_t(2)); }); });
} }
{ Value i_21111 = e_21109;
for (; less(i_21111, a2_21108, 3); (i_21111 = Value((num(i_21111) - 1.0)))) {
(void)({ const Value t33174 = c2_18573->v; ({ const Value t33175[] = {({ Value t33176 = add(X02_18707->v, Value((num(i_21111) * dX_18706))); f2216(t33176, element(N__18713, i_21111), carX_18604, s2_18596, f3_18594, dz_18586); }), Value(({ double t33177 = (num(element(P14_18710, i_21111)) - 1.5); f2217(Value(t33177), element(N__18713, i_21111), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t33174, NM(165), SITE(21408), t33175, uint32_t(2)); }); });
} }
(void)({ const Value t33178 = c2_18573->v; invoke(t33178, NM(164), SITE(21409), nullptr, uint32_t(0)); });
(void)({ Value t33185 = c2_18573->v; ({ const Value t33184 = ({ const Value t33179[] = {({ const Value t33180[] = {({ const Value t33181 = L3_18630->v; ({ const Value t33182[] = {({ const Value t33183[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_18630->v, NM(619), SITE(21410))}; call(G.mixc2_1629, undefined, t33183, uint32_t(3)); })}; invoke(t33181, NM(267), SITE(21411), t33182, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(21412)), Value(0.25)}; call(G.mixc2_1629, undefined, t33180, uint32_t(3)); })}; call(G.css2_1628, undefined, t33179, uint32_t(1)); }); set(t33185, NM(25), t33184, SITE(21413)); t33184; }); });
(void)({ const Value t33186 = c2_18573->v; invoke(t33186, NM(161), SITE(21414), nullptr, uint32_t(0)); });
(void)({ Value t33189 = c2_18573->v; ({ const Value t33188 = ({ const Value t33187[] = {line8_18668->v, Value(0.8)}; call(G.css2_1628, undefined, t33187, uint32_t(2)); }); set(t33189, NM(158), t33188, SITE(21415)); t33188; }); });
(void)({ const double t33190 = 0.9; set(c2_18573->v, NM(162), Value(t33190), SITE(21416)); t33190; });
(void)({ const Value t33191 = c2_18573->v; invoke(t33191, NM(163), SITE(21417), nullptr, uint32_t(0)); });
(void)({ Value t33192 = get(b_21107, NM(77), SITE(21418)); f2138(t33192, get(b_21107, NM(75), SITE(21419)), FARS2_18702->v, Value(1.1), Value(1.0), undefined, X02_18707, X12_18708, f3_18594, dz_18586, c2_18573, along3_18784, PX_18609, PY_18610, world_18575, L3_18630, pale2_18667, smear_18673, carX_18604, s2_18596, yh_18606, H0_18603); });
}
}
(void)({ Value t33194; t33194 = ({ const Value t33195 = mo_18580->v; if (t33195.none()) goto L33193; ({ const Value t33196[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33195, NM(412), SITE(21420), t33196, uint32_t(1)); }); }); L33193: t33194; });
if (!truthy(inTunnel_18689->v)) {
(void)({ Value t33198; t33198 = ({ const Value t33199 = get(world_18575, NM(78), SITE(21421)); const Value t33200 = get(t33199, NM(1387), SITE(21422)); if (t33200.none()) goto L33197; ({ const Value t33201[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; call(t33200, t33199, t33201, uint32_t(1)); }); }); L33197: t33198; });
}
if (truthy(({ const bool t33202 = (less(white2_18624->v, Value(0.35), 1) && !truthy(inTunnel_18689->v)); !t33202 ? Value(t33202) : get(get(world_18575, NM(78), SITE(21423)), NM(1388), SITE(21424)); }))) {
(void)f2115(FARS2_18702, f3_18594, dz_18586, world_18575, white2_18624, near13_18715, blocked_18721, bridges_18716, stop2_18719, L3_18630, c2_18573, PX_18609, PY_18610, X02_18707, X12_18708, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603);
}
if (truthy(({ const bool t33203 = !truthy(inTunnel_18689->v); !t33203 ? Value(t33203) : lengthOf(CASTS_18634->v, SITE(21425)); }))) {
{
(void)({ const Value t33204 = Value(function(w2311, "", 0, {Value(M7_18709), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), A3_18712, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), box10_18574, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2)); set(ROW6_18635->v, NM(13), t33204, SITE(21426)); t33204; });
(void)f2030(lengthOf(G.Z3_1696, SITE(21427)), Value(40.0), CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
(void)f2134(inTunnel_18689, land_18591, X02_18707, X12_18708, along3_18784, c2_18573, PX_18609, PY_18610, world_18575, frost_18662, asphalt_18786, L3_18630, ground5_18665, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
for (Walk t33205(small11_18727); t33205.next();) { Value q2_21117 = t33205.now();
if (truthy(get(q2_21117, NM(1384), SITE(21428)))) {
(void)f2087(q2_21117, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
} else {
if (truthy(({ const bool t33208 = less(get(q2_21117, NM(108), SITE(21429)), Value(45.0), 1); !t33208 ? Value(t33208) : ({ const Value t33206 = get(land_18591->v, NM(84), SITE(21430)); ({ const Value t33207[] = {get(q2_21117, NM(64), SITE(21431))}; invoke(t33206, NM(1389), SITE(21432), t33207, uint32_t(1)); }); }); }))) {
(void)f2131(q2_21117, world_18575, land_18591, PX_18609, PY_18610, L3_18630, ground5_18665, c2_18573, frost_18662, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
}
}
}
(void)f2124(world_18575, land_18591, X02_18707, X12_18708, rail3_18800, f3_18594, dz_18586, smear_18673, PX_18609, PY_18610, c2_18573, along3_18784, L3_18630, pale2_18667, carX_18604, s2_18596, yh_18606, H0_18603);
if (truthy(WX_18631->v)) {
(void)f2141(Value(function(w2312, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18631), 0), Q__18714, Value(M7_18709), edge5_18788, back5_18789, A3_18712, N__18713, P14_18710, Value(dX_18706), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), lane3_18698, asphalt_18786, Value(reinterpret_cast<uint64_t>(stop2_18719), 0), Value(reinterpret_cast<uint64_t>(blocked_18721), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), DIRTY_18704, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2)), inTunnel_18689, tunnels_18717, c2_18573, box10_18574, right_18608, bot_18607, X02_18707, X12_18708, PX_18609, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
hot3_18804->v = Value(function(w2314, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0)}, 2));
(void)f2157(Value(true), X02_18707, X12_18708, RG_18587, world_18575, blocked_18721, land_18591, stop2_18719, near13_18715, f3_18594, dz_18586, smear_18673, mo_18580, PX_18609, PY_18610, hot3_18804, L3_18630, c2_18573, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603, lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, v_18583, vel_18582, k_18593, bot_18607, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
for (Walk t33209(near13_18715->v); t33209.next();) { Value i_21126 = t33209.now();
if ((equal(get(i_21126, NM(56), SITE(21433)), TX(52)) && !truthy(get(i_21126, NM(94), SITE(21434))))) {
(void)f2159(i_21126, near13_18715, X02_18707, X12_18708, f3_18594, dz_18586, smear_18673, PX_18609, PY_18610, world_18575, L3_18630, glare_18647, c2_18573, thick_18649, line8_18668, mo_18580, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
}
for (Walk t33210(near13_18715->v); t33210.next();) { Value i_21127 = t33210.now();
(void)f2163(i_21127, hot3_18804->v, world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, L3_18630, c2_18573, near13_18715, board9_18808, st4_18576, PY_18610, line8_18668, pale2_18667, smear_18673, RG_18587, land_18591, carX_18604, s2_18596, yh_18606, H0_18603);
}
for (Walk t33211(({ const Value t33212 = world_18575; ({ const Value t33213[] = {Value((num(X02_18707->v) - 30.0)), add(X12_18708->v, Value(440.0))}; invoke(t33212, NM(405), SITE(21435), t33213, uint32_t(2)); }); })); t33211.next();) { Value e_21128 = t33211.now();
if (less(get(e_21128, NM(114), SITE(21436)), Value(0.0), 1)) {
(void)({ Value t33214 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1932(t33214, e_21128, board9_18808->v, laneTxt_18809, f2261(get(e_21128, NM(77), SITE(21437)), world_18575, land_18591)); });
}
}
(void)({ const Value t33215 = get(world_18575, NM(1390), SITE(21438)); ({ const Value t33216[] = {made(SHAPE(365), {Value((less(get(get(land_18591->v, NM(586), SITE(21439)), NM(924), SITE(21440)), Value(0.5), 1) && less(get(get(land_18591->v, NM(586), SITE(21441)), NM(1392), SITE(21442)), Value(2.0), 0))), own8_18581->v, vel_18582->v, time_18588->v, len2_18592->v, get(L3_18630->v, NM(203), SITE(21443)), here3_18601->v, doy_18619->v, get(get(land_18591->v, NM(586), SITE(21444)), NM(183), SITE(21445)), get(land_18591->v, NM(1334), SITE(21446))})}; invoke(t33215, NM(397), SITE(21447), t33216, uint32_t(1)); }); });
Value fuel2_18813 = get(st4_18576, NM(441), SITE(21448)); T4_18814->v = ({ const Value t33217 = get(land_18591->v, NM(586), SITE(21449)); ({ const Value t33218[] = {made(SHAPE(366), {get(st4_18576, NM(56), SITE(21450)), own8_18581->v, vel_18582->v, time_18588->v, get(L3_18630->v, NM(203), SITE(21451)), ({ const Value t33219 = get(st4_18576, NM(586), SITE(21452)); !t33219.none() ? t33219 : Value(1.0); }), get(st4_18576, NM(422), SITE(21453)), made(SHAPE(367), {G.ART_1315}), Value(less(off3_18584, Value(0.4), 1)), get(st4_18576, NM(1288), SITE(21454)), off3_18584, ({ const Value t33220 = get(st4_18576, NM(258), SITE(21455)); !truthy(t33220) ? t33220 : made(SHAPE(368), {lampK_18640->v, highK_18641->v}); }), get(st4_18576, NM(1394), SITE(21456)), len2_18592->v, get(st4_18576, NM(122), SITE(21457)), get(st4_18576, NM(1395), SITE(21458)), made(SHAPE(369), {white2_18624->v, Value((less(doy_18619->v, Value(332.0), 1) && less(doy_18619->v, Value(359.0), 0)))}), get(st4_18576, NM(552), SITE(21459)), get(st4_18576, NM(1396), SITE(21460)), get(st4_18576, NM(337), SITE(21461))})}; invoke(t33217, NM(397), SITE(21462), t33218, uint32_t(1)); }); }); out10_18815->v = get(T4_18814->v, NM(924), SITE(21463)); zMe_18816->v = Value((num(({ Value t33226 = G.D4_1695; add(t33226, Value(({ Value t33225 = ({ const Value t33221[] = {({ const Value t33222 = world_18575; ({ const Value t33223[] = {own8_18581->v}; invoke(t33222, NM(116), SITE(21464), t33223, uint32_t(1)); }); }), out10_18815->v}; call(G.oursAt_238, undefined, t33221, uint32_t(2)); }); (num(t33225) * (1.0 - num(({ const Value t33224[] = {off3_18584, Value(0.5), Value(7.0)}; call(G.ease_225, undefined, t33224, uint32_t(3)); })))); }))); })) - num(off3_18584))); me_18817->v = Value((num(f3_18594->v) / num(add(zMe_18816->v, dz_18586->v)))); Value laneZ3_18818 = Value(function(w2317, "laneZ3", 1, {world_18575}, 2));
Value stage2_18827 = ({ const Value t33227 = get(T4_18814->v, NM(183), SITE(21465)); ({ const Value t33228[] = {Value(function(w2318, "", 1, {laneZ3_18818, Value(reinterpret_cast<uint64_t>(ride5_18821), 0), world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 2))}; invoke(t33227, NM(16), SITE(21466), t33228, uint32_t(1)); }); });
(void)({ const Value t33229 = stage2_18827; ({ const Value t33230[] = {listed({Value((num(zMe_18816->v) - 0.01)), self2_18834})}; invoke(t33229, NM(2), SITE(21467), t33230, uint32_t(1)); }); });
{
Value i_21131 = ({ Value t33232; t33232 = ({ const Value t33233 = fuel2_18813; if (t33233.none()) goto L33231; get(t33233, NM(522), SITE(21468)); }); L33231: t33232; }); Value at14_21132 = (truthy(({ const Value t33234 = i_21131; !truthy(t33234) ? t33234 : Value((std::fabs((num(get(i_21131, NM(77), SITE(21469))) - num(own8_18581->v))) < 300.0)); })) ? i_21131 : null); bool here_2_21133 = ((!!truthy(at14_21132) && less(v_18583->v, Value(0.3), 0)) && less(off3_18584, Value(9.0), 1)); Value id_21135 = get(get(world_18575, NM(78), SITE(21470)), NM(49), SITE(21471));
(void)({ const Value t33235 = get(land_18591->v, NM(1399), SITE(21472)); ({ const Value t33236[] = {made(SHAPE(370), {own8_18581->v, vel_18582->v, get(st4_18576, NM(602), SITE(21473)), time_18588->v, fuel2_18813, len2_18592->v, off3_18584, Value(here_2_21133), made(SHAPE(369), {white2_18624->v, Value((less(doy_18619->v, Value(332.0), 1) && less(doy_18619->v, Value(359.0), 0)))})})}; invoke(t33235, NM(397), SITE(21474), t33236, uint32_t(1)); }); });
(void)({ const Value t33237 = get(land_18591->v, NM(873), SITE(21475)); ({ const Value t33238[] = {made(SHAPE(371), {Value((num(s2_18596->v) - num(({ const Value t33242 = ({ Value t33240; t33240 = ({ const Value t33241 = at14_21132; if (t33241.none()) goto L33239; get(t33241, NM(77), SITE(21476)); }); L33239: t33240; }); truthy(t33242) ? t33242 : Value(0.0); })))), dz_18586->v, time_18588->v, v_18583->v, Value(here_2_21133), listed({Value(f2320(get(box10_18574, NM(7), SITE(21477)), s2_18596, carX_18604, dz_18586, f3_18594, at14_21132)), Value(f2320(right_18608->v, s2_18596, carX_18604, dz_18586, f3_18594, at14_21132))}), ({ const Value t33251 = at14_21132; !truthy(t33251) ? t33251 : (({ Value t33250 = ({ Value t33248; t33248 = ({ const Value t33249 = get(land_18591->v, NM(826), SITE(21486)); if (t33249.none()) goto L33247; get(t33249, NM(77), SITE(21487)); }); L33247: t33248; }); equal(t33250, get(at14_21132, NM(77), SITE(21488))); }) ? get(land_18591->v, NM(826), SITE(21478)) : ({ const Value t33246 = made(SHAPE(372), {get(at14_21132, NM(77), SITE(21479)), (equal(get(at14_21132, NM(56), SITE(21480)), TX(41)) ? TX(41) : TX(40)), get(at14_21132, NM(106), SITE(21481)), (equal(get(at14_21132, NM(56), SITE(21483)), TX(41)) ? get(G.WC_1085, NM(861), SITE(21482)) : ({ const Value t33243[] = {world_18575, at14_21132}; call(G.doorOf_1072, undefined, t33243, uint32_t(2)); })), (equal(get(at14_21132, NM(56), SITE(21484)), TX(41)) ? null : ({ const Value t33244[] = {world_18575, at14_21132}; call(G.roomOf_1066, undefined, t33244, uint32_t(2)); })), ({ const Value t33245[] = {id_21135, at14_21132}; call(G.roofTop_1071, undefined, t33245, uint32_t(2)); })}); set(land_18591->v, NM(826), t33246, SITE(21485)); t33246; })); }), (truthy(({ const Value t33252 = at14_21132; !truthy(t33252) ? t33252 : Value(less(off3_18584, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(own8_18581->v) - num(get(at14_21132, NM(77), SITE(21489))))), zMe_18816->v, len2_18592->v}) : null), made(SHAPE(374), {id_21135, Value((!!truthy(at14_21132) && !!truthy(({ Value t33254; t33254 = ({ const Value t33255 = get(world_18575, NM(78), SITE(21490)); const Value t33256 = get(t33255, NM(886), SITE(21491)); if (t33256.none()) goto L33253; ({ const Value t33257[] = {world_18575, get(at14_21132, NM(77), SITE(21492))}; call(t33256, t33255, t33257, uint32_t(2)); }); }); L33253: t33254; })))), (truthy(({ const Value t33261 = ({ const Value t33258 = get(get(world_18575, NM(78), SITE(21494)), NM(886), SITE(21495)); !truthy(t33258) ? t33258 : at14_21132; }); !truthy(t33261) ? t33261 : ({ const Value t33259 = get(world_18575, NM(78), SITE(21496)); ({ const Value t33260[] = {world_18575, get(at14_21132, NM(77), SITE(21497))}; invoke(t33259, NM(886), SITE(21498), t33260, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_18601->v, NM(104), SITE(21493))), (less(get(here3_18601->v, NM(243), SITE(21500)), Value(0.1), 1) ? Value(0.0) : get(here3_18601->v, NM(103), SITE(21499))), Value((less(get(here3_18601->v, NM(243), SITE(21501)), Value(0.15), 1) ? 1.0 : 0.0)), white2_18624->v, get(L3_18630->v, NM(203), SITE(21502)), Value(Jmod(num(get(st4_18576, NM(122), SITE(21503))), 24.0)), ({ const Value t33266 = ({ const Value t33265 = ({ Value t33263; t33263 = ({ const Value t33264 = get(here3_18601->v, NM(273), SITE(21504)); if (t33264.none()) goto L33262; get(t33264, NM(899), SITE(21505)); }); L33262: t33263; }); !t33265.none() ? t33265 : get(here3_18601->v, NM(273), SITE(21506)); }); !t33266.none() ? t33266 : Value(3.0); }), ({ const Value t33267 = get(here3_18601->v, NM(1164), SITE(21507)); truthy(t33267) ? t33267 : Value(0.0); }), doy_18619->v, ({ const Value t33268 = get(st4_18576, NM(947), SITE(21508)); truthy(t33268) ? t33268 : Value(0.0); }), Value(!!truthy(get(st4_18576, NM(787), SITE(21509)))), get(L3_18630->v, NM(262), SITE(21510))})})}; invoke(t33237, NM(397), SITE(21511), t33238, uint32_t(1)); }); });
}
for (Walk t33269(stations_18718->v); t33269.next();) { Value i_21137 = t33269.now();
if (truthy(get(i_21137, NM(120), SITE(21512)))) {
{
Value q2_21138 = (truthy(({ const Value t33272 = ({ const Value t33270 = fuel2_18813; !truthy(t33270) ? t33270 : get(fuel2_18813, NM(522), SITE(21513)); }); !truthy(t33272) ? t33272 : Value((std::fabs(({ Value t33271 = get(get(fuel2_18813, NM(522), SITE(21514)), NM(77), SITE(21515)); (num(t33271) - num(get(i_21137, NM(77), SITE(21516)))); })) < 1.0)); })) ? fuel2_18813 : null);
(void)({ const Value t33273 = stage2_18827; ({ Arr* t33274 = array(3); spread(t33274, (equal(get(i_21137, NM(56), SITE(21522)), TX(41)) ? f849(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21137) : ({ Value t33279 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f823(t33279, i_21137, q2_21138, (({ Value t33278 = ({ Value t33276; t33276 = ({ const Value t33277 = get(get(land_18591->v, NM(873), SITE(21518)), NM(929), SITE(21519)); if (t33277.none()) goto L33275; get(t33277, NM(77), SITE(21520)); }); L33275: t33276; }); equal(t33278, get(i_21137, NM(77), SITE(21521))); }) ? get(land_18591->v, NM(873), SITE(21517)) : null)); }))); spread(t33274, ({ const Value t33280 = get(land_18591->v, NM(1399), SITE(21523)); ({ const Value t33281[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21137}; invoke(t33280, NM(1360), SITE(21524), t33281, uint32_t(2)); }); })); spread(t33274, (({ Value t33287 = ({ Value t33285; t33285 = ({ const Value t33286 = get(get(land_18591->v, NM(873), SITE(21527)), NM(929), SITE(21528)); if (t33286.none()) goto L33284; get(t33286, NM(77), SITE(21529)); }); L33284: t33285; }); equal(t33287, get(i_21137, NM(77), SITE(21530))); }) ? ({ const Value t33282 = get(land_18591->v, NM(873), SITE(21525)); ({ const Value t33283[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33282, NM(1360), SITE(21526), t33283, uint32_t(1)); }); }) : Value(array()))); const Value t33274r = invoke(t33273, NM(2), SITE(21531), t33274->a, uint32_t(t33274->n)); keep(t33274); t33274r; }); });
if (truthy(q2_21138)) {
{
Value p_21139 = f835(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21137, q2_21138, own8_18581->v, len2_18592->v, undefined);
if (truthy(p_21139)) {
(void)({ const Value t33288 = stage2_18827; ({ const Value t33289[] = {p_21139}; invoke(t33288, NM(2), SITE(21532), t33289, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t33290(near13_18715->v); t33290.next();) { Value g_21140 = t33290.now();
if (((equal(get(g_21140, NM(56), SITE(21533)), TX(48)) && less(get(g_21140, NM(77), SITE(21534)), X12_18708->v, 0)) && less(get(g_21140, NM(75), SITE(21535)), X02_18707->v, 1))) {
(void)({ const Value t33291 = stage2_18827; ({ const Value t33292[] = {listed({Value(27.4), Value(function(w2321, "", 0, {world_18575, g_21140, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))})}; invoke(t33291, NM(2), SITE(21536), t33292, uint32_t(1)); }); });
}
}
(void)({ const Value t33293 = stage2_18827; ({ Arr* t33294 = array(2); spread(t33294, ({ const Value t33295 = get(world_18575, NM(1390), SITE(21537)); ({ const Value t33296[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33295, NM(1360), SITE(21538), t33296, uint32_t(1)); }); })); spread(t33294, f39(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679))); const Value t33294r = invoke(t33293, NM(2), SITE(21539), t33294->a, uint32_t(t33294->n)); keep(t33294); t33294r; }); });
if (truthy(get(get(world_18575, NM(78), SITE(21540)), NM(1360), SITE(21541)))) {
(void)({ const Value t33297 = stage2_18827; ({ Arr* t33298 = array(1); spread(t33298, ({ const Value t33299 = get(world_18575, NM(78), SITE(21542)); ({ const Value t33300[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33299, NM(1360), SITE(21543), t33300, uint32_t(1)); }); })); const Value t33298r = invoke(t33297, NM(2), SITE(21544), t33298->a, uint32_t(t33298->n)); keep(t33298); t33298r; }); });
}
if (truthy(WX_18631->v)) {
(void)({ const Value t33301 = stage2_18827; ({ Arr* t33302 = array(1); spread(t33302, ({ const Value t33303 = WX_18631->v; ({ const Value t33304[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(375), {get(T4_18814->v, NM(183), SITE(21545)), laneZ3_18818, f2216(own8_18581->v, zMe_18816->v, carX_18604, s2_18596, f3_18594, dz_18586), me_18817->v, zMe_18816->v, len2_18592->v, lamps3_18643->v})}; invoke(t33303, NM(1360), SITE(21546), t33304, uint32_t(2)); }); })); const Value t33302r = invoke(t33301, NM(2), SITE(21547), t33302->a, uint32_t(t33302->n)); keep(t33302); t33302r; }); });
}
(void)({ const Value t33305 = stage2_18827; ({ Arr* t33306 = array(1); spread(t33306, f1927(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), time_18588->v)); const Value t33306r = invoke(t33305, NM(2), SITE(21548), t33306->a, uint32_t(t33306->n)); keep(t33306); t33306r; }); });
{
Value d_21141 = ({ const Value t33307[] = {world_18575}; call(G.dustOf_1603, undefined, t33307, uint32_t(1)); });
(void)({ const Value t33308 = d_21141; ({ const Value t33309[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), T4_18814->v, made(SHAPE(376), {own8_18581->v, vel_18582->v, zMe_18816->v, len2_18592->v, Value(less(off3_18584, Value(0.4), 1)), white2_18624->v, ({ const Value t33310 = get(st4_18576, NM(116), SITE(21549)); truthy(t33310) ? t33310 : Value(0.0); })})}; invoke(t33308, NM(397), SITE(21550), t33309, uint32_t(3)); }); });
(void)({ const Value t33311 = stage2_18827; ({ Arr* t33312 = array(1); spread(t33312, ({ const Value t33313 = d_21141; ({ const Value t33314[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33313, NM(1360), SITE(21551), t33314, uint32_t(1)); }); })); const Value t33312r = invoke(t33311, NM(2), SITE(21552), t33312->a, uint32_t(t33312->n)); keep(t33312); t33312r; }); });
}
(void)({ const Value t33315 = stage2_18827; ({ const Value t33316[] = {Value(function(w2322, "", 2, {}, 2))}; invoke(t33315, NM(67), SITE(21553), t33316, uint32_t(1)); }); });
carY_18828->v = Value(f2217(get(here3_18601->v, NM(40), SITE(21554)), zMe_18816->v, yh_18606, H0_18603, f3_18594, dz_18586)); myX_18829->v = f2216(own8_18581->v, zMe_18816->v, carX_18604, s2_18596, f3_18594, dz_18586); pitch_18830->v = Value(std::atan((({ Value t33321 = ({ const Value t33317 = world_18575; ({ const Value t33318[] = {add(own8_18581->v, Value(1.3))}; invoke(t33317, NM(40), SITE(21555), t33318, uint32_t(1)); }); }); (num(t33321) - num(({ const Value t33319 = world_18575; ({ const Value t33320[] = {Value((num(own8_18581->v) - 1.3))}; invoke(t33319, NM(40), SITE(21556), t33320, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_18575, own8_18581->v);
Value tones_18831 = Value(object()); double kin3_18832 = f25(world_18575, own8_18581->v); mine5_18833->v = made(SHAPE(377), {Value(function(w2323, "tone", 1, {Value(kin3_18832), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), tones_18831, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)), f2177(own8_18581->v, myX_18829->v, off3_18584, world_18575, L3_18630, facing_18617, sunX_18615, w_18578, near13_18715), ({ const Value t33322[] = {({ const Value t33323[] = {({ const Value t33324[] = {({ const Value t33325[] = {get(G.C_30, NM(37), SITE(21557))}; call(G.hex3_1627, undefined, t33325, uint32_t(1)); }), get(L3_18630->v, NM(231), SITE(21558)), Value((0.38 * num(get(L3_18630->v, NM(206), SITE(21559)))))}; call(G.mixc2_1629, undefined, t33324, uint32_t(3)); }), ({ const Value t33326[] = {get(L3_18630->v, NM(78), SITE(21560)), G.BLACK7_1705, Value(0.2)}; call(G.mixc2_1629, undefined, t33326, uint32_t(3)); }), Value((0.6 * num(get(L3_18630->v, NM(203), SITE(21561)))))}; call(G.mixc2_1629, undefined, t33323, uint32_t(3)); })}; call(G.hexOf2_1690, undefined, t33322, uint32_t(1)); })});
if (truthy(get(st4_18576, NM(1403), SITE(21562)))) {
(void)({ const Value t33327 = st4_18576; ({ const Value t33328[] = {c2_18573->v, Value(function(w2324, "", 2, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2)), Value(function(w2325, "", 1, {Value(reinterpret_cast<uint64_t>(mine5_18833), 0)}, 2)), right_18608->v}; invoke(t33327, NM(1403), SITE(21563), t33328, uint32_t(4)); }); });
}
for (Walk t33329(stage2_18827); t33329.next();) { Value p_21148 = t33329.now();
(void)({ const Value t33330 = p_21148; const Value t33331 = element(t33330, Value(1.0)); call(t33331, t33330, nullptr, uint32_t(0)); });
}
for (Walk t33332(get(T4_18814->v, NM(183), SITE(21564))); t33332.next();) { Value o_21149 = t33332.now();
if (truthy(({ const Value t33336 = ({ const Value t33335 = ({ const Value t33334 = ({ const bool t33333 = less(get(o_21149, NM(114), SITE(21565)), Value(0.0), 0); !t33333 ? Value(t33333) : get(o_21149, NM(574), SITE(21566)); }); !truthy(t33334) ? t33334 : get(o_21149, NM(1404), SITE(21567)); }); !truthy(t33335) ? t33335 : Value(less(get(o_21149, NM(77), SITE(21568)), own8_18581->v, 1)); }); !truthy(t33336) ? t33336 : Value((Jmod((num(time_18588->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_21150 = f2317(o_21149, world_18575); Value x_21151 = f2216(get(o_21149, NM(77), SITE(21569)), z_21150, carX_18604, s2_18596, f3_18594, dz_18586); double d_21152 = (num(get(o_21149, NM(77), SITE(21570))) - num(own8_18581->v));
if ((less(x_21151, Value((num(right_18608->v) - 6.0)), 0) || (d_21152 > 240.0))) {
continue;
}
(void)({ Value t33342 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); double t33343 = (num(right_18608->v) - 3.0); double t33344 = (f2217(({ const Value t33337 = world_18575; ({ const Value t33338[] = {get(o_21149, NM(77), SITE(21571))}; invoke(t33337, NM(40), SITE(21572), t33338, uint32_t(1)); }); }), z_21150, yh_18606, H0_18603, f3_18594, dz_18586) - 6.0); double t33345 = (34.0 - (10.0 * num(({ const Value t33339[] = {Value((d_21152 / 240.0))}; call(G.clamp4_222, undefined, t33339, uint32_t(1)); })))); Value t33346 = G.LAMP2_1704; f1964(t33342, Value(t33343), t33344, t33345, t33346, ({ double t33341 = (0.75 - (0.4 * num(({ const Value t33340[] = {Value((d_21152 / 240.0))}; call(G.clamp4_222, undefined, t33340, uint32_t(1)); })))); (t33341 * (0.55 + (0.45 * num(get(L3_18630->v, NM(203), SITE(21573)))))); })); });
}
}
}
if (!truthy(inTunnel_18689->v)) {
{
Value l_21153 = Value(array());
{ Value X_21154 = X02_18707->v;
for (; less(lengthOf(l_21153, SITE(21574)), Value(4.0), 0); ) {
{
Value q2_21155 = ({ const Value t33348 = world_18575; ({ const Value t33349[] = {X_21154}; invoke(t33348, NM(87), SITE(21575), t33349, uint32_t(1)); }); });
(void)({ const Value t33350 = l_21153; ({ const Value t33351[] = {q2_21155}; invoke(t33350, NM(2), SITE(21576), t33351, uint32_t(1)); }); });
if ((less(get(q2_21155, NM(75), SITE(21577)), X12_18708->v, 3) || ({ Value t33352 = get(q2_21155, NM(75), SITE(21578)); less(t33352, X_21154, 2); }))) {
break;
}
(void)(X_21154 = add(get(q2_21155, NM(75), SITE(21579)), Value(0.01)));
}
} }
if (less(lengthOf(l_21153, SITE(21580)), Value(2.0), 0)) {
(void)f2199(get(({ const Value t33353 = world_18575; ({ const Value t33354[] = {s2_18596->v, Value(12.0)}; invoke(t33353, NM(53), SITE(21581), t33354, uint32_t(2)); }); }), NM(376), SITE(21582)), world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, near13_18715, smear_18673, RG_18587, stop2_18719, s2_18596, off3_18584, bare6_18621, frost_18662, L3_18630, dry6_18663, now4_18654, ground5_18665, carX_18604, box10_18574, dz_18586, f3_18594, right_18608, bot_18607, yh_18606, PY_18610, c2_18573, PX_18609, N__18713, edge5_18788, back5_18789, P14_18710, line8_18668, eye4_18602, time_18588, here3_18601, pale2_18667, white2_18624, autumn2_18620, rock3_18666, LEAFS2_18657, stations_18718, doy_18619, snowy7_18661, H0_18603, tone3_18672, airy2_18670, st4_18576, rested_18771, X12_18708, glare_18647, land_18591, sunEl_18613, rests_18577, SOFT8_18633, herd_18781, dust2_18782, veh_18823, turn5_18590, blinkOn_18783, folk3_18777, looks_18776, v_18583, stroll2_18778, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, vel_18582, k_18593, here__18628, sky2_18612, lamps3_18643, lampK_18640, thick_18649, win3_18652, hour_18648, dew_18675, snow2_18622, ra_18625, rb_18626, rt_18627, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, ride5_18821, lives_18773, animal_18779, headlamp_18825, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, mo_18580, need3_18638, facing_18617, w_18578);
} else {
for (Walk t33355(l_21153); t33355.next();) { Value q2_21156 = t33355.now();
{
double zb_21157 = (Jmax(3.0, ({ double t33356 = (4.6 * num(f3_18594->v)); (t33356 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); })) - num(dz_18586->v)); Value zt_21158 = add(f2260(s2_18596->v, world_18575), Value(1.0)); Value a2_21160 = (equal(q2_21156, element(l_21153, 0.0)) ? Value((num(X02_18707->v) - 99.0)) : get(q2_21156, NM(98), SITE(21583))); Value b_21161 = (equal(q2_21156, element(l_21153, (num(lengthOf(l_21153, SITE(21585))) - 1.0))) ? add(X12_18708->v, Value(99.0)) : get(q2_21156, NM(75), SITE(21584)));
if (((({ Value t33357 = f2326(b_21161, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586); less(t33357, get(box10_18574, NM(7), SITE(21586)), 2); }) && ({ Value t33358 = f2326(b_21161, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586); less(t33358, get(box10_18574, NM(7), SITE(21587)), 2); })) || (less(f2326(a2_21160, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), right_18608->v, 3) && less(f2326(a2_21160, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), right_18608->v, 3)))) {
continue;
}
(void)({ const Value t33359 = c2_18573->v; invoke(t33359, NM(31), SITE(21588), nullptr, uint32_t(0)); });
(void)({ const Value t33360 = c2_18573->v; invoke(t33360, NM(159), SITE(21589), nullptr, uint32_t(0)); });
(void)({ const Value t33361 = c2_18573->v; ({ const Value t33362[] = {f2326(a2_21160, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), get(box10_18574, NM(8), SITE(21590))}; invoke(t33361, NM(166), SITE(21591), t33362, uint32_t(2)); }); });
(void)({ const Value t33363 = c2_18573->v; ({ const Value t33364[] = {f2326(b_21161, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), get(box10_18574, NM(8), SITE(21592))}; invoke(t33363, NM(165), SITE(21593), t33364, uint32_t(2)); }); });
(void)({ const Value t33365 = c2_18573->v; ({ const Value t33366[] = {f2326(b_21161, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t33367 = world_18575; ({ const Value t33368[] = {s2_18596->v}; invoke(t33367, NM(40), SITE(21594), t33368, uint32_t(1)); }); }), zt_21158, yh_18606, H0_18603, f3_18594, dz_18586) - 14.0))}; invoke(t33365, NM(165), SITE(21595), t33366, uint32_t(2)); }); });
(void)({ const Value t33369 = c2_18573->v; ({ const Value t33370[] = {f2326(b_21161, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33369, NM(165), SITE(21596), t33370, uint32_t(2)); }); });
(void)({ const Value t33371 = c2_18573->v; ({ const Value t33372[] = {f2326(a2_21160, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33371, NM(165), SITE(21597), t33372, uint32_t(2)); }); });
(void)({ const Value t33373 = c2_18573->v; ({ const Value t33374[] = {f2326(a2_21160, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t33375 = world_18575; ({ const Value t33376[] = {s2_18596->v}; invoke(t33375, NM(40), SITE(21598), t33376, uint32_t(1)); }); }), zt_21158, yh_18606, H0_18603, f3_18594, dz_18586) - 14.0))}; invoke(t33373, NM(165), SITE(21599), t33374, uint32_t(2)); }); });
(void)({ const Value t33377 = c2_18573->v; invoke(t33377, NM(164), SITE(21600), nullptr, uint32_t(0)); });
(void)({ const Value t33378 = c2_18573->v; invoke(t33378, NM(290), SITE(21601), nullptr, uint32_t(0)); });
(void)f2199(get(q2_21156, NM(89), SITE(21602)), world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, near13_18715, smear_18673, RG_18587, stop2_18719, s2_18596, off3_18584, bare6_18621, frost_18662, L3_18630, dry6_18663, now4_18654, ground5_18665, carX_18604, box10_18574, dz_18586, f3_18594, right_18608, bot_18607, yh_18606, PY_18610, c2_18573, PX_18609, N__18713, edge5_18788, back5_18789, P14_18710, line8_18668, eye4_18602, time_18588, here3_18601, pale2_18667, white2_18624, autumn2_18620, rock3_18666, LEAFS2_18657, stations_18718, doy_18619, snowy7_18661, H0_18603, tone3_18672, airy2_18670, st4_18576, rested_18771, X12_18708, glare_18647, land_18591, sunEl_18613, rests_18577, SOFT8_18633, herd_18781, dust2_18782, veh_18823, turn5_18590, blinkOn_18783, folk3_18777, looks_18776, v_18583, stroll2_18778, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, vel_18582, k_18593, here__18628, sky2_18612, lamps3_18643, lampK_18640, thick_18649, win3_18652, hour_18648, dew_18675, snow2_18622, ra_18625, rb_18626, rt_18627, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, ride5_18821, lives_18773, animal_18779, headlamp_18825, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, mo_18580, need3_18638, facing_18617, w_18578);
(void)({ const Value t33379 = c2_18573->v; invoke(t33379, NM(38), SITE(21603), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2157(Value(false), X02_18707, X12_18708, RG_18587, world_18575, blocked_18721, land_18591, stop2_18719, near13_18715, f3_18594, dz_18586, smear_18673, mo_18580, PX_18609, PY_18610, hot3_18804, L3_18630, c2_18573, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603, lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, v_18583, vel_18582, k_18593, bot_18607, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
if (truthy(mo_18580->v)) {
{
(void)({ const Value t33380 = mo_18580->v; ({ const Value t33381[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33380, NM(197), SITE(21604), t33381, uint32_t(1)); }); });
(void)({ const Value t33382 = mo_18580->v; ({ const Value t33383[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33382, NM(625), SITE(21605), t33383, uint32_t(1)); }); });
}
}
Value pools4_18837 = Value(array());
if (less(glare_18647->v, Value(0.015), 1)) {
{
double far__21209 = ({ double t33384 = (1.0 - (0.75 * num(get(L3_18630->v, NM(1147), SITE(21606))))); (t33384 * (1.0 - (0.5 * num(white2_18624->v)))); });
if (truthy(lamps3_18643->v)) {
(void)({ Value t33388 = add(own8_18581->v, Value((num(len2_18592->v) * 0.47))); double t33389 = (((({ double t33386 = (less(off3_18584, Value(2.0), 1) ? 0.4 : 1.0); (t33386 * num(({ const Value t33385[] = {Value(4.4), Value(2.6), f2221(TX(52), RG_18587, ra_18625, rt_18627, rb_18626)}; call(G.mix3_223, undefined, t33385, uint32_t(3)); }))); }) * num(glare_18647->v)) * Jmax(num(lampK_18640->v), num(highK_18641->v))) * far__21209); Value t33390 = ({ const Value t33387[] = {Value(80.0), Value(150.0), highK_18641->v}; call(G.mix3_223, undefined, t33387, uint32_t(3)); }); f2327(t33388, zMe_18816->v, Value(1.0), t33389, t33390, highK_18641->v, (less(len2_18592->v, Value(2.6), 0) ? 0.0 : 0.55), dz_18586, f3_18594, PX_18609, PY_18610, world_18575, right_18608, box10_18574, pools4_18837, c2_18573, yh_18606, white2_18624, L3_18630, carX_18604, RG_18587, here3_18601, edge5_18788, A3_18712, back5_18789, N__18713, bot_18607, s2_18596, H0_18603, ra_18625, rt_18627, rb_18626, M7_18709, X02_18707, dX_18706, P14_18710); });
}
double n3_21210 = 0.0;
for (Walk t33391(get(T4_18814->v, NM(183), SITE(21607))); t33391.next();) { Value o_21211 = t33391.now();
if ((((n3_21210 < 5.0) && (std::fabs((num(get(o_21211, NM(77), SITE(21608))) - num(s2_18596->v))) < 200.0)) && !(f2226(o_21211) || (less(get(o_21211, NM(122), SITE(21609)), Value(2.0), 1) && !truthy(get(o_21211, NM(928), SITE(21610))))))) {
{
(n3_21210 = (n3_21210 + 1.0));
double b_21212 = ({ Value t33397 = f2227(o_21211, L3_18630, world_18575, need3_18638); (num(t33397) * num((equal(({ Value t33395; t33395 = ({ const Value t33396 = stop2_18719->v; if (t33396.none()) goto L33394; get(t33396, NM(56), SITE(21613)); }); L33394: t33395; }), TX(40)) ? ({ const Value t33392[] = {Value(std::fabs(({ double t33393 = (num(get(o_21211, NM(77), SITE(21611))) - 10.0); (t33393 - num(get(stop2_18719->v, NM(77), SITE(21612)))); }))), Value(18.0), Value(34.0)}; call(G.ease_225, undefined, t33392, uint32_t(3)); }) : Value(1.0)))); });
if ((b_21212 > 0.02)) {
(void)({ Value t33400 = ({ Value t33399 = get(o_21211, NM(77), SITE(21614)); add(t33399, Value((({ Value t33398 = get(o_21211, NM(114), SITE(21615)); (num(t33398) * num(get(o_21211, NM(58), SITE(21616)))); }) * 0.47))); }); Value t33401 = f2317(o_21211, world_18575); Value t33402 = get(o_21211, NM(114), SITE(21617)); double t33403 = (((3.6 * num(glare_18647->v)) * b_21212) * far__21209); f2327(t33400, t33401, t33402, t33403, Value(80.0), Value(0.0), (less(get(o_21211, NM(58), SITE(21618)), Value(2.6), 0) ? 0.0 : 0.55), dz_18586, f3_18594, PX_18609, PY_18610, world_18575, right_18608, box10_18574, pools4_18837, c2_18573, yh_18606, white2_18624, L3_18630, carX_18604, RG_18587, here3_18601, edge5_18788, A3_18712, back5_18789, N__18713, bot_18607, s2_18596, H0_18603, ra_18625, rt_18627, rb_18626, M7_18709, X02_18707, dX_18706, P14_18710); });
}
}
}
}
}
}
if (truthy(WX_18631->v)) {
(void)f2141(Value(function(w2334, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(myX_18829), 0), Value(reinterpret_cast<uint64_t>(carY_18828), 0), Value(reinterpret_cast<uint64_t>(me_18817), 0), Value(reinterpret_cast<uint64_t>(zMe_18816), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), laneZ3_18818, Value(reinterpret_cast<uint64_t>(T4_18814), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2)), inTunnel_18689, tunnels_18717, c2_18573, box10_18574, right_18608, bot_18607, X02_18707, X12_18708, PX_18609, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
} else {
if (less(get(here3_18601->v, NM(103), SITE(21619)), Value(0.02), 1)) {
{
double n3_21213 = Jround((((70.0 * num(get(here3_18601->v, NM(103), SITE(21620)))) * num(w_18578->v)) / 440.0)); double fall3_21214 = (truthy(get(here3_18601->v, NM(243), SITE(21621))) ? 1.4 : 6.5); Value rel_21215 = add(vel_18582->v, get(here3_18601->v, NM(273), SITE(21622))); double a2_21216 = (truthy(get(here3_18601->v, NM(243), SITE(21623))) ? 0.5 : 0.3);
(void)({ Value t33409 = c2_18573->v; ({ const Value t33408 = ({ Value t33407 = c2_18573->v; ({ const Value t33406 = ({ const Value t33404[] = {({ const Value t33405[] = {get(L3_18630->v, NM(48), SITE(21624)), G.WHITE8_1702, Value((truthy(get(here3_18601->v, NM(243), SITE(21625))) ? 0.7 : 0.35))}; call(G.mixc2_1629, undefined, t33405, uint32_t(3)); }), Value(a2_21216)}; call(G.css2_1628, undefined, t33404, uint32_t(2)); }); set(t33407, NM(158), t33406, SITE(21626)); t33406; }); }); set(t33409, NM(25), t33408, SITE(21627)); t33408; }); });
(void)({ Value t33411 = c2_18573->v; ({ const double t33410 = (truthy(get(here3_18601->v, NM(243), SITE(21628))) ? 1.3 : 0.8); set(t33411, NM(162), Value(t33410), SITE(21629)); t33410; }); });
(void)({ const Value t33412 = c2_18573->v; invoke(t33412, NM(159), SITE(21630), nullptr, uint32_t(0)); });
double expo_21217 = (truthy(get(here3_18601->v, NM(243), SITE(21631))) ? 0.012 : 0.028);
{ double i_21218 = 0.0;
for (; (i_21218 < n3_21213); (i_21218 = (i_21218 + 1.0))) {
{
double z_21219 = (14.0 + (70.0 * num(({ const Value t33414[] = {Value(12.0), Value(i_21218)}; call(G.hash_226, undefined, t33414, uint32_t(2)); })))); double m3_21220 = (num(f3_18594->v) / num(add(Value(z_21219), dz_18586->v))); double W8_21221 = ((num(w_18578->v) / m3_21220) + 6.0); double HH2_21222 = ((num(h4_18579) / m3_21220) + 4.0); double px3_21223 = Jmod((Jmod(({ double t33416 = (num(({ const Value t33415[] = {Value(13.0), Value(i_21218)}; call(G.hash_226, undefined, t33415, uint32_t(2)); })) * W8_21221); (t33416 - num(add(s2_18596->v, f2215(TX(1005), get(here3_18601->v, NM(273), SITE(21632)), gone__18589)))); }), W8_21221) + W8_21221), W8_21221); double py2_21224 = Jmod((Jmod(({ double t33420 = ({ double t33418 = (num(({ const Value t33417[] = {Value(14.0), Value(i_21218)}; call(G.hash_226, undefined, t33417, uint32_t(2)); })) * HH2_21222); (t33418 + (num(time_18588->v) * fall3_21214)); }); (t33420 + (truthy(get(here3_18601->v, NM(243), SITE(21633))) ? (std::sin(({ double t33419 = (num(time_18588->v) * 0.9); (t33419 + i_21218); })) * 0.4) : 0.0)); }), HH2_21222) + HH2_21222), HH2_21222); double x_21225 = (num(add(get(box10_18574, NM(7), SITE(21634)), Value((px3_21223 * m3_21220)))) - (3.0 * m3_21220)); double y_21226 = (num(add(get(box10_18574, NM(8), SITE(21635)), Value((py2_21224 * m3_21220)))) - (2.0 * m3_21220)); Value lx2_21227 = ({ const Value t33421[] = {Value(((num(rel_21215) * expo_21217) * m3_21220)), Value((-60.0)), Value(60.0)}; call(G.clamp4_222, undefined, t33421, uint32_t(3)); }); double ly2_21228 = Jmax(1.0, ((fall3_21214 * expo_21217) * m3_21220));
(void)({ const Value t33422 = c2_18573->v; ({ const Value t33423[] = {Value(x_21225), Value(y_21226)}; invoke(t33422, NM(166), SITE(21636), t33423, uint32_t(2)); }); });
(void)({ const Value t33424 = c2_18573->v; ({ const Value t33425[] = {add(Value(x_21225), lx2_21227), Value((y_21226 - ly2_21228))}; invoke(t33424, NM(165), SITE(21637), t33425, uint32_t(2)); }); });
}
} }
(void)({ const Value t33426 = c2_18573->v; invoke(t33426, NM(163), SITE(21638), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_18575, NM(78), SITE(21639)), NM(836), SITE(21640)))) {
(void)({ const Value t33427 = get(world_18575, NM(78), SITE(21641)); ({ const Value t33428[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33427, NM(836), SITE(21642), t33428, uint32_t(1)); }); });
}
(void)({ Value t33433 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1968(t33433, (({ double t33432 = ({ Value t33431 = ({ const Value t33429 = get(land_18591->v, NM(805), SITE(21643)); ({ const Value t33430[] = {Value(f25(world_18575, own8_18581->v)), own8_18581->v, time_18588->v}; invoke(t33429, NM(397), SITE(21644), t33430, uint32_t(3)); }); }); (num(t33431) * num(get(L3_18630->v, NM(263), SITE(21645)))); }); (t33432 * (1.0 - (0.3 * num(get(here3_18601->v, NM(186), SITE(21646)))))); }) * 0.6)); });
(void)f169();
(void)({ const Value t33434 = c2_18573->v; invoke(t33434, NM(38), SITE(21647), nullptr, uint32_t(0)); });
return made(SHAPE(378), {place9_18597, white2_18624->v, myX_18829->v, carY_18828->v, me_18817->v, out10_18815->v, get(mine5_18833->v, NM(204), SITE(21648)), L3_18630->v, Value(Jmax(num(lampK_18640->v), num(highK_18641->v))), Value(auto3_18639), get(mine5_18833->v, NM(284), SITE(21649)), get(mine5_18833->v, NM(239), SITE(21650))});
}
Value w1974(const Call& c) { (void)c;  return Value(f1974(c[0], c[1], c[2], c[3])); }
// function 58483
Value w2184(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20417 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20413 = c.fn->held_()[2]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20412 = c.fn->held_()[4]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18576 = c.fn->held_()[7]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20436 = c[0]; 
return ({ const Value t37882[] = {f2181(h5_20436, kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t37882, uint32_t(1)); });
}
// function 58862
Value w2206(const Call& c) { Globals& G = *now_; (void)c;   Box* j_20635 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G16_20520 = num(c.fn->held_()[1]);  Value i_20642 = c[0]; 
return Value(({ double t38468 = std::fabs(({ double t38467 = (num(add(j_20635->v, Value(0.5))) * G16_20520); (t38467 - num(get(i_20642, NM(77), SITE(24558)))); })); less(Value(t38468), add(get(G.STOP_674, NM(100), SITE(24559)), Value(G16_20520)), 0); }));
}
// digger 69187
Value f2569(Value K_22770, Value P14_22771, double a2_22772, double b_22773, Value C5_22774) { Globals& G = *now_; 
double u_22775 = (0.5 + (0.5 * std::sin((num(get(K_22770, NM(123), SITE(27055))) * 1.2)))); double h4_22776 = 11.0; Value q2_22777 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t42445 = P14_22771; ({ const Value t42446[] = {listed({listed({Value((a2_22772 - 1.6)), Value(b_22773)}), listed({Value((a2_22772 - 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 - 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 + 1.6)), Value(b_22773)})}), q2_22777}; invoke(t42445, NM(245), SITE(27056), t42446, uint32_t(2)); }); });
(void)({ const Value t42447 = P14_22771; ({ const Value t42448[] = {Value(a2_22772), Value((b_22773 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t42447, NM(231), SITE(27057), t42448, uint32_t(4)); }); });
(void)({ const Value t42449 = P14_22771; ({ const Value t42450[] = {listed({listed({Value((a2_22772 - 2.4)), Value((b_22773 + 9.2))}), listed({Value((a2_22772 - 1.2)), Value((b_22773 + 9.6))}), listed({Value((a2_22772 - 1.0)), Value((b_22773 + 10.9))}), listed({Value((a2_22772 + 1.0)), Value((b_22773 + 10.9))}), listed({Value((a2_22772 + 1.2)), Value((b_22773 + 9.6))}), listed({Value((a2_22772 + 2.4)), Value((b_22773 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t42449, NM(245), SITE(27058), t42450, uint32_t(2)); }); });
double hx7_22778 = (a2_22772 + 4.4); double hy2_22779 = ((b_22773 + 5.0) + (3.0 * u_22775));
(void)({ const Value t42451[] = {K_22770, P14_22771, listed({listed({listed({Value((a2_22772 + 1.8)), Value((b_22773 + 7.0))}), listed({Value((a2_22772 + 3.4)), Value(((b_22773 + 6.0) + (1.4 * u_22775)))}), listed({Value(hx7_22778), Value(hy2_22779)})}), listed({listed({Value((a2_22772 - 1.8)), Value((b_22773 + 7.0))}), listed({Value((a2_22772 - 3.0)), Value((b_22773 + 5.0))}), listed({Value((a2_22772 - 1.4)), Value((b_22773 + 4.6))})})}), get(G.NEON2_1889, NM(896), SITE(27059)), Value(2.4)}; call(G.tube3_1894, undefined, t42451, uint32_t(5)); });
(void)({ const Value t42452 = P14_22771; ({ const Value t42453[] = {listed({listed({Value((hx7_22778 - 1.0)), Value(hy2_22779)}), listed({Value((hx7_22778 - 0.7)), Value((hy2_22779 - 0.5))}), listed({Value((hx7_22778 + 1.1)), Value((hy2_22779 - 0.5))}), listed({Value((hx7_22778 + 1.4)), Value(hy2_22779)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t42452, NM(245), SITE(27060), t42453, uint32_t(2)); }); });
{ double e_22780 = 0.0;
for (; (e_22780 < 4.0); (e_22780 = (e_22780 + 1.0))) {
(void)({ const Value t42455 = P14_22771; ({ const Value t42456[] = {Value(((hx7_22778 - 0.6) + (e_22780 * 0.5))), Value((hy2_22779 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t42457 = (num(get(K_22770, NM(123), SITE(27061))) * 3.0); (t42457 + e_22780); })))))}; invoke(t42455, NM(257), SITE(27062), t42456, uint32_t(5)); }); });
} }
(void)({ const Value t42458[] = {K_22770, P14_22771, listed({listed({listed({Value((a2_22772 - 1.6)), Value(b_22773)}), listed({Value((a2_22772 - 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 - 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 + 1.6)), Value(b_22773)})}), ({ const Value t42459[] = {Value(12.0), Value(function(w2570, "", 1, {Value(a2_22772), Value(b_22773)}, 2))}; call(G.ring_2093, undefined, t42459, uint32_t(2)); })}), C5_22774, Value(1.5)}; call(G.tube3_1894, undefined, t42458, uint32_t(5)); });
(void)({ h4_22776; undefined; });
return undefined;
}
// hung2 72234
Value f2678(Value S37_23574, double x_23575, double y_23576, double w_23577, double n3_23578, Value cols_23579, double h4_23580) { Globals& G = *now_; if (missing(h4_23580)) h4_23580 = 0.8; 
const Value t44085 = S37_23574; needObject(t44085); Value P14_23581 = get(t44085, NM(633), SITE(28125)); Value mat5_23582 = get(t44085, NM(240), SITE(28126)); Value K_23583 = get(t44085, NM(988), SITE(28127)); Value i_23584 = get(t44085, NM(110), SITE(28128));
{ double e_23585 = 0.0;
for (; (e_23585 < n3_23578); (e_23585 = (e_23585 + 1.0))) {
{
double a2_23586 = ((x_23575 - (w_23577 / 2.0)) + ((w_23577 * (e_23585 + 0.5)) / n3_23578)); double b_23587 = ((w_23577 / n3_23578) * 0.84); double s2_23588 = ({ double t44090 = (0.03 * std::sin(num(add(Value(({ double t44087 = (num(get(K_23583, NM(123), SITE(28129))) * 1.4); (t44087 + e_23585); })), i_23584)))); (t44090 * num(({ const Value t44088[] = {Value((num(({ const Value t44089 = get(get(K_23583, NM(120), SITE(28130)), NM(273), SITE(28131)); truthy(t44089) ? t44089 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_222, undefined, t44088, uint32_t(3)); }))); }); double hh_23589 = (h4_23580 * (0.8 + (0.35 * num(({ const Value t44091[] = {i_23584, Value(e_23585), Value(7.0)}; call(G.hash_226, undefined, t44091, uint32_t(3)); })))));
(void)({ const Value t44092 = P14_23581; ({ const Value t44093[] = {listed({listed({Value((a2_23586 - (b_23587 / 2.0))), Value(y_23576)}), listed({Value(((a2_23586 - (b_23587 / 2.0)) + s2_23588)), Value((y_23576 - hh_23589))}), listed({Value(((a2_23586 + (b_23587 / 2.0)) + s2_23588)), Value((y_23576 - hh_23589))}), listed({Value((a2_23586 + (b_23587 / 2.0))), Value(y_23576)})}), ({ const Value t44094[] = {element(cols_23579, ({ double t44095 = double(i32(num(add(Value((e_23585 * 3.0)), i_23584))) & i32(1023.0)); Jmod(t44095, num(lengthOf(cols_23579, SITE(28132)))); }))}; call(mat5_23582, undefined, t44094, uint32_t(1)); })}; invoke(t44092, NM(245), SITE(28133), t44093, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 73131
Value w2707(const Call& c) { (void)c;     Value q2_23770 = c[0]; 
return Value((truthy(get(q2_23770, NM(1552), SITE(28388))) ? 1.0 : 0.0));
}
// f3 75056
Value f2770(Value q2_24286, double d_24287, Value K_24266) { Globals& G = *now_; if (missing(d_24287)) d_24287 = 0.3; 
return ({ const Value t45682 = K_24266; ({ const Value t45683[] = {({ const Value t45684 = K_24266; ({ const Value t45685[] = {({ const Value t45686 = get(K_24266, NM(171), SITE(29087)); ({ const Value t45687[] = {q2_24286}; invoke(t45686, NM(267), SITE(29088), t45687, uint32_t(1)); }); }), G.BLACK11_2233, Value(d_24287)}; invoke(t45684, NM(234), SITE(29089), t45685, uint32_t(3)); }); })}; invoke(t45682, NM(233), SITE(29090), t45683, uint32_t(1)); }); });
}
// r 75673
Value f2801(double e_24618, Value sd_24604, Value z_24592, Box* i_24610) { Globals& G = *now_; 
return ({ const Value t46297[] = {sd_24604, add(add(Value(2340.0), z_24592), Value(e_24618)), i_24610->v}; call(G.hash_226, undefined, t46297, uint32_t(3)); });
}
// function 77373
Value w2849(const Call& c) { (void)c;     Value q2_25050 = c[0]; 
return ({ const Value t47254 = get(q2_25050, NM(1577), SITE(29949)); truthy(t47254) ? t47254 : Value(0.0); });
}
// locksFor 87157
Value f2998(Value t_26474, Value kind3_26475) { Globals& G = *now_; 
Value l_26476 = Value(array()); Value n3_26477 = ({ const Value t50401 = get(t_26474, NM(64), SITE(31616)); truthy(t50401) ? t50401 : TX(2); });
if (equal(kind3_26475, TX(1410))) {
{
(void)({ const Value t50402 = l_26476; ({ const Value t50403[] = {({ const Value t50404[] = {add(TX(1356), Value(Jround(num(get(t_26474, NM(77), SITE(31617)))))), ({ const Value t50405[] = {Value((({ Value t50406 = get(t_26474, NM(77), SITE(31618)); (num(t50406) - (3.0 * G.ROOM9_2639)); }) + 14.0)), Value(4.0)}; call(G.row3_2645, undefined, t50405, uint32_t(2)); }), Value(1.0), TX(1410), n3_26477}; call(G.lock_2646, undefined, t50404, uint32_t(5)); }), ({ const Value t50407[] = {add(TX(2099), Value(Jround(num(get(t_26474, NM(77), SITE(31619)))))), ({ const Value t50408[] = {Value((({ Value t50409 = get(t_26474, NM(75), SITE(31620)); (num(t50409) - G.ROOM9_2639); }) - 14.0)), Value(4.0)}; call(G.row3_2645, undefined, t50408, uint32_t(2)); }), Value((-1.0)), TX(1410), n3_26477}; call(G.lock_2646, undefined, t50407, uint32_t(5)); })}; invoke(t50402, NM(2), SITE(31621), t50403, uint32_t(2)); }); });
return l_26476;
}
}
Value H6_26478 = get(t_26474, NM(76), SITE(31622));
(void)({ const Value t50410 = l_26476; ({ const Value t50411[] = {({ const Value t50412[] = {add(TX(1390), Value(Jround(num(get(t_26474, NM(77), SITE(31623)))))), ({ const Value t50413[] = {add(get(t_26474, NM(77), SITE(31624)), Value(12.0)), Value(4.0)}; call(G.row3_2645, undefined, t50413, uint32_t(2)); }), Value(1.0), TX(1761), n3_26477, made(SHAPE(455), {element(H6_26478, 0.0)})}; call(G.lock_2646, undefined, t50412, uint32_t(6)); })}; invoke(t50410, NM(2), SITE(31625), t50411, uint32_t(1)); }); });
{ double i_26479 = 1.0;
for (; ({ double t50415 = i_26479; less(Value(t50415), lengthOf(H6_26478, SITE(31626)), 0); }); (i_26479 = (i_26479 + 1.0))) {
if (({ bool t50416 = equal(get(element(H6_26478, (i_26479 - 1.0)), NM(56), SITE(31627)), TX(1784)); !(t50416 == equal(get(element(H6_26478, i_26479), NM(56), SITE(31628)), TX(1784))); })) {
{
double m3_26480 = (num(({ Value t50417 = get(element(H6_26478, (i_26479 - 1.0)), NM(96), SITE(31629)); add(t50417, get(element(H6_26478, i_26479), NM(95), SITE(31630))); })) / 2.0);
(void)({ const Value t50418 = l_26476; ({ const Value t50419[] = {({ const Value t50420[] = {add(TX(2100), Value(Jround(m3_26480))), ({ const Value t50421[] = {Value((m3_26480 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2645, undefined, t50421, uint32_t(3)); }), Value(0.0), TX(1794), n3_26477, made(SHAPE(456), {element(H6_26478, i_26479), element(H6_26478, (i_26479 - 1.0))})}; call(G.lock_2646, undefined, t50420, uint32_t(6)); })}; invoke(t50418, NM(2), SITE(31631), t50419, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t50422 = l_26476; ({ const Value t50423[] = {({ const Value t50424[] = {add(TX(16), Value(Jround(num(get(t_26474, NM(77), SITE(31632)))))), ({ const Value t50425[] = {Value(({ double t50426 = (num(get(t_26474, NM(75), SITE(31633))) - 12.0); (t50426 - G.CHAMBER_2642); })), Value(4.0)}; call(G.row3_2645, undefined, t50425, uint32_t(2)); }), Value((-1.0)), TX(1761), n3_26477, made(SHAPE(455), {({ const Value t50427 = H6_26478; ({ const Value t50428[] = {Value((-1.0))}; invoke(t50427, NM(53), SITE(31634), t50428, uint32_t(1)); }); })})}; call(G.lock_2646, undefined, t50424, uint32_t(6)); })}; invoke(t50422, NM(2), SITE(31635), t50423, uint32_t(1)); }); });
return l_26476;
}
// gems 89901
Value f3159(double z_27478, double cell3_27479, double a2_27480, double b_27481, double share6_27482, Value K_27432, Value Q2_27433) { 
return f3045(K_27432, Q2_27433, Value(z_27478), made(SHAPE(488), {TX(2107), Value(cell3_27479), Value(share6_27482), listed({Value(a2_27480), Value(b_27481)}), Value(8.0)}));
}
// streetGlass 90479
Value f3211(Value K_27893) { Globals& G = *now_; 
for (Walk t53829(({ const Value t53830[] = {get(K_27893, NM(119), SITE(33812)), Value((num(get(K_27893, NM(77), SITE(33813))) - 3200.0)), add(get(K_27893, NM(77), SITE(33814)), Value(3200.0))}; call(G.domesNear_2676, undefined, t53830, uint32_t(3)); })); t53829.next();) { Value d_27894 = t53829.now();
{
Value Q2_27895 = ({ const Value t53831[] = {get(K_27893, NM(119), SITE(33815)), d_27894}; call(G.domePlace_2748, undefined, t53831, uint32_t(2)); }); const Value t53833 = listOf(({ const Value t53832[] = {K_27893, Value(60.0), Value(60.0)}; call(G.span3_2740, undefined, t53832, uint32_t(3)); })); Value x02_27896 = element(t53833, 0.0); Value x12_27897 = element(t53833, 1.0);
if ((less(get(d_27894, NM(75), SITE(33816)), x02_27896, 1) && less(get(d_27894, NM(77), SITE(33817)), x12_27897, 0))) {
(void)f3083(K_27893, Q2_27895);
}
(void)f3199(K_27893, Q2_27895, TX(664));
}
}
return undefined;
}
// night7 90665
Value w3249(const Call& c) { Globals& G = *now_; (void)c;     Value c2_28042 = c[0]; Value r_28043 = c[1]; const Value t54075 = listOf(c[2]); Value a2_28044 = element(t54075, 0.0); Value k_28045 = element(t54075, 1.0); Value t54076 = c[3]; if (t54076.undef()) t54076 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_28046 = t54076; Value t54077 = c[4]; if (t54077.undef()) t54077 = Value(0.95); Value deep4_28047 = t54077; 
(void)({ const Value t54078 = c2_28042; invoke(t54078, NM(31), SITE(34025), nullptr, uint32_t(0)); });
(void)({ const Value t54079 = c2_28042; ({ const Value t54080[] = {a2_28044}; invoke(t54079, NM(556), SITE(34026), t54080, uint32_t(1)); }); });
{ double i_28048 = 0.0;
for (; (i_28048 < 6.0); (i_28048 = (i_28048 + 1.0))) {
{
Value e_28049 = ({ const Value t54082[] = {Value(({ double t54083 = (1.0 - (2.0 * num(k_28045))); (t54083 + ((i_28048 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t54082, uint32_t(3)); });
(void)({ const Value t54084 = c2_28042; invoke(t54084, NM(159), SITE(34027), nullptr, uint32_t(0)); });
(void)({ const Value t54085 = c2_28042; ({ const Value t54086[] = {Value(0.0), Value(0.0), add(r_28043, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t54085, NM(175), SITE(34028), t54086, uint32_t(5)); }); });
(void)({ const Value t54087 = c2_28042; ({ const Value t54088[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_28049)) * num(add(r_28043, Value(0.7))))), add(r_28043, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_28049, Value(0.0), 0))}; invoke(t54087, NM(160), SITE(34029), t54088, uint32_t(8)); }); });
(void)({ const Value t54090 = ({ const Value t54089[] = {dark5_28046, Value((1.0 - Jpow((1.0 - num(deep4_28047)), (1.0 / 5.0))))}; call(G.css2_1628, undefined, t54089, uint32_t(2)); }); set(c2_28042, NM(25), t54090, SITE(34030)); t54090; });
(void)({ const Value t54091 = c2_28042; invoke(t54091, NM(161), SITE(34031), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54092 = c2_28042; invoke(t54092, NM(38), SITE(34032), nullptr, uint32_t(0)); });
return undefined;
}
// mast2 92610
Value f3320(Value K_28685, Value B12_28686, Value P14_28687, Value x_28688) { 
Value m3_28689 = get(B12_28686, NM(235), SITE(34847)); Value t_28690 = get(K_28685, NM(123), SITE(34848));
(void)({ const Value t55513 = B12_28686; ({ const Value t55514[] = {listed({listed({listed({x_28688, Value(4.3)}), listed({x_28688, Value(7.2)})}), listed({listed({Value((num(x_28688) - 0.5)), Value(5.9)}), listed({add(x_28688, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_28688) - 0.34)), Value(6.5)}), listed({add(x_28688, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_28689)))), Value(1.0), ({ const Value t55515[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_28687, undefined, t55515, uint32_t(1)); })}; invoke(t55513, NM(246), SITE(34849), t55514, uint32_t(4)); }); });
(void)({ const Value t55516 = B12_28686; ({ const Value t55517[] = {listed({listed({add(x_28688, Value(0.1)), Value(4.84)}), listed({add(x_28688, Value(0.52)), Value(5.3)}), listed({add(x_28688, Value(0.46)), Value(4.72)})}), ({ const Value t55518[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_28687, undefined, t55518, uint32_t(1)); })}; invoke(t55516, NM(278), SITE(34850), t55517, uint32_t(2)); }); });
(void)({ const Value t55519 = B12_28686; ({ const Value t55520[] = {listed({listed({listed({add(x_28688, Value(0.3)), Value(5.02)}), listed({add(x_28688, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t55519, NM(246), SITE(34851), t55520, uint32_t(3)); }); });
(void)({ const Value t55521 = B12_28686; ({ const Value t55522[] = {Value((num(x_28688) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t55523[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_28687, undefined, t55523, uint32_t(1)); })}; invoke(t55521, NM(214), SITE(34852), t55522, uint32_t(5)); }); });
double on13_28691 = (0.5 + (0.5 * std::sin((num(t_28690) * 2.2))));
(void)({ Value t55527 = get(K_28685, NM(128), SITE(34854)); ({ const Value t55526 = ({ const Value t55524 = K_28685; ({ const Value t55525[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_28691) * on13_28691)))}; invoke(t55524, NM(233), SITE(34853), t55525, uint32_t(2)); }); }); set(t55527, NM(25), t55526, SITE(34855)); t55526; }); });
(void)({ const Value t55528 = get(K_28685, NM(128), SITE(34856)); ({ const Value t55529[] = {Value((({ Value t55532 = ({ const Value t55530 = B12_28686; ({ const Value t55531[] = {x_28688}; invoke(t55530, NM(83), SITE(34857), t55531, uint32_t(1)); }); }); (num(t55532) - (0.05 * num(m3_28689))); }) - 0.6)), ({ const Value t55533 = B12_28686; ({ const Value t55534[] = {Value(7.32), x_28688}; invoke(t55533, NM(241), SITE(34858), t55534, uint32_t(2)); }); }), Value(((0.1 * num(m3_28689)) + 1.2)), Value(((0.1 * num(m3_28689)) + 1.2))}; invoke(t55528, NM(44), SITE(34859), t55529, uint32_t(4)); }); });
return undefined;
}
Value w3320(const Call& c) { (void)c;  return Value(f3320(c[0], c[1], c[2], c[3])); }
// dishOn 93019
Value f3353(Value K_28965, Value P14_28966, double x_28967, Value y_28968, Value R3_28969, Value a2_28970, Value fill_28971, Value foot8_28972) { 
double u_28973 = std::cos(num(a2_28970)); double v_28974 = std::sin(num(a2_28970));
if (truthy(foot8_28972)) {
(void)({ const Value t56121 = P14_28966; ({ const Value t56122[] = {listed({listed({Value((x_28967 - (num(R3_28969) * 0.32))), Value(0.0)}), listed({Value((x_28967 - (num(R3_28969) * 0.1))), y_28968}), listed({Value((x_28967 + (num(R3_28969) * 0.1))), y_28968}), listed({Value((x_28967 + (num(R3_28969) * 0.32))), Value(0.0)})}), foot8_28972}; invoke(t56121, NM(245), SITE(35265), t56122, uint32_t(2)); }); });
}
Value l_28976 = Value(array());
{ double i_28979 = 0.0;
for (; (i_28979 <= 14.0); (i_28979 = (i_28979 + 1.0))) {
{
double e_28980 = ((i_28979 / 7.0) - 1.0);
(void)({ const Value t56124 = l_28976; ({ const Value t56125[] = {({ double t56126 = (((num(R3_28969) * 0.34) * e_28980) * e_28980); f3354(t56126, Value((e_28980 * num(R3_28969))), x_28967, u_28973, v_28974, y_28968); })}; invoke(t56124, NM(2), SITE(35266), t56125, uint32_t(1)); }); });
}
} }
(void)({ const Value t56127 = P14_28966; ({ const Value t56128[] = {l_28976, fill_28971}; invoke(t56127, NM(245), SITE(35267), t56128, uint32_t(2)); }); });
(void)({ const Value t56129 = P14_28966; ({ const Value t56130[] = {listed({listed({({ double t56131 = (num(R3_28969) * 0.34); f3354(t56131, Value((-num(R3_28969))), x_28967, u_28973, v_28974, y_28968); }), f3354((num(R3_28969) * 0.8), Value(0.0), x_28967, u_28973, v_28974, y_28968), f3354((num(R3_28969) * 0.34), R3_28969, x_28967, u_28973, v_28974, y_28968)}), listed({f3354(0.0, Value(0.0), x_28967, u_28973, v_28974, y_28968), f3354((num(R3_28969) * 0.8), Value(0.0), x_28967, u_28973, v_28974, y_28968)})}), null, Value(0.8)}; invoke(t56129, NM(246), SITE(35268), t56130, uint32_t(3)); }); });
(void)({ const Value t56132 = P14_28966; ({ Arr* t56133 = array(4); spread(t56133, f3354((num(R3_28969) * 0.8), Value(0.0), x_28967, u_28973, v_28974, y_28968)); t56133->push(Value((num(R3_28969) * 0.06))); t56133->push(fill_28971); t56133->push(Value(false)); const Value t56133r = invoke(t56132, NM(231), SITE(35269), t56133->a, uint32_t(t56133->n)); keep(t56133); t56133r; }); });
return undefined;
}
// there2 94688
Value f3411(double i_29388, double q2_29389, double a2_29339, double b_29340, Value TH2_29348, Value all6_29347, Value sd_29337, Value n3_29319, Value top2_29345) { Globals& G = *now_; 
Value o_29390 = ({ const Value t57013[] = {Value((i_29388 - a2_29339)), Value(0.0), Value((b_29340 - a2_29339))}; call(G.clamp4_222, undefined, t57013, uint32_t(3)); }); double at14_29391 = ((((q2_29389 * ((b_29340 - a2_29339) + 3.0)) + i_29388) - a2_29339) + 1.0);
if (({ Value t57014 = element(TH2_29348, at14_29391); !equal(t57014, ({ 0.0; undefined; })); })) {
return element(TH2_29348, at14_29391);
}
Value D9_29392 = element(all6_29347, o_29390); Value way3_29393 = (((i_29388 < a2_29339) || (i_29388 > b_29340)) ? ({ const Value t57015[] = {sd_29337, add(Value(3587.0), n3_29319), Value(((i_29388 * 0.09) + (q2_29389 * 1.3)))}; call(G.noise_227, undefined, t57015, uint32_t(3)); }) : ({ const Value t57017 = get(D9_29392, NM(80), SITE(35786)); const Value t57018 = Value(q2_29389); Value t57016 = element(t57017, t57018); if (t57016.none()) { t57016 = ({ const Value t57019[] = {sd_29337, add(Value(3587.0), n3_29319), Value(((i_29388 * 0.09) + (q2_29389 * 1.3)))}; call(G.noise_227, undefined, t57019, uint32_t(3)); }); put(t57017, t57018, t57016); } t57016; }));
return Value(({ const double t57026 = ({ double t57025 = ({ Value t57021 = element(top2_29345, o_29390); Jmin(num(t57021), num(element(top2_29345, ({ const Value t57020[] = {add(o_29390, Value(Jround((11.0 * num(way3_29393))))), Value(0.0), Value((b_29340 - a2_29339))}; call(G.clamp4_222, undefined, t57020, uint32_t(3)); })))); }); (t57025 * (truthy(q2_29389) ? 1.0 : ({ double t57024 = (0.55 + (0.45 * num(({ const Value t57022 = element(top2_29345, Jmax(0.0, (num(o_29390) - 2.0))); truthy(t57022) ? t57022 : Value(0.0); })))); Jmin(Jmin(1.0, t57024), (0.55 + (0.45 * num(({ const Value t57023 = element(top2_29345, Jmin((b_29340 - a2_29339), num(add(o_29390, Value(2.0))))); truthy(t57023) ? t57023 : Value(0.0); }))))); }))); }); put(TH2_29348, Value(at14_29391), Value(t57026)); t57026; }));
}
// planned 94956
Value f3422(Value K_29491, Value key7_29492) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3024, NM(988), SITE(35860)), K_29491)) {
{
(void)(G.PLAN_3024 = Value(object()));
Value near13_29493 = f3423(K_29491, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1783), null, undefined);
(void)(G.PLAN_3024 = made(SHAPE(524), {K_29491, get(near13_29493, NM(924), SITE(35861)), get(({ Value t57122 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t57123 = get(near13_29493, NM(1445), SITE(35862)); f3423(K_29491, t57122, TX(2206), t57123, element(get(near13_29493, NM(924), SITE(35863)), 900.0)); }), NM(924), SITE(35864))}));
}
}
return element(G.PLAN_3024, key7_29492);
}
// function 94979
Value w3428(const Call& c) { (void)c;     Value q2_29554 = c[0]; 
return Value((truthy(get(q2_29554, NM(459), SITE(35931))) ? 1.0 : 0.0));
}
// function 95047
Value w3437(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0];   
return ({ const Value t57400 = c2_29566; invoke(t57400, NM(161), SITE(36061), nullptr, uint32_t(0)); });
}
// r 95356
Value f3463(double n4_29857, Value s2_29843) { Globals& G = *now_; 
return ({ const Value t58066[] = {s2_29843, Value(n4_29857), Value(33.0)}; call(G.hash_226, undefined, t58066, uint32_t(3)); });
}
// wall4 95603
double f3498(Value X_30037, double H6_29997, Value a0_30020, Value b0_30021) { 
return ((f3495(X_30037, H6_29997, a0_30020, b0_30021) < 5.2) ? 0.0 : (f3495(X_30037, H6_29997, a0_30020, b0_30021) - 1.6));
}
Value w3498(const Call& c) { (void)c; const double H6_29997 = num(c.fn->held_()[0]); const Value a0_30020 = c.fn->held_()[1]; const Value b0_30021 = c.fn->held_()[2]; return Value(f3498(c[0], H6_29997, a0_30020, b0_30021)); }
// function 95974
Value w3536(const Call& c) { (void)c;   const Value q2_30315 = c.fn->held_()[0];  Value e_30316 = c[0]; 
return ({ const Value t59215 = q2_30315; ({ const Value t59216[] = {e_30316}; invoke(t59215, NM(277), SITE(36887), t59216, uint32_t(1)); }); });
}
// function 96645
Value w3588(const Call& c) { (void)c;   const double a2_30681 = num(c.fn->held_()[0]); const double w_30676 = num(c.fn->held_()[1]);  Value __30685 = c[0]; Value k_30686 = c[1]; 
return listed({listed({Value((a2_30681 + 0.2)), Value((0.4 + (num(k_30686) * 0.4)))}), listed({Value(((a2_30681 + w_30676) - 0.2)), Value((0.4 + (num(k_30686) * 0.4)))})});
}
// glider 104602
Value f3820(Value K_32620, Value X_32621, double d_32622) { Globals& G = *now_; 
(void)({ const Value t63843 = K_32620; ({ const Value t63844[] = {add(X_32621, Value(3.0)), Value(d_32622)}; invoke(t63843, NM(53), SITE(39171), t63844, uint32_t(2)); }); });
Value c2_32623 = get(G.C2_3308, NM(332), SITE(39172));
(void)({ const Value t63845 = K_32620; ({ const Value t63846[] = {listed({listed({X_32621, Value(0.7), Value(d_32622)}), listed({add(X_32621, Value(2.6)), Value(0.5), Value(d_32622)}), listed({add(X_32621, Value(2.6)), Value(1.35), Value(d_32622)}), listed({add(X_32621, Value(0.5)), Value(1.15), Value(d_32622)})}), c2_32623}; invoke(t63845, NM(644), SITE(39173), t63846, uint32_t(2)); }); });
(void)({ const Value t63847 = K_32620; ({ const Value t63848[] = {listed({listed({add(X_32621, Value(2.6)), Value(0.5), Value(d_32622)}), listed({add(X_32621, Value(7.0)), Value(0.95), Value(d_32622)}), listed({add(X_32621, Value(7.0)), Value(1.2), Value(d_32622)}), listed({add(X_32621, Value(2.6)), Value(1.35), Value(d_32622)})}), ({ const Value t63849[] = {c2_32623, Value(0.94)}; call(G.dim6_3307, undefined, t63849, uint32_t(2)); })}; invoke(t63847, NM(644), SITE(39174), t63848, uint32_t(2)); }); });
(void)({ const Value t63850 = K_32620; ({ const Value t63851[] = {listed({listed({add(X_32621, Value(6.4)), Value(1.1), Value(d_32622)}), listed({add(X_32621, Value(7.0)), Value(1.1), Value(d_32622)}), listed({add(X_32621, Value(7.1)), Value(2.3), Value(d_32622)}), listed({add(X_32621, Value(6.6)), Value(2.3), Value(d_32622)})}), ({ const Value t63852[] = {c2_32623, Value(0.9)}; call(G.dim6_3307, undefined, t63852, uint32_t(2)); })}; invoke(t63850, NM(644), SITE(39175), t63851, uint32_t(2)); }); });
(void)({ const Value t63853 = K_32620; ({ const Value t63854[] = {add(X_32621, Value(6.3)), add(X_32621, Value(7.2)), Value(2.25), Value(2.33), Value((d_32622 - 0.8)), c2_32623}; invoke(t63853, NM(341), SITE(39176), t63854, uint32_t(6)); }); });
(void)({ const Value t63855 = K_32620; ({ const Value t63856[] = {add(X_32621, Value(1.0)), add(X_32621, Value(2.4)), Value(0.98), Value(1.3), Value((d_32622 - 0.02)), get(G.C2_3308, NM(266), SITE(39177))}; invoke(t63855, NM(341), SITE(39178), t63856, uint32_t(6)); }); });
(void)({ const Value t63857 = K_32620; ({ const Value t63858[] = {add(X_32621, Value(2.2)), add(X_32621, Value(3.0)), Value((d_32622 - 5.5)), Value((d_32622 + 6.0)), Value(1.75), Value(1.4), ({ const Value t63859[] = {c2_32623, Value(1.04)}; call(G.dim6_3307, undefined, t63859, uint32_t(2)); })}; invoke(t63857, NM(418), SITE(39179), t63858, uint32_t(7)); }); });
(void)({ const Value t63860 = K_32620; ({ const Value t63861[] = {add(X_32621, Value(1.9)), Value(0.25), Value(0.25), Value((d_32622 - 0.02)), get(G.C2_3308, NM(750), SITE(39180))}; invoke(t63860, NM(231), SITE(39181), t63861, uint32_t(5)); }); });
return undefined;
}
// function 104747
Value w3842(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32754 = c[0]; Value X_32755 = c[1]; Value h4_32756 = c[2]; 
double l_32757 = (13.0 + (17.0 * num(({ const Value t64107[] = {Value(0.0)}; call(h4_32756, undefined, t64107, uint32_t(1)); })))); Value a3_32758 = add(X_32755, Value((20.0 * num(({ const Value t64108[] = {Value(1.0)}; call(h4_32756, undefined, t64108, uint32_t(1)); }))))); Value v_32759 = ({ Value t64109 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t64109, Jmod((Jmod(num(i_32754), 5.0) + 5.0), 5.0)); });
if (!equal(i_32754, Value(0.0))) {
(void)f3838(a3_32758, l_32757, L3_32661, (num(R3_32662) - num(L3_32661)), v_32759, h4_32756, 0.55, out10_32660);
}
return undefined;
}
// function 104998
Value w3881(const Call& c) { (void)c;   const Value q2_32988 = c.fn->held_()[0]; const Value r_32989 = c.fn->held_()[1];  Value v_32992 = c[0]; 
return Value((({ double t64442 = (num(element(q2_32988, 1.0)) - num(v_32992)); (t64442 * (num(element(r_32989, 1.0)) - num(v_32992))); }) < 0.0));
}
// function 107043
Value w3924(const Call& c) { (void)c;   const Value r_33409 = c.fn->held_()[0];  const Value t65348 = listOf(c[0]); Value x_33417 = element(t65348, 0.0); Value y_33418 = element(t65348, 1.0); 
return Value((((less(x_33417, get(r_33409, NM(222), SITE(39979)), 1) && less(x_33417, get(r_33409, NM(223), SITE(39980)), 0)) && less(y_33418, Value((num(get(r_33409, NM(224), SITE(39981))) - 0.1)), 1)) && less(y_33418, get(r_33409, NM(225), SITE(39982)), 0)));
}
// nor 107629
Value f3991(Value x_33758, double y_33759, double b_33760, Box* ex_33595, Box* eb_33596) { 
Value v_33761 = listed({Value(({ double t66073 = (num(element(ex_33595->v, 0.0)) * num(x_33758)); (t66073 + (num(element(eb_33596->v, 0.0)) * b_33760)); })), Value(y_33759), Value(({ double t66074 = (num(element(ex_33595->v, 1.0)) * num(x_33758)); (t66074 + (num(element(eb_33596->v, 1.0)) * b_33760)); }))}); double g_33762 = num(({ const Value t66077 = ({ const Value t66075 = global(NM(14), SITE(40730)); ({ Arr* t66076 = array(1); spread(t66076, v_33761); const Value t66076r = invoke(t66075, NM(1725), SITE(40731), t66076->a, uint32_t(t66076->n)); keep(t66076); t66076r; }); }); truthy(t66077) ? t66077 : Value(1.0); }));
return ({ const Value t66078 = v_33761; ({ const Value t66079[] = {Value(function(w3992, "", 1, {Value(g_33762)}, 2))}; invoke(t66078, NM(16), SITE(40732), t66079, uint32_t(1)); }); });
}
// function 107792
Value w4028(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_33930 = num(c.fn->held_()[1]);   
return Value((num(B12_33600->v) - o_33930));
}
// function 108092
Value w4068(const Call& c) { (void)c;     Value s2_34168 = c[0]; Value i_34169 = c[1]; 
(void)({ const Value t66591 = i_34169; set(s2_34168, NM(1730), t66591, SITE(41144)); t66591; });
return undefined;
}
// function 108716
Value w4129(const Call& c) { Globals& G = *now_; (void)c;   const double j_34582 = num(c.fn->held_()[0]); const double m3_34583 = num(c.fn->held_()[1]);  Value e_34587 = c[0]; 
return Value(double(i32(num(({ Value t67246 = element(element(G.HEAT_3485, j_34582), e_34587); add(t67246, Value((({ Value t67245 = element(element(G.HEAT_3485, (j_34582 + 1.0)), e_34587); (num(t67245) - num(element(element(G.HEAT_3485, j_34582), e_34587))); }) * m3_34583))); }))) | i32(0.0)));
}
// own8 109401
bool f4190(Value X_34890, double a2_34767, Value b_34768) { 
return (less(X_34890, Value(a2_34767), 3) && less(X_34890, b_34768, 0));
}
// function 113385
Value w4444(const Call& c) { (void)c;   const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36459 = c[0]; 
return ({ Value t70812 = element(p_36459, 2.0); f4420(t70812, element(p_36459, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// function 113506
Value w4475(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value O2_36342 = c.fn->held_()[1];  Value z_36561 = c[0]; 
return (less(z_36561, element(({ const Value t70933 = get(E2_36100, NM(652), SITE(43838)); ({ const Value t70934[] = {Value((-1.0))}; invoke(t70933, NM(53), SITE(43839), t70934, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_36100, NM(206), SITE(43837))) ? ({ const Value t70928[] = {get(E2_36100, NM(206), SITE(43834)), z_36561}; call(G.line4_3621, undefined, t70928, uint32_t(2)); }) : Value(({ Value t70932 = ({ const Value t70929[] = {get(E2_36100, NM(652), SITE(43835)), z_36561}; call(G.line4_3621, undefined, t70929, uint32_t(2)); }); Jmax(num(t70932), num(element(({ const Value t70930 = O2_36342; ({ const Value t70931[] = {Value(Jmax(1.0, num(z_36561)))}; invoke(t70930, NM(53), SITE(43836), t70931, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// lamps3 113855
Value f4542(Value l_37049, double dir_37050, Value V3_36150, Value len2_36112, Value E2_36100) { 
return ({ const Value t71133 = l_37049; ({ const Value t71134[] = {Value(function(w4543, "", 1, {Value(dir_37050), V3_36150, len2_36112, E2_36100}, 2))}; invoke(t71133, NM(16), SITE(43911), t71134, uint32_t(1)); }); });
}
// free 113863
Value w4550(const Call& c) { (void)c;   const Value gl_36098 = c.fn->held_()[0]; const Value tex2_36152 = c.fn->held_()[1];   
(void)({ const Value t71146 = gl_36098; ({ const Value t71147[] = {tex2_36152}; invoke(t71146, NM(928), SITE(43930), t71147, uint32_t(1)); }); });
return undefined;
}
// voice 142610
Value f4780(Value car3_38424, Value opt_38425, Value launch_38426, Value pos_38427, Value finish2_38428) { Globals& G = *now_; 
double n3_38429 = ((num(lengthOf(pos_38427, SITE(45736))) - 1.0) * 2.0); Value rpm_38430 = Value(array()); Value gas_38431 = Value(array()); double K_38432 = (30.0 / M_PI); Value start3_38433 = ({ Value t74335 = get(car3_38424, NM(1864), SITE(45737)); add(t74335, Value((num(launch_38426) * ({ Value t74334 = get(car3_38424, NM(1845), SITE(45738)); (num(t74334) - num(get(car3_38424, NM(1864), SITE(45739)))); })))); });
double g_38434 = 0.0; double swap3_38435 = 0.0; double from3_38436 = 0.0;

{ double k_38439 = 0.0;
for (; (k_38439 <= n3_38429); (k_38439 = (k_38439 + 1.0))) {
{
double v_38440 = Jmax(0.0, f4781(k_38439, pos_38427)); Value gone2_38441 = ({ const Value t74337[] = {pos_38427, Value((k_38439 / 2.0))}; call(G.at11_4363, undefined, t74337, uint32_t(2)); }); bool past_38442 = less(gone2_38441, finish2_38428, 3);
double r_38443 = ((v_38440 * num(({ Value t74338 = get(car3_38424, NM(1865), SITE(45740)); element(t74338, g_38434); }))) * K_38432);
if ((((!past_38442 && ({ double t74339 = g_38434; (t74339 < (num(lengthOf(get(car3_38424, NM(1865), SITE(45741)), SITE(45742))) - 1.0)); })) && ({ double t74341 = r_38443; less(Value(t74341), ({ const Value t74340 = element(opt_38425, g_38434); truthy(t74340) ? t74340 : Value((num(get(car3_38424, NM(1845), SITE(45743))) * 0.97)); }), 1); })) && !truthy(swap3_38435))) {
{
(void)(from3_38436 = r_38443);
(g_38434 = (g_38434 + 1.0));
(void)(swap3_38435 = Jmax(2.0, Jround((num(add(get(car3_38424, NM(242), SITE(45744)), Value(0.1))) * 20.0))));
(void)(r_38443 = ((v_38440 * num(({ Value t74342 = get(car3_38424, NM(1865), SITE(45745)); element(t74342, g_38434); }))) * K_38432));
}
}
if (((past_38442 && (g_38434 > 0.0)) && ({ double t74343 = r_38443; (t74343 < (num(get(car3_38424, NM(1845), SITE(45746))) * 0.35)); }))) {
{
(g_38434 = (g_38434 - 1.0));
(void)(r_38443 = ((v_38440 * num(({ Value t74344 = get(car3_38424, NM(1865), SITE(45747)); element(t74344, g_38434); }))) * K_38432));
}
}
if (truthy(swap3_38435)) {
{
double left_38444 = ({ double t74345 = swap3_38435; (t74345 / Jmax(2.0, Jround((num(add(get(car3_38424, NM(242), SITE(45748)), Value(0.1))) * 20.0)))); });
(void)(r_38443 = ({ double t74347 = r_38443; (t74347 + ((({ double t74346 = from3_38436; (t74346 - r_38443); }) * left_38444) * 0.8)); }));
(swap3_38435 = (swap3_38435 - 1.0));
(void)({ const Value t74348 = gas_38431; ({ const Value t74349[] = {Value(0.05)}; invoke(t74348, NM(2), SITE(45749), t74349, uint32_t(1)); }); });
}
} else {
(void)({ const Value t74350 = gas_38431; ({ const Value t74351[] = {Value((past_38442 ? 0.0 : 1.0))}; invoke(t74350, NM(2), SITE(45750), t74351, uint32_t(1)); }); });
}
if (((g_38434 == 0.0) && !past_38442)) {
(void)(r_38443 = ({ double t74352 = r_38443; Jmax(t74352, (num(start3_38433) * Jmax(0.8, (1.0 - (k_38439 * 0.01))))); }));
}
(void)({ const Value t74353 = rpm_38430; ({ const Value t74354[] = {Value(({ Value t74355 = get(car3_38424, NM(1864), SITE(45751)); Jmax(num(t74355), r_38443); }))}; invoke(t74353, NM(2), SITE(45752), t74354, uint32_t(1)); }); });
}
} }
return made(SHAPE(685), {rpm_38430, gas_38431});
}
// order3 145955
Value f4785(Value songs_38461, Value rnd5_38463) { Globals& G = *now_; 
Value left_38469 = ({ const Value t74394[] = {songs_38461, rnd5_38463}; call(G.mix15_4446, undefined, t74394, uint32_t(2)); }); Value out10_38470 = Value(array());
while (truthy(lengthOf(left_38469, SITE(45774)))) {
{
Value n3_38471 = Value(object()); Value was_38472 = ({ const Value t74395 = out10_38470; ({ const Value t74396[] = {Value((-1.0))}; invoke(t74395, NM(53), SITE(45775), t74396, uint32_t(1)); }); });
for (Walk t74397(left_38469); t74397.next();) { Value q3_38476 = t74397.now();
(void)({ Value t74400 = get(q3_38476, NM(22), SITE(45777)); ({ const Value t74399 = add(({ const Value t74398 = element(n3_38471, get(q3_38476, NM(22), SITE(45776))); truthy(t74398) ? t74398 : Value(0.0); }), Value(1.0)); put(n3_38471, t74400, t74399); t74399; }); });
}
Value must_38473 = ({ const Value t74401 = left_38469; ({ const Value t74402[] = {Value(function(w4786, "", 1, {n3_38471, left_38469}, 2))}; invoke(t74401, NM(52), SITE(45778), t74402, uint32_t(1)); }); }); Value free4_38474 = ({ const Value t74403 = (truthy(lengthOf(must_38473, SITE(45779))) ? must_38473 : left_38469); ({ const Value t74404[] = {Value(function(w4787, "", 1, {was_38472}, 2))}; invoke(t74403, NM(52), SITE(45780), t74404, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_38474, SITE(45781)))) {
return null;
}
Value q2_38475 = ({ const Value t74407 = ({ const Value t74405 = free4_38474; ({ const Value t74406[] = {Value(function(w4788, "", 1, {was_38472}, 2))}; invoke(t74405, NM(355), SITE(45782), t74406, uint32_t(1)); }); }); !t74407.none() ? t74407 : element(free4_38474, 0.0); });
(void)({ const Value t74408 = out10_38470; ({ const Value t74409[] = {element(({ const Value t74410 = left_38469; ({ const Value t74411[] = {({ const Value t74412 = left_38469; ({ const Value t74413[] = {q2_38475}; invoke(t74412, NM(357), SITE(45783), t74413, uint32_t(1)); }); }), Value(1.0)}; invoke(t74410, NM(318), SITE(45784), t74411, uint32_t(2)); }); }), 0.0)}; invoke(t74408, NM(2), SITE(45785), t74409, uint32_t(1)); }); });
}
}
return ((({ Value t74416 = get(element(out10_38470, 0.0), NM(22), SITE(45786)); equal(t74416, get(({ const Value t74414 = out10_38470; ({ const Value t74415[] = {Value((-1.0))}; invoke(t74414, NM(53), SITE(45787), t74415, uint32_t(1)); }); }), NM(22), SITE(45788))); }) && less(lengthOf(out10_38470, SITE(45789)), Value(1.0), 1)) ? null : out10_38470);
}
// turned2 150316
double f4801(Value beta_38535, Value gamma_38536, Value angle_38537) { Globals& G = *now_; 
double b_38538 = (num(beta_38535) * G.RAD11_4538); double g_38539 = (num(gamma_38536) * G.RAD11_4538); double x_38540 = (std::cos(b_38538) * std::sin(g_38539)); double y_38541 = (-std::sin(b_38538)); double a2_38542 = (num(angle_38537) * G.RAD11_4538);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_38540 * std::cos(a2_38542)) - (y_38541 * std::sin(a2_38542)))))) / G.RAD11_4538);
}
// function 151261
Value w4897(const Call& c) { (void)c;     Value x2_38915 = c[0]; 
return get(x2_38915, NM(531), SITE(46795));
}
// function 153228
Value w5005(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39272 = c.fn->held_()[0];  Value c2_39279 = c[0]; 
return ({ const Value t76287 = ({ const Value t76285[] = {get(c2_39279, NM(110), SITE(47578))}; call(G.roadable_4691, undefined, t76285, uint32_t(1)); }); !truthy(t76287) ? t76287 : ({ const Value t76286[] = {s2_39272, c2_39279}; call(G.ready6_4716, undefined, t76286, uint32_t(2)); }); });
}
// function 155331
Value w5145(const Call& c) { (void)c;     Value l_39786 = c[0]; 
return Value(equal(get(l_39786, NM(1019), SITE(49699)), TX(3025)));
}
// view9 155670
Value w5214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39957 = c[0]; Value t79067 = c[1]; if (t79067.undef()) t79067 = TX(2892); Value screen5_39958 = t79067; Value arg_39959 = c[2]; 
Value v_39960 = (truthy(get(s2_39957, NM(1994), SITE(50361))) ? ({ const Value t79068 = G.V2_4869; ({ const Value t79069[] = {s2_39957}; invoke(t79068, NM(1994), SITE(50352), t79069, uint32_t(1)); }); }) : (truthy(get(s2_39957, NM(479), SITE(50360))) ? ({ const Value t79070 = G.V2_4869; ({ const Value t79071[] = {s2_39957}; invoke(t79070, NM(1346), SITE(50353), t79071, uint32_t(1)); }); }) : (truthy(get(s2_39957, NM(2035), SITE(50359))) ? (equal(get(get(s2_39957, NM(2035), SITE(50356)), NM(1756), SITE(50357)), TX(512)) ? ({ const Value t79072 = G.V2_4869; ({ const Value t79073[] = {s2_39957}; invoke(t79072, NM(48), SITE(50354), t79073, uint32_t(1)); }); }) : ({ const Value t79074 = G.V2_4869; ({ const Value t79075[] = {s2_39957}; invoke(t79074, NM(2165), SITE(50355), t79075, uint32_t(1)); }); })) : ({ const Value t79077 = ({ const Value t79076 = element(G.V2_4869, screen5_39958); truthy(t79076) ? t79076 : get(G.V2_4869, NM(1901), SITE(50358)); }); ({ const Value t79078[] = {s2_39957, arg_39959}; call(t79077, undefined, t79078, uint32_t(2)); }); }))));
(void)({ const Value t79080 = v_39960; Value t79079 = get(t79080, NM(1836), SITE(50362)); if (!truthy(t79079)) { t79079 = ({ const Value t79081[] = {s2_39957}; call(G.base9_4865, undefined, t79081, uint32_t(1)); }); set(t79080, NM(1836), t79079, SITE(50363)); } t79079; });
(void)({ const Value t79083 = v_39960; Value t79082 = get(t79083, NM(1956), SITE(50364)); if (!truthy(t79082)) { t79082 = Value(array()); set(t79083, NM(1956), t79082, SITE(50365)); } t79082; });
for (Walk t79084(get(v_39960, NM(1956), SITE(50366))); t79084.next();) { Value g_39961 = t79084.now();
(void)({ const Value t79087 = ({ const Value t79085 = get(g_39961, NM(1953), SITE(50367)); ({ const Value t79086[] = {Value(function(w5215, "", 1, {s2_39957}, 2))}; invoke(t79085, NM(16), SITE(50368), t79086, uint32_t(1)); }); }); set(g_39961, NM(1953), t79087, SITE(50369)); t79087; });
}
return v_39960;
}
// bury 156741
Value f5287(Value m3_40232, double y_40233, Value f3_40234, double rot_40235, double sc_40236, Value p_40218, Value X_40221, Value g_40222, Value k_40220) { if (missing(rot_40235)) rot_40235 = 0.0; if (missing(sc_40236)) sc_40236 = 1.0; 
return ({ const Value t79732 = p_40218; ({ const Value t79733[] = {({ const Value t79734[] = {m3_40232}; call(X_40221, undefined, t79734, uint32_t(1)); }), add(g_40222, Value((y_40233 * num(k_40220)))), Value(function(w5288, "", 1, {f3_40234, Value(rot_40235), Value(sc_40236)}, 2))}; invoke(t79732, NM(53), SITE(50754), t79733, uint32_t(3)); }); });
}
// function 157234
Value w5307(const Call& c) { (void)c;     Value q2_40331 = c[0]; 
return listed({get(q2_40331, NM(49), SITE(50911)), q2_40331});
}
// function 157630
Value w5348(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40473 = c[0]; 
return ({ const Value t80197[] = {p2_40473}; call(G.silencer_1520, undefined, t80197, uint32_t(1)); });
}
// function 157968
Value w5370(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40579 = c[0]; 
for (Walk t80424(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t80424.next();) { const Value t80425 = listOf(t80424.now()); Value a2_40580 = element(t80425, 0.0); Value b_40581 = element(t80425, 1.0); Value r_40582 = element(t80425, 2.0); Value n3_40583 = element(t80425, 3.0);
{
{ double q3_40584 = 0.0;
for (; less(Value(q3_40584), n3_40583, 0); (q3_40584 = (q3_40584 + 1.0))) {
(void)({ const Value t80427 = p2_40579; ({ const Value t80428[] = {a2_40580, b_40581, Value(function(w5371, "", 1, {r_40582}, 2)), Value((({ double t80429 = q3_40584; (t80429 * num(G.TAU71_4945)); }) / num(n3_40583)))}; invoke(t80427, NM(431), SITE(51200), t80428, uint32_t(4)); }); });
} }
(void)({ const Value t80430 = p2_40579; ({ const Value t80431[] = {a2_40580, b_40581, r_40582, TX(3984), TX(3874), Value(0.006)}; invoke(t80430, NM(112), SITE(51201), t80431, uint32_t(6)); }); });
(void)({ const Value t80432 = p2_40579; ({ const Value t80433[] = {a2_40580, b_40581, Value((num(r_40582) * 0.3)), TX(3985), Value(0.0)}; invoke(t80432, NM(112), SITE(51202), t80433, uint32_t(5)); }); });
}
}
return undefined;
}
// function 158200
Value w5400(const Call& c) { (void)c;   const Value d_40644 = c.fn->held_()[0];  Value q2_40653 = c[0]; 
return Value((num(q2_40653) * (0.2 + (0.8 * num(d_40644)))));
}
// swap 158531
Value f5431(Value c2_40751) { Globals& G = *now_; 
const Value t80860 = c2_40751; needObject(t80860); Value G16_40752 = get(t80860, NM(425), SITE(51427)); Value i1_40753 = ({ const Value t80861 = get(c2_40751, NM(2197), SITE(51428)); !t80861.none() ? t80861 : get(G16_40752, NM(110), SITE(51429)); }); Value i2_40754 = ({ const Value t80862 = get(c2_40751, NM(2198), SITE(51430)); !t80862.none() ? t80862 : get(G16_40752, NM(110), SITE(51431)); }); Value H1_40755 = element(({ const Value t80863[] = {i1_40753}; call(G.engineSize_1516, undefined, t80863, uint32_t(1)); }), 1.0); Value H22_40756 = element(({ const Value t80864[] = {i2_40754}; call(G.engineSize_1516, undefined, t80864, uint32_t(1)); }), 1.0); Value d_40757 = ({ const Value t80865[] = {G16_40752}; call(G.side5_5002, undefined, t80865, uint32_t(1)); }); double y02_40758 = (0.24 + G.DECK3_4958); Value clear2_40759 = add(({ Value t80866 = get(G16_40752, NM(2181), SITE(51432)); add(t80866, Value(G.DECK3_4958)); }), Value(0.12)); Value far7_40760 = (less(d_40757, Value(0.0), 1) ? get(G16_40752, NM(532), SITE(51433)) : get(G16_40752, NM(534), SITE(51434))); Value mx_40761 = add(far7_40760, Value((num(d_40757) * 0.62))); Value near13_40762 = listed({({ Value t80867 = get(G16_40752, NM(1916), SITE(51435)); add(t80867, Value((num(d_40757) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_40763 = listed({get(G16_40752, NM(128), SITE(51436)), Value(1.25), Value(1.05)});
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5432, "view", 1, {near13_40762, all6_40763}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2885), TX(2742)}), listed({Value(8.7), TX(2885), TX(2750)}), listed({Value(11.3), TX(2885), TX(4084)})}), ({ Arr* t80868 = array(6); spread(t80868, ({ const Value t80869[] = {Value(0.3), Value(2.1)}; call(G.hauled_5005, undefined, t80869, uint32_t(2)); })); t80868->push(listed({Value(2.36), TX(3939), Value((-5.0)), Value(0.5), Value(3.64)})); t80868->push(listed({Value(3.86), TX(3939), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t80868, ({ const Value t80870[] = {Value(5.4), Value(7.0)}; call(G.hauled_5005, undefined, t80870, uint32_t(2)); })); t80868->push(listed({Value(7.58), TX(3939), Value((-5.0)), Value(0.5), Value(8.53)})); t80868->push(listed({Value(11.4), TX(791)})); Value{t80868}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5433, "at", 1, {Value(y02_40758), clear2_40759, far7_40760, d_40757, mx_40761, G16_40752, i1_40753, i2_40754, H1_40755, H22_40756}, 0))});
}
Value w5431(const Call& c) { (void)c;  return Value(f5431(c[0])); }
// function 159094
Value w5479(const Call& c) { (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value R3_40816 = c.fn->held_()[1]; const Value dim12_40819 = c.fn->held_()[2]; const bool sn_40823 = truthy(c.fn->held_()[3]);  Value p2_40935 = c[0]; 
{ double a2_40936 = 0.0;
for (; (a2_40936 < L3_40822); (void)(a2_40936 = (a2_40936 + 0.05))) {
if (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t81534 = p2_40935; ({ const Value t81535[] = {listed({listed({Value(a2_40936), Value((-0.01))}), listed({Value(({ double t81536 = a2_40936; (t81536 + (0.02 * (num(call(R3_40816, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_40816, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t81537[] = {(sn_40823 ? TX(4104) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim12_40819, undefined, t81537, uint32_t(1)); }), Value(0.008)}; invoke(t81534, NM(183), SITE(51747), t81535, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159765
Value w5525(const Call& c) { (void)c;     Value p3_41064 = c[0]; 
(void)({ const Value t81979 = p3_41064; ({ const Value t81980[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4045), Value(1.0), Value(0.008)}; invoke(t81979, NM(126), SITE(51999), t81980, uint32_t(7)); }); });
(void)({ const Value t81981 = p3_41064; ({ const Value t81982[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81981, NM(126), SITE(52000), t81982, uint32_t(7)); }); });
(void)({ const Value t81983 = p3_41064; ({ const Value t81984[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4282), Value(0.0)}; invoke(t81983, NM(126), SITE(52001), t81984, uint32_t(6)); }); });
return undefined;
}
// function 161774
Value w5813(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42021 = c.fn->held_()[0]; const Value hx7_42028 = c.fn->held_()[1]; const Value hy2_42027 = c.fn->held_()[2];  Value p_42029 = c[0]; 
if (truthy(({ const Value t83912[] = {t_42021, Value(0.75), Value(3.12)}; call(G.on8_5147, undefined, t83912, uint32_t(3)); }))) {
(void)({ const Value t83913 = p_42029; ({ const Value t83914[] = {Value((num(hx7_42028) - 0.02)), Value((num(hy2_42027) - 0.05)), Value(function(w5814, "", 1, {t_42021}, 2)), Value((less(t_42021, Value(2.1), 0) ? ({ double t83916 = (0.14 * std::sin((num(t_42021) * 16.0))); (t83916 * num(({ const Value t83915[] = {t_42021, Value(1.2), Value(1.4)}; call(G.S21_5146, undefined, t83915, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t83917[] = {t_42021, Value(2.05), Value(2.3)}; call(G.on8_5147, undefined, t83917, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_42021) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t83913, NM(431), SITE(53184), t83914, uint32_t(6)); }); });
}
return undefined;
}
// hand2 164431
Value f5901(Value a2_42421, Value b_42422, Value t_42423, Value t0_42424, Value what_42425) { Globals& G = *now_; 
Value u_42426 = ({ const Value t84619[] = {t_42423, t0_42424, add(t0_42424, Value(0.9))}; call(G.S24_5232, undefined, t84619, uint32_t(3)); }); Value x_42427 = ({ const Value t84620[] = {({ Value t84621 = get(a2_42421, NM(7), SITE(53668)); add(t84621, Value((0.4 * num(get(a2_42421, NM(114), SITE(53669)))))); }), ({ Value t84622 = get(b_42422, NM(7), SITE(53670)); add(t84622, Value((0.4 * num(get(b_42422, NM(114), SITE(53671)))))); }), u_42426}; call(G.mix30_5229, undefined, t84620, uint32_t(3)); });
for (Walk t84623(listed({listed({a2_42421, Value((less(t_42423, Value((num(t0_42424) - 0.5)), 1) && less(t_42423, add(t0_42424, Value(1.0)), 0)))}), listed({b_42422, Value((less(t_42423, Value((num(t0_42424) - 0.2)), 1) && less(t_42423, add(t0_42424, Value(1.5)), 0)))})})); t84623.next();) { const Value t84624 = listOf(t84623.now()); Value m3_42428 = element(t84624, 0.0); Value k_42429 = element(t84624, 1.0);
if (truthy(k_42429)) {
{
(void)({ const Value t84625 = TX(61); set(m3_42428, NM(113), t84625, SITE(53672)); t84625; });
(void)f5323(m3_42428, (((less(u_42426, Value(0.0), 1) && less(u_42426, Value(1.0), 0)) || equal(m3_42428, (less(u_42426, Value(0.5), 0) ? a2_42421 : b_42422))) ? x_42427 : ({ Value t84626 = get(m3_42428, NM(7), SITE(53673)); add(t84626, Value((0.4 * num(get(m3_42428, NM(114), SITE(53674)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_42423, Value((num(t0_42424) - 0.5)), 1) && less(t_42423, add(t0_42424, Value(1.4)), 0)) ? Value(function(w5902, "", 1, {x_42427, what_42425}, 2)) : null);
}
// function 164492
Value w5914(const Call& c) { (void)c;   const Value G16_42460 = c.fn->held_()[0]; const Value d_42458 = c.fn->held_()[1]; const Value t_42477 = c.fn->held_()[2];  Value p2_42487 = c[0]; 
return f5883(p2_42487, G16_42460, get(d_42458, NM(235), SITE(53770)), t_42477);
}
// function 164546
Value w5929(const Call& c) { Globals& G = *now_; (void)c;   const Value d_42509 = c.fn->held_()[0];  Value l_42515 = c[0]; 
return ({ const Value t84815 = element(l_42515, 2.0); !truthy(t84815) ? t84815 : Value(!truthy(({ const Value t84814 = get(d_42509, NM(552), SITE(53833)); !truthy(t84814) ? t84814 : Value(({ Value t84813 = element(l_42515, 1.0); equal(t84813, ({ const Value t84812[] = {get(d_42509, NM(419), SITE(53834))}; call(G.HOST_5219, undefined, t84812, uint32_t(1)); })); })); }))); });
}
// function 164663
Value w5963(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42631 = c.fn->held_()[0]; const double B12_42627 = num(c.fn->held_()[1]); const Value d_42620 = c.fn->held_()[2];  Value p3_42652 = c[0]; 
return ({ const Value t84966[] = {p3_42652, Value(0.46), made(SHAPE(1023), {Value(less(t_42631, Value(B12_42627), 1)), Value(toStr(get(d_42620, NM(115), SITE(53926))))})}; call(G.trophy_5262, undefined, t84966, uint32_t(3)); });
}
// function 172610
Value w6016(const Call& c) { (void)c;   const Value d_42881 = c.fn->held_()[0];  Value r_42888 = c[0]; Value k_42889 = c[1]; 
return Value((((num(element(get(d_42881, NM(1), SITE(54419)), k_42889)) * num(r_42888)) * M_PI) / 30000.0));
}
// openSheet 174371
Value f6061(Value k_43039, Value again3_43040) { Globals& G = *now_; 
(void)(G.sheet9_5780 = ((!truthy(again3_43040) && equal(G.sheet9_5780, k_43039)) ? TX(2) : k_43039));
(void)({ Value t86240 = G.shEl_5783; ({ const bool t86239 = !truthy(G.sheet9_5780); set(t86240, NM(952), Value(t86239), SITE(55203)); t86239; }); });
if (!truthy(G.sheet9_5780)) {
return undefined;
}
(void)(G.laid2_5782 = call(G.flatWay_5789, undefined, nullptr, uint32_t(0)));
if ((!equal(k_43039, TX(2974)) && !equal(k_43039, TX(4414)))) {
(void)(G.last5_5781 = k_43039);
}
Value y_43041 = (truthy(again3_43040) ? ({ Value t86242; t86242 = ({ const Value t86245 = ({ const Value t86243 = G.shEl_5783; ({ const Value t86244[] = {TX(4834)}; invoke(t86243, NM(2369), SITE(55204), t86244, uint32_t(1)); }); }); if (t86245.none()) goto L86241; get(t86245, NM(2370), SITE(55205)); }); L86241: t86242; }) : Value(0.0));
(void)({ const Value t86246 = get(G.shEl_5783, NM(18), SITE(55206)); ({ const Value t86247[] = {TX(1268), Value(((equal(k_43039, TX(1268)) && equal(get(G.S36_5584, NM(1019), SITE(55207)), TX(2787))) && !truthy(get(G.S36_5584, NM(1784), SITE(55208)))))}; invoke(t86246, NM(19), SITE(55209), t86247, uint32_t(2)); }); });
(void)({ Value t86258 = G.shEl_5783; ({ const Value t86257 = (equal(k_43039, TX(2974)) ? glue({TX(4835), ({ const Value t86248 = G.PAGE_5797; invoke(t86248, NM(422), SITE(55210), nullptr, uint32_t(0)); }), TX(2694)}) : glue({TX(4836), ({ const Value t86251 = ({ const Value t86249 = G.PAGES2_5784; ({ const Value t86250[] = {Value(function(w6062, "", 1, {k_43039}, 2))}; invoke(t86249, NM(16), SITE(55211), t86250, uint32_t(1)); }); }); ({ const Value t86252[] = {TX(2)}; invoke(t86251, NM(17), SITE(55212), t86252, uint32_t(1)); }); }), TX(4837), (truthy(({ const Value t86253 = get(G.S36_5584, NM(1784), SITE(55213)); !truthy(t86253) ? t86253 : element(G.INRACE_5787, k_43039); })) ? glue({TX(4838), call(G.raceLine_5788, undefined, nullptr, uint32_t(0)), TX(2649)}) : TX(2)), ({ const Value t86254 = G.PAGE_5797; const Value t86255 = element(t86254, k_43039); call(t86255, t86254, nullptr, uint32_t(0)); }), TX(2694), ({ const Value t86256[] = {k_43039}; call(G.footer_5825, undefined, t86256, uint32_t(1)); })})); set(t86258, NM(2351), t86257, SITE(55214)); t86257; }); });
(void)({ Value t86263 = ({ const Value t86260 = G.shEl_5783; ({ const Value t86261[] = {TX(4834)}; invoke(t86260, NM(2369), SITE(55215), t86261, uint32_t(1)); }); }); ({ const Value t86262 = ({ const Value t86259 = y_43041; truthy(t86259) ? t86259 : Value(0.0); }); set(t86263, NM(2370), t86262, SITE(55216)); t86262; }); });
(void)call(G.labels_5827, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6061(const Call& c) { (void)c;  return Value(f6061(c[0], c[1])); }
// function 12
Value w6106(const Call& c) { (void)c;   const Value no_43183 = c.fn->held_()[0];   
return made(SHAPE(1077), {Value(false), no_43183, no_43183});
}
// tank 29
Value w6117(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_191;
}
// spot6 1128
Value f6265(Value i_43781, Value clk2_43698, Value mix40_43699, Value a0_43754, Value a1_43755, double n3_43769, Value x_43750, Value r_43752, Value q2_43760, Value y_43751) { 
Value a2_43782 = ({ const Value t88694[] = {({ const Value t88695[] = {a0_43754, a1_43755, Value((num(i_43781) / n3_43769))}; call(mix40_43699, undefined, t88695, uint32_t(3)); })}; call(clk2_43698, undefined, t88694, uint32_t(1)); });
return listed({add(x_43750, Value(((std::cos(num(a2_43782)) * num(r_43752)) * num(q2_43760)))), add(y_43751, Value(((std::sin(num(a2_43782)) * num(r_43752)) * num(q2_43760))))});
}
// live 1448
Value w6295(const Call& c) { (void)c;   const Value fuel2_43704 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value volt2_43706 = c.fn->held_()[3]; const Value SOFT8_43716 = c.fn->held_()[4];  Value p_43929 = c[0]; Value S37_43930 = c[1]; Value D9_43931 = c[2]; Value v_43932 = c[3]; 
Value t_43933 = get(v_43932, NM(122), SITE(57987));
double y_43934 = (12.0 - (76.0 * num(({ const Value t89165[] = {t_43933, D9_43931}; call(fuel2_43704, undefined, t89165, uint32_t(2)); }))));
(void)({ const Value t89166 = p_43929; ({ const Value t89167[] = {Value(81.0), Value((y_43934 - 1.4)), Value(12.0), Value(2.8), TX(5314)}; invoke(t89166, NM(214), SITE(57988), t89167, uint32_t(5)); }); });
(void)({ const Value t89168 = p_43929; ({ const Value t89169[] = {Value(114.0), Value((-34.0)), ({ const Value t89170[] = {Value(((-44.0) + (88.0 * num(({ const Value t89171[] = {({ const Value t89172[] = {t_43933}; call(volt2_43706, undefined, t89172, uint32_t(1)); })}; call(clamp52_43700, undefined, t89171, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89170, uint32_t(1)); }), TX(934), Value(25.0), Value(1.8), TX(5308), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89168, NM(552), SITE(57989), t89169, uint32_t(9)); }); });
(void)({ const Value t89173 = p_43929; ({ const Value t89174[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5315), ({ const Value t89175 = get(v_43932, NM(101), SITE(57990)); !truthy(t89175) ? t89175 : Value(!truthy(get(t_43933, NM(2322), SITE(57991)))); }), TX(5304)}; invoke(t89173, NM(257), SITE(57992), t89174, uint32_t(6)); }); });
(void)f6257(p_43929, get(v_43932, NM(899), SITE(57993)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5308), TX(5316), SOFT8_43716);
(void)({ const Value t89176 = p_43929; ({ const Value t89177[] = {get(v_43932, NM(2517), SITE(57994)), Value((-34.0)), Value(50.4), Value(7.0), TX(5311), made(SHAPE(1117), {Value(1.0), Value(40.0)})}; invoke(t89176, NM(37), SITE(57995), t89177, uint32_t(6)); }); });
(void)({ const Value t89178 = p_43929; ({ const Value t89179[] = {get(v_43932, NM(35), SITE(57996)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t89180 = v_43932; ({ const Value t89181[] = {TX(5308), TX(5317)}; invoke(t89180, NM(239), SITE(57997), t89181, uint32_t(2)); }); }), ({ Obj* t89182 = object(2); copyInto(t89182, SOFT8_43716); t89182->put(NM(2461), Value(18.0)); Value{t89182}; })}; invoke(t89178, NM(2508), SITE(57998), t89179, uint32_t(6)); }); });
(void)({ const Value t89183 = p_43929; ({ const Value t89184[] = {Value((-34.0)), Value((-14.0)), ({ const Value t89185 = p_43929; ({ const Value t89186[] = {S37_43930, get(v_43932, NM(0), SITE(57999))}; invoke(t89185, NM(1385), SITE(58000), t89186, uint32_t(2)); }); }), TX(934), Value(62.0), Value(2.8), TX(5318), Value(12.0)}; invoke(t89183, NM(552), SITE(58001), t89184, uint32_t(8)); }); });
(void)({ const Value t89187 = p_43929; ({ const Value t89188[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5312)}; invoke(t89187, NM(231), SITE(58002), t89188, uint32_t(4)); }); });
return undefined;
}
// live 1850
Value w6319(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44128 = c[0]; Value S37_44129 = c[1]; Value D9_44130 = c[2]; Value v_44131 = c[3]; 
Value t_44132 = get(v_44131, NM(122), SITE(58312)); Value N8_44133 = TX(5441); Value hub2_44134 = TX(5442);
(void)({ const Value t89727 = listed({({ const Value t89724[] = {t_44132, D9_44130}; call(fuel2_43704, undefined, t89724, uint32_t(2)); }), ({ const Value t89725[] = {t_44132}; call(water5_43703, undefined, t89725, uint32_t(1)); }), ({ const Value t89726[] = {t_44132}; call(oilP2_43701, undefined, t89726, uint32_t(1)); })}); ({ const Value t89728[] = {Value(function(w6320, "", 2, {p_44128, clk2_43698, clamp52_43700, N8_44133, hub2_44134, self}, 2))}; invoke(t89727, NM(21), SITE(58313), t89728, uint32_t(1)); }); });
(void)f6257(p_44128, get(v_44131, NM(899), SITE(58314)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t89731 = get(v_44131, NM(35), SITE(58315)); f6257(p_44128, t89731, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t89729 = v_44131; ({ const Value t89730[] = {TX(5156), TX(5177)}; invoke(t89729, NM(239), SITE(58316), t89730, uint32_t(2)); }); }), undefined, SOFT8_43716); });
for (Walk t89732(listed({listed({Value((-96.0)), ({ const Value t89734[] = {Value(((-132.0) + (264.0 * num(f6262(v_44131, f6258(D9_44130, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89734, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t89735 = p_44128; ({ const Value t89736[] = {S37_44129, get(v_44131, NM(0), SITE(58317))}; invoke(t89735, NM(1385), SITE(58318), t89736, uint32_t(2)); }); })})})); t89732.next();) { const Value t89733 = listOf(t89732.now()); Value X_44139 = element(t89733, 0.0); Value w_44140 = element(t89733, 1.0);
{
(void)({ const Value t89737 = p_44128; ({ const Value t89738[] = {X_44139, Value((-6.0)), w_44140, TX(5178), Value(52.0), Value(3.8), N8_44133, Value(8.0)}; invoke(t89737, NM(552), SITE(58319), t89738, uint32_t(8)); }); });
(void)({ const Value t89739 = p_44128; ({ const Value t89740[] = {X_44139, Value((-6.0)), Value(7.4), hub2_44134}; invoke(t89739, NM(231), SITE(58320), t89740, uint32_t(4)); }); });
(void)({ const Value t89741 = p_44128; ({ const Value t89742[] = {X_44139, Value((-6.0)), Value(7.4), Value(1.0), TX(5443)}; invoke(t89741, NM(47), SITE(58321), t89742, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2837
Value w6403(const Call& c) { (void)c;     Value r_44752 = c[0]; 
return Value((std::ceil(((num(r_44752) * 1.1) / 1000.0)) * 1000.0));
}
// wood 4489
Value w6531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45541 = c[0]; Value t_45542 = c[1]; Value w_45543 = c[2]; Value h4_45544 = c[3]; 
(void)({ const Value t92718 = get(self, NM(7), SITE(60127)); invoke(t92718, NM(159), SITE(60128), nullptr, uint32_t(0)); });
(void)({ const Value t92719 = get(self, NM(7), SITE(60129)); ({ const Value t92720[] = {l_45541, t_45542, w_45543, h4_45544}; invoke(t92719, NM(214), SITE(60130), t92720, uint32_t(4)); }); });
return undefined;
}
// crackle 4493
Value w6532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 4841
Value w6568(const Call& c) { Globals& G = *now_; (void)c;     Value p_45686 = c[0]; Value S37_45687 = c[1]; Value D9_45688 = c[2]; 
(void)({ const Value t93233 = p_45686; ({ const Value t93234[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5209), TX(5894), Value(1.4)}; invoke(t93233, NM(278), SITE(60460), t93234, uint32_t(5)); }); });
for (Walk t93235(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t93235.next();) { const Value t93236 = listOf(t93235.now()); Value px3_45689 = element(t93236, 0.0); Value py2_45690 = element(t93236, 1.0); Value r_45691 = element(t93236, 2.0);
(void)({ const Value t93237 = p_45686; ({ const Value t93238[] = {px3_45689, py2_45690, r_45691, TX(4548)}; invoke(t93237, NM(231), SITE(60461), t93238, uint32_t(4)); }); });
}
(void)({ const Value t93239 = p_45686; ({ const Value t93240[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5895)}; invoke(t93239, NM(47), SITE(60462), t93240, uint32_t(5)); }); });
(void)({ const Value t93241 = p_45686; ({ const Value t93242[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(245), TX(5339)}; invoke(t93241, NM(683), SITE(60463), t93242, uint32_t(5)); }); });
(void)({ const Value t93243 = p_45686; ({ const Value t93244[] = {S37_45687, get(S37_45687, NM(1097), SITE(60464)), get(S37_45687, NM(288), SITE(60465)), Value(88.0), Value(7.0), TX(5896)}; invoke(t93243, NM(901), SITE(60466), t93244, uint32_t(6)); }); });
(void)({ const Value t93245 = p_45686; ({ const Value t93246[] = {S37_45687, Value(92.0), made(SHAPE(1114), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5897), TX(5897), TX(5898)})})}; invoke(t93245, NM(2509), SITE(60467), t93246, uint32_t(3)); }); });
(void)({ const Value t93247 = p_45686; ({ const Value t93248[] = {S37_45687, Value(65.0), Value(15.0), TX(5897), made(SHAPE(1112), {({ Obj* t93249 = object(2); copyInto(t93249, G.SANS_128); t93249->put(NM(2485), Value(0.14)); Value{t93249}; }), TX(5815)})}; invoke(t93247, NM(2510), SITE(60468), t93248, uint32_t(5)); }); });
(void)({ const Value t93250 = p_45686; ({ const Value t93251[] = {add(add(TX(5899), get(S37_45687, NM(2511), SITE(60469))), TX(5084)), Value((-44.0)), Value(28.0), Value(8.5), TX(5900), made(SHAPE(1062), {Value(1.0)})}; invoke(t93250, NM(596), SITE(60470), t93251, uint32_t(6)); }); });
(void)({ const Value t93252 = p_45686; ({ const Value t93253[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5192), TX(5193)}; invoke(t93252, NM(269), SITE(60471), t93253, uint32_t(7)); }); });
for (Walk t93254(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t93256[] = {D9_45688}; call(G.two_122, undefined, t93256, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5135)}), listed({Value(94.0), Value(55.0), TX(3837)})})); t93254.next();) { const Value t93255 = listOf(t93254.now()); Value x_45692 = element(t93255, 0.0); Value y_45693 = element(t93255, 1.0); Value n3_45694 = element(t93255, 2.0);
(void)({ const Value t93257 = p_45686; ({ const Value t93258[] = {x_45692, y_45693, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1161), {Value(4.0), n3_45694, (equal(n3_45694, TX(3837)) ? null : TX(5901)), TX(5894), Value(8.0), Value(0.56)})}; invoke(t93257, NM(1133), SITE(60472), t93258, uint32_t(6)); }); });
}
return undefined;
}
// function 5352
Value w6605(const Call& c) { (void)c;     Value q2_45895 = c[0]; Value i_45896 = c[1]; 
return add(q2_45895, Value((truthy(double(i32(num(i_45896)) & i32(1.0))) ? 3.0 : 2.0)));
}
// pos 5914
Value w6654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46146 = c[0]; Value r_46147 = c[1]; 
Value f3_46148 = ({ const Value t94848[] = {Value((num(r_46147) / num(get(S37_46146, NM(288), SITE(61465)))))}; call(G.clamp2_98, undefined, t94848, uint32_t(1)); });
return listed({({ const Value t94849 = self; ({ const Value t94850[] = {f3_46148}; invoke(t94849, NM(83), SITE(61466), t94850, uint32_t(1)); }); }), Value((num(({ const Value t94851 = self; ({ const Value t94852[] = {f3_46148}; invoke(t94851, NM(830), SITE(61467), t94852, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// function 5919
Value w6656(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46152 = c.fn->held_()[0]; const Value S37_46150 = c.fn->held_()[1]; const Value p_46149 = c.fn->held_()[2];  Value i_46154 = c[0]; Value f4_46155 = c[1]; 
if (truthy(({ const Value t94864 = v_46152; ({ const Value t94865[] = {Value((num(f4_46155) * num(get(S37_46150, NM(288), SITE(61477)))))}; invoke(t94864, NM(204), SITE(61478), t94865, uint32_t(1)); }); }))) {
(void)({ const Value t94866 = self; ({ const Value t94867[] = {p_46149, f4_46155, (({ double t94868 = (num(f4_46155) * num(get(S37_46150, NM(288), SITE(61479)))); less(Value(t94868), get(S37_46150, NM(1097), SITE(61480)), 3); }) ? TX(6187) : TX(6195))}; invoke(t94866, NM(1602), SITE(61481), t94867, uint32_t(3)); }); });
}
return undefined;
}
// function 6389
Value w6713(const Call& c) { (void)c;   const Value p_46374 = c.fn->held_()[0]; const Value x_46380 = c.fn->held_()[1]; const Value v_46377 = c.fn->held_()[2]; const Value f3_46381 = c.fn->held_()[3];  Value i_46382 = c[0]; Value q2_46383 = c[1]; 
return ({ const Value t95538 = p_46374; ({ const Value t95539[] = {add(x_46380, Value((num(i_46382) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t95541 = get(v_46377, NM(210), SITE(61939)); truthy(t95541) ? t95541 : ({ const Value t95540 = get(v_46377, NM(101), SITE(61940)); !truthy(t95540) ? t95540 : Value(less(q2_46383, f3_46381, 0)); }); })) ? TX(6305) : TX(6309))}; invoke(t95538, NM(214), SITE(61941), t95539, uint32_t(5)); }); });
}
// keep4 8046
Value f6896(Value k_47281, Value f3_47282) { 
Value o_47283 = ({ const Value t97592 = element(global(NM(2281), SITE(63988)), k_47281); ({ const Value t97593[] = {global(NM(2281), SITE(63989))}; invoke(t97592, NM(1798), SITE(63990), t97593, uint32_t(1)); }); });
(void)({ Value t97595 = global(NM(2281), SITE(63991)); ({ const Value t97594 = Value(function(w6897, "", 0, {o_47283, f3_47282}, 2)); put(t97595, k_47281, t97594); t97594; }); });
return undefined;
}
// tracksOf 8635
Value w6979(const Call& c) { (void)c;     Value q2_47522 = c[0]; 
return Value((2.0 * ({ double t98244 = Jround(num(add(get(q2_47522, NM(115), SITE(64522)), Value(0.3)))); (t98244 + Jround(num(add(get(q2_47522, NM(235), SITE(64523)), Value(0.3))))); })));
}
// parse 10220
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48127 = c[0]; 
if (!equal(Value(kindOf(f3_48127)), TX(100))) {
return listed({null, Value((truthy(({ const Value t99289 = f3_48127; !truthy(t99289) ? t99289 : ({ const Value t99288 = get(f3_48127, NM(857), SITE(65351)); truthy(t99288) ? t99288 : ({ const Value t99286 = G.SOFT_383; ({ const Value t99287[] = {f3_48127}; invoke(t99286, NM(57), SITE(65352), t99287, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_48127, 0.0), TX(1341))) {
return listed({({ const Value t99290 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t99291[] = {Value(function(w7077, "", 1, {f3_48127}, 2))}; invoke(t99290, NM(16), SITE(65353), t99291, uint32_t(1)); }); }), Value((less(lengthOf(f3_48127, SITE(65356)), Value(7.0), 1) ? (num(({ const Value t99292[] = {({ const Value t99293 = f3_48127; ({ const Value t99294[] = {Value(7.0), Value(9.0)}; invoke(t99293, NM(211), SITE(65355), t99294, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65354)), undefined, t99292, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_48128 = ({ const Value t99301 = ({ const Value t99299 = ({ const Value t99295 = f3_48127; ({ const Value t99296[] = {add(({ const Value t99297 = f3_48127; ({ const Value t99298[] = {TX(1394)}; invoke(t99297, NM(357), SITE(65357), t99298, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99295, NM(211), SITE(65358), t99296, uint32_t(2)); }); }); ({ const Value t99300[] = {TX(1)}; invoke(t99299, NM(20), SITE(65359), t99300, uint32_t(1)); }); }); ({ const Value t99302[] = {global(NM(1043), SITE(65360))}; invoke(t99301, NM(16), SITE(65361), t99302, uint32_t(1)); }); });
return listed({({ const Value t99303 = q2_48128; ({ const Value t99304[] = {Value(0.0), Value(3.0)}; invoke(t99303, NM(211), SITE(65362), t99304, uint32_t(2)); }); }), ({ const Value t99305 = element(q2_48128, 3.0); !t99305.none() ? t99305 : Value(1.0); })});
}
// translate 11034
Value w7107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48231 = c[0]; Value y_48232 = c[1]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99435 = get(G.P2_406, NM(180), SITE(65453)); ({ const Value t99436[] = {self, x_48231, y_48232}; invoke(t99435, NM(226), SITE(65454), t99436, uint32_t(3)); }); });
return undefined;
}
// restore 11066
Value w7113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
if (truthy(lengthOf(G.stack_418, SITE(65466)))) {
{
(void)(G.ky_417 = ({ const Value t99449 = G.stack_418; invoke(t99449, NM(202), SITE(65467), nullptr, uint32_t(0)); }));
(void)(G.kx_416 = ({ const Value t99450 = G.stack_418; invoke(t99450, NM(202), SITE(65468), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t99451 = get(G.P2_406, NM(38), SITE(65469)); ({ const Value t99452[] = {self}; invoke(t99451, NM(226), SITE(65470), t99452, uint32_t(1)); }); });
return undefined;
}
// squares 12849
Value w7264(const Call& c) { Globals& G = *now_; (void)c;     Value K_49076 = c[0]; 
for (Walk t101447(get(K_49076, NM(197), SITE(66816))); t101447.next();) { Value i_49077 = t101447.now();
if (equal(get(i_49077, NM(56), SITE(66817)), TX(172))) {
{
if (equal(get(i_49077, NM(85), SITE(66818)), TX(116))) {
(void)({ const Value t101448[] = {K_49076, i_49077, Value(63.0), Value(150.0)}; call(G.before_528, undefined, t101448, uint32_t(4)); });
} else {
if (equal(get(i_49077, NM(85), SITE(66819)), TX(6475))) {
(void)({ const Value t101449[] = {K_49076, i_49077, Value(63.0), Value(142.0), Value(function(w7265, "", 1, {K_49076, i_49077}, 2))}; call(G.before_528, undefined, t101449, uint32_t(5)); });
} else {
if (equal(get(i_49077, NM(85), SITE(66820)), TX(6476))) {
(void)({ const Value t101450[] = {K_49076, i_49077, Value(63.0), Value(118.0), Value(function(w7267, "", 1, {i_49077, K_49076}, 2))}; call(G.before_528, undefined, t101450, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// Y 13476
double f7296(Value b_49328, Value y_49317, Value m3_49318) { 
return (num(y_49317) - (num(b_49328) * num(m3_49318)));
}
// q2 13479
Value f7297(Value l_49329, Value f3_49330, Value c2_49322, Value x_49316, Value m3_49318, Value y_49317) { 
(void)({ const Value t102093 = c2_49322; invoke(t102093, NM(159), SITE(67225), nullptr, uint32_t(0)); });
(void)({ const Value t102094 = l_49329; ({ const Value t102095[] = {Value(function(w7298, "", 2, {c2_49322, x_49316, m3_49318, y_49317}, 2))}; invoke(t102094, NM(21), SITE(67226), t102095, uint32_t(1)); }); });
(void)({ const Value t102096 = c2_49322; invoke(t102096, NM(164), SITE(67227), nullptr, uint32_t(0)); });
(void)({ const Value t102097 = f3_49330; set(c2_49322, NM(25), t102097, SITE(67228)); t102097; });
(void)({ const Value t102098 = c2_49322; invoke(t102098, NM(161), SITE(67229), nullptr, uint32_t(0)); });
(void)({ const Value t102099 = c2_49322; invoke(t102099, NM(163), SITE(67230), nullptr, uint32_t(0)); });
return undefined;
}
// function 15655
Value w7432(const Call& c) { (void)c;     Value e_50365 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_50365)}), listed({Value(12.8), add(Value(12.8), e_50365)})});
}
// shed 16757
Value w7518(const Call& c) { (void)c;     Value P14_51059 = c[0]; Value r_51060 = c[1]; Value s2_51061 = c[2]; 
double w_51062 = (60.0 + (50.0 * num(({ const Value t107288[] = {Value(2.0)}; call(r_51060, undefined, t107288, uint32_t(1)); })))); Value q2_51063 = ({ Value t107290 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t107290, double(i32((num(({ const Value t107289[] = {Value(3.0)}; call(r_51060, undefined, t107289, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t107291 = P14_51059; ({ const Value t107292[] = {Value(((-w_51062) / 2.0)), Value((-1.0)), Value(w_51062), Value(10.0), Value(2.4), q2_51063, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t107291, NM(151), SITE(70678), t107292, uint32_t(8)); }); });
(void)({ const Value t107293 = P14_51059; ({ const Value t107294[] = {Value((((-w_51062) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_51062 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_51061, made(SHAPE(1278), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t107293, NM(254), SITE(70679), t107294, uint32_t(10)); }); });
if (less(({ const Value t107295[] = {Value(4.0)}; call(r_51060, undefined, t107295, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t107296 = P14_51059; ({ const Value t107297[] = {Value(((w_51062 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t107296, NM(255), SITE(70680), t107297, uint32_t(6)); }); });
}
return undefined;
}
// warm3 17797
Value w7593(const Call& c) { (void)c;     Value K_51311 = c[0]; 
return Value(less(get(get(K_51311, NM(120), SITE(71009)), NM(104), SITE(71010)), Value(11.0), 1));
}
// function 18589
Value w7666(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51787 = c.fn->held_()[0];  Value doy_51788 = c[0]; 
double on13_51789 = ({ Value t109081 = ({ const Value t109079[] = {doy_51788, Value(208.0), Value(224.0)}; call(G.ease_225, undefined, t109079, uint32_t(3)); }); (num(t109081) * (1.0 - num(({ const Value t109080[] = {doy_51788, Value(248.0), Value(266.0)}; call(G.ease_225, undefined, t109080, uint32_t(3)); })))); }); Value late3_51790 = ({ const Value t109082[] = {doy_51788, Value(250.0), Value(280.0)}; call(G.ease_225, undefined, t109082, uint32_t(3)); }); Value a2_51791 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_51787); Value b_51792 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_51787); Value g_51793 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t109083 = a2_51791; ({ const Value t109084[] = {Value(function(w7667, "", 2, {g_51793, late3_51790, b_51792, Value(on13_51789)}, 2))}; invoke(t109083, NM(16), SITE(71852), t109084, uint32_t(1)); }); });
}
// pickWay 20817
Value w7742(const Call& c) { Globals& G = *now_; (void)c;     Value w_51996 = c[0]; Value r_51997 = c[1]; 
{ double i_51998 = 0.0;
for (; (i_51998 < 4.0); (i_51998 = (i_51998 + 1.0))) {
if (less((r_51997 = Value(({ Value t109399 = r_51997; (num(t109399) - num(element(w_51996, i_51998))); }))), Value(0.0), 0)) {
return Value(i_51998);
}
} }
return Value(G.SHORT3_750);
}
// function 21001
Value w7761(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52075 = c.fn->held_()[0];  Value o_52080 = c[0]; 
return Value(((((((num(get(o_52080, NM(77), SITE(72304))) - num(s2_52075)) < 130.0) && ((num(get(o_52080, NM(77), SITE(72305))) - num(s2_52075)) > (-70.0))) && !truthy(({ const Value t109689 = G.SILENT_745; ({ const Value t109690[] = {get(o_52080, NM(135), SITE(72306))}; invoke(t109689, NM(57), SITE(72307), t109690, uint32_t(1)); }); }))) && !truthy(get(o_52080, NM(523), SITE(72308)))) && !truthy(get(o_52080, NM(578), SITE(72309)))));
}
// function 21489
Value w7800(const Call& c) { (void)c;   const Value s2_52225 = c.fn->held_()[0];  Value o_52243 = c[0]; 
return Value((less(get(o_52243, NM(77), SITE(72822)), s2_52225, 0) && ({ Value t110170 = get(o_52243, NM(77), SITE(72823)); less(t110170, Value((num(s2_52225) - 130.0)), 1); })));
}
// function 21975
Value w7854(const Call& c) { (void)c;   const Value o_52508 = c.fn->held_()[0];  Value q2_52512 = c[0]; 
return ({ const Value t110860 = ({ const Value t110858 = ({ const Value t110856 = get(q2_52512, NM(20), SITE(73562)); !truthy(t110856) ? t110856 : Value(less(get(q2_52512, NM(114), SITE(73563)), Value(0.0), 1)); }); !truthy(t110858) ? t110858 : Value(({ Value t110857 = get(q2_52512, NM(77), SITE(73564)); less(t110857, get(o_52508, NM(77), SITE(73565)), 1); })); }); !truthy(t110860) ? t110860 : Value((({ Value t110859 = get(q2_52512, NM(77), SITE(73566)); (num(t110859) - num(get(o_52508, NM(77), SITE(73567)))); }) < 30.0)); });
}
// thumb 24862
Value w8053(const Call& c) { Globals& G = *now_; (void)c;     Value t_53748 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.48), Value((-0.04))}), G.E_860, Value((0.1 * num(({ const Value t114580[] = {Value((num(t_53748) * 4.0))}; call(G.sin2_846, undefined, t114580, uint32_t(1)); }))))});
}
// write 25001
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value t_53838 = c[0]; 
return made(SHAPE(1367), {listed({Value((0.3 + (0.02 * num(({ const Value t114732[] = {Value((num(t_53838) * 14.0))}; call(G.sin2_846, undefined, t114732, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// trundle 25063
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value t_53883 = c[0]; 
return made(SHAPE(1372), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t114805[] = {Value((num(t_53883) * 6.0))}; call(G.sin2_846, undefined, t114805, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// signOff 29084
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54182 = c[0]; Value side7_54183 = c[1]; Value rail3_54184 = c[2]; 
return (truthy(rail3_54184) ? add(({ const Value t115296[] = {q2_54182, side7_54183}; call(G.railOff_983, undefined, t115296, uint32_t(2)); }), Value(0.5)) : add(({ const Value t115297[] = {q2_54182, side7_54183}; call(G.postOff_984, undefined, t115297, uint32_t(2)); }), Value(0.2)));
}
// width 29370
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value o_54400 = c[0]; 
return ({ const Value t115748 = o_54400; Value t115747 = get(t115748, NM(2817), SITE(78255)); if (t115747.none()) { t115747 = ({ const Value t115750 = ({ Value t115749 = G.WIDTH_1012; element(t115749, get(o_54400, NM(135), SITE(78257))); }); truthy(t115750) ? t115750 : Value((less(get(o_54400, NM(58), SITE(78260)), Value(2.7), 0) ? 0.8 : (less(get(o_54400, NM(58), SITE(78259)), Value(5.4), 0) ? 1.8 : (less(get(o_54400, NM(58), SITE(78258)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t115748, NM(2817), t115747, SITE(78256)); } t115747; });
}
// function 31271
Value w8433(const Call& c) { (void)c;   const Value S37_54916 = c.fn->held_()[0];  Value q2_54922 = c[0]; 
return ((equal(get(get(S37_54916, NM(939), SITE(79911)), NM(78), SITE(79912)), TX(34)) && (std::fabs(num(q2_54922)) < 5.0)) ? Value(({ double t117602 = (less(q2_54922, Value(0.0), 0) ? (-1.0) : 1.0); (t117602 * num(({ const Value t117600 = S37_54916; ({ const Value t117601[] = {Value(5.5), Value(10.0)}; invoke(t117600, NM(115), SITE(79910), t117601, uint32_t(2)); }); }))); })) : q2_54922);
}
// own3 36894
Value w8581(const Call& c) { (void)c;     Value a2_55338 = c[0]; Value b_55339 = c[1]; 
return Value(({ Value t120219 = get(a2_55338, NM(601), SITE(81776)); equal(t120219, get(b_55339, NM(601), SITE(81777))); }));
}
// out 37490
Value w8641(const Call& c) { (void)c; Value self = c.self;  const Value L3_55538 = c.fn->held_()[0]; const bool near13_55540 = truthy(c.fn->held_()[1]);  Value who4_55542 = c[0]; Value t120848 = c[1]; if (t120848.undef()) t120848 = Value(0.0); Value seat3_55543 = t120848; 
(void)({ const Value t120849 = L3_55538; ({ const Value t120850[] = {TX(1127), Value((-16.0)), self}; invoke(t120849, NM(902), SITE(82318), t120850, uint32_t(3)); }); });
(void)({ const Value t120851 = L3_55538; ({ const Value t120852[] = {TX(1066), Value((-15.0)), self, Value(1.3)}; invoke(t120851, NM(902), SITE(82319), t120852, uint32_t(4)); }); });
Value a2_55544 = ({ const Value t120853 = L3_55538; ({ const Value t120854[] = {who4_55542, Value(({ Value t120855 = add(get(self, NM(7), SITE(82320)), Value(0.3)); (num(t120855) - (num(seat3_55543) * 0.9)); })), ({ Value t120856 = get(self, NM(84), SITE(82321)); add(t120856, Value(((near13_55540 ? (-0.05) : 0.05) * num(seat3_55543)))); })}; invoke(t120853, NM(448), SITE(82322), t120854, uint32_t(3)); }); });
(void)({ const Value t120857 = ({ Value t120861 = get(L3_55538, NM(873), SITE(82325)); Value t120862 = get(a2_55544, NM(7), SITE(82326)); f1476(t120861, a2_55544, t120862, get(a2_55544, NM(108), SITE(82327)), undefined); }); const Value t120858 = listOf(t120857); ({ const Value t120859 = element(t120858, 0.0); set(a2_55544, NM(7), t120859, SITE(82323)); t120859; }); ({ const Value t120860 = element(t120858, 1.0); set(a2_55544, NM(108), t120860, SITE(82324)); t120860; }); t120857; });
return a2_55544;
}
// function 37837
Value w8687(const Call& c) { (void)c;     Value S37_55692 = c[0]; 
return Value(less(get(get(S37_55692, NM(890), SITE(82878)), NM(126), SITE(82879)), Value(1.0), 1));
}
// bench 38290
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value K_56088 = c[0]; Value a2_56089 = c[1]; Value x_56090 = c[2]; Value y_56091 = c[3]; Value m3_56092 = c[4]; Value t_56093 = c[5]; Value line8_56094 = c[6]; 
Value P14_56095 = ({ const Value t122176[] = {K_56088, a2_56089, x_56090, y_56091, m3_56092, line8_56094}; call(G.pen2_1186, undefined, t122176, uint32_t(6)); }); Value q2_56096 = ({ const Value t122177[] = {TX(6807)}; call(t_56093, undefined, t122177, uint32_t(1)); });
(void)({ const Value t122178 = P14_56095; ({ const Value t122179[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_56096}; invoke(t122178, NM(82), SITE(83449), t122179, uint32_t(5)); }); });
(void)({ const Value t122180 = P14_56095; ({ const Value t122181[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_56096, Value(0.06)}; invoke(t122180, NM(48), SITE(83450), t122181, uint32_t(3)); }); });
(void)({ const Value t122182 = P14_56095; ({ const Value t122183[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_56096, Value(0.06)}; invoke(t122182, NM(48), SITE(83451), t122183, uint32_t(3)); }); });
return undefined;
}
// function 40059
Value w8882(const Call& c) { (void)c;   const Value i_56757 = c.fn->held_()[0];  Value t_56758 = c[0]; 
Value m3_56759 = ({ const Value t123674 = t_56758; ({ const Value t123675[] = {regex(TX(6841), "")}; invoke(t123674, NM(1045), SITE(84579), t123675, uint32_t(1)); }); });
if (!truthy(m3_56759)) {
throw Thrown{({ const Value t123676[] = {add(add(add(TX(6842), i_56757), TX(2765)), t_56758)}; call(global(NM(1491), SITE(84580)), undefined, t123676, uint32_t(1)); })};
}
return listed({element(m3_56759, 2.0), made(SHAPE(1489), {(truthy(element(m3_56759, 1.0)) ? TX(203) : (equal(element(m3_56759, 3.0), TX(1389)) ? TX(6843) : (equal(element(m3_56759, 3.0), TX(522)) ? TX(6844) : TX(1441)))), Value(({ double t123677 = (truthy(element(m3_56759, 4.0)) ? num(element(m3_56759, 4.0)) : 1.0); (t123677 * (equal(element(m3_56759, 3.0), TX(1372)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_56759, 3.0), TX(1395)))})});
}
// function 44720
Value w8968(const Call& c) { (void)c;     const Value t124376 = listOf(c[0]); Value x_57143 = element(t124376, 0.0); Value y_57144 = element(t124376, 1.0); 
return made(SHAPE(79), {Value((num(x_57143) / 100.0)), Value((num(y_57144) / 100.0))});
}
// function 44755
Value w8984(const Call& c) { (void)c;   const Value h4_57170 = c.fn->held_()[0];  Value n3_57171 = c[0]; 
return ({ const Value t124450[] = {({ const Value t124451 = h4_57170; ({ const Value t124452[] = {n3_57171, add(n3_57171, Value(2.0))}; invoke(t124451, NM(211), SITE(84983), t124452, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84982)), undefined, t124450, uint32_t(2)); });
}
// brick 46161
Value w9045(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1557;
}
// news 48700
Value w9313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_58559 = c[0]; 
(void)({ const Value t126986 = d_58559; set(self, NM(790), t126986, SITE(86231)); t126986; });
if (({ Value t126987 = get(self, NM(2884), SITE(86232)); equal(t126987, Value(G.LIVE2_1443)); })) {
(void)({ const Value t126988 = self; ({ const Value t126989[] = {(truthy(d_58559) ? TX(6933) : TX(3223)), Value((truthy(get(self, NM(1273), SITE(86233))) ? 0.0 : 20.0))}; invoke(t126988, NM(363), SITE(86234), t126989, uint32_t(2)); }); });
}
return undefined;
}
// line 48705
Value w9314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t126990 = get(self, NM(2884), SITE(86235)); equal(t126990, Value(G.LIVE2_1443)); })) {
return (truthy(get(self, NM(790), SITE(86242))) ? glue({get(get(self, NM(929), SITE(86236)), NM(64), SITE(86237)), TX(6945), Value(Jround(num(get(get(self, NM(790), SITE(86238)), NM(104), SITE(86239))))), TX(6946), G.CREDIT_1453}) : glue({TX(6947), get(get(self, NM(929), SITE(86240)), NM(64), SITE(86241)), TX(6948), G.CREDIT_1453}));
}
Value n3_58560 = get(self, NM(939), SITE(86243)); Value T4_58561 = ({ const Value t126994 = ({ Value t126992; t126992 = ({ const Value t126993 = get(self, NM(1271), SITE(86244)); if (t126993.none()) goto L126991; get(t126993, NM(104), SITE(86245)); }); L126991: t126992; }); !t126994.none() ? t126994 : Value(10.0); });
if ((((equal(n3_58560, TX(6949)) || equal(n3_58560, TX(6940))) || equal(n3_58560, TX(6935))) && less(get(self, NM(508), SITE(86246)), Value(14.0), 1))) {
return TX(6950);
}
if ((equal(n3_58560, TX(6941)) && !truthy(get(self, NM(478), SITE(86247))))) {
return TX(6951);
}
return (({ Value t126995 = get(self, NM(2884), SITE(86249)); equal(t126995, Value(G.RANDOM_1444)); }) ? get(self, NM(64), SITE(86248)) : TX(2));
}
// gritted 49058
Value w9329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_58693 = get(self, NM(119), SITE(86834)); Value s2_58694 = get(self, NM(77), SITE(86835));
return (truthy(({ const Value t127646 = ({ const Value t127643 = get(self, NM(276), SITE(86838)); truthy(t127643) ? t127643 : Value(!truthy(({ Value t127641; t127641 = ({ const Value t127642 = w_58693; if (t127642.none()) goto L127640; get(t127642, NM(40), SITE(86839)); }); L127640: t127641; }))); }); truthy(t127646) ? t127646 : Value(!truthy(({ const Value t127644 = global(NM(1043), SITE(86840)); ({ const Value t127645[] = {s2_58694}; invoke(t127644, NM(1222), SITE(86841), t127645, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t127634[] = {Value((std::fabs(({ Value t127639 = ({ const Value t127635 = w_58693; ({ const Value t127636[] = {add(s2_58694, Value(20.0))}; invoke(t127635, NM(40), SITE(86836), t127636, uint32_t(1)); }); }); (num(t127639) - num(({ const Value t127637 = w_58693; ({ const Value t127638[] = {Value((num(s2_58694) - 20.0))}; invoke(t127637, NM(40), SITE(86837), t127638, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_225, undefined, t127634, uint32_t(3)); }));
}
// at14 49565
Value w9378(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58891 = c.fn->held_()[0]; const Value y_58892 = c.fn->held_()[1];  Value X_58916 = c[0]; 
return add(({ const Value t128340 = K_58891; ({ const Value t128341[] = {({ const Value t128342 = self; ({ const Value t128343[] = {K_58891, add(get(y_58892, NM(83), SITE(87395)), X_58916), get(y_58892, NM(108), SITE(87396))}; invoke(t128342, NM(364), SITE(87397), t128343, uint32_t(3)); }); }), get(y_58892, NM(108), SITE(87398))}; invoke(t128340, NM(297), SITE(87399), t128341, uint32_t(2)); }); }), Value(1.0));
}
// dot3 50941
Value f9483(Value x_59907, Value y_59908, double r_59909, Value c2_59869) { Globals& G = *now_; 
(void)({ const Value t130549 = c2_59869; ({ const Value t130550[] = {add(x_59907, Value(r_59909)), y_59908}; invoke(t130549, NM(166), SITE(89234), t130550, uint32_t(2)); }); });
(void)({ const Value t130551 = c2_59869; ({ const Value t130552[] = {x_59907, y_59908, Value(r_59909), Value(0.0), Value(G.TAU27_1480)}; invoke(t130551, NM(175), SITE(89235), t130552, uint32_t(5)); }); });
return undefined;
}
// bolts 51891
Value w9599(const Call& c) { (void)c;     Value p_60406 = c[0]; Value l_60407 = c[1]; Value r_60408 = c[2]; 
return ({ const Value t131726 = l_60407; ({ const Value t131727[] = {Value(function(w9600, "", 2, {p_60406, r_60408}, 2))}; invoke(t131726, NM(21), SITE(89930), t131727, uint32_t(1)); }); });
}
// leaf 51910
Value w9603(const Call& c) { (void)c;     Value p_60419 = c[0]; Value h4_60420 = c[1]; 
(void)({ const Value t131755 = p_60419; ({ const Value t131756[] = {glue({TX(1715), Value((num(h4_60420) * 0.1)), TX(197), Value((num(h4_60420) * 0.5)), TX(197), Value(((-num(h4_60420)) * 0.08)), TX(197), h4_60420}), Value(0.0), TX(7139), Value(0.012)}; invoke(t131755, NM(217), SITE(89941), t131756, uint32_t(4)); }); });
for (Walk t131757(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t131757.next();) { const Value t131758 = listOf(t131757.now()); Value y_60421 = element(t131758, 0.0); Value d_60422 = element(t131758, 1.0);
(void)({ const Value t131759 = p_60419; ({ const Value t131760[] = {glue({TX(4058), Value((num(h4_60420) * num(y_60421))), TX(7140), Value(((num(d_60422) * num(h4_60420)) * 0.16)), TX(197), Value((num(h4_60420) * 0.16)), TX(197), Value(((num(d_60422) * num(h4_60420)) * 0.34)), TX(197), Value((num(h4_60420) * 0.04)), TX(7140), Value((((-num(d_60422)) * num(h4_60420)) * 0.14)), TX(197), Value(((-num(h4_60420)) * 0.16)), TX(197), Value((((-num(d_60422)) * num(h4_60420)) * 0.34)), TX(197), Value(((-num(h4_60420)) * 0.04)), TX(3696)}), TX(4355), TX(7141), Value(0.005)}; invoke(t131759, NM(217), SITE(89942), t131760, uint32_t(4)); }); });
}
return undefined;
}
// key 52105
Value w9624(const Call& c) { (void)c;     Value s2_60478 = c[0]; 
return ({ const Value t131851 = listed({TX(3334), Value(Jround(num(get(s2_60478, NM(102), SITE(90007)))))}); invoke(t131851, NM(17), SITE(90008), nullptr, uint32_t(0)); });
}
// soilOf2 52322
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value land_60571 = c[0]; Value region2_60572 = c[1]; 
return ({ Value t132076; t132076 = ({ const Value t132077 = element(G.SOIL_1595, land_60571); if (t132077.none()) goto L132075; element(t132077, region2_60572); }); L132075: t132076; });
}
// lerp3 53929
Value w9709(const Call& c) { (void)c;     Value a2_60896 = c[0]; Value b_60897 = c[1]; Value t_60898 = c[2]; 
return listed({({ Value t132624 = element(a2_60896, 0.0); add(t132624, Value((({ Value t132623 = element(b_60897, 0.0); (num(t132623) - num(element(a2_60896, 0.0))); }) * num(t_60898)))); }), ({ Value t132626 = element(a2_60896, 1.0); add(t132626, Value((({ Value t132625 = element(b_60897, 1.0); (num(t132625) - num(element(a2_60896, 1.0))); }) * num(t_60898)))); }), ({ Value t132628 = element(a2_60896, 2.0); add(t132628, Value((({ Value t132627 = element(b_60897, 2.0); (num(t132627) - num(element(a2_60896, 2.0))); }) * num(t_60898)))); })});
}
// liveOf 54927
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value w_61349 = c[0]; 
return ({ const Value t133574[] = {w_61349}; call(G.landOf_1738, undefined, t133574, uint32_t(1)); });
}
// river3 59259
Value w9805(const Call& c) { (void)c;     Value K_61382 = c[0]; 
return ({ const Value t133660 = get(({ Value t133658 = get(K_61382, NM(372), SITE(91153)); element(t133658, get(K_61382, NM(373), SITE(91154))); }), NM(421), SITE(91155)); truthy(t133660) ? t133660 : get(({ Value t133659 = get(K_61382, NM(372), SITE(91156)); element(t133659, get(K_61382, NM(375), SITE(91157))); }), NM(421), SITE(91158)); });
}
// regions3 60492
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value village_62185 = c[0]; 
return made(SHAPE(1588), {({ Obj* t135864 = object(15); copyInto(t135864, village_62185); t135864->put(NM(64), TX(7241)); t135864->put(NM(446), TX(7242)); t135864->put(NM(1510), Value(true)); t135864->put(NM(537), G.shape5_1790); t135864->put(NM(655), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t135864->put(NM(86), Value(0.0)); t135864->put(NM(219), Value(0.3)); t135864->put(NM(1410), Value(0.0)); t135864->put(NM(1356), Value(0.02)); t135864->put(NM(423), Value(60.0)); t135864->put(NM(441), Value(6.0)); t135864->put(NM(457), listed({Value(1000.0), Value(1400.0)})); t135864->put(NM(455), listed({listed({TX(7239), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7240), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7243), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7244), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7245), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7239), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7240), Value(94.0), Value(94.5), Value(1.0)})})); t135864->put(NM(1133), listed({listed({TX(7246), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7247), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7248), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7249), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1811}), listed({TX(7250), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7251), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7252), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7253), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810}), listed({TX(6507), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810}), listed({TX(6508), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810}), listed({TX(3634), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1810}), listed({TX(6512), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7254), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2129), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7255), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1810}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810})})); Value{t135864}; })});
}
// r 61402
Value f10033(double a2_62639, double b_62640, double t_62635, double up6_62634) { 
return listed({Value(((0.5 + (a2_62639 * std::cos(t_62635))) - (b_62640 * std::sin(t_62635)))), Value(((up6_62634 + ((a2_62639 * std::sin(t_62635)) * 0.8)) + ((b_62640 * std::cos(t_62635)) * 0.8)))});
}
// d 63275
Value f10190(Value q2_63457, Value K_63444, Value L3_63450) { 
return ({ const Value t138947 = K_63444; ({ const Value t138948[] = {({ const Value t138949 = K_63444; ({ const Value t138950[] = {({ const Value t138951 = L3_63450; ({ const Value t138952[] = {({ const Value t138953 = K_63444; ({ const Value t138954[] = {q2_63457}; invoke(t138953, NM(1474), SITE(94401), t138954, uint32_t(1)); }); })}; invoke(t138951, NM(267), SITE(94402), t138952, uint32_t(1)); }); }), get(L3_63450, NM(78), SITE(94403)), Value((0.2 * num(get(L3_63450, NM(203), SITE(94404)))))}; invoke(t138949, NM(234), SITE(94405), t138950, uint32_t(3)); }); })}; invoke(t138947, NM(233), SITE(94406), t138948, uint32_t(1)); }); });
}
// function 63797
Value w10247(const Call& c) { (void)c;     Value a2_63750 = c[0]; 
return listed({listed({a2_63750, Value(0.0)}), listed({a2_63750, Value(2.7)})});
}
// jeffrey 63918
Value w10277(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63894 = c[0]; 
double lean5_63895 = ((num(({ const Value t139936[] = {s2_63894, Value(1.0)}; call(G.hash_226, undefined, t139936, uint32_t(2)); })) - 0.5) * 0.03); Value m3_63896 = listed({({ const Value t139937[] = {Value(0.0), Value(0.0), Value(lean5_63895), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1959, undefined, t139937, uint32_t(6)); })});
{ double e_63898 = 0.0;
for (; (e_63898 < 9.0); (e_63898 = (e_63898 + 1.0))) {
{
double u_63899 = (e_63898 / 8.0); double w_63900 = ((0.155 - (0.115 * u_63899)) * (0.75 + (0.5 * num(({ const Value t139939[] = {s2_63894, Value(e_63898), Value(3.0)}; call(G.hash_226, undefined, t139939, uint32_t(3)); }))))); double d_63901 = (truthy(double(i32(e_63898) & i32(1.0))) ? 1.0 : (-1.0)); double y_63902 = (0.36 + (0.6 * u_63899));
(void)({ const Value t139940 = m3_63896; ({ const Value t139941[] = {({ const Value t139942 = listed({listed({Value(((d_63901 * w_63900) * 0.06)), Value((y_63902 + 0.045))}), listed({Value(((d_63901 * w_63900) * 0.6)), Value((y_63902 + 0.05))}), listed({Value(((d_63901 * w_63900) * 1.02)), Value((y_63902 + 0.012))}), listed({Value(((d_63901 * w_63900) * 0.84)), Value((y_63902 - 0.028))}), listed({Value(((d_63901 * w_63900) * 0.3)), Value((y_63902 - 0.034))}), listed({Value((((-d_63901) * w_63900) * 0.5)), Value((y_63902 - 0.02))}), listed({Value((((-d_63901) * w_63900) * 0.62)), Value((y_63902 + 0.014))}), listed({Value((((-d_63901) * w_63900) * 0.3)), Value((y_63902 + 0.04))})}); ({ const Value t139943[] = {Value(function(w10278, "", 1, {Value(lean5_63895), Value(y_63902)}, 2))}; invoke(t139942, NM(16), SITE(95026), t139943, uint32_t(1)); }); })}; invoke(t139940, NM(2), SITE(95027), t139941, uint32_t(1)); }); });
}
} }
(void)({ const Value t139944 = m3_63896; ({ const Value t139945[] = {listed({listed({Value(((-0.03) + lean5_63895)), Value(0.93)}), listed({Value(lean5_63895), Value(1.0)}), listed({Value((0.03 + lean5_63895)), Value(0.93)})})}; invoke(t139944, NM(2), SITE(95028), t139945, uint32_t(1)); }); });
Value g_63897 = ({ const Value t139946[] = {m3_63896}; call(G.group5_1960, undefined, t139946, uint32_t(1)); });
(void)({ const Value t139949 = listed({({ const Value t139947[] = {Value(0.0), Value(0.0), Value((lean5_63895 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1959, undefined, t139947, uint32_t(6)); }), ({ const Value t139948[] = {Value((lean5_63895 * 0.5)), Value(0.51), Value(lean5_63895), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1959, undefined, t139948, uint32_t(6)); })}); set(g_63897, NM(621), t139949, SITE(95029)); t139949; });
return g_63897;
}
// species 64807
Value w10337(const Call& c) { (void)c;     Value r_64092 = c[0]; 
return (less(r_64092, Value(0.74), 0) ? listed({TX(7717), Value(3.6), Value(9.5)}) : (less(r_64092, Value(0.86), 0) ? listed({TX(7539), Value(1.0), Value(2.2)}) : (less(r_64092, Value(0.94), 0) ? listed({TX(7540), Value(0.8), Value(1.7)}) : listed({TX(7718), Value(2.0), Value(4.0)}))));
}
// oldsawmill 66577
Value w10467(const Call& c) { Globals& G = *now_; (void)c;     Value K_64770 = c[0]; Value i_64771 = c[1]; Value T4_64772 = c[2]; 
Value P14_64773 = ({ const Value t141984[] = {K_64770, T4_64772, made(SHAPE(183), {Value((less(({ const Value t141985 = T4_64772; ({ const Value t141986[] = {Value(1.0)}; invoke(t141985, NM(126), SITE(96262), t141986, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141984, uint32_t(3)); });
(void)({ const Value t141987 = P14_64773; ({ const Value t141988[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t141987, NM(245), SITE(96263), t141988, uint32_t(2)); }); });
(void)({ const Value t141989 = P14_64773; ({ const Value t141990[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t141989, NM(250), SITE(96264), t141990, uint32_t(2)); }); });
(void)({ const Value t141991 = P14_64773; ({ const Value t141992[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t141991, NM(246), SITE(96265), t141992, uint32_t(3)); }); });
(void)({ const Value t141993 = P14_64773; ({ const Value t141994[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t141993, NM(82), SITE(96266), t141994, uint32_t(5)); }); });
(void)({ const Value t141995 = P14_64773; ({ const Value t141996[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t141995, NM(245), SITE(96267), t141996, uint32_t(2)); }); });
(void)({ const Value t141997 = P14_64773; ({ const Value t141998[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t141997, NM(82), SITE(96268), t141998, uint32_t(5)); }); });
(void)({ const Value t141999 = P14_64773; ({ const Value t142000[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t141999, NM(246), SITE(96269), t142000, uint32_t(3)); }); });
{ double e_64774 = 0.0;
for (; (e_64774 < 9.0); (e_64774 = (e_64774 + 1.0))) {
(void)({ const Value t142002 = P14_64773; ({ const Value t142003[] = {Value(({ double t142004 = ((-28.0) + (Jmod(e_64774, 5.0) * 1.5)); (t142004 + ((e_64774 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_64774 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t142002, NM(231), SITE(96270), t142003, uint32_t(4)); }); });
} }
return undefined;
}
// cottontail 67427
Value w10562(const Call& c) { Globals& G = *now_; (void)c;     Value K_65347 = c[0]; Value q2_65348 = c[1]; 
(void)({ const Value t143486[] = {K_65347, q2_65348, TX(720), Value(2.0), Value(2.4), made(SHAPE(1659), {listed({TX(7796), TX(7797)}), Value(0.8), Value(1.0)})}; call(G.flock_2078, undefined, t143486, uint32_t(6)); });
return undefined;
}
// function 68950
Value w10725(const Call& c) { (void)c;   const double a2_66313 = num(c.fn->held_()[0]); const double w_66314 = num(c.fn->held_()[1]);  Value __66316 = c[0]; Value e_66317 = c[1]; 
return listed({listed({Value(a2_66313), Value((3.0 + (num(e_66317) * 0.5)))}), listed({Value((a2_66313 + w_66314)), Value((3.0 + (num(e_66317) * 0.5)))})});
}
// function 69051
Value w10733(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66361 = c.fn->held_()[0]; const Value i_66362 = c.fn->held_()[1];  const Value t146166 = listOf(c[0]); Value d_66372 = element(t146166, 0.0); Value o_66373 = element(t146166, 1.0); Value e_66374 = c[1]; 
if (equal(get(o_66373, NM(113), SITE(98827)), TX(866))) {
(void)({ const Value t146167[] = {K_66361, add(get(i_66362, NM(77), SITE(98828)), d_66372), Value((num(get(i_66362, NM(108), SITE(98829))) - 0.6)), get(o_66373, NM(114), SITE(98830)), e_66374}; call(G.chair_2062, undefined, t146167, uint32_t(5)); });
}
(void)({ const Value t146168 = K_66361; ({ const Value t146169[] = {add(get(i_66362, NM(77), SITE(98831)), d_66372), Value((num(get(i_66362, NM(108), SITE(98832))) - 0.6)), ({ Obj* t146170 = object(2); copyInto(t146170, ({ const Value t146171 = K_66361; ({ const Value t146172[] = {add(get(i_66362, NM(106), SITE(98833)), e_66374)}; invoke(t146171, NM(353), SITE(98834), t146172, uint32_t(1)); }); })); copyInto(t146170, o_66373); Value{t146170}; })}; invoke(t146168, NM(125), SITE(98835), t146169, uint32_t(3)); }); });
return undefined;
}
// floor5 69986
Value w10824(const Call& c) { (void)c;     Value K_66711 = c[0]; Value X_66712 = c[1]; Value z_66713 = c[2]; 
return ({ Value t146592 = ({ const Value t146586 = K_66711; ({ const Value t146587[] = {(less(z_66713, Value(52.0), 0) ? ({ const Value t146588 = get(K_66711, NM(119), SITE(98973)); ({ const Value t146589[] = {X_66712}; invoke(t146588, NM(40), SITE(98974), t146589, uint32_t(1)); }); }) : ({ const Value t146590 = get(K_66711, NM(78), SITE(98975)); ({ const Value t146591[] = {X_66712, z_66713}; invoke(t146590, NM(53), SITE(98976), t146591, uint32_t(2)); }); })), z_66713}; invoke(t146586, NM(297), SITE(98977), t146587, uint32_t(2)); }); }); add(t146592, Value((less(z_66713, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// each 70316
Value w10860(const Call& c) { (void)c;     Value j_66869 = c[0]; Value r_66870 = c[1]; 
return made(SHAPE(1723), {Value(!(Jmod(num(j_66869), 5.0) == 0.0))});
}
// shoreline 71693
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value K_67788 = c[0]; Value i_67789 = c[1]; Value T4_67790 = c[2]; Value d_67791 = c[3]; 
Value z_67792 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t149588[] = {get(get(K_67788, NM(119), SITE(100939)), NM(106), SITE(100940)), Value(620.0), Value((num(get(i_67789, NM(77), SITE(100941))) / 900.0))}; call(G.noise_227, undefined, t149588, uint32_t(3)); })))))), d_67791); double m3_67793 = ({ Value t149589 = get(K_67788, NM(181), SITE(100942)); (num(t149589) / num(add(z_67792, get(K_67788, NM(285), SITE(100943))))); });
return ({ Obj* t149590 = object(4); copyInto(t149590, T4_67790); t149590->put(NM(108), z_67792); t149590->put(NM(235), Value(m3_67793)); t149590->put(NM(83), ({ const Value t149591 = K_67788; ({ const Value t149592[] = {get(i_67789, NM(77), SITE(100944)), z_67792}; invoke(t149591, NM(296), SITE(100945), t149592, uint32_t(2)); }); })); Value{t149590}; });
}
// greens 72326
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67971 = c[0]; 
const Value t150061 = S37_67971; needObject(t150061); Value P14_67972 = get(t150061, NM(633), SITE(101236)); Value mat5_67973 = get(t150061, NM(240), SITE(101237));
if (less(({ const Value t150062 = S37_67971; ({ const Value t150063[] = {Value(1.0)}; invoke(t150062, NM(126), SITE(101238), t150063, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t150064[] = {S37_67971, Value((-0.6)), ({ const Value t150065 = S37_67971; ({ const Value t150066[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150065, NM(919), SITE(101239), t150066, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150064, uint32_t(3)); });
}
(void)({ const Value t150067 = P14_67972; ({ const Value t150068[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150069[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_67973, undefined, t150069, uint32_t(1)); })}; invoke(t150067, NM(245), SITE(101240), t150068, uint32_t(2)); }); });
(void)({ const Value t150070 = S37_67971; ({ const Value t150071[] = {Value(function(w11080, "", 0, {S37_67971}, 2))}; invoke(t150070, NM(1034), SITE(101241), t150071, uint32_t(1)); }); });
(void)({ const Value t150072[] = {S37_67971, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2219, undefined, t150072, uint32_t(2)); });
return undefined;
}
// function 72454
Value w11100(const Call& c) { (void)c;   const Value P14_68031 = c.fn->held_()[0]; const Value mat5_68032 = c.fn->held_()[1]; const Value S37_68030 = c.fn->held_()[2];   
{ double k_68034 = 0.0;
for (; (k_68034 < 2.0); (k_68034 = (k_68034 + 1.0))) {
{ double e_68035 = 0.0;
for (; (e_68035 < 9.0); (e_68035 = (e_68035 + 1.0))) {
{
double x_68036 = ({ double t150291 = ((-1.75) + (e_68035 * 0.43)); (t150291 + (k_68034 * 0.06)); }); double y_68037 = (0.08 + (k_68034 * 0.22));
(void)({ const Value t150292 = P14_68031; ({ const Value t150293[] = {listed({listed({Value((x_68036 - 0.15)), Value(y_68037)}), listed({Value((x_68036 - 0.15)), Value((y_68037 + 0.13))}), listed({Value(x_68036), Value((y_68037 + 0.1))}), listed({Value((x_68036 + 0.16)), Value((y_68037 + 0.05))}), listed({Value((x_68036 + 0.16)), Value(y_68037)})}), ({ const Value t150294[] = {({ Value t150297 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t150297, Jmod(double(i32(num(({ double t150296 = ({ double t150295 = (e_68035 * 2.0); (t150295 + k_68034); }); add(Value(t150296), get(S37_68030, NM(110), SITE(101385))); }))) & i32(31.0)), 5.0)); })}; call(mat5_68032, undefined, t150294, uint32_t(1)); }), Value(false)}; invoke(t150292, NM(245), SITE(101386), t150293, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// banana2 72988
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68328 = c[0]; 
Value m3_68329 = Value(array()); double n3_68330 = (2.0 + double(i32((num(({ const Value t150976[] = {s2_68328, Value(1.0)}; call(G.hash_226, undefined, t150976, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_68332 = 0.0;
for (; (q2_68332 < n3_68330); (q2_68332 = (q2_68332 + 1.0))) {
{
double x_68333 = ((q2_68332 - ((n3_68330 - 1.0) / 2.0)) * 0.3); double h4_68334 = (0.42 + (0.16 * num(({ const Value t150978[] = {s2_68328, Value(q2_68332), Value(2.0)}; call(G.hash_226, undefined, t150978, uint32_t(3)); }))));
(void)({ const Value t150979 = m3_68329; ({ const Value t150980[] = {({ const Value t150981[] = {Value((x_68333 * 0.7)), Value(0.0), Value(x_68333), Value(h4_68334), Value(0.05), Value(0.035)}; call(G.stick3_2252, undefined, t150981, uint32_t(6)); })}; invoke(t150979, NM(2), SITE(101770), t150980, uint32_t(1)); }); });
{ double i_68335 = 0.0;
for (; (i_68335 < 6.0); (i_68335 = (i_68335 + 1.0))) {
{
Value a2_68336 = ({ Value t150985 = ({ const Value t150983[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_68335 / 5.0))}; call(G.mix3_223, undefined, t150983, uint32_t(3)); }); add(t150985, Value((0.2 * (num(({ const Value t150984[] = {s2_68328, Value(q2_68332), Value(i_68335)}; call(G.hash_226, undefined, t150984, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t150986 = m3_68329; ({ const Value t150987[] = {({ const Value t150988[] = {Value(x_68333), Value(h4_68334), a2_68336, Value((0.42 + (0.12 * num(({ const Value t150989[] = {s2_68328, Value(i_68335), Value((q2_68332 + 5.0))}; call(G.hash_226, undefined, t150989, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_68336)))))), Value(0.1), Value(0.0)}; call(G.frond_2256, undefined, t150988, uint32_t(7)); })}; invoke(t150986, NM(2), SITE(101771), t150987, uint32_t(1)); }); });
}
} }
}
} }
Value g_68331 = ({ const Value t150990[] = {m3_68329}; call(G.many3_2251, undefined, t150990, uint32_t(1)); });
(void)({ const Value t150991 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_68331, NM(337), t150991, SITE(101772)); t150991; });
return g_68331;
}
// function 75469
Value w11322(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_69500 = c.fn->held_()[0];  Value j_69503 = c[0]; 
return listed({Value((num(({ Value t154358 = add(j_69503, Value(0.5)); add(t154358, Value((0.3 * (num(({ const Value t154357[] = {sd_69500, Value(2300.0), j_69503}; call(G.hash_226, undefined, t154357, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t154359[] = {sd_69500, Value(2301.0), j_69503}; call(G.hash_226, undefined, t154359, uint32_t(3)); })))))});
}
// function 77202
Value w11427(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70376 = c.fn->held_()[0]; const Value P14_70377 = c.fn->held_()[1];  const Value t156921 = listOf(c[0]); Value x_70380 = element(t156921, 0.0); Value y_70381 = element(t156921, 1.0); 
return listed({Value(({ double t156923 = (num(x_70380) * (-num(({ const Value t156922[] = {K_70376}; call(G.sunSide2_2245, undefined, t156922, uint32_t(1)); })))); (t156923 * num(get(P14_70377, NM(114), SITE(105565)))); })), y_70381});
}
// u 77753
double f11454(double y_70539) { 
return (2.7 - (0.06 * y_70539));
}
// grapepickers 78417
Value w11520(const Call& c) { Globals& G = *now_; (void)c;     Value K_71018 = c[0]; Value q2_71019 = c[1]; Value T4_71020 = c[2]; 
Value f3_71021 = get(T4_71020, NM(161), SITE(106597));
{ double j_71023 = 0.0;
for (; (j_71023 < 4.0); (j_71023 = (j_71023 + 1.0))) {
(void)({ const Value t158778 = K_71018; ({ const Value t158779[] = {Value(({ double t158780 = (num(get(q2_71019, NM(77), SITE(106598))) - 6.0); (t158780 + (j_71023 * 3.2)); })), ({ Value t158781 = get(q2_71019, NM(108), SITE(106599)); add(t158781, Value(double(i32(j_71023) & i32(1.0)))); }), ({ Obj* t158782 = object(5); copyInto(t158782, ({ const Value t158783 = K_71018; ({ const Value t158784[] = {({ Value t158785 = get(q2_71019, NM(110), SITE(106600)); add(t158785, Value(j_71023)); })}; invoke(t158783, NM(353), SITE(106601), t158784, uint32_t(1)); }); })); t158782->put(NM(113), TX(625)); t158782->put(NM(114), Value((truthy(double(i32(j_71023) & i32(1.0))) ? (-1.0) : 1.0))); t158782->put(NM(143), Value(1.0)); t158782->put(NM(144), ({ Value t158786 = listed({TX(8000), TX(7970), TX(8112)}); element(t158786, Jmod(j_71023, 3.0)); })); Value{t158782}; })}; invoke(t158778, NM(125), SITE(106602), t158779, uint32_t(3)); }); });
} }
Value P14_71022 = ({ const Value t158787[] = {K_71018, get(T4_71020, NM(7), SITE(106603)), get(T4_71020, NM(8), SITE(106604)), get(T4_71020, NM(235), SITE(106605)), get(T4_71020, NM(239), SITE(106606))}; call(G.pen5_2241, undefined, t158787, uint32_t(5)); });
{ double e_71024 = 0.0;
for (; (e_71024 < 5.0); (e_71024 = (e_71024 + 1.0))) {
{
(void)({ const Value t158789 = P14_71022; ({ const Value t158790[] = {Value((4.6 + (Jmod(e_71024, 3.0) * 0.72))), Value((double(i32((e_71024 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t158791[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_71021, undefined, t158791, uint32_t(1)); })}; invoke(t158789, NM(82), SITE(106607), t158790, uint32_t(5)); }); });
(void)({ const Value t158792 = P14_71022; ({ const Value t158793[] = {({ const Value t158794[] = {Value(double(i32(num(({ Value t158795 = get(q2_71019, NM(110), SITE(106608)); add(t158795, Value(e_71024)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_71024, 3.0) * 0.72))), Value(((double(i32((e_71024 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t158794, uint32_t(7)); }), ({ const Value t158796[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_71021, undefined, t158796, uint32_t(1)); }), Value(false)}; invoke(t158792, NM(245), SITE(106609), t158793, uint32_t(3)); }); });
}
} }
(void)({ const Value t158797 = K_71018; ({ const Value t158798[] = {made(SHAPE(434), {TX(1798), add(get(q2_71019, NM(77), SITE(106610)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8113), Value(0.0), Value(1.0), Value(true)}), get(q2_71019, NM(108), SITE(106611)), Value(function(w11521, "", 1, {q2_71019, K_71018}, 2))}; invoke(t158797, NM(1476), SITE(106612), t158798, uint32_t(3)); }); });
return undefined;
}
// dry 78907
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value d_71322 = c[0]; 
return Value(((0.16 * num(({ const Value t159385[] = {d_71322}; call(G.green2_2384, undefined, t159385, uint32_t(1)); }))) - 0.42));
}
// kinds 80280
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value R3_71512 = c[0]; 
return ({ Value t159880 = G.POOL_2431; element(t159880, (equal(get(R3_71512, NM(91), SITE(107262)), TX(39)) ? TX(2) : ({ const Value t159879 = get(R3_71512, NM(91), SITE(107260)); truthy(t159879) ? t159879 : (equal(get(R3_71512, NM(64), SITE(107261)), TX(8136)) ? TX(52) : TX(2)); }))); });
}
// baldcypress 81493
Value w11761(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160551[] = {Value(5.0), ({ const Value t160552[] = {G.baldcypress_2491}; call(G.mid3_2266, undefined, t160552, uint32_t(1)); })}; call(G.set6_2249, undefined, t160551, uint32_t(2)); });
}
// turn 81867
Value w11776(const Call& c) { (void)c;     Value t_71911 = c[0]; Value v_71912 = c[1]; Value half5_71913 = c[2]; 
double T4_71914 = ((2.0 * num(half5_71913)) / num(v_71912)); double q2_71915 = Jmod((Jmod((num(t_71911) / T4_71914), 2.0) + 2.0), 2.0);
return ((q2_71915 < 1.0) ? listed({Value((((q2_71915 * 2.0) - 1.0) * num(half5_71913))), Value(1.0)}) : listed({Value(((3.0 - (q2_71915 * 2.0)) * num(half5_71913))), Value((-1.0))}));
}
// heron 83079
Value w11880(const Call& c) { (void)c;     Value K_72792 = c[0]; Value q2_72793 = c[1]; Value T4_72794 = c[2]; 
(void)({ const Value t163398 = K_72792; ({ const Value t163399[] = {TX(8303), get(q2_72793, NM(77), SITE(109325)), get(q2_72793, NM(108), SITE(109326)), made(SHAPE(1625), {Value((less(({ const Value t163400 = T4_72794; ({ const Value t163401[] = {Value(1.0)}; invoke(t163400, NM(126), SITE(109327), t163401, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t163402 = T4_72794; ({ const Value t163403[] = {Value(2.0)}; invoke(t163402, NM(126), SITE(109328), t163403, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8304) : TX(8305))})}; invoke(t163398, NM(946), SITE(109329), t163399, uint32_t(4)); }); });
return undefined;
}
// levOf 83837
Value w11954(const Call& c) { (void)c;     Value K_73198 = c[0]; Value X_73199 = c[1]; 
return ({ Value t164458 = ({ const Value t164455 = ({ const Value t164454 = ({ Value t164447; t164447 = ({ const Value t164449 = get(({ Value t164448 = get(K_73198, NM(372), SITE(109998)); element(t164448, get(K_73198, NM(373), SITE(109999))); }), NM(421), SITE(110000)); if (t164449.none()) goto L164446; get(t164449, NM(422), SITE(110001)); }); L164446: t164447; }); truthy(t164454) ? t164454 : ({ Value t164451; t164451 = ({ const Value t164453 = get(({ Value t164452 = get(K_73198, NM(372), SITE(110002)); element(t164452, get(K_73198, NM(375), SITE(110003))); }), NM(421), SITE(110004)); if (t164453.none()) goto L164450; get(t164453, NM(422), SITE(110005)); }); L164450: t164451; }); }); truthy(t164455) ? t164455 : Value(0.0); }); add(t164458, Value(Jmax(0.0, (num(({ const Value t164456 = get(K_73198, NM(119), SITE(110006)); ({ const Value t164457[] = {X_73199}; invoke(t164456, NM(40), SITE(110007), t164457, uint32_t(1)); }); })) - 5.5)))); });
}
// person2 84077
Value w11957(const Call& c) { (void)c;     Value K_73204 = c[0]; Value X_73205 = c[1]; Value seed2_73206 = c[2]; Value t164461 = c[3]; if (t164461.undef()) t164461 = Value(object()); Value o_73207 = t164461; 
return ({ const Value t164462 = K_73204; ({ const Value t164463[] = {X_73205, Value(59.4), ({ Obj* t164464 = object(2); copyInto(t164464, ({ const Value t164465 = K_73204; ({ const Value t164466[] = {seed2_73206}; invoke(t164465, NM(353), SITE(110010), t164466, uint32_t(1)); }); })); copyInto(t164464, o_73207); Value{t164464}; })}; invoke(t164462, NM(125), SITE(110011), t164463, uint32_t(3)); }); });
}
// pace3 85521
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_74026 = c[0]; Value T4_74027 = c[1]; Value v_74028 = c[2]; Value far7_74029 = c[3]; Value t167220 = c[4]; if (t167220.undef()) t167220 = Value(3.0); Value n3_74030 = t167220; 
double u_74031 = (({ double t167227 = ({ double t167226 = ({ double t167225 = ({ double t167224 = (num(get(K_74026, NM(123), SITE(111474))) * num(v_74028)); (t167224 + ({ double t167223 = (num(far7_74029) * 2.0); (t167223 * num(({ const Value t167221 = T4_74027; ({ const Value t167222[] = {n3_74030}; invoke(t167221, NM(126), SITE(111475), t167222, uint32_t(1)); }); }))); })); }); Jmod(t167225, (num(far7_74029) * 2.0)); }); (t167226 + (num(far7_74029) * 2.0)); }); Jmod(t167227, (num(far7_74029) * 2.0)); }) - num(far7_74029));
return listed({Value(u_74031), ({ const Value t167228[] = {Value(std::fabs(u_74031)), far7_74029, Value((num(far7_74029) * 0.85))}; call(G.ease_225, undefined, t167228, uint32_t(3)); })});
}
// mareandfoal 85769
Value w12100(const Call& c) { (void)c;     Value K_74226 = c[0]; Value q2_74227 = c[1]; Value T4_74228 = c[2]; 
double d_74229 = (less(({ const Value t167767 = T4_74228; ({ const Value t167768[] = {Value(1.0)}; invoke(t167767, NM(126), SITE(111776), t167768, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_74230 = ({ Value t167769 = listed({TX(7420), TX(7421), TX(8255), TX(2089)}); element(t167769, Jmod(double(i32(num(get(q2_74227, NM(110), SITE(111777)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t167770 = K_74226; ({ const Value t167771[] = {TX(977), get(q2_74227, NM(77), SITE(111778)), get(q2_74227, NM(108), SITE(111779)), made(SHAPE(1621), {Value(d_74229), Value(((std::sin((num(get(K_74226, NM(123), SITE(111780))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_74230, TX(570), get(K_74226, NM(123), SITE(111781))})}; invoke(t167770, NM(946), SITE(111782), t167771, uint32_t(4)); }); });
(void)({ const Value t167772 = K_74226; ({ const Value t167773[] = {TX(977), add(get(q2_74227, NM(77), SITE(111783)), Value((2.8 * d_74229))), Value((num(get(q2_74227, NM(108), SITE(111784))) - 0.6)), made(SHAPE(1826), {Value((-d_74229)), Value(0.0), Value(0.56), TX(8373), TX(8374), Value((num(get(K_74226, NM(123), SITE(111785))) * 2.0))})}; invoke(t167772, NM(946), SITE(111786), t167773, uint32_t(4)); }); });
if (less(({ const Value t167774 = T4_74228; ({ const Value t167775[] = {Value(3.0)}; invoke(t167774, NM(126), SITE(111787), t167775, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t167776 = K_74226; ({ const Value t167777[] = {TX(977), Value((num(get(q2_74227, NM(77), SITE(111788))) - (6.0 * d_74229))), add(get(q2_74227, NM(108), SITE(111789)), Value(5.0)), made(SHAPE(1621), {Value(d_74229), Value(1.0), TX(383), TX(483), add(get(K_74226, NM(123), SITE(111790)), Value(2.0))})}; invoke(t167776, NM(946), SITE(111791), t167777, uint32_t(4)); }); });
}
return undefined;
}
// function 86753
Value w12185(const Call& c) { Globals& G = *now_; (void)c;     Value e_74487 = c[0]; 
return ({ const Value t168303 = ({ const Value t168302[] = {e_74487}; call(G.night6_2619, undefined, t168302, uint32_t(1)); }); !truthy(t168303) ? t168303 : Value(less(get(get(e_74487, NM(120), SITE(112105)), NM(103), SITE(112106)), Value(0.05), 0)); });
}
// place3 87143
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value g_74528 = c[0]; Value t_74529 = c[1]; 
double q2_74530 = (num(t_74529) - num(get(g_74528, NM(122), SITE(112162))));
return listed({({ Value t168352 = get(g_74528, NM(83), SITE(112163)); add(t168352, Value((num(get(g_74528, NM(7), SITE(112164))) * q2_74530))); }), Value(Jmax(0.0, ({ double t168353 = (num(get(g_74528, NM(8), SITE(112165))) * q2_74530); (t168353 - (((G.G7_2636 / 2.0) * q2_74530) * q2_74530)); })))});
}
// r 88197
Value f12322(double i_75131, Value sd_75118, Box* s2_75121) { Globals& G = *now_; 
return ({ const Value t169456[] = {add(sd_75118, Value((num(s2_75121->v) * 11.0))), Value(63.0), Value(i_75131)}; call(G.hash_226, undefined, t169456, uint32_t(3)); });
}
// sport 88279
Value w12331(const Call& c) { (void)c;     Value r_75167 = c[0]; 
return Value((8.0 + (2.4 * num(r_75167))));
}
// stall 88597
Value w12376(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75340 = c[0]; 
(void)({ const Value t170001 = E2_75340; ({ const Value t170002[] = {TX(7573), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_75340, NM(110), SITE(113036)))), 5.0))}; invoke(t170001, NM(448), SITE(113037), t170002, uint32_t(6)); }); });
if (less(get(E2_75340, NM(923), SITE(113038)), Value(0.2), 1)) {
{
(void)({ const Value t170003 = E2_75340; ({ const Value t170004[] = {Value(1.0), Value(0.5), made(SHAPE(1851), {({ Value t170005 = listed({TX(3934), TX(58), TX(919)}); element(t170005, Jmod(std::fabs(num(get(E2_75340, NM(110), SITE(113039)))), 3.0)); }), Value((-1.0)), TX(431), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t170003, NM(909), SITE(113040), t170004, uint32_t(5)); }); });
if (less(({ const Value t170006 = E2_75340; ({ const Value t170007[] = {Value(4.0)}; invoke(t170006, NM(126), SITE(113041), t170007, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t170008 = E2_75340; ({ const Value t170009[] = {Value(2.0), Value((-1.4)), made(SHAPE(1840), {TX(60), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t170008, NM(909), SITE(113042), t170009, uint32_t(5)); }); });
}
if (less(({ const Value t170010 = E2_75340; ({ const Value t170011[] = {Value(5.0)}; invoke(t170010, NM(126), SITE(113043), t170011, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t170012 = E2_75340; ({ const Value t170013[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(470), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t170012, NM(909), SITE(113044), t170013, uint32_t(5)); }); });
}
}
}
(void)({ const Value t170014[] = {E2_75340, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2726, undefined, t170014, uint32_t(4)); });
return undefined;
}
// vents 91067
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75672 = c[0]; 
(void)({ const Value t170616[] = {B12_75672, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170616, uint32_t(3)); });
for (Walk t170617(listed({Value((-4.4)), Value(0.6)})); t170617.next();) { Value x_75673 = t170617.now();
{
(void)({ const Value t170618 = B12_75672; ({ const Value t170619[] = {x_75673, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t170618, NM(82), SITE(113487), t170619, uint32_t(6)); }); });
{ double y_75674 = 1.85;
for (; (y_75674 < 4.1); (void)(y_75674 = (y_75674 + 0.26))) {
(void)({ const Value t170621 = B12_75672; ({ const Value t170622[] = {add(x_75673, Value(0.14)), Value(y_75674), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t170621, NM(82), SITE(113488), t170622, uint32_t(6)); }); });
} }
(void)({ const Value t170623[] = {B12_75672, x_75673, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2826, undefined, t170623, uint32_t(5)); });
}
}
(void)({ const Value t170624[] = {B12_75672, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2825, undefined, t170624, uint32_t(4)); });
(void)({ const Value t170625[] = {B12_75672, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2825, undefined, t170625, uint32_t(4)); });
(void)({ const Value t170626[] = {B12_75672, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170626, uint32_t(2)); });
return undefined;
}
// pickOf 92218
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value i_76056 = c[0]; Value l_76057 = c[1]; Value t171703 = c[2]; if (t171703.undef()) t171703 = Value(0.0); Value n3_76058 = t171703; 
return element(l_76057, std::floor(({ Value t171706 = ({ const Value t171704[] = {({ const Value t171705 = get(i_76056, NM(106), SITE(114103)); truthy(t171705) ? t171705 : Value(1.0); }), add(Value(8800.0), n3_76058)}; call(G.hash_226, undefined, t171704, uint32_t(2)); }); (num(t171706) * num(lengthOf(l_76057, SITE(114104)))); })));
}
// samples 93487
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value K_76647 = c[0]; Value q2_76648 = c[1]; Value T4_76649 = c[2]; 
Value P14_76650 = ({ const Value t173327[] = {K_76647, T4_76649}; call(G.small8_2901, undefined, t173327, uint32_t(2)); }); Value f3_76651 = get(T4_76649, NM(161), SITE(115063));
(void)({ const Value t173328 = T4_76649; ({ const Value t173329[] = {get(T4_76649, NM(7), SITE(115064)), get(T4_76649, NM(8), SITE(115065)), Value(1.0)}; invoke(t173328, NM(315), SITE(115066), t173329, uint32_t(3)); }); });
(void)({ const Value t173330 = P14_76650; ({ const Value t173331[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t173332[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_76651, undefined, t173332, uint32_t(1)); })}; invoke(t173330, NM(82), SITE(115067), t173331, uint32_t(5)); }); });
(void)({ const Value t173333 = P14_76650; ({ const Value t173334[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t173333, NM(246), SITE(115068), t173334, uint32_t(1)); }); });
(void)({ const Value t173335 = P14_76650; ({ const Value t173336[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t173337[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_76651, undefined, t173337, uint32_t(1)); })}; invoke(t173335, NM(481), SITE(115069), t173336, uint32_t(2)); }); });
(void)({ const Value t173338[] = {K_76647, get(q2_76648, NM(77), SITE(115070)), get(q2_76648, NM(108), SITE(115071)), made(SHAPE(1895), {Value(1.0), TX(625), Value((-0.24)), ({ Value t173339 = G.HUE2_2909; element(t173339, double(i32(num(get(q2_76648, NM(110), SITE(115072)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t173338, uint32_t(4)); });
if (less(({ const Value t173340 = q2_76648; ({ const Value t173341[] = {Value(2.0)}; invoke(t173340, NM(126), SITE(115073), t173341, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t173342[] = {K_76647, add(get(q2_76648, NM(77), SITE(115074)), Value(5.0)), get(q2_76648, NM(108), SITE(115075)), made(SHAPE(1288), {Value((-1.0)), TX(959)})}; call(G.who_2910, undefined, t173342, uint32_t(4)); });
}
return undefined;
}
// bouldertrack 93497
Value w12655(const Call& c) { Globals& G = *now_; (void)c;     Value K_76652 = c[0]; Value q2_76653 = c[1]; Value T4_76654 = c[2]; 
const Value t173343 = K_76652; needObject(t173343); Value c2_76655 = get(t173343, NM(128), SITE(115076)); Value z_76656 = get(q2_76653, NM(108), SITE(115077));
(void)({ const Value t173344 = c2_76655; invoke(t173344, NM(159), SITE(115078), nullptr, uint32_t(0)); });
{ double e_76657 = 0.0;
for (; (e_76657 <= 15.0); (e_76657 = (e_76657 + 1.0))) {
{
double u_76658 = (e_76657 / 15.0); double X_76659 = (num(get(q2_76653, NM(77), SITE(115079))) - (26.0 * u_76658)); Value zz_76660 = add(z_76656, Value((50.0 * Jpow(u_76658, 1.3)))); Value x_76661 = ({ const Value t173346 = K_76652; ({ const Value t173347[] = {Value(X_76659), zz_76660}; invoke(t173346, NM(296), SITE(115080), t173347, uint32_t(2)); }); }); Value y_76662 = ({ const Value t173348 = K_76652; ({ const Value t173349[] = {({ const Value t173350 = get(K_76652, NM(78), SITE(115081)); ({ const Value t173351[] = {Value(X_76659), zz_76660}; invoke(t173350, NM(53), SITE(115082), t173351, uint32_t(2)); }); }), zz_76660}; invoke(t173348, NM(297), SITE(115083), t173349, uint32_t(2)); }); });
(void)({ const Value t173352 = c2_76655; const Value t173353 = element(t173352, (truthy(e_76657) ? TX(102) : TX(103))); ({ const Value t173354[] = {x_76661, add(y_76662, Value(double(i32(e_76657) & i32(1.0))))}; call(t173353, t173352, t173354, uint32_t(2)); }); });
}
} }
(void)({ const Value t173357 = ({ const Value t173355 = K_76652; ({ const Value t173356[] = {G.BLACK19_2891, Value((0.34 + (0.2 * num(get(get(K_76652, NM(171), SITE(115084)), NM(263), SITE(115085))))))}; invoke(t173355, NM(233), SITE(115086), t173356, uint32_t(2)); }); }); set(c2_76655, NM(158), t173357, SITE(115087)); t173357; });
(void)({ const double t173358 = Jmax(1.4, (0.5 * num(get(T4_76654, NM(235), SITE(115088))))); set(c2_76655, NM(162), Value(t173358), SITE(115089)); t173358; });
(void)({ Value t173360; t173360 = ({ const Value t173361 = c2_76655; const Value t173362 = get(t173361, NM(1124), SITE(115090)); if (t173362.none()) goto L173359; ({ const Value t173363[] = {listed({Value(3.0), Value(1.6)})}; call(t173362, t173361, t173363, uint32_t(1)); }); }); L173359: t173360; });
(void)({ const Value t173364 = c2_76655; invoke(t173364, NM(163), SITE(115091), nullptr, uint32_t(0)); });
(void)({ Value t173366; t173366 = ({ const Value t173367 = c2_76655; const Value t173368 = get(t173367, NM(1124), SITE(115092)); if (t173368.none()) goto L173365; ({ const Value t173369[] = {Value(array())}; call(t173368, t173367, t173369, uint32_t(1)); }); }); L173365: t173366; });
(void)({ const Value t173370 = T4_76654; ({ const Value t173371[] = {get(T4_76654, NM(7), SITE(115093)), get(T4_76654, NM(8), SITE(115094)), Value(2.6)}; invoke(t173370, NM(315), SITE(115095), t173371, uint32_t(3)); }); });
(void)({ Value t173377 = get(T4_76654, NM(7), SITE(115096)); double t173378 = ({ Value t173372 = get(T4_76654, NM(8), SITE(115097)); (num(t173372) - (1.7 * num(get(T4_76654, NM(235), SITE(115098))))); }); double t173379 = (2.2 * num(get(T4_76654, NM(235), SITE(115099)))); Value t173380 = get(q2_76653, NM(110), SITE(115100)); Value t173381 = ({ const Value t173373 = K_76652; ({ const Value t173374[] = {({ const Value t173375 = get(K_76652, NM(171), SITE(115101)); ({ const Value t173376[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t173375, NM(267), SITE(115102), t173376, uint32_t(1)); }); }), get(get(K_76652, NM(171), SITE(115103)), NM(78), SITE(115104)), Value(0.2)}; invoke(t173373, NM(234), SITE(115105), t173374, uint32_t(3)); }); }); f3358(K_76652, t173377, t173378, t173379, t173380, 0.0, t173381, get(T4_76654, NM(239), SITE(115106))); });
return undefined;
}
// function 94261
Value w12746(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77090 = c.fn->held_()[0];  Value i_77091 = c[0]; 
return ({ const Value t174120[] = {add(s2_77090, i_77091), Value(((((num(i_77091) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t174121[] = {s2_77090, i_77091}; call(G.hash_226, undefined, t174121, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2255, undefined, t174120, uint32_t(7)); });
}
// chaRow 94262
Value w12747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77092 = c[0]; 
Value l_77093 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_77094 = (5.0 + Jmod(num(s2_77092), 3.0)); double p_77095 = (3.0 * num(({ const Value t174122[] = {s2_77092, Value(7.0)}; call(G.hash_226, undefined, t174122, uint32_t(2)); })));
{ double i_77096 = 0.0;
for (; (i_77096 <= 44.0); (i_77096 = (i_77096 + 1.0))) {
{
double a2_77097 = (M_PI * (1.0 - (i_77096 / 44.0))); double k_77098 = ({ double t174125 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_77094 * a2_77097) + p_77095))))) + (0.035 * (num(({ const Value t174124[] = {s2_77092, Value(i_77096)}; call(G.hash_226, undefined, t174124, uint32_t(2)); })) - 0.5))); (t174125 + (truthy(double(i32(i_77096) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_77099 = std::cos(a2_77097);
(void)({ const Value t174126 = l_77093; ({ const Value t174127[] = {listed({Value((((Jsign(q2_77099) * Jpow(std::fabs(q2_77099), 0.85)) * 0.72) * k_77098)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_77097), 0.72)) * k_77098)))})}; invoke(t174126, NM(2), SITE(115440), t174127, uint32_t(1)); }); });
}
} }
(void)({ const Value t174128 = l_77093; ({ const Value t174129[] = {listed({Value(0.54), Value(0.0)})}; invoke(t174128, NM(2), SITE(115441), t174129, uint32_t(1)); }); });
return l_77093;
}
// X 97232
double f12869(double x_77796, double k_77794) { 
return (x_77796 * k_77794);
}
// r 98897
Value f13035(double n4_78943, Value q2_78923, Box* j_78928, double k_78930) { Globals& G = *now_; 
return ({ const Value t178891[] = {({ double t178892 = (num(get(q2_78923, NM(110), SITE(117997))) * 13.0); add(Value(t178892), j_78928->v); }), Value(k_78930), Value(n4_78943)}; call(G.hash_226, undefined, t178891, uint32_t(3)); });
}
// during 99618
Value w13103(const Call& c) { (void)c;     Value a2_79285 = c[0]; Value b_79286 = c[1]; Value t179748 = c[2]; if (t179748.undef()) t179748 = Value(function(w13104, "f3", 0, {}, 2)); Value f3_79287 = t179748; 
return Value(function(w13105, "", 1, {a2_79285, b_79286, f3_79287}, 2));
}
// SHORE2 99670
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79363 = c[0]; Value X_79364 = c[1]; 
return Value(({ double t179819 = (92.0 + (14.0 * num(({ const Value t179817[] = {sd_79363, Value(620.0), Value((num(X_79364) / 420.0))}; call(G.noise_227, undefined, t179817, uint32_t(3)); })))); (t179819 + (5.0 * num(({ const Value t179818[] = {sd_79363, Value(621.0), Value((num(X_79364) / 120.0))}; call(G.noise_227, undefined, t179818, uint32_t(3)); })))); }));
}
// clip 100684
Value w13189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_79636 = c[0]; 
for (Walk t180278(({ Arr* t180279 = array(2); t180279->push(get(self, NM(91), SITE(118793))); spread(t180279, ({ const Value t180283 = ({ Value t180281; t180281 = ({ const Value t180282 = get(self, NM(2577), SITE(118794)); if (t180282.none()) goto L180280; invoke(t180282, NM(1296), SITE(118795), nullptr, uint32_t(0)); }); L180280: t180281; }); truthy(t180283) ? t180283 : Value(array()); })); Value{t180279}; })); t180278.next();) { Value c2_79637 = t180278.now();
if (truthy(on13_79636)) {
(void)({ const Value t180284 = Value(function(w13190, "", 0, {}, 2)); set(c2_79637, NM(290), t180284, SITE(118796)); t180284; });
} else {
(void)eraseName(c2_79637, NM(290));
}
}
return undefined;
}
// see3 100738
Value f13194(Value q2_79666, Box* w_79663, Box* h4_79664) { 
if (!truthy(q2_79666)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_79666, 0.0))), TX(1754))) {
{
(void)(w_79663->v = Value(({ Value t180335 = w_79663->v; double t180336 = std::fabs(num(element(q2_79666, 0.0))); Jmax(Jmax(num(t180335), t180336), (less(lengthOf(q2_79666, SITE(118847)), Value(2.0), 1) ? std::fabs(num(element(q2_79666, 2.0))) : 0.0)); })));
(void)(h4_79664->v = Value(({ Value t180337 = h4_79664->v; Value t180338 = element(q2_79666, 1.0); Jmax(Jmax(num(t180337), num(t180338)), num((less(lengthOf(q2_79666, SITE(118848)), Value(3.0), 1) ? element(q2_79666, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t180339 = global(NM(154), SITE(118849)); ({ const Value t180340[] = {q2_79666}; invoke(t180339, NM(1467), SITE(118850), t180340, uint32_t(1)); }); }))) {
for (Walk t180341(q2_79666); t180341.next();) { Value p_79667 = t180341.now();
(void)f13194(p_79667, w_79663, h4_79664);
}
}
(void)f13194(get(q2_79666, NM(208), SITE(118851)), w_79663, h4_79664);
(void)f13194(get(q2_79666, NM(621), SITE(118852)), w_79663, h4_79664);
(void)f13194(get(q2_79666, NM(209), SITE(118853)), w_79663, h4_79664);
(void)f13194(get(q2_79666, NM(553), SITE(118854)), w_79663, h4_79664);
(void)f13194(get(q2_79666, NM(337), SITE(118855)), w_79663, h4_79664);
return undefined;
}
// constructor 101396
Value w13221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_79748 = c[0]; 
(void)({ const Value t180471 = scene3_79748; set(self, NM(128), t180471, SITE(118954)); t180471; });
(void)({ const Value t180472 = construct(global(NM(396), SITE(118955)), nullptr, uint32_t(0)); set(self, NM(235), t180472, SITE(118956)); t180472; });
return self;
}
// function 103083
Value w13332(const Call& c) { (void)c;   const Value X_80416 = c.fn->held_()[0]; const double u_80419 = num(c.fn->held_()[1]); const Value d_80417 = c.fn->held_()[2]; const double v_80420 = num(c.fn->held_()[3]);  const Value t181471 = listOf(c[0]); Value x_80423 = element(t181471, 0.0); Value y_80424 = element(t181471, 1.0); Value e_80425 = element(t181471, 2.0); 
return listed({Value(({ Value t181472 = add(X_80416, Value(((num(x_80423) - num(X_80416)) * u_80419))); (num(t181472) - ((num(e_80425) - num(d_80417)) * v_80420)); })), y_80424, ({ Value t181473 = add(d_80417, Value(((num(x_80423) - num(X_80416)) * v_80420))); add(t181473, Value(((num(e_80425) - num(d_80417)) * u_80419))); })});
}
// blk 103578
Value f13378(Value X02_80797, Value X12_80798, double d0_80799, double d1_80800, double y02_80801, double y12_80802, Value c2_80803, Value top2_80804, Value K_80778) { Globals& G = *now_; 
(void)({ const Value t182251 = K_80778; ({ const Value t182252[] = {X02_80797, X12_80798, Value(y02_80801), Value(y12_80802), Value(d0_80799), ({ const Value t182253[] = {c2_80803, Value(0.92)}; call(G.dim6_3307, undefined, t182253, uint32_t(2)); })}; invoke(t182251, NM(341), SITE(119917), t182252, uint32_t(6)); }); });
(void)({ const Value t182254 = K_80778; ({ const Value t182255[] = {X02_80797, Value(d0_80799), Value(d1_80800), Value(y02_80801), Value(y12_80802), ({ const Value t182256[] = {c2_80803, Value(0.74)}; call(G.dim6_3307, undefined, t182256, uint32_t(2)); })}; invoke(t182254, NM(84), SITE(119918), t182255, uint32_t(6)); }); });
if (truthy(top2_80804)) {
(void)({ const Value t182257 = K_80778; ({ const Value t182258[] = {X02_80797, X12_80798, Value(d0_80799), Value(d1_80800), Value(y12_80802), Value(y12_80802), ({ const Value t182259[] = {c2_80803, Value(1.06)}; call(G.dim6_3307, undefined, t182259, uint32_t(2)); })}; invoke(t182257, NM(418), SITE(119919), t182258, uint32_t(7)); }); });
}
return undefined;
}
// function 105595
Value w13498(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G16_81387 = c.fn->held_()[0]; const Value pick7_81386 = c.fn->held_()[1]; const Value K_81384 = c.fn->held_()[2]; const Value name_81385 = c.fn->held_()[3];  Value c2_81388 = c[0]; 
Box* see3_81392 = box();
Value l_81389 = element(G16_81387, Jmod(num(pick7_81386), num(lengthOf(G16_81387, SITE(120876))))); Value sh3_81390 = ({ const Value t184030 = get(l_81389, NM(553), SITE(120877)); truthy(t184030) ? t184030 : l_81389; });
Box* W8_81391 = box(Value(1.0));
see3_81392->v = Value(function(w13499, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_81392), 0), Value(reinterpret_cast<uint64_t>(W8_81391), 0)}, 2));
(void)f13499(sh3_81390, see3_81392, W8_81391);
(void)({ const Value t184031 = W8_81391->v; set(self, NM(299), t184031, SITE(120878)); t184031; });
double k_81393 = (({ double t184032 = G.CELL13_3374; (t184032 / num(W8_81391->v)); }) * 0.97);
(void)({ const Value t184033 = c2_81388; ({ const Value t184034[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t184033, NM(1039), SITE(120879), t184034, uint32_t(6)); }); });
(void)({ const Value t184035 = c2_81388; invoke(t184035, NM(159), SITE(120880), nullptr, uint32_t(0)); });
(void)({ const Value t184036 = K_81384; ({ const Value t184037[] = {c2_81388, l_81389, Value((G.CELL13_3374 / 2.0)), Value((G.CELL13_3374 - 1.0)), Value(k_81393)}; invoke(t184036, NM(278), SITE(120881), t184037, uint32_t(5)); }); });
Value g_81394 = ({ const Value t184038 = c2_81388; ({ const Value t184039[] = {Value(0.0), Value(G.CELL13_3374), Value(0.0), Value((G.CELL13_3374 - k_81393))}; invoke(t184038, NM(265), SITE(120882), t184039, uint32_t(4)); }); });
(void)({ const Value t184040 = g_81394; ({ const Value t184041[] = {Value(0.0), TX(8767)}; invoke(t184040, NM(43), SITE(120883), t184041, uint32_t(2)); }); });
(void)({ const Value t184042 = g_81394; ({ const Value t184043[] = {Value(0.5), TX(8768)}; invoke(t184042, NM(43), SITE(120884), t184043, uint32_t(2)); }); });
(void)({ const Value t184044 = g_81394; ({ const Value t184045[] = {Value(1.0), TX(1357)}; invoke(t184044, NM(43), SITE(120885), t184045, uint32_t(2)); }); });
(void)({ const Value t184046 = g_81394; set(c2_81388, NM(25), t184046, SITE(120886)); t184046; });
(void)({ const Value t184047 = c2_81388; invoke(t184047, NM(161), SITE(120887), nullptr, uint32_t(0)); });
Value w_81395 = ({ const Value t184048[] = {name_81385, l_81389}; call(G.workOf_378, undefined, t184048, uint32_t(2)); });
if (truthy(w_81395)) {
{
(void)f13500(get(w_81395, NM(206), SITE(120888)), TX(8769), 1.0, c2_81388, k_81393);
(void)f13500(get(w_81395, NM(203), SITE(120889)), TX(8770), 0.5, c2_81388, k_81393);
(void)f13500(element(get(w_81395, NM(204), SITE(120890)), 1.0), TX(1357), 0.55, c2_81388, k_81393);
(void)f13500(element(get(w_81395, NM(205), SITE(120891)), 1.0), TX(1357), 0.5, c2_81388, k_81393);
}
}
if (!truthy(get(G16_81387, NM(276), SITE(120892)))) {
{
(void)({ const Value t184049 = TX(8771); set(c2_81388, NM(158), t184049, SITE(120893)); t184049; });
(void)({ const double t184050 = 1.0; set(c2_81388, NM(162), Value(t184050), SITE(120894)); t184050; });
(void)({ const Value t184051 = c2_81388; invoke(t184051, NM(163), SITE(120895), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roof 105866
Value w13539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_81612 = c[0]; Value f3_81613 = c[1]; Value lat2_81614 = c[2]; 
Value w_81615 = get(self, NM(4), SITE(121204)); Value s2_81616 = get(f3_81613, NM(77), SITE(121205)); double d_81617 = ({ double t184423 = (num(s2_81616) - num(get(h4_81612, NM(95), SITE(121206)))); Jmin(t184423, (num(get(h4_81612, NM(96), SITE(121207))) - num(s2_81616))); }); Value L3_81618 = Value(function(w13540, "L3", 1, {w_81615, h4_81612, s2_81616, f3_81613, self}, 2)); double a2_81619 = std::fabs(num(lat2_81614));
Value R3_81620 = ((a2_81619 > 60.0) ? ({ const Value t184424[] = {lat2_81614}; call(L3_81618, undefined, t184424, uint32_t(1)); }) : ({ const Value t184425[] = {({ const Value t184427 = ({ const Value t184426[] = {w_81615, h4_81612, Value((-1.0))}; call(G.place32_2782, undefined, t184426, uint32_t(3)); }); ({ const Value t184428[] = {s2_81616, Value(30.0)}; invoke(t184427, NM(249), SITE(121208), t184428, uint32_t(2)); }); }), ({ const Value t184429[] = {lat2_81614}; call(L3_81618, undefined, t184429, uint32_t(1)); }), ({ const Value t184430[] = {Value(a2_81619), Value(4.0), Value(60.0)}; call(G.ease_225, undefined, t184430, uint32_t(3)); })}; call(G.mix3_223, undefined, t184425, uint32_t(3)); }));
(void)(R3_81620 = Value(({ Value t184434 = R3_81620; Jmax(Jmax(num(t184434), ({ double t184433 = (11.5 * (1.0 - num(({ const Value t184431[] = {Value(a2_81619), Value(24.0), Value(80.0)}; call(G.ease_225, undefined, t184431, uint32_t(3)); })))); (t184433 + ((a2_81619 < 80.0) ? (1.6 * num(({ const Value t184432[] = {get(h4_81612, NM(106), SITE(121209)), Value(71.0), Value(((num(lat2_81614) / 9.0) + d_81617))}; call(G.noise_227, undefined, t184432, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_81620;
}
// cross5 106296
Value f13639(Value p_82184, Value q2_82185) { 
return listed({Value(({ double t185305 = ({ Value t185303 = element(p_82184, 1.0); (num(t185303) * num(element(q2_82185, 2.0))); }); (t185305 - ({ Value t185304 = element(p_82184, 2.0); (num(t185304) * num(element(q2_82185, 1.0))); })); })), Value(({ double t185308 = ({ Value t185306 = element(p_82184, 2.0); (num(t185306) * num(element(q2_82185, 0.0))); }); (t185308 - ({ Value t185307 = element(p_82184, 0.0); (num(t185307) * num(element(q2_82185, 2.0))); })); })), Value(({ double t185311 = ({ Value t185309 = element(p_82184, 0.0); (num(t185309) * num(element(q2_82185, 1.0))); }); (t185311 - ({ Value t185310 = element(p_82184, 1.0); (num(t185310) * num(element(q2_82185, 0.0))); })); }))});
}
// middle2 107334
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value p_82999 = c[0]; 
double a2_83000 = 0.0; double x_83001 = 0.0;
{ double i_83002 = 0.0; double j_83003 = (num(lengthOf(p_82999, SITE(122580))) - 1.0);
for (; ({ double t186387 = i_83002; less(Value(t186387), lengthOf(p_82999, SITE(122581)), 0); }); (void)(j_83003 = ({ const double t186385 = i_83002; i_83002 = (t186385 + 1.0); t186385; }))) {
{
double k_83004 = ({ double t186390 = ({ Value t186388 = element(element(p_82999, j_83003), 0.0); (num(t186388) * num(element(element(p_82999, i_83002), 1.0))); }); (t186390 - ({ Value t186389 = element(element(p_82999, i_83002), 0.0); (num(t186389) * num(element(element(p_82999, j_83003), 1.0))); })); });
(void)(a2_83000 = (a2_83000 + k_83004));
(void)(x_83001 = ({ double t186392 = x_83001; (t186392 + (num(({ Value t186391 = element(element(p_82999, j_83003), 0.0); add(t186391, element(element(p_82999, i_83002), 0.0)); })) * k_83004)); }));
}
} }
return (less(({ const Value t186394[] = {Value(a2_83000)}; call(G.abs10_3404, undefined, t186394, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_82999, 0.0), 0.0) : Value(({ double t186393 = (x_83001 / 3.0); (t186393 / a2_83000); })));
}
// ease6 108375
Value w13864(const Call& c) { Globals& G = *now_; (void)c;     Value x_83111 = c[0]; 
(void)(x_83111 = ({ const Value t186597[] = {x_83111}; call(G.clamp12_3444, undefined, t186597, uint32_t(1)); }));
return Value(({ double t186599 = ({ Value t186598 = x_83111; (num(t186598) * num(x_83111)); }); (t186599 * (3.0 - (2.0 * num(x_83111)))); }));
}
// tail 108689
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83173 = c[0]; Value u_83174 = c[1]; Value kind3_83175 = c[2]; Value wb_83176 = c[3]; 
double up6_83177 = (num(get(c2_83173, NM(830), SITE(122808))) * 0.4); double fl_83178 = Jmax(0.12, (num(get(c2_83173, NM(78), SITE(122809))) - up6_83177)); double top2_83179 = ((equal(kind3_83175, TX(1285)) || equal(kind3_83175, TX(2977))) ? 0.4 : (equal(kind3_83175, TX(8796)) ? 3.2 : 1.0)); double q2_83180 = (num(u_83174) - up6_83177);
return Value((((q2_83180 > 0.0) && less(u_83174, get(c2_83173, NM(78), SITE(122811)), 0)) ? std::atan2(((({ double t186686 = (num(({ const Value t186685[] = {Value(((num(get(c2_83173, NM(1307), SITE(122810))) * 1.6) - 0.25))}; call(G.clamp13_3464, undefined, t186685, uint32_t(1)); })) * top2_83179); (t186686 * (G.G11_3463 / 2.0)); }) * q2_83180) * (fl_83178 - q2_83180)), num(wb_83176)) : 0.0));
}
// lowOf 110550
Value w13961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83473 = c[0]; 
Value M7_83474 = ({ const Value t187554 = self; Value t187553 = get(t187554, NM(1253), SITE(123435)); if (t187553.none()) { t187553 = construct(global(NM(396), SITE(123437)), nullptr, uint32_t(0)); set(t187554, NM(1253), t187553, SITE(123436)); } t187553; });
Value v_83475 = ({ const Value t187555 = M7_83474; ({ const Value t187556[] = {s2_83473}; invoke(t187555, NM(176), SITE(123438), t187556, uint32_t(1)); }); });
if (({ Value t187557 = v_83475; equal(t187557, ({ 0.0; undefined; })); })) {
{
(void)(v_83475 = Value(1000000000.0));
{ double e_83476 = (-2400.0);
for (; (e_83476 <= 6400.0); (void)(e_83476 = (e_83476 + 400.0))) {
(void)(v_83475 = Value(({ Value t187561 = v_83475; Jmin(num(t187561), num(({ const Value t187559 = get(self, NM(4), SITE(123439)); ({ const Value t187560[] = {add(s2_83473, Value(e_83476))}; invoke(t187559, NM(40), SITE(123440), t187560, uint32_t(1)); }); }))); })));
} }
(void)(v_83475 = Value((num(v_83475) - 40.0)));
if (less(get(M7_83474, NM(177), SITE(123441)), Value(600.0), 1)) {
(void)({ const Value t187562 = M7_83474; invoke(t187562, NM(178), SITE(123442), nullptr, uint32_t(0)); });
}
(void)({ const Value t187563 = M7_83474; ({ const Value t187564[] = {s2_83473, v_83475}; invoke(t187563, NM(179), SITE(123443), t187564, uint32_t(2)); }); });
}
}
return v_83475;
}
// function 110892
Value w14021(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83658 = c.fn->held_()[0]; const Value sm_83765 = c.fn->held_()[1];  Value v_83833 = c[0]; 
return Value((num(v_83833) * (0.93 + (0.1 * num(({ const Value t188364[] = {get(w_83658, NM(106), SITE(124211)), Value(83.0), Value(double(i32(num(sm_83765)) | i32(0.0)))}; call(G.hash_226, undefined, t188364, uint32_t(3)); }))))));
}
// function 110992
Value w14056(const Call& c) { (void)c;   const Value p_83919 = c.fn->held_()[0];  Value q2_83925 = c[0]; 
return Value((({ Value t188442 = get(p_83919, NM(77), SITE(124327)); less(t188442, Value((num(get(q2_83925, NM(95), SITE(124328))) - 0.1)), 1); }) && ({ Value t188443 = get(p_83919, NM(77), SITE(124329)); less(t188443, add(get(q2_83925, NM(96), SITE(124330)), Value(0.1)), 0); })));
}
// function 111165
Value w14085(const Call& c) { (void)c;   Box* X_84107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_84109 = c[0]; 
return Value((({ Value t188831 = X_84107->v; less(t188831, get(t_84109, NM(77), SITE(124599)), 1); }) && ({ Value t188832 = X_84107->v; less(t188832, get(t_84109, NM(75), SITE(124600)), 0); })));
}
// add10 111399
Value f14138(Value o_84440, Value out10_84422) { 
return ({ const Value t189464 = get(out10_84422, NM(440), SITE(125167)); ({ const Value t189465[] = {o_84440}; invoke(t189464, NM(2), SITE(125168), t189465, uint32_t(1)); }); });
}
// paint 112168
Value w14234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85092 = c[0]; 
Value m3_85093 = ({ const Value t190778 = self; ({ const Value t190779[] = {q2_85092}; invoke(t190778, NM(3210), SITE(126691), t190779, uint32_t(1)); }); });
Value r_85094 = undefined;
do {
(void)(r_85094 = ({ const Value t190780 = m3_85093; invoke(t190780, NM(494), SITE(126692), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_85094, NM(860), SITE(126693))));
return get(r_85094, NM(495), SITE(126694));
}
// lid 115824
Value w14464(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85838 = c[0]; 
(void)({ const Value t193683 = P14_85838; ({ const Value t193684[] = {({ const Value t193685[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3628, undefined, t193685, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193683, NM(181), SITE(128074), t193684, uint32_t(3)); }); });
return undefined;
}
// lid 117467
Value w14590(const Call& c) { (void)c;     Value P14_86135 = c[0]; 
(void)({ const Value t195311 = P14_86135; ({ const Value t195312[] = {TX(9048), TX(2562), Value(0.9)}; invoke(t195311, NM(181), SITE(128566), t195312, uint32_t(3)); }); });
return undefined;
}
// nose 118604
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86363 = c[0]; 
(void)({ Value t196712 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4585(P14_86363, t196712, TX(12), made(SHAPE(665), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_86364 = ({ const Value t196713[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_3630, undefined, t196713, uint32_t(5)); });
(void)({ const Value t196714 = P14_86363; ({ const Value t196715[] = {d_86364, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196714, NM(181), SITE(129030), t196715, uint32_t(2)); }); });
(void)({ const Value t196716[] = {P14_86363, TX(180), ({ const Value t196717[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3628, undefined, t196717, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196716, uint32_t(3)); });
(void)({ const Value t196718[] = {P14_86363, TX(1857), ({ const Value t196719[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3628, undefined, t196719, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196718, uint32_t(3)); });
(void)({ const Value t196720[] = {P14_86363, ({ const Value t196721[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3628, undefined, t196721, uint32_t(4)); }), Value(function(w14671, "", 0, {P14_86363}, 2))}; call(G.inside9_3635, undefined, t196720, uint32_t(3)); });
(void)({ const Value t196722 = P14_86363; ({ const Value t196723[] = {({ const Value t196724[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3628, undefined, t196724, uint32_t(5)); }), TX(2562)}; invoke(t196722, NM(181), SITE(129031), t196723, uint32_t(2)); }); });
for (Walk t196725(listed({Value(58.0)})); t196725.next();) { Value x_86365 = t196725.now();
(void)({ const Value t196726 = P14_86363; ({ const Value t196727[] = {glue({TX(1643), x_86365, TX(9036), add(x_86365, Value(18.0)), TX(9141)}), Value(5.0), TX(2532), Value(1.0)}; invoke(t196726, NM(1805), SITE(129032), t196727, uint32_t(4)); }); });
}
(void)f4619(P14_86363);
return undefined;
}
// function 118941
Value w14710(const Call& c) { (void)c;     const Value t197041 = listOf(c[0]); Value x_86433 = element(t197041, 0.0); Value y_86434 = element(t197041, 1.0); 
return glue({x_86433, TX(1), y_86434});
}
// bonnet 126590
Value w15031(const Call& c) { (void)c;     Value P14_88339 = c[0]; 
(void)({ const Value t211610 = P14_88339; ({ const Value t211611[] = {TX(12025), TX(1424)}; invoke(t211610, NM(181), SITE(134356), t211611, uint32_t(2)); }); });
Value d_88340 = TX(12026);
(void)({ const Value t211612 = P14_88339; ({ const Value t211613[] = {d_88340, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211612, NM(236), SITE(134357), t211613, uint32_t(4)); }); });
(void)({ const Value t211614 = P14_88339; ({ const Value t211615[] = {d_88340, Value(0.35), TX(2505), Value(0.5)}; invoke(t211614, NM(183), SITE(134358), t211615, uint32_t(4)); }); });
(void)({ const Value t211616 = P14_88339; ({ const Value t211617[] = {TX(12027), TX(1424)}; invoke(t211616, NM(181), SITE(134359), t211617, uint32_t(2)); }); });
(void)({ const Value t211618 = P14_88339; ({ const Value t211619[] = {TX(12028), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t211618, NM(183), SITE(134360), t211619, uint32_t(4)); }); });
return undefined;
}
// draw 130591
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89498 = c[0]; Value L3_89499 = c[1]; Value X_89500 = c[2]; 
const Value t218902 = listOf(({ const Value t218901[] = {P14_89498, L3_89499, X_89500, made(SHAPE(2086), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3956, undefined, t218901, uint32_t(4)); })); Value x_89501 = element(t218902, 0.0); Value y_89502 = element(t218902, 1.0);
(void)({ const Value t218903[] = {P14_89498, ({ const Value t218904[] = {Value((num(x_89501) * 0.84)), Value(0.0), Value((num(x_89501) * 0.52)), Value((num(y_89502) - 4.0))}; call(G.between4_3967, undefined, t218904, uint32_t(4)); }), Value(0.0), y_89502, Value(0.08)}; call(G.raise_3959, undefined, t218903, uint32_t(5)); });
(void)({ const Value t218905[] = {P14_89498, ({ const Value t218906[] = {Value((num(x_89501) * 0.84)), Value(0.0), Value((num(x_89501) * 0.52)), Value((num(y_89502) - 4.0))}; call(G.two5_3965, undefined, t218906, uint32_t(4)); }), Value(0.32)}; call(G.fold_3958, undefined, t218905, uint32_t(3)); });
(void)({ const Value t218907[] = {P14_89498, Value(19.0), Value(17.0), Value((num(L3_89499) * 0.36)), Value((num(L3_89499) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2094), {Value(26.0), Value(5.0)})}; call(G.swell_3953, undefined, t218907, uint32_t(8)); });
Value q2_89503 = ({ const Value t218908[] = {Value((num(L3_89499) - 24.0))}; call(X_89500, undefined, t218908, uint32_t(1)); });
(void)({ const Value t218909[] = {P14_89498, Value((num(q2_89503) * 0.56)), Value((num(q2_89503) * 0.9)), Value((num(L3_89499) - 34.0)), Value((num(L3_89499) - 13.0))}; call(G.lid4_3963, undefined, t218909, uint32_t(5)); });
return undefined;
}
// function 130795
Value w15233(const Call& c) { (void)c;   const Value X_89639 = c.fn->held_()[0]; const Value L3_89638 = c.fn->held_()[1];  const Value t219290 = listOf(c[0]); Value x_89647 = element(t219290, 0.0); Value d_89648 = element(t219290, 1.0); 
return listed({Value(Jmin(num(x_89647), (num(({ const Value t219291[] = {Value((num(L3_89638) - num(d_89648)))}; call(X_89639, undefined, t219291, uint32_t(1)); })) * 0.97))), Value((num(L3_89638) - num(d_89648)))});
}
// rounded 131117
Value w15291(const Call& c) { (void)c;     Value w_89885 = c[0]; Value y02_89886 = c[1]; Value y12_89887 = c[2]; Value z_89888 = c[3]; Value t219714 = c[4]; if (t219714.undef()) t219714 = Value(0.3); Value r_89889 = t219714; 
return listed({listed({Value((-num(w_89885))), y02_89886, z_89888}), listed({w_89885, y02_89886, z_89888}), listed({w_89885, Value((num(y12_89887) - ((num(y12_89887) - num(y02_89886)) * num(r_89889)))), z_89888}), listed({Value((num(w_89885) * (1.0 - (num(r_89889) * 0.6)))), y12_89887, z_89888}), listed({Value(({ double t219715 = (-num(w_89885)); (t219715 * (1.0 - (num(r_89889) * 0.6))); })), y12_89887, z_89888}), listed({Value((-num(w_89885))), Value((num(y12_89887) - ((num(y12_89887) - num(y02_89886)) * num(r_89889)))), z_89888})});
}
// pt 132102
Value f15415(double u_90397, Value y_90398, Value v_90399, Value C5_90376, Value U2_90374, Value V3_90375) { 
return listed({({ Value t220914 = ({ Value t220913 = element(C5_90376, 0.0); add(t220913, Value((num(element(U2_90374, 0.0)) * u_90397))); }); add(t220914, Value((num(element(V3_90375, 0.0)) * num(v_90399)))); }), add(({ Value t220915 = element(C5_90376, 1.0); add(t220915, Value((num(element(U2_90374, 1.0)) * u_90397))); }), y_90398), ({ Value t220917 = ({ Value t220916 = element(C5_90376, 2.0); add(t220916, Value((num(element(U2_90374, 2.0)) * u_90397))); }); add(t220917, Value((num(element(V3_90375, 2.0)) * num(v_90399)))); })});
}
// sheet 132256
Value w15434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1321), SITE(138434)))) {
return get(self, NM(1321), SITE(138435));
}
Value c2_90477 = ({ const Value t221058 = ({ const Value t221056 = ({ const Value t221054 = global(NM(5), SITE(138436)); ({ const Value t221055[] = {TX(18)}; invoke(t221054, NM(39), SITE(138437), t221055, uint32_t(1)); }); }); ({ const Value t221057[] = {TX(19)}; invoke(t221056, NM(41), SITE(138438), t221057, uint32_t(1)); }); }); set(self, NM(128), t221058, SITE(138439)); t221058; });
(void)({ const Value t221061 = ({ const Value t221059 = get(self, NM(312), SITE(138440)); ({ const Value t221060[] = {Value(1024.0), Value(1024.0)}; invoke(t221059, NM(1321), SITE(138441), t221060, uint32_t(2)); }); }); set(self, NM(1321), t221061, SITE(138442)); t221061; });
for (Walk t221062(listed({Value(0.0), Value(1.0)})); t221062.next();) { Value inner2_90478 = t221062.now();
{
(void)({ const double t221063 = 512.0; set(get(c2_90477, NM(1498), SITE(138443)), NM(27), Value(t221063), SITE(138444)); t221063; });
(void)({ const double t221064 = 280.0; set(get(c2_90477, NM(1498), SITE(138445)), NM(40), Value(t221064), SITE(138446)); t221064; });
(void)({ const Value t221065 = c2_90477; ({ const Value t221066[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t221065, NM(1039), SITE(138447), t221066, uint32_t(6)); }); });
(void)f3302(({ const Value t221067[] = {c2_90477, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2693, t221067, uint32_t(3)); }), 10.3, 5.6, inner2_90478);
(void)({ const Value t221068 = get(self, NM(312), SITE(138448)); ({ const Value t221069[] = {get(self, NM(1321), SITE(138449)), get(c2_90477, NM(1498), SITE(138450)), Value((num(inner2_90478) * 512.0)), Value(744.0), Value(false)}; invoke(t221068, NM(161), SITE(138451), t221069, uint32_t(5)); }); });
}
}
(void)({ const Value t221070 = get(self, NM(312), SITE(138452)); ({ const Value t221071[] = {get(self, NM(1321), SITE(138453))}; invoke(t221070, NM(3092), SITE(138454), t221071, uint32_t(1)); }); });
return get(self, NM(1321), SITE(138455));
}
// function 134314
Value w15593(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91490 = c.fn->held_()[0];   
return f4221(self, st4_91490);
}
// function 134765
Value w15643(const Call& c) { (void)c;     Value a2_91864 = c[0]; Value b_91865 = c[1]; 
return Value(({ Value t224931 = element(a2_91864, 0.0); (num(t224931) - num(element(b_91865, 0.0))); }));
}
// door 135519
Value w15726(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92273 = c[0]; 
(void)({ const Value t226030 = D9_92273; ({ const Value t226031[] = {({ const Value t226032 = D9_92273; ({ const Value t226033[] = {Value(0.0), Value(60.0)}; invoke(t226032, NM(1169), SITE(142441), t226033, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t226030, NM(236), SITE(142442), t226031, uint32_t(2)); }); });
Value I2_92274 = TX(13525);
(void)({ const Value t226034 = D9_92273; ({ const Value t226035[] = {I2_92274, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t226034, NM(181), SITE(142443), t226035, uint32_t(2)); }); });
(void)({ const Value t226036 = D9_92273; ({ const Value t226037[] = {I2_92274, Value(0.6), TX(1424), Value(0.8)}; invoke(t226036, NM(47), SITE(142444), t226037, uint32_t(4)); }); });
(void)({ const Value t226038 = D9_92273; ({ const Value t226039[] = {TX(13526), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t226038, NM(183), SITE(142445), t226039, uint32_t(4)); }); });
(void)({ const Value t226040 = D9_92273; ({ const Value t226041[] = {TX(13527), Value(0.4), TX(1424), Value(0.8)}; invoke(t226040, NM(183), SITE(142446), t226041, uint32_t(4)); }); });
(void)({ const Value t226042 = D9_92273; ({ const Value t226043[] = {TX(13528), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t226042, NM(183), SITE(142447), t226043, uint32_t(4)); }); });
(void)({ const Value t226044 = D9_92273; ({ const Value t226045[] = {({ const Value t226046 = D9_92273; ({ const Value t226047[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t226046, NM(82), SITE(142448), t226047, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(2.0)}; invoke(t226044, NM(181), SITE(142449), t226045, uint32_t(4)); }); });
(void)({ const Value t226048 = D9_92273; ({ const Value t226049[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1575), Value(0.5), Value(2.0)}; invoke(t226048, NM(183), SITE(142450), t226049, uint32_t(5)); }); });
(void)({ const Value t226050 = D9_92273; ({ const Value t226051[] = {({ const Value t226052 = D9_92273; ({ const Value t226053[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t226052, NM(15), SITE(142451), t226053, uint32_t(3)); }); }), TX(2549), Value(1.0), Value(2.0)}; invoke(t226050, NM(181), SITE(142452), t226051, uint32_t(4)); }); });
(void)({ const Value t226054[] = {D9_92273, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4133, undefined, t226054, uint32_t(5)); });
(void)({ const Value t226055 = D9_92273; ({ const Value t226056[] = {TX(13529), Value(1.8), TX(1424), Value(1.0), Value(5.0)}; invoke(t226055, NM(183), SITE(142453), t226056, uint32_t(5)); }); });
(void)({ const Value t226057 = D9_92273; ({ const Value t226058[] = {TX(13530), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t226057, NM(183), SITE(142454), t226058, uint32_t(5)); }); });
return undefined;
}
// stand 137694
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value o_92970 = c[0]; Value u_92971 = c[1]; 
return ({ const Value t228450[] = {o_92970, Value(G.STAND2_4228), Value((1.0 + (std::sin((num(u_92971) * 1.4)) * 0.5))), Value(2.0), TX(2111), TX(41)}; call(G.pose2_4244, undefined, t228450, uint32_t(6)); });
}
// sit 137858
Value w15927(const Call& c) { Globals& G = *now_; (void)c;     Value o_93049 = c[0]; Value u_93050 = c[1]; 
(void)({ const Value t228665[] = {o_93049, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t228666 = (9.0 * std::sin((num(u_93050) * 3.4))); (t228666 * ((less(u_93050, Value(0.5), 1) && less(u_93050, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13722), TX(13722)}; call(G.pose2_4244, undefined, t228665, uint32_t(6)); });
(void)({ const double t228667 = 0.62; put(o_93049, Value(3.0), Value(t228667)); t228667; });
(void)({ const double t228668 = G.AN_4224; put(o_93049, Value(4.0), Value(t228668)); t228668; });
(void)({ const double t228669 = (34.0 * G.D5_4202); put(o_93049, Value(5.0), Value(t228669)); t228669; });
(void)({ const double t228670 = 0.44; put(o_93049, Value(6.0), Value(t228670)); t228670; });
(void)({ const double t228671 = G.AN_4224; put(o_93049, Value(7.0), Value(t228671)); t228671; });
(void)({ const double t228672 = (6.0 * G.D5_4202); put(o_93049, Value(8.0), Value(t228672)); t228672; });
return undefined;
}
// speed 140381
Value w16084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_94094 = get(self, NM(235), SITE(147071));
return Value((truthy(m3_94094) ? ({ Value t232111 = get(m3_94094, NM(2649), SITE(147072)); Jhypot(num(t232111), num(get(m3_94094, NM(3493), SITE(147073)))); }) : 0.0));
}
// base8 141901
Value w16201(const Call& c) { Globals& G = *now_; (void)c;     Value i_94917 = c[0]; 
return Value(({ const double t234396 = (num(({ Value t234394; t234394 = ({ const Value t234395 = element(G.BOOK_4312, i_94917); if (t234395.none()) goto L234393; get(t234395, NM(88), SITE(149278)); }); L234393: t234394; })) / 1000.0); truthy(t234396) ? t234396 : 0.0; }));
}
// read4 141937
Value w16217(const Call& c) { (void)c;     Value k_94934 = c[0]; Value d_94935 = c[1]; 
{ try {
return ({ const Value t234423 = ({ const Value t234419 = global(NM(2599), SITE(149303)); ({ const Value t234420[] = {({ const Value t234421 = global(NM(3539), SITE(149304)); ({ const Value t234422[] = {k_94934}; invoke(t234421, NM(3540), SITE(149305), t234422, uint32_t(1)); }); })}; invoke(t234419, NM(3541), SITE(149306), t234420, uint32_t(1)); }); }); !t234423.none() ? t234423 : d_94935; });
}
 catch (Thrown& t234418) { (void)t234418; 
return d_94935;
} }
}
// function 143339
Value w16363(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t236019 = listOf(c[0]); Value s2_95317 = element(t236019, 0.0); Value n3_95318 = element(t236019, 1.0); 
return Value(less(lengthOf(({ const Value t236020 = get(self, NM(3582), SITE(150827)); ({ const Value t236021[] = {Value(function(w16364, "", 1, {s2_95317, self}, 2))}; invoke(t236020, NM(52), SITE(150828), t236021, uint32_t(1)); }); }), SITE(150829)), n3_95318, 3));
}
// function 143346
Value w16367(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_95327 = num(c.fn->held_()[0]); const Value many4_95325 = c.fn->held_()[1]; const Value most_95326 = c.fn->held_()[2]; const Value want_95324 = c.fn->held_()[3]; const Value S37_95328 = c.fn->held_()[4];  Value c3_95335 = c[0]; 
return Value(((((less(get(c3_95335, NM(1041), SITE(150854)), Value(top2_95327), 2) && ({ double t236054 = ({ Value t236053 = get(self, NM(336), SITE(150855)); (num(t236053) - num(({ const Value t236052 = ({ Value t236051 = get(self, NM(2877), SITE(150856)); element(t236051, get(c3_95335, NM(49), SITE(150857))); }); !t236052.none() ? t236052 : Value((-99.0)); }))); }); (t236054 > G.AGAIN_4382); })) && (({ Value t236057 = get(self, NM(122), SITE(150858)); (num(t236057) - num(({ const Value t236056 = ({ Value t236055 = get(self, NM(3581), SITE(150859)); element(t236055, get(c3_95335, NM(49), SITE(150860))); }); !t236056.none() ? t236056 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t236061 = get(c3_95335, NM(967), SITE(150861)); !truthy(t236061) ? t236061 : Value((({ Value t236060 = get(self, NM(122), SITE(150862)); (num(t236060) - num(({ const Value t236059 = ({ Value t236058 = get(self, NM(2039), SITE(150863)); element(t236058, get(c3_95335, NM(967), SITE(150864))); }); !t236059.none() ? t236059 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_95325) || ((less(get(c3_95335, NM(177), SITE(150865)), most_95326, 2) && less(get(c3_95335, NM(177), SITE(150866)), Value((Jmin(num(want_95324), num(S37_95328)) - 2.0)), 3)) && ({ Value t236062 = get(c3_95335, NM(177), SITE(150867)); less(t236062, Value((less(want_95324, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 143811
Value w16505(const Call& c) { Globals& G = *now_; (void)c;     Value e_95587 = c[0]; 
return Value((({ Value t237294 = ({ Value t237291 = ({ const Value t237289[] = {e_95587, TX(14023), TX(7993)}; call(G.at12_4391, undefined, t237289, uint32_t(3)); }); add(t237291, Value((0.4 * num(({ const Value t237290[] = {e_95587, TX(7989), TX(14030), TX(14024)}; call(G.at12_4391, undefined, t237290, uint32_t(4)); }))))); }); (num(t237294) * num(({ Value t237293 = ({ double t237292 = (0.6 * num(get(e_95587, NM(263), SITE(151804)))); add(Value(t237292), get(e_95587, NM(3665), SITE(151805))); }); add(t237293, Value((0.5 * num(get(e_95587, NM(326), SITE(151806)))))); }))); }) * 0.7));
}
// function 143842
Value w16533(const Call& c) { Globals& G = *now_; (void)c;     Value e_95615 = c[0]; 
return Value((({ double t237461 = ({ double t237458 = ({ Value t237455 = ({ const Value t237452 = e_95615; ({ const Value t237453[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t237452, NM(395), SITE(151892), t237453, uint32_t(3)); }); }); (num(t237455) * num(({ const Value t237454[] = {get(e_95615, NM(104), SITE(151893)), Value(20.0), Value(25.0)}; call(G.up3_4389, undefined, t237454, uint32_t(3)); }))); }); (t237458 * num(({ const Value t237456 = e_95615; ({ const Value t237457[] = {Value(4.0), Value(14.0)}; invoke(t237456, NM(377), SITE(151894), t237457, uint32_t(2)); }); }))); }); (t237461 * num(({ const Value t237459 = e_95615; ({ const Value t237460[] = {TX(52), TX(182), TX(1854)}; invoke(t237459, NM(53), SITE(151895), t237460, uint32_t(3)); }); }))); }) * 1.6));
}
// function 144058
Value w16685(const Call& c) { (void)c;     Value e_95775 = c[0]; 
return Value((({ double t238444 = ({ bool t238441 = equal(get(e_95775, NM(376), SITE(152355)), TX(7905)); (double(t238441) * num(({ const Value t238439 = e_95775; ({ const Value t238440[] = {Value((-3.0)), Value(2.0)}; invoke(t238439, NM(377), SITE(152356), t238440, uint32_t(2)); }); }))); }); (t238444 * num(({ const Value t238442 = e_95775; ({ const Value t238443[] = {Value(105.0), Value(245.0)}; invoke(t238442, NM(395), SITE(152357), t238443, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144100
Value w16724(const Call& c) { (void)c;     Value e_95814 = c[0]; 
return Value(({ Value t238687 = ({ const Value t238683 = e_95814; ({ const Value t238684[] = {TX(182), TX(52), TX(8154), TX(3334)}; invoke(t238683, NM(53), SITE(152491), t238684, uint32_t(4)); }); }); (num(t238687) * num(({ Value t238686 = ({ double t238685 = (num(get(e_95814, NM(3664), SITE(152492))) * 2.0); add(Value(t238685), get(e_95814, NM(3665), SITE(152493))); }); add(t238686, Value((0.3 * num(get(e_95814, NM(263), SITE(152494)))))); }))); }));
}
// function 144147
Value w16772(const Call& c) { Globals& G = *now_; (void)c;     Value e_95862 = c[0]; 
return Value(({ double t239042 = ({ double t239039 = ({ Value t239036 = ({ const Value t239033[] = {get(e_95862, NM(104), SITE(152684)), Value(25.0), Value(31.0)}; call(G.up4_4411, undefined, t239033, uint32_t(3)); }); (num(t239036) * num(({ const Value t239034 = e_95862; ({ const Value t239035[] = {Value(15.0), Value(28.0)}; invoke(t239034, NM(377), SITE(152685), t239035, uint32_t(2)); }); }))); }); (t239039 * num(({ const Value t239037 = e_95862; ({ const Value t239038[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t239037, NM(395), SITE(152686), t239038, uint32_t(3)); }); }))); }); (t239042 * num(({ const Value t239040 = e_95862; ({ const Value t239041[] = {TX(88), TX(1903), TX(1854)}; invoke(t239040, NM(53), SITE(152687), t239041, uint32_t(3)); }); }))); }));
}
// function 144529
Value w16840(const Call& c) { (void)c;   const Value v_96057 = c.fn->held_()[0];  Value r_96061 = c[0]; 
return Value(equal(get(r_96061, NM(167), SITE(153440)), v_96057));
}
// function 144606
Value w16851(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_96116 = c[0]; 
return Value((equal(get(i_96116, NM(85), SITE(153563)), TX(2388)) && (({ double t240025 = ({ Value t240024 = get(i_96116, NM(77), SITE(153564)); (num(t240024) - num(get(self, NM(1755), SITE(153565)))); }); Jhypot(t240025, num(get(i_96116, NM(108), SITE(153566)))); }) < 1500.0)));
}
// function 145131
Value w16904(const Call& c) { (void)c;     Value p_96336 = c[0]; 
return Value(!equal(get(p_96336, NM(2093), SITE(154387)), TX(204)));
}
// function 145838
Value w16979(const Call& c) { (void)c;   Box* r_96617 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_96652 = c[0]; Value n3_96653 = c[1]; 
double y_96654 = 0.0;
{ double i_96655 = 0.0;
for (; less(Value(i_96655), n3_96653, 0); (i_96655 = (i_96655 + 1.0))) {
(void)({ double t241957 = i_96655; ({ const double t241956 = (y_96654 = ({ double t241955 = y_96654; (t241955 + (0.32 * ({ double t241954 = f16974(r_96617); (t241954 - y_96654); }))); })); put(x_96652, Value(t241957), Value(t241956)); t241956; }); });
} }
return undefined;
}
// function 146316
Value w17041(const Call& c) { (void)c;   const Value files_96856 = c.fn->held_()[0]; const Value n3_96863 = c.fn->held_()[1];  Value e_96864 = c[0]; 
return ({ const Value t242655 = global(NM(2281), SITE(156049)); ({ const Value t242656[] = {TX(14128), element(files_96856, n3_96863), e_96864}; invoke(t242655, NM(36), SITE(156050), t242656, uint32_t(3)); }); });
}
// function 146325
Value w17044(const Call& c) { (void)c;      
return null;
}
// function 147913
Value w17211(const Call& c) { (void)c;     Value v_97594 = c[0]; 
return ({ const Value t244956 = ({ const Value t244954 = Value(num(v_97594)); ({ const Value t244955[] = {Value(16.0)}; invoke(t244954, NM(986), SITE(157941), t244955, uint32_t(1)); }); }); ({ const Value t244957[] = {Value(2.0), TX(10)}; invoke(t244956, NM(987), SITE(157942), t244957, uint32_t(2)); }); });
}
// function 148299
Value w17274(const Call& c) { (void)c;      
return Value(0.0);
}
// yo 148539
Value f17304(double o_98149, Value far7_98129, double y02_98125, Value near13_98128) { 
return ((o_98149 < (-3.7)) ? add(far7_98129, Value((((o_98149 + 3.7) * (num(far7_98129) - y02_98125)) / 3.25))) : add(near13_98128, Value(((o_98149 * (num(near13_98128) - num(far7_98129))) / 3.7))));
}
// function 148676
Value w17321(const Call& c) { (void)c;   const Value T4_98231 = c.fn->held_()[0]; const Value v_98232 = c.fn->held_()[1];  Value o_98235 = c[0]; 
return Value(((((less(get(o_98235, NM(114), SITE(159083)), Value(0.0), 1) && !truthy(get(o_98235, NM(523), SITE(159084)))) && ({ Value t246283 = get(o_98235, NM(53), SITE(159085)); less(t246283, Value((num(get(T4_98231, NM(924), SITE(159086))) - 0.2)), 0); })) && ({ double t246286 = ({ Value t246284 = get(o_98235, NM(77), SITE(159087)); (num(t246284) - num(get(T4_98231, NM(77), SITE(159088)))); }); (t246286 > (((-num(({ Value t246285 = get(o_98235, NM(58), SITE(159089)); add(t246285, get(T4_98231, NM(58), SITE(159090))); }))) / 2.0) - 0.5)); })) && ({ double t246290 = ({ Value t246287 = get(o_98235, NM(77), SITE(159091)); (num(t246287) - num(get(T4_98231, NM(77), SITE(159092)))); }); (t246290 < ({ double t246289 = ((num(({ Value t246288 = get(o_98235, NM(58), SITE(159093)); add(t246288, get(T4_98231, NM(58), SITE(159094))); })) / 2.0) + 0.5); (t246289 + (Jmax(0.0, (num(v_98232) - num(get(o_98235, NM(167), SITE(159095))))) * 1.2)); })); })));
}
// id 149333
Value w17365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t247069 = G.LANDS_3187; element(t247069, get(get(self, NM(179), SITE(159863)), NM(78), SITE(159864))); }), NM(49), SITE(159865));
}
// function 149343
Value w17369(const Call& c) { (void)c;     Value a2_98481 = c[0]; Value b_98482 = c[1]; 
return Value(({ Value t247098 = get(a2_98481, NM(77), SITE(159893)); (num(t247098) - num(get(b_98482, NM(77), SITE(159894)))); }));
}
// save 149398
Value w17373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_98492 = c[0]; 
if (truthy(get(self, NM(447), SITE(159955)))) {
return undefined;
}
Value t_98493 = ({ const Value t247161 = global(NM(1028), SITE(159956)); invoke(t247161, NM(939), SITE(159957), nullptr, uint32_t(0)); });
if ((!truthy(now4_98492) && ((num(t_98493) - num(({ const Value t247162 = get(self, NM(3574), SITE(159958)); truthy(t247162) ? t247162 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t247163 = t_98493; set(self, NM(3574), t247163, SITE(159959)); t247163; });
(void)({ const Value t247167 = made(SHAPE(2405), {(truthy(get(self, NM(119), SITE(159963))) ? get(self, NM(106), SITE(159960)) : get(get(self, NM(638), SITE(159961)), NM(106), SITE(159962))), Value(Jround(num(get(self, NM(1755), SITE(159964))))), Value(Jround(num(get(self, NM(2574), SITE(159965))))), (truthy(({ const Value t247166 = get(self, NM(119), SITE(159971)); truthy(t247166) ? t247166 : Value(looseEqual(get(get(self, NM(638), SITE(159972)), NM(77), SITE(159973)), null)); })) ? ({ const Value t247165 = get(({ Value t247164 = G.LANDS_3187; element(t247164, get(get(self, NM(179), SITE(159966)), NM(78), SITE(159967))); }), NM(16), SITE(159968)); truthy(t247165) ? t247165 : Value(1.0); }) : get(get(self, NM(638), SITE(159969)), NM(16), SITE(159970)))}); set(self, NM(638), t247167, SITE(159974)); t247167; });
(void)({ const Value t247169 = ({ Obj* t247168 = object(2); copyInto(t247168, (truthy(get(get(self, NM(1379), SITE(159977)), NM(106), SITE(159978))) ? made(SHAPE(2406), {get(self, NM(1379), SITE(159975))}) : get(self, NM(1379), SITE(159976)))); { const Name k_ = nameOf(get(self, NM(49), SITE(159979))); t247168->put(k_, get(self, NM(638), SITE(159980))); } Value{t247168}; }); set(self, NM(1379), t247169, SITE(159981)); t247169; });
(void)({ const Value t247170 = get(get(self, NM(3527), SITE(159982)), NM(1519), SITE(159983)); ({ const Value t247171[] = {TX(14218), get(self, NM(1379), SITE(159984))}; invoke(t247170, NM(179), SITE(159985), t247171, uint32_t(2)); }); });
if (truthy(({ const Value t247172 = get(self, NM(2242), SITE(159986)); !truthy(t247172) ? t247172 : Value(!looseEqual(get(self, NM(102), SITE(159987)), null)); }))) {
(void)({ const Value t247173 = get(get(self, NM(3527), SITE(159988)), NM(1519), SITE(159989)); ({ const Value t247174[] = {TX(14224), made(SHAPE(2407), {({ const Value t247175 = global(NM(511), SITE(159990)); invoke(t247175, NM(939), SITE(159991), nullptr, uint32_t(0)); }), get(self, NM(263), SITE(159992)), Value((Jround((Jmod(num(get(self, NM(102), SITE(159993))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(179), SITE(159994)), NM(410), SITE(159995)), get(get(self, NM(2242), SITE(159996)), NM(939), SITE(159997))})}; invoke(t247173, NM(179), SITE(159998), t247174, uint32_t(2)); }); });
}
return undefined;
}
// codes 150568
Value w17496(const Call& c) { (void)c;     Value s2_98982 = c[0]; 
return (truthy(s2_98982) ? ({ const Value t248929 = s2_98982; ({ const Value t248930[] = {TX(1)}; invoke(t248929, NM(20), SITE(162061), t248930, uint32_t(1)); }); }) : Value(array()));
}
// then 151923
Value w17672(const Call& c) { (void)c;     Value x_99227 = c[0]; Value k_99228 = c[1]; 
return (equal(k_99228, TX(13722)) ? listed({listed({TX(2451), TX(14830), TX(180)})}) : listed({listed({TX(2451), TX(14831), TX(14832)})}));
}
// none 152066
Value w17722(const Call& c) { (void)c;     Value x_99272 = c[0]; 
(void)({ const Value t249468 = TX(2783); set(get(x_99272, NM(181), SITE(162594)), NM(445), t249468, SITE(162595)); t249468; });
return TX(15001);
}
// lines 152207
Value w17750(const Call& c) { (void)c;      
return listed({listed({TX(2451), TX(15116), TX(15117)}), listed({TX(2), TX(15118)}), listed({TX(2451), TX(15119), TX(1355)})});
}
// function 152440
Value w17837(const Call& c) { (void)c;     Value x_99389 = c[0]; 
return ({ const Value t249577 = ({ Value t249575; t249575 = ({ const Value t249576 = get(x_99389, NM(181), SITE(162830)); if (t249576.none()) goto L249574; get(t249576, NM(74), SITE(162831)); }); L249574: t249575; }); truthy(t249577) ? t249577 : Value(less(get(x_99389, NM(115), SITE(162832)), Value(19.0), 1)); });
}
// function 152927
Value w17889(const Call& c) { (void)c;     Value x_99491 = c[0]; 
return element(x_99491, 1.0);
}
// labour 153170
Value w17959(const Call& c) { (void)c;     Value car3_99633 = c[0]; 
return Value((less(({ const Value t249976 = get(car3_99633, NM(1973), SITE(163078)); truthy(t249976) ? t249976 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t249975 = get(car3_99633, NM(1973), SITE(163077)); truthy(t249975) ? t249975 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// title 153615
Value w18072(const Call& c) { (void)c;      
return TX(15417);
}
// function 153758
Value w18107(const Call& c) { (void)c;   const Value id_99794 = c.fn->held_()[0];  Value x_99796 = c[0]; 
return Value(({ Value t250290 = get(x_99796, NM(49), SITE(163330)); equal(t250290, Value(num(id_99794))); }));
}
// function 153760
Value w18109(const Call& c) { (void)c;     Value x_99798 = c[0]; 
return get(x_99798, NM(181), SITE(163333));
}
// landSeed 154587
Value w18217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100098 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t251497[] = {({ const Value t251498 = get(s2_100098, NM(106), SITE(164257)); truthy(t251498) ? t251498 : Value(1.0); }), Value(881.0)}; call(G.hash_226, undefined, t251497, uint32_t(2)); })) * 999999.0))));
}
// function 157575
Value w18667(const Call& c) { (void)c;   const Value x_101044 = c.fn->held_()[0]; const Value pull2_101046 = c.fn->held_()[1];  Value p_101047 = c[0]; 
(void)({ const Value t254488 = p_101047; ({ const Value t254489[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t254488, NM(315), SITE(167446), t254489, uint32_t(3)); }); });
for (Walk t254490(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t254490.next();) { const Value t254491 = listOf(t254490.now()); Value a2_101048 = element(t254491, 0.0); Value r_101049 = element(t254491, 1.0);
(void)({ const Value t254492 = p_101047; ({ const Value t254493[] = {({ Value t254494 = add(x_101044, a2_101048); add(t254494, Value((0.012 * num(pull2_101046)))); }), Value(0.0), Value(function(w18668, "", 1, {}, 2)), add(r_101049, Value((0.05 * num(pull2_101046))))}; invoke(t254492, NM(431), SITE(167447), t254493, uint32_t(4)); }); });
}
return undefined;
}
// function 157828
Value w18686(const Call& c) { (void)c;     Value p2_101105 = c[0]; 
(void)({ const Value t254704 = p2_101105; ({ const Value t254705[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16288)}; invoke(t254704, NM(126), SITE(167553), t254705, uint32_t(5)); }); });
(void)({ const Value t254706 = p2_101105; ({ const Value t254707[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3835), Value(0.006)}; invoke(t254706, NM(183), SITE(167554), t254707, uint32_t(3)); }); });
(void)({ const Value t254708 = p2_101105; ({ const Value t254709[] = {TX(16289), Value(0.0), Value(0.015), Value(0.05), TX(4299)}; invoke(t254708, NM(122), SITE(167555), t254709, uint32_t(5)); }); });
(void)({ const Value t254710 = p2_101105; ({ const Value t254711[] = {TX(8249), Value(0.0), Value((-0.045)), Value(0.05), TX(4299)}; invoke(t254710, NM(122), SITE(167556), t254711, uint32_t(5)); }); });
return undefined;
}
// function 157842
Value w18688(const Call& c) { (void)c;   const Value s2_101107 = c.fn->held_()[0];  Value p2_101110 = c[0]; 
(void)({ const Value t254728 = p2_101110; ({ const Value t254729[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16288)}; invoke(t254728, NM(126), SITE(167565), t254729, uint32_t(5)); }); });
(void)({ const Value t254730 = p2_101110; ({ const Value t254731[] = {get(s2_101107, NM(1813), SITE(167566)), Value(0.0), Value((-0.012)), Value(0.045), TX(4299)}; invoke(t254730, NM(122), SITE(167567), t254731, uint32_t(5)); }); });
return undefined;
}
// at 158696
Value w18814(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101459 = c.fn->held_()[0]; const Value t0_101460 = c.fn->held_()[1];  Value t_101461 = c[0]; 
return made(SHAPE(2592), {({ const Value t255623 = w_101459; ({ const Value t255624[] = {t_101461}; invoke(t255623, NM(53), SITE(168225), t255624, uint32_t(1)); }); }), made(SHAPE(2593), {TX(3950), ({ const Value t255625[] = {t_101461, add(t0_101460, Value(0.6)), add(t0_101460, Value(5.0))}; call(G.on4_4952, undefined, t255625, uint32_t(3)); })})});
}
// LOW 158721
Value w18830(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5045);
}
// state 158757
Value w18861(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5033;
}
// shell4 159443
Value w18931(const Call& c) { (void)c;     Value p_101644 = c[0]; 
(void)({ const Value t256124 = p_101644; ({ const Value t256125[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256124, NM(126), SITE(168624), t256125, uint32_t(5)); }); });
(void)({ const Value t256126 = p_101644; ({ const Value t256127[] = {Value(0.1), Value(0.09), Value(function(w18932, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t256126, NM(431), SITE(168625), t256127, uint32_t(6)); }); });
(void)({ const Value t256128 = p_101644; ({ const Value t256129[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4230), Value(0.006)}; invoke(t256128, NM(183), SITE(168626), t256129, uint32_t(3)); }); });
(void)({ const Value t256130 = p_101644; ({ const Value t256131[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4230), Value(0.006)}; invoke(t256130, NM(183), SITE(168627), t256131, uint32_t(3)); }); });
(void)({ const Value t256132 = p_101644; ({ const Value t256133[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256132, NM(126), SITE(168628), t256133, uint32_t(7)); }); });
(void)({ const Value t256134 = p_101644; ({ const Value t256135[] = {TX(4243), Value(0.255), Value(0.063), Value(0.03), TX(4311)}; invoke(t256134, NM(122), SITE(168629), t256135, uint32_t(5)); }); });
(void)({ const Value t256136 = p_101644; ({ const Value t256137[] = {TX(16471), Value(0.255), Value(0.034), Value(0.024), TX(4311)}; invoke(t256136, NM(122), SITE(168630), t256137, uint32_t(5)); }); });
return undefined;
}
// function 159918
Value w18964(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101733 = c.fn->held_()[0];  Value p_101734 = c[0]; 
return ({ const Value t256400[] = {p_101734, get(c2_101733, NM(122), SITE(168791)), get(c2_101733, NM(77), SITE(168792))}; call(G.boiler_5054, undefined, t256400, uint32_t(3)); });
}
// answer2 159990
Value w18986(const Call& c) { (void)c;     Value shop2_101783 = c[0]; Value id_101784 = c[1]; Value n3_101785 = c[2]; Value S37_101786 = c[3]; 
if (equal(id_101784, TX(4185))) {
{
(void)({ const Value t256545[] = {TX(984), Value((-6.0))}; call(S37_101786, undefined, t256545, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101784, TX(639))) {
{
(void)({ const Value t256546[] = {TX(931)}; call(S37_101786, undefined, t256546, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101784, TX(1334))) {
{
(void)({ const Value t256547[] = {TX(296)}; call(S37_101786, undefined, t256547, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101784, TX(3782))) {
{
(void)({ const Value t256548[] = {TX(1067)}; call(S37_101786, undefined, t256548, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101784, TX(930))) {
{
(void)({ const Value t256549[] = {TX(3937), Value((-8.0))}; call(S37_101786, undefined, t256549, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101784, TX(4187))) {
{
(void)({ const Value t256550[] = {TX(1132), Value((-6.0))}; call(S37_101786, undefined, t256550, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// shadesOn 160368
Value w19056(const Call& c) { (void)c;     Value p_101927 = c[0]; Value t256956 = c[1]; if (t256956.undef()) t256956 = Value(1.0); Value s2_101928 = t256956; 
(void)({ const Value t256957 = p_101927; ({ const Value t256958[] = {Value(((-0.07) * num(s2_101928))), Value(0.0), Value((0.06 * num(s2_101928))), Value((0.034 * num(s2_101928))), TX(14159), Value(0.0), Value(0.01)}; invoke(t256957, NM(126), SITE(169214), t256958, uint32_t(7)); }); });
(void)({ const Value t256959 = p_101927; ({ const Value t256960[] = {Value((0.01 * num(s2_101928))), Value(0.0), Value((0.06 * num(s2_101928))), Value((0.034 * num(s2_101928))), TX(14159), Value(0.0), Value(0.01)}; invoke(t256959, NM(126), SITE(169215), t256960, uint32_t(7)); }); });
(void)({ const Value t256961 = p_101927; ({ const Value t256962[] = {listed({listed({Value(((-0.07) * num(s2_101928))), Value((0.03 * num(s2_101928)))}), listed({Value((0.07 * num(s2_101928))), Value((0.03 * num(s2_101928)))})}), TX(14159), Value((0.008 * num(s2_101928)))}; invoke(t256961, NM(183), SITE(169216), t256962, uint32_t(3)); }); });
return undefined;
}
// function 160482
Value w19068(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101978 = c[0]; 
return ({ const Value t257183[] = {p3_101978, Value(0.7)}; call(G.sack_1579, undefined, t257183, uint32_t(2)); });
}
// at 162610
Value w19312(const Call& c) { (void)c;   const Value w_102662 = c.fn->held_()[0];  Value t_102663 = c[0]; 
return made(SHAPE(2584), {({ const Value t258688 = w_102662; ({ const Value t258689[] = {t_102663}; invoke(t258688, NM(53), SITE(170390), t258689, uint32_t(1)); }); })});
}
// function 162810
Value w19357(const Call& c) { (void)c;   const Value file2_102733 = c.fn->held_()[0];  Value r_102737 = c[0]; 
if (!truthy(get(r_102737, NM(1215), SITE(170547)))) {
throw Thrown{({ Value t258854 = add(file2_102733, TX(197)); add(t258854, get(r_102737, NM(2636), SITE(170548))); })};
}
return ({ const Value t258855 = r_102737; invoke(t258855, NM(3631), SITE(170549), nullptr, uint32_t(0)); });
}
// hear 163579
Value w19441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102993 = c[0]; 
(void)({ const Value t259861 = dt_102993; set(self, NM(3978), t259861, SITE(171513)); t259861; });
Value h4_102994 = get(self, NM(2192), SITE(171514)); Value cues_102995 = Value(function(w19442, "cues", 4, {dt_102993, h4_102994, self}, 2)); Value r_102996 = get(self, NM(336), SITE(171515)); Value s2_102997 = get(self, NM(2112), SITE(171516));
if (truthy(r_102996)) {
(void)({ const Value t259862[] = {r_102996, Value(function(w19445, "", 0, {r_102996, self}, 2)), get(r_102996, NM(100), SITE(171517)), get(r_102996, NM(504), SITE(171518))}; call(cues_102995, undefined, t259862, uint32_t(4)); });
} else {
if (truthy(s2_102997)) {
(void)({ const Value t259863[] = {s2_102997, Value(function(w19446, "", 0, {s2_102997, self}, 2)), Value(0.0), get(s2_102997, NM(58), SITE(171519))}; call(cues_102995, undefined, t259863, uint32_t(4)); });
}
}
if (truthy(({ const bool t259864 = equal(get(self, NM(419), SITE(171520)), TX(2884)); !t259864 ? Value(t259864) : get(self, NM(179), SITE(171521)); }))) {
(void)({ Value t259866; t259866 = ({ const Value t259867 = h4_102994; const Value t259868 = get(t259867, NM(499), SITE(171522)); if (t259868.none()) goto L259865; ({ const Value t259869[] = {TX(4191), ({ const bool t259871 = !!truthy(get(self, NM(2367), SITE(171523))); !t259871 ? Value(t259871) : ({ const Value t259870[] = {get(self, NM(122), SITE(171524)), get(self, NM(179), SITE(171525))}; call(G.pumping_4901, undefined, t259870, uint32_t(2)); }); }), ({ const Value t259872 = self; ({ const Value t259873[] = {(truthy(({ Value t259879; t259879 = get(({ const Value t259880 = get(self, NM(445), SITE(171534)); if (t259880.none()) goto L259878; get(t259880, NM(53), SITE(171535)); }), NM(3979), SITE(171536)); L259878: t259879; })) ? ({ const Value t259874[] = {Value(({ Value t259877 = ({ const Value t259875 = get(self, NM(2206), SITE(171526)); ({ const Value t259876[] = {add(get(get(get(get(self, NM(445), SITE(171527)), NM(53), SITE(171528)), NM(3979), SITE(171529)), NM(7), SITE(171530)), Value(0.3))}; invoke(t259875, NM(83), SITE(171531), t259876, uint32_t(1)); }); }); (num(t259877) / num(get(get(self, NM(2206), SITE(171532)), NM(4), SITE(171533)))); }))}; call(G.clamp42_5211, undefined, t259874, uint32_t(1)); }) : Value(0.8))}; invoke(t259872, NM(2011), SITE(171537), t259873, uint32_t(1)); }); })}; call(t259868, t259867, t259869, uint32_t(3)); }); }); L259865: t259866; });
} else {
(void)({ Value t259882; t259882 = ({ const Value t259883 = h4_102994; const Value t259884 = get(t259883, NM(499), SITE(171538)); if (t259884.none()) goto L259881; ({ const Value t259885[] = {TX(4191), null}; call(t259884, t259883, t259885, uint32_t(2)); }); }); L259881: t259882; });
}
(void)({ Value t259887; t259887 = ({ const Value t259888 = h4_102994; const Value t259889 = get(t259888, NM(2410), SITE(171539)); if (t259889.none()) goto L259886; ({ const Value t259890[] = {({ const Value t259891 = listed({r_102996, s2_102997}); ({ const Value t259892[] = {global(NM(501), SITE(171540))}; invoke(t259891, NM(52), SITE(171541), t259892, uint32_t(1)); }); })}; call(t259889, t259888, t259890, uint32_t(1)); }); }); L259886: t259887; });
(void)({ const double t259893 = 0.0; set(self, NM(3978), Value(t259893), SITE(171542)); t259893; });
return undefined;
}
// function 163591
Value w19446(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_102997 = c.fn->held_()[0];   
return ({ Value t259918 = get(s2_102997, NM(122), SITE(171555)); add(t259918, get(self, NM(3978), SITE(171556))); });
}
// see2 164383
Value w19606(const Call& c) { (void)c;     Value G16_103460 = c[0]; Value m3_103461 = c[1]; Value t_103462 = c[2]; Value u_103463 = c[3]; 
return made(SHAPE(2686), {listed({Value(function(w19607, "", 1, {G16_103460, m3_103461, u_103463}, 2))}), listed({Value(function(w19608, "", 1, {G16_103460, m3_103461, t_103462}, 2))})});
}
// function 164929
Value w19683(const Call& c) { (void)c;   const Value id_103625 = c.fn->held_()[0];  Value l2_103627 = c[0]; 
return Value(({ Value t261756 = get(l2_103627, NM(49), SITE(173279)); equal(t261756, Value(num(id_103625))); }));
}
// function 165427
Value w19758(const Call& c) { (void)c;   const Value a2_103985 = c.fn->held_()[0];  Value p2_103989 = c[0]; 
for (Walk t262515(listed({Value((-0.6)), Value(0.6)})); t262515.next();) { Value s2_103990 = t262515.now();
(void)({ const Value t262516 = p2_103989; ({ const Value t262517[] = {add(a2_103985, s2_103990), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t262516, NM(314), SITE(173652), t262517, uint32_t(6)); }); });
}
return undefined;
}
// function 167011
Value w19956(const Call& c) { (void)c;     Value p2_104800 = c[0]; 
return ({ const Value t264769 = p2_104800; ({ const Value t264770[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264769, NM(315), SITE(175490), t264770, uint32_t(4)); }); });
}
// live 167792
Value w20056(const Call& c) { Globals& G = *now_; (void)c;     Value p_105278 = c[0]; Value t_105279 = c[1]; 
bool dead2_105280 = less(t_105279, Value(1.9), 1); Value on13_105281 = ({ const Value t265885[] = {Value((1.0 - ((num(t_105279) - 1.9) * 6.0)))}; call(G.clamp50_5414, undefined, t265885, uint32_t(1)); }); double hit2_105282 = ({ double t265886 = (1.0 - (std::fabs((num(t_105279) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t265886), (1.0 - (std::fabs((num(t_105279) - 4.37)) * 9.0))); });
(void)({ const Value t265887[] = {p_105278, Value(3.95), TX(2621), made(SHAPE(2729), {t_105279, Value((-1.0)), (less(t_105279, Value(5.0), 0) ? TX(941) : TX(925)), (less(t_105279, Value(5.0), 0) ? Value(0.0) : TX(693))})}; call(G.man2_5423, undefined, t265887, uint32_t(4)); });
(void)({ const Value t265888[] = {p_105278, Value(1.55), TX(17343), made(SHAPE(2730), {TX(4075), TX(17344), TX(16407), Value(1.0), TX(17345), TX(16406), G.L_5421, t_105279, TX(625), (less(t_105279, Value(3.2), 0) ? made(SHAPE(1364), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t265889[] = {Value((num(t_105279) * 13.0))}; call(G.sin9_5418, undefined, t265889, uint32_t(1)); }))) * (dead2_105280 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_105279, Value(4.9), 0) ? made(SHAPE(1364), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_105282)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1364), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t265890[] = {Value((num(t_105279) * 9.0))}; call(G.sin9_5418, undefined, t265890, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5423, undefined, t265888, uint32_t(4)); });
(void)({ const Value t265891 = p_105278; ({ const Value t265892[] = {Value(1.85), Value(0.0), Value(function(w20057, "", 1, {Value(dead2_105280), Value(hit2_105282), on13_105281}, 2))}; invoke(t265891, NM(431), SITE(176091), t265892, uint32_t(3)); }); });
if (dead2_105280) {
(void)({ const Value t265893[] = {p_105278, t_105279, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t265894[] = {Value(((num(t_105279) - 1.9) * 2.0))}; call(G.clamp50_5414, undefined, t265894, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5430, undefined, t265893, uint32_t(11)); });
}
return undefined;
}
// back 169981
Value w20401(const Call& c) { Globals& G = *now_; (void)c;     Value p_106237 = c[0]; Value w_106238 = c[1]; Value h4_106239 = c[2]; 
(void)({ const Value t268511[] = {p_106237, w_106238, h4_106239, ({ Obj* t268512 = object(5); copyInto(t268512, G.NIGHTFIELD_5510); t268512->put(NM(2299), Value(1.0)); t268512->put(NM(2300), Value(5.2)); t268512->put(NM(2301), Value(0.42)); t268512->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268512}; })}; call(G.strip3_5505, undefined, t268511, uint32_t(4)); });
(void)({ const Value t268513 = p_106237; ({ const Value t268514[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17668), Value(0.0)}; invoke(t268513, NM(126), SITE(177287), t268514, uint32_t(6)); }); });
(void)({ const Value t268515 = p_106237; ({ const Value t268516[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5572), Value(0.05)}; invoke(t268515, NM(255), SITE(177288), t268516, uint32_t(3)); }); });
(void)({ const Value t268517 = p_106237; ({ const Value t268518[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(234), G.INK21_5468, Value(0.03)}; invoke(t268517, NM(126), SITE(177289), t268518, uint32_t(7)); }); });
{ double i_106240 = 0.0;
for (; (i_106240 < 4.0); (i_106240 = (i_106240 + 1.0))) {
(void)({ const Value t268520 = p_106237; ({ const Value t268521[] = {Value(4.42), Value((1.44 - (i_106240 * 0.15))), Value(0.045), ((i_106240 == 3.0) ? TX(17761) : TX(17762)), Value(0.0)}; invoke(t268520, NM(112), SITE(177290), t268521, uint32_t(5)); }); });
} }
return undefined;
}
// function 170071
Value w20418(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106279 = c[0]; 
return ({ const Value t268636[] = {p2_106279, made(SHAPE(771), {Value(0.0)})}; call(G.compressor_1525, undefined, t268636, uint32_t(2)); });
}
// link 170467
Value w20472(const Call& c) { (void)c;     Value p_106432 = c[0]; Value w_106433 = c[1]; Value h4_106434 = c[2]; Value t269085 = c[3]; if (t269085.undef()) t269085 = TX(17843); Value c2_106435 = t269085; 
(void)({ const Value t269086 = c2_106435; set(get(p_106432, NM(7), SITE(177538)), NM(158), t269086, SITE(177539)); t269086; });
(void)({ Value t269090 = get(p_106432, NM(7), SITE(177541)); ({ const Value t269089 = ({ const Value t269087 = p_106432; ({ const Value t269088[] = {Value(0.006)}; invoke(t269087, NM(4), SITE(177540), t269088, uint32_t(1)); }); }); set(t269090, NM(162), t269089, SITE(177542)); t269089; }); });
(void)({ const Value t269091 = get(p_106432, NM(7), SITE(177543)); invoke(t269091, NM(159), SITE(177544), nullptr, uint32_t(0)); });
{ double a2_106436 = (-num(h4_106434));
for (; ({ double t269093 = a2_106436; less(Value(t269093), add(w_106433, h4_106434), 0); }); (void)(a2_106436 = (a2_106436 + 0.135))) {
{
(void)({ const Value t269094 = get(p_106432, NM(7), SITE(177545)); ({ const Value t269095[] = {Value(a2_106436), Value(0.0)}; invoke(t269094, NM(166), SITE(177546), t269095, uint32_t(2)); }); });
(void)({ const Value t269096 = get(p_106432, NM(7), SITE(177547)); ({ const Value t269097[] = {add(Value(a2_106436), h4_106434), h4_106434}; invoke(t269096, NM(165), SITE(177548), t269097, uint32_t(2)); }); });
(void)({ const Value t269098 = get(p_106432, NM(7), SITE(177549)); ({ const Value t269099[] = {add(Value(a2_106436), h4_106434), Value(0.0)}; invoke(t269098, NM(166), SITE(177550), t269099, uint32_t(2)); }); });
(void)({ const Value t269100 = get(p_106432, NM(7), SITE(177551)); ({ const Value t269101[] = {Value(a2_106436), h4_106434}; invoke(t269100, NM(165), SITE(177552), t269101, uint32_t(2)); }); });
}
} }
(void)({ const Value t269102 = get(p_106432, NM(7), SITE(177553)); invoke(t269102, NM(163), SITE(177554), nullptr, uint32_t(0)); });
return undefined;
}
// live 170779
Value w20542(const Call& c) { Globals& G = *now_; (void)c;     Value p_106659 = c[0]; Value t_106660 = c[1]; Value q3_106661 = c[2]; 
bool off3_106662 = equal(get(q3_106661, NM(919), SITE(177803)), TX(2957)); double b_106663 = (num(({ const Value t269654[] = {q3_106661, Value(1.3)}; call(G.pit2_5515, undefined, t269654, uint32_t(2)); })) - (off3_106662 ? 0.0 : 0.09));
(void)f5985(p_106659, TX(2960), 0.66, Value(b_106663), 1.3, made(SHAPE(2839), {t_106660, (off3_106662 ? TX(919) : TX(2111)), listed({Value(0.16), Value((-0.36))}), (off3_106662 ? Value(function(w20543, "", 2, {t_106660}, 2)) : Value(0.0)), Value(1.0), ({ const Value t269655 = q3_106661; ({ const Value t269656[] = {TX(2960), t_106660}; invoke(t269655, NM(2286), SITE(177804), t269656, uint32_t(2)); }); }), (off3_106662 ? TX(2) : TX(2724)), Value((off3_106662 ? 1.0 : (-0.5))), TX(4652)}));
if (!off3_106662) {
(void)({ const Value t269657[] = {p_106659, Value(0.69), Value((b_106663 + 0.245)), Value(1.32), t_106660, Value(1.0)}; call(G.helmet2_5526, undefined, t269657, uint32_t(6)); });
}
(void)({ const Value t269658[] = {p_106659, t_106660, Value(1.7), get(q3_106661, NM(200), SITE(177805)), Value(40.0)}; call(G.drops_5490, undefined, t269658, uint32_t(5)); });
return undefined;
}
// live 170894
Value w20570(const Call& c) { Globals& G = *now_; (void)c;     Value p_106744 = c[0]; Value t_106745 = c[1]; Value q3_106746 = c[2]; 
double y_106747 = (num(get(q3_106746, NM(200), SITE(177891))) * 0.22); bool fence_106748 = (equal(get(q3_106746, NM(919), SITE(177892)), TX(13722)) && less(({ const Value t269828[] = {q3_106746, t_106745}; call(G.now3_5517, undefined, t269828, uint32_t(2)); }), Value(0.4), 1)); Value what_106749 = (equal(get(q3_106746, NM(919), SITE(177893)), TX(8782)) ? ({ const Value t269829[] = {({ const Value t269830[] = {q3_106746, t_106745}; call(G.now3_5517, undefined, t269830, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5370, undefined, t269829, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269831[] = {p_106744, Value(1.24), Value((y_106747 - 0.1)), Value((-0.12)), Value(function(w20571, "", 1, {}, 2))}; call(G.slipOf_5527, undefined, t269831, uint32_t(5)); });
(void)({ double t269837 = (num(({ const Value t269832[] = {q3_106746, Value(1.25)}; call(G.pit2_5515, undefined, t269832, uint32_t(2)); })) - 0.04); f5985(p_106744, TX(2451), 0.56, Value(t269837), 1.25, made(SHAPE(2846), {t_106745, TX(919), (fence_106748 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4680), (fence_106748 ? Value(0.0) : Value(function(w20572, "", 2, {}, 2))), ({ const Value t269833 = q3_106746; ({ const Value t269834[] = {TX(2451), t_106745}; invoke(t269833, NM(2286), SITE(177894), t269834, uint32_t(2)); }); }), (fence_106748 ? TX(2) : (truthy(({ const Value t269835 = q3_106746; ({ const Value t269836[] = {TX(2451), t_106745}; invoke(t269835, NM(2286), SITE(177895), t269836, uint32_t(2)); }); })) ? TX(2) : TX(2724))), Value((truthy(what_106749) ? 1.0 : (-0.2))), (truthy(what_106749) ? TX(4653) : TX(4652)), Value((fence_106748 ? (-0.06) : 0.05))})); });
if (truthy(what_106749)) {
(void)({ const Value t269838 = p_106744; ({ const Value t269839[] = {Value(1.52), Value(((y_106747 - 0.02) + (0.3 * (1.0 - num(what_106749))))), Value(function(w20574, "", 1, {}, 2))}; invoke(t269838, NM(431), SITE(177896), t269839, uint32_t(3)); }); });
}
(void)({ const Value t269840[] = {p_106744, t_106745, Value(0.98), Value((num(get(q3_106746, NM(200), SITE(177897))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5465, undefined, t269840, uint32_t(6)); });
return undefined;
}
// naninear 170932
Value w20579(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106772 = c[0]; 
return ({ const Value t269894[] = {Value(1.7), Value(0.0), Value(function(w20580, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(17767), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(17769), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w20581, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269894, uint32_t(4)); });
}
// live 171117
Value w20616(const Call& c) { Globals& G = *now_; (void)c;     Value p_106887 = c[0]; Value t_106888 = c[1]; Value q3_106889 = c[2]; 
Value u_106890 = ({ const Value t270175[] = {q3_106889, t_106888, Value(3.0), Value(1.4)}; call(G.since_5516, undefined, t270175, uint32_t(4)); }); Value b_106891 = ({ const Value t270176[] = {q3_106889, Value(1.2)}; call(G.pit2_5515, undefined, t270176, uint32_t(2)); });
(void)f5985(p_106887, TX(2453), 0.4, b_106891, 1.2, made(SHAPE(2851), {t_106888, TX(919), listed({Value(0.32), Value((-0.4))}), TX(4680), TX(2), ({ const Value t270177 = q3_106889; ({ const Value t270178[] = {TX(2453), t_106888}; invoke(t270177, NM(2286), SITE(178048), t270178, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t270183 = (num(b_106891) - 0.05); f5985(p_106887, TX(2452), 1.72, Value(t270183), 1.16, made(SHAPE(2852), {t_106888, Value((-1.0)), TX(919), listed({({ const Value t270179[] = {Value(0.06), Value(0.33), u_106890}; call(G.mix39_5470, undefined, t270179, uint32_t(3)); }), ({ const Value t270180[] = {Value((-0.6)), Value((-0.37)), u_106890}; call(G.mix39_5470, undefined, t270180, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4680), ({ const Value t270181 = q3_106889; ({ const Value t270182[] = {TX(2452), t_106888}; invoke(t270181, NM(2286), SITE(178049), t270182, uint32_t(2)); }); }), (less(u_106890, Value(0.6), 0) ? TX(2724) : TX(4531)), Value(1.2), TX(4652)})); });
double y_106892 = (num(b_106891) - 0.5);
(void)({ const Value t270184 = p_106887; ({ const Value t270185[] = {listed({listed({Value(0.8), Value(y_106892)}), listed({Value(1.32), Value((y_106892 - ((0.01 * (1.0 - num(u_106890))) * 3.0)))}), listed({Value(1.32), Value(((y_106892 + 0.05) - (0.03 * (1.0 - num(u_106890)))))}), listed({Value(0.8), Value((y_106892 + 0.05))})}), ({ const Value t270186 = p_106887; ({ const Value t270187[] = {Value(0.0), Value(y_106892), Value(0.0), Value((y_106892 + 0.05)), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(4720)}), listed({Value(1.0), TX(4163)})}; invoke(t270186, NM(236), SITE(178050), t270187, uint32_t(7)); }); }), G.INK21_5468, Value(0.004)}; invoke(t270184, NM(221), SITE(178051), t270185, uint32_t(4)); }); });
for (Walk t270188(listed({Value(0.92), Value(1.2)})); t270188.next();) { Value a2_106893 = t270188.now();
(void)({ const Value t270189 = p_106887; ({ const Value t270190[] = {a2_106893, Value((y_106892 + 0.024)), Value(0.012), TX(4480), Value(0.0)}; invoke(t270189, NM(112), SITE(178052), t270190, uint32_t(5)); }); });
}
(void)({ double t270191 = (num(b_106891) - 0.475); f5993(p_106887, TX(4680), Value(0.76), Value(t270191), Value(0.0), 1.2, made(SHAPE(1035), {TX(18032), Value(0.5)})); });
return undefined;
}
// live 171277
Value w20654(const Call& c) { Globals& G = *now_; (void)c;     Value p_107001 = c[0]; Value t_107002 = c[1]; Value q3_107003 = c[2]; 
Value y_107004 = get(q3_107003, NM(200), SITE(178167));
(void)({ Value t270415 = ({ const Value t270412[] = {q3_107003, Value(1.25)}; call(G.pit2_5515, undefined, t270412, uint32_t(2)); }); f5985(p_107001, TX(2776), 0.62, t270415, 1.25, made(SHAPE(2859), {t_107002, TX(4693), ({ const Value t270413 = q3_107003; ({ const Value t270414[] = {TX(2776), t_107002}; invoke(t270413, NM(2286), SITE(178168), t270414, uint32_t(2)); }); }), ((Jmod(num(t_107002), 6.0) < 3.4) ? TX(2724) : TX(2)), Value((-0.8)), (less(t_107002, Value(5.0), 1) ? TX(4653) : TX(2))})); });
{ double i_107005 = 0.0;
for (; (i_107005 < 14.0); (i_107005 = (i_107005 + 1.0))) {
{
double u_107006 = Jmod(num(({ double t270418 = (num(t_107002) * 0.04); add(Value(t270418), ({ const Value t270417[] = {Value(i_107005), Value(5.0)}; call(G.hash_226, undefined, t270417, uint32_t(2)); })); })), 1.0);
(void)({ const Value t270419 = p_107001; ({ const Value t270420[] = {Value(({ double t270424 = (0.5 + (0.9 * num(({ const Value t270421[] = {Value(i_107005), Value(1.0)}; call(G.hash_226, undefined, t270421, uint32_t(2)); })))); (t270424 + (0.05 * num(({ const Value t270422[] = {Value(({ double t270423 = (num(t_107002) * 0.5); (t270423 + i_107005); }))}; call(G.sin11_5471, undefined, t270422, uint32_t(1)); })))); })), Value((num(y_107004) * u_107006)), Value(0.004), TX(18061), Value(0.0)}; invoke(t270419, NM(112), SITE(178169), t270420, uint32_t(5)); }); });
}
} }
return undefined;
}
// back 171841
Value w20743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(509), SITE(178948)), NM(101), SITE(178949)))) {
{
(void)({ const Value t271177 = get(self, NM(509), SITE(178950)); invoke(t271177, NM(833), SITE(178951), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2340), SITE(178952)), NM(101), SITE(178953)))) {
return ({ const Value t271178 = get(self, NM(2340), SITE(178954)); invoke(t271178, NM(533), SITE(178955), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t271180 = !truthy(get(self, NM(77), SITE(178956))); !t271180 ? Value(t271180) : ({ const Value t271179 = get(self, NM(4028), SITE(178957)); invoke(t271179, NM(4032), SITE(178958), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_107180 = ({ const Value t271181 = get(self, NM(324), SITE(178959)); ({ const Value t271182[] = {TX(18123)}; invoke(t271181, NM(2369), SITE(178960), t271182, uint32_t(1)); }); });
(void)({ Value t271184; t271184 = ({ const Value t271185 = b_107180; if (t271185.none()) goto L271183; invoke(t271185, NM(4030), SITE(178961), nullptr, uint32_t(0)); }); L271183: t271184; });
return Value(!!truthy(b_107180));
}
// function 172151
Value w20787(const Call& c) { (void)c;     Value q2_107276 = c[0]; 
return element(q2_107276, 1.0);
}
// function 172307
Value w20856(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_107424 = c.fn->held_()[0]; const Value c2_107421 = c.fn->held_()[1]; const bool shift_107427 = truthy(c.fn->held_()[2]);  const Value t272205 = listOf(c[0]); Value n3_107431 = element(t272205, 0.0); Value t_107432 = element(t272205, 1.0); 
return glue({TX(18090), (truthy(keys4_107424) ? TX(2) : ({ const Value t272206 = self; ({ const Value t272207[] = {n3_107431, c2_107421, Value(shift_107427)}; invoke(t272206, NM(4044), SITE(180060), t272207, uint32_t(3)); }); })), TX(2707), t_107432, TX(18234)});
}
// function 172331
Value w20868(const Call& c) { Globals& G = *now_; (void)c;     const Value t272287 = listOf(c[0]); Value n3_107467 = element(t272287, 0.0); Value y_107468 = element(t272287, 1.0); 
return glue({TX(18324), (truthy(y_107468) ? TX(2415) : TX(2)), TX(4798), ({ const Value t272288[] = {n3_107467}; call(G.h3_5544, undefined, t272288, uint32_t(1)); }), TX(4801)});
}
// wall 172339
Value w20872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107477 = get(self, NM(77), SITE(180188)); Value o_107478 = get(s2_107477, NM(479), SITE(180189)); Value raced2_107479 = ({ const Value t272316 = ({ Arr* t272310 = array(1); spread(t272310, ({ const Value t272311[] = {({ const Value t272314 = ({ const Value t272312 = global(NM(50), SITE(180190)); ({ const Value t272313[] = {get(s2_107477, NM(2031), SITE(180191))}; invoke(t272312, NM(1296), SITE(180192), t272313, uint32_t(1)); }); }); ({ const Value t272315[] = {Value(function(w20873, "", 1, {}, 2))}; invoke(t272314, NM(472), SITE(180193), t272315, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180194)), t272311, uint32_t(1)); })); Value{t272310}; }); ({ const Value t272317[] = {Value(function(w20875, "", 2, {}, 2))}; invoke(t272316, NM(67), SITE(180195), t272317, uint32_t(1)); }); }); bool won_107480 = less(lengthOf(get(o_107478, NM(1939), SITE(180196)), SITE(180197)), Value(0.0), 1);
(void)({ const Value t272318 = get(self, NM(75), SITE(180198)); ({ const Value t272319[] = {made(SHAPE(2887), {glue({get(s2_107477, NM(106), SITE(180199)), TX(197), get(o_107478, NM(395), SITE(180200)), TX(197), raced2_107479, TX(197), get(o_107478, NM(1939), SITE(180201))}), raced2_107479, (won_107480 ? lengthOf(get(s2_107477, NM(2037), SITE(180202)), SITE(180203)) : Value(0.0)), glue({TX(18334), (truthy(lengthOf(raced2_107479, SITE(180205))) ? glue({TX(18335), lengthOf(raced2_107479, SITE(180204)), TX(18336)}) : TX(18337)), TX(18338), (won_107480 ? TX(18339) : TX(2))})})}; invoke(t272318, NM(448), SITE(180206), t272319, uint32_t(1)); }); });
return TX(18340);
}
// function 172367
Value w20898(const Call& c) { (void)c;     Value c2_107527 = c[0]; 
return get(c2_107527, NM(476), SITE(180339));
}
// dress7 172618
Value w20946(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_107610 = ({ const Value t272781 = G.store4_4339; ({ const Value t272782[] = {TX(4183), Value(object())}; invoke(t272781, NM(176), SITE(180639), t272782, uint32_t(2)); }); });
for (Walk t272783(({ Arr* t272784 = array(2); spread(t272784, G.cars5_5562); spread(t272784, G.swaps_5561); Value{t272784}; })); t272783.next();) { Value c2_107611 = t272783.now();
(void)({ const Value t272785[] = {get(c2_107611, NM(110), SITE(180640)), (({ Value t272798 = ({ Value t272796; t272796 = get(({ const Value t272797 = get(G.S36_5584, NM(1784), SITE(180649)); if (t272797.none()) goto L272795; get(t272797, NM(930), SITE(180650)); }), NM(110), SITE(180651)); L272795: t272796; }); equal(t272798, get(c2_107611, NM(110), SITE(180652))); }) ? ({ const Value t272786 = get(get(get(G.S36_5584, NM(1784), SITE(180641)), NM(930), SITE(180642)), NM(1021), SITE(180643)); !t272786.none() ? t272786 : Value(0.0); }) : ({ const Value t272794 = ({ const Value t272792 = element(own8_107610, get(c2_107611, NM(110), SITE(180644))); !t272792.none() ? t272792 : (less(get(c2_107611, NM(110), SITE(180647)), Value(0.0), 0) ? ({ Value t272788; t272788 = ({ const Value t272791 = ({ const Value t272789 = call(G.built2_5563, undefined, nullptr, uint32_t(0)); ({ const Value t272790[] = {Value(function(w20947, "", 1, {c2_107611}, 2))}; invoke(t272789, NM(355), SITE(180645), t272790, uint32_t(1)); }); }); if (t272791.none()) goto L272787; get(t272791, NM(1021), SITE(180646)); }); L272787: t272788; }) : null); }); !t272794.none() ? t272794 : ({ const Value t272793[] = {get(c2_107611, NM(110), SITE(180648))}; call(G.first_1265, undefined, t272793, uint32_t(1)); }); }))}; call(G.wear3_1267, undefined, t272785, uint32_t(2)); });
}
return undefined;
}
// function 172700
Value w20951(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6023();
(void)call(G.keepTank_5606, undefined, nullptr, uint32_t(0));
return undefined;
}
// unpark 173614
Value w21030(const Call& c) { Globals& G = *now_; (void)c;     Value t_107725 = c[0]; 
if (truthy(({ const Value t273455 = ({ const Value t273454 = ({ const bool t273453 = !truthy(G.handOn_5673); t273453 ? Value(t273453) : G.aided_5629; }); truthy(t273454) ? t273454 : Value(G.pulled_5678); }); truthy(t273455) ? t273455 : Value((!G.handSelf_5676 && less(G.drawn_5695, Value(0.0), 1))); }))) {
return undefined;
}
Value g_107726 = get(t_107725, NM(35), SITE(181296));
if (!truthy(g_107726)) {
(void)(G.heldIn_5693 = Value(0.0));
}
if (!G.handSelf_5676) {
{
if ((((((!equal(get(G.S36_5584, NM(1019), SITE(181297)), TX(38)) && less(get(G.S36_5584, NM(1866), SITE(181298)), Value(0.05), 1)) && !equal(g_107726, Value(0.0))) && less(get(G.S36_5584, NM(1919), SITE(181299)), Value(0.6), 0)) && less(get(t_107725, NM(2322), SITE(181300)), Value(0.0), 1)) && (std::fabs(num(get(t_107725, NM(1830), SITE(181301)))) < 4.0))) {
(void)({ const Value t273456[] = {Value(false)}; call(G.hand6_5677, undefined, t273456, uint32_t(1)); });
}
return undefined;
}
}
double up6_107727 = (num(({ const Value t273460 = ({ Value t273458; t273458 = ({ const Value t273459 = get(G.tour_5829, NM(120), SITE(181302)); if (t273459.none()) goto L273457; element(t273459, 0.0); }); L273457: t273458; }); truthy(t273460) ? t273460 : Value(0.0); })) * Jsign(num(g_107726)));
if (truthy((less(get(G.S36_5584, NM(1866), SITE(181309)), Value(0.05), 1) ? Value(((!equal(g_107726, Value(0.0)) && less(get(G.S36_5584, NM(1919), SITE(181303)), Value(0.6), 0)) && less(get(t_107725, NM(2322), SITE(181304)), Value(0.0), 1))) : ({ const Value t273463 = ({ const bool t273462 = ((((!equal(g_107726, Value(0.0)) && !equal(g_107726, G.heldIn_5693)) && !truthy(get(t_107725, NM(2387), SITE(181305)))) && less(get(G.S36_5584, NM(1919), SITE(181306)), Value(0.6), 0)) && less(get(t_107725, NM(2322), SITE(181307)), Value(0.0), 1)); !t273462 ? Value(t273462) : ({ const Value t273461 = call(G.easy_5737, undefined, nullptr, uint32_t(0)); truthy(t273461) ? t273461 : get(G.S36_5584, NM(1748), SITE(181308)); }); }); !truthy(t273463) ? t273463 : Value((up6_107727 < 0.02)); })))) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t273464[] = {Value(false)}; call(G.hand6_5677, undefined, t273464, uint32_t(1)); });
}
}
return undefined;
}
// noLamps 173672
Value w21042(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_5599 || (!less(get(get(G.host3_5565, NM(939), SITE(181331)), NM(1394), SITE(181332)), Value(0.0), 1) && ({ ({ const Value t273518[] = {TX(18480), TX(2), Value(1400.0)}; call(G.say3_6976, undefined, t273518, uint32_t(3)); }); (true); }))));
}
// lampDown 173673
Value w21043(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5705, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t273519 = 1.0; set(G.lamps2_5704, NM(428), Value(t273519), SITE(181333)); t273519; });
}
return undefined;
}
// function 174214
Value w21135(const Call& c) { (void)c;   const Value k_107801 = c.fn->held_()[0]; const Value on13_107803 = c.fn->held_()[1]; const Value q2_107804 = c.fn->held_()[2];  const Value t273883 = listOf(c[0]); Value v_107805 = element(t273883, 0.0); Value n3_107806 = element(t273883, 1.0); Value i_107807 = c[1]; 
return glue({TX(18516), k_107801, TX(18517), v_107805, TX(4840), (equal(v_107805, on13_107803) ? TX(2415) : TX(2)), TX(13906), Value(equal(v_107805, on13_107803)), TX(18518), ({ const Value t273884 = q2_107804; ({ const Value t273885[] = {i_107807}; invoke(t273884, NM(302), SITE(181719), t273885, uint32_t(1)); }); }), TX(4798), n3_107806, TX(4841)});
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f29, "built.js:16 edges"},
{(const void*)f66, "puff.js:16 puff"},
{(const void*)w73, "shadows.js:18 function"},
{(const void*)w110, "mould.js:22 lineTo"},
{(const void*)w136, "germanykit.js:14 disc"},
{(const void*)w142, "germanykit.js:21 gable"},
{(const void*)f205, "germanyview.js:113 at14"},
{(const void*)w221, "germanydom.js:26 function"},
{(const void*)w342, "road.js:138 function"},
{(const void*)w352, "road.js:154 function"},
{(const void*)w475, "roadcars.js:75 function"},
{(const void*)w524, "figure.js:146 function"},
{(const void*)w569, "figure.js:207 bread"},
{(const void*)w626, "figure.js:213 trumpet"},
{(const void*)f665, "fauna.js:180 lower2"},
{(const void*)w708, "wildkin.js:17 ring"},
{(const void*)w783, "stationroom.js:83 function"},
{(const void*)f785, "stationroom.js:84 rows3"},
{(const void*)f840, "restplace.js:20 near13"}, {(const void*)w840, "restplace.js:20 near13"},
{(const void*)w959, "stationlocal.js:85 n"},
{(const void*)g1042, "stationlocal.js:132 function"}, {(const void*)w1042, "stationlocal.js:132 function"},
{(const void*)g1208, "stationwild.js:57 function"}, {(const void*)w1208, "stationwild.js:57 function"},
{(const void*)w1267, "stationrest.js:54 function"},
{(const void*)g1393, "stationmoon.js:13 function"}, {(const void*)w1393, "stationmoon.js:13 function"},
{(const void*)g1417, "stationmoon.js:21 function"}, {(const void*)w1417, "stationmoon.js:21 function"},
{(const void*)w1437, "stationmoon.js:30 function"},
{(const void*)f1472, "stationway.js:30 side7"},
{(const void*)f1587, "carart.js:1221 meet2"},
{(const void*)w1620, "carart.js:1297 function"},
{(const void*)w1629, "carart.js:1301 function"},
{(const void*)w1812, "roadcut.js:39 function"},
{(const void*)w1916, "roadpaint.js:83 function"},
{(const void*)f1974, "roadview.js:157 drawRoad"}, {(const void*)w1974, "roadview.js:157 drawRoad"},
{(const void*)w2184, "roadview.js:680 function"},
{(const void*)w2206, "roadview.js:740 function"},
{(const void*)f2569, "nevadacity.js:141 digger"},
{(const void*)f2678, "stalls.js:45 hung2"},
{(const void*)w2707, "asiaview.js:83 function"},
{(const void*)f2770, "asiaview.js:377 f3"},
{(const void*)f2801, "asiaplaces.js:71 r"},
{(const void*)w2849, "africaplaces.js:52 function"},
{(const void*)f2998, "moonlock.js:15 locksFor"},
{(const void*)f3159, "mooncity.js:164 gems"},
{(const void*)f3211, "mooncity.js:228 streetGlass"},
{(const void*)w3249, "moonsky.js:37 night7"},
{(const void*)f3320, "moonrest.js:35 mast2"}, {(const void*)w3320, "moonrest.js:35 mast2"},
{(const void*)f3353, "dreamview.js:97 dishOn"},
{(const void*)f3411, "japankit.js:176 there2"},
{(const void*)f3422, "japantokyo.js:44 planned"},
{(const void*)w3428, "japantokyo.js:51 function"},
{(const void*)w3437, "japantokyo.js:62 function"},
{(const void*)f3463, "japantokyo.js:135 r"},
{(const void*)f3498, "japantokyo.js:174 wall4"}, {(const void*)w3498, "japantokyo.js:174 wall4"},
{(const void*)w3536, "japantokyo.js:231 function"},
{(const void*)w3588, "japansights.js:56 function"},
{(const void*)f3820, "sites.js:292 glider"},
{(const void*)w3842, "sites.js:319 function"},
{(const void*)w3881, "mend.js:19 function"},
{(const void*)w3924, "form3.js:21 function"},
{(const void*)f3991, "form3.js:109 nor"},
{(const void*)w4028, "form3.js:131 function"},
{(const void*)w4068, "houses.js:13 function"},
{(const void*)w4129, "loose.js:35 function"},
{(const void*)f4190, "meet.js:17 own8"},
{(const void*)w4444, "solid.js:69 function"},
{(const void*)w4475, "solid.js:79 function"},
{(const void*)f4542, "solid.js:149 lamps3"},
{(const void*)w4550, "solid.js:152 free"},
{(const void*)f4780, "rival.js:27 voice"},
{(const void*)f4785, "radio.js:22 order3"},
{(const void*)f4801, "tilt.js:5 turned2"},
{(const void*)w4897, "builder.js:51 function"},
{(const void*)w5005, "career.js:350 function"},
{(const void*)w5145, "career.js:845 function"},
{(const void*)w5214, "career.js:953 view9"},
{(const void*)f5287, "shoprudy.js:48 bury"},
{(const void*)w5307, "shopmarta.js:13 function"},
{(const void*)w5348, "shopunder.js:39 function"},
{(const void*)w5370, "shopollie.js:62 function"},
{(const void*)w5400, "shopollie.js:89 function"},
{(const void*)f5431, "shopollie.js:159 swap"}, {(const void*)w5431, "shopollie.js:159 swap"},
{(const void*)w5479, "shopdrive.js:53 function"},
{(const void*)w5525, "shophome.js:64 function"},
{(const void*)w5813, "shopacts.js:84 function"},
{(const void*)f5901, "shopdeal.js:84 hand2"},
{(const void*)w5914, "shopdeal.js:100 function"},
{(const void*)w5929, "shopbig.js:12 function"},
{(const void*)w5963, "shopbig.js:54 function"},
{(const void*)w6016, "main.js:50 function"},
{(const void*)f6061, "main.js:415 openSheet"}, {(const void*)w6061, "main.js:415 openSheet"},
{(const void*)w6106, "shim.js:2 function"},
{(const void*)w6117, "clocks.js:1 tank"},
{(const void*)f6265, "dials2.js:15 spot6"},
{(const void*)w6295, "dials2.js:79 live"},
{(const void*)w6319, "dials2.js:159 live"},
{(const void*)w6403, "dials2.js:368 max"},
{(const void*)w6531, "dials.js:148 wood"},
{(const void*)w6532, "dials.js:148 crackle"},
{(const void*)w6568, "dials.js:224 back"},
{(const void*)w6605, "dials.js:318 function"},
{(const void*)w6654, "dials.js:407 pos"},
{(const void*)w6656, "dials.js:408 function"},
{(const void*)w6713, "dials.js:464 function"},
{(const void*)f6896, "report.js:16 keep4"},
{(const void*)w6979, "roadshape.js:84 tracksOf"},
{(const void*)w7076, "mould.js:8 parse"},
{(const void*)w7107, "form.js:43 translate"},
{(const void*)w7113, "form.js:45 restore"},
{(const void*)w7264, "germanydom.js:58 squares"},
{(const void*)f7296, "alpsview.js:33 Y"},
{(const void*)f7297, "alpsview.js:33 q2"},
{(const void*)w7432, "germanysights.js:77 function"},
{(const void*)w7518, "germanyland.js:48 shed"},
{(const void*)w7593, "germanylittles.js:4 warm3"},
{(const void*)w7666, "europe.js:14 function"},
{(const void*)w7742, "roadhorn.js:13 pickWay"},
{(const void*)w7761, "roadhorn.js:66 function"},
{(const void*)w7800, "roadfast.js:60 function"},
{(const void*)w7854, "roadclose.js:85 function"},
{(const void*)w8053, "figure.js:22 thumb"},
{(const void*)w8125, "figure.js:95 write"},
{(const void*)w8162, "figure.js:133 trundle"},
{(const void*)w8235, "roadside.js:15 signOff"},
{(const void*)w8286, "roadyard.js:21 width"},
{(const void*)w8433, "stationlocal.js:16 function"},
{(const void*)w8581, "stationway.js:34 own3"},
{(const void*)w8641, "stationlife.js:105 out"},
{(const void*)w8687, "stationlife.js:168 function"},
{(const void*)w8778, "stationlife.js:261 bench"},
{(const void*)w8882, "carlines.js:66 function"},
{(const void*)w8968, "carart.js:1311 function"},
{(const void*)w8984, "carart.js:1330 function"},
{(const void*)w9045, "shopthings.js:1 brick"},
{(const void*)w9313, "weather.js:89 news"},
{(const void*)w9314, "weather.js:91 line"},
{(const void*)w9329, "weather.js:184 gritted"},
{(const void*)w9378, "wild.js:83 at14"},
{(const void*)f9483, "weatherview.js:172 dot3"},
{(const void*)w9599, "shopwrecks.js:8 bolts"},
{(const void*)w9603, "shopwrecks.js:10 leaf"},
{(const void*)w9624, "shopwrecks.js:83 key"},
{(const void*)w9654, "roadcut.js:9 soilOf2"},
{(const void*)w9709, "light.js:143 lerp3"},
{(const void*)w9797, "roadview.js:142 liveOf"},
{(const void*)w9805, "alpssights.js:4 river3"},
{(const void*)w9925, "alpsvillage.js:84 regions3"},
{(const void*)f10033, "alpslittles.js:47 r"},
{(const void*)f10190, "nevadaview.js:254 d"},
{(const void*)w10247, "nevadaview.js:342 function"},
{(const void*)w10277, "nevadaland.js:28 jeffrey"},
{(const void*)w10337, "nevadaregions.js:17 species"},
{(const void*)w10467, "nevadasights.js:106 oldsawmill"},
{(const void*)w10562, "nevadalittles.js:52 cottontail"},
{(const void*)w10725, "nevadacity.js:101 function"},
{(const void*)w10733, "nevadacity.js:115 function"},
{(const void*)w10824, "africahouses.js:10 floor5"},
{(const void*)w10860, "africalittles.js:37 each"},
{(const void*)w11025, "africaview.js:104 shoreline"},
{(const void*)w11079, "africamarket.js:13 greens"},
{(const void*)w11100, "africamarket.js:28 function"},
{(const void*)w11170, "asiaview.js:44 banana2"},
{(const void*)w11322, "asiaplaces.js:23 function"},
{(const void*)w11427, "africaplaces.js:8 function"},
{(const void*)f11454, "africaplaces.js:128 u"},
{(const void*)w11520, "africaplaces.js:205 grapepickers"},
{(const void*)w11580, "africa.js:62 dry"},
{(const void*)w11663, "asiabazaar.js:54 kinds"},
{(const void*)w11761, "floridaview.js:31 baldcypress"},
{(const void*)w11776, "floridaview.js:128 turn"},
{(const void*)w11880, "floridaview.js:259 heron"},
{(const void*)w11954, "floridaplaces.js:42 levOf"},
{(const void*)w11957, "floridaplaces.js:89 person2"},
{(const void*)w12070, "floridaplaces.js:251 pace3"},
{(const void*)w12100, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12185, "florida.js:81 function"},
{(const void*)w12208, "grains.js:17 place3"},
{(const void*)f12322, "moontown.js:39 r"},
{(const void*)w12331, "moontown.js:45 sport"},
{(const void*)w12376, "moontown.js:99 stall"},
{(const void*)w12492, "moonlockview.js:20 vents"},
{(const void*)w12561, "moonstation.js:6 pickOf"},
{(const void*)w12654, "dreamview.js:157 samples"},
{(const void*)w12655, "dreamview.js:159 bouldertrack"},
{(const void*)w12746, "japankit.js:98 function"},
{(const void*)w12747, "japankit.js:98 chaRow"},
{(const void*)f12869, "japanplaces.js:35 X"},
{(const void*)f13035, "japanlittles.js:116 r"},
{(const void*)w13103, "japan.js:5 during"},
{(const void*)w13118, "japan.js:25 SHORE2"},
{(const void*)w13189, "stamps.js:39 clip"},
{(const void*)f13194, "stamps.js:49 see3"},
{(const void*)w13221, "rails.js:9 constructor"},
{(const void*)w13332, "sites.js:71 function"},
{(const void*)f13378, "sites.js:137 blk"},
{(const void*)w13498, "close.js:19 function"},
{(const void*)w13539, "moon.js:38 roof"},
{(const void*)f13639, "moon.js:130 cross5"},
{(const void*)w13809, "form3.js:71 middle2"},
{(const void*)w13864, "lineup.js:5 ease6"},
{(const void*)w13885, "loose.js:29 tail"},
{(const void*)w13961, "scene.js:50 lowOf"},
{(const void*)w14021, "scene.js:116 function"},
{(const void*)w14056, "scene.js:135 function"},
{(const void*)w14085, "scene.js:166 function"},
{(const void*)f14138, "scene.js:221 add10"},
{(const void*)w14234, "sky.js:11 paint"},
{(const void*)w14464, "traffic.js:293 lid"},
{(const void*)w14590, "traffic.js:515 lid"},
{(const void*)w14670, "traffic.js:654 nose"},
{(const void*)w14710, "eight.js:15 function"},
{(const void*)w15031, "icons.js:638 bonnet"},
{(const void*)w15204, "hoods.js:51 draw"},
{(const void*)w15233, "hoods.js:87 function"},
{(const void*)w15291, "out.js:37 rounded"},
{(const void*)f15415, "moonview.js:18 pt"},
{(const void*)w15434, "moonview.js:66 sheet"},
{(const void*)w15593, "view.js:61 function"},
{(const void*)w15643, "view.js:143 function"},
{(const void*)w15726, "street.js:41 door"},
{(const void*)w15899, "scene.js:127 stand"},
{(const void*)w15927, "scene.js:155 sit"},
{(const void*)w16084, "crash.js:43 speed"},
{(const void*)w16201, "carbook.js:16 base8"},
{(const void*)w16217, "profile.js:2 read4"},
{(const void*)w16363, "crowd.js:227 function"},
{(const void*)w16367, "crowd.js:230 function"},
{(const void*)w16505, "surroundlife.js:96 function"},
{(const void*)w16533, "surroundlife.js:126 function"},
{(const void*)w16685, "surround.js:75 function"},
{(const void*)w16724, "surround.js:116 function"},
{(const void*)w16772, "surround.js:163 function"},
{(const void*)w16840, "surround.js:246 function"},
{(const void*)w16851, "surround.js:262 function"},
{(const void*)w16904, "station.js:98 function"},
{(const void*)w16979, "station.js:227 function"},
{(const void*)w17041, "announcer.js:62 function"},
{(const void*)w17044, "announcer.js:64 function"},
{(const void*)w17211, "venue.js:43 function"},
{(const void*)w17274, "venue.js:128 function"},
{(const void*)f17304, "venue.js:166 yo"},
{(const void*)w17321, "roaddock.js:14 function"},
{(const void*)w17365, "tour.js:22 id"},
{(const void*)w17369, "tour.js:26 function"},
{(const void*)w17373, "tour.js:32 save"},
{(const void*)w17496, "pad.js:11 codes"},
{(const void*)w17672, "story.js:246 then"},
{(const void*)w17722, "story.js:322 none"},
{(const void*)w17750, "story.js:367 lines"},
{(const void*)w17837, "story.js:518 function"},
{(const void*)w17889, "career.js:189 function"},
{(const void*)w17959, "career.js:313 labour"},
{(const void*)w18072, "career.js:499 title"},
{(const void*)w18107, "career.js:552 function"},
{(const void*)w18109, "career.js:552 function"},
{(const void*)w18217, "career.js:664 landSeed"},
{(const void*)w18667, "shopunder.js:23 function"},
{(const void*)w18686, "shopollie.js:37 function"},
{(const void*)w18688, "shopollie.js:39 function"},
{(const void*)w18814, "shopollie.js:188 at"},
{(const void*)w18830, "shophome.js:1 LOW"},
{(const void*)w18861, "shopdrive.js:1 state"},
{(const void*)w18931, "shophome.js:33 shell4"},
{(const void*)w18964, "shophome.js:92 function"},
{(const void*)w18986, "shophome.js:105 answer2"},
{(const void*)w19056, "shopshed.js:36 shadesOn"},
{(const void*)w19068, "shopshed.js:52 function"},
{(const void*)w19312, "shoplife.js:47 at"},
{(const void*)w19357, "shopvoice.js:46 function"},
{(const void*)w19441, "shop.js:46 hear"},
{(const void*)w19446, "shop.js:48 function"},
{(const void*)w19606, "shopdeal.js:60 see2"},
{(const void*)w19683, "shopfilm.js:55 function"},
{(const void*)w19758, "firstplaces.js:121 function"},
{(const void*)w19956, "tin.js:104 function"},
{(const void*)w20056, "weekcard.js:82 live"},
{(const void*)w20401, "storyart.js:122 back"},
{(const void*)w20418, "storyart.js:131 function"},
{(const void*)w20472, "storyart.js:164 link"},
{(const void*)w20542, "storyart.js:194 live"},
{(const void*)w20570, "storyart.js:204 live"},
{(const void*)w20579, "storyart.js:207 naninear"},
{(const void*)w20616, "storyart.js:218 live"},
{(const void*)w20654, "storyart.js:231 live"},
{(const void*)w20743, "careerview.js:81 back"},
{(const void*)w20787, "careerview.js:146 function"},
{(const void*)w20856, "careerview.js:224 function"},
{(const void*)w20868, "careerview.js:241 function"},
{(const void*)w20872, "careerview.js:246 wall"},
{(const void*)w20898, "careerview.js:258 function"},
{(const void*)w20946, "main.js:56 dress7"},
{(const void*)w20951, "main.js:81 function"},
{(const void*)w21030, "main.js:267 unpark"},
{(const void*)w21042, "main.js:272 noLamps"},
{(const void*)w21043, "main.js:272 lampDown"},
{(const void*)w21135, "main.js:353 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
