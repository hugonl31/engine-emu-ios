#include "game.hpp"
// puff 9628
Value f66(Value c2_7446, Value x_7447, Value y_7448, double r_7449, Value col_7450, Value a2_7451, Value n3_7452) { Globals& G = *now_; if (missing(n3_7452)) n3_7452 = Value(0.0); 
if (truthy(G.list_342)) {
{
if (less(a2_7451, Value(0.004), 1)) {
(void)({ const Value t582[] = {c2_7446, x_7447, y_7448, Value(r_7449), col_7450, a2_7451, n3_7452}; call(G.ball_346, undefined, t582, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_7451, Value(0.004), 1) || !(r_7449 > 0.2))) {
return undefined;
}
const Value t585 = listOf(({ const Value t583 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t584[] = {Value(function(w67, "", 1, {col_7450}, 2))}; invoke(t583, NM(16), SITE(461), t584, uint32_t(1)); }); })); Value p_7453 = element(t585, 0.0); Value q2_7454 = element(t585, 1.0); Value s2_7455 = element(t585, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r_7449 < 1.6))) {
{
(void)({ const Value t588 = glue({TX(85), p_7453, TX(1), q2_7454, TX(1), s2_7455, TX(1), ({ const Value t586 = Value((num(a2_7451) * 0.8)); ({ const Value t587[] = {Value(3.0)}; invoke(t586, NM(174), SITE(462), t587, uint32_t(1)); }); }), TX(21)}); set(c2_7446, NM(25), t588, SITE(463)); t588; });
(void)({ const Value t589 = c2_7446; invoke(t589, NM(159), SITE(464), nullptr, uint32_t(0)); });
(void)({ const Value t590 = c2_7446; ({ const Value t591[] = {x_7447, y_7448, Value(r_7449), Value(0.0), Value((M_PI * 2.0))}; invoke(t590, NM(175), SITE(465), t591, uint32_t(5)); }); });
(void)({ const Value t592 = c2_7446; invoke(t592, NM(161), SITE(466), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_7456 = ({ double t595 = ({ double t594 = ({ double t593 = double(int32_t(u32(num(p_7453)) << (u32(18.0) & 31))); double(i32(t593) | i32(double(int32_t(u32(num(q2_7454)) << (u32(10.0) & 31))))); }); double(i32(t594) | i32(double(int32_t(u32(num(s2_7455)) << (u32(2.0) & 31))))); }); double(i32(t595) | i32(Jmod((Jmod(num(n3_7452), 3.0) + 3.0), 3.0))); });
Value cv_7457 = ({ const Value t596 = G.kept_338; ({ const Value t597[] = {Value(k_7456)}; invoke(t596, NM(176), SITE(467), t597, uint32_t(1)); }); });
if (({ Value t598 = cv_7457; equal(t598, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_338, NM(177), SITE(468)), Value(72.0), 1)) {
(void)({ const Value t599 = G.kept_338; invoke(t599, NM(178), SITE(469), nullptr, uint32_t(0)); });
}
(void)({ const Value t600 = G.kept_338; ({ const Value t601[] = {Value(k_7456), (cv_7457 = ({ const Value t602[] = {p_7453, q2_7454, s2_7455, Value(Jmod((Jmod(num(n3_7452), 3.0) + 3.0), 3.0))}; call(G.make_341, undefined, t602, uint32_t(4)); }))}; invoke(t600, NM(179), SITE(470), t601, uint32_t(2)); }); });
}
}
if (!truthy(cv_7457)) {
return undefined;
}
Value al_7458 = get(c2_7446, NM(45), SITE(471)); double R3_7459 = (r_7449 * 1.25);
(void)({ const double t603 = (num(al_7458) * Jmin(1.0, (num(a2_7451) * 1.5))); set(c2_7446, NM(45), Value(t603), SITE(472)); t603; });
(void)({ const Value t604 = c2_7446; ({ const Value t605[] = {cv_7457, Value((num(x_7447) - R3_7459)), Value((num(y_7448) - R3_7459)), Value((R3_7459 * 2.0)), Value((R3_7459 * 2.0))}; invoke(t604, NM(46), SITE(473), t605, uint32_t(5)); }); });
(void)({ const Value t606 = al_7458; set(c2_7446, NM(45), t606, SITE(474)); t606; });
return undefined;
}
// gable 10488
Value w142(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7920 = num(c.fn->held_()[1]);  Value a2_7991 = c[0]; Value b_7992 = c[1]; Value w_7993 = c[2]; Value h4_7994 = c[3]; Value rise_7995 = c[4]; Value wall4_7996 = c[5]; Value roof4_7997 = c[6]; Value t1276 = c[7]; if (t1276.undef()) t1276 = Value(0.4); Value ov3_7998 = t1276; 
(void)({ const Value t1277 = P14_7933->v; ({ const Value t1278[] = {listed({listed({a2_7991, b_7992}), listed({a2_7991, add(b_7992, h4_7994)}), listed({add(a2_7991, Value((num(w_7993) / 2.0))), add(add(b_7992, h4_7994), rise_7995)}), listed({add(a2_7991, w_7993), add(b_7992, h4_7994)}), listed({add(a2_7991, w_7993), b_7992})}), wall4_7996}; invoke(t1277, NM(245), SITE(841), t1278, uint32_t(2)); }); });
double k_7999 = (num(rise_7995) / (num(w_7993) / 2.0)); double t_8000 = Jmax(0.32, (0.9 / m3_7920));
(void)({ const Value t1279 = P14_7933->v; ({ const Value t1280[] = {listed({listed({Value((num(a2_7991) - num(ov3_7998))), Value(({ Value t1281 = add(b_7992, h4_7994); (num(t1281) - (num(ov3_7998) * k_7999)); }))}), listed({add(a2_7991, Value((num(w_7993) / 2.0))), add(add(b_7992, h4_7994), rise_7995)}), listed({add(add(a2_7991, w_7993), ov3_7998), Value(({ Value t1282 = add(b_7992, h4_7994); (num(t1282) - (num(ov3_7998) * k_7999)); }))}), listed({add(add(a2_7991, w_7993), ov3_7998), Value((({ Value t1283 = add(b_7992, h4_7994); (num(t1283) - (num(ov3_7998) * k_7999)); }) + t_8000))}), listed({add(a2_7991, Value((num(w_7993) / 2.0))), add(add(add(b_7992, h4_7994), rise_7995), Value((t_8000 * 1.3)))}), listed({Value((num(a2_7991) - num(ov3_7998))), Value((({ Value t1284 = add(b_7992, h4_7994); (num(t1284) - (num(ov3_7998) * k_7999)); }) + t_8000))})}), ({ const Value t1285 = P14_7933->v; ({ const Value t1286[] = {roof4_7997}; invoke(t1285, NM(249), SITE(842), t1286, uint32_t(1)); }); })}; invoke(t1279, NM(245), SITE(843), t1280, uint32_t(2)); }); });
return undefined;
}
// r 11630
Value f191(double n4_8543, Value o_8522) { Globals& G = *now_; 
return ({ const Value t2352[] = {get(o_8522, NM(106), SITE(1552)), Value(n4_8543)}; call(G.hash_224, undefined, t2352, uint32_t(2)); });
}
// function 16854
Value w271(const Call& c) { (void)c;     Value R3_9218 = c[0]; 
return Value((truthy(get(R3_9218, NM(374), SITE(2430))) ? 1.0 : 0.0));
}
// function 19331
Value w346(const Call& c) { (void)c;   Box* x2_9712 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9732 = c[0]; 
return Value((std::fabs(({ Value t4934 = element(q2_9732, 1.0); (num(t4934) - num(x2_9712->v)); })) < 150.0));
}
// idOf3 19016
double f373(double j_9833, double i_9834, Box* N8_9438) { 
return ((j_9833 * num(N8_9438->v)) + i_9834);
}
// function 19054
Value w401(const Call& c) { (void)c;   const Value j_9892 = c.fn->held_()[0]; const Value key7_9893 = c.fn->held_()[1]; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5140 = ({ Value t5137; t5137 = ({ const Value t5139 = f397(j_9892, key7_9893, listed({f396(Value((num(j_9892) - 1.0)), key7_9893, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424), ({ double t5138 = (num(j_9892) - 1.0); f397(Value(t5138), key7_9893, listed({f396(Value((num(j_9892) - 2.0)), key7_9893, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424)}), seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424); })}), seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424); if (t5139.none()) goto L5136; get(t5139, NM(110), SITE(3246)); }); L5136: t5137; }); !t5140.none() ? t5140 : Value((-1.0)); });
}
// across2 19440
Value f411(Value s2_9915, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* land_9422, Box* REG_9423) { Globals& G = *now_; 
Value c2_9916 = f405(s2_9915, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double x_9917 = (num(s2_9915) - num(get(c2_9916, NM(98), SITE(3277)))); Value l_9918 = get(c2_9916, NM(467), SITE(3278)); Value a2_9919 = ((x_9917 < 120.0) ? f410(f376(c2_9916, journeys9_9430, JOURNEYS_9424, seed2_9420), land_9422, REG_9423, seed2_9420) : null); Value b_9920 = (((num(get(c2_9916, NM(75), SITE(3279))) - num(s2_9915)) < 120.0) ? f410(f375(c2_9916, journeys9_9430, JOURNEYS_9424, seed2_9420), land_9422, REG_9423, seed2_9420) : null);
if (truthy(({ const Value t5162 = a2_9919; !truthy(t5162) ? t5162 : Value(!equal(a2_9919, get(element(l_9918, 0.0), NM(49), SITE(3280)))); }))) {
{
Value h4_9924 = ({ const Value t5163[] = {a2_9919, get(element(l_9918, 0.0), NM(49), SITE(3281))}; call(G.taper_252, undefined, t5163, uint32_t(2)); });
if (less(Value(x_9917), h4_9924, 0)) {
return ({ const Value t5164[] = {element(G.SHAPES_231, a2_9919), ({ Value t5165 = G.SHAPES_231; element(t5165, get(element(l_9918, 0.0), NM(49), SITE(3282))); }), Value((0.5 + (0.5 * num(({ const Value t5166[] = {Value((x_9917 / num(h4_9924)))}; call(G.S2_222, undefined, t5166, uint32_t(1)); })))))}; call(G.blend2_233, undefined, t5164, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t5169 = b_9920; !truthy(t5169) ? t5169 : Value(!equal(b_9920, get(({ const Value t5167 = l_9918; ({ const Value t5168[] = {Value((-1.0))}; invoke(t5167, NM(53), SITE(3283), t5168, uint32_t(1)); }); }), NM(49), SITE(3284)))); }))) {
{
Value h4_9925 = ({ const Value t5170[] = {b_9920, get(({ const Value t5171 = l_9918; ({ const Value t5172[] = {Value((-1.0))}; invoke(t5171, NM(53), SITE(3285), t5172, uint32_t(1)); }); }), NM(49), SITE(3286))}; call(G.taper_252, undefined, t5170, uint32_t(2)); }); double d_9926 = (num(get(c2_9916, NM(75), SITE(3287))) - num(s2_9915));
if (less(Value(d_9926), h4_9925, 0)) {
return ({ const Value t5173[] = {({ Value t5176 = G.SHAPES_231; element(t5176, get(({ const Value t5174 = l_9918; ({ const Value t5175[] = {Value((-1.0))}; invoke(t5174, NM(53), SITE(3288), t5175, uint32_t(1)); }); }), NM(49), SITE(3289))); }), element(G.SHAPES_231, b_9920), Value((0.5 - (0.5 * num(({ const Value t5177[] = {Value((d_9926 / num(h4_9925)))}; call(G.S2_222, undefined, t5177, uint32_t(1)); })))))}; call(G.blend2_233, undefined, t5173, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_9918, SITE(3290)), Value(1.0))) {
return ({ Value t5178 = G.SHAPES_231; element(t5178, get(element(l_9918, 0.0), NM(49), SITE(3291))); });
}
double i_9921 = (num(lengthOf(l_9918, SITE(3292))) - 1.0);
while (((i_9921 > 0.0) && less(get(element(l_9918, i_9921), NM(7), SITE(3293)), Value(x_9917), 1))) {
(i_9921 = (i_9921 - 1.0));
}
Value now4_9922 = element(l_9918, i_9921); Value q2_9923 = element(l_9918, (i_9921 + 1.0));
if (truthy(i_9921)) {
{
Value h4_9927 = ({ const Value t5179[] = {get(element(l_9918, (i_9921 - 1.0)), NM(49), SITE(3294)), get(now4_9922, NM(49), SITE(3295))}; call(G.taper_252, undefined, t5179, uint32_t(2)); });
if (less(Value((x_9917 - num(get(now4_9922, NM(7), SITE(3296))))), h4_9927, 0)) {
return ({ const Value t5180[] = {({ Value t5181 = G.SHAPES_231; element(t5181, get(element(l_9918, (i_9921 - 1.0)), NM(49), SITE(3297))); }), ({ Value t5182 = G.SHAPES_231; element(t5182, get(now4_9922, NM(49), SITE(3298))); }), Value((0.5 + (0.5 * num(({ const Value t5183[] = {Value(((x_9917 - num(get(now4_9922, NM(7), SITE(3299)))) / num(h4_9927)))}; call(G.S2_222, undefined, t5183, uint32_t(1)); })))))}; call(G.blend2_233, undefined, t5180, uint32_t(3)); });
}
}
}
if (truthy(q2_9923)) {
{
Value h4_9928 = ({ const Value t5184[] = {get(now4_9922, NM(49), SITE(3300)), get(q2_9923, NM(49), SITE(3301))}; call(G.taper_252, undefined, t5184, uint32_t(2)); });
if (less(Value((num(get(q2_9923, NM(7), SITE(3302))) - x_9917)), h4_9928, 0)) {
return ({ const Value t5185[] = {({ Value t5186 = G.SHAPES_231; element(t5186, get(now4_9922, NM(49), SITE(3303))); }), ({ Value t5187 = G.SHAPES_231; element(t5187, get(q2_9923, NM(49), SITE(3304))); }), Value((0.5 - (0.5 * num(({ const Value t5188[] = {Value(((num(get(q2_9923, NM(7), SITE(3305))) - x_9917) / num(h4_9928)))}; call(G.S2_222, undefined, t5188, uint32_t(1)); })))))}; call(G.blend2_233, undefined, t5185, uint32_t(3)); });
}
}
}
return ({ Value t5189 = G.SHAPES_231; element(t5189, get(now4_9922, NM(49), SITE(3306))); });
}
Value w411(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f411(c[0], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423)); }
// bird 28956
Value f741(Value c2_11943, Value x_11944, Value y_11945, Value r_11946, Value f3_11947, Value up6_11948, Value bank7_11949, Value kind3_11950, Value way3_11951, Value neck_11952) { if (missing(up6_11948)) up6_11948 = Value(1.0); if (missing(bank7_11949)) bank7_11949 = Value(0.0); if (missing(kind3_11950)) kind3_11950 = Value(0.0); if (missing(way3_11951)) way3_11951 = Value(0.0); if (missing(neck_11952)) neck_11952 = Value(0.42); 
if (truthy(({ const Value t11725 = way3_11951; !truthy(t11725) ? t11725 : Value(less(r_11946, Value(1.6), 1)); }))) {
{
double q2_11955 = std::fabs(num(way3_11951)); double g_11956 = Jsign(num(way3_11951)); double d_11957 = ((g_11956 * num(r_11946)) * (0.35 + (0.65 * q2_11955))); double a3_11958 = (({ double t11726 = ((std::sin(num(f3_11947)) * 0.8) * num(up6_11948)); (t11726 - (0.26 * (1.0 - num(up6_11948)))); }) * num(r_11946)); double t2_11959 = ((num(bank7_11949) * num(r_11946)) * 0.3); double open11_11960 = (num(r_11946) * (0.95 - (0.75 * q2_11955))); double root_11961 = (num(r_11946) * 0.17); double bow4_11962 = ((-num(r_11946)) * 0.16);
for (Walk t11727(listed({Value((-1.0)), Value(1.0)})); t11727.next();) { Value e_11966 = t11727.now();
{
double k2_11967 = (less(e_11966, Value(0.0), 1) ? 0.86 : 1.0); double tx_11968 = ({ double t11729 = ({ Value t11728 = add(x_11944, Value((num(e_11966) * open11_11960))); (num(t11728) - (((g_11956 * num(r_11946)) * 0.3) * q2_11955)); }); (t11729 + (less(e_11966, Value(0.0), 1) ? (((g_11956 * num(r_11946)) * 0.26) * q2_11955) : 0.0)); }); Value ty_11969 = ({ Value t11730 = add(y_11945, Value((a3_11958 * k2_11967))); add(t11730, Value((num(e_11966) * (-t2_11959)))); });
(void)({ const Value t11731 = c2_11943; ({ const Value t11732[] = {add(x_11944, Value(((g_11956 * root_11961) * 1.2))), y_11945}; invoke(t11731, NM(166), SITE(7543), t11732, uint32_t(2)); }); });
(void)({ const Value t11733 = c2_11943; ({ const Value t11734[] = {Value(({ double t11735 = (num(add(add(x_11944, Value((g_11956 * root_11961))), Value(tx_11968))) / 2.0); (t11735 + ((g_11956 * num(r_11946)) * 0.1)); })), Value(((num(add(y_11945, ty_11969)) / 2.0) + bow4_11962)), Value(tx_11968), ty_11969}; invoke(t11733, NM(212), SITE(7544), t11734, uint32_t(4)); }); });
if (less(r_11946, Value(3.0), 1)) {
(void)({ const Value t11736 = c2_11943; ({ const Value t11737[] = {Value(({ double t11738 = (((num(x_11944) - (g_11956 * root_11961)) + tx_11968) / 2.0); (t11738 - ((g_11956 * num(r_11946)) * 0.04)); })), Value(((num(add(y_11945, ty_11969)) / 2.0) + (bow4_11962 * 0.3))), Value((num(x_11944) - ((g_11956 * root_11961) * 1.3))), y_11945}; invoke(t11736, NM(212), SITE(7545), t11737, uint32_t(4)); }); });
}
}
}
double n3_11963 = (d_11957 * num(neck_11952)); double l_11964 = (d_11957 * 0.5); double k_11965 = (num(r_11946) * 0.1);
(void)({ const Value t11739 = c2_11943; ({ const Value t11740[] = {Value((num(x_11944) - l_11964)), add(y_11945, Value((num(r_11946) * 0.04)))}; invoke(t11739, NM(166), SITE(7546), t11740, uint32_t(2)); }); });
(void)({ const Value t11741 = c2_11943; ({ const Value t11742[] = {x_11944, Value((num(y_11945) - (k_11965 * 0.6))), add(x_11944, Value(n3_11963)), Value((num(y_11945) - (num(r_11946) * 0.05)))}; invoke(t11741, NM(212), SITE(7547), t11742, uint32_t(4)); }); });
if (less(r_11946, Value(3.0), 1)) {
(void)({ const Value t11743 = c2_11943; ({ const Value t11744[] = {add(x_11944, Value((d_11957 * 0.05))), add(y_11945, Value((k_11965 * 1.5))), Value((num(x_11944) - l_11964)), add(y_11945, Value((num(r_11946) * 0.04)))}; invoke(t11743, NM(212), SITE(7548), t11744, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_11953 = ({ double t11746 = (((std::sin(num(f3_11947)) * num(r_11946)) * 0.6) * num(up6_11948)); (t11746 - ({ double t11745 = (num(r_11946) * (equal(kind3_11950, Value(2.0)) ? 0.16 : 0.22)); (t11745 * (1.0 - num(up6_11948))); })); }); double t_11954 = ((num(bank7_11949) * num(r_11946)) * 0.3);
(void)({ const Value t11747 = c2_11943; ({ const Value t11748[] = {Value((num(x_11944) - num(r_11946))), add(add(y_11945, Value(a2_11953)), Value(t_11954))}; invoke(t11747, NM(166), SITE(7549), t11748, uint32_t(2)); }); });
(void)({ const Value t11749 = c2_11943; ({ const Value t11750[] = {Value((num(x_11944) - (num(r_11946) * 0.45))), Value((({ double t11751 = (num(y_11945) - (num(r_11946) * 0.3)); (t11751 - (truthy(up6_11948) ? ((std::sin(num(f3_11947)) * num(r_11946)) * 0.12) : 0.0)); }) + (t_11954 * 0.4))), x_11944, y_11945}; invoke(t11749, NM(212), SITE(7550), t11750, uint32_t(4)); }); });
(void)({ const Value t11752 = c2_11943; ({ const Value t11753[] = {add(x_11944, Value((num(r_11946) * 0.45))), Value((({ double t11754 = (num(y_11945) - (num(r_11946) * 0.3)); (t11754 - (truthy(up6_11948) ? ((std::sin(num(f3_11947)) * num(r_11946)) * 0.12) : 0.0)); }) - (t_11954 * 0.4))), add(x_11944, r_11946), Value((num(add(y_11945, Value(a2_11953))) - t_11954))}; invoke(t11752, NM(212), SITE(7551), t11753, uint32_t(4)); }); });
if ((equal(kind3_11950, Value(2.0)) && less(r_11946, Value(4.0), 1))) {
{
(void)({ const Value t11755 = c2_11943; ({ const Value t11756[] = {x_11944, Value((num(y_11945) - (num(r_11946) * 0.05)))}; invoke(t11755, NM(166), SITE(7552), t11756, uint32_t(2)); }); });
(void)({ const Value t11757 = c2_11943; ({ const Value t11758[] = {add(x_11944, Value((num(r_11946) * 0.02))), add(y_11945, Value((num(r_11946) * 0.2)))}; invoke(t11757, NM(165), SITE(7553), t11758, uint32_t(2)); }); });
(void)({ const Value t11759 = c2_11943; ({ const Value t11760[] = {Value((num(x_11944) - num(r_11946))), add(add(y_11945, Value(a2_11953)), Value(t_11954))}; invoke(t11759, NM(166), SITE(7554), t11760, uint32_t(2)); }); });
(void)({ const Value t11761 = c2_11943; ({ const Value t11762[] = {Value((num(x_11944) - (num(r_11946) * 1.08))), Value(({ Value t11763 = add(add(y_11945, Value(a2_11953)), Value(t_11954)); (num(t11763) - (num(r_11946) * 0.1)); }))}; invoke(t11761, NM(165), SITE(7555), t11762, uint32_t(2)); }); });
(void)({ const Value t11764 = c2_11943; ({ const Value t11765[] = {add(x_11944, r_11946), Value((num(add(y_11945, Value(a2_11953))) - t_11954))}; invoke(t11764, NM(166), SITE(7556), t11765, uint32_t(2)); }); });
(void)({ const Value t11766 = c2_11943; ({ const Value t11767[] = {add(x_11944, Value((num(r_11946) * 1.08))), Value(({ double t11768 = (num(add(y_11945, Value(a2_11953))) - t_11954); (t11768 - (num(r_11946) * 0.1)); }))}; invoke(t11766, NM(165), SITE(7557), t11767, uint32_t(2)); }); });
}
}
return undefined;
}
Value w741(const Call& c) { (void)c;  return Value(f741(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// function 29966
Value w788(const Call& c) { Globals& G = *now_; (void)c;   const double f3_12275 = num(c.fn->held_()[0]);  Value v_12276 = c[0]; 
return Value((num(v_12276) * (0.7 + (0.3 * num(({ const Value t12606[] = {Value(f3_12275), Value(2.0)}; call(G.hash2_1050, undefined, t12606, uint32_t(2)); }))))));
}
// function 31731
static Sleeper g957(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12977 = c[0]; 
Value o_12978 = ({ const Value t14615 = S37_12977; ({ const Value t14616[] = {TX(759), TX(12)}; invoke(t14615, NM(920), SITE(9291), t14616, uint32_t(2)); }); }); Value h4_12979 = ({ const Value t14617 = S37_12977; ({ const Value t14618[] = {TX(977), o_12978, made(SHAPE(195), {({ const Value t14619 = S37_12977; ({ const Value t14620[] = {TX(978), TX(979), TX(980)}; invoke(t14619, NM(919), SITE(9292), t14620, uint32_t(3)); }); }), TX(981)})}; invoke(t14617, NM(921), SITE(9293), t14618, uint32_t(3)); }); });
(void)({ const double t14621 = (-1.6); set(h4_12979, NM(938), Value(t14621), SITE(9294)); t14621; });
(void)(co_await Each{({ const Value t14622 = o_12978; ({ const Value t14623[] = {add(get(S37_12977, NM(7), SITE(9295)), Value(1.8)), get(S37_12977, NM(108), SITE(9296)), made(SHAPE(181), {Value(1.0)})}; invoke(t14622, NM(918), SITE(9297), t14623, uint32_t(3)); }); })});
(void)({ const double t14624 = (-1.0); set(o_12978, NM(114), Value(t14624), SITE(9298)); t14624; });
Value b_12980 = ({ const Value t14625 = S37_12977; ({ const Value t14626[] = {TX(982), add(get(S37_12977, NM(7), SITE(9299)), Value(0.9)), Value((num(get(S37_12977, NM(108), SITE(9300))) - 0.05))}; invoke(t14625, NM(927), SITE(9301), t14626, uint32_t(3)); }); });
(void)({ const Value t14627 = S37_12977; ({ const Value t14628[] = {TX(983), Value((-22.0)), b_12980}; invoke(t14627, NM(902), SITE(9302), t14628, uint32_t(3)); }); });
(void)({ const bool t14629 = true; set(h4_12979, NM(923), Value(t14629), SITE(9303)); t14629; });
(void)(co_await Each{({ const Value t14630 = h4_12979; ({ const Value t14631[] = {Value((num(get(S37_12977, NM(7), SITE(9304))) - 0.35)), Value((num(get(S37_12977, NM(108), SITE(9305))) - 0.08)), made(SHAPE(181), {Value(0.7)})}; invoke(t14630, NM(918), SITE(9306), t14631, uint32_t(3)); }); })});
(void)({ const double t14632 = 1.0; set(h4_12979, NM(114), Value(t14632), SITE(9307)); t14632; });
(void)({ const double t14633 = 1.0; set(h4_12979, NM(761), Value(t14633), SITE(9308)); t14633; });
(void)(co_await Each{({ const Value t14634 = o_12978; ({ const Value t14635[] = {TX(762), ({ const Value t14636 = S37_12977; ({ const Value t14637[] = {Value(8.0), Value(14.0)}; invoke(t14636, NM(115), SITE(9309), t14637, uint32_t(2)); }); })}; invoke(t14634, NM(922), SITE(9310), t14635, uint32_t(2)); }); })});
if (truthy(({ const Value t14638 = S37_12977; ({ const Value t14639[] = {Value(0.6)}; invoke(t14638, NM(221), SITE(9311), t14639, uint32_t(1)); }); }))) {
(void)({ const Value t14640 = S37_12977; ({ const Value t14641[] = {TX(977), Value((-14.0)), h4_12979}; invoke(t14640, NM(902), SITE(9312), t14641, uint32_t(3)); }); });
}
(void)({ const double t14642 = 0.0; set(h4_12979, NM(761), Value(t14642), SITE(9313)); t14642; });
if (truthy(({ const Value t14643 = S37_12977; ({ const Value t14644[] = {Value(0.5)}; invoke(t14643, NM(221), SITE(9314), t14644, uint32_t(1)); }); }))) {
{
Value p_12981 = ({ const Value t14645 = S37_12977; ({ const Value t14646[] = {TX(28), Value((num(get(h4_12979, NM(7), SITE(9315))) - 1.0)), get(S37_12977, NM(108), SITE(9316)), Value(160.0), made(SHAPE(196), {Value(2.2)})}; invoke(t14645, NM(933), SITE(9317), t14646, uint32_t(5)); }); });
(void)({ p_12981; undefined; });
(void)({ const Value t14647 = S37_12977; ({ const Value t14648[] = {TX(984), Value((-26.0)), h4_12979}; invoke(t14647, NM(902), SITE(9318), t14648, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14649 = o_12978; ({ const Value t14650[] = {TX(792), Value(2.0)}; invoke(t14649, NM(922), SITE(9319), t14650, uint32_t(2)); }); })});
}
}
(void)({ const bool t14651 = true; set(b_12980, NM(928), Value(t14651), SITE(9320)); t14651; });
(void)({ const bool t14652 = false; set(h4_12979, NM(923), Value(t14652), SITE(9321)); t14652; });
(void)(co_await Each{({ const Value t14653 = o_12978; ({ const Value t14654[] = {Value(1.0), made(SHAPE(181), {Value(1.0)})}; invoke(t14653, NM(924), SITE(9322), t14654, uint32_t(2)); }); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31960
Value w987(const Call& c) { (void)c;     Value S38_13045 = c[0]; 
return ({ Obj* t15106 = object(5); copyInto(t15106, ({ const Value t15107 = S38_13045; ({ const Value t15108[] = {({ const Value t15109 = S38_13045; ({ const Value t15110[] = {TX(39), TX(671)}; invoke(t15109, NM(919), SITE(9634), t15110, uint32_t(2)); }); })}; invoke(t15107, NM(909), SITE(9635), t15108, uint32_t(1)); }); })); t15106->put(NM(667), Value(1.0)); t15106->put(NM(143), Value(2.0)); t15106->put(NM(144), TX(1008)); t15106->put(NM(141), Value(1.0)); Value{t15106}; });
}
// function 32115
static Sleeper g1014(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13097 = c[0]; 
Value l_13098 = ({ const Value t15414[] = {S37_13097, listed({TX(718), TX(886), TX(672)}), Value(3.0)}; call(G.group_1107, undefined, t15414, uint32_t(3)); });
(void)(co_await Each{({ const Value t15415 = S37_13097; ({ Arr* t15416 = array(1); spread(t15416, ({ const Value t15417 = l_13098; ({ const Value t15418[] = {Value(function(w1015, "", 2, {S37_13097}, 2))}; invoke(t15417, NM(16), SITE(9857), t15418, uint32_t(1)); }); })); const Value t15416r = invoke(t15415, NM(270), SITE(9858), t15416->a, uint32_t(t15416->n)); keep(t15416); t15416r; }); })});
(void)({ const double t15419 = (-1.0); set(element(l_13098, 0.0), NM(114), Value(t15419), SITE(9859)); t15419; });
(void)({ const double t15420 = 1.0; set(element(l_13098, 1.0), NM(114), Value(t15420), SITE(9860)); t15420; });
{ double r_13101 = 0.0;
for (; (r_13101 < 4.0); (r_13101 = (r_13101 + 1.0))) {
{
Value s2_13102 = element(l_13098, Jmod(r_13101, 3.0));
(void)(co_await Each{({ const Value t15422 = S37_13097; ({ Arr* t15423 = array(1); spread(t15423, ({ const Value t15424 = l_13098; ({ const Value t15425[] = {Value(function(w1016, "", 1, {s2_13102, S37_13097}, 2))}; invoke(t15424, NM(16), SITE(9861), t15425, uint32_t(1)); }); })); const Value t15423r = invoke(t15422, NM(270), SITE(9862), t15423->a, uint32_t(t15423->n)); keep(t15423); t15423r; }); })});
if (truthy(({ const Value t15426 = S37_13097; ({ const Value t15427[] = {Value(0.6)}; invoke(t15426, NM(221), SITE(9863), t15427, uint32_t(1)); }); }))) {
(void)({ const Value t15428 = S37_13097; ({ const Value t15429[] = {({ const Value t15430 = S37_13097; ({ const Value t15431[] = {TX(933), TX(1034)}; invoke(t15430, NM(919), SITE(9864), t15431, uint32_t(2)); }); }), Value((-18.0)), element(l_13098, Jmod((r_13101 + 1.0), 3.0))}; invoke(t15428, NM(902), SITE(9865), t15429, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t15432 = S37_13097; ({ const Value t15433[] = {TX(965), Value((-16.0)), element(l_13098, 1.0)}; invoke(t15432, NM(902), SITE(9866), t15433, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15434 = S37_13097; ({ Arr* t15435 = array(1); spread(t15435, ({ const Value t15436 = l_13098; ({ const Value t15437[] = {Value(function(w1017, "", 1, {}, 2))}; invoke(t15436, NM(16), SITE(9867), t15437, uint32_t(1)); }); })); const Value t15435r = invoke(t15434, NM(270), SITE(9868), t15435->a, uint32_t(t15435->n)); keep(t15435); t15435r; }); })});
(void)(co_await Each{({ const Value t15438 = S37_13097; ({ Arr* t15439 = array(1); spread(t15439, ({ const Value t15440 = l_13098; ({ const Value t15441[] = {Value(function(w1018, "", 1, {}, 2))}; invoke(t15440, NM(16), SITE(9869), t15441, uint32_t(1)); }); })); const Value t15439r = invoke(t15438, NM(270), SITE(9870), t15439->a, uint32_t(t15439->n)); keep(t15439); t15439r; }); })});
co_return undefined;
}
Value w1014(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1014(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32704
static Sleeper g1112(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13301 = c[0]; 
Value a2_13302 = ({ const Value t16766 = S37_13301; ({ const Value t16767[] = {({ Obj* t16768 = object(3); copyInto(t16768, ({ const Value t16769 = S37_13301; ({ const Value t16770[] = {TX(718)}; invoke(t16769, NM(909), SITE(10724), t16770, uint32_t(1)); }); })); t16768->put(NM(130), TX(837)); t16768->put(NM(131), TX(1118)); Value{t16768}; }), TX(12)}; invoke(t16766, NM(920), SITE(10725), t16767, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16771 = a2_13302; ({ const Value t16772[] = {get(S37_13301, NM(7), SITE(10726)), get(S37_13301, NM(108), SITE(10727))}; invoke(t16771, NM(918), SITE(10728), t16772, uint32_t(2)); }); })});
Value l_13303 = ({ const Value t16773[] = {S37_13301, listed({TX(944), TX(886), TX(721)}), Value(3.0), TX(9), Value(0.7)}; call(G.group2_1110, undefined, t16773, uint32_t(5)); });
(void)({ const Value t16774 = S37_13301; ({ const Value t16775[] = {({ const Value t16776 = a2_13302; ({ const Value t16777[] = {TX(1119), Value(16.0), made(SHAPE(104), {TX(1120)})}; invoke(t16776, NM(922), SITE(10729), t16777, uint32_t(3)); }); })}; invoke(t16774, NM(317), SITE(10730), t16775, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16778 = S37_13301; ({ Arr* t16779 = array(1); spread(t16779, ({ const Value t16780 = l_13303; ({ const Value t16781[] = {Value(function(w1113, "", 2, {S37_13301}, 2))}; invoke(t16780, NM(16), SITE(10731), t16781, uint32_t(1)); }); })); const Value t16779r = invoke(t16778, NM(270), SITE(10732), t16779->a, uint32_t(t16779->n)); keep(t16779); t16779r; }); })});
(void)({ const Value t16782 = l_13303; ({ const Value t16783[] = {Value(function(w1114, "", 1, {}, 2))}; invoke(t16782, NM(21), SITE(10733), t16783, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16784 = S37_13301; ({ Arr* t16785 = array(1); spread(t16785, ({ const Value t16786 = l_13303; ({ const Value t16787[] = {Value(function(w1115, "", 1, {S37_13301}, 2))}; invoke(t16786, NM(16), SITE(10734), t16787, uint32_t(1)); }); })); const Value t16785r = invoke(t16784, NM(270), SITE(10735), t16785->a, uint32_t(t16785->n)); keep(t16785); t16785r; }); })});
(void)({ const Value t16788 = ({ 0.0; undefined; }); set(a2_13302, NM(57), t16788, SITE(10736)); t16788; });
(void)({ const Value t16789 = S37_13301; ({ const Value t16790[] = {TX(1120), get(S37_13301, NM(7), SITE(10737)), get(S37_13301, NM(108), SITE(10738))}; invoke(t16789, NM(927), SITE(10739), t16790, uint32_t(3)); }); });
(void)({ const Value t16791 = S37_13301; ({ const Value t16792[] = {TX(967), Value((-20.0)), a2_13302}; invoke(t16791, NM(902), SITE(10740), t16792, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16793 = S37_13301; ({ Arr* t16794 = array(2); t16794->push(({ const Value t16795 = a2_13302; ({ const Value t16796[] = {TX(926), Value(2.0)}; invoke(t16795, NM(922), SITE(10741), t16796, uint32_t(2)); }); })); spread(t16794, ({ const Value t16797 = l_13303; ({ const Value t16798[] = {Value(function(w1116, "", 1, {}, 2))}; invoke(t16797, NM(16), SITE(10742), t16798, uint32_t(1)); }); })); const Value t16794r = invoke(t16793, NM(270), SITE(10743), t16794->a, uint32_t(t16794->n)); keep(t16794); t16794r; }); })});
(void)({ const Value t16799 = S37_13301; ({ const Value t16800[] = {TX(958), Value((-16.0)), element(l_13303, 0.0)}; invoke(t16799, NM(902), SITE(10744), t16800, uint32_t(3)); }); });
(void)({ const Value t16803 = ({ const Value t16801 = get(S37_13301, NM(183), SITE(10745)); ({ const Value t16802[] = {Value(function(w1117, "", 1, {}, 2))}; invoke(t16801, NM(52), SITE(10746), t16802, uint32_t(1)); }); }); ({ const Value t16804[] = {Value(function(w1118, "", 1, {}, 2))}; invoke(t16803, NM(21), SITE(10747), t16804, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16805 = a2_13302; ({ const Value t16806[] = {TX(908), Value(2.4)}; invoke(t16805, NM(922), SITE(10748), t16806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16807 = S37_13301; ({ Arr* t16808 = array(2); t16808->push(({ const Value t16809 = a2_13302; ({ const Value t16810[] = {Value((-1.0))}; invoke(t16809, NM(924), SITE(10749), t16810, uint32_t(1)); }); })); spread(t16808, ({ const Value t16811 = l_13303; ({ const Value t16812[] = {Value(function(w1119, "", 1, {}, 2))}; invoke(t16811, NM(16), SITE(10750), t16812, uint32_t(1)); }); })); const Value t16808r = invoke(t16807, NM(270), SITE(10751), t16808->a, uint32_t(t16808->n)); keep(t16808); t16808r; }); })});
co_return undefined;
}
Value w1112(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1112(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33022
Value w1148(const Call& c) { (void)c;   const Value S37_13391 = c.fn->held_()[0];  Value r_13396 = c[0]; Value i_13397 = c[1]; 
return ({ const Value t17504 = r_13396; ({ const Value t17505[] = {Value(({ double t17506 = (num(get(S37_13391, NM(7), SITE(11247))) - 0.3); (t17506 - (num(i_13397) * 0.5)); })), Value((num(get(S37_13391, NM(108), SITE(11248))) - 0.06)), made(SHAPE(181), {Value(1.0)})}; invoke(t17504, NM(918), SITE(11249), t17505, uint32_t(3)); }); });
}
// function 33396
static Sleeper g1183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13478 = c[0]; 
Value v_13479 = (co_await Each{({ const Value t18233 = S37_13478; ({ const Value t18234[] = {made(SHAPE(241), {TX(932), Value((num(({ const Value t18235[] = {S37_13478}; call(G.door_1109, undefined, t18235, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t18233, NM(930), SITE(11745), t18234, uint32_t(1)); }); })});
if (!truthy(v_13479)) {
co_return undefined;
}
Value l_13480 = listed({({ const Value t18236 = v_13479; ({ const Value t18237[] = {TX(912)}; invoke(t18236, NM(924), SITE(11746), t18237, uint32_t(1)); }); }), ({ const Value t18238 = v_13479; ({ const Value t18239[] = {TX(912), Value(0.7)}; invoke(t18238, NM(924), SITE(11747), t18239, uint32_t(2)); }); })});
(void)({ const Value t18240 = l_13480; ({ const Value t18241[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18240, NM(21), SITE(11748), t18241, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18242 = S37_13478; ({ const Value t18243[] = {({ const Value t18244 = element(l_13480, 0.0); ({ const Value t18245[] = {add(get(v_13479, NM(359), SITE(11749)), Value(1.0)), get(v_13479, NM(84), SITE(11750)), made(SHAPE(191), {Value(true)})}; invoke(t18244, NM(918), SITE(11751), t18245, uint32_t(3)); }); }), ({ const Value t18246 = element(l_13480, 1.0); ({ const Value t18247[] = {Value((num(get(v_13479, NM(533), SITE(11752))) - 1.0)), get(v_13479, NM(84), SITE(11753)), made(SHAPE(191), {Value(true)})}; invoke(t18246, NM(918), SITE(11754), t18247, uint32_t(3)); }); })}; invoke(t18242, NM(270), SITE(11755), t18243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18248 = S37_13478; ({ const Value t18249[] = {({ const Value t18250 = element(l_13480, 0.0); ({ const Value t18251[] = {TX(960), Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(960)})}; invoke(t18250, NM(922), SITE(11756), t18251, uint32_t(3)); }); }), ({ const Value t18252 = element(l_13480, 1.0); ({ const Value t18253[] = {TX(735), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t18252, NM(922), SITE(11757), t18253, uint32_t(3)); }); })}; invoke(t18248, NM(270), SITE(11758), t18249, uint32_t(2)); }); })});
(void)({ Value t18255 = element(l_13480, 0.0); ({ const Value t18254 = ({ 0.0; undefined; }); set(t18255, NM(57), t18254, SITE(11759)); t18254; }); });
Value s2_13481 = ({ const Value t18256 = S37_13478; ({ const Value t18257[] = {TX(912), TX(9)}; invoke(t18256, NM(920), SITE(11760), t18257, uint32_t(2)); }); });
(void)({ const Value t18258 = TX(151); set(s2_13481, NM(57), t18258, SITE(11761)); t18258; });
(void)(co_await Each{({ const Value t18259 = s2_13481; ({ const Value t18260[] = {add(get(v_13479, NM(359), SITE(11762)), Value(2.0)), get(v_13479, NM(84), SITE(11763))}; invoke(t18259, NM(918), SITE(11764), t18260, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18261 = S37_13478; ({ const Value t18262[] = {({ const Value t18263 = element(l_13480, 0.0); ({ const Value t18264[] = {TX(1111), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t18263, NM(922), SITE(11765), t18264, uint32_t(3)); }); }), ({ const Value t18265 = s2_13481; ({ const Value t18266[] = {TX(1111), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t18265, NM(922), SITE(11766), t18266, uint32_t(3)); }); })}; invoke(t18261, NM(270), SITE(11767), t18262, uint32_t(2)); }); })});
(void)({ const Value t18267 = TX(151); set(s2_13481, NM(57), t18267, SITE(11768)); t18267; });
(void)({ const Value t18268 = S37_13478; ({ const Value t18269[] = {({ const Value t18270 = s2_13481; ({ const Value t18271[] = {Value(1.0), made(SHAPE(181), {Value(2.0)})}; invoke(t18270, NM(924), SITE(11769), t18271, uint32_t(2)); }); })}; invoke(t18268, NM(317), SITE(11770), t18269, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18272 = S37_13478; ({ const Value t18273[] = {({ const Value t18274 = v_13479; ({ const Value t18275[] = {element(l_13480, 0.0)}; invoke(t18274, NM(931), SITE(11771), t18275, uint32_t(1)); }); }), ({ const Value t18276 = v_13479; ({ const Value t18277[] = {element(l_13480, 1.0), Value(0.6)}; invoke(t18276, NM(931), SITE(11772), t18277, uint32_t(2)); }); })}; invoke(t18272, NM(270), SITE(11773), t18273, uint32_t(2)); }); })});
(void)({ const Value t18278 = v_13479; invoke(t18278, NM(932), SITE(11774), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18279 = S37_13478; ({ const Value t18280[] = {Value(0.8)}; invoke(t18279, NM(856), SITE(11775), t18280, uint32_t(1)); }); })});
(void)({ const Value t18281 = v_13479; invoke(t18281, NM(955), SITE(11776), nullptr, uint32_t(0)); });
Value c2_13482 = (co_await Each{({ const Value t18282[] = {S37_13478, Value((num(({ const Value t18283[] = {S37_13478}; call(G.door_1109, undefined, t18283, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_6056, undefined, t18282, uint32_t(3)); })});
if (truthy(c2_13482)) {
{
Value p_13484 = ({ const Value t18284 = c2_13482; ({ const Value t18285[] = {({ const Value t18286 = S37_13478; invoke(t18286, NM(953), SITE(11777), nullptr, uint32_t(0)); })}; invoke(t18284, NM(924), SITE(11778), t18285, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18287 = p_13484; ({ const Value t18288[] = {add(get(c2_13482, NM(359), SITE(11779)), Value(1.2)), get(c2_13482, NM(84), SITE(11780))}; invoke(t18287, NM(918), SITE(11781), t18288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18289 = p_13484; ({ const Value t18290[] = {TX(960), Value(3.0), made(SHAPE(104), {TX(960)})}; invoke(t18289, NM(922), SITE(11782), t18290, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18291 = p_13484; ({ const Value t18292[] = {TX(792), Value(2.0)}; invoke(t18291, NM(922), SITE(11783), t18292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18293 = p_13484; ({ const Value t18294[] = {Value(9.0)}; invoke(t18293, NM(360), SITE(11784), t18294, uint32_t(1)); }); })});
(void)({ const Value t18295 = TX(623); set(p_13484, NM(57), t18295, SITE(11785)); t18295; });
(void)(co_await Each{({ const Value t18296 = p_13484; ({ const Value t18297[] = {TX(674), Value(7.0), made(SHAPE(104), {TX(623)})}; invoke(t18296, NM(922), SITE(11786), t18297, uint32_t(3)); }); })});
(void)({ const Value t18298 = ({ 0.0; undefined; }); set(p_13484, NM(57), t18298, SITE(11787)); t18298; });
(void)(co_await Each{({ const Value t18299 = c2_13482; ({ const Value t18300[] = {p_13484}; invoke(t18299, NM(931), SITE(11788), t18300, uint32_t(1)); }); })});
(void)({ const Value t18301 = c2_13482; invoke(t18301, NM(932), SITE(11789), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18302 = S37_13478; ({ const Value t18303[] = {Value(1.4)}; invoke(t18302, NM(856), SITE(11790), t18303, uint32_t(1)); }); })});
(void)({ const Value t18304 = c2_13482; invoke(t18304, NM(933), SITE(11791), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leap 34570
static Sleeper g1324(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13831 = c[0]; Value a2_13832 = c[1]; Value x_13833 = c[2]; Value t20601 = c[3]; if (t20601.undef()) t20601 = Value(0.3); Value high4_13834 = t20601; 
double d_13835 = (less(x_13833, get(a2_13832, NM(7), SITE(13325)), 1) ? 1.0 : (-1.0));
(void)({ const double t20602 = d_13835; set(a2_13832, NM(114), Value(t20602), SITE(13326)); t20602; });
while ((((num(x_13833) - num(get(a2_13832, NM(7), SITE(13327)))) * d_13835) > 0.05)) {
{
{ double n3_13840 = 0.0;
for (; truthy(({ const bool t20607 = (n3_13840 < 600.0); !t20607 ? Value(t20607) : ({ const Value t20604 = get(S37_13831, NM(873), SITE(13328)); ({ const Value t20605[] = {({ Value t20606 = get(a2_13832, NM(7), SITE(13329)); add(t20606, Value((d_13835 * Jmin(1.8, (std::fabs((num(x_13833) - num(get(a2_13832, NM(7), SITE(13330))))) + 0.3))))); }), get(a2_13832, NM(108), SITE(13331)), get(a2_13832, NM(7), SITE(13332)), get(a2_13832, NM(108), SITE(13333))}; invoke(t20604, NM(941), SITE(13334), t20605, uint32_t(4)); }); }); })); (n3_13840 = (n3_13840 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13836 = 0.0;
Value x02_13837 = get(a2_13832, NM(7), SITE(13335)); double w_13838 = Jmin(1.5, std::fabs((num(x_13833) - num(x02_13837)))); double T4_13839 = (2.0 * std::sqrt(((2.0 * num(high4_13834)) / 1.62)));
(void)({ const Value t20608 = TX(950); set(a2_13832, NM(113), t20608, SITE(13336)); t20608; });
while ((t_13836 < 1.0)) {
{
(void)(t_13836 = Jmin(1.0, ({ double t20609 = t_13836; (t20609 + (num((co_await Rest{undefined})) / T4_13839)); })));
(void)({ const Value t20610 = add(x02_13837, Value(((d_13835 * w_13838) * t_13836))); set(a2_13832, NM(7), t20610, SITE(13337)); t20610; });
(void)({ const double t20613 = ({ double t20612 = ({ double t20611 = (4.0 * num(high4_13834)); (t20611 * t_13836); }); (t20612 * (1.0 - t_13836)); }); set(a2_13832, NM(635), Value(t20613), SITE(13338)); t20613; });
}
}
(void)({ const double t20614 = 0.0; set(a2_13832, NM(635), Value(t20614), SITE(13339)); t20614; });
(void)({ const Value t20615 = TX(61); set(a2_13832, NM(113), t20615, SITE(13340)); t20615; });
(void)(co_await Each{({ const Value t20616 = S37_13831; ({ const Value t20617[] = {Value(0.14)}; invoke(t20616, NM(856), SITE(13341), t20617, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36689
Value w1451(const Call& c) { (void)c;     Value a2_14233 = c[0]; 
return ({ const Value t23073 = a2_14233; ({ const Value t23074[] = {Value((-1.0))}; invoke(t23073, NM(924), SITE(14918), t23074, uint32_t(1)); }); });
}
// solids 36775
Value f1463(Value P14_14254, Value land_14255) { Globals& G = *now_; 
Value l_14256 = Value(array());
if (equal(get(P14_14254, NM(56), SITE(14988)), TX(41))) {
{
bool shade8_14264 = (!equal(get(land_14255, NM(49), SITE(14989)), TX(35)) && !equal(get(land_14255, NM(49), SITE(14990)), TX(42)));
for (Walk t23174(G.TABLES_1080); t23174.next();) { Value x_14266 = t23174.now();
{
(void)f1464(TX(663), x_14266, Value(G.TZ_1082), 0.6, 0.4, undefined, l_14256);
for (Walk t23175(listed({Value((-1.0)), Value(1.0)})); t23175.next();) { Value q2_14267 = t23175.now();
{
(void)({ Value t23176 = add(x_14266, Value((num(q2_14267) * 1.05))); f1464(TX(1332), t23176, Value(G.TZ_1082), 0.45, 0.3, undefined, l_14256); });
if (shade8_14264) {
{
(void)({ Value t23177 = add(x_14266, Value((num(q2_14267) * 1.75))); f1464(TX(1333), t23177, Value((G.TZ_1082 - 0.8)), 0.06, 0.06, undefined, l_14256); });
(void)({ Value t23178 = add(x_14266, Value((num(q2_14267) * 1.6))); f1464(TX(1333), t23178, Value((G.TZ_1082 + 0.9)), 0.06, 0.06, undefined, l_14256); });
}
}
}
}
}
}
for (Walk t23179(G.LAMPS3_1084); t23179.next();) { Value x_14268 = t23179.now();
(void)f1464(TX(1334), x_14268, Value(24.55), 0.1, 0.1, undefined, l_14256);
}
(void)f1464(TX(930), Value((G.BIN_1085 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_14256);
(void)({ double t23182 = (num(({ Value t23180 = get(G.WC_1083, NM(95), SITE(14991)); add(t23180, get(G.WC_1083, NM(96), SITE(14992))); })) / 2.0); Value t23183 = add(get(G.WC_1083, NM(108), SITE(14993)), Value(1.6)); f1464(TX(660), Value(t23182), t23183, ((({ Value t23181 = get(G.WC_1083, NM(96), SITE(14994)); (num(t23181) - num(get(G.WC_1083, NM(95), SITE(14995)))); }) / 2.0) + 0.1), 1.55, undefined, l_14256); });
(void)({ Value t23184 = add(get(G.WC_1083, NM(96), SITE(14996)), Value(0.35)); f1464(TX(1335), t23184, get(G.WC_1083, NM(108), SITE(14997)), 0.28, 0.22, undefined, l_14256); });
(void)f1464(TX(661), Value(G.BOARD_1086), Value(25.4), 1.0, 0.1, undefined, l_14256);
(void)f1464(TX(1336), Value(G.SCOPE_1087), Value(27.4), 0.15, 0.15, undefined, l_14256);
if (((equal(get(land_14255, NM(49), SITE(14998)), TX(35)) || equal(get(land_14255, NM(49), SITE(14999)), TX(42))) || equal(get(land_14255, NM(49), SITE(15000)), TX(33)))) {
{
(void)f1464(TX(1337), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_14256);
(void)f1464(TX(643), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_14256);
}
}

(void)({ const Value t23185 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t23186[] = {Value(function(w1466, "", 2, {P14_14254, l_14256}, 2))}; invoke(t23185, NM(21), SITE(15001), t23186, uint32_t(1)); }); });
}
} else {
{
{ double q2_14273 = (-2.0);
for (; (q2_14273 < 3.0); (q2_14273 = (q2_14273 + 1.0))) {
(void)f1464(TX(204), Value((q2_14273 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_14256);
} }
Value S37_14272 = ({ const Value t23188 = get(land_14255, NM(522), SITE(15002)); truthy(t23188) ? t23188 : Value(object()); });
if (!truthy(get(S37_14272, NM(276), SITE(15003)))) {
for (Walk t23189(({ const Value t23190 = get(S37_14272, NM(881), SITE(15004)); truthy(t23190) ? t23190 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t23189.next();) { Value x_14274 = t23189.now();
(void)f1464(TX(1333), Value(({ double t23191 = (num(x_14274) * 0.99); (t23191 + (equal(x_14274, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_14256);
}
}
for (Walk t23192((equal(get(land_14255, NM(49), SITE(15006)), TX(55)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_14255, NM(49), SITE(15005)), TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t23192.next();) { Value x_14275 = t23192.now();
(void)f1464(TX(1333), x_14275, Value(14.3), 0.3, 0.2, undefined, l_14256);
}
}
}
return l_14256;
}
// neck 39374
Value f1502(double T4_14547, Value q2_14495, Value o_14494, Value c2_14489) { 
double L3_14548 = (({ Value t23838 = get(q2_14495, NM(1001), SITE(15570)); (num(t23838) - num(element(get(q2_14495, NM(221), SITE(15571)), 1.0))); }) * 0.96); Value e_14549 = ({ const Value t23839 = get(o_14494, NM(761), SITE(15572)); truthy(t23839) ? t23839 : Value(0.0); }); Value a2_14550 = (truthy(get(q2_14495, NM(344), SITE(15573))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14548 * 0.12))}), listed({Value(0.1), Value((L3_14548 * 0.55))}), listed({Value(0.14), Value((L3_14548 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14548 * 0.22))}), listed({Value(0.1), Value((L3_14548 * 0.62))}), listed({Value(0.16), Value(L3_14548)})}));
(void)({ const Value t23840 = c2_14489; invoke(t23840, NM(159), SITE(15574), nullptr, uint32_t(0)); });
(void)({ const Value t23841 = c2_14489; ({ Arr* t23842 = array(1); spread(t23842, element(a2_14550, 0.0)); const Value t23842r = invoke(t23841, NM(166), SITE(15575), t23842->a, uint32_t(t23842->n)); keep(t23842); t23842r; }); });
if (truthy(({ const bool t23843 = less(e_14549, Value(0.5), 1); !t23843 ? Value(t23843) : get(q2_14495, NM(344), SITE(15576)); }))) {
{
(void)({ const Value t23844 = c2_14489; ({ const Value t23845[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_14495, NM(221), SITE(15577)), 1.0))) + 0.14))}; invoke(t23844, NM(213), SITE(15578), t23845, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t23846 = c2_14489; ({ const Value t23847[] = {element(element(a2_14550, 1.0), 0.0), element(element(a2_14550, 1.0), 1.0), element(element(a2_14550, 2.0), 0.0), element(element(a2_14550, 2.0), 1.0)}; invoke(t23846, NM(212), SITE(15579), t23847, uint32_t(4)); }); });
(void)({ const Value t23848 = c2_14489; ({ const Value t23849[] = {Value((num(element(element(a2_14550, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_14550, 3.0), 1.0)) * 0.86)), element(element(a2_14550, 3.0), 0.0), element(element(a2_14550, 3.0), 1.0)}; invoke(t23848, NM(212), SITE(15580), t23849, uint32_t(4)); }); });
}
}
(void)({ const double t23850 = T4_14547; set(c2_14489, NM(162), Value(t23850), SITE(15581)); t23850; });
(void)({ const Value t23851 = c2_14489; invoke(t23851, NM(163), SITE(15582), nullptr, uint32_t(0)); });
return (truthy(({ const bool t23852 = less(e_14549, Value(0.5), 1); !t23852 ? Value(t23852) : get(q2_14495, NM(344), SITE(15584)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_14495, NM(221), SITE(15583)), 1.0))) + 0.1))}) : element(a2_14550, 3.0));
}
// function 39446
Value w1507(const Call& c) { (void)c;   const Value q2_14495 = c.fn->held_()[0]; const double W8_14575 = num(c.fn->held_()[1]); const Value o_14494 = c.fn->held_()[2]; const Value c2_14489 = c.fn->held_()[3];   
return f1502(((truthy(get(q2_14495, NM(344), SITE(15633))) ? 0.05 : 0.12) + W8_14575), q2_14495, o_14494, c2_14489);
}
// function 44219
Value w1578(const Call& c) { (void)c;     Value q2_15233 = c[0]; 
return get(q2_15233, NM(128), SITE(16656));
}
// function 44825
Value w1640(const Call& c) { (void)c;     Value h4_15646 = c[0]; 
return ({ const Value t26195[] = {h4_15646, Value(16.0)}; call(global(NM(1106), SITE(17267)), undefined, t26195, uint32_t(2)); });
}
// laced 45212
Value f1665(Value sp_15765, Value m3_15766, double l_15767, Value blur3_15768, Value ctx_15557, Value tone3_15575, Value base10_15585, Value o_15562, Value roll4_15584, Value dir_15566) { Globals& G = *now_; 
double q2_15769 = (num(get(sp_15765, NM(1070), SITE(17681))) - 0.03);
(void)({ const Value t26674 = base10_15585; set(ctx_15557, NM(45), t26674, SITE(17682)); t26674; });
(void)f1666(0.0, 1.0, ({ const Value t26675[] = {TX(1532)}; call(tone3_15575, undefined, t26675, uint32_t(1)); }), ctx_15557);
(void)f1666(0.0, 0.5, ({ const Value t26676[] = {TX(1533)}; call(tone3_15575, undefined, t26676, uint32_t(1)); }), ctx_15557);
if (less(blur3_15768, Value(1.0), 0)) {
for (Walk t26677(listed({listed({Value(0.034), TX(1534), Value(0.7)}), listed({Value(0.021), ({ const Value t26679[] = {m3_15766, TX(1492), Value(0.3)}; call(G.mix5_1316, undefined, t26679, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t26680[] = {m3_15766, TX(265), Value(0.5)}; call(G.mix5_1316, undefined, t26680, uint32_t(3)); }), Value(1.0)})})); t26677.next();) { const Value t26678 = listOf(t26677.now()); Value w_15781 = element(t26678, 0.0); Value h4_15782 = element(t26678, 1.0); Value v_15783 = element(t26678, 2.0);
{
(void)({ const double t26681 = Jmax(num(w_15781), (less(w_15781, Value(0.03), 1) ? 0.0 : (0.5 * l_15767))); set(ctx_15557, NM(162), Value(t26681), SITE(17683)); t26681; });
(void)({ const Value t26683 = ({ const Value t26682[] = {h4_15782}; call(tone3_15575, undefined, t26682, uint32_t(1)); }); set(ctx_15557, NM(158), t26683, SITE(17684)); t26683; });
(void)({ const double t26685 = ({ double t26684 = (num(base10_15585) * num(v_15783)); (t26684 * (1.0 - (0.85 * num(blur3_15768)))); }); set(ctx_15557, NM(45), Value(t26685), SITE(17685)); t26685; });
(void)({ const Value t26686 = ctx_15557; ({ const Value t26687[] = {element(sp_15765, 0.0)}; invoke(t26686, NM(163), SITE(17686), t26687, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_15768)) {
{
(void)({ const double t26688 = ((num(base10_15585) * 0.34) * num(blur3_15768)); set(ctx_15557, NM(45), Value(t26688), SITE(17687)); t26688; });
(void)f1666(0.16, q2_15769, ({ const Value t26689[] = {m3_15766}; call(tone3_15575, undefined, t26689, uint32_t(1)); }), ctx_15557);
}
}
(void)({ const Value t26690 = base10_15585; set(ctx_15557, NM(45), t26690, SITE(17688)); t26690; });
(void)f1666(q2_15769, 1.0, f1667(q2_15769, 1.0, listed({listed({Value(0.0), ({ const Value t26691[] = {m3_15766, TX(1492), Value(0.6)}; call(G.mix5_1316, undefined, t26691, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t26692[] = {m3_15766, TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t26692, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t26693[] = {m3_15766, TX(265), Value(0.12)}; call(G.mix5_1316, undefined, t26693, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t26694[] = {m3_15766, TX(1492), Value(0.34)}; call(G.mix5_1316, undefined, t26694, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t26695[] = {m3_15766, TX(265), Value(0.6)}; call(G.mix5_1316, undefined, t26695, uint32_t(3)); })}), listed({Value(0.9), m3_15766}), listed({Value(1.0), ({ const Value t26696[] = {m3_15766, TX(1492), Value(0.55)}; call(G.mix5_1316, undefined, t26696, uint32_t(3)); })})}), ctx_15557, tone3_15575), ctx_15557);
if (truthy(({ const Value t26697 = get(o_15562, NM(1034), SITE(17689)); !truthy(t26697) ? t26697 : get(ctx_15557, NM(1119), SITE(17690)); }))) {
(void)f1666(q2_15769, 1.0, f1664((num(roll4_15584) * num(dir_15566)), 0.7, ctx_15557), ctx_15557);
}
(void)f1666(0.0, 0.17, f1667(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t26698[] = {m3_15766, TX(265), Value(0.4)}; call(G.mix5_1316, undefined, t26698, uint32_t(3)); })}), listed({Value(0.6), m3_15766}), listed({Value(1.0), ({ const Value t26699[] = {m3_15766, TX(1492), Value(0.55)}; call(G.mix5_1316, undefined, t26699, uint32_t(3)); })})}), ctx_15557, tone3_15575), ctx_15557);
(void)({ const Value t26700 = ctx_15557; invoke(t26700, NM(159), SITE(17691), nullptr, uint32_t(0)); });
for (Walk t26701(listed({Value(1.0), Value((-1.0))})); t26701.next();) { Value s2_15784 = t26701.now();
{
(void)({ const Value t26702 = ctx_15557; ({ const Value t26703[] = {Value(0.0), Value((0.085 * num(s2_15784)))}; invoke(t26702, NM(166), SITE(17692), t26703, uint32_t(2)); }); });
(void)({ const Value t26704 = ctx_15557; ({ const Value t26705[] = {Value((0.2 * num(s2_15784))), Value((0.1 * num(s2_15784))), Value((0.33 * num(s2_15784))), Value((0.055 * num(s2_15784)))}; invoke(t26704, NM(212), SITE(17693), t26705, uint32_t(4)); }); });
(void)({ const Value t26706 = ctx_15557; ({ const Value t26707[] = {Value((0.36 * num(s2_15784))), Value(0.0), Value((0.3 * num(s2_15784))), Value(((-0.03) * num(s2_15784)))}; invoke(t26706, NM(212), SITE(17694), t26707, uint32_t(4)); }); });
(void)({ const Value t26708 = ctx_15557; ({ const Value t26709[] = {Value((0.16 * num(s2_15784))), Value(((-0.02) * num(s2_15784))), Value(0.0), Value(((-0.085) * num(s2_15784)))}; invoke(t26708, NM(212), SITE(17695), t26709, uint32_t(4)); }); });
}
}
(void)({ const Value t26712 = ({ const Value t26710[] = {({ const Value t26711[] = {m3_15766, TX(265), Value(0.35)}; call(G.mix5_1316, undefined, t26711, uint32_t(3)); })}; call(tone3_15575, undefined, t26710, uint32_t(1)); }); set(ctx_15557, NM(25), t26712, SITE(17696)); t26712; });
(void)({ const double t26713 = (num(base10_15585) * (1.0 - (0.8 * num(blur3_15768)))); set(ctx_15557, NM(45), Value(t26713), SITE(17697)); t26713; });
(void)({ const Value t26714 = ctx_15557; invoke(t26714, NM(161), SITE(17698), nullptr, uint32_t(0)); });
(void)({ const double t26715 = (0.7 * l_15767); set(ctx_15557, NM(162), Value(t26715), SITE(17699)); t26715; });
(void)({ const Value t26716 = TX(1535); set(ctx_15557, NM(158), t26716, SITE(17700)); t26716; });
(void)({ const Value t26717 = ctx_15557; invoke(t26717, NM(163), SITE(17701), nullptr, uint32_t(0)); });
(void)({ const Value t26718 = base10_15585; set(ctx_15557, NM(45), t26718, SITE(17702)); t26718; });
(void)f1666(0.0, 0.08, f1667(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t26719[] = {m3_15766, TX(265), Value(0.7)}; call(G.mix5_1316, undefined, t26719, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t26720[] = {m3_15766, TX(1492), Value(0.2)}; call(G.mix5_1316, undefined, t26720, uint32_t(3)); })})}), ctx_15557, tone3_15575), ctx_15557);
return undefined;
}
// retire 47407
Value f1714(Value can5_16315, Value g_16316) { Globals& G = *now_; 
if (truthy(({ const Value t27984 = can5_16315; !truthy(t27984) ? t27984 : get(can5_16315, NM(27), SITE(18321)); }))) {
{
Value q2_16317 = made(SHAPE(312), {can5_16315, g_16316, call(G.now2_1397, undefined, nullptr, uint32_t(0))});
(void)({ const Value t27985 = G.old_1395; ({ const Value t27986[] = {q2_16317}; invoke(t27985, NM(2), SITE(18322), t27986, uint32_t(1)); }); });
(void)(G.held2_1396 = ({ Value t27988 = G.held2_1396; add(t27988, ({ const Value t27987[] = {q2_16317}; call(G.size_1398, undefined, t27987, uint32_t(1)); })); }));
}
}
return undefined;
}
// engine 51327
Value f1767(Value p_17002, Value place9_17003, Value s2_17004) { Globals& G = *now_; if (missing(s2_17004)) s2_17004 = Value(object()); 
Value i_17005 = ({ const Value t29188[] = {place9_17003}; call(G.engineOf_88, undefined, t29188, uint32_t(1)); });
const Value t29190 = listOf(({ const Value t29189 = element(G.ENGINES_1509, i_17005); truthy(t29189) ? t29189 : listed({Value(4.0), TX(1621)}); })); Value n3_17006 = element(t29190, 0.0); Value kind3_17007 = element(t29190, 1.0); Value across2_17008 = element(t29190, 2.0); Value blower2_17009 = element(t29190, 3.0); const Value t29192 = listOf(({ const Value t29191[] = {i_17005}; call(G.engineSize_1513, undefined, t29191, uint32_t(1)); })); Value W8_17010 = element(t29192, 0.0); Value H6_17011 = element(t29192, 1.0); Value bank7_17012 = ((equal(kind3_17007, TX(1622)) || equal(kind3_17007, TX(1623))) ? Value((num(n3_17006) / 2.0)) : n3_17006); Value C5_17013 = (truthy(get(s2_17004, NM(1272), SITE(19098))) ? TX(1624) : ({ Value t29193 = listed({TX(1625), TX(1626), TX(1627)}); element(t29193, Jmod(num(i_17005), 3.0)); })); Value cover3_17014 = ({ const Value t29195 = get(s2_17004, NM(847), SITE(19099)); truthy(t29195) ? t29195 : ({ Value t29194 = listed({TX(1628), TX(1629), TX(1630), TX(1631), TX(1629)}); element(t29194, Jmod(num(i_17005), 5.0)); }); }); double a2_17015 = ((-num(W8_17010)) / 2.0); double b_17016 = (num(W8_17010) / 2.0); Value G16_17017 = ({ const Value t29196 = p_17002; ({ const Value t29197[] = {Value(0.0), Value(0.0), Value(0.0), H6_17011, listed({Value(0.0), TX(250)}), listed({Value(0.5), C5_17013}), listed({Value(1.0), TX(1632)})}; invoke(t29196, NM(236), SITE(19100), t29197, uint32_t(7)); }); });
if (!equal(get(s2_17004, NM(315), SITE(19101)), Value(0.0))) {
(void)({ const Value t29198 = p_17002; ({ const Value t29199[] = {Value(0.0), Value((num(W8_17010) * 0.62)), Value(0.5)}; invoke(t29198, NM(315), SITE(19102), t29199, uint32_t(3)); }); });
}
if (equal(kind3_17007, TX(16))) {
{
(void)({ const Value t29200 = p_17002; ({ const Value t29201[] = {Value(0.0), Value((num(H6_17011) / 2.0)), Value(0.2), G16_17017}; invoke(t29200, NM(112), SITE(19103), t29201, uint32_t(4)); }); });
{ double q2_17018 = 0.0;
for (; (q2_17018 < 9.0); (q2_17018 = (q2_17018 + 1.0))) {
(void)({ const Value t29203 = p_17002; ({ const Value t29204[] = {Value(0.0), Value((num(H6_17011) / 2.0)), Value(function(w1768, "", 1, {C5_17013}, 2)), Value((({ double t29205 = q2_17018; (t29205 * G.TAU28_1485); }) / 9.0))}; invoke(t29203, NM(431), SITE(19104), t29204, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t29206 = across2_17008; !truthy(t29206) ? t29206 : Value(equal(kind3_17007, TX(1621))); }))) {
{
(void)({ const Value t29207 = p_17002; ({ const Value t29208[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1629)}; invoke(t29207, NM(221), SITE(19105), t29208, uint32_t(2)); }); });
(void)({ const Value t29209 = p_17002; ({ const Value t29210[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G16_17017}; invoke(t29209, NM(221), SITE(19106), t29210, uint32_t(2)); }); });
(void)({ const Value t29211 = p_17002; ({ const Value t29212[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1633)}; invoke(t29211, NM(221), SITE(19107), t29212, uint32_t(2)); }); });
(void)({ const Value t29213 = p_17002; ({ const Value t29214[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_17014, Value(1.0), Value(0.025)}; invoke(t29213, NM(126), SITE(19108), t29214, uint32_t(7)); }); });
(void)({ const Value t29215 = p_17002; ({ const Value t29216[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1499}; invoke(t29215, NM(112), SITE(19109), t29216, uint32_t(4)); }); });
(void)({ const Value t29217 = p_17002; ({ const Value t29218[] = {TX(1634), TX(1635)}; invoke(t29217, NM(217), SITE(19110), t29218, uint32_t(2)); }); });
for (Walk t29219(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t29219.next();) { const Value t29220 = listOf(t29219.now()); Value u_17021 = element(t29220, 0.0); Value v_17022 = element(t29220, 1.0); Value r_17023 = element(t29220, 2.0);
{
(void)({ const Value t29221 = p_17002; ({ const Value t29222[] = {u_17021, v_17022, r_17023, TX(1636)}; invoke(t29221, NM(112), SITE(19111), t29222, uint32_t(4)); }); });
(void)({ const Value t29223 = p_17002; ({ const Value t29224[] = {u_17021, v_17022, Value((num(r_17023) * 0.35)), G.BLACK5_1499, Value(0.0)}; invoke(t29223, NM(112), SITE(19112), t29224, uint32_t(5)); }); });
}
}
(void)({ const Value t29225 = get(p_17002, NM(7), SITE(19113)); invoke(t29225, NM(159), SITE(19114), nullptr, uint32_t(0)); });
(void)({ const Value t29226 = get(p_17002, NM(7), SITE(19115)); ({ const Value t29227[] = {Value((-0.07)), Value(0.12)}; invoke(t29226, NM(166), SITE(19116), t29227, uint32_t(2)); }); });
(void)({ const Value t29228 = get(p_17002, NM(7), SITE(19117)); ({ const Value t29229[] = {Value((-0.155)), Value(0.25)}; invoke(t29228, NM(165), SITE(19118), t29229, uint32_t(2)); }); });
(void)({ const Value t29230 = get(p_17002, NM(7), SITE(19119)); ({ const Value t29231[] = {Value(0.05), Value(0.32)}; invoke(t29230, NM(165), SITE(19120), t29231, uint32_t(2)); }); });
(void)({ const Value t29232 = get(p_17002, NM(7), SITE(19121)); ({ const Value t29233[] = {Value(0.175), Value(0.29)}; invoke(t29232, NM(165), SITE(19122), t29233, uint32_t(2)); }); });
(void)({ const Value t29234 = get(p_17002, NM(7), SITE(19123)); ({ const Value t29235[] = {Value(0.07), Value(0.12)}; invoke(t29234, NM(165), SITE(19124), t29235, uint32_t(2)); }); });
(void)({ const Value t29236 = p_17002; ({ const Value t29237[] = {TX(1637), Value(0.012)}; invoke(t29236, NM(239), SITE(19125), t29237, uint32_t(2)); }); });
(void)({ const Value t29238 = p_17002; ({ const Value t29239[] = {TX(1638), (truthy(get(s2_17004, NM(1273), SITE(19126))) ? TX(1639) : G.RUST_1495)}; invoke(t29238, NM(217), SITE(19127), t29239, uint32_t(2)); }); });
(void)({ const Value t29240 = p_17002; ({ const Value t29241[] = {TX(1640), TX(1632)}; invoke(t29240, NM(217), SITE(19128), t29241, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t29242 = p_17002; ({ const Value t29243[] = {listed({listed({Value((a2_17015 + 0.1)), Value(0.0)}), listed({Value((b_17016 - 0.08)), Value(0.0)}), listed({Value((b_17016 - 0.03)), Value(0.1)}), listed({Value((a2_17015 + 0.03)), Value(0.1)})}), TX(1629)}; invoke(t29242, NM(221), SITE(19129), t29243, uint32_t(2)); }); });
if (equal(kind3_17007, TX(1641))) {
{
{ double q2_17024 = 0.0;
for (; less(Value(q2_17024), n3_17006, 0); (q2_17024 = (q2_17024 + 1.0))) {
{
double X_17025 = ((a2_17015 + 0.07) + (({ double t29245 = q2_17024; (t29245 * (num(W8_17010) - 0.14)); }) / num(n3_17006)));
(void)({ const Value t29246 = p_17002; ({ const Value t29247[] = {Value(X_17025), Value(0.1), Value((((num(W8_17010) - 0.14) / num(n3_17006)) - 0.012)), Value(0.32), G16_17017, Value(1.0), Value(0.04)}; invoke(t29246, NM(126), SITE(19130), t29247, uint32_t(7)); }); });
(void)({ const Value t29248 = p_17002; ({ const Value t29249[] = {Value((X_17025 + (((num(W8_17010) - 0.14) / num(n3_17006)) / 2.0))), Value(0.26), Value(0.035), TX(1642)}; invoke(t29248, NM(112), SITE(19131), t29249, uint32_t(4)); }); });
}
} }
(void)({ const Value t29250 = p_17002; ({ const Value t29251[] = {Value(a2_17015), Value(0.13), Value(0.07), Value(0.26), C5_17013}; invoke(t29250, NM(126), SITE(19132), t29251, uint32_t(5)); }); });
(void)({ const Value t29252 = p_17002; ({ const Value t29253[] = {Value((a2_17015 + 0.06)), Value(0.42), Value((num(W8_17010) - 0.16)), Value(0.04), TX(1632)}; invoke(t29252, NM(126), SITE(19133), t29253, uint32_t(5)); }); });
}
} else {
if (equal(kind3_17007, TX(1623))) {
{
(void)({ const Value t29254 = p_17002; ({ const Value t29255[] = {Value(a2_17015), Value(0.1), W8_17010, Value(0.13), G16_17017, Value(1.0), Value(0.02)}; invoke(t29254, NM(126), SITE(19134), t29255, uint32_t(7)); }); });
{ double q2_17026 = 0.0;
for (; less(Value(q2_17026), bank7_17012, 0); (q2_17026 = (q2_17026 + 1.0))) {
(void)({ const Value t29257 = p_17002; ({ const Value t29258[] = {Value(((a2_17015 + 0.03) + (({ double t29259 = q2_17026; (t29259 * (num(W8_17010) - 0.06)); }) / num(bank7_17012)))), Value(0.12), Value((((num(W8_17010) - 0.06) / num(bank7_17012)) - 0.02)), Value(0.09), cover3_17014, Value(1.0), Value(0.015)}; invoke(t29257, NM(126), SITE(19135), t29258, uint32_t(7)); }); });
} }
(void)({ const Value t29260 = p_17002; ({ const Value t29261[] = {Value((a2_17015 + 0.02)), Value(0.23), Value((num(W8_17010) - 0.06)), Value(0.06), TX(1636)}; invoke(t29260, NM(126), SITE(19136), t29261, uint32_t(5)); }); });
(void)({ const Value t29262 = p_17002; ({ const Value t29263[] = {glue({TX(1643), Value((a2_17015 + 0.05)), TX(1644), Value((b_17016 - 0.07)), TX(1645)}), TX(1632)}; invoke(t29262, NM(217), SITE(19137), t29263, uint32_t(2)); }); });
if (((equal(n3_17006, Value(6.0)) || equal(i_17005, Value(22.0))) || equal(i_17005, Value(30.0)))) {
{
(void)({ const Value t29264 = p_17002; ({ const Value t29265[] = {Value((b_17016 - 0.06)), Value(0.32), Value(0.1), TX(1631)}; invoke(t29264, NM(112), SITE(19138), t29265, uint32_t(4)); }); });
{ double e_17027 = 0.0;
for (; (e_17027 < 7.0); (e_17027 = (e_17027 + 1.0))) {
(void)({ const Value t29267 = p_17002; ({ const Value t29268[] = {listed({listed({Value((b_17016 - 0.06)), Value(0.32)}), listed({Value(((b_17016 - 0.06) + (std::cos((({ double t29269 = e_17027; (t29269 * G.TAU28_1485); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t29270 = e_17027; (t29270 * G.TAU28_1485); }) / 7.0)) * 0.09)))})}), G.BLACK5_1499, Value(0.01)}; invoke(t29267, NM(183), SITE(19139), t29268, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_17007, TX(1622))) {
{
(void)({ const Value t29271 = p_17002; ({ const Value t29272[] = {Value((a2_17015 + 0.02)), Value(0.1), Value((num(W8_17010) - 0.05)), Value(0.17), G16_17017}; invoke(t29271, NM(126), SITE(19140), t29272, uint32_t(5)); }); });
(void)({ const Value t29273 = p_17002; ({ const Value t29274[] = {listed({listed({Value((a2_17015 + 0.03)), Value(0.27)}), listed({Value((b_17016 - 0.05)), Value(0.27)}), listed({Value((b_17016 - 0.03)), Value(0.42)}), listed({Value((a2_17015 + 0.02)), Value(0.42)})}), C5_17013}; invoke(t29273, NM(221), SITE(19141), t29274, uint32_t(2)); }); });
{ double q2_17028 = 0.0;
for (; less(Value(q2_17028), bank7_17012, 0); (q2_17028 = (q2_17028 + 1.0))) {
{
double X_17029 = ((a2_17015 + 0.07) + (({ double t29276 = q2_17028; (t29276 * (num(W8_17010) - 0.15)); }) / num(bank7_17012)));
(void)({ const Value t29277 = p_17002; ({ const Value t29278[] = {glue({TX(1643), Value(X_17029), TX(1646), Value((X_17029 + 0.02)), TX(1647), Value((X_17029 + 0.05)), TX(1648)}), Value(0.0), G.RUST_1495, Value(0.035)}; invoke(t29277, NM(217), SITE(19142), t29278, uint32_t(4)); }); });
}
} }
(void)({ const Value t29279 = p_17002; ({ const Value t29280[] = {Value((a2_17015 + 0.02)), Value(0.42), Value((num(W8_17010) - 0.07)), Value(0.065), cover3_17014, Value(1.0), Value(0.02)}; invoke(t29279, NM(126), SITE(19143), t29280, uint32_t(7)); }); });
(void)({ const Value t29281 = p_17002; ({ const Value t29282[] = {listed({listed({Value((a2_17015 + 0.06)), Value(0.465)}), listed({Value((b_17016 - 0.09)), Value(0.465)})}), TX(1649), Value(0.01)}; invoke(t29281, NM(183), SITE(19144), t29282, uint32_t(3)); }); });
if (less(n3_17006, Value(8.0), 1)) {
{
{ double q2_17030 = 0.0;
for (; less(Value(q2_17030), bank7_17012, 0); (q2_17030 = (q2_17030 + 1.0))) {
(void)({ const Value t29284 = p_17002; ({ const Value t29285[] = {glue({TX(1643), Value(((a2_17015 + 0.06) + (({ double t29286 = q2_17030; (t29286 * (num(W8_17010) - 0.16)); }) / num(bank7_17012)))), TX(1650), Value(((a2_17015 + 0.06) + (({ double t29287 = q2_17030; (t29287 * (num(W8_17010) - 0.16)); }) / num(bank7_17012)))), TX(1651), Value(((a2_17015 + 0.1) + (({ double t29288 = q2_17030; (t29288 * (num(W8_17010) - 0.16)); }) / num(bank7_17012)))), TX(1652)}), Value(0.0), TX(1631), Value(0.035)}; invoke(t29284, NM(217), SITE(19145), t29285, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t29289 = p_17002; ({ const Value t29290[] = {Value((a2_17015 + 0.1)), Value(0.485), Value((num(W8_17010) - 0.24)), Value(0.035), TX(1632)}; invoke(t29289, NM(126), SITE(19146), t29290, uint32_t(5)); }); });
(void)({ const Value t29291 = p_17002; ({ const Value t29292[] = {Value((a2_17015 + (num(W8_17010) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_17005, Value(0.0)) ? TX(1629) : TX(1631))}; invoke(t29291, NM(216), SITE(19147), t29292, uint32_t(5)); }); });
}
}
if (truthy(blower2_17009)) {
{
(void)({ const Value t29293 = p_17002; ({ const Value t29294[] = {Value((a2_17015 + 0.05)), Value(0.5), Value((num(W8_17010) - 0.18)), Value(0.17), TX(1631), Value(1.0), Value(0.02)}; invoke(t29293, NM(126), SITE(19148), t29294, uint32_t(7)); }); });
{ double e_17031 = 0.0;
for (; (e_17031 < 6.0); (e_17031 = (e_17031 + 1.0))) {
(void)({ const Value t29296 = p_17002; ({ const Value t29297[] = {listed({listed({Value(((a2_17015 + 0.08) + (e_17031 * 0.06))), Value(0.51)}), listed({Value(((a2_17015 + 0.08) + (e_17031 * 0.06))), Value(0.66)})}), TX(1626), Value(0.008)}; invoke(t29296, NM(183), SITE(19149), t29297, uint32_t(3)); }); });
} }
(void)({ const Value t29298 = p_17002; ({ const Value t29299[] = {Value((a2_17015 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED6_1500}; invoke(t29298, NM(126), SITE(19150), t29299, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t29300 = p_17002; ({ const Value t29301[] = {Value((a2_17015 + 0.02)), Value(0.1), Value((num(W8_17010) - 0.05)), Value(0.28), G16_17017}; invoke(t29300, NM(126), SITE(19151), t29301, uint32_t(5)); }); });
{ double q2_17032 = 0.0;
for (; (q2_17032 < Jmax(1.0, num(bank7_17012))); (q2_17032 = (q2_17032 + 1.0))) {
{
double X_17033 = ((a2_17015 + 0.05) + (({ double t29303 = q2_17032; (t29303 * (num(W8_17010) - 0.12)); }) / num(bank7_17012)));
(void)({ const Value t29304 = p_17002; ({ const Value t29305[] = {glue({TX(1643), Value((X_17033 + 0.02)), TX(1653), Value((X_17033 + 0.03)), TX(1654), Value(((X_17033 + 0.05) + (less(bank7_17012, Value(2.0), 1) ? 0.03 : 0.0))), TX(1655)}), Value(0.0), (truthy(get(s2_17004, NM(1273), SITE(19152))) ? TX(1639) : G.RUST_1495), Value(0.035)}; invoke(t29304, NM(217), SITE(19153), t29305, uint32_t(4)); }); });
}
} }
(void)({ const Value t29306 = p_17002; ({ const Value t29307[] = {Value((a2_17015 + 0.02)), Value(0.38), Value((num(W8_17010) - 0.05)), Value(0.11), TX(1633)}; invoke(t29306, NM(126), SITE(19154), t29307, uint32_t(5)); }); });
(void)({ const Value t29308 = p_17002; ({ const Value t29309[] = {Value((a2_17015 + 0.03)), Value(0.49), Value((num(W8_17010) - 0.08)), Value(0.075), cover3_17014, Value(1.0), Value(0.025)}; invoke(t29308, NM(126), SITE(19155), t29309, uint32_t(7)); }); });
(void)({ const Value t29310 = p_17002; ({ const Value t29311[] = {listed({listed({Value((a2_17015 + 0.08)), Value(0.545)}), listed({Value((b_17016 - 0.12)), Value(0.545)})}), TX(1649), Value(0.01)}; invoke(t29310, NM(183), SITE(19156), t29311, uint32_t(3)); }); });
{ double q2_17034 = 0.0;
for (; less(Value(q2_17034), bank7_17012, 0); (q2_17034 = (q2_17034 + 1.0))) {
(void)({ const Value t29313 = p_17002; ({ const Value t29314[] = {Value(((a2_17015 + 0.06) + (({ double t29315 = q2_17034; (t29315 * (num(W8_17010) - 0.12)); }) / num(bank7_17012)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1499, Value(0.0)}; invoke(t29313, NM(126), SITE(19157), t29314, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t29316 = p_17002; ({ const Value t29317[] = {Value(a2_17015), Value(0.12), Value(0.035), Value(0.26), TX(1632)}; invoke(t29316, NM(126), SITE(19158), t29317, uint32_t(5)); }); });
(void)({ const Value t29318 = p_17002; ({ const Value t29319[] = {Value((b_17016 - 0.005)), Value(0.17), Value(0.065), TX(1636)}; invoke(t29318, NM(112), SITE(19159), t29319, uint32_t(4)); }); });
(void)({ const Value t29320 = p_17002; ({ const Value t29321[] = {Value((b_17016 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1499, Value(0.0)}; invoke(t29320, NM(112), SITE(19160), t29321, uint32_t(5)); }); });
if ((!equal(kind3_17007, TX(1623)) && !equal(kind3_17007, TX(1641)))) {
{
(void)({ const Value t29322 = p_17002; ({ const Value t29323[] = {Value(b_17016), Value(0.34), Value(0.035), TX(1636)}; invoke(t29322, NM(112), SITE(19161), t29323, uint32_t(4)); }); });
(void)({ const Value t29324 = p_17002; ({ const Value t29325[] = {listed({listed({Value((b_17016 + 0.05)), Value(0.16)}), listed({Value((b_17016 + 0.03)), Value(0.35)})}), TX(1637), Value(0.014)}; invoke(t29324, NM(183), SITE(19162), t29325, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1767(const Call& c) { (void)c;  return Value(f1767(c[0], c[1], c[2])); }
// function 53044
Value w1854(const Call& c) { Globals& G = *now_; (void)c;   const double l_17618 = num(c.fn->held_()[0]);   
return Value((G.LANE_227 * l_17618));
}
// function 53242
Value w1906(const Call& c) { (void)c;   const Value Q2_17727 = c.fn->held_()[0];  Value i_17862 = c[0]; 
return Value(f1904(element(Q2_17727, i_17862)));
}
// light2 53610
Value f1933(Value q2_18033) { Globals& G = *now_; 
double D9_18034 = (M_PI / 180.0); Value angle_18035 = (truthy(get(q2_18033, NM(15), SITE(20250))) ? Value(function(w1934, "", 1, {}, 2)) : get(global(NM(14), SITE(20248)), NM(1315), SITE(20249))); Value bend3_18036 = get(q2_18033, NM(438), SITE(20251));
if (truthy(({ Value t31077; t31077 = ({ const Value t31078 = bend3_18036; if (t31078.none()) goto L31076; get(t31078, NM(1316), SITE(20252)); }); L31076: t31077; }))) {
(void)(q2_18033 = ({ const Value t31082 = ({ const Value t31079 = bend3_18036; ({ const Value t31080[] = {({ Obj* t31081 = object(1); copyInto(t31081, q2_18033); Value{t31081}; })}; invoke(t31079, NM(1316), SITE(20253), t31080, uint32_t(1)); }); }); truthy(t31082) ? t31082 : q2_18033; }));
}
Value el2_18037 = ({ const Value t31083[] = {get(q2_18033, NM(324), SITE(20254)), Value((-18.0)), Value(65.0)}; call(G.clamp4_220, undefined, t31083, uint32_t(3)); }); Value half5_18038 = ({ const Value t31084 = get(q2_18033, NM(345), SITE(20255)); !t31084.none() ? t31084 : Value(1.0); }); Value t_18039 = ({ const Value t31085 = get(q2_18033, NM(122), SITE(20256)); !t31085.none() ? t31085 : Value(0.0); }); Value seed2_18040 = ({ const Value t31086 = get(q2_18033, NM(106), SITE(20257)); !t31086.none() ? t31086 : Value(1.0); }); Value az_18041 = ({ const Value t31087 = get(q2_18033, NM(327), SITE(20258)); !t31087.none() ? t31087 : Value(1.4); }); Value cloud2_18042 = ({ const Value t31088[] = {({ const Value t31089 = get(q2_18033, NM(186), SITE(20259)); !t31089.none() ? t31089 : Value(0.0); })}; call(G.clamp4_220, undefined, t31088, uint32_t(1)); }); Value rain2_18043 = ({ const Value t31090[] = {({ const Value t31091 = get(q2_18033, NM(103), SITE(20260)); !t31091.none() ? t31091 : Value(0.0); })}; call(G.clamp4_220, undefined, t31090, uint32_t(1)); }); Value sand3_18044 = ({ const Value t31092[] = {({ const Value t31093 = get(q2_18033, NM(189), SITE(20261)); !t31093.none() ? t31093 : Value(0.0); })}; call(G.clamp4_220, undefined, t31092, uint32_t(1)); }); Value wet7_18045 = ({ const Value t31094[] = {({ const Value t31095 = get(q2_18033, NM(488), SITE(20262)); !t31095.none() ? t31095 : Value(0.0); })}; call(G.clamp4_220, undefined, t31094, uint32_t(1)); }); Value white2_18046 = ({ const Value t31096[] = {({ const Value t31097 = get(q2_18033, NM(332), SITE(20263)); !t31097.none() ? t31097 : Value(0.0); })}; call(G.clamp4_220, undefined, t31096, uint32_t(1)); }); Value city4_18047 = ({ const Value t31098[] = {({ const Value t31099 = get(q2_18033, NM(389), SITE(20264)); !t31099.none() ? t31099 : Value(0.0); })}; call(G.clamp4_220, undefined, t31098, uint32_t(1)); }); Value arid_18048 = ({ const Value t31100[] = {({ const Value t31101 = get(q2_18033, NM(478), SITE(20265)); !t31101.none() ? t31101 : Value(0.0); })}; call(G.clamp4_220, undefined, t31100, uint32_t(1)); }); Value seen2_18049 = ({ const Value t31102 = get(q2_18033, NM(184), SITE(20266)); !t31102.none() ? t31102 : Value(30000.0); }); Value dim12_18050 = ({ const Value t31103[] = {({ const Value t31104 = get(q2_18033, NM(250), SITE(20267)); !t31104.none() ? t31104 : Value(0.0); })}; call(G.clamp4_220, undefined, t31103, uint32_t(1)); }); Value hail_18051 = ({ const Value t31105[] = {({ const Value t31106 = get(q2_18033, NM(1255), SITE(20268)); !t31106.none() ? t31106 : Value(0.0); })}; call(G.clamp4_220, undefined, t31105, uint32_t(1)); }); double snowy7_18052 = (num(rain2_18043) * num(({ const Value t31107[] = {({ const Value t31108 = get(q2_18033, NM(889), SITE(20269)); !t31108.none() ? t31108 : Value(0.0); })}; call(G.clamp4_220, undefined, t31107, uint32_t(1)); })));
double fog_18053 = ({ Value t31112 = ({ const Value t31109[] = {Value((1.0 - num(({ const Value t31110[] = {Value(std::log(Jmax(30.0, num(seen2_18049)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_223, undefined, t31110, uint32_t(3)); }))))}; call(G.clamp4_220, undefined, t31109, uint32_t(1)); }); (num(t31112) * (1.0 - (0.75 * num(({ const Value t31111[] = {sand3_18044, Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t31111, uint32_t(3)); }))))); }); double low9_18054 = ({ Value t31115 = ({ const Value t31113[] = {el2_18037, Value((-14.0)), Value((-8.0))}; call(G.ease_223, undefined, t31113, uint32_t(3)); }); (num(t31115) * (1.0 - num(({ const Value t31114[] = {el2_18037, Value(9.0), Value(22.0)}; call(G.ease_223, undefined, t31114, uint32_t(3)); })))); });
Value high4_18056 = ({ const Value t31116[] = {({ const Value t31122 = get(q2_18033, NM(428), SITE(20270)); !t31122.none() ? t31122 : Value(({ double t31121 = ({ Value t31119 = ({ const Value t31117[] = {f1935(1.0, seed2_18040, t_18039), Value((-0.45)), Value(0.85)}; call(G.ease_223, undefined, t31117, uint32_t(3)); }); (num(t31119) * num(({ const Value t31118[] = {cloud2_18042, Value(0.0), Value(0.22)}; call(G.ease_223, undefined, t31118, uint32_t(3)); }))); }); (t31121 * (1.0 - num(({ const Value t31120[] = {cloud2_18042, Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t31120, uint32_t(3)); })))); })); })}; call(G.clamp4_220, undefined, t31116, uint32_t(1)); }); Value gap3_18057 = ({ const Value t31123[] = {({ const Value t31125 = get(q2_18033, NM(303), SITE(20271)); !t31125.none() ? t31125 : ({ const Value t31124[] = {f1935(2.0, seed2_18040, t_18039), Value((-0.35)), Value(0.75)}; call(G.ease_223, undefined, t31124, uint32_t(3)); }); })}; call(G.clamp4_220, undefined, t31123, uint32_t(1)); }); double purple_18058 = (({ Value t31127 = ({ const Value t31126[] = {f1935(3.0, seed2_18040, t_18039), Value(0.1), Value(0.9)}; call(G.ease_223, undefined, t31126, uint32_t(3)); }); (num(t31127) * (1.0 - num(cloud2_18042))); }) * (1.0 - fog_18053));
Value h4_18059 = ({ const Value t31128[] = {Value(({ double t31133 = ({ double t31131 = (0.16 + (0.85 * num(({ const Value t31129 = get(q2_18033, NM(365), SITE(20272)); !t31129.none() ? t31129 : Value(0.2); })))); (t31131 + (({ double t31130 = (0.13 * num(half5_18038)); (t31130 + (0.2 * num(f1935(4.0, seed2_18040, t_18039)))); }) * low9_18054)); }); (t31133 - ({ double t31132 = (0.22 * num(wet7_18045)); (t31132 * (1.0 - num(rain2_18043))); })); }))}; call(G.clamp4_220, undefined, t31128, uint32_t(1)); }); Value d_18060 = ({ const Value t31134[] = {Value(({ double t31135 = (num(sand3_18044) * 1.6); (t31135 + ((num(arid_18048) * (0.16 + (0.16 * num(half5_18038)))) * low9_18054)); }))}; call(G.clamp4_220, undefined, t31134, uint32_t(1)); }); Value wa_18061 = listed({Value(({ double t31136 = (1.0 - num(h4_18059)); (t31136 * (1.0 - num(d_18060))); })), Value((num(h4_18059) * (1.0 - num(d_18060)))), d_18060});
{
Value at14_18151 = ({ const Value t31137[] = {G.SE_1617, el2_18037, G.W4_1640}; call(G.near4_1639, undefined, t31137, uint32_t(3)); }); Value w_18152 = listed({element(G.W4_1640, 0.0), element(G.W4_1640, 1.0), element(G.W4_1640, 2.0), element(G.W4_1640, 3.0)});
(void)({ const Value t31138 = G.SL_1658; ({ const Value t31139[] = {Value(0.0)}; invoke(t31138, NM(161), SITE(20273), t31139, uint32_t(1)); }); });
{ double a2_18153 = 0.0;
for (; (a2_18153 < 3.0); (a2_18153 = (a2_18153 + 1.0))) {
if (less(element(wa_18061, a2_18153), Value(0.001), 1)) {
{ double k_18154 = 0.0;
for (; (k_18154 < 4.0); (k_18154 = (k_18154 + 1.0))) {
{
double g_18155 = ({ Value t31142 = element(w_18152, k_18154); (num(t31142) * num(element(wa_18061, a2_18153))); }); double o_18156 = ({ double t31145 = ({ double t31144 = (num(add(Value(({ double t31143 = a2_18153; (t31143 * num(G.NS_1629)); })), at14_18151)) - 1.0); (t31144 + k_18154); }); (t31145 * G.ROW2_1632); });
if (truthy(g_18155)) {
{ double i_18157 = 0.0;
for (; ({ double t31147 = i_18157; (t31147 < G.ROW2_1632); }); (i_18157 = (i_18157 + 1.0))) {
(void)({ const Value t31148 = G.SL_1658; const Value t31149 = Value(i_18157); const Value t31150 = element(t31148, t31149); const Value t31151 = add(t31150, Value((g_18155 * num(({ Value t31152 = G.SKY_1621; element(t31152, (o_18156 + i_18157)); }))))); put(t31148, t31149, t31151); t31151; });
} }
}
}
} }
}
} }
}
Value sunG_18063 = f1936(G.SUN_1622, 4.0, 0.0, el2_18037, wa_18061); Value sun2_18064 = f1936(G.SUN_1622, 4.0, 1.0, el2_18037, wa_18061); Value sun9_18065 = f1936(G.SUN_1622, 4.0, 3.0, el2_18037, wa_18061); Value skyG_18066 = f1936(G.LUX_1623, 1.0, 0.0, el2_18037, wa_18061);
double through_18067 = ({ double t31154 = (({ double t31153 = ((1.0 - (0.75 * Jpow(num(cloud2_18042), 3.4))) * (1.0 - (0.45 * num(rain2_18043)))); (t31153 * (1.0 - (0.6 * num(sand3_18044)))); }) * (1.0 - (0.3 * fog_18053))); (t31154 * (1.0 - (0.5 * num(dim12_18050)))); }); Value moon3_18068 = ({ const Value t31155[] = {({ const Value t31156 = get(q2_18033, NM(325), SITE(20274)); !t31156.none() ? t31156 : Value(0.0); })}; call(G.clamp4_220, undefined, t31155, uint32_t(1)); }); double sunLux_18069 = ({ double t31159 = ({ double t31157 = Jpow(10.0, num(element(sunG_18063, 0.0))); (t31157 * Jmax(0.0, std::sin((num(el2_18037) * D9_18034)))); }); (t31159 * (1.0 - num(({ const Value t31158[] = {cloud2_18042, Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t31158, uint32_t(3)); })))); }); double skyLux_18070 = Jpow(10.0, num(element(skyG_18066, 0.0))); double lux_18071 = ({ double t31163 = (({ double t31162 = ((({ double t31160 = Jpow(10.0, num(element(sunG_18063, 0.0))); (t31160 * Jmax(0.0, std::sin((num(el2_18037) * D9_18034)))); }) + skyLux_18070) * through_18067); (t31162 + ({ double t31161 = (0.25 * num(moon3_18068)); (t31161 * (1.0 - (0.8 * num(cloud2_18042)))); })); }) + 0.002); (t31163 + (0.03 * num(city4_18047))); }); Value eel_18072 = ({ const Value t31164[] = {Value(std::log10(lux_18071))}; call(G.sunFor_1646, undefined, t31164, uint32_t(1)); });
Value L3_18073 = made(SHAPE(340), {el2_18037, Value(lux_18071), eel_18072, Value(fog_18053), high4_18056, gap3_18057, Value((1.0 - num(({ const Value t31165[] = {el2_18037, Value((-8.5)), Value((-1.0))}; call(G.ease_223, undefined, t31165, uint32_t(3)); })))), Value((1.0 - num(({ const Value t31166[] = {eel_18072, Value((-4.4)), Value(4.2)}; call(G.ease_223, undefined, t31166, uint32_t(3)); })))), ({ const Value t31167[] = {el2_18037, Value((-7.5)), Value(9.0)}; call(G.ease_223, undefined, t31167, uint32_t(3)); }), Value(0.0), Value(0.0), half5_18038, cloud2_18042});
(void)({ const double t31170 = ({ double t31169 = (num(moon3_18068) * (1.0 - num(({ const Value t31168[] = {el2_18037, Value((-7.0)), Value((-1.0))}; call(G.ease_223, undefined, t31168, uint32_t(3)); })))); (t31169 * (1.0 - (0.8 * num(cloud2_18042)))); }); set(L3_18073, NM(325), Value(t31170), SITE(20275)); t31170; });
(void)({ const double t31171 = (1.0 / (1.0 + (lux_18071 / 16.0))); set(L3_18073, NM(247), Value(t31171), SITE(20276)); t31171; });
(void)({ const double t31176 = ({ double t31175 = (({ Value t31174 = ({ const Value t31172[] = {el2_18037, Value((-0.6)), Value(9.0)}; call(G.ease_223, undefined, t31172, uint32_t(3)); }); (num(t31174) * (1.0 - (0.85 * num(({ const Value t31173[] = {cloud2_18042, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t31173, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_18053))); (t31175 * (1.0 - (0.8 * num(sand3_18044)))); }); set(L3_18073, NM(262), Value(t31176), SITE(20277)); t31176; });
(void)({ const double t31177 = (num(white2_18046) * num(get(L3_18073, NM(263), SITE(20278)))); set(L3_18073, NM(243), Value(t31177), SITE(20279)); t31177; });
double eve6_18074 = ({ double t31182 = ({ Value t31180 = ({ const Value t31178[] = {el2_18037, Value((-10.5)), Value((-7.5))}; call(G.ease_223, undefined, t31178, uint32_t(3)); }); (num(t31180) * (1.0 - num(({ const Value t31179[] = {el2_18037, Value(6.0), Value(13.0)}; call(G.ease_223, undefined, t31179, uint32_t(3)); })))); }); (t31182 * (1.0 - num(({ const Value t31181[] = {rain2_18043, Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t31181, uint32_t(3)); })))); }); Value deck4_18075 = ({ const Value t31183[] = {({ const Value t31184[] = {cloud2_18042, Value(0.45), Value(0.97)}; call(G.ease_223, undefined, t31184, uint32_t(3)); }), Value((0.88 * num(({ const Value t31185[] = {cloud2_18042, Value(0.66), Value(1.0)}; call(G.ease_223, undefined, t31185, uint32_t(3)); })))), Value(eve6_18074)}; call(G.mix3_221, undefined, t31183, uint32_t(3)); }); double gapE_18076 = Jmax(num(gap3_18057), ((0.55 * eve6_18074) * (1.0 - num(({ const Value t31186[] = {cloud2_18042, Value(0.88), Value(1.0)}; call(G.ease_223, undefined, t31186, uint32_t(3)); }))))); double slot_18077 = ({ double t31192 = ({ double t31190 = ({ double t31188 = (num(deck4_18075) * gapE_18076); (t31188 * (1.0 - (num(({ const Value t31187[] = {cloud2_18042, Value(0.93), Value(1.0)}; call(G.ease_223, undefined, t31187, uint32_t(3)); })) * 0.7))); }); (t31190 * num(({ const Value t31189[] = {el2_18037, Value((-7.0)), Value((-1.5))}; call(G.ease_223, undefined, t31189, uint32_t(3)); }))); }); (t31192 * (1.0 - num(({ const Value t31191[] = {el2_18037, Value(6.0), Value(13.0)}; call(G.ease_223, undefined, t31191, uint32_t(3)); })))); }); double glowOn_18078 = ({ Value t31195 = ({ const Value t31193[] = {el2_18037, Value((-4.5)), Value((-1.0))}; call(G.ease_223, undefined, t31193, uint32_t(3)); }); (num(t31195) * (1.0 - num(({ const Value t31194[] = {el2_18037, Value(3.0), Value(8.0)}; call(G.ease_223, undefined, t31194, uint32_t(3)); })))); }); double nightly2_18079 = (1.0 - num(({ const Value t31196[] = {el2_18037, Value((-10.0)), Value((-4.0))}; call(G.ease_223, undefined, t31196, uint32_t(3)); })));
double lowW_18080 = ({ Value t31199 = ({ const Value t31197[] = {el2_18037, Value((-10.5)), Value((-7.5))}; call(G.ease_223, undefined, t31197, uint32_t(3)); }); (num(t31199) * (1.0 - num(({ const Value t31198[] = {el2_18037, Value(6.0), Value(13.0)}; call(G.ease_223, undefined, t31198, uint32_t(3)); })))); }); Value LT_18081 = ((lowW_18080 > 0.0) ? ({ const Value t31200[] = {G.LOWE_1650, G.LOWC_1651, el2_18037}; call(G.curve_1641, undefined, t31200, uint32_t(3)); }) : null); Value mood_18082 = f1935(5.0, seed2_18040, t_18039); double hot3_18083 = ({ double t31202 = (0.94 + (0.2 * num(f1935(6.0, seed2_18040, t_18039)))); (t31202 - (0.07 * num(({ const Value t31201[] = {Value((-num(half5_18038))), Value((-0.4)), Value(0.4)}; call(G.ease_223, undefined, t31201, uint32_t(3)); })))); }); double rot_18084 = ((({ double t31207 = ({ double t31204 = (9.0 * num(mood_18082)); (t31204 - (13.0 * num(({ const Value t31203[] = {Value((-num(half5_18038))), Value((-0.4)), Value(0.4)}; call(G.ease_223, undefined, t31203, uint32_t(3)); })))); }); (t31207 - (5.0 * num(({ const Value t31205[] = {({ const Value t31206 = get(q2_18033, NM(365), SITE(20280)); !t31206.none() ? t31206 : Value(0.2); })}; call(G.clamp4_220, undefined, t31205, uint32_t(1)); })))); }) + 2.0) * D9_18034); double cr_18085 = std::cos(rot_18084); double sr_18086 = std::sin(rot_18084); double pure_18087 = ({ double t31223 = ({ double t31221 = ({ double t31219 = ({ double t31216 = ({ double t31214 = ({ Value t31212 = ({ const Value t31208[] = {({ const Value t31210 = get(q2_18033, NM(1320), SITE(20281)); !t31210.none() ? t31210 : ({ const Value t31209[] = {f1935(7.0, seed2_18040, t_18039), Value((-0.3)), Value(0.35)}; call(G.ease_223, undefined, t31209, uint32_t(3)); }); })}; call(G.clamp4_220, undefined, t31208, uint32_t(1)); }); (num(t31212) * num(({ const Value t31211[] = {el2_18037, Value((-11.0)), Value((-8.5))}; call(G.ease_223, undefined, t31211, uint32_t(3)); }))); }); (t31214 * (1.0 - num(({ const Value t31213[] = {el2_18037, Value((-0.8)), Value(1.4)}; call(G.ease_223, undefined, t31213, uint32_t(3)); })))); }); (t31216 * (1.0 - num(({ const Value t31215[] = {cloud2_18042, Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t31215, uint32_t(3)); })))); }); (t31219 * (1.0 - num(({ const Value t31217[] = {({ const Value t31218 = get(q2_18033, NM(365), SITE(20282)); !t31218.none() ? t31218 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t31217, uint32_t(3)); })))); }); (t31221 * (1.0 - num(({ const Value t31220[] = {Value(fog_18053), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t31220, uint32_t(3)); })))); }); (t31223 * (1.0 - num(({ const Value t31222[] = {rain2_18043, Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t31222, uint32_t(3)); })))); }); Value PT4_18088 = (truthy(({ const bool t31226 = (pure_18087 > 0.01); !t31226 ? Value(t31226) : LT_18081; })) ? ({ const Value t31224[] = {G.PUREE_1654, G.PUREC_1655, ({ const Value t31225[] = {el2_18037, Value((-9.5)), Value(1.5)}; call(G.clamp4_220, undefined, t31225, uint32_t(3)); })}; call(G.curve_1641, undefined, t31224, uint32_t(3)); }) : null);
double cityL_18089 = ({ double t31228 = ({ double t31227 = (num(city4_18047) * nightly2_18079); (t31227 * (0.05 + (0.085 * num(cloud2_18042)))); }); (t31228 * (1.0 - (0.4 * num(get(L3_18073, NM(325), SITE(20283)))))); }); double fogL_18090 = (0.5 * num(({ Value t31231 = ({ Value t31230 = G.SL_1658; element(t31230, ((({ double t31229 = (num(G.NV_1630) - 2.0); (t31229 * num(G.NA_1631)); }) * 3.0) + (5.0 * 3.0))); }); add(t31231, element(G.SL_1658, (5.0 * 3.0))); }))); Value sandL_18091 = ({ const Value t31232[] = {Value(fogL_18090), element(G.SL_1658, (5.0 * 3.0)), get(L3_18073, NM(263), SITE(20284))}; call(G.mix3_221, undefined, t31232, uint32_t(3)); });
double fresh4_18092 = ({ double t31243 = ({ double t31242 = ({ double t31240 = ({ double t31238 = ({ Value t31236 = ({ const Value t31233[] = {el2_18037, Value(5.0), Value(20.0)}; call(G.ease_223, undefined, t31233, uint32_t(3)); }); (num(t31236) * (1.0 - (0.8 * num(({ const Value t31234[] = {Value(((num(({ const Value t31235 = get(q2_18033, NM(365), SITE(20285)); !t31235.none() ? t31235 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_220, undefined, t31234, uint32_t(1)); }))))); }); (t31238 * (1.0 - num(({ const Value t31237[] = {Value(fog_18053), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t31237, uint32_t(3)); })))); }); (t31240 * (1.0 - num(({ const Value t31239[] = {sand3_18044, Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t31239, uint32_t(3)); })))); }); (t31242 * (1.0 - num(({ const Value t31241[] = {rain2_18043, Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t31241, uint32_t(3)); })))); }); (t31243 * (truthy(bend3_18036) ? 0.0 : 1.0)); });
{ double v_18167 = 0.0;
for (; ({ double t31245 = v_18167; less(Value(t31245), G.NV_1630, 0); }); (v_18167 = (v_18167 + 1.0))) {
{ double a2_18168 = 0.0;
for (; ({ double t31247 = a2_18168; less(Value(t31247), G.NA_1631, 0); }); (a2_18168 = (a2_18168 + 1.0))) {
{
double i_18169 = (({ double t31249 = ({ double t31248 = v_18167; (t31248 * num(G.NA_1631)); }); (t31249 + a2_18168); }) * 3.0); Value ve_18170 = ({ Value t31250 = G.VE_1618; element(t31250, v_18167); }); Value va_18171 = ({ Value t31251 = G.VA_1619; element(t31251, a2_18168); }); double near13_18172 = std::exp((-Jpow((num(va_18171) / 62.0), 2.0)));
Value l_18173 = element(G.SL_1658, i_18169); Value A3_18174 = element(G.SL_1658, (i_18169 + 1.0)); Value B12_18175 = element(G.SL_1658, (i_18169 + 2.0));
if ((purple_18058 > 0.01)) {
{
double p_18176 = ({ double t31256 = ({ double t31255 = ({ double t31254 = (purple_18058 * num(({ const Value t31252[] = {el2_18037, Value((-7.0)), Value((-4.6))}; call(G.ease_223, undefined, t31252, uint32_t(3)); }))); (t31254 * (1.0 - num(({ const Value t31253[] = {el2_18037, Value((-4.2)), Value((-2.0))}; call(G.ease_223, undefined, t31253, uint32_t(3)); })))); }); (t31255 * std::exp((-Jpow((num(va_18171) / 55.0), 2.0)))); }); (t31256 * std::exp((-Jpow(((num(ve_18170) - 15.0) / 11.0), 2.0)))); });
(void)(A3_18174 = add(A3_18174, Value((0.034 * p_18176))));
(void)(B12_18175 = Value((num(B12_18175) - (0.006 * p_18176))));
(void)(l_18173 = add(l_18173, Value((0.02 * p_18176))));
}
}
{
double p_18177 = (1.0 - (({ double t31259 = (0.4 * (1.0 - num(({ const Value t31257[] = {el2_18037, Value((-7.0)), Value((-1.0))}; call(G.ease_223, undefined, t31257, uint32_t(3)); })))); (t31259 + (0.22 * (1.0 - num(({ const Value t31258[] = {el2_18037, Value((-12.0)), Value((-7.0))}; call(G.ease_223, undefined, t31258, uint32_t(3)); }))))); }) * near13_18172));
(void)(A3_18174 = Value((num(A3_18174) * p_18177)));
(void)(B12_18175 = Value((num(B12_18175) * p_18177)));
}
if ((fresh4_18092 > 0.01)) {
{
double p_18178 = ({ double t31264 = ({ double t31262 = (fresh4_18092 * (1.0 + ({ double t31260 = (0.55 * num(cloud2_18042)); (t31260 * (1.0 - num(deck4_18075))); }))); (t31262 * (0.55 + (0.45 * num(({ const Value t31261[] = {ve_18170, Value(0.0), Value(9.0)}; call(G.ease_223, undefined, t31261, uint32_t(3)); }))))); }); (t31264 * (1.0 - ((0.45 * near13_18172) * num(({ const Value t31263[] = {Value((20.0 - num(ve_18170))), Value(0.0), Value(16.0)}; call(G.ease_223, undefined, t31263, uint32_t(3)); }))))); });
(void)(B12_18175 = Value((num(B12_18175) - (0.034 * p_18178))));
(void)(A3_18174 = Value((num(A3_18174) - (0.004 * p_18178))));
(void)(l_18173 = add(l_18173, Value((0.014 * p_18178))));
}
}
{
double p_18179 = ({ double t31265 = ((num(half5_18038) * low9_18054) * (0.35 + (0.65 * near13_18172))); (t31265 * std::exp(((-num(ve_18170)) / 16.0))); });
(void)(B12_18175 = add(B12_18175, Value((0.013 * p_18179))));
(void)(A3_18174 = add(A3_18174, Value((0.005 * p_18179))));
}
{
double p_18180 = ({ double t31269 = (({ Value t31268 = ({ const Value t31266[] = {el2_18037, Value((-10.5)), Value((-6.5))}; call(G.ease_223, undefined, t31266, uint32_t(3)); }); (num(t31268) * (1.0 - num(({ const Value t31267[] = {el2_18037, Value((-4.5)), Value((-1.5))}; call(G.ease_223, undefined, t31267, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_18172))); (t31269 * (1.0 - (0.7 * num(cloud2_18042)))); });
(void)(B12_18175 = Value((num(B12_18175) - (0.015 * p_18180))));
(void)(A3_18174 = Value(({ Value t31270 = A3_18174; (num(t31270) - ((0.008 * p_18180) * (0.4 + (0.6 * num(get(L3_18073, NM(326), SITE(20286))))))); })));
(void)(l_18173 = add(l_18173, Value((0.016 * p_18180))));
(void)(B12_18175 = Value(({ Value t31275 = B12_18175; (num(t31275) - ({ double t31274 = ({ double t31273 = (0.007 * num(({ const Value t31271[] = {el2_18037, Value((-15.0)), Value((-11.0))}; call(G.ease_223, undefined, t31271, uint32_t(3)); }))); (t31273 * (1.0 - num(({ const Value t31272[] = {el2_18037, Value((-10.0)), Value((-7.0))}; call(G.ease_223, undefined, t31272, uint32_t(3)); })))); }); (t31274 * (1.0 - num(deck4_18075))); })); })));
}
if (truthy(LT_18081)) {
{
Value n3_18181 = ({ Value t31276 = G.NEAR3_1652; element(t31276, a2_18168); }); double i0_18182 = (v_18167 * 3.0); double j0_18183 = (num(({ Value t31277 = G.NV_1630; add(t31277, Value(v_18167)); })) * 3.0); double a0_18185 = (num(f1937(1.0, LT_18081, j0_18183, i0_18182, n3_18181)) * hot3_18083); double b02_18186 = (num(f1937(2.0, LT_18081, j0_18183, i0_18182, n3_18181)) * hot3_18083); Value wm_18187 = ({ const Value t31278[] = {Value((0.5 + (9.0 * b02_18186)))}; call(G.clamp4_220, undefined, t31278, uint32_t(1)); }); double a1_18188 = ((a0_18185 * cr_18085) - (b02_18186 * sr_18086)); double b1_18189 = ((a0_18185 * sr_18086) + (b02_18186 * cr_18085));
(void)(l_18173 = ({ const Value t31279[] = {l_18173, f1937(0.0, LT_18081, j0_18183, i0_18182, n3_18181), Value(lowW_18080)}; call(G.mix3_221, undefined, t31279, uint32_t(3)); }));
(void)(A3_18174 = ({ const Value t31280[] = {A3_18174, ({ const Value t31281[] = {Value(a0_18185), Value(a1_18188), wm_18187}; call(G.mix3_221, undefined, t31281, uint32_t(3)); }), Value(lowW_18080)}; call(G.mix3_221, undefined, t31280, uint32_t(3)); }));
(void)(B12_18175 = ({ const Value t31282[] = {B12_18175, ({ const Value t31283[] = {Value(b02_18186), Value(b1_18189), wm_18187}; call(G.mix3_221, undefined, t31283, uint32_t(3)); }), Value(lowW_18080)}; call(G.mix3_221, undefined, t31282, uint32_t(3)); }));
if (truthy(PT4_18088)) {
{
double p_18191 = (pure_18087 * num(n3_18181));
(void)(l_18173 = ({ const Value t31284[] = {l_18173, element(PT4_18088, i0_18182), Value(p_18191)}; call(G.mix3_221, undefined, t31284, uint32_t(3)); }));
(void)(A3_18174 = ({ const Value t31285[] = {A3_18174, element(PT4_18088, (i0_18182 + 1.0)), Value(p_18191)}; call(G.mix3_221, undefined, t31285, uint32_t(3)); }));
(void)(B12_18175 = ({ const Value t31286[] = {B12_18175, element(PT4_18088, (i0_18182 + 2.0)), Value(p_18191)}; call(G.mix3_221, undefined, t31286, uint32_t(3)); }));
}
}
}
}
if (less(high4_18056, Value(0.01), 1)) {
{
double p_18192 = (num(high4_18056) * 0.35);
(void)(A3_18174 = Value((num(A3_18174) * (1.0 - (0.3 * p_18192)))));
(void)(B12_18175 = Value((num(B12_18175) * (1.0 - (0.5 * p_18192)))));
(void)(l_18173 = ({ Value t31287 = l_18173; add(t31287, Value(((0.03 * p_18192) * num(get(L3_18073, NM(263), SITE(20287)))))); }));
}
}
if (less(cloud2_18042, Value(0.02), 1)) {
{
double open11_18193 = ({ double t31289 = (slot_18077 * std::exp((-Jpow(((num(va_18171) - 0.0) / 75.0), 2.0)))); (t31289 * (1.0 - num(({ const Value t31288[] = {ve_18170, Value(1.2), Value(7.5)}; call(G.ease_223, undefined, t31288, uint32_t(3)); })))); }); double g_18194 = (1.0 - (({ double t31291 = (0.82 * num(deck4_18075)); (t31291 + ({ double t31290 = (0.28 * num(cloud2_18042)); (t31290 * (1.0 - num(deck4_18075))); })); }) * (1.0 - open11_18193))); Value lt_18195 = ({ Value t31294 = G.SL_1658; element(t31294, (({ double t31293 = ({ double t31292 = (num(G.NV_1630) - 2.0); (t31292 * num(G.NA_1631)); }); (t31293 + a2_18168); }) * 3.0)); }); Value lh_18196 = ({ Value t31295 = G.SL_1658; element(t31295, (a2_18168 * 3.0)); }); Value flat10_18197 = add(lt_18195, Value(({ double t31299 = (num(lh_18196) - num(lt_18195)); (t31299 * ({ double t31298 = (0.3 * num(cloud2_18042)); (t31298 + ({ double t31297 = ({ double t31296 = (num(l_18173) - num(lt_18195)); (t31296 / Jmax(0.02, (num(lh_18196) - num(lt_18195)))); }); (t31297 * (1.0 - (0.45 * num(cloud2_18042)))); })); })); })));
(void)(A3_18174 = Value((num(A3_18174) * g_18194)));
(void)(B12_18175 = Value(({ double t31301 = (num(B12_18175) * g_18194); (t31301 - ({ double t31300 = ((0.012 * num(deck4_18075)) * (1.0 - open11_18193)); (t31300 * num(get(L3_18073, NM(263), SITE(20288)))); })); })));
(void)(l_18173 = ({ const Value t31302[] = {l_18173, Value((num(flat10_18197) * (1.0 - (0.045 * num(deck4_18075))))), Value((1.0 - open11_18193))}; call(G.mix3_221, undefined, t31302, uint32_t(3)); }));
double under12_18198 = ({ double t31304 = (((((1.25 * num(deck4_18075)) * (1.0 - open11_18193)) * gapE_18076) * glowOn_18078) * (0.25 + (0.75 * near13_18172))); (t31304 * num(({ const Value t31303[] = {ve_18170, Value(2.0), Value(9.0)}; call(G.ease_223, undefined, t31303, uint32_t(3)); }))); });
(void)(A3_18174 = add(A3_18174, Value((0.026 * under12_18198))));
(void)(B12_18175 = add(B12_18175, Value((0.022 * under12_18198))));
(void)(l_18173 = ({ Value t31309 = l_18173; add(t31309, Value(((0.02 * under12_18198) - ({ double t31308 = ({ double t31306 = ((0.028 * num(deck4_18075)) * (1.0 - open11_18193)); (t31306 * num(({ const Value t31305[] = {el2_18037, Value((-5.0)), Value(2.0)}; call(G.ease_223, undefined, t31305, uint32_t(3)); }))); }); (t31308 * (1.0 - num(({ const Value t31307[] = {el2_18037, Value(6.0), Value(16.0)}; call(G.ease_223, undefined, t31307, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_18043, Value(0.02), 1)) {
(void)(l_18173 = Value(({ Value t31313 = l_18173; (num(t31313) - ({ double t31312 = ({ double t31311 = (0.05 * (num(rain2_18043) - snowy7_18052)); (t31311 * num(({ const Value t31310[] = {ve_18170, Value(3.0), Value(20.0)}; call(G.ease_223, undefined, t31310, uint32_t(3)); }))); }); (t31312 * num(get(L3_18073, NM(263), SITE(20289)))); })); })));
}
if (less(white2_18046, Value(0.02), 1)) {
{
double p_18199 = ({ double t31315 = ({ double t31314 = (num(white2_18046) * num(deck4_18075)); (t31314 * num(get(L3_18073, NM(263), SITE(20290)))); }); (t31315 * (1.0 - (0.5 * num(rain2_18043)))); });
(void)(l_18173 = ({ Value t31316 = l_18173; add(t31316, Value((((0.86 - num(l_18173)) * 0.52) * p_18199))); }));
(void)(A3_18174 = add(A3_18174, Value((0.004 * p_18199))));
(void)(B12_18175 = Value((num(B12_18175) - (0.006 * p_18199))));
}
}
if ((snowy7_18052 > 0.005)) {
{
(void)(l_18173 = ({ Value t31319 = l_18173; add(t31319, Value(({ double t31318 = ((0.035 * snowy7_18052) * num(get(L3_18073, NM(263), SITE(20291)))); (t31318 * num(({ const Value t31317[] = {ve_18170, Value(2.0), Value(20.0)}; call(G.ease_223, undefined, t31317, uint32_t(3)); }))); }))); }));
(void)(A3_18174 = Value((num(A3_18174) * (1.0 - (0.5 * snowy7_18052)))));
(void)(B12_18175 = Value((num(B12_18175) * (1.0 - (0.4 * snowy7_18052)))));
}
}
if ((cityL_18089 > 0.002)) {
{
double c2_18200 = (cityL_18089 * std::exp(({ double t31320 = (-num(ve_18170)); (t31320 / (5.0 + (13.0 * num(cloud2_18042)))); })));
(void)(l_18173 = add(l_18173, Value(c2_18200)));
(void)(A3_18174 = add(A3_18174, Value((0.13 * c2_18200))));
(void)(B12_18175 = add(B12_18175, Value((0.36 * c2_18200))));
}
}
if ((fog_18053 > 0.01)) {
{
Value pale2_18201 = ({ const Value t31321[] = {el2_18037, Value((-6.0)), Value(1.0)}; call(G.ease_223, undefined, t31321, uint32_t(3)); }); double sunny_18202 = ({ double t31322 = (std::exp((-Jpow((num(va_18171) / 60.0), 2.0))) * num(pale2_18201)); (t31322 * (1.0 - (0.8 * num(deck4_18075)))); }); double F6_18203 = ({ Value t31327 = ({ const Value t31323[] = {Value(fog_18053), Value(0.0), Value(0.55)}; call(G.ease_223, undefined, t31323, uint32_t(3)); }); (num(t31327) * (1.0 - ({ double t31326 = (0.32 * num(({ const Value t31324[] = {ve_18170, Value(3.0), Value(30.0)}; call(G.ease_223, undefined, t31324, uint32_t(3)); }))); (t31326 * (1.0 - num(({ const Value t31325[] = {Value(fog_18053), Value(0.55), Value(1.0)}; call(G.ease_223, undefined, t31325, uint32_t(3)); })))); }))); });
(void)(l_18173 = ({ const Value t31328[] = {l_18173, Value(({ double t31331 = ((fogL_18090 + (0.055 * sunny_18202)) + (0.02 * num(get(L3_18073, NM(263), SITE(20292))))); (t31331 + ({ double t31330 = (0.03 * num(({ const Value t31329[] = {ve_18170, Value(5.0), Value(40.0)}; call(G.ease_223, undefined, t31329, uint32_t(3)); }))); (t31330 * num(get(L3_18073, NM(263), SITE(20293)))); })); })), Value(F6_18203)}; call(G.mix3_221, undefined, t31328, uint32_t(3)); }));
(void)(A3_18174 = ({ const Value t31332[] = {A3_18174, Value(((num(element(G.SL_1658, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_18202) * low9_18054))), Value(F6_18203)}; call(G.mix3_221, undefined, t31332, uint32_t(3)); }));
(void)(B12_18175 = ({ const Value t31333[] = {B12_18175, Value((((-0.012) * (1.0 - sunny_18202)) + ((0.017 * sunny_18202) * low9_18054))), Value(F6_18203)}; call(G.mix3_221, undefined, t31333, uint32_t(3)); }));
}
}
if (less(sand3_18044, Value(0.02), 1)) {
{
Value F6_18204 = ({ const Value t31334[] = {sand3_18044, Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t31334, uint32_t(3)); });
(void)(l_18173 = ({ const Value t31335[] = {l_18173, Value(({ double t31339 = (num(sandL_18091) * num(({ const Value t31336[] = {Value(0.86), Value(0.93), get(L3_18073, NM(263), SITE(20294))}; call(G.mix3_221, undefined, t31336, uint32_t(3)); }))); (t31339 - ({ double t31338 = (0.05 * num(({ const Value t31337[] = {ve_18170, Value(2.0), Value(30.0)}; call(G.ease_223, undefined, t31337, uint32_t(3)); }))); (t31338 * num(get(L3_18073, NM(263), SITE(20295)))); })); })), F6_18204}; call(G.mix3_221, undefined, t31335, uint32_t(3)); }));
Value dl_18205 = ({ const Value t31340[] = {el2_18037, Value((-5.0)), Value(7.0)}; call(G.ease_223, undefined, t31340, uint32_t(3)); }); double sn_18206 = (std::exp((-Jpow((num(va_18171) / 50.0), 2.0))) * num(dl_18205));
(void)(l_18173 = ({ Value t31341 = l_18173; add(t31341, Value(((0.055 * sn_18206) * num(F6_18204)))); }));
(void)(A3_18174 = ({ const Value t31342[] = {A3_18174, Value(((0.006 + (0.013 * num(dl_18205))) + (0.004 * sn_18206))), F6_18204}; call(G.mix3_221, undefined, t31342, uint32_t(3)); }));
(void)(B12_18175 = ({ const Value t31343[] = {B12_18175, Value(((0.018 + (0.034 * num(dl_18205))) + (0.012 * sn_18206))), F6_18204}; call(G.mix3_221, undefined, t31343, uint32_t(3)); }));
}
}
if (less(dim12_18050, Value(0.005), 1)) {
{
(void)(l_18173 = Value(({ Value t31346 = l_18173; (num(t31346) * (1.0 - ({ double t31345 = (num(dim12_18050) * (0.13 + (0.13 * num(({ const Value t31344[] = {ve_18170, Value(1.5), Value(24.0)}; call(G.ease_223, undefined, t31344, uint32_t(3)); }))))); (t31345 * (0.25 + (0.75 * num(get(L3_18073, NM(263), SITE(20296)))))); }))); })));
(void)(A3_18174 = Value(({ Value t31348 = A3_18174; (num(t31348) - ({ double t31347 = (0.006 * num(dim12_18050)); (t31347 * num(get(L3_18073, NM(263), SITE(20297)))); })); })));
}
}
if (less(hail_18051, Value(0.005), 1)) {
{
(void)(A3_18174 = Value(({ Value t31350 = A3_18174; (num(t31350) - ({ double t31349 = (0.016 * num(hail_18051)); (t31349 * num(get(L3_18073, NM(263), SITE(20298)))); })); })));
(void)(B12_18175 = ({ Value t31352 = B12_18175; add(t31352, Value(({ double t31351 = (0.008 * num(hail_18051)); (t31351 * num(get(L3_18073, NM(263), SITE(20299)))); }))); }));
}
}
if (less(white2_18046, Value(0.02), 1)) {
{
double s2_18207 = ({ double t31355 = ({ double t31354 = (num(white2_18046) * low9_18054); (t31354 * (1.0 - num(({ const Value t31353[] = {ve_18170, Value(2.0), Value(16.0)}; call(G.ease_223, undefined, t31353, uint32_t(3)); })))); }); (t31355 * (1.0 - num(deck4_18075))); });
(void)(A3_18174 = add(A3_18174, Value((0.006 * s2_18207))));
(void)(l_18173 = ({ Value t31357 = l_18173; add(t31357, Value((({ double t31356 = (0.012 * num(white2_18046)); (t31356 * (1.0 - num(get(L3_18073, NM(263), SITE(20300))))); }) * num(cloud2_18042)))); }));
}
}
if (less(get(L3_18073, NM(325), SITE(20301)), Value(0.01), 1)) {
{
double m3_18208 = (0.5 * num(get(L3_18073, NM(325), SITE(20302))));
(void)(l_18173 = ({ const Value t31358[] = {l_18173, Value(({ Value t31360 = l_18173; Jmax(num(t31360), (0.215 + (0.09 * (1.0 - num(({ const Value t31359[] = {ve_18170, Value(0.3), Value(21.0)}; call(G.ease_223, undefined, t31359, uint32_t(3)); })))))); })), Value(m3_18208)}; call(G.mix3_221, undefined, t31358, uint32_t(3)); }));
(void)(A3_18174 = ({ const Value t31361[] = {A3_18174, Value((-0.006)), Value(m3_18208)}; call(G.mix3_221, undefined, t31361, uint32_t(3)); }));
(void)(B12_18175 = ({ const Value t31362[] = {B12_18175, Value((-0.027)), Value(m3_18208)}; call(G.mix3_221, undefined, t31362, uint32_t(3)); }));
}
}
(void)({ Value t31364 = G.SL_1658; ({ const Value t31363 = l_18173; put(t31364, Value(i_18169), t31363); t31363; }); });
(void)({ Value t31366 = G.SL_1658; ({ const Value t31365 = A3_18174; put(t31366, Value((i_18169 + 1.0)), t31365); t31365; }); });
(void)({ Value t31368 = G.SL_1658; ({ const Value t31367 = B12_18175; put(t31368, Value((i_18169 + 2.0)), t31367); t31367; }); });
}
} }
} }
Value round__18093 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_18209 = 0.0;
{ double v_18210 = 0.0;
for (; ({ double t31370 = v_18210; less(Value(t31370), G.NV_1630, 0); }); (v_18210 = (v_18210 + 1.0))) {
{
double u_18211 = Jmin(30.0, ({ Value t31374 = ({ Value t31372 = G.VE_1618; element(t31372, ({ double t31371 = (num(G.NV_1630) - 1.0); Jmin(t31371, (v_18210 + 1.0)); })); }); (num(t31374) - num(({ Value t31373 = G.VE_1618; element(t31373, Jmax(0.0, (v_18210 - 1.0))); }))); }));
{ double a2_18212 = 0.0;
for (; ({ double t31376 = a2_18212; less(Value(t31376), G.NA_1631, 0); }); (a2_18212 = (a2_18212 + 1.0))) {
{
double w_18213 = (u_18211 * ({ Value t31380 = ({ Value t31378 = G.VA_1619; element(t31378, ({ double t31377 = (num(G.NA_1631) - 1.0); Jmin(t31377, (a2_18212 + 1.0)); })); }); (num(t31380) - num(({ Value t31379 = G.VA_1619; element(t31379, Jmax(0.0, (a2_18212 - 1.0))); }))); })); double i_18214 = (({ double t31382 = ({ double t31381 = v_18210; (t31381 * num(G.NA_1631)); }); (t31382 + a2_18212); }) * 3.0);
(void)(n3_18209 = (n3_18209 + w_18213));
{ double e_18215 = 0.0;
for (; (e_18215 < 3.0); (e_18215 = (e_18215 + 1.0))) {
(void)({ const Value t31384 = round__18093; const Value t31385 = Value(e_18215); const Value t31386 = element(t31384, t31385); const Value t31387 = add(t31386, Value((w_18213 * num(({ Value t31388 = G.SL_1658; element(t31388, (i_18214 + e_18215)); }))))); put(t31384, t31385, t31387); t31387; });
} }
}
} }
}
} }
{ double e_18216 = 0.0;
for (; (e_18216 < 3.0); (e_18216 = (e_18216 + 1.0))) {
(void)({ const Value t31390 = round__18093; const Value t31391 = Value(e_18216); const Value t31392 = element(t31390, t31391); const double t31393 = (num(t31392) / n3_18209); put(t31390, t31391, Value(t31393)); t31393; });
} }
}
Value wide4_18094 = ({ const Value t31394 = get(q2_18033, NM(299), SITE(20303)); !t31394.none() ? t31394 : Value(1.0); }); Value lift6_18095 = ({ const Value t31395 = get(q2_18033, NM(645), SITE(20304)); !t31395.none() ? t31395 : Value(0.48); }); Value tex2_18096 = ({ const Value t31399 = ({ const Value t31398 = get(q2_18033, NM(1321), SITE(20305)); truthy(t31398) ? t31398 : ({ const Value t31396[] = {Value((({ double t31397 = G.TX_1656; (t31397 * G.TY_1657); }) * 4.0))}; construct(global(NM(510), SITE(20306)), t31396, uint32_t(1)); }); }); set(L3_18073, NM(1321), t31399, SITE(20307)); t31399; });
(void)({ const double t31400 = G.TX_1656; set(L3_18073, NM(1322), Value(t31400), SITE(20308)); t31400; });
(void)({ const double t31401 = G.TY_1657; set(L3_18073, NM(1323), Value(t31401), SITE(20309)); t31401; });

{ double x_18230 = 0.0;
for (; ({ double t31403 = x_18230; (t31403 < G.TX_1656); }); (x_18230 = (x_18230 + 1.0))) {
(void)({ double t31406 = (((({ double t31404 = x_18230; (t31404 / (G.TX_1656 - 1.0)); }) * 2.0) - 1.0) * num(wide4_18094)); Value t31407 = G.CO_1659; f1938(Value(t31406), t31407, (({ double t31405 = x_18230; (t31405 * num(G.NV_1630)); }) * 3.0), undefined, az_18041, angle_18035, D9_18034); });
} }

if (!truthy(get(q2_18033, NM(1324), SITE(20310)))) {
{ double y_18241 = 0.0;
for (; ({ double t31409 = y_18241; (t31409 < G.TY_1657); }); (y_18241 = (y_18241 + 1.0))) {
{
double ve_18242 = (std::atan(((1.0 - ({ double t31410 = y_18241; (t31410 / (G.TY_1657 - 1.0)); })) * num(lift6_18095))) / D9_18034); Value i_18243 = ({ const Value t31411[] = {G.VE_1618, Value(ve_18242), G.W4_1640}; call(G.near4_1639, undefined, t31411, uint32_t(3)); }); Value w0_18244 = element(G.W4_1640, 0.0); Value w1_18245 = element(G.W4_1640, 1.0); Value w2_18246 = element(G.W4_1640, 2.0); Value w3_18247 = element(G.W4_1640, 3.0);
{ double x_18248 = 0.0;
for (; ({ double t31413 = x_18248; (t31413 < G.TX_1656); }); (x_18248 = (x_18248 + 1.0))) {
{
double o_18249 = ({ double t31415 = (({ double t31414 = x_18248; (t31414 * num(G.NV_1630)); }) * 3.0); (t31415 + (num(i_18243) * 3.0)); }); double a2_18250 = (truthy(w0_18244) ? (o_18249 - 3.0) : o_18249); double z_18251 = (truthy(w3_18247) ? (o_18249 + 6.0) : o_18249); Value c2_18252 = ({ const Value t31416[] = {Value(({ double t31419 = ({ double t31418 = ({ double t31417 = (num(w0_18244) * num(element(G.CO_1659, a2_18250))); (t31417 + (num(w1_18245) * num(element(G.CO_1659, o_18249)))); }); (t31418 + (num(w2_18246) * num(element(G.CO_1659, (o_18249 + 3.0))))); }); (t31419 + (num(w3_18247) * num(element(G.CO_1659, z_18251)))); })), Value(({ double t31422 = ({ double t31421 = ({ double t31420 = (num(w0_18244) * num(element(G.CO_1659, (a2_18250 + 1.0)))); (t31420 + (num(w1_18245) * num(element(G.CO_1659, (o_18249 + 1.0))))); }); (t31421 + (num(w2_18246) * num(element(G.CO_1659, (o_18249 + 4.0))))); }); (t31422 + (num(w3_18247) * num(element(G.CO_1659, (z_18251 + 1.0))))); })), Value(({ double t31425 = ({ double t31424 = ({ double t31423 = (num(w0_18244) * num(element(G.CO_1659, (a2_18250 + 2.0)))); (t31423 + (num(w1_18245) * num(element(G.CO_1659, (o_18249 + 2.0))))); }); (t31424 + (num(w2_18246) * num(element(G.CO_1659, (o_18249 + 5.0))))); }); (t31425 + (num(w3_18247) * num(element(G.CO_1659, (z_18251 + 2.0))))); }))}; call(G.rgb5_1637, undefined, t31416, uint32_t(3)); }); double p_18253 = (({ double t31427 = ({ double t31426 = y_18241; (t31426 * G.TX_1656); }); (t31427 + x_18248); }) * 4.0);
(void)({ const Value t31428 = element(c2_18252, 0.0); put(tex2_18096, Value(p_18253), t31428); t31428; });
(void)({ const Value t31429 = element(c2_18252, 1.0); put(tex2_18096, Value((p_18253 + 1.0)), t31429); t31429; });
(void)({ const Value t31430 = element(c2_18252, 2.0); put(tex2_18096, Value((p_18253 + 2.0)), t31430); t31430; });
}
} }
}
} }
}

Value H_2_18100 = f1940(0.3); Value T_2_18101 = f1940(20.5);
(void)({ const Value t31432 = ({ Arr* t31431 = array(1); spread(t31431, H_2_18100); const Value t31431r = call(G.rgb5_1637, undefined, t31431->a, uint32_t(t31431->n)); keep(t31431); t31431r; }); set(L3_18073, NM(274), t31432, SITE(20311)); t31432; });
(void)({ const Value t31434 = ({ Arr* t31433 = array(1); spread(t31433, T_2_18101); const Value t31433r = call(G.rgb5_1637, undefined, t31433->a, uint32_t(t31433->n)); keep(t31433); t31433r; }); set(L3_18073, NM(13), t31434, SITE(20312)); t31434; });
(void)({ const Value t31436 = ({ Arr* t31435 = array(1); spread(t31435, f1940(45.0)); const Value t31435r = call(G.rgb5_1637, undefined, t31435->a, uint32_t(t31435->n)); keep(t31435); t31435r; }); set(L3_18073, NM(479), t31436, SITE(20313)); t31436; });
Value own__18102 = ({ const Value t31437 = G.SL_1658; invoke(t31437, NM(211), SITE(20314), nullptr, uint32_t(0)); }); Value co__18103 = ({ const Value t31438 = G.CO_1659; invoke(t31438, NM(211), SITE(20315), nullptr, uint32_t(0)); });
(void)({ const Value t31439 = Value(function(w1941, "", 1, {co__18103}, 2)); set(L3_18073, NM(348), t31439, SITE(20316)); t31439; });
Value one8_18104 = ({ const Value t31440[] = {Value((num(G.NV_1630) * 3.0))}; construct(global(NM(510), SITE(20317)), t31440, uint32_t(1)); });
(void)({ const Value t31441 = Value(function(w1942, "", 2, {one8_18104, own__18102, az_18041, angle_18035, Value(D9_18034)}, 2)); set(L3_18073, NM(321), t31441, SITE(20318)); t31441; });
Value own8_18105 = ({ const Value t31442[] = {G.OE_1643, G.OL_1644, el2_18037}; call(G.curve_1641, undefined, t31442, uint32_t(3)); });
double town__18106 = ({ double t31443 = (num(city4_18047) * nightly2_18079); (t31443 * (0.3 + (0.7 * num(cloud2_18042)))); });
double cw_18107 = ({ const double t31448 = ({ double t31447 = ({ double t31445 = ((lowW_18080 * (1.0 - (0.75 * num(deck4_18075)))) * (1.0 - (0.8 * fog_18053))); (t31445 * (1.0 - num(({ const Value t31444[] = {sand3_18044, Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t31444, uint32_t(3)); })))); }); (t31447 * (1.0 - num(({ const Value t31446[] = {rain2_18043, Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t31446, uint32_t(3)); })))); }); set(L3_18073, NM(619), Value(t31448), SITE(20319)); t31448; }); double cl_18108 = ({ double t31451 = (cw_18107 * (1.0 - (0.8 * num(arid_18048)))); (t31451 * (1.0 - ({ double t31450 = (0.7 * num(({ const Value t31449[] = {el2_18037, Value(0.5), Value(7.0)}; call(G.ease_223, undefined, t31449, uint32_t(3)); }))); (t31450 * (1.0 - num(deck4_18075))); }))); });
(void)({ const Value t31455 = ({ const Value t31452[] = {add(({ Value t31454 = element(own8_18105, 0.0); add(t31454, Value(({ double t31453 = (0.012 * num(white2_18046)); (t31453 * num(get(L3_18073, NM(326), SITE(20320)))); }))); }), Value((0.022 * town__18106))), Value((num(add(element(own8_18105, 1.0), Value((0.003 * town__18106)))) - (0.002 * cl_18108))), Value((num(add(element(own8_18105, 2.0), Value((0.008 * town__18106)))) - (0.015 * cl_18108)))}; call(G.rgb5_1637, undefined, t31452, uint32_t(3)); }); set(L3_18073, NM(78), t31455, SITE(20321)); t31455; });
{
double b_18263 = (cl_18108 * 0.62);
(void)({ const Value t31456 = f1943(H_2_18100, f1940(13.0), b_18263); set(L3_18073, NM(337), t31456, SITE(20322)); t31456; });
(void)({ const Value t31457 = Value(function(w1944, "", 1, {Value(b_18263)}, 2)); set(L3_18073, NM(1325), t31457, SITE(20323)); t31457; });
}
(void)({ const Value t31462 = ({ const Value t31458[] = {Value(({ Value t31459 = element(own8_18105, 3.0); (num(t31459) * (1.0 - (0.03 * num(cloud2_18042)))); })), Value(({ Value t31460 = element(own8_18105, 4.0); (num(t31460) * (1.0 - (0.5 * num(deck4_18075)))); })), Value(({ Value t31461 = element(own8_18105, 5.0); (num(t31461) * (1.0 - (0.5 * num(deck4_18075)))); }))}; call(G.rgb5_1637, undefined, t31458, uint32_t(3)); }); set(L3_18073, NM(48), t31462, SITE(20324)); t31462; });
if (less(get(L3_18073, NM(325), SITE(20325)), Value(0.01), 1)) {
(void)({ const Value t31464 = ({ const Value t31463[] = {get(L3_18073, NM(48), SITE(20326)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_18073, NM(325), SITE(20327)))))}; call(G.mixc2_1626, undefined, t31463, uint32_t(3)); }); set(L3_18073, NM(48), t31464, SITE(20328)); t31464; });
}
(void)({ const Value t31466 = ({ const Value t31465[] = {get(L3_18073, NM(48), SITE(20329)), get(L3_18073, NM(78), SITE(20330)), Value((0.3 * num(get(L3_18073, NM(326), SITE(20331)))))}; call(G.mixc2_1626, undefined, t31465, uint32_t(3)); }); set(L3_18073, NM(48), t31466, SITE(20332)); t31466; });
double spot6_18109 = ({ Value t31470 = ({ const Value t31467[] = {({ const Value t31468 = get(q2_18033, NM(826), SITE(20333)); !t31468.none() ? t31468 : Value(0.0); })}; call(G.clamp4_220, undefined, t31467, uint32_t(1)); }); (num(t31470) * (1.0 - num(({ const Value t31469[] = {rain2_18043, Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t31469, uint32_t(3)); })))); }); double cloudL_18110 = (num(cloud2_18042) * (1.0 - (0.92 * spot6_18109))); double clearSun_18111 = ({ double t31472 = ((1.0 - (num(deck4_18075) * (1.0 - (0.95 * spot6_18109)))) * (1.0 - fog_18053)); (t31472 * (1.0 - (0.85 * num(({ const Value t31471[] = {Value(cloudL_18110), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t31471, uint32_t(3)); }))))); }); double direct_18112 = (Jpow(10.0, num(element(sunG_18063, 0.0))) * clearSun_18111); double sL_18113 = Jmax(0.001, skyLux_18070); Value kSun_18115 = ({ const Value t31473[] = {Value(({ Value t31474 = element(sunG_18063, 1.0); (num(t31474) - num(element(G.T0_1648, 2.0))); })), Value(({ Value t31475 = element(sunG_18063, 2.0); (num(t31475) - num(element(G.T0_1648, 3.0))); })), Value((0.62 + (0.16 * cw_18107)))}; call(G.tintOf_1638, undefined, t31473, uint32_t(3)); }); Value sG_18116 = ({ const Value t31476[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t31477 = element(skyG_18066, 1.0); (num(t31477) - num(element(G.T0_1648, 0.0))); })), Value(({ Value t31478 = element(skyG_18066, 2.0); (num(t31478) - num(element(G.T0_1648, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_18075))) * (1.0 - fog_18053)))}; call(G.lerp3_1660, undefined, t31476, uint32_t(3)); }); double blue2_18117 = (({ double t31482 = ({ Value t31481 = ({ const Value t31479[] = {el2_18037, Value(2.5), Value(12.0)}; call(G.ease_223, undefined, t31479, uint32_t(3)); }); (num(t31481) * (1.0 - num(({ const Value t31480[] = {sand3_18044, Value(0.05), Value(0.5)}; call(G.ease_223, undefined, t31480, uint32_t(3)); })))); }); (t31482 * (1.0 - (0.56 * num(deck4_18075)))); }) * (1.0 - (0.5 * fog_18053))); Value kSky0_18118 = ({ const Value t31483[] = {({ const Value t31484[] = {Value((num(element(sG_18116, 0.0)) - (0.009 * blue2_18117))), Value((num(element(sG_18116, 1.0)) - (0.046 * blue2_18117))), Value(0.8)}; call(G.tintOf_1638, undefined, t31484, uint32_t(3)); }), ({ const Value t31485[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1638, undefined, t31485, uint32_t(3)); }), Value((0.8 * cl_18108))}; call(G.lerp3_1660, undefined, t31483, uint32_t(3)); });
double damp_18119 = ({ double t31486 = (((1.0 - (0.2 * cloudL_18110)) * (1.0 + (0.1 * spot6_18109))) * (1.0 - (0.12 * num(rain2_18043)))); (t31486 * (1.0 - (0.2 * num(dim12_18050)))); }); double b0_18120 = (num(({ const Value t31487[] = {Value(0.34), Value(0.92), ({ const Value t31488[] = {el2_18037, Value((-7.0)), Value(24.0)}; call(G.ease_223, undefined, t31488, uint32_t(3)); })}; call(G.mix3_221, undefined, t31487, uint32_t(3)); })) * damp_18119); double grey_18121 = ((0.1 + (0.15 * cloudL_18110)) - (0.06 * spot6_18109)); double share0_18122 = ({ double t31490 = (num(get(L3_18073, NM(263), SITE(20334))) * 0.95); (t31490 + ({ double t31489 = (0.15 + (0.16 * num(get(L3_18073, NM(325), SITE(20335))))); (t31489 * (1.0 - num(get(L3_18073, NM(263), SITE(20336))))); })); }); Value dusty2_18123 = ({ const Value t31491[] = {sand3_18044, Value(0.0), Value(0.7)}; call(G.ease_223, undefined, t31491, uint32_t(3)); });
double REF_18124 = 103.5; double G__18125 = ({ double t31493 = ((0.82 + (0.18 * num(({ const Value t31492[] = {Value((-num(el2_18037))), Value(0.0), Value(7.0)}; call(G.ease_223, undefined, t31492, uint32_t(3)); })))) * Jcbrt(damp_18119)); (t31493 * num(element(round__18093, 0.0))); }); Value landL_18126 = ({ const Value t31494[] = {get(L3_18073, NM(78), SITE(20337))}; call(G.lab_1636, undefined, t31494, uint32_t(1)); }); Value land0_18128 = element(({ const Value t31495[] = {element(landL_18126, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_1637, undefined, t31495, uint32_t(3)); }), 0.0); double dusk__18129 = ({ const double t31503 = ({ ({ const Value t31496 = round__18093; set(L3_18073, NM(15), t31496, SITE(20338)); t31496; }); (({ double t31502 = ({ Value t31499 = ({ const Value t31497[] = {el2_18037, Value((-11.0)), Value((-6.5))}; call(G.ease_223, undefined, t31497, uint32_t(3)); }); (num(t31499) * (1.0 - num(({ const Value t31498[] = {el2_18037, Value(2.0), Value(13.0)}; call(G.ease_223, undefined, t31498, uint32_t(3)); })))); }); (t31502 * num(({ const Value t31500[] = {Value((G__18125 / num(f1946(({ const Value t31501[] = {land0_18128, Value((REF_18124 * b0_18120)), Value(share0_18122)}; call(G.mix3_221, undefined, t31501, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_223, undefined, t31500, uint32_t(3)); }))); })); }); set(L3_18073, NM(635), Value(t31503), SITE(20339)); t31503; });
if ((dusk__18129 > 0.0)) {
(void)({ const Value t31506 = ({ const Value t31504[] = {({ const Value t31505[] = {element(landL_18126, 0.0), Value(Jmax(num(element(landL_18126, 0.0)), (0.8 * G__18125))), Value(dusk__18129)}; call(G.mix3_221, undefined, t31505, uint32_t(3)); }), element(landL_18126, 1.0), element(landL_18126, 2.0)}; call(G.rgb5_1637, undefined, t31504, uint32_t(3)); }); set(L3_18073, NM(78), t31506, SITE(20340)); t31506; });
}
Value share__18130 = ({ const Value t31507[] = {Value(share0_18122), Value(0.95), Value(dusk__18129)}; call(G.mix3_221, undefined, t31507, uint32_t(3)); }); Value land1_18131 = ({ const Value t31508[] = {land0_18128, element(({ const Value t31509[] = {Value(Jmax(num(element(landL_18126, 0.0)), (0.8 * G__18125))), Value(0.0), Value(0.0)}; call(G.rgb5_1637, undefined, t31509, uint32_t(3)); }), 0.0), Value(dusk__18129)}; call(G.mix3_221, undefined, t31508, uint32_t(3)); }); Value b__18132 = ({ const Value t31510[] = {Value(b0_18120), Value(Jmax(0.05, ({ double t31513 = ({ Value t31512 = element(({ const Value t31511[] = {Value(G__18125), Value(0.0), Value(0.0)}; call(G.rgb5_1637, undefined, t31511, uint32_t(3)); }), 0.0); (num(t31512) - ((1.0 - num(share__18130)) * num(land1_18131))); }); (t31513 / (num(share__18130) * REF_18124)); }))), Value(dusk__18129)}; call(G.mix3_221, undefined, t31510, uint32_t(3)); }); Value kSky_18133 = ((dusk__18129 > 0.0) ? ({ const Value t31514[] = {kSky0_18118, ({ const Value t31515[] = {Value((0.38 * num(element(round__18093, 1.0)))), Value((0.38 * num(element(round__18093, 2.0)))), Value(1.0)}; call(G.tintOf_1638, undefined, t31515, uint32_t(3)); }), Value((0.8 * dusk__18129))}; call(G.lerp3_1660, undefined, t31514, uint32_t(3)); }) : kSky0_18118);
double f0_18134 = f1945((direct_18112 * Jmax(0.0, std::sin((num(el2_18037) * D9_18034)))), sL_18113); double f1_18135 = f1945((direct_18112 * 0.8), (sL_18113 * 0.5)); Value warm15_18136 = ({ const Value t31516[] = {kSky_18133, kSun_18115, Value(Jmax((f0_18134 * 0.85), (((0.6 * num(({ const Value t31517[] = {el2_18037, Value((-0.5)), Value(6.0)}; call(G.ease_223, undefined, t31517, uint32_t(3)); }))) * cw_18107) * clearSun_18111)))}; call(G.lerp3_1660, undefined, t31516, uint32_t(3)); }); Value lit6_18137 = ({ const Value t31518[] = {kSky_18133, kSun_18115, Value(f1_18135)}; call(G.lerp3_1660, undefined, t31518, uint32_t(3)); }); Value cool_18138 = kSky_18133;
double lowly_18139 = (1.0 - num(({ const Value t31519[] = {el2_18037, Value(14.0), Value(30.0)}; call(G.ease_223, undefined, t31519, uint32_t(3)); }))); Value bare6_18140 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_18142 = f1947(warm15_18136, 1.0, b__18132, bare6_18140); Value M1_18143 = f1947(lit6_18137, (1.0 + ((0.22 * f1_18135) * lowly_18139)), b__18132, bare6_18140); Value M22_18144 = f1947(cool_18138, (1.0 - ((0.16 * f1_18135) * lowly_18139)), b__18132, bare6_18140); Value land_18145 = get(L3_18073, NM(78), SITE(20341));

(void)({ const Value t31520 = Value(function(w1949, "", 1, {M0_18142, Value(grey_18121), land_18145, dusty2_18123, share__18130}, 2)); set(L3_18073, NM(267), t31520, SITE(20342)); t31520; });
(void)({ const Value t31521 = Value(function(w1950, "", 1, {M1_18143, Value(grey_18121), land_18145, dusty2_18123, share__18130}, 2)); set(L3_18073, NM(204), t31521, SITE(20343)); t31521; });
(void)({ const Value t31522 = Value(function(w1951, "", 1, {M22_18144, Value(grey_18121), land_18145, dusty2_18123, share__18130}, 2)); set(L3_18073, NM(315), t31522, SITE(20344)); t31522; });
(void)({ const double t31526 = ({ double t31525 = ((clearSun_18111 * lowW_18080) * num(({ const Value t31523[] = {el2_18037, Value((-1.6)), Value(2.2)}; call(G.ease_223, undefined, t31523, uint32_t(3)); }))); (t31525 * (1.0 - num(({ const Value t31524[] = {el2_18037, Value(8.0), Value(20.0)}; call(G.ease_223, undefined, t31524, uint32_t(3)); })))); }); set(L3_18073, NM(1326), Value(t31526), SITE(20345)); t31526; });
(void)({ const Value t31527 = Value(function(w1952, "", 1, {L3_18073}, 2)); set(L3_18073, NM(377), t31527, SITE(20346)); t31527; });
Value S03_18147 = listed({({ const Value t31528[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t31529[] = {el2_18037, Value((-1.0)), Value(7.0)}; call(G.ease_223, undefined, t31529, uint32_t(3)); }))))}; call(G.mix3_221, undefined, t31528, uint32_t(3)); }), Value((num(({ const Value t31530[] = {element(sunG_18063, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_220, undefined, t31530, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t31531[] = {element(sunG_18063, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_220, undefined, t31531, uint32_t(3)); })) * 0.95))});
{
double w_18284 = ({ double t31536 = ({ Value t31534 = ({ const Value t31532[] = {el2_18037, Value((-10.0)), Value((-7.0))}; call(G.ease_223, undefined, t31532, uint32_t(3)); }); (num(t31534) * (1.0 - num(({ const Value t31533[] = {el2_18037, Value(6.0), Value(12.0)}; call(G.ease_223, undefined, t31533, uint32_t(3)); })))); }); (t31536 * (1.0 - num(({ const Value t31535[] = {sand3_18044, Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t31535, uint32_t(3)); })))); }); Value u_18285 = ({ const Value t31537[] = {el2_18037, Value((-2.6)), Value(7.0)}; call(G.ease_223, undefined, t31537, uint32_t(3)); }); double hu_18286 = (num(({ const Value t31538[] = {Value(36.0), Value(84.0), u_18285}; call(G.mix3_221, undefined, t31538, uint32_t(3)); })) * D9_18034); Value C5_18287 = ({ const Value t31539[] = {Value(0.185), Value(0.105), u_18285}; call(G.mix3_221, undefined, t31539, uint32_t(3)); });
(void)({ const Value t31545 = ({ const Value t31540[] = {Value((num(({ const Value t31541[] = {element(S03_18147, 0.0), ({ const Value t31542[] = {Value(0.7), Value(0.92), u_18285}; call(G.mix3_221, undefined, t31542, uint32_t(3)); }), Value(w_18284)}; call(G.mix3_221, undefined, t31541, uint32_t(3)); })) - (0.1 * fog_18053))), Value((num(({ const Value t31543[] = {element(S03_18147, 1.0), Value((num(C5_18287) * std::cos(hu_18286))), Value(w_18284)}; call(G.mix3_221, undefined, t31543, uint32_t(3)); })) * (1.0 - (0.7 * fog_18053)))), Value((num(({ const Value t31544[] = {element(S03_18147, 2.0), Value((num(C5_18287) * std::sin(hu_18286))), Value(w_18284)}; call(G.mix3_221, undefined, t31544, uint32_t(3)); })) * (1.0 - (0.7 * fog_18053))))}; call(G.rgb5_1637, undefined, t31540, uint32_t(3)); }); set(L3_18073, NM(231), t31545, SITE(20347)); t31545; });
}
(void)({ const Value t31549 = ({ const Value t31546 = L3_18073; ({ const Value t31547[] = {Value(std::tan(num(({ const Value t31548[] = {az_18041, Value((-1.2)), Value(1.2)}; call(G.clamp4_220, undefined, t31548, uint32_t(3)); })))), Value(1.2)}; invoke(t31546, NM(321), SITE(20348), t31547, uint32_t(2)); }); }); set(L3_18073, NM(314), t31549, SITE(20349)); t31549; });
(void)({ const double t31550 = ((low9_18054 * (1.0 - (0.8 * num(deck4_18075)))) * (1.0 - (0.6 * fog_18053))); set(L3_18073, NM(1318), Value(t31550), SITE(20350)); t31550; });
double free4_18148 = (1.0 - (num(({ const Value t31551[] = {cloud2_18042, Value(0.55), Value(0.98)}; call(G.ease_223, undefined, t31551, uint32_t(3)); })) * (1.0 - (0.9 * gapE_18076))));
(void)({ const Value t31558 = listed({Value((({ Value t31554 = ({ const Value t31552[] = {el2_18037, Value((-3.8)), Value((-0.4))}; call(G.ease_223, undefined, t31552, uint32_t(3)); }); (num(t31554) * (1.0 - num(({ const Value t31553[] = {el2_18037, Value(2.5), Value(8.0)}; call(G.ease_223, undefined, t31553, uint32_t(3)); })))); }) * free4_18148)), Value((({ Value t31557 = ({ const Value t31555[] = {el2_18037, Value((-4.6)), Value((-2.2))}; call(G.ease_223, undefined, t31555, uint32_t(3)); }); (num(t31557) * (1.0 - num(({ const Value t31556[] = {el2_18037, Value(3.0), Value(9.0)}; call(G.ease_223, undefined, t31556, uint32_t(3)); })))); }) * free4_18148))}); set(L3_18073, NM(1206), t31558, SITE(20351)); t31558; });
(void)({ const Value t31559 = Value(function(w1953, "", 3, {one8_18104, own__18102, sun9_18065, sun2_18064, L3_18073, az_18041, angle_18035, el2_18037, Value(fog_18053), deck4_18075, rain2_18043, Value(low9_18054), Value(cw_18107), mood_18082, half5_18038, Value(D9_18034)}, 2)); set(L3_18073, NM(186), t31559, SITE(20352)); t31559; });
{
double hu_18309 = (num(({ Value t31562 = ({ const Value t31560[] = {Value(4.0), Value(58.0), ({ const Value t31561[] = {el2_18037, Value((-3.0)), Value(7.0)}; call(G.ease_223, undefined, t31561, uint32_t(3)); })}; call(G.mix3_221, undefined, t31560, uint32_t(3)); }); add(t31562, Value((6.0 * num(mood_18082)))); })) * D9_18034); double C5_18310 = (0.085 + (0.02 * num(({ const Value t31563[] = {el2_18037, Value((-3.0)), Value(0.0)}; call(G.ease_223, undefined, t31563, uint32_t(3)); }))));
(void)({ const Value t31566 = ({ const Value t31564[] = {Value((0.74 - (0.06 * num(({ const Value t31565[] = {Value((-num(el2_18037))), Value((-1.0)), Value(3.0)}; call(G.ease_223, undefined, t31565, uint32_t(3)); }))))), Value((C5_18310 * std::cos(hu_18309))), Value((C5_18310 * std::sin(hu_18309)))}; call(G.rgb5_1637, undefined, t31564, uint32_t(3)); }); set(L3_18073, NM(616), t31566, SITE(20353)); t31566; });
(void)({ const double t31572 = (({ double t31571 = ({ Value t31569 = ({ const Value t31567[] = {el2_18037, Value((-3.6)), Value((-0.8))}; call(G.ease_223, undefined, t31567, uint32_t(3)); }); (num(t31569) * (1.0 - num(({ const Value t31568[] = {el2_18037, Value(6.0), Value(12.0)}; call(G.ease_223, undefined, t31568, uint32_t(3)); })))); }); (t31571 * (1.0 - (num(({ const Value t31570[] = {cloud2_18042, Value(0.55), Value(0.95)}; call(G.ease_223, undefined, t31570, uint32_t(3)); })) * (1.0 - (0.8 * gapE_18076))))); }) * (1.0 - fog_18053)); set(L3_18073, NM(615), Value(t31572), SITE(20354)); t31572; });
}
{
double e_18311 = (Jmax(num(el2_18037), 1.2) * D9_18034); double len2_18312 = Jmin(16.0, (1.0 / std::tan(e_18311)));
(void)({ const Value t31574 = made(SHAPE(341), {Value(((-std::sin(num(az_18041))) * len2_18312)), Value(((-std::cos(num(az_18041))) * len2_18312)), Value(len2_18312), ({ const Value t31573[] = {Value((0.35 + (0.03 * num(el2_18037))))}; call(G.clamp4_220, undefined, t31573, uint32_t(1)); })}); set(L3_18073, NM(1035), t31574, SITE(20355)); t31574; });
(void)({ const double t31576 = (((clearSun_18111 * low9_18054) * num(({ const Value t31575[] = {el2_18037, Value((-1.2)), Value(1.5)}; call(G.ease_223, undefined, t31575, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_18041)))))); set(L3_18073, NM(206), Value(t31576), SITE(20356)); t31576; });
(void)({ const double t31577 = std::sin(num(az_18041)); set(L3_18073, NM(84), Value(t31577), SITE(20357)); t31577; });
(void)({ const double t31579 = (clearSun_18111 * num(({ const Value t31578[] = {el2_18037, Value((-0.8)), Value(3.0)}; call(G.ease_223, undefined, t31578, uint32_t(3)); }))); set(L3_18073, NM(282), Value(t31579), SITE(20358)); t31579; });
}
(void)({ const double t31580 = f1_18135; set(L3_18073, NM(1327), Value(t31580), SITE(20359)); t31580; });
(void)({ const double t31581 = Jmod((Jmod(num(t_18039), 24.0) + 24.0), 24.0); set(L3_18073, NM(102), Value(t31581), SITE(20360)); t31581; });
(void)({ const Value t31582 = Value(function(w1954, "", 2, {L3_18073}, 2)); set(L3_18073, NM(269), t31582, SITE(20361)); t31582; });
(void)({ const Value t31583 = Value(function(w1955, "", 1, {L3_18073}, 2)); set(L3_18073, NM(101), t31583, SITE(20362)); t31583; });
(void)({ const Value t31584 = Value(function(w1956, "", 1, {L3_18073}, 2)); set(L3_18073, NM(264), t31584, SITE(20363)); t31584; });
if (truthy(({ Value t31586; t31586 = ({ const Value t31587 = bend3_18036; if (t31587.none()) goto L31585; get(t31587, NM(1328), SITE(20364)); }); L31585: t31586; }))) {
(void)({ const Value t31588 = bend3_18036; ({ const Value t31589[] = {L3_18073, q2_18033}; invoke(t31588, NM(1328), SITE(20365), t31589, uint32_t(2)); }); });
}
return L3_18073;
}
// function 53913
Value w1956(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18073 = c.fn->held_()[0];  Value r_18319 = c[0]; 
return Value(({ Value t31733 = ({ const Value t31728 = L3_18073; ({ const Value t31729[] = {r_18319, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t31728, NM(101), SITE(20374), t31729, uint32_t(4)); }); }); (num(t31733) * (1.0 - ({ double t31732 = (0.75 * num(({ const Value t31730[] = {get(L3_18073, NM(102), SITE(20375)), Value((0.5 + (num(r_18319) * 0.3))), Value((0.6 + (num(r_18319) * 0.3)))}; call(G.ease_223, undefined, t31730, uint32_t(3)); }))); (t31732 * (1.0 - num(({ const Value t31731[] = {get(L3_18073, NM(102), SITE(20376)), Value(4.9), Value(5.0)}; call(G.ease_223, undefined, t31731, uint32_t(3)); })))); }))); }));
}
// halo2 54265
Value f1964(Value K_18483, Value x_18484, double y_18485, double r_18486, Value col_18487, double a2_18488) { 
(void)(a2_18488 = ({ double t31951 = a2_18488; (t31951 * num(get(K_18483, NM(1000), SITE(20538)))); }));
if (((a2_18488 < 0.012) || (r_18486 < 2.0))) {
return undefined;
}
const Value t31952 = K_18483; needObject(t31952); Value c2_18489 = get(t31952, NM(128), SITE(20539)); Value css12_18490 = get(t31952, NM(233), SITE(20540)); Value g_18491 = ({ const Value t31953 = c2_18489; ({ const Value t31954[] = {x_18484, Value(y_18485), Value(0.0), x_18484, Value(y_18485), Value(r_18486)}; invoke(t31953, NM(42), SITE(20541), t31954, uint32_t(6)); }); });
(void)({ const Value t31955 = g_18491; ({ const Value t31956[] = {Value(0.0), ({ const Value t31957[] = {col_18487, Value(a2_18488)}; call(css12_18490, undefined, t31957, uint32_t(2)); })}; invoke(t31955, NM(43), SITE(20542), t31956, uint32_t(2)); }); });
(void)({ const Value t31958 = g_18491; ({ const Value t31959[] = {Value(0.16), ({ const Value t31960[] = {col_18487, Value((a2_18488 * 0.52))}; call(css12_18490, undefined, t31960, uint32_t(2)); })}; invoke(t31958, NM(43), SITE(20543), t31959, uint32_t(2)); }); });
(void)({ const Value t31961 = g_18491; ({ const Value t31962[] = {Value(0.45), ({ const Value t31963[] = {col_18487, Value((a2_18488 * 0.16))}; call(css12_18490, undefined, t31963, uint32_t(2)); })}; invoke(t31961, NM(43), SITE(20544), t31962, uint32_t(2)); }); });
(void)({ const Value t31964 = g_18491; ({ const Value t31965[] = {Value(1.0), ({ const Value t31966[] = {col_18487, Value(0.0)}; call(css12_18490, undefined, t31966, uint32_t(2)); })}; invoke(t31964, NM(43), SITE(20545), t31965, uint32_t(2)); }); });
(void)({ const Value t31967 = g_18491; set(c2_18489, NM(25), t31967, SITE(20546)); t31967; });
(void)({ const Value t31968 = c2_18489; ({ const Value t31969[] = {Value((num(x_18484) - r_18486)), Value((y_18485 - r_18486)), Value((r_18486 * 2.0)), Value((r_18486 * 2.0))}; invoke(t31968, NM(44), SITE(20547), t31969, uint32_t(4)); }); });
return undefined;
}
// H6 55892
Value f1997(double q2_19051, Box* PY_18604, Box* land_18585, Value z_19036, Value z2_19038, double u_19044, Box* yh_18600, Box* H0_18597, Box* f3_18588, Box* dz_18580) { Globals& G = *now_; 
return ({ const Value t33943[] = {Value(f2217(({ const Value t33944 = land_18585->v; ({ const Value t33945[] = {Value(q2_19051), z_19036}; invoke(t33944, NM(53), SITE(21942), t33945, uint32_t(2)); }); }), z_19036, yh_18600, H0_18597, f3_18588, dz_18580)), Value(f2217(({ const Value t33946 = land_18585->v; ({ const Value t33947[] = {Value(q2_19051), z2_19038}; invoke(t33946, NM(53), SITE(21943), t33947, uint32_t(2)); }); }), z2_19038, yh_18600, H0_18597, f3_18588, dz_18580)), Value(u_19044)}; call(G.mix3_221, undefined, t33943, uint32_t(3)); });
}
// function 56236
Value w2027(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34520 = c2_18567->v; invoke(t34520, NM(161), SITE(22231), nullptr, uint32_t(0)); });
}
// stroll2 57407
Value f2099(Value q2_19864, Value reach7_19865, Value speed_19866, Value look7_19867, Value pet2_19868, Value friend_19869, Box* time_18582, Box* folk3_18771, Box* animal_18773, Box* note2_18671, Box* c2_18567, Box* PX_18603, Value box10_18568, Box* right_18602, Box* WX_18625, Box* f3_18588, Box* dz_18580, Box* PY_18604, Value world_18569, Box* land_18585, Box* tone3_18666, Box* L3_18624, Box* line8_18662, Box* airy2_18664, Box* carX_18598, Box* s2_18590, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* v_18577, Box* vel_18576, Box* k_18587, Box* H0_18597, Box* yh_18600, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* lives_18767, Box* herd_18775, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { 
double T5_19870 = ((num(reach7_19865) * 2.0) / num(speed_19866)); double u_19871 = Jmod(num(({ double t36311 = (num(time_18582->v) / T5_19870); add(Value(t36311), ({ const Value t36309 = q2_19864; ({ const Value t36310[] = {Value(1.0)}; invoke(t36309, NM(126), SITE(23286), t36310, uint32_t(1)); }); })); })), 2.0); double go4_19872 = ((u_19871 < 1.0) ? u_19871 : (2.0 - u_19871)); double dir_19873 = ((u_19871 < 1.0) ? 1.0 : (-1.0)); Value X13_19874 = ({ Value t36312 = get(q2_19864, NM(77), SITE(23287)); add(t36312, Value((((go4_19872 - 0.5) * 2.0) * num(reach7_19865)))); }); double walk5_19875 = ({ double t36313 = ((((go4_19872 * num(reach7_19865)) * 2.0) / 0.72) * M_PI); (t36313 * (truthy(get(look7_19867, NM(135), SITE(23289))) ? (1.0 / num(get(look7_19867, NM(135), SITE(23288)))) : 1.0)); });
(void)({ Value t36315 = get(q2_19864, NM(108), SITE(23290)); f2097(X13_19874, t36315, ({ Obj* t36314 = object(5); copyInto(t36314, look7_19867); t36314->put(NM(111), Value(walk5_19875)); t36314->put(NM(114), Value(dir_19873)); t36314->put(NM(921), pet2_19868); t36314->put(NM(49), add(Value(700000.0), get(q2_19864, NM(110), SITE(23291)))); Value{t36314}; }), note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, time_18582, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
if (truthy(friend_19869)) {
(void)({ double t36317 = (num(X13_19874) - (dir_19873 * 1.1)); Value t36318 = get(q2_19864, NM(108), SITE(23292)); f2097(Value(t36317), t36318, ({ Obj* t36316 = object(5); copyInto(t36316, friend_19869); t36316->put(NM(111), Value((walk5_19875 + 1.0))); t36316->put(NM(114), Value(dir_19873)); t36316->put(NM(135), Value(0.97)); t36316->put(NM(49), add(Value(800000.0), get(q2_19864, NM(110), SITE(23293)))); Value{t36316}; }), note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, time_18582, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
}
if (truthy(pet2_19868)) {
(void)({ Value t36322 = add(X13_19874, Value((dir_19873 * 1.5))); Value t36323 = get(q2_19864, NM(108), SITE(23294)); f2100(pet2_19868, t36322, t36323, made(SHAPE(399), {Value(dir_19873), Value((walk5_19875 * 1.8)), ({ Value t36321 = listed({TX(1817), TX(1818), TX(1819)}); element(t36321, double(i32((num(({ const Value t36319 = q2_19864; ({ const Value t36320[] = {Value(6.0)}; invoke(t36319, NM(126), SITE(23295), t36320, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_18582->v) * 5.0))}), note2_18671, c2_18567, PX_18603, box10_18568, right_18602, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, airy2_18664, time_18582, line8_18662, WX_18625, here3_18595, carX_18598, s2_18590, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
}
return undefined;
}
Value w2099(const Call& c) { (void)c; Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_18568 = c.fn->held_()[6]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_18570 = c.fn->held_()[20]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2099(c[0], c[1], c[2], c[3], c[4], c[5], time_18582, folk3_18771, animal_18773, note2_18671, c2_18567, PX_18603, box10_18568, right_18602, WX_18625, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, line8_18662, airy2_18664, carX_18598, s2_18590, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, lives_18767, herd_18775, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)); }
// function 57975
Value w2149(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t37156 = c2_18567->v; invoke(t37156, NM(161), SITE(23772), nullptr, uint32_t(0)); });
}
// far_ 58471
Value f2182(Value q2_20428, Box* L3_18624, Value z_20407, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
return ({ const Value t37869[] = {({ const Value t37870[] = {q2_20428, get(L3_18624->v, NM(231), SITE(24240)), Value((0.3 * num(get(L3_18624->v, NM(206), SITE(24241)))))}; call(G.mixc2_1626, undefined, t37870, uint32_t(3)); }), get(L3_18624->v, NM(274), SITE(24242)), Value((less(z_20407, Value(52.0), 1) ? f2234(z_20407, st4_18570, here3_18595) : 0.0))}; call(G.mixc2_1626, undefined, t37869, uint32_t(3)); });
}
// function 60789
Value w2381(const Call& c) { (void)c;     Value q2_21482 = c[0]; 
return Value(equal(get(q2_21482, NM(56), SITE(25473)), TX(52)));
}
// joint2 62018
Value f2390(Value name_21520, Value front6_21521, Value tow_21522, Value can5_21523) { Globals& G = *now_; 
const Value t39777 = listOf(get(front6_21521, NM(436), SITE(25482))); Value x_21524 = element(t39777, 0.0); Value t_21525 = ({ Obj* t39778 = object(5); copyInto(t39778, tow_21522); t39778->put(NM(532), Value((num(get(tow_21522, NM(532), SITE(25483))) - num(x_21524)))); t39778->put(NM(533), Value((num(get(tow_21522, NM(533), SITE(25484))) - num(x_21524)))); t39778->put(NM(4), ({ const Value t39779 = get(tow_21522, NM(4), SITE(25485)); ({ const Value t39780[] = {Value(function(w2391, "", 1, {x_21524}, 2))}; invoke(t39779, NM(16), SITE(25486), t39780, uint32_t(1)); }); })); t39778->put(NM(534), listed({Value((num(element(get(tow_21522, NM(534), SITE(25487)), 0.0)) - num(x_21524))), element(get(tow_21522, NM(534), SITE(25488)), 1.0)})); Value{t39778}; });
for (Walk t39781(G.KEYS2_1878); t39781.next();) { Value k_21528 = t39781.now();
if (equal(Value(kindOf(element(t_21525, k_21528))), TX(100))) {
(void)({ const Value t39783 = ({ const Value t39782[] = {element(t_21525, k_21528), Value((-num(x_21524)))}; call(G.slide2_1877, undefined, t39782, uint32_t(2)); }); put(t_21525, k_21528, t39783); t39783; });
}
}
(void)({ const Value t39784[] = {front6_21521}; call(G.ready5_1879, undefined, t39784, uint32_t(1)); });
(void)({ const Value t39785[] = {t_21525}; call(G.ready5_1879, undefined, t39785, uint32_t(1)); });
(void)({ const Value t39787 = G.JOINT_726; const Value t39788 = name_21520; Value t39786 = element(t39787, t39788); if (!truthy(t39786)) { t39786 = Value(function(w2392, "", 0, {front6_21521, t_21525}, 2)); put(t39787, t39788, t39786); } t39786; });
if (truthy(can5_21523)) {
(void)({ const Value t39790 = G.CAN_755; const Value t39791 = name_21520; Value t39789 = element(t39790, t39791); if (!truthy(t39789)) { t39789 = can5_21523; put(t39790, t39791, t39789); } t39789; });
}
return undefined;
}
// function 62273
Value w2396(const Call& c) { Globals& G = *now_; (void)c;   const Value o_21543 = c.fn->held_()[0]; const Value q2_21546 = c.fn->held_()[1]; const Value K_21542 = c.fn->held_()[2]; const Value z_21544 = c.fn->held_()[3];  Value c2_21547 = c[0]; Value dim12_21548 = c[1]; Value x02_21549 = c[2]; 
(void)({ const Value t39826 = c2_21547; ({ const Value t39827[] = {Value((-num(x02_21549))), Value(0.0)}; invoke(t39826, NM(180), SITE(25523), t39827, uint32_t(2)); }); });
(void)({ const Value t39833 = ({ const Value t39828[] = {({ const Value t39829[] = {(equal(({ Value t39831; t39831 = ({ const Value t39832 = get(o_21543, NM(267), SITE(25525)); if (t39832.none()) goto L39830; element(t39832, 0.0); }); L39830: t39831; }), TX(1341)) ? get(o_21543, NM(267), SITE(25524)) : TX(1882))}; call(G.hexed_1880, undefined, t39829, uint32_t(1)); })}; call(dim12_21548, undefined, t39828, uint32_t(1)); }); set(c2_21547, NM(25), t39833, SITE(25526)); t39833; });
(void)({ const Value t39834 = c2_21547; ({ const Value t39835[] = {element(q2_21546, 0.0)}; invoke(t39834, NM(161), SITE(25527), t39835, uint32_t(1)); }); });
(void)({ const Value t39836 = c2_21547; ({ const Value t39837[] = {element(q2_21546, 0.0)}; invoke(t39836, NM(163), SITE(25528), t39837, uint32_t(1)); }); });
if ((({ Value t39838 = get(K_21542, NM(181), SITE(25529)); (num(t39838) / num(add(z_21544, get(K_21542, NM(285), SITE(25530))))); }) > 5.0)) {
{
(void)({ const Value t39839 = c2_21547; const Value t39841 = get(t39839, NM(162), SITE(25531)); const double t39842 = (num(t39841) * 0.7); set(t39839, NM(162), Value(t39842), SITE(25532)); t39842; });
(void)({ const Value t39843 = c2_21547; const Value t39845 = get(t39843, NM(45), SITE(25533)); const double t39846 = (num(t39845) * 0.5); set(t39843, NM(45), Value(t39846), SITE(25534)); t39846; });
(void)({ const Value t39847 = c2_21547; ({ const Value t39848[] = {element(q2_21546, 1.0)}; invoke(t39847, NM(163), SITE(25535), t39848, uint32_t(1)); }); });
(void)({ const Value t39849 = c2_21547; const Value t39851 = get(t39849, NM(45), SITE(25536)); const double t39852 = (num(t39851) / 0.5); set(t39849, NM(45), Value(t39852), SITE(25537)); t39852; });
}
}
return undefined;
}
// function 64021
Value w2463(const Call& c) { (void)c;     Value R3_22033 = c[0]; 
return Value((truthy(get(R3_22033, NM(47), SITE(26154))) ? 1.0 : 0.0));
}
// P14 71836
Value f2653(Value l_23353, Value c2_23324, Value x_23343, double m3_23344, Value PY_23336, Value base10_23345, double z_23339) { 
(void)({ const Value t43785 = l_23353; ({ const Value t43786[] = {Value(function(w2654, "", 2, {c2_23324, x_23343, Value(m3_23344), PY_23336, base10_23345, Value(z_23339)}, 2))}; invoke(t43785, NM(21), SITE(27912), t43786, uint32_t(1)); }); });
return undefined;
}
// path4 73123
Value f2707(double a0_23764, double a1_23765, double v0_23766, double v1_23767, Value c2_23718, Value l1_23747, Value r12_23748, Value l2_23749, Value r22_23750, Value ya_23751, Value yb_23752, Value yc_23753, Value yd_23754) { 
(void)({ const Value t44499 = c2_23718; invoke(t44499, NM(159), SITE(28385), nullptr, uint32_t(0)); });
(void)({ const Value t44500 = c2_23718; ({ Arr* t44501 = array(1); spread(t44501, f2706(a0_23764, v0_23766, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)); const Value t44501r = invoke(t44500, NM(166), SITE(28386), t44501->a, uint32_t(t44501->n)); keep(t44501); t44501r; }); });
(void)({ const Value t44502 = c2_23718; ({ Arr* t44503 = array(1); spread(t44503, f2706(a1_23765, v0_23766, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)); const Value t44503r = invoke(t44502, NM(165), SITE(28387), t44503->a, uint32_t(t44503->n)); keep(t44503); t44503r; }); });
(void)({ const Value t44504 = c2_23718; ({ Arr* t44505 = array(1); spread(t44505, f2706(a1_23765, v1_23767, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)); const Value t44505r = invoke(t44504, NM(165), SITE(28388), t44505->a, uint32_t(t44505->n)); keep(t44505); t44505r; }); });
(void)({ const Value t44506 = c2_23718; ({ Arr* t44507 = array(1); spread(t44507, f2706(a0_23764, v1_23767, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)); const Value t44507r = invoke(t44506, NM(165), SITE(28389), t44507->a, uint32_t(t44507->n)); keep(t44507); t44507r; }); });
(void)({ const Value t44508 = c2_23718; invoke(t44508, NM(164), SITE(28390), nullptr, uint32_t(0)); });
return undefined;
}
// r 73182
Value f2712(double n4_23803, double e_23804, Value o_23785) { Globals& G = *now_; if (missing(e_23804)) e_23804 = 0.0; 
return ({ const Value t44613[] = {get(o_23785, NM(106), SITE(28457)), Value(n4_23803), Value(e_23804)}; call(G.hash_224, undefined, t44613, uint32_t(3)); });
}
// function 73266
Value w2719(const Call& c) { (void)c;   const Value stacks2_23833 = c.fn->held_()[0]; const bool isles2_23832 = truthy(c.fn->held_()[1]);  Value q2_23850 = c[0]; 
return ({ const Value t44665 = (truthy(stacks2_23833) ? get(q2_23850, NM(1552), SITE(28489)) : (isles2_23832 ? get(q2_23850, NM(1292), SITE(28490)) : get(q2_23850, NM(1553), SITE(28491)))); truthy(t44665) ? t44665 : Value(0.0); });
}
// water3 73377
Value f2730(Value K_23934) { Globals& G = *now_; 
const Value t44814 = K_23934; needObject(t44814); Value c2_23935 = get(t44814, NM(128), SITE(28561)); Value L3_23936 = get(t44814, NM(171), SITE(28562)); Value world_23937 = get(t44814, NM(119), SITE(28563)); Value PX_23938 = get(t44814, NM(296), SITE(28564)); Value PY_23939 = get(t44814, NM(297), SITE(28565)); Value css12_23940 = get(t44814, NM(233), SITE(28566)); Value mixc16_23941 = get(t44814, NM(234), SITE(28567)); Value tone3_23942 = get(t44814, NM(284), SITE(28568)); Value box10_23943 = get(t44814, NM(82), SITE(28569)); Value right_23944 = get(t44814, NM(300), SITE(28570)); Value f3_23945 = get(t44814, NM(181), SITE(28571)); Value dz_23946 = get(t44814, NM(285), SITE(28572)); Value R3_23947 = get((less(({ Value t44818; t44818 = ({ const Value t44820 = get(({ Value t44819 = get(K_23934, NM(372), SITE(28577)); element(t44819, get(K_23934, NM(373), SITE(28578))); }), NM(421), SITE(28579)); if (t44820.none()) goto L44817; get(t44820, NM(422), SITE(28580)); }); L44817: t44818; }), Value(1.0), 1) ? ({ Value t44815 = get(K_23934, NM(372), SITE(28573)); element(t44815, get(K_23934, NM(373), SITE(28574))); }) : ({ Value t44816 = get(K_23934, NM(372), SITE(28575)); element(t44816, get(K_23934, NM(375), SITE(28576))); })), NM(421), SITE(28581)); Value top2_23948 = Value(array()); double step4_23949 = 8.0;
bool any2_23950 = false;
{ double i_23959 = std::floor((num(({ Value t44825 = get(K_23934, NM(77), SITE(28582)); add(t44825, Value((({ double t44824 = ({ double t44823 = (num(get(box10_23943, NM(7), SITE(28583))) - 20.0); (t44823 - num(({ const Value t44822[] = {get(K_23934, NM(77), SITE(28584)), Value(300.0)}; call(PX_23938, undefined, t44822, uint32_t(2)); }))); }); (t44824 * num(add(Value(300.0), dz_23946))); }) / num(f3_23945)))); })) / step4_23949)); Value x_23960 = Value((-9000000000.0));
for (; ({ Value t44826 = x_23960; less(t44826, add(right_23944, Value(20.0)), 2); }); (i_23959 = (i_23959 + 1.0))) {
{
(void)(x_23960 = ({ const Value t44827[] = {Value((i_23959 * step4_23949)), Value(300.0)}; call(PX_23938, undefined, t44827, uint32_t(2)); }));
Value zf_23961 = Value(300.0);
{ double e_23962 = 0.0;
for (; (e_23962 < 2.0); (e_23962 = (e_23962 + 1.0))) {
(void)(zf_23961 = ({ const Value t44829[] = {world_23937, ({ Value t44833 = get(K_23934, NM(77), SITE(28585)); add(t44833, Value((({ double t44832 = ({ Value t44831 = x_23960; (num(t44831) - num(({ const Value t44830[] = {get(K_23934, NM(77), SITE(28586)), Value(30.0)}; call(PX_23938, undefined, t44830, uint32_t(2)); }))); }); (t44832 * num(add(zf_23961, dz_23946))); }) / num(f3_23945)))); })}; call(G.far2_475, undefined, t44829, uint32_t(2)); }));
} }
if (less(({ const Value t44834 = world_23937; ({ const Value t44835[] = {({ Value t44839 = get(K_23934, NM(77), SITE(28587)); add(t44839, Value((({ double t44838 = ({ Value t44837 = x_23960; (num(t44837) - num(({ const Value t44836[] = {get(K_23934, NM(77), SITE(28588)), Value(30.0)}; call(PX_23938, undefined, t44836, uint32_t(2)); }))); }); (t44838 * num(add(Value(120.0), dz_23946))); }) / num(f3_23945)))); })}; invoke(t44834, NM(40), SITE(28589), t44835, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_23961 = Value(78.0));
}
if (less(zf_23961, Value(84.0), 1)) {
(void)(any2_23950 = true);
}
(void)({ const Value t44840 = top2_23948; ({ const Value t44841[] = {listed({x_23960, ({ const Value t44842[] = {get(R3_23947, NM(422), SITE(28590)), zf_23961}; call(PY_23939, undefined, t44842, uint32_t(2)); })})}; invoke(t44840, NM(2), SITE(28591), t44841, uint32_t(1)); }); });
}
} }
if (!any2_23950) {
return undefined;
}
Value y12_23951 = ({ const Value t44843[] = {get(R3_23947, NM(422), SITE(28592)), Value(78.0)}; call(PY_23939, undefined, t44843, uint32_t(2)); }); double y02_23952 = num(({ const Value t44844 = global(NM(14), SITE(28593)); ({ Arr* t44845 = array(1); spread(t44845, ({ const Value t44846 = top2_23948; ({ const Value t44847[] = {Value(function(w2731, "", 1, {}, 2))}; invoke(t44846, NM(16), SITE(28594), t44847, uint32_t(1)); }); })); const Value t44845r = invoke(t44844, NM(287), SITE(28595), t44845->a, uint32_t(t44845->n)); keep(t44845); t44845r; }); })); Value g_23953 = ({ const Value t44848 = c2_23935; ({ const Value t44849[] = {Value(0.0), Value(y02_23952), Value(0.0), Value(Jmax(num(y12_23951), (y02_23952 + 4.0)))}; invoke(t44848, NM(265), SITE(28596), t44849, uint32_t(4)); }); }); Value wood4_23954 = ({ const Value t44850[] = {({ const Value t44851[] = {Value(500.0), ({ const Value t44852 = L3_23936; ({ const Value t44853[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t44852, NM(267), SITE(28597), t44853, uint32_t(1)); }); })}; call(tone3_23942, undefined, t44851, uint32_t(2)); }), get(L3_23936, NM(78), SITE(28598)), Value(0.3)}; call(mixc16_23941, undefined, t44850, uint32_t(3)); }); Value sky2_23955 = ({ const Value t44854[] = {get(L3_23936, NM(13), SITE(28599)), get(L3_23936, NM(274), SITE(28600)), Value(0.7)}; call(mixc16_23941, undefined, t44854, uint32_t(3)); }); Value deep4_23956 = ({ const Value t44855[] = {sky2_23955, ({ const Value t44856 = L3_23936; ({ const Value t44857[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t44856, NM(267), SITE(28601), t44857, uint32_t(1)); }); }), Value(0.42)}; call(mixc16_23941, undefined, t44855, uint32_t(3)); });
(void)({ const Value t44858 = g_23953; ({ const Value t44859[] = {Value(0.0), ({ const Value t44860[] = {({ const Value t44861[] = {wood4_23954, deep4_23956, Value(0.3)}; call(mixc16_23941, undefined, t44861, uint32_t(3)); })}; call(css12_23940, undefined, t44860, uint32_t(1)); })}; invoke(t44858, NM(43), SITE(28602), t44859, uint32_t(2)); }); });
(void)({ const Value t44862 = g_23953; ({ const Value t44863[] = {Value(0.28), ({ const Value t44864[] = {({ const Value t44865[] = {wood4_23954, deep4_23956, Value(0.75)}; call(mixc16_23941, undefined, t44865, uint32_t(3)); })}; call(css12_23940, undefined, t44864, uint32_t(1)); })}; invoke(t44862, NM(43), SITE(28603), t44863, uint32_t(2)); }); });
(void)({ const Value t44866 = g_23953; ({ const Value t44867[] = {Value(0.7), ({ const Value t44868[] = {deep4_23956}; call(css12_23940, undefined, t44868, uint32_t(1)); })}; invoke(t44866, NM(43), SITE(28604), t44867, uint32_t(2)); }); });
(void)({ const Value t44869 = g_23953; ({ const Value t44870[] = {Value(1.0), ({ const Value t44871[] = {({ const Value t44872[] = {deep4_23956, get(L3_23936, NM(78), SITE(28605)), Value(0.3)}; call(mixc16_23941, undefined, t44872, uint32_t(3)); })}; call(css12_23940, undefined, t44871, uint32_t(1)); })}; invoke(t44869, NM(43), SITE(28606), t44870, uint32_t(2)); }); });
(void)f2732(c2_23935, top2_23948, y12_23951);
(void)({ const Value t44873 = g_23953; set(c2_23935, NM(25), t44873, SITE(28607)); t44873; });
(void)({ const Value t44874 = c2_23935; invoke(t44874, NM(161), SITE(28608), nullptr, uint32_t(0)); });
(void)f178(K_23934, 0.7);
(void)({ const Value t44875 = c2_23935; invoke(t44875, NM(159), SITE(28609), nullptr, uint32_t(0)); });
(void)({ const Value t44876 = top2_23948; ({ const Value t44877[] = {Value(function(w2733, "", 2, {c2_23935}, 2))}; invoke(t44876, NM(21), SITE(28610), t44877, uint32_t(1)); }); });
(void)({ const Value t44880 = ({ const Value t44878[] = {({ const Value t44879[] = {get(K_23934, NM(48), SITE(28611)), wood4_23954, Value(0.3)}; call(mixc16_23941, undefined, t44879, uint32_t(3)); }), Value(0.6)}; call(css12_23940, undefined, t44878, uint32_t(2)); }); set(c2_23935, NM(158), t44880, SITE(28612)); t44880; });
(void)({ const double t44881 = 0.9; set(c2_23935, NM(162), Value(t44881), SITE(28613)); t44881; });
(void)({ const Value t44882 = c2_23935; invoke(t44882, NM(163), SITE(28614), nullptr, uint32_t(0)); });
(void)({ const Value t44883 = c2_23935; invoke(t44883, NM(31), SITE(28615), nullptr, uint32_t(0)); });
(void)f2732(c2_23935, top2_23948, y12_23951);
(void)({ const Value t44884 = c2_23935; invoke(t44884, NM(290), SITE(28616), nullptr, uint32_t(0)); });
(void)({ const Value t44885[] = {K_23934, made(SHAPE(438), {get(R3_23947, NM(422), SITE(28617)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5944, undefined, t44885, uint32_t(2)); });
(void)({ const Value t44886 = c2_23935; invoke(t44886, NM(159), SITE(28618), nullptr, uint32_t(0)); });
double T4_23958 = (num(get(K_23934, NM(123), SITE(28619))) * 0.5);
for (Walk t44887(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t44887.next();) { Value zz_23969 = t44887.now();
{
double G16_23970 = (46.0 + (num(zz_23969) * 0.2)); double m3_23971 = (num(f3_23945) / num(add(zz_23969, dz_23946))); Value y_23972 = ({ const Value t44888[] = {get(R3_23947, NM(422), SITE(28620)), zz_23969}; call(PY_23939, undefined, t44888, uint32_t(2)); });
{ double i_23973 = (std::floor(((({ Value t44890 = get(K_23934, NM(77), SITE(28621)); (num(t44890) - ((40.0 * num(zz_23969)) / 30.0)); }) - T4_23958) / G16_23970)) - 1.0);
for (; ({ double t44892 = i_23973; (t44892 <= (std::ceil(((num(({ Value t44891 = get(K_23934, NM(77), SITE(28622)); add(t44891, Value(((60.0 * num(zz_23969)) / 30.0))); })) - T4_23958) / G16_23970)) + 1.0)); }); (i_23973 = (i_23973 + 1.0))) {
{
if (less(({ const Value t44893[] = {get(world_23937, NM(106), SITE(28623)), Value(1460.0), Value(i_23973), zz_23969}; call(G.hash_224, undefined, t44893, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_23974 = ((num(({ double t44895 = i_23973; add(Value(t44895), ({ const Value t44894[] = {get(world_23937, NM(106), SITE(28624)), Value(1461.0), Value(i_23973), zz_23969}; call(G.hash_224, undefined, t44894, uint32_t(4)); })); })) * G16_23970) + T4_23958); Value x_23975 = ({ const Value t44896[] = {Value(X_23974), zz_23969}; call(PX_23938, undefined, t44896, uint32_t(2)); }); double w_23976 = ((1.6 + (5.0 * num(({ const Value t44897[] = {get(world_23937, NM(106), SITE(28625)), Value(1462.0), Value(i_23973), zz_23969}; call(G.hash_224, undefined, t44897, uint32_t(4)); })))) * m3_23971);
if ((less(x_23975, Value((num(get(box10_23943, NM(7), SITE(28626))) - 60.0)), 0) || less(x_23975, add(right_23944, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t44898 = c2_23935; ({ const Value t44899[] = {add(x_23975, Value(w_23976)), y_23972}; invoke(t44898, NM(166), SITE(28627), t44899, uint32_t(2)); }); });
(void)({ const Value t44900 = c2_23935; ({ const Value t44901[] = {x_23975, y_23972, Value(w_23976), Value(Jmax(0.9, (0.2 * m3_23971))), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t44900, NM(160), SITE(28628), t44901, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t44906 = ({ const Value t44902[] = {({ const Value t44903[] = {({ const Value t44904 = L3_23936; ({ const Value t44905[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t44904, NM(267), SITE(28629), t44905, uint32_t(1)); }); }), get(L3_23936, NM(78), SITE(28630)), Value(0.25)}; call(mixc16_23941, undefined, t44903, uint32_t(3)); }), Value(0.9)}; call(css12_23940, undefined, t44902, uint32_t(2)); }); set(c2_23935, NM(25), t44906, SITE(28631)); t44906; });
(void)({ const Value t44907 = c2_23935; invoke(t44907, NM(161), SITE(28632), nullptr, uint32_t(0)); });
(void)({ const Value t44908 = c2_23935; invoke(t44908, NM(38), SITE(28633), nullptr, uint32_t(0)); });
return undefined;
}
// function 73538
Value w2749(const Call& c) { (void)c;     Value q2_24110 = c[0]; 
return Value((truthy(get(q2_24110, NM(1292), SITE(28841))) ? 1.0 : 0.0));
}
// function 75980
Value w2822(const Call& c) { (void)c;   const double fl_24814 = num(c.fn->held_()[0]);  Value __24817 = c[0]; Value e_24818 = c[1]; 
return listed({listed({Value((2.0 + (num(e_24818) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_24818) * 3.6))), Value(((fl_24814 * 3.3) + 1.5))})});
}
// function 76058
Value w2832(const Call& c) { Globals& G = *now_; (void)c;   const Value r_24907 = c.fn->held_()[0]; Box* i_24905 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G16_24898 = num(c.fn->held_()[2]); const double X_24906 = num(c.fn->held_()[3]);  Value K2_24913 = c[0]; Value P14_24914 = c[1]; 
(void)({ const double t47013 = 0.9; set(get(K2_24913, NM(128), SITE(29791)), NM(162), Value(t47013), SITE(29792)); t47013; });
(void)({ Value t47015 = ({ const Value t47014[] = {K2_24913}; call(G.near6_2235, undefined, t47014, uint32_t(1)); }); f2815(K2_24913, P14_24914, r_24907, t47015, num(i_24905->v), G16_24898, X_24906); });
return undefined;
}
// fronts11 83395
Value f2922(Value K_25764) { Globals& G = *now_; 
const Value t48719 = K_25764; needObject(t48719); Value world_25765 = get(t48719, NM(119), SITE(30789)); Value right_25766 = get(t48719, NM(300), SITE(30790)); Value box10_25767 = get(t48719, NM(82), SITE(30791)); Value PX_25768 = get(t48719, NM(296), SITE(30792)); Value PY_25769 = get(t48719, NM(297), SITE(30793)); Value f3_25770 = get(t48719, NM(181), SITE(30794)); Value dz_25771 = get(t48719, NM(285), SITE(30795)); Value s2_25772 = get(t48719, NM(77), SITE(30796)); Value around_25773 = get(t48719, NM(197), SITE(30797)); Value clearOf_25774 = get(t48719, NM(305), SITE(30798)); Value c2_25775 = get(t48719, NM(128), SITE(30799)); double z_25776 = 60.0; double m3_25777 = (num(f3_25770) / num(add(Value(z_25776), dz_25771))); Value mat5_25778 = ({ const Value t48720[] = {K_25764}; call(G.near6_2235, undefined, t48720, uint32_t(1)); }); Value ink_25779 = ({ const Value t48721 = K_25764; ({ const Value t48722[] = {get(K_25764, NM(48), SITE(30800)), Value(0.7)}; invoke(t48721, NM(233), SITE(30801), t48722, uint32_t(2)); }); }); Value wide4_25781 = made(SHAPE(451), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t48723[] = {K_25764, TX(52)}; call(G.either_2500, undefined, t48723, uint32_t(2)); }))) {
{
if ((({ Value t48725 = ({ Value t48724 = get(K_25764, NM(372), SITE(30802)); element(t48724, get(K_25764, NM(373), SITE(30803))); }); equal(t48725, get(get(get(world_25765, NM(78), SITE(30804)), NM(392), SITE(30805)), NM(1582), SITE(30806))); }) || ({ Value t48727 = ({ Value t48726 = get(K_25764, NM(372), SITE(30807)); element(t48726, get(K_25764, NM(375), SITE(30808))); }); equal(t48727, get(get(get(world_25765, NM(78), SITE(30809)), NM(392), SITE(30810)), NM(1582), SITE(30811))); }))) {
(void)f2924(18.0, true, G.hotel2_6328, s2_25772, PX_25768, z_25776, box10_25767, m3_25777, right_25766, world_25765, K_25764, c2_25775, ink_25779, clearOf_25774, around_25773, wide4_25781, PY_25769, mat5_25778);
}
if ((({ Value t48729 = ({ Value t48728 = get(K_25764, NM(372), SITE(30812)); element(t48728, get(K_25764, NM(373), SITE(30813))); }); equal(t48729, get(get(get(world_25765, NM(78), SITE(30814)), NM(392), SITE(30815)), NM(99), SITE(30816))); }) || ({ Value t48731 = ({ Value t48730 = get(K_25764, NM(372), SITE(30817)); element(t48730, get(K_25764, NM(375), SITE(30818))); }); equal(t48731, get(get(get(world_25765, NM(78), SITE(30819)), NM(392), SITE(30820)), NM(99), SITE(30821))); }))) {
(void)f2924(12.5, false, G.conch_6329, s2_25772, PX_25768, z_25776, box10_25767, m3_25777, right_25766, world_25765, K_25764, c2_25775, ink_25779, clearOf_25774, around_25773, wide4_25781, PY_25769, mat5_25778);
}
}
}
return undefined;
}
Value w2922(const Call& c) { (void)c;  return Value(f2922(c[0])); }
// function 84123
Value w2966(const Call& c) { (void)c;   const double a2_26182 = num(c.fn->held_()[0]); const double b_26183 = num(c.fn->held_()[1]); Box* v_26191 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __26192 = c[0]; Value e_26193 = c[1]; 
return listed({Value(((a2_26182 + 0.5) + ((num(e_26193) * (b_26183 - 1.0)) / 24.0))), Value(({ double t49638 = (7.0 + (num(v_26191->v) * 3.0)); (t49638 + (1.1 * std::sin(num(({ double t49637 = (num(e_26193) * 0.8); add(Value(t49637), v_26191->v); }))))); }))});
}
// function 84239
Value w2973(const Call& c) { (void)c;     Value v_26272 = c[0]; 
return Value(((num(v_26272) * 0.6) + 70.0));
}
// at14 89422
Value f3092(Value z_27172, Value f__27173, Value row7_27117) { 
return ({ const Value t52045 = row7_27117; ({ const Value t52046[] = {listed({z_27172, f__27173})}; invoke(t52045, NM(2), SITE(32770), t52046, uint32_t(1)); }); });
}
Value w3092(const Call& c) { (void)c; const Value row7_27117 = c.fn->held_()[0]; return Value(f3092(c[0], c[1], row7_27117)); }
// water4 89944
Value f3161(Value K_27490, Value Q2_27491, Value day17_27492, Value fog_27493) { Globals& G = *now_; 
const Value t52833 = K_27490; needObject(t52833); Value c2_27494 = get(t52833, NM(128), SITE(33180)); Value css12_27495 = get(t52833, NM(233), SITE(33181)); Value mixc16_27496 = get(t52833, NM(234), SITE(33182)); double z0_27497 = 498.0; double z1_27498 = 62.0; Value y02_27499 = ({ const Value t52834 = K_27490; ({ const Value t52835[] = {Value(({ Value t52838 = ({ const Value t52836 = Q2_27491; ({ const Value t52837[] = {get(K_27490, NM(77), SITE(33183))}; invoke(t52836, NM(364), SITE(33184), t52837, uint32_t(1)); }); }); (num(t52838) - G.DEEP_2773); })), Value(z0_27497)}; invoke(t52834, NM(297), SITE(33185), t52835, uint32_t(2)); }); }); Value y12_27500 = ({ const Value t52839 = K_27490; ({ const Value t52840[] = {Value(({ Value t52843 = ({ const Value t52841 = Q2_27491; ({ const Value t52842[] = {get(K_27490, NM(77), SITE(33186))}; invoke(t52841, NM(364), SITE(33187), t52842, uint32_t(1)); }); }); (num(t52843) - G.DEEP_2773); })), Value(z1_27498)}; invoke(t52839, NM(297), SITE(33188), t52840, uint32_t(2)); }); }); Value g_27501 = ({ const Value t52844 = c2_27494; ({ const Value t52845[] = {Value(0.0), y02_27499, Value(0.0), y12_27500}; invoke(t52844, NM(265), SITE(33189), t52845, uint32_t(4)); }); }); Value dark5_27502 = ({ const Value t52846[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_27492}; call(mixc16_27496, undefined, t52846, uint32_t(3)); });
(void)({ const Value t52847 = g_27501; ({ const Value t52848[] = {Value(0.0), ({ const Value t52849[] = {({ const Value t52850[] = {dark5_27502, fog_27493, Value(0.75)}; call(mixc16_27496, undefined, t52850, uint32_t(3)); })}; call(css12_27495, undefined, t52849, uint32_t(1)); })}; invoke(t52847, NM(43), SITE(33190), t52848, uint32_t(2)); }); });
(void)({ const Value t52851 = g_27501; ({ const Value t52852[] = {Value(0.25), ({ const Value t52853[] = {({ const Value t52854[] = {dark5_27502, fog_27493, Value(0.4)}; call(mixc16_27496, undefined, t52854, uint32_t(3)); })}; call(css12_27495, undefined, t52853, uint32_t(1)); })}; invoke(t52851, NM(43), SITE(33191), t52852, uint32_t(2)); }); });
(void)({ const Value t52855 = g_27501; ({ const Value t52856[] = {Value(1.0), ({ const Value t52857[] = {dark5_27502}; call(css12_27495, undefined, t52857, uint32_t(1)); })}; invoke(t52855, NM(43), SITE(33192), t52856, uint32_t(2)); }); });
(void)({ const Value t52858 = c2_27494; invoke(t52858, NM(31), SITE(33193), nullptr, uint32_t(0)); });
(void)({ const Value t52859 = c2_27494; invoke(t52859, NM(159), SITE(33194), nullptr, uint32_t(0)); });
(void)({ const Value t52860 = c2_27494; ({ const Value t52861[] = {get(get(K_27490, NM(82), SITE(33195)), NM(7), SITE(33196)), y02_27499, Value(({ Value t52862 = get(K_27490, NM(300), SITE(33197)); (num(t52862) - num(get(get(K_27490, NM(82), SITE(33198)), NM(7), SITE(33199)))); })), Value(((num(y12_27500) - num(y02_27499)) + 9.0))}; invoke(t52860, NM(214), SITE(33200), t52861, uint32_t(4)); }); });
(void)({ const Value t52863 = g_27501; set(c2_27494, NM(25), t52863, SITE(33201)); t52863; });
(void)({ const Value t52864 = c2_27494; invoke(t52864, NM(161), SITE(33202), nullptr, uint32_t(0)); });
(void)({ const Value t52865 = c2_27494; invoke(t52865, NM(290), SITE(33203), nullptr, uint32_t(0)); });
double cell3_27503 = 52.0; double z_27504 = 585.0; const Value t52867 = listOf(({ const Value t52866[] = {K_27490, Value(z_27504), Value(46.0)}; call(G.span3_2737, undefined, t52866, uint32_t(3)); })); Value x02_27505 = element(t52867, 0.0); Value x12_27506 = element(t52867, 1.0);
{ Box* i_27507 = box(Value(std::floor((num(x02_27505) / cell3_27503))));
for (bool t52868 = false;; t52868 = true) { if (t52868) { i_27507 = box(i_27507->v); (i_27507->v = Value((num(i_27507->v) + 1.0)));
 } if (!({ Value t52869 = i_27507->v; less(t52869, Value(std::ceil((num(x12_27506) / cell3_27503))), 2); })) break;
{

if (less(f3162(0.0, Q2_27491, z_27504, i_27507), Value(0.7), 1)) {
continue;
}
double X_27509 = (num(({ Value t52870 = add(i_27507->v, Value(0.5)); add(t52870, Value((0.3 * (num(f3162(1.0, Q2_27491, z_27504, i_27507)) - 0.5)))); })) * cell3_27503); Value D9_27510 = ({ double t52871 = double(i32((num(f3162(2.0, Q2_27491, z_27504, i_27507)) * 9.0)) | i32(0.0)); f3039(Q2_27491, Value(z_27504), t52871, made(SHAPE(489), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t52874 = (X_27509 - (num(get(D9_27510, NM(4), SITE(33204))) / 2.0)); less(Value(t52874), add(({ const Value t52872 = Q2_27491; ({ const Value t52873[] = {Value(z_27504)}; invoke(t52872, NM(95), SITE(33205), t52873, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t52877 = (X_27509 + (num(get(D9_27510, NM(4), SITE(33206))) / 2.0)); (t52877 > (num(({ const Value t52875 = Q2_27491; ({ const Value t52876[] = {Value(z_27504)}; invoke(t52875, NM(96), SITE(33207), t52876, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t52880 = get(D9_27510, NM(182), SITE(33208)); less(t52880, ({ const Value t52878 = Q2_27491; ({ const Value t52879[] = {Value(X_27509), Value(z_27504)}; invoke(t52878, NM(1597), SITE(33209), t52879, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3046(K_27490, Q2_27491, D9_27510, X_27509, Value(z_27504), made(SHAPE(490), {Value(G.DEEP_2773)}));
}
} }
{
double cell4_27512 = 200.0; double z2_27513 = 520.0;
{ double i_27514 = std::floor((num(element(({ const Value t52882[] = {K_27490, Value(z2_27513), Value(cell4_27512)}; call(G.span3_2737, undefined, t52882, uint32_t(3)); }), 0.0)) / cell4_27512));
for (; ({ double t52884 = i_27514; (t52884 <= std::ceil((num(element(({ const Value t52883[] = {K_27490, Value(z2_27513), Value(cell4_27512)}; call(G.span3_2737, undefined, t52883, uint32_t(3)); }), 1.0)) / cell4_27512))); }); (i_27514 = (i_27514 + 1.0))) {
{
double X_27515 = (i_27514 * cell4_27512); Value R3_27516 = ({ const Value t52885 = Q2_27491; ({ const Value t52886[] = {Value((X_27515 + 50.0)), Value(z2_27513)}; invoke(t52885, NM(249), SITE(33210), t52886, uint32_t(2)); }); });
if (less(R3_27516, Value(30.0), 0)) {
continue;
}
Value xa_27517 = ({ const Value t52887 = K_27490; ({ const Value t52888[] = {Value(X_27515), Value(z2_27513)}; invoke(t52887, NM(296), SITE(33211), t52888, uint32_t(2)); }); }); Value xb_27518 = ({ const Value t52889 = K_27490; ({ const Value t52890[] = {Value((X_27515 + 112.0)), Value(z2_27513)}; invoke(t52889, NM(296), SITE(33212), t52890, uint32_t(2)); }); }); Value y_27519 = ({ const Value t52891 = K_27490; ({ const Value t52892[] = {Value(((({ Value t52895 = ({ const Value t52893 = Q2_27491; ({ const Value t52894[] = {Value(X_27515)}; invoke(t52893, NM(364), SITE(33213), t52894, uint32_t(1)); }); }); (num(t52895) - (2.0 * G.DEEP_2773)); }) - num(R3_27516)) + 5.0)), Value(z2_27513)}; invoke(t52891, NM(297), SITE(33214), t52892, uint32_t(2)); }); });
(void)({ const Value t52898 = ({ const Value t52896[] = {({ const Value t52897[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_27492}; call(mixc16_27496, undefined, t52897, uint32_t(3)); }), Value(0.3)}; call(css12_27495, undefined, t52896, uint32_t(2)); }); set(c2_27494, NM(25), t52898, SITE(33215)); t52898; });
{ double e_27520 = 0.0;
for (; (e_27520 < 7.0); (e_27520 = (e_27520 + 1.0))) {
(void)({ const Value t52900 = c2_27494; ({ const Value t52901[] = {Value(({ double t52903 = (num(xa_27517) - (3.0 * e_27520)); (t52903 + (5.0 * num(({ const Value t52902[] = {Value(4.0), Value(e_27520), Value((num(get(K_27490, NM(123), SITE(33216))) * 0.3))}; call(G.noise_225, undefined, t52902, uint32_t(3)); })))); })), Value(({ double t52904 = (num(y_27519) - 9.0); (t52904 + (e_27520 * 3.4)); })), Value(({ double t52905 = (num(xb_27518) - num(xa_27517)); (t52905 + (5.0 * e_27520)); })), Value(1.5)}; invoke(t52900, NM(44), SITE(33217), t52901, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t52906 = c2_27494; invoke(t52906, NM(38), SITE(33218), nullptr, uint32_t(0)); });
return undefined;
}
// y 90014
Value f3168(Value X_27568, double h4_27569, Value K_27551, Value Q2_27552, double z_27553) { 
return ({ const Value t53089 = K_27551; ({ const Value t53090[] = {add(({ const Value t53091 = Q2_27552; ({ const Value t53092[] = {X_27568}; invoke(t53091, NM(364), SITE(33330), t53092, uint32_t(1)); }); }), Value(h4_27569)), Value(z_27553)}; invoke(t53089, NM(297), SITE(33331), t53090, uint32_t(2)); }); });
}
// clear2 90250
bool f3191(double X_27737, Value t_27720) { 
return !truthy(({ const Value t53527 = get(t_27720, NM(76), SITE(33600)); ({ const Value t53528[] = {Value(function(w3192, "", 1, {Value(X_27737)}, 2))}; invoke(t53527, NM(55), SITE(33601), t53528, uint32_t(1)); }); }));
}
// function 90537
Value w3230(const Call& c) { (void)c;     Value q2_27947 = c[0]; 
return q2_27947;
}
// mast2 92597
Value f3318(Value K_28676, Value B12_28677, Value P14_28678, Value x_28679) { 
Value m3_28680 = get(B12_28677, NM(235), SITE(34843)); Value t_28681 = get(K_28676, NM(123), SITE(34844));
(void)({ const Value t55507 = B12_28677; ({ const Value t55508[] = {listed({listed({listed({x_28679, Value(4.3)}), listed({x_28679, Value(7.2)})}), listed({listed({Value((num(x_28679) - 0.5)), Value(5.9)}), listed({add(x_28679, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_28679) - 0.34)), Value(6.5)}), listed({add(x_28679, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_28680)))), Value(1.0), ({ const Value t55509[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_28678, undefined, t55509, uint32_t(1)); })}; invoke(t55507, NM(246), SITE(34845), t55508, uint32_t(4)); }); });
(void)({ const Value t55510 = B12_28677; ({ const Value t55511[] = {listed({listed({add(x_28679, Value(0.1)), Value(4.84)}), listed({add(x_28679, Value(0.52)), Value(5.3)}), listed({add(x_28679, Value(0.46)), Value(4.72)})}), ({ const Value t55512[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_28678, undefined, t55512, uint32_t(1)); })}; invoke(t55510, NM(278), SITE(34846), t55511, uint32_t(2)); }); });
(void)({ const Value t55513 = B12_28677; ({ const Value t55514[] = {listed({listed({listed({add(x_28679, Value(0.3)), Value(5.02)}), listed({add(x_28679, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t55513, NM(246), SITE(34847), t55514, uint32_t(3)); }); });
(void)({ const Value t55515 = B12_28677; ({ const Value t55516[] = {Value((num(x_28679) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t55517[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_28678, undefined, t55517, uint32_t(1)); })}; invoke(t55515, NM(214), SITE(34848), t55516, uint32_t(5)); }); });
double on13_28682 = (0.5 + (0.5 * std::sin((num(t_28681) * 2.2))));
(void)({ Value t55521 = get(K_28676, NM(128), SITE(34850)); ({ const Value t55520 = ({ const Value t55518 = K_28676; ({ const Value t55519[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_28682) * on13_28682)))}; invoke(t55518, NM(233), SITE(34849), t55519, uint32_t(2)); }); }); set(t55521, NM(25), t55520, SITE(34851)); t55520; }); });
(void)({ const Value t55522 = get(K_28676, NM(128), SITE(34852)); ({ const Value t55523[] = {Value((({ Value t55526 = ({ const Value t55524 = B12_28677; ({ const Value t55525[] = {x_28679}; invoke(t55524, NM(83), SITE(34853), t55525, uint32_t(1)); }); }); (num(t55526) - (0.05 * num(m3_28680))); }) - 0.6)), ({ const Value t55527 = B12_28677; ({ const Value t55528[] = {Value(7.32), x_28679}; invoke(t55527, NM(241), SITE(34854), t55528, uint32_t(2)); }); }), Value(((0.1 * num(m3_28680)) + 1.2)), Value(((0.1 * num(m3_28680)) + 1.2))}; invoke(t55522, NM(44), SITE(34855), t55523, uint32_t(4)); }); });
return undefined;
}
Value w3318(const Call& c) { (void)c;  return Value(f3318(c[0], c[1], c[2], c[3])); }
// tea 94551
Value f3389(Value K_29225, Value n3_29226, Value z_29227, Value i0_29228, Value N8_29229, Value x02_29230, Value dx_29231, Value SP_29232, Value Y_29233) { Globals& G = *now_; 
const Value t56657 = K_29225; needObject(t56657); Value c2_29234 = get(t56657, NM(128), SITE(35588)); Value L3_29235 = get(t56657, NM(171), SITE(35589)); Value css12_29236 = get(t56657, NM(233), SITE(35590)); Value mixc16_29237 = get(t56657, NM(234), SITE(35591)); Value world_29238 = get(t56657, NM(119), SITE(35592)); Value land_29239 = get(t56657, NM(78), SITE(35593)); Value PY_29240 = get(t56657, NM(297), SITE(35594)); Value tone3_29241 = get(t56657, NM(284), SITE(35595)); Value z2_29242 = ({ Value t56658 = G.ROWS5_2948; element(t56658, add(n3_29226, Value(1.0))); }); Value sd_29243 = get(world_29238, NM(106), SITE(35596)); double dx2_29244 = ({ double t56659 = (num(get(K_29225, NM(1468), SITE(35597))) * num(z2_29242)); (t56659 / num(get(K_29225, NM(181), SITE(35598)))); }); Value flush2_29245 = ({ const Value t56660[] = {({ const Value t56661[] = {K_29225}; call(G.dayOf2_2950, undefined, t56661, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2954, undefined, t56660, uint32_t(5)); }); Value H22_29246 = Value(array()); Value ok2_29247 = Value(array()); Value here3_29248 = Value(array());
bool any2_29249 = false;
{ double i_29257 = 0.0;
for (; less(Value(i_29257), N8_29229, 0); (i_29257 = (i_29257 + 1.0))) {
{
double X_29258 = (num(add(i0_29228, Value(i_29257))) * num(dx_29231)); Value x_29259 = add(x02_29230, Value((i_29257 * num(SP_29232)))); Value X2_29260 = ({ Value t56667 = get(K_29225, NM(77), SITE(35599)); add(t56667, Value(({ double t56666 = ({ double t56665 = (num(x_29259) - num(({ const Value t56663 = K_29225; ({ const Value t56664[] = {get(K_29225, NM(77), SITE(35600)), z2_29242}; invoke(t56663, NM(296), SITE(35601), t56664, uint32_t(2)); }); }))); (t56665 * num(add(z2_29242, get(K_29225, NM(285), SITE(35602))))); }); (t56666 / num(get(K_29225, NM(181), SITE(35603)))); }))); });
(void)({ double t56672 = i_29257; ({ const Value t56671 = ({ const Value t56668[] = {({ const Value t56669 = land_29239; ({ const Value t56670[] = {add(n3_29226, Value(1.0)), get(K_29225, NM(181), SITE(35604)), Value((num(X2_29260) / dx2_29244))}; invoke(t56669, NM(1377), SITE(35605), t56670, uint32_t(3)); }); }), z2_29242}; call(PY_29240, undefined, t56668, uint32_t(2)); }); put(H22_29246, Value(t56672), t56671); t56671; }); });
Value a2_29261 = ({ const Value t56673 = world_29238; ({ const Value t56674[] = {Value(X_29258), Value(function(w3390, "", 1, {}, 2))}; invoke(t56673, NM(302), SITE(35606), t56674, uint32_t(2)); }); });
(void)({ double t56679 = i_29257; ({ const Value t56678 = (less(a2_29261, Value(0.5), 1) ? ({ const Value t56675[] = {({ Value t56677 = ({ const Value t56676[] = {sd_29243, add(Value(3500.0), n3_29226), Value((X_29258 / (90.0 + (num(z_29227) * 0.5))))}; call(G.noise_225, undefined, t56676, uint32_t(3)); }); add(t56677, Value((num(a2_29261) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_223, undefined, t56675, uint32_t(3)); }) : Value(0.0)); put(here3_29248, Value(t56679), t56678); t56678; }); });
(void)({ double t56682 = i_29257; ({ const Value t56681 = (({ Value t56680 = element(H22_29246, i_29257); less(t56680, add(element(Y_29233, i_29257), Value(2.5)), 1); }) ? element(here3_29248, i_29257) : Value(0.0)); put(ok2_29247, Value(t56682), t56681); t56681; }); });
if (less(element(ok2_29247, i_29257), Value(0.0), 1)) {
(void)(any2_29249 = true);
}
}
} }
if (!any2_29249) {
return undefined;
}
Value col_29251 = ({ const Value t56683[] = {z_29227, ({ const Value t56684 = K_29225; ({ const Value t56685[] = {({ const Value t56686 = L3_29235; ({ const Value t56687[] = {({ const Value t56688[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_29245)))}; call(G.rgb7_2957, undefined, t56688, uint32_t(3)); })}; invoke(t56686, NM(267), SITE(35607), t56687, uint32_t(1)); }); }), Value(1.0)}; invoke(t56684, NM(281), SITE(35608), t56685, uint32_t(2)); }); })}; call(tone3_29241, undefined, t56683, uint32_t(2)); }); Value dk_29252 = ({ const Value t56689[] = {({ const Value t56690[] = {({ const Value t56691[] = {z_29227, ({ const Value t56692 = L3_29235; ({ const Value t56693[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t56692, NM(267), SITE(35609), t56693, uint32_t(1)); }); })}; call(tone3_29241, undefined, t56691, uint32_t(2)); }), get(L3_29235, NM(78), SITE(35610)), Value(0.2)}; call(mixc16_29237, undefined, t56690, uint32_t(3)); })}; call(css12_29236, undefined, t56689, uint32_t(1)); }); Value top2_29253 = ({ const Value t56694[] = {({ const Value t56695[] = {col_29251, ({ const Value t56696 = L3_29235; ({ const Value t56697[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t56696, NM(204), SITE(35611), t56697, uint32_t(1)); }); }), Value((0.28 * num(get(L3_29235, NM(263), SITE(35612)))))}; call(mixc16_29237, undefined, t56695, uint32_t(3)); })}; call(css12_29236, undefined, t56694, uint32_t(1)); });

(void)f3391(Value(function(w3393, "", 1, {N8_29229, c2_29234, x02_29230, SP_29232, Y_29233, H22_29246, css12_29236, col_29251, here3_29248}, 2)), N8_29229, ok2_29247);
Value G16_29255 = ({ const Value t56698[] = {Value(Jround((({ double t56699 = (less(z2_29242, Value(60.0), 0) ? 9.0 : 7.0); (t56699 * ((num(z_29227) / num(z2_29242)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_220, undefined, t56698, uint32_t(3)); });
for (Walk t56700(listed({listed({Value(0.0), dk_29252, Value(1.0)}), listed({Value((-0.32)), top2_29253, Value(0.55)})})); t56700.next();) { const Value t56701 = listOf(t56700.now()); Value o_29280 = element(t56701, 0.0); Value st4_29281 = element(t56701, 1.0); Value w_29282 = element(t56701, 2.0);
{
(void)({ const Value t56702 = c2_29234; invoke(t56702, NM(159), SITE(35613), nullptr, uint32_t(0)); });
(void)f3391(Value(function(w3395, "", 1, {G16_29255, o_29280, H22_29246, Y_29233, c2_29234, x02_29230, SP_29232, sd_29243, n3_29226, i0_29228, dx_29231, z_29227, here3_29248}, 2)), N8_29229, ok2_29247);
(void)({ const Value t56703 = st4_29281; set(c2_29234, NM(158), t56703, SITE(35614)); t56703; });
(void)({ const double t56704 = (truthy(o_29280) ? 0.5 : 0.75); set(c2_29234, NM(45), Value(t56704), SITE(35615)); t56704; });
(void)({ const double t56708 = (num(({ const Value t56705[] = {Value((({ double t56707 = ({ double t56706 = (truthy(o_29280) ? 0.34 : 0.5); (t56706 * num(get(K_29225, NM(181), SITE(35616)))); }); (t56707 / num(add(z2_29242, get(K_29225, NM(285), SITE(35617))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_220, undefined, t56705, uint32_t(3)); })) * num(w_29282)); set(c2_29234, NM(162), Value(t56708), SITE(35618)); t56708; });
(void)({ const Value t56709 = c2_29234; invoke(t56709, NM(163), SITE(35619), nullptr, uint32_t(0)); });
(void)({ const double t56710 = 1.0; set(c2_29234, NM(45), Value(t56710), SITE(35620)); t56710; });
}
}
if (less(z_29227, Value(480.0), 2)) {
{
double m3_29293 = ({ Value t56711 = get(K_29225, NM(181), SITE(35621)); (num(t56711) / num(add(z_29227, get(K_29225, NM(285), SITE(35622))))); }); double Q2_29294 = 46.0;
{ double j_29295 = std::floor(((num(i0_29228) * num(dx_29231)) / Q2_29294));
for (; ({ double t56713 = j_29295; (t56713 <= (((num(add(i0_29228, N8_29229)) * num(dx_29231)) / Q2_29294) + 1.0)); }); (j_29295 = (j_29295 + 1.0))) {
{
double X_29296 = (({ double t56715 = j_29295; (t56715 + (0.6 * num(({ const Value t56714[] = {sd_29243, add(Value(3520.0), n3_29226), Value(j_29295)}; call(G.hash_224, undefined, t56714, uint32_t(3)); })))); }) * Q2_29294); double i_29297 = (Jround((X_29296 / num(dx_29231))) - num(i0_29228));
if ((((i_29297 < 1.0) || (i_29297 >= (num(N8_29229) - 1.0))) || less(element(ok2_29247, i_29297), Value(0.5), 0))) {
continue;
}
Value P14_29298 = ({ const Value t56716[] = {K_29225, add(x02_29230, Value((i_29297 * num(SP_29232)))), add(element(Y_29233, i_29297), Value(2.0)), Value((m3_29293 * num(({ const Value t56717[] = {Value(((({ Value t56718 = element(H22_29246, i_29297); (num(t56718) - num(element(Y_29233, i_29297))); }) - 2.5) / 3.0))}; call(G.clamp4_220, undefined, t56717, uint32_t(1)); })))), ({ const Value t56719[] = {get(K_29225, NM(48), SITE(35623)), Value(0.5)}; call(css12_29236, undefined, t56719, uint32_t(2)); })}; call(G.pen6_2953, undefined, t56716, uint32_t(5)); }); Value q2_29299 = ({ const Value t56720[] = {({ const Value t56721[] = {z_29227, ({ const Value t56722 = L3_29235; ({ const Value t56723[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t56722, NM(267), SITE(35624), t56723, uint32_t(1)); }); })}; call(tone3_29241, undefined, t56721, uint32_t(2)); })}; call(css12_29236, undefined, t56720, uint32_t(1)); }); Value a2_29300 = ({ const Value t56724 = K_29225; ({ const Value t56725[] = {add(add(add(TX(1985), Value(j_29295)), TX(115)), n3_29226), Value((1.4 * (less(get(get(K_29225, NM(120), SITE(35625)), NM(104), SITE(35626)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t56724, NM(363), SITE(35627), t56725, uint32_t(2)); }); });
(void)({ const Value t56726 = P14_29298; ({ const Value t56727[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_29299, Value(Jmax(1.0, (0.16 * m3_29293)))}; invoke(t56726, NM(246), SITE(35628), t56727, uint32_t(3)); }); });
if ((m3_29293 > 1.2)) {
(void)({ const Value t56728 = P14_29298; ({ const Value t56729[] = {({ const Value t56730 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56731[] = {Value(function(w3396, "", 1, {a2_29300}, 2))}; invoke(t56730, NM(16), SITE(35629), t56731, uint32_t(1)); }); }), q2_29299, Value(Jmax(0.8, (0.1 * m3_29293)))}; invoke(t56728, NM(246), SITE(35630), t56729, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 94658
Value w3404(const Call& c) { (void)c;   const Value B12_29341 = c.fn->held_()[0]; const Value z_29311 = c.fn->held_()[1];  Value q2_29363 = c[0]; 
return listed({get(q2_29363, NM(77), SITE(35770)), Value(({ double t56997 = ((num(({ const Value t56996 = ({ Value t56994; t56994 = element(({ const Value t56995 = element(B12_29341, get(q2_29363, NM(85), SITE(35771))); if (t56995.none()) goto L56993; get(t56995, NM(177), SITE(35772)); }), 0.0); L56993: t56994; }); truthy(t56996) ? t56996 : Value(30.0); })) / 2.0) + 8.0); (t56997 + (num(z_29311) * 0.06)); }))});
}
// signal 96479
Value f3571(Value K_30549, Value P14_30550, double a2_30551, double kind3_30552, Value s2_30553) { Globals& G = *now_; 
Value f3_30554 = ({ const Value t59920[] = {K_30549}; call(G.near6_2235, undefined, t59920, uint32_t(1)); }); Value st4_30555 = ({ const Value t59926 = ({ Value t59922; t59922 = ({ const Value t59923 = get(K_30549, NM(119), SITE(37203)); const Value t59924 = get(t59923, NM(1654), SITE(37204)); if (t59924.none()) goto L59921; ({ const Value t59925[] = {get(K_30549, NM(77), SITE(37205)), s2_30553}; call(t59924, t59923, t59925, uint32_t(2)); }); }); L59921: t59922; }); !t59926.none() ? t59926 : Value(0.0); });
if (!truthy(kind3_30552)) {
{
(void)({ const Value t59927 = P14_30550; ({ const Value t59928[] = {listed({listed({listed({Value(a2_30551), Value(0.0)}), listed({Value(a2_30551), Value(5.7)})}), listed({listed({Value(a2_30551), Value(5.5)}), listed({Value((a2_30551 + 2.6)), Value(5.7)})})}), ({ const Value t59929[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30554, undefined, t59929, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_30550, NM(235), SITE(37206))))))}; invoke(t59927, NM(246), SITE(37207), t59928, uint32_t(3)); }); });
(void)({ const Value t59930 = P14_30550; ({ const Value t59931[] = {Value((a2_30551 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t59932[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30554, undefined, t59932, uint32_t(1)); })}; invoke(t59930, NM(82), SITE(37208), t59931, uint32_t(5)); }); });
(void)({ const Value t59933 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t59934[] = {Value(function(w3572, "", 2, {Value(a2_30551), st4_30555, P14_30550, K_30549, f3_30554}, 2))}; invoke(t59933, NM(21), SITE(37209), t59934, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t59935 = P14_30550; ({ const Value t59936[] = {listed({listed({listed({Value(a2_30551), Value(0.0)}), listed({Value(a2_30551), Value(3.3)})})}), ({ const Value t59937[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30554, undefined, t59937, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_30550, NM(235), SITE(37210))))))}; invoke(t59935, NM(246), SITE(37211), t59936, uint32_t(3)); }); });
(void)({ const Value t59938 = P14_30550; ({ const Value t59939[] = {Value((a2_30551 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t59940[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30554, undefined, t59940, uint32_t(1)); })}; invoke(t59938, NM(82), SITE(37212), t59939, uint32_t(5)); }); });
bool go4_30560 = equal(st4_30555, Value(0.0));
(void)({ const Value t59941 = P14_30550; ({ const Value t59942[] = {Value((a2_30551 - 0.15)), Value((go4_30560 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t59943 = K_30549; ({ const Value t59944[] = {(go4_30560 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t59943, NM(233), SITE(37213), t59944, uint32_t(1)); }); }), Value(false)}; invoke(t59941, NM(82), SITE(37214), t59942, uint32_t(6)); }); });
(void)({ const Value t59945[] = {K_30549, ({ const Value t59946 = P14_30550; ({ const Value t59947[] = {Value(a2_30551)}; invoke(t59946, NM(83), SITE(37215), t59947, uint32_t(1)); }); }), ({ const Value t59948 = P14_30550; ({ const Value t59949[] = {Value((go4_30560 ? 2.7 : 3.1))}; invoke(t59948, NM(241), SITE(37216), t59949, uint32_t(1)); }); }), Value((1.1 * num(get(P14_30550, NM(235), SITE(37217))))), (go4_30560 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t59950[] = {K_30549}; call(G.eve3_2962, undefined, t59950, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t59945, uint32_t(6)); });
}
}
return undefined;
}
// function 99404
Value w3644(const Call& c) { Globals& G = *now_; (void)c;   const Value z_31177 = c.fn->held_()[0]; const Value K_31175 = c.fn->held_()[1]; const Value n3_31176 = c.fn->held_()[2]; const Value i0_31178 = c.fn->held_()[3]; const Value N8_31179 = c.fn->held_()[4]; const Value x02_31180 = c.fn->held_()[5]; const Value dx_31181 = c.fn->held_()[6]; const Value SP_31182 = c.fn->held_()[7]; const Value Y_31183 = c.fn->held_()[8]; const Value A3_31184 = c.fn->held_()[9]; const Value B12_31185 = c.fn->held_()[10];   
if (truthy(({ const bool t61765 = equal(z_31177, Value(15000.0)); !t61765 ? Value(t61765) : ({ const Value t61764 = f3643(TX(2376), A3_31184, B12_31185); truthy(t61764) ? t61764 : f3643(TX(2377), A3_31184, B12_31185); }); }))) {
(void)f3375(K_31175);
}
if (truthy(({ const bool t61766 = (less(z_31177, Value(1800.0), 2) && less(z_31177, Value(95.0), 3)); !t61766 ? Value(t61766) : f3643(TX(2378), A3_31184, B12_31185); }))) {
(void)f3398(K_31175, n3_31176, z_31177, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183);
}
if (truthy(({ const Value t61767 = element(G.FIELD3_3138, z_31177); !truthy(t61767) ? t61767 : f3643(TX(1986), A3_31184, B12_31185); }))) {
(void)f3382(K_31175, n3_31176, z_31177, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183);
}
if (truthy(({ const Value t61768 = element(G.FIELD3_3138, z_31177); !truthy(t61768) ? t61768 : f3643(TX(1985), A3_31184, B12_31185); }))) {
(void)f3389(K_31175, n3_31176, z_31177, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183);
}
return undefined;
}
// marks3 102299
Value f3768(Value w_32242, Value a2_32243, Value b_32244) { Globals& G = *now_; 
Value l_32245 = Value(array());
for (Walk t63341((truthy(get(w_32242, NM(92), SITE(38882))) ? G.NONE4_3272 : ({ const Value t63342 = w_32242; ({ const Value t63343[] = {Value((num(a2_32243) - 90.0)), add(b_32244, Value(90.0)), TX(56)}; invoke(t63342, NM(74), SITE(38881), t63343, uint32_t(3)); }); }))); t63341.next();) { Value q2_32246 = t63341.now();
{
for (Walk t63344(listed({listed({get(q2_32246, NM(77), SITE(38883)), Value(1.0)}), listed({get(q2_32246, NM(75), SITE(38884)), Value((-1.0))})})); t63344.next();) { const Value t63345 = listOf(t63344.now()); Value m3_32247 = element(t63345, 0.0); Value dir_32248 = element(t63345, 1.0);
for (Walk t63346(listed({Value((-0.01)), Value(0.01), Value(1.99), Value(2.01), Value(7.0), Value(15.0), Value(25.0)})); t63346.next();) { Value e_32249 = t63346.now();
(void)({ const Value t63347 = l_32245; ({ const Value t63348[] = {add(m3_32247, Value((num(dir_32248) * num(e_32249))))}; invoke(t63347, NM(2), SITE(38885), t63348, uint32_t(1)); }); });
}
}
if ((({ Value t63349 = get(q2_32246, NM(75), SITE(38886)); (num(t63349) - num(get(q2_32246, NM(77), SITE(38887)))); }) < 160.0)) {
{ Value X_32250 = add(get(q2_32246, NM(77), SITE(38888)), Value(10.0));
for (; ({ Value t63351 = X_32250; less(t63351, Value((num(get(q2_32246, NM(75), SITE(38889))) - 5.0)), 0); }); (void)(X_32250 = add(X_32250, Value(5.0)))) {
(void)({ const Value t63352 = l_32245; ({ const Value t63353[] = {X_32250}; invoke(t63352, NM(2), SITE(38890), t63353, uint32_t(1)); }); });
} }
}
}
}
return l_32245;
}
// glider 104589
Value f3818(Value K_32611, Value X_32612, double d_32613) { Globals& G = *now_; 
(void)({ const Value t63837 = K_32611; ({ const Value t63838[] = {add(X_32612, Value(3.0)), Value(d_32613)}; invoke(t63837, NM(53), SITE(39167), t63838, uint32_t(2)); }); });
Value c2_32614 = get(G.C2_3305, NM(332), SITE(39168));
(void)({ const Value t63839 = K_32611; ({ const Value t63840[] = {listed({listed({X_32612, Value(0.7), Value(d_32613)}), listed({add(X_32612, Value(2.6)), Value(0.5), Value(d_32613)}), listed({add(X_32612, Value(2.6)), Value(1.35), Value(d_32613)}), listed({add(X_32612, Value(0.5)), Value(1.15), Value(d_32613)})}), c2_32614}; invoke(t63839, NM(644), SITE(39169), t63840, uint32_t(2)); }); });
(void)({ const Value t63841 = K_32611; ({ const Value t63842[] = {listed({listed({add(X_32612, Value(2.6)), Value(0.5), Value(d_32613)}), listed({add(X_32612, Value(7.0)), Value(0.95), Value(d_32613)}), listed({add(X_32612, Value(7.0)), Value(1.2), Value(d_32613)}), listed({add(X_32612, Value(2.6)), Value(1.35), Value(d_32613)})}), ({ const Value t63843[] = {c2_32614, Value(0.94)}; call(G.dim6_3304, undefined, t63843, uint32_t(2)); })}; invoke(t63841, NM(644), SITE(39170), t63842, uint32_t(2)); }); });
(void)({ const Value t63844 = K_32611; ({ const Value t63845[] = {listed({listed({add(X_32612, Value(6.4)), Value(1.1), Value(d_32613)}), listed({add(X_32612, Value(7.0)), Value(1.1), Value(d_32613)}), listed({add(X_32612, Value(7.1)), Value(2.3), Value(d_32613)}), listed({add(X_32612, Value(6.6)), Value(2.3), Value(d_32613)})}), ({ const Value t63846[] = {c2_32614, Value(0.9)}; call(G.dim6_3304, undefined, t63846, uint32_t(2)); })}; invoke(t63844, NM(644), SITE(39171), t63845, uint32_t(2)); }); });
(void)({ const Value t63847 = K_32611; ({ const Value t63848[] = {add(X_32612, Value(6.3)), add(X_32612, Value(7.2)), Value(2.25), Value(2.33), Value((d_32613 - 0.8)), c2_32614}; invoke(t63847, NM(341), SITE(39172), t63848, uint32_t(6)); }); });
(void)({ const Value t63849 = K_32611; ({ const Value t63850[] = {add(X_32612, Value(1.0)), add(X_32612, Value(2.4)), Value(0.98), Value(1.3), Value((d_32613 - 0.02)), get(G.C2_3305, NM(266), SITE(39173))}; invoke(t63849, NM(341), SITE(39174), t63850, uint32_t(6)); }); });
(void)({ const Value t63851 = K_32611; ({ const Value t63852[] = {add(X_32612, Value(2.2)), add(X_32612, Value(3.0)), Value((d_32613 - 5.5)), Value((d_32613 + 6.0)), Value(1.75), Value(1.4), ({ const Value t63853[] = {c2_32614, Value(1.04)}; call(G.dim6_3304, undefined, t63853, uint32_t(2)); })}; invoke(t63851, NM(418), SITE(39175), t63852, uint32_t(7)); }); });
(void)({ const Value t63854 = K_32611; ({ const Value t63855[] = {add(X_32612, Value(1.9)), Value(0.25), Value(0.25), Value((d_32613 - 0.02)), get(G.C2_3305, NM(750), SITE(39176))}; invoke(t63854, NM(231), SITE(39177), t63855, uint32_t(5)); }); });
return undefined;
}
// function 104815
Value w3852(const Call& c) { (void)c;   const Value lime_32701 = c.fn->held_()[0]; const Value out10_32651 = c.fn->held_()[1];  Value i_32832 = c[0]; Value X_32833 = c[1]; Value h4_32834 = c[2]; 
if (((less(X_32833, Value((-14.0)), 0) || less(X_32833, Value(84.0), 1)) || (less(X_32833, Value(40.0), 1) && ({ Value t64188 = ({ const Value t64187[] = {Value(0.0)}; call(h4_32834, undefined, t64187, uint32_t(1)); }); less(t64188, Value(((num(X_32833) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_32835 = add(X_32833, Value(1.5));
(void)({ Value t64195 = listed({listed({X_32833, Value(({ double t64189 = f3850(X_32833); (t64189 - (f3851(X_32833) / 2.0)); }))}), listed({e_32835, Value(({ double t64190 = f3850(e_32835); (t64190 - (f3851(e_32835) / 2.0)); }))}), listed({e_32835, Value(({ double t64191 = f3850(e_32835); (t64191 + (f3851(e_32835) / 2.0)); }))}), listed({X_32833, Value(({ double t64192 = f3850(X_32833); (t64192 + (f3851(X_32833) / 2.0)); }))})}); f3834(t64195, ({ const Value t64193 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64194[] = {Value(function(w3853, "", 1, {lime_32701, X_32833}, 2))}; invoke(t64193, NM(16), SITE(39260), t64194, uint32_t(1)); }); }), 7.0, undefined, out10_32651); });
return undefined;
}
// strips 104966
Value w3867(const Call& c) { (void)c;      
return Value(array());
}
// function 107839
Value w4045(const Call& c) { (void)c;     Value e_34008 = c[0]; 
return element(e_34008, 1.0);
}
// T4 108295
double f4108(Value y_34427, Value c2_34414) { 
return ({ double t66911 = (num(get(c2_34414, NM(225), SITE(41447))) - num(y_34427)); (t66911 / ({ Value t66910 = get(c2_34414, NM(225), SITE(41448)); (num(t66910) - num(get(c2_34414, NM(224), SITE(41449)))); })); });
}
// w 108308
Value f4110(Value x_34445, Value P14_34412, Value mid5_34433, Value b_34432, Box* x02_34428, Box* x12_34430, Value g_34436) { 
if (truthy(({ const Value t66916 = get(P14_34412, NM(826), SITE(41451)); !truthy(t66916) ? t66916 : Value(equal(mid5_34433, null)); }))) {
return ({ const Value t66917 = P14_34412; ({ const Value t66918[] = {x_34445, b_34432}; invoke(t66917, NM(826), SITE(41452), t66918, uint32_t(2)); }); });
}
Value m3_34446 = ({ const Value t66920 = mid5_34433; !t66920.none() ? t66920 : Value((num(({ Value t66919 = x02_34428->v; add(t66919, x12_34430->v); })) / 2.0)); });
return listed({({ Value t66922 = element(g_34436, 0.0); add(t66922, Value(({ Value t66921 = element(get(P14_34412, NM(1722), SITE(41453)), 0.0); (num(t66921) * (num(x_34445) - num(m3_34446))); }))); }), ({ Value t66924 = element(g_34436, 2.0); add(t66924, Value(({ Value t66923 = element(get(P14_34412, NM(1722), SITE(41454)), 1.0); (num(t66923) * (num(x_34445) - num(m3_34446))); }))); })});
}
// aside3 109037
Value f4139(Value c2_34651, Value V3_34652, Value F6_34653, Value week2_34654) { Globals& G = *now_; 
Value key7_34655 = add(F6_34653, week2_34654);
Value l_34656 = ({ const Value t67416 = G.kept9_3486; ({ const Value t67417[] = {key7_34655}; invoke(t67416, NM(176), SITE(41785), t67417, uint32_t(1)); }); });
if (!truthy(l_34656)) {
{
if (less(get(G.kept9_3486, NM(177), SITE(41786)), Value(6.0), 1)) {
(void)({ const Value t67418 = G.kept9_3486; invoke(t67418, NM(178), SITE(41787), nullptr, uint32_t(0)); });
}
(void)(l_34656 = Value(array()));
for (Walk t67419(f4128(made(SHAPE(612), {F6_34653}), week2_34654)); t67419.next();) { Value q2_34657 = t67419.now();
{
Value K_34658 = ({ const Value t67420[] = {Value(std::floor(({ Value t67421 = add(get(q2_34657, NM(83), SITE(41788)), Value(5.0)); (num(t67421) / G.G10_3303); }))), Value((-1.0)), made(SHAPE(613), {Value(0.0)})}; construct(G.Kit_3313, t67420, uint32_t(3)); });
(void)({ const Value t67422 = q2_34657; ({ const Value t67423[] = {K_34658, q2_34657}; invoke(t67422, NM(448), SITE(41789), t67423, uint32_t(2)); }); });
(void)({ const Value t67424 = get(K_34658, NM(181), SITE(41790)); ({ const Value t67425[] = {Value(function(w4140, "", 2, {}, 2))}; invoke(t67424, NM(21), SITE(41791), t67425, uint32_t(1)); }); });
(void)({ const Value t67426 = l_34656; ({ const Value t67427[] = {made(SHAPE(614), {get(q2_34657, NM(83), SITE(41792)), get(q2_34657, NM(217), SITE(41793)), ({ const Value t67428 = get(K_34658, NM(181), SITE(41794)); ({ const Value t67429[] = {Value(function(w4141, "", 2, {}, 2))}; invoke(t67428, NM(67), SITE(41795), t67429, uint32_t(1)); }); })})}; invoke(t67426, NM(2), SITE(41796), t67427, uint32_t(1)); }); });
}
}
(void)({ const Value t67430 = l_34656; ({ const Value t67431[] = {Value(function(w4142, "", 2, {}, 2))}; invoke(t67430, NM(67), SITE(41797), t67431, uint32_t(1)); }); });
(void)({ const Value t67432 = G.kept9_3486; ({ const Value t67433[] = {key7_34655, l_34656}; invoke(t67432, NM(179), SITE(41798), t67433, uint32_t(2)); }); });
}
}
for (Walk t67434(l_34656); t67434.next();) { Value q2_34665 = t67434.now();
{
Value x02_34666 = ({ const Value t67435 = V3_34652; ({ const Value t67436[] = {get(q2_34665, NM(83), SITE(41799))}; invoke(t67435, NM(83), SITE(41800), t67436, uint32_t(1)); }); });
if ((less(x02_34666, add(get(V3_34652, NM(300), SITE(41801)), Value(20.0)), 1) || less(x02_34666, Value(({ Value t67437 = get(V3_34652, NM(12), SITE(41802)); (num(t67437) - (9.0 * num(get(V3_34652, NM(235), SITE(41803))))); })), 0))) {
continue;
}

Value col_34670 = TX(2);
for (Walk t67438(get(q2_34665, NM(181), SITE(41804))); t67438.next();) { Value f3_34676 = t67438.now();
{
Value p_34677 = get(f3_34676, NM(221), SITE(41805)); Value k_34678 = ({ const Value t67439 = V3_34652; ({ const Value t67440[] = {get(f3_34676, NM(128), SITE(41806)), Value((less(get(q2_34665, NM(217), SITE(41807)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t67439, NM(284), SITE(41808), t67440, uint32_t(2)); }); });
if (!equal(k_34678, col_34670)) {
{
if (truthy(col_34670)) {
(void)({ const Value t67441 = c2_34651; invoke(t67441, NM(161), SITE(41809), nullptr, uint32_t(0)); });
}
(void)({ const Value t67442 = (col_34670 = k_34678); set(c2_34651, NM(25), t67442, SITE(41810)); t67442; });
(void)({ const Value t67443 = c2_34651; invoke(t67443, NM(159), SITE(41811), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_34676, NM(112), SITE(41812)))) {
{
double r_34679 = ({ double t67446 = ({ double t67445 = (({ Value t67444 = element(element(p_34677, 1.0), 0.0); (num(t67444) - num(element(element(p_34677, 0.0), 0.0))); }) / 2.0); (t67445 * num(get(V3_34652, NM(235), SITE(41813)))); }); (t67446 * f4143(get(f3_34676, NM(217), SITE(41814)))); }); Value x_34680 = ({ double t67448 = (num(({ Value t67447 = element(element(p_34677, 0.0), 0.0); add(t67447, element(element(p_34677, 1.0), 0.0)); })) / 2.0); f4145(Value(t67448), get(f3_34676, NM(217), SITE(41815)), V3_34652, q2_34665); }); double y_34681 = ({ double t67450 = (num(({ Value t67449 = element(element(p_34677, 0.0), 1.0); add(t67449, element(element(p_34677, 2.0), 1.0)); })) / 2.0); f4144(Value(t67450), get(f3_34676, NM(217), SITE(41816)), V3_34652); });
(void)({ const Value t67451 = c2_34651; ({ const Value t67452[] = {add(x_34680, Value(r_34679)), Value(y_34681)}; invoke(t67451, NM(166), SITE(41817), t67452, uint32_t(2)); }); });
(void)({ const Value t67453 = c2_34651; ({ const Value t67454[] = {x_34680, Value(y_34681), Value(r_34679), Value(0.0), Value((M_PI * 2.0))}; invoke(t67453, NM(175), SITE(41818), t67454, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t67455 = p_34677; ({ const Value t67456[] = {Value(function(w4146, "", 2, {c2_34651, V3_34652, q2_34665}, 2))}; invoke(t67455, NM(21), SITE(41819), t67456, uint32_t(1)); }); });
(void)({ const Value t67457 = c2_34651; invoke(t67457, NM(164), SITE(41820), nullptr, uint32_t(0)); });
}
}
if (truthy(col_34670)) {
(void)({ const Value t67458 = c2_34651; invoke(t67458, NM(161), SITE(41821), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// sky 109348
Value w4157(const Call& c) { Globals& G = *now_; (void)c;   const Value w_34732 = c.fn->held_()[0]; const Value a0_34737 = c.fn->held_()[1];  Value t_34743 = c[0]; 
return ({ const Value t67640[] = {({ const Value t67641 = w_34732; ({ const Value t67642[] = {t_34743}; invoke(t67641, NM(321), SITE(41962), t67642, uint32_t(1)); }); }), Value((num(a0_34737) - (M_PI / 2.0)))}; call(G.swing_1676, undefined, t67640, uint32_t(2)); });
}
// at 109359
Value w4166(const Call& c) { (void)c; Value self = c.self;  const Value w_34732 = c.fn->held_()[0]; const Value height_34739 = c.fn->held_()[1]; const Value a0_34737 = c.fn->held_()[2]; const Value H0_34736 = c.fn->held_()[3]; const Value m3_34733 = c.fn->held_()[4];  Value s2_34750 = c[0]; Value t_34751 = c[1]; 
Value q2_34752 = ({ Obj* t67648 = object(13); copyInto(t67648, ({ const Value t67649 = w_34732; ({ const Value t67650[] = {s2_34750, t_34751}; invoke(t67649, NM(53), SITE(41964), t67650, uint32_t(2)); }); })); t67648->put(NM(40), f4155(s2_34750, H0_34736, w_34732, m3_34733)); t67648->put(NM(391), Value(0.0)); t67648->put(NM(438), Value(0.0)); t67648->put(NM(481), Value(0.0)); t67648->put(NM(411), a0_34737); t67648->put(NM(412), TX(174)); t67648->put(NM(483), TX(29)); t67648->put(NM(66), TX(38)); t67648->put(NM(65), Value(0.1)); t67648->put(NM(453), null); t67648->put(NM(485), null); t67648->put(NM(99), null); Value{t67648}; });
if (truthy(({ const Value t67651 = global(NM(50), SITE(41965)); ({ const Value t67652[] = {self, TX(2482)}; invoke(t67651, NM(1746), SITE(41966), t67652, uint32_t(2)); }); }))) {
(void)({ const Value t67653 = self; ({ const Value t67654[] = {q2_34752, s2_34750, t_34751}; invoke(t67653, NM(490), SITE(41967), t67654, uint32_t(3)); }); });
}
return q2_34752;
}
// wall2 109700
Value f4203(Value A3_35047) { 
Value H6_35048 = get(A3_35047, NM(1749), SITE(42186)); Value p_35049 = get(A3_35047, NM(1751), SITE(42187)); Value e_35050 = get(A3_35047, NM(805), SITE(42188));
if ((!truthy(({ Value t68216; t68216 = ({ const Value t68217 = H6_35048; if (t68217.none()) goto L68215; get(t68217, NM(115), SITE(42189)); }); L68215: t68216; })) || !truthy(p_35049))) {
return undefined;
}
(void)({ const Value t68218 = get(A3_35047, NM(312), SITE(42190)); ({ const Value t68219[] = {TX(2491), listed({Value(({ Value t68220 = get(p_35049, NM(7), SITE(42191)); (num(t68220) - num(element(e_35050, 0.0))); })), Value(({ Value t68221 = get(p_35049, NM(8), SITE(42192)); (num(t68221) - num(element(e_35050, 1.0))); })), Value(({ Value t68222 = get(p_35049, NM(108), SITE(42193)); (num(t68222) - num(element(e_35050, 2.0))); }))})}; invoke(t68218, NM(179), SITE(42194), t68219, uint32_t(2)); }); });
(void)({ const Value t68223 = get(A3_35047, NM(312), SITE(42195)); ({ const Value t68224[] = {TX(1763), get(H6_35048, NM(181), SITE(42196)), Value((num(get(H6_35048, NM(115), SITE(42197))) * 6.0))}; invoke(t68223, NM(790), SITE(42198), t68224, uint32_t(3)); }); });
return undefined;
}
Value w4203(const Call& c) { (void)c;  return Value(f4203(c[0])); }
// function 109917
Value w4234(const Call& c) { (void)c;   Box* wood4_35230 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_35231 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_35235 = c[0]; 
const Value t68606 = K_35235; needObject(t68606); Value L3_35236 = get(t68606, NM(171), SITE(42504));
(void)(wood4_35230->v = f4235(listed({Value(72.0), Value(70.0), Value(68.0)}), K_35235, L3_35236));
(void)(steel_35231->v = f4235(listed({Value(112.0), Value(120.0), Value(126.0)}), K_35235, L3_35236));
return Value(1.0);
}
// q2 109918
Value f4235(Value v_35238, Value K_35235, Value L3_35236) { 
return ({ const Value t68607 = K_35235; ({ const Value t68608[] = {({ const Value t68609 = K_35235; ({ const Value t68610[] = {({ const Value t68611 = L3_35236; ({ const Value t68612[] = {v_35238}; invoke(t68611, NM(267), SITE(42505), t68612, uint32_t(1)); }); }), get(L3_35236, NM(78), SITE(42506)), Value((0.5 * (1.0 - num(get(L3_35236, NM(263), SITE(42507))))))}; invoke(t68609, NM(234), SITE(42508), t68610, uint32_t(3)); }); })}; invoke(t68607, NM(233), SITE(42509), t68608, uint32_t(1)); }); });
}
// function 110326
Value w4309(const Call& c) { (void)c;     Value v_35705 = c[0]; 
return Value((num(v_35705) * 0.95));
}
// function 112782
Value w4339(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_35843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_35838 = c.fn->held_()[1]; const Value l_35836 = c.fn->held_()[2]; const Value e_35842 = c.fn->held_()[3];  Value v_35844 = c[0]; Value i_35845 = c[1]; 
while ((({ Value t69473 = h4_35843->v; less(t69473, Value((num(lengthOf(have2_35838, SITE(43007))) - 1.0)), 0); }) && less(element(have2_35838, add(h4_35843->v, Value(1.0))), i_35845, 2))) {
(h4_35843->v = Value((num(h4_35843->v) + 1.0)));
}
Value a2_35846 = element(have2_35838, h4_35843->v); Value b_35847 = element(have2_35838, ({ double t69474 = (num(lengthOf(have2_35838, SITE(43008))) - 1.0); Jmin(t69474, num(add(h4_35843->v, Value(1.0)))); }));
return ((less(i_35845, a2_35846, 2) || equal(a2_35846, b_35847)) ? element(element(l_35836, a2_35846), e_35842) : ({ const Value t69475[] = {element(element(l_35836, a2_35846), e_35842), element(element(l_35836, b_35847), e_35842), Value(({ double t69476 = (num(i_35845) - num(a2_35846)); (t69476 / (num(b_35847) - num(a2_35846))); }))}; call(G.mix3_221, undefined, t69475, uint32_t(3)); }));
}
// function 113086
Value w4392(const Call& c) { (void)c;     Value v_36157 = c[0]; 
return Value((num(v_36157) * 0.3));
}
// W8 113302
Value f4423(Value y_36370, Value E2_36091) { Globals& G = *now_; 
Value s2_36371 = get(E2_36091, NM(1790), SITE(43705));
if (less(y_36370, element(element(s2_36371, 0.0), 1.0), 2)) {
return element(element(s2_36371, 0.0), 0.0);
}
{ double i_36372 = 1.0;
for (; ({ double t70642 = i_36372; less(Value(t70642), lengthOf(s2_36371, SITE(43706)), 0); }); (i_36372 = (i_36372 + 1.0))) {
if (less(y_36370, element(element(s2_36371, i_36372), 1.0), 2)) {
return ({ const Value t70643[] = {element(element(s2_36371, (i_36372 - 1.0)), 0.0), element(element(s2_36371, i_36372), 0.0), Value(({ double t70645 = (num(y_36370) - num(element(element(s2_36371, (i_36372 - 1.0)), 1.0))); (t70645 / Jmax(0.01, ({ Value t70644 = element(element(s2_36371, i_36372), 1.0); (num(t70644) - num(element(element(s2_36371, (i_36372 - 1.0)), 1.0))); }))); }))}; call(G.mix3_221, undefined, t70643, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4423(const Call& c) { (void)c; const Value E2_36091 = c.fn->held_()[0]; return Value(f4423(c[0], E2_36091)); }
// function 113349
Value w4433(const Call& c) { Globals& G = *now_; (void)c;   const Value ring6_36347 = c.fn->held_()[0]; const Value i_36408 = c.fn->held_()[1]; const Value n3_36348 = c.fn->held_()[2]; const Value l_36407 = c.fn->held_()[3]; const Value m3_36349 = c.fn->held_()[4]; const double M7_36343 = num(c.fn->held_()[5]);  Value p_36409 = c[0]; Value j_36410 = c[1]; 
Value a2_36411 = element(element(ring6_36347, Jmax(0.0, (num(i_36408) - 1.0))), j_36410); Value b_36412 = element(element(ring6_36347, ({ double t70705 = (num(n3_36348) - 1.0); Jmin(t70705, num(add(i_36408, Value(1.0)))); })), j_36410); Value q2_36413 = element(l_36407, Jmax(0.0, (num(j_36410) - 1.0))); Value r_36414 = element(l_36407, ({ double t70706 = (num(m3_36349) - 1.0); Jmin(t70706, num(add(j_36410, Value(1.0)))); })); Value e_36415 = listed({Value(({ Value t70707 = element(b_36412, 0.0); (num(t70707) - num(element(a2_36411, 0.0))); })), Value(({ Value t70708 = element(b_36412, 1.0); (num(t70708) - num(element(a2_36411, 1.0))); })), Value(({ Value t70709 = element(b_36412, 2.0); (num(t70709) - num(element(a2_36411, 2.0))); }))}); Value f3_36416 = listed({Value(({ Value t70710 = element(r_36414, 0.0); (num(t70710) - num(element(q2_36413, 0.0))); })), Value(({ Value t70711 = element(r_36414, 1.0); (num(t70711) - num(element(q2_36413, 1.0))); })), Value(({ Value t70712 = element(r_36414, 2.0); (num(t70712) - num(element(q2_36413, 2.0))); }))});
Value v_36417 = listed({Value(({ double t70715 = ({ Value t70713 = element(e_36415, 1.0); (num(t70713) * num(element(f3_36416, 2.0))); }); (t70715 - ({ Value t70714 = element(e_36415, 2.0); (num(t70714) * num(element(f3_36416, 1.0))); })); })), Value(({ double t70718 = ({ Value t70716 = element(e_36415, 2.0); (num(t70716) * num(element(f3_36416, 0.0))); }); (t70718 - ({ Value t70717 = element(e_36415, 0.0); (num(t70717) * num(element(f3_36416, 2.0))); })); })), Value(({ double t70721 = ({ Value t70719 = element(e_36415, 0.0); (num(t70719) * num(element(f3_36416, 1.0))); }); (t70721 - ({ Value t70720 = element(e_36415, 1.0); (num(t70720) * num(element(f3_36416, 0.0))); })); }))});
double g_36418 = num(({ const Value t70724 = ({ const Value t70722 = global(NM(14), SITE(43737)); ({ Arr* t70723 = array(1); spread(t70723, v_36417); const Value t70723r = invoke(t70722, NM(1724), SITE(43738), t70723->a, uint32_t(t70723->n)); keep(t70723); t70723r; }); }); truthy(t70724) ? t70724 : Value(1.0); }));
(void)(v_36417 = ({ const Value t70725 = v_36417; ({ const Value t70726[] = {Value(function(w4434, "", 1, {Value(g_36418)}, 2))}; invoke(t70725, NM(16), SITE(43739), t70726, uint32_t(1)); }); }));
if ((({ double t70728 = ({ Value t70727 = element(v_36417, 0.0); (num(t70727) * num(element(p_36409, 0.0))); }); (t70728 + (less(j_36410, Value(M7_36343), 1) ? (num(element(v_36417, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_36417 = ({ const Value t70729 = v_36417; ({ const Value t70730[] = {Value(function(w4435, "", 1, {}, 2))}; invoke(t70729, NM(16), SITE(43740), t70730, uint32_t(1)); }); }));
}
if (equal(i_36408, Value(0.0))) {
(void)(v_36417 = ({ const Value t70731[] = {listed({element(v_36417, 0.0), element(v_36417, 1.0), Value((-0.9))})}; call(G.norm2_3619, undefined, t70731, uint32_t(1)); }));
}
if (equal(i_36408, Value((num(n3_36348) - 1.0)))) {
(void)(v_36417 = ({ const Value t70732[] = {listed({element(v_36417, 0.0), element(v_36417, 1.0), Value(0.9)})}; call(G.norm2_3619, undefined, t70732, uint32_t(1)); }));
}
if (equal(j_36410, Value((num(m3_36349) - 1.0)))) {
(void)(v_36417 = ({ const Value t70733[] = {listed({Value(0.0), element(v_36417, 1.0), element(v_36417, 2.0)})}; call(G.norm2_3619, undefined, t70733, uint32_t(1)); }));
}
return v_36417;
}
// function 113524
Value w4484(const Call& c) { (void)c;   const Value q2_36589 = c.fn->held_()[0]; const Value nor_36350 = c.fn->held_()[1];  const Value t70954 = listOf(c[0]); Value a2_36598 = element(t70954, 0.0); Value b_36599 = element(t70954, 1.0); 
return ({ const Value t70955[] = {element(element(nor_36350, a2_36598), b_36599)}; call(q2_36589, undefined, t70955, uint32_t(1)); });
}
// h4 132133
Value f4657(double e_37599, Value w_37580, Value side7_37597, Box* i_37593) { Globals& G = *now_; 
return ({ const Value t72603[] = {get(w_37580, NM(106), SITE(44612)), Value(((7900.0 + e_37599) + (less(side7_37597, Value(0.0), 1) ? 40.0 : 0.0))), i_37593->v}; call(G.hash_224, undefined, t72603, uint32_t(3)); });
}
// tone3 140751
Value f4718(double v_38126, Value light4_38112, Value c2_38120) { 
return ({ const Value t73723 = light4_38112; ({ const Value t73724[] = {({ const Value t73725 = c2_38120; ({ const Value t73726[] = {Value(function(w4719, "", 1, {Value(v_38126)}, 2))}; invoke(t73725, NM(16), SITE(45368), t73726, uint32_t(1)); }); })}; invoke(t73723, NM(267), SITE(45369), t73724, uint32_t(1)); }); });
}
// function 142028
Value w4758(const Call& c) { (void)c;   const Value el2_38306 = c.fn->held_()[0]; const Value o_38308 = c.fn->held_()[1]; const Value i_38307 = c.fn->held_()[2];   
if (truthy(get(el2_38306, NM(1855), SITE(45671)))) {
(void)({ const Value t74159 = ({ const Value t74158 = get(o_38308, NM(1636), SITE(45672)); truthy(t74158) ? t74158 : Value(function(w4759, "", 0, {el2_38306, i_38307, o_38308}, 2)); }); call(t74159, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// steps3 151336
Value f4915(Value k_38944, Value done2_38945, Value at14_38946, Value keep4_38947, Box* money2_38588) { Globals& G = *now_; 
return made(SHAPE(731), {TX(2949), TX(2826), ({ const Value t75472 = get(element(G.KITS_90, k_38944), NM(626), SITE(46871)); ({ const Value t75473[] = {Value(function(w4916, "", 1, {keep4_38947, Value(reinterpret_cast<uint64_t>(money2_38588), 0), done2_38945, at14_38946}, 2))}; invoke(t75472, NM(16), SITE(46872), t75473, uint32_t(1)); }); }), Value(array())});
}
// hear2 152483
Value f4937(Value s2_39032, Box* ctx_38976, Box* n3_38975, Value D9_38974) { Globals& G = *now_; 
Value st4_39033 = get(s2_39032, NM(1983), SITE(47047));
if (!truthy(st4_39033)) {
return undefined;
}
Value x_39034 = f4949(s2_39032, n3_38975, D9_38974);
(void)({ const Value t75640 = TX(2); set(st4_39033, NM(967), t75640, SITE(47048)); t75640; });
if (less(({ const Value t75641[] = {({ const Value t75642 = get(s2_39032, NM(106), SITE(47049)); truthy(t75642) ? t75642 : Value(1.0); }), get(x_39034, NM(1342), SITE(47050)), get(s2_39032, NM(1957), SITE(47051)), Value(77.0)}; call(G.hash_224, undefined, t75641, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_39035 = ({ const Value t75643 = G.TALK2_4586; ({ const Value t75644[] = {Value(function(w4938, "", 1, {st4_39033, x_39034}, 2))}; invoke(t75643, NM(52), SITE(47052), t75644, uint32_t(1)); }); });
if (!truthy(lengthOf(l_39035, SITE(47053)))) {
{
if (less(get(x_39034, NM(115), SITE(47054)), Value(40.0), 1)) {
(void)({ const Value t75645 = Value(array()); set(st4_39033, NM(1895), t75645, SITE(47055)); t75645; });
}
return undefined;
}
}
Value near13_39036 = ({ const Value t75646 = l_39035; ({ const Value t75647[] = {Value(function(w4939, "", 1, {}, 2))}; invoke(t75646, NM(52), SITE(47056), t75647, uint32_t(1)); }); }); Value from3_39037 = (truthy(({ const Value t75650 = lengthOf(near13_39036, SITE(47057)); !truthy(t75650) ? t75650 : Value(less(({ const Value t75648[] = {({ const Value t75649 = get(s2_39032, NM(106), SITE(47058)); truthy(t75649) ? t75649 : Value(1.0); }), get(x_39034, NM(1342), SITE(47059)), get(s2_39032, NM(1957), SITE(47060)), Value(78.0)}; call(G.hash_224, undefined, t75648, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_39036 : l_39035); Value t_39038 = element(from3_39037, std::floor(({ Value t75653 = ({ const Value t75651[] = {({ const Value t75652 = get(s2_39032, NM(106), SITE(47061)); truthy(t75652) ? t75652 : Value(1.0); }), get(x_39034, NM(1342), SITE(47062)), get(s2_39032, NM(1957), SITE(47063)), Value(79.0)}; call(G.hash_224, undefined, t75651, uint32_t(4)); }); (num(t75653) * num(lengthOf(from3_39037, SITE(47064)))); })));
(void)({ const Value t75654 = element(t_39038, 0.0); set(st4_39033, NM(967), t75654, SITE(47065)); t75654; });
(void)({ const Value t75655 = get(st4_39033, NM(1895), SITE(47066)); ({ const Value t75656[] = {element(t_39038, 0.0)}; invoke(t75655, NM(2), SITE(47067), t75656, uint32_t(1)); }); });
return undefined;
}
Value w4937(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; return Value(f4937(c[0], ctx_38976, n3_38975, D9_38974)); }
// recordRun 155072
Value f5133(Value s2_39740, Value e_39741, Value car3_39742, Value me_39743, Value dead2_39744) { Globals& G = *now_; 
({ const Value t78100 = e_39741; const Value t78102 = get(t78100, NM(1449), SITE(49401)); const double t78103 = (num(t78102) - 1.0); set(t78100, NM(1449), Value(t78103), SITE(49402)); t78103; });
if (truthy(dead2_39744)) {
{
(void)({ const Value t78104 = get(e_39741, NM(2038), SITE(49403)); ({ const Value t78105[] = {dead2_39744}; invoke(t78104, NM(2), SITE(49404), t78105, uint32_t(1)); }); });
(void)({ const bool t78106 = true; set(e_39741, NM(1930), Value(t78106), SITE(49405)); t78106; });
}
}
bool good_39745 = (!looseEqual(get(me_39743, NM(2051), SITE(49406)), null) && less(get(me_39743, NM(1470), SITE(49407)), Value(0.0), 3));
if (!truthy(get(e_39741, NM(457), SITE(49408)))) {
{
if ((good_39745 && ({ Value t78107 = get(me_39743, NM(2051), SITE(49409)); less(t78107, get(e_39741, NM(757), SITE(49410)), 0); }))) {
{
(void)({ const Value t78108 = get(me_39743, NM(2051), SITE(49411)); set(e_39741, NM(457), t78108, SITE(49412)); t78108; });
(void)({ const Value t78112 = glue({({ const Value t78109[] = {get(me_39743, NM(2051), SITE(49413)), Value(3.0)}; call(G.sec5_4601, undefined, t78109, uint32_t(2)); }), TX(3422), ({ const Value t78110[] = {get(e_39741, NM(757), SITE(49414)), Value(3.0)}; call(G.sec5_4601, undefined, t78110, uint32_t(2)); }), TX(2762), ((less(get(e_39741, NM(1449), SITE(49416)), Value(0.0), 1) && !truthy(dead2_39744)) ? glue({TX(3423), ({ const Value t78111[] = {Value((num(get(me_39743, NM(2051), SITE(49415))) * 1.01)), Value(3.0)}; call(G.sec5_4601, undefined, t78111, uint32_t(2)); }), TX(3424)}) : TX(3425))}); set(e_39741, NM(2132), t78112, SITE(49417)); t78112; });
}
} else {
(void)({ const Value t78117 = (looseEqual(get(me_39743, NM(2051), SITE(49423)), null) ? TX(3339) : (less(get(me_39743, NM(1470), SITE(49422)), Value(0.0), 0) ? glue({({ const Value t78113[] = {get(me_39743, NM(2051), SITE(49418)), Value(3.0)}; call(G.sec5_4601, undefined, t78113, uint32_t(2)); }), TX(3426), ({ const Value t78114[] = {get(e_39741, NM(757), SITE(49419)), Value(3.0)}; call(G.sec5_4601, undefined, t78114, uint32_t(2)); }), TX(2801)}) : glue({({ const Value t78115[] = {get(me_39743, NM(2051), SITE(49420)), Value(3.0)}; call(G.sec5_4601, undefined, t78115, uint32_t(2)); }), TX(3422), ({ const Value t78116[] = {get(e_39741, NM(757), SITE(49421)), Value(3.0)}; call(G.sec5_4601, undefined, t78116, uint32_t(2)); }), TX(2801)}))); set(e_39741, NM(2132), t78117, SITE(49424)); t78117; });
}
(void)({ const Value t78118 = ((less(get(e_39741, NM(1449), SITE(49425)), Value(0.0), 1) && !truthy(dead2_39744)) ? TX(3316) : TX(3342)); set(e_39741, NM(1755), t78118, SITE(49426)); t78118; });
if (truthy(({ const Value t78120 = get(e_39741, NM(457), SITE(49427)); !truthy(t78120) ? t78120 : ({ const bool t78119 = less(get(e_39741, NM(1449), SITE(49428)), Value(0.0), 2); t78119 ? Value(t78119) : dead2_39744; }); }))) {
{
(void)({ const Value t78121 = get(e_39741, NM(2038), SITE(49429)); ({ const Value t78122[] = {TX(3427)}; invoke(t78121, NM(2), SITE(49430), t78122, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_39745 && ({ Value t78123 = get(me_39743, NM(2051), SITE(49431)); less(t78123, Value((num(get(e_39741, NM(457), SITE(49432))) * 1.01)), 2); }))) {
{
double et_39746 = ({ Value t78124 = get(e_39741, NM(457), SITE(49433)); Jmin(num(t78124), num(get(me_39743, NM(2051), SITE(49434)))); });
(void)({ Value t78127 = get(s2_39740, NM(1012), SITE(49436)); Value t78128 = glue({get(car3_39742, NM(110), SITE(49437)), TX(2801), get(e_39741, NM(1337), SITE(49438))}); ({ const Value t78126 = made(SHAPE(815), {({ const Value t78125[] = {Value(et_39746)}; call(G.r3_4597, undefined, t78125, uint32_t(1)); }), get(s2_39740, NM(395), SITE(49435))}); put(t78127, t78128, t78126); t78126; }); });
(void)({ const bool t78129 = true; set(e_39741, NM(2122), Value(t78129), SITE(49439)); t78129; });
(void)({ const Value t78130 = TX(3344); set(e_39741, NM(1755), t78130, SITE(49440)); t78130; });
(void)({ const Value t78133 = glue({({ const Value t78131[] = {get(me_39743, NM(2051), SITE(49441)), Value(3.0)}; call(G.sec5_4601, undefined, t78131, uint32_t(2)); }), TX(3428), ({ const Value t78132[] = {Value(et_39746), Value(3.0)}; call(G.sec5_4601, undefined, t78132, uint32_t(2)); }), TX(2801)}); set(e_39741, NM(2132), t78133, SITE(49442)); t78133; });
}
} else {
{
(void)({ const Value t78134 = TX(3342); set(e_39741, NM(1755), t78134, SITE(49443)); t78134; });
(void)({ const Value t78136 = (looseEqual(get(me_39743, NM(2051), SITE(49445)), null) ? TX(3429) : glue({({ const Value t78135[] = {get(me_39743, NM(2051), SITE(49444)), Value(3.0)}; call(G.sec5_4601, undefined, t78135, uint32_t(2)); }), TX(3430)})); set(e_39741, NM(2132), t78136, SITE(49446)); t78136; });
}
}
return undefined;
}
// function 155311
Value w5152(const Call& c) { (void)c;   const Value c2_39822 = c.fn->held_()[0];  Value x_39824 = c[0]; 
return Value(!equal(x_39824, c2_39822));
}
// function 155529
Value w5203(const Call& c) { (void)c;   const Value s2_39873 = c.fn->held_()[0];  Value g_39928 = c[0]; 
return ({ Obj* t79004 = object(2); copyInto(t79004, g_39928); t79004->put(NM(1952), ({ const Value t79005 = get(g_39928, NM(1952), SITE(50284)); ({ const Value t79006[] = {Value(function(w5204, "", 1, {s2_39873}, 2))}; invoke(t79005, NM(16), SITE(50285), t79006, uint32_t(1)); }); })); Value{t79004}; });
}
// function 157143
Value w5308(const Call& c) { (void)c;   const Value V3_40324 = c.fn->held_()[0]; const Value k_40328 = c.fn->held_()[1];  Value p2_40336 = c[0]; 
double D9_40337 = (({ Value t79942 = get(V3_40324, NM(182), SITE(50922)); (num(t79942) - num(get(V3_40324, NM(8), SITE(50923)))); }) / num(k_40328));
(void)({ const Value t79943 = p2_40336; ({ const Value t79944[] = {Value((-0.11)), Value((-D9_40337)), Value(0.22), Value(D9_40337), ({ const Value t79945 = p2_40336; ({ const Value t79946[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1629)}), listed({Value(0.4), TX(3893)}), listed({Value(1.0), TX(1629)})}; invoke(t79945, NM(236), SITE(50924), t79946, uint32_t(7)); }); })}; invoke(t79943, NM(126), SITE(50925), t79944, uint32_t(5)); }); });
(void)({ const Value t79947 = p2_40336; ({ const Value t79948[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1636)}; invoke(t79947, NM(126), SITE(50926), t79948, uint32_t(5)); }); });
return undefined;
}
// cat 157283
Value f5319(Value p_40355, Value t_40356, Value s2_40357) { if (missing(s2_40357)) s2_40357 = Value(object()); 
Value f3_40358 = TX(3918); double tail3_40359 = (std::sin((num(t_40356) * 1.3)) * 0.05); bool blink2_40360 = (Jmod(num(t_40356), 5.3) < 0.15); Value up6_40361 = get(s2_40357, NM(2186), SITE(50969));
(void)({ const Value t80015 = p_40355; ({ const Value t80016[] = {glue({TX(3919), Value((0.37 + tail3_40359)), TX(3920), Value((0.36 + tail3_40359)), TX(3921), Value((0.33 + tail3_40359)), TX(3922)}), Value(0.0), f3_40358, Value(0.035)}; invoke(t80015, NM(217), SITE(50970), t80016, uint32_t(4)); }); });
(void)({ const Value t80017 = p_40355; ({ const Value t80018[] = {TX(3923), f3_40358}; invoke(t80017, NM(217), SITE(50971), t80018, uint32_t(2)); }); });
(void)({ const Value t80019 = p_40355; ({ const Value t80020[] = {TX(3924), f3_40358}; invoke(t80019, NM(217), SITE(50972), t80020, uint32_t(2)); }); });
(void)({ const Value t80021 = p_40355; ({ const Value t80022[] = {TX(3925), f3_40358, f3_40358, Value(0.008)}; invoke(t80021, NM(217), SITE(50973), t80022, uint32_t(4)); }); });
(void)({ const Value t80023 = p_40355; ({ const Value t80024[] = {TX(3926), TX(3927), Value(0.0)}; invoke(t80023, NM(217), SITE(50974), t80024, uint32_t(3)); }); });
for (Walk t80025(listed({Value(0.065), Value(0.13)})); t80025.next();) { Value a2_40362 = t80025.now();
if (blink2_40360) { (void)({ const Value t80026 = p_40355; ({ const Value t80027[] = {listed({listed({Value((num(a2_40362) - 0.014)), Value(0.2)}), listed({add(a2_40362, Value(0.014)), Value(0.2)})}), TX(1661), Value(0.006)}; invoke(t80026, NM(183), SITE(50975), t80027, uint32_t(3)); }); });
 } else { (void)({ const Value t80028 = p_40355; ({ const Value t80029[] = {a2_40362, Value(0.2), Value(0.015), Value((truthy(up6_40361) ? 0.018 : 0.012)), TX(3928), Value(0.0)}; invoke(t80028, NM(216), SITE(50976), t80029, uint32_t(6)); }); });
 }
}
(void)({ const Value t80030 = p_40355; ({ const Value t80031[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3929), Value(0.0)}; invoke(t80030, NM(221), SITE(50977), t80031, uint32_t(3)); }); });
return undefined;
}
Value w5319(const Call& c) { (void)c;  return Value(f5319(c[0], c[1], c[2])); }
// function 157800
Value w5361(const Call& c) { (void)c;   const Value w_40527 = c.fn->held_()[0]; const Value k_40524 = c.fn->held_()[1];  Value p2_40544 = c[0]; 
return ({ const Value t80373 = p2_40544; ({ const Value t80374[] = {Value(0.0), Value(0.0), Value((num(w_40527) / num(k_40524))), Value(0.14), TX(3968)}; invoke(t80373, NM(126), SITE(51174), t80374, uint32_t(5)); }); });
}
// function 157910
Value w5378(const Call& c) { (void)c;   const Value p2_40593 = c.fn->held_()[0];  const Value t80475 = listOf(c[0]); Value a2_40594 = element(t80475, 0.0); Value w2_40595 = element(t80475, 1.0); Value h5_40596 = element(t80475, 2.0); Value q3_40597 = element(t80475, 3.0); Value n3_40598 = c[1]; 
(void)({ const Value t80476 = p2_40593; ({ const Value t80477[] = {a2_40594, Value(0.0), w2_40595, h5_40596, TX(4009), TX(4010), Value(0.02)}; invoke(t80476, NM(126), SITE(51225), t80477, uint32_t(7)); }); });
(void)({ const Value t80478 = p2_40593; ({ const Value t80479[] = {add(a2_40594, Value(0.008)), Value(0.006), Value((num(w2_40595) - 0.016)), Value((num(h5_40596) * (0.35 + (0.1 * Jmod((num(n3_40598) * 3.0), 5.0))))), element(listed({TX(4011), TX(3838), TX(3747), TX(4012), TX(4013), TX(4011), TX(4014)}), n3_40598), Value(0.0)}; invoke(t80478, NM(126), SITE(51226), t80479, uint32_t(6)); }); });
(void)({ const Value t80480 = p2_40593; ({ const Value t80481[] = {Value((num(a2_40594) - 0.004)), Value((num(h5_40596) - 0.015)), add(w2_40595, Value(0.008)), Value(0.022), ({ Value t80482 = listed({TX(1628), TX(1636), TX(1630)}); element(t80482, Jmod(num(n3_40598), 3.0)); })}; invoke(t80480, NM(126), SITE(51227), t80481, uint32_t(5)); }); });
(void)({ const Value t80483 = p2_40593; ({ const Value t80484[] = {add(a2_40594, Value(0.012)), Value((num(h5_40596) * 0.3)), Value((num(w2_40595) - 0.024)), Value(0.042), TX(3998), Value(0.0)}; invoke(t80483, NM(126), SITE(51228), t80484, uint32_t(6)); }); });
(void)({ const Value t80485 = p2_40593; ({ const Value t80486[] = {q3_40597, add(a2_40594, Value((num(w2_40595) / 2.0))), Value(((num(h5_40596) * 0.3) + 0.01)), Value(0.026), TX(4000)}; invoke(t80485, NM(122), SITE(51229), t80486, uint32_t(5)); }); });
return undefined;
}
// function 157937
Value w5380(const Call& c) { (void)c;     Value p2_40604 = c[0]; 
return ({ const Value t80521 = p2_40604; ({ const Value t80522[] = {Value(0.2), Value(0.28), Value(function(w5381, "", 1, {}, 2)), Value((-0.03))}; invoke(t80521, NM(431), SITE(51246), t80522, uint32_t(4)); }); });
}
// dim12 158101
Value f5395(Value c2_40641, Value d_40635) { Globals& G = *now_; 
return ({ const Value t80643[] = {({ const Value t80644 = c2_40641; ({ const Value t80645[] = {Value(function(w5396, "", 1, {d_40635}, 2))}; invoke(t80644, NM(16), SITE(51298), t80645, uint32_t(1)); }); })}; call(G.css10_4985, undefined, t80643, uint32_t(1)); });
}
// function 158122
Value w5404(const Call& c) { (void)c;     Value p3_40659 = c[0]; 
Value c2_40660 = TX(4068);
(void)({ const Value t80712 = p3_40659; ({ const Value t80713[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_40660, Value(0.014)}; invoke(t80712, NM(183), SITE(51324), t80713, uint32_t(3)); }); });
(void)({ const Value t80714 = p3_40659; ({ const Value t80715[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_40660, Value(0.012)}; invoke(t80714, NM(183), SITE(51325), t80715, uint32_t(3)); }); });
(void)({ const Value t80716 = p3_40659; ({ const Value t80717[] = {TX(4069), c2_40660, Value(0.0)}; invoke(t80716, NM(217), SITE(51326), t80717, uint32_t(3)); }); });
(void)({ const Value t80718 = p3_40659; ({ const Value t80719[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_40660, Value(0.014)}; invoke(t80718, NM(183), SITE(51327), t80719, uint32_t(3)); }); });
(void)({ const Value t80720 = p3_40659; ({ const Value t80721[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4070), Value(0.0)}; invoke(t80720, NM(216), SITE(51328), t80721, uint32_t(6)); }); });
return undefined;
}
// box9 158386
Value f5421(Value c2_40705, Value what_40706) { Globals& G = *now_; 
const Value t80787 = c2_40705; needObject(t80787); Value G16_40707 = get(t80787, NM(425), SITE(51388)); double up6_40708 = 1.62; Value X_40709 = ({ const Value t80788[] = {get(G16_40707, NM(82), SITE(51389)), Value((num(get(G16_40707, NM(128), SITE(51390))) - 1.3)), add(get(G16_40707, NM(128), SITE(51391)), Value(1.3))}; call(G.clamp35_4941, undefined, t80788, uint32_t(3)); }); double y02_40710 = (num(add(Value(up6_40708), get(G16_40707, NM(528), SITE(51392)))) - 0.03); double y12_40711 = 1.0; Value mx_40712 = add(X_40709, Value((({ Value t80789 = get(G16_40707, NM(82), SITE(51393)); less(t80789, get(G16_40707, NM(128), SITE(51394)), 1); }) ? (-0.62) : 0.62))); double dir_40713 = Jsign((num(X_40709) - num(mx_40712))); bool clu_40714 = equal(what_40706, TX(2728));
return made(SHAPE(848), {what_40706, listed({X_40709, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2885), what_40706})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.86), TX(3933), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(204)}), listed({Value(3.92), TX(204)}), listed({Value(4.27), TX(3932)})}), Value(function(w5422, "at", 1, {Value(y02_40710), Value(y12_40711), mx_40712, Value(dir_40713), X_40709, Value(up6_40708), G16_40707, Value(clu_40714)}, 0))});
}
// swap 158432
Value f5429(Value c2_40742) { Globals& G = *now_; 
const Value t80854 = c2_40742; needObject(t80854); Value G16_40743 = get(t80854, NM(425), SITE(51423)); Value i1_40744 = ({ const Value t80855 = get(c2_40742, NM(2196), SITE(51424)); !t80855.none() ? t80855 : get(G16_40743, NM(110), SITE(51425)); }); Value i2_40745 = ({ const Value t80856 = get(c2_40742, NM(2197), SITE(51426)); !t80856.none() ? t80856 : get(G16_40743, NM(110), SITE(51427)); }); Value H1_40746 = element(({ const Value t80857[] = {i1_40744}; call(G.engineSize_1513, undefined, t80857, uint32_t(1)); }), 1.0); Value H22_40747 = element(({ const Value t80858[] = {i2_40745}; call(G.engineSize_1513, undefined, t80858, uint32_t(1)); }), 1.0); Value d_40748 = ({ const Value t80859[] = {G16_40743}; call(G.side5_4997, undefined, t80859, uint32_t(1)); }); double y02_40749 = (0.24 + G.DECK3_4953); Value clear2_40750 = add(({ Value t80860 = get(G16_40743, NM(2180), SITE(51428)); add(t80860, Value(G.DECK3_4953)); }), Value(0.12)); Value far7_40751 = (less(d_40748, Value(0.0), 1) ? get(G16_40743, NM(532), SITE(51429)) : get(G16_40743, NM(534), SITE(51430))); Value mx_40752 = add(far7_40751, Value((num(d_40748) * 0.62))); Value near13_40753 = listed({({ Value t80861 = get(G16_40743, NM(1915), SITE(51431)); add(t80861, Value((num(d_40748) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_40754 = listed({get(G16_40743, NM(128), SITE(51432)), Value(1.25), Value(1.05)});
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5430, "view", 1, {near13_40753, all6_40754}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2885), TX(2742)}), listed({Value(8.7), TX(2885), TX(2750)}), listed({Value(11.3), TX(2885), TX(4084)})}), ({ Arr* t80862 = array(6); spread(t80862, ({ const Value t80863[] = {Value(0.3), Value(2.1)}; call(G.hauled_5000, undefined, t80863, uint32_t(2)); })); t80862->push(listed({Value(2.36), TX(3939), Value((-5.0)), Value(0.5), Value(3.64)})); t80862->push(listed({Value(3.86), TX(3939), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t80862, ({ const Value t80864[] = {Value(5.4), Value(7.0)}; call(G.hauled_5000, undefined, t80864, uint32_t(2)); })); t80862->push(listed({Value(7.58), TX(3939), Value((-5.0)), Value(0.5), Value(8.53)})); t80862->push(listed({Value(11.4), TX(791)})); Value{t80862}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5431, "at", 1, {Value(y02_40749), clear2_40750, far7_40751, d_40748, mx_40752, G16_40743, i1_40744, i2_40745, H1_40746, H22_40747}, 0))});
}
Value w5429(const Call& c) { (void)c;  return Value(f5429(c[0])); }
// function 159475
Value w5486(const Call& c) { (void)c;     Value p3_40994 = c[0]; 
(void)({ const Value t81769 = p3_40994; ({ const Value t81770[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1670), Value(1.0), Value(0.03)}; invoke(t81769, NM(126), SITE(51895), t81770, uint32_t(7)); }); });
for (Walk t81771(listed({Value(0.1), Value(0.36)})); t81771.next();) { Value a2_40995 = t81771.now();
(void)({ const Value t81772 = p3_40994; ({ const Value t81773[] = {a2_40995, Value(0.0), Value(0.04), Value(0.36), TX(4226), Value(0.0)}; invoke(t81772, NM(126), SITE(51896), t81773, uint32_t(6)); }); });
}
(void)({ const Value t81774 = p3_40994; ({ const Value t81775[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4226), Value(0.02)}; invoke(t81774, NM(175), SITE(51897), t81775, uint32_t(7)); }); });
(void)({ const Value t81776 = p3_40994; ({ const Value t81777[] = {TX(4227), Value(0.25), Value(0.2), Value(0.05), TX(4228)}; invoke(t81776, NM(122), SITE(51898), t81777, uint32_t(5)); }); });
(void)({ const Value t81778 = p3_40994; ({ const Value t81779[] = {TX(4229), Value(0.25), Value(0.13), Value(0.038), TX(4228)}; invoke(t81778, NM(122), SITE(51899), t81779, uint32_t(5)); }); });
return undefined;
}
// function 160770
Value w5594(const Call& c) { (void)c;   const Value t_41237 = c.fn->held_()[0]; const Value X_41233 = c.fn->held_()[1]; const Value u_41238 = c.fn->held_()[2];  Value p_41242 = c[0]; 
if (less(t_41237, Value(12.2), 1)) {
(void)({ const Value t82554 = p_41242; ({ const Value t82555[] = {add(X_41233, Value(1.5)), Value(0.0), Value(function(w5595, "", 1, {}, 2))}; invoke(t82554, NM(431), SITE(52276), t82555, uint32_t(3)); }); });
} else {
(void)({ const Value t82556 = p_41242; ({ const Value t82557[] = {X_41233, Value(0.19), Value(function(w5596, "", 1, {u_41238, t_41237}, 2))}; invoke(t82556, NM(431), SITE(52277), t82557, uint32_t(3)); }); });
}
return undefined;
}
// function 161111
Value w5689(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41542 = c[0]; 
return ({ const Value t83023[] = {p2_41542, Value(0.5)}; call(G.sack_1576, undefined, t83023, uint32_t(2)); });
}
// function 161688
Value w5816(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42037 = c[0]; 
return ({ const Value t83941[] = {p2_42037}; call(G.silencer_1517, undefined, t83941, uint32_t(1)); });
}
// go4 162861
Value f5875(double wait_42294, Value id_42288, Value st4_42287, Value q2_42289) { Globals& G = *now_; 
Value len2_42295 = ({ const Value t84354 = G.voice2_5189; ({ const Value t84355[] = {id_42288, made(SHAPE(1002), {get(st4_42287, NM(419), SITE(53438)), Value(wait_42294), (truthy(({ const Value t84359 = regex(TX(4541), ""); ({ const Value t84360[] = {get(q2_42289, NM(909), SITE(53442))}; invoke(t84359, NM(210), SITE(53443), t84360, uint32_t(1)); }); })) ? get(q2_42289, NM(909), SITE(53439)) : ({ Value t84357; t84357 = ({ const Value t84358 = get(st4_42287, NM(167), SITE(53440)); if (t84358.none()) goto L84356; get(t84358, NM(910), SITE(53441)); }); L84356: t84357; }))})}; invoke(t84354, NM(967), SITE(53444), t84355, uint32_t(2)); }); });
if (truthy(len2_42295)) {
{
(void)(G.until_5190 = add(add(call(G.clock3_5192, undefined, nullptr, uint32_t(0)), Value(wait_42294)), len2_42295));
(void)({ const double t84362 = ({ Value t84361 = get(q2_42289, NM(77), SITE(53445)); Jmax(num(t84361), num(add(len2_42295, Value(0.5)))); }); set(q2_42289, NM(77), Value(t84362), SITE(53446)); t84362; });
}
}
return undefined;
}
// start2 164445
Value f5924(Value c2_42499, Value d_42500) { Globals& G = *now_; 
Value a2_42501 = f5852(TX(2742), ({ Obj* t84797 = object(8); copyInto(t84797, c2_42499); t84797->put(NM(909), ({ const Value t84798[] = {get(d_42500, NM(419), SITE(53817))}; call(G.HOST_5214, undefined, t84798, uint32_t(1)); })); t84797->put(NM(419), get(d_42500, NM(419), SITE(53818))); t84797->put(NM(1021), get(d_42500, NM(1021), SITE(53819))); t84797->put(NM(2196), get(d_42500, NM(2196), SITE(53820))); t84797->put(NM(2197), get(d_42500, NM(2197), SITE(53821))); t84797->put(NM(345), Value(1.0)); t84797->put(NM(552), get(d_42500, NM(552), SITE(53822))); Value{t84797}; })); Value said_42502 = Value(object());
return ({ Obj* t84799 = object(4); copyInto(t84799, a2_42501); t84799->put(NM(552), get(d_42500, NM(552), SITE(53823))); t84799->put(NM(246), ({ const Value t84802 = ({ const Value t84800 = get(a2_42501, NM(246), SITE(53824)); ({ const Value t84801[] = {Value(function(w5925, "", 1, {said_42502, d_42500}, 2))}; invoke(t84800, NM(16), SITE(53825), t84801, uint32_t(1)); }); }); ({ const Value t84803[] = {Value(function(w5927, "", 1, {d_42500}, 2))}; invoke(t84802, NM(52), SITE(53826), t84803, uint32_t(1)); }); })); t84799->put(NM(944), Value((num(get(a2_42501, NM(58), SITE(53827))) - 0.05))); Value{t84799}; });
}
// function 168910
Value w5984(const Call& c) { (void)c;   const Value f3_42775 = c.fn->held_()[0]; const Value c2_42782 = c.fn->held_()[1]; const Value d_42778 = c.fn->held_()[2]; const Value o_42774 = c.fn->held_()[3]; const double W8_42781 = num(c.fn->held_()[4]); const Value fat_42780 = c.fn->held_()[5]; const double lw_42783 = num(c.fn->held_()[6]); const double breath_42777 = num(c.fn->held_()[7]); const Value old3_42779 = c.fn->held_()[8]; const double sway2_42784 = num(c.fn->held_()[9]);  Value p2_42785 = c[0]; 

if (equal(get(o_42774, NM(2290), SITE(54235)), TX(941))) {
(void)f5985(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_42785, f3_42775);
}
if (truthy(({ const bool t85325 = equal(get(o_42774, NM(2290), SITE(54236)), TX(919)); !t85325 ? Value(t85325) : get(o_42774, NM(337), SITE(54237)); }))) {
{
(void)f5985(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_42774, NM(337), SITE(54238))}), p2_42785, f3_42775);
(void)({ Value t85328 = ({ const Value t85326 = get(o_42774, NM(2291), SITE(54239)); truthy(t85326) ? t85326 : TX(4680); }); Value t85329 = element(get(o_42774, NM(337), SITE(54240)), 0.0); Value t85330 = element(get(o_42774, NM(337), SITE(54241)), 1.0); Value t85331 = ({ const Value t85327 = get(o_42774, NM(2292), SITE(54242)); truthy(t85327) ? t85327 : Value(0.0); }); f5991(p2_42785, t85328, t85329, t85330, t85331, 1.0, made(SHAPE(1034), {get(f3_42775, NM(133), SITE(54243)), get(f3_42775, NM(1136), SITE(54244)), Value(0.0)})); });
}
}
(void)({ const Value t85332 = p2_42785; ({ const Value t85333[] = {Value(0.0), Value(0.0), Value(function(w5988, "", 1, {Value(W8_42781), fat_42780, c2_42782, Value(lw_42783), f3_42775}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_42777))}; invoke(t85332, NM(431), SITE(54245), t85333, uint32_t(6)); }); });
(void)({ const Value t85334 = p2_42785; ({ const Value t85335[] = {Value(((0.012 + (0.03 * num(old3_42779))) + (sway2_42784 * 0.4))), Value((0.165 - (0.02 * num(old3_42779)))), Value(function(w5989, "", 1, {f3_42775, o_42774, old3_42779, Value(sway2_42784)}, 2)), Value(0.0)}; invoke(t85334, NM(431), SITE(54246), t85335, uint32_t(4)); }); });
if (equal(get(f3_42775, NM(2294), SITE(54247)), TX(790))) {
{
(void)({ const Value t85336 = p2_42785; ({ const Value t85337[] = {TX(4681), c2_42782, Value(1.0), Value(lw_42783)}; invoke(t85336, NM(217), SITE(54248), t85337, uint32_t(4)); }); });
(void)({ const Value t85338 = p2_42785; ({ const Value t85339[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4682), Value(0.006)}; invoke(t85338, NM(183), SITE(54249), t85339, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_42775, NM(2294), SITE(54250)), TX(2380))) {
(void)({ const Value t85340 = p2_42785; ({ const Value t85341[] = {TX(4683), (equal(c2_42782, get(f3_42775, NM(1290), SITE(54253))) ? get(f3_42775, NM(203), SITE(54251)) : get(f3_42775, NM(1290), SITE(54252))), Value(1.0), Value(0.003)}; invoke(t85340, NM(217), SITE(54254), t85341, uint32_t(4)); }); });
} else {
if (equal(get(f3_42775, NM(2294), SITE(54255)), TX(4684))) {
{
(void)({ const Value t85342 = p2_42785; ({ const Value t85343[] = {TX(4685), get(f3_42775, NM(1290), SITE(54256)), Value(1.0), Value(0.003)}; invoke(t85342, NM(217), SITE(54257), t85343, uint32_t(4)); }); });
(void)({ const Value t85344 = p2_42785; ({ const Value t85345[] = {TX(4686), get(f3_42775, NM(203), SITE(54258)), Value(0.0)}; invoke(t85344, NM(217), SITE(54259), t85345, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_42775, NM(2294), SITE(54260)), TX(82))) {
(void)({ const Value t85346 = p2_42785; ({ const Value t85347[] = {TX(4687), get(f3_42775, NM(203), SITE(54261)), Value(1.0), Value(0.003)}; invoke(t85346, NM(217), SITE(54262), t85347, uint32_t(4)); }); });
} else {
if (equal(get(f3_42775, NM(2294), SITE(54263)), TX(2395))) {
{
(void)({ const Value t85348 = p2_42785; ({ const Value t85349[] = {TX(4688), get(f3_42775, NM(203), SITE(54264)), Value(1.0), Value(lw_42783)}; invoke(t85348, NM(217), SITE(54265), t85349, uint32_t(4)); }); });
(void)({ const Value t85350 = p2_42785; ({ const Value t85351[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4689), Value(0.008)}; invoke(t85350, NM(183), SITE(54266), t85351, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t85352 = get(f3_42775, NM(2295), SITE(54267)); truthy(t85352) ? t85352 : get(o_42774, NM(2295), SITE(54268)); }))) {
{
(void)({ const Value t85353 = p2_42785; ({ const Value t85354[] = {TX(4690), TX(4691), Value(1.0), Value(0.0035)}; invoke(t85353, NM(217), SITE(54269), t85354, uint32_t(4)); }); });
for (Walk t85355(listed({Value((-0.28)), Value((-0.31))})); t85355.next();) { Value y_42798 = t85355.now();
(void)({ const Value t85356 = p2_42785; ({ const Value t85357[] = {listed({listed({Value(0.085), y_42798}), listed({Value(0.165), add(y_42798, Value(0.01))})}), TX(4692), Value(0.007)}; invoke(t85356, NM(183), SITE(54270), t85357, uint32_t(3)); }); });
}
}
}
Value S37_42788 = listed({Value(((-0.1) * W8_42781)), Value((-0.1))});
if (equal(get(o_42774, NM(2290), SITE(54271)), TX(941))) {
{
(void)f5986(listed({S37_42788, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_42785, c2_42782, f3_42775, d_42778);
(void)f5991(p2_42785, TX(162), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1035), {get(f3_42775, NM(133), SITE(54272)), get(f3_42775, NM(1136), SITE(54273))}));
}
} else {
if (equal(get(o_42774, NM(2290), SITE(54274)), TX(4693))) {
{
(void)f5986(listed({S37_42788, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_42785, c2_42782, f3_42775, d_42778);
(void)({ const Value t85358 = p2_42785; ({ const Value t85359[] = {TX(4694), c2_42782, Value(0.0)}; invoke(t85358, NM(217), SITE(54275), t85359, uint32_t(3)); }); });
(void)({ const Value t85360 = p2_42785; ({ const Value t85361[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4695), Value(0.009)}; invoke(t85360, NM(183), SITE(54276), t85361, uint32_t(3)); }); });
}
} else {
if (equal(get(o_42774, NM(2290), SITE(54277)), TX(919))) {
{
Value h4_42799 = f5986(listed({S37_42788, ({ const Value t85362 = get(o_42774, NM(767), SITE(54278)); truthy(t85362) ? t85362 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_42774, NM(53), SITE(54279))}), MISSING, p2_42785, c2_42782, f3_42775, d_42778);
if (truthy(get(o_42774, NM(85), SITE(54280)))) {
(void)({ const Value t85363 = o_42774; ({ const Value t85364[] = {p2_42785, h4_42799}; invoke(t85363, NM(85), SITE(54281), t85364, uint32_t(2)); }); });
}
(void)({ Value t85367 = ({ const Value t85365 = get(o_42774, NM(552), SITE(54282)); truthy(t85365) ? t85365 : TX(4680); }); Value t85368 = element(h4_42799, 0.0); Value t85369 = element(h4_42799, 1.0); Value t85370 = ({ const Value t85366 = get(o_42774, NM(636), SITE(54283)); truthy(t85366) ? t85366 : Value(0.0); }); f5991(p2_42785, t85367, t85368, t85369, t85370, 1.0, made(SHAPE(1035), {get(f3_42775, NM(133), SITE(54284)), get(f3_42775, NM(1136), SITE(54285))})); });
}
} else {
(void)f5986(listed({S37_42788, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_42785, c2_42782, f3_42775, d_42778);
}
}
}
return undefined;
}
// back 170298
Value w6004(const Call& c) { Globals& G = *now_; (void)c;     Value p_42844 = c[0]; Value w_42845 = c[1]; Value h4_42846 = c[2]; 
(void)({ const Value t85466[] = {p_42844, w_42845, h4_42846, made(SHAPE(1042), {listed({TX(4729), TX(4730)}), listed({TX(4731), TX(4732)}), TX(4733), TX(4734), Value(1.0), Value(0.34), TX(4735)})}; call(G.strip3_5500, undefined, t85466, uint32_t(4)); });
(void)({ const Value t85467 = p_42844; ({ const Value t85468[] = {Value((-0.1)), Value(0.36), add(w_42845, Value(0.2)), Value(0.16), TX(4736), Value(0.0)}; invoke(t85467, NM(126), SITE(54334), t85468, uint32_t(6)); }); });
return undefined;
}
// openSheet 174254
Value f6059(Value k_43030, Value again3_43031) { Globals& G = *now_; 
(void)(G.sheet9_5774 = ((!truthy(again3_43031) && equal(G.sheet9_5774, k_43030)) ? TX(2) : k_43030));
(void)({ Value t86235 = G.shEl_5777; ({ const bool t86234 = !truthy(G.sheet9_5774); set(t86235, NM(952), Value(t86234), SITE(55201)); t86234; }); });
if (!truthy(G.sheet9_5774)) {
return undefined;
}
(void)(G.laid2_5776 = call(G.flatWay_5783, undefined, nullptr, uint32_t(0)));
if ((!equal(k_43030, TX(2974)) && !equal(k_43030, TX(4414)))) {
(void)(G.last5_5775 = k_43030);
}
Value y_43032 = (truthy(again3_43031) ? ({ Value t86237; t86237 = ({ const Value t86240 = ({ const Value t86238 = G.shEl_5777; ({ const Value t86239[] = {TX(4834)}; invoke(t86238, NM(2370), SITE(55202), t86239, uint32_t(1)); }); }); if (t86240.none()) goto L86236; get(t86240, NM(2371), SITE(55203)); }); L86236: t86237; }) : Value(0.0));
(void)({ const Value t86241 = get(G.shEl_5777, NM(18), SITE(55204)); ({ const Value t86242[] = {TX(1268), Value(((equal(k_43030, TX(1268)) && equal(get(G.S36_5579, NM(1019), SITE(55205)), TX(2787))) && !truthy(get(G.S36_5579, NM(1783), SITE(55206)))))}; invoke(t86241, NM(19), SITE(55207), t86242, uint32_t(2)); }); });
(void)({ Value t86253 = G.shEl_5777; ({ const Value t86252 = (equal(k_43030, TX(2974)) ? glue({TX(4835), ({ const Value t86243 = G.PAGE_5791; invoke(t86243, NM(422), SITE(55208), nullptr, uint32_t(0)); }), TX(2694)}) : glue({TX(4836), ({ const Value t86246 = ({ const Value t86244 = G.PAGES2_5778; ({ const Value t86245[] = {Value(function(w6060, "", 1, {k_43030}, 2))}; invoke(t86244, NM(16), SITE(55209), t86245, uint32_t(1)); }); }); ({ const Value t86247[] = {TX(2)}; invoke(t86246, NM(17), SITE(55210), t86247, uint32_t(1)); }); }), TX(4837), (truthy(({ const Value t86248 = get(G.S36_5579, NM(1783), SITE(55211)); !truthy(t86248) ? t86248 : element(G.INRACE_5781, k_43030); })) ? glue({TX(4838), call(G.raceLine_5782, undefined, nullptr, uint32_t(0)), TX(2649)}) : TX(2)), ({ const Value t86249 = G.PAGE_5791; const Value t86250 = element(t86249, k_43030); call(t86250, t86249, nullptr, uint32_t(0)); }), TX(2694), ({ const Value t86251[] = {k_43030}; call(G.footer_5819, undefined, t86251, uint32_t(1)); })})); set(t86253, NM(2352), t86252, SITE(55212)); t86252; }); });
(void)({ Value t86258 = ({ const Value t86255 = G.shEl_5777; ({ const Value t86256[] = {TX(4834)}; invoke(t86255, NM(2370), SITE(55213), t86256, uint32_t(1)); }); }); ({ const Value t86257 = ({ const Value t86254 = y_43032; truthy(t86254) ? t86254 : Value(0.0); }); set(t86258, NM(2371), t86257, SITE(55214)); t86257; }); });
(void)call(G.labels_5821, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6059(const Call& c) { (void)c;  return Value(f6059(c[0], c[1])); }
// function 520
Value w6171(const Call& c) { (void)c;     Value a2_43332 = c[0]; Value i_43333 = c[1]; 
return add(a2_43332, Value((truthy(get(i_43333, NM(115), SITE(57002))) ? 0.72 : 1.0)));
}
// clear 833
Value w6217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t88265(({ Arr* t88266 = array(4); spread(t88266, get(self, NM(442), SITE(57345))); t88266->push(TX(1211)); t88266->push(TX(1356)); t88266->push(TX(5042)); Value{t88266}; })); t88265.next();) { Value k_43530 = t88265.now();
(void)({ Value t88269 = get(self, NM(2476), SITE(57348)); ({ const Value t88268 = ({ const Value t88267[] = {get(self, NM(115), SITE(57346))}; construct(global(NM(510), SITE(57347)), t88267, uint32_t(1)); }); put(t88269, k_43530, t88268); t88268; }); });
}
(void)({ const double t88270 = 0.0; set(self, NM(110), Value(t88270), SITE(57349)); t88270; });
return undefined;
}
// draw 901
Value w6226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43571 = c[0]; Value trace3_43572 = c[1]; 
Value x_43573 = ({ const Value t88350 = get(self, NM(77), SITE(57431)); invoke(t88350, NM(1188), SITE(57432), nullptr, uint32_t(0)); });
if (!truthy(x_43573)) {
return undefined;
}
const Value t88351 = get(self, NM(77), SITE(57433)); needObject(t88351); Value w_43574 = get(t88351, NM(4), SITE(57434)); Value h4_43575 = get(t88351, NM(182), SITE(57435)); bool two7_43576 = equal(({ Value t88353; t88353 = ({ const Value t88354 = get(self, NM(930), SITE(57436)); if (t88354.none()) goto L88352; get(t88354, NM(56), SITE(57437)); }); L88352: t88353; }), TX(3614)); double a2_43577 = (two7_43576 ? 60.0 : 0.0); double b_43578 = (two7_43576 ? 180.0 : 240.0); double base10_43579 = (num(h4_43575) - 20.0); double H6_43580 = (base10_43579 - 18.0);
Value pk_43581 = Value(0.0); double at14_43582 = 0.0;
{ double i_43586 = a2_43577;
for (; (i_43586 < b_43578); (i_43586 = (i_43586 + 1.0))) {
if (({ Value t88356 = element(trace3_43572, i_43586); less(t88356, pk_43581, 1); })) {
{
(void)(pk_43581 = element(trace3_43572, i_43586));
(void)(at14_43582 = i_43586);
}
}
} }
(void)({ const Value t88357 = self; const Value t88359 = get(t88357, NM(13), SITE(57438)); const Value t88360 = add(t88359, Value((({ double t88361 = Jmax(20.0, (num(pk_43581) * 1.12)); (t88361 - num(get(self, NM(13), SITE(57439)))); }) * 0.08))); set(t88357, NM(13), t88360, SITE(57440)); t88360; });
(void)({ const Value t88362 = get(self, NM(77), SITE(57441)); ({ const Value t88363[] = {Value(function(w6227, "", 1, {Value(base10_43579), w_43574, Value(two7_43576), h4_43575}, 2))}; invoke(t88362, NM(2470), SITE(57442), t88363, uint32_t(1)); }); });
Value Y_43584 = Value(function(w6230, "Y", 1, {Value(base10_43579), Value(H6_43580), self}, 2));
(void)({ const Value t88364 = x_43573; invoke(t88364, NM(159), SITE(57443), nullptr, uint32_t(0)); });
(void)({ const Value t88365 = x_43573; ({ const Value t88366[] = {Value(0.0), Value(base10_43579)}; invoke(t88365, NM(166), SITE(57444), t88366, uint32_t(2)); }); });
{ double i_43595 = a2_43577;
for (; (i_43595 < b_43578); (i_43595 = (i_43595 + 1.0))) {
(void)({ const Value t88368 = x_43573; ({ const Value t88369[] = {Value(f6229(i_43595, a2_43577, b_43578, w_43574)), ({ const Value t88370[] = {element(trace3_43572, i_43595)}; call(Y_43584, undefined, t88370, uint32_t(1)); })}; invoke(t88368, NM(165), SITE(57445), t88369, uint32_t(2)); }); });
} }
(void)({ const Value t88371 = x_43573; ({ const Value t88372[] = {w_43574, Value(base10_43579)}; invoke(t88371, NM(165), SITE(57446), t88372, uint32_t(2)); }); });
(void)({ const Value t88373 = TX(5111); set(x_43573, NM(25), t88373, SITE(57447)); t88373; });
(void)({ const Value t88374 = x_43573; invoke(t88374, NM(161), SITE(57448), nullptr, uint32_t(0)); });
(void)({ const Value t88375 = x_43573; invoke(t88375, NM(159), SITE(57449), nullptr, uint32_t(0)); });
{ double i_43596 = a2_43577;
for (; (i_43596 < b_43578); (i_43596 = (i_43596 + 1.0))) {
if ((i_43596 == a2_43577)) { (void)({ const Value t88377 = x_43573; ({ const Value t88378[] = {Value(f6229(i_43596, a2_43577, b_43578, w_43574)), ({ const Value t88379[] = {element(trace3_43572, i_43596)}; call(Y_43584, undefined, t88379, uint32_t(1)); })}; invoke(t88377, NM(166), SITE(57450), t88378, uint32_t(2)); }); });
 } else { (void)({ const Value t88380 = x_43573; ({ const Value t88381[] = {Value(f6229(i_43596, a2_43577, b_43578, w_43574)), ({ const Value t88382[] = {element(trace3_43572, i_43596)}; call(Y_43584, undefined, t88382, uint32_t(1)); })}; invoke(t88380, NM(165), SITE(57451), t88381, uint32_t(2)); }); });
 }
} }
(void)({ const Value t88383 = get(G.C_30, NM(1508), SITE(57452)); set(x_43573, NM(158), t88383, SITE(57453)); t88383; });
(void)({ const double t88384 = 1.6; set(x_43573, NM(162), Value(t88384), SITE(57454)); t88384; });
(void)({ const Value t88385 = x_43573; invoke(t88385, NM(163), SITE(57455), nullptr, uint32_t(0)); });
(void)({ const Value t88386[] = {x_43573, TX(5112), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_52, undefined, t88386, uint32_t(5)); });
Value n3_43585 = ({ Value t88406 = ({ const Value t88387[] = {({ const Value t88388 = get(self, NM(760), SITE(57456)); ({ const Value t88389[] = {TX(5113), ({ const Value t88390 = G.U_21; ({ const Value t88391[] = {TX(5045), pk_43581}; invoke(t88390, NM(302), SITE(57457), t88391, uint32_t(2)); }); }), ({ const Value t88392 = G.U_21; ({ const Value t88393[] = {TX(5045), get(self, NM(13), SITE(57458))}; invoke(t88392, NM(302), SITE(57459), t88393, uint32_t(2)); }); }), ({ const Value t88394 = G.U_21; ({ const Value t88395[] = {TX(5045)}; invoke(t88394, NM(2438), SITE(57460), t88395, uint32_t(1)); }); })}; invoke(t88388, NM(53), SITE(57461), t88389, uint32_t(4)); }); }), ({ const Value t88396 = G.U_21; ({ const Value t88397[] = {TX(5045)}; invoke(t88396, NM(2438), SITE(57462), t88397, uint32_t(1)); }); })}; call(G.fix_32, undefined, t88387, uint32_t(2)); }); double t88407 = ({ double t88404 = (num(w_43574) - 7.0); (t88404 - num(({ ({ const Value t88399 = ({ const Value t88398[] = {Value(11.0)}; call(G.F_31, undefined, t88398, uint32_t(1)); }); set(x_43573, NM(24), t88399, SITE(57463)); t88399; }); (get(({ const Value t88400 = x_43573; ({ const Value t88401[] = {({ const Value t88402 = G.U_21; ({ const Value t88403[] = {TX(5045)}; invoke(t88402, NM(64), SITE(57464), t88403, uint32_t(1)); }); })}; invoke(t88400, NM(26), SITE(57465), t88401, uint32_t(1)); }); }), NM(27), SITE(57466))); }))); }); Value t88408 = ({ const Value t88405[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t88405, uint32_t(2)); }); f4(x_43573, t88406, Value(t88407), Value(15.0), t88408, get(G.C_30, NM(37), SITE(57467)), undefined); });
(void)({ const Value t88409[] = {x_43573, ({ const Value t88410 = G.U_21; ({ const Value t88411[] = {TX(5045)}; invoke(t88410, NM(64), SITE(57468), t88411, uint32_t(1)); }); }), Value((num(w_43574) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(250), SITE(57469)), TX(9)}; call(G.label_52, undefined, t88409, uint32_t(7)); });
(void)({ const Value t88412 = get(G.C_30, NM(37), SITE(57470)); set(x_43573, NM(25), t88412, SITE(57471)); t88412; });
(void)({ const Value t88413 = x_43573; invoke(t88413, NM(159), SITE(57472), nullptr, uint32_t(0)); });
(void)({ const Value t88414 = x_43573; ({ const Value t88415[] = {Value(f6229(at14_43582, a2_43577, b_43578, w_43574)), ({ const Value t88416[] = {pk_43581}; call(Y_43584, undefined, t88416, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t88414, NM(175), SITE(57473), t88415, uint32_t(5)); }); });
(void)({ const Value t88417 = x_43573; invoke(t88417, NM(161), SITE(57474), nullptr, uint32_t(0)); });
return undefined;
}
// function 975
Value w6239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_43612 = num(c.fn->held_()[0]); const Value b_43619 = c.fn->held_()[1]; const Value w_43609 = c.fn->held_()[2]; const Value X_43613 = c.fn->held_()[3]; const Value hi_43614 = c.fn->held_()[4]; const Value best2_43615 = c.fn->held_()[5];  Value n3_43623 = c[0]; Value k_43624 = c[1]; 
double y02_43625 = (H6_43612 * num(add(k_43624, Value(1.0)))); Value Y_43626 = Value(function(w6240, "Y", 1, {Value(y02_43625), k_43624, Value(H6_43612), self}, 2));
(void)({ const Value t88505 = get(G.C_30, NM(48), SITE(57563)); set(b_43619, NM(25), t88505, SITE(57564)); t88505; });
(void)({ const Value t88506 = b_43619; ({ const Value t88507[] = {Value(0.0), Value(y02_43625), w_43609, Value(1.0)}; invoke(t88506, NM(44), SITE(57565), t88507, uint32_t(4)); }); });


if (truthy(get(self, NM(2311), SITE(57566)))) {
(void)({ Value t88508 = get(self, NM(2477), SITE(57567)); Value t88509 = f6243(get(self, NM(2477), SITE(57568)), k_43624); f6241(t88508, t88509, TX(5119), 1.2, listed({Value(3.0), Value(3.0)}), b_43619, X_43613, Y_43626); });
}
Value ys_43629 = f6243(hi_43614, k_43624);
(void)({ Value t88510 = (truthy(k_43624) ? get(G.C_30, NM(899), SITE(57569)) : get(G.C_30, NM(1508), SITE(57570))); f6241(hi_43614, ys_43629, t88510, 2.0, Value(array()), b_43619, X_43613, Y_43626); });
(void)({ const Value t88511[] = {b_43619, n3_43623, Value(0.0), Value(((H6_43612 * num(k_43624)) + 14.0)), Value(12.5)}; call(G.label_52, undefined, t88511, uint32_t(5)); });
(void)({ const Value t88512[] = {b_43619, glue({({ const Value t88513 = G.U_21; ({ const Value t88514[] = {(truthy(k_43624) ? TX(2672) : TX(2669)), element(element(best2_43615, k_43624), 1.0)}; invoke(t88513, NM(77), SITE(57571), t88514, uint32_t(2)); }); }), TX(2706), element(element(best2_43615, k_43624), 0.0)}), Value(44.0), Value(((H6_43612 * num(k_43624)) + 14.0)), Value(13.0), get(G.C_30, NM(37), SITE(57572)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88512, uint32_t(8)); });
return undefined;
}
// live 2613
Value w6380(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43688 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value press3_43691 = c.fn->held_()[4]; const Value fuel2_43690 = c.fn->held_()[5]; const Value clk2_43684 = c.fn->held_()[6]; const Value SANS3_43698 = c.fn->held_()[7]; const Value SOFT8_43702 = c.fn->held_()[8]; const Value TOP13_43706 = c.fn->held_()[9]; const Value bodyOf3_43696 = c.fn->held_()[10]; const Value U2_43695 = c.fn->held_()[11];  Value p_44594 = c[0]; Value S37_44595 = c[1]; Value D9_44596 = c[2]; Value v_44597 = c[3]; 
Value t_44598 = get(v_44597, NM(122), SITE(58974)); Value N8_44599 = TX(5656); Value hub2_44600 = TX(245);
(void)({ const Value t90888 = listed({({ const Value t90882[] = {t_44598}; call(oilT2_43688, undefined, t90882, uint32_t(1)); }), ({ const Value t90883[] = {t_44598}; call(water5_43689, undefined, t90883, uint32_t(1)); }), ({ const Value t90884[] = {t_44598}; call(oilP2_43687, undefined, t90884, uint32_t(1)); }), ({ const Value t90885[] = {({ const Value t90886[] = {t_44598, D9_44596}; call(press3_43691, undefined, t90886, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_43686, undefined, t90885, uint32_t(3)); }), ({ const Value t90887[] = {t_44598, D9_44596}; call(fuel2_43690, undefined, t90887, uint32_t(2)); })}); ({ const Value t90889[] = {Value(function(w6381, "", 2, {p_44594, clk2_43684, clamp52_43686, N8_44599, hub2_44600, self}, 2))}; invoke(t90888, NM(21), SITE(58975), t90889, uint32_t(1)); }); });
(void)({ const Value t90895 = listed({listed({TX(5473), ({ const Value t90890 = get(v_44597, NM(101), SITE(58976)); !truthy(t90890) ? t90890 : Value(!truthy(get(t_44598, NM(2321), SITE(58977)))); })}), listed({TX(5473), ({ const Value t90893 = ({ const Value t90891 = get(v_44597, NM(101), SITE(58978)); !truthy(t90891) ? t90891 : get(t_44598, NM(2321), SITE(58979)); }); !truthy(t90893) ? t90893 : Value(less(({ const Value t90892 = get(t_44598, NM(2480), SITE(58980)); truthy(t90892) ? t90892 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90894 = get(v_44597, NM(101), SITE(58981)); !truthy(t90894) ? t90894 : Value(!!truthy(get(t_44598, NM(2521), SITE(58982)))); })}), listed({TX(5473), Value(!!truthy(get(t_44598, NM(552), SITE(58983))))})}); ({ const Value t90896[] = {Value(function(w6382, "", 2, {p_44594}, 2))}; invoke(t90895, NM(21), SITE(58984), t90896, uint32_t(1)); }); });
(void)f6254(p_44594, get(v_44597, NM(899), SITE(58985)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t90897 = p_44594; ({ const Value t90898[] = {get(v_44597, NM(35), SITE(58986)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t90899 = v_44597; ({ const Value t90900[] = {TX(5412), TX(5597)}; invoke(t90899, NM(239), SITE(58987), t90900, uint32_t(2)); }); }), ({ Obj* t90901 = object(2); copyInto(t90901, SANS3_43698); t90901->put(NM(2462), Value(15.0)); Value{t90901}; })}; invoke(t90897, NM(2507), SITE(58988), t90898, uint32_t(6)); }); });
for (Walk t90902(listed({listed({Value((-58.0)), ({ const Value t90904[] = {Value(((-125.0) + (250.0 * num(f6259(v_44597, f6255(D9_44596, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t90904, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t90905 = p_44594; ({ const Value t90906[] = {S37_44595, get(v_44597, NM(0), SITE(58989))}; invoke(t90905, NM(1385), SITE(58990), t90906, uint32_t(2)); }); })})})); t90902.next();) { const Value t90903 = listOf(t90902.now()); Value X_44612 = element(t90903, 0.0); Value w_44613 = element(t90903, 1.0);
{
(void)({ const Value t90907 = p_44594; ({ const Value t90908[] = {X_44612, Value(4.0), w_44613, TX(5178), Value(51.0), Value(2.8), N8_44599, Value(0.0)}; invoke(t90907, NM(552), SITE(58991), t90908, uint32_t(8)); }); });
(void)({ const Value t90909 = p_44594; ({ const Value t90910[] = {X_44612, Value(4.0), Value(9.6), hub2_44600}; invoke(t90909, NM(231), SITE(58992), t90910, uint32_t(4)); }); });
(void)({ const Value t90911 = p_44594; ({ const Value t90912[] = {X_44612, Value(4.0), Value(9.6), Value(0.9), TX(5657)}; invoke(t90911, NM(47), SITE(58993), t90912, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2798
Value w6397(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_43687 = c.fn->held_()[0]; const Value volt2_43692 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value clamp52_43686 = c.fn->held_()[5]; const Value SANS3_43698 = c.fn->held_()[6]; const Value SOFT8_43702 = c.fn->held_()[7]; const Value TOP13_43706 = c.fn->held_()[8]; const Value bodyOf3_43696 = c.fn->held_()[9]; const Value U2_43695 = c.fn->held_()[10];  Value p_44722 = c[0]; Value S37_44723 = c[1]; Value D9_44724 = c[2]; Value v_44725 = c[3]; 
Value t_44726 = get(v_44725, NM(122), SITE(59128)); Value N8_44727 = TX(5275); Value hub2_44728 = TX(5685);
(void)({ const Value t91170 = listed({({ const Value t91166[] = {t_44726}; call(oilP2_43687, undefined, t91166, uint32_t(1)); }), ({ const Value t91167[] = {t_44726}; call(volt2_43692, undefined, t91167, uint32_t(1)); }), ({ const Value t91168[] = {t_44726}; call(water5_43689, undefined, t91168, uint32_t(1)); }), ({ const Value t91169[] = {t_44726, D9_44724}; call(fuel2_43690, undefined, t91169, uint32_t(2)); })}); ({ const Value t91171[] = {Value(function(w6398, "", 2, {p_44722, clk2_43684, clamp52_43686, N8_44727, hub2_44728, self}, 2))}; invoke(t91170, NM(21), SITE(59129), t91171, uint32_t(1)); }); });
(void)({ const Value t91177 = listed({listed({TX(5473), ({ const Value t91172 = get(v_44725, NM(101), SITE(59130)); !truthy(t91172) ? t91172 : Value(!truthy(get(t_44726, NM(2321), SITE(59131)))); })}), listed({TX(5473), ({ const Value t91175 = ({ const Value t91173 = get(v_44725, NM(101), SITE(59132)); !truthy(t91173) ? t91173 : get(t_44726, NM(2321), SITE(59133)); }); !truthy(t91175) ? t91175 : Value(less(({ const Value t91174 = get(t_44726, NM(2480), SITE(59134)); truthy(t91174) ? t91174 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91176 = get(v_44725, NM(101), SITE(59135)); !truthy(t91176) ? t91176 : Value(!!truthy(get(t_44726, NM(2521), SITE(59136)))); })}), listed({TX(5473), Value(!!truthy(get(t_44726, NM(552), SITE(59137))))})}); ({ const Value t91178[] = {Value(function(w6399, "", 2, {p_44722}, 2))}; invoke(t91177, NM(21), SITE(59138), t91178, uint32_t(1)); }); });
(void)f6254(p_44722, get(v_44725, NM(899), SITE(59139)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t91179 = p_44722; ({ const Value t91180[] = {get(v_44725, NM(35), SITE(59140)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t91181 = v_44725; ({ const Value t91182[] = {TX(5682), TX(5597)}; invoke(t91181, NM(239), SITE(59141), t91182, uint32_t(2)); }); }), ({ Obj* t91183 = object(2); copyInto(t91183, SANS3_43698); t91183->put(NM(2462), Value(16.0)); Value{t91183}; })}; invoke(t91179, NM(2507), SITE(59142), t91180, uint32_t(6)); }); });
for (Walk t91184(listed({listed({Value(58.0), ({ const Value t91186[] = {Value(((-140.0) + (268.0 * num(f6259(v_44725, f6255(D9_44724, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91186, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t91187 = p_44722; ({ const Value t91188[] = {S37_44723, get(v_44725, NM(0), SITE(59143))}; invoke(t91187, NM(1385), SITE(59144), t91188, uint32_t(2)); }); })})})); t91184.next();) { const Value t91185 = listOf(t91184.now()); Value X_44736 = element(t91185, 0.0); Value w_44737 = element(t91185, 1.0);
{
(void)({ const Value t91189 = p_44722; ({ const Value t91190[] = {X_44736, Value(6.0), w_44737, TX(5178), Value(52.0), Value(3.2), N8_44727, Value(0.0)}; invoke(t91189, NM(552), SITE(59145), t91190, uint32_t(8)); }); });
(void)({ const Value t91191 = p_44722; ({ const Value t91192[] = {X_44736, Value(6.0), Value(10.6), hub2_44728}; invoke(t91191, NM(231), SITE(59146), t91192, uint32_t(4)); }); });
(void)({ const Value t91193 = p_44722; ({ const Value t91194[] = {X_44736, Value(6.0), Value(10.6), Value(0.9), TX(5596)}; invoke(t91193, NM(47), SITE(59147), t91194, uint32_t(5)); }); });
}
}
return undefined;
}
// engineOf 3207
Value w6438(const Call& c) { Globals& G = *now_; (void)c;     Value i_44991 = c[0]; 
return (truthy(({ const bool t91796 = less(i_44991, Value((-10.0)), 0); !t91796 ? Value(t91796) : element(G.ROWS_86, i_44991); })) ? element(element(G.ROWS_86, i_44991), 1.0) : i_44991);
}
// clk 3798
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value d_45001 = c[0]; 
return Value((({ double t91813 = (num(d_45001) - 90.0); (t91813 * G.PI_94); }) / 180.0));
}
// ticks 4316
Value w6497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45358 = c[0]; Value r_45359 = c[1]; Value t92406 = c[2]; if (t92406.undef()) t92406 = Value(object()); const Value t92407 = t92406; needObject(t92407); Value t92408 = get(t92407, NM(2518), SITE(59903)); if (t92408.undef()) t92408 = Value(10.0); Value div_45360 = t92408; Value t92409 = get(t92407, NM(553), SITE(59904)); if (t92409.undef()) t92409 = Value(5.0); Value mid5_45361 = t92409; Value t92410 = get(t92407, NM(171), SITE(59905)); if (t92410.undef()) t92410 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_45362 = t92410; Value t92411 = get(t92407, NM(770), SITE(59906)); if (t92411.undef()) t92411 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W8_45363 = t92411; Value t92412 = get(t92407, NM(128), SITE(59907)); if (t92412.undef()) t92412 = listed({TX(1357), TX(1357), TX(5777)}); Value c2_45364 = t92412; Value red_45365 = get(t92407, NM(1097), SITE(59908)); Value dots2_45366 = get(t92407, NM(823), SITE(59909)); Value t92413 = get(t92407, NM(100), SITE(59910)); if (t92413.undef()) t92413 = Value(0.0); Value from3_45367 = t92413; 
if (truthy(({ const Value t92414 = self; ({ const Value t92415[] = {get(S37_45358, NM(7), SITE(59911)), get(S37_45358, NM(8), SITE(59912))}; invoke(t92414, NM(928), SITE(59913), t92415, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45368 = get(self, NM(7), SITE(59914)); double st4_45369 = (num(get(S37_45358, NM(2534), SITE(59915))) / num(div_45360));
{ double i_45370 = 0.0;
for (; ({ double t92417 = (i_45370 * st4_45369); less(Value(t92417), add(get(S37_45358, NM(288), SITE(59916)), Value(1.0)), 2); }); (i_45370 = (i_45370 + 1.0))) {
{
double v_45371 = (i_45370 * st4_45369); double b_45372 = ((Jmod(i_45370, num(div_45360)) == 0.0) ? 0.0 : ((Jmod(i_45370, num(mid5_45361)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_45362, b_45372)) || less(Value(v_45371), from3_45367, 0))) {
continue;
}
Value a2_45373 = ({ const Value t92418 = self; ({ const Value t92419[] = {S37_45358, Value(v_45371)}; invoke(t92418, NM(1385), SITE(59917), t92419, uint32_t(2)); }); }); double C1_45374 = std::cos(num(a2_45373)); double S110_45375 = std::sin(num(a2_45373)); Value col_45376 = (truthy(({ const Value t92420 = red_45365; !truthy(t92420) ? t92420 : Value((v_45371 >= (num(get(S37_45358, NM(1097), SITE(59918))) - 1.0))); })) ? red_45365 : element(c2_45364, b_45372));
if (truthy(({ const Value t92421 = dots2_45366; !truthy(t92421) ? t92421 : Value(b_45372); }))) {
(void)({ const Value t92422 = self; ({ const Value t92423[] = {({ Value t92424 = get(S37_45358, NM(7), SITE(59919)); add(t92424, Value((C1_45374 * num(r_45359)))); }), ({ Value t92425 = get(S37_45358, NM(8), SITE(59920)); add(t92425, Value((S110_45375 * num(r_45359)))); }), element(W8_45363, b_45372), col_45376}; invoke(t92422, NM(231), SITE(59921), t92423, uint32_t(4)); }); });
} else {
{
(void)({ const Value t92426 = col_45376; set(x_45368, NM(158), t92426, SITE(59922)); t92426; });
(void)({ const Value t92427 = element(W8_45363, b_45372); set(x_45368, NM(162), t92427, SITE(59923)); t92427; });
(void)({ const Value t92428 = x_45368; invoke(t92428, NM(159), SITE(59924), nullptr, uint32_t(0)); });
(void)({ const Value t92429 = x_45368; ({ const Value t92430[] = {({ Value t92431 = get(S37_45358, NM(7), SITE(59925)); add(t92431, Value((C1_45374 * (num(r_45359) - num(element(L3_45362, b_45372)))))); }), ({ Value t92432 = get(S37_45358, NM(8), SITE(59926)); add(t92432, Value((S110_45375 * (num(r_45359) - num(element(L3_45362, b_45372)))))); })}; invoke(t92429, NM(166), SITE(59927), t92430, uint32_t(2)); }); });
(void)({ const Value t92433 = x_45368; ({ const Value t92434[] = {({ Value t92435 = get(S37_45358, NM(7), SITE(59928)); add(t92435, Value((C1_45374 * num(r_45359)))); }), ({ Value t92436 = get(S37_45358, NM(8), SITE(59929)); add(t92436, Value((S110_45375 * num(r_45359)))); })}; invoke(t92433, NM(165), SITE(59930), t92434, uint32_t(2)); }); });
(void)({ const Value t92437 = x_45368; invoke(t92437, NM(163), SITE(59931), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 6255
Value w6700(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46309 = c.fn->held_()[0]; const double x_46318 = num(c.fn->held_()[1]); const Value g_46314 = c.fn->held_()[2]; const Value G16_46313 = c.fn->held_()[3];  const Value t95354 = listOf(c[0]); Value n3_46320 = element(t95354, 0.0); Value s2_46321 = element(t95354, 1.0); Value q2_46322 = element(t95354, 2.0); Value i_46323 = c[1]; 
double y_46324 = ((-51.0) + (num(i_46323) * 32.5));
(void)({ const Value t95355 = p_46309; ({ const Value t95356[] = {n3_46320, Value((x_46318 - 27.0)), Value(y_46324), Value(7.6), g_46314, made(SHAPE(1187), {TX(5618), TX(12), Value(500.0), Value(29.0)})}; invoke(t95355, NM(37), SITE(61813), t95356, uint32_t(6)); }); });
(void)({ const Value t95357 = p_46309; ({ const Value t95358[] = {s2_46321, Value((x_46318 + 27.0)), Value(y_46324), Value(8.4), G16_46313, made(SHAPE(1187), {TX(5618), TX(9), Value(700.0), Value(22.0)})}; invoke(t95357, NM(37), SITE(61814), t95358, uint32_t(6)); }); });
(void)({ const Value t95359 = p_46309; ({ const Value t95360[] = {Value((x_46318 - 27.0)), Value((y_46324 + 8.0)), Value(54.0), Value(5.0), TX(6292)}; invoke(t95359, NM(214), SITE(61815), t95360, uint32_t(5)); }); });
(void)({ const Value t95361 = p_46309; ({ const Value t95362[] = {Value((x_46318 - 27.0)), Value((y_46324 + 8.0)), Value((54.0 * num(({ const Value t95363[] = {q2_46322}; call(G.clamp2_96, undefined, t95363, uint32_t(1)); })))), Value(5.0), G16_46313}; invoke(t95361, NM(214), SITE(61816), t95362, uint32_t(5)); }); });
return undefined;
}
// line 8902
Value w6998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47662 = c[0]; Value css12_47663 = c[1]; Value x_47664 = c[2]; Value y_47665 = c[3]; Value l_47666 = c[4]; Value col_47667 = c[5]; Value a2_47668 = c[6]; Value w_47669 = c[7]; 
Value g_47670 = ({ const Value t98577 = c2_47662; ({ const Value t98578[] = {x_47664, Value(0.0), add(x_47664, l_47666), Value(0.0)}; invoke(t98577, NM(265), SITE(64813), t98578, uint32_t(4)); }); });
(void)({ const Value t98579 = g_47670; ({ const Value t98580[] = {Value(0.0), ({ const Value t98581[] = {col_47667, a2_47668}; call(css12_47663, undefined, t98581, uint32_t(2)); })}; invoke(t98579, NM(43), SITE(64814), t98580, uint32_t(2)); }); });
(void)({ const Value t98582 = g_47670; ({ const Value t98583[] = {Value(0.35), ({ const Value t98584[] = {col_47667, Value((num(a2_47668) * 0.42))}; call(css12_47663, undefined, t98584, uint32_t(2)); })}; invoke(t98582, NM(43), SITE(64815), t98583, uint32_t(2)); }); });
(void)({ const Value t98585 = g_47670; ({ const Value t98586[] = {Value(1.0), ({ const Value t98587[] = {col_47667, Value(0.0)}; call(css12_47663, undefined, t98587, uint32_t(2)); })}; invoke(t98585, NM(43), SITE(64816), t98586, uint32_t(2)); }); });
(void)({ const Value t98588 = g_47670; set(c2_47662, NM(25), t98588, SITE(64817)); t98588; });
(void)({ const Value t98589 = c2_47662; invoke(t98589, NM(159), SITE(64818), nullptr, uint32_t(0)); });
(void)({ const Value t98590 = c2_47662; ({ const Value t98591[] = {x_47664, Value((num(y_47665) - (num(w_47669) / 2.0)))}; invoke(t98590, NM(166), SITE(64819), t98591, uint32_t(2)); }); });
(void)({ const Value t98592 = c2_47662; ({ const Value t98593[] = {add(x_47664, l_47666), Value((num(y_47665) - (num(w_47669) * 0.2)))}; invoke(t98592, NM(165), SITE(64820), t98593, uint32_t(2)); }); });
(void)({ const Value t98594 = c2_47662; ({ const Value t98595[] = {add(x_47664, l_47666), add(y_47665, Value((num(w_47669) * 0.2)))}; invoke(t98594, NM(165), SITE(64821), t98595, uint32_t(2)); }); });
(void)({ const Value t98596 = c2_47662; ({ const Value t98597[] = {x_47664, add(y_47665, Value((num(w_47669) / 2.0)))}; invoke(t98596, NM(165), SITE(64822), t98597, uint32_t(2)); }); });
(void)({ const Value t98598 = c2_47662; invoke(t98598, NM(161), SITE(64823), nullptr, uint32_t(0)); });
return undefined;
}
// function 12274
Value w7207(const Call& c) { (void)c;     Value v_48805 = c[0]; 
return Value((num(v_48805) * 0.8));
}
// sure 12786
Value w7250(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48996 = c.fn->held_()[0]; const Value z_48998 = c.fn->held_()[1];  Value g_49009 = c[0]; 
return ({ const Value t101300[] = {K_48996, Value((equal(z_48998, Value(480.0)) ? 330.0 : 176.0)), g_49009, Value(104.0)}; call(G.kindAt_503, undefined, t101300, uint32_t(4)); });
}
// viewtower 16196
Value w7463(const Call& c) { (void)c;     Value K_50654 = c[0]; Value i_50655 = c[1]; Value T4_50656 = c[2]; 
Value P14_50657 = f126(K_50654, T4_50656, made(SHAPE(1240), {Value(0.2)})); double h4_50658 = (30.0 + (12.0 * num(({ const Value t106239 = T4_50656; ({ const Value t106240[] = {Value(1.0)}; invoke(t106239, NM(126), SITE(70062), t106240, uint32_t(1)); }); })))); Value q2_50659 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t106241 = P14_50657; ({ const Value t106242[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_50658)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_50658)})}), Value(8.0), q2_50659, Value(Jmax(1.0, (0.3 * num(get(T4_50656, NM(235), SITE(70063))))))}; invoke(t106241, NM(256), SITE(70064), t106242, uint32_t(5)); }); });
(void)({ const Value t106243 = P14_50657; ({ const Value t106244[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_50658)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_50658)})})}), q2_50659, Value(Jmax(1.2, (0.5 * num(get(T4_50656, NM(235), SITE(70065))))))}; invoke(t106243, NM(246), SITE(70066), t106244, uint32_t(3)); }); });
Value l_50660 = Value(array());
{ double e_50661 = 0.0;
for (; (e_50661 < 9.0); (e_50661 = (e_50661 + 1.0))) {
(void)({ const Value t106246 = l_50660; ({ const Value t106247[] = {listed({listed({Value(((-3.0) + (double(i32(e_50661) & i32(1.0)) * 6.0))), Value(((h4_50658 * e_50661) / 9.0))}), listed({Value((3.0 - (double(i32(e_50661) & i32(1.0)) * 6.0))), Value(((h4_50658 * (e_50661 + 1.0)) / 9.0))})})}; invoke(t106246, NM(2), SITE(70067), t106247, uint32_t(1)); }); });
} }
(void)({ const Value t106248 = P14_50657; ({ const Value t106249[] = {l_50660, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t106248, NM(246), SITE(70068), t106249, uint32_t(3)); }); });
(void)({ const Value t106250 = P14_50657; ({ const Value t106251[] = {Value((-3.6)), Value(h4_50658), Value(7.2), Value(1.2), q2_50659}; invoke(t106250, NM(82), SITE(70069), t106251, uint32_t(5)); }); });
(void)({ const Value t106252 = P14_50657; ({ const Value t106253[] = {listed({listed({Value((-4.4)), Value((h4_50658 + 3.8))}), listed({Value(0.0), Value((h4_50658 + 6.4))}), listed({Value(4.4), Value((h4_50658 + 3.8))})}), ({ const Value t106254 = P14_50657; ({ const Value t106255[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t106254, NM(249), SITE(70070), t106255, uint32_t(1)); }); })}; invoke(t106252, NM(245), SITE(70071), t106253, uint32_t(2)); }); });
(void)({ const Value t106256 = P14_50657; ({ const Value t106257[] = {listed({listed({listed({Value((-3.2)), Value((h4_50658 + 1.0))}), listed({Value((-3.2)), Value((h4_50658 + 3.8))})}), listed({listed({Value(3.2), Value((h4_50658 + 1.0))}), listed({Value(3.2), Value((h4_50658 + 3.8))})})}), q2_50659, Value(1.0)}; invoke(t106256, NM(246), SITE(70072), t106257, uint32_t(3)); }); });
if (less(get(get(K_50654, NM(171), SITE(70073)), NM(352), SITE(70074)), Value((-2.0)), 1)) {
for (Walk t106258(listed({Value((-1.6)), Value(0.8)})); t106258.next();) { Value a2_50662 = t106258.now();
(void)({ const Value t106259 = P14_50657; ({ const Value t106260[] = {a2_50662, Value((h4_50658 + 0.6)), Value(0.6), Value(1.5), ({ Value t106261 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t106261, (less(a2_50662, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t106259, NM(82), SITE(70075), t106260, uint32_t(6)); }); });
}
}
return undefined;
}
// function 16780
Value w7522(const Call& c) { (void)c;   const Value K_51062 = c.fn->held_()[0]; const Value mat5_51068 = c.fn->held_()[1]; const Value css12_51064 = c.fn->held_()[2]; const Value mixc16_51065 = c.fn->held_()[3]; const Value z_51063 = c.fn->held_()[4]; const Value L3_51066 = c.fn->held_()[5]; const double dark5_51067 = num(c.fn->held_()[6]);  Value q2_51071 = c[0]; 
return (less(get(K_51062, NM(332), SITE(70692)), Value(0.3), 1) ? f7521(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_51064, mixc16_51065, K_51062, z_51063, L3_51066, dark5_51067) : ({ const Value t107305[] = {({ const Value t107306[] = {({ const Value t107307 = K_51062; ({ const Value t107308[] = {z_51063, ({ const Value t107309 = L3_51066; ({ const Value t107310[] = {q2_51071}; invoke(t107309, NM(377), SITE(70689), t107310, uint32_t(1)); }); })}; invoke(t107307, NM(284), SITE(70690), t107308, uint32_t(2)); }); }), get(L3_51066, NM(78), SITE(70691)), Value(dark5_51067)}; call(mixc16_51065, undefined, t107306, uint32_t(3)); })}; call(css12_51064, undefined, t107305, uint32_t(1)); }));
}
// over3 16797
Value w7526(const Call& c) { (void)c;     Value first3_51083 = c[0]; 
return Value(function(w7527, "", 9, {first3_51083}, 2));
}
// kiosk 17806
Value w7600(const Call& c) { Globals& G = *now_; (void)c;     Value K_51340 = c[0]; Value q2_51341 = c[1]; Value T4_51342 = c[2]; 
Value P14_51343 = f126(K_51340, T4_51342, undefined); Value c1_51344 = ({ Value t107749 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t107749, double(i32((num(({ const Value t107747 = T4_51342; ({ const Value t107748[] = {Value(1.0)}; invoke(t107747, NM(126), SITE(70995), t107748, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t107750 = T4_51342; ({ const Value t107751[] = {get(T4_51342, NM(7), SITE(70996)), get(T4_51342, NM(8), SITE(70997)), Value(2.4)}; invoke(t107750, NM(315), SITE(70998), t107751, uint32_t(3)); }); });
(void)({ const Value t107752 = P14_51343; ({ const Value t107753[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t107752, NM(82), SITE(70999), t107753, uint32_t(5)); }); });
(void)({ const Value t107754 = P14_51343; ({ const Value t107755[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t107756 = K_51340; ({ const Value t107757[] = {({ const Value t107758 = K_51340; ({ const Value t107759[] = {({ const Value t107760 = get(K_51340, NM(171), SITE(71000)); ({ const Value t107761[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t107760, NM(267), SITE(71001), t107761, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t107762 = get(K_51340, NM(171), SITE(71002)); ({ const Value t107763[] = {({ const Value t107764 = T4_51342; ({ const Value t107765[] = {Value(2.0)}; invoke(t107764, NM(126), SITE(71003), t107765, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107762, NM(101), SITE(71004), t107763, uint32_t(4)); }); }))))}; invoke(t107758, NM(234), SITE(71005), t107759, uint32_t(3)); }); })}; invoke(t107756, NM(233), SITE(71006), t107757, uint32_t(1)); }); })}; invoke(t107754, NM(82), SITE(71007), t107755, uint32_t(5)); }); });
(void)({ const Value t107766[] = {P14_51343, K_51340, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_51341, NM(110), SITE(71008))}; call(G.inside3_648, undefined, t107766, uint32_t(7)); });
(void)({ const Value t107767 = P14_51343; ({ const Value t107768[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t107767, NM(82), SITE(71009), t107768, uint32_t(5)); }); });
(void)({ const Value t107769 = P14_51343; ({ const Value t107770[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t107769, NM(82), SITE(71010), t107770, uint32_t(5)); }); });
(void)({ const Value t107771[] = {P14_51343, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_51344, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_644, undefined, t107771, uint32_t(9)); });
(void)({ const Value t107772 = P14_51343; ({ const Value t107773[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t107772, NM(82), SITE(71011), t107773, uint32_t(5)); }); });
(void)({ const Value t107774 = P14_51343; ({ const Value t107775[] = {TX(6590), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t107774, NM(37), SITE(71012), t107775, uint32_t(5)); }); });
{ double e_51345 = 0.0;
for (; (e_51345 < 4.0); (e_51345 = (e_51345 + 1.0))) {
(void)({ const Value t107777 = P14_51343; ({ const Value t107778[] = {Value(((-1.8) + (e_51345 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t107779 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t107779, Jmod(e_51345, 3.0)); }), Value(false)}; invoke(t107777, NM(82), SITE(71013), t107778, uint32_t(6)); }); });
} }
if ((less(get(get(K_51340, NM(171), SITE(71014)), NM(352), SITE(71015)), Value((-9.0)), 1) && less(get(get(K_51340, NM(120), SITE(71016)), NM(103), SITE(71017)), Value(0.4), 0))) {
{
(void)({ const Value t107780[] = {K_51340, q2_51341, Value(2.9), made(SHAPE(210), {TX(623), Value((-1.0))})}; call(G.one2_642, undefined, t107780, uint32_t(4)); });
(void)({ const Value t107781[] = {K_51340, q2_51341, Value(3.8), made(SHAPE(1287), {TX(623), Value((-1.0)), Value(1.0), TX(6591)}), Value(1.0)}; call(G.one2_642, undefined, t107781, uint32_t(5)); });
if (less(({ const Value t107782 = T4_51342; ({ const Value t107783[] = {Value(3.0)}; invoke(t107782, NM(126), SITE(71018), t107783, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t107784[] = {K_51340, q2_51341, Value((-2.8)), made(SHAPE(1288), {Value(1.0), TX(61)}), Value(2.0)}; call(G.one2_642, undefined, t107784, uint32_t(5)); });
}
}
}
return undefined;
}
// function 18332
Value w7643(const Call& c) { Globals& G = *now_; (void)c;   const double R3_51630 = num(c.fn->held_()[0]);  Value __51632 = c[0]; Value e_51633 = c[1]; 
double u_51634 = ((num(e_51633) * G.TAU7_390) / 10.0);
return listed({listed({Value(((-std::cos(u_51634)) * R3_51630)), Value(((R3_51630 + 0.7) - (std::sin(u_51634) * R3_51630)))}), listed({Value((std::cos(u_51634) * R3_51630)), Value(((R3_51630 + 0.7) + (std::sin(u_51634) * R3_51630)))})});
}
// flash 20958
Value w7753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52032 = get(self, NM(830), SITE(72226)); Value s2_52033 = get(T4_52032, NM(77), SITE(72227));
(void)({ const double t109597 = Jmin(6.0, num(add(get(self, NM(2190), SITE(72228)), Value(1.0)))); set(self, NM(2190), Value(t109597), SITE(72229)); t109597; });
if (less(get(self, NM(2190), SITE(72230)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t109598 = self; ({ const Value t109599[] = {Value(true)}; invoke(t109598, NM(517), SITE(72231), t109599, uint32_t(1)); }); });
double n3_52034 = 0.0;
for (Walk t109600(get(T4_52032, NM(183), SITE(72232))); t109600.next();) { Value o_52035 = t109600.now();
{
double d_52036 = (num(get(o_52035, NM(77), SITE(72233))) - num(s2_52033));
if (truthy(({ const Value t109606 = ({ const Value t109604 = ({ const Value t109601 = get(o_52035, NM(523), SITE(72234)); truthy(t109601) ? t109601 : get(o_52035, NM(578), SITE(72235)); }); truthy(t109604) ? t109604 : ({ const Value t109602 = G.SILENT_743; ({ const Value t109603[] = {get(o_52035, NM(135), SITE(72236))}; invoke(t109602, NM(57), SITE(72237), t109603, uint32_t(1)); }); }); }); truthy(t109606) ? t109606 : Value(!truthy((less(get(o_52035, NM(114), SITE(72239)), Value(0.0), 0) ? Value(((d_52036 > 12.0) && (d_52036 < 150.0))) : ({ const Value t109605 = get(o_52035, NM(1194), SITE(72238)); !truthy(t109605) ? t109605 : Value((std::fabs(d_52036) < 25.0)); })))); }))) {
continue;
}
if (((n3_52034 < 2.0) && ({ Value t109609 = ({ const Value t109607 = self; invoke(t109607, NM(1269), SITE(72240), nullptr, uint32_t(0)); }); less(t109609, ({ const Value t109608 = get(get(get(self, NM(1154), SITE(72241)), NM(1901), SITE(72242)), NM(835), SITE(72243)); !t109608.none() ? t109608 : Value(0.22); }), 0); }))) {
{
(n3_52034 = (n3_52034 + 1.0));
(void)({ const Value t109610 = get(self, NM(1946), SITE(72244)); ({ const Value t109611[] = {made(SHAPE(1313), {o_52035, Value((0.4 + (0.7 * num(({ const Value t109612 = self; invoke(t109612, NM(1269), SITE(72245), nullptr, uint32_t(0)); }))))), Value(function(w7754, "do", 1, {}, 2))})}; invoke(t109610, NM(2), SITE(72246), t109611, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 22504
Value w7902(const Call& c) { (void)c;   const Value o_52764 = c.fn->held_()[0];  Value a2_52772 = c[0]; Value b_52773 = c[1]; 
return Value(({ double t111436 = std::fabs(({ Value t111434 = get(a2_52772, NM(77), SITE(74140)); (num(t111434) - num(get(o_52764, NM(77), SITE(74141)))); })); (t111436 - std::fabs(({ Value t111435 = get(b_52773, NM(77), SITE(74142)); (num(t111435) - num(get(o_52764, NM(77), SITE(74143)))); }))); }));
}
// function 22931
Value w7944(const Call& c) { (void)c;   const Value o_52986 = c.fn->held_()[0]; const Value a2_52991 = c.fn->held_()[1]; const Value z_52992 = c.fn->held_()[2]; const Value h4_52990 = c.fn->held_()[3];  Value e2_52999 = c[0]; 
return Value(((({ Value t112031 = get(get(e2_52999, NM(554), SITE(74762)), NM(114), SITE(74763)); !equal(t112031, get(o_52986, NM(114), SITE(74764))); }) && !(({ double t112032 = (Jmin(num(a2_52991), num(z_52992)) - num(h4_52990)); less(Value(t112032), add(get(e2_52999, NM(96), SITE(74765)), Value(0.05)), 1); }) || ({ Value t112033 = add(Value(Jmax(num(a2_52991), num(z_52992))), h4_52990); less(t112033, Value((num(get(e2_52999, NM(95), SITE(74766))) - 0.05)), 0); }))) && !(({ double t112034 = (num(a2_52991) - num(h4_52990)); less(Value(t112034), get(e2_52999, NM(96), SITE(74767)), 1); }) || ({ Value t112035 = add(a2_52991, h4_52990); less(t112035, get(e2_52999, NM(95), SITE(74768)), 0); }))));
}
// rnd 23438
Value w7974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t112764[] = {get(get(self, NM(4), SITE(75542)), NM(106), SITE(75543)), Value(910.0), Value(({ const Value t112765 = self; const Value t112767 = get(t112765, NM(115), SITE(75544)); const double t112768 = (num(t112767) + 1.0); set(t112765, NM(115), Value(t112768), SITE(75545)); t112768; }))}; call(G.hash_224, undefined, t112764, uint32_t(3)); });
}
// wave 24834
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value t_53709 = c[0]; 
return made(SHAPE(85), {listed({Value((0.2 + (0.1 * num(({ const Value t114515[] = {Value((num(t_53709) * 9.0))}; call(G.sin2_844, undefined, t114515, uint32_t(1)); }))))), Value(0.46)}), G.E_858});
}
// pee 24904
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value t_53753 = c[0]; 
return made(SHAPE(1364), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t114579[] = {t_53753, Value(7.0), Value(1.2)}; call(G.tog_855, undefined, t114579, uint32_t(3)); })))))});
}
// twist 24918
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value t_53761 = c[0]; 
double b_53762 = (num(t_53761) * 6.0);
return made(SHAPE(1380), {Value(0.84), Value((0.05 * num(({ const Value t114595[] = {Value(b_53762)}; call(G.sin2_844, undefined, t114595, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t114596[] = {Value(b_53762)}; call(G.sin2_844, undefined, t114596, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t114597[] = {Value(b_53762)}; call(G.sin2_844, undefined, t114597, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t114598[] = {Value(b_53762)}; call(G.sin2_844, undefined, t114598, uint32_t(1)); })))))})})});
}
// M2 26153
Value w8182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53953 = c[0]; 
return (G.DOM3_876 ? ({ const Value t114924[] = {s2_53953}; construct(global(NM(369), SITE(77732)), t114924, uint32_t(1)); }) : s2_53953);
}
// monkeyWalk 28637
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54065 = c[0]; Value x_54066 = c[1]; Value y_54067 = c[2]; Value m3_54068 = c[3]; Value o_54069 = c[4]; 
return f713(c2_54065, x_54066, y_54067, m3_54068, o_54069, get(G.KINDS3_936, NM(2811), SITE(77812)), 1.0);
}
// ground 29095
Value w8233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54154 = c[0]; Value z_54155 = c[1]; Value side7_54156 = c[2]; 
return (less(side7_54156, Value(0.0), 0) ? ({ const Value t115250 = get(self, NM(78), SITE(77917)); ({ const Value t115251[] = {X_54154, z_54155}; invoke(t115250, NM(53), SITE(77918), t115251, uint32_t(2)); }); }) : ({ Value t115252 = get(self, NM(4), SITE(77919)); Value t115253 = get(self, NM(78), SITE(77920)); f751(t115252, t115253, X_54154, z_54155, get(self, NM(325), SITE(77921))); }));
}
// want 29132
Value w8236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54180 = c[0]; Value side7_54181 = c[1]; 
Value w_54182 = get(self, NM(4), SITE(77958)); const Value t115296 = listOf(({ const Value t115294 = w_54182; ({ const Value t115295[] = {X_54180}; invoke(t115294, NM(400), SITE(77959), t115295, uint32_t(1)); }); })); Value a2_54183 = element(t115296, 0.0); Value b_54184 = element(t115296, 1.0); Value t_54185 = element(t115296, 2.0); Value R3_54186 = ({ Value t115297 = get(get(w_54182, NM(78), SITE(77960)), NM(392), SITE(77961)); element(t115297, (less(t_54185, Value(0.5), 0) ? a2_54183 : b_54184)); }); Value q2_54187 = ({ const Value t115298 = w_54182; ({ const Value t115299[] = {X_54180}; invoke(t115298, NM(116), SITE(77962), t115299, uint32_t(1)); }); }); Value H6_54188 = ({ const Value t115300 = w_54182; ({ const Value t115301[] = {X_54180}; invoke(t115300, NM(40), SITE(77963), t115301, uint32_t(1)); }); }); Value out10_54189 = (truthy(({ const bool t115304 = less(get(q2_54187, NM(505), SITE(77966)), Value(0.6), 1); t115304 ? Value(t115304) : get(R3_54186, NM(432), SITE(77967)); })) ? Value(3.8) : ({ const Value t115303 = ({ Value t115302 = made(SHAPE(1408), {Value(8.0), Value(9.0)}); element(t115302, get(get(w_54182, NM(78), SITE(77964)), NM(49), SITE(77965))); }); !t115303.none() ? t115303 : Value(5.0); }));
if (truthy(({ const Value t115305 = get(self, NM(325), SITE(77968)); !truthy(t115305) ? t115305 : Value(!truthy(get(R3_54186, NM(432), SITE(77969)))); }))) {
return Value(false);
}
if (truthy(({ const Value t115308 = ({ const Value t115307 = ({ const bool t115306 = equal(get(get(w_54182, NM(78), SITE(77970)), NM(49), SITE(77971)), TX(653)); !t115306 ? Value(t115306) : get(R3_54186, NM(91), SITE(77972)); }); !truthy(t115307) ? t115307 : Value(!truthy(get(R3_54186, NM(414), SITE(77973)))); }); !truthy(t115308) ? t115308 : Value(!equal(get(q2_54187, NM(49), SITE(77974)), TX(1601))); }))) {
return Value(false);
}
if (truthy(({ const Value t115312 = ({ const Value t115309 = self; ({ const Value t115310[] = {X_54180, side7_54181}; invoke(t115309, NM(488), SITE(77975), t115310, uint32_t(2)); }); }); !truthy(t115312) ? t115312 : Value((!equal(get(get(w_54182, NM(78), SITE(77976)), NM(49), SITE(77977)), TX(33)) || less(({ const Value t115311[] = {get(w_54182, NM(106), SITE(77978)), add(Value(90.0), side7_54181), Value((num(X_54180) / 900.0))}; call(G.noise_225, undefined, t115311, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_54190 = Value(function(w8237, "g", 1, {H6_54188, X_54180, side7_54181, self}, 2)); Value d_54191 = ({ const Value t115313[] = {Value(60.0)}; call(g_54190, undefined, t115313, uint32_t(1)); });
if (less(d_54191, out10_54189, 1)) {
{
Value a3_54194 = ({ const Value t115314[] = {Value(53.0)}; call(g_54190, undefined, t115314, uint32_t(1)); }); Value b2_54195 = ({ const Value t115315[] = {Value(56.0)}; call(g_54190, undefined, t115315, uint32_t(1)); });
if ((({ double t115317 = (num(a3_54194) / 15.0); double t115318 = ((num(b2_54195) - num(a3_54194)) / 3.0); double t115319 = ((num(d_54191) - num(b2_54195)) / 4.0); Jmax(Jmax(Jmax(t115317, t115318), t115319), ((num(({ const Value t115316[] = {Value(68.0)}; call(g_54190, undefined, t115316, uint32_t(1)); })) - num(d_54191)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t115321 = ({ const Value t115320[] = {Value(95.0)}; call(g_54190, undefined, t115320, uint32_t(1)); }); less(t115321, Value((5.0 * num(out10_54189))), 1); })) {
return Value(true);
}
for (Walk t115322(({ const Value t115323 = w_54182; ({ const Value t115324[] = {Value((num(X_54180) - 60.0)), add(X_54180, Value(60.0)), TX(56)}; invoke(t115323, NM(74), SITE(77979), t115324, uint32_t(3)); }); })); t115322.next();) { Value i_54196 = t115322.now();
if ((less(X_54180, Value((num(get(i_54196, NM(77), SITE(77980))) - 50.0)), 1) && less(X_54180, add(get(i_54196, NM(75), SITE(77981)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_54192 = ({ const Value t115326 = ({ Value t115325 = made(SHAPE(1409), {Value(0.72), Value(0.66), Value(0.7)}); element(t115325, get(get(w_54182, NM(78), SITE(77982)), NM(49), SITE(77983))); }); !t115326.none() ? t115326 : Value(0.5); });
return Value(((less(get(q2_54187, NM(505), SITE(77984)), Value(0.6), 1) && !equal(get(q2_54187, NM(49), SITE(77985)), TX(1601))) && less(({ const Value t115327[] = {get(w_54182, NM(106), SITE(77986)), add(Value(88.0), side7_54181), Value((num(X_54180) / 640.0))}; call(G.noise_225, undefined, t115327, uint32_t(3)); }), rare4_54192, 1)));
}
// function 29148
Value w8239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_54197 = c.fn->held_()[0]; const Value side7_54198 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(77989)), NM(92), SITE(77990)))) {
return Value(array());
}
double m3_54199 = ({ double t115332 = G.CELL5_972; (t115332 / G.STEP3_973); }); double N8_54200 = (m3_54199 + (2.0 * G.PAD_974));
Value v_54202 = ({ const Value t115333 = global(NM(154), SITE(77991)); ({ const Value t115334[] = {made(SHAPE(11), {Value(N8_54200)}), Value(function(w8241, "", 2, {side7_54198, n3_54197, Value(m3_54199), self}, 2))}; invoke(t115333, NM(100), SITE(77992), t115334, uint32_t(2)); }); });

(void)(v_54202 = ({ Value t115336 = ({ Value t115335 = v_54202; f8242(t115335, G.HOLE_975, true); }); f8242(t115336, G.HOLE_975, false); }));
(void)(v_54202 = ({ Value t115338 = ({ Value t115337 = v_54202; f8242(t115337, G.LONG2_976, false); }); f8242(t115338, G.LONG2_976, true); }));
Value cut3_54204 = ({ const Value t115339 = v_54202; ({ const Value t115340[] = {Value(function(w8244, "", 2, {side7_54198, n3_54197, Value(m3_54199), self}, 2))}; invoke(t115339, NM(16), SITE(77993), t115340, uint32_t(1)); }); });
return ({ const Value t115341 = cut3_54204; ({ const Value t115342[] = {Value(G.PAD_974), Value((N8_54200 - G.PAD_974))}; invoke(t115341, NM(211), SITE(77994), t115342, uint32_t(2)); }); });
}
// function 36014
static Sleeper g8536(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55186 = c.fn->held_()[0]; const Value i_55199 = c.fn->held_()[1]; const Value n3_55190 = c.fn->held_()[2]; const bool walks2_55189 = truthy(c.fn->held_()[3]); const Value b_55198 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119513 = S37_55186; ({ const Value t119514[] = {Value((num(i_55199) * 0.22))}; invoke(t119513, NM(856), SITE(81279), t119514, uint32_t(1)); }); })});
Value X_55200 = ({ Value t119518 = ({ Value t119515 = get(S37_55186, NM(7), SITE(81280)); add(t119515, Value(((num(i_55199) - ((num(n3_55190) - 1.0) / 2.0)) * 0.8))); }); add(t119518, ({ const Value t119516 = S37_55186; ({ const Value t119517[] = {Value((-0.15)), Value(0.15)}; invoke(t119516, NM(115), SITE(81281), t119517, uint32_t(2)); }); })); });
if (walks2_55189) {
(void)(co_await Each{({ const Value t119519 = b_55198; ({ const Value t119520[] = {X_55200, get(b_55198, NM(108), SITE(81282)), made(SHAPE(181), {Value(0.8)})}; invoke(t119519, NM(918), SITE(81283), t119520, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t119521 = b_55198; ({ const Value t119522[] = {X_55200, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t119521, NM(940), SITE(81284), t119522, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8536(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8536(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36280
static Sleeper g8568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55275 = c[0]; 
(void)({ const Value t120041 = S37_55275; ({ const Value t120042[] = {TX(939), get(S37_55275, NM(7), SITE(81651)), add(get(S37_55275, NM(108), SITE(81652)), Value(0.05)), made(SHAPE(189), {TX(6749)})}; invoke(t120041, NM(927), SITE(81653), t120042, uint32_t(4)); }); });
Value a2_55276 = ({ const Value t120043 = S37_55275; ({ const Value t120044[] = {TX(684), TX(12)}; invoke(t120043, NM(920), SITE(81654), t120044, uint32_t(2)); }); }); Value b_55277 = ({ const Value t120045 = S37_55275; ({ const Value t120046[] = {TX(684), TX(12)}; invoke(t120045, NM(920), SITE(81655), t120046, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120047 = S37_55275; ({ const Value t120048[] = {({ const Value t120049 = a2_55276; ({ const Value t120050[] = {Value((num(get(S37_55275, NM(7), SITE(81656))) - 0.7)), get(S37_55275, NM(108), SITE(81657))}; invoke(t120049, NM(918), SITE(81658), t120050, uint32_t(2)); }); }), ({ const Value t120051 = b_55277; ({ const Value t120052[] = {add(get(S37_55275, NM(7), SITE(81659)), Value(0.9)), get(S37_55275, NM(108), SITE(81660))}; invoke(t120051, NM(918), SITE(81661), t120052, uint32_t(2)); }); })}; invoke(t120047, NM(270), SITE(81662), t120048, uint32_t(2)); }); })});
(void)({ const Value t120054 = ({ const Value t120053 = TX(1216); set(b_55277, NM(458), t120053, SITE(81663)); t120053; }); set(a2_55276, NM(458), t120054, SITE(81664)); t120054; });
(void)({ const double t120055 = (-1.0); set(b_55277, NM(114), Value(t120055), SITE(81665)); t120055; });
(void)(co_await Each{({ const Value t120056 = S37_55275; ({ const Value t120057[] = {({ const Value t120058 = a2_55276; ({ const Value t120059[] = {TX(1216), ({ const Value t120060 = S37_55275; ({ const Value t120061[] = {Value(20.0), Value(45.0)}; invoke(t120060, NM(115), SITE(81666), t120061, uint32_t(2)); }); })}; invoke(t120058, NM(922), SITE(81667), t120059, uint32_t(2)); }); }), ({ const Value t120062 = b_55277; ({ const Value t120063[] = {TX(1216), Value(20.0)}; invoke(t120062, NM(922), SITE(81668), t120063, uint32_t(2)); }); })}; invoke(t120056, NM(270), SITE(81669), t120057, uint32_t(2)); }); })});
(void)({ const double t120064 = 0.0; set(a2_55276, NM(458), Value(t120064), SITE(81670)); t120064; });
(void)(co_await Each{({ const Value t120065 = a2_55276; ({ const Value t120066[] = {TX(629), Value(1.4)}; invoke(t120065, NM(922), SITE(81671), t120066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120067 = a2_55276; ({ const Value t120068[] = {TX(470), Value(3.0)}; invoke(t120067, NM(922), SITE(81672), t120068, uint32_t(2)); }); })});
(void)({ const double t120069 = 0.0; set(b_55277, NM(458), Value(t120069), SITE(81673)); t120069; });
(void)(co_await Each{({ const Value t120070 = S37_55275; ({ const Value t120071[] = {({ const Value t120072 = a2_55276; ({ const Value t120073[] = {Value(1.0)}; invoke(t120072, NM(924), SITE(81674), t120073, uint32_t(1)); }); }), ({ const Value t120074 = b_55277; ({ const Value t120075[] = {Value(1.0)}; invoke(t120074, NM(924), SITE(81675), t120075, uint32_t(1)); }); })}; invoke(t120070, NM(270), SITE(81676), t120071, uint32_t(2)); }); })});
co_return undefined;
}
Value w8568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 37137
static Sleeper g8592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_55369 = c[0]; Value t120344 = c[1]; if (t120344.undef()) t120344 = Value(2.0); Value secs_55370 = t120344; Value t120345 = c[2]; if (t120345.undef()) t120345 = Value(object()); Value o_55371 = t120345; 
if (truthy(({ const bool t120346 = !truthy(get(self, NM(431), SITE(81909))); !t120346 ? Value(t120346) : get(get(self, NM(873), SITE(81910)), NM(917), SITE(81911)); }))) {
{
if (truthy(({ const Value t120347 = G.NOAIR_1171; ({ const Value t120348[] = {pose3_55369}; invoke(t120347, NM(57), SITE(81912), t120348, uint32_t(1)); }); }))) {
{
(void)(pose3_55369 = TX(60));
(void)(o_55371 = ({ Obj* t120349 = object(2); copyInto(t120349, o_55371); t120349->put(NM(57), ({ 0.0; undefined; })); Value{t120349}; }));
}
} else {
(void)(pose3_55369 = ({ const Value t120351 = ({ Value t120350 = G.SIP_1172; element(t120350, pose3_55369); }); truthy(t120351) ? t120351 : pose3_55369; }));
}
}
}
const Value t120352 = o_55371; needObject(t120352); Value dir_55372 = get(t120352, NM(114), SITE(81913)); Value t120353 = get(t120352, NM(3), SITE(81914)); if (t120353.undef()) t120353 = Value(90.0); Value most_55373 = t120353; Value more7_55374 = restOf(t120352, {NM(114), NM(3)});
if ((equal(pose3_55369, TX(675)) && equal(get(o_55371, NM(57), SITE(81915)), TX(690)))) {
(void)({ const Value t120354 = get(self, NM(601), SITE(81916)); ({ const Value t120355[] = {TX(4416), Value((-30.0)), self, Value(0.8)}; invoke(t120354, NM(902), SITE(81917), t120355, uint32_t(4)); }); });
}
if (truthy(dir_55372)) {
(void)({ const Value t120356 = dir_55372; set(self, NM(114), t120356, SITE(81918)); t120356; });
}
if (({ Value t120357 = get(self, NM(113), SITE(81919)); !equal(t120357, pose3_55369); })) {
(void)({ const double t120358 = 0.0; set(self, NM(122), Value(t120358), SITE(81920)); t120358; });
}
(void)({ const Value t120359 = pose3_55369; set(self, NM(113), t120359, SITE(81921)); t120359; });
Value was_55375 = Value(object());
for (Keys t120360(more7_55374); t120360.next();) { Value k_55377 = t120360.now();
{
(void)({ const Value t120361 = element(self, k_55377); put(was_55375, k_55377, t120361); t120361; });
(void)({ const Value t120362 = element(more7_55374, k_55377); put(self, k_55377, t120362); t120362; });
}
}
Value t_55376 = Value(0.0);
while ((equal(Value(kindOf(secs_55370)), TX(111)) ? (!truthy(call(secs_55370, undefined, nullptr, uint32_t(0))) && less(t_55376, most_55373, 0)) : less(t_55376, secs_55370, 0))) {
(void)(t_55376 = ({ Value t120363 = t_55376; add(t120363, (co_await Rest{undefined})); }));
}
(void)({ const Value t120364 = global(NM(50), SITE(81922)); ({ const Value t120365[] = {self, was_55375}; invoke(t120364, NM(427), SITE(81923), t120365, uint32_t(2)); }); });
if (!truthy(get(o_55371, NM(914), SITE(81924)))) {
{
(void)({ const Value t120367 = ({ const Value t120366 = get(self, NM(458), SITE(81925)); truthy(t120366) ? t120366 : TX(61); }); set(self, NM(113), t120367, SITE(81926)); t120367; });
(void)({ const double t120368 = 0.0; set(self, NM(122), Value(t120368), SITE(81927)); t120368; });
}
}
co_return undefined;
}
Value w8592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37432
Value w8624(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_55495 = c[0]; 
return ({ const Value t120756 = self; ({ const Value t120757[] = {g_55495}; invoke(t120756, NM(317), SITE(82247), t120757, uint32_t(1)); }); });
}
// outside 37738
Value w8666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t121244 = ({ const Value t121243 = self; invoke(t121243, NM(270), SITE(82726), nullptr, uint32_t(0)); }); ({ const Value t121245[] = {Value(function(w8667, "", 1, {}, 2))}; invoke(t121244, NM(52), SITE(82727), t121245, uint32_t(1)); }); }), SITE(82728));
}
// vac 37827
Value w8682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(939), SITE(82836)), NM(78), SITE(82837)), TX(55)) && !truthy(get(get(self, NM(939), SITE(82838)), NM(490), SITE(82839)))));
}
// herd 39804
Value w8860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_56646 = c[0]; Value dt_56647 = c[1]; Value s2_56648 = c[2]; Value v_56649 = c[3]; Value len2_56650 = c[4]; Value cars6_56651 = c[5]; Value honk_56652 = c[6]; 
(void)({ const Value t123421 = g_56646; const Value t123423 = get(t123421, NM(122), SITE(84318)); const Value t123424 = add(t123423, dt_56647); set(t123421, NM(122), t123424, SITE(84319)); t123424; });
const Value t123425 = g_56646; needObject(t123425); Value K_56653 = get(t123425, NM(988), SITE(84320)); double d_56654 = ({ double t123427 = ({ Value t123426 = get(g_56646, NM(77), SITE(84321)); (num(t123426) - num(get(g_56646, NM(345), SITE(84322)))); }); (t123427 - num(add(s2_56648, Value((num(len2_56650) / 2.0))))); });
if ((((std::fabs(d_56654) < 60.0) && (std::fabs(num(v_56649)) < 4.0)) || less(get(g_56646, NM(122), SITE(84323)), Value(150.0), 1))) {
(void)({ const bool t123428 = true; set(g_56646, NM(1997), Value(t123428), SITE(84324)); t123428; });
}
if (truthy(({ const Value t123429 = honk_56652; !truthy(t123429) ? t123429 : Value((std::fabs((num(get(g_56646, NM(77), SITE(84325))) - num(s2_56648))) < 160.0)); }))) {
(void)({ const bool t123431 = ({ const bool t123430 = true; set(g_56646, NM(1022), Value(t123430), SITE(84326)); t123430; }); set(g_56646, NM(1997), Value(t123431), SITE(84327)); t123431; });
}
if (truthy(get(g_56646, NM(1997), SITE(84328)))) {
(void)({ const Value t123432 = g_56646; const Value t123434 = get(t123432, NM(1998), SITE(84329)); const Value t123435 = add(t123434, Value((num(dt_56647) * (truthy(({ const Value t123436 = get(g_56646, NM(1022), SITE(84331)); !truthy(t123436) ? t123436 : honk_56652; })) ? 3.0 : (truthy(get(g_56646, NM(1022), SITE(84330))) ? 1.6 : 1.0))))); set(t123432, NM(1998), t123435, SITE(84332)); t123435; });
}
Value soon2_56655 = Value(function(w8861, "soon2", 2, {s2_56648, v_56649, len2_56650, cars6_56651, self}, 2));
double left_56656 = 0.0; bool ours3_56657 = false; bool other2_56658 = false;
Value all6_56659 = get(g_56646, NM(183), SITE(84333));
for (Walk t123437(all6_56659); t123437.next();) { Value q2_56669 = t123437.now();
{
Value want_56670 = (equal(get(q2_56669, NM(1019), SITE(84339)), TX(6677)) ? get(q2_56669, NM(108), SITE(84334)) : ((equal(get(q2_56669, NM(1019), SITE(84337)), TX(2743)) || equal(get(q2_56669, NM(1019), SITE(84338)), TX(3235))) ? get(q2_56669, NM(924), SITE(84335)) : get(q2_56669, NM(882), SITE(84336)))); double lane3_56671 = (({ double t123441 = std::fabs(({ Value t123440 = get(q2_56669, NM(108), SITE(84341)); (num(t123440) - G.OURS2_1210); })); (t123441 < G.CLEAR_1213); }) ? 1.0 : (({ double t123439 = std::fabs(({ Value t123438 = get(q2_56669, NM(108), SITE(84340)); (num(t123438) - G.THEIRS_1211); })); (t123439 < G.CLEAR_1213); }) ? 2.0 : 0.0));
Value fast_56672 = Value(({ Value t123443 = get(K_56653, NM(111), SITE(84342)); (num(t123443) * (truthy(({ const bool t123442 = equal(get(q2_56669, NM(1019), SITE(84343)), TX(2743)); !t123442 ? Value(t123442) : get(g_56646, NM(1022), SITE(84344)); })) ? 2.1 : 1.0)); })); Value goal_56673 = want_56670;
if (((equal(get(q2_56669, NM(1019), SITE(84345)), TX(6677)) && ({ Value t123444 = get(g_56646, NM(122), SITE(84346)); less(t123444, get(q2_56669, NM(53), SITE(84347)), 1); })) && !truthy(get(g_56646, NM(1997), SITE(84348))))) {
(void)({ const Value t123445 = TX(1348); set(q2_56669, NM(1019), t123445, SITE(84349)); t123445; });
}
if ((equal(get(q2_56669, NM(1019), SITE(84350)), TX(1348)) && (std::fabs(({ Value t123446 = get(q2_56669, NM(108), SITE(84351)); (num(t123446) - num(get(q2_56669, NM(882), SITE(84352)))); })) < 0.15))) {
(void)({ const Value t123447 = TX(61); set(q2_56669, NM(1019), t123447, SITE(84353)); t123447; });
}
if (((({ Value t123448 = get(g_56646, NM(1998), SITE(84354)); less(t123448, get(q2_56669, NM(918), SITE(84355)), 1); }) && !equal(get(q2_56669, NM(1019), SITE(84356)), TX(3235))) && (!equal(get(q2_56669, NM(1019), SITE(84357)), TX(6677)) || less(get(g_56646, NM(100), SITE(84358)), Value(0.0), 0)))) {
(void)({ const Value t123449 = TX(2743); set(q2_56669, NM(1019), t123449, SITE(84359)); t123449; });
}
if ((equal(get(q2_56669, NM(1019), SITE(84360)), TX(2743)) && (std::fabs(({ Value t123450 = get(q2_56669, NM(108), SITE(84361)); (num(t123450) - num(get(q2_56669, NM(924), SITE(84362)))); })) < 0.2))) {
(void)({ const Value t123451 = TX(3235); set(q2_56669, NM(1019), t123451, SITE(84363)); t123451; });
}
Value a2_56674 = (({ double t123454 = std::fabs(({ Value t123453 = get(q2_56669, NM(108), SITE(84365)); (num(t123453) - G.OURS2_1210); })); (t123454 < (G.CLEAR_1213 + 1.2)); }) ? ({ const Value t123452[] = {get(q2_56669, NM(83), SITE(84364)), Value(true)}; call(soon2_56655, undefined, t123452, uint32_t(2)); }) : Value(99.0)); Value b_56675 = (({ double t123457 = std::fabs(({ Value t123456 = get(q2_56669, NM(108), SITE(84367)); (num(t123456) - G.THEIRS_1211); })); (t123457 < (G.CLEAR_1213 + 1.2)); }) ? ({ const Value t123455[] = {get(q2_56669, NM(83), SITE(84366)), Value(false)}; call(soon2_56655, undefined, t123455, uint32_t(2)); }) : Value(99.0));
(void)({ const double t123458 = 0.0; set(q2_56669, NM(2774), Value(t123458), SITE(84368)); t123458; });
if (truthy(({ const bool t123460 = (Jmin(num(a2_56674), num(b_56675)) < 2.4); !t123460 ? Value(t123460) : ({ const double t123459 = lane3_56671; truthy(t123459) ? Value(t123459) : get(q2_56669, NM(1017), SITE(84369)); }); }))) {
{
(void)({ const double t123461 = 1.0; set(q2_56669, NM(2774), Value(t123461), SITE(84370)); t123461; });
(void)(fast_56672 = get(K_56653, NM(336), SITE(84371)));
if (!truthy(get(q2_56669, NM(1017), SITE(84372)))) {
{
double T4_56680 = Jmin(num(a2_56674), num(b_56675));
(void)({ const Value t123466 = element(({ const Value t123464 = listed({Value((({ double t123462 = G.OURS2_1210; (t123462 - G.CLEAR_1213); }) - 0.6)), Value(G.MID_1214), Value((({ double t123463 = G.THEIRS_1211; (t123463 + G.CLEAR_1213); }) + 0.5))}); ({ const Value t123465[] = {Value(function(w8864, "", 2, {q2_56669, a2_56674, b_56675, K_56653, Value(T4_56680)}, 2))}; invoke(t123464, NM(67), SITE(84373), t123465, uint32_t(1)); }); }), 0.0); set(q2_56669, NM(504), t123466, SITE(84374)); t123466; });
}
}
(void)(goal_56673 = get(q2_56669, NM(504), SITE(84375)));
(void)({ const double t123467 = 1.6; set(q2_56669, NM(1017), Value(t123467), SITE(84376)); t123467; });
}
} else {
if (truthy(get(q2_56669, NM(1017), SITE(84377)))) {
(void)(goal_56673 = get(q2_56669, NM(108), SITE(84378)));
} else {
if (({ Value t123468 = goal_56673; !equal(t123468, get(q2_56669, NM(108), SITE(84379))); })) {
{
double into2_56685 = (({ Value t123469 = goal_56673; less(t123469, get(q2_56669, NM(108), SITE(84380)), 1); }) ? 1.0 : (-1.0)); double stop1_56686 = ({ double t123470 = G.OURS2_1210; (t123470 - (into2_56685 * (G.CLEAR_1213 + 0.4))); }); double stop2_56687 = ({ double t123471 = G.THEIRS_1211; (t123471 - (into2_56685 * (G.CLEAR_1213 + 0.1))); });
if (!truthy(lane3_56671)) {
{
if (((((((num(get(q2_56669, NM(108), SITE(84381))) - stop1_56686) * into2_56685) <= 0.05) && (((num(goal_56673) - stop1_56686) * into2_56685) > 0.0)) && (std::fabs((num(get(q2_56669, NM(108), SITE(84382))) - stop1_56686)) < 0.5)) && less(({ const Value t123472[] = {get(q2_56669, NM(83), SITE(84383)), Value(true)}; call(soon2_56655, undefined, t123472, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_56673 = get(q2_56669, NM(108), SITE(84384)));
}
if ((((into2_56685 < 0.0) && (std::fabs((num(get(q2_56669, NM(108), SITE(84385))) - stop2_56687)) < 0.5)) && less(({ const Value t123473[] = {get(q2_56669, NM(83), SITE(84386)), Value(false)}; call(soon2_56655, undefined, t123473, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_56673 = get(q2_56669, NM(108), SITE(84387)));
}
}
}
}
}
}
}
(void)({ const double t123475 = Jmax(0.0, (num(({ const Value t123474 = get(q2_56669, NM(1017), SITE(84388)); truthy(t123474) ? t123474 : Value(0.0); })) - num(dt_56647))); set(q2_56669, NM(1017), Value(t123475), SITE(84389)); t123475; });
double dz_56676 = ({ Value t123476 = goal_56673; (num(t123476) - num(get(q2_56669, NM(108), SITE(84390)))); }); double st4_56677 = Jmin(std::fabs(dz_56676), (({ Value t123477 = fast_56672; (num(t123477) * (truthy(get(q2_56669, NM(2774), SITE(84391))) ? 1.0 : 0.72)); }) * num(dt_56647)));
(void)({ const Value t123478 = q2_56669; const Value t123480 = get(t123478, NM(108), SITE(84392)); const Value t123481 = add(t123480, Value((Jsign(dz_56676) * st4_56677))); set(t123478, NM(108), t123481, SITE(84393)); t123481; });
bool on13_56678 = (st4_56677 > 0.00001);
if (on13_56678) {
{
double x_56688 = (truthy(get(q2_56669, NM(2774), SITE(84394))) ? (0.35 * st4_56677) : (0.9 * st4_56677));
(void)({ const Value t123482 = q2_56669; const Value t123484 = get(t123482, NM(83), SITE(84395)); const Value t123485 = add(t123484, Value((num(get(q2_56669, NM(114), SITE(84396))) * x_56688))); set(t123482, NM(83), t123485, SITE(84397)); t123485; });
(void)({ const Value t123486 = q2_56669; const Value t123488 = get(t123486, NM(235), SITE(84398)); const Value t123489 = add(t123488, Value((st4_56677 + x_56688))); set(t123486, NM(235), t123489, SITE(84399)); t123489; });
(void)({ const Value t123492 = ({ const Value t123491 = get(q2_56669, NM(2774), SITE(84400)); truthy(t123491) ? t123491 : ({ const Value t123490 = get(g_56646, NM(1022), SITE(84401)); !truthy(t123490) ? t123490 : get(K_56653, NM(1020), SITE(84402)); }); }); set(q2_56669, NM(336), t123492, SITE(84403)); t123492; });
}
}
(void)({ const double t123494 = (truthy(({ const bool t123493 = on13_56678; !t123493 ? Value(t123493) : dt_56647; })) ? (st4_56677 / num(dt_56647)) : 0.0); set(q2_56669, NM(167), Value(t123494), SITE(84404)); t123494; });
(void)({ const bool t123495 = on13_56678; set(q2_56669, NM(101), Value(t123495), SITE(84405)); t123495; });
(void)({ const double t123498 = (truthy(get(q2_56669, NM(2774), SITE(84408))) ? Jmin(1.0, num(({ Value t123496 = get(q2_56669, NM(635), SITE(84406)); add(t123496, Value((num(dt_56647) * 7.0))); }))) : Jmax(0.0, ({ Value t123497 = get(q2_56669, NM(635), SITE(84407)); (num(t123497) - (num(dt_56647) * 4.0)); }))); set(q2_56669, NM(635), Value(t123498), SITE(84409)); t123498; });
if (!equal(get(q2_56669, NM(1019), SITE(84410)), TX(3235))) {
(left_56656 = (left_56656 + 1.0));
}

if (f8865(G.OURS2_1210, q2_56669)) {
(void)(ours3_56657 = true);
}
if (f8865(G.THEIRS_1211, q2_56669)) {
(void)(other2_56658 = true);
}
}
}
if (truthy(get(g_56646, NM(1658), SITE(84411)))) {
{
Value m3_56690 = get(g_56646, NM(1658), SITE(84412)); double last4_56691 = (num(({ const Value t123499 = global(NM(14), SITE(84413)); ({ Arr* t123500 = array(1); spread(t123500, ({ const Value t123501 = all6_56659; ({ const Value t123502[] = {Value(function(w8866, "", 1, {}, 2))}; invoke(t123501, NM(16), SITE(84414), t123502, uint32_t(1)); }); })); const Value t123500r = invoke(t123499, NM(287), SITE(84415), t123500->a, uint32_t(t123500->n)); keep(t123500); t123500r; }); })) - 1.6); Value z_56692 = (truthy(get(g_56646, NM(1997), SITE(84420))) ? ({ const Value t123503[] = {Value((num(({ const Value t123504 = global(NM(14), SITE(84416)); ({ Arr* t123505 = array(1); spread(t123505, ({ const Value t123506 = all6_56659; ({ const Value t123507[] = {Value(function(w8867, "", 1, {}, 2))}; invoke(t123506, NM(16), SITE(84417), t123507, uint32_t(1)); }); })); const Value t123505r = invoke(t123504, NM(287), SITE(84418), t123505->a, uint32_t(t123505->n)); keep(t123505); t123505r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_220, undefined, t123503, uint32_t(3)); }) : get(m3_56690, NM(108), SITE(84419))); Value zz_56693 = ((({ double t123508 = std::fabs((num(z_56692) - G.OURS2_1210)); (t123508 < G.CLEAR_1213); }) && less(({ const Value t123509[] = {Value(last4_56691), Value(true)}; call(soon2_56655, undefined, t123509, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_56692); Value dz_56694 = ({ const Value t123510[] = {Value((num(zz_56693) - num(get(m3_56690, NM(108), SITE(84421))))), Value(((-3.0) * num(dt_56647))), Value((3.0 * num(dt_56647)))}; call(G.clamp4_220, undefined, t123510, uint32_t(3)); }); Value dx_56695 = ({ const Value t123511[] = {Value((last4_56691 - num(get(m3_56690, NM(83), SITE(84422))))), Value(((-1.4) * num(dt_56647))), Value((1.4 * num(dt_56647)))}; call(G.clamp4_220, undefined, t123511, uint32_t(3)); });
(void)({ const Value t123512 = m3_56690; const Value t123514 = get(t123512, NM(108), SITE(84423)); const Value t123515 = add(t123514, dz_56694); set(t123512, NM(108), t123515, SITE(84424)); t123515; });
(void)({ const Value t123516 = m3_56690; const Value t123518 = get(t123516, NM(83), SITE(84425)); const Value t123519 = add(t123518, dx_56695); set(t123516, NM(83), t123519, SITE(84426)); t123519; });
(void)({ const Value t123520 = m3_56690; const Value t123522 = get(t123520, NM(235), SITE(84427)); const Value t123523 = add(t123522, Value((std::fabs(num(dz_56694)) + std::fabs(num(dx_56695))))); set(t123520, NM(235), t123523, SITE(84428)); t123523; });
(void)({ const bool t123524 = ((std::fabs(num(dz_56694)) + std::fabs(num(dx_56695))) > (0.2 * num(dt_56647))); set(m3_56690, NM(101), Value(t123524), SITE(84429)); t123524; });
if ((std::fabs(({ Value t123525 = get(m3_56690, NM(108), SITE(84430)); (num(t123525) - G.OURS2_1210); })) < 1.8)) {
(void)(ours3_56657 = true);
}
}
}
(void)({ const double t123526 = left_56656; set(g_56646, NM(12), Value(t123526), SITE(84431)); t123526; });
(void)({ const bool t123527 = ours3_56657; set(g_56646, NM(105), Value(t123527), SITE(84432)); t123527; });
(void)({ const bool t123528 = other2_56658; set(g_56646, NM(1593), Value(t123528), SITE(84433)); t123528; });
if (!truthy(left_56656)) {
(void)({ const bool t123529 = true; set(g_56646, NM(470), Value(t123529), SITE(84434)); t123529; });
}
return undefined;
}
// soft 40082
Value w8885(const Call& c) { (void)c;     Value v_56757 = c[0]; 
(void)(v_56757 = (less(v_56757, Value(0.0), 0) ? Value(0.0) : (less(v_56757, Value(1.0), 1) ? Value(1.0) : v_56757)));
return Value(({ double t123655 = ({ Value t123654 = v_56757; (num(t123654) * num(v_56757)); }); (t123655 * (3.0 - (2.0 * num(v_56757)))); }));
}
// function 41685
Value w8937(const Call& c) { (void)c;     Value q2_56998 = c[0]; 
return ({ const Value t124113 = ({ const Value t124111 = q2_56998; ({ const Value t124112[] = {TX(1)}; invoke(t124111, NM(20), SITE(84767), t124112, uint32_t(1)); }); }); ({ const Value t124114[] = {global(NM(1043), SITE(84768))}; invoke(t124113, NM(16), SITE(84769), t124114, uint32_t(1)); }); });
}
// look 46283
Value w9108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57267 = c[0]; Value t124661 = c[1]; if (t124661.undef()) t124661 = Value(1.0); Value side7_57268 = t124661; 
Value n3_57269 = ({ const Value t124662[] = {Value((num(s2_57267) / G.STEP5_1339))}; call(G.floor4_1342, undefined, t124662, uint32_t(1)); }); double k_57270 = ({ double t124663 = (num(n3_57269) * 2.0); (t124663 + (less(side7_57268, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t124664 = self; ({ const Value t124665[] = {get(self, NM(171), SITE(85093)), Value(k_57270), Value(function(w9109, "", 0, {n3_57269, side7_57268, self}, 2)), Value(1500.0)}; invoke(t124664, NM(638), SITE(85094), t124665, uint32_t(4)); }); });
}
// share6 46501
Value f9154(Value q2_57514, Value k0_57376) { 
return ({ const Value t125167 = q2_57514; ({ const Value t125168[] = {Value(function(w9155, "", 2, {k0_57376}, 2))}; invoke(t125167, NM(16), SITE(85320), t125168, uint32_t(1)); }); });
}
// function 47183
Value w9230(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_58090 = c.fn->held_()[0]; const Value s2_58088 = c.fn->held_()[1]; const Value ph_58086 = c.fn->held_()[2]; const Value s22_58089 = c.fn->held_()[3]; const Value W8_58084 = c.fn->held_()[4];  Value x_58091 = c[0]; Value y_58092 = c[1]; 
double X_58093 = (num(x_58091) - (num(lean5_58090) * (num(y_58092) - 0.5))); Value m3_58094 = ({ const Value t126003[] = {add(Value((X_58093 * 0.55)), s2_58088), Value(({ double t126004 = (num(y_58092) * 0.8); (t126004 + (num(ph_58086) * 0.05)); }))}; call(G.fb_1376, undefined, t126003, uint32_t(2)); }); Value f3_58095 = ({ const Value t126005[] = {add(Value((X_58093 * 1.6)), s22_58089), Value(({ double t126006 = (num(y_58092) * 2.6); (t126006 + (num(ph_58086) * 0.08)); }))}; call(G.fb_1376, undefined, t126005, uint32_t(2)); }); Value g_58096 = ({ const Value t126007[] = {add(Value((X_58093 * 4.2)), s2_58088), Value((num(y_58092) * 5.5))}; call(G.fb_1376, undefined, t126007, uint32_t(2)); }); double u_58097 = (((num(x_58091) / num(W8_58084)) - 0.5) * 2.0); double v_58098 = ((num(y_58092) - 0.48) * 2.0);
(void)(G.A_1378 = ({ const Value t126008[] = {Value(({ double t126010 = ({ double t126009 = (((0.62 - ((0.62 * u_58097) * u_58097)) - ((0.95 * v_58098) * v_58098)) + (1.05 * num(m3_58094))); (t126009 + (0.55 * num(f3_58095))); }); (t126010 + (0.22 * num(g_58096))); })), Value(0.16), Value(0.95)}; call(G.ease_223, undefined, t126008, uint32_t(3)); }));
(void)(G.H2_1379 = Value(({ double t126011 = (0.1 * num(m3_58094)); (t126011 + (0.05 * num(f3_58095))); })));
(void)(G.O_1380 = Value(((0.42 - (0.25 * v_58098)) + (0.3 * num(f3_58095)))));
return undefined;
}
// garment 49335
Value w9355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58783 = c[0]; Value P14_58784 = c[1]; Value k_58785 = c[2]; Value t127928 = c[3]; if (t127928.undef()) t127928 = Value(0.0); Value f3_58786 = t127928; Value t127929 = c[4]; if (t127929.undef()) t127929 = Value(0.0); Value g_58787 = t127929; 
(void)({ const Value t127931 = ({ const Value t127930[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_58785)}; call(P14_58784, undefined, t127930, uint32_t(1)); }); set(c2_58783, NM(25), t127931, SITE(87109)); t127931; });
(void)({ const Value t127932 = c2_58783; invoke(t127932, NM(159), SITE(87110), nullptr, uint32_t(0)); });
if ((equal(k_58785, Value(0.0)) || equal(k_58785, Value(4.0)))) {
{
double W8_58788 = (truthy(k_58785) ? 0.35 : 0.8); double H6_58789 = (truthy(k_58785) ? 0.9 : 1.3);
(void)({ const Value t127933 = c2_58783; ({ const Value t127934[] = {Value((-W8_58788)), Value(0.0)}; invoke(t127933, NM(166), SITE(87111), t127934, uint32_t(2)); }); });
(void)({ const Value t127935 = c2_58783; ({ const Value t127936[] = {Value(0.0), Value((0.06 * num(g_58787))), Value(W8_58788), Value(0.0)}; invoke(t127935, NM(212), SITE(87112), t127936, uint32_t(4)); }); });
(void)({ const Value t127937 = c2_58783; ({ const Value t127938[] = {Value((W8_58788 + (0.25 * num(f3_58786)))), Value(((-H6_58789) * 0.5)), Value((W8_58788 + (0.3 * num(g_58787)))), Value((-H6_58789))}; invoke(t127937, NM(212), SITE(87113), t127938, uint32_t(4)); }); });
(void)({ const Value t127939 = c2_58783; ({ const Value t127940[] = {Value(0.0), Value(((-H6_58789) + (0.2 * num(f3_58786)))), Value(((-W8_58788) + (0.3 * num(g_58787)))), Value(((-H6_58789) + (0.1 * num(f3_58786))))}; invoke(t127939, NM(212), SITE(87114), t127940, uint32_t(4)); }); });
(void)({ const Value t127941 = c2_58783; ({ const Value t127942[] = {Value(((-W8_58788) + (0.25 * num(f3_58786)))), Value(((-H6_58789) * 0.5)), Value((-W8_58788)), Value(0.0)}; invoke(t127941, NM(212), SITE(87115), t127942, uint32_t(4)); }); });
}
} else {
if (equal(k_58785, Value(1.0))) {
{
(void)({ const Value t127943 = c2_58783; ({ const Value t127944[] = {Value((-0.24)), Value(0.0)}; invoke(t127943, NM(166), SITE(87116), t127944, uint32_t(2)); }); });
(void)({ const Value t127945 = c2_58783; ({ const Value t127946[] = {Value(0.24), Value(0.0)}; invoke(t127945, NM(165), SITE(87117), t127946, uint32_t(2)); }); });
(void)({ const Value t127947 = c2_58783; ({ const Value t127948[] = {Value((0.62 + (0.1 * num(g_58787)))), Value(((-0.3) + (0.25 * num(f3_58786))))}; invoke(t127947, NM(165), SITE(87118), t127948, uint32_t(2)); }); });
(void)({ const Value t127949 = c2_58783; ({ const Value t127950[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_58786))))}; invoke(t127949, NM(165), SITE(87119), t127950, uint32_t(2)); }); });
(void)({ const Value t127951 = c2_58783; ({ const Value t127952[] = {Value(0.26), Value((-0.24))}; invoke(t127951, NM(165), SITE(87120), t127952, uint32_t(2)); }); });
(void)({ const Value t127953 = c2_58783; ({ const Value t127954[] = {Value((0.3 + (0.1 * num(f3_58786)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_58786)))), Value((-0.78))}; invoke(t127953, NM(212), SITE(87121), t127954, uint32_t(4)); }); });
(void)({ const Value t127955 = c2_58783; ({ const Value t127956[] = {Value(((-0.24) + (0.2 * num(f3_58786)))), Value((-0.76))}; invoke(t127955, NM(165), SITE(87122), t127956, uint32_t(2)); }); });
(void)({ const Value t127957 = c2_58783; ({ const Value t127958[] = {Value(((-0.28) + (0.1 * num(f3_58786)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t127957, NM(212), SITE(87123), t127958, uint32_t(4)); }); });
(void)({ const Value t127959 = c2_58783; ({ const Value t127960[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_58786))))}; invoke(t127959, NM(165), SITE(87124), t127960, uint32_t(2)); }); });
(void)({ const Value t127961 = c2_58783; ({ const Value t127962[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_58786))))}; invoke(t127961, NM(165), SITE(87125), t127962, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t127963 = c2_58783; ({ const Value t127964[] = {Value((-0.22)), Value(0.0)}; invoke(t127963, NM(166), SITE(87126), t127964, uint32_t(2)); }); });
(void)({ const Value t127965 = c2_58783; ({ const Value t127966[] = {Value(0.22), Value(0.0)}; invoke(t127965, NM(165), SITE(87127), t127966, uint32_t(2)); }); });
(void)({ const Value t127967 = c2_58783; ({ const Value t127968[] = {Value((0.3 + (0.15 * num(f3_58786)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_58786)))), Value((-1.02))}; invoke(t127967, NM(212), SITE(87128), t127968, uint32_t(4)); }); });
(void)({ const Value t127969 = c2_58783; ({ const Value t127970[] = {Value((0.07 + (0.35 * num(f3_58786)))), Value((-1.02))}; invoke(t127969, NM(165), SITE(87129), t127970, uint32_t(2)); }); });
(void)({ const Value t127971 = c2_58783; ({ const Value t127972[] = {Value(0.0), Value((-0.34))}; invoke(t127971, NM(165), SITE(87130), t127972, uint32_t(2)); }); });
(void)({ const Value t127973 = c2_58783; ({ const Value t127974[] = {Value(((-0.09) + (0.35 * num(g_58787)))), Value((-1.0))}; invoke(t127973, NM(165), SITE(87131), t127974, uint32_t(2)); }); });
(void)({ const Value t127975 = c2_58783; ({ const Value t127976[] = {Value(((-0.26) + (0.35 * num(g_58787)))), Value((-0.98))}; invoke(t127975, NM(165), SITE(87132), t127976, uint32_t(2)); }); });
(void)({ const Value t127977 = c2_58783; ({ const Value t127978[] = {Value(((-0.26) + (0.1 * num(g_58787)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t127977, NM(212), SITE(87133), t127978, uint32_t(4)); }); });
}
}
}
(void)({ const Value t127979 = c2_58783; invoke(t127979, NM(164), SITE(87134), nullptr, uint32_t(0)); });
(void)({ const Value t127980 = c2_58783; invoke(t127980, NM(161), SITE(87135), nullptr, uint32_t(0)); });
(void)({ const Value t127981 = c2_58783; invoke(t127981, NM(163), SITE(87136), nullptr, uint32_t(0)); });
return undefined;
}
// h 49534
Value w9366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_58848 = c.fn->held_()[0]; const Value i_58845 = c.fn->held_()[1];  Value n3_58854 = c[0]; 
return ({ const Value t128231[] = {S37_58848, add(Value(1310.0), n3_58854), i_58845}; call(G.hash_224, undefined, t128231, uint32_t(3)); });
}
// puff 50306
Value w9432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59230 = c[0]; Value x_59231 = c[1]; Value y_59232 = c[2]; Value m3_59233 = c[3]; Value d_59234 = c[4]; Value X_59235 = c[5]; Value B12_59236 = c[6]; 
Value p_59237 = ({ const Value t129327 = get(B12_59236, NM(221), SITE(88208)); truthy(t129327) ? t129327 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t129328 = get(self, NM(1041), SITE(88209)); ({ const Value t129329[] = {K_59230, add(x_59231, Value(((num(d_59234) * num(({ Value t129330 = element(p_59237, 0.0); add(t129330, Value((less(get(B12_59236, NM(428), SITE(88210)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_59233)))), Value((num(y_59232) - (num(add(element(p_59237, 1.0), Value(0.12))) * num(m3_59233)))), m3_59233, d_59234, Value((num(X_59235) * 3.1)), Value((less(get(B12_59236, NM(428), SITE(88211)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t129328, NM(2926), SITE(88212), t129329, uint32_t(7)); }); });
return undefined;
}
// from3 50793
double f9471(Value z_59699, Value K_59678, Value box10_59679, Value c0_59688, Value dz_59681, Value f3_59680) { 
return (num(({ Value t130184 = get(K_59678, NM(77), SITE(88981)); add(t130184, Value((({ double t130183 = (num(get(box10_59679, NM(7), SITE(88982))) - num(c0_59688)); (t130183 * num(add(z_59699, dz_59681))); }) / num(f3_59680)))); })) - 3.0);
}
// in 51081
Value w9487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60007 = c[0]; Value b_60008 = c[1]; Value f3_60009 = c[2]; Value t130640 = c[3]; if (t130640.undef()) t130640 = Value(0.0); Value rot_60010 = t130640; Value t130641 = c[4]; if (t130641.undef()) t130641 = Value(1.0); Value sx_60011 = t130641; Value t130642 = c[5]; if (t130642.undef()) t130642 = sx_60011; Value sy_60012 = t130642; 
Value x_60013 = get(self, NM(7), SITE(89308));
(void)({ const Value t130643 = x_60013; invoke(t130643, NM(31), SITE(89309), nullptr, uint32_t(0)); });
(void)({ const Value t130644 = x_60013; ({ const Value t130645[] = {a2_60007, b_60008}; invoke(t130644, NM(180), SITE(89310), t130645, uint32_t(2)); }); });
if (truthy(rot_60010)) {
(void)({ const Value t130646 = x_60013; ({ const Value t130647[] = {rot_60010}; invoke(t130646, NM(556), SITE(89311), t130647, uint32_t(1)); }); });
}
if ((!equal(sx_60011, Value(1.0)) || !equal(sy_60012, Value(1.0)))) {
(void)({ const Value t130648 = x_60013; ({ const Value t130649[] = {sx_60011, sy_60012}; invoke(t130648, NM(155), SITE(89312), t130649, uint32_t(2)); }); });
}
Value was_60014 = get(self, NM(135), SITE(89313));
(void)({ const Value t130650 = self; const Value t130652 = get(t130650, NM(135), SITE(89314)); const double t130653 = (num(t130652) * std::fabs(num(sx_60011))); set(t130650, NM(135), Value(t130653), SITE(89315)); t130653; });
(void)({ const Value t130654[] = {self}; call(f3_60009, undefined, t130654, uint32_t(1)); });
(void)({ const Value t130655 = was_60014; set(self, NM(135), t130655, SITE(89316)); t130655; });
(void)({ const Value t130656 = x_60013; invoke(t130656, NM(38), SITE(89317), nullptr, uint32_t(0)); });
return undefined;
}
// function 51721
Value w9557(const Call& c) { (void)c;   const Value p_60290 = c.fn->held_()[0]; const Value l_60293 = c.fn->held_()[1];  Value q2_60294 = c[0]; Value n3_60295 = c[1]; 
return ({ const Value t131427 = p_60290; ({ const Value t131428[] = {q2_60294, Value(0.21), Value(({ double t131429 = (less(lengthOf(l_60293, SITE(89755)), Value(1.0), 1) ? 0.135 : 0.09); (t131429 - (num(n3_60295) * 0.085)); })), Value(((less(lengthOf(l_60293, SITE(89756)), Value(1.0), 1) || less(lengthOf(q2_60294, SITE(89757)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4000)}; invoke(t131427, NM(122), SITE(89758), t131428, uint32_t(5)); }); });
}
// fetchOut 52272
Value w9641(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t132005 = G.asked3_1583; if (!truthy(t132005)) { t132005 = ({ const Value t132008 = ({ const Value t132006 = global(NM(2949), SITE(90080)); ({ const Value t132007[] = {G.shopwrecks_exports_1336}; invoke(t132006, NM(2950), SITE(90081), t132007, uint32_t(1)); }); }); ({ const Value t132009[] = {Value(function(w9642, "", 1, {}, 2))}; invoke(t132008, NM(1219), SITE(90082), t132009, uint32_t(1)); }); }); G.asked3_1583 = t132005; } t132005; });
}
// rider3 60210
Value w9894(const Call& c) { Globals& G = *now_; (void)c;     Value K_62043 = c[0]; Value x_62044 = c[1]; Value y_62045 = c[2]; Value h4_62046 = c[3]; Value lean5_62047 = c[4]; Value col_62048 = c[5]; Value board9_62049 = c[6]; 
const Value t135400 = K_62043; needObject(t135400); Value c2_62050 = get(t135400, NM(128), SITE(92220));
(void)({ const Value t135401 = c2_62050; invoke(t135401, NM(31), SITE(92221), nullptr, uint32_t(0)); });
(void)({ const Value t135402 = c2_62050; ({ const Value t135403[] = {x_62044, y_62045}; invoke(t135402, NM(180), SITE(92222), t135403, uint32_t(2)); }); });
(void)({ const Value t135404 = c2_62050; ({ const Value t135405[] = {Value((num(lean5_62047) * 0.34))}; invoke(t135404, NM(556), SITE(92223), t135405, uint32_t(1)); }); });
(void)({ const Value t135408 = ({ const Value t135406 = K_62043; ({ const Value t135407[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t135406, NM(233), SITE(92224), t135407, uint32_t(2)); }); }); set(c2_62050, NM(158), t135408, SITE(92225)); t135408; });
(void)({ const double t135409 = Jmax(0.8, (num(h4_62046) * 0.055)); set(c2_62050, NM(162), Value(t135409), SITE(92226)); t135409; });
(void)({ const Value t135410 = c2_62050; invoke(t135410, NM(159), SITE(92227), nullptr, uint32_t(0)); });
if (truthy(board9_62049)) {
{
(void)({ const Value t135411 = c2_62050; ({ const Value t135412[] = {Value(((-num(h4_62046)) * 0.42)), Value(0.0)}; invoke(t135411, NM(166), SITE(92228), t135412, uint32_t(2)); }); });
(void)({ const Value t135413 = c2_62050; ({ const Value t135414[] = {Value((num(h4_62046) * 0.42)), Value(0.0)}; invoke(t135413, NM(165), SITE(92229), t135414, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t135415 = c2_62050; ({ const Value t135416[] = {Value(((-num(h4_62046)) * 0.46)), Value(((-num(h4_62046)) * 0.02))}; invoke(t135415, NM(166), SITE(92230), t135416, uint32_t(2)); }); });
(void)({ const Value t135417 = c2_62050; ({ const Value t135418[] = {Value((num(h4_62046) * 0.5)), Value(((-num(h4_62046)) * 0.02))}; invoke(t135417, NM(165), SITE(92231), t135418, uint32_t(2)); }); });
(void)({ const Value t135419 = c2_62050; ({ const Value t135420[] = {Value(((-num(h4_62046)) * 0.34)), Value((num(h4_62046) * 0.05))}; invoke(t135419, NM(166), SITE(92232), t135420, uint32_t(2)); }); });
(void)({ const Value t135421 = c2_62050; ({ const Value t135422[] = {Value((num(h4_62046) * 0.56)), Value((num(h4_62046) * 0.05))}; invoke(t135421, NM(165), SITE(92233), t135422, uint32_t(2)); }); });
}
}
(void)({ const Value t135423 = c2_62050; invoke(t135423, NM(163), SITE(92234), nullptr, uint32_t(0)); });
(void)({ const Value t135428 = ({ const Value t135424 = K_62043; ({ const Value t135425[] = {({ const Value t135426 = get(K_62043, NM(171), SITE(92235)); ({ const Value t135427[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t135426, NM(267), SITE(92236), t135427, uint32_t(1)); }); })}; invoke(t135424, NM(233), SITE(92237), t135425, uint32_t(1)); }); }); set(c2_62050, NM(25), t135428, SITE(92238)); t135428; });
(void)({ const Value t135429 = c2_62050; ({ const Value t135430[] = {Value(((-num(h4_62046)) * 0.1)), Value(((-num(h4_62046)) * 0.45)), Value((num(h4_62046) * 0.2)), Value((num(h4_62046) * 0.45))}; invoke(t135429, NM(44), SITE(92239), t135430, uint32_t(4)); }); });
(void)({ const Value t135431 = col_62048; set(c2_62050, NM(25), t135431, SITE(92240)); t135431; });
(void)({ const Value t135432 = c2_62050; invoke(t135432, NM(159), SITE(92241), nullptr, uint32_t(0)); });
(void)({ const Value t135433 = c2_62050; ({ const Value t135434[] = {Value(0.0), Value(((-num(h4_62046)) * 0.6)), Value((num(h4_62046) * 0.15)), Value((num(h4_62046) * 0.23)), Value((num(lean5_62047) * 0.3)), Value(0.0), Value(G.TAU7_390)}; invoke(t135433, NM(160), SITE(92242), t135434, uint32_t(7)); }); });
(void)({ const Value t135435 = c2_62050; invoke(t135435, NM(161), SITE(92243), nullptr, uint32_t(0)); });
(void)({ const Value t135436 = c2_62050; invoke(t135436, NM(159), SITE(92244), nullptr, uint32_t(0)); });
(void)({ const Value t135437 = c2_62050; ({ const Value t135438[] = {Value(((num(h4_62046) * 0.03) * num(lean5_62047))), Value(((-num(h4_62046)) * 0.9)), Value((num(h4_62046) * 0.1)), Value(0.0), Value(G.TAU7_390)}; invoke(t135437, NM(175), SITE(92245), t135438, uint32_t(5)); }); });
(void)({ const Value t135444 = ({ const Value t135439 = K_62043; ({ const Value t135440[] = {({ const Value t135441 = get(K_62043, NM(171), SITE(92246)); ({ const Value t135442[] = {({ Value t135443 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t135443, double(i32(Jmod((num(h4_62046) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t135441, NM(267), SITE(92247), t135442, uint32_t(1)); }); })}; invoke(t135439, NM(233), SITE(92248), t135440, uint32_t(1)); }); }); set(c2_62050, NM(25), t135444, SITE(92249)); t135444; });
(void)({ const Value t135445 = c2_62050; invoke(t135445, NM(161), SITE(92250), nullptr, uint32_t(0)); });
(void)({ const Value t135446 = c2_62050; invoke(t135446, NM(38), SITE(92251), nullptr, uint32_t(0)); });
return undefined;
}
// function 60392
Value w9909(const Call& c) { (void)c;   const Value c2_62085 = c.fn->held_()[0]; const Value x_62107 = c.fn->held_()[1]; const double d_62086 = num(c.fn->held_()[2]); const double m3_62109 = num(c.fn->held_()[3]); const Value y_62108 = c.fn->held_()[4];  const Value t135688 = listOf(c[0]); Value a2_62113 = element(t135688, 0.0); Value b_62114 = element(t135688, 1.0); Value e_62115 = c[1]; 
return ({ const Value t135689 = c2_62085; const Value t135690 = element(t135689, (truthy(e_62115) ? TX(102) : TX(103))); ({ const Value t135691[] = {add(x_62107, Value(((d_62086 * num(a2_62113)) * m3_62109))), Value((num(y_62108) - (num(b_62114) * m3_62109)))}; call(t135690, t135689, t135691, uint32_t(2)); }); });
}
// flock 61527
Value w10043(const Call& c) { Globals& G = *now_; (void)c;     Value K_62691 = c[0]; Value q2_62692 = c[1]; Value T4_62693 = c[2]; 
if (!truthy(({ const Value t136761[] = {K_62691}; call(G.out4_1853, undefined, t136761, uint32_t(1)); }))) {
return undefined;
}
Value g_62694 = ({ const Value t136762[] = {K_62691, Value(40.0), Value(0.35), Value((num(({ const Value t136763 = T4_62693; ({ const Value t136764[] = {Value(1.0)}; invoke(t136763, NM(126), SITE(93066), t136764, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136762, uint32_t(4)); });
{ double e_62695 = 0.0;
for (; (e_62695 < 16.0); (e_62695 = (e_62695 + 1.0))) {
(void)({ const Value t136766 = K_62691; ({ const Value t136767[] = {TX(1235), Value(({ Value t136772 = ({ Value t136768 = get(q2_62692, NM(77), SITE(93067)); add(t136768, get(g_62694, NM(7), SITE(93068))); }); (num(t136772) - ({ Value t136771 = get(g_62694, NM(114), SITE(93069)); (num(t136771) * ({ double t136770 = (2.0 + (e_62695 * 0.95)); (t136770 + (0.5 * num(({ const Value t136769[] = {get(q2_62692, NM(110), SITE(93070)), Value(e_62695)}; call(G.hash_224, undefined, t136769, uint32_t(2)); })))); })); })); })), get(q2_62692, NM(108), SITE(93071)), made(SHAPE(1608), {get(g_62694, NM(114), SITE(93072)), Value(({ double t136773 = (num(get(g_62694, NM(80), SITE(93073))) * 3.0); (t136773 + (e_62695 * 1.7)); })), ((Jmod(e_62695, 5.0) == 0.0) ? TX(2042) : TX(1033))})}; invoke(t136766, NM(946), SITE(93074), t136767, uint32_t(4)); }); });
} }
(void)({ const Value t136774[] = {K_62691, q2_62692, ({ Value t136775 = get(g_62694, NM(7), SITE(93075)); add(t136775, Value((num(get(g_62694, NM(114), SITE(93076))) * 1.6))); }), made(SHAPE(1609), {Value((num(get(g_62694, NM(80), SITE(93077))) * 4.4)), get(g_62694, NM(114), SITE(93078)), TX(934), Value(2.0), TX(1141)})}; call(G.one3_1856, undefined, t136774, uint32_t(4)); });
(void)({ const Value t136776 = K_62691; ({ const Value t136777[] = {TX(513), Value(({ Value t136779 = ({ Value t136778 = get(q2_62692, NM(77), SITE(93079)); add(t136778, get(g_62694, NM(7), SITE(93080))); }); (num(t136779) - (num(get(g_62694, NM(114), SITE(93081))) * 19.5)); })), get(q2_62692, NM(108), SITE(93082)), made(SHAPE(399), {get(g_62694, NM(114), SITE(93083)), Value((num(get(g_62694, NM(80), SITE(93084))) * 5.0)), TX(1818), Value((num(get(K_62691, NM(123), SITE(93085))) * 5.0))})}; invoke(t136776, NM(946), SITE(93086), t136777, uint32_t(4)); }); });
return undefined;
}
// ocotillo 62166
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62949 = c[0]; 
Value m3_62950 = Value(array()); double n3_62951 = 7.0;
{ double i_62952 = 0.0;
for (; (i_62952 < n3_62951); (i_62952 = (i_62952 + 1.0))) {
{
double a2_62953 = ({ double t137313 = ((i_62952 - ((n3_62951 - 1.0) / 2.0)) * 0.19); (t137313 + (0.08 * (num(({ const Value t137312[] = {s2_62949, Value(i_62952)}; call(G.hash_224, undefined, t137312, uint32_t(2)); })) - 0.5))); }); double L3_62954 = (0.74 + (0.26 * num(({ const Value t137314[] = {s2_62949, Value(i_62952), Value(2.0)}; call(G.hash_224, undefined, t137314, uint32_t(3)); })))); double x_62955 = (std::sin(a2_62953) * L3_62954); double y_62956 = (std::cos(a2_62953) * L3_62954);
(void)({ const Value t137315 = m3_62950; ({ const Value t137316[] = {({ const Value t137317[] = {Value(0.0), Value(0.0), Value((x_62955 * 0.5)), Value((y_62956 * 0.56)), Value(0.008)}; call(G.stick_1897, undefined, t137317, uint32_t(5)); }), ({ const Value t137318[] = {Value((x_62955 * 0.5)), Value((y_62956 * 0.56)), Value(x_62955), Value(y_62956), Value(0.008), Value(0.011)}; call(G.stick_1897, undefined, t137318, uint32_t(6)); })}; invoke(t137315, NM(2), SITE(93407), t137316, uint32_t(2)); }); });
}
} }
return ({ const Value t137319[] = {m3_62950}; call(G.many_1895, undefined, t137319, uint32_t(1)); });
}
// sunSide 62390
Value w10131(const Call& c) { (void)c;     Value K_63038 = c[0]; 
double d_63039 = ({ Value t137442 = get(get(get(K_63038, NM(321), SITE(93430)), NM(262), SITE(93431)), NM(327), SITE(93432)); (num(t137442) - (num(({ const Value t137440 = get(K_63038, NM(119), SITE(93433)); ({ const Value t137441[] = {get(K_63038, NM(77), SITE(93434))}; invoke(t137440, NM(411), SITE(93435), t137441, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_63039) >= 0.0) ? 1.0 : (-1.0)));
}
// hogans 63132
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K_63320 = c[0]; Value i_63321 = c[1]; Value T4_63322 = c[2]; 
const Value t138533 = T4_63322; needObject(t138533); Value r_63323 = get(t138533, NM(126), SITE(94091)); Value P14_63324 = ({ const Value t138534[] = {K_63320, get(T4_63322, NM(83), SITE(94092)), add(get(T4_63322, NM(8), SITE(94093)), Value(1.0)), get(T4_63322, NM(235), SITE(94094)), get(T4_63322, NM(48), SITE(94095))}; call(G.pen4_1889, undefined, t138534, uint32_t(5)); }); Value earth2_63325 = ({ const Value t138535 = T4_63322; ({ const Value t138536[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t138535, NM(240), SITE(94096), t138536, uint32_t(1)); }); }); Value wood4_63326 = ({ const Value t138537 = T4_63322; ({ const Value t138538[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t138537, NM(240), SITE(94097), t138538, uint32_t(1)); }); });
(void)({ const double t138539 = 0.9; set(get(K_63320, NM(128), SITE(94098)), NM(162), Value(t138539), SITE(94099)); t138539; });
for (Walk t138540(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t138540.next();) { const Value t138541 = listOf(t138540.now()); Value a2_63327 = element(t138541, 0.0); Value k_63328 = element(t138541, 1.0);
{
(void)({ const Value t138542 = P14_63324; ({ const Value t138543[] = {listed({listed({Value((num(a2_63327) - (3.4 * num(k_63328)))), Value(0.0)}), listed({Value((num(a2_63327) - (3.2 * num(k_63328)))), Value((2.1 * num(k_63328)))}), listed({add(a2_63327, Value((3.2 * num(k_63328)))), Value((2.1 * num(k_63328)))}), listed({add(a2_63327, Value((3.4 * num(k_63328)))), Value(0.0)})}), wood4_63326}; invoke(t138542, NM(245), SITE(94100), t138543, uint32_t(2)); }); });
(void)({ const Value t138544 = P14_63324; ({ const Value t138545[] = {({ const Value t138546 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t138547[] = {Value(function(w10169, "", 1, {a2_63327, k_63328}, 2))}; invoke(t138546, NM(16), SITE(94101), t138547, uint32_t(1)); }); }), ({ const Value t138548 = K_63320; ({ const Value t138549[] = {G.BLACK8_1884, Value(0.22)}; invoke(t138548, NM(233), SITE(94102), t138549, uint32_t(2)); }); }), Value(0.7)}; invoke(t138544, NM(246), SITE(94103), t138545, uint32_t(3)); }); });
(void)({ const Value t138550 = P14_63324; ({ const Value t138551[] = {listed({listed({Value((num(a2_63327) - (3.7 * num(k_63328)))), Value((2.0 * num(k_63328)))}), listed({Value((num(a2_63327) - (2.2 * num(k_63328)))), Value((3.4 * num(k_63328)))}), listed({a2_63327, Value((3.9 * num(k_63328)))}), listed({add(a2_63327, Value((2.2 * num(k_63328)))), Value((3.4 * num(k_63328)))}), listed({add(a2_63327, Value((3.7 * num(k_63328)))), Value((2.0 * num(k_63328)))})}), earth2_63325}; invoke(t138550, NM(245), SITE(94104), t138551, uint32_t(2)); }); });
(void)({ const Value t138552 = P14_63324; ({ const Value t138553[] = {add(a2_63327, Value((0.6 * num(k_63328)))), Value(0.0), Value((1.0 * num(k_63328))), Value((1.7 * num(k_63328))), ({ const Value t138554 = T4_63322; ({ const Value t138555[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t138554, NM(240), SITE(94105), t138555, uint32_t(1)); }); })}; invoke(t138552, NM(82), SITE(94106), t138553, uint32_t(5)); }); });
(void)({ const Value t138556 = P14_63324; ({ const Value t138557[] = {listed({listed({listed({Value((num(a2_63327) - 0.2)), Value((3.9 * num(k_63328)))}), listed({Value((num(a2_63327) - 0.2)), Value((4.7 * num(k_63328)))})})})}; invoke(t138556, NM(246), SITE(94107), t138557, uint32_t(1)); }); });
if ((less(({ const Value t138558[] = {Value(5.0)}; call(r_63323, undefined, t138558, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_63320, NM(120), SITE(94108)), NM(104), SITE(94109)), Value(16.0), 0))) {
{ double e_63330 = 0.0;
for (; (e_63330 < 4.0); (e_63330 = (e_63330 + 1.0))) {
{
Value u_63331 = ({ Value t138560 = get(K_63320, NM(123), SITE(94110)); f58(t138560, 0.12, e_63330, Value(4.0), undefined); });
(void)({ Value t138570 = get(K_63320, NM(128), SITE(94111)); Value t138571 = ({ const Value t138561 = P14_63324; ({ const Value t138562[] = {Value(({ double t138563 = (num(a2_63327) - 0.2); (t138563 + (num(u_63331) * 3.0)); }))}; invoke(t138561, NM(83), SITE(94112), t138562, uint32_t(1)); }); }); Value t138572 = ({ const Value t138564 = P14_63324; ({ const Value t138565[] = {Value(({ double t138566 = (4.8 * num(k_63328)); (t138566 + (num(u_63331) * 3.4)); }))}; invoke(t138564, NM(241), SITE(94113), t138565, uint32_t(1)); }); }); double t138573 = ({ double t138567 = (0.25 + (0.6 * num(u_63331))); (t138567 * num(get(P14_63324, NM(235), SITE(94114)))); }); Value t138574 = ({ const Value t138568 = K_63320; ({ const Value t138569[] = {get(get(K_63320, NM(171), SITE(94115)), NM(274), SITE(94116)), G.WHITE9_1882, Value(0.3)}; invoke(t138568, NM(234), SITE(94117), t138569, uint32_t(3)); }); }); f66(t138570, t138571, t138572, t138573, t138574, Value((0.44 * (1.0 - num(u_63331)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t138575 = P14_63324; ({ const Value t138576[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t138577 = T4_63322; ({ const Value t138578[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t138577, NM(240), SITE(94118), t138578, uint32_t(1)); }); })}; invoke(t138575, NM(82), SITE(94119), t138576, uint32_t(5)); }); });
(void)({ const Value t138579 = P14_63324; ({ const Value t138580[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t138581 = T4_63322; ({ const Value t138582[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t138581, NM(240), SITE(94120), t138582, uint32_t(1)); }); })}; invoke(t138579, NM(245), SITE(94121), t138580, uint32_t(2)); }); });
(void)({ const Value t138583 = P14_63324; ({ const Value t138584[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t138585[] = {K_63320, Value(0.1)}; call(G.pane2_1888, undefined, t138585, uint32_t(2)); })}; invoke(t138583, NM(82), SITE(94122), t138584, uint32_t(5)); }); });
(void)({ const Value t138586 = P14_63324; ({ const Value t138587[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t138588 = T4_63322; ({ const Value t138589[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t138588, NM(240), SITE(94123), t138589, uint32_t(1)); }); })}; invoke(t138586, NM(82), SITE(94124), t138587, uint32_t(5)); }); });
(void)({ const Value t138590 = P14_63324; ({ const Value t138591[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t138592[] = {K_63320, Value(0.4)}; call(G.pane2_1888, undefined, t138592, uint32_t(2)); })}; invoke(t138590, NM(82), SITE(94125), t138591, uint32_t(5)); }); });
(void)({ const Value t138593[] = {K_63320, i_63321, Value((num(get(i_63321, NM(108), SITE(94126))) - 3.0)), listed({listed({Value(24.0), TX(1284), TX(7425), Value((-1.0))})})}; call(G.cars_1920, undefined, t138593, uint32_t(4)); });
{ Box* e_63332 = box(Value(0.0));
for (bool t138594 = false;; t138594 = true) { if (t138594) { e_63332 = box(e_63332->v); (e_63332->v = Value((num(e_63332->v) + 1.0)));
 } if (!less(e_63332->v, Value(5.0), 0)) break;
(void)({ const Value t138595[] = {K_63320, Value((1.0 - num(({ const Value t138596[] = {K_63320, ({ const Value t138597[] = {add(Value(64.0), e_63332->v)}; call(r_63323, undefined, t138597, uint32_t(1)); })}; call(G.night__1921, undefined, t138596, uint32_t(2)); })))), Value(function(w10170, "", 0, {K_63320, i_63321, Value(reinterpret_cast<uint64_t>(e_63332), 0), r_63323}, 2))}; call(G.shown_1922, undefined, t138595, uint32_t(3)); });
} }
return undefined;
}
// function 63207
Value w10177(const Call& c) { (void)c;   const Value T4_63364 = c.fn->held_()[0];  Value q2_63382 = c[0]; 
return ({ const Value t138805 = T4_63364; ({ const Value t138806[] = {q2_63382}; invoke(t138805, NM(240), SITE(94292), t138806, uint32_t(1)); }); });
}
// d 63262
Value f10184(Value q2_63429, Value K_63416, Value L3_63422) { 
return ({ const Value t138889 = K_63416; ({ const Value t138890[] = {({ const Value t138891 = K_63416; ({ const Value t138892[] = {({ const Value t138893 = L3_63422; ({ const Value t138894[] = {({ const Value t138895 = K_63416; ({ const Value t138896[] = {q2_63429}; invoke(t138895, NM(1473), SITE(94364), t138896, uint32_t(1)); }); })}; invoke(t138893, NM(267), SITE(94365), t138894, uint32_t(1)); }); }), get(L3_63422, NM(78), SITE(94366)), Value((0.2 * num(get(L3_63422, NM(203), SITE(94367)))))}; invoke(t138891, NM(234), SITE(94368), t138892, uint32_t(3)); }); })}; invoke(t138889, NM(233), SITE(94369), t138890, uint32_t(1)); }); });
}
// floors 64294
Value w10291(const Call& c) { (void)c;     Value K_63936 = c[0]; Value P14_63937 = c[1]; Value a2_63938 = c[2]; Value b_63939 = c[3]; Value w_63940 = c[4]; Value h4_63941 = c[5]; Value t140002 = c[6]; if (t140002.undef()) t140002 = Value(3.5); Value fl_63942 = t140002; 
if ((({ Value t140003 = get(P14_63937, NM(235), SITE(95019)); (num(t140003) * num(fl_63942)); }) < 1.6)) {
(void)(fl_63942 = Value((num(fl_63942) * 2.0)));
}
const Value t140004 = K_63936; needObject(t140004); Value c2_63943 = get(t140004, NM(128), SITE(95020)); double q2_63944 = (1.15 * num(fl_63942)); double n3_63945 = Jmax(1.0, Jround(((num(w_63940) - 1.2) / q2_63944))); double d_63946 = ((num(w_63940) - 1.2) / n3_63945); bool far7_63947 = ((d_63946 * num(get(P14_63937, NM(235), SITE(95021)))) < 3.0);
(void)({ const Value t140007 = ({ const Value t140005 = K_63936; ({ const Value t140006[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far7_63947 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K_63936, NM(171), SITE(95022)), NM(263), SITE(95023)))))))}; invoke(t140005, NM(233), SITE(95024), t140006, uint32_t(2)); }); }); set(c2_63943, NM(25), t140007, SITE(95025)); t140007; });
{ Value y_63948 = add(b_63939, fl_63942);
for (; ({ Value t140010 = y_63948; less(t140010, Value((num(add(b_63939, h4_63941)) - 1.0)), 0); }); (void)(y_63948 = ({ Value t140008 = y_63948; add(t140008, fl_63942); }))) {
{
Value v_63949 = ({ const Value t140011 = P14_63937; ({ const Value t140012[] = {Value(({ Value t140013 = y_63948; (num(t140013) - (num(fl_63942) * 0.16)); }))}; invoke(t140011, NM(241), SITE(95026), t140012, uint32_t(1)); }); }); double H6_63950 = ({ double t140014 = (num(fl_63942) * 0.52); (t140014 * num(get(P14_63937, NM(235), SITE(95027)))); });
(void)({ const Value t140015 = c2_63943; invoke(t140015, NM(159), SITE(95028), nullptr, uint32_t(0)); });
if (far7_63947) {
(void)({ const Value t140016 = c2_63943; ({ const Value t140017[] = {Value(({ Value t140022 = ({ const Value t140018 = P14_63937; ({ const Value t140019[] = {add(a2_63938, Value(0.6))}; invoke(t140018, NM(83), SITE(95029), t140019, uint32_t(1)); }); }); Jmin(num(t140022), num(({ const Value t140020 = P14_63937; ({ const Value t140021[] = {Value((num(add(a2_63938, w_63940)) - 0.6))}; invoke(t140020, NM(83), SITE(95030), t140021, uint32_t(1)); }); }))); })), v_63949, Value(({ double t140023 = (num(w_63940) - 1.2); (t140023 * num(get(P14_63937, NM(235), SITE(95031)))); })), Value(H6_63950)}; invoke(t140016, NM(214), SITE(95032), t140017, uint32_t(4)); }); });
} else {
{ double e_63951 = 0.0;
for (; (e_63951 < n3_63945); (e_63951 = (e_63951 + 1.0))) {
(void)({ const Value t140025 = c2_63943; ({ const Value t140026[] = {Value(({ Value t140033 = ({ const Value t140027 = P14_63937; ({ const Value t140028[] = {add(({ Value t140029 = add(a2_63938, Value(0.6)); add(t140029, Value((e_63951 * d_63946))); }), Value((d_63946 * 0.14)))}; invoke(t140027, NM(83), SITE(95033), t140028, uint32_t(1)); }); }); Jmin(num(t140033), num(({ const Value t140030 = P14_63937; ({ const Value t140031[] = {add(({ Value t140032 = add(a2_63938, Value(0.6)); add(t140032, Value((e_63951 * d_63946))); }), Value((d_63946 * 0.86)))}; invoke(t140030, NM(83), SITE(95034), t140031, uint32_t(1)); }); }))); })), v_63949, Value(((d_63946 * 0.72) * num(get(P14_63937, NM(235), SITE(95035))))), Value(H6_63950)}; invoke(t140025, NM(214), SITE(95036), t140026, uint32_t(4)); }); });
} }
}
(void)({ const Value t140034 = c2_63943; invoke(t140034, NM(161), SITE(95037), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// palmRow 64494
Value w10300(const Call& c) { (void)c;     Value town2_63990 = c[0]; 
return Value(function(w10301, "", 3, {town2_63990}, 2));
}
// dry2 65475
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value e_64129 = c[0]; 
return ({ const Value t140298 = ({ const Value t140297[] = {e_64129}; call(G.day5_2021, undefined, t140297, uint32_t(1)); }); !truthy(t140298) ? t140298 : Value(less(get(get(e_64129, NM(120), SITE(95225)), NM(103), SITE(95226)), Value(0.1), 0)); });
}
// ironflower 65838
Value w10397(const Call& c) { Globals& G = *now_; (void)c;     Value K_64321 = c[0]; Value i_64322 = c[1]; Value T4_64323 = c[2]; 
Value P14_64324 = ({ const Value t140642[] = {K_64321, T4_64323}; call(G.kit3_2039, undefined, t140642, uint32_t(2)); }); bool k_64325 = less(({ const Value t140643 = T4_64323; ({ const Value t140644[] = {Value(1.0)}; invoke(t140643, NM(126), SITE(95424), t140644, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t140645 = P14_64324; ({ const Value t140646[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t140645, NM(82), SITE(95425), t140646, uint32_t(5)); }); });
(void)({ const Value t140647 = P14_64324; ({ const Value t140648[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t140647, NM(245), SITE(95426), t140648, uint32_t(2)); }); });
if (k_64325) {
{ double e_64326 = 0.0;
for (; (e_64326 < 7.0); (e_64326 = (e_64326 + 1.0))) {
{
double a2_64327 = ((M_PI * (e_64326 + 0.5)) / 7.0); double u_64328 = std::cos(a2_64327); double v_64329 = std::sin(a2_64327); Value q2_64330 = ({ Value t140650 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t140650, Jmod(e_64326, 3.0)); });
(void)({ const Value t140651 = P14_64324; ({ const Value t140652[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_64328 * 3.4) - (v_64329 * 1.3))), Value(((13.0 + (v_64329 * 3.4)) + (u_64328 * 1.3)))}), listed({Value((u_64328 * 8.0)), Value((13.0 + (v_64329 * 7.4)))}), listed({Value(((u_64328 * 3.4) + (v_64329 * 1.3))), Value(((13.0 + (v_64329 * 3.4)) - (u_64328 * 1.3)))})}), q2_64330}; invoke(t140651, NM(245), SITE(95427), t140652, uint32_t(2)); }); });
}
} }
} else {
for (Walk t140653(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t140653.next();) { const Value t140654 = listOf(t140653.now()); Value a2_64331 = element(t140654, 0.0); Value b_64332 = element(t140654, 1.0); Value h4_64333 = element(t140654, 2.0); Value q2_64334 = element(t140654, 3.0);
{
(void)({ const Value t140655 = P14_64324; ({ const Value t140656[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_64331, b_64332})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_64324, NM(235), SITE(95428))))))}; invoke(t140655, NM(246), SITE(95429), t140656, uint32_t(3)); }); });
(void)({ const Value t140657 = P14_64324; ({ const Value t140658[] = {a2_64331, b_64332, h4_64333, q2_64334}; invoke(t140657, NM(231), SITE(95430), t140658, uint32_t(4)); }); });
(void)({ const Value t140659 = P14_64324; ({ const Value t140660[] = {listed({listed({a2_64331, Value((num(b_64332) - (num(h4_64333) * 0.96)))}), listed({add(a2_64331, Value((num(h4_64333) * 0.9))), Value((num(b_64332) - (num(h4_64333) * 0.3)))}), listed({add(a2_64331, Value((num(h4_64333) * 0.7))), add(b_64332, Value((num(h4_64333) * 0.6)))}), listed({add(a2_64331, Value((num(h4_64333) * 0.2))), add(b_64332, Value((num(h4_64333) * 0.2)))})}), Value(0.16)}; invoke(t140659, NM(250), SITE(95431), t140660, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140661[] = {K_64321, i_64322, Value((num(get(i_64322, NM(108), SITE(95432))) - 1.0)), listed({listed({Value((-15.0)), TX(2056), ({ Value t140662 = G.PAINT_2049; element(t140662, Jmod(num(get(i_64322, NM(106), SITE(95433))), 7.0)); })})})}; call(G.cars2_2046, undefined, t140661, uint32_t(4)); });
(void)({ const Value t140663[] = {K_64321, i_64322, Value((num(get(i_64322, NM(108), SITE(95434))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(959), Value((-1.0))})})})}; call(G.people3_2045, undefined, t140663, uint32_t(4)); });
return undefined;
}
// beachchairs 67926
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value K_65626 = c[0]; Value q2_65627 = c[1]; Value T4_65628 = c[2]; 
if (!truthy(({ const Value t144179[] = {K_65626, q2_65627}; call(G.byWater_2060, undefined, t144179, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t144180[] = {K_65626}; call(G.day7_2064, undefined, t144180, uint32_t(1)); })) || less(get(get(K_65626, NM(120), SITE(97615)), NM(103), SITE(97616)), Value(0.3), 1))) {
return undefined;
}
Value P14_65629 = f126(K_65626, T4_65628, undefined);
{ double e_65630 = 0.0;
for (; (e_65630 < 4.0); (e_65630 = (e_65630 + 1.0))) {
{
double a2_65631 = ((-4.0) + (e_65630 * 2.2));
(void)({ const Value t144182 = P14_65629; ({ const Value t144183[] = {listed({listed({listed({Value((a2_65631 - 0.44)), Value(0.42)}), listed({Value((a2_65631 + 0.26)), Value(0.34)}), listed({Value((a2_65631 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_65631 - 0.4)), Value(0.0)}), listed({Value((a2_65631 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_65631 + 0.3)), Value(0.0)}), listed({Value((a2_65631 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_65631 - 0.44)), Value(0.66)}), listed({Value((a2_65631 + 0.38)), Value(0.62)})})}), ({ Value t144184 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t144184, double(i32(e_65630) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_65628, NM(235), SITE(97617))))))}; invoke(t144182, NM(246), SITE(97618), t144183, uint32_t(3)); }); });
if (!(e_65630 == 2.0)) {
(void)({ const Value t144185[] = {K_65626, q2_65627, Value((a2_65631 + 0.06)), made(SHAPE(1690), {({ Value t144186 = listed({TX(1011), TX(866), TX(866), TX(1009)}); element(t144186, e_65630); }), ((e_65630 == 3.0) ? TX(814) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_65630) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65630)}; call(G.doer_2067, undefined, t144185, uint32_t(5)); });
}
}
} }
return undefined;
}
// digteam 68160
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value K_65767 = c[0]; Value q2_65768 = c[1]; Value T4_65769 = c[2]; 
Value P14_65770 = f126(K_65767, T4_65769, undefined);
(void)({ const Value t144515 = P14_65770; ({ const Value t144516[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t144515, NM(245), SITE(97816), t144516, uint32_t(2)); }); });
(void)({ const Value t144517 = P14_65770; ({ const Value t144518[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_65769, NM(235), SITE(97817))))))}; invoke(t144517, NM(246), SITE(97818), t144518, uint32_t(3)); }); });
(void)({ const Value t144519 = P14_65770; ({ const Value t144520[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t144519, NM(248), SITE(97819), t144520, uint32_t(5)); }); });
(void)({ const Value t144521[] = {P14_65770, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2072, undefined, t144521, uint32_t(5)); });
(void)({ const Value t144522[] = {K_65767, q2_65768, Value((-2.4)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6624)})}; call(G.one4_2065, undefined, t144522, uint32_t(4)); });
(void)({ const Value t144523[] = {K_65767, q2_65768, Value(2.8), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6624)}), Value(1.0)}; call(G.one4_2065, undefined, t144523, uint32_t(5)); });
(void)({ const Value t144524[] = {K_65767, q2_65768, Value(5.4), made(SHAPE(187), {Value((-1.0)), TX(623)}), Value(2.0)}; call(G.one4_2065, undefined, t144524, uint32_t(5)); });
return undefined;
}
// fever 69933
Value w10803(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146494[] = {Value(6.0), G.fever_2126}; call(G.set5_2114, undefined, t146494, uint32_t(2)); });
}
// q2 71494
Value f11007(double n3_67679, Value i_67668, Box* e_67671) { Globals& G = *now_; 
return ({ const Value t149290[] = {get(i_67668, NM(106), SITE(100755)), Value((870.0 + n3_67679)), e_67671->v}; call(G.hash_224, undefined, t149290, uint32_t(3)); });
}
// function 72115
Value w11047(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value i_67843 = c.fn->held_()[1];   
return ({ const Value t149838 = get(K_67842, NM(119), SITE(101115)); ({ const Value t149839[] = {get(i_67843, NM(77), SITE(101116))}; invoke(t149838, NM(40), SITE(101117), t149839, uint32_t(1)); }); });
}
// onPavement 72122
Value w11048(const Call& c) { (void)c;     Value K_67871 = c[0]; 
Value Q2_67872 = ({ const Value t149840 = global(NM(50), SITE(101118)); ({ const Value t149841[] = {K_67871}; invoke(t149840, NM(1487), SITE(101119), t149841, uint32_t(1)); }); });
(void)({ const Value t149842 = Value(function(w11050, "", 3, {K_67871}, 2)); set(Q2_67872, NM(125), t149842, SITE(101120)); t149842; });
(void)({ const Value t149843 = Value(function(w11053, "", 4, {K_67871}, 2)); set(Q2_67872, NM(946), t149843, SITE(101121)); t149843; });
if (truthy(get(K_67871, NM(638), SITE(101122)))) {
(void)({ const Value t149844 = Value(function(w11056, "", 7, {K_67871}, 2)); set(Q2_67872, NM(638), t149844, SITE(101123)); t149844; });
}
return Q2_67872;
}
// hand7 72303
Value f11072(double x_67936, double y_67937, double k_67938, Value q2_67939, Value P14_67933, Value S37_67932, Value mat5_67934) { 
(void)({ const Value t149997 = P14_67933; ({ const Value t149998[] = {listed({listed({listed({Value(x_67936), Value((y_67937 + (0.55 * k_67938)))}), listed({Value(x_67936), Value((y_67937 + (0.8 * k_67938)))})})}), get(S37_67932, NM(239), SITE(101196)), Value(1.4)}; invoke(t149997, NM(246), SITE(101197), t149998, uint32_t(3)); }); });
{ double e_67940 = 0.0;
for (; (e_67940 < 3.0); (e_67940 = (e_67940 + 1.0))) {
(void)({ const Value t150000 = P14_67933; ({ const Value t150001[] = {listed({listed({Value(((x_67936 - (0.3 * k_67938)) + (e_67940 * 0.02))), Value(((y_67937 + (0.42 * k_67938)) - ((e_67940 * 0.22) * k_67938)))}), listed({Value((x_67936 - (0.24 * k_67938))), Value(((y_67937 + (0.2 * k_67938)) - ((e_67940 * 0.22) * k_67938)))}), listed({Value(x_67936), Value(((y_67937 + (0.1 * k_67938)) - ((e_67940 * 0.22) * k_67938)))}), listed({Value((x_67936 + (0.24 * k_67938))), Value(((y_67937 + (0.2 * k_67938)) - ((e_67940 * 0.22) * k_67938)))}), listed({Value((x_67936 + (0.3 * k_67938))), Value(((y_67937 + (0.42 * k_67938)) - ((e_67940 * 0.22) * k_67938)))}), listed({Value(x_67936), Value(((y_67937 + (0.56 * k_67938)) - ((e_67940 * 0.22) * k_67938)))})}), ({ const Value t150002[] = {q2_67939}; call(mat5_67934, undefined, t150002, uint32_t(1)); }), Value((e_67940 < 2.0))}; invoke(t150000, NM(245), SITE(101198), t150001, uint32_t(3)); }); });
} }
return undefined;
}
// coconuts 72533
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68049 = c[0]; 
const Value t150364 = S37_68049; needObject(t150364); Value P14_68050 = get(t150364, NM(633), SITE(101417)); Value mat5_68051 = get(t150364, NM(240), SITE(101418)); Value K_68052 = get(t150364, NM(988), SITE(101419));
(void)({ const Value t150365[] = {S37_68049, Value((-0.5)), ({ const Value t150366 = S37_68049; ({ const Value t150367[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150366, NM(919), SITE(101420), t150367, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150365, uint32_t(3)); });
(void)({ const Value t150368 = P14_68050; ({ const Value t150369[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t150370[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_68051, undefined, t150370, uint32_t(1)); })}; invoke(t150368, NM(82), SITE(101421), t150369, uint32_t(5)); }); });
(void)({ const Value t150371 = P14_68050; ({ const Value t150372[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t150373[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68051, undefined, t150373, uint32_t(1)); })}; invoke(t150371, NM(231), SITE(101422), t150372, uint32_t(4)); }); });
(void)({ const Value t150374 = P14_68050; ({ const Value t150375[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t150376[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68051, undefined, t150376, uint32_t(1)); })}; invoke(t150374, NM(231), SITE(101423), t150375, uint32_t(4)); }); });
(void)({ const Value t150377 = S37_68049; ({ const Value t150378[] = {Value(function(w11107, "", 0, {S37_68049}, 2))}; invoke(t150377, NM(1034), SITE(101424), t150378, uint32_t(1)); }); });
(void)({ const Value t150379[] = {S37_68049, listed({Value(0.0)})}; call(G.buyers_2216, undefined, t150379, uint32_t(2)); });
(void)({ K_68052; undefined; });
return undefined;
}
// fruits 72611
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68080 = c[0]; 
const Value t150483 = S37_68080; needObject(t150483); Value P14_68081 = get(t150483, NM(633), SITE(101482)); Value mat5_68082 = get(t150483, NM(240), SITE(101483)); Value r_68083 = get(t150483, NM(126), SITE(101484));
if (less(({ const Value t150484[] = {Value(1.0)}; call(r_68083, undefined, t150484, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t150485[] = {S37_68080, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t150488[] = {Value(2.0)}; call(r_68083, undefined, t150488, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t150486 = S37_68080; ({ const Value t150487[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150486, NM(919), SITE(101485), t150487, uint32_t(2)); }); }))}; call(G.tarp_6257, undefined, t150485, uint32_t(5)); });
} else {
(void)({ const Value t150489[] = {S37_68080, Value(0.0), ({ const Value t150490 = S37_68080; ({ const Value t150491[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150490, NM(919), SITE(101486), t150491, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150489, uint32_t(3)); });
}
(void)({ const Value t150492[] = {S37_68080, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2206, undefined, t150492, uint32_t(4)); });
(void)({ const Value t150493 = S37_68080; ({ const Value t150494[] = {Value(function(w11117, "", 0, {S37_68080, r_68083, P14_68081, mat5_68082}, 2))}; invoke(t150493, NM(1034), SITE(101487), t150494, uint32_t(1)); }); });
(void)({ const Value t150495[] = {S37_68080, Value(0.4)}; call(G.seller_2215, undefined, t150495, uint32_t(2)); });
(void)({ const Value t150496[] = {S37_68080, listed({Value(2.2)})}; call(G.buyers_2216, undefined, t150496, uint32_t(2)); });
return undefined;
}
// stall 74505
Value w11248(const Call& c) { Globals& G = *now_; (void)c;     Value K_68972 = c[0]; Value q2_68973 = c[1]; Value T4_68974 = c[2]; 
const Value t152895 = T4_68974; needObject(t152895); Value r_68975 = get(t152895, NM(126), SITE(102963)); Value m3_68976 = get(t152895, NM(235), SITE(102964)); Value P14_68977 = ({ const Value t152896[] = {K_68972, get(T4_68974, NM(7), SITE(102965)), get(T4_68974, NM(8), SITE(102966)), m3_68976, get(T4_68974, NM(239), SITE(102967))}; call(G.pen5_2238, undefined, t152896, uint32_t(5)); }); Value f3_68978 = get(T4_68974, NM(161), SITE(102968)); const Value t152897 = K_68972; needObject(t152897); Value L3_68979 = get(t152897, NM(171), SITE(102969)); Value blue2_68980 = (less(({ const Value t152898[] = {Value(1.0)}; call(r_68975, undefined, t152898, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t152899 = T4_68974; ({ const Value t152900[] = {get(T4_68974, NM(7), SITE(102970)), get(T4_68974, NM(8), SITE(102971)), Value(2.0)}; invoke(t152899, NM(315), SITE(102972), t152900, uint32_t(3)); }); });
(void)({ const double t152901 = 0.9; set(get(K_68972, NM(128), SITE(102973)), NM(162), Value(t152901), SITE(102974)); t152901; });
(void)({ const Value t152902 = P14_68977; ({ const Value t152903[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t152904[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_68978, undefined, t152904, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_68976))))}; invoke(t152902, NM(246), SITE(102975), t152903, uint32_t(3)); }); });
(void)({ const Value t152905[] = {K_68972, P14_68977, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t152906[] = {blue2_68980}; call(f3_68978, undefined, t152906, uint32_t(1)); })}; call(G.tarp2_2293, undefined, t152905, uint32_t(6)); });
(void)({ const Value t152907 = K_68972; ({ const Value t152908[] = {add(get(q2_68973, NM(77), SITE(102976)), Value(0.4)), add(get(q2_68973, NM(108), SITE(102977)), Value(0.4)), ({ Obj* t152909 = object(3); copyInto(t152909, ({ const Value t152910 = K_68972; ({ const Value t152911[] = {get(q2_68973, NM(110), SITE(102978))}; invoke(t152910, NM(353), SITE(102979), t152911, uint32_t(1)); }); })); t152909->put(NM(113), TX(61)); t152909->put(NM(114), Value((-1.0))); Value{t152909}; })}; invoke(t152907, NM(125), SITE(102980), t152908, uint32_t(3)); }); });
(void)({ const Value t152912[] = {K_68972, ({ const Value t152913 = K_68972; ({ const Value t152914[] = {add(get(q2_68973, NM(77), SITE(102981)), Value(0.4)), add(get(q2_68973, NM(108), SITE(102982)), Value(0.4))}; invoke(t152913, NM(296), SITE(102983), t152914, uint32_t(2)); }); }), get(T4_68974, NM(8), SITE(102984)), m3_68976, Value(1.74), Value(0.27)}; call(G.cone4_2279, undefined, t152912, uint32_t(6)); });
(void)({ const Value t152915 = P14_68977; ({ const Value t152916[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t152917[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_68978, undefined, t152917, uint32_t(1)); })}; invoke(t152915, NM(82), SITE(102985), t152916, uint32_t(5)); }); });
{ double j_68981 = 0.0;
for (; (j_68981 < 4.0); (j_68981 = (j_68981 + 1.0))) {
for (Walk t152919(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t152919.next();) { const Value t152920 = listOf(t152919.now()); Value a2_68982 = element(t152920, 0.0); Value b_68983 = element(t152920, 1.0);
(void)({ const Value t152921 = P14_68977; ({ const Value t152922[] = {add(Value(((-1.55) + (j_68981 * 0.8))), a2_68982), add(Value(0.84), b_68983), Value(0.1), ({ const Value t152923[] = {({ Value t152925 = G.FRUIT3_2291; element(t152925, Jmod(num(({ double t152924 = j_68981; add(Value(t152924), get(q2_68973, NM(110), SITE(102986))); })), 5.0)); })}; call(f3_68978, undefined, t152923, uint32_t(1)); }), Value(less(m3_68976, Value(14.0), 1))}; invoke(t152921, NM(231), SITE(102987), t152922, uint32_t(5)); }); });
}
} }
if (less(({ const Value t152926[] = {Value(2.0)}; call(r_68975, undefined, t152926, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68984 = 0.0;
for (; (e_68984 < 5.0); (e_68984 = (e_68984 + 1.0))) {
(void)({ const Value t152928 = P14_68977; ({ const Value t152929[] = {Value(((-2.7) + (e_68984 * 0.2))), Value((0.16 + (double(i32(e_68984) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t152930[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_68978, undefined, t152930, uint32_t(1)); }), Value(less(m3_68976, Value(14.0), 1))}; invoke(t152928, NM(231), SITE(102988), t152929, uint32_t(5)); }); });
} }
}
if (less(get(L3_68979, NM(203), SITE(102989)), Value(0.01), 1)) {
(void)({ const Value t152931[] = {K_68972, P14_68977, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM12_2229, Value(1.0), Value(1.8)}; call(G.lampRow_2289, undefined, t152931, uint32_t(6)); });
}
if (less(({ const Value t152932[] = {Value(3.0)}; call(r_68975, undefined, t152932, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t152933[] = {K_68972, add(get(q2_68973, NM(77), SITE(102990)), Value(3.6)), get(q2_68973, NM(108), SITE(102991)), get(q2_68973, NM(110), SITE(102992))}; call(G.scoot_2296, undefined, t152933, uint32_t(4)); });
}
return undefined;
}
// spirit 74592
Value w11253(const Call& c) { Globals& G = *now_; (void)c;     Value K_69027 = c[0]; Value q2_69028 = c[1]; Value T4_69029 = c[2]; 
const Value t153093 = T4_69029; needObject(t153093); Value m3_69030 = get(t153093, NM(235), SITE(103101)); Value P14_69031 = ({ const Value t153094[] = {K_69027, get(T4_69029, NM(7), SITE(103102)), get(T4_69029, NM(8), SITE(103103)), m3_69030, get(T4_69029, NM(239), SITE(103104))}; call(G.pen5_2238, undefined, t153094, uint32_t(5)); }); Value f3_69032 = get(T4_69029, NM(161), SITE(103105)); const Value t153095 = K_69027; needObject(t153095); Value c2_69033 = get(t153095, NM(128), SITE(103106)); Value time_69034 = get(t153095, NM(123), SITE(103107));
(void)({ const Value t153096 = T4_69029; ({ const Value t153097[] = {get(T4_69029, NM(7), SITE(103108)), get(T4_69029, NM(8), SITE(103109)), Value(0.7)}; invoke(t153096, NM(315), SITE(103110), t153097, uint32_t(3)); }); });
(void)({ const double t153098 = 0.9; set(c2_69033, NM(162), Value(t153098), SITE(103111)); t153098; });
(void)({ const Value t153099 = P14_69031; ({ const Value t153100[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t153101[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_69032, undefined, t153101, uint32_t(1)); })}; invoke(t153099, NM(82), SITE(103112), t153100, uint32_t(5)); }); });
(void)({ const Value t153102 = P14_69031; ({ const Value t153103[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t153104[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_69032, undefined, t153104, uint32_t(1)); })}; invoke(t153102, NM(82), SITE(103113), t153103, uint32_t(5)); }); });
(void)({ const Value t153105 = P14_69031; ({ const Value t153106[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t153107[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_69032, undefined, t153107, uint32_t(1)); })}; invoke(t153105, NM(82), SITE(103114), t153106, uint32_t(5)); }); });
(void)({ const Value t153108 = P14_69031; ({ const Value t153109[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t153110 = K_69027; ({ const Value t153111[] = {({ const Value t153112 = K_69027; ({ const Value t153113[] = {({ const Value t153114 = get(K_69027, NM(171), SITE(103115)); ({ const Value t153115[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t153114, NM(267), SITE(103116), t153115, uint32_t(1)); }); }), G.WARM12_2229, Value((0.8 * num(get(get(K_69027, NM(171), SITE(103117)), NM(203), SITE(103118)))))}; invoke(t153112, NM(234), SITE(103119), t153113, uint32_t(3)); }); })}; invoke(t153110, NM(233), SITE(103120), t153111, uint32_t(1)); }); })}; invoke(t153108, NM(82), SITE(103121), t153109, uint32_t(5)); }); });
(void)({ const Value t153116 = P14_69031; ({ const Value t153117[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t153118[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_69032, undefined, t153118, uint32_t(1)); })}; invoke(t153116, NM(481), SITE(103122), t153117, uint32_t(2)); }); });
(void)({ const Value t153119 = P14_69031; ({ const Value t153120[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t153121[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_69032, undefined, t153121, uint32_t(1)); })}; invoke(t153119, NM(481), SITE(103123), t153120, uint32_t(3)); }); });
(void)({ const Value t153122 = P14_69031; ({ const Value t153123[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t153124[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_69032, undefined, t153124, uint32_t(1)); }), Value(false)}; invoke(t153122, NM(231), SITE(103124), t153123, uint32_t(5)); }); });
if (less(get(get(K_69027, NM(171), SITE(103125)), NM(203), SITE(103126)), Value(0.01), 1)) {
(void)({ const Value t153125[] = {K_69027, ({ const Value t153126 = P14_69031; ({ const Value t153127[] = {Value(0.0)}; invoke(t153126, NM(83), SITE(103127), t153127, uint32_t(1)); }); }), ({ const Value t153128 = P14_69031; ({ const Value t153129[] = {Value(1.6)}; invoke(t153128, NM(241), SITE(103128), t153129, uint32_t(1)); }); }), Value((1.6 * num(m3_69030))), G.WARM12_2229, Value((0.4 * num(get(get(K_69027, NM(171), SITE(103129)), NM(203), SITE(103130)))))}; call(G.glow2_2239, undefined, t153125, uint32_t(6)); });
}
{ double e_69035 = 0.0;
for (; (e_69035 < 3.0); (e_69035 = (e_69035 + 1.0))) {
{
Value u_69036 = f58(time_69034, 0.2, e_69035, Value(3.0), undefined);
(void)({ Value t153138 = ({ const Value t153131 = P14_69031; ({ const Value t153132[] = {Value((0.55 + (std::sin(({ double t153133 = (num(u_69036) * 6.0); (t153133 + e_69035); })) * 0.1)))}; invoke(t153131, NM(83), SITE(103131), t153132, uint32_t(1)); }); }); Value t153139 = ({ const Value t153134 = P14_69031; ({ const Value t153135[] = {Value((1.4 + (num(u_69036) * 1.5)))}; invoke(t153134, NM(241), SITE(103132), t153135, uint32_t(1)); }); }); double t153140 = ((0.05 + (num(u_69036) * 0.18)) * num(m3_69030)); Value t153141 = ({ const Value t153136 = K_69027; ({ const Value t153137[] = {get(get(K_69027, NM(171), SITE(103133)), NM(274), SITE(103134)), G.WHITE12_2228, Value(0.3)}; invoke(t153136, NM(234), SITE(103135), t153137, uint32_t(3)); }); }); double t153142 = (0.3 * (1.0 - num(u_69036))); f66(c2_69033, t153138, t153139, t153140, t153141, Value(t153142), Value(e_69035)); });
}
} }
return undefined;
}
// groves2 75478
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value X_69510 = c[0]; Value z_69511 = c[1]; Value base10_69512 = c[2]; Value k_69513 = c[3]; Value sd_69514 = c[4]; 
double n3_69515 = ({ double t154335 = (num(({ const Value t154333[] = {sd_69514, k_69513, Value((num(X_69510) / ((num(z_69511) * 0.42) + 200.0)))}; call(G.noise_225, undefined, t154333, uint32_t(3)); })) * 0.65); (t154335 + (num(({ const Value t154334[] = {sd_69514, add(k_69513, Value(40.0)), Value((num(X_69510) / ((num(z_69511) * 0.15) + 60.0)))}; call(G.noise_225, undefined, t154334, uint32_t(3)); })) * 0.35)); }); double off3_69516 = Jmax(0.0, (num(z_69511) - 46.0)); double r_69517 = (1.06 - Jhypot(num(({ const Value t154336[] = {sd_69514, add(k_69513, Value(100.0)), Value((num(X_69510) / ((num(z_69511) * 0.3) + 420.0)))}; call(G.noise_225, undefined, t154336, uint32_t(3)); })), 0.18));
return Value(({ double t154337 = ((num(base10_69512) - 0.6) + ((Jmin(off3_69516, 1500.0) * 0.045) * (0.3 + n3_69515))); (t154337 + (less(z_69511, Value(2500.0), 0) ? 0.0 : ((((less(z_69511, Value(9000.0), 0) ? 130.0 : 460.0) * r_69517) * r_69517) + (60.0 * n3_69515)))); }));
}
// function 76588
Value w11374(const Call& c) { (void)c;     Value __69938 = c[0]; Value e_69939 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_69939) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_69939) * 2.2))), Value(10.8)})});
}
// scooterpark 77026
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value K_70252 = c[0]; Value q2_70253 = c[1]; Value T4_70254 = c[2]; 
{ double j_70256 = 1.0;
for (; (j_70256 >= 0.0); (j_70256 = (j_70256 - 1.0))) {
{ double e_70257 = 0.0;
for (; (e_70257 < 14.0); (e_70257 = (e_70257 + 1.0))) {
if (less(({ const Value t156612 = T4_70254; ({ const Value t156613[] = {Value(({ double t156614 = (20.0 + e_70257); (t156614 + (j_70256 * 20.0)); }))}; invoke(t156612, NM(126), SITE(105347), t156613, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t156619 = listOf(({ const Value t156615[] = {K_70252, ({ Value t156617 = ({ Value t156616 = get(q2_70253, NM(77), SITE(105348)); add(t156616, Value(((e_70257 - 6.0) * 0.86))); }); add(t156617, Value((j_70256 * 0.3))); }), ({ Value t156618 = get(q2_70253, NM(108), SITE(105349)); add(t156618, Value((j_70256 * 1.9))); })}; call(G.foot4_2280, undefined, t156615, uint32_t(3)); })); Value x_70258 = element(t156619, 0.0); Value y_70259 = element(t156619, 1.0); Value m3_70260 = element(t156619, 2.0);
(void)({ const Value t156620[] = {({ const Value t156621[] = {K_70252, x_70258, y_70259, m3_70260, get(T4_70254, NM(239), SITE(105350))}; call(G.pen5_2238, undefined, t156621, uint32_t(5)); }), Value(std::fabs(({ double t156623 = ({ double t156622 = (num(get(q2_70253, NM(110), SITE(105351))) * 3.0); (t156622 + (e_70257 * 5.0)); }); (t156623 + j_70256); }))), get(T4_70254, NM(161), SITE(105352))}; call(G.rear_2295, undefined, t156620, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t156624 = K_70252; ({ const Value t156625[] = {Value((num(get(q2_70253, NM(77), SITE(105353))) - 6.8)), get(q2_70253, NM(108), SITE(105354)), ({ Obj* t156626 = object(5); copyInto(t156626, ({ const Value t156627 = K_70252; ({ const Value t156628[] = {get(q2_70253, NM(110), SITE(105355))}; invoke(t156627, NM(353), SITE(105356), t156628, uint32_t(1)); }); })); t156626->put(NM(130), TX(1214)); t156626->put(NM(114), Value(1.0)); t156626->put(NM(143), Value(1.0)); t156626->put(NM(144), TX(8098)); Value{t156626}; })}; invoke(t156624, NM(125), SITE(105357), t156625, uint32_t(3)); }); });
Value P14_70255 = ({ const Value t156629[] = {K_70252, Value(({ Value t156630 = get(T4_70254, NM(7), SITE(105358)); (num(t156630) - (7.6 * num(get(T4_70254, NM(235), SITE(105359))))); })), get(T4_70254, NM(8), SITE(105360)), get(T4_70254, NM(235), SITE(105361)), get(T4_70254, NM(239), SITE(105362))}; call(G.pen5_2238, undefined, t156629, uint32_t(5)); });
(void)({ const Value t156631 = P14_70255; ({ const Value t156632[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_70254, NM(239), SITE(105363)), Value(1.2)}; invoke(t156631, NM(246), SITE(105364), t156632, uint32_t(3)); }); });
(void)({ const Value t156633 = P14_70255; ({ const Value t156634[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t156635 = T4_70254; ({ const Value t156636[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t156635, NM(161), SITE(105365), t156636, uint32_t(1)); }); })}; invoke(t156633, NM(245), SITE(105366), t156634, uint32_t(2)); }); });
return undefined;
}
// q2 77953
Value f11471(double k_70678, Value i_70660, Box* y_70667, Box* e_70668) { Globals& G = *now_; 
return ({ const Value t157695[] = {get(i_70660, NM(106), SITE(105956)), Value(((num(y_70667->v) * 20.0) + k_70678)), e_70668->v}; call(G.hash_224, undefined, t157695, uint32_t(3)); });
}
// grapepickers 78404
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_70990 = c[0]; Value q2_70991 = c[1]; Value T4_70992 = c[2]; 
Value f3_70993 = get(T4_70992, NM(161), SITE(106560));
{ double j_70995 = 0.0;
for (; (j_70995 < 4.0); (j_70995 = (j_70995 + 1.0))) {
(void)({ const Value t158720 = K_70990; ({ const Value t158721[] = {Value(({ double t158722 = (num(get(q2_70991, NM(77), SITE(106561))) - 6.0); (t158722 + (j_70995 * 3.2)); })), ({ Value t158723 = get(q2_70991, NM(108), SITE(106562)); add(t158723, Value(double(i32(j_70995) & i32(1.0)))); }), ({ Obj* t158724 = object(5); copyInto(t158724, ({ const Value t158725 = K_70990; ({ const Value t158726[] = {({ Value t158727 = get(q2_70991, NM(110), SITE(106563)); add(t158727, Value(j_70995)); })}; invoke(t158725, NM(353), SITE(106564), t158726, uint32_t(1)); }); })); t158724->put(NM(113), TX(625)); t158724->put(NM(114), Value((truthy(double(i32(j_70995) & i32(1.0))) ? (-1.0) : 1.0))); t158724->put(NM(143), Value(1.0)); t158724->put(NM(144), ({ Value t158728 = listed({TX(7999), TX(7969), TX(8111)}); element(t158728, Jmod(j_70995, 3.0)); })); Value{t158724}; })}; invoke(t158720, NM(125), SITE(106565), t158721, uint32_t(3)); }); });
} }
Value P14_70994 = ({ const Value t158729[] = {K_70990, get(T4_70992, NM(7), SITE(106566)), get(T4_70992, NM(8), SITE(106567)), get(T4_70992, NM(235), SITE(106568)), get(T4_70992, NM(239), SITE(106569))}; call(G.pen5_2238, undefined, t158729, uint32_t(5)); });
{ double e_70996 = 0.0;
for (; (e_70996 < 5.0); (e_70996 = (e_70996 + 1.0))) {
{
(void)({ const Value t158731 = P14_70994; ({ const Value t158732[] = {Value((4.6 + (Jmod(e_70996, 3.0) * 0.72))), Value((double(i32((e_70996 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t158733[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_70993, undefined, t158733, uint32_t(1)); })}; invoke(t158731, NM(82), SITE(106570), t158732, uint32_t(5)); }); });
(void)({ const Value t158734 = P14_70994; ({ const Value t158735[] = {({ const Value t158736[] = {Value(double(i32(num(({ Value t158737 = get(q2_70991, NM(110), SITE(106571)); add(t158737, Value(e_70996)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_70996, 3.0) * 0.72))), Value(((double(i32((e_70996 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t158736, uint32_t(7)); }), ({ const Value t158738[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_70993, undefined, t158738, uint32_t(1)); }), Value(false)}; invoke(t158734, NM(245), SITE(106572), t158735, uint32_t(3)); }); });
}
} }
(void)({ const Value t158739 = K_70990; ({ const Value t158740[] = {made(SHAPE(434), {TX(1798), add(get(q2_70991, NM(77), SITE(106573)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8112), Value(0.0), Value(1.0), Value(true)}), get(q2_70991, NM(108), SITE(106574)), Value(function(w11515, "", 1, {q2_70991, K_70990}, 2))}; invoke(t158739, NM(1475), SITE(106575), t158740, uint32_t(3)); }); });
return undefined;
}
// either 81525
Value w11764(const Call& c) { (void)c;     Value K_71868 = c[0]; Value k_71869 = c[1]; 
return ({ const Value t160519 = element(({ Value t160517 = get(K_71868, NM(372), SITE(107561)); element(t160517, get(K_71868, NM(373), SITE(107562))); }), k_71869); truthy(t160519) ? t160519 : element(({ Value t160518 = get(K_71868, NM(372), SITE(107563)); element(t160518, get(K_71868, NM(375), SITE(107564))); }), k_71869); });
}
// tarpon 83002
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value K_72716 = c[0]; Value q2_72717 = c[1]; Value T4_72718 = c[2]; 
double t_72719 = Jmod(num(({ double t163194 = (num(get(K_72716, NM(123), SITE(109186))) * 0.16); add(Value(t163194), ({ const Value t163192 = T4_72718; ({ const Value t163193[] = {Value(1.0)}; invoke(t163192, NM(126), SITE(109187), t163193, uint32_t(1)); }); })); })), 1.0); double u_72720 = (t_72719 / 0.13);
if ((u_72720 > 1.0)) {
return undefined;
}
Value z_72721 = get(q2_72717, NM(108), SITE(109188)); double m3_72722 = ({ Value t163195 = get(K_72716, NM(181), SITE(109189)); (num(t163195) / num(add(z_72721, get(K_72716, NM(285), SITE(109190))))); }); const Value t163196 = K_72716; needObject(t163196); Value c2_72723 = get(t163196, NM(128), SITE(109191)); Value x_72724 = ({ const Value t163197 = K_72716; ({ const Value t163198[] = {add(get(q2_72717, NM(77), SITE(109192)), Value((u_72720 * 2.0))), z_72721}; invoke(t163197, NM(296), SITE(109193), t163198, uint32_t(2)); }); }); Value y_72725 = ({ const Value t163199 = K_72716; ({ const Value t163200[] = {Value(0.0), z_72721}; invoke(t163199, NM(297), SITE(109194), t163200, uint32_t(2)); }); });
(void)({ const Value t163201 = c2_72723; invoke(t163201, NM(31), SITE(109195), nullptr, uint32_t(0)); });
(void)({ const Value t163202 = c2_72723; invoke(t163202, NM(159), SITE(109196), nullptr, uint32_t(0)); });
(void)({ const Value t163203 = c2_72723; ({ const Value t163204[] = {Value((num(x_72724) - 60.0)), Value((num(y_72725) - 90.0)), Value(120.0), Value(90.0)}; invoke(t163203, NM(214), SITE(109197), t163204, uint32_t(4)); }); });
(void)({ const Value t163205 = c2_72723; invoke(t163205, NM(290), SITE(109198), nullptr, uint32_t(0)); });
(void)({ const Value t163206 = c2_72723; ({ const Value t163207[] = {x_72724, Value((num(y_72725) - (((std::sin((M_PI * u_72720)) * 1.7) - 0.3) * m3_72722)))}; invoke(t163206, NM(180), SITE(109199), t163207, uint32_t(2)); }); });
(void)({ const Value t163208 = c2_72723; ({ const Value t163209[] = {Value(((-1.1) * std::cos((M_PI * u_72720))))}; invoke(t163208, NM(556), SITE(109200), t163209, uint32_t(1)); }); });
Value P14_72726 = ({ const Value t163210[] = {K_72716, Value(0.0), Value(0.0), Value(m3_72722), get(T4_72718, NM(239), SITE(109201))}; call(G.pen5_2238, undefined, t163210, uint32_t(5)); });
(void)({ const Value t163211 = P14_72726; ({ const Value t163212[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t163213 = T4_72718; ({ const Value t163214[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t163213, NM(161), SITE(109202), t163214, uint32_t(1)); }); })}; invoke(t163211, NM(481), SITE(109203), t163212, uint32_t(2)); }); });
(void)({ const Value t163215 = c2_72723; invoke(t163215, NM(38), SITE(109204), nullptr, uint32_t(0)); });
(void)({ Value t163219 = get(K_72716, NM(128), SITE(109208)); ({ const Value t163218 = ({ const Value t163216 = K_72716; ({ const Value t163217[] = {G.WHITE15_2465, Value((0.5 * num(get(get(K_72716, NM(171), SITE(109205)), NM(263), SITE(109206)))))}; invoke(t163216, NM(233), SITE(109207), t163217, uint32_t(2)); }); }); set(t163219, NM(25), t163218, SITE(109209)); t163218; }); });
(void)({ const Value t163220 = get(K_72716, NM(128), SITE(109210)); ({ const Value t163221[] = {Value((num(x_72724) - m3_72722)), Value((num(y_72725) - 1.0)), Value((2.0 * m3_72722)), Value(1.4)}; invoke(t163220, NM(44), SITE(109211), t163221, uint32_t(4)); }); });
return undefined;
}
// sugarmill 85146
Value w12029(const Call& c) { Globals& G = *now_; (void)c;     Value K_73758 = c[0]; Value i_73759 = c[1]; Value T4_73760 = c[2]; 
Value P14_73761 = ({ const Value t166278[] = {K_73758, T4_73760}; call(G.P04_2540, undefined, t166278, uint32_t(2)); }); const Value t166279 = T4_73760; needObject(t166279); Value mat5_73762 = get(t166279, NM(240), SITE(110975)); Value r_73763 = get(t166279, NM(126), SITE(110976)); Value m3_73764 = get(t166279, NM(235), SITE(110977)); Value w_73765 = ({ const Value t166280[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_73762, undefined, t166280, uint32_t(1)); }); Value dk_73766 = ({ const Value t166281[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_73762, undefined, t166281, uint32_t(1)); }); Value on13_73767 = ({ const Value t166282[] = {K_73758}; call(G.season2_2544, undefined, t166282, uint32_t(1)); });
(void)({ const Value t166283 = P14_73761; ({ const Value t166284[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_73765}; invoke(t166283, NM(82), SITE(110978), t166284, uint32_t(5)); }); });
(void)({ const Value t166285 = P14_73761; ({ const Value t166286[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_73766}; invoke(t166285, NM(245), SITE(110979), t166286, uint32_t(2)); }); });
(void)({ const Value t166287 = P14_73761; ({ const Value t166288[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_73765}; invoke(t166287, NM(82), SITE(110980), t166288, uint32_t(5)); }); });
(void)({ const Value t166289 = P14_73761; ({ const Value t166290[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_73766}; invoke(t166289, NM(82), SITE(110981), t166290, uint32_t(5)); }); });
(void)({ const Value t166291 = P14_73761; ({ const Value t166292[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t166293[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_73762, undefined, t166293, uint32_t(1)); })}; invoke(t166291, NM(82), SITE(110982), t166292, uint32_t(5)); }); });
(void)({ const Value t166294 = P14_73761; ({ const Value t166295[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_73766}; invoke(t166294, NM(245), SITE(110983), t166295, uint32_t(2)); }); });
{ double e_73768 = 0.0;
for (; (e_73768 < 14.0); (e_73768 = (e_73768 + 1.0))) {
(void)({ const Value t166297 = P14_73761; ({ const Value t166298[] = {Value(((-66.0) + (e_73768 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t166299[] = {K_73758, ({ const Value t166300[] = {Value(e_73768)}; call(r_73763, undefined, t166300, uint32_t(1)); })}; call(G.pane3_2237, undefined, t166299, uint32_t(2)); }), Value(less(m3_73764, Value(1.0), 1))}; invoke(t166297, NM(82), SITE(110984), t166298, uint32_t(6)); }); });
} }
(void)({ const Value t166301[] = {K_73758, P14_73761, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_73759, NM(106), SITE(110985)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2549, undefined, t166301, uint32_t(12)); });
for (Walk t166302(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t166302.next();) { const Value t166303 = listOf(t166302.now()); Value x_73769 = element(t166303, 0.0); Value H6_73770 = element(t166303, 1.0);
{
(void)({ const Value t166304 = P14_73761; ({ const Value t166305[] = {listed({listed({Value((num(x_73769) - 1.8)), Value(16.0)}), listed({Value((num(x_73769) - 1.4)), H6_73770}), listed({add(x_73769, Value(1.4)), H6_73770}), listed({add(x_73769, Value(1.8)), Value(16.0)})}), ({ const Value t166306[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_73762, undefined, t166306, uint32_t(1)); })}; invoke(t166304, NM(245), SITE(110986), t166305, uint32_t(2)); }); });
(void)({ const Value t166307 = P14_73761; ({ const Value t166308[] = {Value((num(x_73769) - 1.6)), Value((num(H6_73770) - 4.0)), Value(3.2), Value(2.0), ({ const Value t166309[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_73762, undefined, t166309, uint32_t(1)); }), Value(false)}; invoke(t166307, NM(82), SITE(110987), t166308, uint32_t(6)); }); });
if (less(on13_73767, Value(0.1), 1)) {
{ double e_73771 = 0.0;
for (; (e_73771 < 6.0); (e_73771 = (e_73771 + 1.0))) {
{
Value u_73772 = ({ Value t166311 = get(K_73758, NM(123), SITE(110988)); double t166312 = e_73771; f58(t166311, 0.05, t166312, Value(6.0), Value((num(x_73769) * 0.01))); });
(void)({ Value t166323 = get(K_73758, NM(128), SITE(110989)); Value t166324 = ({ Value t166315 = ({ const Value t166313 = P14_73761; ({ const Value t166314[] = {x_73769}; invoke(t166313, NM(83), SITE(110990), t166314, uint32_t(1)); }); }); add(t166315, Value((((num(u_73772) * 34.0) + 2.0) * num(m3_73764)))); }); Value t166325 = ({ const Value t166316 = P14_73761; ({ const Value t166317[] = {({ Value t166318 = add(H6_73770, Value(3.0)); add(t166318, Value((num(u_73772) * 20.0))); })}; invoke(t166316, NM(241), SITE(110991), t166317, uint32_t(1)); }); }); double t166326 = ((2.4 + (8.0 * num(u_73772))) * num(m3_73764)); Value t166327 = ({ const Value t166319 = K_73758; ({ const Value t166320[] = {get(get(K_73758, NM(171), SITE(110992)), NM(274), SITE(110993)), G.WHITE16_2532, Value((0.5 * num(get(get(K_73758, NM(171), SITE(110994)), NM(263), SITE(110995)))))}; invoke(t166319, NM(234), SITE(110996), t166320, uint32_t(3)); }); }); double t166328 = ({ double t166322 = ({ double t166321 = (0.46 * num(on13_73767)); (t166321 * (1.0 - num(u_73772))); }); (t166322 * Jmin(1.0, (num(u_73772) * 8.0))); }); f66(t166323, t166324, t166325, t166326, t166327, Value(t166328), Value(e_73771)); });
}
} }
}
}
}
(void)({ const Value t166329 = P14_73761; ({ const Value t166330[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_73766, Value(Jmax(1.4, (1.4 * num(m3_73764))))}; invoke(t166329, NM(246), SITE(110997), t166330, uint32_t(3)); }); });
(void)({ const Value t166331 = P14_73761; ({ const Value t166332[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t166333[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_73762, undefined, t166333, uint32_t(1)); })}; invoke(t166331, NM(82), SITE(110998), t166332, uint32_t(5)); }); });
(void)({ const Value t166334 = P14_73761; ({ const Value t166335[] = {TX(8360), Value(58.0), Value(5.7), Value(1.7), ({ const Value t166336 = K_73758; ({ const Value t166337[] = {G.WHITE16_2532, Value(0.95)}; invoke(t166336, NM(233), SITE(110999), t166337, uint32_t(2)); }); })}; invoke(t166334, NM(37), SITE(111000), t166335, uint32_t(5)); }); });
if (less(on13_73767, Value(0.3), 1)) {
{ double e_73773 = 0.0;
for (; (e_73773 < 3.0); (e_73773 = (e_73773 + 1.0))) {
{
double x_73774 = (84.0 + (e_73773 * 17.0));
(void)({ const Value t166339 = P14_73761; ({ const Value t166340[] = {Value((x_73774 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t166341[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_73762, undefined, t166341, uint32_t(1)); })}; invoke(t166339, NM(82), SITE(111001), t166340, uint32_t(5)); }); });
(void)({ const Value t166342 = P14_73761; ({ const Value t166343[] = {listed({listed({Value((x_73774 - 6.0)), Value(4.2)}), listed({Value((x_73774 - 3.0)), Value(5.2)}), listed({Value((x_73774 + 3.0)), Value(5.4)}), listed({Value((x_73774 + 6.0)), Value(4.2)})}), ({ const Value t166344[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_73762, undefined, t166344, uint32_t(1)); })}; invoke(t166342, NM(245), SITE(111002), t166343, uint32_t(2)); }); });
(void)({ const Value t166345 = P14_73761; ({ const Value t166346[] = {Value((x_73774 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t166347[] = {({ Value t166348 = G.SHADE_2472; element(t166348, e_73773); })}; call(mat5_73762, undefined, t166347, uint32_t(1)); })}; invoke(t166345, NM(82), SITE(111003), t166346, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t166349[] = {K_73758, P14_73761, ({ const Value t166350 = global(NM(154), SITE(111004)); ({ const Value t166351[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w12030, "", 2, {}, 2))}; invoke(t166350, NM(100), SITE(111005), t166351, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t166349, uint32_t(6)); });
if (less(get(get(K_73758, NM(171), SITE(111006)), NM(203), SITE(111007)), Value(0.01), 1)) {
(void)({ const Value t166352[] = {K_73758, ({ const Value t166353 = P14_73761; ({ const Value t166354[] = {Value(8.0)}; invoke(t166353, NM(83), SITE(111008), t166354, uint32_t(1)); }); }), ({ const Value t166355 = P14_73761; ({ const Value t166356[] = {Value(16.0)}; invoke(t166355, NM(241), SITE(111009), t166356, uint32_t(1)); }); }), Value((40.0 * num(m3_73764))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_73758, NM(171), SITE(111010)), NM(203), SITE(111011)))))}; call(G.glow2_2239, undefined, t166352, uint32_t(6)); });
}
return undefined;
}
// function 85645
Value w12082(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74121 = num(c.fn->held_()[0]); const double h4_74119 = num(c.fn->held_()[1]); const double r_74118 = num(c.fn->held_()[2]); const double d_74110 = num(c.fn->held_()[3]);  Value __74126 = c[0]; Value e_74127 = c[1]; 
double a2_74128 = ({ double t167459 = (num(e_74127) / 9.0); (t167459 * G.TAU43_2531); });
return listed({listed({Value(f12080(cx_74121, d_74110)), Value((h4_74119 + 0.3))}), listed({Value(f12080((cx_74121 + (std::cos(a2_74128) * r_74118)), d_74110)), Value((h4_74119 + ((std::sin(a2_74128) * r_74118) * 0.4)))})});
}
// S10 85847
Value w12103(const Call& c) { (void)c;     Value w_74261 = c[0]; Value d_74262 = c[1]; Value h4_74263 = c[2]; Value m3_74264 = restArgs(c, 3); 
return made(SHAPE(1786), {listed({w_74261, d_74262, h4_74263}), Value(1.0), m3_74264});
}
// day14 86153
Value w12133(const Call& c) { (void)c;     Value e_74377 = c[0]; 
return Value(less(get(e_74377, NM(203), SITE(112018)), Value(0.6), 0));
}
// css3 87543
Value w12244(const Call& c) { (void)c;     Value q2_74655 = c[0]; Value t168524 = c[1]; if (t168524.undef()) t168524 = Value(1.0); Value a2_74656 = t168524; 
return glue({TX(85), Value(double(i32(num(element(q2_74655, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74655, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74655, 2.0))) | i32(0.0))), TX(1), (less(a2_74656, Value(0.004), 0) ? Value(0.0) : ({ const Value t168525 = Value(num(a2_74656)); ({ const Value t168526[] = {Value(3.0)}; invoke(t168525, NM(174), SITE(112311), t168526, uint32_t(1)); }); })), TX(21)});
}
// football 88607
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75319 = c[0]; 
(void)({ const Value t169974 = E2_75319; ({ const Value t169975[] = {TX(8492), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t169974, NM(448), SITE(113019), t169975, uint32_t(5)); }); });
(void)({ Value t169979 = get(get(E2_75319, NM(988), SITE(113021)), NM(128), SITE(113022)); ({ const Value t169978 = ({ const Value t169976 = E2_75319; ({ const Value t169977[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t169976, NM(173), SITE(113020), t169977, uint32_t(1)); }); }); set(t169979, NM(158), t169978, SITE(113023)); t169978; }); });
if (less(get(E2_75319, NM(923), SITE(113024)), Value(0.25), 0)) {
return undefined;
}
double t_75320 = (num(get(E2_75319, NM(122), SITE(113025))) * 0.5); double bx2_75321 = ((6.0 * std::sin((t_75320 * 0.9))) + (1.5 * std::sin((t_75320 * 2.3)))); Value b_75322 = ({ const Value t169980[] = {get(E2_75319, NM(122), SITE(113026)), Value(1.7)}; call(G.flight2_2722, undefined, t169980, uint32_t(2)); });
{ double k_75323 = 0.0;
for (; (k_75323 < 7.0); (k_75323 = (k_75323 + 1.0))) {
{
double T4_75324 = ((t_75320 - 0.25) - (0.13 * k_75323)); Value x_75325 = ((k_75323 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_75320)))) : ({ const Value t169982[] = {Value(({ double t169983 = (((6.0 * std::sin((T4_75324 * 0.9))) + (1.5 * std::sin((T4_75324 * 2.3)))) * (0.6 + (0.1 * k_75323))); (t169983 + ((k_75323 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_220, undefined, t169982, uint32_t(3)); })); double v_75326 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_75324 * 0.9))) + (1.7 * std::cos((T4_75324 * 2.3)))); bool go4_75327 = ((std::fabs(v_75326) > 0.5) && (k_75323 < 6.0));
(void)({ const Value t169984 = E2_75319; ({ const Value t169985[] = {Value((1.0 + k_75323)), x_75325, made(SHAPE(1854), {Value(go4_75327), (go4_75327 ? Value(({ double t169986 = (num(get(E2_75319, NM(122), SITE(113027))) * 5.0); (t169986 + k_75323); })) : ({ 0.0; undefined; })), (go4_75327 ? ({ 0.0; undefined; }) : TX(60)), Value(((k_75323 == 6.0) ? (-1.0) : ((v_75326 > 0.0) ? 1.0 : (-1.0)))), ((k_75323 == 6.0) ? TX(8493) : (truthy(double(i32(k_75323) & i32(1.0))) ? TX(6540) : TX(2131))), (truthy(double(i32(k_75323) & i32(1.0))) ? TX(2130) : TX(7841)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_75323, 3.0) - 1.0) * 1.0))}; invoke(t169984, NM(909), SITE(113028), t169985, uint32_t(5)); }); });
}
} }
(void)({ const Value t169987[] = {E2_75319, Value(bx2_75321), Value((0.12 + (num(get(b_75322, NM(182), SITE(113029))) * 0.5))), G.WHITE17_2700, Value(0.12)}; call(G.ball3_2725, undefined, t169987, uint32_t(5)); });
return undefined;
}
// mixc4 88859
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75394 = c[0]; Value b_75395 = c[1]; Value t_75396 = c[2]; 
return listed({({ const Value t170155[] = {element(a2_75394, 0.0), element(b_75395, 0.0), t_75396}; call(G.mix3_221, undefined, t170155, uint32_t(3)); }), ({ const Value t170156[] = {element(a2_75394, 1.0), element(b_75395, 1.0), t_75396}; call(G.mix3_221, undefined, t170156, uint32_t(3)); }), ({ const Value t170157[] = {element(a2_75394, 2.0), element(b_75395, 2.0), t_75396}; call(G.mix3_221, undefined, t170157, uint32_t(3)); })});
}
// balconies 89234
Value w12421(const Call& c) { (void)c;     Value sd_75468 = c[0]; Value w_75469 = c[1]; Value h4_75470 = c[2]; 
Value l_75472 = Value(array());
{ double f3_75474 = 0.0;
for (; ({ double t170243 = f3_75474; (t170243 < Jround(((num(h4_75470) - 4.1) / 3.3))); }); (f3_75474 = (f3_75474 + 1.0))) {
if (less(f12422((20.0 + f3_75474), sd_75468), Value(0.62), 0)) {
(void)({ const Value t170244 = l_75472; ({ const Value t170245[] = {listed({Value(({ double t170246 = ((-num(w_75469)) / 2.0); (t170246 + (num(w_75469) * (0.06 + (0.3 * num(f12422((30.0 + f3_75474), sd_75468)))))); })), Value((num(w_75469) * (0.3 + (0.4 * num(f12422((40.0 + f3_75474), sd_75468)))))), Value((4.6 + (f3_75474 * 3.3)))})}; invoke(t170244, NM(2), SITE(113233), t170245, uint32_t(1)); }); });
}
} }
return l_75472;
}
// sum2 91244
Value w12499(const Call& c) { (void)c;     Value q2_75732 = c[0]; 
return Value(Jmod(Jround(num(get(q2_75732, NM(95), SITE(113556)))), 1000.0));
}
// susuki 93951
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value d_76767 = c[0]; 
return ({ const Value t173541[] = {d_76767, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2954, undefined, t173541, uint32_t(5)); });
}
// matsu 94178
Value w12731(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76996 = c[0]; 
double b_76997 = ((num(({ const Value t173966[] = {s2_76996, Value(1.0)}; call(G.hash_224, undefined, t173966, uint32_t(2)); })) - 0.5) * 0.5); Value m3_76999 = Value(array()); Value bark2_77000 = Value(array());
{ double i_77004 = 0.0;
for (; (i_77004 <= 8.0); (i_77004 = (i_77004 + 1.0))) {
(void)({ const Value t173968 = bark2_77000; ({ const Value t173969[] = {listed({Value(({ double t173970 = f12732(((i_77004 / 8.0) * 0.86), b_76997, s2_76996); (t173970 - (0.03 * (1.0 - (i_77004 / 11.0)))); })), Value(((i_77004 / 8.0) * 0.86))})}; invoke(t173968, NM(2), SITE(115378), t173969, uint32_t(1)); }); });
} }
{ double i_77005 = 8.0;
for (; (i_77005 >= 0.0); (i_77005 = (i_77005 - 1.0))) {
(void)({ const Value t173972 = bark2_77000; ({ const Value t173973[] = {listed({Value(({ double t173974 = f12732(((i_77005 / 8.0) * 0.86), b_76997, s2_76996); (t173974 + (0.03 * (1.0 - (i_77005 / 11.0)))); })), Value(((i_77005 / 8.0) * 0.86))})}; invoke(t173972, NM(2), SITE(115379), t173973, uint32_t(1)); }); });
} }
(void)({ const Value t173975 = m3_76999; ({ const Value t173976[] = {bark2_77000}; invoke(t173975, NM(2), SITE(115380), t173976, uint32_t(1)); }); });
double n3_77001 = 6.0;
{ double i_77006 = 0.0;
for (; (i_77006 < n3_77001); (i_77006 = (i_77006 + 1.0))) {
{
double u_77007 = (0.4 + ((0.56 * i_77006) / (n3_77001 - 1.0))); double d_77008 = (truthy(double(i32(i_77006) & i32(1.0))) ? 1.0 : (-1.0)); double w_77009 = ((0.27 * (1.15 - u_77007)) + 0.1); double x_77010 = ({ double t173978 = f12732((u_77007 * 0.86), b_76997, s2_76996); (t173978 + (((d_77008 * w_77009) * 0.72) * ((i_77006 == (n3_77001 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t173979 = m3_76999; ({ const Value t173980[] = {({ const Value t173981[] = {Value(f12732((u_77007 * 0.8), b_76997, s2_76996)), Value((u_77007 * 0.8)), Value(x_77010), Value((u_77007 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2249, undefined, t173981, uint32_t(6)); }), ({ const Value t173982[] = {Value(({ double t173983 = (num(s2_76996) * 11.0); (t173983 + i_77006); })), Value(x_77010), Value((u_77007 * 0.97)), Value(w_77009), Value((0.05 + (0.016 * num(({ const Value t173984[] = {s2_76996, Value(i_77006)}; call(G.hash_224, undefined, t173984, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2252, undefined, t173982, uint32_t(7)); }), ({ const Value t173985[] = {Value(({ double t173986 = (num(s2_76996) * 5.0); (t173986 + i_77006); })), Value((x_77010 + ((d_77008 * w_77009) * 0.2))), Value(((u_77007 * 0.97) + 0.035)), Value((w_77009 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2252, undefined, t173985, uint32_t(7)); })}; invoke(t173979, NM(2), SITE(115381), t173980, uint32_t(3)); }); });
}
} }
Value g_77002 = ({ const Value t173987[] = {m3_76999}; call(G.many3_2248, undefined, t173987, uint32_t(1)); });
(void)({ const Value t173988 = bark2_77000; set(g_77002, NM(209), t173988, SITE(115382)); t173988; });
(void)({ const double t173989 = 20.0; set(g_77002, NM(1419), Value(t173989), SITE(115383)); t173989; });
(void)({ const Value t173990 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f12732(0.3, b_76997, s2_76996) - 0.02)), Value(0.3)}), listed({Value((f12732(0.4, b_76997, s2_76996) - 0.34)), Value(0.42)}), listed({Value((f12732(0.6, b_76997, s2_76996) - 0.1)), Value(0.56)}), listed({Value((f12732(0.6, b_76997, s2_76996) - 0.26)), Value(0.68)}), listed({Value((f12732(0.8, b_76997, s2_76996) - 0.2)), Value(0.88)}), listed({Value(f12732(0.86, b_76997, s2_76996)), Value(1.0)}), listed({Value((f12732(0.8, b_76997, s2_76996) + 0.22)), Value(0.86)}), listed({Value((f12732(0.7, b_76997, s2_76996) + 0.06)), Value(0.72)}), listed({Value((f12732(0.6, b_76997, s2_76996) + 0.32)), Value(0.6)}), listed({Value((f12732(0.4, b_76997, s2_76996) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_77002, NM(337), t173990, SITE(115384)); t173990; });
return g_77002;
}
// function 97701
Value w12907(const Call& c) { (void)c;   const Value T4_78110 = c.fn->held_()[0];  Value __78115 = c[0]; Value e_78116 = c[1]; 
return listed({Value(((-34.0) + (num(e_78116) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t176567 = T4_78110; ({ const Value t176568[] = {e_78116}; invoke(t176567, NM(126), SITE(116669), t176568, uint32_t(1)); }); }))))), ({ Value t176569 = listed({TX(2293), TX(2330), TX(2313)}); element(t176569, Jmod(num(e_78116), 3.0)); })});
}
// function 99345
Value w13076(const Call& c) { (void)c;   const Value K_79181 = c.fn->held_()[0];  Value __79194 = c[0]; Value e_79195 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_79181, NM(123), SITE(118339)), e_79195)))))), Value((0.3 + (num(e_79195) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_79195) * 0.28)))})});
}
// near 100453
Value w13150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79460 = c[0]; 
if ((less(s2_79460, add(({ Value t179994 = get(self, NM(98), SITE(118560)); add(t179994, Value(({ Value t179993 = get(self, NM(115), SITE(118561)); (num(t179993) * G.STEP9_3185); }))); }), Value(3000.0)), 1) || less(s2_79460, Value((num(({ Value t179996 = get(self, NM(98), SITE(118562)); add(t179996, Value(({ Value t179995 = get(self, NM(235), SITE(118563)); (num(t179995) * G.STEP9_3185); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t179997 = self; ({ const Value t179998[] = {Value((num(s2_79460) - 1200.0))}; invoke(t179997, NM(3080), SITE(118564), t179998, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// ground 101449
Value w13227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79776 = c[0]; Value lat2_79777 = c[1]; 
Value c2_79778 = get(self, NM(128), SITE(118999)); Value p_79779 = ({ Obj* t180521 = object(4); t180521->put(NM(77), X_79776); t180521->put(NM(200), ({ const Value t180522 = get(c2_79778, NM(4), SITE(119000)); ({ const Value t180523[] = {X_79776}; invoke(t180522, NM(40), SITE(119001), t180523, uint32_t(1)); }); })); t180521->put(NM(1664), Value((num(({ const Value t180524[] = {({ const Value t180525 = get(c2_79778, NM(4), SITE(119002)); ({ const Value t180526[] = {X_79776}; invoke(t180525, NM(116), SITE(119003), t180526, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t180524, uint32_t(1)); })) - 30.0))); copyInto(t180521, ({ const Value t180527 = get(c2_79778, NM(122), SITE(119004)); ({ const Value t180528[] = {X_79776, Value(object())}; invoke(t180527, NM(981), SITE(119005), t180528, uint32_t(2)); }); })); Value{t180521}; }); Value h4_79780 = ({ const Value t180529 = c2_79778; ({ const Value t180530[] = {p_79779, Value((-1.0)), Value((-num(lat2_79777))), X_79776}; invoke(t180529, NM(1166), SITE(119006), t180530, uint32_t(4)); }); }); Value w_79781 = ({ const Value t180531 = c2_79778; ({ const Value t180532[] = {X_79776, ({ const Value t180533 = c2_79778; ({ const Value t180534[] = {p_79779, lat2_79777}; invoke(t180533, NM(3098), SITE(119007), t180534, uint32_t(2)); }); }), h4_79780}; invoke(t180531, NM(1471), SITE(119008), t180532, uint32_t(3)); }); });
return (equal(w_79781, null) ? h4_79780 : Value(Jmax(num(h4_79780), num(w_79781))));
}
// wing 101774
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value e_80077 = c[0]; 
return Value(({ double t180875 = G.WING_3246; (t180875 + (0.1 * Jmax(0.0, (-num(e_80077))))); }));
}
// turn 103066
Value w13325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_80387 = c[0]; Value X_80388 = c[1]; Value d_80389 = c[2]; Value a2_80390 = c[3]; 
double u_80391 = std::cos(num(a2_80390)); double v_80392 = std::sin(num(a2_80390));
{ Value i_80393 = i0_80387;
for (; ({ Value t181403 = i_80393; less(t181403, lengthOf(get(self, NM(181), SITE(119531)), SITE(119532)), 0); }); (i_80393 = Value((num(i_80393) + 1.0)))) {
{
Value f3_80394 = ({ Value t181404 = get(self, NM(181), SITE(119533)); element(t181404, i_80393); });
(void)({ const Value t181407 = ({ const Value t181405 = get(f3_80394, NM(221), SITE(119534)); ({ const Value t181406[] = {Value(function(w13326, "", 1, {X_80388, Value(u_80391), d_80389, Value(v_80392)}, 2))}; invoke(t181405, NM(16), SITE(119535), t181406, uint32_t(1)); }); }); set(f3_80394, NM(221), t181407, SITE(119536)); t181407; });
(void)({ const Value t181412 = ({ const Value t181408 = global(NM(14), SITE(119537)); ({ Arr* t181409 = array(1); spread(t181409, ({ const Value t181410 = get(f3_80394, NM(221), SITE(119538)); ({ const Value t181411[] = {Value(function(w13327, "", 1, {}, 2))}; invoke(t181410, NM(16), SITE(119539), t181411, uint32_t(1)); }); })); const Value t181409r = invoke(t181408, NM(287), SITE(119540), t181409->a, uint32_t(t181409->n)); keep(t181409); t181409r; }); }); set(f3_80394, NM(217), t181412, SITE(119541)); t181412; });
}
} }
return undefined;
}
// W8 105886
Value f13540(Value f3_81627, Value v_81628, Value S03_81608) { 
return listed({Value((num(({ double t184449 = Jmod(num(S03_81608), 4000.0); add(Value(t184449), get(f3_81627, NM(77), SITE(121257))); })) - num(S03_81608))), v_81628});
}
Value w13540(const Call& c) { (void)c; const Value S03_81608 = c.fn->held_()[0]; return Value(f13540(c[0], c[1], S03_81608)); }
// function 106443
Value w13686(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0];  Value f3_82400 = c[0]; 
return add(({ const Value t185537[] = {f3_82400}; call(o_82392, undefined, t185537, uint32_t(1)); }), Value(0.7));
}
// darkAt 106612
Value w13737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82640 = c[0]; 
Box* d_82641 = box(Value(0.0));
(void)({ const Value t185806 = get(self, NM(121), SITE(122012)); ({ const Value t185807[] = {s2_82640, Value(function(w13738, "", 1, {Value(reinterpret_cast<uint64_t>(d_82641), 0)}, 2))}; invoke(t185806, NM(1775), SITE(122013), t185807, uint32_t(2)); }); });
return d_82641->v;
}
// function 106931
Value w13784(const Call& c) { (void)c;     Value h4_82876 = c[0]; 
return add(get(h4_82876, NM(1677), SITE(122474)), Value(1.2));
}
// roam 108354
Value w13853(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_6640;
}
// quad 109953
Value w13909(const Call& c) { (void)c;     Value V3_83302 = c[0]; Value a2_83303 = c[1]; Value b_83304 = c[2]; Value c2_83305 = c[3]; Value d_83306 = c[4]; Value u0_83307 = c[5]; Value v0_83308 = c[6]; Value u1_83309 = c[7]; Value v1_83310 = c[8]; 
return ({ const Value t187174 = V3_83302; ({ Arr* t187175 = array(18); spread(t187175, a2_83303); t187175->push(u0_83307); t187175->push(v1_83310); spread(t187175, b_83304); t187175->push(u1_83309); t187175->push(v1_83310); spread(t187175, c2_83305); t187175->push(u1_83309); t187175->push(v0_83308); spread(t187175, a2_83303); t187175->push(u0_83307); t187175->push(v1_83310); spread(t187175, c2_83305); t187175->push(u1_83309); t187175->push(v0_83308); spread(t187175, d_83306); t187175->push(u0_83307); t187175->push(v0_83308); const Value t187175r = invoke(t187174, NM(2), SITE(123108), t187175->a, uint32_t(t187175->n)); keep(t187175); t187175r; }); });
}
// function 111189
Value w14087(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84095 = c.fn->held_()[0];  Value i_84100 = c[0]; 
return Value(((equal(get(i_84100, NM(56), SITE(124602)), TX(40)) || (equal(get(i_84100, NM(56), SITE(124603)), TX(41)) && ({ Value t188819 = get(i_84100, NM(106), SITE(124604)); !equal(t188819, ({ 0.0; undefined; })); }))) && ({ double t188820 = std::fabs((num(s2_84095) - num(get(i_84100, NM(77), SITE(124605))))); less(Value(t188820), add(get(G.STOP_672, NM(100), SITE(124606)), Value(40.0)), 0); })));
}
// up 111208
Value w14098(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84129 = c.fn->held_()[0];  Value X_84135 = c[0]; 
return ({ const Value t188947[] = {Value((16.0 - std::fabs((num(X_84135) - num(s2_84129))))), Value(0.0), Value(7.0)}; call(G.ease_223, undefined, t188947, uint32_t(3)); });
}
// function 111316
Value w14118(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0];  Value q3_84288 = c[0]; 
return Value((less(X_84264, Value((num(get(q3_84288, NM(77), SITE(124860))) - 14.0)), 1) && less(X_84264, add(get(q3_84288, NM(75), SITE(124861)), Value(14.0)), 0)));
}
// function 111499
Value w14151(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84491 = c.fn->held_()[0];  Value x_84507 = c[0]; 
return Value(({ Value t189877 = ({ const Value t189873 = get(self, NM(4), SITE(125756)); ({ const Value t189874[] = {add(add(get(i_84491, NM(1776), SITE(125757)), Value(25.0)), x_84507)}; invoke(t189873, NM(40), SITE(125758), t189874, uint32_t(1)); }); }); (num(t189877) - num(({ const Value t189875 = get(self, NM(4), SITE(125759)); ({ const Value t189876[] = {add(get(i_84491, NM(1776), SITE(125760)), Value(25.0))}; invoke(t189875, NM(40), SITE(125761), t189876, uint32_t(1)); }); }))); }));
}
// raw 112613
Value f14275(Value c2_85292) { 
return glue({TX(2404), ({ const Value t191419 = c2_85292; ({ const Value t191420[] = {Value(function(w14276, "", 1, {}, 2))}; invoke(t191419, NM(16), SITE(127371), t191420, uint32_t(1)); }); }), TX(21)});
}
// nose 115970
Value w14473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85826 = c[0]; 
(void)({ Value t193797 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4583(P14_85826, t193797, TX(9), made(SHAPE(2053), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t193799 = ({ const Value t193798[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3624, undefined, t193798, uint32_t(4)); }); f4563(P14_85826, t193799, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t193800 = P14_85826; ({ const Value t193801[] = {TX(1857), ({ const Value t193802[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3625, undefined, t193802, uint32_t(5)); })}; invoke(t193800, NM(257), SITE(128078), t193801, uint32_t(2)); }); });
(void)({ const Value t193803 = P14_85826; ({ const Value t193804[] = {({ const Value t193805[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3625, undefined, t193805, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193803, NM(183), SITE(128079), t193804, uint32_t(4)); }); });
(void)({ const Value t193806[] = {P14_85826, ({ const Value t193807[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3625, undefined, t193807, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3650, undefined, t193806, uint32_t(4)); });
(void)({ const Value t193808[] = {P14_85826, Value(34.0), Value(53.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6670, undefined, t193808, uint32_t(6)); });
(void)({ const Value t193809[] = {P14_85826, Value(44.0)}; call(G.keip_3696, undefined, t193809, uint32_t(2)); });
return undefined;
}
// lamps 116735
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85959 = c[0]; 
(void)({ Value t194444 = ({ const Value t194443[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3624, undefined, t194443, uint32_t(4)); }); f4563(P15_85959, t194444, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t194445 = P15_85959; ({ const Value t194446[] = {TX(1857), ({ const Value t194447[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3624, undefined, t194447, uint32_t(4)); })}; invoke(t194445, NM(257), SITE(128270), t194446, uint32_t(2)); }); });
return undefined;
}
// nose 117045
Value w14548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86023 = c[0]; 
(void)({ const Value t194736 = P14_86023; ({ const Value t194737[] = {({ const Value t194738[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3626, undefined, t194738, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t194736, NM(183), SITE(128366), t194737, uint32_t(4)); }); });
(void)({ const Value t194739 = P14_86023; ({ const Value t194740[] = {({ const Value t194741[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3625, undefined, t194741, uint32_t(4)); }), TX(2510)}; invoke(t194739, NM(96), SITE(128367), t194740, uint32_t(2)); }); });
return undefined;
}
// face 117372
Value w14579(const Call& c) { (void)c;     Value P14_86089 = c[0]; 
(void)({ const Value t195130 = P14_86089; ({ const Value t195131[] = {TX(9039), TX(2562), Value(0.92)}; invoke(t195130, NM(181), SITE(128487), t195131, uint32_t(3)); }); });
(void)({ const Value t195132 = P14_86089; ({ const Value t195133[] = {TX(9040), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195132, NM(181), SITE(128488), t195133, uint32_t(3)); }); });
return undefined;
}
// draw 120499
Value w14755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86784 = c[0]; 
Value R3_86785 = ({ const Value t200282[] = {TX(9846)}; call(G.m_3755, undefined, t200282, uint32_t(1)); });
(void)({ const Value t200283 = P14_86784; ({ const Value t200284[] = {R3_86785, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t200283, NM(183), SITE(130234), t200284, uint32_t(4)); }); });
(void)({ const Value t200285 = P14_86784; ({ const Value t200286[] = {({ const Value t200287[] = {TX(9847)}; call(G.s_3754, undefined, t200287, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t200285, NM(1804), SITE(130235), t200286, uint32_t(4)); }); });
(void)({ const Value t200288 = P14_86784; ({ const Value t200289[] = {({ const Value t200290[] = {TX(9848)}; call(G.s_3754, undefined, t200290, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t200288, NM(1804), SITE(130236), t200289, uint32_t(4)); }); });
(void)({ const Value t200291 = P14_86784; ({ const Value t200292[] = {TX(9849), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t200291, NM(1804), SITE(130237), t200292, uint32_t(4)); }); });
Value F6_86786 = ({ const Value t200293[] = {TX(9850)}; call(G.m_3755, undefined, t200293, uint32_t(1)); });
(void)({ const Value t200294 = P14_86784; ({ const Value t200295[] = {F6_86786, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200294, NM(181), SITE(130238), t200295, uint32_t(2)); }); });
(void)({ const Value t200296 = P14_86784; ({ const Value t200297[] = {F6_86786, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t200296, NM(236), SITE(130239), t200297, uint32_t(4)); }); });
(void)({ const Value t200298 = P14_86784; ({ const Value t200299[] = {F6_86786, Value(0.35), TX(1424), Value(0.8)}; invoke(t200298, NM(183), SITE(130240), t200299, uint32_t(4)); }); });
for (Walk t200300(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t200300.next();) { const Value t200301 = listOf(t200300.now()); Value x_86789 = element(t200301, 0.0); Value w_86790 = element(t200301, 1.0);
{
(void)({ const Value t200302 = P14_86784; ({ const Value t200303[] = {({ const Value t200304[] = {x_86789, Value(11.7), w_86790, Value(1.8), Value(0.3)}; call(G.box5_3758, undefined, t200304, uint32_t(5)); }), TX(1424)}; invoke(t200302, NM(181), SITE(130241), t200303, uint32_t(2)); }); });
(void)({ const Value t200305 = P14_86784; ({ const Value t200306[] = {({ const Value t200307[] = {x_86789, Value(11.7), w_86790, Value(1.8), Value(0.3)}; call(G.box5_3758, undefined, t200307, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t200305, NM(183), SITE(130242), t200306, uint32_t(4)); }); });
}
}
(void)({ const Value t200308 = P14_86784; ({ const Value t200309[] = {({ const Value t200310[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3758, undefined, t200310, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t200308, NM(181), SITE(130243), t200309, uint32_t(2)); }); });
(void)({ const Value t200311 = P14_86784; ({ const Value t200312[] = {({ const Value t200313[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3758, undefined, t200313, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t200311, NM(183), SITE(130244), t200312, uint32_t(4)); }); });
(void)({ const Value t200314 = P14_86784; ({ const Value t200315[] = {({ const Value t200316[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3758, undefined, t200316, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t200314, NM(181), SITE(130245), t200315, uint32_t(2)); }); });
(void)({ const Value t200317 = P14_86784; ({ const Value t200318[] = {({ const Value t200319[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3758, undefined, t200319, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t200317, NM(183), SITE(130246), t200318, uint32_t(4)); }); });

(void)f14757((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_86784);
(void)f14757(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_86784);
(void)f14757((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_86784);
(void)f14757(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_86784);
(void)f14757((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_86784);
(void)f14757(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_86784);
(void)f14756((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86784);
(void)f14756((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_86784);
(void)f14756((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_86784);
(void)f14756(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_86784);
(void)f14756(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86784);
(void)f14756((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86784);
(void)f14756((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_86784);
(void)f14756(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_86784);
(void)f14756(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_86784);
(void)f14757((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_86784);
(void)f14757(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_86784);
(void)f14756(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_86784);
return undefined;
}
// rear 122186
Value w14838(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87282 = c[0]; 
(void)({ const Value t203695 = P14_87282; ({ const Value t203696[] = {({ const Value t203697[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_3784, undefined, t203697, uint32_t(4)); }), TX(1424)}; invoke(t203695, NM(181), SITE(131382), t203696, uint32_t(2)); }); });
(void)({ const Value t203698 = P14_87282; ({ const Value t203699[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t203698, NM(539), SITE(131383), t203699, uint32_t(3)); }); });
(void)({ const Value t203700 = P14_87282; ({ const Value t203701[] = {({ const Value t203702[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_3784, undefined, t203702, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t203700, NM(1805), SITE(131384), t203701, uint32_t(4)); }); });
(void)({ const Value t203703 = P14_87282; ({ const Value t203704[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t203703, NM(743), SITE(131385), t203704, uint32_t(4)); }); });
(void)({ const Value t203705[] = {P14_87282, ({ const Value t203706[] = {G.E59r_3818}; call(G.half2_3779, undefined, t203706, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3786, undefined, t203705, uint32_t(6)); });
(void)({ const Value t203707 = P14_87282; ({ const Value t203708[] = {({ const Value t203709[] = {TX(10474)}; call(G.run4_3782, undefined, t203709, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t203707, NM(1804), SITE(131386), t203708, uint32_t(4)); }); });
(void)({ const Value t203710[] = {P14_87282, ({ const Value t203711[] = {TX(10475)}; call(G.half2_3779, undefined, t203711, uint32_t(1)); }), ({ const Value t203712[] = {TX(10476)}; call(G.half2_3779, undefined, t203712, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3788, undefined, t203710, uint32_t(5)); });
(void)({ const Value t203713 = P14_87282; ({ const Value t203714[] = {({ const Value t203715[] = {TX(10477)}; call(G.shut_3781, undefined, t203715, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203713, NM(96), SITE(131387), t203714, uint32_t(3)); }); });
for (Walk t203716(listed({Value(14.0), Value(28.0), Value(42.0)})); t203716.next();) { Value x_87284 = t203716.now();
(void)({ const Value t203717 = P14_87282; ({ const Value t203718[] = {glue({TX(1643), x_87284, TX(10478), Value((num(x_87284) * 1.22)), TX(10479)}), Value(0.7), TX(1424), Value(0.35)}; invoke(t203717, NM(1804), SITE(131388), t203718, uint32_t(4)); }); });
}
(void)({ const Value t203719 = P14_87282; ({ const Value t203720[] = {({ const Value t203721[] = {TX(10480)}; call(G.half2_3779, undefined, t203721, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t203719, NM(236), SITE(131389), t203720, uint32_t(4)); }); });
(void)({ const Value t203722 = P14_87282; ({ const Value t203723[] = {({ const Value t203724[] = {TX(10481)}; call(G.run4_3782, undefined, t203724, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t203722, NM(1804), SITE(131390), t203723, uint32_t(4)); }); });
(void)({ const Value t203725 = P14_87282; ({ const Value t203726[] = {({ const Value t203727[] = {TX(10482)}; call(G.arch2_3780, undefined, t203727, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t203725, NM(183), SITE(131391), t203726, uint32_t(4)); }); });
(void)({ const Value t203728 = P14_87282; ({ const Value t203729[] = {({ const Value t203730[] = {TX(10483)}; call(G.half2_3779, undefined, t203730, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t203728, NM(236), SITE(131392), t203729, uint32_t(4)); }); });
Value w_87283 = ({ const Value t203731[] = {TX(10484)}; call(G.half2_3779, undefined, t203731, uint32_t(1)); });
(void)({ const Value t203732 = P14_87282; ({ const Value t203733[] = {w_87283}; invoke(t203732, NM(181), SITE(131393), t203733, uint32_t(1)); }); });
(void)({ const Value t203734 = P14_87282; ({ const Value t203735[] = {w_87283, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(0.72), TX(1355), Value(0.1)}), listed({Value(0.86), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t203734, NM(236), SITE(131394), t203735, uint32_t(4)); }); });
(void)({ const Value t203736 = P14_87282; ({ const Value t203737[] = {w_87283, Value(0.4), TX(2505), Value(0.6)}; invoke(t203736, NM(183), SITE(131395), t203737, uint32_t(4)); }); });
(void)({ const Value t203738 = P14_87282; ({ const Value t203739[] = {({ const Value t203740[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_3784, undefined, t203740, uint32_t(5)); }), TX(1424)}; invoke(t203738, NM(181), SITE(131396), t203739, uint32_t(2)); }); });
(void)({ const Value t203741 = P14_87282; ({ const Value t203742[] = {TX(1421), ({ const Value t203743[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_3784, undefined, t203743, uint32_t(5)); }), TX(8813)}; invoke(t203741, NM(257), SITE(131397), t203742, uint32_t(3)); }); });
(void)({ const Value t203744 = P14_87282; ({ const Value t203745[] = {({ const Value t203746[] = {TX(10485)}; call(G.half2_3779, undefined, t203746, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203744, NM(236), SITE(131398), t203745, uint32_t(4)); }); });
(void)({ const Value t203747 = P14_87282; ({ const Value t203748[] = {TX(46), ({ const Value t203749[] = {TX(10486)}; call(G.shut_3781, undefined, t203749, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t203747, NM(257), SITE(131399), t203748, uint32_t(3)); }); });
(void)({ const Value t203750 = P14_87282; ({ const Value t203751[] = {TX(1857), ({ const Value t203752[] = {TX(10487)}; call(G.shut_3781, undefined, t203752, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t203750, NM(257), SITE(131400), t203751, uint32_t(3)); }); });
(void)({ const Value t203753[] = {P14_87282, ({ const Value t203754[] = {TX(10487)}; call(G.shut_3781, undefined, t203754, uint32_t(1)); })}; call(G.redTurn_3801, undefined, t203753, uint32_t(2)); });
(void)({ const Value t203755 = P14_87282; ({ const Value t203756[] = {TX(2524), ({ const Value t203757[] = {TX(10488)}; call(G.shut_3781, undefined, t203757, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t203755, NM(257), SITE(131401), t203756, uint32_t(3)); }); });
for (Walk t203758(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t203758.next();) { Value y_87285 = t203758.now();
{
(void)({ const Value t203759 = P14_87282; ({ const Value t203760[] = {({ const Value t203761[] = {glue({TX(10489), y_87285, TX(10490), add(y_87285, Value(1.4)), TX(9205), Value((81.2 - ((num(y_87285) - 60.0) * 0.09))), TX(1), add(y_87285, Value(1.4)), TX(9205), Value((81.3 - ((num(y_87285) - 60.0) * 0.09))), TX(1), y_87285, TX(1396)})}; call(G.shut_3781, undefined, t203761, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t203759, NM(96), SITE(131402), t203760, uint32_t(2)); }); });
(void)({ const Value t203762 = P14_87282; ({ const Value t203763[] = {({ const Value t203764[] = {glue({TX(10489), y_87285, TX(10490), add(y_87285, Value(1.4)), TX(9205), Value((81.2 - ((num(y_87285) - 60.0) * 0.09))), TX(1), add(y_87285, Value(1.4)), TX(9205), Value((81.3 - ((num(y_87285) - 60.0) * 0.09))), TX(1), y_87285, TX(1396)})}; call(G.shut_3781, undefined, t203764, uint32_t(1)); }), y_87285, add(y_87285, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t203762, NM(1805), SITE(131403), t203763, uint32_t(4)); }); });
}
}
(void)({ const Value t203765 = P14_87282; ({ const Value t203766[] = {({ const Value t203767[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3784, undefined, t203767, uint32_t(4)); }), TX(1424)}; invoke(t203765, NM(96), SITE(131404), t203766, uint32_t(2)); }); });
(void)({ const Value t203768 = P14_87282; ({ const Value t203769[] = {({ const Value t203770[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3784, undefined, t203770, uint32_t(4)); }), TX(1424)}; invoke(t203768, NM(96), SITE(131405), t203769, uint32_t(2)); }); });
(void)({ const Value t203771 = P14_87282; ({ const Value t203772[] = {({ const Value t203773[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_3784, undefined, t203773, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1766)})})}; invoke(t203771, NM(236), SITE(131406), t203772, uint32_t(4)); }); });
(void)({ const Value t203774 = P14_87282; ({ const Value t203775[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t203774, NM(573), SITE(131407), t203775, uint32_t(4)); }); });
(void)({ const Value t203776 = P14_87282; ({ const Value t203777[] = {({ const Value t203778[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3783, undefined, t203778, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t203776, NM(181), SITE(131408), t203777, uint32_t(3)); }); });
(void)({ const Value t203779 = P14_87282; ({ const Value t203780[] = {({ const Value t203781[] = {TX(10491)}; call(G.half2_3779, undefined, t203781, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(0.85), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203779, NM(236), SITE(131409), t203780, uint32_t(4)); }); });
(void)({ const Value t203782 = P14_87282; ({ const Value t203783[] = {({ const Value t203784[] = {TX(10492)}; call(G.arch2_3780, undefined, t203784, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t203782, NM(183), SITE(131410), t203783, uint32_t(4)); }); });
for (Walk t203785(listed({Value(55.4), Value(52.0), Value(48.6)})); t203785.next();) { Value y_87286 = t203785.now();
(void)({ const Value t203786 = P14_87282; ({ const Value t203787[] = {({ const Value t203788[] = {glue({TX(9426), y_87286, TX(10493), y_87286, TX(10494), Value((num(y_87286) - 1.0))})}; call(G.arch2_3780, undefined, t203788, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203786, NM(183), SITE(131411), t203787, uint32_t(4)); }); });
}
(void)({ const Value t203789 = P14_87282; ({ const Value t203790[] = {({ const Value t203791[] = {TX(10495)}; call(G.arch2_3780, undefined, t203791, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.25)}; invoke(t203789, NM(183), SITE(131412), t203790, uint32_t(4)); }); });
(void)({ const Value t203792 = P14_87282; ({ const Value t203793[] = {({ const Value t203794[] = {TX(10496)}; call(G.arch2_3780, undefined, t203794, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203792, NM(183), SITE(131413), t203793, uint32_t(4)); }); });
(void)({ const Value t203795 = P14_87282; ({ const Value t203796[] = {({ const Value t203797[] = {TX(10497)}; call(G.half2_3779, undefined, t203797, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.18)})})}; invoke(t203795, NM(236), SITE(131414), t203796, uint32_t(4)); }); });
(void)({ const Value t203798 = P14_87282; ({ const Value t203799[] = {({ const Value t203800[] = {TX(10498)}; call(G.run4_3782, undefined, t203800, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203798, NM(1804), SITE(131415), t203799, uint32_t(4)); }); });
return undefined;
}
// dash 123428
Value w14882(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87489 = c[0]; 
(void)({ const Value t206198 = P14_87489; ({ const Value t206199[] = {({ const Value t206200[] = {TX(10935)}; call(G.run4_3782, undefined, t206200, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t206198, NM(1804), SITE(132210), t206199, uint32_t(4)); }); });
Value h4_87490 = ({ const Value t206201[] = {TX(10936)}; call(G.shut_3781, undefined, t206201, uint32_t(1)); });
(void)({ const Value t206202 = P14_87489; ({ const Value t206203[] = {h4_87490, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t206202, NM(181), SITE(132211), t206203, uint32_t(2)); }); });
(void)({ const Value t206204 = P14_87489; ({ const Value t206205[] = {h4_87490, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t206204, NM(236), SITE(132212), t206205, uint32_t(4)); }); });
(void)({ const Value t206206 = P14_87489; ({ const Value t206207[] = {h4_87490, Value(0.5), TX(1424), Value(0.8)}; invoke(t206206, NM(183), SITE(132213), t206207, uint32_t(4)); }); });
(void)({ const Value t206208 = P14_87489; ({ const Value t206209[] = {({ const Value t206210[] = {TX(10937)}; call(G.shut_3781, undefined, t206210, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t206208, NM(181), SITE(132214), t206209, uint32_t(2)); }); });
Value y_87491 = ({ const Value t206211[] = {TX(10938)}; call(G.half2_3779, undefined, t206211, uint32_t(1)); });
(void)({ const Value t206212 = P14_87489; ({ const Value t206213[] = {y_87491, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t206212, NM(181), SITE(132215), t206213, uint32_t(2)); }); });
(void)({ const Value t206214 = P14_87489; ({ const Value t206215[] = {y_87491, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t206214, NM(236), SITE(132216), t206215, uint32_t(4)); }); });
(void)({ const Value t206216 = P14_87489; ({ const Value t206217[] = {y_87491, Value(0.4), TX(1424), Value(0.8)}; invoke(t206216, NM(183), SITE(132217), t206217, uint32_t(4)); }); });
(void)({ const Value t206218 = P14_87489; ({ const Value t206219[] = {({ const Value t206220[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3783, undefined, t206220, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t206218, NM(96), SITE(132218), t206219, uint32_t(2)); }); });
(void)({ const Value t206221 = P14_87489; ({ const Value t206222[] = {({ const Value t206223[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3783, undefined, t206223, uint32_t(3)); }), TX(45)}; invoke(t206221, NM(96), SITE(132219), t206222, uint32_t(2)); }); });
(void)({ const Value t206224 = P14_87489; ({ const Value t206225[] = {({ const Value t206226[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3783, undefined, t206226, uint32_t(3)); }), TX(2531)}; invoke(t206224, NM(181), SITE(132220), t206225, uint32_t(2)); }); });
(void)({ const Value t206227 = P14_87489; ({ const Value t206228[] = {({ const Value t206229[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3783, undefined, t206229, uint32_t(3)); }), TX(1424)}; invoke(t206227, NM(181), SITE(132221), t206228, uint32_t(2)); }); });
(void)({ const Value t206230 = P14_87489; ({ const Value t206231[] = {({ const Value t206232[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_3784, undefined, t206232, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t206230, NM(96), SITE(132222), t206231, uint32_t(2)); }); });
Value t_87492 = ({ const Value t206233[] = {TX(10939)}; call(G.half2_3779, undefined, t206233, uint32_t(1)); });
(void)({ const Value t206234 = P14_87489; ({ const Value t206235[] = {t_87492}; invoke(t206234, NM(181), SITE(132223), t206235, uint32_t(1)); }); });
(void)({ const Value t206236 = P14_87489; ({ const Value t206237[] = {t_87492, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206236, NM(236), SITE(132224), t206237, uint32_t(4)); }); });
(void)({ const Value t206238 = P14_87489; ({ const Value t206239[] = {t_87492, Value(0.45), TX(2505), Value(0.7)}; invoke(t206238, NM(183), SITE(132225), t206239, uint32_t(4)); }); });
return undefined;
}
// draw 123702
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87614 = c[0]; 
Value o_87615 = ({ const Value t206599[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t206599, uint32_t(3)); });
(void)({ const Value t206600 = P14_87614; ({ const Value t206601[] = {o_87615, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t206600, NM(183), SITE(132361), t206601, uint32_t(4)); }); });
(void)({ const Value t206602 = P14_87614; ({ const Value t206603[] = {({ const Value t206604[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3832, undefined, t206604, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t206602, NM(183), SITE(132362), t206603, uint32_t(4)); }); });
(void)({ const Value t206605 = P14_87614; ({ const Value t206606[] = {({ const Value t206607[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3832, undefined, t206607, uint32_t(3)); }), Value(0.3), TX(45), Value(0.7)}; invoke(t206605, NM(183), SITE(132363), t206606, uint32_t(4)); }); });
(void)({ const Value t206608 = P14_87614; ({ const Value t206609[] = {TX(11001), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t206608, NM(96), SITE(132364), t206609, uint32_t(2)); }); });
(void)({ const Value t206610 = P14_87614; ({ const Value t206611[] = {TX(11002), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t206610, NM(181), SITE(132365), t206611, uint32_t(2)); }); });
Value H6_87616 = TX(11003);
(void)({ const Value t206612 = P14_87614; ({ const Value t206613[] = {H6_87616, TX(2510)}; invoke(t206612, NM(181), SITE(132366), t206613, uint32_t(2)); }); });
(void)({ const Value t206614 = P14_87614; ({ const Value t206615[] = {H6_87616, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t206614, NM(236), SITE(132367), t206615, uint32_t(4)); }); });
(void)({ const Value t206616 = P14_87614; ({ const Value t206617[] = {H6_87616, Value(0.4), TX(1424), Value(0.8)}; invoke(t206616, NM(183), SITE(132368), t206617, uint32_t(4)); }); });
(void)({ const Value t206618 = P14_87614; ({ const Value t206619[] = {({ const Value t206620[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_3833, undefined, t206620, uint32_t(5)); }), TX(45)}; invoke(t206618, NM(181), SITE(132369), t206619, uint32_t(2)); }); });
return undefined;
}
// front 123943
Value w14911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87651 = c[0]; 
Value D9_87652 = ({ const Value t206976[] = {G.F19_3845}; call(G.sym_3830, undefined, t206976, uint32_t(1)); });
(void)({ const Value t206977 = P14_87651; ({ const Value t206978[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t206977, NM(539), SITE(132521), t206978, uint32_t(3)); }); });
(void)({ const Value t206979 = P14_87651; ({ const Value t206980[] = {D9_87652}; invoke(t206979, NM(181), SITE(132522), t206980, uint32_t(1)); }); });
(void)({ const Value t206981[] = {P14_87651, D9_87652, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3834, undefined, t206981, uint32_t(5)); });
Value W8_87653 = TX(11094);
(void)({ const Value t206982[] = {P14_87651, W8_87653, TX(11095), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t206982, uint32_t(6)); });
(void)({ const Value t206983 = P14_87651; ({ const Value t206984[] = {({ const Value t206985[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3833, undefined, t206985, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206983, NM(181), SITE(132523), t206984, uint32_t(3)); }); });
(void)({ const Value t206986 = P14_87651; ({ const Value t206987[] = {TX(11096), Value(0.9), TX(1424), Value(1.0)}; invoke(t206986, NM(183), SITE(132524), t206987, uint32_t(4)); }); });
(void)({ const Value t206988 = P14_87651; ({ const Value t206989[] = {TX(11097), Value(0.9), TX(1424), Value(1.0)}; invoke(t206988, NM(183), SITE(132525), t206989, uint32_t(4)); }); });
Value N8_87654 = TX(11098);
(void)({ const Value t206990 = P14_87651; ({ const Value t206991[] = {N8_87654, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t206990, NM(236), SITE(132526), t206991, uint32_t(4)); }); });
(void)({ const Value t206992 = P14_87651; ({ const Value t206993[] = {TX(11099), Value(0.5), TX(2505), Value(0.8)}; invoke(t206992, NM(1804), SITE(132527), t206993, uint32_t(4)); }); });
(void)({ const Value t206994 = P14_87651; ({ const Value t206995[] = {TX(11100), Value(1.6), TX(1416), Value(0.3)}; invoke(t206994, NM(1804), SITE(132528), t206995, uint32_t(4)); }); });
Value G16_87655 = TX(11101);
(void)({ const Value t206996 = P14_87651; ({ const Value t206997[] = {G16_87655, TX(1424)}; invoke(t206996, NM(181), SITE(132529), t206997, uint32_t(2)); }); });
for (Walk t206998(listed({Value(65.8), Value(69.2)})); t206998.next();) { Value y_87661 = t206998.now();
{
(void)({ const Value t206999 = P14_87651; ({ const Value t207000[] = {glue({TX(11102), Value((num(y_87661) - 0.75)), TX(11103)})}; invoke(t206999, NM(181), SITE(132530), t207000, uint32_t(1)); }); });
(void)({ const Value t207001 = P14_87651; ({ const Value t207002[] = {glue({TX(11102), add(y_87661, Value(0.6)), TX(11104)}), Value(0.4), TX(1355), Value(0.6)}; invoke(t207001, NM(183), SITE(132531), t207002, uint32_t(4)); }); });
}
}
(void)({ const Value t207003 = P14_87651; ({ const Value t207004[] = {G16_87655, Value(0.5), TX(2505), Value(0.8)}; invoke(t207003, NM(183), SITE(132532), t207004, uint32_t(4)); }); });
(void)({ const Value t207005 = P14_87651; ({ const Value t207006[] = {({ const Value t207007[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3832, undefined, t207007, uint32_t(3)); }), TX(1446)}; invoke(t207005, NM(181), SITE(132533), t207006, uint32_t(2)); }); });
(void)({ const Value t207008 = P14_87651; ({ const Value t207009[] = {({ const Value t207010[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3832, undefined, t207010, uint32_t(3)); }), TX(2532), Value(0.9)}; invoke(t207008, NM(181), SITE(132534), t207009, uint32_t(3)); }); });
(void)({ const Value t207011 = P14_87651; ({ const Value t207012[] = {({ const Value t207013[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3832, undefined, t207013, uint32_t(3)); }), TX(1424), Value(0.75)}; invoke(t207011, NM(181), SITE(132535), t207012, uint32_t(3)); }); });
Value L3_87656 = TX(11105);
(void)({ const Value t207014 = P14_87651; ({ const Value t207015[] = {L3_87656, TX(1424)}; invoke(t207014, NM(96), SITE(132536), t207015, uint32_t(2)); }); });
(void)({ const Value t207016 = P14_87651; ({ const Value t207017[] = {TX(11106), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t207016, NM(96), SITE(132537), t207017, uint32_t(2)); }); });
(void)({ const Value t207018 = P14_87651; ({ const Value t207019[] = {({ const Value t207020[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3832, undefined, t207020, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207018, NM(96), SITE(132538), t207019, uint32_t(2)); }); });
(void)({ const Value t207021 = P14_87651; ({ const Value t207022[] = {TX(180), ({ const Value t207023[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3832, undefined, t207023, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t207021, NM(257), SITE(132539), t207022, uint32_t(3)); }); });
(void)({ const Value t207024 = P14_87651; ({ const Value t207025[] = {({ const Value t207026[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3832, undefined, t207026, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207024, NM(96), SITE(132540), t207025, uint32_t(2)); }); });
(void)({ const Value t207027 = P14_87651; ({ const Value t207028[] = {TX(8815), ({ const Value t207029[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3832, undefined, t207029, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t207027, NM(257), SITE(132541), t207028, uint32_t(3)); }); });
(void)({ const Value t207030 = P14_87651; ({ const Value t207031[] = {TX(1857), ({ const Value t207032[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3832, undefined, t207032, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t207030, NM(257), SITE(132542), t207031, uint32_t(3)); }); });
(void)({ const Value t207033 = P14_87651; ({ const Value t207034[] = {({ const Value t207035[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3832, undefined, t207035, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t207033, NM(96), SITE(132543), t207034, uint32_t(3)); }); });
(void)({ const Value t207036 = P14_87651; ({ const Value t207037[] = {TX(11107), Value(0.3), TX(2532), Value(0.6)}; invoke(t207036, NM(1804), SITE(132544), t207037, uint32_t(4)); }); });
(void)({ const Value t207038 = P14_87651; ({ const Value t207039[] = {L3_87656, Value(0.5), TX(2505), Value(0.8)}; invoke(t207038, NM(1804), SITE(132545), t207039, uint32_t(4)); }); });
Value S37_87657 = TX(11108);
(void)({ const Value t207040 = P14_87651; ({ const Value t207041[] = {S37_87657, TX(2510)}; invoke(t207040, NM(181), SITE(132546), t207041, uint32_t(2)); }); });
(void)({ const Value t207042 = P14_87651; ({ const Value t207043[] = {S37_87657, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t207042, NM(236), SITE(132547), t207043, uint32_t(4)); }); });
(void)({ const Value t207044 = P14_87651; ({ const Value t207045[] = {S37_87657, Value(0.4), TX(2505), Value(0.8)}; invoke(t207044, NM(183), SITE(132548), t207045, uint32_t(4)); }); });
(void)({ const Value t207046 = P14_87651; ({ const Value t207047[] = {TX(11109), Value(0.4), TX(2505), Value(0.35)}; invoke(t207046, NM(183), SITE(132549), t207047, uint32_t(4)); }); });
Value A3_87658 = TX(11110); Value C5_87659 = TX(11111);
(void)({ const Value t207048 = P14_87651; ({ const Value t207049[] = {A3_87658, TX(1424)}; invoke(t207048, NM(181), SITE(132550), t207049, uint32_t(2)); }); });
(void)({ const Value t207050 = P14_87651; ({ const Value t207051[] = {C5_87659, TX(1424)}; invoke(t207050, NM(96), SITE(132551), t207051, uint32_t(2)); }); });
for (Walk t207052(listed({Value(30.4), Value(33.4), Value(36.4)})); t207052.next();) { Value y_87662 = t207052.now();
{
(void)({ const Value t207053 = P14_87651; ({ const Value t207054[] = {glue({TX(11112), y_87662, TX(11113)}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207053, NM(183), SITE(132552), t207054, uint32_t(4)); }); });
(void)({ const Value t207055 = P14_87651; ({ const Value t207056[] = {glue({TX(11114), y_87662, TX(11115), y_87662}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207055, NM(1804), SITE(132553), t207056, uint32_t(4)); }); });
}
}
(void)({ const Value t207057 = P14_87651; ({ const Value t207058[] = {A3_87658, Value(0.45), TX(2505), Value(0.7)}; invoke(t207057, NM(183), SITE(132554), t207058, uint32_t(4)); }); });
(void)({ const Value t207059 = P14_87651; ({ const Value t207060[] = {C5_87659, Value(0.45), TX(2505), Value(0.7)}; invoke(t207059, NM(1804), SITE(132555), t207060, uint32_t(4)); }); });
(void)({ const Value t207061 = P14_87651; ({ const Value t207062[] = {({ const Value t207063[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t207063, uint32_t(5)); }), TX(1424)}; invoke(t207061, NM(181), SITE(132556), t207062, uint32_t(2)); }); });
(void)({ const Value t207064 = P14_87651; ({ const Value t207065[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t207064, NM(573), SITE(132557), t207065, uint32_t(4)); }); });
Value U2_87660 = ({ const Value t207066[] = {TX(11116)}; call(G.sym_3830, undefined, t207066, uint32_t(1)); });
(void)({ const Value t207067 = P14_87651; ({ const Value t207068[] = {U2_87660, TX(2510)}; invoke(t207067, NM(181), SITE(132558), t207068, uint32_t(2)); }); });
(void)({ const Value t207069 = P14_87651; ({ const Value t207070[] = {U2_87660, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t207069, NM(236), SITE(132559), t207070, uint32_t(4)); }); });
(void)({ const Value t207071 = P14_87651; ({ const Value t207072[] = {TX(11117), TX(1424)}; invoke(t207071, NM(181), SITE(132560), t207072, uint32_t(2)); }); });
(void)({ const Value t207073 = P14_87651; ({ const Value t207074[] = {TX(11118), Value(0.4), TX(2505), Value(0.5)}; invoke(t207073, NM(1804), SITE(132561), t207074, uint32_t(4)); }); });
return undefined;
}
// dash 124794
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87817 = c[0]; 
(void)({ const Value t208439 = P14_87817; ({ const Value t208440[] = {TX(11434), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t208439, NM(181), SITE(133110), t208440, uint32_t(2)); }); });
(void)({ const Value t208441 = P14_87817; ({ const Value t208442[] = {TX(11435), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t208441, NM(236), SITE(133111), t208442, uint32_t(4)); }); });
Value H6_87818 = TX(11436);
(void)({ const Value t208443 = P14_87817; ({ const Value t208444[] = {H6_87818, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t208443, NM(181), SITE(133112), t208444, uint32_t(2)); }); });
(void)({ const Value t208445 = P14_87817; ({ const Value t208446[] = {H6_87818, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t208445, NM(236), SITE(133113), t208446, uint32_t(4)); }); });
(void)({ const Value t208447 = P14_87817; ({ const Value t208448[] = {H6_87818, Value(0.4), TX(1424), Value(0.7)}; invoke(t208447, NM(183), SITE(133114), t208448, uint32_t(4)); }); });
(void)({ const Value t208449 = P14_87817; ({ const Value t208450[] = {TX(11437), TX(1424)}; invoke(t208449, NM(181), SITE(133115), t208450, uint32_t(2)); }); });
(void)({ const Value t208451 = P14_87817; ({ const Value t208452[] = {TX(11438), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t208451, NM(183), SITE(133116), t208452, uint32_t(4)); }); });
(void)({ const Value t208453 = P14_87817; ({ const Value t208454[] = {({ const Value t208455[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3832, undefined, t208455, uint32_t(3)); }), TX(45)}; invoke(t208453, NM(181), SITE(133117), t208454, uint32_t(2)); }); });
(void)({ const Value t208456 = P14_87817; ({ const Value t208457[] = {({ const Value t208458[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3832, undefined, t208458, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t208456, NM(183), SITE(133118), t208457, uint32_t(4)); }); });
for (Walk t208459(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t208459.next();) { const Value t208460 = listOf(t208459.now()); Value x_87819 = element(t208460, 0.0); Value y_87820 = element(t208460, 1.0); Value r_87821 = element(t208460, 2.0);
{
(void)({ const Value t208461 = P14_87817; ({ const Value t208462[] = {({ const Value t208463[] = {x_87819, y_87820, r_87821}; call(G.ell_3832, undefined, t208463, uint32_t(3)); }), TX(1424)}; invoke(t208461, NM(181), SITE(133119), t208462, uint32_t(2)); }); });
(void)({ const Value t208464 = P14_87817; ({ const Value t208465[] = {({ const Value t208466[] = {x_87819, y_87820, r_87821}; call(G.ell_3832, undefined, t208466, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.8)}; invoke(t208464, NM(183), SITE(133120), t208465, uint32_t(4)); }); });
(void)({ const Value t208467 = P14_87817; ({ const Value t208468[] = {glue({TX(1643), x_87819, TX(1), y_87820, TX(2507), Value((num(r_87821) - 0.5))}), Value(0.4), TX(2549), Value(0.7)}; invoke(t208467, NM(183), SITE(133121), t208468, uint32_t(4)); }); });
}
}
for (Walk t208469(listed({Value((-19.4)), Value((-21.4))})); t208469.next();) { Value y_87822 = t208469.now();
(void)({ const Value t208470 = P14_87817; ({ const Value t208471[] = {({ const Value t208472[] = {Value((-24.0)), y_87822, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_3833, undefined, t208472, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208470, NM(181), SITE(133122), t208471, uint32_t(3)); }); });
}
(void)({ const Value t208473[] = {P14_87817, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3859, undefined, t208473, uint32_t(6)); });
(void)({ const Value t208474 = P14_87817; ({ const Value t208475[] = {TX(11439), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t208474, NM(181), SITE(133123), t208475, uint32_t(2)); }); });
(void)({ const Value t208476 = P14_87817; ({ const Value t208477[] = {TX(11440), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t208476, NM(183), SITE(133124), t208477, uint32_t(4)); }); });
(void)({ const Value t208478[] = {P14_87817, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3859, undefined, t208478, uint32_t(6)); });
(void)({ const Value t208479[] = {P14_87817, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3859, undefined, t208479, uint32_t(6)); });
(void)({ const Value t208480 = P14_87817; ({ const Value t208481[] = {({ const Value t208482[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_3833, undefined, t208482, uint32_t(5)); }), TX(1424)}; invoke(t208480, NM(181), SITE(133125), t208481, uint32_t(2)); }); });
(void)({ const Value t208483 = P14_87817; ({ const Value t208484[] = {TX(11441), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t208483, NM(183), SITE(133126), t208484, uint32_t(4)); }); });
(void)({ const Value t208485 = P14_87817; ({ const Value t208486[] = {TX(11442), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t208485, NM(183), SITE(133127), t208486, uint32_t(4)); }); });
for (Walk t208487(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t208487.next();) { Value x_87823 = t208487.now();
(void)({ const Value t208488 = P14_87817; ({ const Value t208489[] = {({ const Value t208490[] = {x_87823, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_3833, undefined, t208490, uint32_t(5)); }), TX(2510)}; invoke(t208488, NM(181), SITE(133128), t208489, uint32_t(2)); }); });
}
(void)({ const Value t208491 = P14_87817; ({ const Value t208492[] = {({ const Value t208493[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3833, undefined, t208493, uint32_t(5)); }), TX(1424)}; invoke(t208491, NM(181), SITE(133129), t208492, uint32_t(2)); }); });
(void)({ const Value t208494 = P14_87817; ({ const Value t208495[] = {({ const Value t208496[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3833, undefined, t208496, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t208494, NM(181), SITE(133130), t208495, uint32_t(3)); }); });
for (Walk t208497(listed({Value(36.0), Value(58.0)})); t208497.next();) { Value x_87824 = t208497.now();
(void)({ const Value t208498 = P14_87817; ({ const Value t208499[] = {({ const Value t208500[] = {x_87824, Value((-45.0)), Value(1.8)}; call(G.ell_3832, undefined, t208500, uint32_t(3)); }), TX(2510)}; invoke(t208498, NM(181), SITE(133131), t208499, uint32_t(2)); }); });
}
for (Walk t208501(listed({Value(36.0), Value(58.0)})); t208501.next();) { Value x_87825 = t208501.now();
(void)({ const Value t208502 = P14_87817; ({ const Value t208503[] = {({ const Value t208504[] = {x_87825, Value((-45.0)), Value(1.8)}; call(G.ell_3832, undefined, t208504, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.8)}; invoke(t208502, NM(183), SITE(133132), t208503, uint32_t(4)); }); });
}
(void)({ const Value t208505 = P14_87817; ({ const Value t208506[] = {({ const Value t208507[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3833, undefined, t208507, uint32_t(5)); }), TX(1424)}; invoke(t208505, NM(181), SITE(133133), t208506, uint32_t(2)); }); });
(void)({ const Value t208508 = P14_87817; ({ const Value t208509[] = {TX(11443), Value(0.6), TX(2532), Value(0.8)}; invoke(t208508, NM(183), SITE(133134), t208509, uint32_t(4)); }); });
(void)({ const Value t208510 = P14_87817; ({ const Value t208511[] = {TX(11444), Value(0.5), TX(1424), Value(0.6)}; invoke(t208510, NM(183), SITE(133135), t208511, uint32_t(4)); }); });
(void)({ const Value t208512[] = {P14_87817, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3838, undefined, t208512, uint32_t(5)); });
return undefined;
}
// rr 125057
Value w14960(const Call& c) { (void)c;     Value x_87924 = c[0]; Value y_87925 = c[1]; Value w_87926 = c[2]; Value h4_87927 = c[3]; Value t208894 = c[4]; if (t208894.undef()) t208894 = Value(1.0); Value r_87928 = t208894; 
return glue({TX(1643), add(x_87924, r_87928), TX(1), y_87925, TX(2502), Value((num(add(x_87924, w_87926)) - num(r_87928))), TX(1), y_87925, TX(8817), add(x_87924, w_87926), TX(1), y_87925, TX(197), add(x_87924, w_87926), TX(1), add(y_87925, r_87928), TX(2502), add(x_87924, w_87926), TX(1), Value((num(add(y_87925, h4_87927)) - num(r_87928))), TX(8817), add(x_87924, w_87926), TX(1), add(y_87925, h4_87927), TX(197), Value((num(add(x_87924, w_87926)) - num(r_87928))), TX(1), add(y_87925, h4_87927), TX(2502), add(x_87924, r_87928), TX(1), add(y_87925, h4_87927), TX(8817), x_87924, TX(1), add(y_87925, h4_87927), TX(197), x_87924, TX(1), Value((num(add(y_87925, h4_87927)) - num(r_87928))), TX(2502), x_87924, TX(1), add(y_87925, r_87928), TX(8817), x_87924, TX(1), y_87925, TX(197), add(x_87924, r_87928), TX(1), y_87925, TX(2503)});
}
// heat 126814
Value w15036(const Call& c) { (void)c;     Value t_88356 = c[0]; 
return Value(less(({ const Value t211960 = get(t_88356, NM(2514), SITE(134481)); truthy(t211960) ? t211960 : Value(0.0); }), Value(108.0), 1));
}
// bonnet 127034
Value w15053(const Call& c) { (void)c;     Value P14_88454 = c[0]; 
Value N8_88455 = TX(12168);
(void)({ const Value t212242 = P14_88454; ({ const Value t212243[] = {N8_88455, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212242, NM(236), SITE(134593), t212243, uint32_t(4)); }); });
(void)({ const Value t212244 = P14_88454; ({ const Value t212245[] = {TX(12169), Value(0.4), TX(2505), Value(0.6)}; invoke(t212244, NM(183), SITE(134594), t212245, uint32_t(4)); }); });
(void)({ const Value t212246 = P14_88454; ({ const Value t212247[] = {TX(12170), Value(0.9), TX(1416), Value(0.3)}; invoke(t212246, NM(183), SITE(134595), t212247, uint32_t(4)); }); });
(void)({ const Value t212248 = P14_88454; ({ const Value t212249[] = {TX(12171), Value(0.4), TX(2505), Value(0.4)}; invoke(t212248, NM(183), SITE(134596), t212249, uint32_t(4)); }); });
for (Walk t212250(listed({Value(6.0), Value(46.0)})); t212250.next();) { Value x_88456 = t212250.now();
(void)({ const Value t212251 = P14_88454; ({ const Value t212252[] = {glue({TX(1643), Value((num(x_88456) - 6.0)), TX(12172), add(x_88456, Value(6.0)), TX(12172), add(x_88456, Value(7.0)), TX(12173), Value((num(x_88456) - 7.0)), TX(12174)}), TX(1424), Value(0.55)}; invoke(t212251, NM(181), SITE(134597), t212252, uint32_t(3)); }); });
}
(void)({ const Value t212253 = P14_88454; ({ const Value t212254[] = {TX(12175), Value(0.8), TX(2549), Value(0.9)}; invoke(t212253, NM(183), SITE(134598), t212254, uint32_t(4)); }); });
return undefined;
}
// bonnet 127940
Value w15079(const Call& c) { (void)c;     Value P14_88694 = c[0]; 
Value N8_88695 = TX(12500);
(void)({ const Value t213864 = P14_88694; ({ const Value t213865[] = {N8_88695, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213864, NM(236), SITE(135233), t213865, uint32_t(4)); }); });
(void)({ const Value t213866 = P14_88694; ({ const Value t213867[] = {TX(12501), Value(0.4), TX(2505), Value(0.6)}; invoke(t213866, NM(183), SITE(135234), t213867, uint32_t(4)); }); });
(void)({ const Value t213868 = P14_88694; ({ const Value t213869[] = {TX(12502), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213868, NM(236), SITE(135235), t213869, uint32_t(4)); }); });
(void)({ const Value t213870 = P14_88694; ({ const Value t213871[] = {TX(12503), Value(0.5), TX(1416), Value(0.5)}; invoke(t213870, NM(183), SITE(135236), t213871, uint32_t(4)); }); });
(void)({ const Value t213872 = P14_88694; ({ const Value t213873[] = {TX(12504), TX(1424), Value(0.85)}; invoke(t213872, NM(181), SITE(135237), t213873, uint32_t(3)); }); });
(void)({ const Value t213874 = P14_88694; ({ const Value t213875[] = {TX(12505), Value(1.0), TX(1424), Value(0.95)}; invoke(t213874, NM(183), SITE(135238), t213875, uint32_t(4)); }); });
return undefined;
}
// function 129783
Value w15149(const Call& c) { (void)c;   const Value h4_89132 = c.fn->held_()[0];  Value n3_89133 = c[0]; 
return ({ const Value t217408[] = {({ const Value t217409 = h4_89132; ({ const Value t217410[] = {n3_89133, add(n3_89133, Value(2.0))}; invoke(t217409, NM(211), SITE(136477), t217410, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(136476)), undefined, t217408, uint32_t(2)); });
}
// function 130777
Value w15227(const Call& c) { (void)c;   const Value X_89605 = c.fn->held_()[0]; const Value L3_89604 = c.fn->held_()[1];  const Value t219227 = listOf(c[0]); Value x_89613 = element(t219227, 0.0); Value d_89614 = element(t219227, 1.0); 
return listed({Value(Jmin(num(x_89613), (num(({ const Value t219228[] = {Value((num(L3_89604) - num(d_89614)))}; call(X_89605, undefined, t219228, uint32_t(1)); })) * 0.97))), Value((num(L3_89604) - num(d_89614)))});
}
// draw 130892
Value w15242(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89697 = c[0]; Value L3_89698 = c[1]; Value X_89699 = c[2]; 
const Value t219407 = listOf(({ const Value t219406[] = {P14_89697, L3_89698, X_89699, made(SHAPE(2086), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3953, undefined, t219406, uint32_t(4)); })); Value x_89700 = element(t219407, 0.0); Value y_89701 = element(t219407, 1.0); double a2_89702 = (num(x_89700) * 0.66); double b_89703 = (num(x_89700) * 0.52);
(void)({ const Value t219408[] = {P14_89697, ({ const Value t219409[] = {Value(a2_89702), Value(0.0), Value(b_89703), Value((num(y_89701) - 3.0))}; call(G.between4_3964, undefined, t219409, uint32_t(4)); }), Value(0.0), y_89701, Value(0.11)}; call(G.raise_3956, undefined, t219408, uint32_t(5)); });
(void)({ const Value t219410[] = {P14_89697, ({ const Value t219411[] = {Value(a2_89702), Value(0.0), Value(b_89703), Value((num(y_89701) - 3.0))}; call(G.two5_3962, undefined, t219411, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t219410, uint32_t(4)); });
(void)({ const Value t219412[] = {P14_89697, ({ const Value t219413[] = {Value((a2_89702 + 2.4)), Value(0.0), Value((b_89703 + 2.4)), Value((num(y_89701) - 3.0))}; call(G.two5_3962, undefined, t219413, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim10_3952, undefined, t219412, uint32_t(4)); });
(void)({ const Value t219414[] = {P14_89697, Value(a2_89702), Value(b_89703), Value(0.0), Value((num(y_89701) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3950, undefined, t219414, uint32_t(7)); });
(void)({ const Value t219415[] = {P14_89697, Value(0.0), Value(5.0), Value(12.0), Value((num(x_89700) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3958, undefined, t219415, uint32_t(7)); });
(void)({ const Value t219416[] = {P14_89697, Value(0.0), Value((num(y_89701) * 0.62)), Value((num(y_89701) * 0.82)), Value((num(x_89700) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3958, undefined, t219416, uint32_t(7)); });
(void)({ const Value t219417[] = {P14_89697, Value((num(x_89700) * 0.76)), Value((num(y_89701) * 0.72)), Value((num(y_89701) * 0.84)), Value((num(x_89700) * 0.1)), Value(4.0)}; call(G.slits_3958, undefined, t219417, uint32_t(6)); });
(void)({ const Value t219418[] = {P14_89697, Value((num(x_89700) * 0.3)), Value(2.6)}; call(G.jets_3961, undefined, t219418, uint32_t(3)); });
return undefined;
}
// key7 131041
Value f15262(Value p_89767) { 
return ({ const Value t219537 = ({ const Value t219535 = p_89767; ({ const Value t219536[] = {Value(function(w15263, "", 1, {}, 2))}; invoke(t219535, NM(16), SITE(137101), t219536, uint32_t(1)); }); }); invoke(t219537, NM(17), SITE(137102), nullptr, uint32_t(0)); });
}
// function 131045
Value w15264(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89770 = c.fn->held_()[0];  Value q2_89773 = c[0]; 
return Value(less(({ const Value t219538[] = {q2_89773, n3_89770}; call(G.dot2_3974, undefined, t219538, uint32_t(2)); }), Value(0.98), 0));
}
// function 131084
Value w15281(const Call& c) { (void)c;   const double a2_89835 = num(c.fn->held_()[0]);  Value v_89836 = c[0]; 
return Value((num(v_89836) * std::cos(a2_89835)));
}
// full 131764
Value w15361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90130 = c[0]; Value t220391 = c[1]; if (t220391.undef()) t220391 = Value(1500.0); Value far7_90131 = t220391; 
double b_90132 = (less(far7_90131, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_90133 = std::floor(((num(s2_90130) - b_90132) / 100.0));
for (; ({ double t220393 = k_90133; (t220393 < std::floor((num(add(s2_90130, far7_90131)) / 100.0))); }); (k_90133 = (k_90133 + 1.0))) {
if (!truthy(({ const Value t220394 = get(self, NM(197), SITE(137888)); ({ const Value t220395[] = {Value(k_90133)}; invoke(t220394, NM(57), SITE(137889), t220395, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_90134 = std::floor(((num(s2_90130) - b_90132) / 200.0));
for (; ({ double t220397 = k_90134; (t220397 < std::floor((num(add(s2_90130, far7_90131)) / 200.0))); }); (k_90134 = (k_90134 + 1.0))) {
if (!truthy(({ const Value t220398 = get(self, NM(621), SITE(137890)); ({ const Value t220399[] = {Value(k_90134)}; invoke(t220398, NM(57), SITE(137891), t220399, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t220401; t220401 = element(({ const Value t220402 = get(self, NM(321), SITE(137892)); if (t220402.none()) goto L220400; get(t220402, NM(135), SITE(137893)); }), 0.0); L220400: t220401; })));
}
// one8 132222
Value f15425(Value q2_90432, Value i_90433, Box* was_90430, Value gl_90428, Value O2_90427) { 
if (({ Value t220978 = was_90430->v; !equal(t220978, get(i_90433, NM(122), SITE(138382))); })) {
(void)({ const Value t220979 = gl_90428; ({ const Value t220980[] = {(was_90430->v = get(i_90433, NM(122), SITE(138383)))}; invoke(t220979, NM(919), SITE(138384), t220980, uint32_t(1)); }); });
}
(void)({ const Value t220981 = gl_90428; ({ const Value t220982[] = {TX(2491), ({ const Value t220983[] = {q2_90432}; call(O2_90427, undefined, t220983, uint32_t(1)); })}; invoke(t220981, NM(179), SITE(138385), t220982, uint32_t(2)); }); });
(void)({ const Value t220984 = gl_90428; ({ const Value t220985[] = {get(i_90433, NM(235), SITE(138386))}; invoke(t220984, NM(307), SITE(138387), t220985, uint32_t(1)); }); });
return undefined;
}
// spot6 132379
Value w15442(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_90562 = c.fn->held_()[0]; const Value e_90565 = c.fn->held_()[1];  Value s1_90571 = c[0]; Value o_90572 = c[1]; Value h4_90573 = c[2]; Value r_90574 = c[3]; Value c2_90575 = c[4]; Value a2_90576 = c[5]; 
Value p_90577 = ({ const Value t221317 = self; ({ const Value t221318[] = {s1_90571, o_90572, h4_90573}; invoke(t221317, NM(53), SITE(138606), t221318, uint32_t(3)); }); });
(void)({ const Value t221319 = A3_90562; ({ const Value t221320[] = {listed({({ Value t221321 = element(p_90577, 0.0); add(t221321, element(e_90565, 0.0)); }), ({ Value t221322 = element(p_90577, 1.0); add(t221322, element(e_90565, 1.0)); }), ({ Value t221323 = element(p_90577, 2.0); add(t221323, element(e_90565, 2.0)); })}), r_90574, listed({Value((num(element(c2_90575, 0.0)) / 255.0)), Value((num(element(c2_90575, 1.0)) / 255.0)), Value((num(element(c2_90575, 2.0)) / 255.0))}), a2_90576}; invoke(t221319, NM(826), SITE(138607), t221320, uint32_t(4)); }); });
return undefined;
}
// step 133151
Value w15486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90914 = c[0]; Value K_90915 = c[1]; Value st4_90916 = c[2]; 
Value w_90917 = get(A3_90914, NM(4), SITE(139426)); Value land_90918 = get(K_90915, NM(78), SITE(139427)); Value s2_90919 = get(st4_90916, NM(77), SITE(139428)); Value v_90920 = ({ const Value t222213 = get(st4_90916, NM(167), SITE(139429)); truthy(t222213) ? t222213 : Value(0.0); }); Value time_90921 = ({ const Value t222214 = get(st4_90916, NM(123), SITE(139430)); truthy(t222214) ? t222214 : Value(0.0); }); Value L3_90922 = get(K_90915, NM(171), SITE(139431)); Value here3_90923 = get(K_90915, NM(120), SITE(139432)); Value off3_90924 = ({ const Value t222215 = get(st4_90916, NM(854), SITE(139433)); truthy(t222215) ? t222215 : Value(0.0); }); Value len2_90925 = ({ const Value t222216 = get(st4_90916, NM(58), SITE(139434)); truthy(t222216) ? t222216 : Value(4.5); }); bool xmas_90926 = (less(get(K_90915, NM(333), SITE(139435)), Value(332.0), 1) && less(get(K_90915, NM(333), SITE(139436)), Value(359.0), 0)); Value dt_90927 = ({ const Value t222217[] = {Value((num(time_90921) - num(({ const Value t222218 = get(self, NM(123), SITE(139437)); !t222218.none() ? t222218 : time_90921; })))), Value(0.0), Value(0.1)}; call(G.clamp4_220, undefined, t222217, uint32_t(3)); });
(void)({ const Value t222219 = time_90921; set(self, NM(123), t222219, SITE(139438)); t222219; });
(void)({ const Value t222220 = dt_90927; set(self, NM(2414), t222220, SITE(139439)); t222220; });
Value hit2_90928 = ({ Value t222222; t222222 = ({ const Value t222224 = ({ const Value t222223 = get(land_90918, NM(586), SITE(139440)); if (t222223.none()) goto L222221; get(t222223, NM(978), SITE(139441)); }); if (t222224.none()) goto L222221; get(t222224, NM(1702), SITE(139442)); }); L222221: t222222; });
if (truthy(({ const Value t222226 = ({ const Value t222225 = hit2_90928; !truthy(t222225) ? t222225 : Value(!equal(hit2_90928, get(self, NM(858), SITE(139443)))); }); !truthy(t222226) ? t222226 : Value(!truthy(get(w_90917, NM(92), SITE(139444)))); }))) {
{
(void)({ const Value t222227 = self; const Value t222229 = get(t222227, NM(544), SITE(139445)); const Value t222230 = add(t222229, Value(({ double t222231 = (num(get(hit2_90928, NM(84), SITE(139446))) * 0.045); (t222231 * num(get(hit2_90928, NM(1307), SITE(139447)))); }))); set(t222227, NM(544), t222230, SITE(139448)); t222230; });
(void)({ const Value t222232 = self; const Value t222234 = get(t222232, NM(604), SITE(139449)); const double t222235 = (num(t222234) - (0.016 * num(get(hit2_90928, NM(1307), SITE(139450))))); set(t222232, NM(604), Value(t222235), SITE(139451)); t222235; });
}
}
(void)({ const Value t222236 = hit2_90928; set(self, NM(858), t222236, SITE(139452)); t222236; });
Value race_90929 = ({ const Value t222238 = get(w_90917, NM(92), SITE(139453)); !truthy(t222238) ? t222238 : ({ const Value t222237 = get(st4_90916, NM(92), SITE(139454)); truthy(t222237) ? t222237 : Value(object()); }); }); Value R3_90930 = ({ Value t222240; t222240 = ({ const Value t222241 = race_90929; if (t222241.none()) goto L222239; get(t222241, NM(1756), SITE(139455)); }); L222239: t222240; });
if (truthy(race_90929)) {
{
Value q2_90936 = ({ const Value t222243 = self; Value t222242 = get(t222243, NM(3307), SITE(139456)); if (!truthy(t222242)) { t222242 = made(SHAPE(2145), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t222243, NM(3307), t222242, SITE(139457)); } t222242; });
if (truthy(R3_90930)) {
(void)({ const Value t222244 = global(NM(50), SITE(139458)); ({ const Value t222245[] = {q2_90936, made(SHAPE(2146), {get(R3_90930, NM(56), SITE(139459)), get(R3_90930, NM(1021), SITE(139460)), ({ const Value t222246 = get(R3_90930, NM(535), SITE(139461)); truthy(t222246) ? t222246 : Value(0.0); }), ({ const Value t222247 = get(R3_90930, NM(167), SITE(139462)); truthy(t222247) ? t222247 : Value(0.0); }), ({ double t222255 = ({ Value t222250 = ({ Value t222248 = get(get(w_90917, NM(92), SITE(139463)), NM(77), SITE(139464)); add(t222248, get(R3_90930, NM(1754), SITE(139465))); }); (num(t222250) - (num(lengthOf(({ Value t222249 = G.ART_1313; element(t222249, get(R3_90930, NM(56), SITE(139466))); }), SITE(139467))) / 2.0)); }); add(Value(t222255), ({ const Value t222254 = ({ Value t222252; t222252 = get(({ const Value t222253 = get(R3_90930, NM(1439), SITE(139468)); if (t222253.none()) goto L222251; get(t222253, NM(221), SITE(139469)); }), NM(366), SITE(139470)); L222251: t222252; }); truthy(t222254) ? t222254 : Value(0.0); })); }), get(R3_90930, NM(1439), SITE(139471))})}; invoke(t222244, NM(427), SITE(139472), t222245, uint32_t(2)); }); });
}
if (truthy(({ const Value t222265 = get(q2_90936, NM(3304), SITE(139473)); !truthy(t222265) ? t222265 : Value(({ Value t222264 = get(q2_90936, NM(1200), SITE(139474)); !equal(t222264, ({ Value t222263 = add(({ Value t222257; t222257 = ({ const Value t222258 = R3_90930; if (t222258.none()) goto L222256; get(t222258, NM(56), SITE(139475)); }); L222256: t222257; }), TX(115)); add(t222263, ({ Value t222260; t222260 = ({ const Value t222262 = ({ const Value t222261 = R3_90930; if (t222261.none()) goto L222259; get(t222261, NM(1021), SITE(139476)); }); if (t222262.none()) goto L222259; get(t222262, NM(128), SITE(139477)); }); L222259: t222260; })); })); })); }))) {
(void)({ const Value t222266 = null; set(q2_90936, NM(3304), t222266, SITE(139478)); t222266; });
}
(void)({ const Value t222275 = ({ Value t222274 = add(({ Value t222268; t222268 = ({ const Value t222269 = R3_90930; if (t222269.none()) goto L222267; get(t222269, NM(56), SITE(139479)); }); L222267: t222268; }), TX(115)); add(t222274, ({ Value t222271; t222271 = ({ const Value t222273 = ({ const Value t222272 = R3_90930; if (t222272.none()) goto L222270; get(t222272, NM(1021), SITE(139480)); }); if (t222273.none()) goto L222270; get(t222273, NM(128), SITE(139481)); }); L222270: t222271; })); }); set(q2_90936, NM(1200), t222275, SITE(139482)); t222275; });
(void)({ const Value t222276 = made(SHAPE(2147), {(truthy(R3_90930) ? listed({q2_90936}) : Value(array())), Value(0.0), made(SHAPE(2148), {Value(0.0)}), made(SHAPE(528), {Value(false)})}); set(self, NM(830), t222276, SITE(139483)); t222276; });
}
} else {
(void)({ Value t222278; t222278 = ({ const Value t222279 = get(w_90917, NM(1390), SITE(139484)); if (t222279.none()) goto L222277; ({ const Value t222280[] = {made(SHAPE(365), {Value((less(get(get(land_90918, NM(586), SITE(139485)), NM(924), SITE(139486)), Value(0.5), 1) && less(get(get(land_90918, NM(586), SITE(139487)), NM(1392), SITE(139488)), Value(2.0), 0))), s2_90919, v_90920, time_90921, len2_90925, get(L3_90922, NM(203), SITE(139489)), here3_90923, get(K_90915, NM(333), SITE(139490)), get(get(land_90918, NM(586), SITE(139491)), NM(183), SITE(139492)), get(land_90918, NM(1334), SITE(139493))})}; invoke(t222279, NM(397), SITE(139494), t222280, uint32_t(1)); }); }); L222277: t222278; });
}
if (!truthy(race_90929)) {
(void)({ const Value t222281 = s2_90919; set(get(land_90918, NM(586), SITE(139495)), NM(77), t222281, SITE(139496)); t222281; });
}
Value T4_90931 = (truthy(race_90929) ? get(self, NM(830), SITE(139497)) : ({ const Value t222285 = ({ const Value t222282 = get(land_90918, NM(586), SITE(139498)); ({ const Value t222283[] = {made(SHAPE(2149), {get(st4_90916, NM(56), SITE(139499)), s2_90919, v_90920, time_90921, get(L3_90922, NM(203), SITE(139500)), ({ const Value t222284 = get(st4_90916, NM(586), SITE(139501)); !t222284.none() ? t222284 : Value(1.0); }), get(st4_90916, NM(422), SITE(139502)), made(SHAPE(367), {G.ART_1313}), Value(less(off3_90924, Value(0.4), 1)), get(st4_90916, NM(1288), SITE(139503)), off3_90924, made(SHAPE(368), {get(K_90915, NM(1314), SITE(139504)), get(K_90915, NM(1373), SITE(139505))}), get(st4_90916, NM(1394), SITE(139506)), len2_90925, get(st4_90916, NM(122), SITE(139507)), get(st4_90916, NM(1395), SITE(139508)), made(SHAPE(369), {get(K_90915, NM(332), SITE(139509)), Value(xmas_90926)}), Value(true), Value(900.0)})}; invoke(t222282, NM(397), SITE(139510), t222283, uint32_t(1)); }); }); set(self, NM(830), t222285, SITE(139511)); t222285; }));
if (!truthy(race_90929)) {
(void)({ const Value t222286 = get(land_90918, NM(1399), SITE(139512)); ({ const Value t222287[] = {made(SHAPE(370), {s2_90919, v_90920, get(st4_90916, NM(602), SITE(139513)), time_90921, get(st4_90916, NM(441), SITE(139514)), len2_90925, off3_90924, Value(((!!truthy(({ Value t222289; t222289 = ({ const Value t222290 = get(st4_90916, NM(441), SITE(139515)); if (t222290.none()) goto L222288; get(t222290, NM(522), SITE(139516)); }); L222288: t222289; })) && (std::fabs(num(v_90920)) < 0.3)) && less(off3_90924, Value(9.0), 1))), made(SHAPE(369), {get(K_90915, NM(332), SITE(139517)), Value(xmas_90926)})})}; invoke(t222286, NM(397), SITE(139518), t222287, uint32_t(1)); }); });
}
Value out10_90932 = get(T4_90931, NM(924), SITE(139519)); Value side7_90933 = add(Value((-num(({ const Value t222291[] = {({ const Value t222292 = w_90917; ({ const Value t222293[] = {s2_90919}; invoke(t222292, NM(116), SITE(139520), t222293, uint32_t(1)); }); }), out10_90932}; call(G.oursAt_236, undefined, t222291, uint32_t(2)); })))), off3_90924);
Value vs_90934 = (less(dt_90927, Value(0.0), 1) ? Value(((num(side7_90933) - num(get(self, NM(84), SITE(139521)))) / num(dt_90927))) : ({ const Value t222294 = get(self, NM(3308), SITE(139522)); truthy(t222294) ? t222294 : Value(0.0); }));
(void)({ const Value t222295 = side7_90933; set(self, NM(84), t222295, SITE(139523)); t222295; });
if (less(dt_90927, Value(0.0), 1)) {
{
Value va_90937 = ({ const Value t222296[] = {vs_90934, Value((-9.0)), Value(9.0)}; call(G.clamp4_220, undefined, t222296, uint32_t(3)); }); Value lat2_90938 = ({ Value t222302 = ({ const Value t222297[] = {Value(((num(va_90937) - num(({ const Value t222298 = get(self, NM(3308), SITE(139524)); truthy(t222298) ? t222298 : Value(0.0); }))) / num(dt_90927))), Value((-14.0)), Value(14.0)}; call(G.clamp4_220, undefined, t222297, uint32_t(3)); }); add(t222302, Value(({ double t222301 = (num(v_90920) * num(v_90920)); (t222301 * num(get(({ const Value t222299 = get(A3_90914, NM(1432), SITE(139525)); ({ const Value t222300[] = {s2_90919, Value(object())}; invoke(t222299, NM(53), SITE(139526), t222300, uint32_t(2)); }); }), NM(135), SITE(139527)))); }))); }); Value a2_90939 = ({ const Value t222303[] = {Value(((num(v_90920) - num(({ const Value t222304 = get(self, NM(167), SITE(139528)); !t222304.none() ? t222304 : v_90920; }))) / num(dt_90927))), Value((-14.0)), Value(14.0)}; call(G.clamp4_220, undefined, t222303, uint32_t(3)); });
(void)({ const Value t222309 = ({ Value t222308 = ({ const Value t222305 = get(self, NM(3308), SITE(139529)); truthy(t222305) ? t222305 : Value(0.0); }); add(t222308, Value(({ double t222307 = (num(va_90937) - num(({ const Value t222306 = get(self, NM(3308), SITE(139530)); truthy(t222306) ? t222306 : Value(0.0); }))); (t222307 * Jmin(1.0, (num(dt_90927) * 14.0))); }))); }); set(self, NM(3308), t222309, SITE(139531)); t222309; });
(void)({ const Value t222310 = self; const Value t222312 = get(t222310, NM(2718), SITE(139532)); const Value t222313 = add(t222312, Value(({ double t222314 = (num(a2_90939) - num(get(self, NM(2718), SITE(139533)))); (t222314 * Jmin(1.0, (num(dt_90927) * 6.0))); }))); set(t222310, NM(2718), t222313, SITE(139534)); t222313; });
(void)({ const Value t222315 = v_90920; set(self, NM(167), t222315, SITE(139535)); t222315; });
(void)({ const Value t222316 = self; const Value t222318 = get(t222316, NM(544), SITE(139536)); const Value t222319 = add(t222318, Value(({ double t222322 = ({ Value t222321 = ({ const Value t222320[] = {Value((num(lat2_90938) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_220, undefined, t222320, uint32_t(3)); }); (num(t222321) - num(get(self, NM(544), SITE(139537)))); }); (t222322 * Jmin(1.0, (num(dt_90927) * 7.0))); }))); set(t222316, NM(544), t222319, SITE(139538)); t222319; });
(void)({ const Value t222323 = self; const Value t222325 = get(t222323, NM(604), SITE(139539)); const Value t222326 = add(t222325, Value(({ double t222329 = ({ Value t222328 = ({ const Value t222327[] = {Value((num(get(self, NM(2718), SITE(139540))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_220, undefined, t222327, uint32_t(3)); }); (num(t222328) - num(get(self, NM(604), SITE(139541)))); }); (t222329 * Jmin(1.0, (num(dt_90927) * 6.0))); }))); set(t222323, NM(604), t222326, SITE(139542)); t222326; });
}
}
{
Value a2_90940 = ({ Value t222338 = ({ const Value t222330[] = {Value(std::fabs(num(v_90920))), Value(38.0), Value(88.0)}; call(G.ease_223, undefined, t222330, uint32_t(3)); }); add(t222338, Value(({ double t222337 = (0.5 * num(({ const Value t222331[] = {Value((num(({ const Value t222335 = ({ Value t222333; t222333 = ({ const Value t222334 = get(T4_90931, NM(833), SITE(139543)); if (t222334.none()) goto L222332; get(t222334, NM(1291), SITE(139544)); }); L222332: t222333; }); truthy(t222335) ? t222335 : Value(0.0); })) * 1.4))}; call(G.clamp4_220, undefined, t222331, uint32_t(1)); }))); (t222337 * num(({ const Value t222336[] = {Value(std::fabs(num(v_90920))), Value(3.0), Value(12.0)}; call(G.ease_223, undefined, t222336, uint32_t(3)); }))); }))); });
(void)({ const double t222340 = ({ double t222339 = (num(a2_90940) * 0.011); (t222339 * f15487(61.0, time_90921)); }); set(self, NM(3306), Value(t222340), SITE(139545)); t222340; });
(void)({ const double t222342 = ({ double t222341 = (num(a2_90940) * 0.0024); (t222341 * f15487(43.0, time_90921)); }); set(self, NM(3305), Value(t222342), SITE(139546)); t222342; });
}
Value me__90935 = ({ const Value t222344 = self; Value t222343 = get(t222344, NM(80), SITE(139547)); if (!truthy(t222343)) { t222343 = Value(object()); set(t222344, NM(80), t222343, SITE(139548)); } t222343; });
(void)({ double t222350 = (0.28 * num(len2_90925)); double t222351 = ({ double t222347 = (num(v_90920) * num(v_90920)); (t222347 * num(get(({ const Value t222345 = get(A3_90914, NM(1432), SITE(139549)); ({ const Value t222346[] = {s2_90919, Value(object())}; invoke(t222345, NM(53), SITE(139550), t222346, uint32_t(2)); }); }), NM(135), SITE(139551)))); }); f501(me__90935, s2_90919, side7_90933, Value(1.0), t222350, dt_90927, t222351, Value(0.0), ({ const Value t222348 = G.BIKES2_4065; ({ const Value t222349[] = {get(st4_90916, NM(56), SITE(139552))}; invoke(t222348, NM(57), SITE(139553), t222349, uint32_t(1)); }); }), undefined); });
(void)({ const Value t222352 = get(me__90935, NM(602), SITE(139554)); set(self, NM(363), t222352, SITE(139555)); t222352; });
if (truthy(({ const Value t222353 = G.BIKES2_4065; ({ const Value t222354[] = {get(st4_90916, NM(56), SITE(139556))}; invoke(t222353, NM(57), SITE(139557), t222354, uint32_t(1)); }); }))) {
(void)({ const Value t222355 = get(me__90935, NM(544), SITE(139558)); set(self, NM(544), t222355, SITE(139559)); t222355; });
}
return side7_90933;
}
// css6 133631
Value w15534(const Call& c) { (void)c;     Value c2_91254 = c[0]; Value t223069 = c[1]; if (t223069.undef()) t223069 = Value(1.0); Value a2_91255 = t223069; 
return glue({TX(85), Value(double(i32(num(element(c2_91254, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91254, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91254, 2.0))) | i32(0.0))), TX(1), a2_91255, TX(21)});
}
// g 134911
Value w15665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91977 = c[0]; Value stops2_91978 = c[1]; Value t225115 = c[2]; if (t225115.undef()) t225115 = Value(0.0); Value o_91979 = t225115; 
const Value t225118 = listOf(({ const Value t225116 = self; ({ const Value t225117[] = {t_91977, o_91979}; invoke(t225116, NM(428), SITE(141940), t225117, uint32_t(2)); }); })); Value a2_91980 = element(t225118, 0.0); Value b_91981 = element(t225118, 1.0);
(void)({ const Value t225119 = get(self, NM(633), SITE(141941)); ({ const Value t225120[] = {({ const Value t225121 = self; ({ const Value t225122[] = {t_91977, Value(true), o_91979}; invoke(t225121, NM(217), SITE(141942), t225122, uint32_t(3)); }); }), a2_91980, b_91981, stops2_91978}; invoke(t225119, NM(236), SITE(141943), t225120, uint32_t(4)); }); });
return undefined;
}
// door 135482
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92230 = c[0]; 
(void)({ const Value t225941 = D9_92230; ({ const Value t225942[] = {({ const Value t225943 = D9_92230; ({ const Value t225944[] = {Value(0.0), Value(60.0)}; invoke(t225943, NM(1169), SITE(142375), t225944, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t225941, NM(236), SITE(142376), t225942, uint32_t(2)); }); });
Value I2_92231 = TX(13524);
(void)({ const Value t225945 = D9_92230; ({ const Value t225946[] = {I2_92231, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t225945, NM(181), SITE(142377), t225946, uint32_t(2)); }); });
(void)({ const Value t225947 = D9_92230; ({ const Value t225948[] = {I2_92231, Value(0.6), TX(1424), Value(0.8)}; invoke(t225947, NM(47), SITE(142378), t225948, uint32_t(4)); }); });
(void)({ const Value t225949 = D9_92230; ({ const Value t225950[] = {TX(13525), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t225949, NM(183), SITE(142379), t225950, uint32_t(4)); }); });
(void)({ const Value t225951 = D9_92230; ({ const Value t225952[] = {TX(13526), Value(0.4), TX(1424), Value(0.8)}; invoke(t225951, NM(183), SITE(142380), t225952, uint32_t(4)); }); });
(void)({ const Value t225953 = D9_92230; ({ const Value t225954[] = {TX(13527), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t225953, NM(183), SITE(142381), t225954, uint32_t(4)); }); });
(void)({ const Value t225955 = D9_92230; ({ const Value t225956[] = {({ const Value t225957 = D9_92230; ({ const Value t225958[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t225957, NM(82), SITE(142382), t225958, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(2.0)}; invoke(t225955, NM(181), SITE(142383), t225956, uint32_t(4)); }); });
(void)({ const Value t225959 = D9_92230; ({ const Value t225960[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1575), Value(0.5), Value(2.0)}; invoke(t225959, NM(183), SITE(142384), t225960, uint32_t(5)); }); });
(void)({ const Value t225961 = D9_92230; ({ const Value t225962[] = {({ const Value t225963 = D9_92230; ({ const Value t225964[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t225963, NM(15), SITE(142385), t225964, uint32_t(3)); }); }), TX(2549), Value(1.0), Value(2.0)}; invoke(t225961, NM(181), SITE(142386), t225962, uint32_t(4)); }); });
(void)({ const Value t225965[] = {D9_92230, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4130, undefined, t225965, uint32_t(5)); });
(void)({ const Value t225966 = D9_92230; ({ const Value t225967[] = {TX(13528), Value(1.8), TX(1424), Value(1.0), Value(5.0)}; invoke(t225966, NM(183), SITE(142387), t225967, uint32_t(5)); }); });
(void)({ const Value t225968 = D9_92230; ({ const Value t225969[] = {TX(13529), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t225968, NM(183), SITE(142388), t225969, uint32_t(5)); }); });
return undefined;
}
// function 136987
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value v_92678 = c[0]; 
return ({ const Value t227919[] = {Value(Jround(num(v_92678))), Value(0.0), Value(255.0)}; call(G.clamp15_4170, undefined, t227919, uint32_t(3)); });
}
// pickup 137777
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value o_92986 = c[0]; Value u_92987 = c[1]; Value d_92988 = c[2]; 
double s2_92989 = std::sin((num(({ const Value t228513[] = {Value((num(u_92987) / num(d_92988)))}; call(G.clamp18_4203, undefined, t228513, uint32_t(1)); })) * M_PI));
(void)({ const Value t228514[] = {o_92986, Value((G.STAND2_4225 - (0.36 * s2_92989))), Value((52.0 * s2_92989)), Value((20.0 * s2_92989)), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228514, uint32_t(6)); });
(void)({ const Value t228516 = ({ const Value t228515[] = {Value(0.05), Value(0.3), Value(s2_92989)}; call(G.mix13_4204, undefined, t228515, uint32_t(3)); }); put(o_92986, Value(9.0), t228516); t228516; });
(void)({ const Value t228518 = ({ const Value t228517[] = {Value(0.03), Value(0.36), Value(s2_92989)}; call(G.mix13_4204, undefined, t228517, uint32_t(3)); }); put(o_92986, Value(11.0), t228518); t228518; });
return undefined;
}
// look 140458
Value w16081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_94143 = c[0]; Value e_94144 = c[1]; Value t232285 = c[2]; if (t232285.undef()) t232285 = Value(object()); Value q2_94145 = t232285; 
Value p_94146 = get(self, NM(221), SITE(147232)); Value C5_94147 = get(self, NM(128), SITE(147233)); double u_94148 = Jmax(0.0, num(get(self, NM(122), SITE(147234)))); Value o_94149 = ({ const Value t232287 = self; Value t232286 = get(t232287, NM(356), SITE(147235)); if (!truthy(t232286)) { t232286 = Value(object()); set(t232287, NM(356), t232286, SITE(147236)); } t232286; });
(void)({ const Value t232288 = global(NM(50), SITE(147237)); ({ const Value t232289[] = {o_94149, made(SHAPE(2217), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t232288, NM(427), SITE(147238), t232289, uint32_t(2)); }); });
if ((less(get(self, NM(122), SITE(147239)), Value(0.0), 0) && !truthy(get(p_94146, NM(169), SITE(147240))))) {
return null;
}
Value crash2_94150 = ({ const bool t232293 = equal(get(self, NM(56), SITE(147241)), TX(2633)); t232293 ? Value(t232293) : ({ const Value t232292 = get(self, NM(94), SITE(147242)); !truthy(t232292) ? t232292 : ({ const Value t232290 = listed({TX(4985), TX(1078), TX(13768)}); ({ const Value t232291[] = {get(self, NM(56), SITE(147243))}; invoke(t232290, NM(277), SITE(147244), t232291, uint32_t(1)); }); }); }); });
if (equal(eye4_94143, TX(311))) {
{
if (!truthy(crash2_94150)) {
return null;
}
bool k_94168 = equal(get(self, NM(56), SITE(147245)), TX(2633)); Value s2_94169 = ({ const Value t232294[] = {Value(((u_94148 - (k_94168 ? 0.04 : 0.25)) / (k_94168 ? 1.05 : 2.2)))}; call(G.ease10_4281, undefined, t232294, uint32_t(1)); }); Value free4_94170 = ({ const Value t232295 = get(q2_94145, NM(470), SITE(147246)); truthy(t232295) ? t232295 : Value((-1.0)); }); Value deep4_94171 = (k_94168 ? ({ const Value t232296[] = {Value(((num(get(p_94146, NM(366), SITE(147247))) - 0.9) / 2.0))}; call(G.clamp19_4279, undefined, t232296, uint32_t(1)); }) : Value(0.0)); double al_94172 = (({ double t232297 = (num(s2_94169) * (k_94168 ? (64.0 - (26.0 * num(deep4_94171))) : 34.0)); (t232297 * G.D6_4283); }) * num(free4_94170)); Value far7_94173 = ({ const Value t232298[] = {Value((-num(element(e_94144, 2.0)))), Value((k_94168 ? (2.9 + (num(get(C5_94147, NM(58), SITE(147248))) * 0.5)) : (6.2 + (num(get(C5_94147, NM(58), SITE(147249))) * 0.25)))), s2_94169}; call(G.mix14_4280, undefined, t232298, uint32_t(3)); }); Value high4_94174 = ({ const Value t232299[] = {element(e_94144, 1.0), Value((k_94168 ? ({ double t232300 = (1.2 + (num(get(C5_94147, NM(182), SITE(147250))) * 0.55)); (t232300 + (1.0 * num(deep4_94171))); }) : 2.5)), s2_94169}; call(G.mix14_4280, undefined, t232299, uint32_t(3)); }); Value tz_94175 = ({ const Value t232301[] = {Value(0.0), Value((k_94168 ? (num(get(C5_94147, NM(58), SITE(147251))) * 0.2) : 0.0)), s2_94169}; call(G.mix14_4280, undefined, t232301, uint32_t(3)); });
(void)({ const double t232303 = ({ double t232302 = (num(tz_94175) - (std::cos(al_94172) * num(far7_94173))); (t232302 - num(element(e_94144, 2.0))); }); set(o_94149, NM(181), Value(t232303), SITE(147252)); t232303; });
(void)({ const double t232305 = ({ double t232304 = (std::sin(al_94172) * num(far7_94173)); (t232304 + (num(get(p_94146, NM(84), SITE(147253))) * (k_94168 ? 0.5 : 1.0))); }); set(o_94149, NM(126), Value(t232305), SITE(147254)); t232305; });
(void)({ const double t232306 = (num(high4_94174) - num(element(e_94144, 1.0))); set(o_94149, NM(853), Value(t232306), SITE(147255)); t232306; });
double df_94176 = (num(tz_94175) - num(({ Value t232307 = element(e_94144, 2.0); add(t232307, get(o_94149, NM(181), SITE(147256))); }))); double dr_94177 = ({ Value t232308 = get(p_94146, NM(84), SITE(147257)); (num(t232308) - num(get(o_94149, NM(126), SITE(147258)))); });
(void)({ const double t232309 = (num(s2_94169) * std::atan2(dr_94177, Jmax(0.5, df_94176))); set(o_94149, NM(602), Value(t232309), SITE(147259)); t232309; });
(void)({ const double t232311 = (({ double t232310 = (-num(s2_94169)); (t232310 * std::atan2((num(high4_94174) - (num(get(C5_94147, NM(182), SITE(147260))) * 0.45)), Jhypot(df_94176, dr_94177))); }) * 0.62); set(o_94149, NM(169), Value(t232311), SITE(147261)); t232311; });
return o_94149;
}
}
Value a2_94151 = get(p_94146, NM(602), SITE(147262)); double ca_94152 = std::cos(num(a2_94151)); double sa_94153 = std::sin(num(a2_94151)); double cp_94154 = std::cos(num(get(p_94146, NM(169), SITE(147263)))); double sp_94155 = std::sin(num(get(p_94146, NM(169), SITE(147264)))); double cr_94156 = std::cos(num(get(p_94146, NM(544), SITE(147265)))); double sr_94157 = std::sin(num(get(p_94146, NM(544), SITE(147266))));
const Value t232312 = listOf(e_94144); Value x_94158 = element(t232312, 0.0); Value y_94159 = element(t232312, 1.0); Value z_94160 = element(t232312, 2.0); double head6_94161 = 0.0; double hp_94162 = 0.0; double hy2_94163 = 0.0;
if (truthy(({ const Value t232313 = crash2_94150; !truthy(t232313) ? t232313 : Value(equal(eye4_94143, TX(13439))); }))) {
{
double T4_94178 = (truthy(get(self, NM(1080), SITE(147269))) ? Jmax(0.09, (num(get(get(self, NM(1080), SITE(147267)), NM(830), SITE(147268))) * 1.15)) : 0.12); double h4_94179 = Jmin(1.0, num(get(self, NM(1307), SITE(147270)))); double w_94180 = (u_94148 - T4_94178);
(void)(head6_94161 = ((u_94148 < T4_94178) ? std::sin((((u_94148 / T4_94178) * M_PI) / 2.0)) : (std::exp(((-w_94180) * 5.5)) * std::cos((w_94180 * 7.5)))));
if (!truthy(get(self, NM(1080), SITE(147271)))) {
(void)(head6_94161 = (head6_94161 * 0.25));
}
(void)(hp_94162 = (((-head6_94161) * 0.3) * h4_94179));
(void)(hy2_94163 = ((({ double t232314 = head6_94161; (t232314 * num(element(get(self, NM(106), SITE(147272)), 2.0))); }) * 0.1) * h4_94179));
(void)(head6_94161 = (head6_94161 * (0.24 * std::sqrt(h4_94179))));
(void)(z_94160 = ({ Value t232315 = z_94160; add(t232315, Value(head6_94161)); }));
(void)(y_94159 = Value(({ Value t232316 = y_94159; (num(t232316) - (std::fabs(head6_94161) * 0.25)); })));
}
}
double X_94164 = ({ double t232317 = (num(x_94158) * cr_94156); (t232317 - (num(y_94159) * sr_94157)); }); double Y_94165 = ({ double t232318 = (num(x_94158) * sr_94157); (t232318 + (num(y_94159) * cr_94156)); }); double F6_94166 = ((num(z_94160) * cp_94154) - (Y_94165 * sp_94155)); double U2_94167 = ((num(z_94160) * sp_94155) + (Y_94165 * cp_94154));
(void)({ const double t232319 = (((F6_94166 * ca_94152) - (X_94164 * sa_94153)) - num(element(e_94144, 2.0))); set(o_94149, NM(181), Value(t232319), SITE(147273)); t232319; });
(void)({ const double t232321 = ({ Value t232320 = add(Value(((F6_94166 * sa_94153) + (X_94164 * ca_94152))), get(p_94146, NM(84), SITE(147274))); (num(t232320) - num(element(e_94144, 0.0))); }); set(o_94149, NM(126), Value(t232321), SITE(147275)); t232321; });
(void)({ const double t232323 = ({ Value t232322 = add(Value(U2_94167), get(p_94146, NM(635), SITE(147276))); (num(t232322) - num(element(e_94144, 1.0))); }); set(o_94149, NM(853), Value(t232323), SITE(147277)); t232323; });
(void)({ const Value t232324 = add(a2_94151, Value(hy2_94163)); set(o_94149, NM(602), t232324, SITE(147278)); t232324; });
(void)({ const Value t232327 = ({ const Value t232325[] = {({ Value t232326 = get(p_94146, NM(169), SITE(147279)); add(t232326, Value(hp_94162)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_4279, undefined, t232325, uint32_t(3)); }); set(o_94149, NM(169), t232327, SITE(147280)); t232327; });
(void)({ const Value t232329 = ({ const Value t232328[] = {get(p_94146, NM(544), SITE(147281)), Value((-0.5)), Value(0.5)}; call(G.clamp19_4279, undefined, t232328, uint32_t(3)); }); set(o_94149, NM(544), t232329, SITE(147282)); t232329; });
if ((equal(eye4_94143, TX(2395)) && equal(get(self, NM(56), SITE(147283)), TX(2633)))) {
{
(void)({ const Value t232330 = o_94149; const Value t232332 = get(t232330, NM(853), SITE(147284)); const Value t232333 = add(t232332, Value((0.15 * num(get(p_94146, NM(1828), SITE(147285)))))); set(t232330, NM(853), t232333, SITE(147286)); t232333; });
(void)({ const Value t232334 = o_94149; const Value t232336 = get(t232334, NM(169), SITE(147287)); const double t232337 = (num(t232336) - (0.03 * num(get(p_94146, NM(1828), SITE(147288))))); set(t232334, NM(169), Value(t232337), SITE(147289)); t232337; });
}
}
(void)({ const Value t232339 = made(SHAPE(2218), {Value((-hy2_94163)), Value((-hp_94162)), Value(head6_94161), Value((truthy(crash2_94150) ? ((({ double t232338 = (num(element(get(self, NM(106), SITE(147290)), 3.0)) * 1.5); (t232338 * Jmin(1.0, num(get(self, NM(1307), SITE(147291))))); }) * (1.0 - std::exp(((-u_94148) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_94148) * 3.0))))) : 0.0))}); set(o_94149, NM(1450), t232339, SITE(147292)); t232339; });
return o_94149;
}
// function 140589
Value w16092(const Call& c) { (void)c;   const Value k_94283 = c.fn->held_()[0];  Value n3_94284 = c[0]; 
return Value((num(n3_94284) * num(k_94283)));
}
// scaleOf 140885
Value w16109(const Call& c) { Globals& G = *now_; (void)c;     Value box10_94435 = c[0]; 
return Value((({ double t232819 = (num(get(box10_94435, NM(4), SITE(147677))) * 1.08); Jmin(t232819, ({ Value t232818 = get(box10_94435, NM(182), SITE(147678)); (num(t232818) * (1.35 - ({ double t232817 = (1.35 - (0.86 * (truthy(({ const Value t232814[] = {box10_94435}; call(G.upright2_4153, undefined, t232814, uint32_t(1)); })) ? 1.0 : G.ZOOM_4297))); (t232817 * num(({ const Value t232815[] = {Value(((({ Value t232816 = get(box10_94435, NM(4), SITE(147679)); (num(t232816) / num(get(box10_94435, NM(182), SITE(147680)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_4294, undefined, t232815, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// th 141831
Value w16189(const Call& c) { (void)c;     Value n3_94853 = c[0]; 
return (!equal(Value(kindOf(n3_94853)), TX(1754)) ? n3_94853 : (less(n3_94853, Value(1000.0), 3) ? ({ const Value t234267 = Value(toStr(n3_94853)); ({ const Value t234268[] = {regex(TX(13816), "g"), TX(13817)}; invoke(t234267, NM(1536), SITE(149191), t234268, uint32_t(2)); }); }) : Value(toStr(n3_94853))));
}
// function 141850
Value w16197(const Call& c) { (void)c;     Value c2_94861 = c[0]; 
return Value(equal(get(get(c2_94861, NM(1169), SITE(149202)), NM(3535), SITE(149203)), Value(4.0)));
}
// clean2 141968
Value w16234(const Call& c) { Globals& G = *now_; (void)c;     Value v_94910 = c[0]; 
return ({ const Value t234449 = ({ const Value t234447 = ({ const Value t234446 = ({ const Value t234444 = ({ const Value t234442 = Value(toStr(({ const Value t234441 = v_94910; !t234441.none() ? t234441 : TX(2); }))); ({ const Value t234443[] = {regex(TX(13828), "g"), TX(197)}; invoke(t234442, NM(1536), SITE(149331), t234443, uint32_t(2)); }); }); ({ const Value t234445[] = {regex(TX(1388), "g"), TX(197)}; invoke(t234444, NM(1536), SITE(149332), t234445, uint32_t(2)); }); }); invoke(t234446, NM(1056), SITE(149333), nullptr, uint32_t(0)); }); ({ const Value t234448[] = {Value(0.0), Value(G.LONG7_4339)}; invoke(t234447, NM(211), SITE(149334), t234448, uint32_t(2)); }); }); invoke(t234449, NM(1056), SITE(149335), nullptr, uint32_t(0)); });
}
// function 142228
Value w16269(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234754 = self; invoke(t234754, NM(3561), SITE(149663), nullptr, uint32_t(0)); });
}
// function 142296
Value w16277(const Call& c) { (void)c;   const Value done2_95021 = c.fn->held_()[0];  Value e_95023 = c[0]; 
if ((equal(get(e_95023, NM(193), SITE(149755)), TX(13949)) && !truthy(get(e_95023, NM(3569), SITE(149756))))) {
{
(void)({ const Value t234843 = e_95023; invoke(t234843, NM(2358), SITE(149757), nullptr, uint32_t(0)); });
(void)({ const Value t234844[] = {Value(true)}; call(done2_95021, undefined, t234844, uint32_t(1)); });
}
} else {
if (equal(get(e_95023, NM(193), SITE(149758)), TX(13950))) {
{
(void)({ const Value t234845 = e_95023; invoke(t234845, NM(3570), SITE(149759), nullptr, uint32_t(0)); });
(void)({ const Value t234846[] = {Value(false)}; call(done2_95021, undefined, t234846, uint32_t(1)); });
}
}
}
return undefined;
}
// along2 142466
Value w16297(const Call& c) { (void)c;     Value a2_95081 = c[0]; Value k_95082 = c[1]; 
double n3_95083 = (num(lengthOf(a2_95081, SITE(149923))) - 1.0);
if (less(k_95082, Value(0.0), 2)) {
return element(a2_95081, 0.0);
}
if (less(k_95082, Value(n3_95083), 3)) {
return element(a2_95081, n3_95083);
}
double i_95084 = double(i32(num(k_95082)) | i32(0.0)); double f3_95085 = (num(k_95082) - i_95084); double d_95086 = ({ Value t234992 = element(a2_95081, (i_95084 + 1.0)); (num(t234992) - num(element(a2_95081, i_95084))); });
if ((d_95086 <= 0.0)) {
return add(element(a2_95081, i_95084), Value((d_95086 * f3_95085)));
}
double u_95088 = f16298(((i_95084 > 0.0) ? ({ Value t234993 = element(a2_95081, i_95084); (num(t234993) - num(element(a2_95081, (i_95084 - 1.0)))); }) : 0.0), d_95086); double v_95089 = f16298(d_95086, (((i_95084 + 2.0) <= n3_95083) ? ({ Value t234994 = element(a2_95081, (i_95084 + 2.0)); (num(t234994) - num(element(a2_95081, (i_95084 + 1.0)))); }) : d_95086));
return add(element(a2_95081, i_95084), Value((f3_95085 * (u_95088 + (f3_95085 * ((((3.0 * d_95086) - (2.0 * u_95088)) - v_95089) + (f3_95085 * ((u_95088 + v_95089) - (2.0 * d_95086)))))))));
}
// cue 143290
Value w16363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95280 = c[0]; Value pri_95281 = c[1]; Value late3_95282 = c[2]; Value q2_95283 = c[3]; Value t235952 = c[4]; if (t235952.undef()) t235952 = Value(object()); const Value t235953 = t235952; needObject(t235953); Value t235954 = get(t235953, NM(337), SITE(150792)); if (t235954.undef()) t235954 = Value(0.3); Value far7_95284 = t235954; Value t235955 = get(t235953, NM(741), SITE(150793)); if (t235955.undef()) t235955 = null; Value pan3_95285 = t235955; Value t235956 = get(t235953, NM(250), SITE(150794)); if (t235956.undef()) t235956 = Value(0.0); Value dim12_95286 = t235956; Value t235957 = get(t235953, NM(3595), SITE(150795)); if (t235957.undef()) t235957 = Value(false); Value inHush_95287 = t235957; Value t235958 = get(t235953, NM(2470), SITE(150796)); if (t235958.undef()) t235958 = Value(false); Value layer_95288 = t235958; 
Value many4_95289 = element(({ Value t235959 = G.KIND12_4372; element(t235959, get(c2_95280, NM(2092), SITE(150797))); }), 3.0); Value p_95290 = made(SHAPE(2278), {c2_95280, pri_95281, add(get(self, NM(122), SITE(150798)), late3_95282), q2_95283, far7_95284, ({ const Value t235962 = pan3_95285; !t235962.none() ? t235962 : Value(({ double t235961 = ((num(({ const Value t235960 = self; invoke(t235960, NM(1269), SITE(150799), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t235961 * (truthy(many4_95289) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t235964 = ((num(({ const Value t235963 = self; invoke(t235963, NM(1269), SITE(150800), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t235964 * (truthy(many4_95289) ? 0.03 : 0.05)); }))), Value(({ Value t235969 = ({ Value t235968 = add(element(({ Value t235965 = G.KIND12_4372; element(t235965, get(c2_95280, NM(2092), SITE(150801))); }), 0.0), dim12_95286); add(t235968, Value((truthy(many4_95289) ? ({ double t235966 = ((-7.0) + (7.0 * num(q2_95283))); (t235966 + ((num(get(self, NM(3577), SITE(150802))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t235967 = self; invoke(t235967, NM(1269), SITE(150803), nullptr, uint32_t(0)); })))))); }); (num(t235969) - (num(far7_95284) * 5.0)); })), inHush_95287, layer_95288, Value((truthy(many4_95289) ? ({ double t235971 = (3.5 + (10.0 * num(q2_95283))); (t235971 + (2.0 * num(({ const Value t235970 = self; invoke(t235970, NM(1269), SITE(150804), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t235978 = get(self, NM(458), SITE(150809)); Value t235979 = get(c2_95280, NM(2092), SITE(150810)); ({ const Value t235977 = ({ Value t235976 = ({ Value t235973 = get(p_95290, NM(53), SITE(150805)); add(t235973, element(({ Value t235972 = G.KIND12_4372; element(t235972, get(c2_95280, NM(2092), SITE(150806))); }), 1.0)); }); add(t235976, Value((truthy(many4_95289) ? 0.0 : ({ double t235975 = (6.0 * num(({ const Value t235974 = self; invoke(t235974, NM(1269), SITE(150807), nullptr, uint32_t(0)); }))); (t235975 / num(add(Value(0.3), get(self, NM(3576), SITE(150808))))); })))); }); put(t235978, t235979, t235977); t235977; }); });
(void)({ const Value t235980 = get(self, NM(445), SITE(150811)); ({ const Value t235981[] = {p_95290}; invoke(t235980, NM(2), SITE(150812), t235981, uint32_t(1)); }); });
(void)({ const Value t235982 = self; ({ const Value t235983[] = {get(c2_95280, NM(49), SITE(150813))}; invoke(t235982, NM(1208), SITE(150814), t235983, uint32_t(1)); }); });
return undefined;
}
// function 143787
Value w16535(const Call& c) { Globals& G = *now_; (void)c;     Value e_95565 = c[0]; 
return Value(({ double t237429 = ({ Value t237426 = ({ Value t237423 = ({ const Value t237420[] = {e_95565, TX(2355)}; call(G.at12_4388, undefined, t237420, uint32_t(2)); }); add(t237423, Value(({ Value t237422 = get(e_95565, NM(1619), SITE(151847)); (num(t237422) * num(({ const Value t237421[] = {e_95565, TX(2022)}; call(G.at12_4388, undefined, t237421, uint32_t(2)); }))); }))); }); (num(t237426) * num(({ Value t237425 = ({ Value t237424 = get(e_95565, NM(263), SITE(151848)); add(t237424, get(e_95565, NM(3662), SITE(151849))); }); add(t237425, get(e_95565, NM(3661), SITE(151850))); }))); }); (t237429 * num(({ const Value t237427 = e_95565; ({ const Value t237428[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t237427, NM(395), SITE(151851), t237428, uint32_t(3)); }); }))); }));
}
// function 143953
Value w16639(const Call& c) { (void)c;     Value e_95677 = c[0]; 
return Value((({ double t238025 = ({ Value t238022 = ({ const Value t238018 = e_95677; ({ const Value t238019[] = {TX(1854), TX(1799), TX(52), TX(14000)}; invoke(t238018, NM(53), SITE(152114), t238019, uint32_t(4)); }); }); (num(t238022) * num(({ const Value t238020 = e_95677; ({ const Value t238021[] = {Value((-3.0)), Value(3.0)}; invoke(t238020, NM(377), SITE(152115), t238021, uint32_t(2)); }); }))); }); (t238025 * num(({ const Value t238023 = e_95677; ({ const Value t238024[] = {Value(60.0), Value(190.0)}; invoke(t238023, NM(395), SITE(152116), t238024, uint32_t(2)); }); }))); }) * 1.3));
}
// function 143954
Value w16640(const Call& c) { (void)c;     Value e_95678 = c[0]; 
return Value(({ double t238034 = ({ double t238033 = ({ Value t238030 = ({ const Value t238026 = e_95678; ({ const Value t238027[] = {TX(1854), TX(1799), TX(14004)}; invoke(t238026, NM(53), SITE(152117), t238027, uint32_t(3)); }); }); (num(t238030) * num(({ const Value t238028 = e_95678; ({ const Value t238029[] = {Value((-6.0)), Value(0.0)}; invoke(t238028, NM(377), SITE(152118), t238029, uint32_t(2)); }); }))); }); (t238033 * num(({ const Value t238031 = e_95678; ({ const Value t238032[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t238031, NM(395), SITE(152119), t238032, uint32_t(3)); }); }))); }); (t238034 * (truthy(get(e_95678, NM(3092), SITE(152120))) ? 0.5 : 1.2)); }));
}
// function 143967
Value w16653(const Call& c) { (void)c;     Value e_95691 = c[0]; 
return Value((({ Value t238140 = ({ const Value t238136 = e_95691; ({ const Value t238137[] = {TX(155)}; invoke(t238136, NM(53), SITE(152168), t238137, uint32_t(1)); }); }); (num(t238140) * num(add(({ const Value t238138 = e_95691; ({ const Value t238139[] = {Value((-7.0)), Value((-2.0))}; invoke(t238138, NM(377), SITE(152169), t238139, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 144019
Value w16702(const Call& c) { (void)c;     Value e_95740 = c[0]; 
return Value((({ Value t238488 = ({ Value t238484 = ({ Value t238483 = get(e_95740, NM(326), SITE(152356)); add(t238483, Value((0.9 * num(get(e_95740, NM(3662), SITE(152357)))))); }); add(t238484, Value((0.5 * num(get(e_95740, NM(3661), SITE(152358)))))); }); (num(t238488) * num(({ const Value t238487 = ({ const Value t238485 = e_95740; ({ const Value t238486[] = {TX(88), TX(1746), TX(7992), TX(199)}; invoke(t238485, NM(53), SITE(152359), t238486, uint32_t(4)); }); }); truthy(t238487) ? t238487 : Value(0.2); }))); }) * 1.2));
}
// function 144040
Value w16722(const Call& c) { (void)c;     Value e_95760 = c[0]; 
return Value((({ Value t238601 = ({ const Value t238597 = e_95760; ({ const Value t238598[] = {TX(3334), TX(182), TX(52), TX(8153)}; invoke(t238597, NM(53), SITE(152429), t238598, uint32_t(4)); }); }); (num(t238601) * num(({ Value t238600 = ({ Value t238599 = get(e_95760, NM(3661), SITE(152430)); add(t238599, get(e_95760, NM(3662), SITE(152431))); }); add(t238600, Value((0.25 * num(get(e_95760, NM(263), SITE(152432)))))); }))); }) * 0.35));
}
// function 144050
Value w16730(const Call& c) { (void)c;     Value e_95768 = c[0]; 
return Value((({ Value t238656 = ({ Value t238653 = ({ const Value t238649 = e_95768; ({ const Value t238650[] = {TX(199), TX(57)}; invoke(t238649, NM(53), SITE(152459), t238650, uint32_t(2)); }); }); add(t238653, Value((0.45 * num(({ const Value t238651 = e_95768; ({ const Value t238652[] = {TX(1761), TX(3334)}; invoke(t238651, NM(53), SITE(152460), t238652, uint32_t(2)); }); }))))); }); (num(t238656) * num(({ const Value t238654 = e_95768; ({ const Value t238655[] = {Value(6.0), Value(14.0)}; invoke(t238654, NM(377), SITE(152461), t238655, uint32_t(2)); }); }))); }) * 1.1));
}
// takes_ 144515
Value w16841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96037 = c[0]; 
return ({ const Value t239852 = get(self, NM(112), SITE(153425)); ({ const Value t239853[] = {k_96037}; invoke(t239852, NM(2808), SITE(153426), t239853, uint32_t(1)); }); });
}
// function 144817
Value w16867(const Call& c) { (void)c;     Value v_96152 = c[0]; 
return ({ const Value t240294 = get(get(v_96152, NM(221), SITE(153863)), NM(53), SITE(153864)); !truthy(t240294) ? t240294 : Value(!truthy(({ Value t240291; t240291 = ({ const Value t240292 = get(get(v_96152, NM(221), SITE(153865)), NM(167), SITE(153866)); if (t240292.none()) goto L240290; ({ const Value t240293[] = {TX(1395)}; invoke(t240292, NM(1059), SITE(153867), t240293, uint32_t(1)); }); }); L240290: t240291; }))); });
}
// function 145337
Value w16933(const Call& c) { (void)c;   const Value c2_96376 = c.fn->held_()[0]; const Value b_96377 = c.fn->held_()[1];  Value ok2_96378 = c[0]; Value no_96379 = c[1]; 
Value p_96380 = ({ const Value t241160 = c2_96376; ({ const Value t241161[] = {({ const Value t241162 = b_96377; ({ const Value t241163[] = {Value(0.0)}; invoke(t241162, NM(211), SITE(154676), t241163, uint32_t(1)); }); }), ok2_96378, no_96379}; invoke(t241160, NM(3644), SITE(154677), t241161, uint32_t(3)); }); });
(void)({ Value t241165; t241165 = ({ const Value t241166 = p_96380; if (t241166.none()) goto L241164; const Value t241167 = get(t241166, NM(1219), SITE(154678)); if (t241167.none()) goto L241164; ({ const Value t241168[] = {ok2_96378, no_96379}; call(t241167, t241166, t241168, uint32_t(2)); }); }); L241164: t241165; });
return undefined;
}
// function 146331
Value w17054(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_96852 = c.fn->held_()[0];  Value c2_96873 = c[0]; 
return ({ const Value t242707 = self; ({ const Value t242708[] = {({ Value t242709 = add(who4_96852, TX(197)); add(t242709, get(c2_96873, NM(64), SITE(156070))); })}; invoke(t242707, NM(2749), SITE(156071), t242708, uint32_t(1)); }); });
}
// function 146819
Value w17139(const Call& c) { (void)c;     Value v_97111 = c[0]; 
return Value(!equal(v_97111, ({ 0.0; undefined; })));
}
// wander 147801
Value w17192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97518 = c[0]; Value dt_97519 = c[1]; Value t244763 = c[2]; if (t244763.undef()) t244763 = Value(object()); const Value t244764 = t244763; needObject(t244764); Value t244765 = get(t244764, NM(1703), SITE(157797)); if (t244765.undef()) t244765 = Value(200.0); Value finish2_97520 = t244765; Value t244766 = get(t244764, NM(790), SITE(157798)); if (t244766.undef()) t244766 = Value(true); Value live3_97521 = t244766; Value t244767 = get(t244764, NM(2317), SITE(157799)); if (t244767.undef()) t244767 = null; Value send2_97522 = t244767; 
Value c2_97523 = get(self, NM(1035), SITE(157800));
if (!truthy(({ Value t244769; t244769 = ({ const Value t244770 = c2_97523; if (t244770.none()) goto L244768; get(t244770, NM(1757), SITE(157801)); }); L244768: t244769; }))) {
return Value(array());
}
(void)({ const Value t244771 = c2_97523; ({ const Value t244772[] = {dt_97519, made(SHAPE(2379), {({ const Value t244773 = get(t_97518, NM(1755), SITE(157802)); truthy(t244773) ? t244773 : Value(0.0); }), ({ const Value t244774 = get(t_97518, NM(1754), SITE(157803)); truthy(t244774) ? t244774 : Value(0.0); }), ({ const Value t244775 = get(t_97518, NM(1402), SITE(157804)); truthy(t244775) ? t244775 : Value(0.0); }), get(get(self, NM(3517), SITE(157805)), NM(102), SITE(157806)), finish2_97520, live3_97521})}; invoke(t244771, NM(397), SITE(157807), t244772, uint32_t(2)); }); });
Value S37_97524 = ({ const Value t244777 = self; Value t244776 = get(t244777, NM(2038), SITE(157808)); if (!truthy(t244776)) { t244776 = Value(object()); set(t244777, NM(2038), t244776, SITE(157809)); } t244776; }); double v_97525 = (truthy(get(c2_97523, NM(923), SITE(157810))) ? 1.0 : 0.0);
if (truthy(({ const Value t244778 = send2_97522; !truthy(t244778) ? t244778 : Value(!equal(element(S37_97524, 125.0), Value(v_97525))); }))) {
{
(void)({ const double t244779 = v_97525; put(S37_97524, Value(125.0), Value(t244779)); t244779; });
(void)({ const Value t244780[] = {Value(125.0), Value(v_97525)}; call(send2_97522, undefined, t244780, uint32_t(2)); });
}
}
return ({ const Value t244781 = get(c2_97523, NM(1218), SITE(157811)); ({ const Value t244782[] = {Value(0.0)}; invoke(t244781, NM(318), SITE(157812), t244782, uint32_t(1)); }); });
}
// step 149121
Value w17345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98358 = c[0]; Value q2_98359 = c[1]; 
(void)({ const Value t246800 = ({ const Value t246799[] = {Value((num(add(get(self, NM(542), SITE(159639)), q2_98359)) - num(dt_98358))), Value((-0.1)), Value(3.0)}; call(G.clamp24_4508, undefined, t246799, uint32_t(3)); }); set(self, NM(542), t246800, SITE(159640)); t246800; });
Value pay2_98360 = (((less(dt_98358, Value(0.099), 1) && less(get(self, NM(542), SITE(159643)), Value(0.0), 1)) || less(get(self, NM(542), SITE(159644)), Value(0.1), 1)) ? Value(({ Value t246801 = get(self, NM(542), SITE(159641)); Jmin(num(t246801), (1.8 - num(dt_98358))); })) : ({ const Value t246802[] = {get(self, NM(542), SITE(159642)), Value(((-0.05) * num(dt_98358))), Value((0.05 * num(dt_98358)))}; call(G.clamp24_4508, undefined, t246802, uint32_t(3)); }));
(void)({ const Value t246803 = self; const Value t246805 = get(t246803, NM(542), SITE(159645)); const double t246806 = (num(t246805) - num(pay2_98360)); set(t246803, NM(542), Value(t246806), SITE(159646)); t246806; });
return add(dt_98358, pay2_98360);
}
// save 149325
Value w17363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_98422 = c[0]; 
if (truthy(get(self, NM(447), SITE(159852)))) {
return undefined;
}
Value t_98423 = ({ const Value t247026 = global(NM(1028), SITE(159853)); invoke(t247026, NM(939), SITE(159854), nullptr, uint32_t(0)); });
if ((!truthy(now4_98422) && ((num(t_98423) - num(({ const Value t247027 = get(self, NM(3571), SITE(159855)); truthy(t247027) ? t247027 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t247028 = t_98423; set(self, NM(3571), t247028, SITE(159856)); t247028; });
(void)({ const Value t247032 = made(SHAPE(2404), {(truthy(get(self, NM(119), SITE(159860))) ? get(self, NM(106), SITE(159857)) : get(get(self, NM(638), SITE(159858)), NM(106), SITE(159859))), Value(Jround(num(get(self, NM(1754), SITE(159861))))), Value(Jround(num(get(self, NM(2573), SITE(159862))))), (truthy(({ const Value t247031 = get(self, NM(119), SITE(159868)); truthy(t247031) ? t247031 : Value(looseEqual(get(get(self, NM(638), SITE(159869)), NM(77), SITE(159870)), null)); })) ? ({ const Value t247030 = get(({ Value t247029 = G.LANDS_3184; element(t247029, get(get(self, NM(179), SITE(159863)), NM(78), SITE(159864))); }), NM(16), SITE(159865)); truthy(t247030) ? t247030 : Value(1.0); }) : get(get(self, NM(638), SITE(159866)), NM(16), SITE(159867)))}); set(self, NM(638), t247032, SITE(159871)); t247032; });
(void)({ const Value t247034 = ({ Obj* t247033 = object(2); copyInto(t247033, (truthy(get(get(self, NM(1379), SITE(159874)), NM(106), SITE(159875))) ? made(SHAPE(2405), {get(self, NM(1379), SITE(159872))}) : get(self, NM(1379), SITE(159873)))); { const Name k_ = nameOf(get(self, NM(49), SITE(159876))); t247033->put(k_, get(self, NM(638), SITE(159877))); } Value{t247033}; }); set(self, NM(1379), t247034, SITE(159878)); t247034; });
(void)({ const Value t247035 = get(get(self, NM(3524), SITE(159879)), NM(1518), SITE(159880)); ({ const Value t247036[] = {TX(14217), get(self, NM(1379), SITE(159881))}; invoke(t247035, NM(179), SITE(159882), t247036, uint32_t(2)); }); });
if (truthy(({ const Value t247037 = get(self, NM(2241), SITE(159883)); !truthy(t247037) ? t247037 : Value(!looseEqual(get(self, NM(102), SITE(159884)), null)); }))) {
(void)({ const Value t247038 = get(get(self, NM(3524), SITE(159885)), NM(1518), SITE(159886)); ({ const Value t247039[] = {TX(14223), made(SHAPE(2406), {({ const Value t247040 = global(NM(511), SITE(159887)); invoke(t247040, NM(939), SITE(159888), nullptr, uint32_t(0)); }), get(self, NM(263), SITE(159889)), Value((Jround((Jmod(num(get(self, NM(102), SITE(159890))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(179), SITE(159891)), NM(410), SITE(159892)), get(get(self, NM(2241), SITE(159893)), NM(939), SITE(159894))})}; invoke(t247038, NM(179), SITE(159895), t247039, uint32_t(2)); }); });
}
return undefined;
}
// steer 149507
Value w17388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_98454 = c[0]; 
if (truthy(get(self, NM(2404), SITE(160181)))) {
(void)(side7_98454 = Value((-num(side7_98454))));
}
if (truthy(({ const bool t247229 = !truthy(get(self, NM(119), SITE(160182))); t247229 ? Value(t247229) : get(self, NM(2823), SITE(160183)); }))) {
return Value(false);
}
Value T4_98455 = get(({ const Value t247230[] = {get(self, NM(119), SITE(160184))}; call(G.liveOf_1737, undefined, t247230, uint32_t(1)); }), NM(586), SITE(160185)); Value H6_98456 = get(T4_98455, NM(552), SITE(160186)); Value D9_98457 = get(self, NM(883), SITE(160187)); Value hand7_98458 = ({ const Value t247233 = get(H6_98456, NM(101), SITE(160188)); !truthy(t247233) ? t247233 : ({ const Value t247232 = ({ const Value t247231 = get(self, NM(1700), SITE(160189)); !truthy(t247231) ? t247231 : get(self, NM(1474), SITE(160190)); }); truthy(t247232) ? t247232 : get(T4_98455, NM(1734), SITE(160191)); }); }); Value over21_98459 = (truthy(hand7_98458) ? Value(less(get(H6_98456, NM(519), SITE(160192)), Value(0.5), 1)) : ({ const Value t247234 = self; invoke(t247234, NM(1278), SITE(160193), nullptr, uint32_t(0)); }));
Value q2_98460 = ({ const Value t247235[] = {D9_98457, side7_98454, over21_98459, hand7_98458}; call(G.wish_4494, undefined, t247235, uint32_t(4)); });
if (!equal(q2_98460, null)) {
{
if (truthy(q2_98460)) {
(void)({ const bool t247236 = true; set(self, NM(2380), Value(t247236), SITE(160194)); t247236; });
}
return q2_98460;
}
}
return ({ const Value t247237 = T4_98455; ({ const Value t247238[] = {side7_98454}; invoke(t247237, NM(517), SITE(160195), t247238, uint32_t(1)); }); });
}
// function 150007
Value w17435(const Call& c) { (void)c;   const Value x_98630 = c.fn->held_()[0];  Value q2_98733 = c[0]; 
return ({ double t248298 = (truthy(element(q2_98733, 3.0)) ? 16.0 : 0.0); add(Value(t248298), get(({ const Value t248296 = x_98630; ({ const Value t248297[] = {element(q2_98733, 1.0)}; invoke(t248296, NM(26), SITE(161580), t248297, uint32_t(1)); }); }), NM(27), SITE(161581))); });
}
// log 151767
Value w17637(const Call& c) { Globals& G = *now_; (void)c;     Value x_99126 = c[0]; 
return glue({TX(14765), (truthy(get(get(x_99126, NM(181), SITE(162366)), NM(3862), SITE(162367))) ? TX(14766) : glue({TX(14767), G.FOOT2_4571, TX(14768)})), TX(14769)});
}
// lines 151897
Value w17687(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14885)}), listed({TX(14642), TX(14886), TX(14384)}), listed({TX(2), TX(14887)}), listed({TX(14888), TX(14889), TX(14890)}), listed({TX(1392), TX(941)}), listed({TX(2), TX(14891)}), listed({TX(1392), TX(14892)}), listed({TX(2480), TX(14893), TX(14894)}), listed({TX(2480), TX(14895), TX(14896)}), listed({TX(2480), TX(14897), TX(14898)})});
}
// then 151995
Value w17712(const Call& c) { (void)c;     Value x_99188 = c[0]; Value k_99189 = c[1]; 
return (equal(k_99189, TX(205)) ? listed({listed({TX(1392), TX(15022)}), listed({TX(2), TX(15023)}), listed({TX(2451), TX(15024), TX(15025)})}) : (equal(k_99189, TX(2868)) ? listed({listed({TX(2), TX(15026)})}) : listed({listed({TX(2), TX(15027)})})));
}
// log 152267
Value w17787(const Call& c) { Globals& G = *now_; (void)c;     Value x_99266 = c[0]; 
return glue({TX(15326), (truthy(({ const Value t249328[] = {x_99266}; call(G.comes_4578, undefined, t249328, uint32_t(1)); })) ? TX(3648) : TX(15327)), TX(15328)});
}
// function 152332
Value w17811(const Call& c) { (void)c;     Value x_99290 = c[0]; 
return Value((less(get(x_99290, NM(115), SITE(162633)), Value(3.0), 1) && less(get(x_99290, NM(115), SITE(162634)), Value(9.0), 0)));
}
// mixPace 152921
Value w17893(const Call& c) { (void)c;     Value car3_99444 = c[0]; 
return Value((!truthy(get(car3_99444, NM(588), SITE(162766))) ? 1.0 : (!truthy(get(get(car3_99444, NM(588), SITE(162764)), NM(1215), SITE(162765))) ? 1.004 : (equal(get(get(car3_99444, NM(588), SITE(162762)), NM(135), SITE(162763)), TX(14572)) ? 0.994 : 1.002))));
}
// function 153056
Value w17936(const Call& c) { (void)c;   const Value n3_99535 = c.fn->held_()[0];  Value h4_99536 = c[0]; 
return Value(equal(get(h4_99536, NM(115), SITE(162876)), n3_99535));
}
// function 153514
Value w18049(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99665 = c.fn->held_()[0];  Value c2_99666 = c[0]; 
return ({ const Value t249992 = ({ const Value t249991[] = {s2_99665, c2_99666}; call(G.fit_4778, undefined, t249991, uint32_t(2)); }); !truthy(t249992) ? t249992 : Value(!truthy(get(c2_99666, NM(1919), SITE(163077)))); });
}
// spanner 153813
Value w18121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99784 = c[0]; Value id_99785 = c[1]; 
(void)({ const Value t250347[] = {s2_99784}; call(G.free2_4787, undefined, t250347, uint32_t(1)); });
Value c2_99786 = ({ const Value t250348[] = {s2_99784, id_99785}; call(G.own7_4714, undefined, t250348, uint32_t(2)); });
(void)({ const Value t250349[] = {({ const Value t250353 = ({ Value t250351; t250351 = ({ const Value t250352 = c2_99786; if (t250352.none()) goto L250350; get(t250352, NM(1914), SITE(163357)); }); L250350: t250351; }); !truthy(t250353) ? t250353 : Value(less(get(get(c2_99786, NM(1914), SITE(163358)), NM(12), SITE(163359)), Value(0.0), 1)); }), TX(15476)}; call(G.need2_4786, undefined, t250349, uint32_t(2)); });
(void)({ const Value t250354[] = {s2_99784}; call(G.evening_4788, undefined, t250354, uint32_t(1)); });
(void)({ const Value t250357 = ({ const Value t250355[] = {({ Value t250356 = get(s2_99784, NM(1971), SITE(163360)); add(t250356, Value(((100.0 - num(get(s2_99784, NM(1971), SITE(163361)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t250355, uint32_t(3)); }); set(s2_99784, NM(1971), t250357, SITE(163362)); t250357; });
(void)({ const Value t250358[] = {c2_99786, Value(0.05)}; call(G.learn_4732, undefined, t250358, uint32_t(2)); });
if (equal(get(get(c2_99786, NM(1914), SITE(163363)), NM(85), SITE(163364)), TX(2742))) {
{
Value x_99787 = ({ const Value t250359 = G.W7_4865; ({ const Value t250360[] = {c2_99786}; invoke(t250359, NM(1906), SITE(163365), t250360, uint32_t(1)); }); }); Value i_99788 = get(c2_99786, NM(110), SITE(163366));
if ((({ const Value t250361 = get(c2_99786, NM(1914), SITE(163367)); const Value t250363 = get(t250361, NM(12), SITE(163368)); const double t250364 = (num(t250363) - 1.0); set(t250361, NM(12), Value(t250364), SITE(163369)); t250364; }) <= 0.0)) {
{
Value bad_99789 = ({ const Value t250365[] = {s2_99784, get(get(c2_99786, NM(1914), SITE(163370)), NM(916), SITE(163371))}; call(G.hit_4606, undefined, t250365, uint32_t(2)); }); Value t_99790 = ({ const Value t250366 = G.W7_4865; ({ const Value t250367[] = {s2_99784, c2_99786, get(get(c2_99786, NM(1914), SITE(163372)), NM(397), SITE(163373)), bad_99789, TX(2880)}; invoke(t250366, NM(1902), SITE(163374), t250367, uint32_t(5)); }); });
(void)({ const Value t250368[] = {s2_99784, t_99790}; call(G.note_4676, undefined, t250368, uint32_t(2)); });
(void)({ const Value t250369[] = {s2_99784, TX(2880), i_99788, ({ const Value t250373 = ({ Value t250371; t250371 = ({ const Value t250372 = x_99787; if (t250372.none()) goto L250370; get(t250372, NM(64), SITE(163375)); }); L250370: t250371; }); truthy(t250373) ? t250373 : TX(2862); }), ({ const Value t250377 = ({ Value t250375; t250375 = ({ const Value t250376 = x_99787; if (t250376.none()) goto L250374; get(t250376, NM(531), SITE(163376)); }); L250374: t250375; }); truthy(t250377) ? t250377 : listed({TX(1110)}); }), Value((3.0 * num(({ const Value t250381 = ({ Value t250379; t250379 = ({ const Value t250380 = x_99787; if (t250380.none()) goto L250378; get(t250380, NM(1957), SITE(163377)); }); L250378: t250379; }); truthy(t250381) ? t250381 : Value(3.0); })))), bad_99789}; call(G.show3_4783, undefined, t250369, uint32_t(7)); });
}
} else {
(void)({ const Value t250382[] = {s2_99784, TX(2880), i_99788, ({ const Value t250386 = ({ Value t250384; t250384 = ({ const Value t250385 = x_99787; if (t250385.none()) goto L250383; get(t250385, NM(64), SITE(163378)); }); L250383: t250384; }); truthy(t250386) ? t250386 : TX(2862); }), ({ const Value t250390 = ({ Value t250388; t250388 = ({ const Value t250389 = x_99787; if (t250389.none()) goto L250387; get(t250389, NM(531), SITE(163379)); }); L250387: t250388; }); truthy(t250390) ? t250390 : listed({TX(1110)}); }), Value(3.0)}; call(G.show3_4783, undefined, t250382, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t250391[] = {s2_99784, TX(2880), get(c2_99786, NM(110), SITE(163380)), get(({ const Value t250392[] = {get(get(c2_99786, NM(1914), SITE(163381)), NM(85), SITE(163382)), get(c2_99786, NM(110), SITE(163383))}; call(G.jobOf_4643, undefined, t250392, uint32_t(2)); }), NM(64), SITE(163384)), ({ const Value t250394 = ({ Value t250393 = G.BENCH2_4782; element(t250393, get(get(c2_99786, NM(1914), SITE(163385)), NM(85), SITE(163386))); }); truthy(t250394) ? t250394 : listed({TX(3219)}); }), Value(3.0)}; call(G.show3_4783, undefined, t250391, uint32_t(6)); });
if ((({ const Value t250395 = get(c2_99786, NM(1914), SITE(163387)); const Value t250397 = get(t250395, NM(12), SITE(163388)); const double t250398 = (num(t250397) - 1.0); set(t250395, NM(12), Value(t250398), SITE(163389)); t250398; }) <= 0.0)) {
{
Value j_99791 = get(c2_99786, NM(1914), SITE(163390));
(void)({ const Value t250399 = null; set(c2_99786, NM(1914), t250399, SITE(163391)); t250399; });
(void)({ const Value t250400[] = {s2_99784, ({ Value t250403 = ({ const Value t250401[] = {s2_99784, TX(15477), listed({TX(15478), TX(15479), TX(15480), TX(2)})}; call(G.say2_4608, undefined, t250401, uint32_t(3)); }); add(t250403, ({ Value t250402 = get(j_99791, NM(85), SITE(163392)); f5066(s2_99784, c2_99786, t250402, get(j_99791, NM(916), SITE(163393)), TX(2880)); })); })}; call(G.note_4676, undefined, t250400, uint32_t(2)); });
}
}
return undefined;
}
// function 155717
Value w18357(const Call& c) { (void)c;   const Value c2_100281 = c.fn->held_()[0];  Value x_100329 = c[0]; 
return Value(!truthy(element(get(c2_100281, NM(2047), SITE(165385)), x_100329)));
}
// function 155747
Value w18369(const Call& c) { (void)c;   const Value c2_100348 = c.fn->held_()[0]; const Value now4_100349 = c.fn->held_()[1]; const Value s2_100346 = c.fn->held_()[2];  Value p_100353 = c[0]; Value n3_100354 = c[1]; 
return f18368(n3_100354, get(p_100353, NM(115), SITE(165453)), c2_100348, now4_100349, s2_100346);
}
// par 155782
Value w18403(const Call& c) { Globals& G = *now_; (void)c;     Value i_100411 = c[0]; 
return element(get(element(G.T3_4615, i_100411), NM(1860), SITE(165715)), 2.0);
}
// function 156795
Value w18528(const Call& c) { (void)c;   const Value c2_100686 = c.fn->held_()[0];  Value p_100692 = c[0]; 
double f3_100693 = std::fabs(std::sin((num(get(c2_100686, NM(122), SITE(166674))) * 31.0)));
(void)({ const Value t253655 = p_100692; ({ const Value t253656[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_100693) + 0.003)), TX(4039), Value(0.0)}; invoke(t253655, NM(216), SITE(166675), t253656, uint32_t(6)); }); });
(void)({ const Value t253657 = p_100692; ({ const Value t253658[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_100693) + 0.003)), TX(4039), Value(0.0)}; invoke(t253657, NM(216), SITE(166676), t253658, uint32_t(6)); }); });
(void)({ const Value t253659 = p_100692; ({ const Value t253660[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16211), Value(0.0)}; invoke(t253659, NM(126), SITE(166677), t253660, uint32_t(6)); }); });
return undefined;
}
// function 156955
Value w18550(const Call& c) { (void)c;     Value q2_100774 = c[0]; 
return Value((num(q2_100774) / 100.0));
}
// function 157251
Value w18579(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100857 = c.fn->held_()[0];  Value p2_100859 = c[0]; 
return ({ const Value t254133[] = {p2_100859, made(SHAPE(2569), {get(c2_100857, NM(122), SITE(167120)), get(get(c2_100857, NM(77), SITE(167121)), NM(2259), SITE(167122))})}; call(G.plant2_1546, undefined, t254133, uint32_t(2)); });
}
// stands 157420
Value w18634(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4983;
}
// function 158198
Value w18714(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101140 = c.fn->held_()[0];  Value p_101141 = c[0]; 
return ({ const Value t254829[] = {p_101141, get(c2_101140, NM(122), SITE(167590)), made(SHAPE(2574), {get(get(c2_101140, NM(77), SITE(167591)), NM(363), SITE(167592))})}; call(G.lathe_4965, undefined, t254829, uint32_t(3)); });
}
// function 158257
Value w18729(const Call& c) { (void)c;     Value c2_101175 = c[0]; 
double u_101176 = (0.5 + (0.5 * std::sin((num(get(c2_101175, NM(122), SITE(167681))) * 0.23)))); Value q2_101177 = get(get(get(c2_101175, NM(633), SITE(167682)), NM(53), SITE(167683)), NM(1999), SITE(167684));
(void)({ const Value t254910 = get(c2_101175, NM(221), SITE(167685)); ({ const Value t254911[] = {({ const Value t254912 = c2_101175; ({ const Value t254913[] = {add(get(q2_101177, NM(7), SITE(167686)), Value(0.93))}; invoke(t254912, NM(83), SITE(167687), t254913, uint32_t(1)); }); }), Value(({ Value t254914 = get(get(c2_101175, NM(2205), SITE(167688)), NM(88), SITE(167689)); (num(t254914) - (2.95 * num(get(get(c2_101175, NM(2205), SITE(167690)), NM(135), SITE(167691))))); })), Value(function(w18730, "", 1, {Value(u_101176)}, 2))}; invoke(t254910, NM(53), SITE(167692), t254911, uint32_t(3)); }); });
return undefined;
}
// function 158559
Value w18789(const Call& c) { (void)c;   const Value P14_101341 = c.fn->held_()[0]; const Value t_101344 = c.fn->held_()[1];  Value p_101345 = c[0]; 
return ({ const Value t255293 = p_101345; ({ const Value t255294[] = {add(get(P14_101341, NM(447), SITE(167966)), Value(0.36)), Value(1.5), Value(function(w18790, "", 1, {t_101344}, 2))}; invoke(t255293, NM(431), SITE(167967), t255294, uint32_t(3)); }); });
}
// function 158602
Value w18801(const Call& c) { (void)c;      
return Value(1.0);
}
// has 158630
Value w18823(const Call& c) { Globals& G = *now_; (void)c;      
return G.has8_5047;
}
// extras2 159175
Value w18887(const Call& c) { (void)c;      
return undefined;
}
// state2 159178
Value w18889(const Call& c) { (void)c;     Value shop2_101492 = c[0]; Value s2_101493 = c[1]; 
return ({ Obj* t255688 = object(2); t255688->put(NM(72), Value(1.0)); copyInto(t255688, (({ Value t255689 = get(get(shop2_101492, NM(554), SITE(168317)), NM(488), SITE(168318)); !equal(t255689, ({ 0.0; undefined; })); }) ? made(SHAPE(1569), {get(get(shop2_101492, NM(554), SITE(168315)), NM(488), SITE(168316))}) : Value(0.0))); Value{t255688}; });
}
// at 160062
Value w18993(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101753 = c.fn->held_()[0]; const Value P14_101752 = c.fn->held_()[1];  Value t_101754 = c[0]; 
return made(SHAPE(2588), {({ const Value t256502 = w_101753; ({ const Value t256503[] = {t_101754}; invoke(t256502, NM(53), SITE(168878), t256503, uint32_t(1)); }); }), (truthy(({ const Value t256504[] = {t_101754, Value(5.0), Value(7.6)}; call(G.on5_5036, undefined, t256504, uint32_t(3)); })) ? listed({Value(function(w18994, "", 1, {P14_101752}, 2))}) : Value(array()))});
}
// function 160421
Value w19058(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101899 = c[0]; 
return ({ const Value t257018[] = {p3_101899, Value(1.0)}; call(G.lying_1502, undefined, t257018, uint32_t(2)); });
}
// function 162248
Value w19218(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102347 = c[0]; 
return ({ const Value t257880[] = {p2_102347}; call(G.creeper_1508, undefined, t257880, uint32_t(1)); });
}
// function 163026
Value w19375(const Call& c) { (void)c;   const Value I2_102726 = c.fn->held_()[0];  Value a2_102746 = c[0]; Value b_102747 = c[1]; 
return Value(({ Value t258973 = get(element(I2_102726, a2_102746), NM(3626), SITE(170653)); (num(t258973) - num(get(element(I2_102726, b_102747), NM(3626), SITE(170654)))); }));
}
// go4 163360
Value w19412(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_102865 = c.fn->held_()[0];   
(void)({ const Value t259460 = null; set(self, NM(336), t259460, SITE(171145)); t259460; });
(void)({ const Value t259461 = null; set(self, NM(504), t259461, SITE(171146)); t259461; });
(void)({ Value t259463; t259463 = ({ const Value t259464 = o_102865; const Value t259465 = get(t259464, NM(860), SITE(171147)); if (t259465.none()) goto L259462; call(t259465, t259464, nullptr, uint32_t(0)); }); L259462: t259463; });
return undefined;
}
// low9 163680
Value f19468(Value f3_103033, Value p_103015, Value X_103016, Value V3_102995, bool marta_103008, Value k_102997) { 
return ({ const Value t260303 = p_103015; ({ const Value t260304[] = {({ const Value t260305[] = {Value(0.0)}; call(X_103016, undefined, t260305, uint32_t(1)); }), Value(({ Value t260306 = get(V3_102995, NM(8), SITE(171967)); (num(t260306) - ((marta_103008 ? 0.13 : 0.2) * num(k_102997))); })), f3_103033}; invoke(t260303, NM(53), SITE(171968), t260304, uint32_t(3)); }); });
}
// function 163746
Value w19483(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_103004 = c.fn->held_()[0];  Value p2_103069 = c[0]; 
return f5319(p2_103069, get(self, NM(122), SITE(172002)), s2_103004);
}
// raced 164602
Value w19627(const Call& c) { (void)c;     Value d_103462 = c[0]; Value play_103463 = c[1]; 
return Value(function(w19628, "", 1, {play_103463, d_103462}, 2));
}
// function 164768
Value w19660(const Call& c) { (void)c;   const Value q2_103526 = c.fn->held_()[0];  Value c2_103528 = c[0]; 
return Value(({ Value t261456 = get(c2_103528, NM(110), SITE(173014)); equal(t261456, get(q2_103526, NM(110), SITE(173015))); }));
}
// close 164785
Value w19664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(173055)))) {
return undefined;
}
(void)({ const bool t261502 = false; set(self, NM(101), Value(t261502), SITE(173056)); t261502; });
if (truthy(get(get(self, NM(509), SITE(173057)), NM(336), SITE(173058)))) {
(void)({ Value t261504; t261504 = ({ const Value t261505 = get(self, NM(3524), SITE(173059)); const Value t261506 = get(t261505, NM(2102), SITE(173060)); if (t261506.none()) goto L261503; call(t261506, t261505, nullptr, uint32_t(0)); }); L261503: t261504; });
}
(void)({ Value t261508; t261508 = ({ const Value t261509 = get(self, NM(902), SITE(173061)); if (t261509.none()) goto L261507; invoke(t261509, NM(3964), SITE(173062), nullptr, uint32_t(0)); }); L261507: t261508; });
if (truthy(get(self, NM(2135), SITE(173063)))) {
{
(void)({ const bool t261510 = false; set(self, NM(2135), Value(t261510), SITE(173064)); t261510; });
(void)({ Value t261512; t261512 = ({ const Value t261513 = get(self, NM(3524), SITE(173065)); const Value t261514 = get(t261513, NM(1968), SITE(173066)); if (t261514.none()) goto L261511; ({ const Value t261515[] = {null}; call(t261514, t261513, t261515, uint32_t(1)); }); }); L261511: t261512; });
}
}
(void)({ const Value t261516 = null; set(get(self, NM(509), SITE(173067)), NM(336), t261516, SITE(173068)); t261516; });
(void)({ const Value t261517 = null; set(get(self, NM(509), SITE(173069)), NM(2038), t261517, SITE(173070)); t261517; });
(void)({ const Value t261518 = get(get(self, NM(324), SITE(173071)), NM(18), SITE(173072)); ({ const Value t261519[] = {TX(4620)}; invoke(t261518, NM(2376), SITE(173073), t261519, uint32_t(1)); }); });
(void)({ const Value t261520 = get(self, NM(82), SITE(173074)); invoke(t261520, NM(2376), SITE(173075), nullptr, uint32_t(0)); });
Value d_103531 = get(self, NM(1328), SITE(173076));
(void)({ const Value t261521 = null; set(self, NM(1328), t261521, SITE(173077)); t261521; });
(void)({ Value t261523; t261523 = ({ const Value t261524 = d_103531; if (t261524.none()) goto L261522; call(t261524, undefined, nullptr, uint32_t(0)); }); L261522: t261523; });
return undefined;
}
// live 165309
Value w19738(const Call& c) { (void)c;      
return undefined;
}
// function 165360
Value w19748(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103887 = c.fn->held_()[0]; const Value p_103886 = c.fn->held_()[1];  Value q2_103917 = c[0]; Value n3_103918 = c[1]; 
Value o_103919 = ({ const Value t262322 = G.lot3_5320; ({ const Value t262323[] = {c2_103887, n3_103918}; invoke(t262322, NM(101), SITE(173480), t262323, uint32_t(2)); }); }); double g_103920 = (0.16 + (0.84 * num(o_103919)));
if (less(get(get(q2_103917, NM(1385), SITE(173481)), NM(40), SITE(173482)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t262324 = p_103886; ({ const Value t262325[] = {Value((num(({ Value t262330 = get(q2_103917, NM(7), SITE(173483)); add(t262330, ({ const Value t262329 = ({ Value t262327; t262327 = ({ const Value t262328 = get(get(q2_103917, NM(1385), SITE(173484)), NM(538), SITE(173485)); if (t262328.none()) goto L262326; get(t262328, NM(7), SITE(173486)); }); L262326: t262327; }); !t262329.none() ? t262329 : Value(1.0); })); })) - 0.1)), get(get(q2_103917, NM(1385), SITE(173487)), NM(40), SITE(173488)), Value(function(w19749, "", 1, {Value(g_103920), q2_103917}, 2))}; invoke(t262324, NM(431), SITE(173489), t262325, uint32_t(3)); }); });
return undefined;
}
// function 165363
Value w19749(const Call& c) { Globals& G = *now_; (void)c;   const double g_103920 = num(c.fn->held_()[0]); const Value q2_103917 = c.fn->held_()[1];  Value p2_103921 = c[0]; 
(void)({ const Value t262331 = p2_103921; ({ const Value t262332[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2404), Value(double(i32((236.0 * g_103920)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_103920)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_103920)) | i32(0.0))), TX(21)}), G.INK16_5279, Value(0.012)}; invoke(t262331, NM(221), SITE(173490), t262332, uint32_t(4)); }); });
(void)({ const Value t262333 = p2_103921; ({ const Value t262334[] = {get(q2_103917, NM(477), SITE(173491)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2404), Value(double(i32((90.0 * g_103920)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_103920)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_103920)) | i32(0.0))), TX(21)})}; invoke(t262333, NM(122), SITE(173492), t262334, uint32_t(5)); }); });
return undefined;
}
// engine 165856
Value w19804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_104084 = get(self, NM(1915), SITE(174021));
if ((!truthy(e_104084) || !equal(get(self, NM(101), SITE(174022)), TX(3014)))) {
return undefined;
}
Value t_104085 = get(self, NM(122), SITE(174023)); Value go4_104086 = ({ const Value t263004 = get(get(self, NM(3524), SITE(174024)), NM(932), SITE(174025)); invoke(t263004, NM(1449), SITE(174026), nullptr, uint32_t(0)); }); Value want_104087 = ({ const bool t263013 = !truthy(go4_104086); !t263013 ? Value(t263013) : ({ const Value t263012 = ({ const Value t263005 = G.TRY2_5306; ({ const Value t263006[] = {Value(function(w19805, "", 1, {t_104085}, 2))}; invoke(t263005, NM(55), SITE(174027), t263006, uint32_t(1)); }); }); truthy(t263012) ? t263012 : Value((less(t_104085, Value(G.START4_5307), 3) && ({ ({ const Value t263008 = e_104084; Value t263007 = get(t263008, NM(2302), SITE(174028)); if (t263007.none()) { t263007 = ({ const Value t263009 = global(NM(1028), SITE(174030)); invoke(t263009, NM(939), SITE(174031), nullptr, uint32_t(0)); }); set(t263008, NM(2302), t263007, SITE(174029)); } t263007; }); ((({ Value t263011 = ({ const Value t263010 = global(NM(1028), SITE(174032)); invoke(t263010, NM(939), SITE(174033), nullptr, uint32_t(0)); }); (num(t263011) - num(get(e_104084, NM(2302), SITE(174034)))); }) < 6000.0)); }))); }); });
if (!equal(want_104087, get(e_104084, NM(101), SITE(174035)))) {
{
(void)({ const Value t263014 = want_104087; set(e_104084, NM(101), t263014, SITE(174036)); t263014; });
(void)({ const Value t263015 = get(get(self, NM(3524), SITE(174037)), NM(932), SITE(174038)); ({ const Value t263016[] = {want_104087}; invoke(t263015, NM(363), SITE(174039), t263016, uint32_t(1)); }); });
}
}
return undefined;
}
// key 166361
Value w19849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_104412 = ({ const Value t263813 = get(get(self, NM(3590), SITE(174800)), NM(2022), SITE(174801)); truthy(t263813) ? t263813 : Value(0.0); }); double turn5_104413 = (truthy(get(self, NM(3996), SITE(174802))) ? 1.0 : 0.0);
(void)({ const Value t263817 = (truthy(get(self, NM(523), SITE(174805))) ? Value(0.0) : ({ Value t263816 = ({ const Value t263814 = get(self, NM(3392), SITE(174803)); truthy(t263814) ? t263814 : Value(0.0); }); add(t263816, Value(((turn5_104413 - num(({ const Value t263815 = get(self, NM(3392), SITE(174804)); truthy(t263815) ? t263815 : Value(0.0); }))) * 0.3))); })); set(self, NM(3392), t263817, SITE(174806)); t263817; });
Value q2_104414 = get(self, NM(3392), SITE(174807)); double z_104415 = (0.012 * num(a2_104412));
(void)({ const Value t263818 = self; ({ const Value t263819[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t263818, NM(4007), SITE(174808), t263819, uint32_t(6)); }); });
(void)({ const Value t263820 = self; ({ const Value t263821[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t263820, NM(4007), SITE(174809), t263821, uint32_t(6)); }); });
for (Walk t263822(listed({Value(0.0), Value(0.004), Value(0.008)})); t263822.next();) { Value e_104416 = t263822.now();
(void)({ const Value t263823 = self; ({ const Value t263824[] = {Value(0.0), add(e_104416, Value(z_104415)), Value(function(w19850, "", 1, {e_104416, q2_104414}, 2))}; invoke(t263823, NM(1193), SITE(174810), t263824, uint32_t(3)); }); });
}
(void)({ const Value t263825 = self; ({ const Value t263826[] = {Value(0.0), Value((0.006 + z_104415)), Value(function(w19852, "", 1, {}, 2))}; invoke(t263825, NM(1193), SITE(174811), t263826, uint32_t(3)); }); });
(void)({ const Value t263827 = self; ({ const Value t263828[] = {Value(0.0), Value((0.007 + z_104415)), Value(function(w19853, "", 1, {q2_104414}, 2))}; invoke(t263827, NM(1193), SITE(174812), t263828, uint32_t(3)); }); });
return undefined;
}
// function 167316
Value w19992(const Call& c) { Globals& G = *now_; (void)c;     Value p3_104955 = c[0]; 
(void)({ const Value t265140 = p3_104955; ({ const Value t265141[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17253), G.INK19_5386, Value(0.001), Value(0.0014)}; invoke(t265140, NM(126), SITE(175701), t265141, uint32_t(8)); }); });
(void)({ const Value t265142 = p3_104955; ({ const Value t265143[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17102), G.INK19_5386, Value(0.0012)}; invoke(t265142, NM(221), SITE(175702), t265143, uint32_t(4)); }); });
(void)({ const Value t265144 = p3_104955; ({ const Value t265145[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17254), Value(0.0)}; invoke(t265144, NM(221), SITE(175703), t265145, uint32_t(3)); }); });
return undefined;
}
// function 167418
Value w20010(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105041 = c.fn->held_()[0];  Value p2_105042 = c[0]; 
return ({ const Value t265247[] = {p2_105042, made(SHAPE(570), {c2_105041})}; call(G.mug_1529, undefined, t265247, uint32_t(2)); });
}
// function 167822
Value w20064(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105237 = c[0]; 
(void)({ const Value t265814 = p2_105237; ({ const Value t265815[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17363), G.INK20_5408, Value(0.01)}; invoke(t265814, NM(126), SITE(175970), t265815, uint32_t(7)); }); });
{ Box* i_105238 = box(Value(0.0));
for (bool t265816 = false;; t265816 = true) { if (t265816) { i_105238 = box(i_105238->v); (i_105238->v = Value((num(i_105238->v) + 1.0)));
 } if (!less(i_105238->v, Value(11.0), 0)) break;
(void)({ const Value t265817 = p2_105237; ({ const Value t265818[] = {Value((0.09 + (num(i_105238->v) * 0.13))), Value(0.16), Value(function(w20065, "", 1, {Value(reinterpret_cast<uint64_t>(i_105238), 0)}, 2)), Value(0.0)}; invoke(t265817, NM(431), SITE(175971), t265818, uint32_t(4)); }); });
} }
return undefined;
}
// lend 168080
Value w20108(const Call& c) { (void)c;     Value q2_105356 = c[0]; 
return made(SHAPE(2730), {Value(10.2), Value(8.2), listed({TX(3335), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4399), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4377), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3937), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4416), Value((-8.0)), Value(0.3)})}), Value(function(w20109, "live", 2, {q2_105356}, 2))});
}
// lock 168169
Value w20124(const Call& c) { (void)c;     Value q2_105389 = c[0]; 
return made(SHAPE(2752), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4421), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4408), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4416), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4379), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20125, "torch", 1, {}, 2)), Value(function(w20126, "back", 3, {}, 2)), Value(function(w20129, "live", 0, {}, 2))});
}
// torch 168175
Value w20125(const Call& c) { Globals& G = *now_; (void)c;     Value t_105390 = c[0]; 
Value w_105391 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_105392 = 0.0;
while ((({ double t266186 = i_105392; (t266186 < (num(lengthOf(w_105391, SITE(176132))) - 2.0)); }) && less(element(element(w_105391, (i_105392 + 1.0)), 0.0), t_105390, 2))) {
(i_105392 = (i_105392 + 1.0));
}
Value u_105393 = ({ const Value t266187[] = {t_105390, element(element(w_105391, i_105392), 0.0), element(element(w_105391, (i_105392 + 1.0)), 0.0)}; call(G.st3_5365, undefined, t266187, uint32_t(3)); }); Value x_105394 = ({ const Value t266188[] = {element(element(w_105391, i_105392), 1.0), element(element(w_105391, (i_105392 + 1.0)), 1.0), u_105393}; call(G.mix38_5410, undefined, t266188, uint32_t(3)); }); Value y_105395 = ({ const Value t266189[] = {element(element(w_105391, i_105392), 2.0), element(element(w_105391, (i_105392 + 1.0)), 2.0), u_105393}; call(G.mix38_5410, undefined, t266189, uint32_t(3)); }); double k_105396 = (less(t_105390, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t266190[] = {t_105390, Value(7.4), Value(8.3)}; call(G.st3_5365, undefined, t266190, uint32_t(3)); })))) : 1.0);
return listed({listed({x_105394, y_105395, Value((0.95 * k_105396)), Value((0.62 * k_105396)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_105394, y_105395, Value((0.5 * k_105396)), Value((0.34 * k_105396)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// shows2 168690
Value w20211(const Call& c) { Globals& G = *now_; (void)c;     Value k_105611 = c[0]; 
return Value((equal(k_105611, TX(2763)) || !!truthy(element(G.SHOW2_5444, k_105611))));
}
// flagline 169106
Value w20245(const Call& c) { Globals& G = *now_; (void)c;     Value p_105762 = c[0]; Value a2_105763 = c[1]; Value y02_105764 = c[2]; Value y12_105765 = c[3]; 
{ double i_105766 = 0.0;
for (; (i_105766 < 6.0); (i_105766 = (i_105766 + 1.0))) {
(void)({ const Value t267159 = p_105762; ({ const Value t267160[] = {listed({listed({add(a2_105763, Value((truthy(double(i32(i_105766) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267161[] = {y02_105764, y12_105765, Value((i_105766 / 6.0))}; call(G.mix39_5465, undefined, t267161, uint32_t(3)); })}), listed({({ Value t267162 = add(a2_105763, Value(0.09)); add(t267162, Value((truthy(double(i32(i_105766) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267163[] = {y02_105764, y12_105765, Value((i_105766 / 6.0))}; call(G.mix39_5465, undefined, t267163, uint32_t(3)); })}), listed({({ Value t267164 = add(a2_105763, Value(0.09)); add(t267164, Value((truthy(double(i32(i_105766) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267165[] = {y02_105764, y12_105765, Value(((i_105766 + 1.0) / 6.0))}; call(G.mix39_5465, undefined, t267165, uint32_t(3)); })}), listed({add(a2_105763, Value((truthy(double(i32(i_105766) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267166[] = {y02_105764, y12_105765, Value(((i_105766 + 1.0) / 6.0))}; call(G.mix39_5465, undefined, t267166, uint32_t(3)); })})}), TX(17557), Value(0.0)}; invoke(t267159, NM(221), SITE(176584), t267160, uint32_t(3)); }); });
} }
return undefined;
}
// over 169788
Value w20369(const Call& c) { (void)c;     Value p_106109 = c[0]; 
return ({ const Value t268177 = p_106109; ({ const Value t268178[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t268177, NM(314), SITE(177056), t268178, uint32_t(5)); }); });
}
// back 169926
Value w20395(const Call& c) { Globals& G = *now_; (void)c;     Value p_106166 = c[0]; Value w_106167 = c[1]; Value h4_106168 = c[2]; 
(void)({ const Value t268338[] = {p_106166, w_106167, h4_106168, TX(17767), TX(17768)}; call(G.night10_5427, undefined, t268338, uint32_t(5)); });
(void)({ const Value t268339[] = {p_106166, w_106167, Value(0.8), TX(17769), TX(17770)}; call(G.hills4_5472, undefined, t268339, uint32_t(5)); });
for (Walk t268340(listed({listed({Value(0.6), TX(17771)}), listed({Value(1.9), TX(17772)}), listed({Value(6.7), TX(17773)})})); t268340.next();) { const Value t268341 = listOf(t268340.now()); Value a2_106169 = element(t268341, 0.0); Value c2_106170 = element(t268341, 1.0);
{
(void)({ const Value t268342 = p_106166; ({ const Value t268343[] = {Value((num(a2_106169) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_106170}; invoke(t268342, NM(126), SITE(177122), t268343, uint32_t(5)); }); });
(void)({ const Value t268344 = p_106166; ({ const Value t268345[] = {listed({listed({Value((num(a2_106169) - 0.7)), Value(1.4)}), listed({add(a2_106169, Value(0.7)), Value(1.4)}), listed({add(a2_106169, Value(0.5)), Value(1.72)}), listed({Value((num(a2_106169) - 0.5)), Value(1.72)})}), TX(17774)}; invoke(t268344, NM(221), SITE(177123), t268345, uint32_t(2)); }); });
(void)({ const Value t268346 = p_106166; ({ const Value t268347[] = {Value((num(a2_106169) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17737)}; invoke(t268346, NM(126), SITE(177124), t268347, uint32_t(5)); }); });
}
}
for (Walk t268348(listed({Value(2.9), Value(5.7)})); t268348.next();) { Value a2_106171 = t268348.now();
{
(void)({ const Value t268349 = p_106166; ({ const Value t268350[] = {listed({listed({a2_106171, Value(0.4)}), listed({add(a2_106171, Value(0.1)), Value(2.6)})}), TX(3732), Value(0.09)}; invoke(t268349, NM(255), SITE(177125), t268350, uint32_t(3)); }); });
{ double i_106172 = 0.0;
for (; (i_106172 < 7.0); (i_106172 = (i_106172 + 1.0))) {
{
double q2_106173 = ((i_106172 * 0.9) - 0.2);
(void)({ const Value t268352 = p_106166; ({ const Value t268353[] = {glue({TX(1643), add(a2_106171, Value(0.1)), TX(17775), ({ Value t268355 = add(a2_106171, Value(0.1)); add(t268355, Value((num(({ const Value t268354[] = {Value(q2_106173)}; call(G.cos10_5467, undefined, t268354, uint32_t(1)); })) * 0.5))); }), TX(197), Value((2.8 + (num(({ const Value t268356[] = {Value(q2_106173)}; call(G.sin11_5466, undefined, t268356, uint32_t(1)); })) * 0.4))), TX(197), ({ Value t268358 = add(a2_106171, Value(0.1)); add(t268358, Value((num(({ const Value t268357[] = {Value(q2_106173)}; call(G.cos10_5467, undefined, t268357, uint32_t(1)); })) * 0.85))); }), TX(197), Value((2.45 + (num(({ const Value t268359[] = {Value(q2_106173)}; call(G.sin11_5466, undefined, t268359, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(17776), Value(0.07)}; invoke(t268352, NM(217), SITE(177126), t268353, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t268360 = p_106166; ({ const Value t268361[] = {Value((-0.1)), Value(0.2), add(w_106167, Value(0.2)), Value(0.3), TX(17777), Value(0.0)}; invoke(t268360, NM(126), SITE(177127), t268361, uint32_t(6)); }); });
(void)({ const Value t268362 = p_106166; ({ const Value t268363[] = {Value((-0.1)), Value((-2.0)), add(w_106167, Value(0.2)), Value(2.3), ({ const Value t268364 = p_106166; ({ const Value t268365[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17683)}), listed({Value(1.0), TX(17778)})}; invoke(t268364, NM(236), SITE(177128), t268365, uint32_t(6)); }); }), Value(0.0)}; invoke(t268362, NM(126), SITE(177129), t268363, uint32_t(6)); }); });
(void)({ const Value t268366 = p_106166; ({ const Value t268367[] = {Value((-0.1)), Value(0.02), add(w_106167, Value(0.2)), Value(0.18), TX(17779), Value(0.0)}; invoke(t268366, NM(126), SITE(177130), t268367, uint32_t(6)); }); });
{ double i_106174 = 0.0;
for (; (i_106174 < 60.0); (i_106174 = (i_106174 + 1.0))) {
(void)({ const Value t268369 = p_106166; ({ const Value t268370[] = {Value((num(({ const Value t268371[] = {Value(i_106174), Value(1.0)}; call(G.hash_224, undefined, t268371, uint32_t(2)); })) * num(w_106167))), Value(((-0.02) - (0.45 * num(({ const Value t268372[] = {Value(i_106174), Value(2.0)}; call(G.hash_224, undefined, t268372, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_106174, 2.0)) ? TX(17780) : TX(17781)), Value(0.0)}; invoke(t268369, NM(216), SITE(177131), t268370, uint32_t(6)); }); });
} }
(void)({ const Value t268373 = p_106166; ({ const Value t268374[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3732), Value(0.05)}; invoke(t268373, NM(255), SITE(177132), t268374, uint32_t(3)); }); });
(void)({ const Value t268375 = p_106166; ({ const Value t268376[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3732), Value(0.05)}; invoke(t268375, NM(255), SITE(177133), t268376, uint32_t(3)); }); });
for (Walk t268377(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t268377.next();) { const Value t268378 = listOf(t268377.now()); Value y_106175 = element(t268378, 0.0); Value x_106176 = element(t268378, 1.0);
(void)({ const Value t268379 = p_106166; ({ const Value t268380[] = {add(Value(4.0), x_106176), y_106175, Value(1.2), Value(0.06), TX(7084)}; invoke(t268379, NM(126), SITE(177134), t268380, uint32_t(5)); }); });
}
(void)({ const Value t268381 = p_106166; ({ const Value t268382[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7084)}; invoke(t268381, NM(126), SITE(177135), t268382, uint32_t(5)); }); });
(void)({ const Value t268383 = p_106166; ({ const Value t268384[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4601)}; invoke(t268383, NM(221), SITE(177136), t268384, uint32_t(2)); }); });
return undefined;
}
// dawn 170077
Value w20419(const Call& c) { (void)c;      
return f6003(0.0);
}
// over 170152
Value w20429(const Call& c) { (void)c;     Value p_106255 = c[0]; 
for (Walk t268649(listed({Value(4.4), Value(6.6)})); t268649.next();) { Value a2_106256 = t268649.now();
(void)({ const Value t268650 = p_106255; ({ const Value t268651[] = {add(a2_106256, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t268650, NM(314), SITE(177255), t268651, uint32_t(5)); }); });
}
(void)({ const Value t268652 = p_106255; ({ const Value t268653[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t268652, NM(314), SITE(177256), t268653, uint32_t(5)); }); });
return undefined;
}
// since 170334
Value w20450(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106314 = c[0]; Value t_106315 = c[1]; Value t268818 = c[2]; if (t268818.undef()) t268818 = Value(0.0); Value a2_106316 = t268818; Value t268819 = c[3]; if (t268819.undef()) t268819 = Value(1.0); Value b_106317 = t268819; 
return (truthy(({ const Value t268821 = get(q2_106314, NM(523), SITE(177327)); truthy(t268821) ? t268821 : get(q2_106314, NM(1728), SITE(177328)); })) ? Value(1.0) : ({ const Value t268820[] = {t_106315, a2_106316, add(a2_106316, b_106317)}; call(G.st3_5365, undefined, t268820, uint32_t(3)); }));
}
// function 170458
Value w20484(const Call& c) { Globals& G = *now_; (void)c;     Value p_106426 = c[0]; Value w_106427 = c[1]; Value h4_106428 = c[2]; 
(void)({ const Value t269027[] = {p_106426, w_106427, h4_106428, made(SHAPE(2831), {Value(0.5), Value(0.17), listed({TX(17868), TX(17869)}), listed({TX(17870), TX(17871)}), TX(17872), TX(17873), TX(17874)})}; call(G.FAR13_5514, undefined, t269027, uint32_t(4)); });
{ double i_106429 = 0.0;
for (; (i_106429 < 5.0); (i_106429 = (i_106429 + 1.0))) {
(void)({ const Value t269029 = p_106426; ({ const Value t269030[] = {Value((0.1 + (0.17 * i_106429))), Value(((num(h4_106428) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(17875), Value(0.0)}; invoke(t269029, NM(126), SITE(177437), t269030, uint32_t(6)); }); });
} }
return undefined;
}
// bikedown 170686
Value w20530(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106581 = c[0]; 
return ({ const Value t269450[] = {Value(1.9), Value(0.1), Value(function(w20531, "", 4, {}, 2)), made(SHAPE(2834), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4408), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4408), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4408), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4408), Value((-21.0)), Value(0.5)})}), Value(function(w20533, "live", 3, {}, 2)), Value(function(w20535, "over", 2, {}, 2))})}; call(G.FLAT2_5506, undefined, t269450, uint32_t(4)); });
}
// what 170878
Value w20575(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106718 = c[0]; 
return ({ const Value t269751 = p2_106718; ({ const Value t269752[] = {TX(17989), TX(17990), G.INK21_5463, Value(0.004)}; invoke(t269751, NM(217), SITE(177774), t269752, uint32_t(4)); }); });
}
// matchbox 171042
Value w20606(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106818 = c[0]; 
return ({ const Value t269997[] = {Value(0.52), Value(0.0), Value(function(w20607, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4727), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20608, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269997, uint32_t(4)); });
}
// who 171419
Value w20667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_107004 = c[0]; Value t270534 = c[1]; if (t270534.undef()) t270534 = get(S37_107004, NM(179), SITE(178302)); Value name_107005 = t270534; Value t270535 = c[2]; if (t270535.undef()) t270535 = Value(array()); Value more7_107006 = t270535; Value t270536 = c[3]; if (t270536.undef()) t270536 = TX(2); Value set7_107007 = t270536; 
Value l_107008 = ({ const Value t270537[] = {({ const Value t270544 = ({ const Value t270542 = ({ const Value t270541 = ({ Value t270539; t270539 = ({ const Value t270540 = get(S37_107004, NM(2009), SITE(178303)); if (t270540.none()) goto L270538; element(t270540, name_107005); }); L270538: t270539; }); truthy(t270541) ? t270541 : TX(2); }); ({ const Value t270543[] = {TX(197)}; invoke(t270542, NM(20), SITE(178304), t270543, uint32_t(1)); }); }); ({ const Value t270545[] = {global(NM(501), SITE(178305))}; invoke(t270544, NM(52), SITE(178306), t270545, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178307)), t270537, uint32_t(1)); });
(void)({ Value t270546 = get(S37_107004, NM(246), SITE(178308)); f20668(t270546, get(S37_107004, NM(179), SITE(178309)), name_107005, l_107008); });
(void)f20668(more7_107006, set7_107007, name_107005, l_107008);
return l_107008;
}
// done 171938
Value w20750(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_107128 = c.fn->held_()[0]; const Value extra2_107132 = c.fn->held_()[1];  Value r_107135 = c[0]; 
Value was_107136 = get(self, NM(77), SITE(179081));
(void)({ const Value t271252 = ({ const Value t271250[] = {get(self, NM(77), SITE(179082)), TX(4458), get(c2_107128, NM(412), SITE(179083)), ({ Obj* t271251 = object(2); copyInto(t271251, r_107135); copyInto(t271251, extra2_107132); Value{t271251}; })}; call(G.act2_6789, undefined, t271250, uint32_t(4)); }); set(self, NM(77), t271252, SITE(179084)); t271252; });
(void)({ const Value t271253 = self; ({ const Value t271254[] = {was_107136}; invoke(t271253, NM(2111), SITE(179085), t271254, uint32_t(1)); }); });
(void)({ const Value t271255 = self; ({ const Value t271256[] = {TX(4458), was_107136, get(self, NM(77), SITE(179086))}; invoke(t271255, NM(1125), SITE(179087), t271256, uint32_t(3)); }); });
(void)({ const Value t271257 = self; invoke(t271257, NM(31), SITE(179088), nullptr, uint32_t(0)); });
return undefined;
}
// function 172032
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107151 = c[0]; 
double i_107152 = num(get(get(c2_107151, NM(2363), SITE(179267)), NM(110), SITE(179268))); Value d_107153 = get(c2_107151, NM(2363), SITE(179269));
(void)f4757(c2_107151, Value(i_107152), made(SHAPE(2873), {get(G.C_30, NM(37), SITE(179270)), (truthy(get(d_107153, NM(1505), SITE(179273))) ? ({ const Value t271377[] = {Value(i_107152), Value(num(get(d_107153, NM(1505), SITE(179271)))), null}; call(G.other_1270, undefined, t271377, uint32_t(3)); }) : ({ const Value t271378[] = {Value(i_107152), ({ const Value t271379[] = {({ const Value t271380 = get(d_107153, NM(1021), SITE(179272)); truthy(t271380) ? t271380 : TX(10); })}; call(G.coatIn_5533, undefined, t271379, uint32_t(1)); })}; call(G.paintOf2_1261, undefined, t271378, uint32_t(2)); }))}));
return undefined;
}
// function 172045
Value w20762(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107159 = c.fn->held_()[0];  Value c2_107170 = c[0]; 
return ({ const Value t271440 = get(e_107159, NM(37), SITE(179342)); ({ const Value t271441[] = {({ const Value t271442[] = {get(c2_107170, NM(110), SITE(179343))}; call(G.ours2_4619, undefined, t271442, uint32_t(1)); })}; invoke(t271440, NM(277), SITE(179344), t271441, uint32_t(1)); }); });
}
// function 172161
Value w20824(const Call& c) { (void)c;     Value g_107300 = c[0]; 
return get(g_107300, NM(1952), SITE(179798));
}
// function 172176
Value w20830(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107303 = c.fn->held_()[0];   
return ({ const Value t271924 = ({ const Value t271922 = l_107303; ({ const Value t271923[] = {Value(function(w20831, "", 1, {self}, 2))}; invoke(t271922, NM(16), SITE(179809), t271923, uint32_t(1)); }); }); ({ const Value t271925[] = {TX(2)}; invoke(t271924, NM(17), SITE(179810), t271925, uint32_t(1)); }); });
}
// function 172225
Value w20848(const Call& c) { (void)c;   const Value own8_107369 = c.fn->held_()[0];  Value f3_107371 = c[0]; 
return Value((!truthy(({ const Value t272043 = own8_107369; ({ const Value t272044[] = {({ const Value t272045 = element(f3_107371, 0.0); invoke(t272045, NM(1979), SITE(179935), nullptr, uint32_t(0)); })}; invoke(t272043, NM(57), SITE(179936), t272044, uint32_t(1)); }); })) || !truthy(({ const Value t272046 = regex(TX(18315), ""); ({ const Value t272047[] = {element(f3_107371, 1.0)}; invoke(t272046, NM(210), SITE(179937), t272047, uint32_t(1)); }); }))));
}
// starts 173388
Value w20997(const Call& c) { Globals& G = *now_; (void)c;      
Value t_107628 = get(G.host3_5560, NM(939), SITE(181040)); double v_107629 = std::fabs(num(({ const Value t273179 = get(t_107628, NM(1829), SITE(181041)); truthy(t273179) ? t273179 : Value(0.0); })));
return Value(((equal(get(t_107628, NM(35), SITE(181042)), Value(1.0)) && !((num(get(t_107628, NM(2550), SITE(181043))) - v_107629) > 8.0)) && ((v_107629 < 3.0) || (equal(get(G.S36_5579, NM(1019), SITE(181044)), TX(38)) && (equal(get(t_107628, NM(1755), SITE(181045)), Value(0.0)) || (equal(get(t_107628, NM(1755), SITE(181046)), Value(1.0)) && less(get(t_107628, NM(71), SITE(181047)), Value(0.0), 0)))))));
}
// function 174305
Value w21215(const Call& c) { Globals& G = *now_; (void)c;     Value code_107851 = c[0]; 
Value m3_107852 = ({ Obj* t274389 = object(1); copyInto(t274389, get(G.pad2_5848, NM(16), SITE(182180))); Value{t274389}; }); Value other2_107853 = ({ const Value t274392 = ({ const Value t274390 = global(NM(50), SITE(182181)); ({ const Value t274391[] = {m3_107852}; invoke(t274390, NM(442), SITE(182182), t274391, uint32_t(1)); }); }); ({ const Value t274393[] = {Value(function(w21216, "", 1, {m3_107852, code_107851}, 2))}; invoke(t274392, NM(355), SITE(182183), t274393, uint32_t(1)); }); });
if (truthy(other2_107853)) {
(void)({ const Value t274400 = ({ const Value t274399 = ({ Arr* t274394 = array(2); spread(t274394, ({ const Value t274396 = ({ const Value t274395[] = {element(m3_107852, other2_107853)}; call(G.codes_4546, undefined, t274395, uint32_t(1)); }); ({ const Value t274397[] = {Value(function(w21217, "", 1, {code_107851}, 2))}; invoke(t274396, NM(52), SITE(182184), t274397, uint32_t(1)); }); })); spread(t274394, ({ const Value t274398[] = {element(m3_107852, G.asking_5792)}; call(G.codes_4546, undefined, t274398, uint32_t(1)); })); Value{t274394}; }); invoke(t274399, NM(17), SITE(182185), nullptr, uint32_t(0)); }); put(m3_107852, other2_107853, t274400); t274400; });
}
(void)({ const Value t274401 = code_107851; put(m3_107852, G.asking_5792, t274401); t274401; });
(void)(G.asking_5792 = null);
(void)({ const Value t274402[] = {made(SHAPE(2905), {m3_107852})}; call(G.padPut_5809, undefined, t274402, uint32_t(1)); });
if (equal(G.sheet9_5774, TX(18506))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// key 174618
Value w21245(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274453 = ({ const Value t274452 = get(G.pad2_5848, NM(101), SITE(182247)); !truthy(t274452) ? t274452 : ({ const Value t274450 = G.pad2_5848; ({ const Value t274451[] = {get(get(G.pad2_5848, NM(16), SITE(182248)), NM(441), SITE(182249))}; invoke(t274450, NM(64), SITE(182250), t274451, uint32_t(1)); }); }); }); truthy(t274453) ? t274453 : TX(4994); });
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f66, "puff.js:16 puff"},
{(const void*)w142, "germanykit.js:21 gable"},
{(const void*)f191, "germanyview.js:11 r"},
{(const void*)w271, "germanyland.js:82 function"},
{(const void*)w346, "road.js:138 function"},
{(const void*)f373, "road.js:31 idOf3"},
{(const void*)w401, "road.js:51 function"},
{(const void*)f411, "road.js:173 across2"}, {(const void*)w411, "road.js:173 across2"},
{(const void*)f741, "roadbeasts.js:70 bird"}, {(const void*)w741, "roadbeasts.js:70 bird"},
{(const void*)w788, "stationroom.js:92 function"},
{(const void*)g957, "stationlocal.js:83 function"}, {(const void*)w957, "stationlocal.js:83 function"},
{(const void*)w987, "stationlocal.js:109 function"},
{(const void*)g1014, "stationlocal.js:122 function"}, {(const void*)w1014, "stationlocal.js:122 function"},
{(const void*)g1112, "stationwild.js:19 function"}, {(const void*)w1112, "stationwild.js:19 function"},
{(const void*)w1148, "stationwild.js:33 function"},
{(const void*)g1183, "stationwild.js:53 function"}, {(const void*)w1183, "stationwild.js:53 function"},
{(const void*)g1324, "stationmoonrest.js:11 leap"}, {(const void*)w1324, "stationmoonrest.js:11 leap"},
{(const void*)w1451, "stationmoon.js:33 function"},
{(const void*)f1463, "stationway.js:18 solids"},
{(const void*)f1502, "africabeasts.js:97 neck"},
{(const void*)w1507, "africabeasts.js:102 function"},
{(const void*)w1578, "carart.js:1196 function"},
{(const void*)w1640, "carart.js:1359 function"},
{(const void*)f1665, "carart.js:1411 laced"},
{(const void*)f1714, "leaf.js:6 retire"},
{(const void*)f1767, "shopthings.js:70 engine"}, {(const void*)w1767, "shopthings.js:70 engine"},
{(const void*)w1854, "roadpaint.js:36 function"},
{(const void*)w1906, "roadpaint.js:81 function"},
{(const void*)f1933, "light.js:55 light2"},
{(const void*)w1956, "light.js:140 function"},
{(const void*)f1964, "lightview.js:26 halo2"},
{(const void*)f1997, "roadview.js:329 H6"},
{(const void*)w2027, "roadview.js:377 function"},
{(const void*)f2099, "roadview.js:511 stroll2"}, {(const void*)w2099, "roadview.js:511 stroll2"},
{(const void*)w2149, "roadview.js:612 function"},
{(const void*)f2182, "roadview.js:680 far_"},
{(const void*)w2381, "alpsland.js:73 function"},
{(const void*)f2390, "tow.js:8 joint2"},
{(const void*)w2396, "nevadaview.js:62 function"},
{(const void*)w2463, "nevadaland.js:47 function"},
{(const void*)f2653, "africaview.js:134 P14"},
{(const void*)f2707, "asiaview.js:85 path4"},
{(const void*)f2712, "asiaview.js:96 r"},
{(const void*)w2719, "asiaview.js:109 function"},
{(const void*)f2730, "asiaview.js:124 water3"},
{(const void*)w2749, "asiaview.js:154 function"},
{(const void*)w2822, "asiaplaces.js:125 function"},
{(const void*)w2832, "asiaplaces.js:139 function"},
{(const void*)f2922, "floridaview.js:315 fronts11"}, {(const void*)w2922, "floridaview.js:315 fronts11"},
{(const void*)w2966, "floridaplaces.js:96 function"},
{(const void*)w2973, "floridaplaces.js:116 function"},
{(const void*)f3092, "mooncity.js:104 at14"}, {(const void*)w3092, "mooncity.js:104 at14"},
{(const void*)f3161, "mooncity.js:175 water4"},
{(const void*)f3168, "mooncity.js:179 y"},
{(const void*)f3191, "mooncity.js:199 clear2"},
{(const void*)w3230, "mooncity.js:248 function"},
{(const void*)f3318, "moonrest.js:35 mast2"}, {(const void*)w3318, "moonrest.js:35 mast2"},
{(const void*)f3389, "japankit.js:152 tea"},
{(const void*)w3404, "japankit.js:170 function"},
{(const void*)f3571, "japansights.js:37 signal"},
{(const void*)w3644, "japanview.js:11 function"},
{(const void*)f3768, "bridges.js:10 marks3"},
{(const void*)f3818, "sites.js:292 glider"},
{(const void*)w3852, "sites.js:335 function"},
{(const void*)w3867, "mend.js:12 strips"},
{(const void*)w4045, "form3.js:171 function"},
{(const void*)f4108, "houses.js:52 T4"},
{(const void*)f4110, "houses.js:54 w"},
{(const void*)f4139, "storypeople.js:34 aside3"},
{(const void*)w4157, "meet.js:10 sky"},
{(const void*)w4166, "meet.js:11 at"},
{(const void*)f4203, "meet.js:91 wall2"}, {(const void*)w4203, "meet.js:91 wall2"},
{(const void*)w4234, "lines.js:8 function"},
{(const void*)f4235, "lines.js:8 q2"},
{(const void*)w4309, "wetland.js:27 function"},
{(const void*)w4339, "skin.js:22 function"},
{(const void*)w4392, "solid.js:35 function"},
{(const void*)f4423, "solid.js:61 W8"}, {(const void*)w4423, "solid.js:61 W8"},
{(const void*)w4433, "solid.js:65 function"},
{(const void*)w4484, "solid.js:83 function"},
{(const void*)f4657, "moonview.js:39 h4"},
{(const void*)f4718, "crash.js:129 tone3"},
{(const void*)w4758, "garage.js:12 function"},
{(const void*)f4915, "builder.js:98 steps3"},
{(const void*)f4937, "story.js:566 hear2"}, {(const void*)w4937, "story.js:566 hear2"},
{(const void*)f5133, "career.js:809 recordRun"},
{(const void*)w5152, "career.js:868 function"},
{(const void*)w5203, "career.js:931 function"},
{(const void*)w5308, "shopmarta.js:18 function"},
{(const void*)f5319, "shopmarta.js:47 cat"}, {(const void*)w5319, "shopmarta.js:47 cat"},
{(const void*)w5361, "shopollie.js:53 function"},
{(const void*)w5378, "shopollie.js:66 function"},
{(const void*)w5380, "shopollie.js:68 function"},
{(const void*)f5395, "shopollie.js:89 dim12"},
{(const void*)w5404, "shopollie.js:94 function"},
{(const void*)f5421, "shopollie.js:139 box9"},
{(const void*)f5429, "shopollie.js:159 swap"}, {(const void*)w5429, "shopollie.js:159 swap"},
{(const void*)w5486, "shophome.js:48 function"},
{(const void*)w5594, "shopshed.js:145 function"},
{(const void*)w5689, "shopshed.js:263 function"},
{(const void*)w5816, "shopacts.js:91 function"},
{(const void*)f5875, "shopvoice.js:78 go4"},
{(const void*)f5924, "shopbig.js:12 start2"},
{(const void*)w5984, "storynear.js:69 function"},
{(const void*)w6004, "storyart.js:153 back"},
{(const void*)f6059, "main.js:414 openSheet"}, {(const void*)w6059, "main.js:414 openSheet"},
{(const void*)w6171, "draw.js:116 function"},
{(const void*)w6217, "draw.js:212 clear"},
{(const void*)w6226, "draw.js:233 draw"},
{(const void*)w6239, "draw.js:256 function"},
{(const void*)w6380, "dials2.js:327 live"},
{(const void*)w6397, "dials2.js:363 live"},
{(const void*)w6438, "swaps.js:8 engineOf"},
{(const void*)w6445, "dials.js:6 clk"},
{(const void*)w6497, "dials.js:112 ticks"},
{(const void*)w6700, "dials.js:453 function"},
{(const void*)w6998, "motion.js:101 line"},
{(const void*)w7207, "germanchurches.js:17 function"},
{(const void*)w7250, "germanydom.js:45 sure"},
{(const void*)w7463, "germanysights.js:135 viewtower"},
{(const void*)w7522, "germanyland.js:57 function"},
{(const void*)w7526, "germanyland.js:63 over3"},
{(const void*)w7600, "germanylittles.js:18 kiosk"},
{(const void*)w7643, "germanylittles.js:96 function"},
{(const void*)w7753, "roadhorn.js:62 flash"},
{(const void*)w7902, "roadroom.js:60 function"},
{(const void*)w7944, "roadhand.js:82 function"},
{(const void*)w7974, "traffic.js:18 rnd"},
{(const void*)w8046, "figure.js:21 wave"},
{(const void*)w8076, "figure.js:52 pee"},
{(const void*)w8081, "figure.js:57 twist"},
{(const void*)w8182, "fauna.js:116 M2"},
{(const void*)w8203, "wildkin.js:137 monkeyWalk"},
{(const void*)w8233, "roadside.js:29 ground"},
{(const void*)w8236, "roadside.js:37 want"},
{(const void*)w8239, "roadside.js:47 function"},
{(const void*)g8536, "stationplays.js:106 function"}, {(const void*)w8536, "stationplays.js:106 function"},
{(const void*)g8568, "stationplays.js:124 function"}, {(const void*)w8568, "stationplays.js:124 function"},
{(const void*)g8592, "stationlife.js:49 do"}, {(const void*)w8592, "stationlife.js:49 do"},
{(const void*)w8624, "stationlife.js:101 function"},
{(const void*)w8666, "stationlife.js:148 outside"},
{(const void*)w8682, "stationlife.js:172 vac"},
{(const void*)w8860, "roadherd.js:37 herd"},
{(const void*)w8885, "carlines.js:74 soft"},
{(const void*)w8937, "carpipes.js:18 function"},
{(const void*)w9108, "roadage.js:57 look"},
{(const void*)f9154, "roadage.js:119 share6"},
{(const void*)w9230, "cloudpaint.js:155 function"},
{(const void*)w9355, "wild.js:60 garment"},
{(const void*)w9366, "wild.js:77 h"},
{(const void*)w9432, "weatherview.js:59 puff"},
{(const void*)f9471, "weatherview.js:145 from3"},
{(const void*)w9487, "shopthings.js:22 in"},
{(const void*)w9557, "shopthings.js:118 function"},
{(const void*)w9641, "outside.js:8 fetchOut"},
{(const void*)w9894, "alpsvillage.js:31 rider3"},
{(const void*)w9909, "alpsvillage.js:69 function"},
{(const void*)w10043, "alpslittles.js:72 flock"},
{(const void*)w10109, "nevadaview.js:31 ocotillo"},
{(const void*)w10131, "nevadaview.js:90 sunSide"},
{(const void*)w10168, "nevadaview.js:229 hogans"},
{(const void*)w10177, "nevadaview.js:239 function"},
{(const void*)f10184, "nevadaview.js:254 d"},
{(const void*)w10291, "nevadaland.js:103 floors"},
{(const void*)w10300, "nevadaland.js:143 palmRow"},
{(const void*)w10358, "nevadathird.js:4 dry2"},
{(const void*)w10397, "nevadasights.js:31 ironflower"},
{(const void*)w10613, "nevadalittles.js:125 beachchairs"},
{(const void*)w10640, "nevadalittles.js:154 digteam"},
{(const void*)w10803, "africaplants.js:32 fever"},
{(const void*)f11007, "africaview.js:70 q2"},
{(const void*)w11047, "stalls.js:18 function"},
{(const void*)w11048, "stalls.js:22 onPavement"},
{(const void*)f11072, "africamarket.js:12 hand7"},
{(const void*)w11106, "africamarket.js:38 coconuts"},
{(const void*)w11116, "africamarket.js:46 fruits"},
{(const void*)w11248, "asiaview.js:306 stall"},
{(const void*)w11253, "asiaview.js:315 spirit"},
{(const void*)w11321, "asiaplaces.js:30 groves2"},
{(const void*)w11374, "asiaplaces.js:201 function"},
{(const void*)w11407, "asiaplaces.js:245 scooterpark"},
{(const void*)f11471, "africaplaces.js:150 q2"},
{(const void*)w11514, "africaplaces.js:205 grapepickers"},
{(const void*)w11764, "floridaview.js:63 either"},
{(const void*)w11867, "floridaview.js:252 tarpon"},
{(const void*)w12029, "floridaplaces.js:218 sugarmill"},
{(const void*)w12082, "floridaplaces.js:272 function"},
{(const void*)w12103, "floridaplaces.js:300 S10"},
{(const void*)w12133, "floridacity.js:57 day14"},
{(const void*)w12244, "moonstamp.js:5 css3"},
{(const void*)w12373, "moontown.js:103 football"},
{(const void*)w12392, "mooncity.js:5 mixc4"},
{(const void*)w12421, "mooncity.js:76 balconies"},
{(const void*)w12499, "moonlockview.js:35 sum2"},
{(const void*)w12691, "japankit.js:16 susuki"},
{(const void*)w12731, "japankit.js:91 matsu"},
{(const void*)w12907, "japanplaces.js:76 function"},
{(const void*)w13076, "japancars.js:37 function"},
{(const void*)w13150, "track.js:34 near"},
{(const void*)w13227, "rails.js:22 ground"},
{(const void*)w13266, "portal.js:8 wing"},
{(const void*)w13325, "sites.js:71 turn"},
{(const void*)f13540, "moon.js:46 W8"}, {(const void*)w13540, "moon.js:46 W8"},
{(const void*)w13686, "moon.js:157 function"},
{(const void*)w13737, "moon.js:180 darkAt"},
{(const void*)w13784, "moon.js:240 function"},
{(const void*)w13853, "meet.js:1 roam"},
{(const void*)w13909, "lines.js:15 quad"},
{(const void*)w14087, "scene.js:174 function"},
{(const void*)w14098, "scene.js:179 up"},
{(const void*)w14118, "scene.js:197 function"},
{(const void*)w14151, "scene.js:243 function"},
{(const void*)f14275, "pen.js:35 raw"},
{(const void*)w14473, "traffic.js:317 nose"},
{(const void*)w14526, "traffic.js:426 lamps"},
{(const void*)w14548, "traffic.js:467 nose"},
{(const void*)w14579, "traffic.js:509 face"},
{(const void*)w14755, "eight.js:572 draw"},
{(const void*)w14838, "young.js:384 rear"},
{(const void*)w14882, "young.js:755 dash"},
{(const void*)w14904, "street.js:102 draw"},
{(const void*)w14911, "street.js:181 front"},
{(const void*)w14942, "street.js:464 dash"},
{(const void*)w14960, "icons.js:6 rr"},
{(const void*)w15036, "tells.js:5 heat"},
{(const void*)w15053, "cars3.js:82 bonnet"},
{(const void*)w15079, "cars3.js:316 bonnet"},
{(const void*)w15149, "groupc.js:13 function"},
{(const void*)w15227, "hoods.js:87 function"},
{(const void*)w15242, "hoods.js:106 draw"},
{(const void*)f15262, "out.js:17 key7"},
{(const void*)w15264, "out.js:17 function"},
{(const void*)w15281, "out.js:29 function"},
{(const void*)w15361, "mirror.js:43 full"},
{(const void*)f15425, "moonview.js:60 one8"},
{(const void*)w15442, "moonview.js:95 spot6"},
{(const void*)w15486, "others.js:21 step"},
{(const void*)w15534, "rear.js:31 css6"},
{(const void*)w15665, "room.js:30 g"},
{(const void*)w15719, "street.js:41 door"},
{(const void*)w15839, "glass.js:3 function"},
{(const void*)w15914, "scene.js:149 pickup"},
{(const void*)w16081, "crash.js:68 look"},
{(const void*)w16092, "crash.js:95 function"},
{(const void*)w16109, "ride.js:6 scaleOf"},
{(const void*)w16189, "carbook.js:13 th"},
{(const void*)w16197, "order.js:4 function"},
{(const void*)w16234, "names.js:4 clean2"},
{(const void*)w16269, "garage.js:63 function"},
{(const void*)w16277, "garage.js:72 function"},
{(const void*)w16297, "rival.js:5 along2"},
{(const void*)w16363, "crowd.js:234 cue"},
{(const void*)w16535, "surroundlife.js:136 function"},
{(const void*)w16639, "surround.js:36 function"},
{(const void*)w16640, "surround.js:37 function"},
{(const void*)w16653, "surround.js:50 function"},
{(const void*)w16702, "surround.js:101 function"},
{(const void*)w16722, "surround.js:122 function"},
{(const void*)w16730, "surround.js:131 function"},
{(const void*)w16841, "surround.js:257 takes_"},
{(const void*)w16867, "station.js:37 function"},
{(const void*)w16933, "station.js:155 function"},
{(const void*)w17054, "announcer.js:79 function"},
{(const void*)w17139, "stage.js:75 function"},
{(const void*)w17192, "venue.js:27 wander"},
{(const void*)w17345, "roadaid.js:82 step"},
{(const void*)w17363, "tour.js:31 save"},
{(const void*)w17388, "tour.js:68 steer"},
{(const void*)w17435, "tour.js:196 function"},
{(const void*)w17637, "story.js:211 log"},
{(const void*)w17687, "story.js:286 lines"},
{(const void*)w17712, "story.js:333 then"},
{(const void*)w17787, "story.js:448 log"},
{(const void*)w17811, "story.js:509 function"},
{(const void*)w17893, "career.js:230 mixPace"},
{(const void*)w17936, "career.js:299 function"},
{(const void*)w18049, "career.js:497 function"},
{(const void*)w18121, "career.js:568 spanner"},
{(const void*)w18357, "career.js:1023 function"},
{(const void*)w18369, "career.js:1036 function"},
{(const void*)w18403, "career.js:1052 par"},
{(const void*)w18528, "shoprudy.js:73 function"},
{(const void*)w18550, "shopcar.js:33 function"},
{(const void*)w18579, "shopmarta.js:40 function"},
{(const void*)w18634, "shopollie.js:1 stands"},
{(const void*)w18714, "shopollie.js:106 function"},
{(const void*)w18729, "shopollie.js:112 function"},
{(const void*)w18789, "shopollie.js:184 function"},
{(const void*)w18801, "shopollie.js:191 function"},
{(const void*)w18823, "shophome.js:1 has"},
{(const void*)w18887, "shopdrive.js:70 extras2"},
{(const void*)w18889, "shopdrive.js:70 state2"},
{(const void*)w18993, "shophome.js:134 at"},
{(const void*)w19058, "shopshed.js:54 function"},
{(const void*)w19218, "shoplife.js:23 function"},
{(const void*)w19375, "shopsound.js:31 function"},
{(const void*)w19412, "shop.js:29 go4"},
{(const void*)f19468, "shop.js:84 low9"},
{(const void*)w19483, "shop.js:93 function"},
{(const void*)w19627, "shopbig.js:60 raced"},
{(const void*)w19660, "shopfilm.js:43 function"},
{(const void*)w19664, "shopfilm.js:45 close"},
{(const void*)w19738, "firstplaces.js:118 live"},
{(const void*)w19748, "firstplaces.js:126 function"},
{(const void*)w19749, "firstplaces.js:126 function"},
{(const void*)w19804, "firstevening.js:76 engine"},
{(const void*)w19849, "firstevening.js:166 key"},
{(const void*)w19992, "lastweek.js:87 function"},
{(const void*)w20010, "weekcard.js:33 function"},
{(const void*)w20064, "weekcard.js:101 function"},
{(const void*)w20108, "weekcard.js:130 lend"},
{(const void*)w20124, "weekcard.js:140 lock"},
{(const void*)w20125, "weekcard.js:141 torch"},
{(const void*)w20211, "weekcard.js:197 shows2"},
{(const void*)w20245, "storyart.js:29 flagline"},
{(const void*)w20369, "storyart.js:116 over"},
{(const void*)w20395, "storyart.js:128 back"},
{(const void*)w20419, "storyart.js:137 dawn"},
{(const void*)w20429, "storyart.js:141 over"},
{(const void*)w20450, "storyart.js:157 since"},
{(const void*)w20484, "storyart.js:179 function"},
{(const void*)w20530, "storyart.js:195 bikedown"},
{(const void*)w20575, "storyart.js:209 what"},
{(const void*)w20606, "storyart.js:221 matchbox"},
{(const void*)w20667, "storyview.js:32 who"},
{(const void*)w20750, "careerview.js:120 done"},
{(const void*)w20757, "careerview.js:136 function"},
{(const void*)w20762, "careerview.js:140 function"},
{(const void*)w20824, "careerview.js:199 function"},
{(const void*)w20830, "careerview.js:203 function"},
{(const void*)w20848, "careerview.js:237 function"},
{(const void*)w20997, "main.js:250 starts"},
{(const void*)w21215, "main.js:424 function"},
{(const void*)w21245, "main.js:464 key"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
