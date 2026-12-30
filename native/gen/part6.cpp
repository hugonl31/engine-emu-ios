#include "game.hpp"
// function 9353
Value w46(const Call& c) { (void)c;   const double X_7311 = num(c.fn->held_()[0]);  Value q2_7321 = c[0]; 
return Value((std::fabs((num(get(q2_7321, NM(77), SITE(334))) - X_7311)) < 200.0));
}
// leg3 9407
Value f54(double d_7372, double s2_7344, double co_7345, bool back5_7340, Value o_7338, double sway2_7352, double hip_7346, Value L3_7348) { 
double swing3_7373 = ((d_7372 > 0.0) ? s2_7344 : (-s2_7344)); double lift6_7374 = (Jmax(0.0, ((d_7372 > 0.0) ? co_7345 : (-co_7345))) * 0.12); double X_7375 = (d_7372 * 0.09); double y_7376 = ((0.05 + lift6_7374) + (((back5_7340 ? 0.045 : (-0.02)) * swing3_7373) * 0.6)); double kx2_7377 = (X_7375 * 1.12); double ky2_7378 = (0.46 + (lift6_7374 * 0.55)); Value bare6_7379 = ({ const Value t532 = get(o_7338, NM(141), SITE(426)); truthy(t532) ? t532 : get(o_7338, NM(138), SITE(427)); });
(void)({ Value t533 = listed({listed({Value(((d_7372 * 0.085) + sway2_7352)), Value((hip_7346 - 0.03))}), listed({Value(kx2_7377), Value(ky2_7378)}), listed({Value(X_7375), Value(y_7376)})}); f51(t533, 0.125, (truthy(bare6_7379) ? get(o_7338, NM(133), SITE(428)) : get(o_7338, NM(131), SITE(429))), L3_7348); });
if (truthy(get(o_7338, NM(141), SITE(430)))) {
(void)({ Value t534 = listed({listed({Value(((d_7372 * 0.085) + sway2_7352)), Value((hip_7346 - 0.03))}), listed({Value(kx2_7377), Value((ky2_7378 + 0.05))})}); f51(t534, 0.15, get(o_7338, NM(131), SITE(431)), L3_7348); });
}
(void)({ Value t536 = listed({listed({Value(X_7375), Value((y_7376 - 0.005))}), listed({Value((X_7375 + (d_7372 * 0.02))), Value(((y_7376 - 0.02) - (back5_7340 ? 0.0 : 0.015)))})}); f51(t536, 0.085, ({ const Value t535 = get(o_7338, NM(134), SITE(432)); truthy(t535) ? t535 : TX(64); }), L3_7348); });
return undefined;
}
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
// journey 19005
Value f368(Value j_9820, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return f363(journeys9_9430->v, j_9820, Value(function(w369, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), j_9820, Value(reinterpret_cast<uint64_t>(seed2_9420), 0)}, 2)), 6.0);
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
// function 25229
Value w544(const Call& c) { (void)c;     Value q2_10926 = c[0]; 
return element(q2_10926, 0.0);
}
// cup 25613
Value w564(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value o_10983 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4];   
return ({ double t7786 = (num(x_10985) - 0.03); double t7787 = (num(y_10986) - 0.03); f555(Value(t7786), Value(t7787), 0.075, 0.11, ({ const Value t7784[] = {({ const Value t7785 = get(o_10983, NM(149), SITE(5309)); truthy(t7785) ? t7785 : TX(343); })}; call(tint4_10977, undefined, t7784, uint32_t(1)); }), undefined, area5_10980); });
}
// nozzle 25724
Value w590(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7922 = listed({listed({Value((num(x_10985) - 0.04)), Value((num(y_10986) - 0.06))}), listed({x_10985, add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.12)), Value((num(y_10986) - 0.02))})}); f556(t7922, 0.05, ({ const Value t7921[] = {TX(75)}; call(tint4_10977, undefined, t7921, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// pan 25889
Value w636(const Call& c) { (void)c;   const Value tint4_10977 = c.fn->held_()[0]; const Value area5_10980 = c.fn->held_()[1]; const Value line8_10978 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value w_10975 = c.fn->held_()[4];   
(void)({ Value t8119 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8119, 0.025, ({ const Value t8118[] = {TX(81)}; call(tint4_10977, undefined, t8118, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8121 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8121, 0.025, ({ const Value t8120[] = {TX(81)}; call(tint4_10977, undefined, t8120, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8122[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t8123[] = {TX(423)}; call(tint4_10977, undefined, t8123, uint32_t(1)); })}; call(area5_10980, undefined, t8122, uint32_t(2)); });
return undefined;
}
// body3 26319
Value f658(Value f3_11205, Box* c2_11066, double tilt2_11116, double drop3_11113, double bob_11111, Value px0_11117, Value py0_11118) { 
(void)({ const Value t8675 = c2_11066->v; invoke(t8675, NM(31), SITE(5627), nullptr, uint32_t(0)); });
if (truthy(({ const double t8677 = ({ const double t8676 = tilt2_11116; truthy(t8676) ? t8676 : drop3_11113; }); truthy(t8677) ? t8677 : bob_11111; }))) {
{
(void)({ const Value t8678 = c2_11066->v; ({ const Value t8679[] = {px0_11117, Value(((num(py0_11118) - drop3_11113) + bob_11111))}; invoke(t8678, NM(180), SITE(5628), t8679, uint32_t(2)); }); });
(void)({ const Value t8680 = c2_11066->v; ({ const Value t8681[] = {Value(tilt2_11116)}; invoke(t8680, NM(556), SITE(5629), t8681, uint32_t(1)); }); });
(void)({ const Value t8682 = c2_11066->v; ({ const Value t8683[] = {Value((-num(px0_11117))), Value((-num(py0_11118)))}; invoke(t8682, NM(180), SITE(5630), t8683, uint32_t(2)); }); });
}
}
(void)call(f3_11205, undefined, nullptr, uint32_t(0));
(void)({ const Value t8684 = c2_11066->v; invoke(t8684, NM(38), SITE(5631), nullptr, uint32_t(0)); });
return undefined;
}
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
// function 30266
Value w827(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12486 = c.fn->held_()[0]; const Value i_12482 = c.fn->held_()[1]; const Value K_12481 = c.fn->held_()[2]; const Value T4_12499 = c.fn->held_()[3]; const Value live3_12484 = c.fn->held_()[4]; const Value box10_12495 = c.fn->held_()[5];  Value B12_12504 = c[0]; 
Value R3_12505 = ({ const Value t12941[] = {world_12486, i_12482}; call(G.roomOf_1064, undefined, t12941, uint32_t(2)); });
if (truthy(R3_12505)) {
(void)({ const Value t12942[] = {K_12481, B12_12504, T4_12499, R3_12505, made(SHAPE(100), {({ const Value t12943 = get(i_12482, NM(106), SITE(8300)); truthy(t12943) ? t12943 : Value(1.0); }), ({ Value t12945; t12945 = ({ const Value t12946 = live3_12484; if (t12946.none()) goto L12944; get(t12946, NM(419), SITE(8301)); }); L12944: t12945; }), ({ const Value t12950 = ({ Value t12948; t12948 = ({ const Value t12949 = live3_12484; if (t12949.none()) goto L12947; invoke(t12949, NM(879), SITE(8302), nullptr, uint32_t(0)); }); L12947: t12948; }); truthy(t12950) ? t12950 : Value(array()); }), box10_12495})}; call(G.drawRoom_6036, undefined, t12942, uint32_t(5)); });
}
return undefined;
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
// function 32074
Value w1004(const Call& c) { (void)c;     Value S38_13080 = c[0]; 
return ({ Obj* t15338 = object(12); copyInto(t15338, ({ const Value t15339 = S38_13080; ({ const Value t15340[] = {TX(672)}; invoke(t15339, NM(909), SITE(9800), t15340, uint32_t(1)); }); })); t15338->put(NM(130), TX(1026)); t15338->put(NM(131), TX(1026)); t15338->put(NM(138), Value(1.0)); t15338->put(NM(666), Value(1.0)); t15338->put(NM(143), Value(0.0)); t15338->put(NM(139), Value(0.0)); t15338->put(NM(142), Value(0.0)); t15338->put(NM(140), Value(0.0)); t15338->put(NM(141), Value(0.0)); t15338->put(NM(667), Value(0.0)); t15338->put(NM(134), TX(1027)); Value{t15338}; });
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
// function 32178
Value w1029(const Call& c) { (void)c;     Value c2_13127 = c[0]; 
return Value(({ const double t15567 = 0.0; set(c2_13127, NM(761), Value(t15567), SITE(9959)); t15567; }));
}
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
// function 33061
Value w1157(const Call& c) { (void)c;     Value a2_13418 = c[0]; Value i_13419 = c[1]; 
return ({ const Value t17710 = a2_13418; ({ const Value t17711[] = {(truthy(i_13419) ? TX(941) : TX(60)), Value(2.0), made(SHAPE(183), {Value((truthy(i_13419) ? (-1.0) : 1.0))})}; invoke(t17710, NM(922), SITE(11373), t17711, uint32_t(3)); }); });
}
// O2 36352
Value f1390(Value id_14083, double r_14084, Value o_14085, Value f3_14086, Value P14_14078, Value MO_14079) { 
return ({ const Value t22208[] = {id_14083, Value(r_14084), ({ Obj* t22209 = object(5); t22209->put(NM(900), MO_14079); t22209->put(NM(325), Value(1.0)); t22209->put(NM(917), Value(1.0)); t22209->put(NM(488), Value(true)); copyInto(t22209, o_14085); Value{t22209}; }), f3_14086}; call(P14_14078, undefined, t22208, uint32_t(4)); });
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
// function 40089
Value w1520(const Call& c) { (void)c;     Value f3_14655 = c[0]; 
return ({ const Value t24268 = get(f3_14655, NM(246), SITE(16015)); ({ const Value t24269[] = {Value(function(w1521, "", 1, {f3_14655}, 2))}; invoke(t24268, NM(16), SITE(16016), t24269, uint32_t(1)); }); });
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
// forget 49069
Value f1745() { Globals& G = *now_; 
for (Keys t29045(G.TOLD2_1461); t29045.next();) { Value k_16906 = t29045.now();
(void)eraseAt(G.TOLD2_1461, k_16906);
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
// function 51931
Value w1772(const Call& c) { (void)c;     const Value t29412 = listOf(c[0]); Value a2_17051 = element(t29412, 0.0); Value b_17052 = element(t29412, 1.0); 
return listed({Value((num(a2_17051) * 1.04)), Value((num(b_17052) * 1.04))});
}
// function 51980
Value w1780(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17080 = c[0]; 
(void)({ const Value t29475 = p2_17080; ({ const Value t29476[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1661), G.INK4_1558, Value(0.01)}; invoke(t29475, NM(126), SITE(19230), t29476, uint32_t(7)); }); });
return undefined;
}
// function 53215
Value w1891(const Call& c) { (void)c;   Box* l_17825 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17826 = c[0]; 
return Value(({ Value t30802 = get(q2_17826, NM(115), SITE(20033)); less(t30802, add(l_17825->v, Value(0.55)), 1); }));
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
// sunLines 54230
Value f1962(Value K_18428) { Globals& G = *now_; 
double d_18429 = ({ Value t31886 = get(get(get(K_18428, NM(321), SITE(20473)), NM(262), SITE(20474)), NM(327), SITE(20475)); (num(t31886) - num(get(K_18428, NM(322), SITE(20476)))); });
(void)(d_18429 = ({ double t31889 = d_18429; (t31889 - ({ double t31888 = G.TAU32_1685; (t31888 * Jround(({ double t31887 = d_18429; (t31887 / G.TAU32_1685); }))); })); }));
Value el2_18430 = get(get(get(K_18428, NM(321), SITE(20477)), NM(262), SITE(20478)), NM(324), SITE(20479)); double co_18431 = std::cos(d_18429); double near13_18432 = (Jsign(({ const double t31890 = co_18431; truthy(t31890) ? t31890 : 1.0; })) * Jmax(0.04, std::fabs(co_18431)));
return made(SHAPE(344), {({ Value t31894 = ({ Value t31892 = get(get(K_18428, NM(82), SITE(20480)), NM(7), SITE(20481)); add(t31892, Value((({ Value t31891 = get(K_18428, NM(300), SITE(20482)); (num(t31891) - num(get(get(K_18428, NM(82), SITE(20483)), NM(7), SITE(20484)))); }) / 2.0))); }); add(t31894, Value((({ Value t31893 = get(K_18428, NM(181), SITE(20485)); (num(t31893) * std::sin(d_18429)); }) / near13_18432))); }), Value(({ Value t31897 = get(K_18428, NM(612), SITE(20486)); (num(t31897) - (({ Value t31896 = get(K_18428, NM(181), SITE(20487)); (num(t31896) * std::tan(num(({ const Value t31895[] = {el2_18430, Value((-0.1)), Value(1.3)}; call(G.clamp4_220, undefined, t31895, uint32_t(3)); })))); }) / near13_18432)); })), Value((near13_18432 * std::cos(num(el2_18430)))), el2_18430});
}
// edge6 55408
Value f1988(double dir_18961, Value own__18956, Box* s2_18590, double wide4_18955) { 
double q2_18962 = 0.0;
{ double i_18965 = 1.0;
for (; (i_18965 <= 8.0); (i_18965 = (i_18965 + 1.0))) {
if (({ Value t33698 = ({ const Value t33696[] = {add(s2_18590->v, Value((((dir_18961 * wide4_18955) * i_18965) / 8.0)))}; call(own__18956, undefined, t33696, uint32_t(1)); }); !equal(t33698, ({ const Value t33697[] = {s2_18590->v}; call(own__18956, undefined, t33697, uint32_t(1)); })); })) {
{
(void)(q2_18962 = i_18965);
break;
}
}
} }
if (!truthy(q2_18962)) {
return null;
}
double lo_18963 = ((wide4_18955 * (q2_18962 - 1.0)) / 8.0); double hi_18964 = ((wide4_18955 * q2_18962) / 8.0);
{ double i_18966 = 0.0;
for (; (i_18966 < 9.0); (i_18966 = (i_18966 + 1.0))) {
{
double m3_18967 = (({ double t33700 = lo_18963; (t33700 + hi_18964); }) / 2.0);
if (({ Value t33703 = ({ const Value t33701[] = {add(s2_18590->v, Value((dir_18961 * m3_18967)))}; call(own__18956, undefined, t33701, uint32_t(1)); }); !equal(t33703, ({ const Value t33702[] = {s2_18590->v}; call(own__18956, undefined, t33702, uint32_t(1)); })); })) { (void)(hi_18964 = m3_18967);
 } else { (void)(lo_18963 = m3_18967);
 }
}
} }
return add(s2_18590->v, Value((dir_18961 * hi_18964)));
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
// function 57830
Value w2129(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20035 = c.fn->held_()[2]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18569 = c.fn->held_()[4]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20034 = c.fn->held_()[11]; const double m3_20038 = num(c.fn->held_()[12]);  Value X_20046 = c[0]; Value i_20047 = c[1]; 
const Value t36795 = listOf(f2127(X_20046, PX_18603, zf_20035, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x_20048 = element(t36795, 0.0); Value y_20049 = element(t36795, 1.0);
(void)({ const Value t36796 = c2_18567->v; const Value t36797 = element(t36796, (truthy(i_20047) ? TX(102) : TX(103))); ({ const Value t36798[] = {x_20048, Value((num(y_20049) - f2128(X_20046, g_20034, m3_20038)))}; call(t36797, t36796, t36798, uint32_t(2)); }); });
return undefined;
}
// function 58164
Value w2160(const Call& c) { (void)c;   Box* X_20249 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20260 = c[0]; 
return Value((((equal(get(i_20260, NM(56), SITE(23851)), TX(47)) || equal(get(i_20260, NM(56), SITE(23852)), TX(56))) && ({ Value t37337 = X_20249->v; less(t37337, Value((num(get(i_20260, NM(77), SITE(23853))) - 5.0)), 1); })) && ({ Value t37338 = X_20249->v; less(t37338, add(get(i_20260, NM(75), SITE(23854)), Value(5.0)), 0); })));
}
// function 55041
Value w2245(const Call& c) { (void)c;   const Value hold4_20751 = c.fn->held_()[0]; const Value q2_20763 = c.fn->held_()[1];  Value a2_20764 = restArgs(c, 0); 
(void)({ const Value t38571 = hold4_20751; ({ const Value t38572[] = {Value(function(w2246, "", 1, {q2_20763, a2_20764}, 2))}; invoke(t38571, NM(2), SITE(24601), t38572, uint32_t(1)); }); });
return undefined;
}
// all6 62586
Value f2431(double d_21810, Value c2_21792, Value top2_21802, Value low9_21803) { if (missing(d_21810)) d_21810 = 0.0; 
(void)({ const Value t40353 = c2_21792; invoke(t40353, NM(159), SITE(25866), nullptr, uint32_t(0)); });
(void)({ const Value t40354 = top2_21802; ({ const Value t40355[] = {Value(function(w2432, "", 2, {c2_21792, Value(d_21810)}, 2))}; invoke(t40354, NM(21), SITE(25867), t40355, uint32_t(1)); }); });
{ double i_21813 = (num(lengthOf(low9_21803, SITE(25868))) - 1.0);
for (; (i_21813 >= 0.0); (i_21813 = (i_21813 - 1.0))) {
(void)({ const Value t40357 = c2_21792; ({ const Value t40358[] = {element(element(low9_21803, i_21813), 0.0), element(element(low9_21803, i_21813), 1.0)}; invoke(t40357, NM(165), SITE(25869), t40358, uint32_t(2)); }); });
} }
(void)({ const Value t40359 = c2_21792; invoke(t40359, NM(164), SITE(25870), nullptr, uint32_t(0)); });
return undefined;
}
// function 64160
Value w2479(const Call& c) { (void)c;   const Value d_22201 = c.fn->held_()[0];  Value i_22204 = c[0]; 
return Value(less(element(d_22201, i_22204), Value(0.03), 1));
}
// X 64230
Value f2488(Value a2_22265, Value x_22246, Value m3_22248) { 
return add(x_22246, Value((num(a2_22265) * num(m3_22248))));
}
// on13 69237
double f2572(double X_22815, Value K_22798, Value zr_22799) { 
Value w_22816 = get(K_22798, NM(119), SITE(27174)); Value c2_22817 = ({ const Value t42575 = w_22816; ({ const Value t42576[] = {Value(X_22815)}; invoke(t42575, NM(87), SITE(27175), t42576, uint32_t(1)); }); }); Value R3_22818 = ({ Value t42577 = get(K_22798, NM(372), SITE(27176)); element(t42577, get(c2_22817, NM(89), SITE(27177))); });
if (!truthy(get(R3_22818, NM(1539), SITE(27178)))) {
return 0.0;
}
if (less(get(R3_22818, NM(1539), SITE(27179)), zr_22799, 2)) {
return 1.0;
}
if (!truthy(get(R3_22818, NM(414), SITE(27180)))) {
return 0.0;
}
Value CITY2_22819 = listed({TX(38), TX(1922), TX(1906)}); double d_22820 = (truthy(({ const Value t42582 = CITY2_22819; ({ const Value t42583[] = {get(({ const Value t42584 = w_22816; ({ const Value t42585[] = {add(get(c2_22817, NM(75), SITE(27187)), Value(1.0))}; invoke(t42584, NM(87), SITE(27188), t42585, uint32_t(1)); }); }), NM(89), SITE(27189))}; invoke(t42582, NM(277), SITE(27190), t42583, uint32_t(1)); }); })) ? (num(get(c2_22817, NM(75), SITE(27181))) - X_22815) : (truthy(({ const Value t42578 = CITY2_22819; ({ const Value t42579[] = {get(({ const Value t42580 = w_22816; ({ const Value t42581[] = {Value((num(get(c2_22817, NM(98), SITE(27183))) - 1.0))}; invoke(t42580, NM(87), SITE(27184), t42581, uint32_t(1)); }); }), NM(89), SITE(27185))}; invoke(t42578, NM(277), SITE(27186), t42579, uint32_t(1)); }); })) ? (X_22815 - num(get(c2_22817, NM(98), SITE(27182)))) : 1000000000.0));
return (less(Value(d_22820), element(made(SHAPE(431), {Value(5200.0), Value(1700.0)}), zr_22799), 0) ? 1.0 : 0.0);
}
// y 71884
Value f2658(Value X_23394, Value z_23395, Value PY_23381, Value world_23382) { 
return ({ const Value t43850[] = {({ const Value t43851 = world_23382; ({ const Value t43852[] = {X_23394}; invoke(t43851, NM(40), SITE(27974), t43852, uint32_t(1)); }); }), z_23395}; call(PY_23381, undefined, t43850, uint32_t(2)); });
}
// dark5 72659
bool f2683(Value c2_23643) { 
return less(({ Value t44297 = ({ Value t44296 = element(c2_23643, 0.0); add(t44296, element(c2_23643, 1.0)); }); add(t44297, element(c2_23643, 2.0)); }), Value(470.0), 0);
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
// function 75198
Value w2777(const Call& c) { (void)c;   const double w_24359 = num(c.fn->held_()[0]);  Value y_24370 = c[0]; 
return listed({listed({Value(0.3), y_24370}), listed({Value((w_24359 - 0.3)), y_24370})});
}
// function 75776
Value w2808(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24668 = num(c.fn->held_()[0]); const double b_24669 = num(c.fn->held_()[1]); const double h4_24670 = num(c.fn->held_()[2]);  Value __24674 = c[0]; Value e_24675 = c[1]; 
return listed({listed({({ const Value t46543[] = {Value(a2_24668), Value(b_24669), Value((num(add(e_24675, Value(1.0))) / 9.0))}; call(G.mix3_221, undefined, t46543, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t46544[] = {Value(a2_24668), Value(b_24669), Value((num(add(e_24675, Value(1.0))) / 9.0))}; call(G.mix3_221, undefined, t46544, uint32_t(3)); }), Value((h4_24670 + 0.1))})});
}
// function 83468
Value w2935(const Call& c) { (void)c;   const double a2_25830 = num(c.fn->held_()[0]); const double w_25831 = num(c.fn->held_()[1]);  Value __25866 = c[0]; Value e_25867 = c[1]; 
return listed({listed({Value((a2_25830 + ((num(e_25867) * w_25831) / 4.0))), Value(0.5)}), listed({Value((a2_25830 + ((num(e_25867) * w_25831) / 4.0))), Value(3.1)})});
}
// t 89634
Value f3138(Value q2_27303, Value K_27294, Value U2_27296) { 
return ({ const Value t52359 = K_27294; ({ const Value t52360[] = {({ const Value t52361 = U2_27296; ({ const Value t52362[] = {q2_27303}; invoke(t52361, NM(633), SITE(32939), t52362, uint32_t(1)); }); })}; invoke(t52359, NM(233), SITE(32940), t52360, uint32_t(1)); }); });
}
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
// r 92745
Value f3328(double q2_28790, Value sd_28759, Value n3_28732, Box* i_28781) { Globals& G = *now_; 
return ({ const Value t55843[] = {sd_28759, add(add(Value(3060.0), n3_28732), Value((q2_28790 * 50.0))), i_28781->v}; call(G.hash_224, undefined, t55843, uint32_t(3)); });
}
// function 93557
Value w3370(const Call& c) { (void)c;   const double x_29067 = num(c.fn->held_()[0]); const Value name_29053 = c.fn->held_()[1]; const double h4_29069 = num(c.fn->held_()[2]); const double y_29068 = num(c.fn->held_()[3]); const double post2_29070 = num(c.fn->held_()[4]);  Value d_29071 = c[0]; 
return listed({listed({Value((x_29067 + (((num(d_29071) * num(lengthOf(name_29053, SITE(35379)))) * h4_29069) * 0.24))), Value(((y_29068 - 0.35) - post2_29070))}), listed({Value((x_29067 + (((num(d_29071) * num(lengthOf(name_29053, SITE(35380)))) * h4_29069) * 0.24))), Value((y_29068 - 0.3))})});
}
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
// hides 94672
Value f3408(double X_29378, Value PY_29324, Value R22_29348, Value land_29323, Value n22_29347, Value K_29309, double dx2_29346, Value z2_29345, Value z_29311, Value p0_29349) { 
return add(({ const Value t57003[] = {({ Value t57006 = get(R22_29348, NM(182), SITE(35779)); element(t57006, ({ const Value t57004 = land_29323; ({ const Value t57005[] = {n22_29347, get(K_29309, NM(181), SITE(35780)), Value(Jround((num(f3407(X_29378, K_29309, z_29311, p0_29349, z2_29345)) / dx2_29346)))}; invoke(t57004, NM(1380), SITE(35781), t57005, uint32_t(3)); }); })); }), z2_29345}; call(PY_29324, undefined, t57003, uint32_t(2)); }), Value(2.0));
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
// function 98013
Value w3626(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31023 = c.fn->held_()[0]; const Value b_31024 = c.fn->held_()[1]; const Value world_31016 = c.fn->held_()[2];  Value X_31025 = c[0]; 
return Value(((less(X_31025, a2_31023, 1) && less(X_31025, b_31024, 0)) && less(({ const Value t61386[] = {get(world_31016, NM(106), SITE(37907)), Value(4811.0), Value((num(X_31025) / 260.0))}; call(G.noise_225, undefined, t61386, uint32_t(3)); }), Value((-0.05)), 1)));
}
// function 101252
Value w3691(const Call& c) { (void)c;     Value a2_31580 = c[0]; Value b2_31581 = c[1]; 
return Value(({ Value t62344 = element(a2_31580, 0.0); (num(t62344) - num(element(b2_31581, 0.0))); }));
}
// function 102096
Value w3754(const Call& c) { (void)c;     Value u_32071 = c[0]; 
return Value((1.0 - num(u_32071)));
}
// function 102191
Value w3762(const Call& c) { (void)c;   const Value e_32158 = c.fn->held_()[0]; const Value s2_32159 = c.fn->held_()[1];  Value h4_32160 = c[0]; 
return Value((equal(get(h4_32160, NM(84), SITE(38868)), e_32158) && (std::fabs((num(get(h4_32160, NM(83), SITE(38869))) - num(s2_32159))) < 2.6)));
}
// g 104824
Value w3854(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32840 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_32841 = c.fn->held_()[1];  Value e_32846 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t64199 = array(4); t64199->push(i_32840->v); t64199->push(j_32841); t64199->push(Value(661.0)); spread(t64199, e_32846); const Value t64199r = call(G.hash_224, undefined, t64199->a, uint32_t(t64199->n)); keep(t64199); t64199r; })) - 0.5)));
}
// beam2 105252
Value f3904(Value p_33221, Value q2_33222, double w_33223, Value c2_33224, Value a2_33174, Value m3_33178, Value L3_33170) { 

(void)({ const Value t64805 = L3_33170; ({ const Value t64806[] = {f3905(p_33221, 0.0, (-w_33223), 0.0, a2_33174, m3_33178), f3905(p_33221, 0.0, w_33223, 0.0, a2_33174, m3_33178), f3905(q2_33222, 0.0, w_33223, 0.0, a2_33174, m3_33178), f3905(q2_33222, 0.0, (-w_33223), 0.0, a2_33174, m3_33178), c2_33224, Value(3.0)}; invoke(t64805, NM(1625), SITE(39522), t64806, uint32_t(6)); }); });
(void)({ const Value t64807 = L3_33170; ({ const Value t64808[] = {f3905(p_33221, (-w_33223), 0.0, 0.0, a2_33174, m3_33178), f3905(p_33221, w_33223, 0.0, 0.0, a2_33174, m3_33178), f3905(q2_33222, w_33223, 0.0, 0.0, a2_33174, m3_33178), f3905(q2_33222, (-w_33223), 0.0, 0.0, a2_33174, m3_33178), f3903(c2_33224, 0.84), Value(3.0)}; invoke(t64807, NM(1625), SITE(39523), t64808, uint32_t(6)); }); });
(void)({ const Value t64809 = L3_33170; ({ const Value t64810[] = {f3905(p_33221, 0.0, 0.0, (-w_33223), a2_33174, m3_33178), f3905(p_33221, 0.0, 0.0, w_33223, a2_33174, m3_33178), f3905(q2_33222, 0.0, 0.0, w_33223, a2_33174, m3_33178), f3905(q2_33222, 0.0, 0.0, (-w_33223), a2_33174, m3_33178), f3903(c2_33224, 0.92), Value(3.0)}; invoke(t64809, NM(1625), SITE(39524), t64810, uint32_t(6)); }); });
return undefined;
}
// function 107283
Value w3942(const Call& c) { (void)c;   const Value l_33494 = c.fn->held_()[0];  Value i_33509 = c[0]; 
return Value(equal(get(element(l_33494, i_33509), NM(56), SITE(40245)), TX(2416)));
}
// function 107998
Value w4061(const Call& c) { (void)c;   const Value r_34143 = c.fn->held_()[0];  Value o_34145 = c[0]; 
return Value((({ Value t66542 = element(o_34145, 0.0); equal(t66542, element(r_34143, 0.0)); }) && ({ Value t66543 = element(o_34145, 1.0); equal(t66543, element(r_34143, 1.0)); })));
}
// function 108248
Value w4097(const Call& c) { (void)c;   const Value e_34362 = c.fn->held_()[0];  Value x_34364 = c[0]; 
return Value((less(x_34364, element(e_34362, 0.0), 1) && less(x_34364, element(e_34362, 1.0), 0)));
}
// tone3 108509
Value w4120(const Call& c) { (void)c;     Value q2_34505 = c[0]; 
return q2_34505;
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
// face4 109384
Value f4190(Value X02_34883, Value X12_34884, double o0_34885, Value o1_34886, double y02_34887, Value y12_34888, Value c2_34889, double k_34890, Value L3_34754, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { if (missing(k_34890)) k_34890 = 3.0; 
return ({ const Value t68084 = L3_34754; ({ const Value t68085[] = {f4186(X02_34883, Value(o0_34885), Value(y02_34887), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X12_34884, o1_34886, Value(y02_34887), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X12_34884, o1_34886, y12_34888, out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X02_34883, Value(o0_34885), y12_34888, out10_34755, cache2_34760, sc_34753, S03_34757), c2_34889, Value(k_34890)}; invoke(t68084, NM(1625), SITE(42108), t68085, uint32_t(6)); }); });
}
// on13 109709
Value f4206(Value e_35068, double i_35069, Value c2_35070, Value A3_35051, double X_35056) { 
Value p_35071 = f4205(e_35068, i_35069, A3_35051, X_35056);
(void)({ const Value t68237 = A3_35051; ({ const Value t68238[] = {p_35071, Value(0.38), c2_35070, Value(0.95)}; invoke(t68237, NM(826), SITE(42219), t68238, uint32_t(4)); }); });
(void)({ const Value t68239 = A3_35051; ({ const Value t68240[] = {p_35071, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t68239, NM(826), SITE(42220), t68240, uint32_t(4)); }); });
return undefined;
}
// function 110326
Value w4309(const Call& c) { (void)c;     Value v_35705 = c[0]; 
return Value((num(v_35705) * 0.95));
}
// plain8 113028
Value f4381(double w_36073, double h4_36074, double belt2_36075, Value box10_36076) { 
double W8_36077 = (w_36073 / 2.0); Value sec7_36078 = (truthy(box10_36076) ? listed({listed({Value((W8_36077 * 0.8)), Value(26.0)}), listed({Value((W8_36077 * 0.97)), Value(34.0)}), listed({Value(W8_36077), Value(60.0)}), listed({Value(W8_36077), Value((h4_36074 * 0.93))}), listed({Value((W8_36077 * 0.97)), Value((h4_36074 * 0.98))}), listed({Value((W8_36077 * 0.8)), Value(h4_36074)}), listed({Value(0.0), Value(h4_36074)})}) : listed({listed({Value((W8_36077 * 0.78)), Value(16.0)}), listed({Value((W8_36077 * 0.92)), Value(22.0)}), listed({Value(W8_36077), Value(45.0)}), listed({Value((W8_36077 * 0.99)), Value((belt2_36075 * 0.85))}), listed({Value((W8_36077 * 0.93)), Value(belt2_36075)}), listed({Value((W8_36077 * 0.74)), Value((h4_36074 * 0.93))}), listed({Value((W8_36077 * 0.6)), Value((h4_36074 * 0.985))}), listed({Value((W8_36077 * 0.3)), Value(h4_36074)}), listed({Value(0.0), Value(h4_36074)})}));
Value glass3_36080 = glue({TX(1643), Value(((-W8_36077) * 0.68)), TX(1), Value((belt2_36075 + 2.0)), TX(2502), Value(((-W8_36077) * 0.56)), TX(1), Value((h4_36074 * 0.93)), TX(2502), Value((W8_36077 * 0.56)), TX(1), Value((h4_36074 * 0.93)), TX(2502), Value((W8_36077 * 0.68)), TX(1), Value((belt2_36075 + 2.0)), TX(2503)}); double low9_36081 = Jmin(belt2_36075, 100.0);
return made(SHAPE(646), {Value(w_36073), Value(h4_36074), Value(belt2_36075), sec7_36078, (truthy(box10_36076) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4387, "rear", 1, {box10_36076, glass3_36080, Value(h4_36074), Value(W8_36077), Value(low9_36081), sec7_36078}, 0)), Value(function(w4388, "front", 1, {box10_36076, Value(W8_36077), Value(h4_36074), glass3_36080, Value(low9_36081), sec7_36078}, 0))});
}
// function 113029
Value w4385(const Call& c) { (void)c;     Value p_36085 = c[0]; 
return ({ const Value t69642 = ({ const Value t69640 = p_36085; ({ const Value t69641[] = {Value(function(w4386, "", 1, {}, 2))}; invoke(t69640, NM(16), SITE(43141), t69641, uint32_t(1)); }); }); ({ const Value t69643[] = {TX(1)}; invoke(t69642, NM(17), SITE(43142), t69643, uint32_t(1)); }); });
}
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
// wide 113488
Value w4476(const Call& c) { (void)c;   const Value X__36358 = c.fn->held_()[0]; const Value skin3_36359 = c.fn->held_()[1]; const Value W8_36334 = c.fn->held_()[2]; const Value E2_36091 = c.fn->held_()[3]; const Value len2_36103 = c.fn->held_()[4];  Value y_36555 = c[0]; 
return f4450(y_36555, ({ const Value t70935 = skin3_36359; ({ const Value t70936[] = {y_36555}; invoke(t70935, NM(359), SITE(43839), t70936, uint32_t(1)); }); }), W8_36334, E2_36091, len2_36103);
}
// eye2 113970
Value f4563(Value P14_37116, Value d_37117, Value y02_37118, Value y12_37119, Value x_37120, Value y_37121, double r_37122, Value col_37123) { Globals& G = *now_; if (missing(col_37123)) col_37123 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t71238 = P14_37116; ({ const Value t71239[] = {TX(180), d_37117, col_37123}; invoke(t71238, NM(257), SITE(43961), t71239, uint32_t(3)); }); });
if (truthy(({ const Value t71240[] = {P14_37116}; call(G.dim9_3634, undefined, t71240, uint32_t(1)); }))) {
{
(void)({ const Value t71241 = P14_37116; ({ const Value t71242[] = {d_37117, y02_37118, y12_37119, listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.85), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71241, NM(1805), SITE(43962), t71242, uint32_t(4)); }); });
if (truthy(r_37122)) {
{
(void)({ const Value t71243 = P14_37116; ({ const Value t71244[] = {({ const Value t71245[] = {x_37120, y_37121, Value(r_37122)}; call(G.ov_3626, undefined, t71245, uint32_t(3)); }), TX(1596), Value(0.8)}; invoke(t71243, NM(96), SITE(43963), t71244, uint32_t(3)); }); });
(void)({ const Value t71246 = P14_37116; ({ const Value t71247[] = {({ const Value t71248[] = {x_37120, y_37121, Value(r_37122)}; call(G.ov_3626, undefined, t71248, uint32_t(3)); }), Value(0.6), TX(2510), Value(0.7)}; invoke(t71246, NM(1804), SITE(43964), t71247, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t71249 = P14_37116; ({ const Value t71250[] = {d_37117, Value(0.8), TX(1424), Value(0.85)}; invoke(t71249, NM(1804), SITE(43965), t71250, uint32_t(4)); }); });
return undefined;
}
// cog 138254
Value f4714(Value c2_38084, Value x_38085, double y_38086, double r_38087, double a2_38088) { Globals& G = *now_; 
{ double n3_38089 = 0.0;
for (; (n3_38089 < 10.0); (n3_38089 = (n3_38089 + 1.0))) {
for (Walk t73600(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t73600.next();) { const Value t73601 = listOf(t73600.now()); Value u_38090 = element(t73601, 0.0); Value q2_38091 = element(t73601, 1.0);
{
double e_38092 = (a2_38088 + (({ double t73603 = ({ double t73602 = n3_38089; (t73602 + (num(u_38090) * 1.6)); }); (t73603 * G.TAU62_4198); }) / 10.0));
(void)({ const Value t73604 = c2_38084; ({ const Value t73605[] = {add(x_38085, Value(((std::cos(e_38092) * r_38087) * num(q2_38091)))), Value((y_38086 + ((std::sin(e_38092) * r_38087) * num(q2_38091))))}; invoke(t73604, NM(165), SITE(45280), t73605, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t73606 = c2_38084; invoke(t73606, NM(164), SITE(45281), nullptr, uint32_t(0)); });
(void)({ const Value t73607 = c2_38084; ({ const Value t73608[] = {add(x_38085, Value((r_38087 * 0.3))), Value(y_38086)}; invoke(t73607, NM(166), SITE(45282), t73608, uint32_t(2)); }); });
(void)({ const Value t73609 = c2_38084; ({ const Value t73610[] = {x_38085, Value(y_38086), Value((r_38087 * 0.3)), Value(0.0), Value(G.TAU62_4198), Value(true)}; invoke(t73609, NM(175), SITE(45283), t73610, uint32_t(6)); }); });
return undefined;
}
// table10 141858
Value w4739(const Call& c) { (void)c;     Value t_38249 = c[0]; Value r_38250 = restArgs(c, 1); 
Value s2_38251 = ({ const Value t73997 = r_38250; ({ const Value t73998[] = {TX(2)}; invoke(t73997, NM(17), SITE(45553), t73998, uint32_t(1)); }); });
return (truthy(s2_38251) ? glue({TX(2703), t_38249, TX(2704), s2_38251, TX(2705)}) : TX(2));
}
// print 146574
Value f4796(Value x_38506, Value X_38507, double y_38508, Value k_38509, Value d_38510, Value wet7_38511, Value col_38512) { if (missing(col_38512)) col_38512 = TX(2723); 
double h4_38513 = Jmax(1.05, (0.026 * num(k_38509)));
(void)({ const Value t74485 = x_38506; invoke(t74485, NM(31), SITE(45835), nullptr, uint32_t(0)); });
(void)({ const Value t74486 = x_38506; ({ const Value t74487[] = {X_38507, Value(y_38508)}; invoke(t74486, NM(180), SITE(45836), t74487, uint32_t(2)); }); });
(void)({ const Value t74488 = x_38506; ({ const Value t74489[] = {Value((num(d_38510) * num(k_38509))), Value(h4_38513)}; invoke(t74488, NM(155), SITE(45837), t74489, uint32_t(2)); }); });
(void)({ const Value t74490 = glue({TX(85), col_38512, TX(1), Value((0.88 * num(wet7_38511))), TX(21)}); set(x_38506, NM(25), t74490, SITE(45838)); t74490; });
(void)({ const Value t74491 = x_38506; invoke(t74491, NM(159), SITE(45839), nullptr, uint32_t(0)); });
(void)({ const Value t74492 = x_38506; ({ const Value t74493[] = {Value((-0.035)), Value((-0.55))}; invoke(t74492, NM(166), SITE(45840), t74493, uint32_t(2)); }); });
(void)({ const Value t74494 = x_38506; ({ const Value t74495[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t74494, NM(213), SITE(45841), t74495, uint32_t(6)); }); });
(void)({ const Value t74496 = x_38506; ({ const Value t74497[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t74496, NM(213), SITE(45842), t74497, uint32_t(6)); }); });
(void)({ const Value t74498 = x_38506; ({ const Value t74499[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t74498, NM(212), SITE(45843), t74499, uint32_t(4)); }); });
(void)({ const Value t74500 = x_38506; invoke(t74500, NM(164), SITE(45844), nullptr, uint32_t(0)); });
(void)({ const Value t74501 = x_38506; ({ const Value t74502[] = {Value((-0.075)), Value((-0.6))}; invoke(t74501, NM(166), SITE(45845), t74502, uint32_t(2)); }); });
(void)({ const Value t74503 = x_38506; ({ const Value t74504[] = {Value((-0.075)), Value(0.6)}; invoke(t74503, NM(165), SITE(45846), t74504, uint32_t(2)); }); });
(void)({ const Value t74505 = x_38506; ({ const Value t74506[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t74505, NM(212), SITE(45847), t74506, uint32_t(4)); }); });
(void)({ const Value t74507 = x_38506; ({ const Value t74508[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t74507, NM(212), SITE(45848), t74508, uint32_t(4)); }); });
(void)({ const Value t74509 = x_38506; invoke(t74509, NM(161), SITE(45849), nullptr, uint32_t(0)); });
(void)({ const Value t74510 = x_38506; invoke(t74510, NM(38), SITE(45850), nullptr, uint32_t(0)); });
return undefined;
}
// function 151392
Value w4841(const Call& c) { (void)c;   const Value k_38757 = c.fn->held_()[0];  Value e_38764 = c[0]; 
return Value(equal(get(e_38764, NM(135), SITE(46378)), k_38757));
}
// function 151421
Value w4922(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38577 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_38959 = c[0]; 
return ({ const Value t75514[] = {glue({TX(2953), get(({ Value t75515 = G.KITS_90; element(t75515, get(e2_38959, NM(135), SITE(46913))); }), NM(140), SITE(46914))}), listed({TX(2954), get(e2_38959, NM(49), SITE(46915))}), made(SHAPE(734), {f4871(e2_38959, round53_38589), glue({(truthy(get(e2_38959, NM(403), SITE(46917))) ? TX(2955) : ({ const Value t75516[] = {({ const Value t75517[] = {get(e2_38959, NM(1916), SITE(46916))}; call(cond2_38577->v, undefined, t75517, uint32_t(1)); })}; call(cap4_38586->v, undefined, t75516, uint32_t(1)); })), TX(2956)})})}; call(ch2_38575->v, undefined, t75514, uint32_t(3)); });
}
// function 152393
Value w4931(const Call& c) { (void)c;     Value q2_39006 = c[0]; 
return (equal(q2_39006, TX(2972)) ? listed({TX(2972), TX(2977)}) : listed({q2_39006}));
}
// text2 152436
Value f4956(Value s2_39086, Value id_39087, Box* ctx_38976, Value run9_38977, Box* n3_38975, Value D9_38974) { Globals& G = *now_; 
Value x_39088 = f4949(s2_39086, n3_38975, D9_38974); Value c2_39089 = element(G.SCENES_4579, id_39087);
return made(SHAPE(741), {id_39087, ({ const Value t75761[] = {get(c2_39089, NM(179), SITE(47188)), x_39088}; call(run9_38977, undefined, t75761, uint32_t(2)); }), ({ const Value t75762[] = {get(c2_39089, NM(1938), SITE(47189)), x_39088}; call(run9_38977, undefined, t75762, uint32_t(2)); }), ({ const Value t75763[] = {get(c2_39089, NM(2008), SITE(47190)), x_39088}; call(run9_38977, undefined, t75763, uint32_t(2)); })});
}
Value w4956(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_38977 = c.fn->held_()[1]; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38974 = c.fn->held_()[3]; return Value(f4956(c[0], c[1], ctx_38976, run9_38977, n3_38975, D9_38974)); }
// prize 152850
Value f4980(Value s2_39160, Value v_39161, Value what_39162, Value bonus_39163) { Globals& G = *now_; if (missing(what_39162)) what_39162 = TX(3021); if (missing(bonus_39163)) bonus_39163 = Value(true); 
(void)(v_39161 = Value(Jround(({ double t75953 = ({ Value t75948 = v_39161; (num(t75948) * num((truthy(bonus_39163) ? ({ Value t75947 = G.LEVELPAY_4649; element(t75947, get(s2_39160, NM(422), SITE(47340))); }) : Value(1.0)))); }); (t75953 * (truthy(({ const bool t75952 = equal(what_39162, TX(3021)); !t75952 ? Value(t75952) : ({ Value t75950; t75950 = ({ const Value t75951 = get(s2_39160, NM(2034), SITE(47341)); if (t75951.none()) goto L75949; get(t75951, NM(1918), SITE(47342)); }); L75949: t75950; }); })) ? G.CLUTCHPAY_4652 : 1.0)); }))));
if (truthy(({ const Value t75957 = ({ Value t75955; t75955 = ({ const Value t75956 = get(s2_39160, NM(2034), SITE(47343)); if (t75956.none()) goto L75954; get(t75956, NM(60), SITE(47344)); }); L75954: t75955; }); !truthy(t75957) ? t75957 : Value(equal(what_39162, TX(3021))); }))) {
(void)(v_39161 = Value(Jround(({ Value t75958 = v_39161; (num(t75958) * num(get(get(s2_39160, NM(2034), SITE(47345)), NM(60), SITE(47346)))); }))));
}
(void)f4979(s2_39160, v_39161, what_39162);
if (truthy(({ const Value t75962 = ({ const Value t75959 = get(s2_39160, NM(1959), SITE(47347)); !truthy(t75959) ? t75959 : Value(less(v_39161, Value(0.0), 1)); }); !truthy(t75962) ? t75962 : ({ const Value t75960 = listed({TX(3021), TX(3022)}); ({ const Value t75961[] = {what_39162}; invoke(t75960, NM(277), SITE(47348), t75961, uint32_t(1)); }); }); }))) {
{
double q2_39164 = ({ Value t75963 = get(get(s2_39160, NM(1959), SITE(47349)), NM(12), SITE(47350)); Jmin(num(t75963), Jround((num(v_39161) * 0.3))); });
(void)({ const Value t75964 = get(s2_39160, NM(1959), SITE(47351)); const Value t75966 = get(t75964, NM(12), SITE(47352)); const double t75967 = (num(t75966) - q2_39164); set(t75964, NM(12), Value(t75967), SITE(47353)); t75967; });
(void)f4979(s2_39160, Value((-q2_39164)), TX(3023));
if (less(get(get(s2_39160, NM(1959), SITE(47354)), NM(12), SITE(47355)), Value(0.0), 2)) {
{
(void)({ const Value t75968 = null; set(s2_39160, NM(1959), t75968, SITE(47356)); t75968; });
(void)({ const Value t75969[] = {s2_39160, TX(3024)}; call(G.note_4676, undefined, t75969, uint32_t(2)); });
}
}
}
}
return v_39161;
}
// recordRun 155091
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
// function 156680
Value w5291(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40238 = c[0]; 
return ({ const Value t79748[] = {p2_40238, Value(0.14), TX(1661)}; call(G.spanner_1527, undefined, t79748, uint32_t(3)); });
}
// function 158948
Value w5468(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40911 = c[0]; 
for (Walk t81425(listed({Value(0.04), Value(2.12)})); t81425.next();) { Value a2_40912 = t81425.now();
(void)({ const Value t81426 = p2_40911; ({ const Value t81427[] = {a2_40912, Value(0.0), Value(0.05), Value(2.05), ({ const Value t81428[] = {TX(1661)}; call(dim12_40810, undefined, t81428, uint32_t(1)); })}; invoke(t81426, NM(126), SITE(51702), t81427, uint32_t(5)); }); });
}
(void)({ const Value t81429 = p2_40911; ({ const Value t81430[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t81431[] = {TX(4162)}; call(dim12_40810, undefined, t81431, uint32_t(1)); })}; invoke(t81429, NM(221), SITE(51703), t81430, uint32_t(2)); }); });
{ double a2_40913 = (-0.1);
for (; (a2_40913 < 2.2); (void)(a2_40913 = (a2_40913 + 0.3))) {
(void)({ const Value t81433 = p2_40911; ({ const Value t81434[] = {listed({listed({Value(a2_40913), Value(1.98)}), listed({Value((a2_40913 + 0.3)), Value(1.98)}), listed({Value((a2_40913 + 0.15)), Value(1.84)})}), ({ const Value t81435[] = {TX(4162)}; call(dim12_40810, undefined, t81435, uint32_t(1)); }), G.INK11_5012, Value(0.008)}; invoke(t81433, NM(221), SITE(51704), t81434, uint32_t(4)); }); });
} }
(void)({ const Value t81436 = p2_40911; ({ const Value t81437[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t81438[] = {TX(4163)}; call(dim12_40810, undefined, t81438, uint32_t(1)); })}; invoke(t81436, NM(126), SITE(51705), t81437, uint32_t(5)); }); });
for (Walk t81439(listed({Value(0.45), Value(1.6)})); t81439.next();) { Value a2_40914 = t81439.now();
(void)({ const Value t81440 = p2_40911; ({ const Value t81441[] = {listed({listed({a2_40914, Value(0.0)}), listed({a2_40914, Value(0.72)})}), ({ const Value t81442[] = {TX(1636)}; call(dim12_40810, undefined, t81442, uint32_t(1)); }), Value(0.03)}; invoke(t81440, NM(183), SITE(51706), t81441, uint32_t(3)); }); });
}
(void)({ const Value t81443 = p2_40911; ({ const Value t81444[] = {Value(1.2), Value(0.77), Value(function(w5469, "", 1, {}, 2))}; invoke(t81443, NM(431), SITE(51707), t81444, uint32_t(3)); }); });
(void)({ const Value t81445 = p2_40911; ({ const Value t81446[] = {Value(0.8), Value(0.77), Value(function(w5470, "", 1, {}, 2))}; invoke(t81445, NM(431), SITE(51708), t81446, uint32_t(3)); }); });
(void)({ const Value t81447 = p2_40911; ({ const Value t81448[] = {Value(1.75), Value(0.31), Value(function(w5471, "", 1, {dim12_40810}, 2))}; invoke(t81447, NM(431), SITE(51709), t81448, uint32_t(3)); }); });
return undefined;
}
// function 159630
Value w5509(const Call& c) { (void)c;     Value p2_41035 = c[0]; 
(void)({ const Value t81887 = p2_41035; ({ const Value t81888[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4258)}; invoke(t81887, NM(126), SITE(51955), t81888, uint32_t(5)); }); });
(void)({ const Value t81889 = p2_41035; ({ const Value t81890[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4263), Value(0.0)}; invoke(t81889, NM(126), SITE(51956), t81890, uint32_t(6)); }); });
(void)({ const Value t81891 = p2_41035; ({ const Value t81892[] = {TX(4268), Value(0.26), Value(0.23), Value(0.06), TX(3975)}; invoke(t81891, NM(122), SITE(51957), t81892, uint32_t(5)); }); });
(void)({ const Value t81893 = p2_41035; ({ const Value t81894[] = {TX(4269), Value(0.26), Value(0.16), Value(0.04), TX(4245)}; invoke(t81893, NM(122), SITE(51958), t81894, uint32_t(5)); }); });
(void)({ const Value t81895 = p2_41035; ({ const Value t81896[] = {TX(4270), Value(0.21), Value(0.045), Value(0.034), TX(4245)}; invoke(t81895, NM(122), SITE(51959), t81896, uint32_t(5)); }); });
(void)({ const Value t81897 = p2_41035; ({ const Value t81898[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4271), TX(4245), Value(0.0), Value(0.004)}; invoke(t81897, NM(126), SITE(51960), t81898, uint32_t(8)); }); });
(void)({ const Value t81899 = p2_41035; ({ const Value t81900[] = {Value(0.08), Value(0.19), Value(0.025), TX(4272), Value(0.0)}; invoke(t81899, NM(112), SITE(51961), t81900, uint32_t(5)); }); });
(void)({ const Value t81901 = p2_41035; ({ const Value t81902[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4273), Value(0.0)}; invoke(t81901, NM(126), SITE(51962), t81902, uint32_t(6)); }); });
return undefined;
}
// function 159670
Value w5520(const Call& c) { (void)c;     Value p3_41050 = c[0]; 
(void)({ const Value t81964 = p3_41050; ({ const Value t81965[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4072), Value(1.0), Value(0.012)}; invoke(t81964, NM(126), SITE(51991), t81965, uint32_t(7)); }); });
(void)({ const Value t81966 = p3_41050; ({ const Value t81967[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1697), Value(0.012)}; invoke(t81966, NM(183), SITE(51992), t81967, uint32_t(3)); }); });
return undefined;
}
// function 161099
Value w5674(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41488 = c.fn->held_()[0]; const double push_41500 = num(c.fn->held_()[1]); const Value t_41498 = c.fn->held_()[2];  Value p_41507 = c[0]; 
(void)({ const Value t82966[] = {p_41507, add(get(P14_41488, NM(341), SITE(52603)), Value(0.6)), Value(5.0), Value((push_41500 * 0.3)), Value(1.0)}; call(G.tyres_5094, undefined, t82966, uint32_t(5)); });
if (less(t_41498, Value(9.6), 0)) {
(void)({ const Value t82967 = p_41507; ({ const Value t82968[] = {add(get(P14_41488, NM(183), SITE(52604)), Value(0.72)), Value(0.02), Value(function(w5675, "", 1, {}, 2))}; invoke(t82967, NM(431), SITE(52605), t82968, uint32_t(3)); }); });
}
if (truthy(({ const Value t82969[] = {t_41498, Value(9.0), Value(10.2)}; call(G.on6_5084, undefined, t82969, uint32_t(3)); }))) {
(void)({ const Value t82970 = p_41507; ({ const Value t82971[] = {add(get(P14_41488, NM(183), SITE(52606)), Value(0.62)), Value((0.3 + (num(({ const Value t82972[] = {t_41498, Value(9.4), Value(10.2)}; call(G.S19_5083, undefined, t82972, uint32_t(3)); })) * 1.3))), Value(function(w5676, "", 1, {}, 2))}; invoke(t82970, NM(431), SITE(52607), t82971, uint32_t(3)); }); });
}
return undefined;
}
// function 161710
Value w5819(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42040 = c[0]; 
return ({ const Value t83943[] = {p2_42040, made(SHAPE(851), {Value(1.0)})}; call(G.silencer_1517, undefined, t83943, uint32_t(2)); });
}
// function 168929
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
// a2 453
double f6158(Value hz_43295, double dt_43289) { 
return (1.0 - std::exp((((-6.2832) * num(hz_43295)) * dt_43289)));
}
// setCar 512
Value w6167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43321 = c[0]; 
(void)({ const Value t87856 = ({ const Value t87855[] = {car3_43321}; call(G.channels_55, undefined, t87855, uint32_t(1)); }); set(self, NM(236), t87856, SITE(56973)); t87856; });
(void)({ const Value t87857 = Value(object()); set(self, NM(2469), t87857, SITE(56974)); t87857; });
(void)({ const Value t87858 = get(self, NM(760), SITE(56975)); invoke(t87858, NM(178), SITE(56976), nullptr, uint32_t(0)); });
(void)({ const bool t87859 = true; set(get(self, NM(77), SITE(56977)), NM(2362), Value(t87859), SITE(56978)); t87859; });
return undefined;
}
// there 633
Value w6179(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(57062)), NM(6), SITE(57063)), NM(2363), SITE(57064)), NM(322), SITE(57065)), TX(2201)));
}
// keys 647
Value w6183(const Call& c) { (void)c;      
return Value((truthy(({ const Value t87970 = get(get(global(NM(5), SITE(57083)), NM(6), SITE(57084)), NM(18), SITE(57085)); ({ const Value t87971[] = {TX(4754)}; invoke(t87970, NM(2346), SITE(57086), t87971, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// pos 740
double f6209(Value q2_43469, Value low9_43457, Value top2_43454, Value cw_43426) { Globals& G = *now_; 
return (num(({ const Value t88135[] = {Value(({ double t88136 = (num(q2_43469) - num(low9_43457)); (t88136 / (num(top2_43454) - num(low9_43457))); }))}; call(G.clamp_34, undefined, t88135, uint32_t(1)); })) * num(cw_43426));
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
// live 1835
Value w6316(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value clk2_43684 = c.fn->held_()[3]; const Value clamp52_43686 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_44114 = c[0]; Value S37_44115 = c[1]; Value D9_44116 = c[2]; Value v_44117 = c[3]; 
Value t_44118 = get(v_44117, NM(122), SITE(58281)); Value N8_44119 = TX(5441); Value hub2_44120 = TX(5442);
(void)({ const Value t89696 = listed({({ const Value t89693[] = {t_44118, D9_44116}; call(fuel2_43690, undefined, t89693, uint32_t(2)); }), ({ const Value t89694[] = {t_44118}; call(water5_43689, undefined, t89694, uint32_t(1)); }), ({ const Value t89695[] = {t_44118}; call(oilP2_43687, undefined, t89695, uint32_t(1)); })}); ({ const Value t89697[] = {Value(function(w6317, "", 2, {p_44114, clk2_43684, clamp52_43686, N8_44119, hub2_44120, self}, 2))}; invoke(t89696, NM(21), SITE(58282), t89697, uint32_t(1)); }); });
(void)f6254(p_44114, get(v_44117, NM(899), SITE(58283)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ Value t89700 = get(v_44117, NM(35), SITE(58284)); f6254(p_44114, t89700, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t89698 = v_44117; ({ const Value t89699[] = {TX(5156), TX(5177)}; invoke(t89698, NM(239), SITE(58285), t89699, uint32_t(2)); }); }), undefined, SOFT8_43702); });
for (Walk t89701(listed({listed({Value((-96.0)), ({ const Value t89703[] = {Value(((-132.0) + (264.0 * num(f6259(v_44117, f6255(D9_44116, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89703, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t89704 = p_44114; ({ const Value t89705[] = {S37_44115, get(v_44117, NM(0), SITE(58286))}; invoke(t89704, NM(1385), SITE(58287), t89705, uint32_t(2)); }); })})})); t89701.next();) { const Value t89702 = listOf(t89701.now()); Value X_44125 = element(t89702, 0.0); Value w_44126 = element(t89702, 1.0);
{
(void)({ const Value t89706 = p_44114; ({ const Value t89707[] = {X_44125, Value((-6.0)), w_44126, TX(5178), Value(52.0), Value(3.8), N8_44119, Value(8.0)}; invoke(t89706, NM(552), SITE(58288), t89707, uint32_t(8)); }); });
(void)({ const Value t89708 = p_44114; ({ const Value t89709[] = {X_44125, Value((-6.0)), Value(7.4), hub2_44120}; invoke(t89708, NM(231), SITE(58289), t89709, uint32_t(4)); }); });
(void)({ const Value t89710 = p_44114; ({ const Value t89711[] = {X_44125, Value((-6.0)), Value(7.4), Value(1.0), TX(5443)}; invoke(t89710, NM(47), SITE(58290), t89711, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2378
Value w6361(const Call& c) { (void)c;   const Value p_44440 = c.fn->held_()[0]; const Value l_44446 = c.fn->held_()[1]; const Value m3_44447 = c.fn->held_()[2];  const Value t90537 = listOf(c[0]); Value c2_44452 = element(t90537, 0.0); Value on13_44453 = element(t90537, 1.0); Value i_44454 = c[1]; 
return ({ const Value t90538 = p_44440; ({ const Value t90539[] = {Value(({ double t90540 = (num(l_44446) - 15.0); (t90540 + (num(i_44454) * 15.0)); })), Value((num(m3_44447) - 28.0)), Value(4.8), (truthy(on13_44453) ? c2_44452 : TX(210))}; invoke(t90538, NM(231), SITE(58780), t90539, uint32_t(4)); }); });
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
// T4 2722
Value f6391(double x_44665, double a2_44666, Value hot3_44667, bool big3_44668, Value clk2_43684, Value p_44655, Value Y_44658) { 
Value g_44669 = ({ const Value t91075[] = {Value(a2_44666)}; call(clk2_43684, undefined, t91075, uint32_t(1)); }); double c2_44670 = std::cos(num(g_44669)); double s2_44671 = std::sin(num(g_44669)); double q2_44672 = (big3_44668 ? 41.4 : 43.6);
(void)({ const Value t91076 = p_44655; ({ const Value t91077[] = {(truthy(hot3_44667) ? TX(5676) : Y_44658), Value((big3_44668 ? 3.2 : 2.0)), Value((x_44665 + (c2_44670 * 48.6))), Value((8.0 + (s2_44671 * 48.6))), Value((x_44665 + (c2_44670 * q2_44672))), Value((8.0 + (s2_44671 * q2_44672)))}; invoke(t91076, NM(48), SITE(59083), t91077, uint32_t(6)); }); });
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
// pos 6201
Value w6692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46287 = c[0]; Value r_46288 = c[1]; 
return listed({({ const Value t95254 = self; ({ const Value t95255[] = {({ const Value t95256[] = {Value((num(r_46288) / num(get(S37_46287, NM(288), SITE(61730)))))}; call(G.clamp2_96, undefined, t95256, uint32_t(1)); })}; invoke(t95254, NM(83), SITE(61731), t95255, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// function 6369
Value w6709(const Call& c) { (void)c;   const Value v_46363 = c.fn->held_()[0]; const Value S37_46361 = c.fn->held_()[1];  Value f3_46365 = c[0]; 
return (truthy(({ const Value t95505 = v_46363; ({ const Value t95506[] = {f3_46365}; invoke(t95505, NM(204), SITE(61907), t95506, uint32_t(1)); }); })) ? (less(f3_46365, get(S37_46361, NM(1097), SITE(61906)), 3) ? TX(5497) : TX(6305)) : Value(0.0));
}
// worn 6739
Value w6738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46547 = c[0]; Value t_46548 = c[1]; 
double w_46549 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_46550 = (truthy(({ const Value t95994 = call(G.roomy_65, undefined, nullptr, uint32_t(0)); !truthy(t95994) ? t95994 : Value(!truthy(get(G.EYE_73, NM(1783), SITE(62439)))); })) ? 40.0 : 0.0); double y_46551 = ((((num(get(get(self, NM(77), SITE(62440)), NM(182), SITE(62441))) - hi_46550) / 4.0) - 6.0) + hi_46550); double l0_46552 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? ({ Value t95995 = get(get(self, NM(77), SITE(62442)), NM(4), SITE(62443)); (num(t95995) - num(call(G.slim_67, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at14_46553 = listed({Value(l0_46552), Value(((l0_46552 + w_46549) + 8.0))});
(void)({ const Value t95996 = listed({listed({TX(5100), get(t_46548, NM(1839), SITE(62444))}), listed({TX(5101), get(t_46548, NM(1846), SITE(62445))})}); ({ const Value t95997[] = {Value(function(w6739, "", 2, {x_46547, at14_46553, Value(y_46551), Value(w_46549), self}, 2))}; invoke(t95996, NM(21), SITE(62446), t95997, uint32_t(1)); }); });
return undefined;
}
// wedge 6973
Value w6778(const Call& c) { (void)c;     Value p_46713 = c[0]; Value x_46714 = c[1]; Value y_46715 = c[2]; Value r0_46716 = c[3]; Value r12_46717 = c[4]; Value a2_46718 = c[5]; Value b_46719 = c[6]; Value c2_46720 = c[7]; 
Value q2_46721 = get(p_46713, NM(7), SITE(62683));
(void)({ const Value t96252 = c2_46720; set(q2_46721, NM(25), t96252, SITE(62684)); t96252; });
(void)({ const Value t96253 = q2_46721; invoke(t96253, NM(159), SITE(62685), nullptr, uint32_t(0)); });
(void)({ const Value t96254 = q2_46721; ({ const Value t96255[] = {x_46714, y_46715, r12_46717, a2_46718, b_46719}; invoke(t96254, NM(175), SITE(62686), t96255, uint32_t(5)); }); });
(void)({ const Value t96256 = q2_46721; ({ const Value t96257[] = {x_46714, y_46715, r0_46716, b_46719, a2_46718, Value(true)}; invoke(t96256, NM(175), SITE(62687), t96257, uint32_t(6)); }); });
(void)({ const Value t96258 = q2_46721; invoke(t96258, NM(164), SITE(62688), nullptr, uint32_t(0)); });
(void)({ const Value t96259 = q2_46721; invoke(t96259, NM(161), SITE(62689), nullptr, uint32_t(0)); });
return undefined;
}
// function 7408
Value w6815(const Call& c) { (void)c;     Value c2_46867 = c[0]; 
return Value((!truthy(get(c2_46867, NM(539), SITE(62924))) && (equal(get(c2_46867, NM(135), SITE(62925)), TX(5104)) || equal(get(c2_46867, NM(135), SITE(62926)), TX(40)))));
}
// function 7669
Value w6856(const Call& c) { (void)c;   const Value a2_47019 = c.fn->held_()[0]; const Value b_47020 = c.fn->held_()[1]; const Value f3_47021 = c.fn->held_()[2];  Value c2_47022 = c[0]; Value i_47023 = c[1]; 
Value p_47024 = element(a2_47019, i_47023); Value q2_47025 = ({ Value t96930; t96930 = ({ const Value t96931 = b_47020; if (t96931.none()) goto L96929; element(t96931, i_47023); }); L96929: t96930; });
if (!truthy(p_47024)) {
return undefined;
}
Value l_47026 = (((!truthy(q2_47025) || ({ Value t96934 = lengthOf(q2_47025, SITE(63321)); !equal(t96934, lengthOf(p_47024, SITE(63322))); })) || less(f3_47021, Value(0.004), 2)) ? p_47024 : ({ const Value t96932 = p_47024; ({ const Value t96933[] = {Value(function(w6857, "", 2, {q2_47025, f3_47021}, 2))}; invoke(t96932, NM(16), SITE(63320), t96933, uint32_t(1)); }); }));
Box* n3_47027 = box(Value(0.0));
if (truthy(get(c2_47022, NM(1183), SITE(63323)))) {
(void)({ const Value t96937 = ({ const Value t96935 = get(c2_47022, NM(1183), SITE(63324)); ({ const Value t96936[] = {Value(function(w6858, "", 0, {l_47026, Value(reinterpret_cast<uint64_t>(n3_47027), 0)}, 2))}; invoke(t96935, NM(16), SITE(63325), t96936, uint32_t(1)); }); }); set(c2_47022, NM(1183), t96937, SITE(63326)); t96937; });
}
Value col_47028 = element(l_47026, ({ const double t96938 = num(n3_47027->v); n3_47027->v = Value((t96938 + 1.0)); t96938; })); Value win3_47029 = element(l_47026, ({ const double t96939 = num(n3_47027->v); n3_47027->v = Value((t96939 + 1.0)); t96939; }));
if (truthy(get(c2_47022, NM(173), SITE(63327)))) {
(void)({ const Value t96940 = col_47028; set(c2_47022, NM(173), t96940, SITE(63328)); t96940; });
}
if (truthy(({ Value t96942; t96942 = ({ const Value t96943 = get(c2_47022, NM(269), SITE(63329)); if (t96943.none()) goto L96941; get(t96943, NM(173), SITE(63330)); }); L96941: t96942; }))) {
(void)({ const Value t96944 = win3_47029; set(get(c2_47022, NM(269), SITE(63331)), NM(173), t96944, SITE(63332)); t96944; });
}
if (truthy(({ Value t96946; t96946 = ({ const Value t96947 = get(c2_47022, NM(2562), SITE(63333)); if (t96947.none()) goto L96945; get(t96947, NM(173), SITE(63334)); }); L96945: t96946; }))) {
(void)({ Value t96951 = get(c2_47022, NM(2562), SITE(63338)); ({ const Value t96950 = ({ const Value t96948 = get(get(c2_47022, NM(2562), SITE(63335)), NM(173), SITE(63336)); ({ const Value t96949[] = {Value(function(w6859, "", 0, {l_47026, Value(reinterpret_cast<uint64_t>(n3_47027), 0)}, 2))}; invoke(t96948, NM(16), SITE(63337), t96949, uint32_t(1)); }); }); set(t96951, NM(173), t96950, SITE(63339)); t96950; }); });
}
return undefined;
}
// reel 7967
Value w6881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47244 = c[0]; Value c2_47245 = c[1]; 
Value q2_47246 = get(c2_47245, NM(2562), SITE(63838)); Value s2_47247 = ({ const Value t97462 = Value(toStr(Value(Jmod(std::floor((({ Value t97461 = get(self, NM(80), SITE(63839)); (num(t97461) * num(get(G.U_21, NM(135), SITE(63840)))); }) * 10.0)), 10000.0)))); ({ const Value t97463[] = {Value(4.0), TX(10)}; invoke(t97462, NM(987), SITE(63841), t97463, uint32_t(2)); }); }); double w_47248 = (num(get(q2_47246, NM(182), SITE(63842))) * 0.92); double X_47249 = (num(get(c2_47245, NM(7), SITE(63843))) - (w_47248 * 2.0));
(void)({ const Value t97464 = p_47244; ({ const Value t97465[] = {Value((X_47249 - (w_47248 * 0.12))), Value(({ Value t97466 = get(q2_47246, NM(8), SITE(63844)); (num(t97466) - (num(get(q2_47246, NM(182), SITE(63845))) * 0.72)); })), Value((w_47248 * 4.24)), Value((num(get(q2_47246, NM(182), SITE(63846))) * 1.44)), element(get(q2_47246, NM(173), SITE(63847)), 0.0)}; invoke(t97464, NM(214), SITE(63848), t97465, uint32_t(5)); }); });
(void)({ const Value t97467 = p_47244; ({ const Value t97468[] = {Value((X_47249 + (w_47248 * 3.0))), Value(({ Value t97469 = get(q2_47246, NM(8), SITE(63849)); (num(t97469) - (num(get(q2_47246, NM(182), SITE(63850))) * 0.72)); })), Value((w_47248 * 1.1)), Value((num(get(q2_47246, NM(182), SITE(63851))) * 1.44)), element(get(q2_47246, NM(173), SITE(63852)), 2.0)}; invoke(t97467, NM(214), SITE(63853), t97468, uint32_t(5)); }); });
{ double i_47250 = 0.0;
for (; (i_47250 < 4.0); (i_47250 = (i_47250 + 1.0))) {
(void)({ const Value t97471 = p_47244; ({ const Value t97472[] = {element(s2_47247, i_47250), Value((X_47249 + (w_47248 * (i_47250 + 0.5)))), get(q2_47246, NM(8), SITE(63854)), get(q2_47246, NM(182), SITE(63855)), element(get(q2_47246, NM(173), SITE(63856)), 1.0), G.DIN2_159}; invoke(t97471, NM(2439), SITE(63857), t97472, uint32_t(6)); }); });
} }
return undefined;
}
// glowOf 7975
Value w6883(const Call& c) { (void)c;     Value hot3_47252 = c[0]; Value c2_47253 = c[1]; 
return (truthy(({ const Value t97475 = get(c2_47253, NM(115), SITE(63862)); truthy(t97475) ? t97475 : get(c2_47253, NM(2557), SITE(63863)); })) ? (truthy(({ const Value t97474 = get(c2_47253, NM(2557), SITE(63860)); !truthy(t97474) ? t97474 : Value(!truthy(get(c2_47253, NM(115), SITE(63861)))); })) ? null : TX(6425)) : null);
}
// function 8042
Value w6898(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47272 = c[0]; 
return ({ const Value t97582 = self; ({ const Value t97583[] = {TX(6441), ({ const Value t97587 = ({ Value t97585; t97585 = ({ const Value t97586 = get(e_47272, NM(2601), SITE(63960)); if (t97586.none()) goto L97584; get(t97586, NM(1491), SITE(63961)); }); L97584: t97585; }); truthy(t97587) ? t97587 : glue({get(e_47272, NM(2597), SITE(63962)), TX(197), get(e_47272, NM(2602), SITE(63963)), TX(115), get(e_47272, NM(2603), SITE(63964))}); })}; invoke(t97582, NM(2600), SITE(63965), t97583, uint32_t(2)); }); });
}
// rotate 11010
Value w7103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48199 = c[0]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99367 = get(G.P2_404, NM(556), SITE(65402)); ({ const Value t99368[] = {self, a2_48199}; invoke(t99367, NM(226), SITE(65403), t99368, uint32_t(2)); }); });
return undefined;
}
// lines 11618
Value w7148(const Call& c) { (void)c;   const Value c2_48366 = c.fn->held_()[0]; const Value X_48367 = c.fn->held_()[1]; const Value Y_48368 = c.fn->held_()[2]; const Value x_48361 = c.fn->held_()[3]; const Value m3_48363 = c.fn->held_()[4]; const Value dir_48365 = c.fn->held_()[5]; const Value y_48362 = c.fn->held_()[6];  Value l_48378 = c[0]; Value col_48379 = c[1]; Value w_48380 = c[2]; 
(void)({ const Value t99687 = c2_48366; invoke(t99687, NM(159), SITE(65704), nullptr, uint32_t(0)); });
for (Walk t99688(l_48378); t99688.next();) { Value q2_48381 = t99688.now();
(void)({ const Value t99689 = q2_48381; ({ const Value t99690[] = {Value(function(w7149, "", 2, {c2_48366, X_48367, Y_48368, x_48361, m3_48363, dir_48365, y_48362}, 2))}; invoke(t99689, NM(21), SITE(65705), t99690, uint32_t(1)); }); });
}
(void)({ const Value t99691 = col_48379; set(c2_48366, NM(158), t99691, SITE(65706)); t99691; });
(void)({ const Value t99692 = w_48380; set(c2_48366, NM(162), t99692, SITE(65707)); t99692; });
(void)({ const Value t99693 = c2_48366; invoke(t99693, NM(163), SITE(65708), nullptr, uint32_t(0)); });
return undefined;
}
// crest2 13661
double f7313(double a3_49447, double peak3_49432, double W8_49431, double h4_49430, Value i_49427, Value K_49426, Value P14_49429) { Globals& G = *now_; 
double u2_49448 = ((a3_49447 - peak3_49432) / W8_49431);
return ((std::fabs(u2_49448) >= 1.0) ? f7312(Value(a3_49447), K_49426, i_49427, P14_49429) : ({ double t102487 = f7312(Value(a3_49447), K_49426, i_49427, P14_49429); Jmax(t102487, (((h4_49430 * Jpow((1.0 - std::fabs(u2_49448)), 1.25)) + (((34.0 * num(({ const Value t102486[] = {get(i_49427, NM(106), SITE(67516)), Value(4.0), Value((a3_49447 / 38.0))}; call(G.noise_225, undefined, t102486, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_49448))))) * Jmin(1.0, (std::fabs(u2_49448) * 6.0)))) - 4.0)); }));
}
// cooling 15169
Value w7396(const Call& c) { (void)c;     Value P14_50038 = c[0]; Value a2_50039 = c[1]; Value w_50040 = c[2]; Value h4_50041 = c[3]; Value s2_50042 = c[4]; Value al_50043 = c[5]; 
Value l_50044 = Value(array()); double n3_50045 = 14.0;
{ double e_50047 = 0.0;
for (; (e_50047 <= n3_50045); (e_50047 = (e_50047 + 1.0))) {
{
double u_50048 = (e_50047 / n3_50045); double q2_50049 = (0.5 * (0.62 + (0.38 * Jpow(((u_50048 - 0.74) / 0.74), 2.0))));
(void)({ const Value t104409 = l_50044; ({ const Value t104410[] = {listed({Value((u_50048 * num(h4_50041))), Value(q2_50049)})}; invoke(t104409, NM(2), SITE(68977), t104410, uint32_t(1)); }); });
}
} }

(void)({ const Value t104411 = P14_50038; ({ const Value t104412[] = {({ Arr* t104413 = array(2); spread(t104413, f7397((-1.0), l_50044, a2_50039, w_50040)); spread(t104413, ({ const Value t104414 = f7397(1.0, l_50044, a2_50039, w_50040); invoke(t104414, NM(201), SITE(68978), nullptr, uint32_t(0)); })); Value{t104413}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t104411, NM(245), SITE(68979), t104412, uint32_t(3)); }); });
(void)({ const Value t104415 = P14_50038; ({ const Value t104416[] = {({ Arr* t104417 = array(2); spread(t104417, f7397(1.0, l_50044, a2_50039, w_50040)); spread(t104417, ({ const Value t104420 = ({ const Value t104418 = f7397(1.0, l_50044, a2_50039, w_50040); ({ const Value t104419[] = {Value(function(w7399, "", 1, {a2_50039}, 2))}; invoke(t104418, NM(16), SITE(68980), t104419, uint32_t(1)); }); }); invoke(t104420, NM(201), SITE(68981), nullptr, uint32_t(0)); })); Value{t104417}; }), Value(0.15)}; invoke(t104415, NM(250), SITE(68982), t104416, uint32_t(2)); }); });
(void)({ const Value t104421 = P14_50038; ({ const Value t104422[] = {listed({f7397((-1.0), l_50044, a2_50039, w_50040), f7397(1.0, l_50044, a2_50039, w_50040), listed({listed({Value((num(a2_50039) - (num(element(element(l_50044, n3_50045), 1.0)) * num(w_50040)))), h4_50041}), listed({add(a2_50039, Value((num(element(element(l_50044, n3_50045), 1.0)) * num(w_50040)))), h4_50041})})})}; invoke(t104421, NM(246), SITE(68983), t104422, uint32_t(1)); }); });
(void)({ const Value t104423 = P14_50038; ({ const Value t104424[] = {a2_50039, add(h4_50041, Value(2.0)), Value((num(w_50040) * 0.24)), Value((num(w_50040) * 0.62)), Value((num(h4_50041) * 1.5)), al_50043, Value(13.0)}; invoke(t104423, NM(260), SITE(68984), t104424, uint32_t(7)); }); });
return undefined;
}
// function 15838
Value w7439(const Call& c) { (void)c;     const Value t105598 = listOf(c[0]); Value a2_50451 = element(t105598, 0.0); Value b_50452 = element(t105598, 1.0); 
return listed({a2_50451, Value((num(b_50452) - 7.0))});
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
// snowless 17308
Value w7566(const Call& c) { (void)c;     Value e_51255 = c[0]; 
return Value(less(get(e_51255, NM(332), SITE(70935)), Value(0.3), 0));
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
// partsOf 22117
Value w7860(const Call& c) { Globals& G = *now_; (void)c;     Value o_52521 = c[0]; 
if (truthy(get(o_52521, NM(1393), SITE(73671)))) {
return null;
}
Value id_52522 = ({ Value t110941 = get(o_52521, NM(135), SITE(73672)); add(t110941, ({ const Value t110940 = get(o_52521, NM(555), SITE(73673)); truthy(t110940) ? t110940 : TX(2); })); });
Value p_52523 = ({ const Value t110942 = G.kinds2_786; ({ const Value t110943[] = {id_52522}; invoke(t110942, NM(176), SITE(73674), t110943, uint32_t(1)); }); });
if (!truthy(p_52523)) {
(void)({ const Value t110944 = G.kinds2_786; ({ const Value t110945[] = {id_52522, (p_52523 = ({ const Value t110947 = get(({ Value t110946 = get(o_52521, NM(135), SITE(73675)); f470(t110946, get(o_52521, NM(555), SITE(73676))); }), NM(531), SITE(73677)); ({ const Value t110948[] = {Value(function(w7861, "", 3, {}, 2))}; invoke(t110947, NM(16), SITE(73678), t110948, uint32_t(1)); }); }))}; invoke(t110944, NM(179), SITE(73679), t110945, uint32_t(2)); }); });
}
return p_52523;
}
// function 22803
Value w7933(const Call& c) { (void)c;     Value __52921 = c[0]; Value i_52922 = c[1]; 
return Value((Jmod(num(i_52922), 3.0) < 2.0));
}
// function 22931
Value w7945(const Call& c) { (void)c;     Value p_53000 = c[0]; Value q3_53001 = c[1]; 
return Value(({ Value t112036 = get(p_53000, NM(1138), SITE(74769)); (num(t112036) - num(get(q3_53001, NM(1138), SITE(74770)))); }));
}
// broad 23641
Value w8001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53329 = c[0]; 
return Value((num(({ Value t113124 = add(({ const Value t113118[] = {o_53329}; call(G.halfOf_798, undefined, t113118, uint32_t(1)); }), Value(0.05)); add(t113124, Value(({ double t113123 = (num(get(o_53329, NM(58), SITE(75899))) / 2.0); (t113123 * std::fabs(std::sin(num(({ const Value t113122 = ({ Value t113120; t113120 = ({ const Value t113121 = get(o_53329, NM(608), SITE(75900)); if (t113121.none()) goto L113119; get(t113121, NM(602), SITE(75901)); }); L113119: t113120; }); truthy(t113122) ? t113122 : Value(0.0); }))))); }))); })) / 3.7));
}
// patience 23657
Value w8003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53345 = c[0]; Value t_53346 = c[1]; 
bool back5_53347 = ((less(get(self, NM(1462), SITE(75925)), Value(0.3), 0) || ({ Value t113147 = get(self, NM(1462), SITE(75926)); equal(t113147, ({ 0.0; undefined; })); })) && less(get(self, NM(924), SITE(75927)), Value(0.75), 0)); Value alone_53348 = ({ const Value t113151 = ({ const Value t113148 = get(get(self, NM(552), SITE(75928)), NM(101), SITE(75929)); !truthy(t113148) ? t113148 : get(get(self, NM(552), SITE(75930)), NM(2760), SITE(75931)); }); !truthy(t113151) ? t113151 : Value(!truthy(({ const Value t113149 = get(self, NM(183), SITE(75932)); ({ const Value t113150[] = {Value(function(w8004, "", 1, {self}, 2))}; invoke(t113149, NM(55), SITE(75933), t113150, uint32_t(1)); }); }))); });
return Value(less(t_53346, Value((back5_53347 ? 1.0 : ({ double t113153 = (1.7 + (0.8 * num(({ const Value t113152[] = {Value(double(i32(num(get(o_53345, NM(49), SITE(75934)))) | i32(0.0))), Value(379.0)}; call(G.hash_224, undefined, t113152, uint32_t(2)); })))); (t113153 + (truthy(alone_53348) ? 0.6 : 0.0)); }))), 0));
}
// wait 24821
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value t_53699 = c[0]; 
return made(SHAPE(1363), {Value((0.03 * num(({ const Value t114486[] = {Value((num(t_53699) * 0.5))}; call(G.sin2_844, undefined, t114486, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114487[] = {Value((num(t_53699) * 0.35))}; call(G.sin2_844, undefined, t114487, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_858, Value((0.12 * num(({ const Value t114488[] = {Value((num(t_53699) * 0.4))}; call(G.sin2_844, undefined, t114488, uint32_t(1)); }))))});
}
// fan 24909
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value t_53756 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t114583[] = {Value((num(t_53756) * 13.0))}; call(G.sin2_844, undefined, t114583, uint32_t(1)); })))))}), G.E_858, Value((-0.04)), Value((-0.12))});
}
// foot_ 26142
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value ph_53932 = c[0]; Value S37_53933 = c[1]; Value duty_53934 = c[2]; Value up6_53935 = c[3]; 
double p_53936 = (num(ph_53932) - num(({ const Value t114902[] = {ph_53932}; call(G.floor_874, undefined, t114902, uint32_t(1)); })));
if (less(Value(p_53936), duty_53934, 0)) {
return listed({Value((num(S37_53933) * (1.0 - ((2.0 * p_53936) / num(duty_53934))))), Value(0.0)});
}
double q2_53937 = ({ double t114903 = (p_53936 - num(duty_53934)); (t114903 / (1.0 - num(duty_53934))); }); double e_53938 = ((q2_53937 * q2_53937) * (3.0 - (2.0 * q2_53937)));
return listed({Value((num(S37_53933) * ((-1.0) + (2.0 * e_53938)))), Value((num(up6_53935) * Jpow(num(({ const Value t114904[] = {Value((q2_53937 * num(G.PI4_875)))}; call(G.sin3_866, undefined, t114904, uint32_t(1)); })), 1.2)))});
}
// B_ 27367
Value w8187(const Call& c) { (void)c;     Value b_53980 = c[0]; Value h4_53981 = c[1]; Value hf_53982 = c[2]; Value n3_53983 = c[3]; Value bill_53984 = c[4]; Value leg3_53985 = c[5]; Value tail3_53986 = c[6]; Value span7_53987 = c[7]; Value chord_53988 = c[8]; Value hz_53989 = c[9]; Value cols_53990 = c[10]; Value o_53991 = c[11]; 
return ({ Obj* t114976 = object(13); t114976->put(NM(96), b_53980); t114976->put(NM(182), h4_53981); t114976->put(NM(817), hf_53982); t114976->put(NM(115), n3_53983); t114976->put(NM(818), bill_53984); t114976->put(NM(546), leg3_53985); t114976->put(NM(534), tail3_53986); t114976->put(NM(168), span7_53987); t114976->put(NM(827), chord_53988); t114976->put(NM(2467), hz_53989); t114976->put(NM(813), cols_53990); t114976->put(NM(397), Value((num(element(leg3_53985, 1.0)) * 1.1))); copyInto(t114976, o_53991); Value{t114976}; });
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
// function 36247
Value w8564(const Call& c) { (void)c;   const Value S37_55259 = c.fn->held_()[0];  Value a2_55267 = c[0]; 
return ({ const Value t119998 = a2_55267; ({ const Value t119999[] = {({ const Value t120000 = S37_55259; ({ const Value t120001[] = {TX(61), TX(959), TX(762), TX(816)}; invoke(t120000, NM(919), SITE(81619), t120001, uint32_t(4)); }); }), Value(5.0)}; invoke(t119998, NM(922), SITE(81620), t119999, uint32_t(2)); }); });
}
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
// z 37451
double f8629(Value g_55499) { 
return (30.0 - num(get(g_55499, NM(854), SITE(82264))));
}
// function 37600
Value w8652(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55563 = c[0]; 
return made(SHAPE(1459), {({ Value t121023 = get(get(self, NM(929), SITE(82479)), NM(77), SITE(82480)); add(t121023, get(a2_55563, NM(7), SITE(82481))); }), get(a2_55563, NM(108), SITE(82482)), a2_55563});
}
// pen2 38094
Value w8745(const Call& c) { (void)c;     Value K_55861 = c[0]; Value a2_55862 = c[1]; Value x_55863 = c[2]; Value y_55864 = c[3]; Value m3_55865 = c[4]; Value line8_55866 = c[5]; 
Value c2_55867 = get(K_55861, NM(128), SITE(83289)); Value d_55868 = ({ const Value t121862 = get(a2_55862, NM(114), SITE(83290)); truthy(t121862) ? t121862 : Value(1.0); }); Value X_55869 = Value(function(w8746, "X", 1, {x_55863, m3_55865, d_55868}, 2)); Value Y_55870 = Value(function(w8747, "Y", 1, {y_55864, m3_55865}, 2));
return made(SHAPE(1477), {c2_55867, X_55869, Y_55870, m3_55865, Value(function(w8748, "box", 5, {c2_55867, X_55869, Y_55870, m3_55865, line8_55866, x_55863, d_55868, y_55864}, 0)), Value(function(w8749, "poly", 2, {c2_55867, X_55869, Y_55870, line8_55866, x_55863, m3_55865, d_55868, y_55864}, 0)), Value(function(w8751, "disc", 4, {c2_55867, X_55869, Y_55870, m3_55865, line8_55866, x_55863, d_55868, y_55864}, 0)), Value(function(w8752, "line", 2, {c2_55867, X_55869, Y_55870, m3_55865, x_55863, d_55868, y_55864}, 0)), Value(function(w8754, "oval", 5, {c2_55867, X_55869, Y_55870, m3_55865, x_55863, d_55868, y_55864}, 0))});
}
// Y 38095
double f8747(Value v_55872, Value y_55864, Value m3_55865) { 
return (num(y_55864) - (num(v_55872) * num(m3_55865)));
}
Value w8747(const Call& c) { (void)c; const Value y_55864 = c.fn->held_()[0]; const Value m3_55865 = c.fn->held_()[1]; return Value(f8747(c[0], y_55864, m3_55865)); }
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
// function 41684
Value w8935(const Call& c) { (void)c;     Value q2_56996 = c[0]; 
return ({ const Value t124105 = q2_56996; invoke(t124105, NM(1056), SITE(84764), nullptr, uint32_t(0)); });
}
// blown 46103
Value w9013(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6153;
}
// tow 46968
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57830 = c[0]; Value seed2_57831 = c[1]; Value r_57832 = c[2]; 
Value l_57833 = Value(array()); double foot8_57834 = 0.06; Value look7_57835 = call(r_57832, undefined, nullptr, uint32_t(0)); bool slim4_57836 = less(look7_57835, Value(0.3), 0); bool fat_57837 = less(look7_57835, Value(0.68), 1); Value big3_57838 = ({ const Value t125656[] = {Value(0.68), Value(0.88)}; call(r_57832, undefined, t125656, uint32_t(2)); }); double x_57839 = (num(W8_57830) * num(({ const Value t125657[] = {Value(0.42), Value(0.58)}; call(r_57832, undefined, t125657, uint32_t(2)); })));
(void)({ const Value t125658[] = {l_57833, r_57832, Value((num(W8_57830) * num(({ const Value t125659[] = {Value(0.05), Value(0.14)}; call(r_57832, undefined, t125659, uint32_t(2)); })))), Value((num(W8_57830) * num(({ const Value t125660[] = {Value(0.84), Value(0.95)}; call(r_57832, undefined, t125660, uint32_t(2)); })))), Value(foot8_57834), ({ const Value t125661[] = {Value(0.07), Value(0.13)}; call(r_57832, undefined, t125661, uint32_t(2)); }), Value(std::ceil((num(W8_57830) * 10.0)))}; call(G.bank2_1386, undefined, t125658, uint32_t(7)); });
(void)({ double t125666 = (num(W8_57830) * num((slim4_57836 ? ({ const Value t125662[] = {Value(0.15), Value(0.19)}; call(r_57832, undefined, t125662, uint32_t(2)); }) : (fat_57837 ? ({ const Value t125663[] = {Value(0.27), Value(0.33)}; call(r_57832, undefined, t125663, uint32_t(2)); }) : ({ const Value t125664[] = {Value(0.2), Value(0.26)}; call(r_57832, undefined, t125664, uint32_t(2)); }))))); double t125667 = (slim4_57836 ? 2.0 : (fat_57837 ? (4.0 + double(i32((num(call(r_57832, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1706(l_57833, r_57832, x_57839, foot8_57834, big3_57838, t125666, t125667, ({ const Value t125665[] = {Value((-0.22)), Value(0.03)}; call(r_57832, undefined, t125665, uint32_t(2)); }), W8_57830, MISSING); });
return listed({l_57833, made(SHAPE(1525), {Value(3.0), Value(7.0), Value(foot8_57834), Value(1.0)}), made(SHAPE(1526), {Value(foot8_57834), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 48655
Value w9305(const Call& c) { (void)c;     Value e_58514 = c[0]; 
return Value(less(element(e_58514, 1.0), Value(0.0), 1));
}
// awning 49159
Value w9340(const Call& c) { (void)c;     Value c2_58693 = c[0]; Value r_58694 = c[1]; Value h4_58695 = c[2]; 
(void)({ const Value t127655 = c2_58693; invoke(t127655, NM(159), SITE(86861), nullptr, uint32_t(0)); });
(void)({ const Value t127656 = c2_58693; ({ const Value t127657[] = {Value((-num(r_58694))), Value(0.0)}; invoke(t127656, NM(166), SITE(86862), t127657, uint32_t(2)); }); });
(void)({ const Value t127658 = c2_58693; ({ const Value t127659[] = {Value(((-num(r_58694)) * 0.8)), h4_58695, Value(0.0), h4_58695}; invoke(t127658, NM(212), SITE(86863), t127659, uint32_t(4)); }); });
(void)({ const Value t127660 = c2_58693; ({ const Value t127661[] = {Value((num(r_58694) * 0.8)), h4_58695, r_58694, Value(0.0)}; invoke(t127660, NM(212), SITE(86864), t127661, uint32_t(4)); }); });
{ double i_58696 = 3.0;
for (; (i_58696 >= 0.0); (i_58696 = (i_58696 - 1.0))) {
{
double x_58697 = ({ double t127663 = (-num(r_58694)); (t127663 + ((i_58696 * num(r_58694)) / 2.0)); });
(void)({ const Value t127664 = c2_58693; ({ const Value t127665[] = {Value((x_58697 + (num(r_58694) / 4.0))), Value((num(h4_58695) * 0.22)), Value(x_58697), Value(0.0)}; invoke(t127664, NM(212), SITE(86865), t127665, uint32_t(4)); }); });
}
} }
(void)({ const Value t127666 = c2_58693; invoke(t127666, NM(164), SITE(86866), nullptr, uint32_t(0)); });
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
// hoistHook 51464
Value w9527(const Call& c) { (void)c;     Value arm3_60182 = c[0]; Value out10_60183 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_60183))) * std::cos(num(arm3_60182)))), Value((1.42 + (num(add(Value(0.2), out10_60183)) * std::sin(num(arm3_60182)))))});
}
// extras 51872
Value w9589(const Call& c) { (void)c;      
return undefined;
}
// aero 52072
Value w9609(const Call& c) { (void)c;     Value p_60429 = c[0]; Value G16_60430 = c[1]; Value t131764 = c[2]; if (t131764.undef()) t131764 = Value(0.0); Value pitch_60431 = t131764; Value t131765 = c[3]; if (t131765.undef()) t131765 = Value(0.0); Value j_60432 = t131765; Value t131766 = c[4]; if (t131766.undef()) t131766 = Value(object()); Value o_60433 = t131766; 
return ({ const Value t131767 = p_60429; ({ const Value t131768[] = {Value(0.0), get(G16_60430, NM(126), SITE(89939)), Value(function(w9610, "", 1, {G16_60430, j_60432, o_60433}, 2)), pitch_60431}; invoke(t131767, NM(431), SITE(89940), t131768, uint32_t(4)); }); });
}
// pen3 52085
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value x_60445 = c[0]; Value k_60446 = c[1]; 
return ({ const Value t131792[] = {x_60445, k_60446}; construct(G.Pen2_1493, t131792, uint32_t(2)); });
}
// at14 52245
Value f9639(double y_60529, Value x_60524, Value push_60525, double y12_60527, Value near13_60526) { Globals& G = *now_; 
return ({ Value t131990 = add(x_60524, Value((num(push_60525) * Jpow(std::sin((M_PI * num(({ const Value t131989[] = {Value((y_60529 / y12_60527))}; call(G.clamp9_1556, undefined, t131989, uint32_t(1)); })))), 0.7)))); add(t131990, Value((truthy(near13_60526) ? (-0.05) : 0.12))); });
}
// old 54129
Value w9729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60945 = c[0]; 
Value a2_60946 = get(e_60945, NM(2956), SITE(90560)); Value b_60947 = get(self, NM(2956), SITE(90561));
{ double i_60948 = 0.0;
for (; ({ double t132754 = i_60948; less(Value(t132754), lengthOf(b_60947, SITE(90562)), 0); }); (i_60948 = (i_60948 + 1.0))) {
if (((({ Value t132755 = element(a2_60946, i_60948); (num(t132755) - num(element(b_60947, i_60948))); }) > 1.2) || (({ Value t132756 = element(b_60947, i_60948); (num(t132756) - num(element(a2_60946, i_60948))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t132757 = get(e_60945, NM(235), SITE(90563)); (num(t132757) / num(get(e_60945, NM(2957), SITE(90564)))); }) - 1.0)) > 0.012));
}
// spread 54953
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_61338 = c[0]; Value i_61339 = c[1]; Value k_61340 = c[2]; 
Value a2_61341 = ({ Value t133558 = ({ double t133556 = (num(i_61339) * 0.6180339887); add(Value(t133556), ({ const Value t133555[] = {seed2_61338, Value(966.0), k_61340}; call(G.hash_224, undefined, t133555, uint32_t(3)); })); }); add(t133558, Value((0.07 * (num(({ const Value t133557[] = {seed2_61338, Value(967.0), i_61339}; call(G.hash_224, undefined, t133557, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_61341) - std::floor(num(a2_61341))));
}
// river3 59246
Value w9799(const Call& c) { (void)c;     Value K_61354 = c[0]; 
return ({ const Value t133602 = get(({ Value t133600 = get(K_61354, NM(372), SITE(91116)); element(t133600, get(K_61354, NM(373), SITE(91117))); }), NM(421), SITE(91118)); truthy(t133602) ? t133602 : get(({ Value t133601 = get(K_61354, NM(372), SITE(91119)); element(t133601, get(K_61354, NM(375), SITE(91120))); }), NM(421), SITE(91121)); });
}
// matAt2 60109
Value w9866(const Call& c) { (void)c;     Value K_61928 = c[0]; Value z_61929 = c[1]; 
const Value t135178 = K_61928; needObject(t135178); Value css12_61930 = get(t135178, NM(233), SITE(92067)); Value mixc16_61931 = get(t135178, NM(234), SITE(92068)); Value L3_61932 = get(t135178, NM(171), SITE(92069)); double dark5_61933 = (0.5 * (1.0 - num(get(L3_61932, NM(263), SITE(92070))))); Value mat5_61934 = Value(function(w9867, "mat5", 1, {css12_61930, mixc16_61931, K_61928, z_61929, L3_61932, Value(dark5_61933)}, 2));
(void)({ const Value t135179 = Value(function(w9868, "", 1, {K_61928, mat5_61934, css12_61930, mixc16_61931, z_61929, L3_61932, Value(dark5_61933)}, 2)); set(mat5_61934, NM(262), t135179, SITE(92071)); t135179; });
return mat5_61934;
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
// vineyards 60502
Value w9922(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62162 = c[0]; Value X_62163 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t135809[] = {sd_62162, Value(1424.0), Value((num(X_62163) / 1500.0))}; call(G.noise_225, undefined, t135809, uint32_t(3)); })))));
}
// day2 60863
Value w9971(const Call& c) { (void)c;     Value e_62401 = c[0]; 
return Value(less(get(e_62401, NM(203), SITE(92725)), Value(0.6), 0));
}
// milkbench 61405
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value K_62621 = c[0]; Value q2_62622 = c[1]; Value T4_62623 = c[2]; 
Value P14_62624 = f126(K_62621, T4_62623, undefined);
(void)({ const Value t136625 = P14_62624; ({ const Value t136626[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t136625, NM(82), SITE(92994), t136626, uint32_t(5)); }); });
(void)({ const Value t136627 = P14_62624; ({ const Value t136628[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_62624, NM(239), SITE(92995)), Value(1.2)}; invoke(t136627, NM(246), SITE(92996), t136628, uint32_t(3)); }); });
{ double e_62625 = 0.0;
for (; (e_62625 < 3.0); (e_62625 = (e_62625 + 1.0))) {
{
(void)({ const Value t136630 = P14_62624; ({ const Value t136631[] = {Value(((-1.4) + (e_62625 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t136630, NM(255), SITE(92997), t136631, uint32_t(5)); }); });
(void)({ const Value t136632 = P14_62624; ({ const Value t136633[] = {Value(((-1.27) + (e_62625 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t136632, NM(82), SITE(92998), t136633, uint32_t(5)); }); });
}
} }
(void)({ const Value t136634 = P14_62624; ({ const Value t136635[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t136634, NM(82), SITE(92999), t136635, uint32_t(5)); }); });
(void)({ const Value t136636[] = {P14_62624, TX(7375), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1862, undefined, t136636, uint32_t(7)); });
return undefined;
}
// firs 61624
Value w10058(const Call& c) { (void)c;     Value r_62762 = c[0]; Value d_62763 = c[1]; Value H6_62764 = c[2]; 
return (less(H6_62764, Value(1650.0), 1) ? (less(r_62762, Value(0.42), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62762, Value(0.6), 0) ? listed({TX(105), Value(7.0), Value(14.0)}) : (less(r_62762, Value(0.8), 0) ? listed({TX(7355), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)})))) : (less(r_62762, Value(0.6), 0) ? listed({TX(105), Value(12.0), Value(26.0)}) : (less(r_62762, Value(0.8), 0) ? listed({TX(1774), Value(12.0), Value(24.0)}) : (less(r_62762, Value(0.87), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : (less(r_62762, Value(0.92), 0) ? listed({TX(88), Value(1.2), Value(3.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))))));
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
// function 63152
Value w10170(const Call& c) { (void)c;   const Value K_63320 = c.fn->held_()[0]; const Value i_63321 = c.fn->held_()[1]; Box* e_63332 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63323 = c.fn->held_()[3];   
return ({ const Value t138598 = K_63320; ({ const Value t138599[] = {TX(1235), Value(({ double t138602 = ({ double t138600 = (num(get(i_63321, NM(77), SITE(94127))) - 26.0); (t138600 + (num(e_63332->v) * 3.0)); }); (t138602 + (1.4 * std::sin(num(({ double t138601 = (num(get(K_63320, NM(123), SITE(94128))) * 0.07); add(Value(t138601), e_63332->v); }))))); })), Value(({ double t138603 = (num(get(i_63321, NM(108), SITE(94129))) - 2.0); (t138603 + double(i32(num(e_63332->v)) & i32(1.0))); })), made(SHAPE(1621), {Value((less(({ const Value t138604[] = {add(Value(20.0), e_63332->v)}; call(r_63323, undefined, t138604, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7426), TX(7427), get(K_63320, NM(123), SITE(94130))})}; invoke(t138598, NM(946), SITE(94131), t138599, uint32_t(4)); }); });
}
// set4 63884
Value w10265(const Call& c) { (void)c;     Value n3_63836 = c[0]; Value f3_63837 = c[1]; 
return ({ const Value t139853 = global(NM(154), SITE(94982)); ({ const Value t139854[] = {made(SHAPE(11), {n3_63836}), Value(function(w10266, "", 2, {f3_63837}, 2))}; invoke(t139853, NM(100), SITE(94983), t139854, uint32_t(2)); }); });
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
// function 65073
Value w10341(const Call& c) { Globals& G = *now_; (void)c;     Value e_64076 = c[0]; 
return ({ const Value t140225 = ({ const Value t140224[] = {e_64076}; call(G.dry_2000, undefined, t140224, uint32_t(1)); }); !truthy(t140225) ? t140225 : Value(less(get(get(e_64076, NM(120), SITE(95217)), NM(104), SITE(95218)), Value(17.0), 1)); });
}
// mod 65652
Value w10364(const Call& c) { (void)c;     Value a2_64144 = c[0]; Value n3_64145 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_64144), num(n3_64145))), n3_64145)), num(n3_64145)));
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
// prospector 68125
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value K_65743 = c[0]; Value q2_65744 = c[1]; Value T4_65745 = c[2]; 
Value P14_65746 = f126(K_65743, T4_65745, undefined);
(void)({ const Value t144463[] = {P14_65746, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2074, undefined, t144463, uint32_t(5)); });
(void)({ const Value t144464[] = {K_65743, P14_65746, Value((-4.6)), Value(1.4), get(q2_65744, NM(110), SITE(97784))}; call(G.creek_2068, undefined, t144464, uint32_t(5)); });
(void)({ const Value t144465[] = {K_65743, q2_65744, Value((-0.3)), made(SHAPE(1697), {TX(789), Value((-1.0)), Value(2.0), TX(7405), TX(7864)})}; call(G.doer_2067, undefined, t144465, uint32_t(4)); });
(void)({ const Value t144466 = P14_65746; ({ const Value t144467[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t144466, NM(245), SITE(97785), t144467, uint32_t(2)); }); });
(void)({ const Value t144468 = K_65743; ({ const Value t144469[] = {TX(771), add(get(q2_65744, NM(77), SITE(97786)), Value(2.4)), get(q2_65744, NM(108), SITE(97787)), made(SHAPE(1698), {Value(1.0), TX(7865), Value(0.3), get(K_65743, NM(123), SITE(97788))})}; invoke(t144468, NM(946), SITE(97789), t144469, uint32_t(4)); }); });
(void)({ const Value t144470 = P14_65746; ({ const Value t144471[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t144470, NM(82), SITE(97790), t144471, uint32_t(5)); }); });
(void)({ const Value t144472 = P14_65746; ({ const Value t144473[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_65746, NM(239), SITE(97791)), Value(1.0)}; invoke(t144472, NM(246), SITE(97792), t144473, uint32_t(3)); }); });
return undefined;
}
// roadcrew 68383
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value K_65919 = c[0]; Value q2_65920 = c[1]; Value T4_65921 = c[2]; 
Value P14_65922 = f126(K_65919, T4_65921, undefined); bool stop2_65923 = (std::sin(num(({ double t144929 = (num(get(K_65919, NM(123), SITE(98083))) * 0.12); add(Value(t144929), get(q2_65920, NM(110), SITE(98084))); }))) > 0.0);
(void)({ const Value t144930[] = {K_65919, q2_65920, Value((-7.0)), TX(7882), Value(7.6), TX(7883)}; call(G.lying2_2070, undefined, t144930, uint32_t(6)); });
{ double e_65924 = 0.0;
for (; (e_65924 < 4.0); (e_65924 = (e_65924 + 1.0))) {
(void)({ const Value t144932 = P14_65922; ({ const Value t144933[] = {listed({listed({Value(((-2.0) + (e_65924 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_65924 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_65924 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t144932, NM(245), SITE(98085), t144933, uint32_t(2)); }); });
} }
(void)({ const Value t144934[] = {K_65919, q2_65920, Value(5.0), made(SHAPE(1692), {Value(1.0), Value(4.0), TX(7842), TX(7884)})}; call(G.one4_2065, undefined, t144934, uint32_t(4)); });
(void)({ const Value t144935 = P14_65922; ({ const Value t144936[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_65922, NM(239), SITE(98086)), Value(1.1)}; invoke(t144935, NM(246), SITE(98087), t144936, uint32_t(3)); }); });
(void)({ const Value t144937 = P14_65922; ({ const Value t144938[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_65923 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t144937, NM(231), SITE(98088), t144938, uint32_t(4)); }); });
(void)({ const Value t144939[] = {K_65919, q2_65920, Value(0.4), made(SHAPE(1706), {TX(625), TX(626), Value((-1.0)), Value(4.0), TX(7842), TX(7884)}), Value(1.0)}; call(G.one4_2065, undefined, t144939, uint32_t(5)); });
(void)({ const Value t144940[] = {K_65919, q2_65920, Value(2.0), made(SHAPE(1691), {Value((-1.0)), TX(623), Value(4.0), TX(7842), TX(7884)}), Value(2.0)}; call(G.one4_2065, undefined, t144940, uint32_t(5)); });
return undefined;
}
// function 72431
Value w11092(const Call& c) { (void)c;   const Value K_67998 = c.fn->held_()[0]; const Value S37_67995 = c.fn->held_()[1];   
(void)({ const Value t150209 = K_67998; ({ const Value t150210[] = {add(get(S37_67995, NM(83), SITE(101332)), Value(0.1)), add(get(S37_67995, NM(108), SITE(101333)), Value(0.5)), ({ Obj* t150211 = object(3); copyInto(t150211, ({ const Value t150212 = K_67998; ({ const Value t150213[] = {Value(double(i32(num(get(S37_67995, NM(110), SITE(101334)))) & i32(1023.0)))}; invoke(t150212, NM(353), SITE(101335), t150213, uint32_t(1)); }); })); t150211->put(NM(8), Value(0.0)); t150211->put(NM(114), Value(1.0)); Value{t150211}; })}; invoke(t150209, NM(125), SITE(101336), t150210, uint32_t(3)); }); });
(void)({ const Value t150214 = K_67998; ({ const Value t150215[] = {add(get(S37_67995, NM(83), SITE(101337)), Value(1.9)), Value((num(get(S37_67995, NM(108), SITE(101338))) - 0.6)), ({ Obj* t150216 = object(3); copyInto(t150216, ({ const Value t150217 = K_67998; ({ const Value t150218[] = {Value(double(i32(num(add(get(S37_67995, NM(110), SITE(101339)), Value(5.0)))) & i32(1023.0)))}; invoke(t150217, NM(353), SITE(101340), t150218, uint32_t(1)); }); })); t150216->put(NM(113), TX(59)); t150216->put(NM(114), Value((-1.0))); Value{t150216}; })}; invoke(t150214, NM(125), SITE(101341), t150215, uint32_t(3)); }); });
return undefined;
}
// function 74101
Value w11217(const Call& c) { (void)c;   const Value q2_68673 = c.fn->held_()[0]; Box* j_68670 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_68674 = c[0]; Value e_68675 = c[1]; 
return ({ const Value t151974[] = {add(s2_68674, Value((num(j_68670->v) * 7.0))), e_68675}; call(q2_68673, undefined, t151974, uint32_t(2)); });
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
// function 76067
Value w11326(const Call& c) { (void)c;   const Value K_69548 = c.fn->held_()[0];  Value q2_69551 = c[0]; 
return Value(((equal(get(q2_69551, NM(56), SITE(104018)), TX(52)) && ({ double t154401 = (num(get(q2_69551, NM(77), SITE(104019))) - 700.0); less(Value(t154401), get(K_69548, NM(77), SITE(104020)), 0); })) && ({ Value t154402 = add(get(q2_69551, NM(75), SITE(104021)), Value(700.0)); less(t154402, get(K_69548, NM(77), SITE(104022)), 1); })));
}
// H6 76316
Value f11347(Value X_69725, Value K_69718, Value i_69719) { 
return ({ const Value t155053 = get(K_69718, NM(78), SITE(104403)); ({ const Value t155054[] = {X_69725, get(i_69719, NM(108), SITE(104404))}; invoke(t155053, NM(53), SITE(104405), t155054, uint32_t(2)); }); });
}
Value w11347(const Call& c) { (void)c; const Value K_69718 = c.fn->held_()[0]; const Value i_69719 = c.fn->held_()[1]; return Value(f11347(c[0], K_69718, i_69719)); }
// at14 76612
Value f11377(double a2_69974, Value z_69975, Value K_69948, Value X_69956, Value H6_69959) { 
return listed({({ const Value t155807 = K_69948; ({ const Value t155808[] = {add(X_69956, Value(a2_69974)), z_69975}; invoke(t155807, NM(296), SITE(104845), t155808, uint32_t(2)); }); }), add(({ const Value t155809 = K_69948; ({ const Value t155810[] = {H6_69959, z_69975}; invoke(t155809, NM(297), SITE(104846), t155810, uint32_t(2)); }); }), Value(1.0))});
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
// function 77904
Value w11464(const Call& c) { (void)c;     Value a2_70631 = c[0]; 
return listed({listed({a2_70631, Value(0.0)}), listed({a2_70631, Value(1.1)})});
}
// stream2 78665
Value w11556(const Call& c) { Globals& G = *now_; (void)c;     Value X_71224 = c[0]; Value z_71225 = c[1]; Value base10_71226 = c[2]; Value k_71227 = c[3]; Value sd_71228 = c[4]; Value w_71229 = c[5]; Value land_71230 = c[6]; 
if (less(z_71225, Value(45.0), 0)) {
return base10_71226;
}
double T4_71231 = 0.0;
if (less(z_71225, Value(200.0), 0)) {
{
(void)({ const Value t159255 = land_71230; ({ const Value t159256[] = {X_71224, Value(1000000000.0), Value(0.0)}; invoke(t159255, NM(342), SITE(106916), t159256, uint32_t(3)); }); });
for (Walk t159257(get(land_71230, NM(178), SITE(106917))); t159257.next();) { Value i_71237 = t159257.now();
if (truthy(({ const Value t159258 = G.DRY2_2395; ({ const Value t159259[] = {get(i_71237, NM(85), SITE(106918))}; invoke(t159258, NM(57), SITE(106919), t159259, uint32_t(1)); }); }))) {
(void)(T4_71231 = ({ double t159261 = T4_71231; Jmax(t159261, (1.0 - num(({ const Value t159260[] = {Value(std::fabs((num(X_71224) - num(get(i_71237, NM(77), SITE(106920)))))), Value(70.0), Value(170.0)}; call(G.ease_223, undefined, t159260, uint32_t(3)); })))); }));
}
}
}
}
double bend3_71232 = (34.0 * num(({ const Value t159262[] = {sd_71228, Value(615.0), Value((num(X_71224) / 1500.0))}; call(G.noise_225, undefined, t159262, uint32_t(3)); }))); Value n3_71233 = ({ const Value t159263[] = {sd_71228, k_71227, X_71224, z_71225}; call(G.roll2_2390, undefined, t159263, uint32_t(4)); }); double a2_71234 = (84.0 + (bend3_71232 * 0.4)); double b_71235 = (330.0 + (bend3_71232 * 2.4)); Value bank7_71236 = ({ const Value t159264[] = {({ const Value t159265[] = {base10_71226, Value((G.RIVER3_2394 - 3.0)), Value(Jpow(num(({ const Value t159266[] = {z_71225, Value(45.0), Value(a2_71234)}; call(G.ease_223, undefined, t159266, uint32_t(3)); })), 0.55))}; call(G.mix3_221, undefined, t159265, uint32_t(3)); }), ({ const Value t159267[] = {Value((num(base10_71226) - (1.2 * num(({ const Value t159268[] = {z_71225, Value(45.0), Value(60.0)}; call(G.ease_223, undefined, t159268, uint32_t(3)); }))))), Value((G.RIVER3_2394 - 3.0)), ({ const Value t159269[] = {z_71225, Value(86.0), Value(126.0)}; call(G.ease_223, undefined, t159269, uint32_t(3)); })}; call(G.mix3_221, undefined, t159267, uint32_t(3)); }), Value(T4_71231)}; call(G.mix3_221, undefined, t159264, uint32_t(3)); });
if (less(z_71225, Value(b_71235), 0)) {
return bank7_71236;
}
return Value(({ double t159277 = (G.RIVER3_2394 + 1.2); Jmax(t159277, ({ double t159276 = ({ double t159273 = ({ double t159270 = (G.RIVER3_2394 + 2.6); (t159270 + (1.4 * num(n3_71233))); }); (t159273 + ({ Value t159272 = ({ const Value t159271[] = {z_71225, Value(420.0), Value(2600.0)}; call(G.ease_223, undefined, t159271, uint32_t(3)); }); (num(t159272) * (24.0 + (40.0 * num(n3_71233)))); })); }); (t159276 + ({ Value t159275 = ({ const Value t159274[] = {z_71225, Value(3000.0), Value(16000.0)}; call(G.ease_223, undefined, t159274, uint32_t(3)); }); (num(t159275) * (150.0 + (260.0 * num(n3_71233)))); })); })); }));
}
// function 80054
Value w11626(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71388 = c.fn->held_()[0]; const Value K_71390 = c.fn->held_()[1]; const Value S37_71387 = c.fn->held_()[2]; const Value mat5_71389 = c.fn->held_()[3];   
(void)({ const Value t159542 = P14_71388; ({ const Value t159543[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t159544 = K_71390; ({ const Value t159545[] = {({ const Value t159546 = K_71390; ({ const Value t159547[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t159548 = (num(get(K_71390, NM(123), SITE(107043))) * 5.0); add(Value(t159548), get(S37_71387, NM(110), SITE(107044))); }))))))}; invoke(t159546, NM(234), SITE(107045), t159547, uint32_t(3)); }); }), Value(0.9)}; invoke(t159544, NM(233), SITE(107046), t159545, uint32_t(2)); }); }), Value(false)}; invoke(t159542, NM(82), SITE(107047), t159543, uint32_t(6)); }); });
{ double e_71391 = 0.0;
for (; (e_71391 < 7.0); (e_71391 = (e_71391 + 1.0))) {
(void)({ const Value t159550 = P14_71388; ({ const Value t159551[] = {listed({listed({listed({Value(((-0.7) + (e_71391 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_71391 * 0.22))), Value(1.5)})})}), ({ const Value t159552[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_71389, undefined, t159552, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_71387, NM(235), SITE(107048))))))}; invoke(t159550, NM(246), SITE(107049), t159551, uint32_t(3)); }); });
} }
(void)({ const Value t159553 = S37_71387; ({ const Value t159554[] = {Value(1.6), made(SHAPE(1765), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t159553, NM(125), SITE(107050), t159554, uint32_t(2)); }); });
(void)({ const Value t159555[] = {S37_71387, Value((-1.9)), Value(3.0), made(SHAPE(183), {Value(1.0)})}; call(G.sit_2414, undefined, t159555, uint32_t(4)); });
return undefined;
}
// species 80648
Value w11704(const Call& c) { (void)c;     Value r_71680 = c[0]; 
return (less(r_71680, Value(0.44), 0) ? listed({TX(8153), Value(13.0), Value(25.0)}) : (less(r_71680, Value(0.6), 0) ? listed({TX(8154), Value(11.0), Value(18.0)}) : (less(r_71680, Value(0.74), 0) ? listed({TX(8152), Value(8.0), Value(14.0)}) : (less(r_71680, Value(0.86), 0) ? listed({TX(1036), Value(2.6), Value(5.0)}) : (less(r_71680, Value(0.94), 0) ? listed({TX(7516), Value(8.0), Value(14.0)}) : listed({TX(8155), Value(1.2), Value(2.6)}))))));
}
// function 81959
Value w11778(const Call& c) { (void)c;     Value y_71960 = c[0]; 
return listed({listed({Value((-138.0)), y_71960}), listed({Value((88.0 - ((num(y_71960) - 18.0) * 0.6))), y_71960})});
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
// function 84548
Value w11972(const Call& c) { (void)c;     Value __73338 = c[0]; Value e_73339 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_73339) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_73339) * 1.46))), Value(5.7)})});
}
// function 84919
Value w12001(const Call& c) { (void)c;   const Value K_73554 = c.fn->held_()[0]; const Value i_73555 = c.fn->held_()[1];  Value X_73567 = c[0]; 
return ({ const Value t165709 = get(K_73554, NM(78), SITE(110666)); ({ const Value t165710[] = {X_73567, Value((num(get(i_73555, NM(108), SITE(110667))) - 2.0))}; invoke(t165709, NM(53), SITE(110668), t165710, uint32_t(2)); }); });
}
// function 85025
Value w12013(const Call& c) { (void)c;   const double H6_73656 = num(c.fn->held_()[0]);  Value __73663 = c[0]; Value e_73664 = c[1]; 
return listed({listed({Value((-num(f12010(((num(e_73664) * 5.0) + 5.0), H6_73656)))), Value(((num(e_73664) * 5.0) + 5.0))}), listed({f12010(((num(e_73664) * 5.0) + 5.0), H6_73656), Value(((num(e_73664) * 5.0) + 5.0))})});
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
// Q2 85401
Value f12055(Value l_73943) { 
return ({ const Value t166949 = l_73943; ({ const Value t166950[] = {Value(function(w12056, "", 1, {}, 2))}; invoke(t166949, NM(16), SITE(111321), t166950, uint32_t(1)); }); });
}
// function 85724
Value w12089(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74167 = c.fn->held_()[0]; const double dir_74169 = num(c.fn->held_()[1]); const Value u_74170 = c.fn->held_()[2]; const Value K_74166 = c.fn->held_()[3]; const Value T4_74168 = c.fn->held_()[4];   
{ double e_74172 = 0.0;
for (; (e_74172 < 5.0); (e_74172 = (e_74172 + 1.0))) {
{
Value X_74173 = ({ Value t167639 = get(q2_74167, NM(77), SITE(111707)); add(t167639, Value((dir_74169 * (num(u_74170) - (e_74172 * 1.5))))); }); const Value t167641 = listOf(({ const Value t167640[] = {K_74166, X_74173, get(q2_74167, NM(108), SITE(111708))}; call(G.foot4_2280, undefined, t167640, uint32_t(3)); })); Value x_74174 = element(t167641, 0.0); Value y_74175 = element(t167641, 1.0); Value m3_74176 = element(t167641, 2.0); Value P14_74177 = ({ const Value t167642[] = {K_74166, x_74174, y_74175, m3_74176, get(T4_74168, NM(239), SITE(111709)), Value(dir_74169)}; call(G.pen5_2238, undefined, t167642, uint32_t(6)); }); Value f3_74178 = get(T4_74168, NM(161), SITE(111710));
(void)({ const Value t167643 = K_74166; ({ const Value t167644[] = {X_74173, get(q2_74167, NM(108), SITE(111711)), ({ Obj* t167645 = object(5); copyInto(t167645, ({ const Value t167646 = K_74166; ({ const Value t167647[] = {({ Value t167648 = get(q2_74167, NM(110), SITE(111712)); add(t167648, Value(e_74172)); })}; invoke(t167646, NM(353), SITE(111713), t167647, uint32_t(1)); }); })); t167645->put(NM(130), TX(8370)); t167645->put(NM(131), TX(431)); t167645->put(NM(114), Value(dir_74169)); t167645->put(NM(111), Value((num(u_74170) * 4.0))); Value{t167645}; })}; invoke(t167643, NM(125), SITE(111714), t167644, uint32_t(3)); }); });
(void)({ const Value t167649 = P14_74177; ({ const Value t167650[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t167651[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_74178, undefined, t167651, uint32_t(1)); })}; invoke(t167649, NM(245), SITE(111715), t167650, uint32_t(2)); }); });
(void)({ const Value t167652 = P14_74177; ({ const Value t167653[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t167654[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_74178, undefined, t167654, uint32_t(1)); }), Value(false)}; invoke(t167652, NM(82), SITE(111716), t167653, uint32_t(6)); }); });
if (truthy(e_74172)) {
(void)({ const Value t167655 = P14_74177; ({ const Value t167656[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t167657[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_74178, undefined, t167657, uint32_t(1)); }), Value(1.4)}; invoke(t167655, NM(246), SITE(111717), t167656, uint32_t(3)); }); });
} else {
{
(void)({ const Value t167658 = P14_74177; ({ const Value t167659[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t167660[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_74178, undefined, t167660, uint32_t(1)); })}; invoke(t167658, NM(82), SITE(111718), t167659, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// glades 86224
Value w12145(const Call& c) { Globals& G = *now_; (void)c;     Value X_74415 = c[0]; Value z_74416 = c[1]; Value base10_74417 = c[2]; Value k_74418 = c[3]; Value sd_74419 = c[4]; 
Value q2_74420 = ({ const Value t168216[] = {sd_74419, add(Value(1440.0), k_74418), Value((num(X_74415) / ((num(z_74416) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t168216, uint32_t(3)); }); double up6_74421 = Jmax(0.0, (num(base10_74417) - 5.5));
if (less(z_74416, Value(58.0), 0)) {
return Value(({ double t168217 = ((G.CANAL_2619 + 1.0) + up6_74421); Jmax(t168217, ((num(base10_74417) - 1.0) - (up6_74421 * 0.2))); }));
}
if (less(z_74416, Value(78.0), 0)) {
return Value(((G.CANAL_2619 + up6_74421) - 1.5));
}
return Value(({ double t168220 = (({ double t168219 = G.CANAL_2619; (t168219 + (up6_74421 * num(({ const Value t168218[] = {z_74416, Value(700.0), Value(90.0)}; call(G.ease_223, undefined, t168218, uint32_t(3)); })))); }) + 0.5); (t168220 + (0.22 * num(q2_74420))); }));
}
// function 86740
Value w12179(const Call& c) { Globals& G = *now_; (void)c;     Value e_74459 = c[0]; 
return ({ const Value t168245 = ({ const Value t168244[] = {e_74459}; call(G.night6_2616, undefined, t168244, uint32_t(1)); }); !truthy(t168245) ? t168245 : Value(less(get(get(e_74459, NM(120), SITE(112068)), NM(103), SITE(112069)), Value(0.05), 0)); });
}
// lockAt 87163
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value w_74517 = c[0]; Value s2_74518 = c[1]; 
for (Walk t168313(({ const Value t168315 = ({ const Value t168314[] = {w_74517, s2_74518}; call(G.spot2_2644, undefined, t168314, uint32_t(2)); }); truthy(t168315) ? t168315 : Value(array()); })); t168313.next();) { Value q2_74519 = t168313.now();
if ((less(s2_74518, get(q2_74519, NM(95), SITE(112138)), 3) && less(s2_74518, get(q2_74519, NM(96), SITE(112139)), 2))) {
return q2_74519;
}
}
return null;
}
// fresh2 87190
Value w12212(const Call& c) { (void)c;     Value q2_74535 = c[0]; 
return made(SHAPE(1831), {q2_74535, ({ const Value t168329 = get(q2_74535, NM(1584), SITE(112154)); ({ const Value t168330[] = {Value(function(w12213, "", 0, {}, 2))}; invoke(t168329, NM(16), SITE(112155), t168330, uint32_t(1)); }); }), ({ const Value t168331 = get(q2_74535, NM(1584), SITE(112156)); ({ const Value t168332[] = {Value(function(w12214, "", 0, {}, 2))}; invoke(t168331, NM(16), SITE(112157), t168332, uint32_t(1)); }); }), ({ const Value t168333 = global(NM(154), SITE(112158)); ({ const Value t168334[] = {made(SHAPE(11), {get(q2_74535, NM(1585), SITE(112159))}), Value(function(w12215, "", 2, {q2_74535}, 2))}; invoke(t168333, NM(100), SITE(112160), t168334, uint32_t(2)); }); }), ({ const Value t168335[] = {get(q2_74535, NM(1585), SITE(112161))}; construct(global(NM(510), SITE(112162)), t168335, uint32_t(1)); }), ({ const Value t168336[] = {get(q2_74535, NM(1585), SITE(112163))}; construct(global(NM(1027), SITE(112164)), t168336, uint32_t(1)); }), ({ const Value t168337 = get(q2_74535, NM(1584), SITE(112165)); ({ const Value t168338[] = {Value(function(w12216, "", 0, {}, 2))}; invoke(t168337, NM(16), SITE(112166), t168338, uint32_t(1)); }); }), construct(global(NM(396), SITE(112167)), nullptr, uint32_t(0)), ({ const Value t168339[] = {lengthOf(get(q2_74535, NM(1584), SITE(112168)), SITE(112169))}; construct(global(NM(1137), SITE(112170)), t168339, uint32_t(1)); }), ({ const Value t168340[] = {lengthOf(get(q2_74535, NM(1584), SITE(112171)), SITE(112172))}; construct(global(NM(1137), SITE(112173)), t168340, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t168341[] = {get(q2_74535, NM(1585), SITE(112174))}; construct(global(NM(510), SITE(112175)), t168341, uint32_t(1)); }), Value(0.0)});
}
// function 88057
Value w12306(const Call& c) { (void)c;     Value p_75009 = c[0]; 
return element(p_75009, 0.0);
}
// ground 88900
Value w12405(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75436 = c.fn->held_()[0]; const Value h4_75437 = c.fn->held_()[1];  Value X_75441 = c[0]; 
return Value((num(({ const Value t170212 = w_75436; ({ const Value t170213[] = {({ const Value t170214[] = {X_75441, get(h4_75437, NM(95), SITE(113189)), get(h4_75437, NM(96), SITE(113190))}; call(G.clamp4_220, undefined, t170214, uint32_t(3)); })}; invoke(t170212, NM(40), SITE(113191), t170213, uint32_t(1)); }); })) - 0.3));
}
// room 92468
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value i_76189 = c[0]; 
return ({ Obj* t172229 = object(1); copyInto(t172229, ({ Value t172231 = G.ROOM10_2866; element(t172231, ({ const Value t172230[] = {i_76189}; call(G.kindOf5_2862, undefined, t172230, uint32_t(1)); })); })); Value{t172229}; });
}
// function 92483
Value w12578(const Call& c) { (void)c;   const Value T4_76201 = c.fn->held_()[0];  Value q2_76206 = c[0]; 
return ({ const Value t172264 = T4_76201; ({ const Value t172265[] = {q2_76206}; invoke(t172264, NM(633), SITE(114381), t172265, uint32_t(1)); }); });
}
// function 93928
Value w12679(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_76740 = c.fn->held_()[0]; const Value K_76737 = c.fn->held_()[1]; const Value P14_76743 = c.fn->held_()[2];  Value t_76744 = c[0]; Value a2_76745 = c[1]; Value b_76746 = c[2]; Value h4_76747 = c[3]; Value col_76748 = c[4]; Value t173514 = c[5]; if (t173514.undef()) t173514 = TX(11); Value al_76749 = t173514; Value t173515 = c[6]; if (t173515.undef()) t173515 = Value(700.0); Value w_76750 = t173515; 
if (((num(h4_76747) * num(m3_76740)) < 3.2)) {
return undefined;
}
const Value t173516 = K_76737; needObject(t173516); Value c2_76751 = get(t173516, NM(128), SITE(115156));
(void)({ const Value t173518 = ({ const Value t173517[] = {Value((num(h4_76747) * num(m3_76740))), w_76750}; call(G.JF_2952, undefined, t173517, uint32_t(2)); }); set(c2_76751, NM(24), t173518, SITE(115157)); t173518; });
(void)({ const Value t173519 = al_76749; set(c2_76751, NM(28), t173519, SITE(115158)); t173519; });
(void)({ const Value t173520 = col_76748; set(c2_76751, NM(25), t173520, SITE(115159)); t173520; });
(void)({ const Value t173521 = c2_76751; ({ const Value t173522[] = {t_76744, ({ const Value t173523 = P14_76743; ({ const Value t173524[] = {a2_76745}; invoke(t173523, NM(83), SITE(115160), t173524, uint32_t(1)); }); }), ({ const Value t173525 = P14_76743; ({ const Value t173526[] = {b_76746}; invoke(t173525, NM(241), SITE(115161), t173526, uint32_t(1)); }); })}; invoke(t173521, NM(29), SITE(115162), t173522, uint32_t(3)); }); });
(void)({ const Value t173527 = TX(12); set(c2_76751, NM(28), t173527, SITE(115163)); t173527; });
return undefined;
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
// can3 94848
Value w12777(const Call& c) { (void)c;     Value w_77252 = c[0]; Value h4_77253 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_77254 = ({ const Value t174395 = global(NM(5), SITE(115558)); ({ const Value t174396[] = {TX(18)}; invoke(t174395, NM(39), SITE(115559), t174396, uint32_t(1)); }); });
(void)({ const Value t174397 = w_77252; set(o_77254, NM(27), t174397, SITE(115560)); t174397; });
(void)({ const Value t174398 = h4_77253; set(o_77254, NM(40), t174398, SITE(115561)); t174398; });
return o_77254;
}
// pair 95451
Value w12793(const Call& c) { (void)c;     Value K_77349 = c[0]; Value X_77350 = c[1]; Value G16_77351 = c[2]; Value p_77352 = c[3]; Value q2_77353 = c[4]; 
if (({ Value t174542 = add(X_77350, Value((num(G16_77351) / 2.0))); less(t174542, get(K_77349, NM(77), SITE(115637)), 0); })) {
{
(void)call(p_77352, undefined, nullptr, uint32_t(0));
(void)call(q2_77353, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_77353, undefined, nullptr, uint32_t(0));
(void)call(p_77352, undefined, nullptr, uint32_t(0));
}
}
return undefined;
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
// function 100882
Value w13198(const Call& c) { (void)c; Value self = c.self;    Value a2_79675 = c[0]; Value b_79676 = c[1]; Value side7_79677 = c[2]; 
Box* out10_79678 = box(Value(array()));
(void)({ const Value t180355 = self; ({ const Value t180356[] = {Value((num(add(a2_79675, b_79676)) / 2.0)), Value(function(w13199, "", 1, {a2_79675, b_79676, side7_79677, Value(reinterpret_cast<uint64_t>(out10_79678), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t180355, NM(1775), SITE(118887), t180356, uint32_t(4)); }); });
return out10_79678->v;
}
// function 104264
Value w13433(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81041 = c.fn->held_()[0];  Value a2_81105 = c[0]; 
(void)({ const Value t183388 = K_81041; ({ const Value t183389[] = {add(a2_81105, Value(1.6)), Value(5.0)}; invoke(t183388, NM(53), SITE(120457), t183389, uint32_t(2)); }); });
(void)({ const Value t183390 = K_81041; ({ const Value t183391[] = {add(a2_81105, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3305, NM(3105), SITE(120458)), Value(0.75)}; invoke(t183390, NM(709), SITE(120459), t183391, uint32_t(6)); }); });
(void)({ const Value t183392 = K_81041; ({ const Value t183393[] = {add(a2_81105, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t183394[] = {get(G.C2_3305, NM(3105), SITE(120460)), Value(1.05)}; call(G.dim6_3304, undefined, t183394, uint32_t(2)); }), Value(0.9)}; invoke(t183392, NM(709), SITE(120461), t183393, uint32_t(6)); }); });
return undefined;
}
// people9 104271
Value f13434(Value a2_81110, double w_81111, double d_81112, double y_81113, Value k2_81114, Value h4_81055, Value near13_81043, Value K_81041) { if (missing(k2_81114)) k2_81114 = Value(0.8); 
{ Value q2_81115 = add(a2_81110, Value(0.5));
for (; ({ Value t183396 = q2_81115; less(t183396, Value((num(add(a2_81110, Value(w_81111))) - 0.4)), 0); }); (void)(q2_81115 = add(q2_81115, Value(0.72)))) {
if (({ Value t183398 = ({ const Value t183397[] = {Value(Jround((num(q2_81115) * 10.0)))}; call(h4_81055, undefined, t183397, uint32_t(1)); }); less(t183398, Value((num(k2_81114) * num(near13_81043))), 0); })) {
(void)({ const Value t183399 = K_81041; ({ const Value t183400[] = {q2_81115, Value((d_81112 + 0.25)), Value(y_81113), Value((less(({ const Value t183401[] = {Value(Jround((num(q2_81115) * 10.0))), Value(1.0)}; call(h4_81055, undefined, t183401, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t183399, NM(1658), SITE(120462), t183400, uint32_t(4)); }); });
}
} }
return undefined;
}
// share5 105767
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value t_81519 = c[0]; Value s2_81520 = c[1]; 
double v_81521 = G.BORE_3387;
for (Walk t184244(get(t_81519, NM(76), SITE(121049))); t184244.next();) { Value h4_81522 = t184244.now();
(void)(v_81521 = ({ double t184250 = v_81521; Jmax(t184250, num(({ const Value t184245[] = {Value(G.BORE_3387), ({ Value t184246 = G.SHARE2_3386; element(t184246, get(h4_81522, NM(56), SITE(121050))); }), Value(({ Value t184249 = ({ const Value t184247[] = {Value((num(s2_81520) - num(get(h4_81522, NM(95), SITE(121051))))), Value((-26.0)), Value(60.0)}; call(G.ease_223, undefined, t184247, uint32_t(3)); }); (num(t184249) * num(({ const Value t184248[] = {Value((num(get(h4_81522, NM(96), SITE(121052))) - num(s2_81520))), Value((-26.0)), Value(60.0)}; call(G.ease_223, undefined, t184248, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t184245, uint32_t(3)); }))); }));
}
return Value(v_81521);
}
// function 105795
Value w13520(const Call& c) { (void)c;   const Value a2_81527 = c.fn->held_()[0]; const Value b_81528 = c.fn->held_()[1];  Value h4_81538 = c[0]; 
return Value((({ Value t184296 = get(h4_81538, NM(96), SITE(121090)); less(t184296, Value((num(a2_81527) - 60.0)), 1); }) && ({ Value t184297 = get(h4_81538, NM(95), SITE(121091)); less(t184297, add(b_81528, Value(60.0)), 0); })));
}
// function 105995
Value w13569(const Call& c) { (void)c;     Value f3_81762 = c[0]; 
return Value(((-num(get(f3_81762, NM(1664), SITE(121352)))) - 0.5));
}
// o 106440
Value w13681(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82381 = c.fn->held_()[0]; const Value z_82383 = c.fn->held_()[1];  Value f3_82394 = c[0]; 
return ({ const Value t185532 = self; ({ const Value t185533[] = {get(Q2_82381, NM(84), SITE(121809)), f3_82394, z_82383}; invoke(t185532, NM(394), SITE(121810), t185533, uint32_t(3)); }); });
}
// paint 106725
Value w13750(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82680 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82681 = c[0]; 
return ({ const Value t185948[] = {i_82680->v, B12_82681}; call(G.bystander_2837, undefined, t185948, uint32_t(2)); });
}
// half 107434
Value w13807(const Call& c) { Globals& G = *now_; (void)c;     Value p_82985 = c[0]; Value a2_82986 = c[1]; Value b_82987 = c[2]; Value keep4_82988 = c[3]; 
Value out10_82989 = Value(array());
{ double i_82992 = 0.0; double j_82993 = (num(lengthOf(p_82985, SITE(122569))) - 1.0);
for (; ({ double t186365 = i_82992; less(Value(t186365), lengthOf(p_82985, SITE(122570)), 0); }); (void)(j_82993 = ({ const double t186363 = i_82992; i_82992 = (t186363 + 1.0); t186363; }))) {
{
double e_82994 = f13808(element(p_82985, j_82993), b_82987, a2_82986, keep4_82988); double f3_82995 = f13808(element(p_82985, i_82992), b_82987, a2_82986, keep4_82988);
if (!((e_82994 >= 0.0) == (f3_82995 >= 0.0))) {
{
double t_82996 = (e_82994 / (e_82994 - f3_82995));
(void)({ const Value t186366 = out10_82989; ({ const Value t186367[] = {listed({({ const Value t186368[] = {element(element(p_82985, j_82993), 0.0), element(element(p_82985, i_82992), 0.0), Value(t_82996)}; call(G.mix3_221, undefined, t186368, uint32_t(3)); }), ({ const Value t186369[] = {element(element(p_82985, j_82993), 1.0), element(element(p_82985, i_82992), 1.0), Value(t_82996)}; call(G.mix3_221, undefined, t186369, uint32_t(3)); })})}; invoke(t186366, NM(2), SITE(122571), t186367, uint32_t(1)); }); });
}
}
if ((f3_82995 >= 0.0)) {
(void)({ const Value t186370 = out10_82989; ({ const Value t186371[] = {element(p_82985, i_82992)}; invoke(t186370, NM(2), SITE(122572), t186371, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_82989, SITE(122573)), Value(2.0), 1) && less(({ const Value t186372[] = {({ const Value t186373[] = {out10_82989}; call(G.area4_3402, undefined, t186373, uint32_t(1)); })}; call(G.abs10_3401, undefined, t186372, uint32_t(1)); }), Value(0.001), 1)) ? out10_82989 : null);
}
// quad 109953
Value w13909(const Call& c) { (void)c;     Value V3_83302 = c[0]; Value a2_83303 = c[1]; Value b_83304 = c[2]; Value c2_83305 = c[3]; Value d_83306 = c[4]; Value u0_83307 = c[5]; Value v0_83308 = c[6]; Value u1_83309 = c[7]; Value v1_83310 = c[8]; 
return ({ const Value t187174 = V3_83302; ({ Arr* t187175 = array(18); spread(t187175, a2_83303); t187175->push(u0_83307); t187175->push(v1_83310); spread(t187175, b_83304); t187175->push(u1_83309); t187175->push(v1_83310); spread(t187175, c2_83305); t187175->push(u1_83309); t187175->push(v0_83308); spread(t187175, a2_83303); t187175->push(u0_83307); t187175->push(v1_83310); spread(t187175, c2_83305); t187175->push(u1_83309); t187175->push(v0_83308); spread(t187175, d_83306); t187175->push(u0_83307); t187175->push(v0_83308); const Value t187175r = invoke(t187174, NM(2), SITE(123108), t187175->a, uint32_t(t187175->n)); keep(t187175); t187175r; }); });
}
// sh 110012
Value w13911(const Call& c) { (void)c;     Value c2_83318 = c[0]; Value k_83319 = c[1]; 
return ({ const Value t187181 = c2_83318; ({ const Value t187182[] = {Value(function(w13912, "", 1, {k_83319}, 2))}; invoke(t187181, NM(16), SITE(123115), t187182, uint32_t(1)); }); });
}
// W8 110903
Value f14026(Value e_83835, Value o_83836) { 
return listed({Value(Jmod(num(get(e_83835, NM(77), SITE(124198))), 4000.0)), o_83836});
}
// at14 111818
Value w14181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_84703 = c.fn->held_()[0]; const Value c2_84700 = c.fn->held_()[1]; const Value p_84697 = c.fn->held_()[2]; const Value l0_84704 = c.fn->held_()[3]; const Value q2_84701 = c.fn->held_()[4]; const Value flip4_84699 = c.fn->held_()[5]; const Value out10_84696 = c.fn->held_()[6]; const Value i_84695 = c.fn->held_()[7]; const Value ground5_84698 = c.fn->held_()[8]; const Value w_84702 = c.fn->held_()[9];  Value e_84709 = c[0]; 
double u_84710 = (num(e_84709) / num(n3_84703)); Value x_84711 = ({ const Value t190088[] = {get(c2_84700, NM(222), SITE(126057)), get(c2_84700, NM(223), SITE(126058)), Value(u_84710)}; call(G.mix3_221, undefined, t190088, uint32_t(3)); }); Value X_84712 = ({ Value t190090 = get(p_84697, NM(7), SITE(126059)); add(t190090, Value(({ Value t190089 = get(p_84697, NM(128), SITE(126060)); (num(t190089) * num(add(l0_84704, x_84711))); }))); }); Value Z6_84713 = ({ Value t190092 = get(p_84697, NM(108), SITE(126061)); add(t190092, Value(({ Value t190091 = get(p_84697, NM(115), SITE(126062)); (num(t190091) * num(add(l0_84704, x_84711))); }))); }); Value s2_84714 = ({ Value t190094 = get(q2_84701, NM(77), SITE(126063)); add(t190094, (truthy(flip4_84699) ? Value((num(({ Value t190093 = get(c2_84700, NM(222), SITE(126064)); add(t190093, get(c2_84700, NM(223), SITE(126065))); })) - num(x_84711))) : x_84711)); });
return listed({X_84712, add(Value(({ double t190104 = ({ Value t190097 = ({ const Value t190095 = self; ({ const Value t190096[] = {out10_84696, X_84712, Z6_84713, get(i_84695, NM(83), SITE(126066))}; invoke(t190095, NM(423), SITE(126067), t190096, uint32_t(4)); }); }); (num(t190097) - num(get(out10_84696, NM(8), SITE(126068)))); }); (t190104 - num((truthy(get(i_84695, NM(637), SITE(126077))) ? add(ground5_84698, Value((equal(get(i_84695, NM(56), SITE(126071)), TX(4192)) ? 0.25 : (truthy(({ const Value t190098 = G.SEATED_3578; ({ const Value t190099[] = {get(q2_84701, NM(64), SITE(126069))}; invoke(t190098, NM(57), SITE(126070), t190099, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_84701, NM(108), SITE(126076)), Value(53.0), 0) ? ({ const Value t190100 = w_84702; ({ const Value t190101[] = {s2_84714}; invoke(t190100, NM(40), SITE(126072), t190101, uint32_t(1)); }); }) : ({ const Value t190102 = get(self, NM(3095), SITE(126073)); ({ const Value t190103[] = {s2_84714, get(q2_84701, NM(108), SITE(126074))}; invoke(t190102, NM(53), SITE(126075), t190103, uint32_t(2)); }); }))))); })), ground5_84698), Z6_84713, Value((truthy(flip4_84699) ? (1.0 - u_84710) : u_84710))});
}
// function 111975
Value w14207(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_84924 = c.fn->held_()[0]; const Value sg_84952 = c.fn->held_()[1]; const Value out10_84925 = c.fn->held_()[2]; const Value off3_84931 = c.fn->held_()[3];  Value m3_84955 = c[0]; Value b_84956 = c[1]; 
Value p_84957 = ({ const Value t190464 = self; ({ const Value t190465[] = {Value(({ Value t190466 = add(get(i_84924, NM(83), SITE(126396)), Value(25.0)); (num(t190466) - (num(sg_84952) * num(m3_84955))); })), out10_84925}; invoke(t190464, NM(173), SITE(126397), t190465, uint32_t(2)); }); }); Value o_84958 = ({ const Value t190467[] = {p_84957, ({ Value t190468 = f14204(p_84957, i_84924, off3_84931); add(t190468, Value((num(sg_84952) * num(b_84956)))); })}; call(G.bow2_3190, undefined, t190467, uint32_t(2)); });
return listed({({ Value t190469 = get(p_84957, NM(7), SITE(126398)); add(t190469, Value((num(get(p_84957, NM(128), SITE(126399))) * num(o_84958)))); }), Value(({ Value t190470 = get(p_84957, NM(200), SITE(126400)); (num(t190470) - num(get(out10_84925, NM(8), SITE(126401)))); })), ({ Value t190471 = get(p_84957, NM(108), SITE(126402)); add(t190471, Value((num(get(p_84957, NM(115), SITE(126403))) * num(o_84958)))); })});
}
// function 112036
Value w14216(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85017 = c[0]; 
return ({ const Value t190531 = self; ({ const Value t190532[] = {k_85017}; invoke(t190531, NM(3206), SITE(126449), t190532, uint32_t(1)); }); });
}
// size 112277
Value w14234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_85096 = c[0]; Value h4_85097 = c[1]; Value f3_85098 = c[2]; Value dpr2_85099 = c[3]; 
Value f1_85100 = ({ const Value t190854 = get(self, NM(88), SITE(126843)); truthy(t190854) ? t190854 : Value((less(w_85096, h4_85097, 1) ? (num(h4_85097) * 0.86) : (num(w_85096) * 0.76))); }); double wide4_85101 = Jmin(num(f3_85098), (num(f1_85100) * 0.85)); double up6_85102 = (((G.TOP7_3589 * num(h4_85097)) / wide4_85101) + 0.27); double half5_85103 = ({ double t190855 = std::atan(((num(w_85096) / 2.0) / wide4_85101)); (t190855 + G.EDGE3_3594); }); double B12_85104 = ((2.0 * half5_85103) * num(f1_85100)); double A3_85105 = ((up6_85102 + G.DOWN_3588) * num(f1_85100)); double q2_85106 = Jmin(Jmin(Jmin(num(dpr2_85099), 2.0), (2048.0 / B12_85104)), std::sqrt((2700000.0 / (A3_85105 * B12_85104)))); double W8_85107 = Jround((B12_85104 * q2_85106)); double H6_85108 = Jround((A3_85105 * q2_85106)); double F6_85109 = (num(f1_85100) * q2_85106);
if (truthy(({ const Value t190861 = ({ const Value t190860 = ({ const Value t190857 = ({ const Value t190856 = get(self, NM(770), SITE(126844)); !truthy(t190856) ? t190856 : Value((std::fabs((num(get(self, NM(770), SITE(126845))) - W8_85107)) < (W8_85107 * 0.1))); }); !truthy(t190857) ? t190857 : Value((std::fabs((num(get(self, NM(283), SITE(126846))) - F6_85109)) < (F6_85109 * 0.2))); }); !truthy(t190860) ? t190860 : Value((({ double t190859 = ({ Value t190858 = get(self, NM(200), SITE(126847)); (num(t190858) / num(get(self, NM(283), SITE(126848)))); }); (t190859 - G.DOWN_3588); }) > (up6_85102 - 0.1))); }); !truthy(t190861) ? t190861 : Value(less(get(self, NM(200), SITE(126849)), Value((H6_85108 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t190862 = W8_85107; set(self, NM(770), Value(t190862), SITE(126850)); t190862; });
(void)({ const double t190863 = H6_85108; set(self, NM(200), Value(t190863), SITE(126851)); t190863; });
(void)({ const double t190864 = F6_85109; set(self, NM(283), Value(t190864), SITE(126852)); t190864; });
(void)({ const bool t190865 = true; set(self, NM(3216), Value(t190865), SITE(126853)); t190865; });
return undefined;
}
// function 112481
Value w14249(const Call& c) { (void)c;     Value p2_85191 = c[0]; Value q3_85192 = c[1]; 
return Value(({ Value t191249 = get(p2_85191, NM(115), SITE(127245)); (num(t191249) - num(get(q3_85192, NM(115), SITE(127246)))); }));
}
// function 112692
Value w14290(const Call& c) { (void)c;   const Value r_85351 = c.fn->held_()[0]; Box* l_85350 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_85353 = c.fn->held_()[2];  Value __85355 = c[0]; Value i_85356 = c[1]; 
double a2_85357 = Jmax(0.0, (num(i_85356) - num(r_85351))); double b_85358 = ({ Value t191533 = lengthOf(l_85350->v, SITE(127429)); Jmin(num(t191533), num(add(add(i_85356, r_85351), Value(1.0)))); });
return Value((({ Value t191534 = element(s2_85353, b_85358); (num(t191534) - num(element(s2_85353, a2_85357))); }) / (b_85358 - a2_85357)));
}
// first 115752
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85794 = c[0]; 
(void)({ const Value t193551 = P14_85794; ({ const Value t193552[] = {({ const Value t193553[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t193553, uint32_t(5)); }), TX(2549)}; invoke(t193551, NM(181), SITE(128013), t193552, uint32_t(2)); }); });
(void)({ const Value t193554 = P14_85794; ({ const Value t193555[] = {({ const Value t193556[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t193556, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193554, NM(236), SITE(128014), t193555, uint32_t(4)); }); });
return undefined;
}
// function 115947
Value w14471(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85821 = c.fn->held_()[0];   
(void)({ const Value t193793 = P14_85821; ({ const Value t193794[] = {({ const Value t193795[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3625, undefined, t193795, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.65)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t193793, NM(236), SITE(128077), t193794, uint32_t(4)); }); });
return undefined;
}
// nose 116051
Value w14477(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85831 = c[0]; 
(void)({ Value t193855 = ({ const Value t193854[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3624, undefined, t193854, uint32_t(4)); }); f4563(P14_85831, t193855, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193856 = P14_85831; ({ const Value t193857[] = {TX(1857), ({ const Value t193858[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3624, undefined, t193858, uint32_t(4)); })}; invoke(t193856, NM(257), SITE(128091), t193857, uint32_t(2)); }); });
Value d_85832 = ({ const Value t193859[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t193859, uint32_t(7)); });
(void)({ const Value t193860[] = {P14_85831, d_85832, Value(62.0), Value(80.0)}; call(G.hole2_3650, undefined, t193860, uint32_t(4)); });
(void)({ const Value t193861[] = {P14_85831, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2549), Value(0.75), Value(1.4)}; call(G.slats_3649, undefined, t193861, uint32_t(9)); });
(void)({ const Value t193862 = P14_85831; ({ const Value t193863[] = {d_85832, Value(1.1), TX(1423), Value(0.8)}; invoke(t193862, NM(183), SITE(128092), t193863, uint32_t(4)); }); });
(void)({ const Value t193864[] = {P14_85831, ({ const Value t193865[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_3627, undefined, t193865, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3650, undefined, t193864, uint32_t(4)); });
(void)({ const Value t193866 = P14_85831; ({ const Value t193867[] = {({ const Value t193868[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3625, undefined, t193868, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193866, NM(181), SITE(128093), t193867, uint32_t(2)); }); });
(void)({ const Value t193869 = P14_85831; ({ const Value t193870[] = {({ const Value t193871[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3625, undefined, t193871, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t193869, NM(181), SITE(128094), t193870, uint32_t(3)); }); });
(void)f4585(P14_85831);
(void)({ const Value t193872[] = {P14_85831, Value(44.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t193872, uint32_t(5)); });
return undefined;
}
// nose 116984
Value w14540(const Call& c) { (void)c; Value self = c.self;    Value P14_86011 = c[0]; 
(void)({ Value t194669 = get(self, NM(77), SITE(128345)); f4588(P14_86011, t194669, get(self, NM(2516), SITE(128346))); });
return undefined;
}
// regolith 118378
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86289 = c[0]; Value w_86290 = c[1]; Value y_86291 = c[2]; Value h4_86292 = c[3]; 
Value d_86293 = glue({TX(1643), Value((-num(w_86290))), TX(1), y_86291, TX(2526), Value(((-num(w_86290)) * 0.8)), TX(1), add(y_86291, Value((num(h4_86292) * 0.62))), TX(197), Value(((-num(w_86290)) * 0.42)), TX(1), add(y_86291, Value((num(h4_86292) * 0.8))), TX(197), Value(((-num(w_86290)) * 0.12)), TX(1), add(y_86291, h4_86292), TX(2526), Value((num(w_86290) * 0.2)), TX(1), add(y_86291, Value((num(h4_86292) * 1.02))), TX(197), Value((num(w_86290) * 0.52)), TX(1), add(y_86291, Value((num(h4_86292) * 0.78))), TX(197), Value((num(w_86290) * 0.7)), TX(1), add(y_86291, Value((num(h4_86292) * 0.52))), TX(2526), Value((num(w_86290) * 0.84)), TX(1), add(y_86291, Value((num(h4_86292) * 0.36))), TX(197), Value((num(w_86290) * 0.94)), TX(1), add(y_86291, Value((num(h4_86292) * 0.2))), TX(197), w_86290, TX(1), y_86291, TX(2503)});
(void)({ const Value t196411 = P14_86289; ({ const Value t196412[] = {d_86293, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t196411, NM(181), SITE(128919), t196412, uint32_t(2)); }); });
(void)({ const Value t196413[] = {P14_86289, d_86293, Value(function(w14646, "", 0, {w_86290, y_86291, h4_86292, P14_86289}, 2))}; call(G.inside9_3632, undefined, t196413, uint32_t(3)); });
(void)({ const Value t196414 = P14_86289; ({ const Value t196415[] = {d_86293, y_86291, add(y_86291, h4_86292), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t196414, NM(236), SITE(128920), t196415, uint32_t(4)); }); });
return undefined;
}
// first 118566
Value w14661(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86324 = c[0]; 
(void)({ const Value t196620[] = {P14_86324, Value(0.0), Value(217.0)}; call(G.beacon2_3746, undefined, t196620, uint32_t(3)); });
return undefined;
}
// function 118581
Value w14663(const Call& c) { (void)c;   const Value P14_86325 = c.fn->held_()[0];   
return f4601(P14_86325, 46.0, 58.0, 82.0);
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
// tan 121088
Value f14778(Value i_86955, Value shut3_86946, Value n3_86947, Value a2_86945) { 
Value p_86956 = f14776(i_86955, shut3_86946, a2_86945, n3_86947); Value u_86957 = f14776(Value((num(i_86955) - 1.0)), shut3_86946, a2_86945, n3_86947); Value v_86958 = f14776(add(i_86955, Value(1.0)), shut3_86946, a2_86945, n3_86947); double l_86959 = ({ double t201451 = f14777(p_86956, u_86957); (t201451 + f14777(v_86958, p_86956)); });
return (truthy(({ const Value t201454 = element(p_86956, 2.0); truthy(t201454) ? t201454 : Value((!truthy(shut3_86946) && (equal(i_86955, Value(0.0)) || equal(i_86955, Value((num(n3_86947) - 1.0)))))); })) ? null : listed({Value((({ Value t201452 = element(v_86958, 0.0); (num(t201452) - num(element(u_86957, 0.0))); }) / l_86959)), Value((({ Value t201453 = element(v_86958, 1.0); (num(t201453) - num(element(u_86957, 1.0))); }) / l_86959))}));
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
// g 124295
Value f14923(double d_87716) { Globals& G = *now_; 
return ({ const Value t207669[] = {glue({TX(2527), Value((53.4 + d_87716)), TX(11248), Value((54.0 + d_87716)), TX(11249), Value((54.6 + d_87716)), TX(197), Value((61.0 - d_87716)), TX(11250), Value((62.4 - d_87716)), TX(11251), Value((64.6 - d_87716)), TX(1), Value((76.0 - d_87716)), TX(11252), Value((78.0 - d_87716)), TX(11043), Value((78.8 - d_87716)), TX(2557), Value((78.9 - d_87716))})}; call(G.sym_3830, undefined, t207669, uint32_t(1)); });
}
// draw 124518
Value w14933(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87761 = c[0]; 
Value o_87762 = ({ const Value t207962[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t207962, uint32_t(3)); });
(void)({ const Value t207963 = P14_87761; ({ const Value t207964[] = {o_87762, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t207963, NM(183), SITE(132915), t207964, uint32_t(4)); }); });
(void)({ const Value t207965 = P14_87761; ({ const Value t207966[] = {({ const Value t207967[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t207967, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t207965, NM(183), SITE(132916), t207966, uint32_t(4)); }); });
Value H6_87763 = TX(11323);
(void)({ const Value t207968 = P14_87761; ({ const Value t207969[] = {H6_87763, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t207968, NM(181), SITE(132917), t207969, uint32_t(2)); }); });
(void)({ const Value t207970 = P14_87761; ({ const Value t207971[] = {H6_87763, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t207970, NM(236), SITE(132918), t207971, uint32_t(4)); }); });
(void)({ const Value t207972 = P14_87761; ({ const Value t207973[] = {H6_87763, Value(0.4), TX(1424), Value(0.7)}; invoke(t207972, NM(183), SITE(132919), t207973, uint32_t(4)); }); });
(void)({ const Value t207974 = P14_87761; ({ const Value t207975[] = {TX(11324), TX(1424), Value(0.8)}; invoke(t207974, NM(181), SITE(132920), t207975, uint32_t(3)); }); });
(void)({ const Value t207976 = P14_87761; ({ const Value t207977[] = {TX(11325), Value(0.4), TX(1424), Value(0.6)}; invoke(t207976, NM(1804), SITE(132921), t207977, uint32_t(4)); }); });
(void)({ const Value t207978 = P14_87761; ({ const Value t207979[] = {({ const Value t207980[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3832, undefined, t207980, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t207978, NM(181), SITE(132922), t207979, uint32_t(2)); }); });
(void)({ const Value t207981 = P14_87761; ({ const Value t207982[] = {({ const Value t207983[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3832, undefined, t207983, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t207981, NM(183), SITE(132923), t207982, uint32_t(4)); }); });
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
// c2 126879
Value f15044(Value u_88402, Value v_88403, Value x02_88393, Box* x_88400, Value y12_88396, Value y02_88395, Value x12_88394, Value P14_88392, Value col_88398, Value a2_88399) { 
double k0_88404 = Jmax(0.0, ({ double t211999 = (num(x02_88393) - num(x_88400->v)); (t211999 / (num(y12_88396) - num(y02_88395))); })); double k1_88405 = Jmin(1.0, ({ double t212000 = (num(x12_88394) - num(x_88400->v)); (t212000 / (num(y12_88396) - num(y02_88395))); }));
if ((k1_88405 > k0_88404)) {
(void)({ const Value t212001 = P14_88392; ({ const Value t212002[] = {glue({TX(1643), ({ Value t212003 = x_88400->v; add(t212003, Value(((num(y12_88396) - num(y02_88395)) * k0_88404))); }), TX(1), add(u_88402, Value(((num(v_88403) - num(u_88402)) * k0_88404))), TX(2502), ({ Value t212004 = x_88400->v; add(t212004, Value(((num(y12_88396) - num(y02_88395)) * k1_88405))); }), TX(1), add(u_88402, Value(((num(v_88403) - num(u_88402)) * k1_88405)))}), Value(0.4), col_88398, a2_88399}; invoke(t212001, NM(1804), SITE(134495), t212002, uint32_t(4)); }); });
}
return undefined;
}
// function 128921
Value w15113(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88927 = c.fn->held_()[0];   
return ({ const Value t215736 = P14_88927; ({ const Value t215737[] = {({ const Value t215738[] = {TX(12859)}; call(G.shut_3781, undefined, t215738, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215736, NM(1805), SITE(135916), t215737, uint32_t(4)); }); });
}
// draw 130683
Value w15212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89540 = c[0]; Value L3_89541 = c[1]; Value X_89542 = c[2]; 
const Value t219029 = listOf(({ const Value t219028[] = {P14_89540, L3_89541, X_89542, made(SHAPE(2086), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3953, undefined, t219028, uint32_t(4)); })); Value x_89543 = element(t219029, 0.0); Value y_89544 = element(t219029, 1.0);
(void)({ const Value t219030[] = {P14_89540, ({ const Value t219031[] = {Value((num(x_89543) * 0.5)), Value(0.0), Value((num(x_89543) * 0.38)), y_89544}; call(G.between4_3964, undefined, t219031, uint32_t(4)); }), Value(0.0), y_89544, Value(0.06)}; call(G.raise_3956, undefined, t219030, uint32_t(5)); });
(void)({ const Value t219032[] = {P14_89540, ({ const Value t219033[] = {Value((num(x_89543) * 0.5)), Value(0.0), Value((num(x_89543) * 0.38)), y_89544}; call(G.two5_3962, undefined, t219033, uint32_t(4)); }), Value(0.34)}; call(G.fold_3955, undefined, t219032, uint32_t(3)); });
(void)({ const Value t219034 = P14_89540; ({ const Value t219035[] = {({ const Value t219036[] = {Value(((-num(x_89543)) * 0.36)), Value((num(y_89544) - 1.5)), Value((num(x_89543) * 0.36)), add(y_89544, Value(2.0)), Value(0.8)}; call(G.box8_3959, undefined, t219036, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t219034, NM(181), SITE(136995), t219035, uint32_t(3)); }); });
return undefined;
}
// function 131041
Value w15263(const Call& c) { (void)c;     Value v_89768 = c[0]; 
return Value(Jround((num(v_89768) * 20.0)));
}
// ring6 131164
Value f15303(double a0_89950, double a1_89951, double b0_89952, double b1_89953, double u_89954, Value d_89943, double C5_89944, double y_89928) { 
return listed({f15302(a0_89950, b0_89952, u_89954, d_89943, C5_89944, y_89928), f15302(a1_89951, b0_89952, u_89954, d_89943, C5_89944, y_89928), f15302(a1_89951, b1_89953, u_89954, d_89943, C5_89944, y_89928), f15302(a0_89950, b1_89953, u_89954, d_89943, C5_89944, y_89928)});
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
// constructor 133386
Value w15513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91104 = c[0]; 
(void)({ const Value t222770 = gl_91104; set(self, NM(312), t222770, SITE(139993)); t222770; });
Value f3_91105 = ({ const Value t222771[] = {Value(((G.MOST14_4075 * 6.0) * 5.0))}; construct(global(NM(510), SITE(139994)), t222771, uint32_t(1)); });
{ Box* i_91106 = box(Value(0.0));
for (bool t222772 = false;; t222772 = true) { if (t222772) { i_91106 = box(i_91106->v); (i_91106->v = Value((num(i_91106->v) + 1.0)));
 } if (!({ Value t222773 = i_91106->v; less(t222773, Value(G.MOST14_4075), 0); })) break;
{
Value p_91107 = listed({call(G.rnd3_4073, undefined, nullptr, uint32_t(0)), call(G.rnd3_4073, undefined, nullptr, uint32_t(0)), call(G.rnd3_4073, undefined, nullptr, uint32_t(0))});
(void)({ const Value t222774 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t222775[] = {Value(function(w15514, "", 2, {f3_91105, p_91107, Value(reinterpret_cast<uint64_t>(i_91106), 0)}, 2))}; invoke(t222774, NM(21), SITE(139995), t222775, uint32_t(1)); }); });
}
} }
(void)({ const Value t222778 = ({ const Value t222776 = gl_91104; ({ const Value t222777[] = {TX(13388), f3_91105}; invoke(t222776, NM(1732), SITE(139996), t222777, uint32_t(2)); }); }); set(self, NM(1732), t222778, SITE(139997)); t222778; });
(void)({ const Value t222779 = Value(object()); set(self, NM(80), t222779, SITE(139998)); t222779; });
(void)({ const double t222780 = 1.0; set(self, NM(895), Value(t222780), SITE(139999)); t222780; });
return self;
}
// function 133407
Value w15516(const Call& c) { (void)c;   const double day17_91129 = num(c.fn->held_()[0]);  Value v_91140 = c[0]; 
return Value((num(v_91140) * (0.62 + (0.38 * day17_91129))));
}
// function 134392
Value w15606(const Call& c) { (void)c;   const double gust2_91527 = num(c.fn->held_()[0]); const Value here3_91492 = c.fn->held_()[1]; const Value fwd_91525 = c.fn->held_()[2]; const Value rgt_91526 = c.fn->held_()[3];  Value i_91589 = c[0]; 
return Value(((-gust2_91527) * ({ double t224292 = ({ Value t224289 = ({ const Value t224288 = get(here3_91492, NM(273), SITE(141265)); truthy(t224288) ? t224288 : Value(0.0); }); (num(t224289) * num(element(fwd_91525, i_91589))); }); (t224292 + ({ Value t224291 = ({ const Value t224290 = get(here3_91492, NM(84), SITE(141266)); truthy(t224290) ? t224290 : Value(0.0); }); (num(t224291) * num(element(rgt_91526, i_91589))); })); })));
}
// function 134422
Value w15608(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_91599 = c[0]; Value i_91600 = c[1]; 
return add(v2_91599, element(get(self, NM(805), SITE(141267)), i_91600));
}
// of3 134737
Value f15636(Value q2_91825, Value e_91809) { Globals& G = *now_; 
Value f3_91826 = f15633(q2_91825); Value M7_91827 = ({ const Value t224852[] = {get(q2_91825, NM(95), SITE(141804)), get(q2_91825, NM(169), SITE(141805)), get(q2_91825, NM(544), SITE(141806))}; call(G.turnOf2_3621, undefined, t224852, uint32_t(3)); });
return listed({listed({Value(({ double t224857 = ({ double t224856 = ({ Value t224854 = get(q2_91825, NM(7), SITE(141807)); (num(t224854) - ({ Value t224853 = element(M7_91827, 8.0); (num(t224853) * num(get(f3_91826, NM(108), SITE(141808)))); })); }); (t224856 + ({ Value t224855 = element(M7_91827, 4.0); (num(t224855) * num(get(f3_91826, NM(8), SITE(141809)))); })); }); (t224857 - num(element(e_91809, 0.0))); })), Value(({ double t224862 = ({ double t224861 = ({ Value t224859 = get(q2_91825, NM(8), SITE(141810)); (num(t224859) - ({ Value t224858 = element(M7_91827, 9.0); (num(t224858) * num(get(f3_91826, NM(108), SITE(141811)))); })); }); (t224861 + ({ Value t224860 = element(M7_91827, 5.0); (num(t224860) * num(get(f3_91826, NM(8), SITE(141812)))); })); }); (t224862 - num(element(e_91809, 1.0))); })), Value(({ double t224867 = ({ double t224866 = ({ Value t224864 = get(q2_91825, NM(108), SITE(141813)); (num(t224864) - ({ Value t224863 = element(M7_91827, 10.0); (num(t224863) * num(get(f3_91826, NM(108), SITE(141814)))); })); }); (t224866 + ({ Value t224865 = element(M7_91827, 6.0); (num(t224865) * num(get(f3_91826, NM(8), SITE(141815)))); })); }); (t224867 - num(element(e_91809, 2.0))); })), get(f3_91826, NM(7), SITE(141816))}), listed({Value(std::sin(num(get(q2_91825, NM(95), SITE(141817))))), Value((-num(element(M7_91827, 9.0)))), Value((-std::cos(num(get(q2_91825, NM(95), SITE(141818))))))})});
}
// function 136841
Value w15824(const Call& c) { (void)c;   const double u_92635 = num(c.fn->held_()[0]);  Value v_92636 = c[0]; 
return Value((num(v_92636) - u_92635));
}
// function 136981
Value w15834(const Call& c) { (void)c;     Value c2_92673 = c[0]; 
return get(c2_92673, NM(539), SITE(143701));
}
// function 137111
Value w15849(const Call& c) { (void)c;   const Value x_92720 = c.fn->held_()[0];  Value a2_92746 = c[0]; Value b_92747 = c[1]; Value r_92748 = c[2]; Value s2_92749 = c[3]; 
if (less(r_92748, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t228125 = x_92720; ({ const Value t228126[] = {add(a2_92746, Value((num(r_92748) * std::cos((-2.9))))), add(b_92747, Value((num(s2_92749) * std::sin((-2.9)))))}; invoke(t228125, NM(166), SITE(143824), t228126, uint32_t(2)); }); });
(void)({ const Value t228127 = x_92720; ({ const Value t228128[] = {a2_92746, b_92747, r_92748, s2_92749, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t228127, NM(160), SITE(143825), t228128, uint32_t(7)); }); });
return undefined;
}
// hand 137670
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value o_92932 = c[0]; Value s2_92933 = c[1]; Value n3_92934 = c[2]; 
Value q2_92935 = element(G.SPOTS_4239, n3_92934);
(void)({ double t228384 = (9.0 + (num(s2_92933) * 2.0)); ({ const Value t228383 = element(q2_92935, 0.0); put(o_92932, Value(t228384), t228383); t228383; }); });
(void)({ double t228386 = (10.0 + (num(s2_92933) * 2.0)); ({ const Value t228385 = element(q2_92935, 1.0); put(o_92932, Value(t228386), t228385); t228385; }); });
return undefined;
}
// marshal 138665
Value w15970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93229 = c[0]; 
Value a2_93230 = ({ const Value t229333[] = {TX(2621), x_93229, Value(1.0)}; construct(G.Actor2_4246, t229333, uint32_t(3)); });
(void)({ const Value t229334 = get(self, NM(129), SITE(144718)); ({ const Value t229335[] = {a2_93230}; invoke(t229334, NM(2), SITE(144719), t229335, uint32_t(1)); }); });
return a2_93230;
}
// wants 139182
Value w16002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1343), SITE(145580));
}
// hex11 140180
Value w16064(const Call& c) { (void)c;     Value s2_93994 = c[0]; 
Value q2_93995 = ({ const Value t231815 = regex(TX(13379), "i"); ({ const Value t231816[] = {({ const Value t231817 = s2_93994; truthy(t231817) ? t231817 : TX(2); })}; invoke(t231815, NM(229), SITE(146777), t231816, uint32_t(1)); }); });
return (truthy(q2_93995) ? ({ const Value t231818 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t231819[] = {Value(function(w16065, "", 1, {q2_93995}, 2))}; invoke(t231818, NM(16), SITE(146778), t231819, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// constructor 140187
Value w16066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231824 = ({ Obj* t231823 = object(1); copyInto(t231823, G.REST2_4287); Value{t231823}; }); set(self, NM(221), t231824, SITE(146781)); t231824; });
(void)({ const double t231825 = (-1.0); set(self, NM(122), Value(t231825), SITE(146782)); t231825; });
(void)({ const Value t231826 = TX(2); set(self, NM(56), t231826, SITE(146783)); t231826; });
(void)({ const Value t231827 = null; set(self, NM(509), t231827, SITE(146784)); t231827; });
(void)({ const Value t231829 = ({ const Value t231828[] = {Value(340.0)}; construct(global(NM(510), SITE(146785)), t231828, uint32_t(1)); }); set(self, NM(519), t231829, SITE(146786)); t231829; });
(void)({ const bool t231830 = false; set(self, NM(479), Value(t231830), SITE(146787)); t231830; });
(void)({ const Value t231831 = Value(array()); set(self, NM(3489), t231831, SITE(146788)); t231831; });
(void)({ const double t231832 = 0.0; set(self, NM(1206), Value(t231832), SITE(146789)); t231832; });
(void)({ const double t231833 = 0.0; set(self, NM(1122), Value(t231833), SITE(146790)); t231833; });
(void)({ const Value t231834 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(106), t231834, SITE(146791)); t231834; });
return self;
}
// look 140477
Value w16082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_94152 = c[0]; Value e_94153 = c[1]; Value t232311 = c[2]; if (t232311.undef()) t232311 = Value(object()); Value q2_94154 = t232311; 
Value p_94155 = get(self, NM(221), SITE(147256)); Value C5_94156 = get(self, NM(128), SITE(147257)); double u_94157 = Jmax(0.0, num(get(self, NM(122), SITE(147258)))); Value o_94158 = ({ const Value t232313 = self; Value t232312 = get(t232313, NM(356), SITE(147259)); if (!truthy(t232312)) { t232312 = Value(object()); set(t232313, NM(356), t232312, SITE(147260)); } t232312; });
(void)({ const Value t232314 = global(NM(50), SITE(147261)); ({ const Value t232315[] = {o_94158, made(SHAPE(2218), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t232314, NM(427), SITE(147262), t232315, uint32_t(2)); }); });
if ((less(get(self, NM(122), SITE(147263)), Value(0.0), 0) && !truthy(get(p_94155, NM(169), SITE(147264))))) {
return null;
}
Value crash2_94159 = ({ const bool t232319 = equal(get(self, NM(56), SITE(147265)), TX(2633)); t232319 ? Value(t232319) : ({ const Value t232318 = get(self, NM(94), SITE(147266)); !truthy(t232318) ? t232318 : ({ const Value t232316 = listed({TX(4985), TX(1078), TX(13768)}); ({ const Value t232317[] = {get(self, NM(56), SITE(147267))}; invoke(t232316, NM(277), SITE(147268), t232317, uint32_t(1)); }); }); }); });
if (equal(eye4_94152, TX(311))) {
{
if (!truthy(crash2_94159)) {
return null;
}
bool k_94177 = equal(get(self, NM(56), SITE(147269)), TX(2633)); Value s2_94178 = ({ const Value t232320[] = {Value(((u_94157 - (k_94177 ? 0.04 : 0.25)) / (k_94177 ? 1.05 : 2.2)))}; call(G.ease10_4281, undefined, t232320, uint32_t(1)); }); Value free4_94179 = ({ const Value t232321 = get(q2_94154, NM(470), SITE(147270)); truthy(t232321) ? t232321 : Value((-1.0)); }); Value deep4_94180 = (k_94177 ? ({ const Value t232322[] = {Value(((num(get(p_94155, NM(366), SITE(147271))) - 0.9) / 2.0))}; call(G.clamp19_4279, undefined, t232322, uint32_t(1)); }) : Value(0.0)); double al_94181 = (({ double t232323 = (num(s2_94178) * (k_94177 ? (64.0 - (26.0 * num(deep4_94180))) : 34.0)); (t232323 * G.D6_4283); }) * num(free4_94179)); Value far7_94182 = ({ const Value t232324[] = {Value((-num(element(e_94153, 2.0)))), Value((k_94177 ? (2.9 + (num(get(C5_94156, NM(58), SITE(147272))) * 0.5)) : (6.2 + (num(get(C5_94156, NM(58), SITE(147273))) * 0.25)))), s2_94178}; call(G.mix14_4280, undefined, t232324, uint32_t(3)); }); Value high4_94183 = ({ const Value t232325[] = {element(e_94153, 1.0), Value((k_94177 ? ({ double t232326 = (1.2 + (num(get(C5_94156, NM(182), SITE(147274))) * 0.55)); (t232326 + (1.0 * num(deep4_94180))); }) : 2.5)), s2_94178}; call(G.mix14_4280, undefined, t232325, uint32_t(3)); }); Value tz_94184 = ({ const Value t232327[] = {Value(0.0), Value((k_94177 ? (num(get(C5_94156, NM(58), SITE(147275))) * 0.2) : 0.0)), s2_94178}; call(G.mix14_4280, undefined, t232327, uint32_t(3)); });
(void)({ const double t232329 = ({ double t232328 = (num(tz_94184) - (std::cos(al_94181) * num(far7_94182))); (t232328 - num(element(e_94153, 2.0))); }); set(o_94158, NM(181), Value(t232329), SITE(147276)); t232329; });
(void)({ const double t232331 = ({ double t232330 = (std::sin(al_94181) * num(far7_94182)); (t232330 + (num(get(p_94155, NM(84), SITE(147277))) * (k_94177 ? 0.5 : 1.0))); }); set(o_94158, NM(126), Value(t232331), SITE(147278)); t232331; });
(void)({ const double t232332 = (num(high4_94183) - num(element(e_94153, 1.0))); set(o_94158, NM(853), Value(t232332), SITE(147279)); t232332; });
double df_94185 = (num(tz_94184) - num(({ Value t232333 = element(e_94153, 2.0); add(t232333, get(o_94158, NM(181), SITE(147280))); }))); double dr_94186 = ({ Value t232334 = get(p_94155, NM(84), SITE(147281)); (num(t232334) - num(get(o_94158, NM(126), SITE(147282)))); });
(void)({ const double t232335 = (num(s2_94178) * std::atan2(dr_94186, Jmax(0.5, df_94185))); set(o_94158, NM(602), Value(t232335), SITE(147283)); t232335; });
(void)({ const double t232337 = (({ double t232336 = (-num(s2_94178)); (t232336 * std::atan2((num(high4_94183) - (num(get(C5_94156, NM(182), SITE(147284))) * 0.45)), Jhypot(df_94185, dr_94186))); }) * 0.62); set(o_94158, NM(169), Value(t232337), SITE(147285)); t232337; });
return o_94158;
}
}
Value a2_94160 = get(p_94155, NM(602), SITE(147286)); double ca_94161 = std::cos(num(a2_94160)); double sa_94162 = std::sin(num(a2_94160)); double cp_94163 = std::cos(num(get(p_94155, NM(169), SITE(147287)))); double sp_94164 = std::sin(num(get(p_94155, NM(169), SITE(147288)))); double cr_94165 = std::cos(num(get(p_94155, NM(544), SITE(147289)))); double sr_94166 = std::sin(num(get(p_94155, NM(544), SITE(147290))));
const Value t232338 = listOf(e_94153); Value x_94167 = element(t232338, 0.0); Value y_94168 = element(t232338, 1.0); Value z_94169 = element(t232338, 2.0); double head6_94170 = 0.0; double hp_94171 = 0.0; double hy2_94172 = 0.0;
if (truthy(({ const Value t232339 = crash2_94159; !truthy(t232339) ? t232339 : Value(equal(eye4_94152, TX(13439))); }))) {
{
double T4_94187 = (truthy(get(self, NM(1080), SITE(147293))) ? Jmax(0.09, (num(get(get(self, NM(1080), SITE(147291)), NM(830), SITE(147292))) * 1.15)) : 0.12); double h4_94188 = Jmin(1.0, num(get(self, NM(1307), SITE(147294)))); double w_94189 = (u_94157 - T4_94187);
(void)(head6_94170 = ((u_94157 < T4_94187) ? std::sin((((u_94157 / T4_94187) * M_PI) / 2.0)) : (std::exp(((-w_94189) * 5.5)) * std::cos((w_94189 * 7.5)))));
if (!truthy(get(self, NM(1080), SITE(147295)))) {
(void)(head6_94170 = (head6_94170 * 0.25));
}
(void)(hp_94171 = (((-head6_94170) * 0.3) * h4_94188));
(void)(hy2_94172 = ((({ double t232340 = head6_94170; (t232340 * num(element(get(self, NM(106), SITE(147296)), 2.0))); }) * 0.1) * h4_94188));
(void)(head6_94170 = (head6_94170 * (0.24 * std::sqrt(h4_94188))));
(void)(z_94169 = ({ Value t232341 = z_94169; add(t232341, Value(head6_94170)); }));
(void)(y_94168 = Value(({ Value t232342 = y_94168; (num(t232342) - (std::fabs(head6_94170) * 0.25)); })));
}
}
double X_94173 = ({ double t232343 = (num(x_94167) * cr_94165); (t232343 - (num(y_94168) * sr_94166)); }); double Y_94174 = ({ double t232344 = (num(x_94167) * sr_94166); (t232344 + (num(y_94168) * cr_94165)); }); double F6_94175 = ((num(z_94169) * cp_94163) - (Y_94174 * sp_94164)); double U2_94176 = ((num(z_94169) * sp_94164) + (Y_94174 * cp_94163));
(void)({ const double t232345 = (((F6_94175 * ca_94161) - (X_94173 * sa_94162)) - num(element(e_94153, 2.0))); set(o_94158, NM(181), Value(t232345), SITE(147297)); t232345; });
(void)({ const double t232347 = ({ Value t232346 = add(Value(((F6_94175 * sa_94162) + (X_94173 * ca_94161))), get(p_94155, NM(84), SITE(147298))); (num(t232346) - num(element(e_94153, 0.0))); }); set(o_94158, NM(126), Value(t232347), SITE(147299)); t232347; });
(void)({ const double t232349 = ({ Value t232348 = add(Value(U2_94176), get(p_94155, NM(635), SITE(147300))); (num(t232348) - num(element(e_94153, 1.0))); }); set(o_94158, NM(853), Value(t232349), SITE(147301)); t232349; });
(void)({ const Value t232350 = add(a2_94160, Value(hy2_94172)); set(o_94158, NM(602), t232350, SITE(147302)); t232350; });
(void)({ const Value t232353 = ({ const Value t232351[] = {({ Value t232352 = get(p_94155, NM(169), SITE(147303)); add(t232352, Value(hp_94171)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_4279, undefined, t232351, uint32_t(3)); }); set(o_94158, NM(169), t232353, SITE(147304)); t232353; });
(void)({ const Value t232355 = ({ const Value t232354[] = {get(p_94155, NM(544), SITE(147305)), Value((-0.5)), Value(0.5)}; call(G.clamp19_4279, undefined, t232354, uint32_t(3)); }); set(o_94158, NM(544), t232355, SITE(147306)); t232355; });
if ((equal(eye4_94152, TX(2395)) && equal(get(self, NM(56), SITE(147307)), TX(2633)))) {
{
(void)({ const Value t232356 = o_94158; const Value t232358 = get(t232356, NM(853), SITE(147308)); const Value t232359 = add(t232358, Value((0.15 * num(get(p_94155, NM(1828), SITE(147309)))))); set(t232356, NM(853), t232359, SITE(147310)); t232359; });
(void)({ const Value t232360 = o_94158; const Value t232362 = get(t232360, NM(169), SITE(147311)); const double t232363 = (num(t232362) - (0.03 * num(get(p_94155, NM(1828), SITE(147312))))); set(t232360, NM(169), Value(t232363), SITE(147313)); t232363; });
}
}
(void)({ const Value t232365 = made(SHAPE(2219), {Value((-hy2_94172)), Value((-hp_94171)), Value(head6_94170), Value((truthy(crash2_94159) ? ((({ double t232364 = (num(element(get(self, NM(106), SITE(147314)), 3.0)) * 1.5); (t232364 * Jmin(1.0, num(get(self, NM(1307), SITE(147315))))); }) * (1.0 - std::exp(((-u_94157) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_94157) * 3.0))))) : 0.0))}); set(o_94158, NM(1450), t232365, SITE(147316)); t232365; });
return o_94158;
}
// sh3 140608
Value f16092(Value v_94291, Value k_94292) { 
return ({ const Value t232557 = v_94291; ({ const Value t232558[] = {Value(function(w16093, "", 1, {k_94292}, 2))}; invoke(t232557, NM(16), SITE(147481), t232558, uint32_t(1)); }); });
}
// function 141885
Value w16208(const Call& c) { (void)c;     Value g_94881 = c[0]; 
return ({ const Value t234326 = get(g_94881, NM(1391), SITE(149242)); ({ const Value t234327[] = {Value(function(w16209, "", 1, {}, 2))}; invoke(t234326, NM(16), SITE(149243), t234327, uint32_t(1)); }); });
}
// paste 141960
Value w16233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_94914 = c[0]; 
Value o_94915 = undefined;
{ try {
(void)(o_94915 = ({ const Value t234435 = global(NM(2598), SITE(149331)); ({ const Value t234436[] = {text2_94914}; invoke(t234435, NM(3540), SITE(149332), t234436, uint32_t(1)); }); }));
}
 catch (Thrown& t234434) { (void)t234434; 
return Value(false);
} }
if (((!equal(({ Value t234438; t234438 = ({ const Value t234439 = o_94915; if (t234439.none()) goto L234437; get(t234439, NM(3526), SITE(149333)); }); L234437: t234438; }), TX(13825)) || !truthy(get(o_94915, NM(629), SITE(149334)))) || !equal(Value(kindOf(get(o_94915, NM(629), SITE(149335)))), TX(98)))) {
return Value(false);
}
double id_94916 = ({ const Value t234440 = G.D7_4335; const double t234442 = num(get(t234440, NM(494), SITE(149336))); const double t234443 = (t234442 + 1.0); set(t234440, NM(494), Value(t234443), SITE(149337)); t234442; });
for (Walk t234444(({ const Value t234446 = global(NM(50), SITE(149338)); ({ const Value t234447[] = {get(o_94915, NM(629), SITE(149339))}; invoke(t234446, NM(51), SITE(149340), t234447, uint32_t(1)); }); })); t234444.next();) { const Value t234445 = listOf(t234444.now()); Value k_94917 = element(t234445, 0.0); Value v_94918 = element(t234445, 1.0);
if (truthy(({ const bool t234450 = equal(Value(kindOf(v_94918)), TX(100)); !t234450 ? Value(t234450) : ({ const Value t234448 = regex(TX(13826), ""); ({ const Value t234449[] = {k_94917}; invoke(t234448, NM(210), SITE(149341), t234449, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t234452 = global(NM(2598), SITE(149342)); ({ const Value t234453[] = {v_94918}; invoke(t234452, NM(3540), SITE(149343), t234453, uint32_t(1)); }); });
}
 catch (Thrown& t234451) { (void)t234451; 
continue;
} }
(void)({ const Value t234454 = global(NM(3538), SITE(149344)); ({ const Value t234455[] = {add(({ const Value t234456[] = {Value(id_94916)}; call(G.pre_4331, undefined, t234456, uint32_t(1)); }), k_94917), v_94918}; invoke(t234454, NM(3541), SITE(149345), t234455, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234457 = get(G.D7_4335, NM(74), SITE(149346)); ({ const Value t234458[] = {made(SHAPE(2255), {Value(id_94916), ({ const Value t234460 = Value(toStr(({ const Value t234459 = get(o_94915, NM(64), SITE(149347)); truthy(t234459) ? t234459 : TX(13827); }))); ({ const Value t234461[] = {Value(0.0), Value(18.0)}; invoke(t234460, NM(211), SITE(149348), t234461, uint32_t(2)); }); }), ({ const Value t234462 = global(NM(511), SITE(149349)); invoke(t234462, NM(939), SITE(149350), nullptr, uint32_t(0)); })})}; invoke(t234457, NM(2), SITE(149351), t234458, uint32_t(1)); }); });
(void)({ const double t234463 = id_94916; set(G.D7_4335, NM(939), Value(t234463), SITE(149352)); t234463; });
(void)({ const Value t234464 = self; invoke(t234464, NM(31), SITE(149353), nullptr, uint32_t(0)); });
return Value(true);
}
// cue 143309
Value w16364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95289 = c[0]; Value pri_95290 = c[1]; Value late3_95291 = c[2]; Value q2_95292 = c[3]; Value t235978 = c[4]; if (t235978.undef()) t235978 = Value(object()); const Value t235979 = t235978; needObject(t235979); Value t235980 = get(t235979, NM(337), SITE(150816)); if (t235980.undef()) t235980 = Value(0.3); Value far7_95293 = t235980; Value t235981 = get(t235979, NM(741), SITE(150817)); if (t235981.undef()) t235981 = null; Value pan3_95294 = t235981; Value t235982 = get(t235979, NM(250), SITE(150818)); if (t235982.undef()) t235982 = Value(0.0); Value dim12_95295 = t235982; Value t235983 = get(t235979, NM(3597), SITE(150819)); if (t235983.undef()) t235983 = Value(false); Value inHush_95296 = t235983; Value t235984 = get(t235979, NM(2470), SITE(150820)); if (t235984.undef()) t235984 = Value(false); Value layer_95297 = t235984; 
Value many4_95298 = element(({ Value t235985 = G.KIND12_4372; element(t235985, get(c2_95289, NM(2092), SITE(150821))); }), 3.0); Value p_95299 = made(SHAPE(2279), {c2_95289, pri_95290, add(get(self, NM(122), SITE(150822)), late3_95291), q2_95292, far7_95293, ({ const Value t235988 = pan3_95294; !t235988.none() ? t235988 : Value(({ double t235987 = ((num(({ const Value t235986 = self; invoke(t235986, NM(1269), SITE(150823), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t235987 * (truthy(many4_95298) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t235990 = ((num(({ const Value t235989 = self; invoke(t235989, NM(1269), SITE(150824), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t235990 * (truthy(many4_95298) ? 0.03 : 0.05)); }))), Value(({ Value t235995 = ({ Value t235994 = add(element(({ Value t235991 = G.KIND12_4372; element(t235991, get(c2_95289, NM(2092), SITE(150825))); }), 0.0), dim12_95295); add(t235994, Value((truthy(many4_95298) ? ({ double t235992 = ((-7.0) + (7.0 * num(q2_95292))); (t235992 + ((num(get(self, NM(3579), SITE(150826))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t235993 = self; invoke(t235993, NM(1269), SITE(150827), nullptr, uint32_t(0)); })))))); }); (num(t235995) - (num(far7_95293) * 5.0)); })), inHush_95296, layer_95297, Value((truthy(many4_95298) ? ({ double t235997 = (3.5 + (10.0 * num(q2_95292))); (t235997 + (2.0 * num(({ const Value t235996 = self; invoke(t235996, NM(1269), SITE(150828), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t236004 = get(self, NM(458), SITE(150833)); Value t236005 = get(c2_95289, NM(2092), SITE(150834)); ({ const Value t236003 = ({ Value t236002 = ({ Value t235999 = get(p_95299, NM(53), SITE(150829)); add(t235999, element(({ Value t235998 = G.KIND12_4372; element(t235998, get(c2_95289, NM(2092), SITE(150830))); }), 1.0)); }); add(t236002, Value((truthy(many4_95298) ? 0.0 : ({ double t236001 = (6.0 * num(({ const Value t236000 = self; invoke(t236000, NM(1269), SITE(150831), nullptr, uint32_t(0)); }))); (t236001 / num(add(Value(0.3), get(self, NM(3578), SITE(150832))))); })))); }); put(t236004, t236005, t236003); t236003; }); });
(void)({ const Value t236006 = get(self, NM(445), SITE(150835)); ({ const Value t236007[] = {p_95299}; invoke(t236006, NM(2), SITE(150836), t236007, uint32_t(1)); }); });
(void)({ const Value t236008 = self; ({ const Value t236009[] = {get(c2_95289, NM(49), SITE(150837))}; invoke(t236008, NM(1208), SITE(150838), t236009, uint32_t(1)); }); });
return undefined;
}
// function 143503
Value w16396(const Call& c) { (void)c;      
return null;
}
// fade 143548
Value w16400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_95399 = c[0]; Value to_95400 = c[1]; Value s2_95401 = c[2]; Value end_95402 = c[3]; 
if (!truthy(({ Value t236388; t236388 = ({ const Value t236389 = b_95399; if (t236389.none()) goto L236387; get(t236389, NM(627), SITE(151261)); }); L236387: t236388; }))) {
{
if (truthy(b_95399)) {
(void)({ const bool t236390 = true; set(b_95399, NM(2131), Value(t236390), SITE(151262)); t236390; });
}
return undefined;
}
}
Value a2_95403 = get(get(self, NM(1991), SITE(151263)), NM(3625), SITE(151264));
(void)({ const Value t236391 = get(get(b_95399, NM(627), SITE(151265)), NM(627), SITE(151266)); ({ const Value t236392[] = {to_95400, a2_95403, Value(Jmax(0.02, (num(s2_95401) / 3.0)))}; invoke(t236391, NM(3627), SITE(151267), t236392, uint32_t(3)); }); });
if (truthy(end_95402)) {
{ try {
(void)({ const Value t236394 = get(b_95399, NM(845), SITE(151268)); ({ const Value t236395[] = {add(a2_95403, Value((num(s2_95401) * 1.6)))}; invoke(t236394, NM(944), SITE(151269), t236395, uint32_t(1)); }); });
}
 catch (Thrown& t236393) { (void)t236393; 
} }
}
return undefined;
}
// beds 143593
Value w16405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_95413 = get(self, NM(3579), SITE(151319));
if (!truthy(({ const Value t236439 = self; invoke(t236439, NM(120), SITE(151320), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2285), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_95414 = ({ Value t236441 = ({ const Value t236440[] = {Value(((-21.0) + (2.5 * num(S37_95413))))}; call(G.db_4381, undefined, t236440, uint32_t(1)); }); (num(t236441) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3578), SITE(151321))) * 1.6))))); }); Value idle5_95415 = ({ const Value t236442[] = {Value((1.25 - (({ Value t236445 = get(self, NM(122), SITE(151322)); (num(t236445) - ({ Value t236444 = ({ const Value t236443 = get(self, NM(3595), SITE(151323)); truthy(t236443) ? t236443 : Value(0.0); }); Jmax(num(t236444), num(get(get(self, NM(939), SITE(151324)), NM(3591), SITE(151325)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4380, undefined, t236442, uint32_t(2)); });
return made(SHAPE(2285), {Value((({ double t236447 = ({ double t236446 = (many4_95414 * (0.45 + (0.75 * num(get(self, NM(3582), SITE(151326)))))); (t236446 * (1.0 - (0.86 * num(get(self, NM(3583), SITE(151327)))))); }); (t236447 * (1.0 - (0.95 * num(get(self, NM(2137), SITE(151328)))))); }) * num(idle5_95415))), Value(({ double t236448 = ((many4_95414 * 0.5) * num(get(self, NM(3583), SITE(151329)))); (t236448 * (truthy(get(self, NM(2137), SITE(151330))) ? 0.0 : 1.0)); })), Value(({ double t236452 = ({ double t236451 = ((many4_95414 * 0.8) * num(({ const Value t236449[] = {Value(((num(get(self, NM(3584), SITE(151331))) - 2.0) / 3.0))}; call(G.lim2_4380, undefined, t236449, uint32_t(1)); }))); (t236451 * num(({ const Value t236450[] = {Value((num(get(self, NM(2137), SITE(151332))) * 1.5))}; call(G.lim2_4380, undefined, t236450, uint32_t(1)); }))); }); (t236452 * (truthy(get(self, NM(2137), SITE(151333))) ? 1.0 : 0.0)); })), Value(({ double t236459 = (less(S37_95413, Value(1.0), 1) ? ({ double t236457 = ({ double t236456 = ({ double t236455 = Jpow(num(({ const Value t236453[] = {Value(((num(get(self, NM(3582), SITE(151334))) - 0.32) * 1.6))}; call(G.lim2_4380, undefined, t236453, uint32_t(1)); })), 1.3); (t236455 * (truthy(({ const Value t236454 = get(self, NM(2137), SITE(151335)); truthy(t236454) ? t236454 : get(self, NM(3583), SITE(151336)); })) ? 0.0 : 1.0)); }); (t236456 * (0.4 + (0.6 * num(get(self, NM(1041), SITE(151337)))))); }); (t236457 * (less(S37_95413, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t236459 * num(({ const Value t236458[] = {Value((-3.0))}; call(G.db_4381, undefined, t236458, uint32_t(1)); }))); }))});
}
// function 143692
Value w16430(const Call& c) { Globals& G = *now_; (void)c;     Value e_95468 = c[0]; 
return Value(({ double t236704 = ({ Value t236701 = ({ Value t236697 = ({ const Value t236696[] = {e_95468, TX(2022), TX(14003), TX(166)}; call(G.at12_4388, undefined, t236696, uint32_t(4)); }); add(t236697, Value((0.7 * num(get(e_95468, NM(1619), SITE(151505)))))); }); (num(t236701) * num(({ Value t236700 = ({ const Value t236698 = e_95468; ({ const Value t236699[] = {Value((-7.0)), Value(0.0)}; invoke(t236698, NM(377), SITE(151506), t236699, uint32_t(2)); }); }); add(t236700, Value((0.3 * num(get(e_95468, NM(326), SITE(151507)))))); }))); }); (t236704 * num(({ const Value t236702 = e_95468; ({ const Value t236703[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t236702, NM(395), SITE(151508), t236703, uint32_t(3)); }); }))); }));
}
// function 143814
Value w16543(const Call& c) { Globals& G = *now_; (void)c;     Value e_95581 = c[0]; 
return Value((({ Value t237510 = ({ Value t237508 = ({ const Value t237506[] = {e_95581, TX(14042), TX(1985), TX(14038), TX(14043)}; call(G.at12_4388, undefined, t237506, uint32_t(5)); }); add(t237508, Value((equal(get(e_95581, NM(78), SITE(151896)), TX(2403)) ? (0.5 * num(({ const Value t237507[] = {e_95581, TX(8153), TX(8204), TX(1985), TX(14031)}; call(G.at12_4388, undefined, t237507, uint32_t(5)); }))) : 0.0))); }); (num(t237510) * num(({ const Value t237509[] = {e_95581, Value(1.6), Value(3.5)}; call(G.airy_4393, undefined, t237509, uint32_t(3)); }))); }) * 0.8));
}
// function 143821
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value e_95587 = c[0]; 
return Value((({ double t237561 = ({ Value t237559 = ({ Value t237557 = ({ const Value t237553 = e_95587; ({ const Value t237554[] = {Value(1800.0)}; invoke(t237553, NM(197), SITE(151916), t237554, uint32_t(1)); }); }); add(t237557, Value((0.5 * num(({ const Value t237555 = e_95587; ({ const Value t237556[] = {TX(52)}; invoke(t237555, NM(53), SITE(151917), t237556, uint32_t(1)); }); }))))); }); (num(t237559) * num(({ const Value t237558[] = {e_95587}; call(G.work_4391, undefined, t237558, uint32_t(1)); }))); }); (t237561 * num(({ const Value t237560[] = {get(e_95587, NM(104), SITE(151918)), Value((-4.0)), Value(3.0)}; call(G.up3_4386, undefined, t237560, uint32_t(3)); }))); }) * 0.5));
}
// function 143823
Value w16551(const Call& c) { Globals& G = *now_; (void)c;     Value e_95589 = c[0]; 
return Value((({ Value t237579 = ({ Value t237577 = ({ const Value t237571[] = {e_95589, TX(156), TX(117), TX(118), TX(166), TX(38), TX(14013), TX(1906), TX(14019), TX(2055), TX(14027), TX(14035), TX(1911), TX(314), TX(2085), TX(14047)}; call(G.at12_4388, undefined, t237571, uint32_t(16)); }); add(t237577, ({ const Value t237576 = ({ const Value t237572 = e_95589; ({ const Value t237573[] = {TX(14048), Value(1600.0)}; invoke(t237572, NM(2192), SITE(151922), t237573, uint32_t(2)); }); }); truthy(t237576) ? t237576 : ({ const Value t237574 = e_95589; ({ const Value t237575[] = {TX(7591), Value(1200.0)}; invoke(t237574, NM(2192), SITE(151923), t237575, uint32_t(2)); }); }); })); }); (num(t237579) * num(({ const Value t237578[] = {e_95589}; call(G.work_4391, undefined, t237578, uint32_t(1)); }))); }) * 0.7));
}
// function 143906
Value w16623(const Call& c) { (void)c;     Value e_95664 = c[0]; 
return Value(1.0);
}
// function 143983
Value w16651(const Call& c) { (void)c;     Value e_95697 = c[0]; 
return Value((({ double t238147 = ({ Value t238144 = ({ const Value t238140 = e_95697; ({ const Value t238141[] = {TX(205), TX(1799), TX(1854)}; invoke(t238140, NM(53), SITE(152181), t238141, uint32_t(3)); }); }); (num(t238144) * num(({ const Value t238142 = e_95697; ({ const Value t238143[] = {Value(8.0), Value(18.0)}; invoke(t238142, NM(377), SITE(152182), t238143, uint32_t(2)); }); }))); }); (t238147 * num(({ const Value t238145 = e_95697; ({ const Value t238146[] = {Value(50.0), Value(270.0)}; invoke(t238145, NM(395), SITE(152183), t238146, uint32_t(2)); }); }))); }) * 0.45));
}
// function 144097
Value w16756(const Call& c) { (void)c;     Value e_95802 = c[0]; 
return Value(({ double t238866 = ({ double t238865 = ({ Value t238862 = ({ const Value t238858 = e_95802; ({ const Value t238859[] = {Value(75.0), Value(195.0)}; invoke(t238858, NM(395), SITE(152584), t238859, uint32_t(2)); }); }); (num(t238862) * num(({ const Value t238860 = e_95802; ({ const Value t238861[] = {Value((-3.0)), Value(3.0)}; invoke(t238860, NM(377), SITE(152585), t238861, uint32_t(2)); }); }))); }); (t238865 * num(({ const Value t238863 = e_95802; ({ const Value t238864[] = {TX(1854), TX(1799), TX(14000), TX(205)}; invoke(t238863, NM(53), SITE(152586), t238864, uint32_t(4)); }); }))); }); (t238866 * (truthy(get(e_95802, NM(3092), SITE(152587))) ? 0.5 : 1.0)); }));
}
// Y 148403
Value f17283(Value o_98025, Value at14_98014, Value y02_98004, Value y12_98005) { Globals& G = *now_; 
return (less(o_98025, Value((-3.7)), 0) ? ({ const Value t245943[] = {({ Value t245945 = element(at14_98014, 0.0); add(t245945, Value((({ Value t245944 = add(o_98025, Value(3.7)); (num(t245944) * (num(element(at14_98014, 0.0)) - num(y02_98004))); }) / 3.25))); }), y02_98004, y12_98005}; call(G.clamp4_220, undefined, t245943, uint32_t(3)); }) : ({ const Value t245946[] = {({ Value t245948 = element(at14_98014, 1.0); add(t245948, Value(((num(o_98025) * ({ Value t245947 = element(at14_98014, 1.0); (num(t245947) - num(element(at14_98014, 0.0))); })) / 3.7))); }), y02_98004, y12_98005}; call(G.clamp4_220, undefined, t245946, uint32_t(3)); }));
}
// deep3 148849
Value w17330(const Call& c) { (void)c;     Value q2_98276 = c[0]; 
return Value((less(q2_98276, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_98276)) / 16.0)))) : (0.35 * std::exp((num(q2_98276) / 9.0)))));
}
// function 150580
Value w17500(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_98940 = c[0]; Value i_98941 = c[1]; 
if (less(v_98940, Value((-0.9)), 0)) {
(void)({ const double t248930 = (-1.0); put(get(self, NM(458), SITE(162070)), i_98941, Value(t248930)); t248930; });
}
return undefined;
}
// eveningsOf 150972
Value w17537(const Call& c) { Globals& G = *now_; (void)c;     Value k_99038 = c[0]; 
return ({ const Value t249188 = get(element(G.KITS_90, k_99038), NM(626), SITE(162287)); ({ const Value t249189[] = {Value(function(w17538, "", 2, {}, 2)), Value(0.0)}; invoke(t249188, NM(498), SITE(162288), t249189, uint32_t(2)); }); });
}
// tease 151526
Value w17560(const Call& c) { (void)c;      
return TX(14411);
}
// open8 152346
Value w17807(const Call& c) { (void)c;     Value x_99294 = c[0]; 
return ({ const Value t249364 = listed({TX(2963), TX(2397)}); ({ const Value t249365[] = {({ Value t249367; t249367 = ({ const Value t249368 = get(get(x_99294, NM(77), SITE(162649)), NM(1983), SITE(162650)); if (t249368.none()) goto L249366; get(t249368, NM(75), SITE(162651)); }); L249366: t249367; })}; invoke(t249364, NM(277), SITE(162652), t249365, uint32_t(1)); }); });
}
// mid5 152954
Value f17908(Value l2_99484) { 
return ({ Value t249667 = ({ const Value t249665 = ({ Arr* t249664 = array(1); spread(t249664, l2_99484); Value{t249664}; }); ({ const Value t249666[] = {Value(function(w17909, "", 2, {}, 2))}; invoke(t249665, NM(67), SITE(162841), t249666, uint32_t(1)); }); }); element(t249667, std::floor(((num(lengthOf(l2_99484, SITE(162842))) - 1.0) / 2.0))); });
}
// function 153077
Value w17940(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99547 = c.fn->held_()[0];  Value h4_99548 = c[0]; 
return ({ const bool t249766 = (!equal(get(h4_99548, NM(3876), SITE(162904)), Value(false)) && less(get(h4_99548, NM(477), SITE(162905)), Value(0.0), 1)); !t249766 ? Value(t249766) : ({ const Value t249762 = get(h4_99548, NM(2749), SITE(162906)); ({ const Value t249763[] = {({ const Value t249765 = ({ Value t249764 = made(SHAPE(774), {TX(15355), TX(1285)}); element(t249764, get(element(G.CARS4_4610, i_99547), NM(56), SITE(162907))); }); truthy(t249765) ? t249765 : TX(2525); })}; invoke(t249762, NM(277), SITE(162908), t249763, uint32_t(1)); }); }); });
}
// b 153522
Value w18022(const Call& c) { Globals& G = *now_; (void)c;     Value r_99658 = c[0]; 
return listed({add(TX(15391), ({ const Value t249983[] = {r_99658}; call(G.him_4670, undefined, t249983, uint32_t(1)); })), TX(15392)});
}
// function 153532
Value w18047(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99672 = c.fn->held_()[0];  Value c2_99673 = c[0]; 
return ({ const Value t250014[] = {s2_99672, c2_99673}; call(G.fit_4778, undefined, t250014, uint32_t(2)); });
}
// ok 153535
Value w18056(const Call& c) { (void)c;     Value s2_99677 = c[0]; 
return ({ const Value t250019 = get(s2_99677, NM(1391), SITE(163105)); ({ const Value t250020[] = {Value(function(w18057, "", 1, {s2_99677}, 2))}; invoke(t250019, NM(55), SITE(163106), t250020, uint32_t(1)); }); });
}
// function 153716
Value w18105(const Call& c) { (void)c;   const Value l_99737 = c.fn->held_()[0];  Value x_99746 = c[0]; 
return Value(!equal(x_99746, l_99737));
}
// spanner 153832
Value w18122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99793 = c[0]; Value id_99794 = c[1]; 
(void)({ const Value t250373[] = {s2_99793}; call(G.free2_4787, undefined, t250373, uint32_t(1)); });
Value c2_99795 = ({ const Value t250374[] = {s2_99793, id_99794}; call(G.own7_4714, undefined, t250374, uint32_t(2)); });
(void)({ const Value t250375[] = {({ const Value t250379 = ({ Value t250377; t250377 = ({ const Value t250378 = c2_99795; if (t250378.none()) goto L250376; get(t250378, NM(1914), SITE(163381)); }); L250376: t250377; }); !truthy(t250379) ? t250379 : Value(less(get(get(c2_99795, NM(1914), SITE(163382)), NM(12), SITE(163383)), Value(0.0), 1)); }), TX(15476)}; call(G.need2_4786, undefined, t250375, uint32_t(2)); });
(void)({ const Value t250380[] = {s2_99793}; call(G.evening_4788, undefined, t250380, uint32_t(1)); });
(void)({ const Value t250383 = ({ const Value t250381[] = {({ Value t250382 = get(s2_99793, NM(1971), SITE(163384)); add(t250382, Value(((100.0 - num(get(s2_99793, NM(1971), SITE(163385)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t250381, uint32_t(3)); }); set(s2_99793, NM(1971), t250383, SITE(163386)); t250383; });
(void)({ const Value t250384[] = {c2_99795, Value(0.05)}; call(G.learn_4732, undefined, t250384, uint32_t(2)); });
if (equal(get(get(c2_99795, NM(1914), SITE(163387)), NM(85), SITE(163388)), TX(2742))) {
{
Value x_99796 = ({ const Value t250385 = G.W7_4865; ({ const Value t250386[] = {c2_99795}; invoke(t250385, NM(1906), SITE(163389), t250386, uint32_t(1)); }); }); Value i_99797 = get(c2_99795, NM(110), SITE(163390));
if ((({ const Value t250387 = get(c2_99795, NM(1914), SITE(163391)); const Value t250389 = get(t250387, NM(12), SITE(163392)); const double t250390 = (num(t250389) - 1.0); set(t250387, NM(12), Value(t250390), SITE(163393)); t250390; }) <= 0.0)) {
{
Value bad_99798 = ({ const Value t250391[] = {s2_99793, get(get(c2_99795, NM(1914), SITE(163394)), NM(916), SITE(163395))}; call(G.hit_4606, undefined, t250391, uint32_t(2)); }); Value t_99799 = ({ const Value t250392 = G.W7_4865; ({ const Value t250393[] = {s2_99793, c2_99795, get(get(c2_99795, NM(1914), SITE(163396)), NM(397), SITE(163397)), bad_99798, TX(2880)}; invoke(t250392, NM(1902), SITE(163398), t250393, uint32_t(5)); }); });
(void)({ const Value t250394[] = {s2_99793, t_99799}; call(G.note_4676, undefined, t250394, uint32_t(2)); });
(void)({ const Value t250395[] = {s2_99793, TX(2880), i_99797, ({ const Value t250399 = ({ Value t250397; t250397 = ({ const Value t250398 = x_99796; if (t250398.none()) goto L250396; get(t250398, NM(64), SITE(163399)); }); L250396: t250397; }); truthy(t250399) ? t250399 : TX(2862); }), ({ const Value t250403 = ({ Value t250401; t250401 = ({ const Value t250402 = x_99796; if (t250402.none()) goto L250400; get(t250402, NM(531), SITE(163400)); }); L250400: t250401; }); truthy(t250403) ? t250403 : listed({TX(1110)}); }), Value((3.0 * num(({ const Value t250407 = ({ Value t250405; t250405 = ({ const Value t250406 = x_99796; if (t250406.none()) goto L250404; get(t250406, NM(1957), SITE(163401)); }); L250404: t250405; }); truthy(t250407) ? t250407 : Value(3.0); })))), bad_99798}; call(G.show3_4783, undefined, t250395, uint32_t(7)); });
}
} else {
(void)({ const Value t250408[] = {s2_99793, TX(2880), i_99797, ({ const Value t250412 = ({ Value t250410; t250410 = ({ const Value t250411 = x_99796; if (t250411.none()) goto L250409; get(t250411, NM(64), SITE(163402)); }); L250409: t250410; }); truthy(t250412) ? t250412 : TX(2862); }), ({ const Value t250416 = ({ Value t250414; t250414 = ({ const Value t250415 = x_99796; if (t250415.none()) goto L250413; get(t250415, NM(531), SITE(163403)); }); L250413: t250414; }); truthy(t250416) ? t250416 : listed({TX(1110)}); }), Value(3.0)}; call(G.show3_4783, undefined, t250408, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t250417[] = {s2_99793, TX(2880), get(c2_99795, NM(110), SITE(163404)), get(({ const Value t250418[] = {get(get(c2_99795, NM(1914), SITE(163405)), NM(85), SITE(163406)), get(c2_99795, NM(110), SITE(163407))}; call(G.jobOf_4643, undefined, t250418, uint32_t(2)); }), NM(64), SITE(163408)), ({ const Value t250420 = ({ Value t250419 = G.BENCH2_4782; element(t250419, get(get(c2_99795, NM(1914), SITE(163409)), NM(85), SITE(163410))); }); truthy(t250420) ? t250420 : listed({TX(3219)}); }), Value(3.0)}; call(G.show3_4783, undefined, t250417, uint32_t(6)); });
if ((({ const Value t250421 = get(c2_99795, NM(1914), SITE(163411)); const Value t250423 = get(t250421, NM(12), SITE(163412)); const double t250424 = (num(t250423) - 1.0); set(t250421, NM(12), Value(t250424), SITE(163413)); t250424; }) <= 0.0)) {
{
Value j_99800 = get(c2_99795, NM(1914), SITE(163414));
(void)({ const Value t250425 = null; set(c2_99795, NM(1914), t250425, SITE(163415)); t250425; });
(void)({ const Value t250426[] = {s2_99793, ({ Value t250429 = ({ const Value t250427[] = {s2_99793, TX(15477), listed({TX(15478), TX(15479), TX(15480), TX(2)})}; call(G.say2_4608, undefined, t250427, uint32_t(3)); }); add(t250429, ({ Value t250428 = get(j_99800, NM(85), SITE(163416)); f5066(s2_99793, c2_99795, t250428, get(j_99800, NM(916), SITE(163417)), TX(2880)); })); })}; call(G.note_4676, undefined, t250426, uint32_t(2)); });
}
}
return undefined;
}
// function 154267
Value w18162(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99902 = c.fn->held_()[0];  Value c3_99930 = c[0]; 
return ({ const Value t251088 = ({ const Value t251085[] = {s2_99902, c3_99930}; call(G.fit_4778, undefined, t251085, uint32_t(2)); }); !truthy(t251088) ? t251088 : ({ const Value t251086 = get(c3_99930, NM(1911), SITE(163883)); ({ const Value t251087[] = {Value(function(w18163, "", 1, {}, 2))}; invoke(t251086, NM(55), SITE(163884), t251087, uint32_t(1)); }); }); });
}
// winter 154443
Value w18180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99982 = c[0]; Value k_99983 = c[1]; 
(void)({ const Value t251252[] = {({ const Value t251253 = get(s2_99982, NM(479), SITE(164043)); !truthy(t251253) ? t251253 : Value(!truthy(get(s2_99982, NM(1993), SITE(164044)))); }), TX(15637)}; call(G.need2_4786, undefined, t251252, uint32_t(2)); });
(void)f5158(s2_99982, k_99983);
return undefined;
}
// function 156814
Value w18529(const Call& c) { (void)c;   const Value c2_100695 = c.fn->held_()[0];  Value p_100701 = c[0]; 
double f3_100702 = std::fabs(std::sin((num(get(c2_100695, NM(122), SITE(166698))) * 31.0)));
(void)({ const Value t253681 = p_100701; ({ const Value t253682[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_100702) + 0.003)), TX(4039), Value(0.0)}; invoke(t253681, NM(216), SITE(166699), t253682, uint32_t(6)); }); });
(void)({ const Value t253683 = p_100701; ({ const Value t253684[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_100702) + 0.003)), TX(4039), Value(0.0)}; invoke(t253683, NM(216), SITE(166700), t253684, uint32_t(6)); }); });
(void)({ const Value t253685 = p_100701; ({ const Value t253686[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16211), Value(0.0)}; invoke(t253685, NM(126), SITE(166701), t253686, uint32_t(6)); }); });
return undefined;
}
// function 157035
Value w18557(const Call& c) { (void)c;     Value n3_100812 = c[0]; 
return Value((num(n3_100812) * 100.0));
}
// sparks2 157103
Value w18560(const Call& c) { (void)c;     Value x_100821 = c[0]; Value X_100822 = c[1]; Value Y_100823 = c[2]; Value k_100824 = c[3]; Value t_100825 = c[4]; Value n3_100826 = c[5]; Value t254055 = c[6]; if (t254055.undef()) t254055 = Value(0.9); Value reach7_100827 = t254055; 
(void)({ const Value t254056 = TX(82); set(x_100821, NM(157), t254056, SITE(167022)); t254056; });
{ double i_100828 = 0.0;
for (; less(Value(i_100828), n3_100826, 0); (i_100828 = (i_100828 + 1.0))) {
{
const Value t254058 = listOf(f59(t_100825, Value(2.3), Value(i_100828), Value(5.0))); Value u_100829 = element(t254058, 0.0); Value r_100830 = element(t254058, 1.0); double vx_100831 = (((num(({ const Value t254059[] = {Value(1.0)}; call(r_100830, undefined, t254059, uint32_t(1)); })) - 0.5) * 2.4) * num(reach7_100827)); double vy_100832 = (num(({ const Value t254060[] = {Value(2.0)}; call(r_100830, undefined, t254060, uint32_t(1)); })) * 1.6); double a2_100833 = (vx_100831 * num(u_100829)); double b_100834 = ({ double t254061 = (vy_100832 * num(u_100829)); (t254061 - ((2.6 * num(u_100829)) * num(u_100829))); }); double d_100835 = 0.03;
(void)({ const Value t254062 = glue({TX(1480), Value(double(i32((200.0 - (90.0 * num(u_100829)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_100829)))) | i32(0.0))), TX(1), Value((1.0 - num(u_100829))), TX(21)}); set(x_100821, NM(158), t254062, SITE(167023)); t254062; });
(void)({ const double t254063 = Jmax(1.0, (0.014 * num(k_100824))); set(x_100821, NM(162), Value(t254063), SITE(167024)); t254063; });
(void)({ const Value t254064 = x_100821; invoke(t254064, NM(159), SITE(167025), nullptr, uint32_t(0)); });
(void)({ const Value t254065 = x_100821; ({ const Value t254066[] = {add(X_100822, Value((a2_100833 * num(k_100824)))), Value((num(Y_100823) - (b_100834 * num(k_100824))))}; invoke(t254065, NM(166), SITE(167026), t254066, uint32_t(2)); }); });
(void)({ const Value t254067 = x_100821; ({ const Value t254068[] = {add(X_100822, Value(((a2_100833 + (vx_100831 * d_100835)) * num(k_100824)))), Value((num(Y_100823) - ((b_100834 + ((vy_100832 - (5.2 * num(u_100829))) * d_100835)) * num(k_100824))))}; invoke(t254067, NM(165), SITE(167027), t254068, uint32_t(2)); }); });
(void)({ const Value t254069 = x_100821; invoke(t254069, NM(163), SITE(167028), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// weeks 157446
Value w18642(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4990;
}
// function 158492
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101288 = c[0]; 
const Value t255099 = c2_101288; needObject(t255099); Value P14_101289 = get(t255099, NM(633), SITE(167835)); Value w_101290 = ({ const Value t255100[] = {TX(2885), get(P14_101289, NM(447), SITE(167836))}; construct(G.Way2_4924, t255100, uint32_t(2)); }); Value x_101291 = add(get(P14_101289, NM(126), SITE(167837)), Value(0.02));
(void)({ const Value t255105 = ({ const Value t255103 = ({ const Value t255101 = w_101290; ({ const Value t255102[] = {x_101291, Value(1.0)}; invoke(t255101, NM(918), SITE(167838), t255102, uint32_t(2)); }); }); ({ const Value t255104[] = {Value(1.0)}; invoke(t255103, NM(644), SITE(167839), t255104, uint32_t(1)); }); }); ({ const Value t255106[] = {TX(4082), Value(1.2), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t255105, NM(922), SITE(167840), t255106, uint32_t(3)); }); });
Value t0_101292 = get(w_101290, NM(122), SITE(167841));
(void)({ const Value t255117 = ({ const Value t255115 = ({ const Value t255113 = ({ const Value t255111 = ({ const Value t255109 = ({ const Value t255107 = w_101290; ({ const Value t255108[] = {TX(346), Value(2.4)}; invoke(t255107, NM(922), SITE(167842), t255108, uint32_t(2)); }); }); ({ const Value t255110[] = {TX(674), Value(2.4), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255109, NM(922), SITE(167843), t255110, uint32_t(3)); }); }); ({ const Value t255112[] = {get(P14_101289, NM(447), SITE(167844)), Value(0.95), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255111, NM(918), SITE(167845), t255112, uint32_t(3)); }); }); ({ const Value t255114[] = {Value(1.0)}; invoke(t255113, NM(644), SITE(167846), t255114, uint32_t(1)); }); }); ({ const Value t255116[] = {TX(762), Value(1.0)}; invoke(t255115, NM(922), SITE(167847), t255116, uint32_t(2)); }); }); invoke(t255117, NM(75), SITE(167848), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101290, NM(122), SITE(167849)), listed({listed({add(t0_101292, Value(2.6)), TX(2885), TX(16368)})}), listed({listed({t0_101292, TX(1204), Value(3.0), Value(0.8), add(t0_101292, Value(2.4))})}), Value(function(w18759, "at", 1, {w_101290, t0_101292, x_101291}, 2))});
}
// at 158593
Value w18794(const Call& c) { (void)c;   const Value h4_101364 = c.fn->held_()[0]; const Value k_101363 = c.fn->held_()[1];  Value t_101366 = c[0]; 
return made(SHAPE(2590), {({ const Value t255368 = h4_101364; ({ const Value t255369[] = {t_101366}; invoke(t255368, NM(53), SITE(168019), t255369, uint32_t(1)); }); }), listed({({ const Value t255370 = k_101363; ({ const Value t255371[] = {t_101366}; invoke(t255370, NM(53), SITE(168020), t255371, uint32_t(1)); }); })})});
}
// function 159119
Value w18875(const Call& c) { (void)c;     Value p_101455 = c[0]; 
return ({ const Value t255604 = p_101455; ({ const Value t255605[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16407), Value(0.0)}; invoke(t255604, NM(216), SITE(168232), t255605, uint32_t(6)); }); });
}
// function 159151
Value w18882(const Call& c) { (void)c;   const Value u_101474 = c.fn->held_()[0]; const Value c2_101472 = c.fn->held_()[1]; Box* n3_101473 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101475 = c[0]; 
return ({ const Value t255655 = p_101475; ({ const Value t255656[] = {Value(({ double t255658 = (num(u_101474) * 0.5); (t255658 + (0.05 * std::sin(num(({ Value t255657 = get(c2_101472, NM(122), SITE(168293)); add(t255657, Value((num(n3_101473->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_101474) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_101474))))}; invoke(t255655, NM(314), SITE(168294), t255656, uint32_t(5)); }); });
}
// function 160096
Value w19001(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101776 = c[0]; 
const Value t256560 = c2_101776; needObject(t256560); Value P14_101777 = get(t256560, NM(633), SITE(168924)); Value w_101778 = ({ const Value t256561[] = {TX(2880), get(P14_101777, NM(447), SITE(168925))}; construct(G.Way2_4924, t256561, uint32_t(2)); }); double x_101779 = (num(get(P14_101777, NM(128), SITE(168926))) - 0.7);
(void)({ const Value t256564 = ({ const Value t256562 = w_101778; ({ const Value t256563[] = {add(get(P14_101777, NM(183), SITE(168927)), Value(0.1)), Value(1.1)}; invoke(t256562, NM(918), SITE(168928), t256563, uint32_t(2)); }); }); ({ const Value t256565[] = {Value(1.0)}; invoke(t256564, NM(644), SITE(168929), t256565, uint32_t(1)); }); });
Value t0_101780 = get(w_101778, NM(122), SITE(168930));
(void)({ const Value t256582 = ({ const Value t256580 = ({ const Value t256578 = ({ const Value t256576 = ({ const Value t256574 = ({ const Value t256572 = ({ const Value t256570 = ({ const Value t256568 = ({ const Value t256566 = w_101778; ({ const Value t256567[] = {TX(926), Value(1.1)}; invoke(t256566, NM(922), SITE(168931), t256567, uint32_t(2)); }); }); ({ const Value t256569[] = {Value(x_101779), Value(1.2)}; invoke(t256568, NM(918), SITE(168932), t256569, uint32_t(2)); }); }); ({ const Value t256571[] = {Value(1.0)}; invoke(t256570, NM(644), SITE(168933), t256571, uint32_t(1)); }); }); ({ const Value t256573[] = {TX(1115), Value(1.2)}; invoke(t256572, NM(922), SITE(168934), t256573, uint32_t(2)); }); }); ({ const Value t256575[] = {TX(1059), Value(3.8), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t256574, NM(922), SITE(168935), t256575, uint32_t(3)); }); }); ({ const Value t256577[] = {TX(762), Value(1.4)}; invoke(t256576, NM(922), SITE(168936), t256577, uint32_t(2)); }); }); ({ const Value t256579[] = {TX(792), Value(2.0)}; invoke(t256578, NM(922), SITE(168937), t256579, uint32_t(2)); }); }); ({ const Value t256581[] = {get(P14_101777, NM(447), SITE(168938)), Value(1.1)}; invoke(t256580, NM(918), SITE(168939), t256581, uint32_t(2)); }); }); invoke(t256582, NM(75), SITE(168940), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101778, NM(122), SITE(168941)), Value(array()), listed({listed({add(t0_101780, Value((M_PI / 9.0))), TX(16537), Value((-5.0)), Value(0.45)})}), Value(function(w19002, "at", 1, {t0_101780, w_101778, P14_101777}, 2))});
}
// rng6 160174
Value w19033(const Call& c) { (void)c;     Box* s2_101838 = box(c[0]); 
return Value(function(w19034, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101838), 0)}, 2));
}
// plan 160452
Value w19060(const Call& c) { (void)c;     Value i_101911 = c[0]; Value wide4_101912 = c[1]; Value G16_101913 = c[2]; Value q2_101914 = c[3]; 
Value c2_101915 = get(G16_101913, NM(128), SITE(169196));
return made(SHAPE(2609), {Value(array()), Value(object()), Value((num(c2_101915) - 1.6)), add(c2_101915, Value(1.6)), c2_101915, add(c2_101915, Value(1.2)), Value((num(c2_101915) - 1.6))});
}
// play 160717
Value w19129(const Call& c) { (void)c;   const Value d_102108 = c.fn->held_()[0];  Value c2_102109 = c[0]; 
return f5720(c2_102109, d_102108);
}
// function 162270
Value w19222(const Call& c) { (void)c;     Value c2_102359 = c[0]; 
return ({ const Value t257910 = get(get(c2_102359, NM(425), SITE(169749)), NM(930), SITE(169750)); !truthy(t257910) ? t257910 : Value(less(get(get(c2_102359, NM(425), SITE(169751)), NM(58), SITE(169752)), Value(5.0), 0)); });
}
// function 162331
Value w19242(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102412 = c[0]; 
const Value t258037 = c2_102412; needObject(t258037); Value P14_102413 = get(t258037, NM(633), SITE(169866)); Value G16_102414 = get(t258037, NM(425), SITE(169867)); double d_102415 = (truthy(get(G16_102414, NM(555), SITE(169868))) ? (-1.0) : 1.0); double x_102416 = (truthy(get(G16_102414, NM(555), SITE(169873))) ? ({ double t258038 = (num(get(G16_102414, NM(1915), SITE(169869))) - 0.55); Jmax(t258038, num(get(P14_102413, NM(447), SITE(169870)))); }) : ({ double t258039 = (num(get(G16_102414, NM(532), SITE(169871))) - 0.15); Jmin(t258039, num(add(get(G16_102414, NM(1915), SITE(169872)), Value(0.62)))); })); Value w_102417 = ({ const Value t258040[] = {TX(2884), get(P14_102413, NM(447), SITE(169874))}; construct(G.Way2_4924, t258040, uint32_t(2)); });
(void)({ const Value t258043 = ({ const Value t258041 = w_102417; ({ const Value t258042[] = {Value(x_102416)}; invoke(t258041, NM(918), SITE(169875), t258042, uint32_t(1)); }); }); ({ const Value t258044[] = {Value((-d_102415))}; invoke(t258043, NM(644), SITE(169876), t258044, uint32_t(1)); }); });
Value t0_102418 = get(w_102417, NM(122), SITE(169877));
(void)({ const Value t258053 = ({ const Value t258051 = ({ const Value t258049 = ({ const Value t258047 = ({ const Value t258045 = w_102417; ({ const Value t258046[] = {TX(1110), Value(2.6), made(SHAPE(883), {made(SHAPE(979), {Value(0.62)})})}; invoke(t258045, NM(922), SITE(169878), t258046, uint32_t(3)); }); }); ({ const Value t258048[] = {TX(926), Value(1.8), made(SHAPE(883), {made(SHAPE(979), {Value(0.1)})})}; invoke(t258047, NM(922), SITE(169879), t258048, uint32_t(3)); }); }); ({ const Value t258050[] = {TX(988), Value(1.8)}; invoke(t258049, NM(922), SITE(169880), t258050, uint32_t(2)); }); }); ({ const Value t258052[] = {get(P14_102413, NM(447), SITE(169881))}; invoke(t258051, NM(918), SITE(169882), t258052, uint32_t(1)); }); }); invoke(t258053, NM(75), SITE(169883), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102417, NM(122), SITE(169884)), listed({listed({add(t0_102418, Value(2.9)), TX(2884), TX(16683)})}), listed({listed({add(t0_102418, Value(2.7)), TX(3937), Value(0.0), Value(0.6)})}), Value(function(w19243, "at", 1, {w_102417, t0_102418}, 2))});
}
// at 162387
Value w19257(const Call& c) { (void)c;   const Value w_102454 = c.fn->held_()[0]; const Value k_102457 = c.fn->held_()[1]; const Value t0_102458 = c.fn->held_()[2]; const double a2_102455 = num(c.fn->held_()[3]); const Value P14_102453 = c.fn->held_()[4]; const Value h4_102456 = c.fn->held_()[5];  Value t_102460 = c[0]; 
Value m3_102461 = ({ const Value t258162 = w_102454; ({ const Value t258163[] = {t_102460}; invoke(t258162, NM(53), SITE(169971), t258163, uint32_t(1)); }); }); Value q2_102462 = ({ const Value t258164 = k_102457; ({ const Value t258165[] = {t_102460}; invoke(t258164, NM(53), SITE(169972), t258165, uint32_t(1)); }); }); Value front6_102463 = (truthy(m3_102461) ? (less(t_102460, t0_102458, 0) ? get(m3_102461, NM(7), SITE(169973)) : Value(a2_102455)) : Value(a2_102455)); Value gone2_102464 = (truthy(({ const Value t258167 = q2_102462; !truthy(t258167) ? t258167 : Value(less(t_102460, Value(({ Value t258166 = get(k_102457, NM(122), SITE(169976)); (num(t258166) - (((a2_102455 - num(get(P14_102453, NM(12), SITE(169977)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_102462, NM(7), SITE(169974)) : Value((less(t_102460, Value((num(get(k_102457, NM(122), SITE(169975))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2637), {({ const Value t258168 = h4_102456; ({ const Value t258169[] = {t_102460}; invoke(t258168, NM(53), SITE(169978), t258169, uint32_t(1)); }); }), listed({({ const Value t258171 = m3_102461; !truthy(t258171) ? t258171 : ({ Obj* t258170 = object(4); copyInto(t258170, m3_102461); t258170->put(NM(57), TX(623)); t258170->put(NM(149), TX(3856)); t258170->put(NM(638), Value(1.0)); Value{t258170}; }); }), q2_102462}), ({ const Value t258174 = ({ const Value t258172 = global(NM(154), SITE(169979)); ({ const Value t258173[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w19258, "", 2, {P14_102453}, 2))}; invoke(t258172, NM(100), SITE(169980), t258173, uint32_t(2)); }); }); ({ const Value t258175[] = {Value(function(w19259, "", 1, {front6_102463, gone2_102464}, 2))}; invoke(t258174, NM(52), SITE(169981), t258175, uint32_t(1)); }); })});
}
// choose 162741
Value w19345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102661 = c[0]; Value as_102662 = c[1]; 
if (truthy(({ const Value t258681 = ({ const Value t258678 = ({ const Value t258675 = as_102662; !truthy(t258675) ? t258675 : element(G.AS_5184, as_102662); }); !truthy(t258678) ? t258678 : ({ const Value t258676 = regex(TX(16712), ""); ({ const Value t258677[] = {id_102661}; invoke(t258676, NM(210), SITE(170396), t258677, uint32_t(1)); }); }); }); !truthy(t258681) ? t258681 : ({ const Value t258679 = self; ({ const Value t258680[] = {add(id_102661, element(G.AS_5184, as_102662))}; invoke(t258679, NM(57), SITE(170397), t258680, uint32_t(1)); }); }); }))) {
return add(id_102661, element(G.AS_5184, as_102662));
}
if (truthy(({ const Value t258686 = ({ const Value t258682 = regex(TX(16712), ""); ({ const Value t258683[] = {id_102661}; invoke(t258682, NM(210), SITE(170398), t258683, uint32_t(1)); }); }); truthy(t258686) ? t258686 : Value(!truthy(({ const Value t258684 = self; ({ const Value t258685[] = {add(id_102661, TX(16713))}; invoke(t258684, NM(57), SITE(170399), t258685, uint32_t(1)); }); }))); }))) {
return id_102661;
}
Value l_102663 = ({ const Value t258687 = listed({id_102661, add(id_102661, TX(16713))}); ({ const Value t258688[] = {Value(function(w19346, "", 1, {id_102661, self}, 2))}; invoke(t258687, NM(52), SITE(170400), t258688, uint32_t(1)); }); });
return ({ Value t258692 = get(self, NM(1271), SITE(170403)); ({ const Value t258691 = element(l_102663, double(i32(({ Value t258690 = ({ const Value t258689 = self; invoke(t258689, NM(1269), SITE(170401), nullptr, uint32_t(0)); }); (num(t258690) * num(lengthOf(l_102663, SITE(170402)))); })) | i32(0.0))); put(t258692, id_102661, t258691); t258691; }); });
}
// function 162795
Value w19348(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_102682 = c.fn->held_()[0]; const Value q2_102687 = c.fn->held_()[1]; const Value v_102684 = c.fn->held_()[2];   
if (equal(({ const Value t258793 = get(self, NM(101), SITE(170485)); ({ const Value t258794[] = {who4_102682}; invoke(t258793, NM(176), SITE(170486), t258794, uint32_t(1)); }); }), q2_102687)) {
(void)({ const Value t258795 = get(self, NM(101), SITE(170487)); ({ const Value t258796[] = {who4_102682}; invoke(t258795, NM(496), SITE(170488), t258796, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t258798 = v_102684; invoke(t258798, NM(3562), SITE(170489), nullptr, uint32_t(0)); });
}
 catch (Thrown& t258797) { (void)t258797; 
} }
return undefined;
}
// low9 163699
Value f19469(Value f3_103042, Value p_103024, Value X_103025, Value V3_103004, bool marta_103017, Value k_103006) { 
return ({ const Value t260329 = p_103024; ({ const Value t260330[] = {({ const Value t260331[] = {Value(0.0)}; call(X_103025, undefined, t260331, uint32_t(1)); }), Value(({ Value t260332 = get(V3_103004, NM(8), SITE(171991)); (num(t260332) - ((marta_103017 ? 0.13 : 0.2) * num(k_103006))); })), f3_103042}; invoke(t260329, NM(53), SITE(171992), t260330, uint32_t(3)); }); });
}
// function 163859
Value w19492(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_103128 = c[0]; 
return ({ const Value t260457 = p_103128; ({ const Value t260458[] = {get(get(self, NM(2111), SITE(172142)), NM(1953), SITE(172143)), Value(0.0), Value(0.0), Value(0.085), TX(16749)}; invoke(t260457, NM(122), SITE(172144), t260458, uint32_t(5)); }); });
}
// function 163866
Value w19494(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103136 = num(c.fn->held_()[0]);  Value p2_103138 = c[0]; 
return ({ const Value t260468 = p2_103138; ({ const Value t260469[] = {Value(0.0), Value(0.02), Value(function(w19495, "", 1, {Value(w_103136), self}, 2)), Value(0.13)}; invoke(t260468, NM(431), SITE(172167), t260469, uint32_t(4)); }); });
}
// hold 163960
Value w19518(const Call& c) { (void)c;   const Value snd_103191 = c.fn->held_()[0];  Value q2_103195 = restArgs(c, 0); 
return ({ const Value t260621 = snd_103191; ({ Arr* t260622 = array(1); spread(t260622, q2_103195); const Value t260622r = invoke(t260621, NM(499), SITE(172293), t260622->a, uint32_t(t260622->n)); keep(t260622); t260622r; }); });
}
// has9 164140
Value f19558(Value f3_103286, Value car3_103283) { 
return ({ const Value t260932 = get(car3_103283, NM(1911), SITE(172606)); ({ const Value t260933[] = {Value(function(w19559, "", 1, {f3_103286}, 2))}; invoke(t260932, NM(55), SITE(172607), t260933, uint32_t(1)); }); });
}
// function 164277
Value w19585(const Call& c) { (void)c;   const Value c2_103347 = c.fn->held_()[0];  Value p_103361 = c[0]; 
Value G16_103362 = get(c2_103347, NM(425), SITE(172713));
for (Walk t261065(listed({get(G16_103362, NM(533), SITE(172714)), get(G16_103362, NM(359), SITE(172715))})); t261065.next();) { Value w_103363 = t261065.now();
{ double n3_103364 = 0.0;
for (; (n3_103364 < 22.0); (n3_103364 = (n3_103364 + 1.0))) {
{
double a2_103365 = ({ double t261069 = ({ Value t261067 = get(w_103363, NM(7), SITE(172716)); (num(t261067) - (num(get(w_103363, NM(126), SITE(172717))) * 1.15)); }); (t261069 + ((({ double t261068 = n3_103364; (t261068 * num(get(w_103363, NM(126), SITE(172718)))); }) * 2.3) / 21.0)); }); double h4_103366 = (0.1 + (0.16 * std::fabs(std::sin((n3_103364 * 7.3)))));
(void)({ const Value t261070 = p_103361; ({ const Value t261071[] = {listed({listed({Value(a2_103365), Value(0.0)}), listed({Value((a2_103365 + (0.03 * std::sin((n3_103364 * 5.0))))), Value(h4_103366)})}), (truthy(Jmod(n3_103364, 3.0)) ? TX(16800) : TX(16801)), Value(0.012)}; invoke(t261070, NM(183), SITE(172719), t261071, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 164303
Value w19593(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103381 = c.fn->held_()[0]; const Value m3_103382 = c.fn->held_()[1]; const Value u_103384 = c.fn->held_()[2];  Value p_103385 = c[0]; 
return ({ const Value t261096[] = {p_103385, G16_103381, m3_103382, u_103384}; call(G.floor8_5231, undefined, t261096, uint32_t(4)); });
}
// function 164460
Value w19616(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_103429 = c.fn->held_()[0];  Value p2_103432 = c[0]; 
return ({ const Value t261161[] = {p2_103432, h4_103429}; call(G.lid5_5256, undefined, t261161, uint32_t(2)); });
}
// function 164882
Value w19679(const Call& c) { (void)c;   const Value look7_103571 = c.fn->held_()[0]; const Value m3_103570 = c.fn->held_()[1]; const Value T4_103572 = c.fn->held_()[2];  Value x_103573 = c[0]; Value k_103574 = c[1]; 
return f523(x_103573, Value(0.0), Value(0.0), k_103574, ({ Obj* t261593 = object(3); copyInto(t261593, look7_103571); copyInto(t261593, m3_103570); t261593->put(NM(123), T4_103572); Value{t261593}; }));
}
// function 165638
Value w19783(const Call& c) { (void)c;   const Value a2_104043 = c.fn->held_()[0]; const Value n3_104049 = c.fn->held_()[1]; const Value z_104045 = c.fn->held_()[2]; const Value b_104044 = c.fn->held_()[3];  Value q2_104050 = c[0]; 
return ({ const Value t262707 = q2_104050; !truthy(t262707) ? t262707 : listed({({ Value t262705 = add(a2_104043, Value((({ double t262704 = ({ Value t262703 = ({ double t262702 = (num(n3_104049) * 0.74); add(Value(t262702), element(q2_104050, 0.0)); }); (num(t262703) - (less(n3_104049, Value(1.0), 1) ? 0.22 : 0.0)); }); (t262704 - (less(n3_104049, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_104045)))); add(t262705, Value(((num(element(q2_104050, 1.0)) * num(z_104045)) * 0.18))); }), add(b_104044, Value((num(({ Value t262706 = element(q2_104050, 1.0); add(t262706, Value((0.05 * std::sin((num(n3_104049) * 3.0))))); })) * num(z_104045))))}); });
}
// calendar 166275
Value w19837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263653 = self; needObject(t263653); Value x_104340 = get(t263653, NM(7), SITE(174690)); Value L3_104341 = get(t263653, NM(171), SITE(174691)); Value T4_104342 = get(t263653, NM(830), SITE(174692)); Value c2_104343 = get(L3_104341, NM(1120), SITE(174693)); Value k_104344 = get(c2_104343, NM(4), SITE(174694)); Value p_104345 = ({ const Value t263654[] = {x_104340, k_104344}; construct(G.Pen5_5333, t263654, uint32_t(2)); }); Value on13_104346 = (equal(get(self, NM(101), SITE(174696)), TX(3013)) ? get(self, NM(122), SITE(174695)) : Value((-1.0))); double z_104347 = (num(k_104344) * num(get(get(self, NM(1343), SITE(174697)), NM(77), SITE(174698))));
(void)({ const Value t263655 = p_104345; ({ const Value t263656[] = {add(get(c2_104343, NM(7), SITE(174699)), Value(2.0)), add(get(c2_104343, NM(8), SITE(174700)), Value(4.0)), Value(function(w19838, "", 1, {}, 2))}; invoke(t263655, NM(53), SITE(174701), t263656, uint32_t(3)); }); });
(void)({ const Value t263657 = p_104345; ({ const Value t263658[] = {get(c2_104343, NM(7), SITE(174702)), get(c2_104343, NM(8), SITE(174703)), Value(function(w19839, "", 1, {Value(z_104347), on13_104346, T4_104342, self}, 2))}; invoke(t263657, NM(53), SITE(174704), t263658, uint32_t(3)); }); });
return undefined;
}
// function 166487
Value w19882(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_104510 = num(c.fn->held_()[0]); const double h4_104511 = num(c.fn->held_()[1]); const Value u_104508 = c.fn->held_()[2];  Value p_104545 = c[0]; 
(void)({ const Value t264055 = p_104545; ({ const Value t264056[] = {TX(17150), Value((((-w_104510) / 2.0) + 0.012)), Value(((h4_104511 / 2.0) - 0.036)), Value(0.036), TX(17151), TX(12)}; invoke(t264055, NM(122), SITE(174925), t264056, uint32_t(6)); }); });
(void)({ const Value t264057 = p_104545; ({ const Value t264058[] = {listed({listed({Value((((-w_104510) / 2.0) + 0.012)), Value(((h4_104511 / 2.0) - 0.043))}), listed({Value(((w_104510 / 2.0) - 0.012)), Value(((h4_104511 / 2.0) - 0.043))})}), TX(16953), Value(0.003)}; invoke(t264057, NM(183), SITE(174926), t264058, uint32_t(3)); }); });
(void)({ const Value t264059 = p_104545; ({ const Value t264060[] = {TX(17152), Value((((-w_104510) / 2.0) + 0.012)), Value(((h4_104511 / 2.0) - 0.065)), Value(0.0168), TX(17153), TX(12), Value(600.0)}; invoke(t264059, NM(122), SITE(174927), t264060, uint32_t(7)); }); });
{ double i_104546 = 0.0;
for (; (i_104546 < 6.0); (i_104546 = (i_104546 + 1.0))) {
(void)({ const Value t264062 = p_104545; ({ const Value t264063[] = {listed({listed({Value((((-w_104510) / 2.0) + 0.012)), Value((((h4_104511 / 2.0) - 0.078) - (i_104546 * 0.0105)))}), listed({Value((((w_104510 / 2.0) - 0.014) - (0.03 * num(({ const Value t264064[] = {Value(3.0), Value(i_104546)}; call(G.hash_224, undefined, t264064, uint32_t(2)); }))))), Value((((h4_104511 / 2.0) - 0.078) - (i_104546 * 0.0105)))})}), TX(17154), Value(0.0024)}; invoke(t264062, NM(183), SITE(174928), t264063, uint32_t(3)); }); });
} }
(void)({ const Value t264065 = p_104545; ({ const Value t264066[] = {listed({listed({Value((((-w_104510) / 2.0) + 0.02)), Value((((-h4_104511) / 2.0) + 0.024))}), listed({Value(((w_104510 / 2.0) - 0.02)), Value((((-h4_104511) / 2.0) + 0.024))})}), TX(17153), Value(0.0016)}; invoke(t264065, NM(183), SITE(174929), t264066, uint32_t(3)); }); });
(void)({ const Value t264067 = p_104545; ({ const Value t264068[] = {listed({listed({Value((((-w_104510) / 2.0) + 0.01)), Value((((-h4_104511) / 2.0) + 0.024))}), listed({Value((((-w_104510) / 2.0) + 0.016)), Value((((-h4_104511) / 2.0) + 0.034))})}), TX(16953), Value(0.002)}; invoke(t264067, NM(183), SITE(174930), t264068, uint32_t(3)); }); });
(void)({ const Value t264069 = p_104545; ({ const Value t264070[] = {listed({listed({Value((((-w_104510) / 2.0) + 0.016)), Value((((-h4_104511) / 2.0) + 0.024))}), listed({Value((((-w_104510) / 2.0) + 0.01)), Value((((-h4_104511) / 2.0) + 0.034))})}), TX(16953), Value(0.002)}; invoke(t264069, NM(183), SITE(174931), t264070, uint32_t(3)); }); });
(void)({ const Value t264071 = p_104545; ({ const Value t264072[] = {Value(0.004), Value((((-h4_104511) / 2.0) + 0.03)), Value(function(w19883, "", 1, {u_104508, self}, 2))}; invoke(t264071, NM(431), SITE(174932), t264072, uint32_t(3)); }); });
return undefined;
}
// at14 166507
Value f19887(double v_104553, Value x02_104529, Value x12_104531, Value y02_104530, Value y12_104532) { Globals& G = *now_; 
return listed({({ const Value t264080[] = {x02_104529, x12_104531, Value(v_104553)}; call(G.mix35_5337, undefined, t264080, uint32_t(3)); }), ({ const Value t264081[] = {y02_104530, y12_104532, Value(v_104553)}; call(G.mix35_5337, undefined, t264081, uint32_t(3)); })});
}
// begin 166650
Value w19905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104586 = c[0]; Value P14_104587 = c[1]; Value runs5_104588 = c[2]; 
(void)({ const Value t264143 = d_104586; set(self, NM(217), t264143, SITE(174979)); t264143; });
(void)({ const Value t264144 = P14_104587; set(self, NM(633), t264144, SITE(174980)); t264144; });
(void)({ const Value t264146 = (truthy(({ const Value t264145 = runs5_104588; !truthy(t264145) ? t264145 : Value(!truthy(get(self, NM(523), SITE(174982)))); })) ? Value(0.0) : get(P14_104587, NM(75), SITE(174981))); set(self, NM(122), t264146, SITE(174983)); t264146; });
(void)({ const double t264147 = 0.0; set(self, NM(3622), Value(t264147), SITE(174984)); t264147; });
(void)({ const Value t264148 = get(P14_104587, NM(2115), SITE(174985)); ({ const Value t264149[] = {Value(function(w19906, "", 2, {}, 2))}; invoke(t264148, NM(67), SITE(174986), t264149, uint32_t(1)); }); });
(void)({ const Value t264150 = null; set(self, NM(88), t264150, SITE(174987)); t264150; });
(void)({ const bool t264151 = true; set(self, NM(1273), Value(t264151), SITE(174988)); t264151; });
(void)({ const Value t264152 = self; invoke(t264152, NM(2277), SITE(174989), nullptr, uint32_t(0)); });
return undefined;
}
// cross 167152
Value w19967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104801 = c[0]; Value n3_104802 = c[1]; Value u_104803 = c[2]; 
const Value t264835 = listOf(({ const Value t264834[] = {n3_104802}; call(G.cell2_5402, undefined, t264834, uint32_t(1)); })); Value x_104804 = element(t264835, 0.0); Value y_104805 = element(t264835, 1.0); Value W8_104806 = element(t264835, 2.0); Value h4_104807 = element(t264835, 3.0); double a2_104808 = (num(W8_104806) * 0.3); double b_104809 = (num(h4_104807) * 0.28);
for (Walk t264836(listed({listed({({ const Value t264838[] = {Value((num(u_104803) / 0.4))}; call(G.clamp49_5387, undefined, t264838, uint32_t(1)); }), listed({Value(({ double t264839 = (num(x_104804) - a2_104808); (t264839 + f19968(1.0, n3_104802, W8_104806)); })), ({ Value t264840 = add(y_104805, Value(b_104809)); add(t264840, Value(f19968(2.0, n3_104802, W8_104806))); })}), listed({({ Value t264841 = add(x_104804, Value(a2_104808)); add(t264841, Value(f19968(3.0, n3_104802, W8_104806))); }), Value(({ double t264842 = (num(y_104805) - b_104809); (t264842 + f19968(4.0, n3_104802, W8_104806)); }))})}), listed({({ const Value t264843[] = {Value(((num(u_104803) - 0.6) / 0.4))}; call(G.clamp49_5387, undefined, t264843, uint32_t(1)); }), listed({({ Value t264844 = add(x_104804, Value(a2_104808)); add(t264844, Value(f19968(5.0, n3_104802, W8_104806))); }), ({ Value t264845 = add(y_104805, Value(b_104809)); add(t264845, Value(f19968(6.0, n3_104802, W8_104806))); })}), listed({Value(({ double t264846 = (num(x_104804) - a2_104808); (t264846 + f19968(7.0, n3_104802, W8_104806)); })), Value(({ double t264847 = (num(y_104805) - b_104809); (t264847 + f19968(8.0, n3_104802, W8_104806)); }))})})})); t264836.next();) { const Value t264837 = listOf(t264836.now()); Value q2_104812 = element(t264837, 0.0); Value s2_104813 = element(t264837, 1.0); Value e_104814 = element(t264837, 2.0);
if (less(q2_104812, Value(0.0), 1)) {
(void)({ const Value t264848 = p_104801; ({ const Value t264849[] = {listed({s2_104813, listed({({ const Value t264850[] = {element(s2_104813, 0.0), element(e_104814, 0.0), q2_104812}; call(G.mix37_5388, undefined, t264850, uint32_t(3)); }), ({ const Value t264851[] = {element(s2_104813, 1.0), element(e_104814, 1.0), q2_104812}; call(G.mix37_5388, undefined, t264851, uint32_t(3)); })})}), TX(17245), Value(0.0042)}; invoke(t264848, NM(183), SITE(175513), t264849, uint32_t(3)); }); });
}
}
return undefined;
}
// function 167524
Value w20022(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105107 = c[0]; 
(void)({ const Value t265434 = p2_105107; ({ const Value t265435[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16198), G.INK20_5408, Value(0.02)}; invoke(t265434, NM(126), SITE(175828), t265435, uint32_t(7)); }); });
(void)({ const Value t265436 = p2_105107; ({ const Value t265437[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17297)}; invoke(t265436, NM(221), SITE(175829), t265437, uint32_t(2)); }); });
{ double i_105108 = 0.0;
for (; (i_105108 < 12.0); (i_105108 = (i_105108 + 1.0))) {
(void)({ const Value t265439 = p2_105107; ({ const Value t265440[] = {Value(((-0.15) + (Jmod(i_105108, 4.0) * 0.075))), Value((0.14 + (double(i32((i_105108 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_105108 > 7.0) ? TX(16854) : TX(1636)), Value(0.0)}; invoke(t265439, NM(126), SITE(175830), t265440, uint32_t(6)); }); });
} }
(void)({ const Value t265441 = p2_105107; ({ const Value t265442[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7075), G.INK20_5408, Value(0.01)}; invoke(t265441, NM(126), SITE(175831), t265442, uint32_t(7)); }); });
(void)({ const Value t265443 = p2_105107; ({ const Value t265444[] = {TX(17298), Value(0.07), Value(0.325), Value(0.07), TX(17299), TX(9), Value(600.0)}; invoke(t265443, NM(122), SITE(175832), t265444, uint32_t(7)); }); });
return undefined;
}
// function 167716
Value w20043(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105201 = truthy(c.fn->held_()[0]); const double hit2_105203 = num(c.fn->held_()[1]); const Value on13_105202 = c.fn->held_()[2];  Value p2_105204 = c[0]; 
(void)({ const Value t265709 = p2_105204; ({ const Value t265710[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17343)}; invoke(t265709, NM(126), SITE(175935), t265710, uint32_t(5)); }); });
for (Walk t265711(listed({Value(0.1), Value(1.36)})); t265711.next();) { Value a2_105205 = t265711.now();
(void)({ const Value t265712 = p2_105204; ({ const Value t265713[] = {a2_105205, Value(0.0), Value(0.05), Value(0.72), TX(1636)}; invoke(t265712, NM(126), SITE(175936), t265713, uint32_t(5)); }); });
}
(void)({ const Value t265714 = p2_105204; ({ const Value t265715[] = {Value(0.5), Value(0.77), Value(function(w20044, "", 1, {Value(dead2_105201), Value(hit2_105203), on13_105202}, 2))}; invoke(t265714, NM(431), SITE(175937), t265715, uint32_t(3)); }); });
(void)({ const Value t265716 = p2_105204; ({ const Value t265717[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6118), G.INK20_5408, Value(0.006)}; invoke(t265716, NM(126), SITE(175938), t265717, uint32_t(7)); }); });
(void)({ const Value t265718 = p2_105204; ({ const Value t265719[] = {Value(1.28), Value(0.77), Value(function(w20046, "", 1, {}, 2))}; invoke(t265718, NM(431), SITE(175939), t265719, uint32_t(3)); }); });
return undefined;
}
// back 167789
Value w20053(const Call& c) { Globals& G = *now_; (void)c;     Value p_105221 = c[0]; 
for (Walk t265772(listed({Value(1.35), Value(3.05)})); t265772.next();) { Value a2_105222 = t265772.now();
(void)({ const Value t265773 = p_105221; ({ const Value t265774[] = {a2_105222, Value(0.0), Value(0.09), Value(1.7), TX(3835)}; invoke(t265773, NM(126), SITE(175967), t265774, uint32_t(5)); }); });
}
(void)({ const Value t265775 = p_105221; ({ const Value t265776[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3732), G.INK20_5408, Value(0.02)}; invoke(t265775, NM(126), SITE(175968), t265776, uint32_t(7)); }); });
(void)({ const Value t265777 = p_105221; ({ const Value t265778[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17357), G.INK20_5408, Value(0.01)}; invoke(t265777, NM(126), SITE(175969), t265778, uint32_t(7)); }); });
for (Walk t265779(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1738), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4228), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17358), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17359), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1738), Value((-0.05))})})); t265779.next();) { const Value t265780 = listOf(t265779.now()); Value a2_105223 = element(t265780, 0.0); Value y_105224 = element(t265780, 1.0); Value w_105225 = element(t265780, 2.0); Value h4_105226 = element(t265780, 3.0); Value c2_105227 = element(t265780, 4.0); Value r_105228 = element(t265780, 5.0);
(void)({ const Value t265781 = p_105221; ({ const Value t265782[] = {a2_105223, y_105224, Value(function(w20054, "", 1, {w_105225, h4_105226, c2_105227}, 2)), r_105228}; invoke(t265781, NM(431), SITE(175970), t265782, uint32_t(4)); }); });
}
return undefined;
}
// function 167803
Value w20058(const Call& c) { (void)c;      
return Value(0.0);
}
// back 168094
Value w20107(const Call& c) { Globals& G = *now_; (void)c;     Value p_105360 = c[0]; Value w_105361 = c[1]; Value h4_105362 = c[2]; 
return ({ const Value t266107[] = {p_105360, w_105361, h4_105362, made(SHAPE(2746), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5434, undefined, t266107, uint32_t(4)); });
}
// under10 169331
Value w20286(const Call& c) { Globals& G = *now_; (void)c;     Value p_105924 = c[0]; Value q2_105925 = c[1]; Value i_105926 = c[2]; 
Value c2_105927 = ({ const Value t267537[] = {q2_105925, made(SHAPE(1062), {i_105926}), get(p_105924, NM(135), SITE(176770))}; call(G.sheeted_5443, undefined, t267537, uint32_t(3)); });
(void)({ const Value t267538 = p_105924; ({ const Value t267539[] = {Value(0.0), Value((num(({ const Value t267540[] = {made(SHAPE(1062), {i_105926})}; call(G.long3_5420, undefined, t267540, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t267538, NM(315), SITE(176771), t267539, uint32_t(4)); }); });
(void)({ const Value t267541 = get(p_105924, NM(7), SITE(176772)); invoke(t267541, NM(31), SITE(176773), nullptr, uint32_t(0)); });
(void)({ const Value t267542 = get(p_105924, NM(7), SITE(176774)); ({ const Value t267543[] = {Value((1.0 / num(get(p_105924, NM(135), SITE(176775))))), Value(((-1.0) / num(get(p_105924, NM(135), SITE(176776)))))}; invoke(t267542, NM(155), SITE(176777), t267543, uint32_t(2)); }); });
(void)({ const Value t267544 = get(p_105924, NM(7), SITE(176778)); ({ const Value t267545[] = {c2_105927, Value(((-num(get(c2_105927, NM(27), SITE(176779)))) / 2.0)), Value(({ double t267546 = (-num(get(c2_105927, NM(40), SITE(176780)))); (t267546 + (0.06 * num(get(p_105924, NM(135), SITE(176781))))); }))}; invoke(t267544, NM(46), SITE(176782), t267545, uint32_t(3)); }); });
(void)({ const Value t267547 = get(p_105924, NM(7), SITE(176783)); invoke(t267547, NM(38), SITE(176784), nullptr, uint32_t(0)); });
return undefined;
}
// live 169406
Value w20298(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105957 = c.fn->held_()[0];  Value p_105961 = c[0]; Value t_105962 = c[1]; Value q2_105963 = c[2]; 
if (truthy(({ const Value t267621 = q2_105963; ({ const Value t267622[] = {TX(2451)}; invoke(t267621, NM(57), SITE(176834), t267622, uint32_t(1)); }); }))) {
(void)({ const Value t267623 = q2_105963; ({ const Value t267624[] = {p_105961, t_105962, TX(2451), Value(1.2), made(SHAPE(551), {TX(60)})}; invoke(t267623, NM(1976), SITE(176835), t267624, uint32_t(5)); }); });
}
(void)({ const Value t267625 = q2_105963; ({ const Value t267626[] = {p_105961, t_105962, TX(2453), Value(3.55), made(SHAPE(1038), {TX(4693), Value(1.0)})}; invoke(t267625, NM(1976), SITE(176836), t267626, uint32_t(5)); }); });
if (truthy(get(o_105957, NM(930), SITE(176837)))) {
{
(void)({ const Value t267627 = o_105957; ({ const Value t267628[] = {p_105961, t_105962, q2_105963}; invoke(t267627, NM(930), SITE(176838), t267628, uint32_t(3)); }); });
}
}
(void)({ const Value t267629[] = {p_105961, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5479, undefined, t267629, uint32_t(5)); });
(void)({ const Value t267630[] = {p_105961, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5479, undefined, t267630, uint32_t(5)); });
if (truthy(get(o_105957, NM(790), SITE(176839)))) {
(void)({ const Value t267631 = o_105957; ({ const Value t267632[] = {p_105961, t_105962, q2_105963}; invoke(t267631, NM(790), SITE(176840), t267632, uint32_t(3)); }); });
}
return undefined;
}
// function 169795
Value w20368(const Call& c) { (void)c;     Value p2_106114 = c[0]; 
(void)({ const Value t268191 = p2_106114; ({ const Value t268192[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17595)}; invoke(t268191, NM(216), SITE(177075), t268192, uint32_t(5)); }); });
(void)({ const Value t268193 = p2_106114; ({ const Value t268194[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17595), Value(0.022)}; invoke(t268193, NM(255), SITE(177076), t268194, uint32_t(3)); }); });
(void)({ const Value t268195 = p2_106114; ({ const Value t268196[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17595), Value(0.018)}; invoke(t268195, NM(175), SITE(177077), t268196, uint32_t(7)); }); });
return undefined;
}
// back 169945
Value w20396(const Call& c) { Globals& G = *now_; (void)c;     Value p_106175 = c[0]; Value w_106176 = c[1]; Value h4_106177 = c[2]; 
(void)({ const Value t268364[] = {p_106175, w_106176, h4_106177, TX(17767), TX(17768)}; call(G.night10_5427, undefined, t268364, uint32_t(5)); });
(void)({ const Value t268365[] = {p_106175, w_106176, Value(0.8), TX(17769), TX(17770)}; call(G.hills4_5472, undefined, t268365, uint32_t(5)); });
for (Walk t268366(listed({listed({Value(0.6), TX(17771)}), listed({Value(1.9), TX(17772)}), listed({Value(6.7), TX(17773)})})); t268366.next();) { const Value t268367 = listOf(t268366.now()); Value a2_106178 = element(t268367, 0.0); Value c2_106179 = element(t268367, 1.0);
{
(void)({ const Value t268368 = p_106175; ({ const Value t268369[] = {Value((num(a2_106178) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_106179}; invoke(t268368, NM(126), SITE(177146), t268369, uint32_t(5)); }); });
(void)({ const Value t268370 = p_106175; ({ const Value t268371[] = {listed({listed({Value((num(a2_106178) - 0.7)), Value(1.4)}), listed({add(a2_106178, Value(0.7)), Value(1.4)}), listed({add(a2_106178, Value(0.5)), Value(1.72)}), listed({Value((num(a2_106178) - 0.5)), Value(1.72)})}), TX(17774)}; invoke(t268370, NM(221), SITE(177147), t268371, uint32_t(2)); }); });
(void)({ const Value t268372 = p_106175; ({ const Value t268373[] = {Value((num(a2_106178) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17737)}; invoke(t268372, NM(126), SITE(177148), t268373, uint32_t(5)); }); });
}
}
for (Walk t268374(listed({Value(2.9), Value(5.7)})); t268374.next();) { Value a2_106180 = t268374.now();
{
(void)({ const Value t268375 = p_106175; ({ const Value t268376[] = {listed({listed({a2_106180, Value(0.4)}), listed({add(a2_106180, Value(0.1)), Value(2.6)})}), TX(3732), Value(0.09)}; invoke(t268375, NM(255), SITE(177149), t268376, uint32_t(3)); }); });
{ double i_106181 = 0.0;
for (; (i_106181 < 7.0); (i_106181 = (i_106181 + 1.0))) {
{
double q2_106182 = ((i_106181 * 0.9) - 0.2);
(void)({ const Value t268378 = p_106175; ({ const Value t268379[] = {glue({TX(1643), add(a2_106180, Value(0.1)), TX(17775), ({ Value t268381 = add(a2_106180, Value(0.1)); add(t268381, Value((num(({ const Value t268380[] = {Value(q2_106182)}; call(G.cos10_5467, undefined, t268380, uint32_t(1)); })) * 0.5))); }), TX(197), Value((2.8 + (num(({ const Value t268382[] = {Value(q2_106182)}; call(G.sin11_5466, undefined, t268382, uint32_t(1)); })) * 0.4))), TX(197), ({ Value t268384 = add(a2_106180, Value(0.1)); add(t268384, Value((num(({ const Value t268383[] = {Value(q2_106182)}; call(G.cos10_5467, undefined, t268383, uint32_t(1)); })) * 0.85))); }), TX(197), Value((2.45 + (num(({ const Value t268385[] = {Value(q2_106182)}; call(G.sin11_5466, undefined, t268385, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(17776), Value(0.07)}; invoke(t268378, NM(217), SITE(177150), t268379, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t268386 = p_106175; ({ const Value t268387[] = {Value((-0.1)), Value(0.2), add(w_106176, Value(0.2)), Value(0.3), TX(17777), Value(0.0)}; invoke(t268386, NM(126), SITE(177151), t268387, uint32_t(6)); }); });
(void)({ const Value t268388 = p_106175; ({ const Value t268389[] = {Value((-0.1)), Value((-2.0)), add(w_106176, Value(0.2)), Value(2.3), ({ const Value t268390 = p_106175; ({ const Value t268391[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17683)}), listed({Value(1.0), TX(17778)})}; invoke(t268390, NM(236), SITE(177152), t268391, uint32_t(6)); }); }), Value(0.0)}; invoke(t268388, NM(126), SITE(177153), t268389, uint32_t(6)); }); });
(void)({ const Value t268392 = p_106175; ({ const Value t268393[] = {Value((-0.1)), Value(0.02), add(w_106176, Value(0.2)), Value(0.18), TX(17779), Value(0.0)}; invoke(t268392, NM(126), SITE(177154), t268393, uint32_t(6)); }); });
{ double i_106183 = 0.0;
for (; (i_106183 < 60.0); (i_106183 = (i_106183 + 1.0))) {
(void)({ const Value t268395 = p_106175; ({ const Value t268396[] = {Value((num(({ const Value t268397[] = {Value(i_106183), Value(1.0)}; call(G.hash_224, undefined, t268397, uint32_t(2)); })) * num(w_106176))), Value(((-0.02) - (0.45 * num(({ const Value t268398[] = {Value(i_106183), Value(2.0)}; call(G.hash_224, undefined, t268398, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_106183, 2.0)) ? TX(17780) : TX(17781)), Value(0.0)}; invoke(t268395, NM(216), SITE(177155), t268396, uint32_t(6)); }); });
} }
(void)({ const Value t268399 = p_106175; ({ const Value t268400[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3732), Value(0.05)}; invoke(t268399, NM(255), SITE(177156), t268400, uint32_t(3)); }); });
(void)({ const Value t268401 = p_106175; ({ const Value t268402[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3732), Value(0.05)}; invoke(t268401, NM(255), SITE(177157), t268402, uint32_t(3)); }); });
for (Walk t268403(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t268403.next();) { const Value t268404 = listOf(t268403.now()); Value y_106184 = element(t268404, 0.0); Value x_106185 = element(t268404, 1.0);
(void)({ const Value t268405 = p_106175; ({ const Value t268406[] = {add(Value(4.0), x_106185), y_106184, Value(1.2), Value(0.06), TX(7084)}; invoke(t268405, NM(126), SITE(177158), t268406, uint32_t(5)); }); });
}
(void)({ const Value t268407 = p_106175; ({ const Value t268408[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7084)}; invoke(t268407, NM(126), SITE(177159), t268408, uint32_t(5)); }); });
(void)({ const Value t268409 = p_106175; ({ const Value t268410[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4601)}; invoke(t268409, NM(221), SITE(177160), t268410, uint32_t(2)); }); });
return undefined;
}
// live 170189
Value w20433(const Call& c) { Globals& G = *now_; (void)c;     Value p_106275 = c[0]; Value t_106276 = c[1]; Value q2_106277 = c[2]; 
if (truthy(get(q2_106277, NM(846), SITE(177288)))) {
(void)({ const Value t268701[] = {p_106275, get(q2_106277, NM(846), SITE(177289)), Value(5.3), Value(1.0)}; call(G.auto_5422, undefined, t268701, uint32_t(4)); });
}
(void)({ const Value t268702 = p_106275; ({ const Value t268703[] = {Value(1.5), Value(0.0), Value(function(w20434, "", 1, {}, 2))}; invoke(t268702, NM(431), SITE(177290), t268703, uint32_t(3)); }); });
(void)({ const Value t268704 = q2_106277; ({ const Value t268705[] = {p_106275, t_106276, TX(2453), Value(1.52), made(SHAPE(2823), {Value(1.0), TX(1009), TX(623), Value(1.0)})}; invoke(t268704, NM(1976), SITE(177291), t268705, uint32_t(5)); }); });
return undefined;
}
// function 170696
Value w20527(const Call& c) { Globals& G = *now_; (void)c;     Value p_106574 = c[0]; Value w_106575 = c[1]; Value h4_106576 = c[2]; 
(void)({ const Value t269462[] = {p_106574, w_106575, h4_106576, ({ Obj* t269463 = object(3); copyInto(t269463, G.NIGHTFIELD_5505); t269463->put(NM(8), Value(0.34)); t269463->put(NM(412), TX(16652)); Value{t269463}; })}; call(G.FAR13_5514, undefined, t269462, uint32_t(4)); });
for (Walk t269464(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t269464.next();) { const Value t269465 = listOf(t269464.now()); Value a2_106577 = element(t269465, 0.0); Value b_106578 = element(t269465, 1.0); Value r_106579 = element(t269465, 2.0);
(void)({ const Value t269466 = p_106574; ({ const Value t269467[] = {a2_106577, Value((num(h4_106576) * num(b_106578))), r_106579, TX(17946), Value(0.0)}; invoke(t269466, NM(112), SITE(177645), t269467, uint32_t(5)); }); });
}
return undefined;
}
// bertnear 170750
Value w20541(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106623 = c[0]; 
return ({ const Value t269535[] = {Value(2.05), Value(0.0), Value(function(w20542, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4403), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17761), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w20543, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269535, uint32_t(4)); });
}
// live 170842
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value p_106686 = c[0]; Value t_106687 = c[1]; Value q3_106688 = c[2]; 
double y_106689 = (num(get(q3_106688, NM(200), SITE(177759))) / 2.0);
{ double i_106690 = 0.0;
for (; (i_106690 < 16.0); (i_106690 = (i_106690 + 1.0))) {
{
double a2_106691 = ((-0.04) + (i_106690 * 0.062)); double b_106692 = (((y_106689 + 0.22) + (0.012 * num(({ const Value t269697[] = {Value((i_106690 * 1.7))}; call(G.sin11_5466, undefined, t269697, uint32_t(1)); })))) - (((a2_106691 > 0.4) && (a2_106691 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t269698 = p_106686; ({ const Value t269699[] = {Value(a2_106691), Value(b_106692), Value(0.036), Value((truthy(Jmod(i_106690, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK21_5463, Value(0.013)}; invoke(t269698, NM(216), SITE(177760), t269699, uint32_t(7)); }); });
(void)({ const Value t269700 = p_106686; ({ const Value t269701[] = {Value(a2_106691), Value(b_106692), Value(0.036), Value((truthy(Jmod(i_106690, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4044), Value(0.008)}; invoke(t269700, NM(216), SITE(177761), t269701, uint32_t(7)); }); });
}
} }
(void)({ double t269704 = (0.72 - (0.02 * num(({ const Value t269702[] = {q3_106688, t_106687, Value(0.4), Value(1.2)}; call(G.since_5511, undefined, t269702, uint32_t(4)); })))); f5991(p_106686, TX(470), Value(t269704), Value((y_106689 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t269703 = object(2); copyInto(t269703, get(G.CUFF_5515, NM(3867), SITE(177762))); t269703->put(NM(114), Value((-1.0))); Value{t269703}; })); });
(void)({ const Value t269705 = p_106686; ({ const Value t269706[] = {Value((0.18 + (0.02 * num(({ const Value t269707[] = {Value((num(t_106687) * 0.4))}; call(G.sin11_5466, undefined, t269707, uint32_t(1)); }))))), Value((y_106689 - 0.2)), Value(0.008), Value(0.005), TX(5340), Value(0.0)}; invoke(t269705, NM(216), SITE(177763), t269706, uint32_t(6)); }); });
return undefined;
}
// choose 171273
Value w20651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_106945 = c[0]; 
(void)({ const Value t270326 = k_106945; set(self, NM(919), t270326, SITE(178097)); t270326; });
(void)({ const Value t270327 = get(self, NM(122), SITE(178098)); set(self, NM(4019), t270327, SITE(178099)); t270327; });
(void)({ const Value t270328 = null; set(self, NM(88), t270328, SITE(178100)); t270328; });
(void)({ const bool t270329 = true; set(self, NM(1273), Value(t270329), SITE(178101)); t270329; });
return undefined;
}
// function 171494
Value w20679(const Call& c) { (void)c;     Value p2_107039 = c[0]; 
return ({ const Value t270680 = get(p2_107039, NM(18), SITE(178462)); ({ const Value t270681[] = {TX(4953)}; invoke(t270680, NM(2376), SITE(178463), t270681, uint32_t(1)); }); });
}
// all 171523
Value w20682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_107043 = 0.0;
(void)({ const bool t270704 = true; set(self, NM(1194), Value(t270704), SITE(178491)); t270704; });
while (truthy(({ const Value t270706 = lengthOf(get(self, NM(246), SITE(178492)), SITE(178493)); !truthy(t270706) ? t270706 : Value((({ const double t270705 = n3_107043; n3_107043 = (t270705 + 1.0); t270705; }) < 60.0)); }))) {
{
Value told5_107044 = get(self, NM(2341), SITE(178494));
(void)({ const Value t270707 = self; invoke(t270707, NM(494), SITE(178495), nullptr, uint32_t(0)); });
if (!equal(told5_107044, get(self, NM(2341), SITE(178496)))) {
break;
}
}
}
(void)({ const bool t270708 = false; set(self, NM(1194), Value(t270708), SITE(178497)); t270708; });
(void)({ Value t270710; t270710 = ({ const Value t270711 = get(get(self, NM(3526), SITE(178498)), NM(2157), SITE(178499)); if (t270711.none()) goto L270709; invoke(t270711, NM(944), SITE(178500), nullptr, uint32_t(0)); }); L270709: t270710; });
return undefined;
}
// perGal 171605
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value t_107068 = c[0]; 
return (equal(element(get(get(G.U_21, NM(554), SITE(178627)), NM(2330), SITE(178628)), 1.0), TX(18104)) ? ({ const Value t270814 = t_107068; ({ const Value t270815[] = {regex(TX(18103), "g"), Value(function(w20701, "", 2, {}, 2))}; invoke(t270814, NM(1536), SITE(178626), t270815, uint32_t(2)); }); }) : t_107068);
}
// done 171973
Value w20754(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_107147 = c[0]; 
if (truthy(get(get(self, NM(77), SITE(179124)), NM(2034), SITE(179125)))) {
(void)eraseName(get(get(self, NM(77), SITE(179126)), NM(2034), SITE(179127)), NM(1290));
}
Value was_107148 = get(self, NM(77), SITE(179128));
(void)({ const Value t271290 = f5122(get(self, NM(77), SITE(179129)), r_107147); set(self, NM(77), t271290, SITE(179130)); t271290; });
(void)({ const Value t271291 = self; ({ const Value t271292[] = {was_107148}; invoke(t271291, NM(2111), SITE(179131), t271292, uint32_t(1)); }); });
if (truthy(({ const Value t271298 = ({ const Value t271293 = listed({TX(3342), TX(3344)}); ({ const Value t271294[] = {({ Value t271296; t271296 = ({ const Value t271297 = get(get(self, NM(77), SITE(179132)), NM(2034), SITE(179133)); if (t271297.none()) goto L271295; get(t271297, NM(1755), SITE(179134)); }); L271295: t271296; })}; invoke(t271293, NM(277), SITE(179135), t271294, uint32_t(1)); }); }); !truthy(t271298) ? t271298 : Value(!truthy(get(get(get(self, NM(77), SITE(179136)), NM(2034), SITE(179137)), NM(2133), SITE(179138)))); }))) {
(void)({ const Value t271300 = ({ const Value t271299[] = {get(self, NM(77), SITE(179139)), TX(3335)}; call(G.act2_6789, undefined, t271299, uint32_t(2)); }); set(self, NM(77), t271300, SITE(179140)); t271300; });
}
(void)({ const Value t271301 = self; ({ const Value t271302[] = {TX(3025), was_107148, get(self, NM(77), SITE(179141))}; invoke(t271301, NM(1125), SITE(179142), t271302, uint32_t(3)); }); });
(void)({ const Value t271303 = self; invoke(t271303, NM(31), SITE(179143), nullptr, uint32_t(0)); });
return ({ Value t271305; t271305 = ({ const Value t271308 = ({ const Value t271307 = ({ const Value t271306 = get(get(self, NM(77), SITE(179144)), NM(2034), SITE(179145)); truthy(t271306) ? t271306 : get(get(self, NM(77), SITE(179146)), NM(1993), SITE(179147)); }); if (t271307.none()) goto L271304; get(t271307, NM(1981), SITE(179148)); }); if (t271308.none()) goto L271304; get(t271308, NM(37), SITE(179149)); }); L271304: t271305; });
}
// function 172274
Value w20875(const Call& c) { Globals& G = *now_; (void)c;     Value r_107423 = c[0]; 
return glue({TX(18339), (truthy(element(r_107423, 3.0)) ? TX(633) : TX(2)), TX(18353), element(r_107423, 0.0), TX(2701), ({ const Value t272203[] = {element(r_107423, 1.0)}; call(G.h3_5539, undefined, t272203, uint32_t(1)); }), TX(2701), element(r_107423, 2.0), TX(2702)});
}
// function 172294
Value w20887(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107451 = c[0]; 
return ({ const Value t272286 = self; ({ const Value t272287[] = {c2_107451}; invoke(t272286, NM(1380), SITE(180186), t272287, uint32_t(1)); }); });
}
// once 172371
Value w20904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107482 = c[0]; Value who4_107483 = c[1]; Value text2_107484 = c[2]; 
Value k_107485 = add(add(scene3_107482, who4_107483), text2_107484);
if (equal(k_107485, get(self, NM(2038), SITE(180346)))) {
return Value(0.0);
}
(void)({ const Value t272465 = k_107485; set(self, NM(2038), t272465, SITE(180347)); t272465; });
return ({ const Value t272466 = self; ({ const Value t272467[] = {scene3_107482, who4_107483, text2_107484}; invoke(t272466, NM(967), SITE(180348), t272467, uint32_t(3)); }); });
}
// function 174895
Value w21325(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5849, undefined, nullptr, uint32_t(0));
}
// function 174950
Value w21344(const Call& c) { (void)c;     Value b_107943 = c[0]; 
return get(get(b_107943, NM(2363), SITE(182485)), NM(918), SITE(182486));
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w46, "townfolk.js:50 function"},
{(const void*)f54, "townfolk.js:66 leg3"},
{(const void*)f66, "puff.js:16 puff"},
{(const void*)f368, "road.js:26 journey"},
{(const void*)f411, "road.js:173 across2"}, {(const void*)w411, "road.js:173 across2"},
{(const void*)w544, "figure.js:168 function"},
{(const void*)w564, "figure.js:206 cup"},
{(const void*)w590, "figure.js:211 nozzle"},
{(const void*)w636, "figure.js:215 pan"},
{(const void*)f658, "fauna.js:155 body3"},
{(const void*)f741, "roadbeasts.js:70 bird"}, {(const void*)w741, "roadbeasts.js:70 bird"},
{(const void*)w827, "roadstop.js:53 function"},
{(const void*)g957, "stationlocal.js:83 function"}, {(const void*)w957, "stationlocal.js:83 function"},
{(const void*)w987, "stationlocal.js:109 function"},
{(const void*)w1004, "stationlocal.js:120 function"},
{(const void*)g1014, "stationlocal.js:122 function"}, {(const void*)w1014, "stationlocal.js:122 function"},
{(const void*)w1029, "stationlocal.js:125 function"},
{(const void*)g1112, "stationwild.js:19 function"}, {(const void*)w1112, "stationwild.js:19 function"},
{(const void*)w1157, "stationwild.js:39 function"},
{(const void*)f1390, "stationmoon.js:11 O2"},
{(const void*)f1463, "stationway.js:18 solids"},
{(const void*)w1520, "carlines.js:78 function"},
{(const void*)f1665, "carart.js:1411 laced"},
{(const void*)f1745, "weather.js:190 forget"},
{(const void*)f1767, "shopthings.js:70 engine"}, {(const void*)w1767, "shopthings.js:70 engine"},
{(const void*)w1772, "shopwrecks.js:26 function"},
{(const void*)w1780, "shopwrecks.js:41 function"},
{(const void*)w1891, "roadpaint.js:69 function"},
{(const void*)f1933, "light.js:55 light2"},
{(const void*)f1962, "lightview.js:16 sunLines"},
{(const void*)f1988, "roadview.js:242 edge6"},
{(const void*)f2099, "roadview.js:511 stroll2"}, {(const void*)w2099, "roadview.js:511 stroll2"},
{(const void*)w2129, "roadview.js:589 function"},
{(const void*)w2160, "roadview.js:638 function"},
{(const void*)w2245, "roadview.js:183 function"},
{(const void*)f2431, "nevadaview.js:130 all6"},
{(const void*)w2479, "nevadaland.js:69 function"},
{(const void*)f2488, "nevadaland.js:90 X"},
{(const void*)f2572, "nevadacity.js:153 on13"},
{(const void*)f2658, "africaview.js:143 y"},
{(const void*)f2683, "africamarket.js:64 dark5"},
{(const void*)f2730, "asiaview.js:124 water3"},
{(const void*)w2777, "asiaview.js:404 function"},
{(const void*)w2808, "asiaplaces.js:89 function"},
{(const void*)w2935, "floridaview.js:334 function"},
{(const void*)f3138, "mooncity.js:131 t"},
{(const void*)f3161, "mooncity.js:175 water4"},
{(const void*)f3328, "dreamview.js:33 r"},
{(const void*)w3370, "dreamview.js:174 function"},
{(const void*)f3389, "japankit.js:152 tea"},
{(const void*)f3408, "japankit.js:174 hides"},
{(const void*)f3571, "japansights.js:37 signal"},
{(const void*)w3626, "japanroad.js:17 function"},
{(const void*)w3691, "steam.js:7 function"},
{(const void*)w3754, "borewall.js:39 function"},
{(const void*)w3762, "borewall.js:55 function"},
{(const void*)w3854, "sites.js:337 g"},
{(const void*)f3904, "stop.js:35 beam2"},
{(const void*)w3942, "form3.js:69 function"},
{(const void*)w4061, "form3.js:196 function"},
{(const void*)w4097, "houses.js:42 function"},
{(const void*)w4120, "lineup.js:41 tone3"},
{(const void*)f4139, "storypeople.js:34 aside3"},
{(const void*)f4190, "meet.js:18 face4"},
{(const void*)f4206, "meet.js:93 on13"},
{(const void*)w4309, "wetland.js:27 function"},
{(const void*)f4381, "solid.js:22 plain8"},
{(const void*)w4385, "solid.js:23 function"},
{(const void*)w4433, "solid.js:65 function"},
{(const void*)w4476, "solid.js:79 wide"},
{(const void*)f4563, "traffic.js:33 eye2"},
{(const void*)f4714, "scene.js:238 cog"},
{(const void*)w4739, "carbook.js:18 table10"},
{(const void*)f4796, "stage.js:18 print"},
{(const void*)w4841, "builder.js:117 function"},
{(const void*)w4922, "builder.js:135 function"},
{(const void*)w4931, "story.js:542 function"},
{(const void*)f4956, "story.js:549 text2"}, {(const void*)w4956, "story.js:549 text2"},
{(const void*)f4980, "career.js:191 prize"},
{(const void*)f5133, "career.js:809 recordRun"},
{(const void*)w5291, "shoprudy.js:50 function"},
{(const void*)w5468, "shopdrive.js:48 function"},
{(const void*)w5509, "shophome.js:60 function"},
{(const void*)w5520, "shophome.js:64 function"},
{(const void*)w5674, "shopshed.js:254 function"},
{(const void*)w5819, "shopacts.js:91 function"},
{(const void*)w5984, "storynear.js:69 function"},
{(const void*)f6158, "draw.js:90 a2"},
{(const void*)w6167, "draw.js:113 setCar"},
{(const void*)w6179, "draw.js:161 there"},
{(const void*)w6183, "draw.js:168 keys"},
{(const void*)f6209, "draw.js:191 pos"},
{(const void*)w6226, "draw.js:233 draw"},
{(const void*)w6316, "dials2.js:159 live"},
{(const void*)w6361, "dials2.js:276 function"},
{(const void*)w6380, "dials2.js:327 live"},
{(const void*)f6391, "dials2.js:348 T4"},
{(const void*)w6397, "dials2.js:363 live"},
{(const void*)w6497, "dials.js:112 ticks"},
{(const void*)w6692, "dials.js:445 pos"},
{(const void*)w6709, "dials.js:464 function"},
{(const void*)w6738, "dials.js:564 worn"},
{(const void*)w6778, "clocks.js:41 wedge"},
{(const void*)w6815, "clocks.js:208 function"},
{(const void*)w6856, "clocks.js:268 function"},
{(const void*)w6881, "clocks.js:338 reel"},
{(const void*)w6883, "clocks.js:341 glowOf"},
{(const void*)w6898, "report.js:17 function"},
{(const void*)w7103, "form.js:43 rotate"},
{(const void*)w7148, "germanyview.js:6 lines"},
{(const void*)f7313, "alpsview.js:60 crest2"},
{(const void*)w7396, "germanysights.js:6 cooling"},
{(const void*)w7439, "germanysights.js:97 function"},
{(const void*)w7463, "germanysights.js:135 viewtower"},
{(const void*)w7566, "germanyregions.js:7 snowless"},
{(const void*)w7600, "germanylittles.js:18 kiosk"},
{(const void*)w7860, "roadsolid.js:17 partsOf"},
{(const void*)w7933, "roadhand.js:52 function"},
{(const void*)w7945, "roadhand.js:82 function"},
{(const void*)w8001, "traffic.js:70 broad"},
{(const void*)w8003, "traffic.js:73 patience"},
{(const void*)w8037, "figure.js:11 wait"},
{(const void*)w8078, "figure.js:54 fan"},
{(const void*)w8178, "fauna.js:111 foot_"},
{(const void*)w8187, "fauna.js:251 B_"},
{(const void*)w8233, "roadside.js:29 ground"},
{(const void*)w8236, "roadside.js:37 want"},
{(const void*)w8564, "stationplays.js:121 function"},
{(const void*)g8568, "stationplays.js:124 function"}, {(const void*)w8568, "stationplays.js:124 function"},
{(const void*)g8592, "stationlife.js:49 do"}, {(const void*)w8592, "stationlife.js:49 do"},
{(const void*)f8629, "stationlife.js:105 z"},
{(const void*)w8652, "stationlife.js:124 function"},
{(const void*)w8745, "stationlife.js:245 pen2"},
{(const void*)f8747, "stationlife.js:245 Y"}, {(const void*)w8747, "stationlife.js:245 Y"},
{(const void*)w8860, "roadherd.js:37 herd"},
{(const void*)w8935, "carpipes.js:18 function"},
{(const void*)w9013, "shopwrecks.js:1 blown"},
{(const void*)w9209, "cloudpaint.js:90 tow"},
{(const void*)w9305, "weather.js:81 function"},
{(const void*)w9340, "wild.js:24 awning"},
{(const void*)w9355, "wild.js:60 garment"},
{(const void*)w9527, "shopthings.js:91 hoistHook"},
{(const void*)w9589, "shopwrecks.js:4 extras"},
{(const void*)w9609, "shopwrecks.js:77 aero"},
{(const void*)w9616, "shopwrecks.js:79 pen3"},
{(const void*)f9639, "shopwrecks.js:116 at14"},
{(const void*)w9729, "stills.js:23 old"},
{(const void*)w9793, "roadview.js:147 spread"},
{(const void*)w9799, "alpssights.js:4 river3"},
{(const void*)w9866, "alpsvillage.js:5 matAt2"},
{(const void*)w9894, "alpsvillage.js:31 rider3"},
{(const void*)w9922, "alpsland.js:5 vineyards"},
{(const void*)w9971, "alpsregions.js:5 day2"},
{(const void*)w10030, "alpslittles.js:51 milkbench"},
{(const void*)w10058, "alps.js:15 firs"},
{(const void*)w10168, "nevadaview.js:229 hogans"},
{(const void*)w10170, "nevadaview.js:229 function"},
{(const void*)w10265, "nevadaland.js:26 set4"},
{(const void*)w10291, "nevadaland.js:103 floors"},
{(const void*)w10341, "nevadaregions.js:52 function"},
{(const void*)w10364, "lap.js:3 mod"},
{(const void*)w10397, "nevadasights.js:31 ironflower"},
{(const void*)w10637, "nevadalittles.js:149 prospector"},
{(const void*)w10667, "nevadalittles.js:189 roadcrew"},
{(const void*)w11092, "africamarket.js:27 function"},
{(const void*)w11217, "asiaview.js:252 function"},
{(const void*)w11248, "asiaview.js:306 stall"},
{(const void*)w11253, "asiaview.js:315 spirit"},
{(const void*)w11326, "asiaplaces.js:142 function"},
{(const void*)f11347, "asiaplaces.js:174 H6"}, {(const void*)w11347, "asiaplaces.js:174 H6"},
{(const void*)f11377, "asiaplaces.js:203 at14"},
{(const void*)w11407, "asiaplaces.js:245 scooterpark"},
{(const void*)w11464, "africaplaces.js:144 function"},
{(const void*)w11556, "africa.js:20 stream2"},
{(const void*)w11626, "asiabazaar.js:21 function"},
{(const void*)w11704, "asia.js:46 species"},
{(const void*)w11778, "floridaview.js:145 function"},
{(const void*)w11867, "floridaview.js:252 tarpon"},
{(const void*)w11972, "floridaplaces.js:161 function"},
{(const void*)w12001, "floridaplaces.js:194 function"},
{(const void*)w12013, "floridaplaces.js:206 function"},
{(const void*)w12029, "floridaplaces.js:218 sugarmill"},
{(const void*)f12055, "floridaplaces.js:240 Q2"},
{(const void*)w12089, "floridaplaces.js:280 function"},
{(const void*)w12145, "florida.js:16 glades"},
{(const void*)w12179, "florida.js:81 function"},
{(const void*)w12207, "moonlock.js:20 lockAt"},
{(const void*)w12212, "moonlock.js:28 fresh2"},
{(const void*)w12306, "moontown.js:16 function"},
{(const void*)w12405, "mooncity.js:15 ground"},
{(const void*)w12572, "moonstation.js:70 room"},
{(const void*)w12578, "moonstation.js:72 function"},
{(const void*)w12679, "japankit.js:10 function"},
{(const void*)w12731, "japankit.js:91 matsu"},
{(const void*)w12777, "japantokyo.js:25 can3"},
{(const void*)w12793, "japantokyo.js:151 pair"},
{(const void*)w13028, "japanlittles.js:116 fireworks"},
{(const void*)w13198, "stamps.js:77 function"},
{(const void*)w13433, "sites.js:232 function"},
{(const void*)f13434, "sites.js:234 people9"},
{(const void*)w13516, "moon.js:19 share5"},
{(const void*)w13520, "moon.js:23 function"},
{(const void*)w13569, "moon.js:74 function"},
{(const void*)w13681, "moon.js:157 o"},
{(const void*)w13750, "moon.js:201 paint"},
{(const void*)w13807, "form3.js:90 half"},
{(const void*)w13909, "lines.js:15 quad"},
{(const void*)w13911, "tokyo.js:4 sh"},
{(const void*)f14026, "scene.js:120 W8"},
{(const void*)w14181, "scene.js:284 at14"},
{(const void*)w14207, "scene.js:325 function"},
{(const void*)w14216, "scene.js:336 function"},
{(const void*)w14234, "sky.js:30 size"},
{(const void*)w14249, "sky.js:69 function"},
{(const void*)w14290, "skin.js:6 function"},
{(const void*)w14450, "traffic.js:288 first"},
{(const void*)w14471, "traffic.js:316 function"},
{(const void*)w14477, "traffic.js:325 nose"},
{(const void*)w14540, "traffic.js:460 nose"},
{(const void*)w14645, "traffic.js:632 regolith"},
{(const void*)w14661, "traffic.js:653 first"},
{(const void*)w14663, "traffic.js:653 function"},
{(const void*)w14755, "eight.js:572 draw"},
{(const void*)f14778, "young.js:8 tan"},
{(const void*)w14838, "young.js:384 rear"},
{(const void*)w14882, "young.js:755 dash"},
{(const void*)w14911, "street.js:181 front"},
{(const void*)f14923, "street.js:292 g"},
{(const void*)w14933, "street.js:367 draw"},
{(const void*)w14942, "street.js:464 dash"},
{(const void*)f15044, "cars3.js:19 c2"},
{(const void*)w15113, "cars2.js:177 function"},
{(const void*)w15212, "hoods.js:72 draw"},
{(const void*)w15263, "out.js:17 function"},
{(const void*)f15303, "out.js:62 ring6"},
{(const void*)w15486, "others.js:21 step"},
{(const void*)w15513, "fall.js:8 constructor"},
{(const void*)w15516, "fall.js:14 function"},
{(const void*)w15606, "view.js:75 function"},
{(const void*)w15608, "view.js:79 function"},
{(const void*)f15636, "view.js:141 of3"},
{(const void*)w15824, "cab.js:61 function"},
{(const void*)w15834, "cab.js:74 function"},
{(const void*)w15849, "glass.js:21 function"},
{(const void*)w15892, "scene.js:124 hand"},
{(const void*)w15970, "scene.js:359 marshal"},
{(const void*)w16002, "scene.js:512 wants"},
{(const void*)w16064, "crash.js:9 hex11"},
{(const void*)w16066, "crash.js:12 constructor"},
{(const void*)w16082, "crash.js:68 look"},
{(const void*)f16092, "crash.js:95 sh3"},
{(const void*)w16208, "order.js:15 function"},
{(const void*)w16233, "profile.js:20 paste"},
{(const void*)w16364, "crowd.js:234 cue"},
{(const void*)w16396, "crowd.js:278 function"},
{(const void*)w16400, "crowd.js:287 fade"},
{(const void*)w16405, "crowd.js:293 beds"},
{(const void*)w16430, "surroundlife.js:25 function"},
{(const void*)w16543, "surroundlife.js:144 function"},
{(const void*)w16549, "surroundlife.js:151 function"},
{(const void*)w16551, "surroundlife.js:153 function"},
{(const void*)w16623, "surroundlife.js:210 function"},
{(const void*)w16651, "surround.js:47 function"},
{(const void*)w16756, "surround.js:160 function"},
{(const void*)f17283, "venue.js:156 Y"},
{(const void*)w17330, "echo.js:8 deep3"},
{(const void*)w17500, "pad.js:41 function"},
{(const void*)w17537, "builder.js:10 eveningsOf"},
{(const void*)w17560, "story.js:61 tease"},
{(const void*)w17807, "story.js:505 open8"},
{(const void*)f17908, "career.js:240 mid5"},
{(const void*)w17940, "career.js:300 function"},
{(const void*)w18022, "career.js:489 b"},
{(const void*)w18047, "career.js:496 function"},
{(const void*)w18056, "career.js:499 ok"},
{(const void*)w18105, "career.js:555 function"},
{(const void*)w18122, "career.js:568 spanner"},
{(const void*)w18162, "career.js:613 function"},
{(const void*)w18180, "career.js:635 winter"},
{(const void*)w18529, "shoprudy.js:73 function"},
{(const void*)w18557, "shopcar.js:40 function"},
{(const void*)w18560, "shopcar.js:55 sparks2"},
{(const void*)w18642, "shopollie.js:1 weeks"},
{(const void*)w18758, "shopollie.js:177 function"},
{(const void*)w18794, "shopollie.js:185 at"},
{(const void*)w18875, "shopdrive.js:63 function"},
{(const void*)w18882, "shopdrive.js:66 function"},
{(const void*)w19001, "shophome.js:136 function"},
{(const void*)w19033, "shopshed.js:5 rng6"},
{(const void*)w19060, "shopshed.js:55 plan"},
{(const void*)w19129, "shopshed.js:116 play"},
{(const void*)w19222, "shoplife.js:23 function"},
{(const void*)w19242, "shoplife.js:30 function"},
{(const void*)w19257, "shoplife.js:35 at"},
{(const void*)w19345, "shopvoice.js:53 choose"},
{(const void*)w19348, "shopvoice.js:60 function"},
{(const void*)f19469, "shop.js:84 low9"},
{(const void*)w19492, "shop.js:106 function"},
{(const void*)w19494, "shop.js:107 function"},
{(const void*)w19518, "shopview.js:18 hold"},
{(const void*)f19558, "shopdeal.js:16 has9"},
{(const void*)w19585, "shopdeal.js:55 function"},
{(const void*)w19593, "shopdeal.js:60 function"},
{(const void*)w19616, "shopbig.js:8 function"},
{(const void*)w19679, "firstplaces.js:12 function"},
{(const void*)w19783, "firstevening.js:32 function"},
{(const void*)w19837, "firstevening.js:147 calendar"},
{(const void*)w19882, "firstevening.js:186 function"},
{(const void*)f19887, "firstevening.js:190 at14"},
{(const void*)w19905, "tin.js:44 begin"},
{(const void*)w19967, "lastweek.js:48 cross"},
{(const void*)w20022, "weekcard.js:52 function"},
{(const void*)w20043, "weekcard.js:84 function"},
{(const void*)w20053, "weekcard.js:94 back"},
{(const void*)w20058, "weekcard.js:95 function"},
{(const void*)w20107, "weekcard.js:128 back"},
{(const void*)w20286, "storyart.js:66 under10"},
{(const void*)w20298, "storyart.js:76 live"},
{(const void*)w20368, "storyart.js:115 function"},
{(const void*)w20396, "storyart.js:128 back"},
{(const void*)w20433, "storyart.js:142 live"},
{(const void*)w20527, "storyart.js:194 function"},
{(const void*)w20541, "storyart.js:198 bertnear"},
{(const void*)w20564, "storyart.js:206 live"},
{(const void*)w20651, "storyart.js:252 choose"},
{(const void*)w20679, "storyview.js:46 function"},
{(const void*)w20682, "storyview.js:54 all"},
{(const void*)w20700, "careerview.js:13 perGal"},
{(const void*)w20754, "careerview.js:124 done"},
{(const void*)w20875, "careerview.js:252 function"},
{(const void*)w20887, "careerview.js:259 function"},
{(const void*)w20904, "storyvoice.js:21 once"},
{(const void*)w21325, "main.js:500 function"},
{(const void*)w21344, "main.js:506 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
