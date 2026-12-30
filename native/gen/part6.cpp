#include "game.hpp"
// function 9167
Value w28(const Call& c) { (void)c;   const Value side7_7194 = c.fn->held_()[0]; const Value X_7193 = c.fn->held_()[1];  Value q2_7195 = c[0]; 
return Value((equal(get(q2_7195, NM(84), SITE(177)), side7_7194) && (std::fabs((num(get(q2_7195, NM(83), SITE(178))) - num(X_7193))) < 7.0)));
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
// l 10524
Value f146(double u_8041, double v_8042, Value a2_8033, Value w_8035, Value b_8034, double e_8039, Value w1_8038, Value h4_8036) { 
return listed({listed({add(a2_8033, Value((num(w_8035) * u_8041))), b_8034}), listed({({ Value t1354 = add(a2_8033, Value(e_8039)); add(t1354, Value((num(w1_8038) * u_8041))); }), add(b_8034, h4_8036)}), listed({({ Value t1355 = add(a2_8033, Value(e_8039)); add(t1355, Value((num(w1_8038) * v_8042))); }), add(b_8034, h4_8036)}), listed({add(a2_8033, Value((num(w_8035) * v_8042))), b_8034})});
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
// pool4 20565
Value f491(double px3_10435, double py2_10436, double rx_10437, double ry_10438, Value col_10439, double A3_10440, Value c2_10425) { Globals& G = *now_; 
if ((A3_10440 < 0.01)) {
return undefined;
}
(void)({ const Value t6184 = c2_10425; invoke(t6184, NM(31), SITE(4105), nullptr, uint32_t(0)); });
(void)({ const Value t6185 = c2_10425; ({ const Value t6186[] = {Value(px3_10435), Value(py2_10436)}; invoke(t6185, NM(180), SITE(4106), t6186, uint32_t(2)); }); });
(void)({ const Value t6187 = c2_10425; ({ const Value t6188[] = {Value(1.0), Value((ry_10438 / rx_10437))}; invoke(t6187, NM(155), SITE(4107), t6188, uint32_t(2)); }); });
Value g_10441 = ({ const Value t6189 = c2_10425; ({ const Value t6190[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_10437)}; invoke(t6189, NM(42), SITE(4108), t6190, uint32_t(6)); }); });
(void)({ const Value t6191 = g_10441; ({ const Value t6192[] = {Value(0.0), ({ const Value t6193[] = {col_10439, Value(A3_10440)}; call(G.rgba_735, undefined, t6193, uint32_t(2)); })}; invoke(t6191, NM(43), SITE(4109), t6192, uint32_t(2)); }); });
(void)({ const Value t6194 = g_10441; ({ const Value t6195[] = {Value(0.45), ({ const Value t6196[] = {col_10439, Value((A3_10440 * 0.42))}; call(G.rgba_735, undefined, t6196, uint32_t(2)); })}; invoke(t6194, NM(43), SITE(4110), t6195, uint32_t(2)); }); });
(void)({ const Value t6197 = g_10441; ({ const Value t6198[] = {Value(1.0), ({ const Value t6199[] = {col_10439, Value(0.0)}; call(G.rgba_735, undefined, t6199, uint32_t(2)); })}; invoke(t6197, NM(43), SITE(4111), t6198, uint32_t(2)); }); });
(void)({ const Value t6200 = g_10441; set(c2_10425, NM(25), t6200, SITE(4112)); t6200; });
(void)({ const Value t6201 = c2_10425; ({ const Value t6202[] = {Value((-rx_10437)), Value((-rx_10437)), Value((rx_10437 * 2.0)), Value((rx_10437 * 2.0))}; invoke(t6201, NM(44), SITE(4113), t6202, uint32_t(4)); }); });
(void)({ const Value t6203 = c2_10425; invoke(t6203, NM(38), SITE(4114), nullptr, uint32_t(0)); });
return undefined;
}
// hose 25712
Value w589(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value c2_10973 = c.fn->held_()[3]; const Value w_10974 = c.fn->held_()[4]; const Value time_10983 = c.fn->held_()[5]; const Value line8_10977 = c.fn->held_()[6];   
(void)({ Value t7902 = listed({listed({Value((num(x_10984) - 0.4)), Value(0.02)}), listed({Value((num(x_10984) - 0.2)), Value((num(y_10985) - 0.4))}), listed({x_10984, y_10985}), listed({add(x_10984, Value(0.1)), add(y_10985, Value(0.04))})}); f556(t7902, 0.035, ({ const Value t7901[] = {TX(373)}; call(tint4_10976, undefined, t7901, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t7904 = ({ const Value t7903[] = {TX(347)}; call(tint4_10976, undefined, t7903, uint32_t(1)); }); set(c2_10973, NM(158), t7904, SITE(5330)); t7904; });
(void)({ const Value t7906 = ({ const Value t7905[] = {Value(0.02), Value((0.9 * num(w_10974)))}; call(G.max2_847, undefined, t7905, uint32_t(2)); }); set(c2_10973, NM(162), t7906, SITE(5331)); t7906; });
(void)({ const Value t7907 = c2_10973; invoke(t7907, NM(159), SITE(5332), nullptr, uint32_t(0)); });
{ double i_11019 = 0.0;
for (; (i_11019 < 6.0); (i_11019 = (i_11019 + 1.0))) {
{
Value u_11020 = f58(time_10983, 2.2, i_11019, Value(6.0), undefined); Value X_11021 = ({ Value t7909 = add(x_10984, Value(0.12)); add(t7909, Value((num(u_11020) * 1.3))); }); double Y_11022 = ({ Value t7911 = ({ Value t7910 = add(y_10985, Value(0.05)); add(t7910, Value((num(u_11020) * 0.25))); }); (num(t7911) - ((num(u_11020) * num(u_11020)) * 0.8)); });
(void)({ const Value t7912 = c2_10973; ({ const Value t7913[] = {X_11021, Value(Y_11022)}; invoke(t7912, NM(166), SITE(5333), t7913, uint32_t(2)); }); });
(void)({ const Value t7914 = c2_10973; ({ const Value t7915[] = {add(X_11021, Value(0.1)), Value((Y_11022 - 0.02))}; invoke(t7914, NM(165), SITE(5334), t7915, uint32_t(2)); }); });
}
} }
(void)({ const Value t7916 = c2_10973; invoke(t7916, NM(163), SITE(5335), nullptr, uint32_t(0)); });
return undefined;
}
// rod 25782
Value w608(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ Value t7978 = listed({listed({Value((num(x_10984) - 0.3)), Value((num(y_10985) - 0.3))}), listed({add(x_10984, Value(0.5)), add(y_10985, Value(1.2))})}); f556(t7978, 0.018, ({ const Value t7977[] = {TX(392)}; call(tint4_10976, undefined, t7977, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// handfan 25785
Value w609(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value it_10986 = c.fn->held_()[3];   
(void)({ const Value t7979[] = {listed({listed({x_10984, y_10985}), listed({add(x_10984, Value(0.2)), add(y_10985, Value(0.14))}), listed({add(x_10984, Value(0.06)), add(y_10985, Value(0.24))}), listed({Value((num(x_10984) - 0.06)), add(y_10985, Value(0.2))})}), it_10986}; call(area5_10979, undefined, t7979, uint32_t(2)); });
return undefined;
}
// tray 25825
Value w621(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
(void)({ double t8025 = (num(x_10984) - 0.1); Value t8026 = add(y_10985, Value(0.03)); f555(Value(t8025), t8026, 0.4, 0.03, ({ const Value t8024[] = {TX(81)}; call(tint4_10976, undefined, t8024, uint32_t(1)); }), undefined, area5_10979); });
for (Walk t8027(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t8027.next();) { Value a2_11033 = t8027.now();
(void)({ Value t8029 = add(x_10984, a2_11033); Value t8030 = add(y_10985, Value(0.06)); f555(t8029, t8030, 0.06, 0.1, ({ const Value t8028[] = {TX(404)}; call(tint4_10976, undefined, t8028, uint32_t(1)); }), Value(false), area5_10979); });
}
return undefined;
}
// function 26658
Value w675(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_11329 = c.fn->held_()[1]; const Value Y_11330 = c.fn->held_()[2]; const Value a2_11331 = c.fn->held_()[3]; const Value b_11332 = c.fn->held_()[4]; const Value pale2_11093 = c.fn->held_()[5]; const bool near13_11081 = truthy(c.fn->held_()[6]);   
(void)({ const Value t9098 = c2_11065->v; invoke(t9098, NM(159), SITE(5884), nullptr, uint32_t(0)); });
(void)({ const Value t9099 = c2_11065->v; ({ const Value t9100[] = {X_11329, Y_11330, a2_11331, b_11332, Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9099, NM(160), SITE(5885), t9100, uint32_t(7)); }); });
(void)({ Value t9103 = c2_11065->v; ({ const Value t9102 = ({ const Value t9101[] = {pale2_11093, TX(493), Value(0.6)}; call(G.blend3_880, undefined, t9101, uint32_t(3)); }); set(t9103, NM(25), t9102, SITE(5886)); t9102; }); });
(void)({ const Value t9104 = c2_11065->v; invoke(t9104, NM(161), SITE(5887), nullptr, uint32_t(0)); });
if (near13_11081) {
{
(void)({ const Value t9105 = c2_11065->v; invoke(t9105, NM(159), SITE(5888), nullptr, uint32_t(0)); });
(void)({ const Value t9106 = c2_11065->v; ({ const Value t9107[] = {Value((num(X_11329) - 0.03)), Value((num(Y_11330) - (num(b_11332) * 0.8)))}; invoke(t9106, NM(166), SITE(5889), t9107, uint32_t(2)); }); });
(void)({ const Value t9108 = c2_11065->v; ({ const Value t9109[] = {Value((num(X_11329) - 0.03)), Value((num(Y_11330) - (num(b_11332) * 1.35)))}; invoke(t9108, NM(165), SITE(5890), t9109, uint32_t(2)); }); });
(void)({ const Value t9110 = c2_11065->v; ({ const Value t9111[] = {add(X_11329, Value(0.05)), Value((num(Y_11330) - (num(b_11332) * 0.8)))}; invoke(t9110, NM(166), SITE(5891), t9111, uint32_t(2)); }); });
(void)({ const Value t9112 = c2_11065->v; ({ const Value t9113[] = {add(X_11329, Value(0.055)), Value((num(Y_11330) - (num(b_11332) * 1.3)))}; invoke(t9112, NM(165), SITE(5892), t9113, uint32_t(2)); }); });
(void)({ Value t9115 = c2_11065->v; ({ const Value t9114 = get(c2_11065->v, NM(25), SITE(5893)); set(t9115, NM(158), t9114, SITE(5894)); t9114; }); });
(void)({ const double t9116 = 0.028; set(c2_11065->v, NM(162), Value(t9116), SITE(5895)); t9116; });
(void)({ const Value t9117 = c2_11065->v; invoke(t9117, NM(163), SITE(5896), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hump2 26680
Value f677(Value q2_11071, Box* c2_11065) { 
if ((!truthy(get(q2_11071, NM(62), SITE(5899))) && !truthy(get(q2_11071, NM(795), SITE(5900))))) {
return undefined;
}
(void)({ const Value t9118 = c2_11065->v; invoke(t9118, NM(159), SITE(5901), nullptr, uint32_t(0)); });
if (truthy(get(q2_11071, NM(62), SITE(5902)))) {
{
(void)({ const Value t9119 = c2_11065->v; ({ const Value t9120[] = {Value(0.16), Value(0.94)}; invoke(t9119, NM(166), SITE(5903), t9120, uint32_t(2)); }); });
(void)({ const Value t9121 = c2_11065->v; ({ const Value t9122[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t9121, NM(212), SITE(5904), t9122, uint32_t(4)); }); });
(void)({ const Value t9123 = c2_11065->v; ({ const Value t9124[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t9123, NM(212), SITE(5905), t9124, uint32_t(4)); }); });
(void)({ const Value t9125 = c2_11065->v; invoke(t9125, NM(164), SITE(5906), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11071, NM(795), SITE(5907)))) {
{
(void)({ const Value t9126 = c2_11065->v; ({ const Value t9127[] = {Value(0.4), Value(0.62)}; invoke(t9126, NM(166), SITE(5908), t9127, uint32_t(2)); }); });
(void)({ const Value t9128 = c2_11065->v; ({ const Value t9129[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t9128, NM(212), SITE(5909), t9129, uint32_t(4)); }); });
(void)({ const Value t9130 = c2_11065->v; invoke(t9130, NM(164), SITE(5910), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bird 28956
Value f741(Value c2_11942, Value x_11943, Value y_11944, Value r_11945, Value f3_11946, Value up6_11947, Value bank7_11948, Value kind3_11949, Value way3_11950, Value neck_11951) { if (missing(up6_11947)) up6_11947 = Value(1.0); if (missing(bank7_11948)) bank7_11948 = Value(0.0); if (missing(kind3_11949)) kind3_11949 = Value(0.0); if (missing(way3_11950)) way3_11950 = Value(0.0); if (missing(neck_11951)) neck_11951 = Value(0.42); 
if (truthy(({ const Value t11721 = way3_11950; !truthy(t11721) ? t11721 : Value(less(r_11945, Value(1.6), 1)); }))) {
{
double q2_11954 = std::fabs(num(way3_11950)); double g_11955 = Jsign(num(way3_11950)); double d_11956 = ((g_11955 * num(r_11945)) * (0.35 + (0.65 * q2_11954))); double a3_11957 = (({ double t11722 = ((std::sin(num(f3_11946)) * 0.8) * num(up6_11947)); (t11722 - (0.26 * (1.0 - num(up6_11947)))); }) * num(r_11945)); double t2_11958 = ((num(bank7_11948) * num(r_11945)) * 0.3); double open11_11959 = (num(r_11945) * (0.95 - (0.75 * q2_11954))); double root_11960 = (num(r_11945) * 0.17); double bow4_11961 = ((-num(r_11945)) * 0.16);
for (Walk t11723(listed({Value((-1.0)), Value(1.0)})); t11723.next();) { Value e_11965 = t11723.now();
{
double k2_11966 = (less(e_11965, Value(0.0), 1) ? 0.86 : 1.0); double tx_11967 = ({ double t11725 = ({ Value t11724 = add(x_11943, Value((num(e_11965) * open11_11959))); (num(t11724) - (((g_11955 * num(r_11945)) * 0.3) * q2_11954)); }); (t11725 + (less(e_11965, Value(0.0), 1) ? (((g_11955 * num(r_11945)) * 0.26) * q2_11954) : 0.0)); }); Value ty_11968 = ({ Value t11726 = add(y_11944, Value((a3_11957 * k2_11966))); add(t11726, Value((num(e_11965) * (-t2_11958)))); });
(void)({ const Value t11727 = c2_11942; ({ const Value t11728[] = {add(x_11943, Value(((g_11955 * root_11960) * 1.2))), y_11944}; invoke(t11727, NM(166), SITE(7535), t11728, uint32_t(2)); }); });
(void)({ const Value t11729 = c2_11942; ({ const Value t11730[] = {Value(({ double t11731 = (num(add(add(x_11943, Value((g_11955 * root_11960))), Value(tx_11967))) / 2.0); (t11731 + ((g_11955 * num(r_11945)) * 0.1)); })), Value(((num(add(y_11944, ty_11968)) / 2.0) + bow4_11961)), Value(tx_11967), ty_11968}; invoke(t11729, NM(212), SITE(7536), t11730, uint32_t(4)); }); });
if (less(r_11945, Value(3.0), 1)) {
(void)({ const Value t11732 = c2_11942; ({ const Value t11733[] = {Value(({ double t11734 = (((num(x_11943) - (g_11955 * root_11960)) + tx_11967) / 2.0); (t11734 - ((g_11955 * num(r_11945)) * 0.04)); })), Value(((num(add(y_11944, ty_11968)) / 2.0) + (bow4_11961 * 0.3))), Value((num(x_11943) - ((g_11955 * root_11960) * 1.3))), y_11944}; invoke(t11732, NM(212), SITE(7537), t11733, uint32_t(4)); }); });
}
}
}
double n3_11962 = (d_11956 * num(neck_11951)); double l_11963 = (d_11956 * 0.5); double k_11964 = (num(r_11945) * 0.1);
(void)({ const Value t11735 = c2_11942; ({ const Value t11736[] = {Value((num(x_11943) - l_11963)), add(y_11944, Value((num(r_11945) * 0.04)))}; invoke(t11735, NM(166), SITE(7538), t11736, uint32_t(2)); }); });
(void)({ const Value t11737 = c2_11942; ({ const Value t11738[] = {x_11943, Value((num(y_11944) - (k_11964 * 0.6))), add(x_11943, Value(n3_11962)), Value((num(y_11944) - (num(r_11945) * 0.05)))}; invoke(t11737, NM(212), SITE(7539), t11738, uint32_t(4)); }); });
if (less(r_11945, Value(3.0), 1)) {
(void)({ const Value t11739 = c2_11942; ({ const Value t11740[] = {add(x_11943, Value((d_11956 * 0.05))), add(y_11944, Value((k_11964 * 1.5))), Value((num(x_11943) - l_11963)), add(y_11944, Value((num(r_11945) * 0.04)))}; invoke(t11739, NM(212), SITE(7540), t11740, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_11952 = ({ double t11742 = (((std::sin(num(f3_11946)) * num(r_11945)) * 0.6) * num(up6_11947)); (t11742 - ({ double t11741 = (num(r_11945) * (equal(kind3_11949, Value(2.0)) ? 0.16 : 0.22)); (t11741 * (1.0 - num(up6_11947))); })); }); double t_11953 = ((num(bank7_11948) * num(r_11945)) * 0.3);
(void)({ const Value t11743 = c2_11942; ({ const Value t11744[] = {Value((num(x_11943) - num(r_11945))), add(add(y_11944, Value(a2_11952)), Value(t_11953))}; invoke(t11743, NM(166), SITE(7541), t11744, uint32_t(2)); }); });
(void)({ const Value t11745 = c2_11942; ({ const Value t11746[] = {Value((num(x_11943) - (num(r_11945) * 0.45))), Value((({ double t11747 = (num(y_11944) - (num(r_11945) * 0.3)); (t11747 - (truthy(up6_11947) ? ((std::sin(num(f3_11946)) * num(r_11945)) * 0.12) : 0.0)); }) + (t_11953 * 0.4))), x_11943, y_11944}; invoke(t11745, NM(212), SITE(7542), t11746, uint32_t(4)); }); });
(void)({ const Value t11748 = c2_11942; ({ const Value t11749[] = {add(x_11943, Value((num(r_11945) * 0.45))), Value((({ double t11750 = (num(y_11944) - (num(r_11945) * 0.3)); (t11750 - (truthy(up6_11947) ? ((std::sin(num(f3_11946)) * num(r_11945)) * 0.12) : 0.0)); }) - (t_11953 * 0.4))), add(x_11943, r_11945), Value((num(add(y_11944, Value(a2_11952))) - t_11953))}; invoke(t11748, NM(212), SITE(7543), t11749, uint32_t(4)); }); });
if ((equal(kind3_11949, Value(2.0)) && less(r_11945, Value(4.0), 1))) {
{
(void)({ const Value t11751 = c2_11942; ({ const Value t11752[] = {x_11943, Value((num(y_11944) - (num(r_11945) * 0.05)))}; invoke(t11751, NM(166), SITE(7544), t11752, uint32_t(2)); }); });
(void)({ const Value t11753 = c2_11942; ({ const Value t11754[] = {add(x_11943, Value((num(r_11945) * 0.02))), add(y_11944, Value((num(r_11945) * 0.2)))}; invoke(t11753, NM(165), SITE(7545), t11754, uint32_t(2)); }); });
(void)({ const Value t11755 = c2_11942; ({ const Value t11756[] = {Value((num(x_11943) - num(r_11945))), add(add(y_11944, Value(a2_11952)), Value(t_11953))}; invoke(t11755, NM(166), SITE(7546), t11756, uint32_t(2)); }); });
(void)({ const Value t11757 = c2_11942; ({ const Value t11758[] = {Value((num(x_11943) - (num(r_11945) * 1.08))), Value(({ Value t11759 = add(add(y_11944, Value(a2_11952)), Value(t_11953)); (num(t11759) - (num(r_11945) * 0.1)); }))}; invoke(t11757, NM(165), SITE(7547), t11758, uint32_t(2)); }); });
(void)({ const Value t11760 = c2_11942; ({ const Value t11761[] = {add(x_11943, r_11945), Value((num(add(y_11944, Value(a2_11952))) - t_11953))}; invoke(t11760, NM(166), SITE(7548), t11761, uint32_t(2)); }); });
(void)({ const Value t11762 = c2_11942; ({ const Value t11763[] = {add(x_11943, Value((num(r_11945) * 1.08))), Value(({ double t11764 = (num(add(y_11944, Value(a2_11952))) - t_11953); (t11764 - (num(r_11945) * 0.1)); }))}; invoke(t11762, NM(165), SITE(7549), t11763, uint32_t(2)); }); });
}
}
return undefined;
}
Value w741(const Call& c) { (void)c;  return Value(f741(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// run9 30893
Value f847(Value z_12605, double al_12606, double w_12607, Value c2_12565, double n3_12578, Value XS_12577, Value css12_12567, Value mark_12584, Value PX_12570, Value PY_12571, Value world_12566) { 
(void)({ const Value t13233 = c2_12565; invoke(t13233, NM(159), SITE(8511), nullptr, uint32_t(0)); });
{ double q2_12608 = 0.0;
for (; (q2_12608 <= n3_12578); (q2_12608 = (q2_12608 + 1.0))) {
{
Value X_12609 = element(XS_12577, q2_12608);
(void)({ const Value t13235 = c2_12565; const Value t13236 = element(t13235, (truthy(q2_12608) ? TX(102) : TX(103))); ({ Arr* t13237 = array(1); spread(t13237, f842(X_12609, ({ const Value t13238[] = {X_12609}; call(z_12605, undefined, t13238, uint32_t(1)); }), PX_12570, PY_12571, world_12566)); const Value t13237r = call(t13236, t13235, t13237->a, uint32_t(t13237->n)); keep(t13237); t13237r; }); });
}
} }
(void)({ const Value t13240 = ({ const Value t13239[] = {mark_12584, Value(al_12606)}; call(css12_12567, undefined, t13239, uint32_t(2)); }); set(c2_12565, NM(158), t13240, SITE(8512)); t13240; });
(void)({ const double t13241 = w_12607; set(c2_12565, NM(162), Value(t13241), SITE(8513)); t13241; });
(void)({ const Value t13242 = c2_12565; invoke(t13242, NM(163), SITE(8514), nullptr, uint32_t(0)); });
return undefined;
}
// h4 31968
Value f989(Value S37_13041) { 
return ({ const Value t15110 = S37_13041; ({ const Value t15111[] = {listed({TX(866)}), listed({TX(1009), TX(623)}), listed({TX(1010)}), listed({TX(1011)}), listed({TX(866), TX(1012)})}; invoke(t15110, NM(917), SITE(9631), t15111, uint32_t(5)); }); });
}
// function 32115
static Sleeper g1014(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13096 = c[0]; 
Value l_13097 = ({ const Value t15410[] = {S37_13096, listed({TX(718), TX(886), TX(672)}), Value(3.0)}; call(G.group_1107, undefined, t15410, uint32_t(3)); });
(void)(co_await Each{({ const Value t15411 = S37_13096; ({ Arr* t15412 = array(1); spread(t15412, ({ const Value t15413 = l_13097; ({ const Value t15414[] = {Value(function(w1015, "", 2, {S37_13096}, 2))}; invoke(t15413, NM(16), SITE(9849), t15414, uint32_t(1)); }); })); const Value t15412r = invoke(t15411, NM(270), SITE(9850), t15412->a, uint32_t(t15412->n)); keep(t15412); t15412r; }); })});
(void)({ const double t15415 = (-1.0); set(element(l_13097, 0.0), NM(114), Value(t15415), SITE(9851)); t15415; });
(void)({ const double t15416 = 1.0; set(element(l_13097, 1.0), NM(114), Value(t15416), SITE(9852)); t15416; });
{ double r_13100 = 0.0;
for (; (r_13100 < 4.0); (r_13100 = (r_13100 + 1.0))) {
{
Value s2_13101 = element(l_13097, Jmod(r_13100, 3.0));
(void)(co_await Each{({ const Value t15418 = S37_13096; ({ Arr* t15419 = array(1); spread(t15419, ({ const Value t15420 = l_13097; ({ const Value t15421[] = {Value(function(w1016, "", 1, {s2_13101, S37_13096}, 2))}; invoke(t15420, NM(16), SITE(9853), t15421, uint32_t(1)); }); })); const Value t15419r = invoke(t15418, NM(270), SITE(9854), t15419->a, uint32_t(t15419->n)); keep(t15419); t15419r; }); })});
if (truthy(({ const Value t15422 = S37_13096; ({ const Value t15423[] = {Value(0.6)}; invoke(t15422, NM(221), SITE(9855), t15423, uint32_t(1)); }); }))) {
(void)({ const Value t15424 = S37_13096; ({ const Value t15425[] = {({ const Value t15426 = S37_13096; ({ const Value t15427[] = {TX(933), TX(1034)}; invoke(t15426, NM(917), SITE(9856), t15427, uint32_t(2)); }); }), Value((-18.0)), element(l_13097, Jmod((r_13100 + 1.0), 3.0))}; invoke(t15424, NM(900), SITE(9857), t15425, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t15428 = S37_13096; ({ const Value t15429[] = {TX(965), Value((-16.0)), element(l_13097, 1.0)}; invoke(t15428, NM(900), SITE(9858), t15429, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15430 = S37_13096; ({ Arr* t15431 = array(1); spread(t15431, ({ const Value t15432 = l_13097; ({ const Value t15433[] = {Value(function(w1017, "", 1, {}, 2))}; invoke(t15432, NM(16), SITE(9859), t15433, uint32_t(1)); }); })); const Value t15431r = invoke(t15430, NM(270), SITE(9860), t15431->a, uint32_t(t15431->n)); keep(t15431); t15431r; }); })});
(void)(co_await Each{({ const Value t15434 = S37_13096; ({ Arr* t15435 = array(1); spread(t15435, ({ const Value t15436 = l_13097; ({ const Value t15437[] = {Value(function(w1018, "", 1, {}, 2))}; invoke(t15436, NM(16), SITE(9861), t15437, uint32_t(1)); }); })); const Value t15435r = invoke(t15434, NM(270), SITE(9862), t15435->a, uint32_t(t15435->n)); keep(t15435); t15435r; }); })});
co_return undefined;
}
Value w1014(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1014(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32175
Value w1028(const Call& c) { (void)c;   const Value S37_13117 = c.fn->held_()[0];  Value c2_13125 = c[0]; 
return Value(({ const double t15562 = (truthy(({ const Value t15560 = S37_13117; ({ const Value t15561[] = {Value(0.7)}; invoke(t15560, NM(221), SITE(9949), t15561, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_13125, NM(758), Value(t15562), SITE(9950)); t15562; }));
}
// function 33059
Value w1155(const Call& c) { (void)c;     Value a2_13414 = c[0]; 
return Value(({ const double t17702 = 0.0; set(a2_13414, NM(659), Value(t17702), SITE(11362)); t17702; }));
}
// function 33396
static Sleeper g1183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13477 = c[0]; 
Value v_13478 = (co_await Each{({ const Value t18229 = S37_13477; ({ const Value t18230[] = {made(SHAPE(241), {TX(932), Value((num(({ const Value t18231[] = {S37_13477}; call(G.door_1109, undefined, t18231, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t18229, NM(928), SITE(11737), t18230, uint32_t(1)); }); })});
if (!truthy(v_13478)) {
co_return undefined;
}
Value l_13479 = listed({({ const Value t18232 = v_13478; ({ const Value t18233[] = {TX(912)}; invoke(t18232, NM(922), SITE(11738), t18233, uint32_t(1)); }); }), ({ const Value t18234 = v_13478; ({ const Value t18235[] = {TX(912), Value(0.7)}; invoke(t18234, NM(922), SITE(11739), t18235, uint32_t(2)); }); })});
(void)({ const Value t18236 = l_13479; ({ const Value t18237[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18236, NM(21), SITE(11740), t18237, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18238 = S37_13477; ({ const Value t18239[] = {({ const Value t18240 = element(l_13479, 0.0); ({ const Value t18241[] = {add(get(v_13478, NM(359), SITE(11741)), Value(1.0)), get(v_13478, NM(84), SITE(11742)), made(SHAPE(191), {Value(true)})}; invoke(t18240, NM(916), SITE(11743), t18241, uint32_t(3)); }); }), ({ const Value t18242 = element(l_13479, 1.0); ({ const Value t18243[] = {Value((num(get(v_13478, NM(533), SITE(11744))) - 1.0)), get(v_13478, NM(84), SITE(11745)), made(SHAPE(191), {Value(true)})}; invoke(t18242, NM(916), SITE(11746), t18243, uint32_t(3)); }); })}; invoke(t18238, NM(270), SITE(11747), t18239, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18244 = S37_13477; ({ const Value t18245[] = {({ const Value t18246 = element(l_13479, 0.0); ({ const Value t18247[] = {TX(960), Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(960)})}; invoke(t18246, NM(920), SITE(11748), t18247, uint32_t(3)); }); }), ({ const Value t18248 = element(l_13479, 1.0); ({ const Value t18249[] = {TX(735), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t18248, NM(920), SITE(11749), t18249, uint32_t(3)); }); })}; invoke(t18244, NM(270), SITE(11750), t18245, uint32_t(2)); }); })});
(void)({ Value t18251 = element(l_13479, 0.0); ({ const Value t18250 = ({ 0.0; undefined; }); set(t18251, NM(57), t18250, SITE(11751)); t18250; }); });
Value s2_13480 = ({ const Value t18252 = S37_13477; ({ const Value t18253[] = {TX(912), TX(9)}; invoke(t18252, NM(918), SITE(11752), t18253, uint32_t(2)); }); });
(void)({ const Value t18254 = TX(151); set(s2_13480, NM(57), t18254, SITE(11753)); t18254; });
(void)(co_await Each{({ const Value t18255 = s2_13480; ({ const Value t18256[] = {add(get(v_13478, NM(359), SITE(11754)), Value(2.0)), get(v_13478, NM(84), SITE(11755))}; invoke(t18255, NM(916), SITE(11756), t18256, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18257 = S37_13477; ({ const Value t18258[] = {({ const Value t18259 = element(l_13479, 0.0); ({ const Value t18260[] = {TX(1111), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t18259, NM(920), SITE(11757), t18260, uint32_t(3)); }); }), ({ const Value t18261 = s2_13480; ({ const Value t18262[] = {TX(1111), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t18261, NM(920), SITE(11758), t18262, uint32_t(3)); }); })}; invoke(t18257, NM(270), SITE(11759), t18258, uint32_t(2)); }); })});
(void)({ const Value t18263 = TX(151); set(s2_13480, NM(57), t18263, SITE(11760)); t18263; });
(void)({ const Value t18264 = S37_13477; ({ const Value t18265[] = {({ const Value t18266 = s2_13480; ({ const Value t18267[] = {Value(1.0), made(SHAPE(181), {Value(2.0)})}; invoke(t18266, NM(922), SITE(11761), t18267, uint32_t(2)); }); })}; invoke(t18264, NM(317), SITE(11762), t18265, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18268 = S37_13477; ({ const Value t18269[] = {({ const Value t18270 = v_13478; ({ const Value t18271[] = {element(l_13479, 0.0)}; invoke(t18270, NM(929), SITE(11763), t18271, uint32_t(1)); }); }), ({ const Value t18272 = v_13478; ({ const Value t18273[] = {element(l_13479, 1.0), Value(0.6)}; invoke(t18272, NM(929), SITE(11764), t18273, uint32_t(2)); }); })}; invoke(t18268, NM(270), SITE(11765), t18269, uint32_t(2)); }); })});
(void)({ const Value t18274 = v_13478; invoke(t18274, NM(930), SITE(11766), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18275 = S37_13477; ({ const Value t18276[] = {Value(0.8)}; invoke(t18275, NM(854), SITE(11767), t18276, uint32_t(1)); }); })});
(void)({ const Value t18277 = v_13478; invoke(t18277, NM(953), SITE(11768), nullptr, uint32_t(0)); });
Value c2_13481 = (co_await Each{({ const Value t18278[] = {S37_13477, Value((num(({ const Value t18279[] = {S37_13477}; call(G.door_1109, undefined, t18279, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_6056, undefined, t18278, uint32_t(3)); })});
if (truthy(c2_13481)) {
{
Value p_13483 = ({ const Value t18280 = c2_13481; ({ const Value t18281[] = {({ const Value t18282 = S37_13477; invoke(t18282, NM(951), SITE(11769), nullptr, uint32_t(0)); })}; invoke(t18280, NM(922), SITE(11770), t18281, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18283 = p_13483; ({ const Value t18284[] = {add(get(c2_13481, NM(359), SITE(11771)), Value(1.2)), get(c2_13481, NM(84), SITE(11772))}; invoke(t18283, NM(916), SITE(11773), t18284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18285 = p_13483; ({ const Value t18286[] = {TX(960), Value(3.0), made(SHAPE(104), {TX(960)})}; invoke(t18285, NM(920), SITE(11774), t18286, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18287 = p_13483; ({ const Value t18288[] = {TX(792), Value(2.0)}; invoke(t18287, NM(920), SITE(11775), t18288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18289 = p_13483; ({ const Value t18290[] = {Value(9.0)}; invoke(t18289, NM(360), SITE(11776), t18290, uint32_t(1)); }); })});
(void)({ const Value t18291 = TX(623); set(p_13483, NM(57), t18291, SITE(11777)); t18291; });
(void)(co_await Each{({ const Value t18292 = p_13483; ({ const Value t18293[] = {TX(674), Value(7.0), made(SHAPE(104), {TX(623)})}; invoke(t18292, NM(920), SITE(11778), t18293, uint32_t(3)); }); })});
(void)({ const Value t18294 = ({ 0.0; undefined; }); set(p_13483, NM(57), t18294, SITE(11779)); t18294; });
(void)(co_await Each{({ const Value t18295 = c2_13481; ({ const Value t18296[] = {p_13483}; invoke(t18295, NM(929), SITE(11780), t18296, uint32_t(1)); }); })});
(void)({ const Value t18297 = c2_13481; invoke(t18297, NM(930), SITE(11781), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18298 = S37_13477; ({ const Value t18299[] = {Value(1.4)}; invoke(t18298, NM(854), SITE(11782), t18299, uint32_t(1)); }); })});
(void)({ const Value t18300 = c2_13481; invoke(t18300, NM(931), SITE(11783), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33557
Value w1206(const Call& c) { (void)c;   const Value g_13516 = c.fn->held_()[0];   
return Value(({ Value t18639 = get(g_13516, NM(111), SITE(12041)); equal(t18639, ({ 0.0; undefined; })); }));
}
// solids 36775
Value f1463(Value P14_14253, Value land_14254) { Globals& G = *now_; 
Value l_14255 = Value(array());
if (equal(get(P14_14253, NM(56), SITE(14980)), TX(41))) {
{
bool shade8_14263 = (!equal(get(land_14254, NM(49), SITE(14981)), TX(35)) && !equal(get(land_14254, NM(49), SITE(14982)), TX(42)));
for (Walk t23170(G.TABLES_1080); t23170.next();) { Value x_14265 = t23170.now();
{
(void)f1464(TX(663), x_14265, Value(G.TZ_1082), 0.6, 0.4, undefined, l_14255);
for (Walk t23171(listed({Value((-1.0)), Value(1.0)})); t23171.next();) { Value q2_14266 = t23171.now();
{
(void)({ Value t23172 = add(x_14265, Value((num(q2_14266) * 1.05))); f1464(TX(1332), t23172, Value(G.TZ_1082), 0.45, 0.3, undefined, l_14255); });
if (shade8_14263) {
{
(void)({ Value t23173 = add(x_14265, Value((num(q2_14266) * 1.75))); f1464(TX(1333), t23173, Value((G.TZ_1082 - 0.8)), 0.06, 0.06, undefined, l_14255); });
(void)({ Value t23174 = add(x_14265, Value((num(q2_14266) * 1.6))); f1464(TX(1333), t23174, Value((G.TZ_1082 + 0.9)), 0.06, 0.06, undefined, l_14255); });
}
}
}
}
}
}
for (Walk t23175(G.LAMPS3_1084); t23175.next();) { Value x_14267 = t23175.now();
(void)f1464(TX(1334), x_14267, Value(24.55), 0.1, 0.1, undefined, l_14255);
}
(void)f1464(TX(930), Value((G.BIN_1085 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_14255);
(void)({ double t23178 = (num(({ Value t23176 = get(G.WC_1083, NM(95), SITE(14983)); add(t23176, get(G.WC_1083, NM(96), SITE(14984))); })) / 2.0); Value t23179 = add(get(G.WC_1083, NM(108), SITE(14985)), Value(1.6)); f1464(TX(660), Value(t23178), t23179, ((({ Value t23177 = get(G.WC_1083, NM(96), SITE(14986)); (num(t23177) - num(get(G.WC_1083, NM(95), SITE(14987)))); }) / 2.0) + 0.1), 1.55, undefined, l_14255); });
(void)({ Value t23180 = add(get(G.WC_1083, NM(96), SITE(14988)), Value(0.35)); f1464(TX(1335), t23180, get(G.WC_1083, NM(108), SITE(14989)), 0.28, 0.22, undefined, l_14255); });
(void)f1464(TX(661), Value(G.BOARD_1086), Value(25.4), 1.0, 0.1, undefined, l_14255);
(void)f1464(TX(1336), Value(G.SCOPE_1087), Value(27.4), 0.15, 0.15, undefined, l_14255);
if (((equal(get(land_14254, NM(49), SITE(14990)), TX(35)) || equal(get(land_14254, NM(49), SITE(14991)), TX(42))) || equal(get(land_14254, NM(49), SITE(14992)), TX(33)))) {
{
(void)f1464(TX(1337), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_14255);
(void)f1464(TX(643), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_14255);
}
}

(void)({ const Value t23181 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t23182[] = {Value(function(w1466, "", 2, {P14_14253, l_14255}, 2))}; invoke(t23181, NM(21), SITE(14993), t23182, uint32_t(1)); }); });
}
} else {
{
{ double q2_14272 = (-2.0);
for (; (q2_14272 < 3.0); (q2_14272 = (q2_14272 + 1.0))) {
(void)f1464(TX(204), Value((q2_14272 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_14255);
} }
Value S37_14271 = ({ const Value t23184 = get(land_14254, NM(522), SITE(14994)); truthy(t23184) ? t23184 : Value(object()); });
if (!truthy(get(S37_14271, NM(276), SITE(14995)))) {
for (Walk t23185(({ const Value t23186 = get(S37_14271, NM(879), SITE(14996)); truthy(t23186) ? t23186 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t23185.next();) { Value x_14273 = t23185.now();
(void)f1464(TX(1333), Value(({ double t23187 = (num(x_14273) * 0.99); (t23187 + (equal(x_14273, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_14255);
}
}
for (Walk t23188((equal(get(land_14254, NM(49), SITE(14998)), TX(55)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_14254, NM(49), SITE(14997)), TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t23188.next();) { Value x_14274 = t23188.now();
(void)f1464(TX(1333), x_14274, Value(14.3), 0.3, 0.2, undefined, l_14255);
}
}
}
return l_14255;
}
// function 41036
Value w1544(const Call& c) { (void)c;     Value f3_14901 = c[0]; 
return Value(equal(get(f3_14901, NM(56), SITE(16193)), TX(1353)));
}
// laced 45212
Value f1665(Value sp_15764, Value m3_15765, double l_15766, Value blur3_15767, Value ctx_15556, Value tone3_15574, Value base10_15584, Value o_15561, Value roll4_15583, Value dir_15565) { Globals& G = *now_; 
double q2_15768 = (num(get(sp_15764, NM(1068), SITE(17673))) - 0.03);
(void)({ const Value t26670 = base10_15584; set(ctx_15556, NM(45), t26670, SITE(17674)); t26670; });
(void)f1666(0.0, 1.0, ({ const Value t26671[] = {TX(1532)}; call(tone3_15574, undefined, t26671, uint32_t(1)); }), ctx_15556);
(void)f1666(0.0, 0.5, ({ const Value t26672[] = {TX(1533)}; call(tone3_15574, undefined, t26672, uint32_t(1)); }), ctx_15556);
if (less(blur3_15767, Value(1.0), 0)) {
for (Walk t26673(listed({listed({Value(0.034), TX(1534), Value(0.7)}), listed({Value(0.021), ({ const Value t26675[] = {m3_15765, TX(1492), Value(0.3)}; call(G.mix5_1316, undefined, t26675, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t26676[] = {m3_15765, TX(265), Value(0.5)}; call(G.mix5_1316, undefined, t26676, uint32_t(3)); }), Value(1.0)})})); t26673.next();) { const Value t26674 = listOf(t26673.now()); Value w_15780 = element(t26674, 0.0); Value h4_15781 = element(t26674, 1.0); Value v_15782 = element(t26674, 2.0);
{
(void)({ const double t26677 = Jmax(num(w_15780), (less(w_15780, Value(0.03), 1) ? 0.0 : (0.5 * l_15766))); set(ctx_15556, NM(162), Value(t26677), SITE(17675)); t26677; });
(void)({ const Value t26679 = ({ const Value t26678[] = {h4_15781}; call(tone3_15574, undefined, t26678, uint32_t(1)); }); set(ctx_15556, NM(158), t26679, SITE(17676)); t26679; });
(void)({ const double t26681 = ({ double t26680 = (num(base10_15584) * num(v_15782)); (t26680 * (1.0 - (0.85 * num(blur3_15767)))); }); set(ctx_15556, NM(45), Value(t26681), SITE(17677)); t26681; });
(void)({ const Value t26682 = ctx_15556; ({ const Value t26683[] = {element(sp_15764, 0.0)}; invoke(t26682, NM(163), SITE(17678), t26683, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_15767)) {
{
(void)({ const double t26684 = ((num(base10_15584) * 0.34) * num(blur3_15767)); set(ctx_15556, NM(45), Value(t26684), SITE(17679)); t26684; });
(void)f1666(0.16, q2_15768, ({ const Value t26685[] = {m3_15765}; call(tone3_15574, undefined, t26685, uint32_t(1)); }), ctx_15556);
}
}
(void)({ const Value t26686 = base10_15584; set(ctx_15556, NM(45), t26686, SITE(17680)); t26686; });
(void)f1666(q2_15768, 1.0, f1667(q2_15768, 1.0, listed({listed({Value(0.0), ({ const Value t26687[] = {m3_15765, TX(1492), Value(0.6)}; call(G.mix5_1316, undefined, t26687, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t26688[] = {m3_15765, TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t26688, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t26689[] = {m3_15765, TX(265), Value(0.12)}; call(G.mix5_1316, undefined, t26689, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t26690[] = {m3_15765, TX(1492), Value(0.34)}; call(G.mix5_1316, undefined, t26690, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t26691[] = {m3_15765, TX(265), Value(0.6)}; call(G.mix5_1316, undefined, t26691, uint32_t(3)); })}), listed({Value(0.9), m3_15765}), listed({Value(1.0), ({ const Value t26692[] = {m3_15765, TX(1492), Value(0.55)}; call(G.mix5_1316, undefined, t26692, uint32_t(3)); })})}), ctx_15556, tone3_15574), ctx_15556);
if (truthy(({ const Value t26693 = get(o_15561, NM(1032), SITE(17681)); !truthy(t26693) ? t26693 : get(ctx_15556, NM(1117), SITE(17682)); }))) {
(void)f1666(q2_15768, 1.0, f1664((num(roll4_15583) * num(dir_15565)), 0.7, ctx_15556), ctx_15556);
}
(void)f1666(0.0, 0.17, f1667(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t26694[] = {m3_15765, TX(265), Value(0.4)}; call(G.mix5_1316, undefined, t26694, uint32_t(3)); })}), listed({Value(0.6), m3_15765}), listed({Value(1.0), ({ const Value t26695[] = {m3_15765, TX(1492), Value(0.55)}; call(G.mix5_1316, undefined, t26695, uint32_t(3)); })})}), ctx_15556, tone3_15574), ctx_15556);
(void)({ const Value t26696 = ctx_15556; invoke(t26696, NM(159), SITE(17683), nullptr, uint32_t(0)); });
for (Walk t26697(listed({Value(1.0), Value((-1.0))})); t26697.next();) { Value s2_15783 = t26697.now();
{
(void)({ const Value t26698 = ctx_15556; ({ const Value t26699[] = {Value(0.0), Value((0.085 * num(s2_15783)))}; invoke(t26698, NM(166), SITE(17684), t26699, uint32_t(2)); }); });
(void)({ const Value t26700 = ctx_15556; ({ const Value t26701[] = {Value((0.2 * num(s2_15783))), Value((0.1 * num(s2_15783))), Value((0.33 * num(s2_15783))), Value((0.055 * num(s2_15783)))}; invoke(t26700, NM(212), SITE(17685), t26701, uint32_t(4)); }); });
(void)({ const Value t26702 = ctx_15556; ({ const Value t26703[] = {Value((0.36 * num(s2_15783))), Value(0.0), Value((0.3 * num(s2_15783))), Value(((-0.03) * num(s2_15783)))}; invoke(t26702, NM(212), SITE(17686), t26703, uint32_t(4)); }); });
(void)({ const Value t26704 = ctx_15556; ({ const Value t26705[] = {Value((0.16 * num(s2_15783))), Value(((-0.02) * num(s2_15783))), Value(0.0), Value(((-0.085) * num(s2_15783)))}; invoke(t26704, NM(212), SITE(17687), t26705, uint32_t(4)); }); });
}
}
(void)({ const Value t26708 = ({ const Value t26706[] = {({ const Value t26707[] = {m3_15765, TX(265), Value(0.35)}; call(G.mix5_1316, undefined, t26707, uint32_t(3)); })}; call(tone3_15574, undefined, t26706, uint32_t(1)); }); set(ctx_15556, NM(25), t26708, SITE(17688)); t26708; });
(void)({ const double t26709 = (num(base10_15584) * (1.0 - (0.8 * num(blur3_15767)))); set(ctx_15556, NM(45), Value(t26709), SITE(17689)); t26709; });
(void)({ const Value t26710 = ctx_15556; invoke(t26710, NM(161), SITE(17690), nullptr, uint32_t(0)); });
(void)({ const double t26711 = (0.7 * l_15766); set(ctx_15556, NM(162), Value(t26711), SITE(17691)); t26711; });
(void)({ const Value t26712 = TX(1535); set(ctx_15556, NM(158), t26712, SITE(17692)); t26712; });
(void)({ const Value t26713 = ctx_15556; invoke(t26713, NM(163), SITE(17693), nullptr, uint32_t(0)); });
(void)({ const Value t26714 = base10_15584; set(ctx_15556, NM(45), t26714, SITE(17694)); t26714; });
(void)f1666(0.0, 0.08, f1667(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t26715[] = {m3_15765, TX(265), Value(0.7)}; call(G.mix5_1316, undefined, t26715, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t26716[] = {m3_15765, TX(1492), Value(0.2)}; call(G.mix5_1316, undefined, t26716, uint32_t(3)); })})}), ctx_15556, tone3_15574), ctx_15556);
return undefined;
}
// function 45913
Value w1691(const Call& c) { (void)c;   const Value ctx_15556 = c.fn->held_()[0]; const Value rgb10_15594 = c.fn->held_()[1]; const Value base10_15584 = c.fn->held_()[2]; const double fin2_15571 = num(c.fn->held_()[3]); const double u_15582 = num(c.fn->held_()[4]);  Value q2_15932 = c[0]; 
return f1655(q2_15932, 0.0, ctx_15556, rgb10_15594, base10_15584, fin2_15571, u_15582);
}
// forget 49069
Value f1745() { Globals& G = *now_; 
for (Keys t29041(G.TOLD2_1461); t29041.next();) { Value k_16905 = t29041.now();
(void)eraseAt(G.TOLD2_1461, k_16905);
}
return undefined;
}
// engine 51327
Value f1767(Value p_17001, Value place9_17002, Value s2_17003) { Globals& G = *now_; if (missing(s2_17003)) s2_17003 = Value(object()); 
Value i_17004 = ({ const Value t29184[] = {place9_17002}; call(G.engineOf_88, undefined, t29184, uint32_t(1)); });
const Value t29186 = listOf(({ const Value t29185 = element(G.ENGINES_1509, i_17004); truthy(t29185) ? t29185 : listed({Value(4.0), TX(1621)}); })); Value n3_17005 = element(t29186, 0.0); Value kind3_17006 = element(t29186, 1.0); Value across2_17007 = element(t29186, 2.0); Value blower2_17008 = element(t29186, 3.0); const Value t29188 = listOf(({ const Value t29187[] = {i_17004}; call(G.engineSize_1513, undefined, t29187, uint32_t(1)); })); Value W8_17009 = element(t29188, 0.0); Value H6_17010 = element(t29188, 1.0); Value bank7_17011 = ((equal(kind3_17006, TX(1622)) || equal(kind3_17006, TX(1623))) ? Value((num(n3_17005) / 2.0)) : n3_17005); Value C5_17012 = (truthy(get(s2_17003, NM(1270), SITE(19090))) ? TX(1624) : ({ Value t29189 = listed({TX(1625), TX(1626), TX(1627)}); element(t29189, Jmod(num(i_17004), 3.0)); })); Value cover3_17013 = ({ const Value t29191 = get(s2_17003, NM(845), SITE(19091)); truthy(t29191) ? t29191 : ({ Value t29190 = listed({TX(1628), TX(1629), TX(1630), TX(1631), TX(1629)}); element(t29190, Jmod(num(i_17004), 5.0)); }); }); double a2_17014 = ((-num(W8_17009)) / 2.0); double b_17015 = (num(W8_17009) / 2.0); Value G16_17016 = ({ const Value t29192 = p_17001; ({ const Value t29193[] = {Value(0.0), Value(0.0), Value(0.0), H6_17010, listed({Value(0.0), TX(250)}), listed({Value(0.5), C5_17012}), listed({Value(1.0), TX(1632)})}; invoke(t29192, NM(236), SITE(19092), t29193, uint32_t(7)); }); });
if (!equal(get(s2_17003, NM(315), SITE(19093)), Value(0.0))) {
(void)({ const Value t29194 = p_17001; ({ const Value t29195[] = {Value(0.0), Value((num(W8_17009) * 0.62)), Value(0.5)}; invoke(t29194, NM(315), SITE(19094), t29195, uint32_t(3)); }); });
}
if (equal(kind3_17006, TX(16))) {
{
(void)({ const Value t29196 = p_17001; ({ const Value t29197[] = {Value(0.0), Value((num(H6_17010) / 2.0)), Value(0.2), G16_17016}; invoke(t29196, NM(112), SITE(19095), t29197, uint32_t(4)); }); });
{ double q2_17017 = 0.0;
for (; (q2_17017 < 9.0); (q2_17017 = (q2_17017 + 1.0))) {
(void)({ const Value t29199 = p_17001; ({ const Value t29200[] = {Value(0.0), Value((num(H6_17010) / 2.0)), Value(function(w1768, "", 1, {C5_17012}, 2)), Value((({ double t29201 = q2_17017; (t29201 * G.TAU28_1485); }) / 9.0))}; invoke(t29199, NM(431), SITE(19096), t29200, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t29202 = across2_17007; !truthy(t29202) ? t29202 : Value(equal(kind3_17006, TX(1621))); }))) {
{
(void)({ const Value t29203 = p_17001; ({ const Value t29204[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1629)}; invoke(t29203, NM(221), SITE(19097), t29204, uint32_t(2)); }); });
(void)({ const Value t29205 = p_17001; ({ const Value t29206[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G16_17016}; invoke(t29205, NM(221), SITE(19098), t29206, uint32_t(2)); }); });
(void)({ const Value t29207 = p_17001; ({ const Value t29208[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1633)}; invoke(t29207, NM(221), SITE(19099), t29208, uint32_t(2)); }); });
(void)({ const Value t29209 = p_17001; ({ const Value t29210[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_17013, Value(1.0), Value(0.025)}; invoke(t29209, NM(126), SITE(19100), t29210, uint32_t(7)); }); });
(void)({ const Value t29211 = p_17001; ({ const Value t29212[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1499}; invoke(t29211, NM(112), SITE(19101), t29212, uint32_t(4)); }); });
(void)({ const Value t29213 = p_17001; ({ const Value t29214[] = {TX(1634), TX(1635)}; invoke(t29213, NM(217), SITE(19102), t29214, uint32_t(2)); }); });
for (Walk t29215(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t29215.next();) { const Value t29216 = listOf(t29215.now()); Value u_17020 = element(t29216, 0.0); Value v_17021 = element(t29216, 1.0); Value r_17022 = element(t29216, 2.0);
{
(void)({ const Value t29217 = p_17001; ({ const Value t29218[] = {u_17020, v_17021, r_17022, TX(1636)}; invoke(t29217, NM(112), SITE(19103), t29218, uint32_t(4)); }); });
(void)({ const Value t29219 = p_17001; ({ const Value t29220[] = {u_17020, v_17021, Value((num(r_17022) * 0.35)), G.BLACK5_1499, Value(0.0)}; invoke(t29219, NM(112), SITE(19104), t29220, uint32_t(5)); }); });
}
}
(void)({ const Value t29221 = get(p_17001, NM(7), SITE(19105)); invoke(t29221, NM(159), SITE(19106), nullptr, uint32_t(0)); });
(void)({ const Value t29222 = get(p_17001, NM(7), SITE(19107)); ({ const Value t29223[] = {Value((-0.07)), Value(0.12)}; invoke(t29222, NM(166), SITE(19108), t29223, uint32_t(2)); }); });
(void)({ const Value t29224 = get(p_17001, NM(7), SITE(19109)); ({ const Value t29225[] = {Value((-0.155)), Value(0.25)}; invoke(t29224, NM(165), SITE(19110), t29225, uint32_t(2)); }); });
(void)({ const Value t29226 = get(p_17001, NM(7), SITE(19111)); ({ const Value t29227[] = {Value(0.05), Value(0.32)}; invoke(t29226, NM(165), SITE(19112), t29227, uint32_t(2)); }); });
(void)({ const Value t29228 = get(p_17001, NM(7), SITE(19113)); ({ const Value t29229[] = {Value(0.175), Value(0.29)}; invoke(t29228, NM(165), SITE(19114), t29229, uint32_t(2)); }); });
(void)({ const Value t29230 = get(p_17001, NM(7), SITE(19115)); ({ const Value t29231[] = {Value(0.07), Value(0.12)}; invoke(t29230, NM(165), SITE(19116), t29231, uint32_t(2)); }); });
(void)({ const Value t29232 = p_17001; ({ const Value t29233[] = {TX(1637), Value(0.012)}; invoke(t29232, NM(239), SITE(19117), t29233, uint32_t(2)); }); });
(void)({ const Value t29234 = p_17001; ({ const Value t29235[] = {TX(1638), (truthy(get(s2_17003, NM(1271), SITE(19118))) ? TX(1639) : G.RUST_1495)}; invoke(t29234, NM(217), SITE(19119), t29235, uint32_t(2)); }); });
(void)({ const Value t29236 = p_17001; ({ const Value t29237[] = {TX(1640), TX(1632)}; invoke(t29236, NM(217), SITE(19120), t29237, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t29238 = p_17001; ({ const Value t29239[] = {listed({listed({Value((a2_17014 + 0.1)), Value(0.0)}), listed({Value((b_17015 - 0.08)), Value(0.0)}), listed({Value((b_17015 - 0.03)), Value(0.1)}), listed({Value((a2_17014 + 0.03)), Value(0.1)})}), TX(1629)}; invoke(t29238, NM(221), SITE(19121), t29239, uint32_t(2)); }); });
if (equal(kind3_17006, TX(1641))) {
{
{ double q2_17023 = 0.0;
for (; less(Value(q2_17023), n3_17005, 0); (q2_17023 = (q2_17023 + 1.0))) {
{
double X_17024 = ((a2_17014 + 0.07) + (({ double t29241 = q2_17023; (t29241 * (num(W8_17009) - 0.14)); }) / num(n3_17005)));
(void)({ const Value t29242 = p_17001; ({ const Value t29243[] = {Value(X_17024), Value(0.1), Value((((num(W8_17009) - 0.14) / num(n3_17005)) - 0.012)), Value(0.32), G16_17016, Value(1.0), Value(0.04)}; invoke(t29242, NM(126), SITE(19122), t29243, uint32_t(7)); }); });
(void)({ const Value t29244 = p_17001; ({ const Value t29245[] = {Value((X_17024 + (((num(W8_17009) - 0.14) / num(n3_17005)) / 2.0))), Value(0.26), Value(0.035), TX(1642)}; invoke(t29244, NM(112), SITE(19123), t29245, uint32_t(4)); }); });
}
} }
(void)({ const Value t29246 = p_17001; ({ const Value t29247[] = {Value(a2_17014), Value(0.13), Value(0.07), Value(0.26), C5_17012}; invoke(t29246, NM(126), SITE(19124), t29247, uint32_t(5)); }); });
(void)({ const Value t29248 = p_17001; ({ const Value t29249[] = {Value((a2_17014 + 0.06)), Value(0.42), Value((num(W8_17009) - 0.16)), Value(0.04), TX(1632)}; invoke(t29248, NM(126), SITE(19125), t29249, uint32_t(5)); }); });
}
} else {
if (equal(kind3_17006, TX(1623))) {
{
(void)({ const Value t29250 = p_17001; ({ const Value t29251[] = {Value(a2_17014), Value(0.1), W8_17009, Value(0.13), G16_17016, Value(1.0), Value(0.02)}; invoke(t29250, NM(126), SITE(19126), t29251, uint32_t(7)); }); });
{ double q2_17025 = 0.0;
for (; less(Value(q2_17025), bank7_17011, 0); (q2_17025 = (q2_17025 + 1.0))) {
(void)({ const Value t29253 = p_17001; ({ const Value t29254[] = {Value(((a2_17014 + 0.03) + (({ double t29255 = q2_17025; (t29255 * (num(W8_17009) - 0.06)); }) / num(bank7_17011)))), Value(0.12), Value((((num(W8_17009) - 0.06) / num(bank7_17011)) - 0.02)), Value(0.09), cover3_17013, Value(1.0), Value(0.015)}; invoke(t29253, NM(126), SITE(19127), t29254, uint32_t(7)); }); });
} }
(void)({ const Value t29256 = p_17001; ({ const Value t29257[] = {Value((a2_17014 + 0.02)), Value(0.23), Value((num(W8_17009) - 0.06)), Value(0.06), TX(1636)}; invoke(t29256, NM(126), SITE(19128), t29257, uint32_t(5)); }); });
(void)({ const Value t29258 = p_17001; ({ const Value t29259[] = {glue({TX(1643), Value((a2_17014 + 0.05)), TX(1644), Value((b_17015 - 0.07)), TX(1645)}), TX(1632)}; invoke(t29258, NM(217), SITE(19129), t29259, uint32_t(2)); }); });
if (((equal(n3_17005, Value(6.0)) || equal(i_17004, Value(22.0))) || equal(i_17004, Value(30.0)))) {
{
(void)({ const Value t29260 = p_17001; ({ const Value t29261[] = {Value((b_17015 - 0.06)), Value(0.32), Value(0.1), TX(1631)}; invoke(t29260, NM(112), SITE(19130), t29261, uint32_t(4)); }); });
{ double e_17026 = 0.0;
for (; (e_17026 < 7.0); (e_17026 = (e_17026 + 1.0))) {
(void)({ const Value t29263 = p_17001; ({ const Value t29264[] = {listed({listed({Value((b_17015 - 0.06)), Value(0.32)}), listed({Value(((b_17015 - 0.06) + (std::cos((({ double t29265 = e_17026; (t29265 * G.TAU28_1485); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t29266 = e_17026; (t29266 * G.TAU28_1485); }) / 7.0)) * 0.09)))})}), G.BLACK5_1499, Value(0.01)}; invoke(t29263, NM(183), SITE(19131), t29264, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_17006, TX(1622))) {
{
(void)({ const Value t29267 = p_17001; ({ const Value t29268[] = {Value((a2_17014 + 0.02)), Value(0.1), Value((num(W8_17009) - 0.05)), Value(0.17), G16_17016}; invoke(t29267, NM(126), SITE(19132), t29268, uint32_t(5)); }); });
(void)({ const Value t29269 = p_17001; ({ const Value t29270[] = {listed({listed({Value((a2_17014 + 0.03)), Value(0.27)}), listed({Value((b_17015 - 0.05)), Value(0.27)}), listed({Value((b_17015 - 0.03)), Value(0.42)}), listed({Value((a2_17014 + 0.02)), Value(0.42)})}), C5_17012}; invoke(t29269, NM(221), SITE(19133), t29270, uint32_t(2)); }); });
{ double q2_17027 = 0.0;
for (; less(Value(q2_17027), bank7_17011, 0); (q2_17027 = (q2_17027 + 1.0))) {
{
double X_17028 = ((a2_17014 + 0.07) + (({ double t29272 = q2_17027; (t29272 * (num(W8_17009) - 0.15)); }) / num(bank7_17011)));
(void)({ const Value t29273 = p_17001; ({ const Value t29274[] = {glue({TX(1643), Value(X_17028), TX(1646), Value((X_17028 + 0.02)), TX(1647), Value((X_17028 + 0.05)), TX(1648)}), Value(0.0), G.RUST_1495, Value(0.035)}; invoke(t29273, NM(217), SITE(19134), t29274, uint32_t(4)); }); });
}
} }
(void)({ const Value t29275 = p_17001; ({ const Value t29276[] = {Value((a2_17014 + 0.02)), Value(0.42), Value((num(W8_17009) - 0.07)), Value(0.065), cover3_17013, Value(1.0), Value(0.02)}; invoke(t29275, NM(126), SITE(19135), t29276, uint32_t(7)); }); });
(void)({ const Value t29277 = p_17001; ({ const Value t29278[] = {listed({listed({Value((a2_17014 + 0.06)), Value(0.465)}), listed({Value((b_17015 - 0.09)), Value(0.465)})}), TX(1649), Value(0.01)}; invoke(t29277, NM(183), SITE(19136), t29278, uint32_t(3)); }); });
if (less(n3_17005, Value(8.0), 1)) {
{
{ double q2_17029 = 0.0;
for (; less(Value(q2_17029), bank7_17011, 0); (q2_17029 = (q2_17029 + 1.0))) {
(void)({ const Value t29280 = p_17001; ({ const Value t29281[] = {glue({TX(1643), Value(((a2_17014 + 0.06) + (({ double t29282 = q2_17029; (t29282 * (num(W8_17009) - 0.16)); }) / num(bank7_17011)))), TX(1650), Value(((a2_17014 + 0.06) + (({ double t29283 = q2_17029; (t29283 * (num(W8_17009) - 0.16)); }) / num(bank7_17011)))), TX(1651), Value(((a2_17014 + 0.1) + (({ double t29284 = q2_17029; (t29284 * (num(W8_17009) - 0.16)); }) / num(bank7_17011)))), TX(1652)}), Value(0.0), TX(1631), Value(0.035)}; invoke(t29280, NM(217), SITE(19137), t29281, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t29285 = p_17001; ({ const Value t29286[] = {Value((a2_17014 + 0.1)), Value(0.485), Value((num(W8_17009) - 0.24)), Value(0.035), TX(1632)}; invoke(t29285, NM(126), SITE(19138), t29286, uint32_t(5)); }); });
(void)({ const Value t29287 = p_17001; ({ const Value t29288[] = {Value((a2_17014 + (num(W8_17009) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_17004, Value(0.0)) ? TX(1629) : TX(1631))}; invoke(t29287, NM(216), SITE(19139), t29288, uint32_t(5)); }); });
}
}
if (truthy(blower2_17008)) {
{
(void)({ const Value t29289 = p_17001; ({ const Value t29290[] = {Value((a2_17014 + 0.05)), Value(0.5), Value((num(W8_17009) - 0.18)), Value(0.17), TX(1631), Value(1.0), Value(0.02)}; invoke(t29289, NM(126), SITE(19140), t29290, uint32_t(7)); }); });
{ double e_17030 = 0.0;
for (; (e_17030 < 6.0); (e_17030 = (e_17030 + 1.0))) {
(void)({ const Value t29292 = p_17001; ({ const Value t29293[] = {listed({listed({Value(((a2_17014 + 0.08) + (e_17030 * 0.06))), Value(0.51)}), listed({Value(((a2_17014 + 0.08) + (e_17030 * 0.06))), Value(0.66)})}), TX(1626), Value(0.008)}; invoke(t29292, NM(183), SITE(19141), t29293, uint32_t(3)); }); });
} }
(void)({ const Value t29294 = p_17001; ({ const Value t29295[] = {Value((a2_17014 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED6_1500}; invoke(t29294, NM(126), SITE(19142), t29295, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t29296 = p_17001; ({ const Value t29297[] = {Value((a2_17014 + 0.02)), Value(0.1), Value((num(W8_17009) - 0.05)), Value(0.28), G16_17016}; invoke(t29296, NM(126), SITE(19143), t29297, uint32_t(5)); }); });
{ double q2_17031 = 0.0;
for (; (q2_17031 < Jmax(1.0, num(bank7_17011))); (q2_17031 = (q2_17031 + 1.0))) {
{
double X_17032 = ((a2_17014 + 0.05) + (({ double t29299 = q2_17031; (t29299 * (num(W8_17009) - 0.12)); }) / num(bank7_17011)));
(void)({ const Value t29300 = p_17001; ({ const Value t29301[] = {glue({TX(1643), Value((X_17032 + 0.02)), TX(1653), Value((X_17032 + 0.03)), TX(1654), Value(((X_17032 + 0.05) + (less(bank7_17011, Value(2.0), 1) ? 0.03 : 0.0))), TX(1655)}), Value(0.0), (truthy(get(s2_17003, NM(1271), SITE(19144))) ? TX(1639) : G.RUST_1495), Value(0.035)}; invoke(t29300, NM(217), SITE(19145), t29301, uint32_t(4)); }); });
}
} }
(void)({ const Value t29302 = p_17001; ({ const Value t29303[] = {Value((a2_17014 + 0.02)), Value(0.38), Value((num(W8_17009) - 0.05)), Value(0.11), TX(1633)}; invoke(t29302, NM(126), SITE(19146), t29303, uint32_t(5)); }); });
(void)({ const Value t29304 = p_17001; ({ const Value t29305[] = {Value((a2_17014 + 0.03)), Value(0.49), Value((num(W8_17009) - 0.08)), Value(0.075), cover3_17013, Value(1.0), Value(0.025)}; invoke(t29304, NM(126), SITE(19147), t29305, uint32_t(7)); }); });
(void)({ const Value t29306 = p_17001; ({ const Value t29307[] = {listed({listed({Value((a2_17014 + 0.08)), Value(0.545)}), listed({Value((b_17015 - 0.12)), Value(0.545)})}), TX(1649), Value(0.01)}; invoke(t29306, NM(183), SITE(19148), t29307, uint32_t(3)); }); });
{ double q2_17033 = 0.0;
for (; less(Value(q2_17033), bank7_17011, 0); (q2_17033 = (q2_17033 + 1.0))) {
(void)({ const Value t29309 = p_17001; ({ const Value t29310[] = {Value(((a2_17014 + 0.06) + (({ double t29311 = q2_17033; (t29311 * (num(W8_17009) - 0.12)); }) / num(bank7_17011)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1499, Value(0.0)}; invoke(t29309, NM(126), SITE(19149), t29310, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t29312 = p_17001; ({ const Value t29313[] = {Value(a2_17014), Value(0.12), Value(0.035), Value(0.26), TX(1632)}; invoke(t29312, NM(126), SITE(19150), t29313, uint32_t(5)); }); });
(void)({ const Value t29314 = p_17001; ({ const Value t29315[] = {Value((b_17015 - 0.005)), Value(0.17), Value(0.065), TX(1636)}; invoke(t29314, NM(112), SITE(19151), t29315, uint32_t(4)); }); });
(void)({ const Value t29316 = p_17001; ({ const Value t29317[] = {Value((b_17015 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1499, Value(0.0)}; invoke(t29316, NM(112), SITE(19152), t29317, uint32_t(5)); }); });
if ((!equal(kind3_17006, TX(1623)) && !equal(kind3_17006, TX(1641)))) {
{
(void)({ const Value t29318 = p_17001; ({ const Value t29319[] = {Value(b_17015), Value(0.34), Value(0.035), TX(1636)}; invoke(t29318, NM(112), SITE(19153), t29319, uint32_t(4)); }); });
(void)({ const Value t29320 = p_17001; ({ const Value t29321[] = {listed({listed({Value((b_17015 + 0.05)), Value(0.16)}), listed({Value((b_17015 + 0.03)), Value(0.35)})}), TX(1637), Value(0.014)}; invoke(t29320, NM(183), SITE(19154), t29321, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1767(const Call& c) { (void)c;  return Value(f1767(c[0], c[1], c[2])); }
// function 51985
Value w1782(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17081 = c[0]; 
return ({ const Value t29474[] = {p2_17081, Value(0.3)}; call(G.leaf_1568, undefined, t29474, uint32_t(2)); });
}
// function 52490
Value w1814(const Call& c) { (void)c;   const Value c2_17125 = c.fn->held_()[0];  Value p_17310 = c[0]; Value i_17311 = c[1]; 
return ({ const Value t30005 = c2_17125; const Value t30006 = element(t30005, (truthy(i_17311) ? TX(102) : TX(103))); ({ const Value t30007[] = {element(p_17310, 0.0), Value((({ Value t30008 = element(p_17310, 1.0); (num(t30008) - num(element(p_17310, 2.0))); }) - 1.0))}; call(t30006, t30005, t30007, uint32_t(2)); }); });
}
// e1 53078
Value f1862(Value X_17679, Value world_17654, Value noise3_17663, Value sd_17667, Value calm2_17673) { Globals& G = *now_; 
return ({ Value t30605 = ({ Value t30603 = add(({ const Value t30599[] = {({ const Value t30600 = world_17654; ({ const Value t30601[] = {X_17679}; invoke(t30600, NM(116), SITE(19899), t30601, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t30599, uint32_t(1)); }), Value(0.3)); add(t30603, Value((0.6 * num(({ const Value t30602[] = {sd_17667, Value(1743.0), Value((num(X_17679) / 8.0))}; call(noise3_17663, undefined, t30602, uint32_t(3)); }))))); }); add(t30605, Value(((0.3 * num(({ const Value t30604[] = {sd_17667, Value(1744.0), Value((num(X_17679) / 2.1))}; call(noise3_17663, undefined, t30604, uint32_t(3)); }))) * num(calm2_17673)))); });
}
Value w1862(const Call& c) { (void)c; const Value world_17654 = c.fn->held_()[0]; const Value noise3_17663 = c.fn->held_()[1]; const Value sd_17667 = c.fn->held_()[2]; const Value calm2_17673 = c.fn->held_()[3]; return Value(f1862(c[0], world_17654, noise3_17663, sd_17667, calm2_17673)); }
// function 53107
Value w1868(const Call& c) { (void)c;   const Value z_17695 = c.fn->held_()[0];  Value X_17697 = c[0]; 
return add(z_17695, Value(0.16));
}
// strong 53140
double f1874(Value p_17758) { 
return (0.36 + (0.64 * num(p_17758)));
}
// light2 53610
Value f1933(Value q2_18032) { Globals& G = *now_; 
double D9_18033 = (M_PI / 180.0); Value angle_18034 = (truthy(get(q2_18032, NM(15), SITE(20242))) ? Value(function(w1934, "", 1, {}, 2)) : get(global(NM(14), SITE(20240)), NM(1313), SITE(20241))); Value bend3_18035 = get(q2_18032, NM(438), SITE(20243));
if (truthy(({ Value t31073; t31073 = ({ const Value t31074 = bend3_18035; if (t31074.none()) goto L31072; get(t31074, NM(1314), SITE(20244)); }); L31072: t31073; }))) {
(void)(q2_18032 = ({ const Value t31078 = ({ const Value t31075 = bend3_18035; ({ const Value t31076[] = {({ Obj* t31077 = object(1); copyInto(t31077, q2_18032); Value{t31077}; })}; invoke(t31075, NM(1314), SITE(20245), t31076, uint32_t(1)); }); }); truthy(t31078) ? t31078 : q2_18032; }));
}
Value el2_18036 = ({ const Value t31079[] = {get(q2_18032, NM(324), SITE(20246)), Value((-18.0)), Value(65.0)}; call(G.clamp4_220, undefined, t31079, uint32_t(3)); }); Value half5_18037 = ({ const Value t31080 = get(q2_18032, NM(345), SITE(20247)); !t31080.none() ? t31080 : Value(1.0); }); Value t_18038 = ({ const Value t31081 = get(q2_18032, NM(122), SITE(20248)); !t31081.none() ? t31081 : Value(0.0); }); Value seed2_18039 = ({ const Value t31082 = get(q2_18032, NM(106), SITE(20249)); !t31082.none() ? t31082 : Value(1.0); }); Value az_18040 = ({ const Value t31083 = get(q2_18032, NM(327), SITE(20250)); !t31083.none() ? t31083 : Value(1.4); }); Value cloud2_18041 = ({ const Value t31084[] = {({ const Value t31085 = get(q2_18032, NM(186), SITE(20251)); !t31085.none() ? t31085 : Value(0.0); })}; call(G.clamp4_220, undefined, t31084, uint32_t(1)); }); Value rain2_18042 = ({ const Value t31086[] = {({ const Value t31087 = get(q2_18032, NM(103), SITE(20252)); !t31087.none() ? t31087 : Value(0.0); })}; call(G.clamp4_220, undefined, t31086, uint32_t(1)); }); Value sand3_18043 = ({ const Value t31088[] = {({ const Value t31089 = get(q2_18032, NM(189), SITE(20253)); !t31089.none() ? t31089 : Value(0.0); })}; call(G.clamp4_220, undefined, t31088, uint32_t(1)); }); Value wet7_18044 = ({ const Value t31090[] = {({ const Value t31091 = get(q2_18032, NM(488), SITE(20254)); !t31091.none() ? t31091 : Value(0.0); })}; call(G.clamp4_220, undefined, t31090, uint32_t(1)); }); Value white2_18045 = ({ const Value t31092[] = {({ const Value t31093 = get(q2_18032, NM(332), SITE(20255)); !t31093.none() ? t31093 : Value(0.0); })}; call(G.clamp4_220, undefined, t31092, uint32_t(1)); }); Value city4_18046 = ({ const Value t31094[] = {({ const Value t31095 = get(q2_18032, NM(389), SITE(20256)); !t31095.none() ? t31095 : Value(0.0); })}; call(G.clamp4_220, undefined, t31094, uint32_t(1)); }); Value arid_18047 = ({ const Value t31096[] = {({ const Value t31097 = get(q2_18032, NM(478), SITE(20257)); !t31097.none() ? t31097 : Value(0.0); })}; call(G.clamp4_220, undefined, t31096, uint32_t(1)); }); Value seen2_18048 = ({ const Value t31098 = get(q2_18032, NM(184), SITE(20258)); !t31098.none() ? t31098 : Value(30000.0); }); Value dim12_18049 = ({ const Value t31099[] = {({ const Value t31100 = get(q2_18032, NM(250), SITE(20259)); !t31100.none() ? t31100 : Value(0.0); })}; call(G.clamp4_220, undefined, t31099, uint32_t(1)); }); Value hail_18050 = ({ const Value t31101[] = {({ const Value t31102 = get(q2_18032, NM(1253), SITE(20260)); !t31102.none() ? t31102 : Value(0.0); })}; call(G.clamp4_220, undefined, t31101, uint32_t(1)); }); double snowy7_18051 = (num(rain2_18042) * num(({ const Value t31103[] = {({ const Value t31104 = get(q2_18032, NM(887), SITE(20261)); !t31104.none() ? t31104 : Value(0.0); })}; call(G.clamp4_220, undefined, t31103, uint32_t(1)); })));
double fog_18052 = ({ Value t31108 = ({ const Value t31105[] = {Value((1.0 - num(({ const Value t31106[] = {Value(std::log(Jmax(30.0, num(seen2_18048)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_223, undefined, t31106, uint32_t(3)); }))))}; call(G.clamp4_220, undefined, t31105, uint32_t(1)); }); (num(t31108) * (1.0 - (0.75 * num(({ const Value t31107[] = {sand3_18043, Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t31107, uint32_t(3)); }))))); }); double low9_18053 = ({ Value t31111 = ({ const Value t31109[] = {el2_18036, Value((-14.0)), Value((-8.0))}; call(G.ease_223, undefined, t31109, uint32_t(3)); }); (num(t31111) * (1.0 - num(({ const Value t31110[] = {el2_18036, Value(9.0), Value(22.0)}; call(G.ease_223, undefined, t31110, uint32_t(3)); })))); });
Value high4_18055 = ({ const Value t31112[] = {({ const Value t31118 = get(q2_18032, NM(428), SITE(20262)); !t31118.none() ? t31118 : Value(({ double t31117 = ({ Value t31115 = ({ const Value t31113[] = {f1935(1.0, seed2_18039, t_18038), Value((-0.45)), Value(0.85)}; call(G.ease_223, undefined, t31113, uint32_t(3)); }); (num(t31115) * num(({ const Value t31114[] = {cloud2_18041, Value(0.0), Value(0.22)}; call(G.ease_223, undefined, t31114, uint32_t(3)); }))); }); (t31117 * (1.0 - num(({ const Value t31116[] = {cloud2_18041, Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t31116, uint32_t(3)); })))); })); })}; call(G.clamp4_220, undefined, t31112, uint32_t(1)); }); Value gap3_18056 = ({ const Value t31119[] = {({ const Value t31121 = get(q2_18032, NM(303), SITE(20263)); !t31121.none() ? t31121 : ({ const Value t31120[] = {f1935(2.0, seed2_18039, t_18038), Value((-0.35)), Value(0.75)}; call(G.ease_223, undefined, t31120, uint32_t(3)); }); })}; call(G.clamp4_220, undefined, t31119, uint32_t(1)); }); double purple_18057 = (({ Value t31123 = ({ const Value t31122[] = {f1935(3.0, seed2_18039, t_18038), Value(0.1), Value(0.9)}; call(G.ease_223, undefined, t31122, uint32_t(3)); }); (num(t31123) * (1.0 - num(cloud2_18041))); }) * (1.0 - fog_18052));
Value h4_18058 = ({ const Value t31124[] = {Value(({ double t31129 = ({ double t31127 = (0.16 + (0.85 * num(({ const Value t31125 = get(q2_18032, NM(365), SITE(20264)); !t31125.none() ? t31125 : Value(0.2); })))); (t31127 + (({ double t31126 = (0.13 * num(half5_18037)); (t31126 + (0.2 * num(f1935(4.0, seed2_18039, t_18038)))); }) * low9_18053)); }); (t31129 - ({ double t31128 = (0.22 * num(wet7_18044)); (t31128 * (1.0 - num(rain2_18042))); })); }))}; call(G.clamp4_220, undefined, t31124, uint32_t(1)); }); Value d_18059 = ({ const Value t31130[] = {Value(({ double t31131 = (num(sand3_18043) * 1.6); (t31131 + ((num(arid_18047) * (0.16 + (0.16 * num(half5_18037)))) * low9_18053)); }))}; call(G.clamp4_220, undefined, t31130, uint32_t(1)); }); Value wa_18060 = listed({Value(({ double t31132 = (1.0 - num(h4_18058)); (t31132 * (1.0 - num(d_18059))); })), Value((num(h4_18058) * (1.0 - num(d_18059)))), d_18059});
{
Value at14_18150 = ({ const Value t31133[] = {G.SE_1617, el2_18036, G.W4_1640}; call(G.near4_1639, undefined, t31133, uint32_t(3)); }); Value w_18151 = listed({element(G.W4_1640, 0.0), element(G.W4_1640, 1.0), element(G.W4_1640, 2.0), element(G.W4_1640, 3.0)});
(void)({ const Value t31134 = G.SL_1658; ({ const Value t31135[] = {Value(0.0)}; invoke(t31134, NM(161), SITE(20265), t31135, uint32_t(1)); }); });
{ double a2_18152 = 0.0;
for (; (a2_18152 < 3.0); (a2_18152 = (a2_18152 + 1.0))) {
if (less(element(wa_18060, a2_18152), Value(0.001), 1)) {
{ double k_18153 = 0.0;
for (; (k_18153 < 4.0); (k_18153 = (k_18153 + 1.0))) {
{
double g_18154 = ({ Value t31138 = element(w_18151, k_18153); (num(t31138) * num(element(wa_18060, a2_18152))); }); double o_18155 = ({ double t31141 = ({ double t31140 = (num(add(Value(({ double t31139 = a2_18152; (t31139 * num(G.NS_1629)); })), at14_18150)) - 1.0); (t31140 + k_18153); }); (t31141 * G.ROW2_1632); });
if (truthy(g_18154)) {
{ double i_18156 = 0.0;
for (; ({ double t31143 = i_18156; (t31143 < G.ROW2_1632); }); (i_18156 = (i_18156 + 1.0))) {
(void)({ const Value t31144 = G.SL_1658; const Value t31145 = Value(i_18156); const Value t31146 = element(t31144, t31145); const Value t31147 = add(t31146, Value((g_18154 * num(({ Value t31148 = G.SKY_1621; element(t31148, (o_18155 + i_18156)); }))))); put(t31144, t31145, t31147); t31147; });
} }
}
}
} }
}
} }
}
Value sunG_18062 = f1936(G.SUN_1622, 4.0, 0.0, el2_18036, wa_18060); Value sun2_18063 = f1936(G.SUN_1622, 4.0, 1.0, el2_18036, wa_18060); Value sun9_18064 = f1936(G.SUN_1622, 4.0, 3.0, el2_18036, wa_18060); Value skyG_18065 = f1936(G.LUX_1623, 1.0, 0.0, el2_18036, wa_18060);
double through_18066 = ({ double t31150 = (({ double t31149 = ((1.0 - (0.75 * Jpow(num(cloud2_18041), 3.4))) * (1.0 - (0.45 * num(rain2_18042)))); (t31149 * (1.0 - (0.6 * num(sand3_18043)))); }) * (1.0 - (0.3 * fog_18052))); (t31150 * (1.0 - (0.5 * num(dim12_18049)))); }); Value moon3_18067 = ({ const Value t31151[] = {({ const Value t31152 = get(q2_18032, NM(325), SITE(20266)); !t31152.none() ? t31152 : Value(0.0); })}; call(G.clamp4_220, undefined, t31151, uint32_t(1)); }); double sunLux_18068 = ({ double t31155 = ({ double t31153 = Jpow(10.0, num(element(sunG_18062, 0.0))); (t31153 * Jmax(0.0, std::sin((num(el2_18036) * D9_18033)))); }); (t31155 * (1.0 - num(({ const Value t31154[] = {cloud2_18041, Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t31154, uint32_t(3)); })))); }); double skyLux_18069 = Jpow(10.0, num(element(skyG_18065, 0.0))); double lux_18070 = ({ double t31159 = (({ double t31158 = ((({ double t31156 = Jpow(10.0, num(element(sunG_18062, 0.0))); (t31156 * Jmax(0.0, std::sin((num(el2_18036) * D9_18033)))); }) + skyLux_18069) * through_18066); (t31158 + ({ double t31157 = (0.25 * num(moon3_18067)); (t31157 * (1.0 - (0.8 * num(cloud2_18041)))); })); }) + 0.002); (t31159 + (0.03 * num(city4_18046))); }); Value eel_18071 = ({ const Value t31160[] = {Value(std::log10(lux_18070))}; call(G.sunFor_1646, undefined, t31160, uint32_t(1)); });
Value L3_18072 = made(SHAPE(340), {el2_18036, Value(lux_18070), eel_18071, Value(fog_18052), high4_18055, gap3_18056, Value((1.0 - num(({ const Value t31161[] = {el2_18036, Value((-8.5)), Value((-1.0))}; call(G.ease_223, undefined, t31161, uint32_t(3)); })))), Value((1.0 - num(({ const Value t31162[] = {eel_18071, Value((-4.4)), Value(4.2)}; call(G.ease_223, undefined, t31162, uint32_t(3)); })))), ({ const Value t31163[] = {el2_18036, Value((-7.5)), Value(9.0)}; call(G.ease_223, undefined, t31163, uint32_t(3)); }), Value(0.0), Value(0.0), half5_18037, cloud2_18041});
(void)({ const double t31166 = ({ double t31165 = (num(moon3_18067) * (1.0 - num(({ const Value t31164[] = {el2_18036, Value((-7.0)), Value((-1.0))}; call(G.ease_223, undefined, t31164, uint32_t(3)); })))); (t31165 * (1.0 - (0.8 * num(cloud2_18041)))); }); set(L3_18072, NM(325), Value(t31166), SITE(20267)); t31166; });
(void)({ const double t31167 = (1.0 / (1.0 + (lux_18070 / 16.0))); set(L3_18072, NM(247), Value(t31167), SITE(20268)); t31167; });
(void)({ const double t31172 = ({ double t31171 = (({ Value t31170 = ({ const Value t31168[] = {el2_18036, Value((-0.6)), Value(9.0)}; call(G.ease_223, undefined, t31168, uint32_t(3)); }); (num(t31170) * (1.0 - (0.85 * num(({ const Value t31169[] = {cloud2_18041, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t31169, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_18052))); (t31171 * (1.0 - (0.8 * num(sand3_18043)))); }); set(L3_18072, NM(262), Value(t31172), SITE(20269)); t31172; });
(void)({ const double t31173 = (num(white2_18045) * num(get(L3_18072, NM(263), SITE(20270)))); set(L3_18072, NM(243), Value(t31173), SITE(20271)); t31173; });
double eve6_18073 = ({ double t31178 = ({ Value t31176 = ({ const Value t31174[] = {el2_18036, Value((-10.5)), Value((-7.5))}; call(G.ease_223, undefined, t31174, uint32_t(3)); }); (num(t31176) * (1.0 - num(({ const Value t31175[] = {el2_18036, Value(6.0), Value(13.0)}; call(G.ease_223, undefined, t31175, uint32_t(3)); })))); }); (t31178 * (1.0 - num(({ const Value t31177[] = {rain2_18042, Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t31177, uint32_t(3)); })))); }); Value deck4_18074 = ({ const Value t31179[] = {({ const Value t31180[] = {cloud2_18041, Value(0.45), Value(0.97)}; call(G.ease_223, undefined, t31180, uint32_t(3)); }), Value((0.88 * num(({ const Value t31181[] = {cloud2_18041, Value(0.66), Value(1.0)}; call(G.ease_223, undefined, t31181, uint32_t(3)); })))), Value(eve6_18073)}; call(G.mix3_221, undefined, t31179, uint32_t(3)); }); double gapE_18075 = Jmax(num(gap3_18056), ((0.55 * eve6_18073) * (1.0 - num(({ const Value t31182[] = {cloud2_18041, Value(0.88), Value(1.0)}; call(G.ease_223, undefined, t31182, uint32_t(3)); }))))); double slot_18076 = ({ double t31188 = ({ double t31186 = ({ double t31184 = (num(deck4_18074) * gapE_18075); (t31184 * (1.0 - (num(({ const Value t31183[] = {cloud2_18041, Value(0.93), Value(1.0)}; call(G.ease_223, undefined, t31183, uint32_t(3)); })) * 0.7))); }); (t31186 * num(({ const Value t31185[] = {el2_18036, Value((-7.0)), Value((-1.5))}; call(G.ease_223, undefined, t31185, uint32_t(3)); }))); }); (t31188 * (1.0 - num(({ const Value t31187[] = {el2_18036, Value(6.0), Value(13.0)}; call(G.ease_223, undefined, t31187, uint32_t(3)); })))); }); double glowOn_18077 = ({ Value t31191 = ({ const Value t31189[] = {el2_18036, Value((-4.5)), Value((-1.0))}; call(G.ease_223, undefined, t31189, uint32_t(3)); }); (num(t31191) * (1.0 - num(({ const Value t31190[] = {el2_18036, Value(3.0), Value(8.0)}; call(G.ease_223, undefined, t31190, uint32_t(3)); })))); }); double nightly2_18078 = (1.0 - num(({ const Value t31192[] = {el2_18036, Value((-10.0)), Value((-4.0))}; call(G.ease_223, undefined, t31192, uint32_t(3)); })));
double lowW_18079 = ({ Value t31195 = ({ const Value t31193[] = {el2_18036, Value((-10.5)), Value((-7.5))}; call(G.ease_223, undefined, t31193, uint32_t(3)); }); (num(t31195) * (1.0 - num(({ const Value t31194[] = {el2_18036, Value(6.0), Value(13.0)}; call(G.ease_223, undefined, t31194, uint32_t(3)); })))); }); Value LT_18080 = ((lowW_18079 > 0.0) ? ({ const Value t31196[] = {G.LOWE_1650, G.LOWC_1651, el2_18036}; call(G.curve_1641, undefined, t31196, uint32_t(3)); }) : null); Value mood_18081 = f1935(5.0, seed2_18039, t_18038); double hot3_18082 = ({ double t31198 = (0.94 + (0.2 * num(f1935(6.0, seed2_18039, t_18038)))); (t31198 - (0.07 * num(({ const Value t31197[] = {Value((-num(half5_18037))), Value((-0.4)), Value(0.4)}; call(G.ease_223, undefined, t31197, uint32_t(3)); })))); }); double rot_18083 = ((({ double t31203 = ({ double t31200 = (9.0 * num(mood_18081)); (t31200 - (13.0 * num(({ const Value t31199[] = {Value((-num(half5_18037))), Value((-0.4)), Value(0.4)}; call(G.ease_223, undefined, t31199, uint32_t(3)); })))); }); (t31203 - (5.0 * num(({ const Value t31201[] = {({ const Value t31202 = get(q2_18032, NM(365), SITE(20272)); !t31202.none() ? t31202 : Value(0.2); })}; call(G.clamp4_220, undefined, t31201, uint32_t(1)); })))); }) + 2.0) * D9_18033); double cr_18084 = std::cos(rot_18083); double sr_18085 = std::sin(rot_18083); double pure_18086 = ({ double t31219 = ({ double t31217 = ({ double t31215 = ({ double t31212 = ({ double t31210 = ({ Value t31208 = ({ const Value t31204[] = {({ const Value t31206 = get(q2_18032, NM(1318), SITE(20273)); !t31206.none() ? t31206 : ({ const Value t31205[] = {f1935(7.0, seed2_18039, t_18038), Value((-0.3)), Value(0.35)}; call(G.ease_223, undefined, t31205, uint32_t(3)); }); })}; call(G.clamp4_220, undefined, t31204, uint32_t(1)); }); (num(t31208) * num(({ const Value t31207[] = {el2_18036, Value((-11.0)), Value((-8.5))}; call(G.ease_223, undefined, t31207, uint32_t(3)); }))); }); (t31210 * (1.0 - num(({ const Value t31209[] = {el2_18036, Value((-0.8)), Value(1.4)}; call(G.ease_223, undefined, t31209, uint32_t(3)); })))); }); (t31212 * (1.0 - num(({ const Value t31211[] = {cloud2_18041, Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t31211, uint32_t(3)); })))); }); (t31215 * (1.0 - num(({ const Value t31213[] = {({ const Value t31214 = get(q2_18032, NM(365), SITE(20274)); !t31214.none() ? t31214 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t31213, uint32_t(3)); })))); }); (t31217 * (1.0 - num(({ const Value t31216[] = {Value(fog_18052), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t31216, uint32_t(3)); })))); }); (t31219 * (1.0 - num(({ const Value t31218[] = {rain2_18042, Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t31218, uint32_t(3)); })))); }); Value PT4_18087 = (truthy(({ const bool t31222 = (pure_18086 > 0.01); !t31222 ? Value(t31222) : LT_18080; })) ? ({ const Value t31220[] = {G.PUREE_1654, G.PUREC_1655, ({ const Value t31221[] = {el2_18036, Value((-9.5)), Value(1.5)}; call(G.clamp4_220, undefined, t31221, uint32_t(3)); })}; call(G.curve_1641, undefined, t31220, uint32_t(3)); }) : null);
double cityL_18088 = ({ double t31224 = ({ double t31223 = (num(city4_18046) * nightly2_18078); (t31223 * (0.05 + (0.085 * num(cloud2_18041)))); }); (t31224 * (1.0 - (0.4 * num(get(L3_18072, NM(325), SITE(20275)))))); }); double fogL_18089 = (0.5 * num(({ Value t31227 = ({ Value t31226 = G.SL_1658; element(t31226, ((({ double t31225 = (num(G.NV_1630) - 2.0); (t31225 * num(G.NA_1631)); }) * 3.0) + (5.0 * 3.0))); }); add(t31227, element(G.SL_1658, (5.0 * 3.0))); }))); Value sandL_18090 = ({ const Value t31228[] = {Value(fogL_18089), element(G.SL_1658, (5.0 * 3.0)), get(L3_18072, NM(263), SITE(20276))}; call(G.mix3_221, undefined, t31228, uint32_t(3)); });
double fresh4_18091 = ({ double t31239 = ({ double t31238 = ({ double t31236 = ({ double t31234 = ({ Value t31232 = ({ const Value t31229[] = {el2_18036, Value(5.0), Value(20.0)}; call(G.ease_223, undefined, t31229, uint32_t(3)); }); (num(t31232) * (1.0 - (0.8 * num(({ const Value t31230[] = {Value(((num(({ const Value t31231 = get(q2_18032, NM(365), SITE(20277)); !t31231.none() ? t31231 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_220, undefined, t31230, uint32_t(1)); }))))); }); (t31234 * (1.0 - num(({ const Value t31233[] = {Value(fog_18052), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t31233, uint32_t(3)); })))); }); (t31236 * (1.0 - num(({ const Value t31235[] = {sand3_18043, Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t31235, uint32_t(3)); })))); }); (t31238 * (1.0 - num(({ const Value t31237[] = {rain2_18042, Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t31237, uint32_t(3)); })))); }); (t31239 * (truthy(bend3_18035) ? 0.0 : 1.0)); });
{ double v_18166 = 0.0;
for (; ({ double t31241 = v_18166; less(Value(t31241), G.NV_1630, 0); }); (v_18166 = (v_18166 + 1.0))) {
{ double a2_18167 = 0.0;
for (; ({ double t31243 = a2_18167; less(Value(t31243), G.NA_1631, 0); }); (a2_18167 = (a2_18167 + 1.0))) {
{
double i_18168 = (({ double t31245 = ({ double t31244 = v_18166; (t31244 * num(G.NA_1631)); }); (t31245 + a2_18167); }) * 3.0); Value ve_18169 = ({ Value t31246 = G.VE_1618; element(t31246, v_18166); }); Value va_18170 = ({ Value t31247 = G.VA_1619; element(t31247, a2_18167); }); double near13_18171 = std::exp((-Jpow((num(va_18170) / 62.0), 2.0)));
Value l_18172 = element(G.SL_1658, i_18168); Value A3_18173 = element(G.SL_1658, (i_18168 + 1.0)); Value B12_18174 = element(G.SL_1658, (i_18168 + 2.0));
if ((purple_18057 > 0.01)) {
{
double p_18175 = ({ double t31252 = ({ double t31251 = ({ double t31250 = (purple_18057 * num(({ const Value t31248[] = {el2_18036, Value((-7.0)), Value((-4.6))}; call(G.ease_223, undefined, t31248, uint32_t(3)); }))); (t31250 * (1.0 - num(({ const Value t31249[] = {el2_18036, Value((-4.2)), Value((-2.0))}; call(G.ease_223, undefined, t31249, uint32_t(3)); })))); }); (t31251 * std::exp((-Jpow((num(va_18170) / 55.0), 2.0)))); }); (t31252 * std::exp((-Jpow(((num(ve_18169) - 15.0) / 11.0), 2.0)))); });
(void)(A3_18173 = add(A3_18173, Value((0.034 * p_18175))));
(void)(B12_18174 = Value((num(B12_18174) - (0.006 * p_18175))));
(void)(l_18172 = add(l_18172, Value((0.02 * p_18175))));
}
}
{
double p_18176 = (1.0 - (({ double t31255 = (0.4 * (1.0 - num(({ const Value t31253[] = {el2_18036, Value((-7.0)), Value((-1.0))}; call(G.ease_223, undefined, t31253, uint32_t(3)); })))); (t31255 + (0.22 * (1.0 - num(({ const Value t31254[] = {el2_18036, Value((-12.0)), Value((-7.0))}; call(G.ease_223, undefined, t31254, uint32_t(3)); }))))); }) * near13_18171));
(void)(A3_18173 = Value((num(A3_18173) * p_18176)));
(void)(B12_18174 = Value((num(B12_18174) * p_18176)));
}
if ((fresh4_18091 > 0.01)) {
{
double p_18177 = ({ double t31260 = ({ double t31258 = (fresh4_18091 * (1.0 + ({ double t31256 = (0.55 * num(cloud2_18041)); (t31256 * (1.0 - num(deck4_18074))); }))); (t31258 * (0.55 + (0.45 * num(({ const Value t31257[] = {ve_18169, Value(0.0), Value(9.0)}; call(G.ease_223, undefined, t31257, uint32_t(3)); }))))); }); (t31260 * (1.0 - ((0.45 * near13_18171) * num(({ const Value t31259[] = {Value((20.0 - num(ve_18169))), Value(0.0), Value(16.0)}; call(G.ease_223, undefined, t31259, uint32_t(3)); }))))); });
(void)(B12_18174 = Value((num(B12_18174) - (0.034 * p_18177))));
(void)(A3_18173 = Value((num(A3_18173) - (0.004 * p_18177))));
(void)(l_18172 = add(l_18172, Value((0.014 * p_18177))));
}
}
{
double p_18178 = ({ double t31261 = ((num(half5_18037) * low9_18053) * (0.35 + (0.65 * near13_18171))); (t31261 * std::exp(((-num(ve_18169)) / 16.0))); });
(void)(B12_18174 = add(B12_18174, Value((0.013 * p_18178))));
(void)(A3_18173 = add(A3_18173, Value((0.005 * p_18178))));
}
{
double p_18179 = ({ double t31265 = (({ Value t31264 = ({ const Value t31262[] = {el2_18036, Value((-10.5)), Value((-6.5))}; call(G.ease_223, undefined, t31262, uint32_t(3)); }); (num(t31264) * (1.0 - num(({ const Value t31263[] = {el2_18036, Value((-4.5)), Value((-1.5))}; call(G.ease_223, undefined, t31263, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_18171))); (t31265 * (1.0 - (0.7 * num(cloud2_18041)))); });
(void)(B12_18174 = Value((num(B12_18174) - (0.015 * p_18179))));
(void)(A3_18173 = Value(({ Value t31266 = A3_18173; (num(t31266) - ((0.008 * p_18179) * (0.4 + (0.6 * num(get(L3_18072, NM(326), SITE(20278))))))); })));
(void)(l_18172 = add(l_18172, Value((0.016 * p_18179))));
(void)(B12_18174 = Value(({ Value t31271 = B12_18174; (num(t31271) - ({ double t31270 = ({ double t31269 = (0.007 * num(({ const Value t31267[] = {el2_18036, Value((-15.0)), Value((-11.0))}; call(G.ease_223, undefined, t31267, uint32_t(3)); }))); (t31269 * (1.0 - num(({ const Value t31268[] = {el2_18036, Value((-10.0)), Value((-7.0))}; call(G.ease_223, undefined, t31268, uint32_t(3)); })))); }); (t31270 * (1.0 - num(deck4_18074))); })); })));
}
if (truthy(LT_18080)) {
{
Value n3_18180 = ({ Value t31272 = G.NEAR3_1652; element(t31272, a2_18167); }); double i0_18181 = (v_18166 * 3.0); double j0_18182 = (num(({ Value t31273 = G.NV_1630; add(t31273, Value(v_18166)); })) * 3.0); double a0_18184 = (num(f1937(1.0, LT_18080, j0_18182, i0_18181, n3_18180)) * hot3_18082); double b02_18185 = (num(f1937(2.0, LT_18080, j0_18182, i0_18181, n3_18180)) * hot3_18082); Value wm_18186 = ({ const Value t31274[] = {Value((0.5 + (9.0 * b02_18185)))}; call(G.clamp4_220, undefined, t31274, uint32_t(1)); }); double a1_18187 = ((a0_18184 * cr_18084) - (b02_18185 * sr_18085)); double b1_18188 = ((a0_18184 * sr_18085) + (b02_18185 * cr_18084));
(void)(l_18172 = ({ const Value t31275[] = {l_18172, f1937(0.0, LT_18080, j0_18182, i0_18181, n3_18180), Value(lowW_18079)}; call(G.mix3_221, undefined, t31275, uint32_t(3)); }));
(void)(A3_18173 = ({ const Value t31276[] = {A3_18173, ({ const Value t31277[] = {Value(a0_18184), Value(a1_18187), wm_18186}; call(G.mix3_221, undefined, t31277, uint32_t(3)); }), Value(lowW_18079)}; call(G.mix3_221, undefined, t31276, uint32_t(3)); }));
(void)(B12_18174 = ({ const Value t31278[] = {B12_18174, ({ const Value t31279[] = {Value(b02_18185), Value(b1_18188), wm_18186}; call(G.mix3_221, undefined, t31279, uint32_t(3)); }), Value(lowW_18079)}; call(G.mix3_221, undefined, t31278, uint32_t(3)); }));
if (truthy(PT4_18087)) {
{
double p_18190 = (pure_18086 * num(n3_18180));
(void)(l_18172 = ({ const Value t31280[] = {l_18172, element(PT4_18087, i0_18181), Value(p_18190)}; call(G.mix3_221, undefined, t31280, uint32_t(3)); }));
(void)(A3_18173 = ({ const Value t31281[] = {A3_18173, element(PT4_18087, (i0_18181 + 1.0)), Value(p_18190)}; call(G.mix3_221, undefined, t31281, uint32_t(3)); }));
(void)(B12_18174 = ({ const Value t31282[] = {B12_18174, element(PT4_18087, (i0_18181 + 2.0)), Value(p_18190)}; call(G.mix3_221, undefined, t31282, uint32_t(3)); }));
}
}
}
}
if (less(high4_18055, Value(0.01), 1)) {
{
double p_18191 = (num(high4_18055) * 0.35);
(void)(A3_18173 = Value((num(A3_18173) * (1.0 - (0.3 * p_18191)))));
(void)(B12_18174 = Value((num(B12_18174) * (1.0 - (0.5 * p_18191)))));
(void)(l_18172 = ({ Value t31283 = l_18172; add(t31283, Value(((0.03 * p_18191) * num(get(L3_18072, NM(263), SITE(20279)))))); }));
}
}
if (less(cloud2_18041, Value(0.02), 1)) {
{
double open11_18192 = ({ double t31285 = (slot_18076 * std::exp((-Jpow(((num(va_18170) - 0.0) / 75.0), 2.0)))); (t31285 * (1.0 - num(({ const Value t31284[] = {ve_18169, Value(1.2), Value(7.5)}; call(G.ease_223, undefined, t31284, uint32_t(3)); })))); }); double g_18193 = (1.0 - (({ double t31287 = (0.82 * num(deck4_18074)); (t31287 + ({ double t31286 = (0.28 * num(cloud2_18041)); (t31286 * (1.0 - num(deck4_18074))); })); }) * (1.0 - open11_18192))); Value lt_18194 = ({ Value t31290 = G.SL_1658; element(t31290, (({ double t31289 = ({ double t31288 = (num(G.NV_1630) - 2.0); (t31288 * num(G.NA_1631)); }); (t31289 + a2_18167); }) * 3.0)); }); Value lh_18195 = ({ Value t31291 = G.SL_1658; element(t31291, (a2_18167 * 3.0)); }); Value flat10_18196 = add(lt_18194, Value(({ double t31295 = (num(lh_18195) - num(lt_18194)); (t31295 * ({ double t31294 = (0.3 * num(cloud2_18041)); (t31294 + ({ double t31293 = ({ double t31292 = (num(l_18172) - num(lt_18194)); (t31292 / Jmax(0.02, (num(lh_18195) - num(lt_18194)))); }); (t31293 * (1.0 - (0.45 * num(cloud2_18041)))); })); })); })));
(void)(A3_18173 = Value((num(A3_18173) * g_18193)));
(void)(B12_18174 = Value(({ double t31297 = (num(B12_18174) * g_18193); (t31297 - ({ double t31296 = ((0.012 * num(deck4_18074)) * (1.0 - open11_18192)); (t31296 * num(get(L3_18072, NM(263), SITE(20280)))); })); })));
(void)(l_18172 = ({ const Value t31298[] = {l_18172, Value((num(flat10_18196) * (1.0 - (0.045 * num(deck4_18074))))), Value((1.0 - open11_18192))}; call(G.mix3_221, undefined, t31298, uint32_t(3)); }));
double under12_18197 = ({ double t31300 = (((((1.25 * num(deck4_18074)) * (1.0 - open11_18192)) * gapE_18075) * glowOn_18077) * (0.25 + (0.75 * near13_18171))); (t31300 * num(({ const Value t31299[] = {ve_18169, Value(2.0), Value(9.0)}; call(G.ease_223, undefined, t31299, uint32_t(3)); }))); });
(void)(A3_18173 = add(A3_18173, Value((0.026 * under12_18197))));
(void)(B12_18174 = add(B12_18174, Value((0.022 * under12_18197))));
(void)(l_18172 = ({ Value t31305 = l_18172; add(t31305, Value(((0.02 * under12_18197) - ({ double t31304 = ({ double t31302 = ((0.028 * num(deck4_18074)) * (1.0 - open11_18192)); (t31302 * num(({ const Value t31301[] = {el2_18036, Value((-5.0)), Value(2.0)}; call(G.ease_223, undefined, t31301, uint32_t(3)); }))); }); (t31304 * (1.0 - num(({ const Value t31303[] = {el2_18036, Value(6.0), Value(16.0)}; call(G.ease_223, undefined, t31303, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_18042, Value(0.02), 1)) {
(void)(l_18172 = Value(({ Value t31309 = l_18172; (num(t31309) - ({ double t31308 = ({ double t31307 = (0.05 * (num(rain2_18042) - snowy7_18051)); (t31307 * num(({ const Value t31306[] = {ve_18169, Value(3.0), Value(20.0)}; call(G.ease_223, undefined, t31306, uint32_t(3)); }))); }); (t31308 * num(get(L3_18072, NM(263), SITE(20281)))); })); })));
}
if (less(white2_18045, Value(0.02), 1)) {
{
double p_18198 = ({ double t31311 = ({ double t31310 = (num(white2_18045) * num(deck4_18074)); (t31310 * num(get(L3_18072, NM(263), SITE(20282)))); }); (t31311 * (1.0 - (0.5 * num(rain2_18042)))); });
(void)(l_18172 = ({ Value t31312 = l_18172; add(t31312, Value((((0.86 - num(l_18172)) * 0.52) * p_18198))); }));
(void)(A3_18173 = add(A3_18173, Value((0.004 * p_18198))));
(void)(B12_18174 = Value((num(B12_18174) - (0.006 * p_18198))));
}
}
if ((snowy7_18051 > 0.005)) {
{
(void)(l_18172 = ({ Value t31315 = l_18172; add(t31315, Value(({ double t31314 = ((0.035 * snowy7_18051) * num(get(L3_18072, NM(263), SITE(20283)))); (t31314 * num(({ const Value t31313[] = {ve_18169, Value(2.0), Value(20.0)}; call(G.ease_223, undefined, t31313, uint32_t(3)); }))); }))); }));
(void)(A3_18173 = Value((num(A3_18173) * (1.0 - (0.5 * snowy7_18051)))));
(void)(B12_18174 = Value((num(B12_18174) * (1.0 - (0.4 * snowy7_18051)))));
}
}
if ((cityL_18088 > 0.002)) {
{
double c2_18199 = (cityL_18088 * std::exp(({ double t31316 = (-num(ve_18169)); (t31316 / (5.0 + (13.0 * num(cloud2_18041)))); })));
(void)(l_18172 = add(l_18172, Value(c2_18199)));
(void)(A3_18173 = add(A3_18173, Value((0.13 * c2_18199))));
(void)(B12_18174 = add(B12_18174, Value((0.36 * c2_18199))));
}
}
if ((fog_18052 > 0.01)) {
{
Value pale2_18200 = ({ const Value t31317[] = {el2_18036, Value((-6.0)), Value(1.0)}; call(G.ease_223, undefined, t31317, uint32_t(3)); }); double sunny_18201 = ({ double t31318 = (std::exp((-Jpow((num(va_18170) / 60.0), 2.0))) * num(pale2_18200)); (t31318 * (1.0 - (0.8 * num(deck4_18074)))); }); double F6_18202 = ({ Value t31323 = ({ const Value t31319[] = {Value(fog_18052), Value(0.0), Value(0.55)}; call(G.ease_223, undefined, t31319, uint32_t(3)); }); (num(t31323) * (1.0 - ({ double t31322 = (0.32 * num(({ const Value t31320[] = {ve_18169, Value(3.0), Value(30.0)}; call(G.ease_223, undefined, t31320, uint32_t(3)); }))); (t31322 * (1.0 - num(({ const Value t31321[] = {Value(fog_18052), Value(0.55), Value(1.0)}; call(G.ease_223, undefined, t31321, uint32_t(3)); })))); }))); });
(void)(l_18172 = ({ const Value t31324[] = {l_18172, Value(({ double t31327 = ((fogL_18089 + (0.055 * sunny_18201)) + (0.02 * num(get(L3_18072, NM(263), SITE(20284))))); (t31327 + ({ double t31326 = (0.03 * num(({ const Value t31325[] = {ve_18169, Value(5.0), Value(40.0)}; call(G.ease_223, undefined, t31325, uint32_t(3)); }))); (t31326 * num(get(L3_18072, NM(263), SITE(20285)))); })); })), Value(F6_18202)}; call(G.mix3_221, undefined, t31324, uint32_t(3)); }));
(void)(A3_18173 = ({ const Value t31328[] = {A3_18173, Value(((num(element(G.SL_1658, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_18201) * low9_18053))), Value(F6_18202)}; call(G.mix3_221, undefined, t31328, uint32_t(3)); }));
(void)(B12_18174 = ({ const Value t31329[] = {B12_18174, Value((((-0.012) * (1.0 - sunny_18201)) + ((0.017 * sunny_18201) * low9_18053))), Value(F6_18202)}; call(G.mix3_221, undefined, t31329, uint32_t(3)); }));
}
}
if (less(sand3_18043, Value(0.02), 1)) {
{
Value F6_18203 = ({ const Value t31330[] = {sand3_18043, Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t31330, uint32_t(3)); });
(void)(l_18172 = ({ const Value t31331[] = {l_18172, Value(({ double t31335 = (num(sandL_18090) * num(({ const Value t31332[] = {Value(0.86), Value(0.93), get(L3_18072, NM(263), SITE(20286))}; call(G.mix3_221, undefined, t31332, uint32_t(3)); }))); (t31335 - ({ double t31334 = (0.05 * num(({ const Value t31333[] = {ve_18169, Value(2.0), Value(30.0)}; call(G.ease_223, undefined, t31333, uint32_t(3)); }))); (t31334 * num(get(L3_18072, NM(263), SITE(20287)))); })); })), F6_18203}; call(G.mix3_221, undefined, t31331, uint32_t(3)); }));
Value dl_18204 = ({ const Value t31336[] = {el2_18036, Value((-5.0)), Value(7.0)}; call(G.ease_223, undefined, t31336, uint32_t(3)); }); double sn_18205 = (std::exp((-Jpow((num(va_18170) / 50.0), 2.0))) * num(dl_18204));
(void)(l_18172 = ({ Value t31337 = l_18172; add(t31337, Value(((0.055 * sn_18205) * num(F6_18203)))); }));
(void)(A3_18173 = ({ const Value t31338[] = {A3_18173, Value(((0.006 + (0.013 * num(dl_18204))) + (0.004 * sn_18205))), F6_18203}; call(G.mix3_221, undefined, t31338, uint32_t(3)); }));
(void)(B12_18174 = ({ const Value t31339[] = {B12_18174, Value(((0.018 + (0.034 * num(dl_18204))) + (0.012 * sn_18205))), F6_18203}; call(G.mix3_221, undefined, t31339, uint32_t(3)); }));
}
}
if (less(dim12_18049, Value(0.005), 1)) {
{
(void)(l_18172 = Value(({ Value t31342 = l_18172; (num(t31342) * (1.0 - ({ double t31341 = (num(dim12_18049) * (0.13 + (0.13 * num(({ const Value t31340[] = {ve_18169, Value(1.5), Value(24.0)}; call(G.ease_223, undefined, t31340, uint32_t(3)); }))))); (t31341 * (0.25 + (0.75 * num(get(L3_18072, NM(263), SITE(20288)))))); }))); })));
(void)(A3_18173 = Value(({ Value t31344 = A3_18173; (num(t31344) - ({ double t31343 = (0.006 * num(dim12_18049)); (t31343 * num(get(L3_18072, NM(263), SITE(20289)))); })); })));
}
}
if (less(hail_18050, Value(0.005), 1)) {
{
(void)(A3_18173 = Value(({ Value t31346 = A3_18173; (num(t31346) - ({ double t31345 = (0.016 * num(hail_18050)); (t31345 * num(get(L3_18072, NM(263), SITE(20290)))); })); })));
(void)(B12_18174 = ({ Value t31348 = B12_18174; add(t31348, Value(({ double t31347 = (0.008 * num(hail_18050)); (t31347 * num(get(L3_18072, NM(263), SITE(20291)))); }))); }));
}
}
if (less(white2_18045, Value(0.02), 1)) {
{
double s2_18206 = ({ double t31351 = ({ double t31350 = (num(white2_18045) * low9_18053); (t31350 * (1.0 - num(({ const Value t31349[] = {ve_18169, Value(2.0), Value(16.0)}; call(G.ease_223, undefined, t31349, uint32_t(3)); })))); }); (t31351 * (1.0 - num(deck4_18074))); });
(void)(A3_18173 = add(A3_18173, Value((0.006 * s2_18206))));
(void)(l_18172 = ({ Value t31353 = l_18172; add(t31353, Value((({ double t31352 = (0.012 * num(white2_18045)); (t31352 * (1.0 - num(get(L3_18072, NM(263), SITE(20292))))); }) * num(cloud2_18041)))); }));
}
}
if (less(get(L3_18072, NM(325), SITE(20293)), Value(0.01), 1)) {
{
double m3_18207 = (0.5 * num(get(L3_18072, NM(325), SITE(20294))));
(void)(l_18172 = ({ const Value t31354[] = {l_18172, Value(({ Value t31356 = l_18172; Jmax(num(t31356), (0.215 + (0.09 * (1.0 - num(({ const Value t31355[] = {ve_18169, Value(0.3), Value(21.0)}; call(G.ease_223, undefined, t31355, uint32_t(3)); })))))); })), Value(m3_18207)}; call(G.mix3_221, undefined, t31354, uint32_t(3)); }));
(void)(A3_18173 = ({ const Value t31357[] = {A3_18173, Value((-0.006)), Value(m3_18207)}; call(G.mix3_221, undefined, t31357, uint32_t(3)); }));
(void)(B12_18174 = ({ const Value t31358[] = {B12_18174, Value((-0.027)), Value(m3_18207)}; call(G.mix3_221, undefined, t31358, uint32_t(3)); }));
}
}
(void)({ Value t31360 = G.SL_1658; ({ const Value t31359 = l_18172; put(t31360, Value(i_18168), t31359); t31359; }); });
(void)({ Value t31362 = G.SL_1658; ({ const Value t31361 = A3_18173; put(t31362, Value((i_18168 + 1.0)), t31361); t31361; }); });
(void)({ Value t31364 = G.SL_1658; ({ const Value t31363 = B12_18174; put(t31364, Value((i_18168 + 2.0)), t31363); t31363; }); });
}
} }
} }
Value round__18092 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_18208 = 0.0;
{ double v_18209 = 0.0;
for (; ({ double t31366 = v_18209; less(Value(t31366), G.NV_1630, 0); }); (v_18209 = (v_18209 + 1.0))) {
{
double u_18210 = Jmin(30.0, ({ Value t31370 = ({ Value t31368 = G.VE_1618; element(t31368, ({ double t31367 = (num(G.NV_1630) - 1.0); Jmin(t31367, (v_18209 + 1.0)); })); }); (num(t31370) - num(({ Value t31369 = G.VE_1618; element(t31369, Jmax(0.0, (v_18209 - 1.0))); }))); }));
{ double a2_18211 = 0.0;
for (; ({ double t31372 = a2_18211; less(Value(t31372), G.NA_1631, 0); }); (a2_18211 = (a2_18211 + 1.0))) {
{
double w_18212 = (u_18210 * ({ Value t31376 = ({ Value t31374 = G.VA_1619; element(t31374, ({ double t31373 = (num(G.NA_1631) - 1.0); Jmin(t31373, (a2_18211 + 1.0)); })); }); (num(t31376) - num(({ Value t31375 = G.VA_1619; element(t31375, Jmax(0.0, (a2_18211 - 1.0))); }))); })); double i_18213 = (({ double t31378 = ({ double t31377 = v_18209; (t31377 * num(G.NA_1631)); }); (t31378 + a2_18211); }) * 3.0);
(void)(n3_18208 = (n3_18208 + w_18212));
{ double e_18214 = 0.0;
for (; (e_18214 < 3.0); (e_18214 = (e_18214 + 1.0))) {
(void)({ const Value t31380 = round__18092; const Value t31381 = Value(e_18214); const Value t31382 = element(t31380, t31381); const Value t31383 = add(t31382, Value((w_18212 * num(({ Value t31384 = G.SL_1658; element(t31384, (i_18213 + e_18214)); }))))); put(t31380, t31381, t31383); t31383; });
} }
}
} }
}
} }
{ double e_18215 = 0.0;
for (; (e_18215 < 3.0); (e_18215 = (e_18215 + 1.0))) {
(void)({ const Value t31386 = round__18092; const Value t31387 = Value(e_18215); const Value t31388 = element(t31386, t31387); const double t31389 = (num(t31388) / n3_18208); put(t31386, t31387, Value(t31389)); t31389; });
} }
}
Value wide4_18093 = ({ const Value t31390 = get(q2_18032, NM(299), SITE(20295)); !t31390.none() ? t31390 : Value(1.0); }); Value lift6_18094 = ({ const Value t31391 = get(q2_18032, NM(642), SITE(20296)); !t31391.none() ? t31391 : Value(0.48); }); Value tex2_18095 = ({ const Value t31395 = ({ const Value t31394 = get(q2_18032, NM(1319), SITE(20297)); truthy(t31394) ? t31394 : ({ const Value t31392[] = {Value((({ double t31393 = G.TX_1656; (t31393 * G.TY_1657); }) * 4.0))}; construct(global(NM(510), SITE(20298)), t31392, uint32_t(1)); }); }); set(L3_18072, NM(1319), t31395, SITE(20299)); t31395; });
(void)({ const double t31396 = G.TX_1656; set(L3_18072, NM(1320), Value(t31396), SITE(20300)); t31396; });
(void)({ const double t31397 = G.TY_1657; set(L3_18072, NM(1321), Value(t31397), SITE(20301)); t31397; });

{ double x_18229 = 0.0;
for (; ({ double t31399 = x_18229; (t31399 < G.TX_1656); }); (x_18229 = (x_18229 + 1.0))) {
(void)({ double t31402 = (((({ double t31400 = x_18229; (t31400 / (G.TX_1656 - 1.0)); }) * 2.0) - 1.0) * num(wide4_18093)); Value t31403 = G.CO_1659; f1938(Value(t31402), t31403, (({ double t31401 = x_18229; (t31401 * num(G.NV_1630)); }) * 3.0), undefined, az_18040, angle_18034, D9_18033); });
} }

if (!truthy(get(q2_18032, NM(1322), SITE(20302)))) {
{ double y_18240 = 0.0;
for (; ({ double t31405 = y_18240; (t31405 < G.TY_1657); }); (y_18240 = (y_18240 + 1.0))) {
{
double ve_18241 = (std::atan(((1.0 - ({ double t31406 = y_18240; (t31406 / (G.TY_1657 - 1.0)); })) * num(lift6_18094))) / D9_18033); Value i_18242 = ({ const Value t31407[] = {G.VE_1618, Value(ve_18241), G.W4_1640}; call(G.near4_1639, undefined, t31407, uint32_t(3)); }); Value w0_18243 = element(G.W4_1640, 0.0); Value w1_18244 = element(G.W4_1640, 1.0); Value w2_18245 = element(G.W4_1640, 2.0); Value w3_18246 = element(G.W4_1640, 3.0);
{ double x_18247 = 0.0;
for (; ({ double t31409 = x_18247; (t31409 < G.TX_1656); }); (x_18247 = (x_18247 + 1.0))) {
{
double o_18248 = ({ double t31411 = (({ double t31410 = x_18247; (t31410 * num(G.NV_1630)); }) * 3.0); (t31411 + (num(i_18242) * 3.0)); }); double a2_18249 = (truthy(w0_18243) ? (o_18248 - 3.0) : o_18248); double z_18250 = (truthy(w3_18246) ? (o_18248 + 6.0) : o_18248); Value c2_18251 = ({ const Value t31412[] = {Value(({ double t31415 = ({ double t31414 = ({ double t31413 = (num(w0_18243) * num(element(G.CO_1659, a2_18249))); (t31413 + (num(w1_18244) * num(element(G.CO_1659, o_18248)))); }); (t31414 + (num(w2_18245) * num(element(G.CO_1659, (o_18248 + 3.0))))); }); (t31415 + (num(w3_18246) * num(element(G.CO_1659, z_18250)))); })), Value(({ double t31418 = ({ double t31417 = ({ double t31416 = (num(w0_18243) * num(element(G.CO_1659, (a2_18249 + 1.0)))); (t31416 + (num(w1_18244) * num(element(G.CO_1659, (o_18248 + 1.0))))); }); (t31417 + (num(w2_18245) * num(element(G.CO_1659, (o_18248 + 4.0))))); }); (t31418 + (num(w3_18246) * num(element(G.CO_1659, (z_18250 + 1.0))))); })), Value(({ double t31421 = ({ double t31420 = ({ double t31419 = (num(w0_18243) * num(element(G.CO_1659, (a2_18249 + 2.0)))); (t31419 + (num(w1_18244) * num(element(G.CO_1659, (o_18248 + 2.0))))); }); (t31420 + (num(w2_18245) * num(element(G.CO_1659, (o_18248 + 5.0))))); }); (t31421 + (num(w3_18246) * num(element(G.CO_1659, (z_18250 + 2.0))))); }))}; call(G.rgb5_1637, undefined, t31412, uint32_t(3)); }); double p_18252 = (({ double t31423 = ({ double t31422 = y_18240; (t31422 * G.TX_1656); }); (t31423 + x_18247); }) * 4.0);
(void)({ const Value t31424 = element(c2_18251, 0.0); put(tex2_18095, Value(p_18252), t31424); t31424; });
(void)({ const Value t31425 = element(c2_18251, 1.0); put(tex2_18095, Value((p_18252 + 1.0)), t31425); t31425; });
(void)({ const Value t31426 = element(c2_18251, 2.0); put(tex2_18095, Value((p_18252 + 2.0)), t31426); t31426; });
}
} }
}
} }
}

Value H_2_18099 = f1940(0.3); Value T_2_18100 = f1940(20.5);
(void)({ const Value t31428 = ({ Arr* t31427 = array(1); spread(t31427, H_2_18099); const Value t31427r = call(G.rgb5_1637, undefined, t31427->a, uint32_t(t31427->n)); keep(t31427); t31427r; }); set(L3_18072, NM(274), t31428, SITE(20303)); t31428; });
(void)({ const Value t31430 = ({ Arr* t31429 = array(1); spread(t31429, T_2_18100); const Value t31429r = call(G.rgb5_1637, undefined, t31429->a, uint32_t(t31429->n)); keep(t31429); t31429r; }); set(L3_18072, NM(13), t31430, SITE(20304)); t31430; });
(void)({ const Value t31432 = ({ Arr* t31431 = array(1); spread(t31431, f1940(45.0)); const Value t31431r = call(G.rgb5_1637, undefined, t31431->a, uint32_t(t31431->n)); keep(t31431); t31431r; }); set(L3_18072, NM(479), t31432, SITE(20305)); t31432; });
Value own__18101 = ({ const Value t31433 = G.SL_1658; invoke(t31433, NM(211), SITE(20306), nullptr, uint32_t(0)); }); Value co__18102 = ({ const Value t31434 = G.CO_1659; invoke(t31434, NM(211), SITE(20307), nullptr, uint32_t(0)); });
(void)({ const Value t31435 = Value(function(w1941, "", 1, {co__18102}, 2)); set(L3_18072, NM(348), t31435, SITE(20308)); t31435; });
Value one8_18103 = ({ const Value t31436[] = {Value((num(G.NV_1630) * 3.0))}; construct(global(NM(510), SITE(20309)), t31436, uint32_t(1)); });
(void)({ const Value t31437 = Value(function(w1942, "", 2, {one8_18103, own__18101, az_18040, angle_18034, Value(D9_18033)}, 2)); set(L3_18072, NM(321), t31437, SITE(20310)); t31437; });
Value own8_18104 = ({ const Value t31438[] = {G.OE_1643, G.OL_1644, el2_18036}; call(G.curve_1641, undefined, t31438, uint32_t(3)); });
double town__18105 = ({ double t31439 = (num(city4_18046) * nightly2_18078); (t31439 * (0.3 + (0.7 * num(cloud2_18041)))); });
double cw_18106 = ({ const double t31444 = ({ double t31443 = ({ double t31441 = ((lowW_18079 * (1.0 - (0.75 * num(deck4_18074)))) * (1.0 - (0.8 * fog_18052))); (t31441 * (1.0 - num(({ const Value t31440[] = {sand3_18043, Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t31440, uint32_t(3)); })))); }); (t31443 * (1.0 - num(({ const Value t31442[] = {rain2_18042, Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t31442, uint32_t(3)); })))); }); set(L3_18072, NM(616), Value(t31444), SITE(20311)); t31444; }); double cl_18107 = ({ double t31447 = (cw_18106 * (1.0 - (0.8 * num(arid_18047)))); (t31447 * (1.0 - ({ double t31446 = (0.7 * num(({ const Value t31445[] = {el2_18036, Value(0.5), Value(7.0)}; call(G.ease_223, undefined, t31445, uint32_t(3)); }))); (t31446 * (1.0 - num(deck4_18074))); }))); });
(void)({ const Value t31451 = ({ const Value t31448[] = {add(({ Value t31450 = element(own8_18104, 0.0); add(t31450, Value(({ double t31449 = (0.012 * num(white2_18045)); (t31449 * num(get(L3_18072, NM(326), SITE(20312)))); }))); }), Value((0.022 * town__18105))), Value((num(add(element(own8_18104, 1.0), Value((0.003 * town__18105)))) - (0.002 * cl_18107))), Value((num(add(element(own8_18104, 2.0), Value((0.008 * town__18105)))) - (0.015 * cl_18107)))}; call(G.rgb5_1637, undefined, t31448, uint32_t(3)); }); set(L3_18072, NM(78), t31451, SITE(20313)); t31451; });
{
double b_18262 = (cl_18107 * 0.62);
(void)({ const Value t31452 = f1943(H_2_18099, f1940(13.0), b_18262); set(L3_18072, NM(337), t31452, SITE(20314)); t31452; });
(void)({ const Value t31453 = Value(function(w1944, "", 1, {Value(b_18262)}, 2)); set(L3_18072, NM(1323), t31453, SITE(20315)); t31453; });
}
(void)({ const Value t31458 = ({ const Value t31454[] = {Value(({ Value t31455 = element(own8_18104, 3.0); (num(t31455) * (1.0 - (0.03 * num(cloud2_18041)))); })), Value(({ Value t31456 = element(own8_18104, 4.0); (num(t31456) * (1.0 - (0.5 * num(deck4_18074)))); })), Value(({ Value t31457 = element(own8_18104, 5.0); (num(t31457) * (1.0 - (0.5 * num(deck4_18074)))); }))}; call(G.rgb5_1637, undefined, t31454, uint32_t(3)); }); set(L3_18072, NM(48), t31458, SITE(20316)); t31458; });
if (less(get(L3_18072, NM(325), SITE(20317)), Value(0.01), 1)) {
(void)({ const Value t31460 = ({ const Value t31459[] = {get(L3_18072, NM(48), SITE(20318)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_18072, NM(325), SITE(20319)))))}; call(G.mixc2_1626, undefined, t31459, uint32_t(3)); }); set(L3_18072, NM(48), t31460, SITE(20320)); t31460; });
}
(void)({ const Value t31462 = ({ const Value t31461[] = {get(L3_18072, NM(48), SITE(20321)), get(L3_18072, NM(78), SITE(20322)), Value((0.3 * num(get(L3_18072, NM(326), SITE(20323)))))}; call(G.mixc2_1626, undefined, t31461, uint32_t(3)); }); set(L3_18072, NM(48), t31462, SITE(20324)); t31462; });
double spot6_18108 = ({ Value t31466 = ({ const Value t31463[] = {({ const Value t31464 = get(q2_18032, NM(824), SITE(20325)); !t31464.none() ? t31464 : Value(0.0); })}; call(G.clamp4_220, undefined, t31463, uint32_t(1)); }); (num(t31466) * (1.0 - num(({ const Value t31465[] = {rain2_18042, Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t31465, uint32_t(3)); })))); }); double cloudL_18109 = (num(cloud2_18041) * (1.0 - (0.92 * spot6_18108))); double clearSun_18110 = ({ double t31468 = ((1.0 - (num(deck4_18074) * (1.0 - (0.95 * spot6_18108)))) * (1.0 - fog_18052)); (t31468 * (1.0 - (0.85 * num(({ const Value t31467[] = {Value(cloudL_18109), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t31467, uint32_t(3)); }))))); }); double direct_18111 = (Jpow(10.0, num(element(sunG_18062, 0.0))) * clearSun_18110); double sL_18112 = Jmax(0.001, skyLux_18069); Value kSun_18114 = ({ const Value t31469[] = {Value(({ Value t31470 = element(sunG_18062, 1.0); (num(t31470) - num(element(G.T0_1648, 2.0))); })), Value(({ Value t31471 = element(sunG_18062, 2.0); (num(t31471) - num(element(G.T0_1648, 3.0))); })), Value((0.62 + (0.16 * cw_18106)))}; call(G.tintOf_1638, undefined, t31469, uint32_t(3)); }); Value sG_18115 = ({ const Value t31472[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t31473 = element(skyG_18065, 1.0); (num(t31473) - num(element(G.T0_1648, 0.0))); })), Value(({ Value t31474 = element(skyG_18065, 2.0); (num(t31474) - num(element(G.T0_1648, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_18074))) * (1.0 - fog_18052)))}; call(G.lerp3_1660, undefined, t31472, uint32_t(3)); }); double blue2_18116 = (({ double t31478 = ({ Value t31477 = ({ const Value t31475[] = {el2_18036, Value(2.5), Value(12.0)}; call(G.ease_223, undefined, t31475, uint32_t(3)); }); (num(t31477) * (1.0 - num(({ const Value t31476[] = {sand3_18043, Value(0.05), Value(0.5)}; call(G.ease_223, undefined, t31476, uint32_t(3)); })))); }); (t31478 * (1.0 - (0.56 * num(deck4_18074)))); }) * (1.0 - (0.5 * fog_18052))); Value kSky0_18117 = ({ const Value t31479[] = {({ const Value t31480[] = {Value((num(element(sG_18115, 0.0)) - (0.009 * blue2_18116))), Value((num(element(sG_18115, 1.0)) - (0.046 * blue2_18116))), Value(0.8)}; call(G.tintOf_1638, undefined, t31480, uint32_t(3)); }), ({ const Value t31481[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1638, undefined, t31481, uint32_t(3)); }), Value((0.8 * cl_18107))}; call(G.lerp3_1660, undefined, t31479, uint32_t(3)); });
double damp_18118 = ({ double t31482 = (((1.0 - (0.2 * cloudL_18109)) * (1.0 + (0.1 * spot6_18108))) * (1.0 - (0.12 * num(rain2_18042)))); (t31482 * (1.0 - (0.2 * num(dim12_18049)))); }); double b0_18119 = (num(({ const Value t31483[] = {Value(0.34), Value(0.92), ({ const Value t31484[] = {el2_18036, Value((-7.0)), Value(24.0)}; call(G.ease_223, undefined, t31484, uint32_t(3)); })}; call(G.mix3_221, undefined, t31483, uint32_t(3)); })) * damp_18118); double grey_18120 = ((0.1 + (0.15 * cloudL_18109)) - (0.06 * spot6_18108)); double share0_18121 = ({ double t31486 = (num(get(L3_18072, NM(263), SITE(20326))) * 0.95); (t31486 + ({ double t31485 = (0.15 + (0.16 * num(get(L3_18072, NM(325), SITE(20327))))); (t31485 * (1.0 - num(get(L3_18072, NM(263), SITE(20328))))); })); }); Value dusty2_18122 = ({ const Value t31487[] = {sand3_18043, Value(0.0), Value(0.7)}; call(G.ease_223, undefined, t31487, uint32_t(3)); });
double REF_18123 = 103.5; double G__18124 = ({ double t31489 = ((0.82 + (0.18 * num(({ const Value t31488[] = {Value((-num(el2_18036))), Value(0.0), Value(7.0)}; call(G.ease_223, undefined, t31488, uint32_t(3)); })))) * Jcbrt(damp_18118)); (t31489 * num(element(round__18092, 0.0))); }); Value landL_18125 = ({ const Value t31490[] = {get(L3_18072, NM(78), SITE(20329))}; call(G.lab_1636, undefined, t31490, uint32_t(1)); }); Value land0_18127 = element(({ const Value t31491[] = {element(landL_18125, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_1637, undefined, t31491, uint32_t(3)); }), 0.0); double dusk__18128 = ({ const double t31499 = ({ ({ const Value t31492 = round__18092; set(L3_18072, NM(15), t31492, SITE(20330)); t31492; }); (({ double t31498 = ({ Value t31495 = ({ const Value t31493[] = {el2_18036, Value((-11.0)), Value((-6.5))}; call(G.ease_223, undefined, t31493, uint32_t(3)); }); (num(t31495) * (1.0 - num(({ const Value t31494[] = {el2_18036, Value(2.0), Value(13.0)}; call(G.ease_223, undefined, t31494, uint32_t(3)); })))); }); (t31498 * num(({ const Value t31496[] = {Value((G__18124 / num(f1946(({ const Value t31497[] = {land0_18127, Value((REF_18123 * b0_18119)), Value(share0_18121)}; call(G.mix3_221, undefined, t31497, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_223, undefined, t31496, uint32_t(3)); }))); })); }); set(L3_18072, NM(632), Value(t31499), SITE(20331)); t31499; });
if ((dusk__18128 > 0.0)) {
(void)({ const Value t31502 = ({ const Value t31500[] = {({ const Value t31501[] = {element(landL_18125, 0.0), Value(Jmax(num(element(landL_18125, 0.0)), (0.8 * G__18124))), Value(dusk__18128)}; call(G.mix3_221, undefined, t31501, uint32_t(3)); }), element(landL_18125, 1.0), element(landL_18125, 2.0)}; call(G.rgb5_1637, undefined, t31500, uint32_t(3)); }); set(L3_18072, NM(78), t31502, SITE(20332)); t31502; });
}
Value share__18129 = ({ const Value t31503[] = {Value(share0_18121), Value(0.95), Value(dusk__18128)}; call(G.mix3_221, undefined, t31503, uint32_t(3)); }); Value land1_18130 = ({ const Value t31504[] = {land0_18127, element(({ const Value t31505[] = {Value(Jmax(num(element(landL_18125, 0.0)), (0.8 * G__18124))), Value(0.0), Value(0.0)}; call(G.rgb5_1637, undefined, t31505, uint32_t(3)); }), 0.0), Value(dusk__18128)}; call(G.mix3_221, undefined, t31504, uint32_t(3)); }); Value b__18131 = ({ const Value t31506[] = {Value(b0_18119), Value(Jmax(0.05, ({ double t31509 = ({ Value t31508 = element(({ const Value t31507[] = {Value(G__18124), Value(0.0), Value(0.0)}; call(G.rgb5_1637, undefined, t31507, uint32_t(3)); }), 0.0); (num(t31508) - ((1.0 - num(share__18129)) * num(land1_18130))); }); (t31509 / (num(share__18129) * REF_18123)); }))), Value(dusk__18128)}; call(G.mix3_221, undefined, t31506, uint32_t(3)); }); Value kSky_18132 = ((dusk__18128 > 0.0) ? ({ const Value t31510[] = {kSky0_18117, ({ const Value t31511[] = {Value((0.38 * num(element(round__18092, 1.0)))), Value((0.38 * num(element(round__18092, 2.0)))), Value(1.0)}; call(G.tintOf_1638, undefined, t31511, uint32_t(3)); }), Value((0.8 * dusk__18128))}; call(G.lerp3_1660, undefined, t31510, uint32_t(3)); }) : kSky0_18117);
double f0_18133 = f1945((direct_18111 * Jmax(0.0, std::sin((num(el2_18036) * D9_18033)))), sL_18112); double f1_18134 = f1945((direct_18111 * 0.8), (sL_18112 * 0.5)); Value warm15_18135 = ({ const Value t31512[] = {kSky_18132, kSun_18114, Value(Jmax((f0_18133 * 0.85), (((0.6 * num(({ const Value t31513[] = {el2_18036, Value((-0.5)), Value(6.0)}; call(G.ease_223, undefined, t31513, uint32_t(3)); }))) * cw_18106) * clearSun_18110)))}; call(G.lerp3_1660, undefined, t31512, uint32_t(3)); }); Value lit6_18136 = ({ const Value t31514[] = {kSky_18132, kSun_18114, Value(f1_18134)}; call(G.lerp3_1660, undefined, t31514, uint32_t(3)); }); Value cool_18137 = kSky_18132;
double lowly_18138 = (1.0 - num(({ const Value t31515[] = {el2_18036, Value(14.0), Value(30.0)}; call(G.ease_223, undefined, t31515, uint32_t(3)); }))); Value bare6_18139 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_18141 = f1947(warm15_18135, 1.0, b__18131, bare6_18139); Value M1_18142 = f1947(lit6_18136, (1.0 + ((0.22 * f1_18134) * lowly_18138)), b__18131, bare6_18139); Value M22_18143 = f1947(cool_18137, (1.0 - ((0.16 * f1_18134) * lowly_18138)), b__18131, bare6_18139); Value land_18144 = get(L3_18072, NM(78), SITE(20333));

(void)({ const Value t31516 = Value(function(w1949, "", 1, {M0_18141, Value(grey_18120), land_18144, dusty2_18122, share__18129}, 2)); set(L3_18072, NM(267), t31516, SITE(20334)); t31516; });
(void)({ const Value t31517 = Value(function(w1950, "", 1, {M1_18142, Value(grey_18120), land_18144, dusty2_18122, share__18129}, 2)); set(L3_18072, NM(204), t31517, SITE(20335)); t31517; });
(void)({ const Value t31518 = Value(function(w1951, "", 1, {M22_18143, Value(grey_18120), land_18144, dusty2_18122, share__18129}, 2)); set(L3_18072, NM(315), t31518, SITE(20336)); t31518; });
(void)({ const double t31522 = ({ double t31521 = ((clearSun_18110 * lowW_18079) * num(({ const Value t31519[] = {el2_18036, Value((-1.6)), Value(2.2)}; call(G.ease_223, undefined, t31519, uint32_t(3)); }))); (t31521 * (1.0 - num(({ const Value t31520[] = {el2_18036, Value(8.0), Value(20.0)}; call(G.ease_223, undefined, t31520, uint32_t(3)); })))); }); set(L3_18072, NM(1324), Value(t31522), SITE(20337)); t31522; });
(void)({ const Value t31523 = Value(function(w1952, "", 1, {L3_18072}, 2)); set(L3_18072, NM(377), t31523, SITE(20338)); t31523; });
Value S03_18146 = listed({({ const Value t31524[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t31525[] = {el2_18036, Value((-1.0)), Value(7.0)}; call(G.ease_223, undefined, t31525, uint32_t(3)); }))))}; call(G.mix3_221, undefined, t31524, uint32_t(3)); }), Value((num(({ const Value t31526[] = {element(sunG_18062, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_220, undefined, t31526, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t31527[] = {element(sunG_18062, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_220, undefined, t31527, uint32_t(3)); })) * 0.95))});
{
double w_18283 = ({ double t31532 = ({ Value t31530 = ({ const Value t31528[] = {el2_18036, Value((-10.0)), Value((-7.0))}; call(G.ease_223, undefined, t31528, uint32_t(3)); }); (num(t31530) * (1.0 - num(({ const Value t31529[] = {el2_18036, Value(6.0), Value(12.0)}; call(G.ease_223, undefined, t31529, uint32_t(3)); })))); }); (t31532 * (1.0 - num(({ const Value t31531[] = {sand3_18043, Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t31531, uint32_t(3)); })))); }); Value u_18284 = ({ const Value t31533[] = {el2_18036, Value((-2.6)), Value(7.0)}; call(G.ease_223, undefined, t31533, uint32_t(3)); }); double hu_18285 = (num(({ const Value t31534[] = {Value(36.0), Value(84.0), u_18284}; call(G.mix3_221, undefined, t31534, uint32_t(3)); })) * D9_18033); Value C5_18286 = ({ const Value t31535[] = {Value(0.185), Value(0.105), u_18284}; call(G.mix3_221, undefined, t31535, uint32_t(3)); });
(void)({ const Value t31541 = ({ const Value t31536[] = {Value((num(({ const Value t31537[] = {element(S03_18146, 0.0), ({ const Value t31538[] = {Value(0.7), Value(0.92), u_18284}; call(G.mix3_221, undefined, t31538, uint32_t(3)); }), Value(w_18283)}; call(G.mix3_221, undefined, t31537, uint32_t(3)); })) - (0.1 * fog_18052))), Value((num(({ const Value t31539[] = {element(S03_18146, 1.0), Value((num(C5_18286) * std::cos(hu_18285))), Value(w_18283)}; call(G.mix3_221, undefined, t31539, uint32_t(3)); })) * (1.0 - (0.7 * fog_18052)))), Value((num(({ const Value t31540[] = {element(S03_18146, 2.0), Value((num(C5_18286) * std::sin(hu_18285))), Value(w_18283)}; call(G.mix3_221, undefined, t31540, uint32_t(3)); })) * (1.0 - (0.7 * fog_18052))))}; call(G.rgb5_1637, undefined, t31536, uint32_t(3)); }); set(L3_18072, NM(231), t31541, SITE(20339)); t31541; });
}
(void)({ const Value t31545 = ({ const Value t31542 = L3_18072; ({ const Value t31543[] = {Value(std::tan(num(({ const Value t31544[] = {az_18040, Value((-1.2)), Value(1.2)}; call(G.clamp4_220, undefined, t31544, uint32_t(3)); })))), Value(1.2)}; invoke(t31542, NM(321), SITE(20340), t31543, uint32_t(2)); }); }); set(L3_18072, NM(314), t31545, SITE(20341)); t31545; });
(void)({ const double t31546 = ((low9_18053 * (1.0 - (0.8 * num(deck4_18074)))) * (1.0 - (0.6 * fog_18052))); set(L3_18072, NM(1316), Value(t31546), SITE(20342)); t31546; });
double free4_18147 = (1.0 - (num(({ const Value t31547[] = {cloud2_18041, Value(0.55), Value(0.98)}; call(G.ease_223, undefined, t31547, uint32_t(3)); })) * (1.0 - (0.9 * gapE_18075))));
(void)({ const Value t31554 = listed({Value((({ Value t31550 = ({ const Value t31548[] = {el2_18036, Value((-3.8)), Value((-0.4))}; call(G.ease_223, undefined, t31548, uint32_t(3)); }); (num(t31550) * (1.0 - num(({ const Value t31549[] = {el2_18036, Value(2.5), Value(8.0)}; call(G.ease_223, undefined, t31549, uint32_t(3)); })))); }) * free4_18147)), Value((({ Value t31553 = ({ const Value t31551[] = {el2_18036, Value((-4.6)), Value((-2.2))}; call(G.ease_223, undefined, t31551, uint32_t(3)); }); (num(t31553) * (1.0 - num(({ const Value t31552[] = {el2_18036, Value(3.0), Value(9.0)}; call(G.ease_223, undefined, t31552, uint32_t(3)); })))); }) * free4_18147))}); set(L3_18072, NM(1204), t31554, SITE(20343)); t31554; });
(void)({ const Value t31555 = Value(function(w1953, "", 3, {one8_18103, own__18101, sun9_18064, sun2_18063, L3_18072, az_18040, angle_18034, el2_18036, Value(fog_18052), deck4_18074, rain2_18042, Value(low9_18053), Value(cw_18106), mood_18081, half5_18037, Value(D9_18033)}, 2)); set(L3_18072, NM(186), t31555, SITE(20344)); t31555; });
{
double hu_18308 = (num(({ Value t31558 = ({ const Value t31556[] = {Value(4.0), Value(58.0), ({ const Value t31557[] = {el2_18036, Value((-3.0)), Value(7.0)}; call(G.ease_223, undefined, t31557, uint32_t(3)); })}; call(G.mix3_221, undefined, t31556, uint32_t(3)); }); add(t31558, Value((6.0 * num(mood_18081)))); })) * D9_18033); double C5_18309 = (0.085 + (0.02 * num(({ const Value t31559[] = {el2_18036, Value((-3.0)), Value(0.0)}; call(G.ease_223, undefined, t31559, uint32_t(3)); }))));
(void)({ const Value t31562 = ({ const Value t31560[] = {Value((0.74 - (0.06 * num(({ const Value t31561[] = {Value((-num(el2_18036))), Value((-1.0)), Value(3.0)}; call(G.ease_223, undefined, t31561, uint32_t(3)); }))))), Value((C5_18309 * std::cos(hu_18308))), Value((C5_18309 * std::sin(hu_18308)))}; call(G.rgb5_1637, undefined, t31560, uint32_t(3)); }); set(L3_18072, NM(613), t31562, SITE(20345)); t31562; });
(void)({ const double t31568 = (({ double t31567 = ({ Value t31565 = ({ const Value t31563[] = {el2_18036, Value((-3.6)), Value((-0.8))}; call(G.ease_223, undefined, t31563, uint32_t(3)); }); (num(t31565) * (1.0 - num(({ const Value t31564[] = {el2_18036, Value(6.0), Value(12.0)}; call(G.ease_223, undefined, t31564, uint32_t(3)); })))); }); (t31567 * (1.0 - (num(({ const Value t31566[] = {cloud2_18041, Value(0.55), Value(0.95)}; call(G.ease_223, undefined, t31566, uint32_t(3)); })) * (1.0 - (0.8 * gapE_18075))))); }) * (1.0 - fog_18052)); set(L3_18072, NM(612), Value(t31568), SITE(20346)); t31568; });
}
{
double e_18310 = (Jmax(num(el2_18036), 1.2) * D9_18033); double len2_18311 = Jmin(16.0, (1.0 / std::tan(e_18310)));
(void)({ const Value t31570 = made(SHAPE(341), {Value(((-std::sin(num(az_18040))) * len2_18311)), Value(((-std::cos(num(az_18040))) * len2_18311)), Value(len2_18311), ({ const Value t31569[] = {Value((0.35 + (0.03 * num(el2_18036))))}; call(G.clamp4_220, undefined, t31569, uint32_t(1)); })}); set(L3_18072, NM(1033), t31570, SITE(20347)); t31570; });
(void)({ const double t31572 = (((clearSun_18110 * low9_18053) * num(({ const Value t31571[] = {el2_18036, Value((-1.2)), Value(1.5)}; call(G.ease_223, undefined, t31571, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_18040)))))); set(L3_18072, NM(206), Value(t31572), SITE(20348)); t31572; });
(void)({ const double t31573 = std::sin(num(az_18040)); set(L3_18072, NM(84), Value(t31573), SITE(20349)); t31573; });
(void)({ const double t31575 = (clearSun_18110 * num(({ const Value t31574[] = {el2_18036, Value((-0.8)), Value(3.0)}; call(G.ease_223, undefined, t31574, uint32_t(3)); }))); set(L3_18072, NM(282), Value(t31575), SITE(20350)); t31575; });
}
(void)({ const double t31576 = f1_18134; set(L3_18072, NM(1325), Value(t31576), SITE(20351)); t31576; });
(void)({ const double t31577 = Jmod((Jmod(num(t_18038), 24.0) + 24.0), 24.0); set(L3_18072, NM(102), Value(t31577), SITE(20352)); t31577; });
(void)({ const Value t31578 = Value(function(w1954, "", 2, {L3_18072}, 2)); set(L3_18072, NM(269), t31578, SITE(20353)); t31578; });
(void)({ const Value t31579 = Value(function(w1955, "", 1, {L3_18072}, 2)); set(L3_18072, NM(101), t31579, SITE(20354)); t31579; });
(void)({ const Value t31580 = Value(function(w1956, "", 1, {L3_18072}, 2)); set(L3_18072, NM(264), t31580, SITE(20355)); t31580; });
if (truthy(({ Value t31582; t31582 = ({ const Value t31583 = bend3_18035; if (t31583.none()) goto L31581; get(t31583, NM(1326), SITE(20356)); }); L31581: t31582; }))) {
(void)({ const Value t31584 = bend3_18035; ({ const Value t31585[] = {L3_18072, q2_18032}; invoke(t31584, NM(1326), SITE(20357), t31585, uint32_t(2)); }); });
}
return L3_18072;
}
// function 56559
Value w2052(const Call& c) { (void)c;   const Value l_19425 = c.fn->held_()[0]; Box* i_19469 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_19478 = 9.0; double b2_19479 = (-9.0); double d2_19480 = 9.0; double e2_19481 = (-9.0);
for (Walk t35040(({ const Value t35041 = get(element(l_19425, i_19469->v), NM(208), SITE(22546)); truthy(t35041) ? t35041 : listed({element(l_19425, i_19469->v)}); })); t35040.next();) { Value p_19482 = t35040.now();
for (Walk t35042(p_19482); t35042.next();) { const Value t35043 = listOf(t35042.now()); Value x_19483 = element(t35043, 0.0); Value y_19484 = element(t35043, 1.0);
{
(void)(a3_19478 = Jmin(a3_19478, num(x_19483)));
(void)(b2_19479 = Jmax(b2_19479, num(x_19483)));
(void)(d2_19480 = Jmin(d2_19480, num(y_19484)));
(void)(e2_19481 = Jmax(e2_19481, num(y_19484)));
}
}
}
return listed({Value(a3_19478), Value(b2_19479), Value(d2_19480), Value(e2_19481)});
}
// stroll2 57407
Value f2099(Value q2_19863, Value reach7_19864, Value speed_19865, Value look7_19866, Value pet2_19867, Value friend_19868, Box* time_18581, Box* folk3_18770, Box* animal_18772, Box* note2_18670, Box* c2_18566, Box* PX_18602, Value box10_18567, Box* right_18601, Box* WX_18624, Box* f3_18587, Box* dz_18579, Box* PY_18603, Value world_18568, Box* land_18584, Box* tone3_18665, Box* L3_18623, Box* line8_18661, Box* airy2_18663, Box* carX_18597, Box* s2_18589, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* v_18576, Box* vel_18575, Box* k_18586, Box* H0_18596, Box* yh_18599, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* pale2_18660, Box* white2_18617, Box* here3_18594, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* lives_18766, Box* herd_18774, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672) { 
double T5_19869 = ((num(reach7_19864) * 2.0) / num(speed_19865)); double u_19870 = Jmod(num(({ double t36307 = (num(time_18581->v) / T5_19869); add(Value(t36307), ({ const Value t36305 = q2_19863; ({ const Value t36306[] = {Value(1.0)}; invoke(t36305, NM(126), SITE(23278), t36306, uint32_t(1)); }); })); })), 2.0); double go4_19871 = ((u_19870 < 1.0) ? u_19870 : (2.0 - u_19870)); double dir_19872 = ((u_19870 < 1.0) ? 1.0 : (-1.0)); Value X13_19873 = ({ Value t36308 = get(q2_19863, NM(77), SITE(23279)); add(t36308, Value((((go4_19871 - 0.5) * 2.0) * num(reach7_19864)))); }); double walk5_19874 = ({ double t36309 = ((((go4_19871 * num(reach7_19864)) * 2.0) / 0.72) * M_PI); (t36309 * (truthy(get(look7_19866, NM(135), SITE(23281))) ? (1.0 / num(get(look7_19866, NM(135), SITE(23280)))) : 1.0)); });
(void)({ Value t36311 = get(q2_19863, NM(108), SITE(23282)); f2097(X13_19873, t36311, ({ Obj* t36310 = object(5); copyInto(t36310, look7_19866); t36310->put(NM(111), Value(walk5_19874)); t36310->put(NM(114), Value(dir_19872)); t36310->put(NM(919), pet2_19867); t36310->put(NM(49), add(Value(700000.0), get(q2_19863, NM(110), SITE(23283)))); Value{t36310}; }), note2_18670, c2_18566, PX_18602, box10_18567, right_18601, WX_18624, f3_18587, dz_18579, PY_18603, world_18568, land_18584, tone3_18665, L3_18623, line8_18661, airy2_18663, time_18581, carX_18597, s2_18589, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); });
if (truthy(friend_19868)) {
(void)({ double t36313 = (num(X13_19873) - (dir_19872 * 1.1)); Value t36314 = get(q2_19863, NM(108), SITE(23284)); f2097(Value(t36313), t36314, ({ Obj* t36312 = object(5); copyInto(t36312, friend_19868); t36312->put(NM(111), Value((walk5_19874 + 1.0))); t36312->put(NM(114), Value(dir_19872)); t36312->put(NM(135), Value(0.97)); t36312->put(NM(49), add(Value(800000.0), get(q2_19863, NM(110), SITE(23285)))); Value{t36312}; }), note2_18670, c2_18566, PX_18602, box10_18567, right_18601, WX_18624, f3_18587, dz_18579, PY_18603, world_18568, land_18584, tone3_18665, L3_18623, line8_18661, airy2_18663, time_18581, carX_18597, s2_18589, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); });
}
if (truthy(pet2_19867)) {
(void)({ Value t36318 = add(X13_19873, Value((dir_19872 * 1.5))); Value t36319 = get(q2_19863, NM(108), SITE(23286)); f2100(pet2_19867, t36318, t36319, made(SHAPE(399), {Value(dir_19872), Value((walk5_19874 * 1.8)), ({ Value t36317 = listed({TX(1817), TX(1818), TX(1819)}); element(t36317, double(i32((num(({ const Value t36315 = q2_19863; ({ const Value t36316[] = {Value(6.0)}; invoke(t36315, NM(126), SITE(23287), t36316, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_18581->v) * 5.0))}), note2_18670, c2_18566, PX_18602, box10_18567, right_18601, f3_18587, dz_18579, PY_18603, world_18568, land_18584, tone3_18665, L3_18623, airy2_18663, time_18581, line8_18661, WX_18624, here3_18594, carX_18597, s2_18589, yh_18599, H0_18596, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); });
}
return undefined;
}
Value w2099(const Call& c) { (void)c; Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_18670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_18567 = c.fn->held_()[6]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18568 = c.fn->held_()[12]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_18569 = c.fn->held_()[20]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2099(c[0], c[1], c[2], c[3], c[4], c[5], time_18581, folk3_18770, animal_18772, note2_18670, c2_18566, PX_18602, box10_18567, right_18601, WX_18624, f3_18587, dz_18579, PY_18603, world_18568, land_18584, tone3_18665, L3_18623, line8_18661, airy2_18663, carX_18597, s2_18589, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, lives_18766, herd_18774, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)); }
// guards 57816
Value f2124(Value world_18568, Box* land_18584, Box* X02_18700, Box* X12_18701, Value rail3_18793, Box* f3_18587, Box* dz_18579, Box* smear_18666, Box* PX_18602, Box* PY_18603, Box* c2_18566, Box* along3_18777, Box* L3_18623, Box* pale2_18660, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596) { 
Value zf_20029 = Value(function(w2125, "zf", 1, {world_18568}, 2));
for (Walk t36729(({ const Value t36730 = get(land_18584->v, NM(84), SITE(23526)); ({ const Value t36731[] = {Value((num(X02_18700->v) - 20.0)), add(X12_18701->v, Value(20.0)), Value((-1.0))}; invoke(t36730, NM(1447), SITE(23527), t36731, uint32_t(3)); }); })); t36729.next();) { Value g_20032 = t36729.now();
if (truthy(get(g_20032, NM(56), SITE(23528)))) { (void)f2126(g_20032, zf_20029, X02_18700, X12_18701, f3_18587, dz_18579, smear_18666, PX_18602, PY_18603, world_18568, c2_18566, along3_18777, L3_18623, carX_18597, s2_18589, yh_18599, H0_18596);
 } else { (void)({ Value t36732 = get(g_20032, NM(95), SITE(23529)); Value t36733 = get(g_20032, NM(96), SITE(23530)); f2138(t36732, t36733, zf_20029, Value(0.75), Value(1.0), get(g_20032, NM(632), SITE(23531)), X02_18700, X12_18701, f3_18587, dz_18579, c2_18566, along3_18777, PX_18602, PY_18603, world_18568, L3_18623, pale2_18660, smear_18666, carX_18597, s2_18589, yh_18599, H0_18596); });
 }
}
return undefined;
}
// function 57703
Value w2307(const Call& c) { (void)c;   const double X_21094 = num(c.fn->held_()[0]);  Value q2_21095 = c[0]; 
return Value(((equal(get(q2_21095, NM(66), SITE(24799)), TX(28)) && less(Value(X_21094), get(q2_21095, NM(95), SITE(24800)), 1)) && less(Value(X_21094), get(q2_21095, NM(96), SITE(24801)), 0)));
}
// function 64145
Value w2476(const Call& c) { (void)c;   const Value d_22176 = c.fn->held_()[0];  Value i_22180 = c[0]; 
return Value(less(element(d_22176, i_22180), Value(0.03), 1));
}
// foot8 64396
Value f2495(Value K2_22319, Value P15_22320, Value glow_2_22321, Value k_22280, Value W8_22278, Value H6_22279, Value tops2_22288) { Globals& G = *now_; 
if (equal(k_22280, Value(6.0))) {
for (Walk t41360(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t41360.next();) { const Value t41361 = listOf(t41360.now()); Value a2_22322 = element(t41361, 0.0); Value h4_22323 = element(t41361, 1.0);
{
double w_22324 = 0.32; double d_22325 = ((w_22324 * 0.3) * num(W8_22278));
(void)({ const Value t41362[] = {K2_22319, P15_22320, listed({listed({Value((num(W8_22278) * num(a2_22322))), Value(0.0)}), listed({Value((num(W8_22278) * num(a2_22322))), Value(((num(H6_22279) * num(h4_22323)) - d_22325))}), listed({Value((num(W8_22278) * num(add(a2_22322, Value((w_22324 * 0.2)))))), Value((num(H6_22279) * num(h4_22323)))}), listed({Value((num(W8_22278) * num(add(a2_22322, Value((w_22324 * 0.8)))))), Value((num(H6_22279) * num(h4_22323)))}), listed({Value((num(W8_22278) * num(add(a2_22322, Value(w_22324))))), Value(((num(H6_22279) * num(h4_22323)) - d_22325))}), listed({Value((num(W8_22278) * num(add(a2_22322, Value(w_22324))))), Value(0.0)})}), glow_2_22321, Value(0.42)}; call(G.LIT3_1977, undefined, t41362, uint32_t(5)); });
}
}
} else {
(void)({ const Value t41363[] = {K2_22319, P15_22320, ({ Arr* t41364 = array(3); t41364->push(listed({Value(0.0), Value(0.0)})); spread(t41364, ({ const Value t41365 = tops2_22288; ({ const Value t41366[] = {Value(function(w2496, "", 1, {W8_22278, H6_22279}, 2))}; invoke(t41365, NM(16), SITE(26423), t41366, uint32_t(1)); }); })); t41364->push(listed({W8_22278, Value(0.0)})); Value{t41364}; }), glow_2_22321, Value(0.42)}; call(G.LIT3_1977, undefined, t41363, uint32_t(5)); });
}
return undefined;
}
// function 69265
Value w2579(const Call& c) { Globals& G = *now_; (void)c;   const double H6_22825 = num(c.fn->held_()[0]); const double W8_22823 = num(c.fn->held_()[1]); Box* g_22820 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_22837 = c.fn->held_()[3];  Value K3_22845 = c[0]; Value P15_22846 = c[1]; 
return ({ const Value t42609 = P15_22846; ({ const Value t42610[] = {listed({listed({listed({Value(0.0), Value((H6_22825 * 0.7))}), listed({Value(W8_22823), Value((H6_22825 * 0.7))})})}), ({ const Value t42611 = K3_22845; ({ const Value t42612[] = {({ const Value t42613[] = {K3_22845, Value(double(i32(num(g_22820->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1973, undefined, t42613, uint32_t(3)); }), Value((0.8 * num(l_22837)))}; invoke(t42611, NM(233), SITE(27194), t42612, uint32_t(2)); }); }), Value(1.2)}; invoke(t42609, NM(246), SITE(27195), t42610, uint32_t(3)); }); });
}
// h4 69283
double f2585(Value X_22874, Value K_22851) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t42689[] = {get(get(K_22851, NM(119), SITE(27265)), NM(106), SITE(27266)), Value(1931.0), Value((num(X_22874) / 300.0))}; call(G.noise_225, undefined, t42689, uint32_t(3)); }))));
}
// r 70207
Value f2608(Value e_23042, Value q2_23017, Box* j_23024) { Globals& G = *now_; 
return ({ const Value t43034[] = {get(q2_23017, NM(110), SITE(27447)), add(Value(340.0), e_23042), j_23024->v}; call(G.hash_224, undefined, t43034, uint32_t(3)); });
}
Value w2608(const Call& c) { (void)c; const Value q2_23017 = c.fn->held_()[0]; Box* j_23024 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2608(c[0], q2_23017, j_23024)); }
// function 70823
Value w2621(const Call& c) { (void)c;   const Value z_23111 = c.fn->held_()[0]; const Value K_23109 = c.fn->held_()[1];  Value X12_23121 = c[0]; 
return (less(z_23111, Value(52.0), 1) ? ({ const Value t43192 = get(K_23109, NM(78), SITE(27544)); ({ const Value t43193[] = {X12_23121, z_23111}; invoke(t43192, NM(53), SITE(27545), t43193, uint32_t(2)); }); }) : ({ const Value t43194 = get(K_23109, NM(119), SITE(27546)); ({ const Value t43195[] = {X12_23121}; invoke(t43194, NM(40), SITE(27547), t43195, uint32_t(1)); }); }));
}
// grav 71881
bool f2657(Value X_23391, Value world_23381, Value K_23368) { 
Value q2_23392 = ({ const Value t43844 = world_23381; ({ const Value t43845[] = {X_23391, get(get(K_23368, NM(121), SITE(27962)), NM(122), SITE(27963))}; invoke(t43844, NM(53), SITE(27964), t43845, uint32_t(2)); }); });
return equal(get(q2_23392, NM(483), SITE(27965)), TX(194));
}
// water3 73377
Value f2730(Value K_23933) { Globals& G = *now_; 
const Value t44810 = K_23933; needObject(t44810); Value c2_23934 = get(t44810, NM(128), SITE(28553)); Value L3_23935 = get(t44810, NM(171), SITE(28554)); Value world_23936 = get(t44810, NM(119), SITE(28555)); Value PX_23937 = get(t44810, NM(296), SITE(28556)); Value PY_23938 = get(t44810, NM(297), SITE(28557)); Value css12_23939 = get(t44810, NM(233), SITE(28558)); Value mixc16_23940 = get(t44810, NM(234), SITE(28559)); Value tone3_23941 = get(t44810, NM(284), SITE(28560)); Value box10_23942 = get(t44810, NM(82), SITE(28561)); Value right_23943 = get(t44810, NM(300), SITE(28562)); Value f3_23944 = get(t44810, NM(181), SITE(28563)); Value dz_23945 = get(t44810, NM(285), SITE(28564)); Value R3_23946 = get((less(({ Value t44814; t44814 = ({ const Value t44816 = get(({ Value t44815 = get(K_23933, NM(372), SITE(28569)); element(t44815, get(K_23933, NM(373), SITE(28570))); }), NM(421), SITE(28571)); if (t44816.none()) goto L44813; get(t44816, NM(422), SITE(28572)); }); L44813: t44814; }), Value(1.0), 1) ? ({ Value t44811 = get(K_23933, NM(372), SITE(28565)); element(t44811, get(K_23933, NM(373), SITE(28566))); }) : ({ Value t44812 = get(K_23933, NM(372), SITE(28567)); element(t44812, get(K_23933, NM(375), SITE(28568))); })), NM(421), SITE(28573)); Value top2_23947 = Value(array()); double step4_23948 = 8.0;
bool any2_23949 = false;
{ double i_23958 = std::floor((num(({ Value t44821 = get(K_23933, NM(77), SITE(28574)); add(t44821, Value((({ double t44820 = ({ double t44819 = (num(get(box10_23942, NM(7), SITE(28575))) - 20.0); (t44819 - num(({ const Value t44818[] = {get(K_23933, NM(77), SITE(28576)), Value(300.0)}; call(PX_23937, undefined, t44818, uint32_t(2)); }))); }); (t44820 * num(add(Value(300.0), dz_23945))); }) / num(f3_23944)))); })) / step4_23948)); Value x_23959 = Value((-9000000000.0));
for (; ({ Value t44822 = x_23959; less(t44822, add(right_23943, Value(20.0)), 2); }); (i_23958 = (i_23958 + 1.0))) {
{
(void)(x_23959 = ({ const Value t44823[] = {Value((i_23958 * step4_23948)), Value(300.0)}; call(PX_23937, undefined, t44823, uint32_t(2)); }));
Value zf_23960 = Value(300.0);
{ double e_23961 = 0.0;
for (; (e_23961 < 2.0); (e_23961 = (e_23961 + 1.0))) {
(void)(zf_23960 = ({ const Value t44825[] = {world_23936, ({ Value t44829 = get(K_23933, NM(77), SITE(28577)); add(t44829, Value((({ double t44828 = ({ Value t44827 = x_23959; (num(t44827) - num(({ const Value t44826[] = {get(K_23933, NM(77), SITE(28578)), Value(30.0)}; call(PX_23937, undefined, t44826, uint32_t(2)); }))); }); (t44828 * num(add(zf_23960, dz_23945))); }) / num(f3_23944)))); })}; call(G.far2_475, undefined, t44825, uint32_t(2)); }));
} }
if (less(({ const Value t44830 = world_23936; ({ const Value t44831[] = {({ Value t44835 = get(K_23933, NM(77), SITE(28579)); add(t44835, Value((({ double t44834 = ({ Value t44833 = x_23959; (num(t44833) - num(({ const Value t44832[] = {get(K_23933, NM(77), SITE(28580)), Value(30.0)}; call(PX_23937, undefined, t44832, uint32_t(2)); }))); }); (t44834 * num(add(Value(120.0), dz_23945))); }) / num(f3_23944)))); })}; invoke(t44830, NM(40), SITE(28581), t44831, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_23960 = Value(78.0));
}
if (less(zf_23960, Value(84.0), 1)) {
(void)(any2_23949 = true);
}
(void)({ const Value t44836 = top2_23947; ({ const Value t44837[] = {listed({x_23959, ({ const Value t44838[] = {get(R3_23946, NM(422), SITE(28582)), zf_23960}; call(PY_23938, undefined, t44838, uint32_t(2)); })})}; invoke(t44836, NM(2), SITE(28583), t44837, uint32_t(1)); }); });
}
} }
if (!any2_23949) {
return undefined;
}
Value y12_23950 = ({ const Value t44839[] = {get(R3_23946, NM(422), SITE(28584)), Value(78.0)}; call(PY_23938, undefined, t44839, uint32_t(2)); }); double y02_23951 = num(({ const Value t44840 = global(NM(14), SITE(28585)); ({ Arr* t44841 = array(1); spread(t44841, ({ const Value t44842 = top2_23947; ({ const Value t44843[] = {Value(function(w2731, "", 1, {}, 2))}; invoke(t44842, NM(16), SITE(28586), t44843, uint32_t(1)); }); })); const Value t44841r = invoke(t44840, NM(287), SITE(28587), t44841->a, uint32_t(t44841->n)); keep(t44841); t44841r; }); })); Value g_23952 = ({ const Value t44844 = c2_23934; ({ const Value t44845[] = {Value(0.0), Value(y02_23951), Value(0.0), Value(Jmax(num(y12_23950), (y02_23951 + 4.0)))}; invoke(t44844, NM(265), SITE(28588), t44845, uint32_t(4)); }); }); Value wood4_23953 = ({ const Value t44846[] = {({ const Value t44847[] = {Value(500.0), ({ const Value t44848 = L3_23935; ({ const Value t44849[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t44848, NM(267), SITE(28589), t44849, uint32_t(1)); }); })}; call(tone3_23941, undefined, t44847, uint32_t(2)); }), get(L3_23935, NM(78), SITE(28590)), Value(0.3)}; call(mixc16_23940, undefined, t44846, uint32_t(3)); }); Value sky2_23954 = ({ const Value t44850[] = {get(L3_23935, NM(13), SITE(28591)), get(L3_23935, NM(274), SITE(28592)), Value(0.7)}; call(mixc16_23940, undefined, t44850, uint32_t(3)); }); Value deep4_23955 = ({ const Value t44851[] = {sky2_23954, ({ const Value t44852 = L3_23935; ({ const Value t44853[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t44852, NM(267), SITE(28593), t44853, uint32_t(1)); }); }), Value(0.42)}; call(mixc16_23940, undefined, t44851, uint32_t(3)); });
(void)({ const Value t44854 = g_23952; ({ const Value t44855[] = {Value(0.0), ({ const Value t44856[] = {({ const Value t44857[] = {wood4_23953, deep4_23955, Value(0.3)}; call(mixc16_23940, undefined, t44857, uint32_t(3)); })}; call(css12_23939, undefined, t44856, uint32_t(1)); })}; invoke(t44854, NM(43), SITE(28594), t44855, uint32_t(2)); }); });
(void)({ const Value t44858 = g_23952; ({ const Value t44859[] = {Value(0.28), ({ const Value t44860[] = {({ const Value t44861[] = {wood4_23953, deep4_23955, Value(0.75)}; call(mixc16_23940, undefined, t44861, uint32_t(3)); })}; call(css12_23939, undefined, t44860, uint32_t(1)); })}; invoke(t44858, NM(43), SITE(28595), t44859, uint32_t(2)); }); });
(void)({ const Value t44862 = g_23952; ({ const Value t44863[] = {Value(0.7), ({ const Value t44864[] = {deep4_23955}; call(css12_23939, undefined, t44864, uint32_t(1)); })}; invoke(t44862, NM(43), SITE(28596), t44863, uint32_t(2)); }); });
(void)({ const Value t44865 = g_23952; ({ const Value t44866[] = {Value(1.0), ({ const Value t44867[] = {({ const Value t44868[] = {deep4_23955, get(L3_23935, NM(78), SITE(28597)), Value(0.3)}; call(mixc16_23940, undefined, t44868, uint32_t(3)); })}; call(css12_23939, undefined, t44867, uint32_t(1)); })}; invoke(t44865, NM(43), SITE(28598), t44866, uint32_t(2)); }); });
(void)f2732(c2_23934, top2_23947, y12_23950);
(void)({ const Value t44869 = g_23952; set(c2_23934, NM(25), t44869, SITE(28599)); t44869; });
(void)({ const Value t44870 = c2_23934; invoke(t44870, NM(161), SITE(28600), nullptr, uint32_t(0)); });
(void)f178(K_23933, 0.7);
(void)({ const Value t44871 = c2_23934; invoke(t44871, NM(159), SITE(28601), nullptr, uint32_t(0)); });
(void)({ const Value t44872 = top2_23947; ({ const Value t44873[] = {Value(function(w2733, "", 2, {c2_23934}, 2))}; invoke(t44872, NM(21), SITE(28602), t44873, uint32_t(1)); }); });
(void)({ const Value t44876 = ({ const Value t44874[] = {({ const Value t44875[] = {get(K_23933, NM(48), SITE(28603)), wood4_23953, Value(0.3)}; call(mixc16_23940, undefined, t44875, uint32_t(3)); }), Value(0.6)}; call(css12_23939, undefined, t44874, uint32_t(2)); }); set(c2_23934, NM(158), t44876, SITE(28604)); t44876; });
(void)({ const double t44877 = 0.9; set(c2_23934, NM(162), Value(t44877), SITE(28605)); t44877; });
(void)({ const Value t44878 = c2_23934; invoke(t44878, NM(163), SITE(28606), nullptr, uint32_t(0)); });
(void)({ const Value t44879 = c2_23934; invoke(t44879, NM(31), SITE(28607), nullptr, uint32_t(0)); });
(void)f2732(c2_23934, top2_23947, y12_23950);
(void)({ const Value t44880 = c2_23934; invoke(t44880, NM(290), SITE(28608), nullptr, uint32_t(0)); });
(void)({ const Value t44881[] = {K_23933, made(SHAPE(438), {get(R3_23946, NM(422), SITE(28609)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5944, undefined, t44881, uint32_t(2)); });
(void)({ const Value t44882 = c2_23934; invoke(t44882, NM(159), SITE(28610), nullptr, uint32_t(0)); });
double T4_23957 = (num(get(K_23933, NM(123), SITE(28611))) * 0.5);
for (Walk t44883(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t44883.next();) { Value zz_23968 = t44883.now();
{
double G16_23969 = (46.0 + (num(zz_23968) * 0.2)); double m3_23970 = (num(f3_23944) / num(add(zz_23968, dz_23945))); Value y_23971 = ({ const Value t44884[] = {get(R3_23946, NM(422), SITE(28612)), zz_23968}; call(PY_23938, undefined, t44884, uint32_t(2)); });
{ double i_23972 = (std::floor(((({ Value t44886 = get(K_23933, NM(77), SITE(28613)); (num(t44886) - ((40.0 * num(zz_23968)) / 30.0)); }) - T4_23957) / G16_23969)) - 1.0);
for (; ({ double t44888 = i_23972; (t44888 <= (std::ceil(((num(({ Value t44887 = get(K_23933, NM(77), SITE(28614)); add(t44887, Value(((60.0 * num(zz_23968)) / 30.0))); })) - T4_23957) / G16_23969)) + 1.0)); }); (i_23972 = (i_23972 + 1.0))) {
{
if (less(({ const Value t44889[] = {get(world_23936, NM(106), SITE(28615)), Value(1460.0), Value(i_23972), zz_23968}; call(G.hash_224, undefined, t44889, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_23973 = ((num(({ double t44891 = i_23972; add(Value(t44891), ({ const Value t44890[] = {get(world_23936, NM(106), SITE(28616)), Value(1461.0), Value(i_23972), zz_23968}; call(G.hash_224, undefined, t44890, uint32_t(4)); })); })) * G16_23969) + T4_23957); Value x_23974 = ({ const Value t44892[] = {Value(X_23973), zz_23968}; call(PX_23937, undefined, t44892, uint32_t(2)); }); double w_23975 = ((1.6 + (5.0 * num(({ const Value t44893[] = {get(world_23936, NM(106), SITE(28617)), Value(1462.0), Value(i_23972), zz_23968}; call(G.hash_224, undefined, t44893, uint32_t(4)); })))) * m3_23970);
if ((less(x_23974, Value((num(get(box10_23942, NM(7), SITE(28618))) - 60.0)), 0) || less(x_23974, add(right_23943, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t44894 = c2_23934; ({ const Value t44895[] = {add(x_23974, Value(w_23975)), y_23971}; invoke(t44894, NM(166), SITE(28619), t44895, uint32_t(2)); }); });
(void)({ const Value t44896 = c2_23934; ({ const Value t44897[] = {x_23974, y_23971, Value(w_23975), Value(Jmax(0.9, (0.2 * m3_23970))), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t44896, NM(160), SITE(28620), t44897, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t44902 = ({ const Value t44898[] = {({ const Value t44899[] = {({ const Value t44900 = L3_23935; ({ const Value t44901[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t44900, NM(267), SITE(28621), t44901, uint32_t(1)); }); }), get(L3_23935, NM(78), SITE(28622)), Value(0.25)}; call(mixc16_23940, undefined, t44899, uint32_t(3)); }), Value(0.9)}; call(css12_23939, undefined, t44898, uint32_t(2)); }); set(c2_23934, NM(25), t44902, SITE(28623)); t44902; });
(void)({ const Value t44903 = c2_23934; invoke(t44903, NM(161), SITE(28624), nullptr, uint32_t(0)); });
(void)({ const Value t44904 = c2_23934; invoke(t44904, NM(38), SITE(28625), nullptr, uint32_t(0)); });
return undefined;
}
// seen2 73451
bool f2741(Value q2_24019, Value K_23976, double W8_23998) { 
return (({ Value t45084 = element(q2_24019, 0.0); less(t45084, Value((num(get(get(K_23976, NM(82), SITE(28730)), NM(7), SITE(28731))) - (W8_23998 * 1.5))), 1); }) && ({ Value t45085 = element(q2_24019, 0.0); less(t45085, add(get(K_23976, NM(300), SITE(28732)), Value((W8_23998 * 1.5))), 0); }));
}
// bad 73623
Value f2761(Value X_24181, Value world_24161) { 
return ({ const Value t45414 = world_24161; ({ const Value t45415[] = {X_24181, Value(function(w2762, "", 1, {}, 2))}; invoke(t45414, NM(302), SITE(28942), t45415, uint32_t(2)); }); });
}
// function 77473
Value w2857(const Call& c) { (void)c;   const Value r_25132 = c.fn->held_()[0]; Box* e_25135 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_25126 = c.fn->held_()[2]; const Value n3_25127 = c.fn->held_()[3];  Value a2_25137 = c[0]; 
return f2856(add(a2_25137, Value((num(e_25135->v) * 9.0))), i_25126, n3_25127);
}
// function 77555
Value w2863(const Call& c) { (void)c;   const Value X_25196 = c.fn->held_()[0];  Value q2_25205 = c[0]; 
return Value(((equal(get(q2_25205, NM(56), SITE(30115)), TX(52)) && less(X_25196, get(q2_25205, NM(77), SITE(30116)), 1)) && less(X_25196, get(q2_25205, NM(75), SITE(30117)), 0)));
}
// fronts11 83395
Value f2922(Value K_25763) { Globals& G = *now_; 
const Value t48715 = K_25763; needObject(t48715); Value world_25764 = get(t48715, NM(119), SITE(30781)); Value right_25765 = get(t48715, NM(300), SITE(30782)); Value box10_25766 = get(t48715, NM(82), SITE(30783)); Value PX_25767 = get(t48715, NM(296), SITE(30784)); Value PY_25768 = get(t48715, NM(297), SITE(30785)); Value f3_25769 = get(t48715, NM(181), SITE(30786)); Value dz_25770 = get(t48715, NM(285), SITE(30787)); Value s2_25771 = get(t48715, NM(77), SITE(30788)); Value around_25772 = get(t48715, NM(197), SITE(30789)); Value clearOf_25773 = get(t48715, NM(305), SITE(30790)); Value c2_25774 = get(t48715, NM(128), SITE(30791)); double z_25775 = 60.0; double m3_25776 = (num(f3_25769) / num(add(Value(z_25775), dz_25770))); Value mat5_25777 = ({ const Value t48716[] = {K_25763}; call(G.near6_2235, undefined, t48716, uint32_t(1)); }); Value ink_25778 = ({ const Value t48717 = K_25763; ({ const Value t48718[] = {get(K_25763, NM(48), SITE(30792)), Value(0.7)}; invoke(t48717, NM(233), SITE(30793), t48718, uint32_t(2)); }); }); Value wide4_25780 = made(SHAPE(451), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t48719[] = {K_25763, TX(52)}; call(G.either_2500, undefined, t48719, uint32_t(2)); }))) {
{
if ((({ Value t48721 = ({ Value t48720 = get(K_25763, NM(372), SITE(30794)); element(t48720, get(K_25763, NM(373), SITE(30795))); }); equal(t48721, get(get(get(world_25764, NM(78), SITE(30796)), NM(392), SITE(30797)), NM(1580), SITE(30798))); }) || ({ Value t48723 = ({ Value t48722 = get(K_25763, NM(372), SITE(30799)); element(t48722, get(K_25763, NM(375), SITE(30800))); }); equal(t48723, get(get(get(world_25764, NM(78), SITE(30801)), NM(392), SITE(30802)), NM(1580), SITE(30803))); }))) {
(void)f2924(18.0, true, G.hotel2_6328, s2_25771, PX_25767, z_25775, box10_25766, m3_25776, right_25765, world_25764, K_25763, c2_25774, ink_25778, clearOf_25773, around_25772, wide4_25780, PY_25768, mat5_25777);
}
if ((({ Value t48725 = ({ Value t48724 = get(K_25763, NM(372), SITE(30804)); element(t48724, get(K_25763, NM(373), SITE(30805))); }); equal(t48725, get(get(get(world_25764, NM(78), SITE(30806)), NM(392), SITE(30807)), NM(99), SITE(30808))); }) || ({ Value t48727 = ({ Value t48726 = get(K_25763, NM(372), SITE(30809)); element(t48726, get(K_25763, NM(375), SITE(30810))); }); equal(t48727, get(get(get(world_25764, NM(78), SITE(30811)), NM(392), SITE(30812)), NM(99), SITE(30813))); }))) {
(void)f2924(12.5, false, G.conch_6329, s2_25771, PX_25767, z_25775, box10_25766, m3_25776, right_25765, world_25764, K_25763, c2_25774, ink_25778, clearOf_25773, around_25772, wide4_25780, PY_25768, mat5_25777);
}
}
}
return undefined;
}
Value w2922(const Call& c) { (void)c;  return Value(f2922(c[0])); }
// function 83519
Value w2941(const Call& c) { (void)c;   const double a2_25883 = num(c.fn->held_()[0]); const double w_25884 = num(c.fn->held_()[1]); const double y_25903 = num(c.fn->held_()[2]);  Value __25905 = c[0]; Value v_25906 = c[1]; 
return listed({listed({Value(((a2_25883 - 0.5) + ((num(v_25906) * (w_25884 + 1.0)) / 16.0))), Value((y_25903 + 0.1))}), listed({Value(((a2_25883 - 0.5) + ((num(v_25906) * (w_25884 + 1.0)) / 16.0))), Value((y_25903 + 0.95))})});
}
// flush2 83958
Value f2956(Box* l_26056, Value run9_26055, Box* what_26057) { 
if (less(lengthOf(l_26056->v, SITE(31122)), Value(1.0), 1)) {
(void)({ const Value t49350 = run9_26055; ({ const Value t49351[] = {listed({what_26057->v, l_26056->v})}; invoke(t49350, NM(2), SITE(31123), t49351, uint32_t(1)); }); });
}
(void)(l_26056->v = Value(array()));
return undefined;
}
// function 89475
Value w3099(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27115 = c.fn->held_()[0]; const double X_27191 = num(c.fn->held_()[1]); const double z_27193 = num(c.fn->held_()[2]); const double sd_27194 = num(c.fn->held_()[3]); const Value seen2_27113 = c.fn->held_()[4]; const Value K_27103 = c.fn->held_()[5]; const Value Q2_27104 = c.fn->held_()[6];   
return f3086(TX(2127), Value(X_27191), Value(z_27193), Value(4.0), Value(1.0), Value(double(i32(sd_27194) & i32(7.0))), G.PLANTER_2762, seen2_27113, K_27103, Q2_27104);
}
// function 89476
Value w3100(const Call& c) { (void)c;   const double X_27191 = num(c.fn->held_()[0]); const Value K_27103 = c.fn->held_()[1]; const Value Q2_27104 = c.fn->held_()[2]; const double z_27193 = num(c.fn->held_()[3]); const Value r_27190 = c.fn->held_()[4]; const Value busy3_27110 = c.fn->held_()[5];   
{ double e_27201 = 0.0;
for (; (e_27201 < 2.0); (e_27201 = (e_27201 + 1.0))) {
{
double x_27202 = ((X_27191 + (e_27201 * 3.0)) - 1.5);
(void)f3119(K_27103, Q2_27104, x_27202, z_27193, less(({ const Value t52078[] = {Value((5.0 + e_27201))}; call(r_27190, undefined, t52078, uint32_t(1)); }), busy3_27110, 0));
}
} }
return undefined;
}
// water4 89944
Value f3161(Value K_27489, Value Q2_27490, Value day17_27491, Value fog_27492) { Globals& G = *now_; 
const Value t52829 = K_27489; needObject(t52829); Value c2_27493 = get(t52829, NM(128), SITE(33172)); Value css12_27494 = get(t52829, NM(233), SITE(33173)); Value mixc16_27495 = get(t52829, NM(234), SITE(33174)); double z0_27496 = 498.0; double z1_27497 = 62.0; Value y02_27498 = ({ const Value t52830 = K_27489; ({ const Value t52831[] = {Value(({ Value t52834 = ({ const Value t52832 = Q2_27490; ({ const Value t52833[] = {get(K_27489, NM(77), SITE(33175))}; invoke(t52832, NM(364), SITE(33176), t52833, uint32_t(1)); }); }); (num(t52834) - G.DEEP_2773); })), Value(z0_27496)}; invoke(t52830, NM(297), SITE(33177), t52831, uint32_t(2)); }); }); Value y12_27499 = ({ const Value t52835 = K_27489; ({ const Value t52836[] = {Value(({ Value t52839 = ({ const Value t52837 = Q2_27490; ({ const Value t52838[] = {get(K_27489, NM(77), SITE(33178))}; invoke(t52837, NM(364), SITE(33179), t52838, uint32_t(1)); }); }); (num(t52839) - G.DEEP_2773); })), Value(z1_27497)}; invoke(t52835, NM(297), SITE(33180), t52836, uint32_t(2)); }); }); Value g_27500 = ({ const Value t52840 = c2_27493; ({ const Value t52841[] = {Value(0.0), y02_27498, Value(0.0), y12_27499}; invoke(t52840, NM(265), SITE(33181), t52841, uint32_t(4)); }); }); Value dark5_27501 = ({ const Value t52842[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_27491}; call(mixc16_27495, undefined, t52842, uint32_t(3)); });
(void)({ const Value t52843 = g_27500; ({ const Value t52844[] = {Value(0.0), ({ const Value t52845[] = {({ const Value t52846[] = {dark5_27501, fog_27492, Value(0.75)}; call(mixc16_27495, undefined, t52846, uint32_t(3)); })}; call(css12_27494, undefined, t52845, uint32_t(1)); })}; invoke(t52843, NM(43), SITE(33182), t52844, uint32_t(2)); }); });
(void)({ const Value t52847 = g_27500; ({ const Value t52848[] = {Value(0.25), ({ const Value t52849[] = {({ const Value t52850[] = {dark5_27501, fog_27492, Value(0.4)}; call(mixc16_27495, undefined, t52850, uint32_t(3)); })}; call(css12_27494, undefined, t52849, uint32_t(1)); })}; invoke(t52847, NM(43), SITE(33183), t52848, uint32_t(2)); }); });
(void)({ const Value t52851 = g_27500; ({ const Value t52852[] = {Value(1.0), ({ const Value t52853[] = {dark5_27501}; call(css12_27494, undefined, t52853, uint32_t(1)); })}; invoke(t52851, NM(43), SITE(33184), t52852, uint32_t(2)); }); });
(void)({ const Value t52854 = c2_27493; invoke(t52854, NM(31), SITE(33185), nullptr, uint32_t(0)); });
(void)({ const Value t52855 = c2_27493; invoke(t52855, NM(159), SITE(33186), nullptr, uint32_t(0)); });
(void)({ const Value t52856 = c2_27493; ({ const Value t52857[] = {get(get(K_27489, NM(82), SITE(33187)), NM(7), SITE(33188)), y02_27498, Value(({ Value t52858 = get(K_27489, NM(300), SITE(33189)); (num(t52858) - num(get(get(K_27489, NM(82), SITE(33190)), NM(7), SITE(33191)))); })), Value(((num(y12_27499) - num(y02_27498)) + 9.0))}; invoke(t52856, NM(214), SITE(33192), t52857, uint32_t(4)); }); });
(void)({ const Value t52859 = g_27500; set(c2_27493, NM(25), t52859, SITE(33193)); t52859; });
(void)({ const Value t52860 = c2_27493; invoke(t52860, NM(161), SITE(33194), nullptr, uint32_t(0)); });
(void)({ const Value t52861 = c2_27493; invoke(t52861, NM(290), SITE(33195), nullptr, uint32_t(0)); });
double cell3_27502 = 52.0; double z_27503 = 585.0; const Value t52863 = listOf(({ const Value t52862[] = {K_27489, Value(z_27503), Value(46.0)}; call(G.span3_2737, undefined, t52862, uint32_t(3)); })); Value x02_27504 = element(t52863, 0.0); Value x12_27505 = element(t52863, 1.0);
{ Box* i_27506 = box(Value(std::floor((num(x02_27504) / cell3_27502))));
for (bool t52864 = false;; t52864 = true) { if (t52864) { i_27506 = box(i_27506->v); (i_27506->v = Value((num(i_27506->v) + 1.0)));
 } if (!({ Value t52865 = i_27506->v; less(t52865, Value(std::ceil((num(x12_27505) / cell3_27502))), 2); })) break;
{

if (less(f3162(0.0, Q2_27490, z_27503, i_27506), Value(0.7), 1)) {
continue;
}
double X_27508 = (num(({ Value t52866 = add(i_27506->v, Value(0.5)); add(t52866, Value((0.3 * (num(f3162(1.0, Q2_27490, z_27503, i_27506)) - 0.5)))); })) * cell3_27502); Value D9_27509 = ({ double t52867 = double(i32((num(f3162(2.0, Q2_27490, z_27503, i_27506)) * 9.0)) | i32(0.0)); f3039(Q2_27490, Value(z_27503), t52867, made(SHAPE(489), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t52870 = (X_27508 - (num(get(D9_27509, NM(4), SITE(33196))) / 2.0)); less(Value(t52870), add(({ const Value t52868 = Q2_27490; ({ const Value t52869[] = {Value(z_27503)}; invoke(t52868, NM(95), SITE(33197), t52869, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t52873 = (X_27508 + (num(get(D9_27509, NM(4), SITE(33198))) / 2.0)); (t52873 > (num(({ const Value t52871 = Q2_27490; ({ const Value t52872[] = {Value(z_27503)}; invoke(t52871, NM(96), SITE(33199), t52872, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t52876 = get(D9_27509, NM(182), SITE(33200)); less(t52876, ({ const Value t52874 = Q2_27490; ({ const Value t52875[] = {Value(X_27508), Value(z_27503)}; invoke(t52874, NM(1595), SITE(33201), t52875, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3046(K_27489, Q2_27490, D9_27509, X_27508, Value(z_27503), made(SHAPE(490), {Value(G.DEEP_2773)}));
}
} }
{
double cell4_27511 = 200.0; double z2_27512 = 520.0;
{ double i_27513 = std::floor((num(element(({ const Value t52878[] = {K_27489, Value(z2_27512), Value(cell4_27511)}; call(G.span3_2737, undefined, t52878, uint32_t(3)); }), 0.0)) / cell4_27511));
for (; ({ double t52880 = i_27513; (t52880 <= std::ceil((num(element(({ const Value t52879[] = {K_27489, Value(z2_27512), Value(cell4_27511)}; call(G.span3_2737, undefined, t52879, uint32_t(3)); }), 1.0)) / cell4_27511))); }); (i_27513 = (i_27513 + 1.0))) {
{
double X_27514 = (i_27513 * cell4_27511); Value R3_27515 = ({ const Value t52881 = Q2_27490; ({ const Value t52882[] = {Value((X_27514 + 50.0)), Value(z2_27512)}; invoke(t52881, NM(249), SITE(33202), t52882, uint32_t(2)); }); });
if (less(R3_27515, Value(30.0), 0)) {
continue;
}
Value xa_27516 = ({ const Value t52883 = K_27489; ({ const Value t52884[] = {Value(X_27514), Value(z2_27512)}; invoke(t52883, NM(296), SITE(33203), t52884, uint32_t(2)); }); }); Value xb_27517 = ({ const Value t52885 = K_27489; ({ const Value t52886[] = {Value((X_27514 + 112.0)), Value(z2_27512)}; invoke(t52885, NM(296), SITE(33204), t52886, uint32_t(2)); }); }); Value y_27518 = ({ const Value t52887 = K_27489; ({ const Value t52888[] = {Value(((({ Value t52891 = ({ const Value t52889 = Q2_27490; ({ const Value t52890[] = {Value(X_27514)}; invoke(t52889, NM(364), SITE(33205), t52890, uint32_t(1)); }); }); (num(t52891) - (2.0 * G.DEEP_2773)); }) - num(R3_27515)) + 5.0)), Value(z2_27512)}; invoke(t52887, NM(297), SITE(33206), t52888, uint32_t(2)); }); });
(void)({ const Value t52894 = ({ const Value t52892[] = {({ const Value t52893[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_27491}; call(mixc16_27495, undefined, t52893, uint32_t(3)); }), Value(0.3)}; call(css12_27494, undefined, t52892, uint32_t(2)); }); set(c2_27493, NM(25), t52894, SITE(33207)); t52894; });
{ double e_27519 = 0.0;
for (; (e_27519 < 7.0); (e_27519 = (e_27519 + 1.0))) {
(void)({ const Value t52896 = c2_27493; ({ const Value t52897[] = {Value(({ double t52899 = (num(xa_27516) - (3.0 * e_27519)); (t52899 + (5.0 * num(({ const Value t52898[] = {Value(4.0), Value(e_27519), Value((num(get(K_27489, NM(123), SITE(33208))) * 0.3))}; call(G.noise_225, undefined, t52898, uint32_t(3)); })))); })), Value(({ double t52900 = (num(y_27518) - 9.0); (t52900 + (e_27519 * 3.4)); })), Value(({ double t52901 = (num(xb_27517) - num(xa_27516)); (t52901 + (5.0 * e_27519)); })), Value(1.5)}; invoke(t52896, NM(44), SITE(33209), t52897, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t52902 = c2_27493; invoke(t52902, NM(38), SITE(33210), nullptr, uint32_t(0)); });
return undefined;
}
// mast2 92597
Value f3318(Value K_28675, Value B12_28676, Value P14_28677, Value x_28678) { 
Value m3_28679 = get(B12_28676, NM(235), SITE(34835)); Value t_28680 = get(K_28675, NM(123), SITE(34836));
(void)({ const Value t55503 = B12_28676; ({ const Value t55504[] = {listed({listed({listed({x_28678, Value(4.3)}), listed({x_28678, Value(7.2)})}), listed({listed({Value((num(x_28678) - 0.5)), Value(5.9)}), listed({add(x_28678, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_28678) - 0.34)), Value(6.5)}), listed({add(x_28678, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_28679)))), Value(1.0), ({ const Value t55505[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_28677, undefined, t55505, uint32_t(1)); })}; invoke(t55503, NM(246), SITE(34837), t55504, uint32_t(4)); }); });
(void)({ const Value t55506 = B12_28676; ({ const Value t55507[] = {listed({listed({add(x_28678, Value(0.1)), Value(4.84)}), listed({add(x_28678, Value(0.52)), Value(5.3)}), listed({add(x_28678, Value(0.46)), Value(4.72)})}), ({ const Value t55508[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_28677, undefined, t55508, uint32_t(1)); })}; invoke(t55506, NM(278), SITE(34838), t55507, uint32_t(2)); }); });
(void)({ const Value t55509 = B12_28676; ({ const Value t55510[] = {listed({listed({listed({add(x_28678, Value(0.3)), Value(5.02)}), listed({add(x_28678, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t55509, NM(246), SITE(34839), t55510, uint32_t(3)); }); });
(void)({ const Value t55511 = B12_28676; ({ const Value t55512[] = {Value((num(x_28678) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t55513[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_28677, undefined, t55513, uint32_t(1)); })}; invoke(t55511, NM(214), SITE(34840), t55512, uint32_t(5)); }); });
double on13_28681 = (0.5 + (0.5 * std::sin((num(t_28680) * 2.2))));
(void)({ Value t55517 = get(K_28675, NM(128), SITE(34842)); ({ const Value t55516 = ({ const Value t55514 = K_28675; ({ const Value t55515[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_28681) * on13_28681)))}; invoke(t55514, NM(233), SITE(34841), t55515, uint32_t(2)); }); }); set(t55517, NM(25), t55516, SITE(34843)); t55516; }); });
(void)({ const Value t55518 = get(K_28675, NM(128), SITE(34844)); ({ const Value t55519[] = {Value((({ Value t55522 = ({ const Value t55520 = B12_28676; ({ const Value t55521[] = {x_28678}; invoke(t55520, NM(83), SITE(34845), t55521, uint32_t(1)); }); }); (num(t55522) - (0.05 * num(m3_28679))); }) - 0.6)), ({ const Value t55523 = B12_28676; ({ const Value t55524[] = {Value(7.32), x_28678}; invoke(t55523, NM(241), SITE(34846), t55524, uint32_t(2)); }); }), Value(((0.1 * num(m3_28679)) + 1.2)), Value(((0.1 * num(m3_28679)) + 1.2))}; invoke(t55518, NM(44), SITE(34847), t55519, uint32_t(4)); }); });
return undefined;
}
Value w3318(const Call& c) { (void)c;  return Value(f3318(c[0], c[1], c[2], c[3])); }
// function 92850
Value w3338(const Call& c) { (void)c;   const double X_28868 = num(c.fn->held_()[0]);  Value i2_28871 = c[0]; 
return Value((equal(get(i2_28871, NM(56), SITE(35106)), TX(40)) && (std::fabs((X_28868 - num(get(i2_28871, NM(77), SITE(35107))))) < 130.0)));
}
// function 95383
Value w3473(const Call& c) { (void)c;     Value v_29882 = c[0]; 
return Value((num(v_29882) * 0.86));
}
// function 95547
Value w3488(const Call& c) { (void)c;     Value v_29970 = c[0]; 
return Value((num(v_29970) * 0.8));
}
// signal 96479
Value f3571(Value K_30548, Value P14_30549, double a2_30550, double kind3_30551, Value s2_30552) { Globals& G = *now_; 
Value f3_30553 = ({ const Value t59916[] = {K_30548}; call(G.near6_2235, undefined, t59916, uint32_t(1)); }); Value st4_30554 = ({ const Value t59922 = ({ Value t59918; t59918 = ({ const Value t59919 = get(K_30548, NM(119), SITE(37195)); const Value t59920 = get(t59919, NM(1652), SITE(37196)); if (t59920.none()) goto L59917; ({ const Value t59921[] = {get(K_30548, NM(77), SITE(37197)), s2_30552}; call(t59920, t59919, t59921, uint32_t(2)); }); }); L59917: t59918; }); !t59922.none() ? t59922 : Value(0.0); });
if (!truthy(kind3_30551)) {
{
(void)({ const Value t59923 = P14_30549; ({ const Value t59924[] = {listed({listed({listed({Value(a2_30550), Value(0.0)}), listed({Value(a2_30550), Value(5.7)})}), listed({listed({Value(a2_30550), Value(5.5)}), listed({Value((a2_30550 + 2.6)), Value(5.7)})})}), ({ const Value t59925[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30553, undefined, t59925, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_30549, NM(235), SITE(37198))))))}; invoke(t59923, NM(246), SITE(37199), t59924, uint32_t(3)); }); });
(void)({ const Value t59926 = P14_30549; ({ const Value t59927[] = {Value((a2_30550 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t59928[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30553, undefined, t59928, uint32_t(1)); })}; invoke(t59926, NM(82), SITE(37200), t59927, uint32_t(5)); }); });
(void)({ const Value t59929 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t59930[] = {Value(function(w3572, "", 2, {Value(a2_30550), st4_30554, P14_30549, K_30548, f3_30553}, 2))}; invoke(t59929, NM(21), SITE(37201), t59930, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t59931 = P14_30549; ({ const Value t59932[] = {listed({listed({listed({Value(a2_30550), Value(0.0)}), listed({Value(a2_30550), Value(3.3)})})}), ({ const Value t59933[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30553, undefined, t59933, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_30549, NM(235), SITE(37202))))))}; invoke(t59931, NM(246), SITE(37203), t59932, uint32_t(3)); }); });
(void)({ const Value t59934 = P14_30549; ({ const Value t59935[] = {Value((a2_30550 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t59936[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30553, undefined, t59936, uint32_t(1)); })}; invoke(t59934, NM(82), SITE(37204), t59935, uint32_t(5)); }); });
bool go4_30559 = equal(st4_30554, Value(0.0));
(void)({ const Value t59937 = P14_30549; ({ const Value t59938[] = {Value((a2_30550 - 0.15)), Value((go4_30559 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t59939 = K_30548; ({ const Value t59940[] = {(go4_30559 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t59939, NM(233), SITE(37205), t59940, uint32_t(1)); }); }), Value(false)}; invoke(t59937, NM(82), SITE(37206), t59938, uint32_t(6)); }); });
(void)({ const Value t59941[] = {K_30548, ({ const Value t59942 = P14_30549; ({ const Value t59943[] = {Value(a2_30550)}; invoke(t59942, NM(83), SITE(37207), t59943, uint32_t(1)); }); }), ({ const Value t59944 = P14_30549; ({ const Value t59945[] = {Value((go4_30559 ? 2.7 : 3.1))}; invoke(t59944, NM(241), SITE(37208), t59945, uint32_t(1)); }); }), Value((1.1 * num(get(P14_30549, NM(235), SITE(37209))))), (go4_30559 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t59946[] = {K_30548}; call(G.eve3_2962, undefined, t59946, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t59941, uint32_t(6)); });
}
}
return undefined;
}
// f3 96972
Value f3612(Value q2_30931, Value K_30917, Value o_30921) { 
return ({ const Value t61135 = K_30917; ({ const Value t61136[] = {({ const Value t61137 = K_30917; ({ const Value t61138[] = {({ const Value t61139 = K_30917; ({ const Value t61140[] = {get(o_30921, NM(108), SITE(37783)), ({ const Value t61141 = get(K_30917, NM(171), SITE(37784)); ({ const Value t61142[] = {q2_30931}; invoke(t61141, NM(267), SITE(37785), t61142, uint32_t(1)); }); })}; invoke(t61139, NM(284), SITE(37786), t61140, uint32_t(2)); }); }), get(get(K_30917, NM(171), SITE(37787)), NM(78), SITE(37788)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_30917, NM(171), SITE(37789)), NM(263), SITE(37790)))))))}; invoke(t61137, NM(234), SITE(37791), t61138, uint32_t(3)); }); })}; invoke(t61135, NM(233), SITE(37792), t61136, uint32_t(1)); }); });
}
// function 99404
Value w3644(const Call& c) { Globals& G = *now_; (void)c;   const Value z_31176 = c.fn->held_()[0]; const Value K_31174 = c.fn->held_()[1]; const Value n3_31175 = c.fn->held_()[2]; const Value i0_31177 = c.fn->held_()[3]; const Value N8_31178 = c.fn->held_()[4]; const Value x02_31179 = c.fn->held_()[5]; const Value dx_31180 = c.fn->held_()[6]; const Value SP_31181 = c.fn->held_()[7]; const Value Y_31182 = c.fn->held_()[8]; const Value A3_31183 = c.fn->held_()[9]; const Value B12_31184 = c.fn->held_()[10];   
if (truthy(({ const bool t61761 = equal(z_31176, Value(15000.0)); !t61761 ? Value(t61761) : ({ const Value t61760 = f3643(TX(2376), A3_31183, B12_31184); truthy(t61760) ? t61760 : f3643(TX(2377), A3_31183, B12_31184); }); }))) {
(void)f3375(K_31174);
}
if (truthy(({ const bool t61762 = (less(z_31176, Value(1800.0), 2) && less(z_31176, Value(95.0), 3)); !t61762 ? Value(t61762) : f3643(TX(2378), A3_31183, B12_31184); }))) {
(void)f3398(K_31174, n3_31175, z_31176, i0_31177, N8_31178, x02_31179, dx_31180, SP_31181, Y_31182);
}
if (truthy(({ const Value t61763 = element(G.FIELD3_3138, z_31176); !truthy(t61763) ? t61763 : f3643(TX(1986), A3_31183, B12_31184); }))) {
(void)f3382(K_31174, n3_31175, z_31176, i0_31177, N8_31178, x02_31179, dx_31180, SP_31181, Y_31182);
}
if (truthy(({ const Value t61764 = element(G.FIELD3_3138, z_31176); !truthy(t61764) ? t61764 : f3643(TX(1985), A3_31183, B12_31184); }))) {
(void)f3389(K_31174, n3_31175, z_31176, i0_31177, N8_31178, x02_31179, dx_31180, SP_31181, Y_31182);
}
return undefined;
}
// spot6 101016
Value f3678(Value X_31440, Value z_31441, Value sc_31430, Value out10_31432, Value side7_31438) { 
Value p_31442 = ({ const Value t62115 = sc_31430; ({ const Value t62116[] = {X_31440, out10_31432}; invoke(t62115, NM(173), SITE(38285), t62116, uint32_t(2)); }); }); double o_31443 = (num(side7_31438) * (less(side7_31438, Value(0.0), 0) ? (num(z_31441) - 30.0) : (num(add(get(p_31442, NM(1663), SITE(38286)), z_31441)) - 47.5))); double b_31444 = std::fabs(o_31443);
if (less(Value(b_31444), add((less(side7_31438, Value(0.0), 0) ? get(p_31442, NM(1662), SITE(38287)) : get(p_31442, NM(1663), SITE(38288))), Value(2.0)), 0)) {
return null;
}
double q2_31445 = (num(side7_31438) * b_31444); Value e_31446 = Value(function(w3679, "e", 2, {p_31442, Value(q2_31445), out10_31432}, 2));
return made(SHAPE(571), {p_31442, ({ const Value t62117 = sc_31430; ({ const Value t62118[] = {p_31442, side7_31438, Value(b_31444), X_31440}; invoke(t62117, NM(1164), SITE(38289), t62118, uint32_t(4)); }); }), e_31446});
}
// pick7 101070
Value f3681(Value l_31481, Value u_31482) { 
return element(l_31481, double(i32((num(u_31482) * num(lengthOf(l_31481, SITE(38317))))) | i32(0.0)));
}
// poly2 102493
Value f3806(Value p_32508, Value col_32509, Value L3_32472) { 
return ({ const Value t63724 = L3_32472; ({ const Value t63725[] = {listed({Value(2.0), p_32508, Value(0.0), col_32509})}; invoke(t63724, NM(2), SITE(39097), t63725, uint32_t(1)); }); });
}
// glider 104589
Value f3818(Value K_32610, Value X_32611, double d_32612) { Globals& G = *now_; 
(void)({ const Value t63833 = K_32610; ({ const Value t63834[] = {add(X_32611, Value(3.0)), Value(d_32612)}; invoke(t63833, NM(53), SITE(39159), t63834, uint32_t(2)); }); });
Value c2_32613 = get(G.C2_3305, NM(332), SITE(39160));
(void)({ const Value t63835 = K_32610; ({ const Value t63836[] = {listed({listed({X_32611, Value(0.7), Value(d_32612)}), listed({add(X_32611, Value(2.6)), Value(0.5), Value(d_32612)}), listed({add(X_32611, Value(2.6)), Value(1.35), Value(d_32612)}), listed({add(X_32611, Value(0.5)), Value(1.15), Value(d_32612)})}), c2_32613}; invoke(t63835, NM(641), SITE(39161), t63836, uint32_t(2)); }); });
(void)({ const Value t63837 = K_32610; ({ const Value t63838[] = {listed({listed({add(X_32611, Value(2.6)), Value(0.5), Value(d_32612)}), listed({add(X_32611, Value(7.0)), Value(0.95), Value(d_32612)}), listed({add(X_32611, Value(7.0)), Value(1.2), Value(d_32612)}), listed({add(X_32611, Value(2.6)), Value(1.35), Value(d_32612)})}), ({ const Value t63839[] = {c2_32613, Value(0.94)}; call(G.dim6_3304, undefined, t63839, uint32_t(2)); })}; invoke(t63837, NM(641), SITE(39162), t63838, uint32_t(2)); }); });
(void)({ const Value t63840 = K_32610; ({ const Value t63841[] = {listed({listed({add(X_32611, Value(6.4)), Value(1.1), Value(d_32612)}), listed({add(X_32611, Value(7.0)), Value(1.1), Value(d_32612)}), listed({add(X_32611, Value(7.1)), Value(2.3), Value(d_32612)}), listed({add(X_32611, Value(6.6)), Value(2.3), Value(d_32612)})}), ({ const Value t63842[] = {c2_32613, Value(0.9)}; call(G.dim6_3304, undefined, t63842, uint32_t(2)); })}; invoke(t63840, NM(641), SITE(39163), t63841, uint32_t(2)); }); });
(void)({ const Value t63843 = K_32610; ({ const Value t63844[] = {add(X_32611, Value(6.3)), add(X_32611, Value(7.2)), Value(2.25), Value(2.33), Value((d_32612 - 0.8)), c2_32613}; invoke(t63843, NM(341), SITE(39164), t63844, uint32_t(6)); }); });
(void)({ const Value t63845 = K_32610; ({ const Value t63846[] = {add(X_32611, Value(1.0)), add(X_32611, Value(2.4)), Value(0.98), Value(1.3), Value((d_32612 - 0.02)), get(G.C2_3305, NM(266), SITE(39165))}; invoke(t63845, NM(341), SITE(39166), t63846, uint32_t(6)); }); });
(void)({ const Value t63847 = K_32610; ({ const Value t63848[] = {add(X_32611, Value(2.2)), add(X_32611, Value(3.0)), Value((d_32612 - 5.5)), Value((d_32612 + 6.0)), Value(1.75), Value(1.4), ({ const Value t63849[] = {c2_32613, Value(1.04)}; call(G.dim6_3304, undefined, t63849, uint32_t(2)); })}; invoke(t63847, NM(418), SITE(39167), t63848, uint32_t(7)); }); });
(void)({ const Value t63850 = K_32610; ({ const Value t63851[] = {add(X_32611, Value(1.9)), Value(0.25), Value(0.25), Value((d_32612 - 0.02)), get(G.C2_3305, NM(747), SITE(39168))}; invoke(t63850, NM(231), SITE(39169), t63851, uint32_t(5)); }); });
return undefined;
}
// function 107536
Value w3964(const Call& c) { (void)c;   const Value bb_33610 = c.fn->held_()[0]; Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33591 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_33605 = c.fn->held_()[3]; const Value r4_33599 = c.fn->held_()[4]; const Value rise_33606 = c.fn->held_()[5]; const Value rear2_33608 = c.fn->held_()[6];  Value q3_33623 = c[0]; 
return listed({element(q3_33623, 0.0), element(q3_33623, 1.0), Value(f3962(element(q3_33623, 1.0), B12_33590, D9_33591, o_33605, r4_33599, rise_33606, rear2_33608))});
}
// p 107586
Value f3977(double t_33695, Value y_33696, double x_33688, Value w_33683, Value z_33689) { 
return listed({Value((x_33688 + ((num(w_33683) / 2.0) * std::sin(t_33695)))), y_33696, Value((num(z_33689) - ((num(w_33683) / 2.0) * std::cos(t_33695))))});
}
// mould 108059
Value f4063(Value i_34148, Value what_34149, Value ground5_34150) { Globals& G = *now_; 
Value c2_34151 = get(i_34148, NM(1726), SITE(41090)); Value H6_34152 = (truthy(ground5_34150) ? ({ Obj* t66541 = object(2); copyInto(t66541, ({ const Value t66542[] = {what_34149}; call(G.hintOf_3439, undefined, t66542, uint32_t(1)); })); t66541->put(NM(364), ground5_34150); Value{t66541}; }) : ({ const Value t66543[] = {what_34149}; call(G.hintOf_3439, undefined, t66543, uint32_t(1)); }));
if (truthy(get(H6_34152, NM(634), SITE(41091)))) {
return null;
}
if (!truthy(get(i_34148, NM(381), SITE(41092)))) {
{
Value f3_34153 = ({ const Value t66547 = get(c2_34151, NM(381), SITE(41093)); truthy(t66547) ? t66547 : ({ const Value t66545 = ({ const Value t66544[] = {what_34149, ground5_34150}; call(G.read3_3438, undefined, t66544, uint32_t(2)); }); ({ const Value t66546[] = {c2_34151}; call(t66545, undefined, t66546, uint32_t(1)); }); }); });
if (!truthy(f3_34153)) {
return null;
}
(void)({ const Value t66549 = ({ const Value t66548 = get(i_34148, NM(422), SITE(41094)); !t66548.none() ? t66548 : Value(9.0); }); set(f3_34153, NM(422), t66549, SITE(41095)); t66549; });
(void)({ const Value t66550 = f3_34153; set(i_34148, NM(381), t66550, SITE(41096)); t66550; });
if (truthy(get(c2_34151, NM(381), SITE(41097)))) {
(void)({ const Value t66551[] = {f3_34153, c2_34151}; call(G.recolour_3437, undefined, t66551, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t66552[] = {get(i_34148, NM(381), SITE(41098)), c2_34151}; call(G.recolour_3437, undefined, t66552, uint32_t(2)); });
if (({ Value t66553 = get(i_34148, NM(422), SITE(41099)); less(t66553, get(get(i_34148, NM(381), SITE(41100)), NM(422), SITE(41101)), 1); })) {
{
(void)({ Value t66557 = get(i_34148, NM(381), SITE(41104)); ({ const Value t66556 = ({ Value t66554 = get(c2_34151, NM(1164), SITE(41102)); Value t66555 = get(i_34148, NM(381), SITE(41103)); f4050(t66554, c2_34151, t66555, G.sheet4_3435, H6_34152); }); set(t66557, NM(1405), t66556, SITE(41105)); t66556; }); });
(void)({ Value t66559 = get(i_34148, NM(381), SITE(41107)); ({ const Value t66558 = get(i_34148, NM(422), SITE(41106)); set(t66559, NM(422), t66558, SITE(41108)); t66558; }); });
}
}
}
}
return get(i_34148, NM(381), SITE(41109));
}
// aside3 109037
Value f4139(Value c2_34650, Value V3_34651, Value F6_34652, Value week2_34653) { Globals& G = *now_; 
Value key7_34654 = add(F6_34652, week2_34653);
Value l_34655 = ({ const Value t67412 = G.kept9_3486; ({ const Value t67413[] = {key7_34654}; invoke(t67412, NM(176), SITE(41777), t67413, uint32_t(1)); }); });
if (!truthy(l_34655)) {
{
if (less(get(G.kept9_3486, NM(177), SITE(41778)), Value(6.0), 1)) {
(void)({ const Value t67414 = G.kept9_3486; invoke(t67414, NM(178), SITE(41779), nullptr, uint32_t(0)); });
}
(void)(l_34655 = Value(array()));
for (Walk t67415(f4128(made(SHAPE(612), {F6_34652}), week2_34653)); t67415.next();) { Value q2_34656 = t67415.now();
{
Value K_34657 = ({ const Value t67416[] = {Value(std::floor(({ Value t67417 = add(get(q2_34656, NM(83), SITE(41780)), Value(5.0)); (num(t67417) / G.G10_3303); }))), Value((-1.0)), made(SHAPE(613), {Value(0.0)})}; construct(G.Kit_3313, t67416, uint32_t(3)); });
(void)({ const Value t67418 = q2_34656; ({ const Value t67419[] = {K_34657, q2_34656}; invoke(t67418, NM(448), SITE(41781), t67419, uint32_t(2)); }); });
(void)({ const Value t67420 = get(K_34657, NM(181), SITE(41782)); ({ const Value t67421[] = {Value(function(w4140, "", 2, {}, 2))}; invoke(t67420, NM(21), SITE(41783), t67421, uint32_t(1)); }); });
(void)({ const Value t67422 = l_34655; ({ const Value t67423[] = {made(SHAPE(614), {get(q2_34656, NM(83), SITE(41784)), get(q2_34656, NM(217), SITE(41785)), ({ const Value t67424 = get(K_34657, NM(181), SITE(41786)); ({ const Value t67425[] = {Value(function(w4141, "", 2, {}, 2))}; invoke(t67424, NM(67), SITE(41787), t67425, uint32_t(1)); }); })})}; invoke(t67422, NM(2), SITE(41788), t67423, uint32_t(1)); }); });
}
}
(void)({ const Value t67426 = l_34655; ({ const Value t67427[] = {Value(function(w4142, "", 2, {}, 2))}; invoke(t67426, NM(67), SITE(41789), t67427, uint32_t(1)); }); });
(void)({ const Value t67428 = G.kept9_3486; ({ const Value t67429[] = {key7_34654, l_34655}; invoke(t67428, NM(179), SITE(41790), t67429, uint32_t(2)); }); });
}
}
for (Walk t67430(l_34655); t67430.next();) { Value q2_34664 = t67430.now();
{
Value x02_34665 = ({ const Value t67431 = V3_34651; ({ const Value t67432[] = {get(q2_34664, NM(83), SITE(41791))}; invoke(t67431, NM(83), SITE(41792), t67432, uint32_t(1)); }); });
if ((less(x02_34665, add(get(V3_34651, NM(300), SITE(41793)), Value(20.0)), 1) || less(x02_34665, Value(({ Value t67433 = get(V3_34651, NM(12), SITE(41794)); (num(t67433) - (9.0 * num(get(V3_34651, NM(235), SITE(41795))))); })), 0))) {
continue;
}

Value col_34669 = TX(2);
for (Walk t67434(get(q2_34664, NM(181), SITE(41796))); t67434.next();) { Value f3_34675 = t67434.now();
{
Value p_34676 = get(f3_34675, NM(221), SITE(41797)); Value k_34677 = ({ const Value t67435 = V3_34651; ({ const Value t67436[] = {get(f3_34675, NM(128), SITE(41798)), Value((less(get(q2_34664, NM(217), SITE(41799)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t67435, NM(284), SITE(41800), t67436, uint32_t(2)); }); });
if (!equal(k_34677, col_34669)) {
{
if (truthy(col_34669)) {
(void)({ const Value t67437 = c2_34650; invoke(t67437, NM(161), SITE(41801), nullptr, uint32_t(0)); });
}
(void)({ const Value t67438 = (col_34669 = k_34677); set(c2_34650, NM(25), t67438, SITE(41802)); t67438; });
(void)({ const Value t67439 = c2_34650; invoke(t67439, NM(159), SITE(41803), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_34675, NM(112), SITE(41804)))) {
{
double r_34678 = ({ double t67442 = ({ double t67441 = (({ Value t67440 = element(element(p_34676, 1.0), 0.0); (num(t67440) - num(element(element(p_34676, 0.0), 0.0))); }) / 2.0); (t67441 * num(get(V3_34651, NM(235), SITE(41805)))); }); (t67442 * f4143(get(f3_34675, NM(217), SITE(41806)))); }); Value x_34679 = ({ double t67444 = (num(({ Value t67443 = element(element(p_34676, 0.0), 0.0); add(t67443, element(element(p_34676, 1.0), 0.0)); })) / 2.0); f4145(Value(t67444), get(f3_34675, NM(217), SITE(41807)), V3_34651, q2_34664); }); double y_34680 = ({ double t67446 = (num(({ Value t67445 = element(element(p_34676, 0.0), 1.0); add(t67445, element(element(p_34676, 2.0), 1.0)); })) / 2.0); f4144(Value(t67446), get(f3_34675, NM(217), SITE(41808)), V3_34651); });
(void)({ const Value t67447 = c2_34650; ({ const Value t67448[] = {add(x_34679, Value(r_34678)), Value(y_34680)}; invoke(t67447, NM(166), SITE(41809), t67448, uint32_t(2)); }); });
(void)({ const Value t67449 = c2_34650; ({ const Value t67450[] = {x_34679, Value(y_34680), Value(r_34678), Value(0.0), Value((M_PI * 2.0))}; invoke(t67449, NM(175), SITE(41810), t67450, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t67451 = p_34676; ({ const Value t67452[] = {Value(function(w4146, "", 2, {c2_34650, V3_34651, q2_34664}, 2))}; invoke(t67451, NM(21), SITE(41811), t67452, uint32_t(1)); }); });
(void)({ const Value t67453 = c2_34650; invoke(t67453, NM(164), SITE(41812), nullptr, uint32_t(0)); });
}
}
if (truthy(col_34669)) {
(void)({ const Value t67454 = c2_34650; invoke(t67454, NM(161), SITE(41813), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// dim12 109383
Value f4187(Value c2_34878, double f3_34879) { 
return listed({Value((num(element(c2_34878, 0.0)) * f3_34879)), Value((num(element(c2_34878, 1.0)) * f3_34879)), Value((num(element(c2_34878, 2.0)) * f3_34879))});
}
// fr 109383
Value f4189(Value q2_34881, Value sc_34752) { 
return ({ const Value t68078 = sc_34752; ({ const Value t68079[] = {q2_34881, Value(0.8)}; invoke(t68078, NM(281), SITE(42099), t68079, uint32_t(2)); }); });
}
// P14 109709
Value f4205(Value e_35065, double i_35066, Value A3_35050, double X_35055) { Globals& G = *now_; 
return ({ const Value t68230 = get(A3_35050, NM(1430), SITE(42209)); ({ const Value t68231[] = {Value(X_35055), add(Value(G.MID2_3507), e_35065), ({ const Value t68232[] = {Value(i_35066)}; call(G.ROW5_3503, undefined, t68232, uint32_t(1)); })}; invoke(t68230, NM(824), SITE(42210), t68231, uint32_t(3)); }); });
}
// r 110295
Value f4307(double e_35689, Value sd_35566, Value n3_35683, double j_35685) { Globals& G = *now_; 
return ({ const Value t69153[] = {sd_35566, Value(((1700.0 + e_35689) + (num(n3_35683) * 11.0))), Value(j_35685)}; call(G.hash_224, undefined, t69153, uint32_t(3)); });
}
// function 113348
Value w4433(const Call& c) { Globals& G = *now_; (void)c;   const Value ring6_36345 = c.fn->held_()[0]; const Value i_36406 = c.fn->held_()[1]; const Value n3_36346 = c.fn->held_()[2]; const Value l_36405 = c.fn->held_()[3]; const Value m3_36347 = c.fn->held_()[4]; const double M7_36341 = num(c.fn->held_()[5]);  Value p_36407 = c[0]; Value j_36408 = c[1]; 
Value a2_36409 = element(element(ring6_36345, Jmax(0.0, (num(i_36406) - 1.0))), j_36408); Value b_36410 = element(element(ring6_36345, ({ double t70697 = (num(n3_36346) - 1.0); Jmin(t70697, num(add(i_36406, Value(1.0)))); })), j_36408); Value q2_36411 = element(l_36405, Jmax(0.0, (num(j_36408) - 1.0))); Value r_36412 = element(l_36405, ({ double t70698 = (num(m3_36347) - 1.0); Jmin(t70698, num(add(j_36408, Value(1.0)))); })); Value e_36413 = listed({Value(({ Value t70699 = element(b_36410, 0.0); (num(t70699) - num(element(a2_36409, 0.0))); })), Value(({ Value t70700 = element(b_36410, 1.0); (num(t70700) - num(element(a2_36409, 1.0))); })), Value(({ Value t70701 = element(b_36410, 2.0); (num(t70701) - num(element(a2_36409, 2.0))); }))}); Value f3_36414 = listed({Value(({ Value t70702 = element(r_36412, 0.0); (num(t70702) - num(element(q2_36411, 0.0))); })), Value(({ Value t70703 = element(r_36412, 1.0); (num(t70703) - num(element(q2_36411, 1.0))); })), Value(({ Value t70704 = element(r_36412, 2.0); (num(t70704) - num(element(q2_36411, 2.0))); }))});
Value v_36415 = listed({Value(({ double t70707 = ({ Value t70705 = element(e_36413, 1.0); (num(t70705) * num(element(f3_36414, 2.0))); }); (t70707 - ({ Value t70706 = element(e_36413, 2.0); (num(t70706) * num(element(f3_36414, 1.0))); })); })), Value(({ double t70710 = ({ Value t70708 = element(e_36413, 2.0); (num(t70708) * num(element(f3_36414, 0.0))); }); (t70710 - ({ Value t70709 = element(e_36413, 0.0); (num(t70709) * num(element(f3_36414, 2.0))); })); })), Value(({ double t70713 = ({ Value t70711 = element(e_36413, 0.0); (num(t70711) * num(element(f3_36414, 1.0))); }); (t70713 - ({ Value t70712 = element(e_36413, 1.0); (num(t70712) * num(element(f3_36414, 0.0))); })); }))});
double g_36416 = num(({ const Value t70716 = ({ const Value t70714 = global(NM(14), SITE(43725)); ({ Arr* t70715 = array(1); spread(t70715, v_36415); const Value t70715r = invoke(t70714, NM(1722), SITE(43726), t70715->a, uint32_t(t70715->n)); keep(t70715); t70715r; }); }); truthy(t70716) ? t70716 : Value(1.0); }));
(void)(v_36415 = ({ const Value t70717 = v_36415; ({ const Value t70718[] = {Value(function(w4434, "", 1, {Value(g_36416)}, 2))}; invoke(t70717, NM(16), SITE(43727), t70718, uint32_t(1)); }); }));
if ((({ double t70720 = ({ Value t70719 = element(v_36415, 0.0); (num(t70719) * num(element(p_36407, 0.0))); }); (t70720 + (less(j_36408, Value(M7_36341), 1) ? (num(element(v_36415, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_36415 = ({ const Value t70721 = v_36415; ({ const Value t70722[] = {Value(function(w4435, "", 1, {}, 2))}; invoke(t70721, NM(16), SITE(43728), t70722, uint32_t(1)); }); }));
}
if (equal(i_36406, Value(0.0))) {
(void)(v_36415 = ({ const Value t70723[] = {listed({element(v_36415, 0.0), element(v_36415, 1.0), Value((-0.9))})}; call(G.norm2_3619, undefined, t70723, uint32_t(1)); }));
}
if (equal(i_36406, Value((num(n3_36346) - 1.0)))) {
(void)(v_36415 = ({ const Value t70724[] = {listed({element(v_36415, 0.0), element(v_36415, 1.0), Value(0.9)})}; call(G.norm2_3619, undefined, t70724, uint32_t(1)); }));
}
if (equal(j_36408, Value((num(m3_36347) - 1.0)))) {
(void)(v_36415 = ({ const Value t70725[] = {listed({Value(0.0), element(v_36415, 1.0), element(v_36415, 2.0)})}; call(G.norm2_3619, undefined, t70725, uint32_t(1)); }));
}
return v_36415;
}
// function 113360
Value w4437(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36089 = c.fn->held_()[0]; const Value len2_36101 = c.fn->held_()[1];  Value a2_36421 = c[0]; 
return Value(less(({ const Value t70726[] = {get(E2_36089, NM(445), SITE(43729)), Value((num(get(a2_36421, NM(7), SITE(43730))) / num(len2_36101)))}; call(G.line4_3618, undefined, t70726, uint32_t(2)); }), Value(0.8), 0));
}
// face4 113361
Value w4440(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_36352 = c.fn->held_()[0]; const Value E2_36089 = c.fn->held_()[1]; const Value len2_36101 = c.fn->held_()[2]; const Value big3_36092 = c.fn->held_()[3]; const Value side7_36088 = c.fn->held_()[4]; Box* trim_36091 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_36337 = c.fn->held_()[6]; const Value Hd_36119 = c.fn->held_()[7]; const double zH_36121 = num(c.fn->held_()[8]); const Value uH_36126 = c.fn->held_()[9]; const Value put6_36140 = c.fn->held_()[10]; const Value pz_36349 = c.fn->held_()[11]; const Value py2_36350 = c.fn->held_()[12]; const Value V3_36139 = c.fn->held_()[13]; const double tw_36105 = num(c.fn->held_()[14]); const double kE_36107 = num(c.fn->held_()[15]); const double S37_36095 = num(c.fn->held_()[16]); const double sideY_36104 = num(c.fn->held_()[17]); const double th2_36106 = num(c.fn->held_()[18]); const double TT_36097 = num(c.fn->held_()[19]); const double kS_36103 = num(c.fn->held_()[20]);  Value a2_36425 = c[0]; Value b_36426 = c[1]; Value c__36427 = c[2]; Value d_36428 = c[3]; Value na_36429 = c[4]; Value nb_36430 = c[5]; Value nc_36431 = c[6]; Value nd_36432 = c[7]; Value sx_36433 = c[8]; 
Value N8_36434 = ({ const Value t70731[] = {listed({({ Value t70734 = ({ Value t70733 = ({ Value t70732 = element(na_36429, 0.0); add(t70732, element(nb_36430, 0.0)); }); add(t70733, element(nc_36431, 0.0)); }); add(t70734, element(nd_36432, 0.0)); }), ({ Value t70737 = ({ Value t70736 = ({ Value t70735 = element(na_36429, 1.0); add(t70735, element(nb_36430, 1.0)); }); add(t70736, element(nc_36431, 1.0)); }); add(t70737, element(nd_36432, 1.0)); }), ({ Value t70740 = ({ Value t70739 = ({ Value t70738 = element(na_36429, 2.0); add(t70738, element(nb_36430, 2.0)); }); add(t70739, element(nc_36431, 2.0)); }); add(t70740, element(nd_36432, 2.0)); })})}; call(G.norm2_3619, undefined, t70731, uint32_t(1)); }); double s2_36435 = std::fabs(num(element(N8_36434, 0.0))); double back6_36436 = (-num(element(N8_36434, 2.0))); Value fore2_36437 = element(N8_36434, 2.0); double y_36438 = (num(({ Value t70743 = ({ Value t70742 = ({ Value t70741 = element(a2_36425, 1.0); add(t70741, element(b_36426, 1.0)); }); add(t70742, element(c__36427, 1.0)); }); add(t70743, element(d_36428, 1.0)); })) / 4.0); Value free4_36439 = ({ const Value t70746 = ({ const Value t70744 = lengthOf(open11_36352, SITE(43735)); !truthy(t70744) ? t70744 : Value((s2_36435 > 0.35)); }); !truthy(t70746) ? t70746 : f4438((num(({ Value t70745 = element(a2_36425, 2.0); add(t70745, element(c__36427, 2.0)); })) / 2.0), y_36438, open11_36352); });
double k_36440 = 0.0; Value f3_36441 = undefined; double mode_36442 = 0.0;
double zm_36443 = (num(({ Value t70747 = element(a2_36425, 2.0); add(t70747, element(c__36427, 2.0)); })) / 2.0); Value g_36444 = get(E2_36089, NM(1779), SITE(43736)); double turn5_36445 = (truthy(({ const Value t70761 = ({ const Value t70760 = ({ const Value t70759 = ({ const Value t70758 = ({ const Value t70757 = g_36444; !truthy(t70757) ? t70757 : Value(less(Value(zm_36443), element(({ const Value t70755 = get(g_36444, NM(53), SITE(43740)); ({ const Value t70756[] = {Value((-1.0))}; invoke(t70755, NM(53), SITE(43741), t70756, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t70758) ? t70758 : Value(less(Value(y_36438), element(get(g_36444, NM(8), SITE(43742)), 0.0), 1)); }); !truthy(t70759) ? t70759 : Value(less(Value(y_36438), element(get(g_36444, NM(8), SITE(43743)), 1.0), 0)); }); !truthy(t70760) ? t70760 : Value(less(element(N8_36434, 1.0), Value(0.92), 0)); }); !truthy(t70761) ? t70761 : Value(less(fore2_36437, Value(0.5), 0)); })) ? ((({ double t70754 = std::fabs(({ Value t70752 = ({ const Value t70748[] = {get(g_36444, NM(53), SITE(43737)), Value(({ Value t70749 = element(a2_36425, 2.0); Jmax(num(t70749), num(element(c__36427, 2.0))); }))}; call(G.line4_3618, undefined, t70748, uint32_t(2)); }); (num(t70752) - num(({ const Value t70750[] = {get(g_36444, NM(53), SITE(43738)), Value(({ Value t70751 = element(a2_36425, 2.0); Jmin(num(t70751), num(element(c__36427, 2.0))); }))}; call(G.line4_3618, undefined, t70750, uint32_t(2)); }))); })); (t70754 > (std::fabs(({ Value t70753 = element(a2_36425, 2.0); (num(t70753) - num(element(c__36427, 2.0))); })) * 0.85)); }) || less(Value(zm_36443), element(element(get(g_36444, NM(53), SITE(43739)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn5_36445)) {
{
(void)(f3_36441 = ((turn5_36445 == 1.0) ? Value(function(w4441, "", 1, {Value(tw_36105), Value(kE_36107), Value(S37_36095), Value(sideY_36104), Value(th2_36106), Value(TT_36097)}, 2)) : Value(function(w4442, "", 1, {Value(kS_36103), Value(S37_36095), Value(sideY_36104), Value(TT_36097)}, 2))));
(void)(mode_36442 = ((turn5_36445 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t70762 = free4_36439; !truthy(t70762) ? t70762 : Value((s2_36435 > Jmax(back6_36436, num(fore2_36437)))); }))) {
{
(void)(k_36440 = (({ Value t70763 = get(free4_36439, NM(7), SITE(43744)); less(t70763, Value((num(len2_36101) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_36441 = Value(function(w4443, "f3", 0, {}, 2)));
}
} else {
if ((((s2_36435 > Jmax(back6_36436, num(fore2_36437))) && (s2_36435 > (truthy(({ const Value t70764 = big3_36092; !truthy(t70764) ? t70764 : lengthOf(open11_36352, SITE(43745)); })) ? 0.62 : 0.35))) && !f4436((num(({ Value t70765 = element(a2_36425, 2.0); add(t70765, element(c__36427, 2.0)); })) / 2.0), y_36438, pz_36349, py2_36350))) {
(void)(f3_36441 = Value(function(w4444, "f3", 1, {Value(kS_36103), Value(S37_36095), Value(sideY_36104), Value(TT_36097)}, 2)));
} else {
if (less(Value(back6_36436), (less(Value(y_36438), add(({ const Value t70767 = get(E2_36089, NM(652), SITE(43747)); truthy(t70767) ? t70767 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t70766 = get(E2_36089, NM(636), SITE(43746)); truthy(t70766) ? t70766 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_36441 = Value(function(w4445, "f3", 1, {Value(tw_36105), Value(kE_36107), Value(S37_36095), Value(sideY_36104), Value(th2_36106), Value(TT_36097)}, 2)));
(void)(mode_36442 = 1.0);
}
} else {
if ((less(fore2_36437, Value((less(Value(y_36438), add(({ const Value t70768 = get(E2_36089, NM(652), SITE(43748)); truthy(t70768) ? t70768 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_36437, Value((num(element(N8_36434, 1.0)) * 0.9)), 1) || less(Value(y_36438), add(({ const Value t70769 = get(E2_36089, NM(652), SITE(43749)); truthy(t70769) ? t70769 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_36441 = Value(function(w4446, "f3", 1, {Value(tw_36105), Value(kE_36107), Value(S37_36095), Value(sideY_36104), Value(th2_36106), Value(TT_36097)}, 2)));
(void)(mode_36442 = 2.0);
}
} else {
{
(void)(k_36440 = (truthy(({ const Value t70776 = ({ const Value t70774 = get(side7_36088, NM(276), SITE(43752)); !truthy(t70774) ? t70774 : Value((y_36438 < (num(({ const Value t70773 = get(E2_36089, NM(652), SITE(43753)); truthy(t70773) ? t70773 : Value(90.0); })) * 0.62))); }); truthy(t70776) ? t70776 : Value(less(Value(y_36438), ({ const Value t70775 = get(E2_36089, NM(268), SITE(43754)); truthy(t70775) ? t70775 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t70772 = trim_36091->v; !truthy(t70772) ? t70772 : Value(less(Value(y_36438), ({ const Value t70771 = ({ const Value t70770 = get(E2_36089, NM(497), SITE(43750)); truthy(t70770) ? t70770 : get(E2_36089, NM(652), SITE(43751)); }); truthy(t70771) ? t70771 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_36441 = Value(function(w4447, "f3", 0, {}, 2)));
if (truthy(({ const Value t70782 = ({ const Value t70779 = bay4_36337; !truthy(t70779) ? t70779 : Value(({ double t70778 = (num(({ Value t70777 = element(a2_36425, 2.0); add(t70777, element(c__36427, 2.0)); })) / 2.0); (t70778 > (num(element(bay4_36337, 0.0)) - 2.0)); })); }); !truthy(t70782) ? t70782 : Value(({ double t70781 = (num(({ Value t70780 = element(a2_36425, 2.0); add(t70780, element(c__36427, 2.0)); })) / 2.0); less(Value(t70781), element(bay4_36337, 1.0), 0); })); }))) {
(void)(k_36440 = 4.0);
}
if (truthy(({ const Value t70787 = ({ const Value t70783 = Hd_36119; !truthy(t70783) ? t70783 : Value((k_36440 < 3.0)); }); !truthy(t70787) ? t70787 : Value((({ Value t70784 = element(a2_36425, 2.0); Value t70785 = element(b_36426, 2.0); Value t70786 = element(c__36427, 2.0); Jmin(Jmin(Jmin(num(t70784), num(t70785)), num(t70786)), num(element(d_36428, 2.0))); }) > (zH_36121 - 4.0))); }))) {
{
(void)(k_36440 = (truthy(({ const Value t70790 = trim_36091->v; !truthy(t70790) ? t70790 : Value(less(Value(y_36438), (truthy(({ const Value t70789 = get(get(E2_36089, NM(1277), SITE(43758)), NM(497), SITE(43759)); !truthy(t70789) ? t70789 : Value(less(element(N8_36434, 1.0), Value(0.45), 1)); })) ? get(get(E2_36089, NM(1277), SITE(43755)), NM(497), SITE(43756)) : ({ const Value t70788 = get(E2_36089, NM(497), SITE(43757)); truthy(t70788) ? t70788 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_36441 = uH_36126);
}
}
}
}
}
}
}
}
(void)({ sx_36433; undefined; });
Value T4_36446 = listed({listed({a2_36425, na_36429}), listed({b_36426, nb_36430}), listed({c__36427, nc_36431}), listed({a2_36425, na_36429}), listed({c__36427, nc_36431}), listed({d_36428, nd_36432})});
for (Walk t70791((less(sx_36433, Value(0.0), 1) ? T4_36446 : ({ const Value t70793 = T4_36446; invoke(t70793, NM(201), SITE(43760), nullptr, uint32_t(0)); }))); t70791.next();) { const Value t70792 = listOf(t70791.now()); Value p_36452 = element(t70792, 0.0); Value q2_36453 = element(t70792, 1.0);
(void)({ Value t70795 = ({ const Value t70794[] = {p_36452}; call(f3_36441, undefined, t70794, uint32_t(1)); }); double t70796 = k_36440; f4420(p_36452, t70795, Value(t70796), Value(mode_36442), q2_36453, V3_36139, len2_36101); });
}
return undefined;
}
// edge5 113464
Value f4467(Value z_36531, Value n3_36346, Value us_36519, Value kind3_36358, Value Hd_36119, double zH_36121, Value own8_36096, Value bay4_36337, Value skin3_36357, Value O2_36331, Value len2_36101, Box* topH_36135, Value base10_36335, Value E2_36089, Box* hem_36340, Value roof4_36336) { 
double i_36532 = 0.0;
while ((({ double t70892 = i_36532; (t70892 < (num(n3_36346) - 2.0)); }) && less(element(us_36519, (i_36532 + 1.0)), z_36531, 0))) {
(i_36532 = (i_36532 + 1.0));
}
return (truthy(({ const Value t70899 = ({ const Value t70896 = ({ const bool t70893 = less(z_36531, element(us_36519, 0.0), 0); t70893 ? Value(t70893) : element(kind3_36358, i_36532); }); truthy(t70896) ? t70896 : ({ const Value t70895 = ({ const Value t70894 = Hd_36119; !truthy(t70894) ? t70894 : Value(less(z_36531, Value(zH_36121), 1)); }); !truthy(t70895) ? t70895 : Value(!truthy(own8_36096)); }); }); truthy(t70899) ? t70899 : ({ const Value t70898 = ({ const Value t70897 = bay4_36337; !truthy(t70897) ? t70897 : Value(less(z_36531, Value((num(element(bay4_36337, 0.0)) - 2.0)), 1)); }); !truthy(t70898) ? t70898 : Value(less(z_36531, element(bay4_36337, 1.0), 0)); }); })) ? null : Value(f4465(z_36531, skin3_36357, O2_36331, len2_36101, topH_36135, base10_36335, E2_36089, hem_36340, roof4_36336, bay4_36337)));
}
Value w4467(const Call& c) { (void)c; const Value n3_36346 = c.fn->held_()[0]; const Value us_36519 = c.fn->held_()[1]; const Value kind3_36358 = c.fn->held_()[2]; const Value Hd_36119 = c.fn->held_()[3]; const double zH_36121 = num(c.fn->held_()[4]); const Value own8_36096 = c.fn->held_()[5]; const Value bay4_36337 = c.fn->held_()[6]; const Value skin3_36357 = c.fn->held_()[7]; const Value O2_36331 = c.fn->held_()[8]; const Value len2_36101 = c.fn->held_()[9]; Box* topH_36135 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_36335 = c.fn->held_()[11]; const Value E2_36089 = c.fn->held_()[12]; Box* hem_36340 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof4_36336 = c.fn->held_()[14]; return Value(f4467(c[0], n3_36346, us_36519, kind3_36358, Hd_36119, zH_36121, own8_36096, bay4_36337, skin3_36357, O2_36331, len2_36101, topH_36135, base10_36335, E2_36089, hem_36340, roof4_36336)); }
// function 113527
Value w4485(const Call& c) { (void)c;   const Value q2_36587 = c.fn->held_()[0]; const Value ring6_36345 = c.fn->held_()[1]; const Value nor_36348 = c.fn->held_()[2];  const Value t70948 = listOf(c[0]); Value a2_36601 = element(t70948, 0.0); Value b_36602 = element(t70948, 1.0); 
Value p_36603 = ({ const Value t70949[] = {element(element(ring6_36345, a2_36601), b_36602)}; call(q2_36587, undefined, t70949, uint32_t(1)); });
return made(SHAPE(633), {listed({Value((num(element(p_36603, 0.0)) * 0.996)), Value((num(element(p_36603, 1.0)) - 0.3)), element(p_36603, 2.0)}), ({ const Value t70950[] = {element(element(nor_36348, a2_36601), b_36602)}; call(q2_36587, undefined, t70950, uint32_t(1)); })});
}
// function 113836
Value w4541(const Call& c) { (void)c;   const double dir_37039 = num(c.fn->held_()[0]); const Value V3_36139 = c.fn->held_()[1]; const Value len2_36101 = c.fn->held_()[2]; const Value E2_36089 = c.fn->held_()[3];  Value q2_37040 = c[0]; 
double x02_37041 = (num(({ Value t71121 = element(get(q2_37040, NM(82), SITE(43896)), 0.0); add(t71121, element(get(q2_37040, NM(82), SITE(43897)), 2.0)); })) / 200.0); const Value t71124 = listOf(({ double t71123 = (num(({ Value t71122 = element(get(q2_37040, NM(82), SITE(43898)), 1.0); add(t71122, element(get(q2_37040, NM(82), SITE(43899)), 3.0)); })) / 200.0); f4539(x02_37041, t71123, dir_37039, get(q2_37040, NM(56), SITE(43900)), V3_36139, len2_36101, E2_36089); })); Value x_37042 = element(t71124, 0.0); Value y_37043 = element(t71124, 1.0); Value z_37044 = element(t71124, 2.0);
return made(SHAPE(656), {get(q2_37040, NM(56), SITE(43901)), ((x02_37041 < 0.0) ? Value((-num(x_37042))) : x_37042), y_37043, Value((({ double t71127 = ({ Value t71125 = element(get(q2_37040, NM(82), SITE(43902)), 2.0); (num(t71125) - num(element(get(q2_37040, NM(82), SITE(43903)), 0.0))); }); Jmax(t71127, ({ Value t71126 = element(get(q2_37040, NM(82), SITE(43904)), 3.0); (num(t71126) - num(element(get(q2_37040, NM(82), SITE(43905)), 1.0))); })); }) / 200.0)), z_37044});
}
// most 131789
double f4638(Value l_37524, Value pad3_37525, Value room8_37513) { 
return Jmax(1.0, ({ Value t72509 = lengthOf(l_37524, SITE(44545)); Jmin(num(t72509), std::floor(({ Value t72508 = add(room8_37513, Value(6.0)); (num(t72508) / num(add(add(({ const Value t72504 = global(NM(14), SITE(44546)); ({ Arr* t72505 = array(1); spread(t72505, ({ const Value t72506 = l_37524; ({ const Value t72507[] = {Value(function(w4639, "", 1, {}, 2))}; invoke(t72506, NM(16), SITE(44547), t72507, uint32_t(1)); }); })); const Value t72505r = invoke(t72504, NM(288), SITE(44548), t72505->a, uint32_t(t72505->n)); keep(t72505); t72505r; }); }), pad3_37525), Value(6.0)))); }))); }));
}
// hands2 150970
Value f4872(Value x_38835) { 
return ({ Arr* t75125 = array(3); t75125->push(TX(2873)); t75125->push(TX(2877)); spread(t75125, (truthy(({ const Value t75126 = listed({TX(51), TX(2901)}); ({ const Value t75127[] = {get(x_38835, NM(1783), SITE(46578))}; invoke(t75126, NM(277), SITE(46579), t75127, uint32_t(1)); }); })) ? listed({TX(2878)}) : Value(array()))); Value{t75125}; });
}
// function 152373
Value w4931(const Call& c) { (void)c;     Value q2_39004 = c[0]; 
return (equal(q2_39004, TX(2965)) ? listed({TX(2965), TX(2970)}) : listed({q2_39004}));
}
// sponsorOffers 153449
Value f5054(Value s2_39423) { Globals& G = *now_; 
double k_39424 = (1.0 + (num(get(s2_39423, NM(64), SITE(48073))) / 28.0)); Value list5_39425 = ({ const Value t76834[] = {s2_39423, ({ const Value t76835 = G.SPONSORS_4669; ({ const Value t76836[] = {Value(function(w5055, "", 1, {s2_39423}, 2))}; invoke(t76835, NM(52), SITE(48074), t76836, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t76834, uint32_t(2)); }); Value easy2_39426 = ({ const Value t76837[] = {s2_39423, listed({TX(3165), TX(3166), TX(3167)})}; call(G.pick4_4604, undefined, t76837, uint32_t(2)); }); Value hard_39427 = ({ const Value t76838[] = {s2_39423, listed({TX(3168), TX(1403), TX(3169), TX(3170)})}; call(G.pick4_4604, undefined, t76838, uint32_t(2)); });
if (less(lengthOf(list5_39425, SITE(48075)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5057(element(list5_39425, 0.0), easy2_39426, 150.0, s2_39423, k_39424), ({ Value t76839 = element(list5_39425, 1.0); f5057(t76839, hard_39427, (equal(hard_39427, TX(1403)) ? 420.0 : 330.0), s2_39423, k_39424); })});
}
Value w5054(const Call& c) { (void)c;  return Value(f5054(c[0])); }
// function 157471
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40398 = truthy(c.fn->held_()[0]); const Value t_40400 = c.fn->held_()[1];  Value p2_40410 = c[0]; 
return (clu_40398 ? ({ const Value t80089[] = {p2_40410, made(SHAPE(847), {Value(less(t_40400, Value(2.6), 1))})}; call(G.clutch_1515, undefined, t80089, uint32_t(2)); }) : ({ const Value t80090[] = {p2_40410}; call(G.gears_1552, undefined, t80090, uint32_t(1)); }));
}
// hang2 157879
Value f5372(Value id_40577, Value f3_40578, Value p_40528, Value X_40523, Value B12_40527, Value k_40522, Value P14_40520) { 
Value q3_40579 = f5371(id_40577, P14_40520);
if (truthy(q3_40579)) {
(void)({ const Value t80424 = p_40528; ({ const Value t80425[] = {({ const Value t80426[] = {get(q3_40579, NM(7), SITE(51190))}; call(X_40523, undefined, t80426, uint32_t(1)); }), Value((num(B12_40527) - (num(get(q3_40579, NM(8), SITE(51191))) * num(k_40522)))), f3_40578}; invoke(t80424, NM(53), SITE(51192), t80425, uint32_t(3)); }); });
}
return undefined;
}
// function 157894
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40521 = c.fn->held_()[0];  Value p2_40584 = c[0]; 
(void)({ const Value t80445 = p2_40584; ({ const Value t80446[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3988)}; invoke(t80445, NM(126), SITE(51202), t80446, uint32_t(5)); }); });
{ double r_40585 = 0.0;
for (; (r_40585 < 4.0); (r_40585 = (r_40585 + 1.0))) {
{ double c2_40586 = 0.0;
for (; (c2_40586 < 6.0); (c2_40586 = (c2_40586 + 1.0))) {
{
double n3_40587 = ({ double t80449 = (r_40585 * 6.0); (t80449 + c2_40586); }); double a2_40588 = (0.01 + (c2_40586 * 0.198)); double b_40589 = (0.5 - (r_40585 * 0.163)); bool out10_40590 = equal(Value(n3_40587), ({ const Value t80450 = get(s2_40521, NM(371), SITE(51203)); !t80450.none() ? t80450 : Value(9.0); }));
(void)({ const Value t80451 = p2_40584; ({ const Value t80452[] = {Value(a2_40588), Value(b_40589), Value(0.186), Value(0.15), ({ const Value t80453 = p2_40584; ({ const Value t80454[] = {Value(0.0), Value(b_40589), Value(0.0), Value((b_40589 + 0.15)), listed({Value(0.0), TX(3989)}), listed({Value(1.0), TX(3990)})}; invoke(t80453, NM(236), SITE(51204), t80454, uint32_t(6)); }); })}; invoke(t80451, NM(126), SITE(51205), t80452, uint32_t(5)); }); });
(void)({ const Value t80455 = p2_40584; ({ const Value t80456[] = {Value((a2_40588 + 0.025)), Value((b_40589 + 0.075)), Value(0.136), Value(0.048), TX(3991), TX(3992), Value(0.005)}; invoke(t80455, NM(126), SITE(51206), t80456, uint32_t(7)); }); });
(void)({ const Value t80457 = p2_40584; ({ const Value t80458[] = {element(G.LABEL_4975, n3_40587), Value((a2_40588 + 0.093)), Value((b_40589 + 0.087)), Value((less(lengthOf(element(G.LABEL_4975, n3_40587), SITE(51207)), Value(8.0), 1) ? 0.024 : 0.031)), TX(3993)}; invoke(t80457, NM(122), SITE(51208), t80458, uint32_t(5)); }); });
(void)({ const Value t80459 = p2_40584; ({ const Value t80460[] = {Value((a2_40588 + 0.093)), Value((b_40589 + 0.035)), Value(0.012), G.BRASS_4957}; invoke(t80459, NM(112), SITE(51209), t80460, uint32_t(4)); }); });
if (out10_40590) {
{
(void)({ const Value t80461 = p2_40584; ({ const Value t80462[] = {Value((a2_40588 - 0.006)), Value((b_40589 - 0.012)), Value(0.198), Value(0.03), TX(3994)}; invoke(t80461, NM(126), SITE(51210), t80462, uint32_t(5)); }); });
(void)({ const Value t80463 = p2_40584; ({ const Value t80464[] = {Value(a2_40588), Value((b_40589 + 0.138)), Value(0.186), Value(0.02), TX(3995), Value(0.0)}; invoke(t80463, NM(126), SITE(51211), t80464, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 164816
Value w5970(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42669 = c.fn->held_()[0]; const Value s2_42670 = c.fn->held_()[1]; const Value n3_42671 = c.fn->held_()[2]; const Value show4_42672 = c.fn->held_()[3];   
return ({ Value t85054 = G.coatOf_4689; Value t85055 = G.CLASSES_4646; f5964(a2_42669, s2_42670, n3_42671, t85054, t85055, show4_42672, G.homeOf_5044); });
}
// function 164816
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42669 = c.fn->held_()[0]; const Value s2_42670 = c.fn->held_()[1]; const Value n3_42671 = c.fn->held_()[2];   
return f5730(a2_42669, s2_42670, n3_42671, G.coatOf_4689);
}
// function 168909
Value w5984(const Call& c) { (void)c;   const Value f3_42773 = c.fn->held_()[0]; const Value c2_42780 = c.fn->held_()[1]; const Value d_42776 = c.fn->held_()[2]; const Value o_42772 = c.fn->held_()[3]; const double W8_42779 = num(c.fn->held_()[4]); const Value fat_42778 = c.fn->held_()[5]; const double lw_42781 = num(c.fn->held_()[6]); const double breath_42775 = num(c.fn->held_()[7]); const Value old3_42777 = c.fn->held_()[8]; const double sway2_42782 = num(c.fn->held_()[9]);  Value p2_42783 = c[0]; 

if (equal(get(o_42772, NM(2286), SITE(54223)), TX(941))) {
(void)f5985(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_42783, f3_42773);
}
if (truthy(({ const bool t85317 = equal(get(o_42772, NM(2286), SITE(54224)), TX(919)); !t85317 ? Value(t85317) : get(o_42772, NM(337), SITE(54225)); }))) {
{
(void)f5985(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_42772, NM(337), SITE(54226))}), p2_42783, f3_42773);
(void)({ Value t85320 = ({ const Value t85318 = get(o_42772, NM(2287), SITE(54227)); truthy(t85318) ? t85318 : TX(4673); }); Value t85321 = element(get(o_42772, NM(337), SITE(54228)), 0.0); Value t85322 = element(get(o_42772, NM(337), SITE(54229)), 1.0); Value t85323 = ({ const Value t85319 = get(o_42772, NM(2288), SITE(54230)); truthy(t85319) ? t85319 : Value(0.0); }); f5991(p2_42783, t85320, t85321, t85322, t85323, 1.0, made(SHAPE(1030), {get(f3_42773, NM(133), SITE(54231)), get(f3_42773, NM(1134), SITE(54232)), Value(0.0)})); });
}
}
(void)({ const Value t85324 = p2_42783; ({ const Value t85325[] = {Value(0.0), Value(0.0), Value(function(w5988, "", 1, {Value(W8_42779), fat_42778, c2_42780, Value(lw_42781), f3_42773}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_42775))}; invoke(t85324, NM(431), SITE(54233), t85325, uint32_t(6)); }); });
(void)({ const Value t85326 = p2_42783; ({ const Value t85327[] = {Value(((0.012 + (0.03 * num(old3_42777))) + (sway2_42782 * 0.4))), Value((0.165 - (0.02 * num(old3_42777)))), Value(function(w5989, "", 1, {f3_42773, o_42772, old3_42777, Value(sway2_42782)}, 2)), Value(0.0)}; invoke(t85326, NM(431), SITE(54234), t85327, uint32_t(4)); }); });
if (equal(get(f3_42773, NM(2290), SITE(54235)), TX(790))) {
{
(void)({ const Value t85328 = p2_42783; ({ const Value t85329[] = {TX(4674), c2_42780, Value(1.0), Value(lw_42781)}; invoke(t85328, NM(217), SITE(54236), t85329, uint32_t(4)); }); });
(void)({ const Value t85330 = p2_42783; ({ const Value t85331[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4675), Value(0.006)}; invoke(t85330, NM(183), SITE(54237), t85331, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_42773, NM(2290), SITE(54238)), TX(2380))) {
(void)({ const Value t85332 = p2_42783; ({ const Value t85333[] = {TX(4676), (equal(c2_42780, get(f3_42773, NM(1288), SITE(54241))) ? get(f3_42773, NM(203), SITE(54239)) : get(f3_42773, NM(1288), SITE(54240))), Value(1.0), Value(0.003)}; invoke(t85332, NM(217), SITE(54242), t85333, uint32_t(4)); }); });
} else {
if (equal(get(f3_42773, NM(2290), SITE(54243)), TX(4677))) {
{
(void)({ const Value t85334 = p2_42783; ({ const Value t85335[] = {TX(4678), get(f3_42773, NM(1288), SITE(54244)), Value(1.0), Value(0.003)}; invoke(t85334, NM(217), SITE(54245), t85335, uint32_t(4)); }); });
(void)({ const Value t85336 = p2_42783; ({ const Value t85337[] = {TX(4679), get(f3_42773, NM(203), SITE(54246)), Value(0.0)}; invoke(t85336, NM(217), SITE(54247), t85337, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_42773, NM(2290), SITE(54248)), TX(82))) {
(void)({ const Value t85338 = p2_42783; ({ const Value t85339[] = {TX(4680), get(f3_42773, NM(203), SITE(54249)), Value(1.0), Value(0.003)}; invoke(t85338, NM(217), SITE(54250), t85339, uint32_t(4)); }); });
} else {
if (equal(get(f3_42773, NM(2290), SITE(54251)), TX(2395))) {
{
(void)({ const Value t85340 = p2_42783; ({ const Value t85341[] = {TX(4681), get(f3_42773, NM(203), SITE(54252)), Value(1.0), Value(lw_42781)}; invoke(t85340, NM(217), SITE(54253), t85341, uint32_t(4)); }); });
(void)({ const Value t85342 = p2_42783; ({ const Value t85343[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4682), Value(0.008)}; invoke(t85342, NM(183), SITE(54254), t85343, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t85344 = get(f3_42773, NM(2291), SITE(54255)); truthy(t85344) ? t85344 : get(o_42772, NM(2291), SITE(54256)); }))) {
{
(void)({ const Value t85345 = p2_42783; ({ const Value t85346[] = {TX(4683), TX(4684), Value(1.0), Value(0.0035)}; invoke(t85345, NM(217), SITE(54257), t85346, uint32_t(4)); }); });
for (Walk t85347(listed({Value((-0.28)), Value((-0.31))})); t85347.next();) { Value y_42796 = t85347.now();
(void)({ const Value t85348 = p2_42783; ({ const Value t85349[] = {listed({listed({Value(0.085), y_42796}), listed({Value(0.165), add(y_42796, Value(0.01))})}), TX(4685), Value(0.007)}; invoke(t85348, NM(183), SITE(54258), t85349, uint32_t(3)); }); });
}
}
}
Value S37_42786 = listed({Value(((-0.1) * W8_42779)), Value((-0.1))});
if (equal(get(o_42772, NM(2286), SITE(54259)), TX(941))) {
{
(void)f5986(listed({S37_42786, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_42783, c2_42780, f3_42773, d_42776);
(void)f5991(p2_42783, TX(162), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1031), {get(f3_42773, NM(133), SITE(54260)), get(f3_42773, NM(1134), SITE(54261))}));
}
} else {
if (equal(get(o_42772, NM(2286), SITE(54262)), TX(4686))) {
{
(void)f5986(listed({S37_42786, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_42783, c2_42780, f3_42773, d_42776);
(void)({ const Value t85350 = p2_42783; ({ const Value t85351[] = {TX(4687), c2_42780, Value(0.0)}; invoke(t85350, NM(217), SITE(54263), t85351, uint32_t(3)); }); });
(void)({ const Value t85352 = p2_42783; ({ const Value t85353[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4688), Value(0.009)}; invoke(t85352, NM(183), SITE(54264), t85353, uint32_t(3)); }); });
}
} else {
if (equal(get(o_42772, NM(2286), SITE(54265)), TX(919))) {
{
Value h4_42797 = f5986(listed({S37_42786, ({ const Value t85354 = get(o_42772, NM(764), SITE(54266)); truthy(t85354) ? t85354 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_42772, NM(53), SITE(54267))}), MISSING, p2_42783, c2_42780, f3_42773, d_42776);
if (truthy(get(o_42772, NM(85), SITE(54268)))) {
(void)({ const Value t85355 = o_42772; ({ const Value t85356[] = {p2_42783, h4_42797}; invoke(t85355, NM(85), SITE(54269), t85356, uint32_t(2)); }); });
}
(void)({ Value t85359 = ({ const Value t85357 = get(o_42772, NM(549), SITE(54270)); truthy(t85357) ? t85357 : TX(4673); }); Value t85360 = element(h4_42797, 0.0); Value t85361 = element(h4_42797, 1.0); Value t85362 = ({ const Value t85358 = get(o_42772, NM(633), SITE(54271)); truthy(t85358) ? t85358 : Value(0.0); }); f5991(p2_42783, t85359, t85360, t85361, t85362, 1.0, made(SHAPE(1031), {get(f3_42773, NM(133), SITE(54272)), get(f3_42773, NM(1134), SITE(54273))})); });
}
} else {
(void)f5986(listed({S37_42786, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_42783, c2_42780, f3_42773, d_42776);
}
}
}
return undefined;
}
// openSheet 174253
Value f6059(Value k_43028, Value again3_43029) { Globals& G = *now_; 
(void)(G.sheet9_5774 = ((!truthy(again3_43029) && equal(G.sheet9_5774, k_43028)) ? TX(2) : k_43028));
(void)({ Value t86227 = G.shEl_5777; ({ const bool t86226 = !truthy(G.sheet9_5774); set(t86227, NM(950), Value(t86226), SITE(55189)); t86226; }); });
if (!truthy(G.sheet9_5774)) {
return undefined;
}
(void)(G.laid2_5776 = call(G.flatWay_5783, undefined, nullptr, uint32_t(0)));
if ((!equal(k_43028, TX(2967)) && !equal(k_43028, TX(4407)))) {
(void)(G.last5_5775 = k_43028);
}
Value y_43030 = (truthy(again3_43029) ? ({ Value t86229; t86229 = ({ const Value t86232 = ({ const Value t86230 = G.shEl_5777; ({ const Value t86231[] = {TX(4827)}; invoke(t86230, NM(2366), SITE(55190), t86231, uint32_t(1)); }); }); if (t86232.none()) goto L86228; get(t86232, NM(2367), SITE(55191)); }); L86228: t86229; }) : Value(0.0));
(void)({ const Value t86233 = get(G.shEl_5777, NM(18), SITE(55192)); ({ const Value t86234[] = {TX(1268), Value(((equal(k_43028, TX(1268)) && equal(get(G.S36_5579, NM(1017), SITE(55193)), TX(2780))) && !truthy(get(G.S36_5579, NM(1781), SITE(55194)))))}; invoke(t86233, NM(19), SITE(55195), t86234, uint32_t(2)); }); });
(void)({ Value t86245 = G.shEl_5777; ({ const Value t86244 = (equal(k_43028, TX(2967)) ? glue({TX(4828), ({ const Value t86235 = G.PAGE_5791; invoke(t86235, NM(422), SITE(55196), nullptr, uint32_t(0)); }), TX(2687)}) : glue({TX(4829), ({ const Value t86238 = ({ const Value t86236 = G.PAGES2_5778; ({ const Value t86237[] = {Value(function(w6060, "", 1, {k_43028}, 2))}; invoke(t86236, NM(16), SITE(55197), t86237, uint32_t(1)); }); }); ({ const Value t86239[] = {TX(2)}; invoke(t86238, NM(17), SITE(55198), t86239, uint32_t(1)); }); }), TX(4830), (truthy(({ const Value t86240 = get(G.S36_5579, NM(1781), SITE(55199)); !truthy(t86240) ? t86240 : element(G.INRACE_5781, k_43028); })) ? glue({TX(4831), call(G.raceLine_5782, undefined, nullptr, uint32_t(0)), TX(2642)}) : TX(2)), ({ const Value t86241 = G.PAGE_5791; const Value t86242 = element(t86241, k_43028); call(t86242, t86241, nullptr, uint32_t(0)); }), TX(2687), ({ const Value t86243[] = {k_43028}; call(G.footer_5819, undefined, t86243, uint32_t(1)); })})); set(t86245, NM(2348), t86244, SITE(55200)); t86244; }); });
(void)({ Value t86250 = ({ const Value t86247 = G.shEl_5777; ({ const Value t86248[] = {TX(4827)}; invoke(t86247, NM(2366), SITE(55201), t86248, uint32_t(1)); }); }); ({ const Value t86249 = ({ const Value t86246 = y_43030; truthy(t86246) ? t86246 : Value(0.0); }); set(t86250, NM(2367), t86249, SITE(55202)); t86249; }); });
(void)call(G.labels_5821, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6059(const Call& c) { (void)c;  return Value(f6059(c[0], c[1])); }
// function 175608
Value w6094(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_43151 = num(c.fn->held_()[1]);   
return ({ const Value t87345 = G.strip4_5571; ({ const Value t87346[] = {t_43152->v, f6033(t_43152->v), Value(dt_43151)}; invoke(t87345, NM(307), SITE(56448), t87346, uint32_t(3)); }); });
}
// draw 901
Value w6226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43569 = c[0]; Value trace3_43570 = c[1]; 
Value x_43571 = ({ const Value t88342 = get(self, NM(77), SITE(57419)); invoke(t88342, NM(1186), SITE(57420), nullptr, uint32_t(0)); });
if (!truthy(x_43571)) {
return undefined;
}
const Value t88343 = get(self, NM(77), SITE(57421)); needObject(t88343); Value w_43572 = get(t88343, NM(4), SITE(57422)); Value h4_43573 = get(t88343, NM(182), SITE(57423)); bool two7_43574 = equal(({ Value t88345; t88345 = ({ const Value t88346 = get(self, NM(928), SITE(57424)); if (t88346.none()) goto L88344; get(t88346, NM(56), SITE(57425)); }); L88344: t88345; }), TX(3607)); double a2_43575 = (two7_43574 ? 60.0 : 0.0); double b_43576 = (two7_43574 ? 180.0 : 240.0); double base10_43577 = (num(h4_43573) - 20.0); double H6_43578 = (base10_43577 - 18.0);
Value pk_43579 = Value(0.0); double at14_43580 = 0.0;
{ double i_43584 = a2_43575;
for (; (i_43584 < b_43576); (i_43584 = (i_43584 + 1.0))) {
if (({ Value t88348 = element(trace3_43570, i_43584); less(t88348, pk_43579, 1); })) {
{
(void)(pk_43579 = element(trace3_43570, i_43584));
(void)(at14_43580 = i_43584);
}
}
} }
(void)({ const Value t88349 = self; const Value t88351 = get(t88349, NM(13), SITE(57426)); const Value t88352 = add(t88351, Value((({ double t88353 = Jmax(20.0, (num(pk_43579) * 1.12)); (t88353 - num(get(self, NM(13), SITE(57427)))); }) * 0.08))); set(t88349, NM(13), t88352, SITE(57428)); t88352; });
(void)({ const Value t88354 = get(self, NM(77), SITE(57429)); ({ const Value t88355[] = {Value(function(w6227, "", 1, {Value(base10_43577), w_43572, Value(two7_43574), h4_43573}, 2))}; invoke(t88354, NM(2466), SITE(57430), t88355, uint32_t(1)); }); });
Value Y_43582 = Value(function(w6230, "Y", 1, {Value(base10_43577), Value(H6_43578), self}, 2));
(void)({ const Value t88356 = x_43571; invoke(t88356, NM(159), SITE(57431), nullptr, uint32_t(0)); });
(void)({ const Value t88357 = x_43571; ({ const Value t88358[] = {Value(0.0), Value(base10_43577)}; invoke(t88357, NM(166), SITE(57432), t88358, uint32_t(2)); }); });
{ double i_43593 = a2_43575;
for (; (i_43593 < b_43576); (i_43593 = (i_43593 + 1.0))) {
(void)({ const Value t88360 = x_43571; ({ const Value t88361[] = {Value(f6229(i_43593, a2_43575, b_43576, w_43572)), ({ const Value t88362[] = {element(trace3_43570, i_43593)}; call(Y_43582, undefined, t88362, uint32_t(1)); })}; invoke(t88360, NM(165), SITE(57433), t88361, uint32_t(2)); }); });
} }
(void)({ const Value t88363 = x_43571; ({ const Value t88364[] = {w_43572, Value(base10_43577)}; invoke(t88363, NM(165), SITE(57434), t88364, uint32_t(2)); }); });
(void)({ const Value t88365 = TX(5104); set(x_43571, NM(25), t88365, SITE(57435)); t88365; });
(void)({ const Value t88366 = x_43571; invoke(t88366, NM(161), SITE(57436), nullptr, uint32_t(0)); });
(void)({ const Value t88367 = x_43571; invoke(t88367, NM(159), SITE(57437), nullptr, uint32_t(0)); });
{ double i_43594 = a2_43575;
for (; (i_43594 < b_43576); (i_43594 = (i_43594 + 1.0))) {
if ((i_43594 == a2_43575)) { (void)({ const Value t88369 = x_43571; ({ const Value t88370[] = {Value(f6229(i_43594, a2_43575, b_43576, w_43572)), ({ const Value t88371[] = {element(trace3_43570, i_43594)}; call(Y_43582, undefined, t88371, uint32_t(1)); })}; invoke(t88369, NM(166), SITE(57438), t88370, uint32_t(2)); }); });
 } else { (void)({ const Value t88372 = x_43571; ({ const Value t88373[] = {Value(f6229(i_43594, a2_43575, b_43576, w_43572)), ({ const Value t88374[] = {element(trace3_43570, i_43594)}; call(Y_43582, undefined, t88374, uint32_t(1)); })}; invoke(t88372, NM(165), SITE(57439), t88373, uint32_t(2)); }); });
 }
} }
(void)({ const Value t88375 = get(G.C_30, NM(1506), SITE(57440)); set(x_43571, NM(158), t88375, SITE(57441)); t88375; });
(void)({ const double t88376 = 1.6; set(x_43571, NM(162), Value(t88376), SITE(57442)); t88376; });
(void)({ const Value t88377 = x_43571; invoke(t88377, NM(163), SITE(57443), nullptr, uint32_t(0)); });
(void)({ const Value t88378[] = {x_43571, TX(5105), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_52, undefined, t88378, uint32_t(5)); });
Value n3_43583 = ({ Value t88398 = ({ const Value t88379[] = {({ const Value t88380 = get(self, NM(757), SITE(57444)); ({ const Value t88381[] = {TX(5106), ({ const Value t88382 = G.U_21; ({ const Value t88383[] = {TX(5038), pk_43579}; invoke(t88382, NM(302), SITE(57445), t88383, uint32_t(2)); }); }), ({ const Value t88384 = G.U_21; ({ const Value t88385[] = {TX(5038), get(self, NM(13), SITE(57446))}; invoke(t88384, NM(302), SITE(57447), t88385, uint32_t(2)); }); }), ({ const Value t88386 = G.U_21; ({ const Value t88387[] = {TX(5038)}; invoke(t88386, NM(2434), SITE(57448), t88387, uint32_t(1)); }); })}; invoke(t88380, NM(53), SITE(57449), t88381, uint32_t(4)); }); }), ({ const Value t88388 = G.U_21; ({ const Value t88389[] = {TX(5038)}; invoke(t88388, NM(2434), SITE(57450), t88389, uint32_t(1)); }); })}; call(G.fix_32, undefined, t88379, uint32_t(2)); }); double t88399 = ({ double t88396 = (num(w_43572) - 7.0); (t88396 - num(({ ({ const Value t88391 = ({ const Value t88390[] = {Value(11.0)}; call(G.F_31, undefined, t88390, uint32_t(1)); }); set(x_43571, NM(24), t88391, SITE(57451)); t88391; }); (get(({ const Value t88392 = x_43571; ({ const Value t88393[] = {({ const Value t88394 = G.U_21; ({ const Value t88395[] = {TX(5038)}; invoke(t88394, NM(64), SITE(57452), t88395, uint32_t(1)); }); })}; invoke(t88392, NM(26), SITE(57453), t88393, uint32_t(1)); }); }), NM(27), SITE(57454))); }))); }); Value t88400 = ({ const Value t88397[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t88397, uint32_t(2)); }); f4(x_43571, t88398, Value(t88399), Value(15.0), t88400, get(G.C_30, NM(37), SITE(57455)), undefined); });
(void)({ const Value t88401[] = {x_43571, ({ const Value t88402 = G.U_21; ({ const Value t88403[] = {TX(5038)}; invoke(t88402, NM(64), SITE(57456), t88403, uint32_t(1)); }); }), Value((num(w_43572) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(250), SITE(57457)), TX(9)}; call(G.label_52, undefined, t88401, uint32_t(7)); });
(void)({ const Value t88404 = get(G.C_30, NM(37), SITE(57458)); set(x_43571, NM(25), t88404, SITE(57459)); t88404; });
(void)({ const Value t88405 = x_43571; invoke(t88405, NM(159), SITE(57460), nullptr, uint32_t(0)); });
(void)({ const Value t88406 = x_43571; ({ const Value t88407[] = {Value(f6229(at14_43580, a2_43575, b_43576, w_43572)), ({ const Value t88408[] = {pk_43579}; call(Y_43582, undefined, t88408, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t88406, NM(175), SITE(57461), t88407, uint32_t(5)); }); });
(void)({ const Value t88409 = x_43571; invoke(t88409, NM(161), SITE(57462), nullptr, uint32_t(0)); });
return undefined;
}
// function 1013
Value w6246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_43610 = num(c.fn->held_()[0]); const Value w_43607 = c.fn->held_()[1]; const Value X_43611 = c.fn->held_()[2]; const Value t_43605 = c.fn->held_()[3]; const Value x_43606 = c.fn->held_()[4];  Value v_43649 = c[0]; Value k_43650 = c[1]; 
double y02_43651 = (H6_43610 * num(add(k_43650, Value(1.0)))); double py2_43652 = (y02_43651 - (num(({ const Value t88537[] = {Value((num(v_43649) / num(element(get(self, NM(13), SITE(57580)), k_43650))))}; call(G.clamp_34, undefined, t88537, uint32_t(1)); })) * (H6_43610 - 20.0))); double px3_43653 = Jmin(num(w_43607), num(({ const Value t88538[] = {get(t_43605, NM(0), SITE(57581))}; call(X_43611, undefined, t88538, uint32_t(1)); })));
(void)({ const Value t88539 = TX(2423); set(x_43606, NM(158), t88539, SITE(57582)); t88539; });
(void)({ const double t88540 = 1.0; set(x_43606, NM(162), Value(t88540), SITE(57583)); t88540; });
(void)({ const Value t88541 = x_43606; invoke(t88541, NM(159), SITE(57584), nullptr, uint32_t(0)); });
(void)({ const Value t88542 = x_43606; ({ const Value t88543[] = {Value(px3_43653), Value(y02_43651)}; invoke(t88542, NM(166), SITE(57585), t88543, uint32_t(2)); }); });
(void)({ const Value t88544 = x_43606; ({ const Value t88545[] = {Value(px3_43653), Value(py2_43652)}; invoke(t88544, NM(165), SITE(57586), t88545, uint32_t(2)); }); });
(void)({ const Value t88546 = x_43606; invoke(t88546, NM(163), SITE(57587), nullptr, uint32_t(0)); });
(void)({ const Value t88547 = get(G.C_30, NM(37), SITE(57588)); set(x_43606, NM(25), t88547, SITE(57589)); t88547; });
(void)({ const Value t88548 = x_43606; invoke(t88548, NM(159), SITE(57590), nullptr, uint32_t(0)); });
(void)({ const Value t88549 = x_43606; ({ const Value t88550[] = {Value(px3_43653), Value(py2_43652), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t88549, NM(175), SITE(57591), t88550, uint32_t(5)); }); });
(void)({ const Value t88551 = x_43606; invoke(t88551, NM(161), SITE(57592), nullptr, uint32_t(0)); });
return undefined;
}
// live 2054
Value w6334(const Call& c) { (void)c;   const Value num22_43691 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value DIN3_43695 = c.fn->held_()[2]; const Value fuel2_43688 = c.fn->held_()[3]; const Value water5_43687 = c.fn->held_()[4]; const Value clamp52_43684 = c.fn->held_()[5]; const Value clk2_43682 = c.fn->held_()[6];  Value p_44239 = c[0]; Value S37_44240 = c[1]; Value D9_44241 = c[2]; Value v_44242 = c[3]; 
Value t_44243 = get(v_44242, NM(122), SITE(58461)); bool hot3_44244 = ({ Value t90010 = get(v_44242, NM(0), SITE(58462)); less(t90010, get(S37_44240, NM(1095), SITE(58463)), 1); }); Value W8_44245 = TX(5494);
if (truthy(({ const Value t90011 = get(v_44242, NM(101), SITE(58464)); !truthy(t90011) ? t90011 : Value(less(get(v_44242, NM(0), SITE(58465)), Value(30.0), 1)); }))) {
(void)({ const Value t90012 = p_44239; ({ const Value t90013[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_44244 ? TX(5495) : TX(4480)), ({ const Value t90014 = p_44239; ({ const Value t90015[] = {S37_44240, Value(0.0)}; invoke(t90014, NM(1383), SITE(58466), t90015, uint32_t(2)); }); }), ({ const Value t90016 = p_44239; ({ const Value t90017[] = {S37_44240, Value(({ Value t90018 = get(v_44242, NM(0), SITE(58467)); Jmin(num(t90018), num(get(S37_44240, NM(288), SITE(58468)))); }))}; invoke(t90016, NM(1383), SITE(58469), t90017, uint32_t(2)); }); })}; invoke(t90012, NM(47), SITE(58470), t90013, uint32_t(7)); }); });
}
{
Value w_44246 = ({ const Value t90019 = p_44239; ({ const Value t90020[] = {S37_44240, Value(({ Value t90021 = get(v_44242, NM(0), SITE(58471)); Jmin(num(t90021), num(get(S37_44240, NM(288), SITE(58472)))); }))}; invoke(t90019, NM(1383), SITE(58473), t90020, uint32_t(2)); }); }); double c2_44247 = std::cos(num(w_44246)); double s2_44248 = std::sin(num(w_44246));
if (truthy(get(v_44242, NM(101), SITE(58474)))) {
(void)({ const Value t90022 = p_44239; ({ const Value t90023[] = {TX(5495), Value(3.2), Value((38.0 + (c2_44247 * 58.0))), Value((s2_44248 * 58.0)), Value((38.0 + (c2_44247 * 89.0))), Value((s2_44248 * 89.0))}; invoke(t90022, NM(48), SITE(58475), t90023, uint32_t(6)); }); });
}
}
if (truthy(get(v_44242, NM(101), SITE(58476)))) {
{
(void)({ const Value t90024[] = {p_44239, get(v_44242, NM(897), SITE(58477)), Value(38.0), Value((-8.0)), Value(34.0), W8_44245, Value(82.0)}; call(num22_43691, undefined, t90024, uint32_t(7)); });
(void)({ const Value t90025 = p_44239; ({ const Value t90026[] = {get(U2_43693, NM(115), SITE(58478)), Value(38.0), Value(18.0), Value(8.6), TX(5491), made(SHAPE(108), {Value(5.0)})}; invoke(t90025, NM(593), SITE(58479), t90026, uint32_t(6)); }); });
(void)({ const Value t90027 = p_44239; ({ const Value t90028[] = {get(v_44242, NM(35), SITE(58480)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t90029 = v_44242; ({ const Value t90030[] = {TX(5181), TX(3890)}; invoke(t90029, NM(239), SITE(58481), t90030, uint32_t(2)); }); }), ({ Obj* t90031 = object(2); copyInto(t90031, DIN3_43695); t90031->put(NM(2458), Value(24.0)); Value{t90031}; })}; invoke(t90027, NM(2503), SITE(58482), t90028, uint32_t(6)); }); });
(void)({ const Value t90034 = listed({listed({Value(4.0), ({ const Value t90032[] = {t_44243, D9_44241}; call(fuel2_43688, undefined, t90032, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t90033[] = {t_44243}; call(water5_43687, undefined, t90033, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t90035[] = {Value(function(w6335, "", 1, {p_44239, clamp52_43684, W8_44245}, 2))}; invoke(t90034, NM(21), SITE(58483), t90035, uint32_t(1)); }); });
}
}
{
Value w_44253 = ({ const Value t90036[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t90037[] = {({ const Value t90038 = get(t_44243, NM(1908), SITE(58484)); !t90038.none() ? t90038 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp52_43684, undefined, t90037, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_43682, undefined, t90036, uint32_t(1)); });
(void)({ const Value t90039 = p_44239; ({ const Value t90040[] = {Value((-100.0)), Value((-8.0)), w_44253, TX(5171), Value(27.0), Value(3.0), TX(5496), Value(6.0)}; invoke(t90039, NM(549), SITE(58485), t90040, uint32_t(8)); }); });
(void)({ const Value t90041 = p_44239; ({ const Value t90042[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1538)}; invoke(t90041, NM(231), SITE(58486), t90042, uint32_t(4)); }); });
(void)({ const Value t90043 = p_44239; ({ const Value t90044[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5289)}; invoke(t90043, NM(47), SITE(58487), t90044, uint32_t(5)); }); });
}
return undefined;
}
// live 2613
Value w6380(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43686 = c.fn->held_()[0]; const Value water5_43687 = c.fn->held_()[1]; const Value oilP2_43685 = c.fn->held_()[2]; const Value clamp52_43684 = c.fn->held_()[3]; const Value press3_43689 = c.fn->held_()[4]; const Value fuel2_43688 = c.fn->held_()[5]; const Value clk2_43682 = c.fn->held_()[6]; const Value SANS3_43696 = c.fn->held_()[7]; const Value SOFT8_43700 = c.fn->held_()[8]; const Value TOP13_43704 = c.fn->held_()[9]; const Value bodyOf3_43694 = c.fn->held_()[10]; const Value U2_43693 = c.fn->held_()[11];  Value p_44592 = c[0]; Value S37_44593 = c[1]; Value D9_44594 = c[2]; Value v_44595 = c[3]; 
Value t_44596 = get(v_44595, NM(122), SITE(58962)); Value N8_44597 = TX(5649); Value hub2_44598 = TX(245);
(void)({ const Value t90880 = listed({({ const Value t90874[] = {t_44596}; call(oilT2_43686, undefined, t90874, uint32_t(1)); }), ({ const Value t90875[] = {t_44596}; call(water5_43687, undefined, t90875, uint32_t(1)); }), ({ const Value t90876[] = {t_44596}; call(oilP2_43685, undefined, t90876, uint32_t(1)); }), ({ const Value t90877[] = {({ const Value t90878[] = {t_44596, D9_44594}; call(press3_43689, undefined, t90878, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_43684, undefined, t90877, uint32_t(3)); }), ({ const Value t90879[] = {t_44596, D9_44594}; call(fuel2_43688, undefined, t90879, uint32_t(2)); })}); ({ const Value t90881[] = {Value(function(w6381, "", 2, {p_44592, clk2_43682, clamp52_43684, N8_44597, hub2_44598, self}, 2))}; invoke(t90880, NM(21), SITE(58963), t90881, uint32_t(1)); }); });
(void)({ const Value t90887 = listed({listed({TX(5466), ({ const Value t90882 = get(v_44595, NM(101), SITE(58964)); !truthy(t90882) ? t90882 : Value(!truthy(get(t_44596, NM(2317), SITE(58965)))); })}), listed({TX(5466), ({ const Value t90885 = ({ const Value t90883 = get(v_44595, NM(101), SITE(58966)); !truthy(t90883) ? t90883 : get(t_44596, NM(2317), SITE(58967)); }); !truthy(t90885) ? t90885 : Value(less(({ const Value t90884 = get(t_44596, NM(2476), SITE(58968)); truthy(t90884) ? t90884 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t90886 = get(v_44595, NM(101), SITE(58969)); !truthy(t90886) ? t90886 : Value(!!truthy(get(t_44596, NM(2517), SITE(58970)))); })}), listed({TX(5466), Value(!!truthy(get(t_44596, NM(549), SITE(58971))))})}); ({ const Value t90888[] = {Value(function(w6382, "", 2, {p_44592}, 2))}; invoke(t90887, NM(21), SITE(58972), t90888, uint32_t(1)); }); });
(void)f6254(p_44592, get(v_44595, NM(897), SITE(58973)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT8_43700);
(void)({ const Value t90889 = p_44592; ({ const Value t90890[] = {get(v_44595, NM(35), SITE(58974)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t90891 = v_44595; ({ const Value t90892[] = {TX(5405), TX(5590)}; invoke(t90891, NM(239), SITE(58975), t90892, uint32_t(2)); }); }), ({ Obj* t90893 = object(2); copyInto(t90893, SANS3_43696); t90893->put(NM(2458), Value(15.0)); Value{t90893}; })}; invoke(t90889, NM(2503), SITE(58976), t90890, uint32_t(6)); }); });
for (Walk t90894(listed({listed({Value((-58.0)), ({ const Value t90896[] = {Value(((-125.0) + (250.0 * num(f6259(v_44595, f6255(D9_44594, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t90896, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t90897 = p_44592; ({ const Value t90898[] = {S37_44593, get(v_44595, NM(0), SITE(58977))}; invoke(t90897, NM(1383), SITE(58978), t90898, uint32_t(2)); }); })})})); t90894.next();) { const Value t90895 = listOf(t90894.now()); Value X_44610 = element(t90895, 0.0); Value w_44611 = element(t90895, 1.0);
{
(void)({ const Value t90899 = p_44592; ({ const Value t90900[] = {X_44610, Value(4.0), w_44611, TX(5171), Value(51.0), Value(2.8), N8_44597, Value(0.0)}; invoke(t90899, NM(549), SITE(58979), t90900, uint32_t(8)); }); });
(void)({ const Value t90901 = p_44592; ({ const Value t90902[] = {X_44610, Value(4.0), Value(9.6), hub2_44598}; invoke(t90901, NM(231), SITE(58980), t90902, uint32_t(4)); }); });
(void)({ const Value t90903 = p_44592; ({ const Value t90904[] = {X_44610, Value(4.0), Value(9.6), Value(0.9), TX(5650)}; invoke(t90903, NM(47), SITE(58981), t90904, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2798
Value w6397(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_43685 = c.fn->held_()[0]; const Value volt2_43690 = c.fn->held_()[1]; const Value water5_43687 = c.fn->held_()[2]; const Value fuel2_43688 = c.fn->held_()[3]; const Value clk2_43682 = c.fn->held_()[4]; const Value clamp52_43684 = c.fn->held_()[5]; const Value SANS3_43696 = c.fn->held_()[6]; const Value SOFT8_43700 = c.fn->held_()[7]; const Value TOP13_43704 = c.fn->held_()[8]; const Value bodyOf3_43694 = c.fn->held_()[9]; const Value U2_43693 = c.fn->held_()[10];  Value p_44720 = c[0]; Value S37_44721 = c[1]; Value D9_44722 = c[2]; Value v_44723 = c[3]; 
Value t_44724 = get(v_44723, NM(122), SITE(59116)); Value N8_44725 = TX(5268); Value hub2_44726 = TX(5678);
(void)({ const Value t91162 = listed({({ const Value t91158[] = {t_44724}; call(oilP2_43685, undefined, t91158, uint32_t(1)); }), ({ const Value t91159[] = {t_44724}; call(volt2_43690, undefined, t91159, uint32_t(1)); }), ({ const Value t91160[] = {t_44724}; call(water5_43687, undefined, t91160, uint32_t(1)); }), ({ const Value t91161[] = {t_44724, D9_44722}; call(fuel2_43688, undefined, t91161, uint32_t(2)); })}); ({ const Value t91163[] = {Value(function(w6398, "", 2, {p_44720, clk2_43682, clamp52_43684, N8_44725, hub2_44726, self}, 2))}; invoke(t91162, NM(21), SITE(59117), t91163, uint32_t(1)); }); });
(void)({ const Value t91169 = listed({listed({TX(5466), ({ const Value t91164 = get(v_44723, NM(101), SITE(59118)); !truthy(t91164) ? t91164 : Value(!truthy(get(t_44724, NM(2317), SITE(59119)))); })}), listed({TX(5466), ({ const Value t91167 = ({ const Value t91165 = get(v_44723, NM(101), SITE(59120)); !truthy(t91165) ? t91165 : get(t_44724, NM(2317), SITE(59121)); }); !truthy(t91167) ? t91167 : Value(less(({ const Value t91166 = get(t_44724, NM(2476), SITE(59122)); truthy(t91166) ? t91166 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t91168 = get(v_44723, NM(101), SITE(59123)); !truthy(t91168) ? t91168 : Value(!!truthy(get(t_44724, NM(2517), SITE(59124)))); })}), listed({TX(5466), Value(!!truthy(get(t_44724, NM(549), SITE(59125))))})}); ({ const Value t91170[] = {Value(function(w6399, "", 2, {p_44720}, 2))}; invoke(t91169, NM(21), SITE(59126), t91170, uint32_t(1)); }); });
(void)f6254(p_44720, get(v_44723, NM(897), SITE(59127)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT8_43700);
(void)({ const Value t91171 = p_44720; ({ const Value t91172[] = {get(v_44723, NM(35), SITE(59128)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t91173 = v_44723; ({ const Value t91174[] = {TX(5675), TX(5590)}; invoke(t91173, NM(239), SITE(59129), t91174, uint32_t(2)); }); }), ({ Obj* t91175 = object(2); copyInto(t91175, SANS3_43696); t91175->put(NM(2458), Value(16.0)); Value{t91175}; })}; invoke(t91171, NM(2503), SITE(59130), t91172, uint32_t(6)); }); });
for (Walk t91176(listed({listed({Value(58.0), ({ const Value t91178[] = {Value(((-140.0) + (268.0 * num(f6259(v_44723, f6255(D9_44722, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t91178, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t91179 = p_44720; ({ const Value t91180[] = {S37_44721, get(v_44723, NM(0), SITE(59131))}; invoke(t91179, NM(1383), SITE(59132), t91180, uint32_t(2)); }); })})})); t91176.next();) { const Value t91177 = listOf(t91176.now()); Value X_44734 = element(t91177, 0.0); Value w_44735 = element(t91177, 1.0);
{
(void)({ const Value t91181 = p_44720; ({ const Value t91182[] = {X_44734, Value(6.0), w_44735, TX(5171), Value(52.0), Value(3.2), N8_44725, Value(0.0)}; invoke(t91181, NM(549), SITE(59133), t91182, uint32_t(8)); }); });
(void)({ const Value t91183 = p_44720; ({ const Value t91184[] = {X_44734, Value(6.0), Value(10.6), hub2_44726}; invoke(t91183, NM(231), SITE(59134), t91184, uint32_t(4)); }); });
(void)({ const Value t91185 = p_44720; ({ const Value t91186[] = {X_44734, Value(6.0), Value(10.6), Value(0.9), TX(5589)}; invoke(t91185, NM(47), SITE(59135), t91186, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3015
Value w6420(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_43685 = c.fn->held_()[0]; const Value fuel2_43688 = c.fn->held_()[1]; const Value oilT2_43686 = c.fn->held_()[2]; const Value water5_43687 = c.fn->held_()[3]; const Value clk2_43682 = c.fn->held_()[4]; const Value clamp52_43684 = c.fn->held_()[5]; const Value SANS3_43696 = c.fn->held_()[6]; const Value SOFT8_43700 = c.fn->held_()[7]; const Value TOP13_43704 = c.fn->held_()[8]; const Value bodyOf3_43694 = c.fn->held_()[9]; const Value U2_43693 = c.fn->held_()[10];  Value p_44858 = c[0]; Value S37_44859 = c[1]; Value D9_44860 = c[2]; Value v_44861 = c[3]; 
Value t_44862 = get(v_44861, NM(122), SITE(59314)); Value O2_44863 = TX(5196); Value hub2_44864 = TX(5228);
(void)({ const Value t91500 = listed({({ const Value t91496[] = {t_44862}; call(oilP2_43685, undefined, t91496, uint32_t(1)); }), ({ const Value t91497[] = {t_44862, D9_44860}; call(fuel2_43688, undefined, t91497, uint32_t(2)); }), ({ const Value t91498[] = {t_44862}; call(oilT2_43686, undefined, t91498, uint32_t(1)); }), ({ const Value t91499[] = {t_44862}; call(water5_43687, undefined, t91499, uint32_t(1)); })}); ({ const Value t91501[] = {Value(function(w6421, "", 2, {p_44858, clk2_43682, clamp52_43684, O2_44863, hub2_44864, self}, 2))}; invoke(t91500, NM(21), SITE(59315), t91501, uint32_t(1)); }); });
(void)({ const Value t91507 = listed({listed({TX(5466), ({ const Value t91502 = get(v_44861, NM(101), SITE(59316)); !truthy(t91502) ? t91502 : Value(!truthy(get(t_44862, NM(2317), SITE(59317)))); })}), listed({TX(5466), ({ const Value t91505 = ({ const Value t91503 = get(v_44861, NM(101), SITE(59318)); !truthy(t91503) ? t91503 : get(t_44862, NM(2317), SITE(59319)); }); !truthy(t91505) ? t91505 : Value(less(({ const Value t91504 = get(t_44862, NM(2476), SITE(59320)); truthy(t91504) ? t91504 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t91506 = get(v_44861, NM(101), SITE(59321)); !truthy(t91506) ? t91506 : Value(!!truthy(get(t_44862, NM(2517), SITE(59322)))); })}), listed({TX(5466), Value(!!truthy(get(t_44862, NM(549), SITE(59323))))})}); ({ const Value t91508[] = {Value(function(w6422, "", 2, {p_44858}, 2))}; invoke(t91507, NM(21), SITE(59324), t91508, uint32_t(1)); }); });
(void)({ const Value t91509 = p_44858; ({ const Value t91510[] = {get(v_44861, NM(35), SITE(59325)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t91511 = v_44861; ({ const Value t91512[] = {TX(5717), TX(5723)}; invoke(t91511, NM(239), SITE(59326), t91512, uint32_t(2)); }); }), ({ Obj* t91513 = object(2); copyInto(t91513, SANS3_43696); t91513->put(NM(2458), Value(14.0)); Value{t91513}; })}; invoke(t91509, NM(2503), SITE(59327), t91510, uint32_t(6)); }); });
(void)f6254(p_44858, get(v_44861, NM(897), SITE(59328)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT8_43700);
for (Walk t91514(listed({listed({Value((-58.0)), ({ const Value t91516[] = {Value(((-128.0) + (256.0 * num(f6259(v_44861, (less(({ const Value t91517 = get(get(D9_44860, NM(928), SITE(59329)), NM(2306), SITE(59330)); truthy(t91517) ? t91517 : Value(0.0); }), Value(215.0), 1) ? f6255(D9_44860, TOP13_43704, bodyOf3_43694) : Value(220.0)), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t91516, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t91518 = p_44858; ({ const Value t91519[] = {S37_44859, get(v_44861, NM(0), SITE(59331))}; invoke(t91518, NM(1383), SITE(59332), t91519, uint32_t(2)); }); })})})); t91514.next();) { const Value t91515 = listOf(t91514.now()); Value x_44872 = element(t91515, 0.0); Value w_44873 = element(t91515, 1.0);
{
(void)({ const Value t91520 = p_44858; ({ const Value t91521[] = {x_44872, Value((-4.0)), w_44873, TX(5171), Value(46.0), Value(4.2), O2_44863, Value(0.0)}; invoke(t91520, NM(549), SITE(59333), t91521, uint32_t(8)); }); });
(void)({ const Value t91522 = p_44858; ({ const Value t91523[] = {x_44872, Value((-4.0)), Value(9.5), hub2_44864}; invoke(t91522, NM(231), SITE(59334), t91523, uint32_t(4)); }); });
(void)({ const Value t91524 = p_44858; ({ const Value t91525[] = {x_44872, Value((-4.0)), Value(9.5), Value(1.0), TX(5369)}; invoke(t91524, NM(47), SITE(59335), t91525, uint32_t(5)); }); });
}
}
return undefined;
}
// ticks 4316
Value w6497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45356 = c[0]; Value r_45357 = c[1]; Value t92398 = c[2]; if (t92398.undef()) t92398 = Value(object()); const Value t92399 = t92398; needObject(t92399); Value t92400 = get(t92399, NM(2514), SITE(59891)); if (t92400.undef()) t92400 = Value(10.0); Value div_45358 = t92400; Value t92401 = get(t92399, NM(550), SITE(59892)); if (t92401.undef()) t92401 = Value(5.0); Value mid5_45359 = t92401; Value t92402 = get(t92399, NM(171), SITE(59893)); if (t92402.undef()) t92402 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_45360 = t92402; Value t92403 = get(t92399, NM(767), SITE(59894)); if (t92403.undef()) t92403 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W8_45361 = t92403; Value t92404 = get(t92399, NM(128), SITE(59895)); if (t92404.undef()) t92404 = listed({TX(1357), TX(1357), TX(5770)}); Value c2_45362 = t92404; Value red_45363 = get(t92399, NM(1095), SITE(59896)); Value dots2_45364 = get(t92399, NM(821), SITE(59897)); Value t92405 = get(t92399, NM(100), SITE(59898)); if (t92405.undef()) t92405 = Value(0.0); Value from3_45365 = t92405; 
if (truthy(({ const Value t92406 = self; ({ const Value t92407[] = {get(S37_45356, NM(7), SITE(59899)), get(S37_45356, NM(8), SITE(59900))}; invoke(t92406, NM(926), SITE(59901), t92407, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45366 = get(self, NM(7), SITE(59902)); double st4_45367 = (num(get(S37_45356, NM(2530), SITE(59903))) / num(div_45358));
{ double i_45368 = 0.0;
for (; ({ double t92409 = (i_45368 * st4_45367); less(Value(t92409), add(get(S37_45356, NM(288), SITE(59904)), Value(1.0)), 2); }); (i_45368 = (i_45368 + 1.0))) {
{
double v_45369 = (i_45368 * st4_45367); double b_45370 = ((Jmod(i_45368, num(div_45358)) == 0.0) ? 0.0 : ((Jmod(i_45368, num(mid5_45359)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_45360, b_45370)) || less(Value(v_45369), from3_45365, 0))) {
continue;
}
Value a2_45371 = ({ const Value t92410 = self; ({ const Value t92411[] = {S37_45356, Value(v_45369)}; invoke(t92410, NM(1383), SITE(59905), t92411, uint32_t(2)); }); }); double C1_45372 = std::cos(num(a2_45371)); double S110_45373 = std::sin(num(a2_45371)); Value col_45374 = (truthy(({ const Value t92412 = red_45363; !truthy(t92412) ? t92412 : Value((v_45369 >= (num(get(S37_45356, NM(1095), SITE(59906))) - 1.0))); })) ? red_45363 : element(c2_45362, b_45370));
if (truthy(({ const Value t92413 = dots2_45364; !truthy(t92413) ? t92413 : Value(b_45370); }))) {
(void)({ const Value t92414 = self; ({ const Value t92415[] = {({ Value t92416 = get(S37_45356, NM(7), SITE(59907)); add(t92416, Value((C1_45372 * num(r_45357)))); }), ({ Value t92417 = get(S37_45356, NM(8), SITE(59908)); add(t92417, Value((S110_45373 * num(r_45357)))); }), element(W8_45361, b_45370), col_45374}; invoke(t92414, NM(231), SITE(59909), t92415, uint32_t(4)); }); });
} else {
{
(void)({ const Value t92418 = col_45374; set(x_45366, NM(158), t92418, SITE(59910)); t92418; });
(void)({ const Value t92419 = element(W8_45361, b_45370); set(x_45366, NM(162), t92419, SITE(59911)); t92419; });
(void)({ const Value t92420 = x_45366; invoke(t92420, NM(159), SITE(59912), nullptr, uint32_t(0)); });
(void)({ const Value t92421 = x_45366; ({ const Value t92422[] = {({ Value t92423 = get(S37_45356, NM(7), SITE(59913)); add(t92423, Value((C1_45372 * (num(r_45357) - num(element(L3_45360, b_45370)))))); }), ({ Value t92424 = get(S37_45356, NM(8), SITE(59914)); add(t92424, Value((S110_45373 * (num(r_45357) - num(element(L3_45360, b_45370)))))); })}; invoke(t92421, NM(166), SITE(59915), t92422, uint32_t(2)); }); });
(void)({ const Value t92425 = x_45366; ({ const Value t92426[] = {({ Value t92427 = get(S37_45356, NM(7), SITE(59916)); add(t92427, Value((C1_45372 * num(r_45357)))); }), ({ Value t92428 = get(S37_45356, NM(8), SITE(59917)); add(t92428, Value((S110_45373 * num(r_45357)))); })}; invoke(t92425, NM(165), SITE(59918), t92426, uint32_t(2)); }); });
(void)({ const Value t92429 = x_45366; invoke(t92429, NM(163), SITE(59919), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// live 6068
Value w6678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46226 = c[0]; Value S37_46227 = c[1]; Value D9_46228 = c[2]; Value v_46229 = c[3]; 
(void)({ const Value t95045[] = {Value(36.0), Value(function(w6679, "", 2, {v_46229, S37_46227, p_46226, self}, 2))}; call(G.rowOf_135, undefined, t95045, uint32_t(2)); });
(void)({ const Value t95046 = p_46226; ({ const Value t95047[] = {get(v_46229, NM(897), SITE(61586)), Value(88.0), Value((-46.0)), Value(44.0), TX(6232), TX(6233), made(SHAPE(1112), {Value(3.0), Value(84.0)})}; invoke(t95046, NM(2511), SITE(61587), t95047, uint32_t(7)); }); });
(void)({ const Value t95048 = p_46226; ({ const Value t95049[] = {get(v_46229, NM(2512), SITE(61588)), Value(90.0), Value((-10.0)), Value(9.6), TX(6234)}; invoke(t95048, NM(37), SITE(61589), t95049, uint32_t(5)); }); });
(void)({ const Value t95050 = p_46226; ({ const Value t95051[] = {get(v_46229, NM(35), SITE(61590)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t95052 = v_46229; ({ const Value t95053[] = {TX(6235), TX(6236)}; invoke(t95052, NM(239), SITE(61591), t95053, uint32_t(2)); }); }), TX(6231), made(SHAPE(1111), {Value(40.0)})}; invoke(t95050, NM(2511), SITE(61592), t95051, uint32_t(7)); }); });
return undefined;
}
// lamps 6774
Value w6742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46566 = c[0]; Value t_46567 = c[1]; Value L3_46568 = c[2]; Value all6_46569 = c[3]; 
bool on13_46570 = less(get(t_46567, NM(1392), SITE(62468)), Value(0.0), 1); Value left_46571 = ({ const Value t96032 = listed({({ const Value t96027 = ({ const Value t96025 = G.DRY_5; ({ const Value t96026[] = {get(get(self, NM(928), SITE(62469)), NM(110), SITE(62470))}; invoke(t96025, NM(57), SITE(62471), t96026, uint32_t(1)); }); }); truthy(t96027) ? t96027 : listed({TX(3830), Value((less(get(t_46567, NM(2476), SITE(62472)), Value(0.7), 0) || less(get(t_46567, NM(2318), SITE(62473)), Value(135.0), 1))), get(G.C_30, NM(1095), SITE(62474))}); }), listed({TX(6315), Value(!truthy(get(t_46567, NM(2317), SITE(62475)))), get(G.C_30, NM(1095), SITE(62476))}), ({ const Value t96030 = ({ const Value t96028 = G.AIR_4; ({ const Value t96029[] = {get(get(self, NM(928), SITE(62477)), NM(110), SITE(62478))}; invoke(t96028, NM(57), SITE(62479), t96029, uint32_t(1)); }); }); truthy(t96030) ? t96030 : listed({TX(5125), Value(less(get(t_46567, NM(2510), SITE(62480)), Value(108.0), 1)), get(G.C_30, NM(1095), SITE(62481))}); }), ({ const bool t96031 = less(get(t_46567, NM(549), SITE(62482)), Value(0.05), 1); !t96031 ? Value(t96031) : listed({TX(6316), Value(true), get(G.C_30, NM(1095), SITE(62483))}); })}); ({ const Value t96033[] = {get(global(NM(154), SITE(62484)), NM(1464), SITE(62485))}; invoke(t96032, NM(52), SITE(62486), t96033, uint32_t(1)); }); }); Value right_46572 = listed({listed({TX(6317), Value(less(get(t_46567, NM(2318), SITE(62487)), Value(50.0), 0)), get(G.C_30, NM(897), SITE(62488))}), listed({TX(5124), ({ const Value t96039 = get(t_46567, NM(2517), SITE(62489)); !t96039.none() ? t96039 : Value(({ Value t96038 = get(t_46567, NM(2375), SITE(62490)); less(t96038, Value(Jmax(0.4, (num(({ const Value t96037 = ({ Value t96035; t96035 = ({ const Value t96036 = get(get(self, NM(928), SITE(62491)), NM(518), SITE(62492)); if (t96036.none()) goto L96034; get(t96036, NM(288), SITE(62493)); }); L96034: t96035; }); truthy(t96037) ? t96037 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(36), SITE(62494))}), listed({TX(6284), Value(less(get(t_46567, NM(1693), SITE(62495)), Value(60.0), 0)), get(G.C_30, NM(36), SITE(62496))})}); double y_46573 = (num(get(L3_46568, NM(1864), SITE(62497))) - 3.5); double gap3_46574 = (less(get(L3_46568, NM(345), SITE(62498)), Value(130.0), 1) ? 7.0 : 5.0); Value few_46575 = ({ const Value t96041 = ({ const bool t96040 = less(get(L3_46568, NM(345), SITE(62499)), Value(84.0), 0); t96040 ? Value(t96040) : get(self, NM(2468), SITE(62500)); }); truthy(t96041) ? t96041 : Value(!!truthy(get(L3_46568, NM(565), SITE(62501)))); });
(void)({ const Value t96043 = ({ const Value t96042[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96042, uint32_t(2)); }); set(x_46566, NM(24), t96043, SITE(62502)); t96043; });
(void)({ const Value t96044 = TX(12); set(x_46566, NM(28), t96044, SITE(62503)); t96044; });
(void)({ const Value t96045 = TX(2431); set(x_46566, NM(1736), t96045, SITE(62504)); t96045; });

Value p_46578 = Value(({ Value t96046 = get(L3_46568, NM(1056), SITE(62505)); (num(t96046) - num(get(L3_46568, NM(345), SITE(62506)))); }));
for (Walk t96047(left_46571); t96047.next();) { Value i_46582 = t96047.now();
if (truthy(({ const double t96048 = f6744(i_46582, p_46578, few_46575, on13_46570, all6_46569, x_46566, y_46573); truthy(t96048) ? Value(t96048) : Value(!truthy(few_46575)); }))) {
(void)(p_46578 = ({ Value t96049 = p_46578; add(t96049, add(f6743(i_46582, x_46566), Value(gap3_46574))); }));
}
}
(void)({ const Value t96050 = p_46578; set(self, NM(2470), t96050, SITE(62507)); t96050; });
(void)(p_46578 = ({ Value t96051 = get(L3_46568, NM(1056), SITE(62508)); add(t96051, get(L3_46568, NM(345), SITE(62509))); }));
for (Walk t96052(({ const Value t96053 = right_46572; invoke(t96053, NM(201), SITE(62510), nullptr, uint32_t(0)); })); t96052.next();) { Value i_46583 = t96052.now();
if (truthy(({ const Value t96058 = ({ const bool t96057 = (!truthy(few_46575) || ({ double t96055 = ({ Value t96054 = p_46578; (num(t96054) - num(f6743(i_46583, x_46566))); }); less(Value(t96055), add(get(self, NM(2470), SITE(62511)), Value(1.0)), 1); })); !t96057 ? Value(t96057) : Value(f6744(i_46583, Value(({ Value t96056 = p_46578; (num(t96056) - num(f6743(i_46583, x_46566))); })), few_46575, on13_46570, all6_46569, x_46566, y_46573)); }); truthy(t96058) ? t96058 : Value(!truthy(few_46575)); }))) {
(void)(p_46578 = Value(({ Value t96059 = p_46578; (num(t96059) - num(add(f6743(i_46583, x_46566), Value(gap3_46574)))); })));
}
}
(void)({ const Value t96060 = p_46578; set(self, NM(2471), t96060, SITE(62512)); t96060; });
return undefined;
}
// H6 7113
Value f6789(double i_46764) { Globals& G = *now_; 
return ((i_46764 < 12.0) ? ({ const Value t96355[] = {Value(1.1), Value(3.2), Value((i_46764 / 12.0))}; call(G.mix2_149, undefined, t96355, uint32_t(3)); }) : Value(3.2));
}
// function 7550
Value w6845(const Call& c) { (void)c;   const Value n3_46969 = c.fn->held_()[0]; const Value glow3_46958 = c.fn->held_()[1];  Value a2_46970 = c[0]; Value i_46971 = c[1]; 
return Value(Jmax(num(a2_46970), ((num(element(n3_46969, i_46971)) * num(glow3_46958)) * 0.92)));
}
// function 8044
Value w6900(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t97586 = self; ({ const Value t97587[] = {TX(6436)}; invoke(t97586, NM(2030), SITE(63958), t97587, uint32_t(1)); }); });
}
// noise 8425
Value w6957(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_47431 = c[0]; Value k_47432 = c[1]; Value x_47433 = c[2]; 
double i_47434 = std::floor(num(x_47433));
return Value(((num(({ const Value t98088[] = {({ const Value t98089[] = {seed2_47431, k_47432, Value(i_47434)}; call(G.hash_224, undefined, t98089, uint32_t(3)); }), ({ const Value t98090[] = {seed2_47431, k_47432, Value((i_47434 + 1.0))}; call(G.hash_224, undefined, t98090, uint32_t(3)); }), ({ const Value t98091[] = {Value((num(x_47433) - i_47434))}; call(G.S2_222, undefined, t98091, uint32_t(1)); })}; call(G.mix3_221, undefined, t98088, uint32_t(3)); })) * 2.0) - 1.0));
}
// kitOf2 9155
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value w_47889 = c[0]; Value t_47890 = c[1]; 
Value id_47891 = get(get(w_47889, NM(78), SITE(65074)), NM(49), SITE(65075)); bool big3_47892 = less(get(({ const Value t98929 = w_47889; ({ const Value t98930[] = {get(t_47890, NM(77), SITE(65076))}; invoke(t98929, NM(116), SITE(65077), t98930, uint32_t(1)); }); }), NM(505), SITE(65078)), Value(0.5), 1); Value k_47893 = (equal(id_47891, TX(653)) ? get(G.KITS2_295, NM(1309), SITE(65079)) : ((equal(id_47891, TX(34)) || equal(id_47891, TX(33))) ? get(G.KITS2_295, NM(2436), SITE(65080)) : (equal(id_47891, TX(70)) ? get(G.KITS2_295, NM(1310), SITE(65081)) : (equal(id_47891, TX(53)) ? get(G.KITS2_295, NM(276), SITE(65082)) : ((!big3_47892 && less(({ const Value t98931[] = {get(w_47889, NM(106), SITE(65086)), Value(1240.0), Value(double(i32(num(get(t_47890, NM(77), SITE(65087)))) | i32(0.0)))}; call(G.hash_224, undefined, t98931, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_295, NM(276), SITE(65083)) : (equal(id_47891, TX(42)) ? get(G.KITS2_295, NM(1685), SITE(65084)) : get(G.KITS2_295, NM(2648), SITE(65085))))))));
return ({ Obj* t98932 = object(5); copyInto(t98932, k_47893); t98932->put(NM(271), (truthy(({ const Value t98933[] = {t_47890}; call(G.warm_289, undefined, t98933, uint32_t(1)); })) ? G.WARMLIGHT_293 : G.COOLLIGHT_294)); t98932->put(NM(1451), Value(((({ Value t98934 = get(t_47890, NM(75), SITE(65088)); (num(t98934) - num(get(t_47890, NM(77), SITE(65089)))); }) > 300.0) ? 120.0 : 0.0))); t98932->put(NM(80), Value((less(({ const Value t98935[] = {get(w_47889, NM(106), SITE(65090)), Value(1241.0), Value(double(i32(num(get(t_47890, NM(77), SITE(65091)))) | i32(0.0)))}; call(G.hash_224, undefined, t98935, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t98932->put(NM(30), Value(big3_47892)); Value{t98932}; });
}
// hush 10199
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48094 = c[0]; 
Value was_48095 = G.quiet2_385;
(void)(G.quiet2_385 = Value(true));
{ Finally fin_99231([&] {
(void)(G.quiet2_385 = was_48095);
});
{
(void)call(f3_48094, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// plain 11105
Value w7112(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48223 = c[0]; 
(G.off_412 = (G.off_412 + 1.0));
(void)({ const Value t99392 = global(NM(316), SITE(65423)); ({ const Value t99393[] = {Value(1.0)}; invoke(t99392, NM(852), SITE(65424), t99393, uint32_t(1)); }); });
{ Finally fin_99394([&] {
(G.off_412 = (G.off_412 - 1.0));
(void)({ const Value t99395 = global(NM(316), SITE(65425)); ({ const Value t99396[] = {Value((-1.0))}; invoke(t99395, NM(852), SITE(65426), t99396, uint32_t(1)); }); });
});
{
return call(f3_48223, undefined, nullptr, uint32_t(0));
}
}
}
// function 12456
Value w7218(const Call& c) { (void)c;     Value __48861 = c[0]; Value e_48862 = c[1]; 
return listed({Value((3.4 + (num(e_48862) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// viewtower 16196
Value w7463(const Call& c) { (void)c;     Value K_50652 = c[0]; Value i_50653 = c[1]; Value T4_50654 = c[2]; 
Value P14_50655 = f126(K_50652, T4_50654, made(SHAPE(1236), {Value(0.2)})); double h4_50656 = (30.0 + (12.0 * num(({ const Value t106231 = T4_50654; ({ const Value t106232[] = {Value(1.0)}; invoke(t106231, NM(126), SITE(70050), t106232, uint32_t(1)); }); })))); Value q2_50657 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t106233 = P14_50655; ({ const Value t106234[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_50656)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_50656)})}), Value(8.0), q2_50657, Value(Jmax(1.0, (0.3 * num(get(T4_50654, NM(235), SITE(70051))))))}; invoke(t106233, NM(256), SITE(70052), t106234, uint32_t(5)); }); });
(void)({ const Value t106235 = P14_50655; ({ const Value t106236[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_50656)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_50656)})})}), q2_50657, Value(Jmax(1.2, (0.5 * num(get(T4_50654, NM(235), SITE(70053))))))}; invoke(t106235, NM(246), SITE(70054), t106236, uint32_t(3)); }); });
Value l_50658 = Value(array());
{ double e_50659 = 0.0;
for (; (e_50659 < 9.0); (e_50659 = (e_50659 + 1.0))) {
(void)({ const Value t106238 = l_50658; ({ const Value t106239[] = {listed({listed({Value(((-3.0) + (double(i32(e_50659) & i32(1.0)) * 6.0))), Value(((h4_50656 * e_50659) / 9.0))}), listed({Value((3.0 - (double(i32(e_50659) & i32(1.0)) * 6.0))), Value(((h4_50656 * (e_50659 + 1.0)) / 9.0))})})}; invoke(t106238, NM(2), SITE(70055), t106239, uint32_t(1)); }); });
} }
(void)({ const Value t106240 = P14_50655; ({ const Value t106241[] = {l_50658, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t106240, NM(246), SITE(70056), t106241, uint32_t(3)); }); });
(void)({ const Value t106242 = P14_50655; ({ const Value t106243[] = {Value((-3.6)), Value(h4_50656), Value(7.2), Value(1.2), q2_50657}; invoke(t106242, NM(82), SITE(70057), t106243, uint32_t(5)); }); });
(void)({ const Value t106244 = P14_50655; ({ const Value t106245[] = {listed({listed({Value((-4.4)), Value((h4_50656 + 3.8))}), listed({Value(0.0), Value((h4_50656 + 6.4))}), listed({Value(4.4), Value((h4_50656 + 3.8))})}), ({ const Value t106246 = P14_50655; ({ const Value t106247[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t106246, NM(249), SITE(70058), t106247, uint32_t(1)); }); })}; invoke(t106244, NM(245), SITE(70059), t106245, uint32_t(2)); }); });
(void)({ const Value t106248 = P14_50655; ({ const Value t106249[] = {listed({listed({listed({Value((-3.2)), Value((h4_50656 + 1.0))}), listed({Value((-3.2)), Value((h4_50656 + 3.8))})}), listed({listed({Value(3.2), Value((h4_50656 + 1.0))}), listed({Value(3.2), Value((h4_50656 + 3.8))})})}), q2_50657, Value(1.0)}; invoke(t106248, NM(246), SITE(70060), t106249, uint32_t(3)); }); });
if (less(get(get(K_50652, NM(171), SITE(70061)), NM(352), SITE(70062)), Value((-2.0)), 1)) {
for (Walk t106250(listed({Value((-1.6)), Value(0.8)})); t106250.next();) { Value a2_50660 = t106250.now();
(void)({ const Value t106251 = P14_50655; ({ const Value t106252[] = {a2_50660, Value((h4_50656 + 0.6)), Value(0.6), Value(1.5), ({ Value t106253 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t106253, (less(a2_50660, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t106251, NM(82), SITE(70063), t106252, uint32_t(6)); }); });
}
}
return undefined;
}
// panes 16829
Value w7539(const Call& c) { (void)c;     Value c2_51130 = c[0]; Value walls2_51131 = c[1]; Value X_51132 = c[2]; Value Y_51133 = c[3]; Value m3_51134 = c[4]; Value dim12_51135 = c[5]; Value t107410 = c[6]; if (t107410.undef()) t107410 = Value(true); Value barns_51136 = t107410; 
Value pane9_51137 = Value(array()); Value gate3_51138 = Value(array());
(void)({ const Value t107411 = walls2_51131; ({ const Value t107412[] = {Value(function(w7540, "", 2, {barns_51136, gate3_51138, pane9_51137}, 2))}; invoke(t107411, NM(21), SITE(70753), t107412, uint32_t(1)); }); });
for (Walk t107413(listed({listed({pane9_51137, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_51138, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t107413.next();) { const Value t107414 = listOf(t107413.now()); Value l_51150 = element(t107414, 0.0); Value q2_51151 = element(t107414, 1.0);
{
(void)({ const Value t107415 = c2_51130; invoke(t107415, NM(159), SITE(70754), nullptr, uint32_t(0)); });
for (Walk t107416(l_51150); t107416.next();) { const Value t107417 = listOf(t107416.now()); Value a2_51152 = element(t107417, 0.0); Value b_51153 = element(t107417, 1.0); Value w_51154 = element(t107417, 2.0); Value H6_51155 = element(t107417, 3.0);
(void)({ const Value t107418 = c2_51130; ({ const Value t107419[] = {({ const Value t107420[] = {a2_51152}; call(X_51132, undefined, t107420, uint32_t(1)); }), ({ const Value t107421[] = {add(b_51153, H6_51155)}; call(Y_51133, undefined, t107421, uint32_t(1)); }), Value((num(w_51154) * num(m3_51134))), Value((num(H6_51155) * num(m3_51134)))}; invoke(t107418, NM(214), SITE(70755), t107419, uint32_t(4)); }); });
}
(void)({ const Value t107423 = ({ const Value t107422[] = {q2_51151}; call(dim12_51135, undefined, t107422, uint32_t(1)); }); set(c2_51130, NM(25), t107423, SITE(70756)); t107423; });
(void)({ const Value t107424 = c2_51130; invoke(t107424, NM(161), SITE(70757), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kiosk 17806
Value w7600(const Call& c) { Globals& G = *now_; (void)c;     Value K_51338 = c[0]; Value q2_51339 = c[1]; Value T4_51340 = c[2]; 
Value P14_51341 = f126(K_51338, T4_51340, undefined); Value c1_51342 = ({ Value t107741 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t107741, double(i32((num(({ const Value t107739 = T4_51340; ({ const Value t107740[] = {Value(1.0)}; invoke(t107739, NM(126), SITE(70983), t107740, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t107742 = T4_51340; ({ const Value t107743[] = {get(T4_51340, NM(7), SITE(70984)), get(T4_51340, NM(8), SITE(70985)), Value(2.4)}; invoke(t107742, NM(315), SITE(70986), t107743, uint32_t(3)); }); });
(void)({ const Value t107744 = P14_51341; ({ const Value t107745[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t107744, NM(82), SITE(70987), t107745, uint32_t(5)); }); });
(void)({ const Value t107746 = P14_51341; ({ const Value t107747[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t107748 = K_51338; ({ const Value t107749[] = {({ const Value t107750 = K_51338; ({ const Value t107751[] = {({ const Value t107752 = get(K_51338, NM(171), SITE(70988)); ({ const Value t107753[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t107752, NM(267), SITE(70989), t107753, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t107754 = get(K_51338, NM(171), SITE(70990)); ({ const Value t107755[] = {({ const Value t107756 = T4_51340; ({ const Value t107757[] = {Value(2.0)}; invoke(t107756, NM(126), SITE(70991), t107757, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107754, NM(101), SITE(70992), t107755, uint32_t(4)); }); }))))}; invoke(t107750, NM(234), SITE(70993), t107751, uint32_t(3)); }); })}; invoke(t107748, NM(233), SITE(70994), t107749, uint32_t(1)); }); })}; invoke(t107746, NM(82), SITE(70995), t107747, uint32_t(5)); }); });
(void)({ const Value t107758[] = {P14_51341, K_51338, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_51339, NM(110), SITE(70996))}; call(G.inside3_648, undefined, t107758, uint32_t(7)); });
(void)({ const Value t107759 = P14_51341; ({ const Value t107760[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t107759, NM(82), SITE(70997), t107760, uint32_t(5)); }); });
(void)({ const Value t107761 = P14_51341; ({ const Value t107762[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t107761, NM(82), SITE(70998), t107762, uint32_t(5)); }); });
(void)({ const Value t107763[] = {P14_51341, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_51342, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_644, undefined, t107763, uint32_t(9)); });
(void)({ const Value t107764 = P14_51341; ({ const Value t107765[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t107764, NM(82), SITE(70999), t107765, uint32_t(5)); }); });
(void)({ const Value t107766 = P14_51341; ({ const Value t107767[] = {TX(6583), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t107766, NM(37), SITE(71000), t107767, uint32_t(5)); }); });
{ double e_51343 = 0.0;
for (; (e_51343 < 4.0); (e_51343 = (e_51343 + 1.0))) {
(void)({ const Value t107769 = P14_51341; ({ const Value t107770[] = {Value(((-1.8) + (e_51343 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t107771 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t107771, Jmod(e_51343, 3.0)); }), Value(false)}; invoke(t107769, NM(82), SITE(71001), t107770, uint32_t(6)); }); });
} }
if ((less(get(get(K_51338, NM(171), SITE(71002)), NM(352), SITE(71003)), Value((-9.0)), 1) && less(get(get(K_51338, NM(120), SITE(71004)), NM(103), SITE(71005)), Value(0.4), 0))) {
{
(void)({ const Value t107772[] = {K_51338, q2_51339, Value(2.9), made(SHAPE(210), {TX(623), Value((-1.0))})}; call(G.one2_642, undefined, t107772, uint32_t(4)); });
(void)({ const Value t107773[] = {K_51338, q2_51339, Value(3.8), made(SHAPE(1283), {TX(623), Value((-1.0)), Value(1.0), TX(6584)}), Value(1.0)}; call(G.one2_642, undefined, t107773, uint32_t(5)); });
if (less(({ const Value t107774 = T4_51340; ({ const Value t107775[] = {Value(3.0)}; invoke(t107774, NM(126), SITE(71006), t107775, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t107776[] = {K_51338, q2_51339, Value((-2.8)), made(SHAPE(1284), {Value(1.0), TX(61)}), Value(2.0)}; call(G.one2_642, undefined, t107776, uint32_t(5)); });
}
}
}
return undefined;
}
// boardsOf 19660
Value w7691(const Call& c) { Globals& G = *now_; (void)c;     Value land_51838 = c[0]; 
return (truthy(({ const Value t109095[] = {land_51838}; call(G.countsDown_675, undefined, t109095, uint32_t(1)); })) ? G.STROKES_673 : G.ARROW_674);
}
// caravan 20170
Value w7718(const Call& c) { Globals& G = *now_; (void)c;     Value r_51902 = c[0]; 
return listed({({ Value t109198 = G.CARS_723; element(t109198, (truthy(({ const Value t109196 = r_51902; ({ const Value t109197[] = {TX(2056)}; invoke(t109196, NM(354), SITE(71859), t109197, uint32_t(1)); }); })) ? TX(2056) : TX(2058))); }), ({ Value t109201 = G.TOW_724; element(t109201, (truthy(({ const Value t109199 = r_51902; ({ const Value t109200[] = {TX(2571)}; invoke(t109199, NM(1057), SITE(71860), t109200, uint32_t(1)); }); })) ? TX(2570) : TX(313))); })});
}
// wait 21245
Value w7773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52074 = c[0]; 
return Value((3600.0 * num(({ Value t109692 = get(q2_52074, NM(1547), SITE(72344)); add(t109692, Value(({ double t109691 = ({ Value t109689 = get(q2_52074, NM(304), SITE(72345)); (num(t109689) - num(get(q2_52074, NM(1547), SITE(72346)))); }); (t109691 * (-std::log((1.0 - (0.985 * num(({ const Value t109690 = self; invoke(t109690, NM(1267), SITE(72347), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 21554
Value w7810(const Call& c) { (void)c;   const Value T4_52242 = c.fn->held_()[0];  Value a2_52263 = c[0]; Value b2_52264 = c[1]; 
return Value(({ double t110253 = std::fabs(({ Value t110251 = get(b2_52264, NM(77), SITE(72912)); (num(t110251) - num(get(T4_52242, NM(77), SITE(72913)))); })); (t110253 - std::fabs(({ Value t110252 = get(a2_52263, NM(77), SITE(72914)); (num(t110252) - num(get(T4_52242, NM(77), SITE(72915)))); }))); }));
}
// flute 24934
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value t_53769 = c[0]; 
return made(SHAPE(1363), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t114614[] = {Value((num(t_53769) * 9.0))}; call(G.sin2_844, undefined, t114614, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t114615[] = {Value((num(t_53769) * 2.0))}; call(G.sin2_844, undefined, t114615, uint32_t(1)); }))))});
}
// over 25028
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value t_53837 = c[0]; 
return made(SHAPE(1360), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t114728[] = {Value((num(t_53837) * 6.0))}; call(G.sin2_844, undefined, t114728, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// own2 28938
Value w8220(const Call& c) { (void)c;     Value o_54122 = c[0]; 
Value q2_54123 = glue({({ const Value t115206 = get(o_54122, NM(49), SITE(77872)); !t115206.none() ? t115206 : TX(2); }), get(o_54122, NM(130), SITE(77873)), get(o_54122, NM(131), SITE(77874)), get(o_54122, NM(133), SITE(77875))});
double h4_54124 = 7.0;
{ double i_54125 = 0.0;
for (; ({ double t115208 = i_54125; less(Value(t115208), lengthOf(q2_54123, SITE(77876)), 0); }); (i_54125 = (i_54125 + 1.0))) {
(void)(h4_54124 = double(i32(num(({ double t115211 = (h4_54124 * 31.0); add(Value(t115211), ({ const Value t115209 = q2_54123; ({ const Value t115210[] = {Value(i_54125)}; invoke(t115209, NM(150), SITE(77877), t115210, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_54124) >> (u32(0.0) & 31)), 997.0));
}
// function 30548
Value w8382(const Call& c) { (void)c;     Value g2_54685 = c[0]; 
return Value(equal(get(g2_54685, NM(519), SITE(79134)), TX(932)));
}
// function 31207
Value w8421(const Call& c) { (void)c;   const Value S37_54855 = c.fn->held_()[0]; const Value v_54861 = c.fn->held_()[1];  Value c2_54871 = c[0]; 
return ({ const Value t117451 = Value(function(w8422, "", 0, {S37_54855, c2_54871, v_54861}, 0)); call(t117451, undefined, nullptr, uint32_t(0)); });
}
// ride2 32574
Value w8454(const Call& c) { (void)c;     Value S37_54956 = c[0]; Value kind3_54957 = c[1]; Value car3_54958 = c[2]; Value t117894 = c[3]; if (t117894.undef()) t117894 = Value(object()); Value o_54959 = t117894; 
Value p_54960 = ({ const Value t117895 = S37_54956; ({ const Value t117896[] = {kind3_54957, get(car3_54958, NM(7), SITE(80114)), Value((num(get(car3_54958, NM(108), SITE(80115))) - 0.1)), o_54959}; invoke(t117895, NM(925), SITE(80116), t117896, uint32_t(4)); }); });
(void)({ const Value t117897 = S37_54956; ({ const Value t117898[] = {({ const Value t117899 = Value(function(w8455, "", 0, {car3_54958, S37_54956, p_54960, o_54959}, 0)); call(t117899, undefined, nullptr, uint32_t(0)); })}; invoke(t117897, NM(317), SITE(80117), t117898, uint32_t(1)); }); });
return p_54960;
}
// function 35622
static Sleeper g8501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55090 = c[0]; 
Value s2_55091 = ({ const Value t118658 = S37_55090; ({ const Value t118659[] = {TX(12), TX(9)}; invoke(t118658, NM(917), SITE(80685), t118659, uint32_t(2)); }); }); Value a2_55092 = ({ const Value t118660 = S37_55090; ({ const Value t118661[] = {({ const Value t118662 = S37_55090; ({ const Value t118663[] = {TX(672), TX(886), TX(718)}; invoke(t118662, NM(917), SITE(80686), t118663, uint32_t(3)); }); }), s2_55091}; invoke(t118660, NM(918), SITE(80687), t118661, uint32_t(2)); }); });
(void)({ const double t118664 = 1.0; set(a2_55092, NM(141), Value(t118664), SITE(80688)); t118664; });
(void)({ const double t118665 = 1.0; set(a2_55092, NM(140), Value(t118665), SITE(80689)); t118665; });
(void)({ const Value t118668 = ({ const Value t118666 = S37_55090; ({ const Value t118667[] = {TX(962), TX(963), TX(2190)}; invoke(t118666, NM(917), SITE(80690), t118667, uint32_t(3)); }); }); set(a2_55092, NM(130), t118668, SITE(80691)); t118668; });
(void)({ const Value t118669 = S37_55090; ({ const Value t118670[] = {TX(1162), Value((-26.0)), a2_55092}; invoke(t118669, NM(900), SITE(80692), t118670, uint32_t(3)); }); });
if (truthy(({ const Value t118671 = S37_55090; ({ const Value t118672[] = {Value(0.5)}; invoke(t118671, NM(221), SITE(80693), t118672, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118673 = a2_55092; ({ const Value t118674[] = {get(S37_55090, NM(7), SITE(80694)), get(S37_55090, NM(108), SITE(80695)), made(SHAPE(181), {Value(2.8)})}; invoke(t118673, NM(916), SITE(80696), t118674, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118675 = a2_55092; ({ const Value t118676[] = {({ const Value t118677 = S37_55090; ({ const Value t118678[] = {TX(1040), TX(510), TX(730), TX(765)}; invoke(t118677, NM(917), SITE(80697), t118678, uint32_t(4)); }); }), ({ const Value t118679 = S37_55090; ({ const Value t118680[] = {Value(3.0), Value(6.0)}; invoke(t118679, NM(115), SITE(80698), t118680, uint32_t(2)); }); })}; invoke(t118675, NM(920), SITE(80699), t118676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118681 = a2_55092; ({ const Value t118682[] = {TX(762), Value(3.0)}; invoke(t118681, NM(920), SITE(80700), t118682, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t118683 = a2_55092; ({ const Value t118684[] = {Value((equal(s2_55091, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(2.8)})}; invoke(t118683, NM(922), SITE(80701), t118684, uint32_t(2)); }); })});
co_return undefined;
}
Value w8501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36280
static Sleeper g8568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55273 = c[0]; 
(void)({ const Value t120033 = S37_55273; ({ const Value t120034[] = {TX(939), get(S37_55273, NM(7), SITE(81639)), add(get(S37_55273, NM(108), SITE(81640)), Value(0.05)), made(SHAPE(189), {TX(6742)})}; invoke(t120033, NM(925), SITE(81641), t120034, uint32_t(4)); }); });
Value a2_55274 = ({ const Value t120035 = S37_55273; ({ const Value t120036[] = {TX(684), TX(12)}; invoke(t120035, NM(918), SITE(81642), t120036, uint32_t(2)); }); }); Value b_55275 = ({ const Value t120037 = S37_55273; ({ const Value t120038[] = {TX(684), TX(12)}; invoke(t120037, NM(918), SITE(81643), t120038, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120039 = S37_55273; ({ const Value t120040[] = {({ const Value t120041 = a2_55274; ({ const Value t120042[] = {Value((num(get(S37_55273, NM(7), SITE(81644))) - 0.7)), get(S37_55273, NM(108), SITE(81645))}; invoke(t120041, NM(916), SITE(81646), t120042, uint32_t(2)); }); }), ({ const Value t120043 = b_55275; ({ const Value t120044[] = {add(get(S37_55273, NM(7), SITE(81647)), Value(0.9)), get(S37_55273, NM(108), SITE(81648))}; invoke(t120043, NM(916), SITE(81649), t120044, uint32_t(2)); }); })}; invoke(t120039, NM(270), SITE(81650), t120040, uint32_t(2)); }); })});
(void)({ const Value t120046 = ({ const Value t120045 = TX(1216); set(b_55275, NM(458), t120045, SITE(81651)); t120045; }); set(a2_55274, NM(458), t120046, SITE(81652)); t120046; });
(void)({ const double t120047 = (-1.0); set(b_55275, NM(114), Value(t120047), SITE(81653)); t120047; });
(void)(co_await Each{({ const Value t120048 = S37_55273; ({ const Value t120049[] = {({ const Value t120050 = a2_55274; ({ const Value t120051[] = {TX(1216), ({ const Value t120052 = S37_55273; ({ const Value t120053[] = {Value(20.0), Value(45.0)}; invoke(t120052, NM(115), SITE(81654), t120053, uint32_t(2)); }); })}; invoke(t120050, NM(920), SITE(81655), t120051, uint32_t(2)); }); }), ({ const Value t120054 = b_55275; ({ const Value t120055[] = {TX(1216), Value(20.0)}; invoke(t120054, NM(920), SITE(81656), t120055, uint32_t(2)); }); })}; invoke(t120048, NM(270), SITE(81657), t120049, uint32_t(2)); }); })});
(void)({ const double t120056 = 0.0; set(a2_55274, NM(458), Value(t120056), SITE(81658)); t120056; });
(void)(co_await Each{({ const Value t120057 = a2_55274; ({ const Value t120058[] = {TX(629), Value(1.4)}; invoke(t120057, NM(920), SITE(81659), t120058, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120059 = a2_55274; ({ const Value t120060[] = {TX(470), Value(3.0)}; invoke(t120059, NM(920), SITE(81660), t120060, uint32_t(2)); }); })});
(void)({ const double t120061 = 0.0; set(b_55275, NM(458), Value(t120061), SITE(81661)); t120061; });
(void)(co_await Each{({ const Value t120062 = S37_55273; ({ const Value t120063[] = {({ const Value t120064 = a2_55274; ({ const Value t120065[] = {Value(1.0)}; invoke(t120064, NM(922), SITE(81662), t120065, uint32_t(1)); }); }), ({ const Value t120066 = b_55275; ({ const Value t120067[] = {Value(1.0)}; invoke(t120066, NM(922), SITE(81663), t120067, uint32_t(1)); }); })}; invoke(t120062, NM(270), SITE(81664), t120063, uint32_t(2)); }); })});
co_return undefined;
}
Value w8568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 37006
Value w8583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(598), SITE(81746)), NM(871), SITE(81747));
}
// do 37137
static Sleeper g8592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_55367 = c[0]; Value t120336 = c[1]; if (t120336.undef()) t120336 = Value(2.0); Value secs_55368 = t120336; Value t120337 = c[2]; if (t120337.undef()) t120337 = Value(object()); Value o_55369 = t120337; 
if (truthy(({ const bool t120338 = !truthy(get(self, NM(431), SITE(81897))); !t120338 ? Value(t120338) : get(get(self, NM(871), SITE(81898)), NM(915), SITE(81899)); }))) {
{
if (truthy(({ const Value t120339 = G.NOAIR_1171; ({ const Value t120340[] = {pose3_55367}; invoke(t120339, NM(57), SITE(81900), t120340, uint32_t(1)); }); }))) {
{
(void)(pose3_55367 = TX(60));
(void)(o_55369 = ({ Obj* t120341 = object(2); copyInto(t120341, o_55369); t120341->put(NM(57), ({ 0.0; undefined; })); Value{t120341}; }));
}
} else {
(void)(pose3_55367 = ({ const Value t120343 = ({ Value t120342 = G.SIP_1172; element(t120342, pose3_55367); }); truthy(t120343) ? t120343 : pose3_55367; }));
}
}
}
const Value t120344 = o_55369; needObject(t120344); Value dir_55370 = get(t120344, NM(114), SITE(81901)); Value t120345 = get(t120344, NM(3), SITE(81902)); if (t120345.undef()) t120345 = Value(90.0); Value most_55371 = t120345; Value more7_55372 = restOf(t120344, {NM(114), NM(3)});
if ((equal(pose3_55367, TX(675)) && equal(get(o_55369, NM(57), SITE(81903)), TX(690)))) {
(void)({ const Value t120346 = get(self, NM(598), SITE(81904)); ({ const Value t120347[] = {TX(4409), Value((-30.0)), self, Value(0.8)}; invoke(t120346, NM(900), SITE(81905), t120347, uint32_t(4)); }); });
}
if (truthy(dir_55370)) {
(void)({ const Value t120348 = dir_55370; set(self, NM(114), t120348, SITE(81906)); t120348; });
}
if (({ Value t120349 = get(self, NM(113), SITE(81907)); !equal(t120349, pose3_55367); })) {
(void)({ const double t120350 = 0.0; set(self, NM(122), Value(t120350), SITE(81908)); t120350; });
}
(void)({ const Value t120351 = pose3_55367; set(self, NM(113), t120351, SITE(81909)); t120351; });
Value was_55373 = Value(object());
for (Keys t120352(more7_55372); t120352.next();) { Value k_55375 = t120352.now();
{
(void)({ const Value t120353 = element(self, k_55375); put(was_55373, k_55375, t120353); t120353; });
(void)({ const Value t120354 = element(more7_55372, k_55375); put(self, k_55375, t120354); t120354; });
}
}
Value t_55374 = Value(0.0);
while ((equal(Value(kindOf(secs_55368)), TX(111)) ? (!truthy(call(secs_55368, undefined, nullptr, uint32_t(0))) && less(t_55374, most_55371, 0)) : less(t_55374, secs_55368, 0))) {
(void)(t_55374 = ({ Value t120355 = t_55374; add(t120355, (co_await Rest{undefined})); }));
}
(void)({ const Value t120356 = global(NM(50), SITE(81910)); ({ const Value t120357[] = {self, was_55373}; invoke(t120356, NM(427), SITE(81911), t120357, uint32_t(2)); }); });
if (!truthy(get(o_55369, NM(912), SITE(81912)))) {
{
(void)({ const Value t120359 = ({ const Value t120358 = get(self, NM(458), SITE(81913)); truthy(t120358) ? t120358 : TX(61); }); set(self, NM(113), t120359, SITE(81914)); t120359; });
(void)({ const double t120360 = 0.0; set(self, NM(122), Value(t120360), SITE(81915)); t120360; });
}
}
co_return undefined;
}
Value w8592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 37197
static Sleeper g8596(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_55392 = c[0]; 
Value P14_55393 = get(get(self, NM(871), SITE(81964)), NM(927), SITE(81965)); Value R3_55394 = get(get(self, NM(871), SITE(81966)), NM(419), SITE(81967));
(void)(co_await Each{({ const Value t120404 = self; ({ const Value t120405[] = {({ const Value t120406 = get(P14_55393, NM(859), SITE(81968)); !t120406.none() ? t120406 : Value(0.0); }), get(G.Z2_1168, NM(341), SITE(81969)), o_55392}; invoke(t120404, NM(916), SITE(81970), t120405, uint32_t(3)); }); })});
if (truthy(R3_55394)) {
{
(void)({ const Value t120407 = get(self, NM(598), SITE(81971)); ({ const Value t120408[] = {TX(1136), Value((-22.0)), self}; invoke(t120407, NM(900), SITE(81972), t120408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120409 = self; ({ const Value t120410[] = {get(get(R3_55394, NM(221), SITE(81973)), NM(79), SITE(81974)), add(get(G.IN_1049, NM(533), SITE(81975)), Value(0.1)), ({ Obj* t120411 = object(2); copyInto(t120411, o_55392); t120411->put(NM(431), Value(true)); Value{t120411}; })}; invoke(t120409, NM(916), SITE(81976), t120410, uint32_t(3)); }); })});
}
}
(void)({ const bool t120412 = true; set(self, NM(926), Value(t120412), SITE(81977)); t120412; });
co_return undefined;
}
Value w8596(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8596(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// prop 37395
Value w8617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55469 = c[0]; Value t120708 = c[1]; if (t120708.undef()) t120708 = get(self, NM(7), SITE(82200)); Value x_55470 = t120708; Value t120709 = c[2]; if (t120709.undef()) t120709 = get(self, NM(108), SITE(82201)); Value z_55471 = t120709; Value t120710 = c[3]; if (t120710.undef()) t120710 = Value(object()); Value o_55472 = t120710; 
return ({ const Value t120711 = self; ({ const Value t120712[] = {({ Obj* t120713 = object(2); t120713->put(NM(934), kind3_55469); copyInto(t120713, o_55472); Value{t120713}; }), x_55470, z_55471}; invoke(t120711, NM(448), SITE(82202), t120712, uint32_t(3)); }); });
}
// function 37923
Value w8713(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_55758 = c.fn->held_()[0]; const Value P14_55750 = c.fn->held_()[1]; const Value b_55759 = c.fn->held_()[2];  const Value t121596 = c[0]; needObject(t121596); Value e_55760 = get(t121596, NM(82), SITE(83076)); 
double X_55761 = ({ Value t121597 = add(a2_55758, P14_55750); (num(t121597) - num(get(e_55760, NM(7), SITE(83077)))); }); double Y_55762 = ({ double t121598 = (30.0 - num(b_55759)); (t121598 - num(get(e_55760, NM(8), SITE(83078)))); });
return Value((({ Value t121601 = ({ const Value t121599[] = {Value(({ double t121600 = (X_55761 * num(get(e_55760, NM(128), SITE(83079)))); (t121600 + (Y_55762 * num(get(e_55760, NM(77), SITE(83080))))); }))}; call(G.abs7_1162, undefined, t121599, uint32_t(1)); }); less(t121601, add(get(e_55760, NM(95), SITE(83081)), Value(0.25)), 0); }) && ({ Value t121604 = ({ const Value t121602[] = {Value(({ double t121603 = (Y_55762 * num(get(e_55760, NM(128), SITE(83082)))); (t121603 - (X_55761 * num(get(e_55760, NM(77), SITE(83083))))); }))}; call(G.abs7_1162, undefined, t121602, uint32_t(1)); }); less(t121604, add(get(e_55760, NM(96), SITE(83084)), Value(0.25)), 0); })));
}
// solids 37945
Value w8715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55772 = get(self, NM(927), SITE(83093));
if (!truthy(P14_55772)) {
return Value(array());
}
if (({ Value t121617 = ({ Value t121615; t121615 = ({ const Value t121616 = get(self, NM(976), SITE(83094)); if (t121616.none()) goto L121614; get(t121616, NM(630), SITE(83095)); }); L121614: t121615; }); !equal(t121617, get(P14_55772, NM(77), SITE(83096))); })) {
(void)({ const Value t121618 = made(SHAPE(1472), {get(P14_55772, NM(77), SITE(83097)), f1463(P14_55772, get(get(self, NM(4), SITE(83098)), NM(78), SITE(83099)))}); set(self, NM(976), t121618, SITE(83100)); t121618; });
}
return get(get(self, NM(976), SITE(83101)), NM(183), SITE(83102));
}
// parasol 38279
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value K_56073 = c[0]; Value a2_56074 = c[1]; Value x_56075 = c[2]; Value y_56076 = c[3]; Value m3_56077 = c[4]; Value t_56078 = c[5]; Value line8_56079 = c[6]; 
Value P14_56080 = ({ const Value t122127[] = {K_56073, a2_56074, x_56075, y_56076, m3_56077, line8_56079}; call(G.pen2_1184, undefined, t122127, uint32_t(6)); });
(void)({ const Value t122128 = P14_56080; ({ const Value t122129[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t122130[] = {TX(6797)}; call(t_56078, undefined, t122130, uint32_t(1)); })}; invoke(t122128, NM(48), SITE(83403), t122129, uint32_t(2)); }); });
(void)({ const Value t122131 = P14_56080; ({ const Value t122132[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t122133[] = {({ const Value t122134 = get(a2_56074, NM(149), SITE(83404)); truthy(t122134) ? t122134 : TX(838); })}; call(t_56078, undefined, t122133, uint32_t(1)); })}; invoke(t122131, NM(278), SITE(83405), t122132, uint32_t(2)); }); });
return undefined;
}
// draw 39687
Value w8847(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56574 = c.fn->held_()[0];  Value c2_56575 = c[0]; Value x_56576 = c[1]; Value y_56577 = c[2]; Value m3_56578 = c[3]; Value o_56579 = c[4]; 
return f1496(c2_56575, k_56574, x_56576, y_56577, m3_56578, ({ Obj* t123281 = object(2); copyInto(t123281, o_56579); t123281->put(NM(992), ({ const Value t123282[] = {element(G.WILD2_1202, k_56574), get(o_56579, NM(284), SITE(84175)), made(SHAPE(1478), {get(o_56579, NM(48), SITE(84176)), ({ const Value t123284 = get(o_56579, NM(1019), SITE(84177)); !truthy(t123284) ? t123284 : ({ Obj* t123283 = object(2); copyInto(t123283, get(element(G.WILD2_1202, k_56574), NM(173), SITE(84178))); copyInto(t123283, get(o_56579, NM(1019), SITE(84179))); Value{t123283}; }); })})}; call(G.tint2_1206, undefined, t123282, uint32_t(3)); })); Value{t123281}; }));
}
// herd 39804
Value w8860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_56644 = c[0]; Value dt_56645 = c[1]; Value s2_56646 = c[2]; Value v_56647 = c[3]; Value len2_56648 = c[4]; Value cars6_56649 = c[5]; Value honk_56650 = c[6]; 
(void)({ const Value t123413 = g_56644; const Value t123415 = get(t123413, NM(122), SITE(84306)); const Value t123416 = add(t123415, dt_56645); set(t123413, NM(122), t123416, SITE(84307)); t123416; });
const Value t123417 = g_56644; needObject(t123417); Value K_56651 = get(t123417, NM(986), SITE(84308)); double d_56652 = ({ double t123419 = ({ Value t123418 = get(g_56644, NM(77), SITE(84309)); (num(t123418) - num(get(g_56644, NM(345), SITE(84310)))); }); (t123419 - num(add(s2_56646, Value((num(len2_56648) / 2.0))))); });
if ((((std::fabs(d_56652) < 60.0) && (std::fabs(num(v_56647)) < 4.0)) || less(get(g_56644, NM(122), SITE(84311)), Value(150.0), 1))) {
(void)({ const bool t123420 = true; set(g_56644, NM(1992), Value(t123420), SITE(84312)); t123420; });
}
if (truthy(({ const Value t123421 = honk_56650; !truthy(t123421) ? t123421 : Value((std::fabs((num(get(g_56644, NM(77), SITE(84313))) - num(s2_56646))) < 160.0)); }))) {
(void)({ const bool t123423 = ({ const bool t123422 = true; set(g_56644, NM(1020), Value(t123422), SITE(84314)); t123422; }); set(g_56644, NM(1992), Value(t123423), SITE(84315)); t123423; });
}
if (truthy(get(g_56644, NM(1992), SITE(84316)))) {
(void)({ const Value t123424 = g_56644; const Value t123426 = get(t123424, NM(1993), SITE(84317)); const Value t123427 = add(t123426, Value((num(dt_56645) * (truthy(({ const Value t123428 = get(g_56644, NM(1020), SITE(84319)); !truthy(t123428) ? t123428 : honk_56650; })) ? 3.0 : (truthy(get(g_56644, NM(1020), SITE(84318))) ? 1.6 : 1.0))))); set(t123424, NM(1993), t123427, SITE(84320)); t123427; });
}
Value soon2_56653 = Value(function(w8861, "soon2", 2, {s2_56646, v_56647, len2_56648, cars6_56649, self}, 2));
double left_56654 = 0.0; bool ours3_56655 = false; bool other2_56656 = false;
Value all6_56657 = get(g_56644, NM(183), SITE(84321));
for (Walk t123429(all6_56657); t123429.next();) { Value q2_56667 = t123429.now();
{
Value want_56668 = (equal(get(q2_56667, NM(1017), SITE(84327)), TX(6670)) ? get(q2_56667, NM(108), SITE(84322)) : ((equal(get(q2_56667, NM(1017), SITE(84325)), TX(2736)) || equal(get(q2_56667, NM(1017), SITE(84326)), TX(3228))) ? get(q2_56667, NM(922), SITE(84323)) : get(q2_56667, NM(880), SITE(84324)))); double lane3_56669 = (({ double t123433 = std::fabs(({ Value t123432 = get(q2_56667, NM(108), SITE(84329)); (num(t123432) - G.OURS2_1210); })); (t123433 < G.CLEAR_1213); }) ? 1.0 : (({ double t123431 = std::fabs(({ Value t123430 = get(q2_56667, NM(108), SITE(84328)); (num(t123430) - G.THEIRS_1211); })); (t123431 < G.CLEAR_1213); }) ? 2.0 : 0.0));
Value fast_56670 = Value(({ Value t123435 = get(K_56651, NM(111), SITE(84330)); (num(t123435) * (truthy(({ const bool t123434 = equal(get(q2_56667, NM(1017), SITE(84331)), TX(2736)); !t123434 ? Value(t123434) : get(g_56644, NM(1020), SITE(84332)); })) ? 2.1 : 1.0)); })); Value goal_56671 = want_56668;
if (((equal(get(q2_56667, NM(1017), SITE(84333)), TX(6670)) && ({ Value t123436 = get(g_56644, NM(122), SITE(84334)); less(t123436, get(q2_56667, NM(53), SITE(84335)), 1); })) && !truthy(get(g_56644, NM(1992), SITE(84336))))) {
(void)({ const Value t123437 = TX(1348); set(q2_56667, NM(1017), t123437, SITE(84337)); t123437; });
}
if ((equal(get(q2_56667, NM(1017), SITE(84338)), TX(1348)) && (std::fabs(({ Value t123438 = get(q2_56667, NM(108), SITE(84339)); (num(t123438) - num(get(q2_56667, NM(880), SITE(84340)))); })) < 0.15))) {
(void)({ const Value t123439 = TX(61); set(q2_56667, NM(1017), t123439, SITE(84341)); t123439; });
}
if (((({ Value t123440 = get(g_56644, NM(1993), SITE(84342)); less(t123440, get(q2_56667, NM(916), SITE(84343)), 1); }) && !equal(get(q2_56667, NM(1017), SITE(84344)), TX(3228))) && (!equal(get(q2_56667, NM(1017), SITE(84345)), TX(6670)) || less(get(g_56644, NM(100), SITE(84346)), Value(0.0), 0)))) {
(void)({ const Value t123441 = TX(2736); set(q2_56667, NM(1017), t123441, SITE(84347)); t123441; });
}
if ((equal(get(q2_56667, NM(1017), SITE(84348)), TX(2736)) && (std::fabs(({ Value t123442 = get(q2_56667, NM(108), SITE(84349)); (num(t123442) - num(get(q2_56667, NM(922), SITE(84350)))); })) < 0.2))) {
(void)({ const Value t123443 = TX(3228); set(q2_56667, NM(1017), t123443, SITE(84351)); t123443; });
}
Value a2_56672 = (({ double t123446 = std::fabs(({ Value t123445 = get(q2_56667, NM(108), SITE(84353)); (num(t123445) - G.OURS2_1210); })); (t123446 < (G.CLEAR_1213 + 1.2)); }) ? ({ const Value t123444[] = {get(q2_56667, NM(83), SITE(84352)), Value(true)}; call(soon2_56653, undefined, t123444, uint32_t(2)); }) : Value(99.0)); Value b_56673 = (({ double t123449 = std::fabs(({ Value t123448 = get(q2_56667, NM(108), SITE(84355)); (num(t123448) - G.THEIRS_1211); })); (t123449 < (G.CLEAR_1213 + 1.2)); }) ? ({ const Value t123447[] = {get(q2_56667, NM(83), SITE(84354)), Value(false)}; call(soon2_56653, undefined, t123447, uint32_t(2)); }) : Value(99.0));
(void)({ const double t123450 = 0.0; set(q2_56667, NM(2770), Value(t123450), SITE(84356)); t123450; });
if (truthy(({ const bool t123452 = (Jmin(num(a2_56672), num(b_56673)) < 2.4); !t123452 ? Value(t123452) : ({ const double t123451 = lane3_56669; truthy(t123451) ? Value(t123451) : get(q2_56667, NM(1015), SITE(84357)); }); }))) {
{
(void)({ const double t123453 = 1.0; set(q2_56667, NM(2770), Value(t123453), SITE(84358)); t123453; });
(void)(fast_56670 = get(K_56651, NM(336), SITE(84359)));
if (!truthy(get(q2_56667, NM(1015), SITE(84360)))) {
{
double T4_56678 = Jmin(num(a2_56672), num(b_56673));
(void)({ const Value t123458 = element(({ const Value t123456 = listed({Value((({ double t123454 = G.OURS2_1210; (t123454 - G.CLEAR_1213); }) - 0.6)), Value(G.MID_1214), Value((({ double t123455 = G.THEIRS_1211; (t123455 + G.CLEAR_1213); }) + 0.5))}); ({ const Value t123457[] = {Value(function(w8864, "", 2, {q2_56667, a2_56672, b_56673, K_56651, Value(T4_56678)}, 2))}; invoke(t123456, NM(67), SITE(84361), t123457, uint32_t(1)); }); }), 0.0); set(q2_56667, NM(504), t123458, SITE(84362)); t123458; });
}
}
(void)(goal_56671 = get(q2_56667, NM(504), SITE(84363)));
(void)({ const double t123459 = 1.6; set(q2_56667, NM(1015), Value(t123459), SITE(84364)); t123459; });
}
} else {
if (truthy(get(q2_56667, NM(1015), SITE(84365)))) {
(void)(goal_56671 = get(q2_56667, NM(108), SITE(84366)));
} else {
if (({ Value t123460 = goal_56671; !equal(t123460, get(q2_56667, NM(108), SITE(84367))); })) {
{
double into2_56683 = (({ Value t123461 = goal_56671; less(t123461, get(q2_56667, NM(108), SITE(84368)), 1); }) ? 1.0 : (-1.0)); double stop1_56684 = ({ double t123462 = G.OURS2_1210; (t123462 - (into2_56683 * (G.CLEAR_1213 + 0.4))); }); double stop2_56685 = ({ double t123463 = G.THEIRS_1211; (t123463 - (into2_56683 * (G.CLEAR_1213 + 0.1))); });
if (!truthy(lane3_56669)) {
{
if (((((((num(get(q2_56667, NM(108), SITE(84369))) - stop1_56684) * into2_56683) <= 0.05) && (((num(goal_56671) - stop1_56684) * into2_56683) > 0.0)) && (std::fabs((num(get(q2_56667, NM(108), SITE(84370))) - stop1_56684)) < 0.5)) && less(({ const Value t123464[] = {get(q2_56667, NM(83), SITE(84371)), Value(true)}; call(soon2_56653, undefined, t123464, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_56671 = get(q2_56667, NM(108), SITE(84372)));
}
if ((((into2_56683 < 0.0) && (std::fabs((num(get(q2_56667, NM(108), SITE(84373))) - stop2_56685)) < 0.5)) && less(({ const Value t123465[] = {get(q2_56667, NM(83), SITE(84374)), Value(false)}; call(soon2_56653, undefined, t123465, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_56671 = get(q2_56667, NM(108), SITE(84375)));
}
}
}
}
}
}
}
(void)({ const double t123467 = Jmax(0.0, (num(({ const Value t123466 = get(q2_56667, NM(1015), SITE(84376)); truthy(t123466) ? t123466 : Value(0.0); })) - num(dt_56645))); set(q2_56667, NM(1015), Value(t123467), SITE(84377)); t123467; });
double dz_56674 = ({ Value t123468 = goal_56671; (num(t123468) - num(get(q2_56667, NM(108), SITE(84378)))); }); double st4_56675 = Jmin(std::fabs(dz_56674), (({ Value t123469 = fast_56670; (num(t123469) * (truthy(get(q2_56667, NM(2770), SITE(84379))) ? 1.0 : 0.72)); }) * num(dt_56645)));
(void)({ const Value t123470 = q2_56667; const Value t123472 = get(t123470, NM(108), SITE(84380)); const Value t123473 = add(t123472, Value((Jsign(dz_56674) * st4_56675))); set(t123470, NM(108), t123473, SITE(84381)); t123473; });
bool on13_56676 = (st4_56675 > 0.00001);
if (on13_56676) {
{
double x_56686 = (truthy(get(q2_56667, NM(2770), SITE(84382))) ? (0.35 * st4_56675) : (0.9 * st4_56675));
(void)({ const Value t123474 = q2_56667; const Value t123476 = get(t123474, NM(83), SITE(84383)); const Value t123477 = add(t123476, Value((num(get(q2_56667, NM(114), SITE(84384))) * x_56686))); set(t123474, NM(83), t123477, SITE(84385)); t123477; });
(void)({ const Value t123478 = q2_56667; const Value t123480 = get(t123478, NM(235), SITE(84386)); const Value t123481 = add(t123480, Value((st4_56675 + x_56686))); set(t123478, NM(235), t123481, SITE(84387)); t123481; });
(void)({ const Value t123484 = ({ const Value t123483 = get(q2_56667, NM(2770), SITE(84388)); truthy(t123483) ? t123483 : ({ const Value t123482 = get(g_56644, NM(1020), SITE(84389)); !truthy(t123482) ? t123482 : get(K_56651, NM(1018), SITE(84390)); }); }); set(q2_56667, NM(336), t123484, SITE(84391)); t123484; });
}
}
(void)({ const double t123486 = (truthy(({ const bool t123485 = on13_56676; !t123485 ? Value(t123485) : dt_56645; })) ? (st4_56675 / num(dt_56645)) : 0.0); set(q2_56667, NM(167), Value(t123486), SITE(84392)); t123486; });
(void)({ const bool t123487 = on13_56676; set(q2_56667, NM(101), Value(t123487), SITE(84393)); t123487; });
(void)({ const double t123490 = (truthy(get(q2_56667, NM(2770), SITE(84396))) ? Jmin(1.0, num(({ Value t123488 = get(q2_56667, NM(632), SITE(84394)); add(t123488, Value((num(dt_56645) * 7.0))); }))) : Jmax(0.0, ({ Value t123489 = get(q2_56667, NM(632), SITE(84395)); (num(t123489) - (num(dt_56645) * 4.0)); }))); set(q2_56667, NM(632), Value(t123490), SITE(84397)); t123490; });
if (!equal(get(q2_56667, NM(1017), SITE(84398)), TX(3228))) {
(left_56654 = (left_56654 + 1.0));
}

if (f8865(G.OURS2_1210, q2_56667)) {
(void)(ours3_56655 = true);
}
if (f8865(G.THEIRS_1211, q2_56667)) {
(void)(other2_56656 = true);
}
}
}
if (truthy(get(g_56644, NM(1656), SITE(84399)))) {
{
Value m3_56688 = get(g_56644, NM(1656), SITE(84400)); double last4_56689 = (num(({ const Value t123491 = global(NM(14), SITE(84401)); ({ Arr* t123492 = array(1); spread(t123492, ({ const Value t123493 = all6_56657; ({ const Value t123494[] = {Value(function(w8866, "", 1, {}, 2))}; invoke(t123493, NM(16), SITE(84402), t123494, uint32_t(1)); }); })); const Value t123492r = invoke(t123491, NM(287), SITE(84403), t123492->a, uint32_t(t123492->n)); keep(t123492); t123492r; }); })) - 1.6); Value z_56690 = (truthy(get(g_56644, NM(1992), SITE(84408))) ? ({ const Value t123495[] = {Value((num(({ const Value t123496 = global(NM(14), SITE(84404)); ({ Arr* t123497 = array(1); spread(t123497, ({ const Value t123498 = all6_56657; ({ const Value t123499[] = {Value(function(w8867, "", 1, {}, 2))}; invoke(t123498, NM(16), SITE(84405), t123499, uint32_t(1)); }); })); const Value t123497r = invoke(t123496, NM(287), SITE(84406), t123497->a, uint32_t(t123497->n)); keep(t123497); t123497r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_220, undefined, t123495, uint32_t(3)); }) : get(m3_56688, NM(108), SITE(84407))); Value zz_56691 = ((({ double t123500 = std::fabs((num(z_56690) - G.OURS2_1210)); (t123500 < G.CLEAR_1213); }) && less(({ const Value t123501[] = {Value(last4_56689), Value(true)}; call(soon2_56653, undefined, t123501, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_56690); Value dz_56692 = ({ const Value t123502[] = {Value((num(zz_56691) - num(get(m3_56688, NM(108), SITE(84409))))), Value(((-3.0) * num(dt_56645))), Value((3.0 * num(dt_56645)))}; call(G.clamp4_220, undefined, t123502, uint32_t(3)); }); Value dx_56693 = ({ const Value t123503[] = {Value((last4_56689 - num(get(m3_56688, NM(83), SITE(84410))))), Value(((-1.4) * num(dt_56645))), Value((1.4 * num(dt_56645)))}; call(G.clamp4_220, undefined, t123503, uint32_t(3)); });
(void)({ const Value t123504 = m3_56688; const Value t123506 = get(t123504, NM(108), SITE(84411)); const Value t123507 = add(t123506, dz_56692); set(t123504, NM(108), t123507, SITE(84412)); t123507; });
(void)({ const Value t123508 = m3_56688; const Value t123510 = get(t123508, NM(83), SITE(84413)); const Value t123511 = add(t123510, dx_56693); set(t123508, NM(83), t123511, SITE(84414)); t123511; });
(void)({ const Value t123512 = m3_56688; const Value t123514 = get(t123512, NM(235), SITE(84415)); const Value t123515 = add(t123514, Value((std::fabs(num(dz_56692)) + std::fabs(num(dx_56693))))); set(t123512, NM(235), t123515, SITE(84416)); t123515; });
(void)({ const bool t123516 = ((std::fabs(num(dz_56692)) + std::fabs(num(dx_56693))) > (0.2 * num(dt_56645))); set(m3_56688, NM(101), Value(t123516), SITE(84417)); t123516; });
if ((std::fabs(({ Value t123517 = get(m3_56688, NM(108), SITE(84418)); (num(t123517) - G.OURS2_1210); })) < 1.8)) {
(void)(ours3_56655 = true);
}
}
}
(void)({ const double t123518 = left_56654; set(g_56644, NM(12), Value(t123518), SITE(84419)); t123518; });
(void)({ const bool t123519 = ours3_56655; set(g_56644, NM(105), Value(t123519), SITE(84420)); t123519; });
(void)({ const bool t123520 = other2_56656; set(g_56644, NM(1591), Value(t123520), SITE(84421)); t123520; });
if (!truthy(left_56654)) {
(void)({ const bool t123521 = true; set(g_56644, NM(470), Value(t123521), SITE(84422)); t123521; });
}
return undefined;
}
// PEAK 44585
Value w8956(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124265 = G.peak2_1304; if (t124265.none()) { t124265 = ({ const Value t124266[] = {TX(6912)}; call(G.make3_1296, undefined, t124266, uint32_t(1)); }); G.peak2_1304 = t124265; } t124265; });
}
// function 44685
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value d_57096 = c[0]; Value i_57097 = c[1]; 
return made(SHAPE(1491), {i_57097, Value((num(get(d_57096, NM(58), SITE(84830))) / 100.0)), Value((num(get(d_57096, NM(428), SITE(84831))) / 100.0)), Value((num(get(d_57096, NM(1116), SITE(84832))) / 100.0)), Value((num(element(get(d_57096, NM(503), SITE(84833)), 0.0)) / 100.0)), Value((num(element(get(d_57096, NM(503), SITE(84834)), 1.0)) / 100.0)), ({ const Value t124281 = get(d_57096, NM(580), SITE(84835)); ({ const Value t124282[] = {Value(function(w8961, "", 1, {}, 2))}; invoke(t124281, NM(16), SITE(84836), t124282, uint32_t(1)); }); }), ({ const Value t124283 = get(d_57096, NM(1047), SITE(84837)); ({ const Value t124284[] = {Value(function(w8962, "", 1, {}, 2))}; invoke(t124283, NM(16), SITE(84838), t124284, uint32_t(1)); }); }), made(SHAPE(79), {Value((num(element(get(d_57096, NM(257), SITE(84839)), 0.0)) / 100.0)), Value((num(element(get(d_57096, NM(257), SITE(84840)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57096, NM(552), SITE(84841)), 0.0)) / 100.0)), Value((num(element(get(d_57096, NM(552), SITE(84842)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57096, NM(1770), SITE(84843)), 0.0)) / 100.0)), Value((num(element(get(d_57096, NM(1770), SITE(84844)), 1.0)) / 100.0))}), (truthy(get(d_57096, NM(925), SITE(84849))) ? made(SHAPE(1492), {Value((num(element(get(d_57096, NM(925), SITE(84845)), 0.0)) / 100.0)), Value((num(element(get(d_57096, NM(925), SITE(84846)), 1.0)) / 100.0)), Value((num(element(get(d_57096, NM(925), SITE(84847)), 2.0)) / 100.0)), element(get(d_57096, NM(925), SITE(84848)), 3.0)}) : null), ({ const Value t124285 = get(d_57096, NM(766), SITE(84850)); truthy(t124285) ? t124285 : Value(0.0); }), Value((truthy(get(d_57096, NM(766), SITE(84857))) ? (({ double t124289 = ({ Value t124286 = element(get(d_57096, NM(503), SITE(84851)), 1.0); (num(t124286) * std::cos(num(get(d_57096, NM(766), SITE(84852))))); }); (t124289 - ({ double t124288 = ({ Value t124287 = element(get(d_57096, NM(925), SITE(84853)), 1.0); (num(t124287) - num(element(element(get(d_57096, NM(580), SITE(84854)), 0.0), 1.0))); }); (t124288 * std::sin(num(get(d_57096, NM(766), SITE(84855))))); })); }) / 100.0) : (num(element(get(d_57096, NM(503), SITE(84856)), 1.0)) / 100.0))), Value((num(({ const Value t124290 = global(NM(14), SITE(84858)); ({ Arr* t124291 = array(2); t124291->push(element(get(d_57096, NM(503), SITE(84859)), 0.0)); spread(t124291, (truthy(get(d_57096, NM(766), SITE(84863))) ? ({ const Value t124295 = ({ Arr* t124292 = array(1); spread(t124292, ({ const Value t124293 = get(d_57096, NM(922), SITE(84860)); ({ const Value t124294[] = {regex(TX(4549), "g")}; invoke(t124293, NM(2264), SITE(84861), t124294, uint32_t(1)); }); })); Value{t124292}; }); ({ const Value t124296[] = {Value(function(w8963, "", 1, {d_57096}, 2))}; invoke(t124295, NM(16), SITE(84862), t124296, uint32_t(1)); }); }) : Value(array()))); const Value t124291r = invoke(t124290, NM(287), SITE(84864), t124291->a, uint32_t(t124291->n)); keep(t124291); t124291r; }); })) / 100.0)), Value(!!truthy(get(d_57096, NM(1044), SITE(84865)))), (truthy(get(d_57096, NM(1044), SITE(84867))) ? ({ const Value t124297 = get(d_57096, NM(143), SITE(84866)); truthy(t124297) ? t124297 : G.HELM2_1306; }) : null), Value(!!truthy(get(d_57096, NM(566), SITE(84868)))), Value(!!truthy(({ Value t124299; t124299 = ({ const Value t124300 = get(d_57096, NM(1044), SITE(84869)); if (t124300.none()) goto L124298; element(t124300, 3.0); }); L124298: t124299; }))), Value(!!truthy(get(d_57096, NM(1090), SITE(84870)))), (truthy(get(d_57096, NM(1090), SITE(84871))) ? listed({Value(((num(element(element(G.SEAT2_1292, i_57097), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT2_1292, i_57097), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t124301 = get(d_57096, NM(428), SITE(84872)); Jmax(num(t124301), num((truthy(get(d_57096, NM(1044), SITE(84874))) ? add(element(get(d_57096, NM(1044), SITE(84873)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_57096, NM(1044), SITE(84877))) ? listed({Value((num(element(get(d_57096, NM(1044), SITE(84875)), 0.0)) / 100.0)), Value((num(element(get(d_57096, NM(1044), SITE(84876)), 1.0)) / 100.0))}) : null), get(d_57096, NM(266), SITE(84878)), made(SHAPE(79), {Value((num(element(element(G.SEAT2_1292, i_57097), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1292, i_57097), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1292, i_57097), 2.0), null) ? null : made(SHAPE(1493), {Value((num(element(element(G.SEAT2_1292, i_57097), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1292, i_57097), 3.0)) / 100.0))}))});
}
// function 44780
Value w9011(const Call& c) { (void)c;   const Value open11_57195 = c.fn->held_()[0]; const Value t_57193 = c.fn->held_()[1]; const Value e_57188 = c.fn->held_()[2]; const double ux_57191 = num(c.fn->held_()[3]); const double uy_57192 = num(c.fn->held_()[4]);  Value k_57211 = c[0]; 
return f1608(glue({f9010(5.0, (num(k_57211) * 2.6), 1.7, t_57193, e_57188, ux_57191, uy_57192), TX(197), ({ double t124569 = (5.0 + (9.0 * num(open11_57195))); f9010(t124569, (num(k_57211) * 4.4), 1.5, t_57193, e_57188, ux_57191, uy_57192); })}));
}
// radio 46169
Value w9074(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1534;
}
// function 46336
Value w9123(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57306 = c.fn->held_()[0];  Value X_57333 = c[0]; 
return Value(({ Value t124813 = ({ const Value t124810[] = {({ const Value t124811 = w_57306; ({ const Value t124812[] = {X_57333}; invoke(t124811, NM(116), SITE(85179), t124812, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t124810, uint32_t(1)); }); (num(t124813) - G.OURS_228); }));
}
// line8 46373
Value f9133(Value p_57389, Value wide4_57390, Value f3_57391, Value o_57392, Value out10_57356) { Globals& G = *now_; if (missing(o_57392)) o_57392 = Value(object()); 
if (less(lengthOf(p_57389, SITE(85263)), Value(1.0), 1)) {
{
Value a2_57393 = Value(1000000000000.0); Value b_57394 = Value((-1000000000000.0));
for (Walk t124943(p_57389); t124943.next();) { Value q2_57395 = t124943.now();
{
(void)(a2_57393 = ({ const Value t124944[] = {a2_57393, element(q2_57395, 0.0)}; call(G.min9_1344, undefined, t124944, uint32_t(2)); }));
(void)(b_57394 = ({ const Value t124945[] = {b_57394, element(q2_57395, 0.0)}; call(G.max9_1345, undefined, t124945, uint32_t(2)); }));
}
}
(void)({ const Value t124946 = out10_57356; ({ const Value t124947[] = {({ Obj* t124948 = object(8); t124948->put(NM(122), TX(512)); t124948->put(NM(221), p_57389); t124948->put(NM(4), wide4_57390); t124948->put(NM(181), (equal(Value(kindOf(f3_57391)), TX(1754)) ? listed({f3_57391, f3_57391, f3_57391}) : f3_57391)); t124948->put(NM(95), a2_57393); t124948->put(NM(96), b_57394); t124948->put(NM(467), Value(0.0)); copyInto(t124948, o_57392); Value{t124948}; })}; invoke(t124946, NM(2), SITE(85264), t124947, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9133(const Call& c) { (void)c; const Value out10_57356 = c.fn->held_()[0]; return Value(f9133(c[0], c[1], c[2], c[3], out10_57356)); }
// put 48576
Value w9292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_58480 = c[0]; Value t126806 = c[1]; if (t126806.undef()) t126806 = Value(false); Value at14_58481 = t126806; 
(void)({ const Value t126807 = (truthy(element(G.WEATHERS_1440, choice_58480)) ? choice_58480 : Value(0.0)); set(self, NM(2879), t126807, SITE(86087)); t126807; });
if (({ Value t126808 = get(self, NM(2879), SITE(86088)); equal(t126808, Value(G.RANDOM_1442)); })) {
{
(void)({ const double t126809 = 0.0; set(self, NM(2886), Value(t126809), SITE(86089)); t126809; });
(void)({ const double t126810 = 3.0; set(self, NM(494), Value(t126810), SITE(86090)); t126810; });
if (truthy(at14_58481)) {
(void)({ const Value t126811 = self; ({ const Value t126812[] = {TX(6924), Value(0.0)}; invoke(t126811, NM(363), SITE(86091), t126812, uint32_t(2)); }); });
}
(void)({ const double t126813 = (truthy(at14_58481) ? 1.0 : 20.0); set(self, NM(2887), Value(t126813), SITE(86092)); t126813; });
return undefined;
}
}
(void)({ const Value t126814 = self; ({ const Value t126815[] = {(({ Value t126817 = get(self, NM(2879), SITE(86095)); equal(t126817, Value(G.LIVE2_1441)); }) ? (truthy(get(self, NM(787), SITE(86093))) ? TX(6925) : TX(3216)) : ({ Value t126816 = G.WEATHERS_1440; element(t126816, get(self, NM(2879), SITE(86094))); })), Value((truthy(at14_58481) ? 0.0 : 9.0))}; invoke(t126814, NM(363), SITE(86096), t126815, uint32_t(2)); }); });
return undefined;
}
// fits 48613
Value w9296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58487 = c[0]; 
Value T4_58488 = ({ const Value t126840 = ({ const Value t126839 = get(self, NM(508), SITE(86114)); !t126839.none() ? t126839 : get(self, NM(2439), SITE(86115)); }); !t126840.none() ? t126840 : Value(12.0); }); double h4_58489 = Jmod((Jmod(num(get(self, NM(122), SITE(86116))), 24.0) + 24.0), 24.0); double night11_58490 = (((h4_58489 < 7.5) || (h4_58489 > 21.0)) ? 1.0 : 0.0); Value arid_58491 = ({ const Value t126841 = get(self, NM(478), SITE(86117)); truthy(t126841) ? t126841 : Value(0.0); }); double sea_58492 = (((equal(get(get(self, NM(78), SITE(86118)), NM(49), SITE(86119)), TX(33)) || equal(get(get(self, NM(78), SITE(86120)), NM(49), SITE(86121)), TX(653))) || equal(get(get(self, NM(78), SITE(86122)), NM(49), SITE(86123)), TX(70))) ? 1.0 : 0.0);
if (equal(k_58487, TX(6926))) {
return Value((truthy(arid_58491) ? 0.0 : ({ double t126842 = (((h4_58489 > 1.0) && (h4_58489 < 8.0)) ? 1.0 : ((((h4_58489 > 22.0) || (h4_58489 <= 1.0)) || ((h4_58489 < 10.0) && less(T4_58488, Value(8.0), 0))) ? 0.5 : 0.0)); (t126842 * (less(T4_58488, Value(22.0), 1) ? 0.1 : (less(T4_58488, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_58487, TX(6927))) {
return Value((truthy(({ const bool t126844 = less(T4_58488, Value((-1.0)), 0); !t126844 ? Value(t126844) : ({ const double t126843 = night11_58490; truthy(t126843) ? Value(t126843) : Value((h4_58489 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_58487, TX(3218))) {
return Value((((less(T4_58488, Value(24.0), 1) && (h4_58489 > 10.0)) && (h4_58489 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_58487, TX(6928))) {
return Value((less(T4_58488, Value(14.0), 1) ? (((h4_58489 > 13.0) && (h4_58489 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_58487, TX(6929))) {
return Value((less(T4_58488, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_58487, TX(6930))) {
return Value(((less(T4_58488, Value(16.0), 1) && !truthy(sea_58492)) ? 1.0 : (less(T4_58488, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_58487, TX(6931))) {
return Value((truthy(({ const double t126845 = sea_58492; !truthy(t126845) ? Value(t126845) : Value(less(T4_58488, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_58487, TX(6932))) {
return Value((less(T4_58488, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_58487, TX(6933))) {
return arid_58491;
}
if ((((equal(k_58487, TX(6934)) || equal(k_58487, TX(6935))) || equal(k_58487, TX(6936))) || equal(k_58487, TX(3215)))) {
return Value((truthy(arid_58491) ? 0.35 : 1.0));
}
return Value(1.0);
}
// garment 49335
Value w9355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58781 = c[0]; Value P14_58782 = c[1]; Value k_58783 = c[2]; Value t127920 = c[3]; if (t127920.undef()) t127920 = Value(0.0); Value f3_58784 = t127920; Value t127921 = c[4]; if (t127921.undef()) t127921 = Value(0.0); Value g_58785 = t127921; 
(void)({ const Value t127923 = ({ const Value t127922[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_58783)}; call(P14_58782, undefined, t127922, uint32_t(1)); }); set(c2_58781, NM(25), t127923, SITE(87097)); t127923; });
(void)({ const Value t127924 = c2_58781; invoke(t127924, NM(159), SITE(87098), nullptr, uint32_t(0)); });
if ((equal(k_58783, Value(0.0)) || equal(k_58783, Value(4.0)))) {
{
double W8_58786 = (truthy(k_58783) ? 0.35 : 0.8); double H6_58787 = (truthy(k_58783) ? 0.9 : 1.3);
(void)({ const Value t127925 = c2_58781; ({ const Value t127926[] = {Value((-W8_58786)), Value(0.0)}; invoke(t127925, NM(166), SITE(87099), t127926, uint32_t(2)); }); });
(void)({ const Value t127927 = c2_58781; ({ const Value t127928[] = {Value(0.0), Value((0.06 * num(g_58785))), Value(W8_58786), Value(0.0)}; invoke(t127927, NM(212), SITE(87100), t127928, uint32_t(4)); }); });
(void)({ const Value t127929 = c2_58781; ({ const Value t127930[] = {Value((W8_58786 + (0.25 * num(f3_58784)))), Value(((-H6_58787) * 0.5)), Value((W8_58786 + (0.3 * num(g_58785)))), Value((-H6_58787))}; invoke(t127929, NM(212), SITE(87101), t127930, uint32_t(4)); }); });
(void)({ const Value t127931 = c2_58781; ({ const Value t127932[] = {Value(0.0), Value(((-H6_58787) + (0.2 * num(f3_58784)))), Value(((-W8_58786) + (0.3 * num(g_58785)))), Value(((-H6_58787) + (0.1 * num(f3_58784))))}; invoke(t127931, NM(212), SITE(87102), t127932, uint32_t(4)); }); });
(void)({ const Value t127933 = c2_58781; ({ const Value t127934[] = {Value(((-W8_58786) + (0.25 * num(f3_58784)))), Value(((-H6_58787) * 0.5)), Value((-W8_58786)), Value(0.0)}; invoke(t127933, NM(212), SITE(87103), t127934, uint32_t(4)); }); });
}
} else {
if (equal(k_58783, Value(1.0))) {
{
(void)({ const Value t127935 = c2_58781; ({ const Value t127936[] = {Value((-0.24)), Value(0.0)}; invoke(t127935, NM(166), SITE(87104), t127936, uint32_t(2)); }); });
(void)({ const Value t127937 = c2_58781; ({ const Value t127938[] = {Value(0.24), Value(0.0)}; invoke(t127937, NM(165), SITE(87105), t127938, uint32_t(2)); }); });
(void)({ const Value t127939 = c2_58781; ({ const Value t127940[] = {Value((0.62 + (0.1 * num(g_58785)))), Value(((-0.3) + (0.25 * num(f3_58784))))}; invoke(t127939, NM(165), SITE(87106), t127940, uint32_t(2)); }); });
(void)({ const Value t127941 = c2_58781; ({ const Value t127942[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_58784))))}; invoke(t127941, NM(165), SITE(87107), t127942, uint32_t(2)); }); });
(void)({ const Value t127943 = c2_58781; ({ const Value t127944[] = {Value(0.26), Value((-0.24))}; invoke(t127943, NM(165), SITE(87108), t127944, uint32_t(2)); }); });
(void)({ const Value t127945 = c2_58781; ({ const Value t127946[] = {Value((0.3 + (0.1 * num(f3_58784)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_58784)))), Value((-0.78))}; invoke(t127945, NM(212), SITE(87109), t127946, uint32_t(4)); }); });
(void)({ const Value t127947 = c2_58781; ({ const Value t127948[] = {Value(((-0.24) + (0.2 * num(f3_58784)))), Value((-0.76))}; invoke(t127947, NM(165), SITE(87110), t127948, uint32_t(2)); }); });
(void)({ const Value t127949 = c2_58781; ({ const Value t127950[] = {Value(((-0.28) + (0.1 * num(f3_58784)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t127949, NM(212), SITE(87111), t127950, uint32_t(4)); }); });
(void)({ const Value t127951 = c2_58781; ({ const Value t127952[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_58784))))}; invoke(t127951, NM(165), SITE(87112), t127952, uint32_t(2)); }); });
(void)({ const Value t127953 = c2_58781; ({ const Value t127954[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_58784))))}; invoke(t127953, NM(165), SITE(87113), t127954, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t127955 = c2_58781; ({ const Value t127956[] = {Value((-0.22)), Value(0.0)}; invoke(t127955, NM(166), SITE(87114), t127956, uint32_t(2)); }); });
(void)({ const Value t127957 = c2_58781; ({ const Value t127958[] = {Value(0.22), Value(0.0)}; invoke(t127957, NM(165), SITE(87115), t127958, uint32_t(2)); }); });
(void)({ const Value t127959 = c2_58781; ({ const Value t127960[] = {Value((0.3 + (0.15 * num(f3_58784)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_58784)))), Value((-1.02))}; invoke(t127959, NM(212), SITE(87116), t127960, uint32_t(4)); }); });
(void)({ const Value t127961 = c2_58781; ({ const Value t127962[] = {Value((0.07 + (0.35 * num(f3_58784)))), Value((-1.02))}; invoke(t127961, NM(165), SITE(87117), t127962, uint32_t(2)); }); });
(void)({ const Value t127963 = c2_58781; ({ const Value t127964[] = {Value(0.0), Value((-0.34))}; invoke(t127963, NM(165), SITE(87118), t127964, uint32_t(2)); }); });
(void)({ const Value t127965 = c2_58781; ({ const Value t127966[] = {Value(((-0.09) + (0.35 * num(g_58785)))), Value((-1.0))}; invoke(t127965, NM(165), SITE(87119), t127966, uint32_t(2)); }); });
(void)({ const Value t127967 = c2_58781; ({ const Value t127968[] = {Value(((-0.26) + (0.35 * num(g_58785)))), Value((-0.98))}; invoke(t127967, NM(165), SITE(87120), t127968, uint32_t(2)); }); });
(void)({ const Value t127969 = c2_58781; ({ const Value t127970[] = {Value(((-0.26) + (0.1 * num(g_58785)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t127969, NM(212), SITE(87121), t127970, uint32_t(4)); }); });
}
}
}
(void)({ const Value t127971 = c2_58781; invoke(t127971, NM(164), SITE(87122), nullptr, uint32_t(0)); });
(void)({ const Value t127972 = c2_58781; invoke(t127972, NM(161), SITE(87123), nullptr, uint32_t(0)); });
(void)({ const Value t127973 = c2_58781; invoke(t127973, NM(163), SITE(87124), nullptr, uint32_t(0)); });
return undefined;
}
// function 49738
Value w9383(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_58865 = c.fn->held_()[0]; const Value P14_58870 = c.fn->held_()[1]; const Value h4_58872 = c.fn->held_()[2];   
return ({ const Value t128520 = self; ({ const Value t128521[] = {c2_58865, P14_58870, ({ const Value t128522[] = {Value(7.0)}; call(h4_58872, undefined, t128522, uint32_t(1)); }), Value(0.0)}; invoke(t128520, NM(2200), SITE(87486), t128521, uint32_t(4)); }); });
}
// function 49864
Value w9391(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58951 = c.fn->held_()[0]; const Value e_58957 = c.fn->held_()[1];   
return ({ const Value t128718 = self; ({ const Value t128719[] = {K_58951, e_58957}; invoke(t128718, NM(938), SITE(87651), t128719, uint32_t(2)); }); });
}
// rainAt 50231
Value w9424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59166 = c[0]; Value t_59167 = c[1]; 
Value W8_59168 = get(self, NM(767), SITE(88077)); double n3_59169 = Jround((num(X_59166) / 400.0)); Value m3_59170 = ({ const Value t129212 = self; Value t129211 = get(t129212, NM(337), SITE(88078)); if (!truthy(t129211)) { t129211 = construct(global(NM(396), SITE(88080)), nullptr, uint32_t(0)); set(t129212, NM(337), t129211, SITE(88079)); } t129211; }); Value v_59171 = ({ const Value t129213 = m3_59170; ({ const Value t129214[] = {Value(n3_59169)}; invoke(t129213, NM(176), SITE(88081), t129214, uint32_t(1)); }); });
if (truthy(({ const Value t129216 = v_59171; !truthy(t129216) ? t129216 : Value((({ Value t129215 = get(self, NM(123), SITE(88082)); (num(t129215) - num(element(v_59171, 2.0))); }) < 3.0)); }))) {
return v_59171;
}
Value o_59172 = ({ const Value t129217 = get(self, NM(4), SITE(88083)); ({ const Value t129218[] = {Value((n3_59169 * 400.0)), t_59167}; invoke(t129217, NM(53), SITE(88084), t129218, uint32_t(2)); }); });
if (less(get(m3_59170, NM(177), SITE(88085)), Value(160.0), 1)) {
(void)({ const Value t129219 = m3_59170; invoke(t129219, NM(178), SITE(88086), nullptr, uint32_t(0)); });
}
Value r_59173 = listed({(((({ Value t129220 = get(o_59172, NM(491), SITE(88089)); !equal(t129220, ({ 0.0; undefined; })); }) && equal(get(W8_59168, NM(937), SITE(88090)), TX(3216))) && less(get(W8_59168, NM(851), SITE(88091)), Value(1.0), 3)) ? get(o_59172, NM(491), SITE(88087)) : get(o_59172, NM(103), SITE(88088))), get(o_59172, NM(186), SITE(88092)), get(self, NM(123), SITE(88093))});
(void)({ const Value t129221 = m3_59170; ({ const Value t129222[] = {Value(n3_59169), r_59173}; invoke(t129221, NM(179), SITE(88094), t129222, uint32_t(2)); }); });
return r_59173;
}
// clip 51211
Value w9506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60105 = c[0]; Value b_60106 = c[1]; Value w_60107 = c[2]; Value h4_60108 = c[3]; Value f3_60109 = c[4]; Value t130764 = c[5]; if (t130764.undef()) t130764 = Value(0.0); Value r_60110 = t130764; 
Value x_60111 = get(self, NM(7), SITE(89391));
(void)({ const Value t130765 = x_60111; invoke(t130765, NM(31), SITE(89392), nullptr, uint32_t(0)); });
(void)({ const Value t130766 = x_60111; invoke(t130766, NM(159), SITE(89393), nullptr, uint32_t(0)); });
if (truthy(r_60110)) { (void)({ const Value t130767 = x_60111; ({ const Value t130768[] = {a2_60105, b_60106, w_60107, h4_60108, r_60110}; invoke(t130767, NM(1505), SITE(89394), t130768, uint32_t(5)); }); });
 } else { (void)({ const Value t130769 = x_60111; ({ const Value t130770[] = {a2_60105, b_60106, w_60107, h4_60108}; invoke(t130769, NM(214), SITE(89395), t130770, uint32_t(4)); }); });
 }
(void)({ const Value t130771 = x_60111; invoke(t130771, NM(290), SITE(89396), nullptr, uint32_t(0)); });
(void)({ const Value t130772[] = {self}; call(f3_60109, undefined, t130772, uint32_t(1)); });
(void)({ const Value t130773 = x_60111; invoke(t130773, NM(38), SITE(89397), nullptr, uint32_t(0)); });
return undefined;
}
// fires 51317
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60154 = c[0]; 
Value i_60155 = ({ const Value t130908[] = {place9_60154}; call(G.engineOf_88, undefined, t130908, uint32_t(1)); });
if (truthy(element(G.OWN5_1511, i_60155))) {
return element(G.OWN5_1511, i_60155);
}
const Value t130910 = listOf(({ const Value t130909 = element(G.ENGINES_1509, i_60155); truthy(t130909) ? t130909 : listed({Value(4.0), TX(1621)}); })); Value n3_60156 = element(t130910, 0.0); Value k_60157 = element(t130910, 1.0);
return ({ const Value t130912 = ({ Value t130911 = G.FIRES_1510; element(t130911, add(k_60157, n3_60156)); }); truthy(t130912) ? t130912 : TX(2); });
}
// drainer 51843
Value w9580(const Call& c) { (void)c;     Value p_60362 = c[0]; Value t_60363 = c[1]; 
(void)({ const Value t131622 = p_60362; ({ const Value t131623[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t131622, NM(315), SITE(89863), t131623, uint32_t(3)); }); });
for (Walk t131624(listed({Value((-1.0)), Value(1.0)})); t131624.next();) { Value d_60364 = t131624.now();
(void)({ const Value t131625 = p_60362; ({ const Value t131626[] = {Value((num(d_60364) * 0.24)), Value(0.04), Value(0.04), TX(210)}; invoke(t131625, NM(112), SITE(89864), t131626, uint32_t(4)); }); });
}
(void)({ const Value t131627 = p_60362; ({ const Value t131628[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t131629 = p_60362; ({ const Value t131630[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7125)}), listed({Value(0.4), TX(7003)}), listed({Value(1.0), TX(7126)})}; invoke(t131629, NM(236), SITE(89865), t131630, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t131627, NM(126), SITE(89866), t131628, uint32_t(7)); }); });
(void)({ const Value t131631 = p_60362; ({ const Value t131632[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4300)}; invoke(t131631, NM(126), SITE(89867), t131632, uint32_t(5)); }); });
(void)({ const Value t131633 = p_60362; ({ const Value t131634[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1636)}; invoke(t131633, NM(221), SITE(89868), t131634, uint32_t(2)); }); });
return undefined;
}
// function 51879
Value w9594(const Call& c) { (void)c;   const Value p_60376 = c.fn->held_()[0]; const Value r_60378 = c.fn->held_()[1];  const Value t131662 = listOf(c[0]); Value x_60379 = element(t131662, 0.0); Value y_60380 = element(t131662, 1.0); Value n3_60381 = c[1]; 
return ({ const Value t131663 = p_60376; ({ const Value t131664[] = {x_60379, y_60380, Value(function(w9595, "", 1, {n3_60381, r_60378}, 2))}; invoke(t131663, NM(431), SITE(89882), t131664, uint32_t(3)); }); });
}
// tan 54605
Value w9751(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61086 = c.fn->held_()[0]; const Value H6_61101 = c.fn->held_()[1];  Value q2_61105 = c[0]; 
return Value(((num(({ const Value t133135 = self; ({ const Value t133136[] = {get(i_61086, NM(77), SITE(90877)), q2_61105}; invoke(t133135, NM(53), SITE(90878), t133136, uint32_t(2)); }); })) - num(H6_61101)) / num(q2_61105)));
}
// spotOf 54857
Value w9786(const Call& c) { Globals& G = *now_; (void)c;     Value w_61300 = c[0]; Value s2_61301 = c[1]; Value t_61302 = c[2]; Value d_61303 = c[3]; Value el2_61304 = c[4]; Value here3_61305 = c[5]; 
Value a2_61306 = ({ Value t133418; t133418 = ({ const Value t133420 = get(({ const Value t133419[] = {w_61300}; call(G.heavenOf_1438, undefined, t133419, uint32_t(1)); }), NM(90), SITE(91006)); if (t133420.none()) goto L133417; get(t133420, NM(95), SITE(91007)); }); L133417: t133418; });
if (truthy(({ const Value t133422 = ({ const bool t133421 = !truthy(a2_61306); t133421 ? Value(t133421) : get(get(w_61300, NM(78), SITE(91008)), NM(846), SITE(91009)); }); truthy(t133422) ? t133422 : Value(less(el2_61304, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_61307 = ({ const Value t133423[] = {Value(({ const double t133426 = ({ Value t133424 = get(a2_61306, NM(565), SITE(91010)); Value t133425 = get(a2_61306, NM(175), SITE(91011)); Jmax(Jmax(num(t133424), num(t133425)), (0.8 * num(get(a2_61306, NM(1168), SITE(91012))))); }); truthy(t133426) ? t133426 : 0.0; }))}; call(G.clamp4_220, undefined, t133423, uint32_t(1)); }); double back5_61308 = ({ Value t133429 = ({ const Value t133427[] = {Value((-std::cos(num(d_61303)))), Value((-0.2)), Value(0.5)}; call(G.ease_223, undefined, t133427, uint32_t(3)); }); Jmax(Jmax(num(t133429), (0.85 * num(({ const Value t133428[] = {el2_61304, Value(26.0), Value(44.0)}; call(G.ease_223, undefined, t133428, uint32_t(3)); })))), 0.55); });
return Value(({ double t133438 = ({ double t133435 = ({ double t133431 = (num(dark5_61307) * back5_61308); (t133431 * num(({ const Value t133430[] = {el2_61304, Value(3.0), Value(10.0)}; call(G.ease_223, undefined, t133430, uint32_t(3)); }))); }); (t133435 * num(({ const Value t133432[] = {({ const Value t133433[] = {get(w_61300, NM(106), SITE(91013)), Value(884.0), Value(({ double t133434 = (num(s2_61301) / 7000.0); (t133434 + (num(t_61302) * 0.8)); }))}; call(G.noise_225, undefined, t133433, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_223, undefined, t133432, uint32_t(3)); }))); }); (t133438 * (1.0 - num(({ const Value t133436[] = {({ const Value t133437 = get(here3_61305, NM(103), SITE(91014)); truthy(t133437) ? t133437 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t133436, uint32_t(3)); })))); }));
}
// river3 59246
Value w9799(const Call& c) { (void)c;     Value K_61352 = c[0]; 
return ({ const Value t133594 = get(({ Value t133592 = get(K_61352, NM(372), SITE(91104)); element(t133592, get(K_61352, NM(373), SITE(91105))); }), NM(421), SITE(91106)); truthy(t133594) ? t133594 : get(({ Value t133593 = get(K_61352, NM(372), SITE(91107)); element(t133593, get(K_61352, NM(375), SITE(91108))); }), NM(421), SITE(91109)); });
}
// scree 59370
Value w9813(const Call& c) { Globals& G = *now_; (void)c;     Value K_61481 = c[0]; Value P14_61482 = c[1]; Value w_61483 = c[2]; Value h4_61484 = c[3]; Value s2_61485 = c[4]; Value t133811 = c[5]; if (t133811.undef()) t133811 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_61486 = t133811; 
Value l_61487 = listed({listed({Value((((-num(w_61483)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_61483)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_61483))), Value((-8.0))})});
{ double e_61488 = 0.0;
for (; (e_61488 <= 16.0); (e_61488 = (e_61488 + 1.0))) {
{
double u_61489 = (e_61488 / 16.0);
(void)({ const Value t133813 = l_61487; ({ const Value t133814[] = {listed({Value(({ double t133815 = (-num(w_61483)); (t133815 + ((2.0 * num(w_61483)) * u_61489)); })), Value(({ double t133817 = (num(h4_61484) * Jpow(std::sin((M_PI * u_61489)), 0.7)); (t133817 * (0.7 + (0.5 * num(({ const Value t133816[] = {s2_61485, Value((70.0 + e_61488))}; call(G.hash_224, undefined, t133816, uint32_t(2)); }))))); }))})}; invoke(t133813, NM(2), SITE(91221), t133814, uint32_t(1)); }); });
}
} }
(void)({ const Value t133818 = l_61487; ({ const Value t133819[] = {listed({w_61483, Value((-8.0))}), listed({add(w_61483, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_61483) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t133818, NM(2), SITE(91222), t133819, uint32_t(3)); }); });
(void)({ const Value t133820 = P14_61482; ({ const Value t133821[] = {l_61487, ({ const Value t133822 = K_61481; ({ const Value t133823[] = {col_61486, Value(0.7)}; invoke(t133822, NM(281), SITE(91223), t133823, uint32_t(2)); }); }), Value(false)}; invoke(t133820, NM(245), SITE(91224), t133821, uint32_t(3)); }); });
return undefined;
}
// at14 59934
Value f9853(double u_61837, Value i_61823, double z1_61830, Value K_61822, Value s0_61829, double dir_61825) { 
double z_61838 = ({ Value t134972 = get(i_61823, NM(108), SITE(91927)); (num(t134972) * Jpow((z1_61830 / num(get(i_61823, NM(108), SITE(91928)))), u_61837)); }); double m3_61839 = ({ Value t134973 = get(K_61822, NM(181), SITE(91929)); (num(t134973) / num(add(Value(z_61838), get(K_61822, NM(285), SITE(91930))))); }); Value a2_61840 = add(s0_61829, Value((dir_61825 * (13.0 + (0.42 * (z_61838 - num(get(i_61823, NM(108), SITE(91931)))))))));
return made(SHAPE(1581), {Value(m3_61839), ({ const Value t134974 = K_61822; ({ const Value t134975[] = {a2_61840, Value(z_61838)}; invoke(t134974, NM(296), SITE(91932), t134975, uint32_t(2)); }); }), ({ const Value t134976 = K_61822; ({ const Value t134977[] = {({ const Value t134978 = get(K_61822, NM(78), SITE(91933)); ({ const Value t134979[] = {a2_61840, Value(z_61838)}; invoke(t134978, NM(53), SITE(91934), t134979, uint32_t(2)); }); }), Value(z_61838)}; invoke(t134976, NM(297), SITE(91935), t134977, uint32_t(2)); }); })});
}
// r 60179
Value w9889(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61999 = c.fn->held_()[0]; const Value e_62025 = c.fn->held_()[1];  Value n3_62031 = c[0]; 
return ({ const Value t135384[] = {get(i_61999, NM(106), SITE(92204)), e_62025, n3_62031}; call(G.hash_224, undefined, t135384, uint32_t(3)); });
}
// rider3 60210
Value w9894(const Call& c) { Globals& G = *now_; (void)c;     Value K_62041 = c[0]; Value x_62042 = c[1]; Value y_62043 = c[2]; Value h4_62044 = c[3]; Value lean5_62045 = c[4]; Value col_62046 = c[5]; Value board9_62047 = c[6]; 
const Value t135392 = K_62041; needObject(t135392); Value c2_62048 = get(t135392, NM(128), SITE(92208));
(void)({ const Value t135393 = c2_62048; invoke(t135393, NM(31), SITE(92209), nullptr, uint32_t(0)); });
(void)({ const Value t135394 = c2_62048; ({ const Value t135395[] = {x_62042, y_62043}; invoke(t135394, NM(180), SITE(92210), t135395, uint32_t(2)); }); });
(void)({ const Value t135396 = c2_62048; ({ const Value t135397[] = {Value((num(lean5_62045) * 0.34))}; invoke(t135396, NM(553), SITE(92211), t135397, uint32_t(1)); }); });
(void)({ const Value t135400 = ({ const Value t135398 = K_62041; ({ const Value t135399[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t135398, NM(233), SITE(92212), t135399, uint32_t(2)); }); }); set(c2_62048, NM(158), t135400, SITE(92213)); t135400; });
(void)({ const double t135401 = Jmax(0.8, (num(h4_62044) * 0.055)); set(c2_62048, NM(162), Value(t135401), SITE(92214)); t135401; });
(void)({ const Value t135402 = c2_62048; invoke(t135402, NM(159), SITE(92215), nullptr, uint32_t(0)); });
if (truthy(board9_62047)) {
{
(void)({ const Value t135403 = c2_62048; ({ const Value t135404[] = {Value(((-num(h4_62044)) * 0.42)), Value(0.0)}; invoke(t135403, NM(166), SITE(92216), t135404, uint32_t(2)); }); });
(void)({ const Value t135405 = c2_62048; ({ const Value t135406[] = {Value((num(h4_62044) * 0.42)), Value(0.0)}; invoke(t135405, NM(165), SITE(92217), t135406, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t135407 = c2_62048; ({ const Value t135408[] = {Value(((-num(h4_62044)) * 0.46)), Value(((-num(h4_62044)) * 0.02))}; invoke(t135407, NM(166), SITE(92218), t135408, uint32_t(2)); }); });
(void)({ const Value t135409 = c2_62048; ({ const Value t135410[] = {Value((num(h4_62044) * 0.5)), Value(((-num(h4_62044)) * 0.02))}; invoke(t135409, NM(165), SITE(92219), t135410, uint32_t(2)); }); });
(void)({ const Value t135411 = c2_62048; ({ const Value t135412[] = {Value(((-num(h4_62044)) * 0.34)), Value((num(h4_62044) * 0.05))}; invoke(t135411, NM(166), SITE(92220), t135412, uint32_t(2)); }); });
(void)({ const Value t135413 = c2_62048; ({ const Value t135414[] = {Value((num(h4_62044) * 0.56)), Value((num(h4_62044) * 0.05))}; invoke(t135413, NM(165), SITE(92221), t135414, uint32_t(2)); }); });
}
}
(void)({ const Value t135415 = c2_62048; invoke(t135415, NM(163), SITE(92222), nullptr, uint32_t(0)); });
(void)({ const Value t135420 = ({ const Value t135416 = K_62041; ({ const Value t135417[] = {({ const Value t135418 = get(K_62041, NM(171), SITE(92223)); ({ const Value t135419[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t135418, NM(267), SITE(92224), t135419, uint32_t(1)); }); })}; invoke(t135416, NM(233), SITE(92225), t135417, uint32_t(1)); }); }); set(c2_62048, NM(25), t135420, SITE(92226)); t135420; });
(void)({ const Value t135421 = c2_62048; ({ const Value t135422[] = {Value(((-num(h4_62044)) * 0.1)), Value(((-num(h4_62044)) * 0.45)), Value((num(h4_62044) * 0.2)), Value((num(h4_62044) * 0.45))}; invoke(t135421, NM(44), SITE(92227), t135422, uint32_t(4)); }); });
(void)({ const Value t135423 = col_62046; set(c2_62048, NM(25), t135423, SITE(92228)); t135423; });
(void)({ const Value t135424 = c2_62048; invoke(t135424, NM(159), SITE(92229), nullptr, uint32_t(0)); });
(void)({ const Value t135425 = c2_62048; ({ const Value t135426[] = {Value(0.0), Value(((-num(h4_62044)) * 0.6)), Value((num(h4_62044) * 0.15)), Value((num(h4_62044) * 0.23)), Value((num(lean5_62045) * 0.3)), Value(0.0), Value(G.TAU7_390)}; invoke(t135425, NM(160), SITE(92230), t135426, uint32_t(7)); }); });
(void)({ const Value t135427 = c2_62048; invoke(t135427, NM(161), SITE(92231), nullptr, uint32_t(0)); });
(void)({ const Value t135428 = c2_62048; invoke(t135428, NM(159), SITE(92232), nullptr, uint32_t(0)); });
(void)({ const Value t135429 = c2_62048; ({ const Value t135430[] = {Value(((num(h4_62044) * 0.03) * num(lean5_62045))), Value(((-num(h4_62044)) * 0.9)), Value((num(h4_62044) * 0.1)), Value(0.0), Value(G.TAU7_390)}; invoke(t135429, NM(175), SITE(92233), t135430, uint32_t(5)); }); });
(void)({ const Value t135436 = ({ const Value t135431 = K_62041; ({ const Value t135432[] = {({ const Value t135433 = get(K_62041, NM(171), SITE(92234)); ({ const Value t135434[] = {({ Value t135435 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t135435, double(i32(Jmod((num(h4_62044) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t135433, NM(267), SITE(92235), t135434, uint32_t(1)); }); })}; invoke(t135431, NM(233), SITE(92236), t135432, uint32_t(1)); }); }); set(c2_62048, NM(25), t135436, SITE(92237)); t135436; });
(void)({ const Value t135437 = c2_62048; invoke(t135437, NM(161), SITE(92238), nullptr, uint32_t(0)); });
(void)({ const Value t135438 = c2_62048; invoke(t135438, NM(38), SITE(92239), nullptr, uint32_t(0)); });
return undefined;
}
// function 60438
Value w9911(const Call& c) { (void)c;     Value __62128 = c[0]; Value e_62129 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_62129) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_62129) * 0.22))), Value(1.7)})});
}
// function 60541
Value w9935(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62225 = c.fn->held_()[0];  Value K_62226 = c[0]; Value l_62227 = c[1]; Value T4_62228 = c[2]; 
for (Walk t135865(l_62227); t135865.next();) { Value p_62229 = t135865.now();
{
Value P14_62230 = ({ const Value t135866 = global(NM(50), SITE(92473)); ({ const Value t135867[] = {f126(K_62226, made(SHAPE(33), {get(p_62229, NM(7), SITE(92474)), get(p_62229, NM(8), SITE(92475)), get(T4_62228, NM(235), SITE(92476)), ({ const Value t135868[] = {K_62226, get(T4_62228, NM(108), SITE(92477))}; call(G.near23_1820, undefined, t135868, uint32_t(2)); }), get(T4_62228, NM(239), SITE(92478)), get(T4_62228, NM(126), SITE(92479))}), undefined), made(SHAPE(421), {K_62226})}; invoke(t135866, NM(427), SITE(92480), t135867, uint32_t(2)); }); });
(void)({ const Value t135869[] = {P14_62230, p_62229, T4_62228}; call(f3_62225, undefined, t135869, uint32_t(3)); });
}
}
return undefined;
}
// function 61349
Value w10023(const Call& c) { (void)c;   const Value K_62577 = c.fn->held_()[0]; const Value q2_62578 = c.fn->held_()[1];  Value X_62583 = c[0]; 
return ({ const Value t136546 = get(K_62577, NM(78), SITE(92932)); ({ const Value t136547[] = {X_62583, get(q2_62578, NM(108), SITE(92933))}; invoke(t136546, NM(53), SITE(92934), t136547, uint32_t(2)); }); });
}
// function 61432
Value w10033(const Call& c) { (void)c;   const Value P14_62633 = c.fn->held_()[0];  const Value t136648 = listOf(c[0]); Value t_62634 = element(t136648, 0.0); Value a2_62635 = element(t136648, 1.0); 
(void)({ const Value t136649 = P14_62633; ({ const Value t136650[] = {Value((num(a2_62635) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t136649, NM(82), SITE(92994), t136650, uint32_t(5)); }); });
(void)({ const Value t136651 = P14_62633; ({ const Value t136652[] = {Value((num(a2_62635) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t136651, NM(82), SITE(92995), t136652, uint32_t(5)); }); });
(void)({ const Value t136653 = P14_62633; ({ const Value t136654[] = {t_62634, a2_62635, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t136653, NM(37), SITE(92996), t136654, uint32_t(5)); }); });
return undefined;
}
// stick 62145
Value w10106(const Call& c) { (void)c;     Value x02_62922 = c[0]; Value y02_62923 = c[1]; Value x12_62924 = c[2]; Value y12_62925 = c[3]; Value w0_62926 = c[4]; Value t137285 = c[5]; if (t137285.undef()) t137285 = w0_62926; Value w1_62927 = t137285; 
double d_62928 = ({ const double t137287 = ({ double t137286 = (num(x12_62924) - num(x02_62922)); Jhypot(t137286, (num(y12_62925) - num(y02_62923))); }); truthy(t137287) ? t137287 : 1.0; }); double a2_62929 = ((-(num(y12_62925) - num(y02_62923))) / d_62928); double b_62930 = ((num(x12_62924) - num(x02_62922)) / d_62928);
return listed({listed({add(x02_62922, Value((a2_62929 * num(w0_62926)))), add(y02_62923, Value((b_62930 * num(w0_62926))))}), listed({add(x12_62924, Value((a2_62929 * num(w1_62927)))), add(y12_62925, Value((b_62930 * num(w1_62927))))}), listed({Value((num(x12_62924) - (a2_62929 * num(w1_62927)))), Value((num(y12_62925) - (b_62930 * num(w1_62927))))}), listed({Value((num(x02_62922) - (a2_62929 * num(w0_62926)))), Value((num(y02_62923) - (b_62930 * num(w0_62926))))})});
}
// hogans 63132
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K_63318 = c[0]; Value i_63319 = c[1]; Value T4_63320 = c[2]; 
const Value t138525 = T4_63320; needObject(t138525); Value r_63321 = get(t138525, NM(126), SITE(94079)); Value P14_63322 = ({ const Value t138526[] = {K_63318, get(T4_63320, NM(83), SITE(94080)), add(get(T4_63320, NM(8), SITE(94081)), Value(1.0)), get(T4_63320, NM(235), SITE(94082)), get(T4_63320, NM(48), SITE(94083))}; call(G.pen4_1889, undefined, t138526, uint32_t(5)); }); Value earth2_63323 = ({ const Value t138527 = T4_63320; ({ const Value t138528[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t138527, NM(240), SITE(94084), t138528, uint32_t(1)); }); }); Value wood4_63324 = ({ const Value t138529 = T4_63320; ({ const Value t138530[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t138529, NM(240), SITE(94085), t138530, uint32_t(1)); }); });
(void)({ const double t138531 = 0.9; set(get(K_63318, NM(128), SITE(94086)), NM(162), Value(t138531), SITE(94087)); t138531; });
for (Walk t138532(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t138532.next();) { const Value t138533 = listOf(t138532.now()); Value a2_63325 = element(t138533, 0.0); Value k_63326 = element(t138533, 1.0);
{
(void)({ const Value t138534 = P14_63322; ({ const Value t138535[] = {listed({listed({Value((num(a2_63325) - (3.4 * num(k_63326)))), Value(0.0)}), listed({Value((num(a2_63325) - (3.2 * num(k_63326)))), Value((2.1 * num(k_63326)))}), listed({add(a2_63325, Value((3.2 * num(k_63326)))), Value((2.1 * num(k_63326)))}), listed({add(a2_63325, Value((3.4 * num(k_63326)))), Value(0.0)})}), wood4_63324}; invoke(t138534, NM(245), SITE(94088), t138535, uint32_t(2)); }); });
(void)({ const Value t138536 = P14_63322; ({ const Value t138537[] = {({ const Value t138538 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t138539[] = {Value(function(w10169, "", 1, {a2_63325, k_63326}, 2))}; invoke(t138538, NM(16), SITE(94089), t138539, uint32_t(1)); }); }), ({ const Value t138540 = K_63318; ({ const Value t138541[] = {G.BLACK8_1884, Value(0.22)}; invoke(t138540, NM(233), SITE(94090), t138541, uint32_t(2)); }); }), Value(0.7)}; invoke(t138536, NM(246), SITE(94091), t138537, uint32_t(3)); }); });
(void)({ const Value t138542 = P14_63322; ({ const Value t138543[] = {listed({listed({Value((num(a2_63325) - (3.7 * num(k_63326)))), Value((2.0 * num(k_63326)))}), listed({Value((num(a2_63325) - (2.2 * num(k_63326)))), Value((3.4 * num(k_63326)))}), listed({a2_63325, Value((3.9 * num(k_63326)))}), listed({add(a2_63325, Value((2.2 * num(k_63326)))), Value((3.4 * num(k_63326)))}), listed({add(a2_63325, Value((3.7 * num(k_63326)))), Value((2.0 * num(k_63326)))})}), earth2_63323}; invoke(t138542, NM(245), SITE(94092), t138543, uint32_t(2)); }); });
(void)({ const Value t138544 = P14_63322; ({ const Value t138545[] = {add(a2_63325, Value((0.6 * num(k_63326)))), Value(0.0), Value((1.0 * num(k_63326))), Value((1.7 * num(k_63326))), ({ const Value t138546 = T4_63320; ({ const Value t138547[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t138546, NM(240), SITE(94093), t138547, uint32_t(1)); }); })}; invoke(t138544, NM(82), SITE(94094), t138545, uint32_t(5)); }); });
(void)({ const Value t138548 = P14_63322; ({ const Value t138549[] = {listed({listed({listed({Value((num(a2_63325) - 0.2)), Value((3.9 * num(k_63326)))}), listed({Value((num(a2_63325) - 0.2)), Value((4.7 * num(k_63326)))})})})}; invoke(t138548, NM(246), SITE(94095), t138549, uint32_t(1)); }); });
if ((less(({ const Value t138550[] = {Value(5.0)}; call(r_63321, undefined, t138550, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_63318, NM(120), SITE(94096)), NM(104), SITE(94097)), Value(16.0), 0))) {
{ double e_63328 = 0.0;
for (; (e_63328 < 4.0); (e_63328 = (e_63328 + 1.0))) {
{
Value u_63329 = ({ Value t138552 = get(K_63318, NM(123), SITE(94098)); f58(t138552, 0.12, e_63328, Value(4.0), undefined); });
(void)({ Value t138562 = get(K_63318, NM(128), SITE(94099)); Value t138563 = ({ const Value t138553 = P14_63322; ({ const Value t138554[] = {Value(({ double t138555 = (num(a2_63325) - 0.2); (t138555 + (num(u_63329) * 3.0)); }))}; invoke(t138553, NM(83), SITE(94100), t138554, uint32_t(1)); }); }); Value t138564 = ({ const Value t138556 = P14_63322; ({ const Value t138557[] = {Value(({ double t138558 = (4.8 * num(k_63326)); (t138558 + (num(u_63329) * 3.4)); }))}; invoke(t138556, NM(241), SITE(94101), t138557, uint32_t(1)); }); }); double t138565 = ({ double t138559 = (0.25 + (0.6 * num(u_63329))); (t138559 * num(get(P14_63322, NM(235), SITE(94102)))); }); Value t138566 = ({ const Value t138560 = K_63318; ({ const Value t138561[] = {get(get(K_63318, NM(171), SITE(94103)), NM(274), SITE(94104)), G.WHITE9_1882, Value(0.3)}; invoke(t138560, NM(234), SITE(94105), t138561, uint32_t(3)); }); }); f66(t138562, t138563, t138564, t138565, t138566, Value((0.44 * (1.0 - num(u_63329)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t138567 = P14_63322; ({ const Value t138568[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t138569 = T4_63320; ({ const Value t138570[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t138569, NM(240), SITE(94106), t138570, uint32_t(1)); }); })}; invoke(t138567, NM(82), SITE(94107), t138568, uint32_t(5)); }); });
(void)({ const Value t138571 = P14_63322; ({ const Value t138572[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t138573 = T4_63320; ({ const Value t138574[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t138573, NM(240), SITE(94108), t138574, uint32_t(1)); }); })}; invoke(t138571, NM(245), SITE(94109), t138572, uint32_t(2)); }); });
(void)({ const Value t138575 = P14_63322; ({ const Value t138576[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t138577[] = {K_63318, Value(0.1)}; call(G.pane2_1888, undefined, t138577, uint32_t(2)); })}; invoke(t138575, NM(82), SITE(94110), t138576, uint32_t(5)); }); });
(void)({ const Value t138578 = P14_63322; ({ const Value t138579[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t138580 = T4_63320; ({ const Value t138581[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t138580, NM(240), SITE(94111), t138581, uint32_t(1)); }); })}; invoke(t138578, NM(82), SITE(94112), t138579, uint32_t(5)); }); });
(void)({ const Value t138582 = P14_63322; ({ const Value t138583[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t138584[] = {K_63318, Value(0.4)}; call(G.pane2_1888, undefined, t138584, uint32_t(2)); })}; invoke(t138582, NM(82), SITE(94113), t138583, uint32_t(5)); }); });
(void)({ const Value t138585[] = {K_63318, i_63319, Value((num(get(i_63319, NM(108), SITE(94114))) - 3.0)), listed({listed({Value(24.0), TX(1284), TX(7418), Value((-1.0))})})}; call(G.cars_1920, undefined, t138585, uint32_t(4)); });
{ Box* e_63330 = box(Value(0.0));
for (bool t138586 = false;; t138586 = true) { if (t138586) { e_63330 = box(e_63330->v); (e_63330->v = Value((num(e_63330->v) + 1.0)));
 } if (!less(e_63330->v, Value(5.0), 0)) break;
(void)({ const Value t138587[] = {K_63318, Value((1.0 - num(({ const Value t138588[] = {K_63318, ({ const Value t138589[] = {add(Value(64.0), e_63330->v)}; call(r_63321, undefined, t138589, uint32_t(1)); })}; call(G.night__1921, undefined, t138588, uint32_t(2)); })))), Value(function(w10170, "", 0, {K_63318, i_63319, Value(reinterpret_cast<uint64_t>(e_63330), 0), r_63321}, 2))}; call(G.shown_1922, undefined, t138587, uint32_t(3)); });
} }
return undefined;
}
// function 63535
Value w10226(const Call& c) { (void)c;     const Value t139519 = listOf(c[0]); Value a2_63650 = element(t139519, 0.0); Value b_63651 = element(t139519, 1.0); 
return listed({add(a2_63650, Value((num(b_63651) * 0.2))), b_63651});
}
// floors 64294
Value w10291(const Call& c) { (void)c;     Value K_63934 = c[0]; Value P14_63935 = c[1]; Value a2_63936 = c[2]; Value b_63937 = c[3]; Value w_63938 = c[4]; Value h4_63939 = c[5]; Value t139994 = c[6]; if (t139994.undef()) t139994 = Value(3.5); Value fl_63940 = t139994; 
if ((({ Value t139995 = get(P14_63935, NM(235), SITE(95007)); (num(t139995) * num(fl_63940)); }) < 1.6)) {
(void)(fl_63940 = Value((num(fl_63940) * 2.0)));
}
const Value t139996 = K_63934; needObject(t139996); Value c2_63941 = get(t139996, NM(128), SITE(95008)); double q2_63942 = (1.15 * num(fl_63940)); double n3_63943 = Jmax(1.0, Jround(((num(w_63938) - 1.2) / q2_63942))); double d_63944 = ((num(w_63938) - 1.2) / n3_63943); bool far7_63945 = ((d_63944 * num(get(P14_63935, NM(235), SITE(95009)))) < 3.0);
(void)({ const Value t139999 = ({ const Value t139997 = K_63934; ({ const Value t139998[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far7_63945 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K_63934, NM(171), SITE(95010)), NM(263), SITE(95011)))))))}; invoke(t139997, NM(233), SITE(95012), t139998, uint32_t(2)); }); }); set(c2_63941, NM(25), t139999, SITE(95013)); t139999; });
{ Value y_63946 = add(b_63937, fl_63940);
for (; ({ Value t140002 = y_63946; less(t140002, Value((num(add(b_63937, h4_63939)) - 1.0)), 0); }); (void)(y_63946 = ({ Value t140000 = y_63946; add(t140000, fl_63940); }))) {
{
Value v_63947 = ({ const Value t140003 = P14_63935; ({ const Value t140004[] = {Value(({ Value t140005 = y_63946; (num(t140005) - (num(fl_63940) * 0.16)); }))}; invoke(t140003, NM(241), SITE(95014), t140004, uint32_t(1)); }); }); double H6_63948 = ({ double t140006 = (num(fl_63940) * 0.52); (t140006 * num(get(P14_63935, NM(235), SITE(95015)))); });
(void)({ const Value t140007 = c2_63941; invoke(t140007, NM(159), SITE(95016), nullptr, uint32_t(0)); });
if (far7_63945) {
(void)({ const Value t140008 = c2_63941; ({ const Value t140009[] = {Value(({ Value t140014 = ({ const Value t140010 = P14_63935; ({ const Value t140011[] = {add(a2_63936, Value(0.6))}; invoke(t140010, NM(83), SITE(95017), t140011, uint32_t(1)); }); }); Jmin(num(t140014), num(({ const Value t140012 = P14_63935; ({ const Value t140013[] = {Value((num(add(a2_63936, w_63938)) - 0.6))}; invoke(t140012, NM(83), SITE(95018), t140013, uint32_t(1)); }); }))); })), v_63947, Value(({ double t140015 = (num(w_63938) - 1.2); (t140015 * num(get(P14_63935, NM(235), SITE(95019)))); })), Value(H6_63948)}; invoke(t140008, NM(214), SITE(95020), t140009, uint32_t(4)); }); });
} else {
{ double e_63949 = 0.0;
for (; (e_63949 < n3_63943); (e_63949 = (e_63949 + 1.0))) {
(void)({ const Value t140017 = c2_63941; ({ const Value t140018[] = {Value(({ Value t140025 = ({ const Value t140019 = P14_63935; ({ const Value t140020[] = {add(({ Value t140021 = add(a2_63936, Value(0.6)); add(t140021, Value((e_63949 * d_63944))); }), Value((d_63944 * 0.14)))}; invoke(t140019, NM(83), SITE(95021), t140020, uint32_t(1)); }); }); Jmin(num(t140025), num(({ const Value t140022 = P14_63935; ({ const Value t140023[] = {add(({ Value t140024 = add(a2_63936, Value(0.6)); add(t140024, Value((e_63949 * d_63944))); }), Value((d_63944 * 0.86)))}; invoke(t140022, NM(83), SITE(95022), t140023, uint32_t(1)); }); }))); })), v_63947, Value(((d_63944 * 0.72) * num(get(P14_63935, NM(235), SITE(95023))))), Value(H6_63948)}; invoke(t140017, NM(214), SITE(95024), t140018, uint32_t(4)); }); });
} }
}
(void)({ const Value t140026 = c2_63941; invoke(t140026, NM(161), SITE(95025), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// species 65504
Value w10361(const Call& c) { (void)c;     Value r_64137 = c[0]; 
return (less(r_64137, Value(0.55), 0) ? listed({TX(7531), Value(0.8), Value(2.0)}) : (less(r_64137, Value(0.8), 0) ? listed({TX(7712), Value(7.0), Value(12.0)}) : listed({TX(7532), Value(0.8), Value(1.8)})));
}
// sail 65666
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value K_64151 = c[0]; Value t_64152 = c[1]; Value v_64153 = c[2]; Value half5_64154 = c[3]; Value R3_64155 = c[4]; Value t140309 = c[5]; if (t140309.undef()) t140309 = Value(0.0); Value x_64156 = t140309; 
return (truthy(({ Value t140312; t140312 = ({ const Value t140313 = get(K_64151, NM(121), SITE(95227)); if (t140313.none()) goto L140311; get(t140313, NM(1340), SITE(95228)); }); L140311: t140312; })) ? listed({x_64156, Value(0.0), Value(1.0)}) : ({ const Value t140310[] = {t_64152, v_64153, half5_64154, R3_64155}; call(G.lap_2033, undefined, t140310, uint32_t(4)); }));
}
// ironflower 65838
Value w10397(const Call& c) { Globals& G = *now_; (void)c;     Value K_64319 = c[0]; Value i_64320 = c[1]; Value T4_64321 = c[2]; 
Value P14_64322 = ({ const Value t140634[] = {K_64319, T4_64321}; call(G.kit3_2039, undefined, t140634, uint32_t(2)); }); bool k_64323 = less(({ const Value t140635 = T4_64321; ({ const Value t140636[] = {Value(1.0)}; invoke(t140635, NM(126), SITE(95412), t140636, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t140637 = P14_64322; ({ const Value t140638[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t140637, NM(82), SITE(95413), t140638, uint32_t(5)); }); });
(void)({ const Value t140639 = P14_64322; ({ const Value t140640[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t140639, NM(245), SITE(95414), t140640, uint32_t(2)); }); });
if (k_64323) {
{ double e_64324 = 0.0;
for (; (e_64324 < 7.0); (e_64324 = (e_64324 + 1.0))) {
{
double a2_64325 = ((M_PI * (e_64324 + 0.5)) / 7.0); double u_64326 = std::cos(a2_64325); double v_64327 = std::sin(a2_64325); Value q2_64328 = ({ Value t140642 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t140642, Jmod(e_64324, 3.0)); });
(void)({ const Value t140643 = P14_64322; ({ const Value t140644[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_64326 * 3.4) - (v_64327 * 1.3))), Value(((13.0 + (v_64327 * 3.4)) + (u_64326 * 1.3)))}), listed({Value((u_64326 * 8.0)), Value((13.0 + (v_64327 * 7.4)))}), listed({Value(((u_64326 * 3.4) + (v_64327 * 1.3))), Value(((13.0 + (v_64327 * 3.4)) - (u_64326 * 1.3)))})}), q2_64328}; invoke(t140643, NM(245), SITE(95415), t140644, uint32_t(2)); }); });
}
} }
} else {
for (Walk t140645(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t140645.next();) { const Value t140646 = listOf(t140645.now()); Value a2_64329 = element(t140646, 0.0); Value b_64330 = element(t140646, 1.0); Value h4_64331 = element(t140646, 2.0); Value q2_64332 = element(t140646, 3.0);
{
(void)({ const Value t140647 = P14_64322; ({ const Value t140648[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_64329, b_64330})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_64322, NM(235), SITE(95416))))))}; invoke(t140647, NM(246), SITE(95417), t140648, uint32_t(3)); }); });
(void)({ const Value t140649 = P14_64322; ({ const Value t140650[] = {a2_64329, b_64330, h4_64331, q2_64332}; invoke(t140649, NM(231), SITE(95418), t140650, uint32_t(4)); }); });
(void)({ const Value t140651 = P14_64322; ({ const Value t140652[] = {listed({listed({a2_64329, Value((num(b_64330) - (num(h4_64331) * 0.96)))}), listed({add(a2_64329, Value((num(h4_64331) * 0.9))), Value((num(b_64330) - (num(h4_64331) * 0.3)))}), listed({add(a2_64329, Value((num(h4_64331) * 0.7))), add(b_64330, Value((num(h4_64331) * 0.6)))}), listed({add(a2_64329, Value((num(h4_64331) * 0.2))), add(b_64330, Value((num(h4_64331) * 0.2)))})}), Value(0.16)}; invoke(t140651, NM(250), SITE(95419), t140652, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140653[] = {K_64319, i_64320, Value((num(get(i_64320, NM(108), SITE(95420))) - 1.0)), listed({listed({Value((-15.0)), TX(2056), ({ Value t140654 = G.PAINT_2049; element(t140654, Jmod(num(get(i_64320, NM(106), SITE(95421))), 7.0)); })})})}; call(G.cars2_2046, undefined, t140653, uint32_t(4)); });
(void)({ const Value t140655[] = {K_64319, i_64320, Value((num(get(i_64320, NM(108), SITE(95422))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(959), Value((-1.0))})})})}; call(G.people3_2045, undefined, t140655, uint32_t(4)); });
return undefined;
}
// blackbear 67846
Value w10604(const Call& c) { Globals& G = *now_; (void)c;     Value K_65566 = c[0]; Value q2_65567 = c[1]; Value T4_65568 = c[2]; 
Value g_65569 = ({ const Value t144021[] = {K_65566, Value(16.0), Value(0.5), ({ const Value t144022 = T4_65568; ({ const Value t144023[] = {Value(1.0)}; invoke(t144022, NM(126), SITE(97503), t144023, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t144021, uint32_t(4)); }); double n3_65570 = (less(({ const Value t144024 = T4_65568; ({ const Value t144025[] = {Value(2.0)}; invoke(t144024, NM(126), SITE(97504), t144025, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t144026 = K_65566; ({ const Value t144027[] = {TX(7620), ({ Value t144028 = get(q2_65567, NM(77), SITE(97505)); add(t144028, get(g_65569, NM(7), SITE(97506))); }), get(q2_65567, NM(108), SITE(97507)), made(SHAPE(1604), {({ const Value t144029 = get(g_65569, NM(114), SITE(97508)); truthy(t144029) ? t144029 : Value(1.0); }), Value((num(get(K_65566, NM(123), SITE(97509))) * 2.2)), TX(7821)})}; invoke(t144026, NM(944), SITE(97510), t144027, uint32_t(4)); }); });
{ double e_65571 = 0.0;
for (; (e_65571 < n3_65570); (e_65571 = (e_65571 + 1.0))) {
(void)({ const Value t144031 = K_65566; ({ const Value t144032[] = {TX(7620), Value(({ Value t144036 = ({ Value t144033 = get(q2_65567, NM(77), SITE(97511)); add(t144033, get(g_65569, NM(7), SITE(97512))); }); (num(t144036) - ({ double t144035 = (2.2 + (e_65571 * 1.1)); (t144035 * num(({ const Value t144034 = get(g_65569, NM(114), SITE(97513)); truthy(t144034) ? t144034 : Value(1.0); }))); })); })), get(q2_65567, NM(108), SITE(97514)), made(SHAPE(1683), {({ const Value t144037 = get(g_65569, NM(114), SITE(97515)); truthy(t144037) ? t144037 : Value(1.0); }), Value(({ double t144038 = (num(get(K_65566, NM(123), SITE(97516))) * 3.6); (t144038 + e_65571); })), TX(441), Value(0.5)})}; invoke(t144031, NM(944), SITE(97517), t144032, uint32_t(4)); }); });
} }
return undefined;
}
// flyfisher 67892
Value w10609(const Call& c) { Globals& G = *now_; (void)c;     Value K_65600 = c[0]; Value q2_65601 = c[1]; Value T4_65602 = c[2]; 
Value P14_65603 = f126(K_65600, T4_65602, undefined); double u_65604 = std::sin((num(get(K_65600, NM(123), SITE(97579))) * 1.6)); Value l_65605 = Value(array());
(void)({ const Value t144118[] = {K_65600, P14_65603, Value((-7.0)), Value(7.0), get(q2_65601, NM(110), SITE(97580))}; call(G.creek_2068, undefined, t144118, uint32_t(5)); });
(void)({ const Value t144119[] = {K_65600, q2_65601, Value(0.0), made(SHAPE(1661), {TX(625), Value(1.0), Value(2.0), TX(304), TX(7827)})}; call(G.one4_2065, undefined, t144119, uint32_t(4)); });
(void)({ const Value t144120 = P14_65603; ({ const Value t144121[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_65604))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t144120, NM(246), SITE(97581), t144121, uint32_t(3)); }); });
{ double e_65606 = 0.0;
for (; (e_65606 <= 10.0); (e_65606 = (e_65606 + 1.0))) {
(void)({ const Value t144123 = l_65605; ({ const Value t144124[] = {listed({Value(((1.0 + (0.5 * u_65604)) + ((e_65606 * 0.55) * ((u_65604 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t144125 = (3.4 + ((0.7 * std::sin((e_65606 * 0.5))) * u_65604)); (t144125 - (e_65606 * 0.02)); }))})}; invoke(t144123, NM(2), SITE(97582), t144124, uint32_t(1)); }); });
} }
(void)({ const Value t144126 = P14_65603; ({ const Value t144127[] = {listed({l_65605}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t144126, NM(246), SITE(97583), t144127, uint32_t(3)); }); });
return undefined;
}
// function 68198
Value w10646(const Call& c) { (void)c;   const Value K_65790 = c.fn->held_()[0]; const Value q2_65791 = c.fn->held_()[1];  Value X12_65799 = c[0]; 
return ({ const Value t144581 = get(K_65790, NM(78), SITE(97848)); ({ const Value t144582[] = {X12_65799, get(q2_65791, NM(108), SITE(97849))}; invoke(t144581, NM(53), SITE(97850), t144582, uint32_t(2)); }); });
}
// function 69663
Value w10750(const Call& c) { (void)c;     Value k_66412 = c[0]; 
return listed({k_66412, listed({listed({TX(7899), TX(7900), TX(7901), TX(7902), TX(7903), TX(7904), TX(7905), TX(7906), TX(7907), TX(7908), TX(7909), TX(7910), TX(7911), TX(7912), TX(7913), TX(7914), TX(7915), TX(7916), TX(7917), TX(7918), TX(7919), TX(7920), TX(7921), TX(7922)}), listed({TX(7923), TX(7924), TX(7925), TX(7926), TX(7927), TX(7928), TX(7929), TX(7930), TX(7931), TX(7932), TX(7933), TX(7909), TX(7934), TX(7935)})})});
}
// gum 69820
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66545 = c[0]; 
Value L3_66547 = Value(array()); Value W8_66548 = listed({({ const Value t146345[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2116, undefined, t146345, uint32_t(6)); }), ({ const Value t146346[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2116, undefined, t146346, uint32_t(6)); })});
{ double i_66550 = 0.0;
for (; (i_66550 < 7.0); (i_66550 = (i_66550 + 1.0))) {
{
double y_66551 = (0.42 + (i_66550 * 0.08)); double d_66552 = (truthy(double(i32(i_66550) & i32(1.0))) ? 1.0 : (-1.0)); double x_66553 = ({ double t146348 = (d_66552 * (0.1 + (0.1 * num(f10772(i_66550, s2_66545))))); (t146348 * (1.0 - (i_66550 * 0.06))); });
(void)({ const Value t146349 = W8_66548; ({ const Value t146350[] = {({ const Value t146351[] = {Value(0.02), Value((y_66551 - 0.08)), Value(x_66553), Value(y_66551), Value(0.009), Value(0.004)}; call(G.stick2_2116, undefined, t146351, uint32_t(6)); })}; invoke(t146349, NM(2), SITE(98887), t146350, uint32_t(1)); }); });
(void)({ const Value t146352 = L3_66547; ({ const Value t146353[] = {({ const Value t146354[] = {Value(({ double t146355 = (num(s2_66545) * 5.0); (t146355 + i_66550); })), Value(x_66553), Value((y_66551 + 0.03)), Value((0.11 + (0.05 * num(f10772((20.0 + i_66550), s2_66545))))), Value((0.07 + (0.03 * num(f10772((30.0 + i_66550), s2_66545))))), Value(10.0), Value(0.2)}; call(G.lobe_2117, undefined, t146354, uint32_t(7)); })}; invoke(t146352, NM(2), SITE(98888), t146353, uint32_t(1)); }); });
}
} }
(void)({ const Value t146356 = L3_66547; ({ const Value t146357[] = {({ const Value t146358[] = {Value(((num(s2_66545) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2117, undefined, t146358, uint32_t(7)); })}; invoke(t146356, NM(2), SITE(98889), t146357, uint32_t(1)); }); });
return ({ const Value t146359[] = {({ const Value t146360[] = {L3_66547, W8_66548}; call(G.many2_2115, undefined, t146360, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2119, undefined, t146359, uint32_t(2)); });
}
// h4 69895
Value f10783(double n4_66622, Value s2_66616) { Globals& G = *now_; 
return ({ const Value t146450[] = {s2_66616, Value(n4_66622)}; call(G.hash_224, undefined, t146450, uint32_t(2)); });
}
// fig 69933
Value w10796(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146479[] = {Value(5.0), Value(function(w10797, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146479, uint32_t(2)); });
}
// mopane 69933
Value w10807(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146490[] = {Value(6.0), G.mopane_2131}; call(G.set5_2114, undefined, t146490, uint32_t(2)); });
}
// karoobush 69933
Value w10810(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146495[] = {Value(6.0), G.karoobush_2134}; call(G.set5_2114, undefined, t146495, uint32_t(2)); });
}
// bikeman 70461
Value w10888(const Call& c) { (void)c;     Value K_66993 = c[0]; Value q2_66994 = c[1]; Value T4_66995 = c[2]; 
double far7_66996 = 90.0; double v_66997 = 4.2; double u_66998 = Jmod(num(({ double t147039 = ((num(get(K_66993, NM(123), SITE(99225))) * v_66997) / far7_66996); add(Value(t147039), ({ const Value t147037 = T4_66995; ({ const Value t147038[] = {Value(1.0)}; invoke(t147037, NM(126), SITE(99226), t147038, uint32_t(1)); }); })); })), 2.0); double dir_66999 = ((u_66998 < 1.0) ? 1.0 : (-1.0)); double a2_67000 = (((u_66998 < 1.0) ? u_66998 : (2.0 - u_66998)) * far7_66996); Value k_67001 = ({ const Value t147040 = T4_66995; ({ const Value t147041[] = {Value(2.0)}; invoke(t147040, NM(126), SITE(99227), t147041, uint32_t(1)); }); });
(void)({ double t147042 = (num(add(get(q2_66994, NM(77), SITE(99228)), Value(a2_67000))) - (far7_66996 / 2.0)); Value t147043 = get(q2_66994, NM(108), SITE(99229)); Value t147044 = Value(function(w10889, "", 1, {k_67001, T4_66995}, 2)); f2612(K_66993, t147042, t147043, dir_66999, a2_67000, t147044, get(q2_66994, NM(110), SITE(99230))); });
return undefined;
}
// board5 72194
Value w11060(const Call& c) { (void)c;     Value S37_67903 = c[0]; Value x_67904 = c[1]; Value w_67905 = c[2]; Value t149907 = c[3]; if (t149907.undef()) t149907 = Value(0.68); Value h4_67906 = t149907; Value col_67907 = c[4]; 
const Value t149908 = S37_67903; needObject(t149908); Value P14_67908 = get(t149908, NM(630), SITE(101141));
(void)({ const Value t149909 = P14_67908; ({ const Value t149910[] = {Value((num(x_67904) - (num(w_67905) / 2.0))), Value((num(h4_67906) - 0.09)), w_67905, Value(0.11), (truthy(col_67907) ? ({ const Value t149911 = S37_67903; ({ const Value t149912[] = {col_67907}; invoke(t149911, NM(240), SITE(101142), t149912, uint32_t(1)); }); }) : get(S37_67903, NM(618), SITE(101143)))}; invoke(t149909, NM(82), SITE(101144), t149910, uint32_t(5)); }); });
(void)({ const Value t149913 = P14_67908; ({ const Value t149914[] = {listed({listed({listed({Value(((num(x_67904) - (num(w_67905) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_67904) - (num(w_67905) / 2.0)) + 0.12)), Value((num(h4_67906) - 0.08))})}), listed({listed({Value((num(add(x_67904, Value((num(w_67905) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_67904, Value((num(w_67905) / 2.0)))) - 0.12)), Value((num(h4_67906) - 0.08))})})}), get(S37_67903, NM(618), SITE(101145)), get(S37_67903, NM(811), SITE(101146))}; invoke(t149913, NM(246), SITE(101147), t149914, uint32_t(3)); }); });
return undefined;
}
// glow2 72861
Value w11146(const Call& c) { (void)c;     Value K_68182 = c[0]; Value x_68183 = c[1]; Value y_68184 = c[2]; Value r_68185 = c[3]; Value col_68186 = c[4]; Value a2_68187 = c[5]; 
if ((less(a2_68187, Value(0.02), 0) || less(r_68185, Value(1.0), 0))) {
return undefined;
}
const Value t150731 = K_68182; needObject(t150731); Value c2_68188 = get(t150731, NM(128), SITE(101637)); Value g_68189 = ({ const Value t150732 = c2_68188; ({ const Value t150733[] = {x_68183, y_68184, Value(0.0), x_68183, y_68184, r_68185}; invoke(t150732, NM(42), SITE(101638), t150733, uint32_t(6)); }); });
(void)({ const Value t150734 = g_68189; ({ const Value t150735[] = {Value(0.0), ({ const Value t150736 = K_68182; ({ const Value t150737[] = {col_68186, a2_68187}; invoke(t150736, NM(233), SITE(101639), t150737, uint32_t(2)); }); })}; invoke(t150734, NM(43), SITE(101640), t150735, uint32_t(2)); }); });
(void)({ const Value t150738 = g_68189; ({ const Value t150739[] = {Value(0.4), ({ const Value t150740 = K_68182; ({ const Value t150741[] = {col_68186, Value((num(a2_68187) * 0.34))}; invoke(t150740, NM(233), SITE(101641), t150741, uint32_t(2)); }); })}; invoke(t150738, NM(43), SITE(101642), t150739, uint32_t(2)); }); });
(void)({ const Value t150742 = g_68189; ({ const Value t150743[] = {Value(1.0), ({ const Value t150744 = K_68182; ({ const Value t150745[] = {col_68186, Value(0.0)}; invoke(t150744, NM(233), SITE(101643), t150745, uint32_t(2)); }); })}; invoke(t150742, NM(43), SITE(101644), t150743, uint32_t(2)); }); });
(void)({ const Value t150746 = g_68189; set(c2_68188, NM(25), t150746, SITE(101645)); t150746; });
(void)({ const Value t150747 = c2_68188; ({ const Value t150748[] = {Value((num(x_68183) - num(r_68185))), Value((num(y_68184) - num(r_68185))), Value((num(r_68185) * 2.0)), Value((num(r_68185) * 2.0))}; invoke(t150747, NM(44), SITE(101646), t150748, uint32_t(4)); }); });
return undefined;
}
// function 74241
Value w11226(const Call& c) { (void)c;     Value a2_68783 = c[0]; 
return listed({a2_68783, Value(5.8)});
}
// stall 74505
Value w11248(const Call& c) { Globals& G = *now_; (void)c;     Value K_68970 = c[0]; Value q2_68971 = c[1]; Value T4_68972 = c[2]; 
const Value t152887 = T4_68972; needObject(t152887); Value r_68973 = get(t152887, NM(126), SITE(102951)); Value m3_68974 = get(t152887, NM(235), SITE(102952)); Value P14_68975 = ({ const Value t152888[] = {K_68970, get(T4_68972, NM(7), SITE(102953)), get(T4_68972, NM(8), SITE(102954)), m3_68974, get(T4_68972, NM(239), SITE(102955))}; call(G.pen5_2238, undefined, t152888, uint32_t(5)); }); Value f3_68976 = get(T4_68972, NM(161), SITE(102956)); const Value t152889 = K_68970; needObject(t152889); Value L3_68977 = get(t152889, NM(171), SITE(102957)); Value blue2_68978 = (less(({ const Value t152890[] = {Value(1.0)}; call(r_68973, undefined, t152890, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t152891 = T4_68972; ({ const Value t152892[] = {get(T4_68972, NM(7), SITE(102958)), get(T4_68972, NM(8), SITE(102959)), Value(2.0)}; invoke(t152891, NM(315), SITE(102960), t152892, uint32_t(3)); }); });
(void)({ const double t152893 = 0.9; set(get(K_68970, NM(128), SITE(102961)), NM(162), Value(t152893), SITE(102962)); t152893; });
(void)({ const Value t152894 = P14_68975; ({ const Value t152895[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t152896[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_68976, undefined, t152896, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_68974))))}; invoke(t152894, NM(246), SITE(102963), t152895, uint32_t(3)); }); });
(void)({ const Value t152897[] = {K_68970, P14_68975, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t152898[] = {blue2_68978}; call(f3_68976, undefined, t152898, uint32_t(1)); })}; call(G.tarp2_2293, undefined, t152897, uint32_t(6)); });
(void)({ const Value t152899 = K_68970; ({ const Value t152900[] = {add(get(q2_68971, NM(77), SITE(102964)), Value(0.4)), add(get(q2_68971, NM(108), SITE(102965)), Value(0.4)), ({ Obj* t152901 = object(3); copyInto(t152901, ({ const Value t152902 = K_68970; ({ const Value t152903[] = {get(q2_68971, NM(110), SITE(102966))}; invoke(t152902, NM(353), SITE(102967), t152903, uint32_t(1)); }); })); t152901->put(NM(113), TX(61)); t152901->put(NM(114), Value((-1.0))); Value{t152901}; })}; invoke(t152899, NM(125), SITE(102968), t152900, uint32_t(3)); }); });
(void)({ const Value t152904[] = {K_68970, ({ const Value t152905 = K_68970; ({ const Value t152906[] = {add(get(q2_68971, NM(77), SITE(102969)), Value(0.4)), add(get(q2_68971, NM(108), SITE(102970)), Value(0.4))}; invoke(t152905, NM(296), SITE(102971), t152906, uint32_t(2)); }); }), get(T4_68972, NM(8), SITE(102972)), m3_68974, Value(1.74), Value(0.27)}; call(G.cone4_2279, undefined, t152904, uint32_t(6)); });
(void)({ const Value t152907 = P14_68975; ({ const Value t152908[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t152909[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_68976, undefined, t152909, uint32_t(1)); })}; invoke(t152907, NM(82), SITE(102973), t152908, uint32_t(5)); }); });
{ double j_68979 = 0.0;
for (; (j_68979 < 4.0); (j_68979 = (j_68979 + 1.0))) {
for (Walk t152911(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t152911.next();) { const Value t152912 = listOf(t152911.now()); Value a2_68980 = element(t152912, 0.0); Value b_68981 = element(t152912, 1.0);
(void)({ const Value t152913 = P14_68975; ({ const Value t152914[] = {add(Value(((-1.55) + (j_68979 * 0.8))), a2_68980), add(Value(0.84), b_68981), Value(0.1), ({ const Value t152915[] = {({ Value t152917 = G.FRUIT3_2291; element(t152917, Jmod(num(({ double t152916 = j_68979; add(Value(t152916), get(q2_68971, NM(110), SITE(102974))); })), 5.0)); })}; call(f3_68976, undefined, t152915, uint32_t(1)); }), Value(less(m3_68974, Value(14.0), 1))}; invoke(t152913, NM(231), SITE(102975), t152914, uint32_t(5)); }); });
}
} }
if (less(({ const Value t152918[] = {Value(2.0)}; call(r_68973, undefined, t152918, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68982 = 0.0;
for (; (e_68982 < 5.0); (e_68982 = (e_68982 + 1.0))) {
(void)({ const Value t152920 = P14_68975; ({ const Value t152921[] = {Value(((-2.7) + (e_68982 * 0.2))), Value((0.16 + (double(i32(e_68982) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t152922[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_68976, undefined, t152922, uint32_t(1)); }), Value(less(m3_68974, Value(14.0), 1))}; invoke(t152920, NM(231), SITE(102976), t152921, uint32_t(5)); }); });
} }
}
if (less(get(L3_68977, NM(203), SITE(102977)), Value(0.01), 1)) {
(void)({ const Value t152923[] = {K_68970, P14_68975, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM12_2229, Value(1.0), Value(1.8)}; call(G.lampRow_2289, undefined, t152923, uint32_t(6)); });
}
if (less(({ const Value t152924[] = {Value(3.0)}; call(r_68973, undefined, t152924, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t152925[] = {K_68970, add(get(q2_68971, NM(77), SITE(102978)), Value(3.6)), get(q2_68971, NM(108), SITE(102979)), get(q2_68971, NM(110), SITE(102980))}; call(G.scoot_2296, undefined, t152925, uint32_t(4)); });
}
return undefined;
}
// spirit 74592
Value w11253(const Call& c) { Globals& G = *now_; (void)c;     Value K_69025 = c[0]; Value q2_69026 = c[1]; Value T4_69027 = c[2]; 
const Value t153085 = T4_69027; needObject(t153085); Value m3_69028 = get(t153085, NM(235), SITE(103089)); Value P14_69029 = ({ const Value t153086[] = {K_69025, get(T4_69027, NM(7), SITE(103090)), get(T4_69027, NM(8), SITE(103091)), m3_69028, get(T4_69027, NM(239), SITE(103092))}; call(G.pen5_2238, undefined, t153086, uint32_t(5)); }); Value f3_69030 = get(T4_69027, NM(161), SITE(103093)); const Value t153087 = K_69025; needObject(t153087); Value c2_69031 = get(t153087, NM(128), SITE(103094)); Value time_69032 = get(t153087, NM(123), SITE(103095));
(void)({ const Value t153088 = T4_69027; ({ const Value t153089[] = {get(T4_69027, NM(7), SITE(103096)), get(T4_69027, NM(8), SITE(103097)), Value(0.7)}; invoke(t153088, NM(315), SITE(103098), t153089, uint32_t(3)); }); });
(void)({ const double t153090 = 0.9; set(c2_69031, NM(162), Value(t153090), SITE(103099)); t153090; });
(void)({ const Value t153091 = P14_69029; ({ const Value t153092[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t153093[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_69030, undefined, t153093, uint32_t(1)); })}; invoke(t153091, NM(82), SITE(103100), t153092, uint32_t(5)); }); });
(void)({ const Value t153094 = P14_69029; ({ const Value t153095[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t153096[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_69030, undefined, t153096, uint32_t(1)); })}; invoke(t153094, NM(82), SITE(103101), t153095, uint32_t(5)); }); });
(void)({ const Value t153097 = P14_69029; ({ const Value t153098[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t153099[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_69030, undefined, t153099, uint32_t(1)); })}; invoke(t153097, NM(82), SITE(103102), t153098, uint32_t(5)); }); });
(void)({ const Value t153100 = P14_69029; ({ const Value t153101[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t153102 = K_69025; ({ const Value t153103[] = {({ const Value t153104 = K_69025; ({ const Value t153105[] = {({ const Value t153106 = get(K_69025, NM(171), SITE(103103)); ({ const Value t153107[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t153106, NM(267), SITE(103104), t153107, uint32_t(1)); }); }), G.WARM12_2229, Value((0.8 * num(get(get(K_69025, NM(171), SITE(103105)), NM(203), SITE(103106)))))}; invoke(t153104, NM(234), SITE(103107), t153105, uint32_t(3)); }); })}; invoke(t153102, NM(233), SITE(103108), t153103, uint32_t(1)); }); })}; invoke(t153100, NM(82), SITE(103109), t153101, uint32_t(5)); }); });
(void)({ const Value t153108 = P14_69029; ({ const Value t153109[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t153110[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_69030, undefined, t153110, uint32_t(1)); })}; invoke(t153108, NM(481), SITE(103110), t153109, uint32_t(2)); }); });
(void)({ const Value t153111 = P14_69029; ({ const Value t153112[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t153113[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_69030, undefined, t153113, uint32_t(1)); })}; invoke(t153111, NM(481), SITE(103111), t153112, uint32_t(3)); }); });
(void)({ const Value t153114 = P14_69029; ({ const Value t153115[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t153116[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_69030, undefined, t153116, uint32_t(1)); }), Value(false)}; invoke(t153114, NM(231), SITE(103112), t153115, uint32_t(5)); }); });
if (less(get(get(K_69025, NM(171), SITE(103113)), NM(203), SITE(103114)), Value(0.01), 1)) {
(void)({ const Value t153117[] = {K_69025, ({ const Value t153118 = P14_69029; ({ const Value t153119[] = {Value(0.0)}; invoke(t153118, NM(83), SITE(103115), t153119, uint32_t(1)); }); }), ({ const Value t153120 = P14_69029; ({ const Value t153121[] = {Value(1.6)}; invoke(t153120, NM(241), SITE(103116), t153121, uint32_t(1)); }); }), Value((1.6 * num(m3_69028))), G.WARM12_2229, Value((0.4 * num(get(get(K_69025, NM(171), SITE(103117)), NM(203), SITE(103118)))))}; call(G.glow2_2239, undefined, t153117, uint32_t(6)); });
}
{ double e_69033 = 0.0;
for (; (e_69033 < 3.0); (e_69033 = (e_69033 + 1.0))) {
{
Value u_69034 = f58(time_69032, 0.2, e_69033, Value(3.0), undefined);
(void)({ Value t153130 = ({ const Value t153123 = P14_69029; ({ const Value t153124[] = {Value((0.55 + (std::sin(({ double t153125 = (num(u_69034) * 6.0); (t153125 + e_69033); })) * 0.1)))}; invoke(t153123, NM(83), SITE(103119), t153124, uint32_t(1)); }); }); Value t153131 = ({ const Value t153126 = P14_69029; ({ const Value t153127[] = {Value((1.4 + (num(u_69034) * 1.5)))}; invoke(t153126, NM(241), SITE(103120), t153127, uint32_t(1)); }); }); double t153132 = ((0.05 + (num(u_69034) * 0.18)) * num(m3_69028)); Value t153133 = ({ const Value t153128 = K_69025; ({ const Value t153129[] = {get(get(K_69025, NM(171), SITE(103121)), NM(274), SITE(103122)), G.WHITE12_2228, Value(0.3)}; invoke(t153128, NM(234), SITE(103123), t153129, uint32_t(3)); }); }); double t153134 = (0.3 * (1.0 - num(u_69034))); f66(c2_69031, t153130, t153131, t153132, t153133, Value(t153134), Value(e_69033)); });
}
} }
return undefined;
}
// scooterpark 77026
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value K_70250 = c[0]; Value q2_70251 = c[1]; Value T4_70252 = c[2]; 
{ double j_70254 = 1.0;
for (; (j_70254 >= 0.0); (j_70254 = (j_70254 - 1.0))) {
{ double e_70255 = 0.0;
for (; (e_70255 < 14.0); (e_70255 = (e_70255 + 1.0))) {
if (less(({ const Value t156604 = T4_70252; ({ const Value t156605[] = {Value(({ double t156606 = (20.0 + e_70255); (t156606 + (j_70254 * 20.0)); }))}; invoke(t156604, NM(126), SITE(105335), t156605, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t156611 = listOf(({ const Value t156607[] = {K_70250, ({ Value t156609 = ({ Value t156608 = get(q2_70251, NM(77), SITE(105336)); add(t156608, Value(((e_70255 - 6.0) * 0.86))); }); add(t156609, Value((j_70254 * 0.3))); }), ({ Value t156610 = get(q2_70251, NM(108), SITE(105337)); add(t156610, Value((j_70254 * 1.9))); })}; call(G.foot4_2280, undefined, t156607, uint32_t(3)); })); Value x_70256 = element(t156611, 0.0); Value y_70257 = element(t156611, 1.0); Value m3_70258 = element(t156611, 2.0);
(void)({ const Value t156612[] = {({ const Value t156613[] = {K_70250, x_70256, y_70257, m3_70258, get(T4_70252, NM(239), SITE(105338))}; call(G.pen5_2238, undefined, t156613, uint32_t(5)); }), Value(std::fabs(({ double t156615 = ({ double t156614 = (num(get(q2_70251, NM(110), SITE(105339))) * 3.0); (t156614 + (e_70255 * 5.0)); }); (t156615 + j_70254); }))), get(T4_70252, NM(161), SITE(105340))}; call(G.rear_2295, undefined, t156612, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t156616 = K_70250; ({ const Value t156617[] = {Value((num(get(q2_70251, NM(77), SITE(105341))) - 6.8)), get(q2_70251, NM(108), SITE(105342)), ({ Obj* t156618 = object(5); copyInto(t156618, ({ const Value t156619 = K_70250; ({ const Value t156620[] = {get(q2_70251, NM(110), SITE(105343))}; invoke(t156619, NM(353), SITE(105344), t156620, uint32_t(1)); }); })); t156618->put(NM(130), TX(1214)); t156618->put(NM(114), Value(1.0)); t156618->put(NM(143), Value(1.0)); t156618->put(NM(144), TX(8091)); Value{t156618}; })}; invoke(t156616, NM(125), SITE(105345), t156617, uint32_t(3)); }); });
Value P14_70253 = ({ const Value t156621[] = {K_70250, Value(({ Value t156622 = get(T4_70252, NM(7), SITE(105346)); (num(t156622) - (7.6 * num(get(T4_70252, NM(235), SITE(105347))))); })), get(T4_70252, NM(8), SITE(105348)), get(T4_70252, NM(235), SITE(105349)), get(T4_70252, NM(239), SITE(105350))}; call(G.pen5_2238, undefined, t156621, uint32_t(5)); });
(void)({ const Value t156623 = P14_70253; ({ const Value t156624[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_70252, NM(239), SITE(105351)), Value(1.2)}; invoke(t156623, NM(246), SITE(105352), t156624, uint32_t(3)); }); });
(void)({ const Value t156625 = P14_70253; ({ const Value t156626[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t156627 = T4_70252; ({ const Value t156628[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t156627, NM(161), SITE(105353), t156628, uint32_t(1)); }); })}; invoke(t156625, NM(245), SITE(105354), t156626, uint32_t(2)); }); });
return undefined;
}
// B4 77122
Value w11414(const Call& c) { (void)c;     Value w_70325 = c[0]; Value d_70326 = c[1]; Value h4_70327 = c[2]; Value m3_70328 = restArgs(c, 3); 
return made(SHAPE(1781), {listed({w_70325, d_70326, h4_70327}), m3_70328});
}
// function 78095
Value w11482(const Call& c) { (void)c;   const Value K_70760 = c.fn->held_()[0]; const Value i_70761 = c.fn->held_()[1];   
{ double e_70778 = 0.0;
for (; (e_70778 < 4.0); (e_70778 = (e_70778 + 1.0))) {
(void)({ double t158012 = ({ double t158010 = (num(get(i_70761, NM(77), SITE(106106))) - 20.0); (t158010 + (e_70778 * 13.0)); }); double t158013 = (num(get(i_70761, NM(108), SITE(106107))) - 2.0); Value t158014 = ({ Value t158011 = get(i_70761, NM(106), SITE(106108)); add(t158011, Value(e_70778)); }); f2881(K_70760, Value(t158012), Value(t158013), t158014, Value((truthy(double(i32(e_70778) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// grapepickers 78404
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_70988 = c[0]; Value q2_70989 = c[1]; Value T4_70990 = c[2]; 
Value f3_70991 = get(T4_70990, NM(161), SITE(106548));
{ double j_70993 = 0.0;
for (; (j_70993 < 4.0); (j_70993 = (j_70993 + 1.0))) {
(void)({ const Value t158712 = K_70988; ({ const Value t158713[] = {Value(({ double t158714 = (num(get(q2_70989, NM(77), SITE(106549))) - 6.0); (t158714 + (j_70993 * 3.2)); })), ({ Value t158715 = get(q2_70989, NM(108), SITE(106550)); add(t158715, Value(double(i32(j_70993) & i32(1.0)))); }), ({ Obj* t158716 = object(5); copyInto(t158716, ({ const Value t158717 = K_70988; ({ const Value t158718[] = {({ Value t158719 = get(q2_70989, NM(110), SITE(106551)); add(t158719, Value(j_70993)); })}; invoke(t158717, NM(353), SITE(106552), t158718, uint32_t(1)); }); })); t158716->put(NM(113), TX(625)); t158716->put(NM(114), Value((truthy(double(i32(j_70993) & i32(1.0))) ? (-1.0) : 1.0))); t158716->put(NM(143), Value(1.0)); t158716->put(NM(144), ({ Value t158720 = listed({TX(7992), TX(7962), TX(8104)}); element(t158720, Jmod(j_70993, 3.0)); })); Value{t158716}; })}; invoke(t158712, NM(125), SITE(106553), t158713, uint32_t(3)); }); });
} }
Value P14_70992 = ({ const Value t158721[] = {K_70988, get(T4_70990, NM(7), SITE(106554)), get(T4_70990, NM(8), SITE(106555)), get(T4_70990, NM(235), SITE(106556)), get(T4_70990, NM(239), SITE(106557))}; call(G.pen5_2238, undefined, t158721, uint32_t(5)); });
{ double e_70994 = 0.0;
for (; (e_70994 < 5.0); (e_70994 = (e_70994 + 1.0))) {
{
(void)({ const Value t158723 = P14_70992; ({ const Value t158724[] = {Value((4.6 + (Jmod(e_70994, 3.0) * 0.72))), Value((double(i32((e_70994 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t158725[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_70991, undefined, t158725, uint32_t(1)); })}; invoke(t158723, NM(82), SITE(106558), t158724, uint32_t(5)); }); });
(void)({ const Value t158726 = P14_70992; ({ const Value t158727[] = {({ const Value t158728[] = {Value(double(i32(num(({ Value t158729 = get(q2_70989, NM(110), SITE(106559)); add(t158729, Value(e_70994)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_70994, 3.0) * 0.72))), Value(((double(i32((e_70994 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t158728, uint32_t(7)); }), ({ const Value t158730[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_70991, undefined, t158730, uint32_t(1)); }), Value(false)}; invoke(t158726, NM(245), SITE(106560), t158727, uint32_t(3)); }); });
}
} }
(void)({ const Value t158731 = K_70988; ({ const Value t158732[] = {made(SHAPE(434), {TX(1798), add(get(q2_70989, NM(77), SITE(106561)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8105), Value(0.0), Value(1.0), Value(true)}), get(q2_70989, NM(108), SITE(106562)), Value(function(w11515, "", 1, {q2_70989, K_70988}, 2))}; invoke(t158731, NM(1473), SITE(106563), t158732, uint32_t(3)); }); });
return undefined;
}
// longhorns 78526
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value K_71075 = c[0]; Value q2_71076 = c[1]; Value T4_71077 = c[2]; 
double dir_71078 = (less(({ const Value t158956 = T4_71077; ({ const Value t158957[] = {Value(1.0)}; invoke(t158956, NM(126), SITE(106729), t158957, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158959 = listOf(({ const Value t158958[] = {K_71075, T4_71077, Value(0.7), Value(36.0)}; call(G.pace2_2375, undefined, t158958, uint32_t(4)); })); Value u_71079 = element(t158959, 0.0); Value a2_71080 = element(t158959, 1.0); double n3_71081 = (4.0 + double(i32((num(({ const Value t158960 = T4_71077; ({ const Value t158961[] = {Value(2.0)}; invoke(t158960, NM(126), SITE(106730), t158961, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t158962[] = {K_71075, a2_71080, Value(function(w11530, "", 0, {Value(n3_71081), K_71075, q2_71076, Value(dir_71078), u_71079, T4_71077}, 2))}; call(G.faded_2376, undefined, t158962, uint32_t(3)); });
return undefined;
}
// species 78964
Value w11576(const Call& c) { (void)c;     Value r_71294 = c[0]; 
return (less(r_71294, Value(0.2), 0) ? listed({TX(7999), Value(7.0), Value(14.0)}) : (less(r_71294, Value(0.36), 0) ? listed({TX(8118), Value(7.0), Value(13.0)}) : (less(r_71294, Value(0.58), 0) ? listed({TX(8114), Value(7.0), Value(13.0)}) : (less(r_71294, Value(0.72), 0) ? listed({TX(7979), Value(8.0), Value(15.0)}) : (less(r_71294, Value(0.9), 0) ? listed({TX(8119), Value(1.8), Value(3.6)}) : listed({TX(8115), Value(2.0), Value(4.0)}))))));
}
// function 79959
Value w11614(const Call& c) { (void)c;   const Value S37_71343 = c.fn->held_()[0];  Value x_71345 = c[0]; Value e_71346 = c[1]; 
if (less(({ const Value t159374 = S37_71343; ({ const Value t159375[] = {add(Value(80.0), e_71346)}; invoke(t159374, NM(126), SITE(106943), t159375, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t159376 = S37_71343; ({ const Value t159377[] = {x_71345, made(SHAPE(1800), {Value((1.0 + (0.3 * num(e_71346)))), Value((less(({ const Value t159378 = S37_71343; ({ const Value t159379[] = {add(Value(84.0), e_71346)}; invoke(t159378, NM(126), SITE(106944), t159379, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159380 = S37_71343; ({ const Value t159381[] = {add(Value(88.0), e_71346)}; invoke(t159380, NM(126), SITE(106945), t159381, uint32_t(1)); }); }), Value(0.8), 1) ? TX(59) : TX(61)), (less(({ const Value t159382 = S37_71343; ({ const Value t159383[] = {add(Value(92.0), e_71346)}; invoke(t159382, NM(126), SITE(106946), t159383, uint32_t(1)); }); }), Value(0.3), 0) ? TX(321) : ({ 0.0; undefined; }))}), add(Value(9.0), e_71346)}; invoke(t159376, NM(125), SITE(106947), t159377, uint32_t(3)); }); });
}
return undefined;
}
// function 80114
Value w11636(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71406 = c.fn->held_()[0]; const Value P14_71407 = c.fn->held_()[1]; const Value mat5_71408 = c.fn->held_()[2];   
{ double k_71410 = 0.0;
for (; (k_71410 < 3.0); (k_71410 = (k_71410 + 1.0))) {
{ double e_71411 = 0.0;
for (; (e_71411 < 7.0); (e_71411 = (e_71411 + 1.0))) {
{
double x_71412 = ((-1.5) + (e_71411 * 0.5)); double y_71413 = (0.52 + (k_71410 * 0.6)); Value q2_71414 = ({ Value t159640 = G.PLASTIC_2200; element(t159640, Jmod(double(i32(num(({ double t159639 = ({ double t159638 = (e_71411 * 3.0); (t159638 + (k_71410 * 2.0)); }); add(Value(t159639), get(S37_71406, NM(110), SITE(107091))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t159641 = P14_71407; ({ const Value t159642[] = {listed({listed({Value((x_71412 - 0.19)), Value(y_71413)}), listed({Value((x_71412 - 0.2)), Value((y_71413 + 0.16))}), listed({Value((x_71412 - 0.1)), Value((y_71413 + 0.3))}), listed({Value((x_71412 + 0.08)), Value((y_71413 + 0.31))}), listed({Value((x_71412 + 0.19)), Value((y_71413 + 0.18))}), listed({Value((x_71412 + 0.2)), Value((y_71413 + 0.06))})}), ({ const Value t159643[] = {q2_71414}; call(mat5_71408, undefined, t159643, uint32_t(1)); })}; invoke(t159641, NM(245), SITE(107092), t159642, uint32_t(2)); }); });
(void)({ const Value t159644 = P14_71407; ({ const Value t159645[] = {Value((x_71412 + 0.02)), Value((y_71413 + 0.1)), Value(0.17), Value(0.09), ({ const Value t159646 = get(S37_71406, NM(986), SITE(107093)); ({ const Value t159647[] = {G.BLACK10_2199, Value(0.5)}; invoke(t159646, NM(233), SITE(107094), t159647, uint32_t(2)); }); }), Value(false)}; invoke(t159644, NM(82), SITE(107095), t159645, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// sabal 81480
Value w11752(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160479[] = {Value(6.0), ({ const Value t160480[] = {G.sabal_2485}; call(G.mid3_2263, undefined, t160480, uint32_t(1)); })}; call(G.set6_2246, undefined, t160479, uint32_t(2)); });
}
// function 82170
Value w11794(const Call& c) { (void)c;     Value x_72143 = c[0]; 
return listed({listed({x_72143, Value(5.4)}), listed({x_72143, Value(9.0)})});
}
// function 82218
Value w11798(const Call& c) { (void)c;     Value __72175 = c[0]; Value e_72176 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_72176) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_72176) * 4.0))), Value(1.7)})});
}
// tarpon 83002
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value K_72714 = c[0]; Value q2_72715 = c[1]; Value T4_72716 = c[2]; 
double t_72717 = Jmod(num(({ double t163186 = (num(get(K_72714, NM(123), SITE(109174))) * 0.16); add(Value(t163186), ({ const Value t163184 = T4_72716; ({ const Value t163185[] = {Value(1.0)}; invoke(t163184, NM(126), SITE(109175), t163185, uint32_t(1)); }); })); })), 1.0); double u_72718 = (t_72717 / 0.13);
if ((u_72718 > 1.0)) {
return undefined;
}
Value z_72719 = get(q2_72715, NM(108), SITE(109176)); double m3_72720 = ({ Value t163187 = get(K_72714, NM(181), SITE(109177)); (num(t163187) / num(add(z_72719, get(K_72714, NM(285), SITE(109178))))); }); const Value t163188 = K_72714; needObject(t163188); Value c2_72721 = get(t163188, NM(128), SITE(109179)); Value x_72722 = ({ const Value t163189 = K_72714; ({ const Value t163190[] = {add(get(q2_72715, NM(77), SITE(109180)), Value((u_72718 * 2.0))), z_72719}; invoke(t163189, NM(296), SITE(109181), t163190, uint32_t(2)); }); }); Value y_72723 = ({ const Value t163191 = K_72714; ({ const Value t163192[] = {Value(0.0), z_72719}; invoke(t163191, NM(297), SITE(109182), t163192, uint32_t(2)); }); });
(void)({ const Value t163193 = c2_72721; invoke(t163193, NM(31), SITE(109183), nullptr, uint32_t(0)); });
(void)({ const Value t163194 = c2_72721; invoke(t163194, NM(159), SITE(109184), nullptr, uint32_t(0)); });
(void)({ const Value t163195 = c2_72721; ({ const Value t163196[] = {Value((num(x_72722) - 60.0)), Value((num(y_72723) - 90.0)), Value(120.0), Value(90.0)}; invoke(t163195, NM(214), SITE(109185), t163196, uint32_t(4)); }); });
(void)({ const Value t163197 = c2_72721; invoke(t163197, NM(290), SITE(109186), nullptr, uint32_t(0)); });
(void)({ const Value t163198 = c2_72721; ({ const Value t163199[] = {x_72722, Value((num(y_72723) - (((std::sin((M_PI * u_72718)) * 1.7) - 0.3) * m3_72720)))}; invoke(t163198, NM(180), SITE(109187), t163199, uint32_t(2)); }); });
(void)({ const Value t163200 = c2_72721; ({ const Value t163201[] = {Value(((-1.1) * std::cos((M_PI * u_72718))))}; invoke(t163200, NM(553), SITE(109188), t163201, uint32_t(1)); }); });
Value P14_72724 = ({ const Value t163202[] = {K_72714, Value(0.0), Value(0.0), Value(m3_72720), get(T4_72716, NM(239), SITE(109189))}; call(G.pen5_2238, undefined, t163202, uint32_t(5)); });
(void)({ const Value t163203 = P14_72724; ({ const Value t163204[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t163205 = T4_72716; ({ const Value t163206[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t163205, NM(161), SITE(109190), t163206, uint32_t(1)); }); })}; invoke(t163203, NM(481), SITE(109191), t163204, uint32_t(2)); }); });
(void)({ const Value t163207 = c2_72721; invoke(t163207, NM(38), SITE(109192), nullptr, uint32_t(0)); });
(void)({ Value t163211 = get(K_72714, NM(128), SITE(109196)); ({ const Value t163210 = ({ const Value t163208 = K_72714; ({ const Value t163209[] = {G.WHITE15_2465, Value((0.5 * num(get(get(K_72714, NM(171), SITE(109193)), NM(263), SITE(109194)))))}; invoke(t163208, NM(233), SITE(109195), t163209, uint32_t(2)); }); }); set(t163211, NM(25), t163210, SITE(109197)); t163210; }); });
(void)({ const Value t163212 = get(K_72714, NM(128), SITE(109198)); ({ const Value t163213[] = {Value((num(x_72722) - m3_72720)), Value((num(y_72723) - 1.0)), Value((2.0 * m3_72720)), Value(1.4)}; invoke(t163212, NM(44), SITE(109199), t163213, uint32_t(4)); }); });
return undefined;
}
// function 85048
Value w12021(const Call& c) { (void)c;     const Value t166073 = listOf(c[0]); Value x_73688 = element(t166073, 0.0); Value y_73689 = element(t166073, 1.0); 
return listed({x_73688, Value((num(y_73689) - 3.0))});
}
// sugarmill 85146
Value w12029(const Call& c) { Globals& G = *now_; (void)c;     Value K_73756 = c[0]; Value i_73757 = c[1]; Value T4_73758 = c[2]; 
Value P14_73759 = ({ const Value t166270[] = {K_73756, T4_73758}; call(G.P04_2540, undefined, t166270, uint32_t(2)); }); const Value t166271 = T4_73758; needObject(t166271); Value mat5_73760 = get(t166271, NM(240), SITE(110963)); Value r_73761 = get(t166271, NM(126), SITE(110964)); Value m3_73762 = get(t166271, NM(235), SITE(110965)); Value w_73763 = ({ const Value t166272[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_73760, undefined, t166272, uint32_t(1)); }); Value dk_73764 = ({ const Value t166273[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_73760, undefined, t166273, uint32_t(1)); }); Value on13_73765 = ({ const Value t166274[] = {K_73756}; call(G.season2_2544, undefined, t166274, uint32_t(1)); });
(void)({ const Value t166275 = P14_73759; ({ const Value t166276[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_73763}; invoke(t166275, NM(82), SITE(110966), t166276, uint32_t(5)); }); });
(void)({ const Value t166277 = P14_73759; ({ const Value t166278[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_73764}; invoke(t166277, NM(245), SITE(110967), t166278, uint32_t(2)); }); });
(void)({ const Value t166279 = P14_73759; ({ const Value t166280[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_73763}; invoke(t166279, NM(82), SITE(110968), t166280, uint32_t(5)); }); });
(void)({ const Value t166281 = P14_73759; ({ const Value t166282[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_73764}; invoke(t166281, NM(82), SITE(110969), t166282, uint32_t(5)); }); });
(void)({ const Value t166283 = P14_73759; ({ const Value t166284[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t166285[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_73760, undefined, t166285, uint32_t(1)); })}; invoke(t166283, NM(82), SITE(110970), t166284, uint32_t(5)); }); });
(void)({ const Value t166286 = P14_73759; ({ const Value t166287[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_73764}; invoke(t166286, NM(245), SITE(110971), t166287, uint32_t(2)); }); });
{ double e_73766 = 0.0;
for (; (e_73766 < 14.0); (e_73766 = (e_73766 + 1.0))) {
(void)({ const Value t166289 = P14_73759; ({ const Value t166290[] = {Value(((-66.0) + (e_73766 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t166291[] = {K_73756, ({ const Value t166292[] = {Value(e_73766)}; call(r_73761, undefined, t166292, uint32_t(1)); })}; call(G.pane3_2237, undefined, t166291, uint32_t(2)); }), Value(less(m3_73762, Value(1.0), 1))}; invoke(t166289, NM(82), SITE(110972), t166290, uint32_t(6)); }); });
} }
(void)({ const Value t166293[] = {K_73756, P14_73759, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_73757, NM(106), SITE(110973)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2549, undefined, t166293, uint32_t(12)); });
for (Walk t166294(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t166294.next();) { const Value t166295 = listOf(t166294.now()); Value x_73767 = element(t166295, 0.0); Value H6_73768 = element(t166295, 1.0);
{
(void)({ const Value t166296 = P14_73759; ({ const Value t166297[] = {listed({listed({Value((num(x_73767) - 1.8)), Value(16.0)}), listed({Value((num(x_73767) - 1.4)), H6_73768}), listed({add(x_73767, Value(1.4)), H6_73768}), listed({add(x_73767, Value(1.8)), Value(16.0)})}), ({ const Value t166298[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_73760, undefined, t166298, uint32_t(1)); })}; invoke(t166296, NM(245), SITE(110974), t166297, uint32_t(2)); }); });
(void)({ const Value t166299 = P14_73759; ({ const Value t166300[] = {Value((num(x_73767) - 1.6)), Value((num(H6_73768) - 4.0)), Value(3.2), Value(2.0), ({ const Value t166301[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_73760, undefined, t166301, uint32_t(1)); }), Value(false)}; invoke(t166299, NM(82), SITE(110975), t166300, uint32_t(6)); }); });
if (less(on13_73765, Value(0.1), 1)) {
{ double e_73769 = 0.0;
for (; (e_73769 < 6.0); (e_73769 = (e_73769 + 1.0))) {
{
Value u_73770 = ({ Value t166303 = get(K_73756, NM(123), SITE(110976)); double t166304 = e_73769; f58(t166303, 0.05, t166304, Value(6.0), Value((num(x_73767) * 0.01))); });
(void)({ Value t166315 = get(K_73756, NM(128), SITE(110977)); Value t166316 = ({ Value t166307 = ({ const Value t166305 = P14_73759; ({ const Value t166306[] = {x_73767}; invoke(t166305, NM(83), SITE(110978), t166306, uint32_t(1)); }); }); add(t166307, Value((((num(u_73770) * 34.0) + 2.0) * num(m3_73762)))); }); Value t166317 = ({ const Value t166308 = P14_73759; ({ const Value t166309[] = {({ Value t166310 = add(H6_73768, Value(3.0)); add(t166310, Value((num(u_73770) * 20.0))); })}; invoke(t166308, NM(241), SITE(110979), t166309, uint32_t(1)); }); }); double t166318 = ((2.4 + (8.0 * num(u_73770))) * num(m3_73762)); Value t166319 = ({ const Value t166311 = K_73756; ({ const Value t166312[] = {get(get(K_73756, NM(171), SITE(110980)), NM(274), SITE(110981)), G.WHITE16_2532, Value((0.5 * num(get(get(K_73756, NM(171), SITE(110982)), NM(263), SITE(110983)))))}; invoke(t166311, NM(234), SITE(110984), t166312, uint32_t(3)); }); }); double t166320 = ({ double t166314 = ({ double t166313 = (0.46 * num(on13_73765)); (t166313 * (1.0 - num(u_73770))); }); (t166314 * Jmin(1.0, (num(u_73770) * 8.0))); }); f66(t166315, t166316, t166317, t166318, t166319, Value(t166320), Value(e_73769)); });
}
} }
}
}
}
(void)({ const Value t166321 = P14_73759; ({ const Value t166322[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_73764, Value(Jmax(1.4, (1.4 * num(m3_73762))))}; invoke(t166321, NM(246), SITE(110985), t166322, uint32_t(3)); }); });
(void)({ const Value t166323 = P14_73759; ({ const Value t166324[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t166325[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_73760, undefined, t166325, uint32_t(1)); })}; invoke(t166323, NM(82), SITE(110986), t166324, uint32_t(5)); }); });
(void)({ const Value t166326 = P14_73759; ({ const Value t166327[] = {TX(8353), Value(58.0), Value(5.7), Value(1.7), ({ const Value t166328 = K_73756; ({ const Value t166329[] = {G.WHITE16_2532, Value(0.95)}; invoke(t166328, NM(233), SITE(110987), t166329, uint32_t(2)); }); })}; invoke(t166326, NM(37), SITE(110988), t166327, uint32_t(5)); }); });
if (less(on13_73765, Value(0.3), 1)) {
{ double e_73771 = 0.0;
for (; (e_73771 < 3.0); (e_73771 = (e_73771 + 1.0))) {
{
double x_73772 = (84.0 + (e_73771 * 17.0));
(void)({ const Value t166331 = P14_73759; ({ const Value t166332[] = {Value((x_73772 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t166333[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_73760, undefined, t166333, uint32_t(1)); })}; invoke(t166331, NM(82), SITE(110989), t166332, uint32_t(5)); }); });
(void)({ const Value t166334 = P14_73759; ({ const Value t166335[] = {listed({listed({Value((x_73772 - 6.0)), Value(4.2)}), listed({Value((x_73772 - 3.0)), Value(5.2)}), listed({Value((x_73772 + 3.0)), Value(5.4)}), listed({Value((x_73772 + 6.0)), Value(4.2)})}), ({ const Value t166336[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_73760, undefined, t166336, uint32_t(1)); })}; invoke(t166334, NM(245), SITE(110990), t166335, uint32_t(2)); }); });
(void)({ const Value t166337 = P14_73759; ({ const Value t166338[] = {Value((x_73772 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t166339[] = {({ Value t166340 = G.SHADE_2472; element(t166340, e_73771); })}; call(mat5_73760, undefined, t166339, uint32_t(1)); })}; invoke(t166337, NM(82), SITE(110991), t166338, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t166341[] = {K_73756, P14_73759, ({ const Value t166342 = global(NM(154), SITE(110992)); ({ const Value t166343[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w12030, "", 2, {}, 2))}; invoke(t166342, NM(100), SITE(110993), t166343, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t166341, uint32_t(6)); });
if (less(get(get(K_73756, NM(171), SITE(110994)), NM(203), SITE(110995)), Value(0.01), 1)) {
(void)({ const Value t166344[] = {K_73756, ({ const Value t166345 = P14_73759; ({ const Value t166346[] = {Value(8.0)}; invoke(t166345, NM(83), SITE(110996), t166346, uint32_t(1)); }); }), ({ const Value t166347 = P14_73759; ({ const Value t166348[] = {Value(16.0)}; invoke(t166347, NM(241), SITE(110997), t166348, uint32_t(1)); }); }), Value((40.0 * num(m3_73762))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_73756, NM(171), SITE(110998)), NM(203), SITE(110999)))))}; call(G.glow2_2239, undefined, t166344, uint32_t(6)); });
}
return undefined;
}
// function 86819
Value w12184(const Call& c) { Globals& G = *now_; (void)c;     Value e_74462 = c[0]; 
return ({ const Value t168242 = ({ const Value t168241 = ({ const Value t168240[] = {e_74462}; call(G.night6_2616, undefined, t168240, uint32_t(1)); }); !truthy(t168241) ? t168241 : Value(less(get(e_74462, NM(333), SITE(112061)), Value(80.0), 1)); }); !truthy(t168242) ? t168242 : Value(less(get(e_74462, NM(333), SITE(112062)), Value(170.0), 0)); });
}
// lock 87143
Value w12205(const Call& c) { (void)c;     Value id_74506 = c[0]; Value gates_74507 = c[1]; Value side7_74508 = c[2]; Value kind3_74509 = c[3]; Value name_74510 = c[4]; Value t168291 = c[5]; if (t168291.undef()) t168291 = Value(object()); Value o_74511 = t168291; 
return ({ Obj* t168292 = object(9); t168292->put(NM(49), id_74506); t168292->put(NM(95), Value((num(element(gates_74507, 0.0)) - 3.0))); t168292->put(NM(96), add(({ const Value t168293 = gates_74507; ({ const Value t168294[] = {Value((-1.0))}; invoke(t168293, NM(53), SITE(112119), t168294, uint32_t(1)); }); }), Value(3.0))); t168292->put(NM(1582), gates_74507); t168292->put(NM(84), side7_74508); t168292->put(NM(1583), Value((num(lengthOf(gates_74507, SITE(112120))) - 1.0))); t168292->put(NM(56), kind3_74509); t168292->put(NM(64), name_74510); copyInto(t168292, o_74511); Value{t168292}; });
}
// massifAt 87525
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value w_74648 = c[0]; Value X_74649 = c[1]; 
double q2_74650 = 0.0;
for (Walk t168510(listed({X_74649, Value((num(X_74649) - 1500.0)), add(X_74649, Value(1500.0))})); t168510.next();) { Value s2_74651 = t168510.now();
{
Value t_74652 = get(({ const Value t168511[] = {w_74648, s2_74651}; call(G.chapter_2661, undefined, t168511, uint32_t(2)); }), NM(1288), SITE(112295));
if (truthy(t_74652)) {
(void)(q2_74650 = ({ double t168515 = q2_74650; Jmax(t168515, ({ Value t168514 = ({ const Value t168512[] = {X_74649, Value((num(get(t_74652, NM(77), SITE(112296))) - 1500.0)), add(get(t_74652, NM(77), SITE(112297)), Value(60.0))}; call(G.ease_223, undefined, t168512, uint32_t(3)); }); (num(t168514) * num(({ const Value t168513[] = {Value((num(add(get(t_74652, NM(75), SITE(112298)), Value(1500.0))) - num(X_74649))), Value(0.0), Value(1560.0)}; call(G.ease_223, undefined, t168513, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_74650);
}
// function 92501
Value w12581(const Call& c) { (void)c;   const Value h4_76216 = c.fn->held_()[0]; const Value p_76218 = c.fn->held_()[1];  const Value t172303 = listOf(c[0]); Value x_76221 = element(t172303, 0.0); Value y_76222 = element(t172303, 1.0); Value i_76223 = c[1]; 
return listed({x_76221, add(y_76222, Value((num(h4_76216) * (0.86 + (0.14 * std::sin(({ double t172304 = (M_PI * num(i_76223)); (t172304 / (num(lengthOf(p_76218, SITE(114390))) - 1.0)); })))))))});
}
// function 92656
Value w12587(const Call& c) { (void)c;   const Value s2_76250 = c.fn->held_()[0];  Value q2_76253 = c[0]; 
return Value((less(s2_76250, Value((num(get(q2_76253, NM(95), SITE(114421))) - 210.0)), 1) && less(s2_76250, add(get(q2_76253, NM(96), SITE(114422)), Value(300.0)), 0)));
}
// behind5 92880
Value w12602(const Call& c) { (void)c;     Value K_76291 = c[0]; 
(void)f3209(K_76291);
(void)f3263(K_76291);
return undefined;
}
// function 93122
Value w12619(const Call& c) { (void)c;     const Value t172626 = listOf(c[0]); Value x_76371 = element(t172626, 0.0); Value y_76372 = element(t172626, 1.0); 
return listed({listed({listed({Value((num(x_76371) - 4.0)), Value(0.0)}), listed({x_76371, y_76372})}), listed({listed({add(x_76371, Value(4.0)), Value(0.0)}), listed({x_76371, y_76372})})});
}
// maple 93948
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value d_76762 = c[0]; 
return ({ const Value t173530[] = {d_76762, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2954, undefined, t173530, uint32_t(5)); });
}
// matsu 94178
Value w12731(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76994 = c[0]; 
double b_76995 = ((num(({ const Value t173958[] = {s2_76994, Value(1.0)}; call(G.hash_224, undefined, t173958, uint32_t(2)); })) - 0.5) * 0.5); Value m3_76997 = Value(array()); Value bark2_76998 = Value(array());
{ double i_77002 = 0.0;
for (; (i_77002 <= 8.0); (i_77002 = (i_77002 + 1.0))) {
(void)({ const Value t173960 = bark2_76998; ({ const Value t173961[] = {listed({Value(({ double t173962 = f12732(((i_77002 / 8.0) * 0.86), b_76995, s2_76994); (t173962 - (0.03 * (1.0 - (i_77002 / 11.0)))); })), Value(((i_77002 / 8.0) * 0.86))})}; invoke(t173960, NM(2), SITE(115366), t173961, uint32_t(1)); }); });
} }
{ double i_77003 = 8.0;
for (; (i_77003 >= 0.0); (i_77003 = (i_77003 - 1.0))) {
(void)({ const Value t173964 = bark2_76998; ({ const Value t173965[] = {listed({Value(({ double t173966 = f12732(((i_77003 / 8.0) * 0.86), b_76995, s2_76994); (t173966 + (0.03 * (1.0 - (i_77003 / 11.0)))); })), Value(((i_77003 / 8.0) * 0.86))})}; invoke(t173964, NM(2), SITE(115367), t173965, uint32_t(1)); }); });
} }
(void)({ const Value t173967 = m3_76997; ({ const Value t173968[] = {bark2_76998}; invoke(t173967, NM(2), SITE(115368), t173968, uint32_t(1)); }); });
double n3_76999 = 6.0;
{ double i_77004 = 0.0;
for (; (i_77004 < n3_76999); (i_77004 = (i_77004 + 1.0))) {
{
double u_77005 = (0.4 + ((0.56 * i_77004) / (n3_76999 - 1.0))); double d_77006 = (truthy(double(i32(i_77004) & i32(1.0))) ? 1.0 : (-1.0)); double w_77007 = ((0.27 * (1.15 - u_77005)) + 0.1); double x_77008 = ({ double t173970 = f12732((u_77005 * 0.86), b_76995, s2_76994); (t173970 + (((d_77006 * w_77007) * 0.72) * ((i_77004 == (n3_76999 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t173971 = m3_76997; ({ const Value t173972[] = {({ const Value t173973[] = {Value(f12732((u_77005 * 0.8), b_76995, s2_76994)), Value((u_77005 * 0.8)), Value(x_77008), Value((u_77005 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2249, undefined, t173973, uint32_t(6)); }), ({ const Value t173974[] = {Value(({ double t173975 = (num(s2_76994) * 11.0); (t173975 + i_77004); })), Value(x_77008), Value((u_77005 * 0.97)), Value(w_77007), Value((0.05 + (0.016 * num(({ const Value t173976[] = {s2_76994, Value(i_77004)}; call(G.hash_224, undefined, t173976, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2252, undefined, t173974, uint32_t(7)); }), ({ const Value t173977[] = {Value(({ double t173978 = (num(s2_76994) * 5.0); (t173978 + i_77004); })), Value((x_77008 + ((d_77006 * w_77007) * 0.2))), Value(((u_77005 * 0.97) + 0.035)), Value((w_77007 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2252, undefined, t173977, uint32_t(7)); })}; invoke(t173971, NM(2), SITE(115369), t173972, uint32_t(3)); }); });
}
} }
Value g_77000 = ({ const Value t173979[] = {m3_76997}; call(G.many3_2248, undefined, t173979, uint32_t(1)); });
(void)({ const Value t173980 = bark2_76998; set(g_77000, NM(209), t173980, SITE(115370)); t173980; });
(void)({ const double t173981 = 20.0; set(g_77000, NM(1417), Value(t173981), SITE(115371)); t173981; });
(void)({ const Value t173982 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f12732(0.3, b_76995, s2_76994) - 0.02)), Value(0.3)}), listed({Value((f12732(0.4, b_76995, s2_76994) - 0.34)), Value(0.42)}), listed({Value((f12732(0.6, b_76995, s2_76994) - 0.1)), Value(0.56)}), listed({Value((f12732(0.6, b_76995, s2_76994) - 0.26)), Value(0.68)}), listed({Value((f12732(0.8, b_76995, s2_76994) - 0.2)), Value(0.88)}), listed({Value(f12732(0.86, b_76995, s2_76994)), Value(1.0)}), listed({Value((f12732(0.8, b_76995, s2_76994) + 0.22)), Value(0.86)}), listed({Value((f12732(0.7, b_76995, s2_76994) + 0.06)), Value(0.72)}), listed({Value((f12732(0.6, b_76995, s2_76994) + 0.32)), Value(0.6)}), listed({Value((f12732(0.4, b_76995, s2_76994) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_77000, NM(337), t173982, SITE(115372)); t173982; });
return g_77000;
}
// twigs 94220
Value w12735(const Call& c) { (void)c;     Value wide4_77031 = c[0]; Value low9_77032 = c[1]; Value rise_77033 = c[2]; 
return Value(function(w12736, "", 1, {rise_77033, wide4_77031, low9_77032}, 2));
}
// function 94916
Value w12783(const Call& c) { (void)c;     Value z_77306 = c[0]; 
return Value(double(i32(num(z_77306)) | i32(0.0)));
}
// looksAt 96243
Value w12826(const Call& c) { (void)c;     Value K_77487 = c[0]; Value l_77488 = c[1]; 
return ({ const Value t174708 = listed({Value((num(get(K_77487, NM(117), SITE(115688))) - 40.0)), get(K_77487, NM(77), SITE(115689)), add(get(K_77487, NM(118), SITE(115690)), Value(40.0))}); ({ const Value t174709[] = {Value(function(w12827, "", 1, {l_77488, K_77487}, 2))}; invoke(t174708, NM(55), SITE(115691), t174709, uint32_t(1)); }); });
}
// tunercars 99166
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value K_79125 = c[0]; Value q2_79126 = c[1]; Value T4_79127 = c[2]; 
Value l_79128 = listed({TX(2255), TX(1959), TX(2253)});
{ double e_79129 = 0.0;
for (; (e_79129 < 2.0); (e_79129 = (e_79129 + 1.0))) {
(void)({ const Value t179383[] = {K_79125, Value(({ double t179384 = (num(get(q2_79126, NM(77), SITE(118223))) - 2.6); (t179384 + (e_79129 * 5.4)); })), get(q2_79126, NM(108), SITE(118224)), element(l_79128, ({ const Value t179385[] = {({ Value t179386 = get(q2_79126, NM(110), SITE(118225)); add(t179386, Value(e_79129)); }), Value(2.0)}; call(G.mod2_3016, undefined, t179385, uint32_t(2)); })), Value((truthy(e_79129) ? (-1.0) : 1.0)), ({ Value t179387 = get(q2_79126, NM(110), SITE(118226)); add(t179387, Value((e_79129 * 3.0))); })}; call(G.park3_3072, undefined, t179383, uint32_t(6)); });
} }
(void)({ const Value t179388[] = {K_79125, get(q2_79126, NM(77), SITE(118227)), Value((num(get(q2_79126, NM(108), SITE(118228))) - 0.5)), Value(3.0), get(q2_79126, NM(110), SITE(118229)), Value(5.0), Value(object())}; call(G.crowd_3071, undefined, t179388, uint32_t(7)); });
if (less(({ const Value t179389[] = {K_79125}; call(G.eve3_2962, undefined, t179389, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_79130 = ({ const Value t179390[] = {K_79125, T4_79127}; call(G.at7_3108, undefined, t179390, uint32_t(2)); });
(void)({ const Value t179391 = get(K_79125, NM(128), SITE(118230)); invoke(t179391, NM(31), SITE(118231), nullptr, uint32_t(0)); });
(void)({ const Value t179392 = get(K_79125, NM(128), SITE(118232)); ({ const Value t179393[] = {({ const Value t179394 = P14_79130; ({ const Value t179395[] = {Value(0.0)}; invoke(t179394, NM(83), SITE(118233), t179395, uint32_t(1)); }); }), ({ const Value t179396 = P14_79130; ({ const Value t179397[] = {Value(0.0)}; invoke(t179396, NM(241), SITE(118234), t179397, uint32_t(1)); }); })}; invoke(t179392, NM(180), SITE(118235), t179393, uint32_t(2)); }); });
(void)({ const Value t179398 = get(K_79125, NM(128), SITE(118236)); ({ const Value t179399[] = {Value(1.0), Value(0.18)}; invoke(t179398, NM(155), SITE(118237), t179399, uint32_t(2)); }); });
(void)({ const Value t179400[] = {K_79125, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_79130, NM(235), SITE(118238))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t179401[] = {K_79125}; call(G.eve3_2962, undefined, t179401, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t179400, uint32_t(6)); });
(void)({ const Value t179402 = get(K_79125, NM(128), SITE(118239)); invoke(t179402, NM(38), SITE(118240), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mat5 99364
Value f13078(Value q2_79210, Value K_79198, Value T4_79201) { 
return ({ const Value t179640 = K_79198; ({ const Value t179641[] = {({ const Value t179642 = T4_79201; ({ const Value t179643[] = {q2_79210}; invoke(t179642, NM(630), SITE(118366), t179643, uint32_t(1)); }); })}; invoke(t179640, NM(233), SITE(118367), t179641, uint32_t(1)); }); });
}
// snow 99705
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value d_79369 = c[0]; 
Value l_79370 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_79371 = 1.0;
for (; ({ double t179798 = i_79371; less(Value(t179798), lengthOf(l_79370, SITE(118415)), 0); }); (i_79371 = (i_79371 + 1.0))) {
if (less(d_79369, element(element(l_79370, i_79371), 0.0), 2)) {
return ({ const Value t179799[] = {element(element(l_79370, (i_79371 - 1.0)), 1.0), element(element(l_79370, i_79371), 1.0), Value(({ double t179801 = (num(d_79369) - num(element(element(l_79370, (i_79371 - 1.0)), 0.0))); (t179801 / ({ Value t179800 = element(element(l_79370, i_79371), 0.0); (num(t179800) - num(element(element(l_79370, (i_79371 - 1.0)), 0.0))); })); }))}; call(G.mix3_221, undefined, t179799, uint32_t(3)); });
}
} }
return Value(320.0);
}
// true 100362
Value w13141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79399 = c[0]; 
if (({ Value t179840 = get(get(self, NM(4), SITE(118438)), NM(437), SITE(118439)); !equal(t179840, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(118440)), NM(437), SITE(118441));
}
Value c2_79400 = ({ const Value t179841 = get(self, NM(4), SITE(118442)); ({ const Value t179842[] = {s2_79399}; invoke(t179841, NM(87), SITE(118443), t179842, uint32_t(1)); }); });
return element(({ const Value t179843 = c2_79400; ({ const Value t179844[] = {Value((num(s2_79399) - num(get(c2_79400, NM(98), SITE(118444)))))}; invoke(t179843, NM(438), SITE(118445), t179844, uint32_t(1)); }); }), 1.0);
}
// rise 101504
double f13237(double e_79850) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_79850 / 74.0), 2.0))));
}
// mast 103018
Value w13317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80334 = c[0]; Value d_80335 = c[1]; Value t181325 = c[2]; if (t181325.undef()) t181325 = Value(10.4); Value h4_80336 = t181325; Value o_80337 = c[3]; 
(void)({ const Value t181326 = self; ({ const Value t181327[] = {X_80334, d_80335}; invoke(t181326, NM(53), SITE(119487), t181327, uint32_t(2)); }); });
(void)({ const Value t181328 = self; ({ const Value t181329[] = {Value((num(X_80334) - 0.11)), add(X_80334, Value(0.11)), Value((num(d_80335) - 0.11)), add(d_80335, Value(0.11)), Value(0.0), h4_80336, get(G.C2_3305, NM(1696), SITE(119488))}; invoke(t181328, NM(82), SITE(119489), t181329, uint32_t(7)); }); });
(void)({ const Value t181330 = self; ({ const Value t181331[] = {Value((num(X_80334) - 0.9)), add(X_80334, Value(0.9)), Value((num(d_80335) - 0.55)), Value((num(d_80335) - 0.2)), Value((num(h4_80336) - 0.2)), add(h4_80336, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181330, NM(82), SITE(119490), t181331, uint32_t(7)); }); });
(void)({ const Value t181332 = self; ({ const Value t181333[] = {X_80334, Value((num(d_80335) - 0.6)), h4_80336, o_80337}; invoke(t181332, NM(257), SITE(119491), t181333, uint32_t(4)); }); });
return undefined;
}
// tea 103360
Value w13349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80605 = c[0]; Value d_80606 = c[1]; Value c2_80607 = c[2]; 
(void)({ const Value t181863 = self; ({ const Value t181864[] = {X_80605, d_80606, Value(2.6), c2_80607, made(SHAPE(1941), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t181863, NM(1688), SITE(119717), t181864, uint32_t(5)); }); });
(void)({ const Value t181865 = self; ({ const Value t181866[] = {add(X_80605, Value(0.6)), Value(1.18), Value(0.2), add(d_80606, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181865, NM(231), SITE(119718), t181866, uint32_t(5)); }); });
(void)({ const Value t181867 = self; ({ const Value t181868[] = {add(X_80605, Value(0.78)), Value(1.2), add(d_80606, Value(0.16)), add(X_80605, Value(0.98)), Value(1.32), add(d_80606, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181867, NM(573), SITE(119719), t181868, uint32_t(8)); }); });
{ double i_80608 = 0.0;
for (; (i_80608 < 4.0); (i_80608 = (i_80608 + 1.0))) {
(void)({ const Value t181870 = self; ({ const Value t181871[] = {({ Value t181872 = add(X_80605, Value(1.4)); add(t181872, Value((i_80608 * 0.16))); }), ({ Value t181873 = add(X_80605, Value(1.5)); add(t181873, Value((i_80608 * 0.16))); }), Value(0.97), Value(1.1), add(d_80606, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t181870, NM(341), SITE(119720), t181871, uint32_t(6)); }); });
} }
(void)({ const Value t181874 = get(self, NM(1760), SITE(119721)); ({ const Value t181875[] = {made(SHAPE(1940), {add(X_80605, Value(0.62)), add(d_80606, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t181874, NM(2), SITE(119722), t181875, uint32_t(1)); }); });
return undefined;
}
// rope 103630
Value w13385(const Call& c) { (void)c;   const Value K_80748 = c.fn->held_()[0]; const Value lime_80752 = c.fn->held_()[1]; const Value a2_80749 = c.fn->held_()[2]; const Value b_80750 = c.fn->held_()[3]; const Value g_80751 = c.fn->held_()[4]; const Value S37_80754 = c.fn->held_()[5]; const Value bam_80753 = c.fn->held_()[6];  Value A3_80839 = c[0]; Value B12_80840 = c[1]; 
return f13370(A3_80839, B12_80840, 4.2, Value(function(w13386, "", 3, {K_80748, lime_80752, bam_80753}, 2)), a2_80749, b_80750, g_80751, S37_80754);
}
// cart 103655
Value w13391(const Call& c) { (void)c;   Box* MAKE_80759 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_80748 = c.fn->held_()[1]; const Value a2_80749 = c.fn->held_()[2]; const Value b_80750 = c.fn->held_()[3]; const Value g_80751 = c.fn->held_()[4]; const Value S37_80754 = c.fn->held_()[5];  Value A3_80868 = c[0]; Value B12_80869 = c[1]; 
(void)({ const Value t182333 = MAKE_80759->v; ({ const Value t182334[] = {A3_80868, B12_80869}; invoke(t182333, NM(1653), SITE(119905), t182334, uint32_t(2)); }); });
(void)f13370(A3_80868, B12_80869, 13.0, Value(function(w13392, "", 3, {B12_80869, K_80748}, 2)), a2_80749, b_80750, g_80751, S37_80754);
return undefined;
}
// function 104248
Value w13430(const Call& c) { (void)c;   const Value K_81039 = c.fn->held_()[0]; const Value SHEET3_81047 = c.fn->held_()[1];  Value a2_81097 = c[0]; 
return ({ const Value t183347 = K_81039; ({ const Value t183348[] = {a2_81097, Value(3.2), ({ const Value t183349 = K_81039; ({ const Value t183350[] = {SHEET3_81047}; invoke(t183349, NM(917), SITE(120429), t183350, uint32_t(1)); }); })}; invoke(t183347, NM(1552), SITE(120430), t183348, uint32_t(3)); }); });
}
// r 105122
Value w13458(const Call& c) { Globals& G = *now_; (void)c;   const Value w_81229 = c.fn->held_()[0]; const Value v_81236 = c.fn->held_()[1];  Value n4_81240 = c[0]; 
return ({ const Value t183764[] = {get(w_81229, NM(106), SITE(120690)), add(Value(964.0), n4_81240), get(v_81236, NM(110), SITE(120691))}; call(G.hash_224, undefined, t183764, uint32_t(3)); });
}
// add10 105672
Value f13506(Value d_81452, double i_81453, Value q2_81454, Value h4_81455, Value col_81456, double sway2_81457, Value w_81408, Value s2_81429, Value side7_81427, Value all6_81418, Value bay4_81443, Value cut3_81442, Value sc_81402, Value out10_81403, Box* p_81441) { Globals& G = *now_; if (missing(sway2_81457)) sway2_81457 = 1.0; 
if (!truthy(q2_81454)) {
return undefined;
}
Value e_81458 = f13505(d_81452, (num(({ const Value t184197[] = {get(w_81408, NM(106), SITE(121002)), Value((6100.0 + i_81453)), s2_81429, side7_81427}; call(G.hash_224, undefined, t184197, uint32_t(4)); })) - 0.5), bay4_81443, cut3_81442, side7_81427, sc_81402, s2_81429, out10_81403, p_81441);
if (truthy(e_81458)) {
(void)({ const Value t184198 = all6_81418; ({ const Value t184199[] = {listed({s2_81429, d_81452, e_81458, q2_81454, h4_81455, col_81456, Value(sway2_81457), Value(less(({ const Value t184200[] = {get(w_81408, NM(106), SITE(121003)), Value((6120.0 + i_81453)), s2_81429}; call(G.hash_224, undefined, t184200, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t184198, NM(2), SITE(121004), t184199, uint32_t(1)); }); });
}
return undefined;
}
// RING 105965
Value w13559(const Call& c) { (void)c;     Value P14_81712 = c[0]; Value top2_81713 = c[1]; Value put6_81714 = c[2]; 
{ double j_81715 = 1.0;
for (; ({ double t184523 = (j_81715 + 2.0); less(Value(t184523), lengthOf(P14_81712, SITE(121288)), 0); }); (j_81715 = (j_81715 + 1.0))) {
(void)({ const Value t184524[] = {element(P14_81712, j_81715), element(P14_81712, (j_81715 + 1.0)), listed({element(element(P14_81712, (j_81715 + 1.0)), 0.0), top2_81713}), listed({element(element(P14_81712, j_81715), 0.0), top2_81713})}; call(put6_81714, undefined, t184524, uint32_t(4)); });
} }
return undefined;
}
// function 106074
Value w13589(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_81824 = c.fn->held_()[0]; const Value F6_81829 = c.fn->held_()[1]; const Value s2_81853 = c.fn->held_()[2]; const Value side7_81850 = c.fn->held_()[3];  Value v_81854 = c[0]; 
return ({ const Value t184915 = self; ({ const Value t184916[] = {h4_81824, ({ const Value t184917[] = {s2_81853}; call(F6_81829, undefined, t184917, uint32_t(1)); }), Value((num(side7_81850) * num(({ const Value t184918 = v_81854; truthy(t184918) ? t184918 : Value(0.01); }))))}; invoke(t184915, NM(249), SITE(121439), t184916, uint32_t(3)); }); });
}
// u 106200
double f13618(Value v_82036, double x_82034, Value e_82033) { 
return (x_82034 + (({ Value t185051 = add(v_82036, Value(6.0)); (num(t185051) * num(get(e_82033, NM(767), SITE(121506)))); }) / 12.0));
}
// function 106456
Value w13697(const Call& c) { (void)c;   const Value o_82415 = c.fn->held_()[0]; const Value e_82423 = c.fn->held_()[1];  Value f3_82425 = c[0]; 
return add(({ const Value t185562[] = {f3_82425}; call(o_82415, undefined, t185562, uint32_t(1)); }), e_82423);
}
// function 106931
Value w13783(const Call& c) { (void)c;      
return Value((-8.2));
}
// lit32 107194
Value w13799(const Call& c) { (void)c;     Value L3_82950 = c[0]; Value r_82951 = c[1]; 
double n3_82952 = 0.0;
for (Walk t186282(L3_82950); t186282.next();) { Value q2_82953 = t186282.now();
if (((((((((!equal(q2_82953, r_82951) && ({ Value t186283 = get(q2_82953, NM(222), SITE(122480)); less(t186283, get(r_82951, NM(222), SITE(122481)), 1); })) && ({ Value t186284 = get(q2_82953, NM(223), SITE(122482)); less(t186284, get(r_82951, NM(223), SITE(122483)), 0); })) && ({ Value t186285 = get(q2_82953, NM(224), SITE(122484)); less(t186285, add(get(r_82951, NM(224), SITE(122485)), Value(0.3)), 1); })) && ({ Value t186286 = get(q2_82953, NM(225), SITE(122486)); less(t186286, get(r_82951, NM(225), SITE(122487)), 0); })) && less(get(q2_82953, NM(4), SITE(122488)), Value(0.5), 1)) && less(get(q2_82953, NM(4), SITE(122489)), Value(3.0), 0)) && less(get(q2_82953, NM(182), SITE(122490)), Value(0.7), 1)) && less(get(q2_82953, NM(182), SITE(122491)), Value(3.0), 0))) {
(n3_82952 = (n3_82952 + 1.0));
}
}
return Value(n3_82952);
}
// function 107515
Value w13818(const Call& c) { (void)c;     Value a2_83031 = c[0]; Value b_83032 = c[1]; 
return Value((num(a2_83031) - num(b_83032)));
}
// ROW5 109323
Value w13902(const Call& c) { (void)c;     Value i_83279 = c[0]; 
return Value((2.63 - (num(i_83279) * 0.275)));
}
// function 110703
Value w13991(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83665 = c.fn->held_()[0];  Value i_83666 = c[0]; 
return Value(({ double t188166 = std::fabs((num(s2_83665) - num(get(i_83666, NM(77), SITE(124014))))); less(Value(t188166), add(get(G.STOP_672, NM(100), SITE(124015)), Value(40.0)), 0); }));
}
// signal 111176
Value w14084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84084 = c[0]; Value i_84085 = c[1]; Value at14_84086 = c[2]; Value out10_84087 = c[3]; 
Value p_84088 = ({ const Value t188770 = self; ({ const Value t188771[] = {Value((num(get(i_84085, NM(77), SITE(124555))) - 1.0)), out10_84087}; invoke(t188770, NM(173), SITE(124556), t188771, uint32_t(2)); }); });
for (Walk t188772(listed({listed({add(({ Value t188774 = get(p_84088, NM(1663), SITE(124557)); add(t188774, Value(G.KERB_979)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t188775 = (-num(get(p_84088, NM(1662), SITE(124558)))); (t188775 - G.KERB_979); }) - 0.07)), Value((-1.0))})})); t188772.next();) { const Value t188773 = listOf(t188772.now()); Value o_84089 = element(t188773, 0.0); Value dir_84090 = element(t188773, 1.0);
{
(void)({ const Value t188776 = self; ({ const Value t188777[] = {L3_84084, p_84088, at14_84086, o_84089, Value(0.14), Value(5.4), Value(0.14), G.DARK9_3576}; invoke(t188776, NM(880), SITE(124559), t188777, uint32_t(8)); }); });
(void)({ const Value t188778 = self; ({ const Value t188779[] = {L3_84084, p_84088, at14_84086, Value((num(o_84089) - (Jsign(num(o_84089)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK9_3576, Value(5.3)}; invoke(t188778, NM(880), SITE(124560), t188779, uint32_t(9)); }); });
(void)({ const Value t188780 = self; ({ const Value t188781[] = {L3_84084, p_84088, at14_84086, Value((num(o_84089) - (Jsign(num(o_84089)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t188780, NM(880), SITE(124561), t188781, uint32_t(9)); }); });
if (less(dir_84090, Value(0.0), 1)) {
(void)({ const Value t188784 = ({ const Value t188783 = out10_84087; Value t188782 = get(t188783, NM(3184), SITE(124562)); if (!truthy(t188782)) { t188782 = Value(array()); set(t188783, NM(3184), t188782, SITE(124563)); } t188782; }); ({ const Value t188785[] = {made(SHAPE(2009), {i_84085, listed({({ const Value t188786[] = {p_84088, Value((num(o_84089) - 2.9)), add(get(p_84088, NM(200), SITE(124564)), Value(5.6))}; call(at14_84086, undefined, t188786, uint32_t(3)); }), ({ const Value t188787[] = {p_84088, Value((num(o_84089) - 2.9)), add(get(p_84088, NM(200), SITE(124565)), Value(5.27))}; call(at14_84086, undefined, t188787, uint32_t(3)); }), ({ const Value t188788[] = {p_84088, Value((num(o_84089) - 2.9)), add(get(p_84088, NM(200), SITE(124566)), Value(4.94))}; call(at14_84086, undefined, t188788, uint32_t(3)); })})})}; invoke(t188784, NM(2), SITE(124567), t188785, uint32_t(1)); }); });
}
}
}
return undefined;
}
// e 111281
Value f14110(Value p_84208, Value side7_84120) { 
return (less(side7_84120, Value(0.0), 0) ? get(p_84208, NM(1662), SITE(124738)) : get(p_84208, NM(1675), SITE(124739)));
}
// want 112013
Value w14213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84995 = c[0]; Value most_84996 = c[1]; Value t190491 = c[2]; if (t190491.undef()) t190491 = Value(0.0); Value lead_84997 = t190491; 
Box* n3_84998 = box(Value(0.0));
Value ring6_84999 = Value(function(w14214, "ring6", 5, {Value(reinterpret_cast<uint64_t>(n3_84998), 0), most_84996, self}, 2));
Value S37_85000 = add(s2_84995, Value(Jmax(0.0, num(lead_84997)))); double B12_85001 = ((num(s2_84995) - 30.0) + Jmin(0.0, num(lead_84997)));
(void)({ const Value t190492[] = {get(self, NM(197), SITE(126421)), Value(std::floor((B12_85001 / G.PIECE_3560))), Value(std::floor(({ Value t190493 = add(S37_85000, Value(700.0)); (num(t190493) / G.PIECE_3560); }))), Value(function(w14215, "", 1, {self}, 2)), Value(1.0)}; call(ring6_84999, undefined, t190492, uint32_t(5)); });
(void)({ const Value t190494[] = {get(self, NM(618), SITE(126422)), Value(std::floor((B12_85001 / G.WOOD6_3564))), Value(std::floor(({ Value t190495 = add(S37_85000, Value(900.0)); (num(t190495) / G.WOOD6_3564); }))), Value(function(w14216, "", 1, {self}, 2)), Value(1.0)}; call(ring6_84999, undefined, t190494, uint32_t(5)); });
double a2_85002 = std::floor((B12_85001 / G.PIECE_3560)); double e_85003 = ({ double t190497 = std::ceil(({ Value t190496 = add(S37_85000, Value(G.SEE2_3561)); (num(t190496) / G.DEEP3_3562); })); (t190497 * G.DEEP3_3562); });
(void)({ const Value t190498[] = {get(self, NM(197), SITE(126423)), Value(a2_85002), Value(((e_85003 / G.PIECE_3560) - 1.0)), Value(function(w14217, "", 1, {self}, 2))}; call(ring6_84999, undefined, t190498, uint32_t(4)); });
(void)({ const Value t190499[] = {get(self, NM(299), SITE(126424)), Value(std::floor(({ Value t190500 = add(s2_84995, Value(G.SEE2_3561)); (num(t190500) / G.DEEP3_3562); }))), Value(std::floor(({ Value t190501 = add(S37_85000, Value(G.FAR9_3563)); (num(t190501) / G.DEEP3_3562); }))), Value(function(w14218, "", 1, {self}, 2))}; call(ring6_84999, undefined, t190499, uint32_t(4)); });
(void)({ const Value t190502[] = {get(self, NM(618), SITE(126425)), Value(std::floor((B12_85001 / G.WOOD6_3564))), Value(std::floor(({ Value t190503 = add(S37_85000, Value(G.TREES3_3565)); (num(t190503) / G.WOOD6_3564); }))), Value(function(w14219, "", 1, {self}, 2))}; call(ring6_84999, undefined, t190502, uint32_t(4)); });
return n3_84998->v;
}
// css5 112937
Value w14293(const Call& c) { (void)c;     Value c2_85363 = c[0]; 
return glue({TX(2404), ({ const Value t191537 = ({ const Value t191535 = c2_85363; ({ const Value t191536[] = {Value(function(w14294, "", 1, {}, 2))}; invoke(t191535, NM(16), SITE(127425), t191536, uint32_t(1)); }); }); ({ const Value t191538[] = {TX(1)}; invoke(t191537, NM(17), SITE(127426), t191538, uint32_t(1)); }); }), TX(21)});
}
// tyre 117535
Value w14589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86111 = c[0]; Value r_86112 = c[1]; Value w_86113 = c[2]; Value t195307 = c[3]; if (t195307.undef()) t195307 = Value(0.0); Value y_86114 = t195307; 
Value d_86115 = ({ const Value t195308[] = {Value(((-num(w_86113)) / 2.0)), y_86114, Value((num(w_86113) / 2.0)), add(y_86114, Value((2.0 * num(r_86112)))), Value((num(w_86113) * 0.45))}; call(G.bx_3625, undefined, t195308, uint32_t(5)); });
(void)({ const Value t195309 = P14_86111; ({ const Value t195310[] = {d_86115, TX(2544)}; invoke(t195309, NM(181), SITE(128537), t195310, uint32_t(2)); }); });
(void)({ const Value t195311 = P14_86111; ({ const Value t195312[] = {d_86115, Value(((-num(w_86113)) / 2.0)), Value((num(w_86113) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t195311, NM(1798), SITE(128538), t195312, uint32_t(4)); }); });
if (less(w_86113, Value(8.0), 1)) {
{ double i_86116 = 1.0;
for (; (i_86116 < 9.0); (i_86116 = (i_86116 + 1.0))) {
(void)({ const Value t195314 = P14_86111; ({ const Value t195315[] = {glue({TX(1643), Value((num(w_86113) * 0.12)), TX(1), add(y_86114, Value((({ double t195316 = (num(r_86112) * 2.0); (t195316 * i_86116); }) / 9.0))), TX(2495), Value((num(w_86113) * 0.42)), TX(1), add(add(y_86114, Value((({ double t195317 = (num(r_86112) * 2.0); (t195317 * i_86116); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1424), Value(0.7)}; invoke(t195314, NM(1799), SITE(128539), t195315, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 118532
Value w14659(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86319 = c.fn->held_()[0];   
return ({ const Value t196595[] = {P14_86319, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3738, undefined, t196595, uint32_t(3)); });
}
// draw 120498
Value w14755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86782 = c[0]; 
Value R3_86783 = ({ const Value t200274[] = {TX(9839)}; call(G.m_3755, undefined, t200274, uint32_t(1)); });
(void)({ const Value t200275 = P14_86782; ({ const Value t200276[] = {R3_86783, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t200275, NM(183), SITE(130222), t200276, uint32_t(4)); }); });
(void)({ const Value t200277 = P14_86782; ({ const Value t200278[] = {({ const Value t200279[] = {TX(9840)}; call(G.s_3754, undefined, t200279, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t200277, NM(1799), SITE(130223), t200278, uint32_t(4)); }); });
(void)({ const Value t200280 = P14_86782; ({ const Value t200281[] = {({ const Value t200282[] = {TX(9841)}; call(G.s_3754, undefined, t200282, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t200280, NM(1799), SITE(130224), t200281, uint32_t(4)); }); });
(void)({ const Value t200283 = P14_86782; ({ const Value t200284[] = {TX(9842), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t200283, NM(1799), SITE(130225), t200284, uint32_t(4)); }); });
Value F6_86784 = ({ const Value t200285[] = {TX(9843)}; call(G.m_3755, undefined, t200285, uint32_t(1)); });
(void)({ const Value t200286 = P14_86782; ({ const Value t200287[] = {F6_86784, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200286, NM(181), SITE(130226), t200287, uint32_t(2)); }); });
(void)({ const Value t200288 = P14_86782; ({ const Value t200289[] = {F6_86784, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t200288, NM(236), SITE(130227), t200289, uint32_t(4)); }); });
(void)({ const Value t200290 = P14_86782; ({ const Value t200291[] = {F6_86784, Value(0.35), TX(1424), Value(0.8)}; invoke(t200290, NM(183), SITE(130228), t200291, uint32_t(4)); }); });
for (Walk t200292(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t200292.next();) { const Value t200293 = listOf(t200292.now()); Value x_86787 = element(t200293, 0.0); Value w_86788 = element(t200293, 1.0);
{
(void)({ const Value t200294 = P14_86782; ({ const Value t200295[] = {({ const Value t200296[] = {x_86787, Value(11.7), w_86788, Value(1.8), Value(0.3)}; call(G.box5_3758, undefined, t200296, uint32_t(5)); }), TX(1424)}; invoke(t200294, NM(181), SITE(130229), t200295, uint32_t(2)); }); });
(void)({ const Value t200297 = P14_86782; ({ const Value t200298[] = {({ const Value t200299[] = {x_86787, Value(11.7), w_86788, Value(1.8), Value(0.3)}; call(G.box5_3758, undefined, t200299, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t200297, NM(183), SITE(130230), t200298, uint32_t(4)); }); });
}
}
(void)({ const Value t200300 = P14_86782; ({ const Value t200301[] = {({ const Value t200302[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3758, undefined, t200302, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t200300, NM(181), SITE(130231), t200301, uint32_t(2)); }); });
(void)({ const Value t200303 = P14_86782; ({ const Value t200304[] = {({ const Value t200305[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3758, undefined, t200305, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t200303, NM(183), SITE(130232), t200304, uint32_t(4)); }); });
(void)({ const Value t200306 = P14_86782; ({ const Value t200307[] = {({ const Value t200308[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3758, undefined, t200308, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t200306, NM(181), SITE(130233), t200307, uint32_t(2)); }); });
(void)({ const Value t200309 = P14_86782; ({ const Value t200310[] = {({ const Value t200311[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3758, undefined, t200311, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t200309, NM(183), SITE(130234), t200310, uint32_t(4)); }); });

(void)f14757((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_86782);
(void)f14757(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_86782);
(void)f14757((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_86782);
(void)f14757(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_86782);
(void)f14757((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_86782);
(void)f14757(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_86782);
(void)f14756((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86782);
(void)f14756((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_86782);
(void)f14756((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_86782);
(void)f14756(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_86782);
(void)f14756(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86782);
(void)f14756((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86782);
(void)f14756((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_86782);
(void)f14756(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_86782);
(void)f14756(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_86782);
(void)f14757((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_86782);
(void)f14757(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_86782);
(void)f14756(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_86782);
return undefined;
}
// rear 122185
Value w14838(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87280 = c[0]; 
(void)({ const Value t203687 = P14_87280; ({ const Value t203688[] = {({ const Value t203689[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_3784, undefined, t203689, uint32_t(4)); }), TX(1424)}; invoke(t203687, NM(181), SITE(131370), t203688, uint32_t(2)); }); });
(void)({ const Value t203690 = P14_87280; ({ const Value t203691[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t203690, NM(539), SITE(131371), t203691, uint32_t(3)); }); });
(void)({ const Value t203692 = P14_87280; ({ const Value t203693[] = {({ const Value t203694[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_3784, undefined, t203694, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t203692, NM(1800), SITE(131372), t203693, uint32_t(4)); }); });
(void)({ const Value t203695 = P14_87280; ({ const Value t203696[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t203695, NM(740), SITE(131373), t203696, uint32_t(4)); }); });
(void)({ const Value t203697[] = {P14_87280, ({ const Value t203698[] = {G.E59r_3818}; call(G.half2_3779, undefined, t203698, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3786, undefined, t203697, uint32_t(6)); });
(void)({ const Value t203699 = P14_87280; ({ const Value t203700[] = {({ const Value t203701[] = {TX(10467)}; call(G.run4_3782, undefined, t203701, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.45)}; invoke(t203699, NM(1799), SITE(131374), t203700, uint32_t(4)); }); });
(void)({ const Value t203702[] = {P14_87280, ({ const Value t203703[] = {TX(10468)}; call(G.half2_3779, undefined, t203703, uint32_t(1)); }), ({ const Value t203704[] = {TX(10469)}; call(G.half2_3779, undefined, t203704, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3788, undefined, t203702, uint32_t(5)); });
(void)({ const Value t203705 = P14_87280; ({ const Value t203706[] = {({ const Value t203707[] = {TX(10470)}; call(G.shut_3781, undefined, t203707, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203705, NM(96), SITE(131375), t203706, uint32_t(3)); }); });
for (Walk t203708(listed({Value(14.0), Value(28.0), Value(42.0)})); t203708.next();) { Value x_87282 = t203708.now();
(void)({ const Value t203709 = P14_87280; ({ const Value t203710[] = {glue({TX(1643), x_87282, TX(10471), Value((num(x_87282) * 1.22)), TX(10472)}), Value(0.7), TX(1424), Value(0.35)}; invoke(t203709, NM(1799), SITE(131376), t203710, uint32_t(4)); }); });
}
(void)({ const Value t203711 = P14_87280; ({ const Value t203712[] = {({ const Value t203713[] = {TX(10473)}; call(G.half2_3779, undefined, t203713, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t203711, NM(236), SITE(131377), t203712, uint32_t(4)); }); });
(void)({ const Value t203714 = P14_87280; ({ const Value t203715[] = {({ const Value t203716[] = {TX(10474)}; call(G.run4_3782, undefined, t203716, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.7)}; invoke(t203714, NM(1799), SITE(131378), t203715, uint32_t(4)); }); });
(void)({ const Value t203717 = P14_87280; ({ const Value t203718[] = {({ const Value t203719[] = {TX(10475)}; call(G.arch2_3780, undefined, t203719, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.75)}; invoke(t203717, NM(183), SITE(131379), t203718, uint32_t(4)); }); });
(void)({ const Value t203720 = P14_87280; ({ const Value t203721[] = {({ const Value t203722[] = {TX(10476)}; call(G.half2_3779, undefined, t203722, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t203720, NM(236), SITE(131380), t203721, uint32_t(4)); }); });
Value w_87281 = ({ const Value t203723[] = {TX(10477)}; call(G.half2_3779, undefined, t203723, uint32_t(1)); });
(void)({ const Value t203724 = P14_87280; ({ const Value t203725[] = {w_87281}; invoke(t203724, NM(181), SITE(131381), t203725, uint32_t(1)); }); });
(void)({ const Value t203726 = P14_87280; ({ const Value t203727[] = {w_87281, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(0.72), TX(1355), Value(0.1)}), listed({Value(0.86), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t203726, NM(236), SITE(131382), t203727, uint32_t(4)); }); });
(void)({ const Value t203728 = P14_87280; ({ const Value t203729[] = {w_87281, Value(0.4), TX(2498), Value(0.6)}; invoke(t203728, NM(183), SITE(131383), t203729, uint32_t(4)); }); });
(void)({ const Value t203730 = P14_87280; ({ const Value t203731[] = {({ const Value t203732[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_3784, undefined, t203732, uint32_t(5)); }), TX(1424)}; invoke(t203730, NM(181), SITE(131384), t203731, uint32_t(2)); }); });
(void)({ const Value t203733 = P14_87280; ({ const Value t203734[] = {TX(1421), ({ const Value t203735[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_3784, undefined, t203735, uint32_t(5)); }), TX(8806)}; invoke(t203733, NM(257), SITE(131385), t203734, uint32_t(3)); }); });
(void)({ const Value t203736 = P14_87280; ({ const Value t203737[] = {({ const Value t203738[] = {TX(10478)}; call(G.half2_3779, undefined, t203738, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203736, NM(236), SITE(131386), t203737, uint32_t(4)); }); });
(void)({ const Value t203739 = P14_87280; ({ const Value t203740[] = {TX(46), ({ const Value t203741[] = {TX(10479)}; call(G.shut_3781, undefined, t203741, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t203739, NM(257), SITE(131387), t203740, uint32_t(3)); }); });
(void)({ const Value t203742 = P14_87280; ({ const Value t203743[] = {TX(1857), ({ const Value t203744[] = {TX(10480)}; call(G.shut_3781, undefined, t203744, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t203742, NM(257), SITE(131388), t203743, uint32_t(3)); }); });
(void)({ const Value t203745[] = {P14_87280, ({ const Value t203746[] = {TX(10480)}; call(G.shut_3781, undefined, t203746, uint32_t(1)); })}; call(G.redTurn_3801, undefined, t203745, uint32_t(2)); });
(void)({ const Value t203747 = P14_87280; ({ const Value t203748[] = {TX(2517), ({ const Value t203749[] = {TX(10481)}; call(G.shut_3781, undefined, t203749, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t203747, NM(257), SITE(131389), t203748, uint32_t(3)); }); });
for (Walk t203750(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t203750.next();) { Value y_87283 = t203750.now();
{
(void)({ const Value t203751 = P14_87280; ({ const Value t203752[] = {({ const Value t203753[] = {glue({TX(10482), y_87283, TX(10483), add(y_87283, Value(1.4)), TX(9198), Value((81.2 - ((num(y_87283) - 60.0) * 0.09))), TX(1), add(y_87283, Value(1.4)), TX(9198), Value((81.3 - ((num(y_87283) - 60.0) * 0.09))), TX(1), y_87283, TX(1396)})}; call(G.shut_3781, undefined, t203753, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t203751, NM(96), SITE(131390), t203752, uint32_t(2)); }); });
(void)({ const Value t203754 = P14_87280; ({ const Value t203755[] = {({ const Value t203756[] = {glue({TX(10482), y_87283, TX(10483), add(y_87283, Value(1.4)), TX(9198), Value((81.2 - ((num(y_87283) - 60.0) * 0.09))), TX(1), add(y_87283, Value(1.4)), TX(9198), Value((81.3 - ((num(y_87283) - 60.0) * 0.09))), TX(1), y_87283, TX(1396)})}; call(G.shut_3781, undefined, t203756, uint32_t(1)); }), y_87283, add(y_87283, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t203754, NM(1800), SITE(131391), t203755, uint32_t(4)); }); });
}
}
(void)({ const Value t203757 = P14_87280; ({ const Value t203758[] = {({ const Value t203759[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3784, undefined, t203759, uint32_t(4)); }), TX(1424)}; invoke(t203757, NM(96), SITE(131392), t203758, uint32_t(2)); }); });
(void)({ const Value t203760 = P14_87280; ({ const Value t203761[] = {({ const Value t203762[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3784, undefined, t203762, uint32_t(4)); }), TX(1424)}; invoke(t203760, NM(96), SITE(131393), t203761, uint32_t(2)); }); });
(void)({ const Value t203763 = P14_87280; ({ const Value t203764[] = {({ const Value t203765[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_3784, undefined, t203765, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1766)})})}; invoke(t203763, NM(236), SITE(131394), t203764, uint32_t(4)); }); });
(void)({ const Value t203766 = P14_87280; ({ const Value t203767[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t203766, NM(570), SITE(131395), t203767, uint32_t(4)); }); });
(void)({ const Value t203768 = P14_87280; ({ const Value t203769[] = {({ const Value t203770[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3783, undefined, t203770, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t203768, NM(181), SITE(131396), t203769, uint32_t(3)); }); });
(void)({ const Value t203771 = P14_87280; ({ const Value t203772[] = {({ const Value t203773[] = {TX(10484)}; call(G.half2_3779, undefined, t203773, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(0.85), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203771, NM(236), SITE(131397), t203772, uint32_t(4)); }); });
(void)({ const Value t203774 = P14_87280; ({ const Value t203775[] = {({ const Value t203776[] = {TX(10485)}; call(G.arch2_3780, undefined, t203776, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.85)}; invoke(t203774, NM(183), SITE(131398), t203775, uint32_t(4)); }); });
for (Walk t203777(listed({Value(55.4), Value(52.0), Value(48.6)})); t203777.next();) { Value y_87284 = t203777.now();
(void)({ const Value t203778 = P14_87280; ({ const Value t203779[] = {({ const Value t203780[] = {glue({TX(9419), y_87284, TX(10486), y_87284, TX(10487), Value((num(y_87284) - 1.0))})}; call(G.arch2_3780, undefined, t203780, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t203778, NM(183), SITE(131399), t203779, uint32_t(4)); }); });
}
(void)({ const Value t203781 = P14_87280; ({ const Value t203782[] = {({ const Value t203783[] = {TX(10488)}; call(G.arch2_3780, undefined, t203783, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.25)}; invoke(t203781, NM(183), SITE(131400), t203782, uint32_t(4)); }); });
(void)({ const Value t203784 = P14_87280; ({ const Value t203785[] = {({ const Value t203786[] = {TX(10489)}; call(G.arch2_3780, undefined, t203786, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t203784, NM(183), SITE(131401), t203785, uint32_t(4)); }); });
(void)({ const Value t203787 = P14_87280; ({ const Value t203788[] = {({ const Value t203789[] = {TX(10490)}; call(G.half2_3779, undefined, t203789, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.18)})})}; invoke(t203787, NM(236), SITE(131402), t203788, uint32_t(4)); }); });
(void)({ const Value t203790 = P14_87280; ({ const Value t203791[] = {({ const Value t203792[] = {TX(10491)}; call(G.run4_3782, undefined, t203792, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t203790, NM(1799), SITE(131403), t203791, uint32_t(4)); }); });
return undefined;
}
// front 123942
Value w14911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87649 = c[0]; 
Value D9_87650 = ({ const Value t206968[] = {G.F19_3845}; call(G.sym_3830, undefined, t206968, uint32_t(1)); });
(void)({ const Value t206969 = P14_87649; ({ const Value t206970[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t206969, NM(539), SITE(132509), t206970, uint32_t(3)); }); });
(void)({ const Value t206971 = P14_87649; ({ const Value t206972[] = {D9_87650}; invoke(t206971, NM(181), SITE(132510), t206972, uint32_t(1)); }); });
(void)({ const Value t206973[] = {P14_87649, D9_87650, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3834, undefined, t206973, uint32_t(5)); });
Value W8_87651 = TX(11087);
(void)({ const Value t206974[] = {P14_87649, W8_87651, TX(11088), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t206974, uint32_t(6)); });
(void)({ const Value t206975 = P14_87649; ({ const Value t206976[] = {({ const Value t206977[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3833, undefined, t206977, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206975, NM(181), SITE(132511), t206976, uint32_t(3)); }); });
(void)({ const Value t206978 = P14_87649; ({ const Value t206979[] = {TX(11089), Value(0.9), TX(1424), Value(1.0)}; invoke(t206978, NM(183), SITE(132512), t206979, uint32_t(4)); }); });
(void)({ const Value t206980 = P14_87649; ({ const Value t206981[] = {TX(11090), Value(0.9), TX(1424), Value(1.0)}; invoke(t206980, NM(183), SITE(132513), t206981, uint32_t(4)); }); });
Value N8_87652 = TX(11091);
(void)({ const Value t206982 = P14_87649; ({ const Value t206983[] = {N8_87652, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t206982, NM(236), SITE(132514), t206983, uint32_t(4)); }); });
(void)({ const Value t206984 = P14_87649; ({ const Value t206985[] = {TX(11092), Value(0.5), TX(2498), Value(0.8)}; invoke(t206984, NM(1799), SITE(132515), t206985, uint32_t(4)); }); });
(void)({ const Value t206986 = P14_87649; ({ const Value t206987[] = {TX(11093), Value(1.6), TX(1416), Value(0.3)}; invoke(t206986, NM(1799), SITE(132516), t206987, uint32_t(4)); }); });
Value G16_87653 = TX(11094);
(void)({ const Value t206988 = P14_87649; ({ const Value t206989[] = {G16_87653, TX(1424)}; invoke(t206988, NM(181), SITE(132517), t206989, uint32_t(2)); }); });
for (Walk t206990(listed({Value(65.8), Value(69.2)})); t206990.next();) { Value y_87659 = t206990.now();
{
(void)({ const Value t206991 = P14_87649; ({ const Value t206992[] = {glue({TX(11095), Value((num(y_87659) - 0.75)), TX(11096)})}; invoke(t206991, NM(181), SITE(132518), t206992, uint32_t(1)); }); });
(void)({ const Value t206993 = P14_87649; ({ const Value t206994[] = {glue({TX(11095), add(y_87659, Value(0.6)), TX(11097)}), Value(0.4), TX(1355), Value(0.6)}; invoke(t206993, NM(183), SITE(132519), t206994, uint32_t(4)); }); });
}
}
(void)({ const Value t206995 = P14_87649; ({ const Value t206996[] = {G16_87653, Value(0.5), TX(2498), Value(0.8)}; invoke(t206995, NM(183), SITE(132520), t206996, uint32_t(4)); }); });
(void)({ const Value t206997 = P14_87649; ({ const Value t206998[] = {({ const Value t206999[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3832, undefined, t206999, uint32_t(3)); }), TX(1446)}; invoke(t206997, NM(181), SITE(132521), t206998, uint32_t(2)); }); });
(void)({ const Value t207000 = P14_87649; ({ const Value t207001[] = {({ const Value t207002[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3832, undefined, t207002, uint32_t(3)); }), TX(2525), Value(0.9)}; invoke(t207000, NM(181), SITE(132522), t207001, uint32_t(3)); }); });
(void)({ const Value t207003 = P14_87649; ({ const Value t207004[] = {({ const Value t207005[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3832, undefined, t207005, uint32_t(3)); }), TX(1424), Value(0.75)}; invoke(t207003, NM(181), SITE(132523), t207004, uint32_t(3)); }); });
Value L3_87654 = TX(11098);
(void)({ const Value t207006 = P14_87649; ({ const Value t207007[] = {L3_87654, TX(1424)}; invoke(t207006, NM(96), SITE(132524), t207007, uint32_t(2)); }); });
(void)({ const Value t207008 = P14_87649; ({ const Value t207009[] = {TX(11099), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t207008, NM(96), SITE(132525), t207009, uint32_t(2)); }); });
(void)({ const Value t207010 = P14_87649; ({ const Value t207011[] = {({ const Value t207012[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3832, undefined, t207012, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207010, NM(96), SITE(132526), t207011, uint32_t(2)); }); });
(void)({ const Value t207013 = P14_87649; ({ const Value t207014[] = {TX(180), ({ const Value t207015[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3832, undefined, t207015, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t207013, NM(257), SITE(132527), t207014, uint32_t(3)); }); });
(void)({ const Value t207016 = P14_87649; ({ const Value t207017[] = {({ const Value t207018[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3832, undefined, t207018, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207016, NM(96), SITE(132528), t207017, uint32_t(2)); }); });
(void)({ const Value t207019 = P14_87649; ({ const Value t207020[] = {TX(8808), ({ const Value t207021[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3832, undefined, t207021, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t207019, NM(257), SITE(132529), t207020, uint32_t(3)); }); });
(void)({ const Value t207022 = P14_87649; ({ const Value t207023[] = {TX(1857), ({ const Value t207024[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3832, undefined, t207024, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t207022, NM(257), SITE(132530), t207023, uint32_t(3)); }); });
(void)({ const Value t207025 = P14_87649; ({ const Value t207026[] = {({ const Value t207027[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3832, undefined, t207027, uint32_t(3)); }), TX(2525), Value(0.7)}; invoke(t207025, NM(96), SITE(132531), t207026, uint32_t(3)); }); });
(void)({ const Value t207028 = P14_87649; ({ const Value t207029[] = {TX(11100), Value(0.3), TX(2525), Value(0.6)}; invoke(t207028, NM(1799), SITE(132532), t207029, uint32_t(4)); }); });
(void)({ const Value t207030 = P14_87649; ({ const Value t207031[] = {L3_87654, Value(0.5), TX(2498), Value(0.8)}; invoke(t207030, NM(1799), SITE(132533), t207031, uint32_t(4)); }); });
Value S37_87655 = TX(11101);
(void)({ const Value t207032 = P14_87649; ({ const Value t207033[] = {S37_87655, TX(2503)}; invoke(t207032, NM(181), SITE(132534), t207033, uint32_t(2)); }); });
(void)({ const Value t207034 = P14_87649; ({ const Value t207035[] = {S37_87655, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t207034, NM(236), SITE(132535), t207035, uint32_t(4)); }); });
(void)({ const Value t207036 = P14_87649; ({ const Value t207037[] = {S37_87655, Value(0.4), TX(2498), Value(0.8)}; invoke(t207036, NM(183), SITE(132536), t207037, uint32_t(4)); }); });
(void)({ const Value t207038 = P14_87649; ({ const Value t207039[] = {TX(11102), Value(0.4), TX(2498), Value(0.35)}; invoke(t207038, NM(183), SITE(132537), t207039, uint32_t(4)); }); });
Value A3_87656 = TX(11103); Value C5_87657 = TX(11104);
(void)({ const Value t207040 = P14_87649; ({ const Value t207041[] = {A3_87656, TX(1424)}; invoke(t207040, NM(181), SITE(132538), t207041, uint32_t(2)); }); });
(void)({ const Value t207042 = P14_87649; ({ const Value t207043[] = {C5_87657, TX(1424)}; invoke(t207042, NM(96), SITE(132539), t207043, uint32_t(2)); }); });
for (Walk t207044(listed({Value(30.4), Value(33.4), Value(36.4)})); t207044.next();) { Value y_87660 = t207044.now();
{
(void)({ const Value t207045 = P14_87649; ({ const Value t207046[] = {glue({TX(11105), y_87660, TX(11106)}), Value(0.7), TX(2525), Value(0.5)}; invoke(t207045, NM(183), SITE(132540), t207046, uint32_t(4)); }); });
(void)({ const Value t207047 = P14_87649; ({ const Value t207048[] = {glue({TX(11107), y_87660, TX(11108), y_87660}), Value(0.7), TX(2525), Value(0.5)}; invoke(t207047, NM(1799), SITE(132541), t207048, uint32_t(4)); }); });
}
}
(void)({ const Value t207049 = P14_87649; ({ const Value t207050[] = {A3_87656, Value(0.45), TX(2498), Value(0.7)}; invoke(t207049, NM(183), SITE(132542), t207050, uint32_t(4)); }); });
(void)({ const Value t207051 = P14_87649; ({ const Value t207052[] = {C5_87657, Value(0.45), TX(2498), Value(0.7)}; invoke(t207051, NM(1799), SITE(132543), t207052, uint32_t(4)); }); });
(void)({ const Value t207053 = P14_87649; ({ const Value t207054[] = {({ const Value t207055[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t207055, uint32_t(5)); }), TX(1424)}; invoke(t207053, NM(181), SITE(132544), t207054, uint32_t(2)); }); });
(void)({ const Value t207056 = P14_87649; ({ const Value t207057[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t207056, NM(570), SITE(132545), t207057, uint32_t(4)); }); });
Value U2_87658 = ({ const Value t207058[] = {TX(11109)}; call(G.sym_3830, undefined, t207058, uint32_t(1)); });
(void)({ const Value t207059 = P14_87649; ({ const Value t207060[] = {U2_87658, TX(2503)}; invoke(t207059, NM(181), SITE(132546), t207060, uint32_t(2)); }); });
(void)({ const Value t207061 = P14_87649; ({ const Value t207062[] = {U2_87658, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t207061, NM(236), SITE(132547), t207062, uint32_t(4)); }); });
(void)({ const Value t207063 = P14_87649; ({ const Value t207064[] = {TX(11110), TX(1424)}; invoke(t207063, NM(181), SITE(132548), t207064, uint32_t(2)); }); });
(void)({ const Value t207065 = P14_87649; ({ const Value t207066[] = {TX(11111), Value(0.4), TX(2498), Value(0.5)}; invoke(t207065, NM(1799), SITE(132549), t207066, uint32_t(4)); }); });
return undefined;
}
// dash 124346
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87721 = c[0]; 
(void)({ const Value t207674 = P14_87721; ({ const Value t207675[] = {TX(11252), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t207674, NM(181), SITE(132790), t207675, uint32_t(2)); }); });
(void)({ const Value t207676 = P14_87721; ({ const Value t207677[] = {TX(11253), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t207676, NM(236), SITE(132791), t207677, uint32_t(4)); }); });
Value A3_87722 = TX(11254); Value M7_87723 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t207678 = P14_87721; ({ const Value t207679[] = {A3_87722, Value((-36.0)), Value((-18.0)), M7_87723}; invoke(t207678, NM(236), SITE(132792), t207679, uint32_t(4)); }); });
(void)({ const Value t207680 = P14_87721; ({ const Value t207681[] = {A3_87722, Value(0.6), TX(2542), Value(0.8)}; invoke(t207680, NM(183), SITE(132793), t207681, uint32_t(4)); }); });
(void)({ const Value t207682[] = {P14_87721, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2542)}; call(G.slats2_3859, undefined, t207682, uint32_t(7)); });
(void)({ const Value t207683 = P14_87721; ({ const Value t207684[] = {TX(11255), Value((-35.0)), Value((-20.0)), M7_87723}; invoke(t207683, NM(236), SITE(132794), t207684, uint32_t(4)); }); });
(void)({ const Value t207685 = P14_87721; ({ const Value t207686[] = {TX(11256), Value(0.6), TX(2542), Value(0.7)}; invoke(t207685, NM(183), SITE(132795), t207686, uint32_t(4)); }); });
(void)({ const Value t207687 = P14_87721; ({ const Value t207688[] = {TX(11257), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t207687, NM(181), SITE(132796), t207688, uint32_t(2)); }); });
(void)({ const Value t207689 = P14_87721; ({ const Value t207690[] = {TX(11258), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207689, NM(181), SITE(132797), t207690, uint32_t(2)); }); });
(void)({ const Value t207691 = P14_87721; ({ const Value t207692[] = {TX(11259), Value(0.7), TX(2542), Value(0.7)}; invoke(t207691, NM(183), SITE(132798), t207692, uint32_t(4)); }); });
(void)({ const Value t207693 = P14_87721; ({ const Value t207694[] = {({ const Value t207695[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_3833, undefined, t207695, uint32_t(5)); }), TX(1424)}; invoke(t207693, NM(181), SITE(132799), t207694, uint32_t(2)); }); });
(void)({ const Value t207696 = P14_87721; ({ const Value t207697[] = {({ const Value t207698[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_3833, undefined, t207698, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t207696, NM(181), SITE(132800), t207697, uint32_t(2)); }); });
for (Walk t207699(listed({Value(33.6), Value(48.4)})); t207699.next();) { Value x_87724 = t207699.now();
{
(void)({ const Value t207700 = P14_87721; ({ const Value t207701[] = {({ const Value t207702[] = {x_87724, Value((-35.6)), Value(1.7)}; call(G.ell_3832, undefined, t207702, uint32_t(3)); }), TX(2542)}; invoke(t207700, NM(181), SITE(132801), t207701, uint32_t(2)); }); });
(void)({ const Value t207703 = P14_87721; ({ const Value t207704[] = {({ const Value t207705[] = {x_87724, Value((-35.6)), Value(0.8)}; call(G.ell_3832, undefined, t207705, uint32_t(3)); }), TX(2525)}; invoke(t207703, NM(181), SITE(132802), t207704, uint32_t(2)); }); });
}
}
(void)({ const Value t207706 = P14_87721; ({ const Value t207707[] = {({ const Value t207708[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_3833, undefined, t207708, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207706, NM(181), SITE(132803), t207707, uint32_t(3)); }); });
{ double x_87725 = 34.6;
for (; (x_87725 < 48.0); (void)(x_87725 = (x_87725 + 1.6))) {
(void)({ const Value t207710 = P14_87721; ({ const Value t207711[] = {glue({TX(1643), Value(x_87725), TX(11260)}), Value(0.4), TX(2525), Value(0.6)}; invoke(t207710, NM(183), SITE(132804), t207711, uint32_t(4)); }); });
} }
(void)({ const Value t207712[] = {P14_87721, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3838, undefined, t207712, uint32_t(5)); });
return undefined;
}
// p 124374
Value f14927(Value r_87732, double t_87733, double c2_87728, double s2_87729) { 
return glue({({ const Value t207741 = Value(((num(r_87732) * c2_87728) - (t_87733 * s2_87729))); ({ const Value t207742[] = {Value(2.0)}; invoke(t207741, NM(174), SITE(132815), t207742, uint32_t(1)); }); }), TX(1), ({ const Value t207743 = Value(((num(r_87732) * s2_87729) + (t_87733 * c2_87728))); ({ const Value t207744[] = {Value(2.0)}; invoke(t207743, NM(174), SITE(132816), t207744, uint32_t(1)); }); })});
}
// dash 124793
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87815 = c[0]; 
(void)({ const Value t208431 = P14_87815; ({ const Value t208432[] = {TX(11427), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t208431, NM(181), SITE(133098), t208432, uint32_t(2)); }); });
(void)({ const Value t208433 = P14_87815; ({ const Value t208434[] = {TX(11428), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t208433, NM(236), SITE(133099), t208434, uint32_t(4)); }); });
Value H6_87816 = TX(11429);
(void)({ const Value t208435 = P14_87815; ({ const Value t208436[] = {H6_87816, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t208435, NM(181), SITE(133100), t208436, uint32_t(2)); }); });
(void)({ const Value t208437 = P14_87815; ({ const Value t208438[] = {H6_87816, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t208437, NM(236), SITE(133101), t208438, uint32_t(4)); }); });
(void)({ const Value t208439 = P14_87815; ({ const Value t208440[] = {H6_87816, Value(0.4), TX(1424), Value(0.7)}; invoke(t208439, NM(183), SITE(133102), t208440, uint32_t(4)); }); });
(void)({ const Value t208441 = P14_87815; ({ const Value t208442[] = {TX(11430), TX(1424)}; invoke(t208441, NM(181), SITE(133103), t208442, uint32_t(2)); }); });
(void)({ const Value t208443 = P14_87815; ({ const Value t208444[] = {TX(11431), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t208443, NM(183), SITE(133104), t208444, uint32_t(4)); }); });
(void)({ const Value t208445 = P14_87815; ({ const Value t208446[] = {({ const Value t208447[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3832, undefined, t208447, uint32_t(3)); }), TX(45)}; invoke(t208445, NM(181), SITE(133105), t208446, uint32_t(2)); }); });
(void)({ const Value t208448 = P14_87815; ({ const Value t208449[] = {({ const Value t208450[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3832, undefined, t208450, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t208448, NM(183), SITE(133106), t208449, uint32_t(4)); }); });
for (Walk t208451(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t208451.next();) { const Value t208452 = listOf(t208451.now()); Value x_87817 = element(t208452, 0.0); Value y_87818 = element(t208452, 1.0); Value r_87819 = element(t208452, 2.0);
{
(void)({ const Value t208453 = P14_87815; ({ const Value t208454[] = {({ const Value t208455[] = {x_87817, y_87818, r_87819}; call(G.ell_3832, undefined, t208455, uint32_t(3)); }), TX(1424)}; invoke(t208453, NM(181), SITE(133107), t208454, uint32_t(2)); }); });
(void)({ const Value t208456 = P14_87815; ({ const Value t208457[] = {({ const Value t208458[] = {x_87817, y_87818, r_87819}; call(G.ell_3832, undefined, t208458, uint32_t(3)); }), Value(0.35), TX(2525), Value(0.8)}; invoke(t208456, NM(183), SITE(133108), t208457, uint32_t(4)); }); });
(void)({ const Value t208459 = P14_87815; ({ const Value t208460[] = {glue({TX(1643), x_87817, TX(1), y_87818, TX(2500), Value((num(r_87819) - 0.5))}), Value(0.4), TX(2542), Value(0.7)}; invoke(t208459, NM(183), SITE(133109), t208460, uint32_t(4)); }); });
}
}
for (Walk t208461(listed({Value((-19.4)), Value((-21.4))})); t208461.next();) { Value y_87820 = t208461.now();
(void)({ const Value t208462 = P14_87815; ({ const Value t208463[] = {({ const Value t208464[] = {Value((-24.0)), y_87820, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_3833, undefined, t208464, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208462, NM(181), SITE(133110), t208463, uint32_t(3)); }); });
}
(void)({ const Value t208465[] = {P14_87815, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3859, undefined, t208465, uint32_t(6)); });
(void)({ const Value t208466 = P14_87815; ({ const Value t208467[] = {TX(11432), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t208466, NM(181), SITE(133111), t208467, uint32_t(2)); }); });
(void)({ const Value t208468 = P14_87815; ({ const Value t208469[] = {TX(11433), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t208468, NM(183), SITE(133112), t208469, uint32_t(4)); }); });
(void)({ const Value t208470[] = {P14_87815, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3859, undefined, t208470, uint32_t(6)); });
(void)({ const Value t208471[] = {P14_87815, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3859, undefined, t208471, uint32_t(6)); });
(void)({ const Value t208472 = P14_87815; ({ const Value t208473[] = {({ const Value t208474[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_3833, undefined, t208474, uint32_t(5)); }), TX(1424)}; invoke(t208472, NM(181), SITE(133113), t208473, uint32_t(2)); }); });
(void)({ const Value t208475 = P14_87815; ({ const Value t208476[] = {TX(11434), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t208475, NM(183), SITE(133114), t208476, uint32_t(4)); }); });
(void)({ const Value t208477 = P14_87815; ({ const Value t208478[] = {TX(11435), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t208477, NM(183), SITE(133115), t208478, uint32_t(4)); }); });
for (Walk t208479(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t208479.next();) { Value x_87821 = t208479.now();
(void)({ const Value t208480 = P14_87815; ({ const Value t208481[] = {({ const Value t208482[] = {x_87821, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_3833, undefined, t208482, uint32_t(5)); }), TX(2503)}; invoke(t208480, NM(181), SITE(133116), t208481, uint32_t(2)); }); });
}
(void)({ const Value t208483 = P14_87815; ({ const Value t208484[] = {({ const Value t208485[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3833, undefined, t208485, uint32_t(5)); }), TX(1424)}; invoke(t208483, NM(181), SITE(133117), t208484, uint32_t(2)); }); });
(void)({ const Value t208486 = P14_87815; ({ const Value t208487[] = {({ const Value t208488[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3833, undefined, t208488, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t208486, NM(181), SITE(133118), t208487, uint32_t(3)); }); });
for (Walk t208489(listed({Value(36.0), Value(58.0)})); t208489.next();) { Value x_87822 = t208489.now();
(void)({ const Value t208490 = P14_87815; ({ const Value t208491[] = {({ const Value t208492[] = {x_87822, Value((-45.0)), Value(1.8)}; call(G.ell_3832, undefined, t208492, uint32_t(3)); }), TX(2503)}; invoke(t208490, NM(181), SITE(133119), t208491, uint32_t(2)); }); });
}
for (Walk t208493(listed({Value(36.0), Value(58.0)})); t208493.next();) { Value x_87823 = t208493.now();
(void)({ const Value t208494 = P14_87815; ({ const Value t208495[] = {({ const Value t208496[] = {x_87823, Value((-45.0)), Value(1.8)}; call(G.ell_3832, undefined, t208496, uint32_t(3)); }), Value(0.35), TX(2525), Value(0.8)}; invoke(t208494, NM(183), SITE(133120), t208495, uint32_t(4)); }); });
}
(void)({ const Value t208497 = P14_87815; ({ const Value t208498[] = {({ const Value t208499[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3833, undefined, t208499, uint32_t(5)); }), TX(1424)}; invoke(t208497, NM(181), SITE(133121), t208498, uint32_t(2)); }); });
(void)({ const Value t208500 = P14_87815; ({ const Value t208501[] = {TX(11436), Value(0.6), TX(2525), Value(0.8)}; invoke(t208500, NM(183), SITE(133122), t208501, uint32_t(4)); }); });
(void)({ const Value t208502 = P14_87815; ({ const Value t208503[] = {TX(11437), Value(0.5), TX(1424), Value(0.6)}; invoke(t208502, NM(183), SITE(133123), t208503, uint32_t(4)); }); });
(void)({ const Value t208504[] = {P14_87815, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3838, undefined, t208504, uint32_t(5)); });
return undefined;
}
// draw 124828
Value w14943(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87824 = c[0]; 
(void)({ const Value t208505 = P14_87824; ({ const Value t208506[] = {({ const Value t208507[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t208507, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208505, NM(183), SITE(133124), t208506, uint32_t(4)); }); });
(void)({ const Value t208508 = P14_87824; ({ const Value t208509[] = {({ const Value t208510[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3832, undefined, t208510, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t208508, NM(183), SITE(133125), t208509, uint32_t(4)); }); });
Value H6_87825 = TX(11438);
(void)({ const Value t208511 = P14_87824; ({ const Value t208512[] = {H6_87825, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t208511, NM(181), SITE(133126), t208512, uint32_t(2)); }); });
(void)({ const Value t208513 = P14_87824; ({ const Value t208514[] = {H6_87825, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t208513, NM(236), SITE(133127), t208514, uint32_t(4)); }); });
(void)({ const Value t208515 = P14_87824; ({ const Value t208516[] = {H6_87825, Value(0.4), TX(1424), Value(0.7)}; invoke(t208515, NM(183), SITE(133128), t208516, uint32_t(4)); }); });
(void)({ const Value t208517 = P14_87824; ({ const Value t208518[] = {({ const Value t208519[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_3833, undefined, t208519, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t208517, NM(183), SITE(133129), t208518, uint32_t(4)); }); });
(void)({ const Value t208520 = P14_87824; ({ const Value t208521[] = {({ const Value t208522[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3832, undefined, t208522, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t208520, NM(181), SITE(133130), t208521, uint32_t(2)); }); });
return undefined;
}
// box10 125873
Value f15002(double x02_88132, double x12_88133, double y02_88134, double y12_88135, Value P14_88127) { Globals& G = *now_; 
return ({ const Value t210392 = P14_88127; ({ const Value t210393[] = {({ const Value t210394[] = {Value(x02_88132), Value(y02_88134), Value((x12_88133 - x02_88132)), Value((y12_88135 - y02_88134)), Value(0.6)}; call(G.rr_3864, undefined, t210394, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210392, NM(183), SITE(133849), t210393, uint32_t(4)); }); });
}
// bonnet 128959
Value w15116(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88931 = c[0]; 
(void)({ const Value t215741[] = {P14_88931, get(get(P14_88931, NM(112), SITE(135909)), NM(1054), SITE(135910)), Value(function(w15117, "", 0, {P14_88931}, 2))}; call(G.dress6_3789, undefined, t215741, uint32_t(3)); });
return undefined;
}
// tri 131034
Value w15260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89756 = c[0]; Value n3_89757 = c[1]; Value col_89758 = c[2]; Value uv_89759 = c[3]; 
Value N8_89760 = ({ const Value t219497[] = {({ const Value t219498[] = {element(n3_89757, 0.0), element(n3_89757, 1.0)}; call(G.add9_3972, undefined, t219498, uint32_t(2)); }), element(n3_89757, 2.0)}; call(G.add9_3972, undefined, t219497, uint32_t(2)); }); Value l_89761 = (less(({ const Value t219499[] = {({ const Value t219500[] = {({ const Value t219501[] = {element(p_89756, 1.0), element(p_89756, 0.0)}; call(G.sub_3973, undefined, t219501, uint32_t(2)); }), ({ const Value t219502[] = {element(p_89756, 2.0), element(p_89756, 0.0)}; call(G.sub_3973, undefined, t219502, uint32_t(2)); })}; call(G.cross4_3975, undefined, t219500, uint32_t(2)); }), N8_89760}; call(G.dot2_3974, undefined, t219499, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t219503(l_89761); t219503.next();) { Value i_89762 = t219503.now();
(void)({ const Value t219504 = get(self, NM(74), SITE(137073)); ({ const Value t219505[] = {listed({element(p_89756, i_89762), ({ const Value t219506[] = {element(n3_89757, i_89762)}; call(G.unit_3976, undefined, t219506, uint32_t(1)); }), (truthy(uv_89759) ? element(uv_89759, i_89762) : (equal(col_89758, TX(1446)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3242), SITE(137074)), col_89758))), Value((equal(col_89758, TX(1446)) ? 1.0 : 0.0))})}; invoke(t219504, NM(2), SITE(137075), t219505, uint32_t(1)); }); });
}
return undefined;
}
// born 131495
Value w15336(const Call& c) { (void)c;      
return ({ const Value t220050[] = {({ const Value t220051[] = {TX(13383), TX(13384)}; construct(global(NM(3253), SITE(137547)), t220051, uint32_t(2)); }), made(SHAPE(2122), {TX(13385)})}; construct(global(NM(3254), SITE(137548)), t220050, uint32_t(2)); });
}
// KEEP 131857
Value w15375(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4293);
}
// function 131940
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90210 = c[0]; 
return Value((!truthy(get(q2_90210, NM(122), SITE(138067))) || (!truthy(get(q2_90210, NM(523), SITE(138068))) && ({ Value t220609 = get(q2_90210, NM(1134), SITE(138069)); less(t220609, ({ const Value t220608[] = {q2_90210}; call(G.beat_4017, undefined, t220608, uint32_t(1)); }), 3); }))));
}
// step 133150
Value w15486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90912 = c[0]; Value K_90913 = c[1]; Value st4_90914 = c[2]; 
Value w_90915 = get(A3_90912, NM(4), SITE(139414)); Value land_90916 = get(K_90913, NM(78), SITE(139415)); Value s2_90917 = get(st4_90914, NM(77), SITE(139416)); Value v_90918 = ({ const Value t222205 = get(st4_90914, NM(167), SITE(139417)); truthy(t222205) ? t222205 : Value(0.0); }); Value time_90919 = ({ const Value t222206 = get(st4_90914, NM(123), SITE(139418)); truthy(t222206) ? t222206 : Value(0.0); }); Value L3_90920 = get(K_90913, NM(171), SITE(139419)); Value here3_90921 = get(K_90913, NM(120), SITE(139420)); Value off3_90922 = ({ const Value t222207 = get(st4_90914, NM(852), SITE(139421)); truthy(t222207) ? t222207 : Value(0.0); }); Value len2_90923 = ({ const Value t222208 = get(st4_90914, NM(58), SITE(139422)); truthy(t222208) ? t222208 : Value(4.5); }); bool xmas_90924 = (less(get(K_90913, NM(333), SITE(139423)), Value(332.0), 1) && less(get(K_90913, NM(333), SITE(139424)), Value(359.0), 0)); Value dt_90925 = ({ const Value t222209[] = {Value((num(time_90919) - num(({ const Value t222210 = get(self, NM(123), SITE(139425)); !t222210.none() ? t222210 : time_90919; })))), Value(0.0), Value(0.1)}; call(G.clamp4_220, undefined, t222209, uint32_t(3)); });
(void)({ const Value t222211 = time_90919; set(self, NM(123), t222211, SITE(139426)); t222211; });
(void)({ const Value t222212 = dt_90925; set(self, NM(2410), t222212, SITE(139427)); t222212; });
Value hit2_90926 = ({ Value t222214; t222214 = ({ const Value t222216 = ({ const Value t222215 = get(land_90916, NM(583), SITE(139428)); if (t222215.none()) goto L222213; get(t222215, NM(976), SITE(139429)); }); if (t222216.none()) goto L222213; get(t222216, NM(1700), SITE(139430)); }); L222213: t222214; });
if (truthy(({ const Value t222218 = ({ const Value t222217 = hit2_90926; !truthy(t222217) ? t222217 : Value(!equal(hit2_90926, get(self, NM(856), SITE(139431)))); }); !truthy(t222218) ? t222218 : Value(!truthy(get(w_90915, NM(92), SITE(139432)))); }))) {
{
(void)({ const Value t222219 = self; const Value t222221 = get(t222219, NM(543), SITE(139433)); const Value t222222 = add(t222221, Value(({ double t222223 = (num(get(hit2_90926, NM(84), SITE(139434))) * 0.045); (t222223 * num(get(hit2_90926, NM(1305), SITE(139435)))); }))); set(t222219, NM(543), t222222, SITE(139436)); t222222; });
(void)({ const Value t222224 = self; const Value t222226 = get(t222224, NM(601), SITE(139437)); const double t222227 = (num(t222226) - (0.016 * num(get(hit2_90926, NM(1305), SITE(139438))))); set(t222224, NM(601), Value(t222227), SITE(139439)); t222227; });
}
}
(void)({ const Value t222228 = hit2_90926; set(self, NM(856), t222228, SITE(139440)); t222228; });
Value race_90927 = ({ const Value t222230 = get(w_90915, NM(92), SITE(139441)); !truthy(t222230) ? t222230 : ({ const Value t222229 = get(st4_90914, NM(92), SITE(139442)); truthy(t222229) ? t222229 : Value(object()); }); }); Value R3_90928 = ({ Value t222232; t222232 = ({ const Value t222233 = race_90927; if (t222233.none()) goto L222231; get(t222233, NM(1754), SITE(139443)); }); L222231: t222232; });
if (truthy(race_90927)) {
{
Value q2_90934 = ({ const Value t222235 = self; Value t222234 = get(t222235, NM(3303), SITE(139444)); if (!truthy(t222234)) { t222234 = made(SHAPE(2141), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t222235, NM(3303), t222234, SITE(139445)); } t222234; });
if (truthy(R3_90928)) {
(void)({ const Value t222236 = global(NM(50), SITE(139446)); ({ const Value t222237[] = {q2_90934, made(SHAPE(2142), {get(R3_90928, NM(56), SITE(139447)), get(R3_90928, NM(1019), SITE(139448)), ({ const Value t222238 = get(R3_90928, NM(535), SITE(139449)); truthy(t222238) ? t222238 : Value(0.0); }), ({ const Value t222239 = get(R3_90928, NM(167), SITE(139450)); truthy(t222239) ? t222239 : Value(0.0); }), ({ double t222247 = ({ Value t222242 = ({ Value t222240 = get(get(w_90915, NM(92), SITE(139451)), NM(77), SITE(139452)); add(t222240, get(R3_90928, NM(1752), SITE(139453))); }); (num(t222242) - (num(lengthOf(({ Value t222241 = G.ART_1313; element(t222241, get(R3_90928, NM(56), SITE(139454))); }), SITE(139455))) / 2.0)); }); add(Value(t222247), ({ const Value t222246 = ({ Value t222244; t222244 = get(({ const Value t222245 = get(R3_90928, NM(1437), SITE(139456)); if (t222245.none()) goto L222243; get(t222245, NM(221), SITE(139457)); }), NM(366), SITE(139458)); L222243: t222244; }); truthy(t222246) ? t222246 : Value(0.0); })); }), get(R3_90928, NM(1437), SITE(139459))})}; invoke(t222236, NM(427), SITE(139460), t222237, uint32_t(2)); }); });
}
if (truthy(({ const Value t222257 = get(q2_90934, NM(3300), SITE(139461)); !truthy(t222257) ? t222257 : Value(({ Value t222256 = get(q2_90934, NM(1198), SITE(139462)); !equal(t222256, ({ Value t222255 = add(({ Value t222249; t222249 = ({ const Value t222250 = R3_90928; if (t222250.none()) goto L222248; get(t222250, NM(56), SITE(139463)); }); L222248: t222249; }), TX(115)); add(t222255, ({ Value t222252; t222252 = ({ const Value t222254 = ({ const Value t222253 = R3_90928; if (t222253.none()) goto L222251; get(t222253, NM(1019), SITE(139464)); }); if (t222254.none()) goto L222251; get(t222254, NM(128), SITE(139465)); }); L222251: t222252; })); })); })); }))) {
(void)({ const Value t222258 = null; set(q2_90934, NM(3300), t222258, SITE(139466)); t222258; });
}
(void)({ const Value t222267 = ({ Value t222266 = add(({ Value t222260; t222260 = ({ const Value t222261 = R3_90928; if (t222261.none()) goto L222259; get(t222261, NM(56), SITE(139467)); }); L222259: t222260; }), TX(115)); add(t222266, ({ Value t222263; t222263 = ({ const Value t222265 = ({ const Value t222264 = R3_90928; if (t222264.none()) goto L222262; get(t222264, NM(1019), SITE(139468)); }); if (t222265.none()) goto L222262; get(t222265, NM(128), SITE(139469)); }); L222262: t222263; })); }); set(q2_90934, NM(1198), t222267, SITE(139470)); t222267; });
(void)({ const Value t222268 = made(SHAPE(2143), {(truthy(R3_90928) ? listed({q2_90934}) : Value(array())), Value(0.0), made(SHAPE(2144), {Value(0.0)}), made(SHAPE(528), {Value(false)})}); set(self, NM(828), t222268, SITE(139471)); t222268; });
}
} else {
(void)({ Value t222270; t222270 = ({ const Value t222271 = get(w_90915, NM(1388), SITE(139472)); if (t222271.none()) goto L222269; ({ const Value t222272[] = {made(SHAPE(365), {Value((less(get(get(land_90916, NM(583), SITE(139473)), NM(922), SITE(139474)), Value(0.5), 1) && less(get(get(land_90916, NM(583), SITE(139475)), NM(1390), SITE(139476)), Value(2.0), 0))), s2_90917, v_90918, time_90919, len2_90923, get(L3_90920, NM(203), SITE(139477)), here3_90921, get(K_90913, NM(333), SITE(139478)), get(get(land_90916, NM(583), SITE(139479)), NM(183), SITE(139480)), get(land_90916, NM(1332), SITE(139481))})}; invoke(t222271, NM(397), SITE(139482), t222272, uint32_t(1)); }); }); L222269: t222270; });
}
if (!truthy(race_90927)) {
(void)({ const Value t222273 = s2_90917; set(get(land_90916, NM(583), SITE(139483)), NM(77), t222273, SITE(139484)); t222273; });
}
Value T4_90929 = (truthy(race_90927) ? get(self, NM(828), SITE(139485)) : ({ const Value t222277 = ({ const Value t222274 = get(land_90916, NM(583), SITE(139486)); ({ const Value t222275[] = {made(SHAPE(2145), {get(st4_90914, NM(56), SITE(139487)), s2_90917, v_90918, time_90919, get(L3_90920, NM(203), SITE(139488)), ({ const Value t222276 = get(st4_90914, NM(583), SITE(139489)); !t222276.none() ? t222276 : Value(1.0); }), get(st4_90914, NM(422), SITE(139490)), made(SHAPE(367), {G.ART_1313}), Value(less(off3_90922, Value(0.4), 1)), get(st4_90914, NM(1286), SITE(139491)), off3_90922, made(SHAPE(368), {get(K_90913, NM(1312), SITE(139492)), get(K_90913, NM(1371), SITE(139493))}), get(st4_90914, NM(1392), SITE(139494)), len2_90923, get(st4_90914, NM(122), SITE(139495)), get(st4_90914, NM(1393), SITE(139496)), made(SHAPE(369), {get(K_90913, NM(332), SITE(139497)), Value(xmas_90924)}), Value(true), Value(900.0)})}; invoke(t222274, NM(397), SITE(139498), t222275, uint32_t(1)); }); }); set(self, NM(828), t222277, SITE(139499)); t222277; }));
if (!truthy(race_90927)) {
(void)({ const Value t222278 = get(land_90916, NM(1397), SITE(139500)); ({ const Value t222279[] = {made(SHAPE(370), {s2_90917, v_90918, get(st4_90914, NM(599), SITE(139501)), time_90919, get(st4_90914, NM(441), SITE(139502)), len2_90923, off3_90922, Value(((!!truthy(({ Value t222281; t222281 = ({ const Value t222282 = get(st4_90914, NM(441), SITE(139503)); if (t222282.none()) goto L222280; get(t222282, NM(522), SITE(139504)); }); L222280: t222281; })) && (std::fabs(num(v_90918)) < 0.3)) && less(off3_90922, Value(9.0), 1))), made(SHAPE(369), {get(K_90913, NM(332), SITE(139505)), Value(xmas_90924)})})}; invoke(t222278, NM(397), SITE(139506), t222279, uint32_t(1)); }); });
}
Value out10_90930 = get(T4_90929, NM(922), SITE(139507)); Value side7_90931 = add(Value((-num(({ const Value t222283[] = {({ const Value t222284 = w_90915; ({ const Value t222285[] = {s2_90917}; invoke(t222284, NM(116), SITE(139508), t222285, uint32_t(1)); }); }), out10_90930}; call(G.oursAt_236, undefined, t222283, uint32_t(2)); })))), off3_90922);
Value vs_90932 = (less(dt_90925, Value(0.0), 1) ? Value(((num(side7_90931) - num(get(self, NM(84), SITE(139509)))) / num(dt_90925))) : ({ const Value t222286 = get(self, NM(3304), SITE(139510)); truthy(t222286) ? t222286 : Value(0.0); }));
(void)({ const Value t222287 = side7_90931; set(self, NM(84), t222287, SITE(139511)); t222287; });
if (less(dt_90925, Value(0.0), 1)) {
{
Value va_90935 = ({ const Value t222288[] = {vs_90932, Value((-9.0)), Value(9.0)}; call(G.clamp4_220, undefined, t222288, uint32_t(3)); }); Value lat2_90936 = ({ Value t222294 = ({ const Value t222289[] = {Value(((num(va_90935) - num(({ const Value t222290 = get(self, NM(3304), SITE(139512)); truthy(t222290) ? t222290 : Value(0.0); }))) / num(dt_90925))), Value((-14.0)), Value(14.0)}; call(G.clamp4_220, undefined, t222289, uint32_t(3)); }); add(t222294, Value(({ double t222293 = (num(v_90918) * num(v_90918)); (t222293 * num(get(({ const Value t222291 = get(A3_90912, NM(1430), SITE(139513)); ({ const Value t222292[] = {s2_90917, Value(object())}; invoke(t222291, NM(53), SITE(139514), t222292, uint32_t(2)); }); }), NM(135), SITE(139515)))); }))); }); Value a2_90937 = ({ const Value t222295[] = {Value(((num(v_90918) - num(({ const Value t222296 = get(self, NM(167), SITE(139516)); !t222296.none() ? t222296 : v_90918; }))) / num(dt_90925))), Value((-14.0)), Value(14.0)}; call(G.clamp4_220, undefined, t222295, uint32_t(3)); });
(void)({ const Value t222301 = ({ Value t222300 = ({ const Value t222297 = get(self, NM(3304), SITE(139517)); truthy(t222297) ? t222297 : Value(0.0); }); add(t222300, Value(({ double t222299 = (num(va_90935) - num(({ const Value t222298 = get(self, NM(3304), SITE(139518)); truthy(t222298) ? t222298 : Value(0.0); }))); (t222299 * Jmin(1.0, (num(dt_90925) * 14.0))); }))); }); set(self, NM(3304), t222301, SITE(139519)); t222301; });
(void)({ const Value t222302 = self; const Value t222304 = get(t222302, NM(2714), SITE(139520)); const Value t222305 = add(t222304, Value(({ double t222306 = (num(a2_90937) - num(get(self, NM(2714), SITE(139521)))); (t222306 * Jmin(1.0, (num(dt_90925) * 6.0))); }))); set(t222302, NM(2714), t222305, SITE(139522)); t222305; });
(void)({ const Value t222307 = v_90918; set(self, NM(167), t222307, SITE(139523)); t222307; });
(void)({ const Value t222308 = self; const Value t222310 = get(t222308, NM(543), SITE(139524)); const Value t222311 = add(t222310, Value(({ double t222314 = ({ Value t222313 = ({ const Value t222312[] = {Value((num(lat2_90936) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_220, undefined, t222312, uint32_t(3)); }); (num(t222313) - num(get(self, NM(543), SITE(139525)))); }); (t222314 * Jmin(1.0, (num(dt_90925) * 7.0))); }))); set(t222308, NM(543), t222311, SITE(139526)); t222311; });
(void)({ const Value t222315 = self; const Value t222317 = get(t222315, NM(601), SITE(139527)); const Value t222318 = add(t222317, Value(({ double t222321 = ({ Value t222320 = ({ const Value t222319[] = {Value((num(get(self, NM(2714), SITE(139528))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_220, undefined, t222319, uint32_t(3)); }); (num(t222320) - num(get(self, NM(601), SITE(139529)))); }); (t222321 * Jmin(1.0, (num(dt_90925) * 6.0))); }))); set(t222315, NM(601), t222318, SITE(139530)); t222318; });
}
}
{
Value a2_90938 = ({ Value t222330 = ({ const Value t222322[] = {Value(std::fabs(num(v_90918))), Value(38.0), Value(88.0)}; call(G.ease_223, undefined, t222322, uint32_t(3)); }); add(t222330, Value(({ double t222329 = (0.5 * num(({ const Value t222323[] = {Value((num(({ const Value t222327 = ({ Value t222325; t222325 = ({ const Value t222326 = get(T4_90929, NM(831), SITE(139531)); if (t222326.none()) goto L222324; get(t222326, NM(1289), SITE(139532)); }); L222324: t222325; }); truthy(t222327) ? t222327 : Value(0.0); })) * 1.4))}; call(G.clamp4_220, undefined, t222323, uint32_t(1)); }))); (t222329 * num(({ const Value t222328[] = {Value(std::fabs(num(v_90918))), Value(3.0), Value(12.0)}; call(G.ease_223, undefined, t222328, uint32_t(3)); }))); }))); });
(void)({ const double t222332 = ({ double t222331 = (num(a2_90938) * 0.011); (t222331 * f15487(61.0, time_90919)); }); set(self, NM(3302), Value(t222332), SITE(139533)); t222332; });
(void)({ const double t222334 = ({ double t222333 = (num(a2_90938) * 0.0024); (t222333 * f15487(43.0, time_90919)); }); set(self, NM(3301), Value(t222334), SITE(139534)); t222334; });
}
Value me__90933 = ({ const Value t222336 = self; Value t222335 = get(t222336, NM(80), SITE(139535)); if (!truthy(t222335)) { t222335 = Value(object()); set(t222336, NM(80), t222335, SITE(139536)); } t222335; });
(void)({ double t222342 = (0.28 * num(len2_90923)); double t222343 = ({ double t222339 = (num(v_90918) * num(v_90918)); (t222339 * num(get(({ const Value t222337 = get(A3_90912, NM(1430), SITE(139537)); ({ const Value t222338[] = {s2_90917, Value(object())}; invoke(t222337, NM(53), SITE(139538), t222338, uint32_t(2)); }); }), NM(135), SITE(139539)))); }); f501(me__90933, s2_90917, side7_90931, Value(1.0), t222342, dt_90925, t222343, Value(0.0), ({ const Value t222340 = G.BIKES2_4065; ({ const Value t222341[] = {get(st4_90914, NM(56), SITE(139540))}; invoke(t222340, NM(57), SITE(139541), t222341, uint32_t(1)); }); }), undefined); });
(void)({ const Value t222344 = get(me__90933, NM(599), SITE(139542)); set(self, NM(363), t222344, SITE(139543)); t222344; });
if (truthy(({ const Value t222345 = G.BIKES2_4065; ({ const Value t222346[] = {get(st4_90914, NM(56), SITE(139544))}; invoke(t222345, NM(57), SITE(139545), t222346, uint32_t(1)); }); }))) {
(void)({ const Value t222347 = get(me__90933, NM(543), SITE(139546)); set(self, NM(543), t222347, SITE(139547)); t222347; });
}
return side7_90931;
}
// function 133250
Value w15494(const Call& c) { (void)c;     Value q2_90980 = c[0]; 
return Value((equal(get(q2_90980, NM(56), SITE(139755)), TX(40)) || equal(get(q2_90980, NM(56), SITE(139756)), TX(41))));
}
// round 134927
Value w15667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_91993 = c[0]; Value h4_91994 = c[1]; Value r_91995 = c[2]; Value t225131 = c[3]; if (t225131.undef()) t225131 = Value(1.0); Value k_91996 = t225131; 
Value q2_91997 = Value(array());
{ double i_91998 = 0.0;
for (; (i_91998 < 10.0); (i_91998 = (i_91998 + 1.0))) {
(void)({ const Value t225133 = q2_91997; ({ const Value t225134[] = {listed({add(b_91993, Value((num(r_91995) * std::cos(((i_91998 * M_PI) / 5.0))))), add(h4_91994, Value(({ double t225135 = (num(r_91995) * num(k_91996)); (t225135 * std::sin(((i_91998 * M_PI) / 5.0))); })))})}; invoke(t225133, NM(2), SITE(141939), t225134, uint32_t(1)); }); });
} }
return q2_91997;
}
// box 134932
Value w15668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_91999 = c[0]; Value h0_92000 = c[1]; Value b1_92001 = c[2]; Value h1_92002 = c[3]; Value t225136 = c[4]; if (t225136.undef()) t225136 = Value(1.0); Value r_92003 = t225136; 
double x_92004 = Jmin(num(r_92003), ((num(b1_92001) - num(b0_91999)) / 2.01)); double y_92005 = Jmin(num(r_92003), ((num(h1_92002) - num(h0_92000)) / 2.01));
return ({ const Value t225137 = listed({listed({add(b0_91999, Value(x_92004)), h0_92000}), listed({Value((num(b1_92001) - x_92004)), h0_92000}), listed({Value((num(b1_92001) - (x_92004 * 0.29))), add(h0_92000, Value((y_92005 * 0.29)))}), listed({b1_92001, add(h0_92000, Value(y_92005))}), listed({b1_92001, Value((num(h1_92002) - y_92005))}), listed({Value((num(b1_92001) - (x_92004 * 0.29))), Value((num(h1_92002) - (y_92005 * 0.29)))}), listed({Value((num(b1_92001) - x_92004)), h1_92002}), listed({add(b0_91999, Value(x_92004)), h1_92002}), listed({add(b0_91999, Value((x_92004 * 0.29))), Value((num(h1_92002) - (y_92005 * 0.29)))}), listed({b0_91999, Value((num(h1_92002) - y_92005))}), listed({b0_91999, add(h0_92000, Value(y_92005))}), listed({add(b0_91999, Value((x_92004 * 0.29))), add(h0_92000, Value((y_92005 * 0.29)))})}); ({ const Value t225138[] = {Value(function(w15669, "", 2, {}, 2))}; invoke(t225137, NM(16), SITE(141940), t225138, uint32_t(1)); }); });
}
// door 135481
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92228 = c[0]; 
(void)({ const Value t225933 = D9_92228; ({ const Value t225934[] = {({ const Value t225935 = D9_92228; ({ const Value t225936[] = {Value(0.0), Value(60.0)}; invoke(t225935, NM(1167), SITE(142363), t225936, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t225933, NM(236), SITE(142364), t225934, uint32_t(2)); }); });
Value I2_92229 = TX(13517);
(void)({ const Value t225937 = D9_92228; ({ const Value t225938[] = {I2_92229, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t225937, NM(181), SITE(142365), t225938, uint32_t(2)); }); });
(void)({ const Value t225939 = D9_92228; ({ const Value t225940[] = {I2_92229, Value(0.6), TX(1424), Value(0.8)}; invoke(t225939, NM(47), SITE(142366), t225940, uint32_t(4)); }); });
(void)({ const Value t225941 = D9_92228; ({ const Value t225942[] = {TX(13518), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t225941, NM(183), SITE(142367), t225942, uint32_t(4)); }); });
(void)({ const Value t225943 = D9_92228; ({ const Value t225944[] = {TX(13519), Value(0.4), TX(1424), Value(0.8)}; invoke(t225943, NM(183), SITE(142368), t225944, uint32_t(4)); }); });
(void)({ const Value t225945 = D9_92228; ({ const Value t225946[] = {TX(13520), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t225945, NM(183), SITE(142369), t225946, uint32_t(4)); }); });
(void)({ const Value t225947 = D9_92228; ({ const Value t225948[] = {({ const Value t225949 = D9_92228; ({ const Value t225950[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t225949, NM(82), SITE(142370), t225950, uint32_t(5)); }); }), TX(2542), Value(1.0), Value(2.0)}; invoke(t225947, NM(181), SITE(142371), t225948, uint32_t(4)); }); });
(void)({ const Value t225951 = D9_92228; ({ const Value t225952[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1575), Value(0.5), Value(2.0)}; invoke(t225951, NM(183), SITE(142372), t225952, uint32_t(5)); }); });
(void)({ const Value t225953 = D9_92228; ({ const Value t225954[] = {({ const Value t225955 = D9_92228; ({ const Value t225956[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t225955, NM(15), SITE(142373), t225956, uint32_t(3)); }); }), TX(2542), Value(1.0), Value(2.0)}; invoke(t225953, NM(181), SITE(142374), t225954, uint32_t(4)); }); });
(void)({ const Value t225957[] = {D9_92228, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4130, undefined, t225957, uint32_t(5)); });
(void)({ const Value t225958 = D9_92228; ({ const Value t225959[] = {TX(13521), Value(1.8), TX(1424), Value(1.0), Value(5.0)}; invoke(t225958, NM(183), SITE(142375), t225959, uint32_t(5)); }); });
(void)({ const Value t225960 = D9_92228; ({ const Value t225961[] = {TX(13522), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t225960, NM(183), SITE(142376), t225961, uint32_t(5)); }); });
return undefined;
}
// wheelAt 136785
Value w15820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92567 = c[0]; 
Value C5_92568 = get(element(G.ENDS_3968, i_92567), NM(1448), SITE(143194)); Value w_92569 = get(C5_92568, NM(539), SITE(143195));
if (truthy(get(element(G.ENDS_3968, i_92567), NM(634), SITE(143196)))) {
return get(w_92569, NM(8), SITE(143197));
}
Value D9_92570 = ({ const Value t227510[] = {i_92567, C5_92568}; call(G.chief_192, undefined, t227510, uint32_t(2)); });
if (truthy(get(D9_92570, NM(539), SITE(143198)))) {
return Value(({ Value t227513 = get(w_92569, NM(8), SITE(143199)); Jmin(num(t227513), num(({ const Value t227511[] = {i_92567, get(w_92569, NM(7), SITE(143200)), add(get(w_92569, NM(126), SITE(143201)), Value(1.4)), ({ const Value t227512 = get(w_92569, NM(3006), SITE(143202)); truthy(t227512) ? t227512 : Value(1.0); })}; call(G.under_190, undefined, t227511, uint32_t(4)); }))); }));
}
double off3_92571 = std::fabs(({ Value t227514 = get(D9_92570, NM(7), SITE(143203)); (num(t227514) - num(get(w_92569, NM(7), SITE(143204)))); })); double dip2_92572 = ({ Value t227516 = get(w_92569, NM(126), SITE(143205)); (num(t227516) - std::sqrt(Jmax(0.0, (({ Value t227515 = get(w_92569, NM(126), SITE(143206)); (num(t227515) * num(get(w_92569, NM(126), SITE(143207)))); }) - (off3_92571 * off3_92571))))); });
return Value(({ Value t227523 = get(w_92569, NM(8), SITE(143208)); Value t227524 = ({ const Value t227517[] = {i_92567, get(w_92569, NM(7), SITE(143209)), add(get(w_92569, NM(126), SITE(143210)), Value(1.4)), ({ const Value t227518 = get(w_92569, NM(3006), SITE(143211)); truthy(t227518) ? t227518 : Value(1.0); })}; call(G.under_190, undefined, t227517, uint32_t(4)); }); Jmin(Jmin(num(t227523), num(t227524)), num((less(Value(off3_92571), get(w_92569, NM(126), SITE(143217)), 0) ? Value(({ double t227522 = ({ Value t227519 = get(D9_92570, NM(8), SITE(143212)); (num(t227519) - (num(get(D9_92570, NM(126), SITE(143213))) * 1.12)); }); (t227522 + ({ double t227521 = (dip2_92572 - num(get(w_92569, NM(126), SITE(143214)))); (t227521 * num(({ const Value t227520 = get(w_92569, NM(3006), SITE(143215)); truthy(t227520) ? t227520 : Value(1.0); }))); })); })) : get(w_92569, NM(8), SITE(143216))))); }));
}
// function 137091
Value w15848(const Call& c) { (void)c;   const Value x_92709 = c.fn->held_()[0];  Value a2_92735 = c[0]; Value b_92736 = c[1]; Value r_92737 = c[2]; Value s2_92738 = c[3]; 
if (less(r_92737, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t228091 = x_92709; ({ const Value t228092[] = {add(a2_92735, Value((num(r_92737) * std::cos((-2.9))))), add(b_92736, Value((num(s2_92738) * std::sin((-2.9)))))}; invoke(t228091, NM(166), SITE(143788), t228092, uint32_t(2)); }); });
(void)({ const Value t228093 = x_92709; ({ const Value t228094[] = {a2_92735, b_92736, r_92737, s2_92738, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t228093, NM(160), SITE(143789), t228094, uint32_t(7)); }); });
return undefined;
}
// function 137553
Value w15880(const Call& c) { (void)c;     Value p_92891 = c[0]; 
return element(p_92891, 0.0);
}
// T4 139665
Value f16022(Value p_93744, Value ox_93726, Value k_93728, Value y_93727, Box* m3_93737) { 
Value X_93745 = add(ox_93726, Value((num(element(p_93744, 0.0)) * num(k_93728)))); double Y_93746 = (num(y_93727) - (num(element(p_93744, 1.0)) * num(k_93728)));
return listed({({ double t231176 = ({ double t231175 = (num(element(m3_93737->v, 0.0)) * num(X_93745)); (t231175 + (num(element(m3_93737->v, 2.0)) * Y_93746)); }); add(Value(t231176), element(m3_93737->v, 4.0)); }), ({ double t231178 = ({ double t231177 = (num(element(m3_93737->v, 1.0)) * num(X_93745)); (t231177 + (num(element(m3_93737->v, 3.0)) * Y_93746)); }); add(Value(t231178), element(m3_93737->v, 5.0)); })});
}
Value w16022(const Call& c) { (void)c; const Value ox_93726 = c.fn->held_()[0]; const Value k_93728 = c.fn->held_()[1]; const Value y_93727 = c.fn->held_()[2]; Box* m3_93737 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f16022(c[0], ox_93726, k_93728, y_93727, m3_93737)); }
// lean 140260
Value w16071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94014 = c[0]; Value a2_94015 = c[1]; Value d_94016 = c[2]; 
(void)({ const Value t231917 = p_94014; const Value t231919 = get(t231917, NM(169), SITE(146899)); const Value t231920 = add(t231919, a2_94015); set(t231917, NM(169), t231920, SITE(146900)); t231920; });
(void)({ const Value t231921 = p_94014; const Value t231923 = get(t231921, NM(632), SITE(146901)); const Value t231924 = add(t231923, Value(((-num(d_94016)) * std::sin(num(a2_94015))))); set(t231921, NM(632), t231924, SITE(146902)); t231924; });
(void)({ const Value t231925 = p_94014; const Value t231927 = get(t231925, NM(366), SITE(146903)); const Value t231928 = add(t231927, Value((num(d_94016) * (1.0 - std::cos(num(a2_94015)))))); set(t231925, NM(366), t231928, SITE(146904)); t231928; });
return undefined;
}
// look 140457
Value w16081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_94141 = c[0]; Value e_94142 = c[1]; Value t232277 = c[2]; if (t232277.undef()) t232277 = Value(object()); Value q2_94143 = t232277; 
Value p_94144 = get(self, NM(221), SITE(147220)); Value C5_94145 = get(self, NM(128), SITE(147221)); double u_94146 = Jmax(0.0, num(get(self, NM(122), SITE(147222)))); Value o_94147 = ({ const Value t232279 = self; Value t232278 = get(t232279, NM(356), SITE(147223)); if (!truthy(t232278)) { t232278 = Value(object()); set(t232279, NM(356), t232278, SITE(147224)); } t232278; });
(void)({ const Value t232280 = global(NM(50), SITE(147225)); ({ const Value t232281[] = {o_94147, made(SHAPE(2213), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t232280, NM(427), SITE(147226), t232281, uint32_t(2)); }); });
if ((less(get(self, NM(122), SITE(147227)), Value(0.0), 0) && !truthy(get(p_94144, NM(169), SITE(147228))))) {
return null;
}
Value crash2_94148 = ({ const bool t232285 = equal(get(self, NM(56), SITE(147229)), TX(2626)); t232285 ? Value(t232285) : ({ const Value t232284 = get(self, NM(94), SITE(147230)); !truthy(t232284) ? t232284 : ({ const Value t232282 = listed({TX(4978), TX(1078), TX(13761)}); ({ const Value t232283[] = {get(self, NM(56), SITE(147231))}; invoke(t232282, NM(277), SITE(147232), t232283, uint32_t(1)); }); }); }); });
if (equal(eye4_94141, TX(311))) {
{
if (!truthy(crash2_94148)) {
return null;
}
bool k_94166 = equal(get(self, NM(56), SITE(147233)), TX(2626)); Value s2_94167 = ({ const Value t232286[] = {Value(((u_94146 - (k_94166 ? 0.04 : 0.25)) / (k_94166 ? 1.05 : 2.2)))}; call(G.ease10_4281, undefined, t232286, uint32_t(1)); }); Value free4_94168 = ({ const Value t232287 = get(q2_94143, NM(470), SITE(147234)); truthy(t232287) ? t232287 : Value((-1.0)); }); Value deep4_94169 = (k_94166 ? ({ const Value t232288[] = {Value(((num(get(p_94144, NM(366), SITE(147235))) - 0.9) / 2.0))}; call(G.clamp19_4279, undefined, t232288, uint32_t(1)); }) : Value(0.0)); double al_94170 = (({ double t232289 = (num(s2_94167) * (k_94166 ? (64.0 - (26.0 * num(deep4_94169))) : 34.0)); (t232289 * G.D6_4283); }) * num(free4_94168)); Value far7_94171 = ({ const Value t232290[] = {Value((-num(element(e_94142, 2.0)))), Value((k_94166 ? (2.9 + (num(get(C5_94145, NM(58), SITE(147236))) * 0.5)) : (6.2 + (num(get(C5_94145, NM(58), SITE(147237))) * 0.25)))), s2_94167}; call(G.mix14_4280, undefined, t232290, uint32_t(3)); }); Value high4_94172 = ({ const Value t232291[] = {element(e_94142, 1.0), Value((k_94166 ? ({ double t232292 = (1.2 + (num(get(C5_94145, NM(182), SITE(147238))) * 0.55)); (t232292 + (1.0 * num(deep4_94169))); }) : 2.5)), s2_94167}; call(G.mix14_4280, undefined, t232291, uint32_t(3)); }); Value tz_94173 = ({ const Value t232293[] = {Value(0.0), Value((k_94166 ? (num(get(C5_94145, NM(58), SITE(147239))) * 0.2) : 0.0)), s2_94167}; call(G.mix14_4280, undefined, t232293, uint32_t(3)); });
(void)({ const double t232295 = ({ double t232294 = (num(tz_94173) - (std::cos(al_94170) * num(far7_94171))); (t232294 - num(element(e_94142, 2.0))); }); set(o_94147, NM(181), Value(t232295), SITE(147240)); t232295; });
(void)({ const double t232297 = ({ double t232296 = (std::sin(al_94170) * num(far7_94171)); (t232296 + (num(get(p_94144, NM(84), SITE(147241))) * (k_94166 ? 0.5 : 1.0))); }); set(o_94147, NM(126), Value(t232297), SITE(147242)); t232297; });
(void)({ const double t232298 = (num(high4_94172) - num(element(e_94142, 1.0))); set(o_94147, NM(851), Value(t232298), SITE(147243)); t232298; });
double df_94174 = (num(tz_94173) - num(({ Value t232299 = element(e_94142, 2.0); add(t232299, get(o_94147, NM(181), SITE(147244))); }))); double dr_94175 = ({ Value t232300 = get(p_94144, NM(84), SITE(147245)); (num(t232300) - num(get(o_94147, NM(126), SITE(147246)))); });
(void)({ const double t232301 = (num(s2_94167) * std::atan2(dr_94175, Jmax(0.5, df_94174))); set(o_94147, NM(599), Value(t232301), SITE(147247)); t232301; });
(void)({ const double t232303 = (({ double t232302 = (-num(s2_94167)); (t232302 * std::atan2((num(high4_94172) - (num(get(C5_94145, NM(182), SITE(147248))) * 0.45)), Jhypot(df_94174, dr_94175))); }) * 0.62); set(o_94147, NM(169), Value(t232303), SITE(147249)); t232303; });
return o_94147;
}
}
Value a2_94149 = get(p_94144, NM(599), SITE(147250)); double ca_94150 = std::cos(num(a2_94149)); double sa_94151 = std::sin(num(a2_94149)); double cp_94152 = std::cos(num(get(p_94144, NM(169), SITE(147251)))); double sp_94153 = std::sin(num(get(p_94144, NM(169), SITE(147252)))); double cr_94154 = std::cos(num(get(p_94144, NM(543), SITE(147253)))); double sr_94155 = std::sin(num(get(p_94144, NM(543), SITE(147254))));
const Value t232304 = listOf(e_94142); Value x_94156 = element(t232304, 0.0); Value y_94157 = element(t232304, 1.0); Value z_94158 = element(t232304, 2.0); double head6_94159 = 0.0; double hp_94160 = 0.0; double hy2_94161 = 0.0;
if (truthy(({ const Value t232305 = crash2_94148; !truthy(t232305) ? t232305 : Value(equal(eye4_94141, TX(13432))); }))) {
{
double T4_94176 = (truthy(get(self, NM(1078), SITE(147257))) ? Jmax(0.09, (num(get(get(self, NM(1078), SITE(147255)), NM(828), SITE(147256))) * 1.15)) : 0.12); double h4_94177 = Jmin(1.0, num(get(self, NM(1305), SITE(147258)))); double w_94178 = (u_94146 - T4_94176);
(void)(head6_94159 = ((u_94146 < T4_94176) ? std::sin((((u_94146 / T4_94176) * M_PI) / 2.0)) : (std::exp(((-w_94178) * 5.5)) * std::cos((w_94178 * 7.5)))));
if (!truthy(get(self, NM(1078), SITE(147259)))) {
(void)(head6_94159 = (head6_94159 * 0.25));
}
(void)(hp_94160 = (((-head6_94159) * 0.3) * h4_94177));
(void)(hy2_94161 = ((({ double t232306 = head6_94159; (t232306 * num(element(get(self, NM(106), SITE(147260)), 2.0))); }) * 0.1) * h4_94177));
(void)(head6_94159 = (head6_94159 * (0.24 * std::sqrt(h4_94177))));
(void)(z_94158 = ({ Value t232307 = z_94158; add(t232307, Value(head6_94159)); }));
(void)(y_94157 = Value(({ Value t232308 = y_94157; (num(t232308) - (std::fabs(head6_94159) * 0.25)); })));
}
}
double X_94162 = ({ double t232309 = (num(x_94156) * cr_94154); (t232309 - (num(y_94157) * sr_94155)); }); double Y_94163 = ({ double t232310 = (num(x_94156) * sr_94155); (t232310 + (num(y_94157) * cr_94154)); }); double F6_94164 = ((num(z_94158) * cp_94152) - (Y_94163 * sp_94153)); double U2_94165 = ((num(z_94158) * sp_94153) + (Y_94163 * cp_94152));
(void)({ const double t232311 = (((F6_94164 * ca_94150) - (X_94162 * sa_94151)) - num(element(e_94142, 2.0))); set(o_94147, NM(181), Value(t232311), SITE(147261)); t232311; });
(void)({ const double t232313 = ({ Value t232312 = add(Value(((F6_94164 * sa_94151) + (X_94162 * ca_94150))), get(p_94144, NM(84), SITE(147262))); (num(t232312) - num(element(e_94142, 0.0))); }); set(o_94147, NM(126), Value(t232313), SITE(147263)); t232313; });
(void)({ const double t232315 = ({ Value t232314 = add(Value(U2_94165), get(p_94144, NM(632), SITE(147264))); (num(t232314) - num(element(e_94142, 1.0))); }); set(o_94147, NM(851), Value(t232315), SITE(147265)); t232315; });
(void)({ const Value t232316 = add(a2_94149, Value(hy2_94161)); set(o_94147, NM(599), t232316, SITE(147266)); t232316; });
(void)({ const Value t232319 = ({ const Value t232317[] = {({ Value t232318 = get(p_94144, NM(169), SITE(147267)); add(t232318, Value(hp_94160)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_4279, undefined, t232317, uint32_t(3)); }); set(o_94147, NM(169), t232319, SITE(147268)); t232319; });
(void)({ const Value t232321 = ({ const Value t232320[] = {get(p_94144, NM(543), SITE(147269)), Value((-0.5)), Value(0.5)}; call(G.clamp19_4279, undefined, t232320, uint32_t(3)); }); set(o_94147, NM(543), t232321, SITE(147270)); t232321; });
if ((equal(eye4_94141, TX(2395)) && equal(get(self, NM(56), SITE(147271)), TX(2626)))) {
{
(void)({ const Value t232322 = o_94147; const Value t232324 = get(t232322, NM(851), SITE(147272)); const Value t232325 = add(t232324, Value((0.15 * num(get(p_94144, NM(1823), SITE(147273)))))); set(t232322, NM(851), t232325, SITE(147274)); t232325; });
(void)({ const Value t232326 = o_94147; const Value t232328 = get(t232326, NM(169), SITE(147275)); const double t232329 = (num(t232328) - (0.03 * num(get(p_94144, NM(1823), SITE(147276))))); set(t232326, NM(169), Value(t232329), SITE(147277)); t232329; });
}
}
(void)({ const Value t232331 = made(SHAPE(2214), {Value((-hy2_94161)), Value((-hp_94160)), Value(head6_94159), Value((truthy(crash2_94148) ? ((({ double t232330 = (num(element(get(self, NM(106), SITE(147278)), 3.0)) * 1.5); (t232330 * Jmin(1.0, num(get(self, NM(1305), SITE(147279))))); }) * (1.0 - std::exp(((-u_94146) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_94146) * 3.0))))) : 0.0))}); set(o_94147, NM(1448), t232331, SITE(147280)); t232331; });
return o_94147;
}
// function 140539
Value w16087(const Call& c) { (void)c;     Value v_94212 = c[0]; 
return Value((num(v_94212) / 255.0));
}
// able 140876
Value w16106(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4114, undefined, nullptr, uint32_t(0));
}
// function 142179
Value w16256(const Call& c) { (void)c;   Box* id_94927 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_94944 = c.fn->held_()[1];  Value e_94967 = c[0]; 
if (({ Value t234570 = get(e_94967, NM(2355), SITE(149470)); equal(t234570, id_94927->v); })) {
(void)({ const Value t234571[] = {Value(false)}; call(end_94944, undefined, t234571, uint32_t(1)); });
}
return undefined;
}
// o 142347
Value w16285(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_95053 = c[0]; Value v_95054 = c[1]; 
Value e_95055 = ({ const Value t234940 = get(self, NM(82), SITE(149876)); ({ const Value t234941[] = {glue({TX(13955), k_95053, TX(13956)})}; invoke(t234940, NM(2366), SITE(149877), t234941, uint32_t(1)); }); });
if (truthy(e_95055)) {
(void)({ const Value t234942 = v_95054; set(e_95055, NM(2312), t234942, SITE(149878)); t234942; });
}
return undefined;
}
// cue 143289
Value w16363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95278 = c[0]; Value pri_95279 = c[1]; Value late3_95280 = c[2]; Value q2_95281 = c[3]; Value t235944 = c[4]; if (t235944.undef()) t235944 = Value(object()); const Value t235945 = t235944; needObject(t235945); Value t235946 = get(t235945, NM(337), SITE(150780)); if (t235946.undef()) t235946 = Value(0.3); Value far7_95282 = t235946; Value t235947 = get(t235945, NM(738), SITE(150781)); if (t235947.undef()) t235947 = null; Value pan3_95283 = t235947; Value t235948 = get(t235945, NM(250), SITE(150782)); if (t235948.undef()) t235948 = Value(0.0); Value dim12_95284 = t235948; Value t235949 = get(t235945, NM(3591), SITE(150783)); if (t235949.undef()) t235949 = Value(false); Value inHush_95285 = t235949; Value t235950 = get(t235945, NM(2466), SITE(150784)); if (t235950.undef()) t235950 = Value(false); Value layer_95286 = t235950; 
Value many4_95287 = element(({ Value t235951 = G.KIND12_4372; element(t235951, get(c2_95278, NM(2088), SITE(150785))); }), 3.0); Value p_95288 = made(SHAPE(2274), {c2_95278, pri_95279, add(get(self, NM(122), SITE(150786)), late3_95280), q2_95281, far7_95282, ({ const Value t235954 = pan3_95283; !t235954.none() ? t235954 : Value(({ double t235953 = ((num(({ const Value t235952 = self; invoke(t235952, NM(1267), SITE(150787), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t235953 * (truthy(many4_95287) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t235956 = ((num(({ const Value t235955 = self; invoke(t235955, NM(1267), SITE(150788), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t235956 * (truthy(many4_95287) ? 0.03 : 0.05)); }))), Value(({ Value t235961 = ({ Value t235960 = add(element(({ Value t235957 = G.KIND12_4372; element(t235957, get(c2_95278, NM(2088), SITE(150789))); }), 0.0), dim12_95284); add(t235960, Value((truthy(many4_95287) ? ({ double t235958 = ((-7.0) + (7.0 * num(q2_95281))); (t235958 + ((num(get(self, NM(3573), SITE(150790))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t235959 = self; invoke(t235959, NM(1267), SITE(150791), nullptr, uint32_t(0)); })))))); }); (num(t235961) - (num(far7_95282) * 5.0)); })), inHush_95285, layer_95286, Value((truthy(many4_95287) ? ({ double t235963 = (3.5 + (10.0 * num(q2_95281))); (t235963 + (2.0 * num(({ const Value t235962 = self; invoke(t235962, NM(1267), SITE(150792), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t235970 = get(self, NM(458), SITE(150797)); Value t235971 = get(c2_95278, NM(2088), SITE(150798)); ({ const Value t235969 = ({ Value t235968 = ({ Value t235965 = get(p_95288, NM(53), SITE(150793)); add(t235965, element(({ Value t235964 = G.KIND12_4372; element(t235964, get(c2_95278, NM(2088), SITE(150794))); }), 1.0)); }); add(t235968, Value((truthy(many4_95287) ? 0.0 : ({ double t235967 = (6.0 * num(({ const Value t235966 = self; invoke(t235966, NM(1267), SITE(150795), nullptr, uint32_t(0)); }))); (t235967 / num(add(Value(0.3), get(self, NM(3572), SITE(150796))))); })))); }); put(t235970, t235971, t235969); t235969; }); });
(void)({ const Value t235972 = get(self, NM(445), SITE(150799)); ({ const Value t235973[] = {p_95288}; invoke(t235972, NM(2), SITE(150800), t235973, uint32_t(1)); }); });
(void)({ const Value t235974 = self; ({ const Value t235975[] = {get(c2_95278, NM(49), SITE(150801))}; invoke(t235974, NM(1206), SITE(150802), t235975, uint32_t(1)); }); });
return undefined;
}
// function 143313
Value w16371(const Call& c) { (void)c;   const Value young_95293 = c.fn->held_()[0];  Value o_95305 = c[0]; 
return ({ const Value t236059[] = {element(o_95305, 0.0)}; call(young_95293, undefined, t236059, uint32_t(1)); });
}
// function 143491
Value w16397(const Call& c) { (void)c;     Value o_95387 = c[0]; 
return get(o_95387, NM(208), SITE(151220));
}
// function 143664
Value w16421(const Call& c) { (void)c;     Value e_95449 = c[0]; 
return Value(({ double t236599 = ({ double t236598 = ({ Value t236595 = ({ const Value t236591 = e_95449; ({ const Value t236592[] = {TX(1854)}; invoke(t236591, NM(53), SITE(151434), t236592, uint32_t(1)); }); }); (num(t236595) * num(({ const Value t236593 = e_95449; ({ const Value t236594[] = {Value((-1.0)), Value(4.0)}; invoke(t236593, NM(377), SITE(151435), t236594, uint32_t(2)); }); }))); }); (t236598 * (0.15 + (0.6 * num(({ const Value t236596 = e_95449; ({ const Value t236597[] = {Value(25.0), Value(150.0)}; invoke(t236596, NM(395), SITE(151436), t236597, uint32_t(2)); }); }))))); }); (t236599 * double(less(get(e_95449, NM(182), SITE(151437)), Value(1900.0), 0))); }));
}
// function 143680
Value w16437(const Call& c) { Globals& G = *now_; (void)c;     Value e_95465 = c[0]; 
return Value((({ double t236745 = ({ Value t236742 = ({ Value t236738 = ({ const Value t236735 = e_95465; ({ const Value t236736[] = {TX(155)}; invoke(t236735, NM(53), SITE(151509), t236736, uint32_t(1)); }); }); add(t236738, Value((0.35 * num(({ const Value t236737[] = {e_95465, TX(6400), TX(2022)}; call(G.at12_4388, undefined, t236737, uint32_t(3)); }))))); }); (num(t236742) * num(({ Value t236741 = ({ const Value t236739 = e_95465; ({ const Value t236740[] = {Value((-6.0)), Value(0.0)}; invoke(t236739, NM(377), SITE(151510), t236740, uint32_t(2)); }); }); add(t236741, Value((0.2 * num(get(e_95465, NM(326), SITE(151511)))))); }))); }); (t236745 * num(({ const Value t236743 = e_95465; ({ const Value t236744[] = {Value(60.0), Value(165.0)}; invoke(t236743, NM(395), SITE(151512), t236744, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143698
Value w16454(const Call& c) { Globals& G = *now_; (void)c;     Value e_95482 = c[0]; 
return Value((({ double t236874 = ({ Value t236871 = ({ const Value t236868[] = {e_95482, TX(1908), TX(14003)}; call(G.at12_4388, undefined, t236868, uint32_t(3)); }); (num(t236871) * num(({ Value t236870 = ({ Value t236869 = get(e_95482, NM(3658), SITE(151570)); add(t236869, get(e_95482, NM(3657), SITE(151571))); }); add(t236870, Value((0.8 * num(get(e_95482, NM(326), SITE(151572)))))); }))); }); (t236874 * num(({ const Value t236872 = e_95482; ({ const Value t236873[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t236872, NM(395), SITE(151573), t236873, uint32_t(3)); }); }))); }) * 1.5));
}
// function 143724
Value w16478(const Call& c) { Globals& G = *now_; (void)c;     Value e_95506 = c[0]; 
return Value((({ double t237053 = ({ Value t237050 = ({ const Value t237047 = e_95506; ({ const Value t237048[] = {TX(199)}; invoke(t237047, NM(53), SITE(151660), t237048, uint32_t(1)); }); }); (num(t237050) * (truthy(({ const Value t237049[] = {e_95506, TX(2055), TX(54)}; call(G.at12_4388, undefined, t237049, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t237053 * num(({ const Value t237051 = e_95506; ({ const Value t237052[] = {Value((-3.0)), Value(3.0)}; invoke(t237051, NM(377), SITE(151661), t237052, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143747
Value w16500(const Call& c) { Globals& G = *now_; (void)c;     Value e_95528 = c[0]; 
return Value((({ Value t237181 = ({ const Value t237177[] = {e_95528, TX(14021)}; call(G.at12_4388, undefined, t237177, uint32_t(2)); }); (num(t237181) * num(({ Value t237180 = ({ Value t237179 = ({ Value t237178 = get(e_95528, NM(3658), SITE(151717)); add(t237178, Value((0.8 * num(get(e_95528, NM(326), SITE(151718)))))); }); add(t237179, Value((0.5 * num(get(e_95528, NM(3657), SITE(151719)))))); }); add(t237180, Value((0.25 * num(get(e_95528, NM(263), SITE(151720)))))); }))); }) * 0.8));
}
// function 143801
Value w16548(const Call& c) { Globals& G = *now_; (void)c;     Value e_95576 = c[0]; 
return Value((({ double t237527 = ({ Value t237525 = ({ Value t237523 = ({ const Value t237519 = e_95576; ({ const Value t237520[] = {Value(1800.0)}; invoke(t237519, NM(197), SITE(151880), t237520, uint32_t(1)); }); }); add(t237523, Value((0.5 * num(({ const Value t237521 = e_95576; ({ const Value t237522[] = {TX(52)}; invoke(t237521, NM(53), SITE(151881), t237522, uint32_t(1)); }); }))))); }); (num(t237525) * num(({ const Value t237524[] = {e_95576}; call(G.work_4391, undefined, t237524, uint32_t(1)); }))); }); (t237527 * num(({ const Value t237526[] = {get(e_95576, NM(104), SITE(151882)), Value((-4.0)), Value(3.0)}; call(G.up3_4386, undefined, t237526, uint32_t(3)); }))); }) * 0.5));
}
// function 143882
Value w16618(const Call& c) { Globals& G = *now_; (void)c;     Value e_95649 = c[0]; 
return Value(({ Value t237975 = get(e_95649, NM(845), SITE(152094)); (num(t237975) * num(({ const Value t237973 = ({ const Value t237972[] = {Value(8.6), Value(16.4)}; call(G.run6_4405, undefined, t237972, uint32_t(2)); }); ({ const Value t237974[] = {e_95649}; call(t237973, undefined, t237974, uint32_t(1)); }); }))); }));
}
// function 143974
Value w16661(const Call& c) { (void)c;     Value e_95697 = c[0]; 
return Value((({ double t238186 = ({ double t238183 = ({ Value t238180 = ({ const Value t238178 = e_95697; ({ const Value t238179[] = {TX(1854)}; invoke(t238178, NM(53), SITE(152182), t238179, uint32_t(1)); }); }); (num(t238180) * double((less(get(e_95697, NM(182), SITE(152183)), Value(1000.0), 1) && less(get(e_95697, NM(182), SITE(152184)), Value(2100.0), 0)))); }); (t238183 * num(({ const Value t238181 = e_95697; ({ const Value t238182[] = {Value(0.0), Value(5.0)}; invoke(t238181, NM(377), SITE(152185), t238182, uint32_t(2)); }); }))); }); (t238186 * num(add(Value(0.4), ({ const Value t238184 = e_95697; ({ const Value t238185[] = {Value(210.0), Value(310.0)}; invoke(t238184, NM(395), SITE(152186), t238185, uint32_t(2)); }); })))); }) * 0.8));
}
// function 144079
Value w16763(const Call& c) { Globals& G = *now_; (void)c;     Value e_95799 = c[0]; 
return Value(({ double t238908 = ({ double t238905 = ({ Value t238903 = ({ const Value t238900 = e_95799; ({ const Value t238901[] = {Value(140.0), Value(300.0)}; invoke(t238900, NM(395), SITE(152585), t238901, uint32_t(2)); }); }); (num(t238903) * num(({ Value t238902 = get(e_95799, NM(326), SITE(152586)); add(t238902, Value((0.7 * num(get(e_95799, NM(3658), SITE(152587)))))); }))); }); (t238905 * num(({ const Value t238904[] = {get(e_95799, NM(104), SITE(152588)), Value(12.0), Value(18.0)}; call(G.up4_4408, undefined, t238904, uint32_t(3)); }))); }); (t238908 * num(({ const Value t238906 = e_95799; ({ const Value t238907[] = {TX(14000), TX(52), TX(191), TX(1829)}; invoke(t238906, NM(53), SITE(152589), t238907, uint32_t(4)); }); }))); }));
}
// takes 144816
Value w16864(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96148 = c[0]; 
return ({ const Value t240272 = self; ({ const Value t240273[] = {k_96148}; invoke(t240272, NM(2804), SITE(153845), t240273, uint32_t(1)); }); });
}
// function 145221
Value w16915(const Call& c) { (void)c;   const Value g_96330 = c.fn->held_()[0]; const Value s2_96329 = c.fn->held_()[1];   
{ try {
(void)({ const Value t240992 = g_96330; invoke(t240992, NM(3556), SITE(154499), nullptr, uint32_t(0)); });
(void)({ const Value t240993 = s2_96329; invoke(t240993, NM(3556), SITE(154500), nullptr, uint32_t(0)); });
}
 catch (Thrown& t240991) { (void)t240991; 
} }
return undefined;
}
// ground 145466
Value w16944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96416 = c[0]; Value t241309 = c[1]; if (t241309.undef()) t241309 = Value(0.0); Value h4_96417 = t241309; 
return Value(({ double t241316 = ({ double t241310 = (-Jmin(9.0, (num(d_96416) / 45.0))); (t241310 * (less(h4_96417, Value(25.0), 1) ? 0.25 : (less(h4_96417, Value(8.0), 1) ? 0.6 : 1.0))); }); (t241316 * (truthy(({ Value t241312; t241312 = ({ const Value t241314 = ({ const Value t241313 = get(get(self, NM(3705), SITE(154862)), NM(216), SITE(154863)); if (t241313.none()) goto L241311; get(t241313, NM(3668), SITE(154864)); }); if (t241314.none()) goto L241311; ({ const Value t241315[] = {TX(52)}; invoke(t241314, NM(57), SITE(154865), t241315, uint32_t(1)); }); }); L241311: t241312; })) ? 0.5 : 1.0)); }));
}
// add10 145553
Value f16949(Value from3_96457, double len2_96458, Value k2_96459, double tau_96460, double rise_96461, Value R3_96449, double n3_96450, Value G16_96451) { 
double q2_96462 = std::exp(((-1.0) / (num(R3_96449) * tau_96460)));
Value v_96463 = k2_96459;
{ double i_96464 = std::ceil((num(from3_96457) * num(R3_96449))); double j_96465 = 0.0; double m3_96466 = Jmin(n3_96450, (i_96464 + len2_96458));
for (; (i_96464 < m3_96466); (i_96464 = (i_96464 + 1.0)), (j_96465 = (j_96465 + 1.0))) {
{
(void)({ const Value t241524 = G16_96451; const Value t241525 = Value(i_96464); const Value t241526 = element(t241524, t241525); const Value t241527 = add(t241526, ((j_96465 < rise_96461) ? Value((({ Value t241528 = v_96463; (num(t241528) * j_96465); }) / rise_96461)) : v_96463)); put(t241524, t241525, t241527); t241527; });
(void)(v_96463 = Value((num(v_96463) * q2_96462)));
}
} }
return undefined;
}
// function 146338
Value w17061(const Call& c) { (void)c;   const Value ago_96859 = c.fn->held_()[0]; const Value old3_96860 = c.fn->held_()[1]; const Value past_96857 = c.fn->held_()[2]; const double rare4_96858 = num(c.fn->held_()[3]);  Value c2_96880 = c[0]; 
return Value(less(Value(f17059(c2_96880, past_96857, rare4_96858)), old3_96860, 3));
}
// has 146348
Value w17064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96884 = c[0]; 
return ({ const Value t242708 = ({ const Value t242706 = global(NM(50), SITE(156069)); ({ const Value t242707[] = {get(self, NM(937), SITE(156070))}; invoke(t242706, NM(1294), SITE(156071), t242707, uint32_t(1)); }); }); ({ const Value t242709[] = {Value(function(w17065, "", 1, {g_96884}, 2))}; invoke(t242708, NM(55), SITE(156072), t242709, uint32_t(1)); }); });
}
// write 146425
Value w17090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_96940 = c[0]; Value w_96941 = c[1]; Value cut3_96942 = c[2]; 
if (truthy(cut3_96942)) {
(void)({ const Value t242895 = self; invoke(t242895, NM(1810), SITE(156218), nullptr, uint32_t(0)); });
}
if (less(ms_96940, Value(20.0), 0)) {
(void)({ Value t242897; t242897 = ({ const Value t242898 = self; const Value t242899 = get(t242898, NM(3756), SITE(156219)); if (t242899.none()) goto L242896; ({ Arr* t242900 = array(1); spread(t242900, w_96941); const Value t242900r = call(t242899, t242898, t242900->a, uint32_t(t242900->n)); keep(t242900); t242900r; }); }); L242896: t242897; });
} else {
(void)({ const Value t242903 = ({ const Value t242902 = self; Value t242901 = get(t242902, NM(2184), SITE(156220)); if (!truthy(t242901)) { t242901 = Value(array()); set(t242902, NM(2184), t242901, SITE(156221)); } t242901; }); ({ const Value t242904[] = {({ const Value t242905[] = {Value(function(w17091, "", 0, {w_96941, self}, 2)), ms_96940}; call(global(NM(1028), SITE(156222)), undefined, t242905, uint32_t(2)); })}; invoke(t242903, NM(2), SITE(156223), t242904, uint32_t(1)); }); });
}
return undefined;
}
// go4 146685
Value f17127(Value to_97056, double v_97057) { if (missing(v_97057)) v_97057 = 1.25; 
return made(SHAPE(2357), {to_97056, Value(v_97057)});
}
// function 147169
Value w17158(const Call& c) { (void)c;     Value q2_97275 = c[0]; 
return Value((({ Value t243919 = element(q2_97275, 1.0); !equal(t243919, ({ 0.0; undefined; })); }) && less(element(q2_97275, 0.0), Value(300.0), 1)));
}
// function 148119
Value w17246(const Call& c) { (void)c;   const Value c2_97686 = c.fn->held_()[0]; const Value X_97695 = c.fn->held_()[1]; const Value y_97683 = c.fn->held_()[2]; const double m3_97694 = num(c.fn->held_()[3]); const Value box10_97687 = c.fn->held_()[4]; const Value s2_97691 = c.fn->held_()[5];  const Value t245407 = listOf(c[0]); Value a2_97772 = element(t245407, 0.0); Value h4_97773 = element(t245407, 1.0); Value i_97774 = c[1]; 
return (truthy(i_97774) ? ({ const Value t245408 = c2_97686; ({ const Value t245409[] = {f17236(a2_97772, box10_97687, s2_97691, m3_97694), Value((num(y_97683) - (num(h4_97773) * m3_97694)))}; invoke(t245408, NM(165), SITE(158351), t245409, uint32_t(2)); }); }) : ({ const Value t245410 = c2_97686; ({ const Value t245411[] = {f17236(a2_97772, box10_97687, s2_97691, m3_97694), Value((num(y_97683) - (num(h4_97773) * m3_97694)))}; invoke(t245410, NM(166), SITE(158352), t245411, uint32_t(2)); }); }));
}
// save 149324
Value w17363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_98420 = c[0]; 
if (truthy(get(self, NM(447), SITE(159840)))) {
return undefined;
}
Value t_98421 = ({ const Value t247018 = global(NM(1026), SITE(159841)); invoke(t247018, NM(937), SITE(159842), nullptr, uint32_t(0)); });
if ((!truthy(now4_98420) && ((num(t_98421) - num(({ const Value t247019 = get(self, NM(3567), SITE(159843)); truthy(t247019) ? t247019 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t247020 = t_98421; set(self, NM(3567), t247020, SITE(159844)); t247020; });
(void)({ const Value t247024 = made(SHAPE(2400), {(truthy(get(self, NM(119), SITE(159848))) ? get(self, NM(106), SITE(159845)) : get(get(self, NM(635), SITE(159846)), NM(106), SITE(159847))), Value(Jround(num(get(self, NM(1752), SITE(159849))))), Value(Jround(num(get(self, NM(2569), SITE(159850))))), (truthy(({ const Value t247023 = get(self, NM(119), SITE(159856)); truthy(t247023) ? t247023 : Value(looseEqual(get(get(self, NM(635), SITE(159857)), NM(77), SITE(159858)), null)); })) ? ({ const Value t247022 = get(({ Value t247021 = G.LANDS_3184; element(t247021, get(get(self, NM(179), SITE(159851)), NM(78), SITE(159852))); }), NM(16), SITE(159853)); truthy(t247022) ? t247022 : Value(1.0); }) : get(get(self, NM(635), SITE(159854)), NM(16), SITE(159855)))}); set(self, NM(635), t247024, SITE(159859)); t247024; });
(void)({ const Value t247026 = ({ Obj* t247025 = object(2); copyInto(t247025, (truthy(get(get(self, NM(1377), SITE(159862)), NM(106), SITE(159863))) ? made(SHAPE(2401), {get(self, NM(1377), SITE(159860))}) : get(self, NM(1377), SITE(159861)))); { const Name k_ = nameOf(get(self, NM(49), SITE(159864))); t247025->put(k_, get(self, NM(635), SITE(159865))); } Value{t247025}; }); set(self, NM(1377), t247026, SITE(159866)); t247026; });
(void)({ const Value t247027 = get(get(self, NM(3520), SITE(159867)), NM(1516), SITE(159868)); ({ const Value t247028[] = {TX(14210), get(self, NM(1377), SITE(159869))}; invoke(t247027, NM(179), SITE(159870), t247028, uint32_t(2)); }); });
if (truthy(({ const Value t247029 = get(self, NM(2237), SITE(159871)); !truthy(t247029) ? t247029 : Value(!looseEqual(get(self, NM(102), SITE(159872)), null)); }))) {
(void)({ const Value t247030 = get(get(self, NM(3520), SITE(159873)), NM(1516), SITE(159874)); ({ const Value t247031[] = {TX(14216), made(SHAPE(2402), {({ const Value t247032 = global(NM(511), SITE(159875)); invoke(t247032, NM(937), SITE(159876), nullptr, uint32_t(0)); }), get(self, NM(263), SITE(159877)), Value((Jround((Jmod(num(get(self, NM(102), SITE(159878))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(179), SITE(159879)), NM(410), SITE(159880)), get(get(self, NM(2237), SITE(159881)), NM(937), SITE(159882))})}; invoke(t247030, NM(179), SITE(159883), t247031, uint32_t(2)); }); });
}
return undefined;
}
// clutch2 150478
Value w17484(const Call& c) { (void)c;     Value v_98898 = c[0]; 
return Value((less(v_98898, Value(0.2), 0) ? (num(v_98898) * 2.25) : (less(v_98898, Value(0.85), 0) ? (0.45 + (((num(v_98898) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_98898) - 0.85) / 0.75)))));
}
// code 150567
Value w17502(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_98926 = c.fn->held_()[0]; const Value p_98924 = c.fn->held_()[1];  Value c2_98933 = c[0]; 
return ({ const Value t248907 = ({ const Value t248906[] = {c2_98933}; call(G.codes_4546, undefined, t248906, uint32_t(1)); }); ({ const Value t248908[] = {Value(function(w17503, "", 1, {side7_98926, p_98924, self}, 2))}; invoke(t248907, NM(55), SITE(162040), t248908, uint32_t(1)); }); });
}
// log 151467
Value w17550(const Call& c) { (void)c;     Value x_99041 = c[0]; Value k_99042 = c[1]; 
return glue({TX(14368), (equal(k_99042, TX(9)) ? TX(14369) : TX(14370)), TX(14371)});
}
// then 151586
Value w17583(const Call& c) { (void)c;     Value x_99069 = c[0]; Value k_99070 = c[1]; 
return (equal(k_99070, TX(14503)) ? listed({listed({TX(2), TX(14508)}), listed({TX(3159), TX(14509), TX(14389)}), listed({TX(2), TX(14510)})}) : listed({listed({TX(3159), TX(14511), TX(14502)}), listed({TX(2), TX(14512)})}));
}
// then 151710
Value w17621(const Call& c) { Globals& G = *now_; (void)c;     Value x_99102 = c[0]; Value k_99103 = c[1]; 
return (equal(k_99103, TX(2482)) ? listed({listed({TX(14375), TX(14650), TX(14651)}), listed({TX(2), TX(14652)})}) : (equal(k_99103, TX(8476)) ? listed({listed({TX(2878), TX(14653), TX(2382)}), listed({TX(2), TX(14654)})}) : listed({listed({TX(2), TX(14655)}), listed({TX(14375), TX(14656), TX(14657)}), listed({TX(2879), TX(14658), TX(14659)}), listed({TX(1392), TX(2963)}), listed({TX(2), TX(14660)}), listed({TX(2), TX(14661)}), listed({TX(2), TX(14662)}), listed({TX(2), glue({({ const Value t249192[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249192, uint32_t(1)); }), TX(14663)})})})));
}
// log 152117
Value w17739(const Call& c) { (void)c;     Value x_99219 = c[0]; Value k_99220 = c[1]; 
return (equal(k_99220, TX(2140)) ? TX(15118) : TX(15119));
}
// with 152126
Value w17741(const Call& c) { (void)c;      
return made(SHAPE(2445), {TX(15121)});
}
// kindOf6 152677
Value w17847(const Call& c) { Globals& G = *now_; (void)c;     Value i_99359 = c[0]; 
return ({ const Value t249419 = ({ Value t249417; t249417 = ({ const Value t249418 = element(G.CARS4_4610, i_99359); if (t249418.none()) goto L249416; get(t249418, NM(56), SITE(162658)); }); L249416: t249417; }); truthy(t249419) ? t249419 : TX(2518); });
}
// sellerOf 153331
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value line8_99596 = c[0]; 
return ({ const Value t249875 = ({ Value t249868; t249868 = ({ const Value t249874 = ({ const Value t249872 = ({ const Value t249871 = ({ const Value t249869 = global(NM(50), SITE(162968)); ({ const Value t249870[] = {G.SELLER_4766}; invoke(t249869, NM(1294), SITE(162969), t249870, uint32_t(1)); }); }); invoke(t249871, NM(634), SITE(162970), nullptr, uint32_t(0)); }); ({ const Value t249873[] = {Value(function(w17984, "", 1, {line8_99596}, 2))}; invoke(t249872, NM(355), SITE(162971), t249873, uint32_t(1)); }); }); if (t249874.none()) goto L249867; element(t249874, 1.0); }); L249867: t249868; }); !t249875.none() ? t249875 : Value(2.0); });
}
// title 153517
Value w18065(const Call& c) { (void)c;      
return TX(15411);
}
// text 153518
Value w18074(const Call& c) { (void)c;      
return TX(15418);
}
// spanner 153812
Value w18121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99782 = c[0]; Value id_99783 = c[1]; 
(void)({ const Value t250339[] = {s2_99782}; call(G.free2_4787, undefined, t250339, uint32_t(1)); });
Value c2_99784 = ({ const Value t250340[] = {s2_99782, id_99783}; call(G.own7_4714, undefined, t250340, uint32_t(2)); });
(void)({ const Value t250341[] = {({ const Value t250345 = ({ Value t250343; t250343 = ({ const Value t250344 = c2_99784; if (t250344.none()) goto L250342; get(t250344, NM(1909), SITE(163345)); }); L250342: t250343; }); !truthy(t250345) ? t250345 : Value(less(get(get(c2_99784, NM(1909), SITE(163346)), NM(12), SITE(163347)), Value(0.0), 1)); }), TX(15469)}; call(G.need2_4786, undefined, t250341, uint32_t(2)); });
(void)({ const Value t250346[] = {s2_99782}; call(G.evening_4788, undefined, t250346, uint32_t(1)); });
(void)({ const Value t250349 = ({ const Value t250347[] = {({ Value t250348 = get(s2_99782, NM(1966), SITE(163348)); add(t250348, Value(((100.0 - num(get(s2_99782, NM(1966), SITE(163349)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t250347, uint32_t(3)); }); set(s2_99782, NM(1966), t250349, SITE(163350)); t250349; });
(void)({ const Value t250350[] = {c2_99784, Value(0.05)}; call(G.learn_4732, undefined, t250350, uint32_t(2)); });
if (equal(get(get(c2_99784, NM(1909), SITE(163351)), NM(85), SITE(163352)), TX(2735))) {
{
Value x_99785 = ({ const Value t250351 = G.W7_4865; ({ const Value t250352[] = {c2_99784}; invoke(t250351, NM(1901), SITE(163353), t250352, uint32_t(1)); }); }); Value i_99786 = get(c2_99784, NM(110), SITE(163354));
if ((({ const Value t250353 = get(c2_99784, NM(1909), SITE(163355)); const Value t250355 = get(t250353, NM(12), SITE(163356)); const double t250356 = (num(t250355) - 1.0); set(t250353, NM(12), Value(t250356), SITE(163357)); t250356; }) <= 0.0)) {
{
Value bad_99787 = ({ const Value t250357[] = {s2_99782, get(get(c2_99784, NM(1909), SITE(163358)), NM(914), SITE(163359))}; call(G.hit_4606, undefined, t250357, uint32_t(2)); }); Value t_99788 = ({ const Value t250358 = G.W7_4865; ({ const Value t250359[] = {s2_99782, c2_99784, get(get(c2_99784, NM(1909), SITE(163360)), NM(397), SITE(163361)), bad_99787, TX(2873)}; invoke(t250358, NM(1897), SITE(163362), t250359, uint32_t(5)); }); });
(void)({ const Value t250360[] = {s2_99782, t_99788}; call(G.note_4676, undefined, t250360, uint32_t(2)); });
(void)({ const Value t250361[] = {s2_99782, TX(2873), i_99786, ({ const Value t250365 = ({ Value t250363; t250363 = ({ const Value t250364 = x_99785; if (t250364.none()) goto L250362; get(t250364, NM(64), SITE(163363)); }); L250362: t250363; }); truthy(t250365) ? t250365 : TX(2855); }), ({ const Value t250369 = ({ Value t250367; t250367 = ({ const Value t250368 = x_99785; if (t250368.none()) goto L250366; get(t250368, NM(531), SITE(163364)); }); L250366: t250367; }); truthy(t250369) ? t250369 : listed({TX(1110)}); }), Value((3.0 * num(({ const Value t250373 = ({ Value t250371; t250371 = ({ const Value t250372 = x_99785; if (t250372.none()) goto L250370; get(t250372, NM(1952), SITE(163365)); }); L250370: t250371; }); truthy(t250373) ? t250373 : Value(3.0); })))), bad_99787}; call(G.show3_4783, undefined, t250361, uint32_t(7)); });
}
} else {
(void)({ const Value t250374[] = {s2_99782, TX(2873), i_99786, ({ const Value t250378 = ({ Value t250376; t250376 = ({ const Value t250377 = x_99785; if (t250377.none()) goto L250375; get(t250377, NM(64), SITE(163366)); }); L250375: t250376; }); truthy(t250378) ? t250378 : TX(2855); }), ({ const Value t250382 = ({ Value t250380; t250380 = ({ const Value t250381 = x_99785; if (t250381.none()) goto L250379; get(t250381, NM(531), SITE(163367)); }); L250379: t250380; }); truthy(t250382) ? t250382 : listed({TX(1110)}); }), Value(3.0)}; call(G.show3_4783, undefined, t250374, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t250383[] = {s2_99782, TX(2873), get(c2_99784, NM(110), SITE(163368)), get(({ const Value t250384[] = {get(get(c2_99784, NM(1909), SITE(163369)), NM(85), SITE(163370)), get(c2_99784, NM(110), SITE(163371))}; call(G.jobOf_4643, undefined, t250384, uint32_t(2)); }), NM(64), SITE(163372)), ({ const Value t250386 = ({ Value t250385 = G.BENCH2_4782; element(t250385, get(get(c2_99784, NM(1909), SITE(163373)), NM(85), SITE(163374))); }); truthy(t250386) ? t250386 : listed({TX(3212)}); }), Value(3.0)}; call(G.show3_4783, undefined, t250383, uint32_t(6)); });
if ((({ const Value t250387 = get(c2_99784, NM(1909), SITE(163375)); const Value t250389 = get(t250387, NM(12), SITE(163376)); const double t250390 = (num(t250389) - 1.0); set(t250387, NM(12), Value(t250390), SITE(163377)); t250390; }) <= 0.0)) {
{
Value j_99789 = get(c2_99784, NM(1909), SITE(163378));
(void)({ const Value t250391 = null; set(c2_99784, NM(1909), t250391, SITE(163379)); t250391; });
(void)({ const Value t250392[] = {s2_99782, ({ Value t250395 = ({ const Value t250393[] = {s2_99782, TX(15470), listed({TX(15471), TX(15472), TX(15473), TX(2)})}; call(G.say2_4608, undefined, t250393, uint32_t(3)); }); add(t250395, ({ Value t250394 = get(j_99789, NM(85), SITE(163380)); f5066(s2_99782, c2_99784, t250394, get(j_99789, NM(914), SITE(163381)), TX(2873)); })); })}; call(G.note_4676, undefined, t250392, uint32_t(2)); });
}
}
return undefined;
}
// southern 155360
Value w18235(const Call& c) { (void)c;     Value s2_100080 = c[0]; 
return made(SHAPE(2480), {Value(Jpow(({ Value t251419 = add(get(get(s2_100080, NM(1907), SITE(164178)), NM(2002), SITE(164179)), Value(2.0)); (num(t251419) / num(add(get(get(s2_100080, NM(1907), SITE(164180)), NM(960), SITE(164181)), Value(5.0)))); }), 1.5)), ({ Value t251421 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t251421, ({ const Value t251420 = get(get(s2_100080, NM(1920), SITE(164182)), NM(2117), SITE(164183)); truthy(t251420) ? t251420 : Value(0.0); })); })});
}
// function 155594
Value w18276(const Call& c) { (void)c;     Value m3_100166 = c[0]; 
return ({ const bool t251687 = !truthy(get(m3_100166, NM(852), SITE(164487))); t251687 ? Value(t251687) : ({ const Value t251685 = regex(TX(15731), ""); ({ const Value t251686[] = {get(m3_100166, NM(852), SITE(164488))}; invoke(t251685, NM(210), SITE(164489), t251686, uint32_t(1)); }); }); });
}
// function 155669
Value w18308(const Call& c) { (void)c;   const Value c2_100224 = c.fn->held_()[0];  Value x_100245 = c[0]; 
return Value(!equal(x_100245, c2_100224));
}
// function 155736
Value w18365(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100331 = c.fn->held_()[0];  const Value t252616 = c[0]; needObject(t252616); Value q2_100339 = get(t252616, NM(551), SITE(165409)); Value m3_100340 = get(t252616, NM(235), SITE(165410)); Value n3_100341 = c[1]; 
return ({ const Value t252617[] = {glue({get(q2_100339, NM(263), SITE(165411)), TX(2758), get(q2_100339, NM(64), SITE(165412))}), listed({TX(3614), get(q2_100339, NM(193), SITE(165413))}), made(SHAPE(2533), {({ const Value t252618[] = {q2_100339, s2_100331}; call(G.shortly_4847, undefined, t252618, uint32_t(2)); }), ({ const Value t252619 = get(m3_100340, NM(2091), SITE(165414)); !t252619.none() ? t252619 : Value(0.0); }), (truthy(({ const Value t252622 = get(m3_100340, NM(852), SITE(165416)); !truthy(t252622) ? t252622 : Value(!truthy(({ const Value t252620 = regex(TX(3650), ""); ({ const Value t252621[] = {get(m3_100340, NM(852), SITE(165417))}; invoke(t252620, NM(210), SITE(165418), t252621, uint32_t(1)); }); }))); })) ? get(m3_100340, NM(852), SITE(165415)) : TX(2)), Value(!truthy(n3_100341))})}; call(G.go_4857, undefined, t252617, uint32_t(3)); });
}
// function 155774
Value w18398(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100394 = c.fn->held_()[0];  Value v_100401 = c[0]; 
return ({ const Value t252870[] = {(less(v_100401, get(get(s2_100394, NM(1954), SITE(165685)), NM(12), SITE(165686)), 3) ? TX(16125) : glue({TX(16126), ({ const Value t252871[] = {v_100401}; call(G.money_4599, undefined, t252871, uint32_t(1)); })})), listed({TX(16127), v_100401}), made(SHAPE(2528), {v_100401, (less(v_100401, get(get(s2_100394, NM(1954), SITE(165687)), NM(12), SITE(165688)), 3) ? TX(16128) : TX(16129))})}; call(G.ch_4856, undefined, t252870, uint32_t(3)); });
}
// function 157251
Value w18580(const Call& c) { (void)c;     Value c2_100858 = c[0]; 
if (truthy(get(get(c2_100858, NM(77), SITE(167111)), NM(3919), SITE(167112)))) {
return undefined;
}
double g_100859 = ({ Value t254126 = get(get(c2_100858, NM(2201), SITE(167113)), NM(8), SITE(167114)); (num(t254126) - (0.13 * num(get(get(c2_100858, NM(2201), SITE(167115)), NM(135), SITE(167116))))); }); Value a2_100860 = add(get(get(get(get(c2_100858, NM(630), SITE(167117)), NM(53), SITE(167118)), NM(629), SITE(167119)), NM(7), SITE(167120)), Value(0.1)); double L3_100861 = Jmax(1.2, (num(add(get(get(c2_100858, NM(630), SITE(167121)), NM(126), SITE(167122)), Value(0.2))) - num(a2_100860))); double v_100862 = 0.22; double T22_100863 = (((2.0 * L3_100861) / v_100862) + 6.0); double u_100864 = Jmod(num(get(c2_100858, NM(122), SITE(167123))), T22_100863); double d1_100865 = (L3_100861 / v_100862); double dir_100866 = ((u_100864 < (d1_100865 + 3.0)) ? 1.0 : (-1.0)); Value X_100867 = ((u_100864 < d1_100865) ? add(a2_100860, Value((u_100864 * v_100862))) : ((u_100864 < (d1_100865 + 3.0)) ? add(a2_100860, Value(L3_100861)) : ((u_100864 < ((2.0 * d1_100865) + 3.0)) ? Value((num(add(a2_100860, Value(L3_100861))) - (((u_100864 - d1_100865) - 3.0) * v_100862))) : a2_100860)));
(void)({ const Value t254127 = get(c2_100858, NM(221), SITE(167124)); ({ const Value t254128[] = {({ const Value t254129 = c2_100858; ({ const Value t254130[] = {X_100867}; invoke(t254129, NM(83), SITE(167125), t254130, uint32_t(1)); }); }), Value(g_100859), Value(function(w18581, "", 1, {c2_100858, Value(dir_100866)}, 2))}; invoke(t254127, NM(53), SITE(167126), t254128, uint32_t(3)); }); });
(void)({ const Value t254131 = X_100867; set(get(c2_100858, NM(77), SITE(167127)), NM(3920), t254131, SITE(167128)); t254131; });
return undefined;
}
// function 157573
Value w18658(const Call& c) { (void)c;   Box* s2_100970 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_100970->v = Value(Jmod((num(s2_100970->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 158558
Value w18790(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101342 = c.fn->held_()[0];  Value p2_101344 = c[0]; 
double f3_101345 = (less(t_101342, element(G.RING_5002, 0.0), 0) ? 9.0 : (less(t_101342, element(G.RING_5002, 1.0), 0) ? (num(t_101342) - num(element(G.RING_5002, 0.0))) : (num(t_101342) - num(element(G.RING_5002, 1.0)))));
(void)({ const Value t255287 = p2_101344; ({ const Value t255288[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7071), Value(0.004)}; invoke(t255287, NM(183), SITE(167956), t255288, uint32_t(3)); }); });
{ double q2_101346 = 0.0;
for (; (q2_101346 < 14.0); (q2_101346 = (q2_101346 + 1.0))) {
(void)({ const Value t255290 = p2_101344; ({ const Value t255291[] = {Value(0.0), Value(0.0), Value(function(w18791, "", 1, {}, 2)), Value(({ double t255293 = (({ double t255292 = q2_101346; (t255292 * num(G.TAU71_4940)); }) / 14.0); (t255293 + (0.02 * std::sin((num(t_101342) * 40.0)))); }))}; invoke(t255290, NM(431), SITE(167957), t255291, uint32_t(4)); }); });
} }
(void)({ const Value t255294 = p2_101344; ({ const Value t255295[] = {Value(0.0), Value(0.0), Value(0.052), TX(4037)}; invoke(t255294, NM(112), SITE(167958), t255295, uint32_t(4)); }); });
(void)({ const Value t255296 = p2_101344; ({ const Value t255297[] = {Value(0.0), Value(0.0), Value(0.015), TX(4003), Value(0.0)}; invoke(t255296, NM(112), SITE(167959), t255297, uint32_t(5)); }); });
if ((f3_101345 < 0.6)) {
for (Walk t255298(listed({Value(0.09), Value(0.13), Value(0.17)})); t255298.next();) { Value e_101348 = t255298.now();
(void)({ const Value t255299 = p2_101344; ({ const Value t255300[] = {Value(0.0), Value(0.0), add(e_101348, Value((f3_101345 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16373), Value((0.7 - f3_101345)), TX(21)}), Value(0.006)}; invoke(t255299, NM(175), SITE(167960), t255300, uint32_t(7)); }); });
}
}
return undefined;
}
// function 158561
Value w18791(const Call& c) { (void)c;     Value p3_101347 = c[0]; 
return ({ const Value t255301 = p3_101347; ({ const Value t255302[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1697), Value(0.0)}; invoke(t255301, NM(126), SITE(167961), t255302, uint32_t(6)); }); });
}
// still 158637
Value w18831(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_6863;
}
// function 160035
Value w18987(const Call& c) { (void)c;     Value p2_101734 = c[0]; 
for (Walk t256431(listed({Value((-0.12)), Value(0.12)})); t256431.next();) { Value a2_101735 = t256431.now();
(void)({ const Value t256432 = p2_101734; ({ const Value t256433[] = {listed({listed({Value((-1.05)), a2_101735}), listed({Value(1.05), a2_101735})}), TX(4300), Value(0.03)}; invoke(t256432, NM(255), SITE(168822), t256433, uint32_t(3)); }); });
}
{ double n3_101736 = 0.0;
for (; (n3_101736 < 8.0); (n3_101736 = (n3_101736 + 1.0))) {
(void)({ const Value t256435 = p2_101734; ({ const Value t256436[] = {Value(((-0.9) + (n3_101736 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1697)}; invoke(t256435, NM(126), SITE(168823), t256436, uint32_t(5)); }); });
} }
return undefined;
}
// at 162527
Value w19305(const Call& c) { Globals& G = *now_; (void)c;   const Value k_102592 = c.fn->held_()[0]; const double x_102591 = num(c.fn->held_()[1]); const Value t0_102594 = c.fn->held_()[2];  Value t_102598 = c[0]; 
Value m3_102599 = ({ const Value t258517 = k_102592; ({ const Value t258518[] = {t_102598}; invoke(t258517, NM(53), SITE(170239), t258518, uint32_t(1)); }); });
if (equal(({ Value t258520; t258520 = ({ const Value t258521 = m3_102599; if (t258521.none()) goto L258519; get(t258521, NM(113), SITE(170240)); }); L258519: t258520; }), TX(4075))) {
(void)f5321(m3_102599, Value((x_102591 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t258523 = ((num(t_102598) - num(t0_102594)) - 0.1); (t258523 / (num(G.TAU77_5167) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t258522[] = {t_102598, add(t0_102594, Value(0.1))}; call(G.swing2_4918, undefined, t258522, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1024), {listed({m3_102599})});
}
// function 162537
Value w19309(const Call& c) { (void)c;      
return Value(1.0);
}
// load 163940
Value w19513(const Call& c) { (void)c;   const Value app_103178 = c.fn->held_()[0];   
return ({ const Value t260578 = get(app_103178, NM(1516), SITE(172251)); ({ const Value t260579[] = {TX(1136), Value(object())}; invoke(t260578, NM(176), SITE(172252), t260579, uint32_t(2)); }); });
}
// puff2 164422
Value w19612(const Call& c) { (void)c;     Value x_103408 = c[0]; Value X_103409 = c[1]; Value Y_103410 = c[2]; Value r_103411 = c[3]; Value col_103412 = c[4]; Value a2_103413 = c[5]; 
Value G16_103414 = ({ const Value t261095 = x_103408; ({ const Value t261096[] = {X_103409, Y_103410, Value(0.0), X_103409, Y_103410, Value(Jmax(1.0, num(r_103411)))}; invoke(t261095, NM(42), SITE(172737), t261096, uint32_t(6)); }); });
(void)({ const Value t261097 = G16_103414; ({ const Value t261098[] = {Value(0.0), glue({TX(85), element(col_103412, 0.0), TX(1), element(col_103412, 1.0), TX(1), element(col_103412, 2.0), TX(1), a2_103413, TX(21)})}; invoke(t261097, NM(43), SITE(172738), t261098, uint32_t(2)); }); });
(void)({ const Value t261099 = G16_103414; ({ const Value t261100[] = {Value(1.0), glue({TX(85), element(col_103412, 0.0), TX(1), element(col_103412, 1.0), TX(1), element(col_103412, 2.0), TX(254)})}; invoke(t261099, NM(43), SITE(172739), t261100, uint32_t(2)); }); });
(void)({ const Value t261101 = G16_103414; set(x_103408, NM(25), t261101, SITE(172740)); t261101; });
(void)({ const Value t261102 = x_103408; ({ const Value t261103[] = {Value((num(X_103409) - num(r_103411))), Value((num(Y_103410) - num(r_103411))), Value((2.0 * num(r_103411))), Value((2.0 * num(r_103411)))}; invoke(t261102, NM(44), SITE(172741), t261103, uint32_t(4)); }); });
return undefined;
}
// frame 164716
Value w19648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t261327 = listOf(c[0]); Value m3_103505 = element(t261327, 0.0); Value y_103506 = element(t261327, 1.0); Value z_103507 = element(t261327, 2.0); 
Value V3_103508 = get(self, NM(2201), SITE(172915)); Value X_103509 = ({ const Value t261328 = V3_103508; ({ const Value t261329[] = {m3_103505}; invoke(t261328, NM(83), SITE(172916), t261329, uint32_t(1)); }); }); double Y_103510 = ({ Value t261330 = get(V3_103508, NM(8), SITE(172917)); (num(t261330) - (num(y_103506) * num(get(V3_103508, NM(135), SITE(172918))))); });
(void)(z_103507 = Value(({ Value t261332 = z_103507; Jmin(num(t261332), (({ Value t261331 = get(V3_103508, NM(4), SITE(172919)); (num(t261331) / num(get(V3_103508, NM(135), SITE(172920)))); }) / 0.7)); })));
return made(SHAPE(2651), {z_103507, ({ const Value t261333[] = {X_103509, Value(({ double t261334 = (num(get(V3_103508, NM(4), SITE(172921))) / 2.0); (t261334 / num(z_103507)); })), Value(({ Value t261336 = get(V3_103508, NM(4), SITE(172922)); (num(t261336) - ({ double t261335 = (num(get(V3_103508, NM(4), SITE(172923))) / 2.0); (t261335 / num(z_103507)); })); }))}; call(G.clamp45_5271, undefined, t261333, uint32_t(3)); }), ({ const Value t261337[] = {Value(Y_103510), Value(({ double t261338 = (num(get(V3_103508, NM(182), SITE(172924))) / 2.0); (t261338 / num(z_103507)); })), Value(({ Value t261340 = get(V3_103508, NM(182), SITE(172925)); (num(t261340) - ({ double t261339 = (num(get(V3_103508, NM(182), SITE(172926))) / 2.0); (t261339 / num(z_103507)); })); }))}; call(G.clamp45_5271, undefined, t261337, uint32_t(3)); })});
}
// rng8 165559
Value w19770(const Call& c) { (void)c;     Box* s2_104005 = box(c[0]); 
return Value(function(w19771, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104005), 0)}, 2));
}
// heapOf 166526
Value w19891(const Call& c) { Globals& G = *now_; (void)c;     Value v_104552 = c[0]; 
double n3_104553 = Jmax(0.0, std::floor((num(v_104552) / G.PACK_5366)));
return made(SHAPE(2713), {Value(n3_104553), Value(Jmax(0.0, (num(v_104552) - (n3_104553 * G.PACK_5366)))), v_104552});
}
// splash 167401
Value w20004(const Call& c) { (void)c;     Value p_105001 = c[0]; Value t_105002 = c[1]; Value w_105003 = c[2]; Value n3_105004 = c[3]; Value t265211 = c[4]; if (t265211.undef()) t265211 = Value(5.0); Value seed2_105005 = t265211; 
{ double i_105006 = 0.0;
for (; less(Value(i_105006), n3_105004, 0); (i_105006 = (i_105006 + 1.0))) {
{
const Value t265213 = listOf(f59(t_105002, Value(2.1), Value(i_105006), seed2_105005)); Value u_105007 = element(t265213, 0.0); Value r_105008 = element(t265213, 1.0);
(void)({ const Value t265214 = p_105001; ({ const Value t265215[] = {Value((num(({ const Value t265216[] = {Value(1.0)}; call(r_105008, undefined, t265216, uint32_t(1)); })) * num(w_105003))), Value(((-0.02) - (0.24 * num(({ const Value t265217[] = {Value(2.0)}; call(r_105008, undefined, t265217, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_105007)))), Value((0.004 + (0.012 * num(u_105007)))), Value(0.0), glue({TX(17249), Value((0.42 * (1.0 - num(u_105007)))), TX(21)}), Value(0.006)}; invoke(t265214, NM(216), SITE(175730), t265215, uint32_t(7)); }); });
}
} }
return undefined;
}
// live 168062
Value w20104(const Call& c) { Globals& G = *now_; (void)c;     Value p_105345 = c[0]; Value t_105346 = c[1]; 
(void)({ const Value t266056[] = {p_105345, Value(1.9), TX(721), ({ Obj* t266057 = object(3); t266057->put(NM(122), t_105346); t266057->put(NM(114), Value(1.0)); copyInto(t266057, (less(t_105346, Value(1.8), 0) ? made(SHAPE(879), {made(SHAPE(1363), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t266058[] = {Value((num(t_105346) * 11.0))}; call(G.sin9_5413, undefined, t266058, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_105346, Value(5.4), 0) ? made(SHAPE(551), {TX(731)}) : made(SHAPE(879), {made(SHAPE(1363), {listed({Value(0.34), Value((0.02 + ({ double t266060 = (0.05 * Jmax(0.0, num(({ const Value t266059[] = {Value(((num(t_105346) - 5.4) * 6.0))}; call(G.sin9_5413, undefined, t266059, uint32_t(1)); })))); (t266060 * (less(t_105346, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t266057}; })}; call(G.man2_5418, undefined, t266056, uint32_t(4)); });
(void)({ const Value t266061[] = {p_105345, Value(5.0), Value(0.6)}; call(G.bar2_5437, undefined, t266061, uint32_t(3)); });
(void)({ const Value t266062[] = {p_105345, Value(2.55)}; call(G.till_5438, undefined, t266062, uint32_t(2)); });
(void)({ const Value t266063 = p_105345; ({ const Value t266064[] = {Value(4.1), Value(0.99), Value(function(w20105, "", 1, {}, 2))}; invoke(t266063, NM(431), SITE(176081), t266064, uint32_t(3)); }); });
return undefined;
}
// live 168085
Value w20109(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105354 = c.fn->held_()[0];  Value p_105355 = c[0]; Value t_105356 = c[1]; 
(void)({ const Value t266076[] = {p_105355, get(q2_105354, NM(844), SITE(176085)), Value(6.4)}; call(G.auto_5422, undefined, t266076, uint32_t(3)); });
Value x_105357 = ({ const Value t266077[] = {Value((-0.9)), Value(2.35), ({ const Value t266078[] = {Value((num(t_105356) / 3.0))}; call(G.clamp50_5409, undefined, t266078, uint32_t(1)); })}; call(G.mix38_5410, undefined, t266077, uint32_t(3)); }); double r_105358 = 0.31; double flat10_105359 = (0.02 * Jmax(0.0, num(({ const Value t266079[] = {Value((num(x_105357) / r_105358))}; call(G.sin9_5413, undefined, t266079, uint32_t(1)); }))));
(void)({ const Value t266080[] = {p_105355, Value((num(x_105357) - 0.62)), get(q2_105354, NM(49), SITE(176086)), ({ Obj* t266081 = object(3); t266081->put(NM(122), t_105356); t266081->put(NM(114), Value(1.0)); copyInto(t266081, (less(t_105356, Value(3.0), 0) ? made(SHAPE(2745), {Value((num(x_105357) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_105356, Value(4.4), 0) ? made(SHAPE(879), {made(SHAPE(1386), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(879), {made(SHAPE(85), {listed({({ const Value t266082[] = {Value(0.4), Value(0.55), ({ const Value t266083[] = {t_105356, Value(4.4), Value(5.0)}; call(G.st3_5365, undefined, t266083, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266082, uint32_t(3)); }), ({ const Value t266084[] = {Value((-0.5)), Value(0.02), ({ const Value t266085[] = {t_105356, Value(4.4), Value(5.0)}; call(G.st3_5365, undefined, t266085, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266084, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t266081}; })}; call(G.man2_5418, undefined, t266080, uint32_t(4)); });
(void)({ const Value t266086 = p_105355; ({ const Value t266087[] = {x_105357, Value(0.3), Value(0.5), Value(0.04)}; invoke(t266086, NM(315), SITE(176087), t266087, uint32_t(4)); }); });
(void)({ const Value t266088 = p_105355; ({ const Value t266089[] = {x_105357, Value((r_105358 - flat10_105359)), Value(function(w20110, "", 1, {x_105357, Value(r_105358), t_105356}, 2))}; invoke(t266088, NM(431), SITE(176088), t266089, uint32_t(3)); }); });
return undefined;
}
// before 168103
Value w20113(const Call& c) { (void)c;     Value q2_105364 = c[0]; 
return made(SHAPE(2726), {Value(10.2), Value(9.0), listed({TX(3328), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4392), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4397), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6721), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20114, "live", 2, {q2_105364}, 2))});
}
// live 168583
Value w20193(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105567 = c.fn->held_()[0];  Value p_105568 = c[0]; Value t_105569 = c[1]; 
Value u_105570 = ({ const Value t266766[] = {t_105569, Value(3.0), Value(3.7)}; call(G.st3_5365, undefined, t266766, uint32_t(3)); });
if (less(t_105569, Value(2.2), 0)) {
(void)({ const Value t266767[] = {p_105568, t_105569, TX(2769), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_5419, undefined, t266767, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_105567, NM(1923), SITE(176318)), TX(1285)) && !equal(get(q2_105567, NM(1923), SITE(176319)), TX(4387)))) {
(void)({ const Value t266768 = p_105568; ({ const Value t266769[] = {Value(1.9), Value(0.74), Value(function(w20194, "", 1, {}, 2))}; invoke(t266768, NM(431), SITE(176320), t266769, uint32_t(3)); }); });
}
(void)({ const Value t266770[] = {p_105568, Value(2.0), TX(2769), made(SHAPE(2751), {t_105569, made(SHAPE(1388), {listed({({ const Value t266771[] = {Value(0.08), Value(0.46), u_105570}; call(G.mix38_5410, undefined, t266771, uint32_t(3)); }), ({ const Value t266772[] = {Value((-0.46)), Value((-0.16)), u_105570}; call(G.mix38_5410, undefined, t266772, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_105570)))), Value(0.03)})})}; call(G.man2_5418, undefined, t266770, uint32_t(4)); });
}
}
(void)({ const Value t266773[] = {p_105568, Value(3.35), TX(2873), made(SHAPE(2734), {add(t_105569, Value(1.0)), Value((-1.0)), TX(941)})}; call(G.man2_5418, undefined, t266773, uint32_t(4)); });
if (less(u_105570, Value(0.2), 1)) {
(void)({ const Value t266774 = p_105568; ({ const Value t266775[] = {add(Value((2.0 + 0.03)), ({ const Value t266776[] = {Value(0.08), Value(0.46), u_105570}; call(G.mix38_5410, undefined, t266776, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t266777[] = {Value((-0.46)), Value((-0.16)), u_105570}; call(G.mix38_5410, undefined, t266777, uint32_t(3)); }))) - 0.03)), Value(function(w20195, "", 1, {t_105569}, 2))}; invoke(t266774, NM(431), SITE(176321), t266775, uint32_t(3)); }); });
}
return undefined;
}
// FLAT2 169447
Value w20304(const Call& c) { (void)c;     Value w_105969 = c[0]; Value low9_105970 = c[1]; Value back5_105971 = c[2]; Value t267664 = c[3]; if (t267664.undef()) t267664 = Value(object()); Value o_105972 = t267664; 
return made(SHAPE(2771), {w_105969, low9_105970, Value(1.0), ({ const Value t267665 = get(o_105972, NM(1142), SITE(176833)); truthy(t267665) ? t267665 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_105972, NM(258), SITE(176834)), get(o_105972, NM(2111), SITE(176835)), back5_105971, ({ const Value t267666 = get(o_105972, NM(787), SITE(176836)); truthy(t267666) ? t267666 : Value(function(w20305, "", 0, {}, 2)); }), get(o_105972, NM(479), SITE(176837))});
}
// back 169925
Value w20395(const Call& c) { Globals& G = *now_; (void)c;     Value p_106164 = c[0]; Value w_106165 = c[1]; Value h4_106166 = c[2]; 
(void)({ const Value t268330[] = {p_106164, w_106165, h4_106166, TX(17760), TX(17761)}; call(G.night10_5427, undefined, t268330, uint32_t(5)); });
(void)({ const Value t268331[] = {p_106164, w_106165, Value(0.8), TX(17762), TX(17763)}; call(G.hills4_5472, undefined, t268331, uint32_t(5)); });
for (Walk t268332(listed({listed({Value(0.6), TX(17764)}), listed({Value(1.9), TX(17765)}), listed({Value(6.7), TX(17766)})})); t268332.next();) { const Value t268333 = listOf(t268332.now()); Value a2_106167 = element(t268333, 0.0); Value c2_106168 = element(t268333, 1.0);
{
(void)({ const Value t268334 = p_106164; ({ const Value t268335[] = {Value((num(a2_106167) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_106168}; invoke(t268334, NM(126), SITE(177110), t268335, uint32_t(5)); }); });
(void)({ const Value t268336 = p_106164; ({ const Value t268337[] = {listed({listed({Value((num(a2_106167) - 0.7)), Value(1.4)}), listed({add(a2_106167, Value(0.7)), Value(1.4)}), listed({add(a2_106167, Value(0.5)), Value(1.72)}), listed({Value((num(a2_106167) - 0.5)), Value(1.72)})}), TX(17767)}; invoke(t268336, NM(221), SITE(177111), t268337, uint32_t(2)); }); });
(void)({ const Value t268338 = p_106164; ({ const Value t268339[] = {Value((num(a2_106167) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17730)}; invoke(t268338, NM(126), SITE(177112), t268339, uint32_t(5)); }); });
}
}
for (Walk t268340(listed({Value(2.9), Value(5.7)})); t268340.next();) { Value a2_106169 = t268340.now();
{
(void)({ const Value t268341 = p_106164; ({ const Value t268342[] = {listed({listed({a2_106169, Value(0.4)}), listed({add(a2_106169, Value(0.1)), Value(2.6)})}), TX(3725), Value(0.09)}; invoke(t268341, NM(255), SITE(177113), t268342, uint32_t(3)); }); });
{ double i_106170 = 0.0;
for (; (i_106170 < 7.0); (i_106170 = (i_106170 + 1.0))) {
{
double q2_106171 = ((i_106170 * 0.9) - 0.2);
(void)({ const Value t268344 = p_106164; ({ const Value t268345[] = {glue({TX(1643), add(a2_106169, Value(0.1)), TX(17768), ({ Value t268347 = add(a2_106169, Value(0.1)); add(t268347, Value((num(({ const Value t268346[] = {Value(q2_106171)}; call(G.cos10_5467, undefined, t268346, uint32_t(1)); })) * 0.5))); }), TX(197), Value((2.8 + (num(({ const Value t268348[] = {Value(q2_106171)}; call(G.sin11_5466, undefined, t268348, uint32_t(1)); })) * 0.4))), TX(197), ({ Value t268350 = add(a2_106169, Value(0.1)); add(t268350, Value((num(({ const Value t268349[] = {Value(q2_106171)}; call(G.cos10_5467, undefined, t268349, uint32_t(1)); })) * 0.85))); }), TX(197), Value((2.45 + (num(({ const Value t268351[] = {Value(q2_106171)}; call(G.sin11_5466, undefined, t268351, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(17769), Value(0.07)}; invoke(t268344, NM(217), SITE(177114), t268345, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t268352 = p_106164; ({ const Value t268353[] = {Value((-0.1)), Value(0.2), add(w_106165, Value(0.2)), Value(0.3), TX(17770), Value(0.0)}; invoke(t268352, NM(126), SITE(177115), t268353, uint32_t(6)); }); });
(void)({ const Value t268354 = p_106164; ({ const Value t268355[] = {Value((-0.1)), Value((-2.0)), add(w_106165, Value(0.2)), Value(2.3), ({ const Value t268356 = p_106164; ({ const Value t268357[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17676)}), listed({Value(1.0), TX(17771)})}; invoke(t268356, NM(236), SITE(177116), t268357, uint32_t(6)); }); }), Value(0.0)}; invoke(t268354, NM(126), SITE(177117), t268355, uint32_t(6)); }); });
(void)({ const Value t268358 = p_106164; ({ const Value t268359[] = {Value((-0.1)), Value(0.02), add(w_106165, Value(0.2)), Value(0.18), TX(17772), Value(0.0)}; invoke(t268358, NM(126), SITE(177118), t268359, uint32_t(6)); }); });
{ double i_106172 = 0.0;
for (; (i_106172 < 60.0); (i_106172 = (i_106172 + 1.0))) {
(void)({ const Value t268361 = p_106164; ({ const Value t268362[] = {Value((num(({ const Value t268363[] = {Value(i_106172), Value(1.0)}; call(G.hash_224, undefined, t268363, uint32_t(2)); })) * num(w_106165))), Value(((-0.02) - (0.45 * num(({ const Value t268364[] = {Value(i_106172), Value(2.0)}; call(G.hash_224, undefined, t268364, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_106172, 2.0)) ? TX(17773) : TX(17774)), Value(0.0)}; invoke(t268361, NM(216), SITE(177119), t268362, uint32_t(6)); }); });
} }
(void)({ const Value t268365 = p_106164; ({ const Value t268366[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3725), Value(0.05)}; invoke(t268365, NM(255), SITE(177120), t268366, uint32_t(3)); }); });
(void)({ const Value t268367 = p_106164; ({ const Value t268368[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3725), Value(0.05)}; invoke(t268367, NM(255), SITE(177121), t268368, uint32_t(3)); }); });
for (Walk t268369(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t268369.next();) { const Value t268370 = listOf(t268369.now()); Value y_106173 = element(t268370, 0.0); Value x_106174 = element(t268370, 1.0);
(void)({ const Value t268371 = p_106164; ({ const Value t268372[] = {add(Value(4.0), x_106174), y_106173, Value(1.2), Value(0.06), TX(7077)}; invoke(t268371, NM(126), SITE(177122), t268372, uint32_t(5)); }); });
}
(void)({ const Value t268373 = p_106164; ({ const Value t268374[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7077)}; invoke(t268373, NM(126), SITE(177123), t268374, uint32_t(5)); }); });
(void)({ const Value t268375 = p_106164; ({ const Value t268376[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4594)}; invoke(t268375, NM(221), SITE(177124), t268376, uint32_t(2)); }); });
return undefined;
}
// function 170430
Value w20475(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106403 = c[0]; 
(void)({ const Value t268977 = p2_106403; ({ const Value t268978[] = {Value((-0.1)), Value(0.02), Value(G.w9_5513), Value(0.16), ({ const Value t268979 = p2_106403; ({ const Value t268980[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4718)}), listed({Value(0.45), TX(4717)}), listed({Value(1.0), TX(4716)})}; invoke(t268979, NM(236), SITE(177401), t268980, uint32_t(7)); }); })}; invoke(t268977, NM(126), SITE(177402), t268978, uint32_t(5)); }); });
{ double i_106404 = 0.0;
for (; (i_106404 < 30.0); (i_106404 = (i_106404 + 1.0))) {
(void)({ const Value t268982 = p2_106403; ({ const Value t268983[] = {Value((num(({ const Value t268984[] = {Value(i_106404), Value(3.0)}; call(G.hash_224, undefined, t268984, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t268985[] = {Value(i_106404), Value(4.0)}; call(G.hash_224, undefined, t268985, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t268986[] = {Value(i_106404), Value(5.0)}; call(G.hash_224, undefined, t268986, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t268987[] = {Value(i_106404), Value(6.0)}; call(G.hash_224, undefined, t268987, uint32_t(2)); }))))), (truthy(Jmod(i_106404, 3.0)) ? TX(17547) : TX(17548)), Value(0.0)}; invoke(t268982, NM(216), SITE(177403), t268983, uint32_t(6)); }); });
} }
return undefined;
}
// function 171308
Value w20657(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_106962 = c.fn->held_()[0]; const Value W8_106965 = c.fn->held_()[1]; const double h4_106969 = num(c.fn->held_()[2]);  Value p2_106972 = c[0]; 
return ({ const Value t270393 = E2_106962; ({ const Value t270394[] = {p2_106972, W8_106965, Value(h4_106969), self}; invoke(t270393, NM(533), SITE(178159), t270394, uint32_t(4)); }); });
}
// from3 171419
Value f20668(Value lines4_107008, Value at14_107009, Value name_107003, Value l_107006) { 
for (Walk t270539(lines4_107008); t270539.next();) { Value q2_107010 = t270539.now();
if (equal(element(q2_107010, 0.0), TX(1392))) {
(void)(at14_107009 = element(q2_107010, 1.0));
} else {
if (truthy(({ const Value t270540 = element(q2_107010, 0.0); !truthy(t270540) ? t270540 : Value(equal(at14_107009, name_107003)); }))) {
(void)({ const Value t270541 = l_107006; ({ const Value t270542[] = {element(q2_107010, 0.0)}; invoke(t270541, NM(232), SITE(178298), t270542, uint32_t(1)); }); });
}
}
}
return undefined;
}
// look7 172105
Value f20790(Value c2_107231) { Globals& G = *now_; 
return made(SHAPE(1039), {get(c2_107231, NM(110), SITE(179473)), ({ const Value t271588[] = {c2_107231}; call(G.coatOf_4689, undefined, t271588, uint32_t(1)); })});
}
// function 172156
Value w20821(const Call& c) { (void)c;     Value c2_107295 = c[0]; 
return get(c2_107295, NM(1956), SITE(179781));
}
// hand7 172258
Value f20878(Value a2_107428) { 
return (equal(element(a2_107428, 0.0), TX(2726)) ? TX(2879) : (truthy(({ const Value t272238 = listed({TX(178), TX(2858)}); ({ const Value t272239[] = {element(a2_107428, 0.0)}; invoke(t272238, NM(277), SITE(180134), t272239, uint32_t(1)); }); })) ? TX(2873) : (truthy(({ const Value t272236 = listed({TX(625), TX(4525), TX(4526)}); ({ const Value t272237[] = {element(a2_107428, 0.0)}; invoke(t272236, NM(277), SITE(180133), t272237, uint32_t(1)); }); })) ? element(a2_107428, 3.0) : (equal(element(a2_107428, 0.0), TX(2385)) ? element(a2_107428, 2.0) : null))));
}
// best 172742
Value w20950(const Call& c) { Globals& G = *now_; (void)c;     Value i_107536 = c[0]; 
return (truthy(get(G.S36_5579, NM(1781), SITE(180546))) ? null : ({ const Value t272641 = G.store4_4336; ({ const Value t272642[] = {({ const Value t272643[] = {i_107536}; call(G.bestKey_5585, undefined, t272643, uint32_t(1)); }), null}; invoke(t272641, NM(176), SITE(180545), t272642, uint32_t(2)); }); }));
}
// nosNow 173206
Value w20976(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273006 = call(G.nosOn_5633, undefined, nullptr, uint32_t(0)); !truthy(t273006) ? t273006 : Value(less(get(G.S36_5579, NM(1860), SITE(180847)), Value(0.5), 1)); });
}
// cycMic 173937
Value w21099(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273579 = G.S36_5579; ({ const double t273578 = Jmod(num(add(get(G.S36_5579, NM(723), SITE(181435)), Value(1.0))), 3.0); set(t273579, NM(723), Value(t273578), SITE(181436)); t273578; }); });
(void)({ const Value t273580 = G.store4_4336; ({ const Value t273581[] = {TX(994), get(G.S36_5579, NM(723), SITE(181437))}; invoke(t273580, NM(179), SITE(181438), t273581, uint32_t(2)); }); });
(void)f6023();
(void)f6062();
(void)call(G.showEar_5748, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174098
Value w21120(const Call& c) { (void)c;     Value n3_107722 = c[0]; Value v_107723 = c[1]; 
return (truthy(({ const Value t273661 = global(NM(154), SITE(181512)); ({ const Value t273662[] = {n3_107722}; invoke(t273661, NM(1464), SITE(181513), t273662, uint32_t(1)); }); })) ? n3_107722 : listed({v_107723, n3_107722}));
}
// race 174249
Value w21197(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_5579, NM(337), SITE(181933)), Value(2.0)) && !truthy(get(G.S36_5579, NM(1743), SITE(181934)))) && equal(get(G.S36_5579, NM(1754), SITE(181935)), TX(4743))) && equal(get(G.S36_5579, NM(2340), SITE(181936)), Value(1.0))) && !truthy(get(G.S36_5579, NM(1735), SITE(181937)))));
}
// main 174249
Value w21198(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274134 = ({ const Value t274131 = ({ const Value t274128 = ({ const Value t274127 = ({ const Value t274126 = ({ const Value t274125 = ({ const Value t274124 = ({ const Value t274123 = ({ const bool t274122 = equal(get(G.S36_5579, NM(422), SITE(181938)), Value(1.0)); !t274122 ? Value(t274122) : ({ const Value t274121 = G.isStd_5816; invoke(t274121, NM(2323), SITE(181939), nullptr, uint32_t(0)); }); }); !truthy(t274123) ? t274123 : Value(equal(get(G.S36_5579, NM(2326), SITE(181940)), Value(0.9))); }); !truthy(t274124) ? t274124 : Value(!truthy(get(G.S36_5579, NM(723), SITE(181941)))); }); !truthy(t274125) ? t274125 : Value(equal(get(G.S36_5579, NM(337), SITE(181942)), Value(2.0))); }); !truthy(t274126) ? t274126 : Value(!truthy(get(get(G.S36_5579, NM(1032), SITE(181943)), NM(863), SITE(181944)))); }); !truthy(t274127) ? t274127 : Value(!truthy(get(get(G.S36_5579, NM(1032), SITE(181945)), NM(4052), SITE(181946)))); }); !truthy(t274128) ? t274128 : Value(!truthy(get(get(G.S36_5579, NM(1032), SITE(181947)), NM(4053), SITE(181948)))); }); !truthy(t274131) ? t274131 : ({ const Value t274129 = G.TOUCH_5813; ({ const Value t274130[] = {Value(function(w21199, "", 1, {}, 2))}; invoke(t274129, NM(304), SITE(181949), t274130, uint32_t(1)); }); }); }); !truthy(t274134) ? t274134 : ({ const Value t274132 = listed({TX(14214), TX(14212), TX(1763), TX(14217)}); ({ const Value t274133[] = {Value(function(w21200, "", 1, {}, 2))}; invoke(t274132, NM(304), SITE(181950), t274133, uint32_t(1)); }); }); });
}
// hold3 174830
Value w21295(const Call& c) { (void)c;     Value down5_107916 = c[0]; Value up6_107917 = c[1]; 
return made(SHAPE(2905), {down5_107916, up6_107917});
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w28, "tunnelwall.js:21 function"},
{(const void*)f66, "puff.js:16 puff"},
{(const void*)f146, "germanykit.js:26 l"},
{(const void*)f411, "road.js:173 across2"}, {(const void*)w411, "road.js:173 across2"},
{(const void*)f491, "roadcars.js:137 pool4"},
{(const void*)w589, "figure.js:210 hose"},
{(const void*)w608, "figure.js:212 rod"},
{(const void*)w609, "figure.js:212 handfan"},
{(const void*)w621, "figure.js:212 tray"},
{(const void*)w675, "fauna.js:192 function"},
{(const void*)f677, "fauna.js:194 hump2"},
{(const void*)f741, "roadbeasts.js:70 bird"}, {(const void*)w741, "roadbeasts.js:70 bird"},
{(const void*)f847, "restplace.js:23 run9"},
{(const void*)f989, "stationlocal.js:109 h4"},
{(const void*)g1014, "stationlocal.js:122 function"}, {(const void*)w1014, "stationlocal.js:122 function"},
{(const void*)w1028, "stationlocal.js:125 function"},
{(const void*)w1155, "stationwild.js:39 function"},
{(const void*)g1183, "stationwild.js:53 function"}, {(const void*)w1183, "stationwild.js:53 function"},
{(const void*)w1206, "stationwild.js:57 function"},
{(const void*)f1463, "stationway.js:18 solids"},
{(const void*)w1544, "bodylight.js:34 function"},
{(const void*)f1665, "carart.js:1411 laced"},
{(const void*)w1691, "carart.js:1473 function"},
{(const void*)f1745, "weather.js:190 forget"},
{(const void*)f1767, "shopthings.js:70 engine"}, {(const void*)w1767, "shopthings.js:70 engine"},
{(const void*)w1782, "shopwrecks.js:42 function"},
{(const void*)w1814, "roadcut.js:43 function"},
{(const void*)f1862, "roadpaint.js:46 e1"}, {(const void*)w1862, "roadpaint.js:46 e1"},
{(const void*)w1868, "roadpaint.js:48 function"},
{(const void*)f1874, "roadpaint.js:60 strong"},
{(const void*)f1933, "light.js:55 light2"},
{(const void*)w2052, "roadview.js:427 function"},
{(const void*)f2099, "roadview.js:511 stroll2"}, {(const void*)w2099, "roadview.js:511 stroll2"},
{(const void*)f2124, "roadview.js:586 guards"},
{(const void*)w2307, "roadview.js:564 function"},
{(const void*)w2476, "nevadaland.js:67 function"},
{(const void*)f2495, "nevadaland.js:117 foot8"},
{(const void*)w2579, "nevadacity.js:155 function"},
{(const void*)f2585, "nevadacity.js:160 h4"},
{(const void*)f2608, "africalittles.js:8 r"}, {(const void*)w2608, "africalittles.js:8 r"},
{(const void*)w2621, "africalittles.js:106 function"},
{(const void*)f2657, "africaview.js:143 grav"},
{(const void*)f2730, "asiaview.js:124 water3"},
{(const void*)f2741, "asiaview.js:137 seen2"},
{(const void*)f2761, "asiaview.js:167 bad"},
{(const void*)w2857, "africaplaces.js:77 function"},
{(const void*)w2863, "africaplaces.js:97 function"},
{(const void*)f2922, "floridaview.js:315 fronts11"}, {(const void*)w2922, "floridaview.js:315 fronts11"},
{(const void*)w2941, "floridaview.js:346 function"},
{(const void*)f2956, "floridaplaces.js:71 flush2"},
{(const void*)w3099, "mooncity.js:108 function"},
{(const void*)w3100, "mooncity.js:108 function"},
{(const void*)f3161, "mooncity.js:175 water4"},
{(const void*)f3318, "moonrest.js:35 mast2"}, {(const void*)w3318, "moonrest.js:35 mast2"},
{(const void*)w3338, "dreamview.js:51 function"},
{(const void*)w3473, "japantokyo.js:139 function"},
{(const void*)w3488, "japantokyo.js:164 function"},
{(const void*)f3571, "japansights.js:37 signal"},
{(const void*)f3612, "japanplaces.js:6 f3"},
{(const void*)w3644, "japanview.js:11 function"},
{(const void*)f3678, "coarse.js:63 spot6"},
{(const void*)f3681, "coarse.js:75 pick7"},
{(const void*)f3806, "fans.js:32 poly2"},
{(const void*)f3818, "sites.js:292 glider"},
{(const void*)w3964, "form3.js:138 function"},
{(const void*)f3977, "form3.js:149 p"},
{(const void*)f4063, "houses.js:11 mould"},
{(const void*)f4139, "storypeople.js:34 aside3"},
{(const void*)f4187, "meet.js:17 dim12"},
{(const void*)f4189, "meet.js:17 fr"},
{(const void*)f4205, "meet.js:93 P14"},
{(const void*)f4307, "wetland.js:23 r"},
{(const void*)w4433, "solid.js:64 function"},
{(const void*)w4437, "solid.js:66 function"},
{(const void*)w4440, "solid.js:67 face4"},
{(const void*)f4467, "solid.js:76 edge5"}, {(const void*)w4467, "solid.js:76 edge5"},
{(const void*)w4485, "solid.js:84 function"},
{(const void*)w4541, "solid.js:148 function"},
{(const void*)f4638, "rows.js:8 most"},
{(const void*)f4872, "builder.js:18 hands2"},
{(const void*)w4931, "story.js:542 function"},
{(const void*)f5054, "career.js:465 sponsorOffers"}, {(const void*)w5054, "career.js:465 sponsorOffers"},
{(const void*)w5328, "shopunder.js:19 function"},
{(const void*)f5372, "shopollie.js:64 hang2"},
{(const void*)w5376, "shopollie.js:66 function"},
{(const void*)w5970, "shopfilm.js:51 function"},
{(const void*)w5972, "shopfilm.js:51 function"},
{(const void*)w5984, "storynear.js:69 function"},
{(const void*)f6059, "main.js:414 openSheet"}, {(const void*)w6059, "main.js:414 openSheet"},
{(const void*)w6094, "main.js:650 function"},
{(const void*)w6226, "draw.js:233 draw"},
{(const void*)w6246, "draw.js:266 function"},
{(const void*)w6334, "dials2.js:206 live"},
{(const void*)w6380, "dials2.js:327 live"},
{(const void*)w6397, "dials2.js:363 live"},
{(const void*)w6420, "dials2.js:413 live"},
{(const void*)w6497, "dials.js:112 ticks"},
{(const void*)w6678, "dials.js:428 live"},
{(const void*)w6742, "dials.js:573 lamps"},
{(const void*)f6789, "clocks.js:92 H6"},
{(const void*)w6845, "clocks.js:241 function"},
{(const void*)w6900, "report.js:18 function"},
{(const void*)w6957, "noise.js:7 noise"},
{(const void*)w7017, "tunnelwall.js:15 kitOf2"},
{(const void*)w7073, "mould.js:11 hush"},
{(const void*)w7112, "form.js:55 plain"},
{(const void*)w7218, "germanchurches.js:40 function"},
{(const void*)w7463, "germanysights.js:135 viewtower"},
{(const void*)w7539, "germanyland.js:77 panes"},
{(const void*)w7600, "germanylittles.js:18 kiosk"},
{(const void*)w7691, "road.js:247 boardsOf"},
{(const void*)w7718, "roadcars.js:68 caravan"},
{(const void*)w7773, "roadfast.js:13 wait"},
{(const void*)w7810, "roadfast.js:77 function"},
{(const void*)w8088, "figure.js:64 flute"},
{(const void*)w8151, "figure.js:128 over"},
{(const void*)w8220, "roadbeasts.js:61 own2"},
{(const void*)w8382, "roadstop.js:135 function"},
{(const void*)w8421, "stationlocal.js:9 function"},
{(const void*)w8454, "stationwild.js:7 ride2"},
{(const void*)g8501, "stationplays.js:85 function"}, {(const void*)w8501, "stationplays.js:85 function"},
{(const void*)g8568, "stationplays.js:124 function"}, {(const void*)w8568, "stationplays.js:124 function"},
{(const void*)w8583, "stationlife.js:26 life"},
{(const void*)g8592, "stationlife.js:49 do"}, {(const void*)w8592, "stationlife.js:49 do"},
{(const void*)g8596, "stationlife.js:55 home"}, {(const void*)w8596, "stationlife.js:55 home"},
{(const void*)w8617, "stationlife.js:92 prop"},
{(const void*)w8713, "stationlife.js:200 function"},
{(const void*)w8715, "stationlife.js:203 solids"},
{(const void*)w8775, "stationlife.js:261 parasol"},
{(const void*)w8847, "africabeasts.js:123 draw"},
{(const void*)w8860, "roadherd.js:37 herd"},
{(const void*)w8956, "carart.js:1284 PEAK"},
{(const void*)w8960, "carart.js:1308 function"},
{(const void*)w9011, "carart.js:1345 function"},
{(const void*)w9074, "shopthings.js:1 radio"},
{(const void*)w9123, "roadage.js:78 function"},
{(const void*)f9133, "roadage.js:88 line8"}, {(const void*)w9133, "roadage.js:88 line8"},
{(const void*)w9292, "weather.js:61 put"},
{(const void*)w9296, "weather.js:69 fits"},
{(const void*)w9355, "wild.js:60 garment"},
{(const void*)w9383, "wild.js:96 function"},
{(const void*)w9391, "wild.js:119 function"},
{(const void*)w9424, "weatherview.js:42 rainAt"},
{(const void*)w9506, "shopthings.js:38 clip"},
{(const void*)w9520, "shopthings.js:68 fires"},
{(const void*)w9580, "shopthings.js:137 drainer"},
{(const void*)w9594, "shopwrecks.js:8 function"},
{(const void*)w9751, "roadview.js:87 tan"},
{(const void*)w9786, "roadview.js:132 spotOf"},
{(const void*)w9799, "alpssights.js:4 river3"},
{(const void*)w9813, "alpssights.js:25 scree"},
{(const void*)f9853, "alpssights.js:91 at14"},
{(const void*)w9889, "alpsvillage.js:24 r"},
{(const void*)w9894, "alpsvillage.js:31 rider3"},
{(const void*)w9911, "alpsvillage.js:75 function"},
{(const void*)w9935, "alpsland.js:18 function"},
{(const void*)w10023, "alpslittles.js:40 function"},
{(const void*)w10033, "alpslittles.js:56 function"},
{(const void*)w10106, "nevadaview.js:27 stick"},
{(const void*)w10168, "nevadaview.js:229 hogans"},
{(const void*)w10226, "nevadaview.js:295 function"},
{(const void*)w10291, "nevadaland.js:103 floors"},
{(const void*)w10361, "nevadathird.js:10 species"},
{(const void*)w10366, "lap.js:9 sail"},
{(const void*)w10397, "nevadasights.js:31 ironflower"},
{(const void*)w10604, "nevadalittles.js:113 blackbear"},
{(const void*)w10609, "nevadalittles.js:120 flyfisher"},
{(const void*)w10646, "nevadalittles.js:161 function"},
{(const void*)w10750, "nevada.js:65 function"},
{(const void*)w10771, "africaplants.js:19 gum"},
{(const void*)f10783, "africaplants.js:28 h4"},
{(const void*)w10796, "africaplants.js:32 fig"},
{(const void*)w10807, "africaplants.js:32 mopane"},
{(const void*)w10810, "africaplants.js:32 karoobush"},
{(const void*)w10888, "africalittles.js:60 bikeman"},
{(const void*)w11060, "stalls.js:38 board5"},
{(const void*)w11146, "asiaview.js:18 glow2"},
{(const void*)w11226, "asiaview.js:273 function"},
{(const void*)w11248, "asiaview.js:306 stall"},
{(const void*)w11253, "asiaview.js:315 spirit"},
{(const void*)w11407, "asiaplaces.js:245 scooterpark"},
{(const void*)w11414, "asiaplaces.js:260 B4"},
{(const void*)w11482, "africaplaces.js:164 function"},
{(const void*)w11514, "africaplaces.js:205 grapepickers"},
{(const void*)w11529, "africaplaces.js:223 longhorns"},
{(const void*)w11576, "africa.js:70 species"},
{(const void*)w11614, "asiabazaar.js:9 function"},
{(const void*)w11636, "asiabazaar.js:28 function"},
{(const void*)w11752, "floridaview.js:31 sabal"},
{(const void*)w11794, "floridaview.js:167 function"},
{(const void*)w11798, "floridaview.js:172 function"},
{(const void*)w11867, "floridaview.js:252 tarpon"},
{(const void*)w12021, "floridaplaces.js:209 function"},
{(const void*)w12029, "floridaplaces.js:218 sugarmill"},
{(const void*)w12184, "florida.js:89 function"},
{(const void*)w12205, "moonlock.js:13 lock"},
{(const void*)w12243, "moonplace.js:48 massifAt"},
{(const void*)w12581, "moonrest.js:9 function"},
{(const void*)w12587, "moonrest.js:48 function"},
{(const void*)w12602, "dreamview.js:54 behind5"},
{(const void*)w12619, "dreamview.js:111 function"},
{(const void*)w12688, "japankit.js:16 maple"},
{(const void*)w12731, "japankit.js:91 matsu"},
{(const void*)w12735, "japankit.js:96 twigs"},
{(const void*)w12783, "japantokyo.js:33 function"},
{(const void*)w12826, "japantowns.js:37 looksAt"},
{(const void*)w13063, "japanlittles.js:150 tunercars"},
{(const void*)f13078, "japancars.js:39 mat5"},
{(const void*)w13120, "japan.js:43 snow"},
{(const void*)w13141, "track.js:9 true"},
{(const void*)f13237, "rails.js:42 rise"},
{(const void*)w13317, "sites.js:61 mast"},
{(const void*)w13349, "sites.js:108 tea"},
{(const void*)w13385, "sites.js:145 rope"},
{(const void*)w13391, "sites.js:148 cart"},
{(const void*)w13430, "sites.js:230 function"},
{(const void*)w13458, "alive.js:13 r"},
{(const void*)f13506, "close.js:28 add10"},
{(const void*)w13559, "moon.js:67 RING"},
{(const void*)w13589, "moon.js:91 function"},
{(const void*)f13618, "moon.js:115 u"},
{(const void*)w13697, "moon.js:158 function"},
{(const void*)w13783, "moon.js:240 function"},
{(const void*)w13799, "form3.js:44 lit32"},
{(const void*)w13818, "form3.js:101 function"},
{(const void*)w13902, "meet.js:4 ROW5"},
{(const void*)w13991, "scene.js:100 function"},
{(const void*)w14084, "scene.js:172 signal"},
{(const void*)f14110, "scene.js:190 e"},
{(const void*)w14213, "scene.js:334 want"},
{(const void*)w14293, "solid.js:4 css5"},
{(const void*)w14589, "traffic.js:531 tyre"},
{(const void*)w14659, "traffic.js:649 function"},
{(const void*)w14755, "eight.js:572 draw"},
{(const void*)w14838, "young.js:384 rear"},
{(const void*)w14911, "street.js:181 front"},
{(const void*)w14925, "street.js:305 dash"},
{(const void*)f14927, "street.js:318 p"},
{(const void*)w14942, "street.js:464 dash"},
{(const void*)w14943, "street.js:475 draw"},
{(const void*)f15002, "icons.js:365 box10"},
{(const void*)w15116, "cars2.js:190 bonnet"},
{(const void*)w15260, "out.js:15 tri"},
{(const void*)w15336, "mirror.js:3 born"},
{(const void*)w15375, "ride.js:1 KEEP"},
{(const void*)w15389, "herd.js:23 function"},
{(const void*)w15486, "others.js:21 step"},
{(const void*)w15494, "others.js:43 function"},
{(const void*)w15667, "room.js:33 round"},
{(const void*)w15668, "room.js:34 box"},
{(const void*)w15719, "street.js:41 door"},
{(const void*)w15820, "cab.js:57 wheelAt"},
{(const void*)w15848, "glass.js:21 function"},
{(const void*)w15880, "scene.js:87 function"},
{(const void*)f16022, "scene.js:595 T4"}, {(const void*)w16022, "scene.js:595 T4"},
{(const void*)w16071, "crash.js:29 lean"},
{(const void*)w16081, "crash.js:68 look"},
{(const void*)w16087, "crash.js:87 function"},
{(const void*)w16106, "ride.js:5 able"},
{(const void*)w16256, "garage.js:41 function"},
{(const void*)w16285, "garage.js:81 o"},
{(const void*)w16363, "crowd.js:234 cue"},
{(const void*)w16371, "crowd.js:245 function"},
{(const void*)w16397, "crowd.js:282 function"},
{(const void*)w16421, "surroundlife.js:17 function"},
{(const void*)w16437, "surroundlife.js:33 function"},
{(const void*)w16454, "surroundlife.js:51 function"},
{(const void*)w16478, "surroundlife.js:76 function"},
{(const void*)w16500, "surroundlife.js:99 function"},
{(const void*)w16548, "surroundlife.js:151 function"},
{(const void*)w16618, "surroundlife.js:210 function"},
{(const void*)w16661, "surround.js:58 function"},
{(const void*)w16763, "surround.js:162 function"},
{(const void*)w16864, "station.js:37 takes"},
{(const void*)w16915, "station.js:133 function"},
{(const void*)w16944, "station.js:177 ground"},
{(const void*)f16949, "station.js:193 add10"},
{(const void*)w17061, "announcer.js:82 function"},
{(const void*)w17064, "announcer.js:85 has"},
{(const void*)w17090, "announcer.js:107 write"},
{(const void*)f17127, "stage.js:45 go4"},
{(const void*)w17158, "stage.js:119 function"},
{(const void*)w17246, "venue.js:108 function"},
{(const void*)w17363, "tour.js:31 save"},
{(const void*)w17484, "pad.js:22 clutch2"},
{(const void*)w17502, "pad.js:43 code"},
{(const void*)w17550, "story.js:40 log"},
{(const void*)w17583, "story.js:107 then"},
{(const void*)w17621, "story.js:175 then"},
{(const void*)w17739, "story.js:371 log"},
{(const void*)w17741, "story.js:376 with"},
{(const void*)w17847, "career.js:81 kindOf6"},
{(const void*)w17983, "career.js:410 sellerOf"},
{(const void*)w18065, "career.js:501 title"},
{(const void*)w18074, "career.js:502 text"},
{(const void*)w18121, "career.js:568 spanner"},
{(const void*)w18235, "career.js:883 southern"},
{(const void*)w18276, "career.js:966 function"},
{(const void*)w18308, "career.js:1003 function"},
{(const void*)w18365, "career.js:1031 function"},
{(const void*)w18398, "career.js:1048 function"},
{(const void*)w18580, "shopmarta.js:41 function"},
{(const void*)w18658, "shopollie.js:7 function"},
{(const void*)w18790, "shopollie.js:184 function"},
{(const void*)w18791, "shopollie.js:184 function"},
{(const void*)w18831, "shophome.js:1 still"},
{(const void*)w18987, "shophome.js:131 function"},
{(const void*)w19305, "shoplife.js:49 at"},
{(const void*)w19309, "shoplife.js:55 function"},
{(const void*)w19513, "shopview.js:18 load"},
{(const void*)w19612, "shopbig.js:5 puff2"},
{(const void*)w19648, "shopfilm.js:31 frame"},
{(const void*)w19770, "firstevening.js:7 rng8"},
{(const void*)w19891, "tin.js:14 heapOf"},
{(const void*)w20004, "weekcard.js:29 splash"},
{(const void*)w20104, "weekcard.js:127 live"},
{(const void*)w20109, "weekcard.js:131 live"},
{(const void*)w20113, "weekcard.js:132 before"},
{(const void*)w20193, "weekcard.js:186 live"},
{(const void*)w20304, "storyart.js:84 FLAT2"},
{(const void*)w20395, "storyart.js:128 back"},
{(const void*)w20475, "storyart.js:173 function"},
{(const void*)w20657, "storyart.js:263 function"},
{(const void*)f20668, "storyview.js:32 from3"},
{(const void*)f20790, "careerview.js:170 look7"},
{(const void*)w20821, "careerview.js:198 function"},
{(const void*)f20878, "careerview.js:255 hand7"},
{(const void*)w20950, "main.js:108 best"},
{(const void*)w20976, "main.js:216 nosNow"},
{(const void*)w21099, "main.js:322 cycMic"},
{(const void*)w21120, "main.js:352 function"},
{(const void*)w21197, "main.js:411 race"},
{(const void*)w21198, "main.js:411 main"},
{(const void*)w21295, "main.js:496 hold3"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
